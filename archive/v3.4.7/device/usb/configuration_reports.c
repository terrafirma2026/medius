/* Medius v3.4.7 device — configuration, report and endpoint reconstruction. */
#include "../include/types.h"

/* Configuration-parser reconstruction utilities: inline phases of the single
 * native entry below. Workspace grouping supplies readable names; it does not
 * assert the original source's stack objects or add native function entries. */
typedef struct ConfigurationReportSelection {
    unsigned short primary_packet[6]; /* Active primary IN maximum packet sizes. */
    unsigned short alternate_mask[6]; /* Low-four-bit endpoint masks across alternates. */
    unsigned short out_packet[4];     /* Active HID interrupt-OUT maximum packet sizes. */
    unsigned char primary_address[6];
    unsigned char out_address[4];
    unsigned int interface_count;
    unsigned int out_count;
} ConfigurationReportSelection; /* Reconstruction grouping: sizeof52/align4. */

/* Latch capacity if any configuration requires more than four IN/control
 * channels. Keep sixteen per-interface alternate maxima and wrapping BYTE sums.
 * Invalid descriptors stop only that configuration; no table-count clamp is added. */
static __attribute__((always_inline)) inline void configuration_parser_preflight_capacity(unsigned int configuration_count)
{
    bool capacity_exceeded = false;
    for (unsigned int configuration_index = 0; configuration_index != configuration_count; ++configuration_index) {
        unsigned int configuration_offset = CLONE_CONFIGURATION_OFFSETS[configuration_index];
        unsigned int configuration_length = CLONE_CONFIGURATION_LENGTHS[configuration_index];
        const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_POOL + configuration_offset;
        unsigned char maximum_endpoints_by_interface[16] = {0};
        unsigned int descriptor_offset = 0;
        unsigned int interface_number = 0xffffffffU;
        unsigned int alternate_endpoint_count = 0;
        if (configuration_length >= 2) {
            do {
                unsigned int descriptor_length = configuration_bytes[descriptor_offset];
                if (descriptor_length < 2 || descriptor_offset + descriptor_length > configuration_length)
                    break;
                unsigned int descriptor_type = configuration_bytes[descriptor_offset + 1U];
                if (descriptor_type == 4 && descriptor_length >= 9) {
                    if (interface_number != 0xffffffffU && maximum_endpoints_by_interface[interface_number] < alternate_endpoint_count)
                        maximum_endpoints_by_interface[interface_number] = (unsigned char)alternate_endpoint_count;
                    interface_number = configuration_bytes[descriptor_offset + 2U];
                    alternate_endpoint_count = 0;
                    if (interface_number > 15)
                        interface_number = 0xffffffffU;
                } else if (descriptor_type == 5 && descriptor_length >= 7 && interface_number != 0xffffffffU) {
                    unsigned int endpoint_address = configuration_bytes[descriptor_offset + 2U];
                    if ((endpoint_address & 0x80U) != 0 || (configuration_bytes[descriptor_offset + 3U] & 3U) == 0)
                        alternate_endpoint_count = (unsigned char)(alternate_endpoint_count + 1U);
                }
                descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
            } while (descriptor_offset + 2U <= configuration_length);
            if (interface_number != 0xffffffffU && maximum_endpoints_by_interface[interface_number] < alternate_endpoint_count)
                maximum_endpoints_by_interface[interface_number] = (unsigned char)alternate_endpoint_count;
        }
        unsigned int required_channel_count = 0;
        for (unsigned int interface_index = 0; interface_index != 16; ++interface_index)
            required_channel_count = (unsigned char)(required_channel_count + maximum_endpoints_by_interface[interface_index]);
        capacity_exceeded |= required_channel_count > 4;
    }
    if (capacity_exceeded)
        CLONE_OVER_CAPACITY = 1;
}

/* Import the first matching report and apply served kind2 patches in order.
 * Archive length is reread on a match. Missing/invalid matches publish zero length
 * and zero empty flag while retaining payload bytes; a zero archive stride can loop. */
