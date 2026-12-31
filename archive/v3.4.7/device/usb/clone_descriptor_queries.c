/* Medius v3.4.7 device — clone descriptor selection and validation. */
#include "../include/types.h"

/* Native entry: 0x403967e4. */
/* Original function-byte SHA-256:
 * 37971f730ab8aaf5674ddd9839a6b419c96eff797fce9a690fcc7a5ad26f88c3. */
/* Read the raw attached BYTE after one MEMW; no normalization or lock. */
unsigned char clone_get_attached(void)
{
    memw();
    return CLONE_ACTIVE;
}

/* Native entry: 0x403967f8. */
/* Original function-byte SHA-256:
 * eff534562c5848ad3319e8f7b34f06b4f8a97e2aaf0702922ae2d7a11dcedcba. */
/* After MEMW, test the raw attachment byte. Detached or configuration length
 * <8 returns 0 without reading the descriptor pointer. Otherwise read byte 7
 * of the selected configuration and return bmAttributes bit 5 (remote wakeup).
 * No descriptor type/declared-length/pointer validation or second MEMW. */
unsigned char clone_configuration_has_remote_wakeup(void)
{
    memw();
    unsigned char attachment_state = CLONE_ACTIVE;
    if (attachment_state == 0) return 0;
    unsigned short descriptor_length = QUERY_CONFIGURATION_LENGTH;
    if (descriptor_length < 8) return 0;
    const volatile unsigned char *configuration = QUERY_CONFIGURATION;
    return (configuration[7] >> 5) & 1U;
}

/* Native entry: 0x40396824. */
/* Original function-byte SHA-256:
 * 3004414889c5a2c7c4388b0f7cb29be15752274af0c7ab2ed29fb448c5d0080e. */
/* Zero configuration is accepted without a directory lookup. The initial raw
 * result is (value==0) | (attached^1), truncated to a BYTE after MEMW; unusual
 * attached values are not normalized. Only a zero initial result scans.
 * Capture the directory count once; test each 16-bit stored length >=6 before
 * loading its 16-bit pool offset and bConfigurationValue at pool+offset+5.
 * First match returns 1, otherwise the initial 0. No table-count cap, descriptor
 * bounds/type validation, MEMW inside the loop, state update or lock. */
unsigned char clone_configuration_value_exists(unsigned char configuration_value)
{
    memw();
    unsigned char attachment_state = CLONE_ACTIVE;
    unsigned char configuration_accepted = (unsigned char)((configuration_value == 0) | (attachment_state ^ 1U));
    if (configuration_accepted != 0) return configuration_accepted;
    unsigned char configuration_count = CLONE_CONFIGURATION_COUNT;
    for (unsigned int configuration_index = 0; configuration_index < configuration_count; ++configuration_index) {
        unsigned short descriptor_length = CLONE_CONFIGURATION_LENGTHS[configuration_index];
        if (descriptor_length >= 6U) {
            unsigned short descriptor_offset = CLONE_CONFIGURATION_OFFSETS[configuration_index];
            if (CLONE_CONFIGURATION_POOL[(unsigned int)descriptor_offset + 5U] == configuration_value)
                return 1;
        }
    }
    return configuration_accepted;
}

/* Native entry: 0x40396adc. */
/* Original function-byte SHA-256:
 * 5bb4c14e73d1a09a2bf217d03c9b10b1ad4d7ce89e16b2387a2fbbaaa6ce07e1. */
/* Test an endpoint against interfaces' currently selected alternate settings.
 * MEMW then read the raw attached BYTE. Detached returns 0; endpoint low7==0
 * returns that raw BYTE (including endpoint 0x80 and non-boolean attachment).
 * Otherwise capture the configuration length and pointer once. Walk descriptors
 * with a 16-bit wrapping cursor, reading length/type before validating length
 * >=2 and record end <= captured total. A valid interface descriptor (type4,
 * length>=9) replaces the active-interface predicate by alternate[interface]
 * == descriptor alternate. Other records leave the predicate unchanged.
 * A type5/length>=7 endpoint descriptor under a matching interface returns 1
 * only for an exact endpoint address, including direction. End/malformed input
 * returns 0. No interface-index clamp, endpoint-type check, lock or extra MEMW.
 */
