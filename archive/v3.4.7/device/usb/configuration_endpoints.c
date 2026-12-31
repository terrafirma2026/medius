/* Medius v3.4.7 device — USB lifecycle and configuration transitions. */
#include "../include/types.h"

/* Native entry: 0x42028cbc. */
/* Original function-byte SHA-256:
 * 739c623d72ad610feceea25cb46b6119b12b360aed8c3b18314a8a0c9aefb4b3. */
/* Walk configuration descriptor bytes and close/open their nonzero endpoints
 * on bus0. length is a signed native WORD: <=1 skips everything. Before each
 * record read length then type BYTE, reject length<2 or a widened end beyond
 * length, and advance a wrapping16-bit cursor; an unmatched last BYTE is ignored.
 * A valid interface descriptor (type4,length>=9) updates eligibility: all
 * alternates when default_alternates_only==0, otherwise only alternate0. Before
 * any such interface the initial eligibility is true. Short interfaces leave
 * it unchanged. All other records retain the current eligibility.
 *
 * For eligible type5,length>=7 with low7(address)!=0, copy exactly seven bytes
 * twice into adjacent stack descriptors and XOR the second address with0x80.
 * open!=0 opens the original; open==0 closes its address. Transfer type0 also
 * opens/closes the opposite direction. Ignore every controller result and keep
 * partial transitions on malformed input. No class/type/direction/MPS policy,
 * NULL check, lock, rollback or cycle repair. Cursor wrap can revisit bytes.
 */
void clone_transition_configuration_endpoints(const unsigned char *configuration,
    int configuration_length, unsigned int default_alternates_only, unsigned int open_endpoints)
{
    if (configuration_length <= 1)
        return;
    unsigned int descriptor_offset = 0;
    bool interface_eligible = true;
    do {
        const volatile unsigned char *raw_descriptor = configuration + descriptor_offset;
        unsigned int descriptor_length = raw_descriptor[0];
        unsigned int descriptor_type = raw_descriptor[1];
        if (descriptor_length < 2 || configuration_length < (int)(descriptor_offset + descriptor_length))
            return;
        if (descriptor_type == 4 && descriptor_length >= 9) {
            interface_eligible = default_alternates_only == 0 || raw_descriptor[3] == 0;
        } else if (descriptor_type == 5 && descriptor_length >= 7 && interface_eligible &&
                   (raw_descriptor[2] & 0x7fU) != 0) {
            /* Native stack order is opposite first, original second. */
            struct EndpointDescriptorPair {
                UsbEndpointDescriptor opposite, original;
            } endpoint_descriptors;
            memcpy(&endpoint_descriptors.original, (const void *)raw_descriptor, 7);
            memcpy(&endpoint_descriptors.opposite, &endpoint_descriptors.original, 7);
            volatile UsbEndpointDescriptor *original_descriptor = &endpoint_descriptors.original;
            unsigned char endpoint_address = original_descriptor->address;
            unsigned char endpoint_attributes = original_descriptor->attributes;
            endpoint_descriptors.opposite.address = endpoint_address ^ 0x80U;
            unsigned int transfer_type = endpoint_attributes & 3U;
            if (open_endpoints == 0) {
                usbd_ep_close(0, endpoint_address);
                if (transfer_type == 0)
                    usbd_ep_close(0, endpoint_descriptors.opposite.address);
            } else {
                usbd_ep_open(0, &endpoint_descriptors.original);
                if (transfer_type == 0)
                    usbd_ep_open(0, &endpoint_descriptors.opposite);
            }
        }
        descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
    } while ((int)(descriptor_offset + 1U) < configuration_length);
}