static __attribute__((always_inline)) inline void configuration_parser_load_report(
    unsigned int interface_slot, unsigned int configuration_index, unsigned int interface_number)
{
    configuration_index = (unsigned char)configuration_index;
    if (configuration_index == 255)
        goto missing;
    unsigned int archive_used = REPORT_ARCHIVE->used;
    if (archive_used < 4)
        goto missing;
    const volatile unsigned char *archive_bytes = REPORT_ARCHIVE->data;
    unsigned int record_offset = 0;
    do {
        const volatile unsigned char *archive_record = archive_bytes + record_offset;
        unsigned int length_high = archive_record[3];
        unsigned int length_low = archive_record[2];
        unsigned int record_end = record_offset + (unsigned short)(((length_high << 8) | length_low) + 4U);
        unsigned int next_record_offset = (unsigned short)record_end;
        if (record_end > archive_used)
            goto missing;
        if (archive_record[0] == configuration_index && archive_record[1] == interface_number) {
            /* Match rereads length, rather than reusing the stride's bytes. */
            length_high = archive_record[3];
            length_low = archive_record[2];
            unsigned int report_length = (length_high << 8) | length_low;
            if (report_length > 2048)
                goto missing;
            unsigned char *report_destination = REPORT_BUFFER_STORAGE + interface_slot * 2048U;
            memcpy(report_destination, (const void *)(archive_record + 4), report_length);
            const volatile DescriptorPatchTable *patch_table = DESCRIPTOR_PATCH_SERVED;
            unsigned int patch_count = patch_table->count;
            CLONE_HID_REPORT_LENGTHS[interface_slot] = (unsigned short)report_length;
            CLONE_HID_REPORT_EMPTY[interface_slot] = report_length == 0;
            if (patch_count != 0) {
                unsigned int patch_index = 0;
                const volatile DescriptorPatchRecord *patch_record = (const volatile void *)patch_table;
                do {
                    if (patch_record->kind == 2 && patch_record->configuration == configuration_index &&
                        patch_record->descriptor_index == interface_number) {
                        unsigned int patch_offset = patch_record->offset;
                        unsigned int patch_length = patch_record->length;
                        if (patch_offset + patch_length <= report_length) {
                            unsigned int patch_payload_offset = patch_record->payload_offset;
                            memcpy(report_destination + patch_offset, (const void *)((unsigned int)patch_table + 160U + patch_payload_offset), patch_length);
                        }
                    }
                    patch_index = (unsigned char)(patch_index + 1U);
                    patch_count = patch_table->count;
                    patch_record = (const volatile void *)((unsigned int)patch_record + 10U);
                } while (patch_index < patch_count);
            }
            return;
        }
        record_offset = next_record_offset;
    } while (record_offset + 3U < archive_used);
missing:
    CLONE_HID_REPORT_LENGTHS[interface_slot] = 0;
    CLONE_HID_REPORT_EMPTY[interface_slot] = 0;
}

/* All-alternate policy: suppress exact noncontrol duplicates and the conflict
 * introduced solely by sharing a low7 number across control/noncontrol views.
 * The collector still runs in the sharing case; restore only its conflict BYTE. */
static __attribute__((always_inline)) inline void configuration_parser_collect_union(
    unsigned int endpoint_address, unsigned int endpoint_attributes, unsigned int maximum_packet_size)
{
    volatile CloneAuxEndpointState *all_alternate_auxiliary = CLONE_ALL_ALTERNATE_AUXILIARY;
    unsigned int transfer_type = endpoint_attributes & 3U;
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    bool control_number_shared = false;
    if (transfer_type == 2 || transfer_type == 3) {
        int record_count = all_alternate_auxiliary->endpoint_count;
        for (int record_index = 0; record_index < record_count; ++record_index) {
            if (*(const volatile unsigned char *)((unsigned int)all_alternate_auxiliary + (unsigned int)record_index * 8U) == endpoint_address)
                return;
        }
    } else if (endpoint_number != 0 && transfer_type == 0) {
        int record_count = all_alternate_auxiliary->endpoint_count;
        for (int record_index = 0; record_index < record_count; ++record_index) {
            if (((*(const volatile unsigned char *)((unsigned int)all_alternate_auxiliary + (unsigned int)record_index * 8U) ^ endpoint_address) & 0x7fU) == 0) {
                control_number_shared = true;
                break;
            }
        }
    }
    if (endpoint_number != 0 && transfer_type != 0) {
        int record_count = all_alternate_auxiliary->control_count;
        if (record_count > 0) {
            control_number_shared = all_alternate_auxiliary->control_endpoint[0] == endpoint_number;
            if (!control_number_shared && record_count != 1)
                control_number_shared = all_alternate_auxiliary->control_endpoint[1] == endpoint_number;
        }
    }
    if (control_number_shared) {
        unsigned char saved_conflict = all_alternate_auxiliary->conflict;
        clone_collect_aux_endpoint((CloneAuxEndpointState *)all_alternate_auxiliary, endpoint_address, endpoint_attributes, maximum_packet_size);
        all_alternate_auxiliary->conflict = saved_conflict;
    } else {
        clone_collect_aux_endpoint((CloneAuxEndpointState *)all_alternate_auxiliary, endpoint_address, endpoint_attributes, maximum_packet_size);
    }
}

/* Reuse the first unused channel matching endpoint identity and packet size.
 * Clear only stale address BYTEs, then assign the first empty of six channels.
 * Direction counters wrap BYTEs; the first record pass also keeps native WORD wrap. */