unsigned char clone_endpoint_is_in_active_alternate(unsigned char endpoint_address)
{
    memw();
    unsigned char attachment_state = CLONE_ACTIVE;
    if (attachment_state == 0 || (endpoint_address & 0x7fU) == 0) return attachment_state;
    unsigned short configuration_length = QUERY_CONFIGURATION_LENGTH;
    if (configuration_length < 2U) return 0;
    const volatile unsigned char *configuration = QUERY_CONFIGURATION;
    unsigned int descriptor_offset = 0;
    unsigned char interface_matches_alternate = 0;
    do {
        const volatile unsigned char *descriptor = configuration + descriptor_offset;
        unsigned char descriptor_length = descriptor[0];
        unsigned char descriptor_type = descriptor[1];
        if (descriptor_length < 2U || descriptor_offset + descriptor_length > configuration_length) return 0;
        if (descriptor_type == 4 && descriptor_length >= 9U) {
            unsigned char interface_number = descriptor[2];
            unsigned char alternate_setting = descriptor[3];
            interface_matches_alternate = CLONE_ALTERNATE_SETTINGS[interface_number] == alternate_setting;
        } else if (descriptor_type == 5 && descriptor_length >= 7U && interface_matches_alternate != 0) {
            if (descriptor[2] == endpoint_address) return interface_matches_alternate;
        }
        descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
    } while (descriptor_offset + 1U < configuration_length);
    return 0;
}

/* Native entry: 0x40396bc8. */
/* Original function-byte SHA-256:
 * b23f9bdf76d4dde52774883069a20eac668ca0b778a9d54de560a0f7b0e12fd9. */
/* Detached exposes one fallback configuration. Attached reads the stored raw
 * count BYTE (possibly 0), after a single MEMW before the attachment read.
 * No count normalization, directory scan or additional memory barrier. */
unsigned char clone_get_configuration_count(void)
{
    memw();
    return CLONE_ACTIVE != 0 ? CLONE_CONFIGURATION_COUNT : 1;
}

/* Native entry: 0x403967c4. */
/* Original function-byte SHA-256:
 * 82afbc225539ec600749e3e4a1cb91fc997e563caa8277dead432186136a8790. */
/* Publish the raw descriptor-selection mode BYTE, then index BYTE, with a
 * MEMW before each store. Modes consumed by the pointer getter are 1:first
 * pool descriptor and 2:indexed pool descriptor; others use the current clone.
 * No mode/index validation or atomic pair publication; both bytes are stored
 * even when the selected mode does not use index. */
void clone_set_descriptor_selection(unsigned char selection_mode, unsigned char selection_index)
{
    memw();
    CLONE_DESCRIPTOR_SELECTION->mode = selection_mode;
    memw();
    CLONE_DESCRIPTOR_SELECTION->index = selection_index;
}

/* Native entry: 0x40393150. */
/* Original function-byte SHA-256:
 * fcecd683485d8ae8cb83e0297838d75636a7c2e444265d2e34cd7fe7428140f9. */
/* MEMW/read mode once. Mode1 returns the first pool descriptor without
 * reading index/count/current pointer. Mode2 MEMW/reads index, then count; if
 * index<count, MEMW/reads index AGAIN and returns pool+offsets[fresh_index].
 * The second index is not revalidated, preserving the possible mixed-state
 * observation. Other modes or failed admission load the current configuration
 * pointer. No NULL, offset/length/type validation, normalization or lock. */
const unsigned char *clone_selected_configuration_descriptor(void)
{
    memw();
    unsigned char selection_mode = CLONE_DESCRIPTOR_SELECTION->mode;
    if (selection_mode == 1) return (const unsigned char *)CLONE_CONFIGURATION_POOL;
    if (selection_mode == 2) {
        memw();
        unsigned char selection_index = CLONE_DESCRIPTOR_SELECTION->index;
        unsigned char configuration_count = CLONE_CONFIGURATION_COUNT;
        if (selection_index < configuration_count) {
            memw();
            unsigned char fresh_selection_index = CLONE_DESCRIPTOR_SELECTION->index;
            unsigned short descriptor_offset = CLONE_CONFIGURATION_OFFSETS[fresh_selection_index];
            return (const unsigned char *)(CLONE_CONFIGURATION_POOL + descriptor_offset);
        }
    }
    return QUERY_CONFIGURATION;
}