static __attribute__((always_inline)) inline void configuration_parser_assign_channels(
    int auxiliary_count, unsigned int *directions_within_capacity)
{
    volatile CloneAuxEndpointState *active_auxiliary = CLONE_ACTIVE_AUXILIARY;
    unsigned int input_count = 0, output_count = 0;
    if (auxiliary_count > 0) {
        /* Native loop setup multiplies in32 bits before shifting back; retain
         * its truncation for a corrupted count with nonzero upper three bits. */
        unsigned int wrapped_iteration_count = (((unsigned int)auxiliary_count * 8U - 8U) >> 3) + 1U;
        for (unsigned int record_index = 0; record_index != wrapped_iteration_count; ++record_index) {
            volatile CloneAuxEndpoint *auxiliary_endpoint = (volatile void *)
                ((unsigned int)active_auxiliary + record_index * 8U);
            unsigned int endpoint_address = auxiliary_endpoint->address;
            auxiliary_endpoint->channel = 255;
            if ((endpoint_address & 0x80U) != 0)
                input_count = (unsigned char)(input_count + 1U);
            else
                output_count = (unsigned char)(output_count + 1U);
        }
    }
    CLONE_NEW_CHANNELS = 0;
    unsigned char channel_retained[6] = {0};
    volatile CloneRetainedInBinding *retained_bindings = CLONE_RETAINED_IN_BINDINGS;
    if (auxiliary_count > 0) {
        for (unsigned int record_index = 0; record_index != (unsigned int)auxiliary_count; ++record_index) {
            volatile CloneAuxEndpoint *auxiliary_endpoint = (volatile void *)
                ((unsigned int)active_auxiliary + record_index * 8U);
            if ((auxiliary_endpoint->address & 0x80U) == 0)
                continue;
            for (unsigned int channel_index = 0; channel_index != 6; ++channel_index) {
                if (channel_retained[channel_index] != 0)
                    continue;
                unsigned int retained_identity = retained_bindings[channel_index].endpoint_identity;
                unsigned int current_identity = auxiliary_endpoint->address_and_type;
                if (retained_identity != current_identity)
                    continue;
                unsigned int retained_packet_size = retained_bindings[channel_index].max_packet;
                unsigned int maximum_packet_size = auxiliary_endpoint->max_packet;
                if (retained_packet_size == maximum_packet_size) {
                    auxiliary_endpoint->channel = (unsigned char)channel_index;
                    channel_retained[channel_index] = 1;
                    break;
                }
            }
        }
    }
    *directions_within_capacity = input_count <= 6 && output_count <= 6;
    for (unsigned int channel_index = 0; channel_index != 6; ++channel_index) {
        if (channel_retained[channel_index] == 0)
            *(volatile unsigned char *)&retained_bindings[channel_index].endpoint_identity = 0;
    }
    if (auxiliary_count > 0) {
        unsigned int new_channel_mask = CLONE_NEW_CHANNELS;
        bool channel_assigned = false;
        for (unsigned int record_index = 0; record_index != (unsigned int)auxiliary_count; ++record_index) {
            volatile CloneAuxEndpoint *auxiliary_endpoint = (volatile void *)
                ((unsigned int)active_auxiliary + record_index * 8U);
            unsigned int endpoint_address = auxiliary_endpoint->address;
            if ((endpoint_address & 0x80U) == 0 || auxiliary_endpoint->channel != 255)
                continue;
            unsigned int channel_index = 0;
            while (channel_index != 6 && *(volatile unsigned char *)&retained_bindings[channel_index].endpoint_identity != 0)
                ++channel_index;
            if (channel_index == 6)
                break; /* Leave this and all later unassigned IN channels at FF. */
            unsigned int transfer_type = auxiliary_endpoint->transfer_type;
            unsigned int maximum_packet_size = auxiliary_endpoint->max_packet;
            retained_bindings[channel_index].endpoint_identity = (unsigned short)(endpoint_address | (transfer_type << 8));
            retained_bindings[channel_index].max_packet = (unsigned short)maximum_packet_size;
            auxiliary_endpoint->channel = (unsigned char)channel_index;
            new_channel_mask = (unsigned char)(new_channel_mask | (1U << channel_index));
            channel_assigned = true;
        }
        if (channel_assigned)
            CLONE_NEW_CHANNELS = (unsigned char)new_channel_mask;
    }
}

/* Build sixteen signed entries: primary HID first, auxiliary IN as -2, then
 * prior HID mapping filtered through alternate masks. Read each old entry once,
 * behind its native MEMW; publish active flags after reading entry zero. */
static __attribute__((always_inline)) inline void configuration_parser_build_lookup(
    ConfigurationReportSelection *selection, int auxiliary_count, unsigned short transfer_flags,
    unsigned char endpoint_conflict, signed char endpoint_lookup[16])
{
    memw();
    signed char previous_interface = CREDIT_ENDPOINT_INTERFACE[0];
    CLONE_ACTIVE_AUXILIARY->transfer_flags = transfer_flags;
    CLONE_ACTIVE_AUXILIARY->conflict = endpoint_conflict;
    for (unsigned int endpoint_number = 0; endpoint_number != 16; ++endpoint_number) {
        signed char chosen_interface = -1;
        bool primary_match = false;
        for (unsigned int interface_slot = 0; interface_slot != selection->interface_count; ++interface_slot) {
            unsigned int endpoint_address = selection->primary_address[interface_slot];
            if (endpoint_address != 0 && (endpoint_address & 15U) == endpoint_number) {
                chosen_interface = (signed char)interface_slot;
                primary_match = true;
                break;
            }
        }
        if (!primary_match) {
            bool auxiliary_match = false;
            if (endpoint_number != 0 && auxiliary_count > 0) {
                for (unsigned int record_index = 0; record_index != (unsigned int)auxiliary_count; ++record_index) {
                    unsigned int endpoint_address = *(const volatile unsigned char *)
                        ((unsigned int)CLONE_ACTIVE_AUXILIARY + record_index * 8U);
                    if (endpoint_address == (0x80U | endpoint_number)) {
                        auxiliary_match = true;
                        break;
                    }
                }
            }
            if (auxiliary_match) {
                chosen_interface = -2;
            } else if (previous_interface >= 0 && (unsigned int)previous_interface < selection->interface_count) {
                chosen_interface = (selection->alternate_mask[(unsigned int)previous_interface] & (1U << endpoint_number)) != 0 ? previous_interface : -2;
            } else if (previous_interface == -1) {
                for (unsigned int interface_slot = 0; interface_slot != selection->interface_count; ++interface_slot) {
                    if ((selection->alternate_mask[interface_slot] & (1U << endpoint_number)) != 0) {
                        chosen_interface = (signed char)interface_slot;
                        break;
                    }
                }
            } else {
                chosen_interface = -2;
            }
        }
        endpoint_lookup[endpoint_number] = chosen_interface;
        if (endpoint_number != 15) {
            memw();
            previous_interface = CREDIT_ENDPOINT_INTERFACE[endpoint_number + 1U];
        }
    }
}

/* Walk the aggregate descriptor chain and reload total length after each record.
 * Selected HID IDs deduplicate across alternates; active endpoints and the union
 * have different collection policies. A short configuration descriptor still
 * advances the ordinal; malformed chains retain prior work and latch the error. */
static __attribute__((always_inline)) inline void configuration_parser_scan_selected(
    ConfigurationReportSelection *selection, unsigned int copy_reports, unsigned int configuration_total)
{
    const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_POOL;
    unsigned int configuration_index = 0xffffffffU;
    bool configuration_selected = false;
    bool alternate_selected = true; /* Native orphan-endpoint behavior. */
    bool auxiliary_fallback_suppressed = false;
    bool primary_input_seen = false;
    int interface_slot = -1;
    unsigned int descriptor_offset = 0;
    do {
        const volatile unsigned char *raw_descriptor = configuration_bytes + descriptor_offset;
        unsigned int descriptor_length = raw_descriptor[0];
        unsigned int descriptor_type = raw_descriptor[1];
        if (descriptor_length < 2 || descriptor_offset + descriptor_length > configuration_total) {
            CLONE_BAD_CONFIGURATION_CHAIN = 1;
            break;
        }
        unsigned int next_descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
        if (descriptor_type == 2) {
            ++configuration_index;
            configuration_selected = CLONE_CONFIGURATION_INDEX == configuration_index;
            interface_slot = -1;
            alternate_selected = false;
            auxiliary_fallback_suppressed = false;
            primary_input_seen = false;
        } else if (descriptor_type == 0x21 && descriptor_length >= 9) {
            if (interface_slot >= 0 && raw_descriptor[1] == 0x21) {
                unsigned int subdescriptor_count = raw_descriptor[5];
                if (subdescriptor_count != 0) {
                    unsigned int last_subdescriptor_offset = (unsigned char)(subdescriptor_count - 1U) * 3U;
                    unsigned int subdescriptor_offset = 0;
                    for (;;) {
                        unsigned int subdescriptor_type = raw_descriptor[subdescriptor_offset + 6U];
                        if (subdescriptor_type == 0x22) {
                            unsigned int length_high = raw_descriptor[subdescriptor_offset + 8U];
                            unsigned int length_low = raw_descriptor[subdescriptor_offset + 7U];
                            if (((length_high << 8) | length_low) > 2048)
                                CLONE_REPORT_CAPTURE_EXCEEDED = 1;
                            break;
                        }
                        unsigned int required_descriptor_length = subdescriptor_offset + 12U;
                        if (subdescriptor_offset == last_subdescriptor_offset)
                            break;
                        subdescriptor_offset += 3;
                        if (descriptor_length < required_descriptor_length)
                            break;
                    }
                }
            }
        } else if (descriptor_type == 4 && descriptor_length >= 9) {
            primary_input_seen = false;
            auxiliary_fallback_suppressed = false;
            if (!configuration_selected) {
                interface_slot = -1;
                alternate_selected = false;
            } else {
                unsigned int interface_number = raw_descriptor[2];
                unsigned int alternate_setting = raw_descriptor[3];
                unsigned int active_alternate_setting = ((const volatile unsigned char *)CLONE_ALTERNATE_SETTINGS)[interface_number];
                unsigned int interface_class = raw_descriptor[5];
                alternate_selected = alternate_setting == active_alternate_setting;
                if (interface_class != 3) {
                    interface_slot = -1;
                } else {
                    unsigned int interface_subclass = raw_descriptor[6];
                    unsigned int interface_protocol = raw_descriptor[7];
                    unsigned int candidate_slot = 0;
                    while (candidate_slot != selection->interface_count && CLONE_HID_INTERFACE_IDS[candidate_slot] != interface_number)
                        ++candidate_slot;
                    if (candidate_slot == selection->interface_count) {
                        if (candidate_slot == 6) {
                            CLONE_OVER_CAPACITY = 1;
                            auxiliary_fallback_suppressed = true;
                            interface_slot = -1;
                            goto advance;
                        }
                        CLONE_HID_INTERFACE_IDS[candidate_slot] = (unsigned char)interface_number;
                        if (copy_reports != 0)
                            configuration_parser_load_report(candidate_slot, configuration_index, interface_number);
                        ++selection->interface_count;
                    }
                    interface_slot = (int)candidate_slot;
                    if (alternate_selected) {
                        CLONE_HID_MOUSE_PROTOCOL[candidate_slot] = interface_protocol == 2;
                        CLONE_HID_BOOT_INTERFACES[candidate_slot].boot_subclass = interface_subclass == 1;
                        CLONE_HID_BOOT_INTERFACES[candidate_slot].protocol = (unsigned char)interface_protocol;
                    }
                }
            }
        } else if (descriptor_type == 5 && descriptor_length >= 7) {
            unsigned int length_high = raw_descriptor[5];
            unsigned int endpoint_address = raw_descriptor[2];
            unsigned int length_low = raw_descriptor[4];
            unsigned int endpoint_attributes = raw_descriptor[3];
            unsigned int maximum_packet_size = ((length_high << 8) | length_low) & 0x7ffU;
            unsigned int endpoint_number = endpoint_address & 0x7fU;
            unsigned int transfer_type = endpoint_attributes & 3U;
            if (endpoint_number >= 7)
                CLONE_ENDPOINT_INDEX_EXCEEDED = 1;
            if (maximum_packet_size > 64)
                CLONE_PACKET_SIZE_EXCEEDED = 1;
            if (interface_slot >= 0) {
                if (endpoint_number == 0)
                    goto advance;
                if (transfer_type == 1) {
                    CLONE_HID_ISOCHRONOUS = 1;
                } else if (transfer_type == 3 && (endpoint_address & 0x80U) != 0 && !primary_input_seen) {
                    selection->alternate_mask[interface_slot] |= (unsigned short)(1U << (endpoint_address & 15U));
                    primary_input_seen = true;
                    if (alternate_selected) {
                        selection->primary_address[interface_slot] = (unsigned char)endpoint_address;
                        selection->primary_packet[interface_slot] = (unsigned short)maximum_packet_size;
                    }
                } else if (transfer_type == 3 && (endpoint_address & 0x80U) == 0) {
                    if (alternate_selected) {
                        bool duplicate_output = false;
                        for (unsigned int output_index = 0; output_index != selection->out_count; ++output_index)
                            duplicate_output |= selection->out_address[output_index] == endpoint_address;
                        if (selection->out_count == 4 || duplicate_output) {
                            CLONE_OUT_ENDPOINT_CONFLICT = 1;
                        } else {
                            unsigned int output_index = selection->out_count;
                            selection->out_address[output_index] = (unsigned char)endpoint_address;
                            selection->out_packet[output_index] = (unsigned short)maximum_packet_size;
                            ++selection->out_count;
                        }
                    }
                } else {
                    if (configuration_selected)
                        configuration_parser_collect_union(endpoint_address, endpoint_attributes, maximum_packet_size);
                    if (alternate_selected)
                        clone_collect_aux_endpoint((CloneAuxEndpointState *)CLONE_ACTIVE_AUXILIARY,
                            endpoint_address, endpoint_attributes, maximum_packet_size);
                }
            } else if (!auxiliary_fallback_suppressed) {
                if (configuration_selected)
                    configuration_parser_collect_union(endpoint_address, endpoint_attributes, maximum_packet_size);
                if (alternate_selected)
                    clone_collect_aux_endpoint((CloneAuxEndpointState *)CLONE_ACTIVE_AUXILIARY,
                        endpoint_address, endpoint_attributes, maximum_packet_size);
            }
        }
advance:
        descriptor_offset = next_descriptor_offset;
        configuration_total = CLONE_CONFIGURATION_TOTAL;
    } while (descriptor_offset + 1U < configuration_total);
}

/* The native other-configuration collector is inlined. Only address BYTEs,
 * counts and flags are used; record MPS/type/tails remain uninitialized here. */
static __attribute__((always_inline)) inline void configuration_parser_other_collect(
    CloneAuxEndpointState *auxiliary_state, unsigned int endpoint_address, unsigned int transfer_type)
{
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    if (endpoint_number == 0)
        return;
    if (transfer_type == 1) {
        auxiliary_state->has_isochronous = 1;
        return;
    }
    if (transfer_type != 0) {
        int endpoint_count = auxiliary_state->endpoint_count;
        for (int endpoint_index = 0; endpoint_index < endpoint_count; ++endpoint_index) {
            if (auxiliary_state->endpoints[endpoint_index].address == endpoint_address)
                return; /* Union precheck suppresses an exact duplicate. */
        }
        bool control_number_shared = auxiliary_state->control_count > 0 &&
            (auxiliary_state->control_endpoint[0] == endpoint_number ||
             (auxiliary_state->control_count != 1 && auxiliary_state->control_endpoint[1] == endpoint_number));
        if (endpoint_count == 12 || control_number_shared) {
            if (!control_number_shared)
                auxiliary_state->conflict = 1;
            return;
        }
        auxiliary_state->endpoints[endpoint_count].address = (unsigned char)endpoint_address;
        auxiliary_state->endpoint_count = endpoint_count + 1;
        if (transfer_type == 2)
            auxiliary_state->has_bulk = 1;
        return;
    }
    int control_endpoint_count = auxiliary_state->control_count;
    if (control_endpoint_count > 0 && (auxiliary_state->control_endpoint[0] == endpoint_number ||
            (control_endpoint_count != 1 && auxiliary_state->control_endpoint[1] == endpoint_number)))
        return;
    bool control_number_shared = false;
    for (int endpoint_index = 0; endpoint_index < auxiliary_state->endpoint_count; ++endpoint_index) {
        if (((auxiliary_state->endpoints[endpoint_index].address ^ endpoint_address) & 0x7fU) == 0) {
            control_number_shared = true;
            break;
        }
    }
    if (control_number_shared || control_endpoint_count == 2) {
        if (!control_number_shared)
            auxiliary_state->conflict = 1;
        return;
    }
    auxiliary_state->control_endpoint[control_endpoint_count] = (unsigned char)endpoint_number;
    auxiliary_state->control_count = control_endpoint_count + 1;
}

/* Test record presence only, accepting empty or oversized payloads. Snapshot
 * archive base/used are supplied by the caller; widened ends precede HALF cursor
 * reuse. A malformed zero stride can keep an unmatched search from progressing. */
static __attribute__((always_inline)) inline bool configuration_parser_archive_contains(
    const volatile unsigned char *archive_bytes, unsigned int archive_used,
    unsigned int configuration_index, unsigned int interface_number)
{
    if (archive_used < 4)
        return false;
    unsigned int record_offset = 0;
    do {
        const volatile unsigned char *archive_record = archive_bytes + record_offset;
        unsigned int length_high = archive_record[3];
        unsigned int length_low = archive_record[2];
        unsigned int record_end = record_offset + (unsigned short)(((length_high << 8) | length_low) + 4U);
        if (record_end > archive_used)
            return false;
        if (archive_record[0] == configuration_index && archive_record[1] == interface_number)
            return true; /* Zero or oversized payloads still establish presence. */
        record_offset = (unsigned short)record_end;
    } while (record_offset + 3U < archive_used);
    return false;
}

/* Check every other configuration using a local address-only endpoint union.
 * Seven HID IDs/five default-alternate OUT addresses expose capacity excess.
 * OR bulk/iso into served flags and latch capacity/missing records after the scan;
 * do not publish this local union or its conflict byte as the active table. */
static __attribute__((always_inline)) inline void configuration_parser_check_other_configurations(void)
{
    unsigned int configuration_count = CLONE_CONFIGURATION_COUNT;
    if (configuration_count == 0)
        return;
    unsigned int selected_configuration_index = CLONE_CONFIGURATION_INDEX;
    unsigned int archive_used = REPORT_ARCHIVE->used;
    const volatile unsigned char *archive_bytes = REPORT_ARCHIVE->data;
    bool capacity_exceeded = false;
    bool report_missing = false;
    for (unsigned int configuration_index = 0; configuration_index != configuration_count;
            configuration_index = (unsigned char)(configuration_index + 1U)) {
        if (configuration_index == selected_configuration_index)
            continue;
        unsigned int configuration_offset = CLONE_CONFIGURATION_OFFSETS[configuration_index];
        unsigned int configuration_length = CLONE_CONFIGURATION_LENGTHS[configuration_index];
        const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_POOL + configuration_offset;
        CloneAuxEndpointState auxiliary_state;
        auxiliary_state.endpoint_count = 0;
        auxiliary_state.control_count = 0;
        auxiliary_state.has_bulk = 0;
        auxiliary_state.has_isochronous = 0;
        auxiliary_state.conflict = 0;
        unsigned char hid_interfaces[7];
        unsigned char output_addresses[5];
        unsigned int hid_interface_count = 0, output_count = 0;
        bool configuration_exceeded = false;
        if (configuration_length >= 2) {
            bool interface_is_hid = false;
            bool default_alternate = false;
            bool primary_input_seen = false;
            unsigned int descriptor_offset = 0;
            do {
                const volatile unsigned char *raw_descriptor = configuration_bytes + descriptor_offset;
                unsigned int descriptor_length = raw_descriptor[0];
                unsigned int descriptor_type = raw_descriptor[1];
                if (descriptor_length < 2 || descriptor_offset + descriptor_length > configuration_length)
                    break;
                if (descriptor_type == 4 && descriptor_length >= 9) {
                    unsigned int alternate_setting = raw_descriptor[3];
                    unsigned int interface_class = raw_descriptor[5];
                    default_alternate = alternate_setting == 0;
                    primary_input_seen = false;
                    interface_is_hid = interface_class == 3;
                    if (interface_is_hid) {
                        unsigned int interface_number = raw_descriptor[2];
                        bool interface_present = false;
                        for (unsigned int record_index = 0; record_index != hid_interface_count; ++record_index)
                            interface_present |= hid_interfaces[record_index] == interface_number;
                        if (!interface_present) {
                            if (hid_interface_count == 7)
                                configuration_exceeded = true;
                            else
                                hid_interfaces[hid_interface_count++] = (unsigned char)interface_number;
                        }
                    }
                } else if (descriptor_type == 5 && descriptor_length >= 7) {
                    unsigned int endpoint_address = raw_descriptor[2];
                    unsigned int endpoint_attributes = raw_descriptor[3];
                    unsigned int transfer_type = endpoint_attributes & 3U;
                    if (interface_is_hid) {
                        if ((endpoint_address & 0x7fU) != 0) {
                            if (transfer_type == 1) {
                                CLONE_HID_ISOCHRONOUS = 1;
                            } else if (transfer_type == 3 && (endpoint_address & 0x80U) != 0 && !primary_input_seen) {
                                primary_input_seen = true;
                            } else if (transfer_type == 3 && (endpoint_address & 0x80U) == 0) {
                                if (default_alternate) {
                                    bool duplicate_output = false;
                                    for (unsigned int record_index = 0; record_index != output_count; ++record_index)
                                        duplicate_output |= output_addresses[record_index] == endpoint_address;
                                    if (duplicate_output || output_count == 5)
                                        configuration_exceeded = true;
                                    else
                                        output_addresses[output_count++] = (unsigned char)endpoint_address;
                                }
                            } else {
                                configuration_parser_other_collect(&auxiliary_state, endpoint_address, transfer_type);
                            }
                        }
                    } else {
                        configuration_parser_other_collect(&auxiliary_state, endpoint_address, transfer_type);
                    }
                }
                descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
            } while (descriptor_offset + 1U < configuration_length);
        }
        unsigned int published_isochronous = CLONE_SERVED_AUXILIARY->has_isochronous;
        unsigned int published_bulk = CLONE_SERVED_AUXILIARY->has_bulk;
        CLONE_SERVED_AUXILIARY->transfer_flags = (unsigned short)
            ((published_bulk | auxiliary_state.has_bulk) |
             ((published_isochronous | auxiliary_state.has_isochronous) << 8));
        capacity_exceeded |= configuration_exceeded || hid_interface_count > 6 || output_count > 4 || auxiliary_state.conflict != 0;
        for (unsigned int record_index = 0; record_index != hid_interface_count; ++record_index) {
            if (!configuration_parser_archive_contains(archive_bytes, archive_used, configuration_index, hid_interfaces[record_index]))
                report_missing = true;
        }
    }
    if (capacity_exceeded)
        CLONE_OVER_CAPACITY = 1;
    if (report_missing)
        CLONE_REPORT_MISSING = 1;
}

/* Native entry: 0x4202e958. */
/* Original function-byte SHA-256:
 * 04255c2acb77f0d82904f462b729cd1244f68fd37f08c8998e55184cbc2a2cb2. */
/* Reconstruct selected HID reports, active and all-alternate endpoint views,
 * retained auxiliary IN channels and the16-entry endpoint lookup. Return no
 * value. copy_reports is a full WORD: nonzero imports each newly encountered
 * selected HID interface's first matching archive record and applies kind2
 * patches in order; zero retains its old report bytes/length/empty flag.
 *
 * Reset table counts/flags and listed descriptor diagnostics, retaining record
 * tails, controls, unused HID slots and the previous bad-chain flag. Preflight
 * each initially counted configuration with16 wrapping BYTE maxima, counting
 * IN/control endpoints per interface/alternate; wrapped sum>4 latches capacity.
 * No four-configuration/8192-byte storage cap is enforced. Selected parsing walks
 * the aggregate pool with freshly reloaded total HALFWORD after each descriptor.
 * Length<2/widened end beyond total latches bad-chain and still proceeds to
 * publication; a trailing single BYTE is ignored. Configuration type2 increments
 * a full WORD index and resets eligibility even when the descriptor is short.
 * Full HID interfaces deduplicate six IDs across alternates; seventh distinct
 * ID latches capacity and suppresses auxiliary fallback. Active alternate comes
 * from the256-byte table. Before the first configuration, orphan non-HID
 * endpoints can enter the active auxiliary table.
 *
 * Archive search snapshots used then base anew for each selected HID ID. The
 * stride is low16(length+4), with widened end check before narrowed cursor reuse;
 * length65532 can therefore make an unmatched walk nonprogressing. Configuration
 * FF is rejected. A match rereads HIGH/LOW length; <=2048 copies, publishes length
 * and explicit-empty, then applies matching patches against that saved length.
 * Initial patch count is read before publication; subsequent counts reload after
 * each record. Source offsets/counts remain unchecked; zero-length copies occur.
 * Missing/malformed/oversized matches publish length0,empty0 without clearing old
 * payload. Oversized archive content alone does not latch report-capture excess.
 *
 * Endpoint descriptors flag low7 number>=7 and masked11 packet>64 regardless of
 * selection. Tracked HID ignores number0, flags iso on any alternate, uses the
 * first interrupt-IN per interface descriptor for its mask and active primary,
 * admits at most four active interrupt-OUT addresses, and sends other endpoints
 * through auxiliary policy. HID descriptor triplets flag declared report>2048.
 * The all-alternate auxiliary union suppresses exact duplicates and only the
 * conflict caused by sharing control/noncontrol numbers; active collection uses
 * the separate native collector unchanged, including its raw equality caps.
 *
 * Preserve the first unused old auxiliary IN channel matching identity/MPS.
 * Clear only address BYTEs of unretained channels; assign first empty of six in
 * active-record order, latching changed bits. Exhaustion leaves later channelsFF.
 * More than six wrapped IN/OUT counts forces conflict; otherwise OR union/active
 * conflicts. Lookup prefers active primary HID, then reserves auxiliary IN as-2
 * (except endpoint0), then validates old HID indices against alternate masks.
 * Old-1 can choose the first mask; another invalid old value becomes-2.
 *
 * Under the credit lock copy116-byte active table, clear runtime flags for each
 * freshly read changed bit, clear that mask, copy primary addresses6/MPS12 and
 * lookup16, store interface count WORD, then unlock. Many preceding writes are
 * outside this lock. After unlock snapshot count/selection/archive for all other
 * configurations: track seven HID IDs/five alternate0 OUT addresses and a union
 * with the same duplicate/sharing policy. OR bulk/iso flags into published bytes
 * through a HALFWORD, latch capacity/missing archive records, but do not publish
 * other-configuration conflicts into the active conflict BYTE. Presence alone
 * accepts empty/oversized archive records. Archive nonprogress remains possible.
 * Finally publish degradation low8, HID OUT MPS8/addresses4/count WORD; reconcile
 * an ordered list of HID OUT then auxiliary OUT entries capped at ten, without
 * final deduplication. No pointer/count repair, rollback, helper-status handling,
 * hardware timing, whole-state atomicity or concurrency guarantee is supplied.
 */
void clone_parse_configuration_reports(unsigned int copy_reports)
{
    ConfigurationReportSelection selection = {0};
    volatile CloneAuxEndpointState *active_auxiliary = CLONE_ACTIVE_AUXILIARY;
    volatile CloneAuxEndpointState *all_alternate_auxiliary = CLONE_ALL_ALTERNATE_AUXILIARY;
    active_auxiliary->endpoint_count = 0;
    active_auxiliary->control_count = 0;
    active_auxiliary->transfer_flags = 0;
    active_auxiliary->conflict = 0;
    CLONE_ENDPOINT_INDEX_EXCEEDED = 0;
    CLONE_PACKET_SIZE_EXCEEDED = 0;
    CLONE_OUT_ENDPOINT_CONFLICT = 0;
    CLONE_HID_ISOCHRONOUS = 0;
    CLONE_REPORT_CAPTURE_EXCEEDED = 0;
    unsigned int configuration_count = CLONE_CONFIGURATION_COUNT;
    CLONE_REPORT_MISSING = 0;
    CLONE_OVER_CAPACITY = 0;
    all_alternate_auxiliary->endpoint_count = 0;
    all_alternate_auxiliary->control_count = 0;
    all_alternate_auxiliary->transfer_flags = 0;
    all_alternate_auxiliary->conflict = 0;
    configuration_parser_preflight_capacity(configuration_count);
    *(volatile unsigned int *)CLONE_HID_MOUSE_PROTOCOL = 0;
    *(volatile unsigned short *)(CLONE_HID_MOUSE_PROTOCOL + 4) = 0;
    for (unsigned int interface_slot = 0; interface_slot != 6; ++interface_slot) {
        CLONE_HID_BOOT_INTERFACES[interface_slot].boot_subclass = 0;
        CLONE_HID_BOOT_INTERFACES[interface_slot].protocol = 0;
    }
    unsigned int configuration_total = CLONE_CONFIGURATION_TOTAL;
    int auxiliary_count = 0;
    unsigned short transfer_flags = 0;
    unsigned int union_conflict = 0;
    if (configuration_total >= 2) {
        configuration_parser_scan_selected(&selection, copy_reports, configuration_total);
        unsigned int active_bulk = active_auxiliary->has_bulk;
        unsigned int union_isochronous = all_alternate_auxiliary->has_isochronous;
        unsigned int union_bulk = all_alternate_auxiliary->has_bulk;
        unsigned int active_isochronous = active_auxiliary->has_isochronous;
        auxiliary_count = active_auxiliary->endpoint_count;
        union_conflict = all_alternate_auxiliary->conflict;
        transfer_flags = (unsigned short)((active_bulk | union_bulk) | ((active_isochronous | union_isochronous) << 8));
    }
    unsigned int directions_within_capacity;
    configuration_parser_assign_channels(auxiliary_count, &directions_within_capacity);
    unsigned char endpoint_conflict = 1;
    if (directions_within_capacity != 0)
        endpoint_conflict = (unsigned char)(union_conflict | active_auxiliary->conflict);
    signed char endpoint_lookup[16];
    configuration_parser_build_lookup(&selection, auxiliary_count, transfer_flags, endpoint_conflict, endpoint_lookup);
    xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
    memcpy((void *)CLONE_SERVED_AUXILIARY, (const void *)active_auxiliary, 116);
    for (unsigned int interface_slot = 0; interface_slot != 6; ++interface_slot) {
        if ((CLONE_NEW_CHANNELS & (1U << interface_slot)) != 0)
            interface_clear_runtime_flags(interface_slot);
    }
    CLONE_NEW_CHANNELS = 0;
    memcpy(CLONE_PRIMARY_ADDRESSES, selection.primary_address, 6);
    memcpy(CLONE_PRIMARY_PACKETS, selection.primary_packet, 12);
    memcpy((void *)CREDIT_ENDPOINT_INTERFACE, endpoint_lookup, 16);
    CLONE_INTERFACE_COUNT = (int)selection.interface_count;
    vPortExitCritical(&CREDIT_LOCK);
    configuration_parser_check_other_configurations();
    CLONE_DEGRADED = clone_degradation_status();
    memcpy(CLONE_HID_OUT_PACKETS, selection.out_packet, 8);
    memcpy(CLONE_HID_OUT_ADDRESSES, selection.out_address, 4);
    unsigned int output_count = selection.out_count;
    CLONE_HID_OUT_COUNT = (int)output_count;
    unsigned char output_addresses[10];
    unsigned short output_packet_sizes[10];
    if (output_count != 0) {
        memcpy(output_addresses, selection.out_address, output_count);
        memcpy(output_packet_sizes, selection.out_packet, (unsigned short)output_count * 2U);
    }
    int published_auxiliary_count = CLONE_SERVED_AUXILIARY->endpoint_count;
    if (published_auxiliary_count > 0) {
        for (unsigned int record_index = 0; record_index != (unsigned int)published_auxiliary_count; ++record_index) {
            const volatile CloneAuxEndpoint *auxiliary_endpoint = (const volatile void *)
                ((unsigned int)CLONE_SERVED_AUXILIARY + record_index * 8U);
            unsigned int endpoint_address = auxiliary_endpoint->address;
            if ((endpoint_address & 0x80U) == 0) {
                unsigned int maximum_packet_size = auxiliary_endpoint->max_packet;
                output_addresses[output_count] = (unsigned char)endpoint_address;
                output_packet_sizes[output_count] = (unsigned short)maximum_packet_size;
                ++output_count;
                if (output_count == 10)
                    break;
            }
        }
    }
    out_reconcile_endpoints(output_addresses, output_packet_sizes, (int)output_count);
}
