/* Medius v3.4.7 device — served clone descriptor construction/policy. */
#include "../include/types.h"

/* Descriptor-builder reconstruction utilities: inline phases of the single
 * native entry below, not additional firmware functions. Shared loads/stores
 * keep their native widths/order. Required inputs/counts/pools remain unchecked.
 */
/* Preflight the entire descriptor chain before editing HID interrupt-IN intervals.
 * Selector comparison is full WORD, stored interval is low BYTE; count wraps HALF.
 * Malformed preflight returns UINT_MAX. A later malformed record retains prior edits. */
static __attribute__((always_inline)) inline unsigned int clone_build_intervals(
    unsigned int configuration_total,unsigned int interval_selector,unsigned char *interval_edited)
{
    *interval_edited = 0;
    if (interval_selector == 0 || configuration_total < 2U)
        return 0;
    const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_BYTES;
    unsigned int descriptor_offset = 0;
    do {
        unsigned int descriptor_length = configuration_bytes[descriptor_offset];
        unsigned int descriptor_end = descriptor_offset + descriptor_length;
        if (descriptor_length < 2U || descriptor_end > configuration_total)
            return 0xffffffffU;
        descriptor_offset = (unsigned short)descriptor_end;
    } while (descriptor_offset + 1U < configuration_total);
    descriptor_offset = 0;
    unsigned int changed_interval_count = 0;
    int current_interface_is_hid = 0;
    do {
        unsigned int descriptor_length = configuration_bytes[descriptor_offset];
        unsigned int descriptor_type = configuration_bytes[descriptor_offset + 1U];
        if (descriptor_length < 2U || descriptor_offset + descriptor_length > configuration_total)
            break;
        if (descriptor_type == 4) {
            current_interface_is_hid = 0;
            if (descriptor_length >= 9U)
                current_interface_is_hid = configuration_bytes[descriptor_offset + 5U] == 3;
        } else if (descriptor_type == 2) {
            current_interface_is_hid = 0;
        } else if (descriptor_type == 5 && descriptor_length >= 7U && current_interface_is_hid) {
            unsigned int endpoint_address = configuration_bytes[descriptor_offset + 2U];
            if ((endpoint_address & 0x7fU) != 0) {
                unsigned int endpoint_attributes = configuration_bytes[descriptor_offset + 3U];
                if ((endpoint_attributes & 3U) == 3U && (endpoint_address & 0x80U) != 0) {
                    volatile unsigned char *interval_byte = CLONE_CONFIGURATION_BYTES + descriptor_offset + 6U;
                    if (*interval_byte != interval_selector) {
                        *interval_byte = (unsigned char)interval_selector;
                        changed_interval_count = (unsigned short)(changed_interval_count + 1U);
                    }
                }
            }
        }
        descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
    } while (descriptor_offset + 1U < configuration_total);
    *interval_edited = changed_interval_count != 0;
    return changed_interval_count;
}

/* Snapshot four header bytes per live configuration, then apply device/config/BOS
 * patches in that order. Counts and payload-pool offsets stay unchecked; only
 * destination ends are admitted. Header-validation failure retains earlier writes.
 * Snapshot storage is sixteen bytes; a corrupted live count can overrun it. */
static __attribute__((always_inline)) inline char *clone_build_apply_patches(
    volatile CloneDescriptorSource *borrowed_source,int bos_present,unsigned int *configuration_count)
{
    unsigned char original_headers[16];
    unsigned int configuration_total_count = *configuration_count;
    if (configuration_total_count != 0) {
        unsigned int record_index = 0;
        do {
            unsigned int destination_offset = CLONE_CONFIGURATION_OFFSETS_RW[record_index];
            memcpy((void *)(uintptr_t)((unsigned int)(uintptr_t)original_headers +
                    (unsigned short)record_index * 4U),
                CLONE_CONFIGURATION_BYTES + destination_offset,4);
            ++record_index;
            configuration_total_count = CLONE_CONFIGURATION_COUNT;
        } while ((unsigned char)record_index < configuration_total_count);
    }
    const volatile DescriptorPatchTable *patches = DESCRIPTOR_PATCH_SERVED;
    unsigned int device_length = CLONE_DEVICE_LENGTH;
    if (patches->count != 0) {
        unsigned char record_index = 0;
        const volatile DescriptorPatchRecord *patch = (const volatile void *)patches;
        do {
            if (patch->kind == 0) {
                unsigned int destination_offset = patch->offset;
                unsigned int destination_length = patch->length;
                if (destination_offset + destination_length <= device_length) {
                    unsigned int payload_offset = patch->payload_offset;
                    memcpy(CLONE_DEVICE_BYTES + destination_offset,
                        (const void *)(uintptr_t)((unsigned int)(uintptr_t)patches +
                        (unsigned int)offsetof(DescriptorPatchTable,payload) + payload_offset),destination_length);
                }
            }
            record_index = (unsigned char)(record_index + 1U);
            unsigned int current_patch_count = patches->count;
            patch = (const volatile void *)(uintptr_t)
                ((unsigned int)(uintptr_t)patch + (unsigned int)sizeof(DescriptorPatchRecord));
            if (record_index >= current_patch_count)
                break;
        } while (1);
        configuration_total_count = CLONE_CONFIGURATION_COUNT;
    }
    if (configuration_total_count != 0) {
        unsigned char configuration_index = 0;
        do {
            unsigned int patch_count = patches->count;
            unsigned int destination_offset = CLONE_CONFIGURATION_OFFSETS_RW[configuration_index];
            unsigned int destination_length = CLONE_CONFIGURATION_LENGTHS_RW[configuration_index];
            if (patch_count != 0) {
                unsigned char record_index = 0;
                const volatile DescriptorPatchRecord *patch = (const volatile void *)patches;
                do {
                    if (patch->kind == 1 && patch->configuration == configuration_index) {
                        unsigned int patch_offset = patch->offset;
                        unsigned int patch_length = patch->length;
                        if (patch_offset + patch_length <= destination_length) {
                            unsigned int payload_offset = patch->payload_offset;
                            memcpy(CLONE_CONFIGURATION_BYTES + destination_offset + patch_offset,
                                (const void *)(uintptr_t)((unsigned int)(uintptr_t)patches +
                                    (unsigned int)offsetof(DescriptorPatchTable,payload) + payload_offset),patch_length);
                        }
                    }
                    record_index = (unsigned char)(record_index + 1U);
                    unsigned int current_patch_count = patches->count;
                    patch = (const volatile void *)(uintptr_t)
                        ((unsigned int)(uintptr_t)patch + (unsigned int)sizeof(DescriptorPatchRecord));
                    if (record_index >= current_patch_count)
                        break;
                } while (1);
            }
            configuration_index = (unsigned char)(configuration_index + 1U);
            unsigned int current_count = CLONE_CONFIGURATION_COUNT;
            if (configuration_index >= current_count)
                break;
        } while (1);
    }
    if (bos_present) {
        unsigned int destination_length = borrowed_source->bos_length;
        if (patches->count != 0) {
            unsigned char record_index = 0;
            const volatile DescriptorPatchRecord *patch = (const volatile void *)patches;
            do {
                if (patch->kind == 4) {
                    unsigned int destination_offset = patch->offset;
                    unsigned int patch_length = patch->length;
                    if (destination_offset + patch_length <= destination_length) {
                        unsigned int payload_offset = patch->payload_offset;
                        memcpy(CLONE_BOS_BYTES + destination_offset,
                            (const void *)(uintptr_t)((unsigned int)(uintptr_t)patches +
                                (unsigned int)offsetof(DescriptorPatchTable,payload) + payload_offset),patch_length);
                    }
                }
                record_index = (unsigned char)(record_index + 1U);
                unsigned int current_patch_count = patches->count;
                patch = (const volatile void *)(uintptr_t)
                    ((unsigned int)(uintptr_t)patch + (unsigned int)sizeof(DescriptorPatchRecord));
                if (record_index >= current_patch_count)
                    break;
            } while (1);
        }
    }
    const volatile unsigned char *served_device_bytes = CLONE_DEVICE_BYTES;
    if (CLONE_DEVICE_LENGTH >= 2U) {
        const volatile unsigned char *original_bytes = borrowed_source->device;
        unsigned int actual_header_byte = served_device_bytes[0];
        unsigned int expected_header_byte = original_bytes[0];
        if (actual_header_byte != expected_header_byte)
            return "a descriptor's length or type field was patched";
        expected_header_byte = original_bytes[1];
        actual_header_byte = served_device_bytes[1];
        if (actual_header_byte != expected_header_byte)
            return "a descriptor's length or type field was patched";
    }
    configuration_total_count = CLONE_CONFIGURATION_COUNT;
    for (unsigned int record_index = 0; record_index < configuration_total_count; ++record_index) {
        unsigned int destination_length = CLONE_CONFIGURATION_LENGTHS_RW[record_index];
        if (destination_length >= 4U) {
            unsigned int destination_offset = CLONE_CONFIGURATION_OFFSETS_RW[record_index];
            const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_BYTES + destination_offset;
            if (configuration_bytes[0] != original_headers[record_index * 4U] ||
                    configuration_bytes[1] != original_headers[record_index * 4U + 1U] ||
                    configuration_bytes[2] != original_headers[record_index * 4U + 2U] ||
                    configuration_bytes[3] != original_headers[record_index * 4U + 3U])
                return "a descriptor's length or type field was patched";
        }
    }
    if (bos_present) {
        unsigned int destination_length = borrowed_source->bos_length;
        const unsigned char *original_bytes = borrowed_source->bos;
        if (memcmp(CLONE_BOS_BYTES,original_bytes,destination_length < 4U ? destination_length : 4U) != 0)
            return "a descriptor's length or type field was patched";
    }
    *configuration_count = configuration_total_count;
    return NULL;
}

/* Preflight the counted report list with native HALF end wrapping, then purge
 * records for this configuration and append reserved records. Zero input count
 * still purges. Allocation failure skips copying that record; no rollback.
 * A malformed archive whose low16(length+4) is zero can prevent cursor progress. */
static __attribute__((always_inline)) inline void clone_build_import_reports(
    const volatile unsigned char *report_list,unsigned int report_list_length,unsigned int selected_configuration_index)
{
    if (report_list == NULL || report_list_length == 0 || selected_configuration_index == 255U)
        return;
    unsigned int report_count = report_list[0];
    if (report_count != 0) {
        unsigned int record_offset = 1;
        unsigned char report_index = 0;
        do {
            unsigned int header_end = record_offset + 3U;
            report_index = (unsigned char)(report_index + 1U);
            if (header_end > report_list_length)
                return;
            unsigned int length_high = report_list[record_offset + 2U];
            unsigned int length_low = report_list[record_offset + 1U];
            record_offset = (unsigned short)(header_end + ((length_high << 8) | length_low));
            if (record_offset > report_list_length)
                return;
        } while (report_index != report_count);
    }
    volatile ReportArchive *archive = REPORT_ARCHIVE;
    unsigned int archive_used = archive->used;
    if (archive_used >= 4U) {
        unsigned int record_offset = 0;
        do {
            unsigned char *archive_bytes = archive->data;
            const volatile unsigned char *archive_record = archive_bytes + record_offset;
            unsigned int length_high = archive_record[3];
            unsigned int length_low = archive_record[2];
            unsigned int report_length = (length_high << 8) | length_low;
            unsigned int record_end = record_offset + (unsigned short)(report_length + 4U);
            if (record_end > archive_used) {
                archive->used = (unsigned short)record_offset;
                break;
            }
            unsigned int next_record_offset = (unsigned short)record_end;
            if (archive_record[0] == selected_configuration_index) {
                if (next_record_offset > archive_used) {
                    archive->used = (unsigned short)record_offset;
                    archive_used = record_offset;
                } else {
                    memmove(archive_bytes + record_offset,archive_bytes + next_record_offset,archive_used - next_record_offset);
                    archive_used = (unsigned short)(archive->used - 4U - report_length);
                    archive->used = (unsigned short)archive_used;
                }
            } else {
                archive_used = archive->used;
                record_offset = next_record_offset;
            }
        } while (record_offset + 3U < archive_used);
    }
    if (report_count == 0)
        return;
    unsigned int record_offset = 1;
    unsigned char report_index = 0;
    do {
        unsigned int length_high = report_list[record_offset + 2U];
        unsigned int length_low = report_list[record_offset + 1U];
        unsigned int report_length = (length_high << 8) | length_low;
        unsigned int interface_number = report_list[record_offset];
        unsigned char *reserved_payload = report_archive_reserve(selected_configuration_index,interface_number,report_length,selected_configuration_index);
        record_offset = (unsigned short)(record_offset + 3U);
        if (reserved_payload != NULL) {
            memcpy(reserved_payload,(const void *)(report_list + record_offset),report_length);
            unsigned char *archive_bytes = archive->data;
            if ((unsigned int)reserved_payload >= (unsigned int)archive_bytes + 4U) {
                unsigned int current_used = archive->used;
                if ((unsigned int)reserved_payload <= (unsigned int)archive_bytes + current_used)
                    *(volatile unsigned char *)(reserved_payload - 4) = (unsigned char)selected_configuration_index;
            }
        }
        report_index = (unsigned char)(report_index + 1U);
        record_offset = (unsigned short)(record_offset + report_length);
    } while (report_index != report_count);
}

/* Return the first fatal or disallowed-degradation diagnostic in native order.
 * Read the live allow flag separately at each conditional gate. Accepted policy
 * clears imperfect before publishing degradation and checking missing reports.
 * Formatted failures share one 192-byte buffer; earlier state changes remain. */
static __attribute__((always_inline)) inline char *clone_build_acceptance(
    volatile unsigned char *imperfect,int *interface_count_out)
{
    if (CLONE_ENDPOINT_INDEX_EXCEEDED != 0)
        return "config has an endpoint index >6 (S3 OTG has only EP0..6)";
    if (CLONE_PACKET_SIZE_EXCEEDED != 0)
        return "config has an endpoint wMaxPacketSize >64 (FS/dwc2 limit)";
    if (CLONE_OUT_ENDPOINT_CONFLICT != 0)
        return "config has an unsupported OUT endpoint (duplicate/over-cap)";
    if (CLONE_BAD_CONFIGURATION_CHAIN != 0)
        return "config descriptor does not parse as a clean chain (truncated or bad bLength)";
    if (CLONE_SERVED_AUXILIARY->conflict != 0)
        return "non-HID interface has an unrelayable endpoint (control/duplicate/over-cap)";
    unsigned int allow_imperfect = IMPERFECT_FORWARDING_ALLOWED;
    unsigned int configurations_missing = CLONE_CONFIGURATIONS_MISSING;
    *imperfect = (unsigned char)(allow_imperfect ^ 1U);
    if (configurations_missing != 0 && IMPERFECT_FORWARDING_ALLOWED == 0) {
        unsigned int captured_configuration_count = CLONE_CONFIGURATION_COUNT;
        unsigned int declared_configuration_count = CLONE_DECLARED_CONFIGURATIONS;
        newlib_snprintf(CLONE_ERROR_BUFFER,192,
            "device declares %u configurations but only %u were captured",declared_configuration_count,captured_configuration_count);
        return CLONE_ERROR_BUFFER;
    }
    if (CLONE_SERVED_AUXILIARY->has_bulk != 0 && IMPERFECT_FORWARDING_ALLOWED == 0)
        return "vendor bulk endpoint (relays below native throughput)";
    if ((CLONE_HID_ISOCHRONOUS != 0 || CLONE_SERVED_AUXILIARY->has_isochronous != 0) &&
            IMPERFECT_FORWARDING_ALLOWED == 0)
        return "isochronous endpoint (presented but never fed)";
    if (CLONE_REPORT_CAPTURE_EXCEEDED != 0 && IMPERFECT_FORWARDING_ALLOWED == 0) {
        newlib_snprintf(CLONE_ERROR_BUFFER,192,
            "report descriptor larger than the %u-byte capture cap",2048U);
        return CLONE_ERROR_BUFFER;
    }
    if (CLONE_HIGH_SPEED != 0) {
        if (IMPERFECT_FORWARDING_ALLOWED == 0)
            return "high-speed device on a full/low-speed PHY";
        goto missing_after_capacity;
    }
    if (CLONE_OVER_CAPACITY != 0) {
        if (IMPERFECT_FORWARDING_ALLOWED == 0) {
            newlib_snprintf(CLONE_ERROR_BUFFER,192,
                "over-capacity device (more than %d IN endpoints live at once, or more than %d HID interfaces, in any configuration it offers)",4,6);
            return CLONE_ERROR_BUFFER;
        }
        goto missing_after_capacity;
    }
    if (CLONE_REPORT_MISSING != 0) {
        if (IMPERFECT_FORWARDING_ALLOWED == 0)
            return "a configuration this device offers has a HID interface whose report descriptor was never captured";
        goto accepted;
    }
    goto extra_endpoints;
missing_after_capacity:
    if (CLONE_REPORT_MISSING != 0)
        goto accepted;
extra_endpoints:
    {
        const volatile unsigned char *excess_endpoint_info = CLONE_EXCESS_ENDPOINT_INFO;
        if (excess_endpoint_info[0] != 0 && IMPERFECT_FORWARDING_ALLOWED == 0) {
            unsigned int endpoint_count = excess_endpoint_info[2];
            unsigned int interface_number = excess_endpoint_info[1];
            newlib_snprintf(CLONE_ERROR_BUFFER,192,
                "interface %u carries %u endpoint descriptors, more than it declares",
                interface_number,endpoint_count);
            return CLONE_ERROR_BUFFER;
        }
    }
accepted:
    *imperfect = 0;
    unsigned int degradation_flags = clone_degradation_status();
    int interface_count = USB_INTERFACE_COUNT;
    CLONE_DEGRADED = (unsigned char)degradation_flags;
    *interface_count_out = interface_count;
    if (interface_count > 0) {
        for (unsigned int interface_index = 0; interface_index < (unsigned int)interface_count; ++interface_index) {
            unsigned int report_descriptor_length = USB_INTERFACE_REPORT_LENGTHS[interface_index];
            if (report_descriptor_length == 0 && REPORT_BUFFER_ENABLED[interface_index] == 0) {
                unsigned int interface_number = REPORT_CAPTURE_INTERFACE_IDS[interface_index];
                newlib_snprintf(CLONE_ERROR_BUFFER,192,
                    "intf %u missing report-desc",interface_number);
                return CLONE_ERROR_BUFFER;
            }
        }
    }
    return NULL;
}

/* Combine numeric masks 0x01 (USB version/BOS), 0x02 (report length) and 0x04
 * (selected interrupt-IN packet capacity). Counts/archives remain unchecked.
 * Stop at the first matching archived report and first report subdescriptor;
 * malformed descriptor chains stop that scan without rolling back earlier bits. */
static __attribute__((always_inline)) inline unsigned char clone_build_problem_bits(
    int bos_present,int interface_count)
{
    unsigned int problem_flags = 0;
    if (CLONE_DEVICE_LENGTH >= 4U) {
        unsigned int bcd_usb = *(const volatile unsigned short *)(CLONE_DEVICE_BYTES + 2);
        problem_flags = bcd_usb > 0x200U && !bos_present;
    }
    unsigned int configuration_total_count = CLONE_CONFIGURATION_COUNT;
    if (configuration_total_count != 0) {
        unsigned int selected_configuration_index = CLONE_CONFIGURATION_INDEX;
        unsigned int archive_used = REPORT_ARCHIVE->used;
        const volatile unsigned char *archive = REPORT_ARCHIVE->data;
        unsigned char configuration_index = 0;
        do {
            unsigned int configuration_offset = CLONE_CONFIGURATION_OFFSETS_RW[configuration_index];
            unsigned int configuration_length = CLONE_CONFIGURATION_LENGTHS_RW[configuration_index];
            const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_BYTES + configuration_offset;
            if (configuration_length >= 2U) {
                unsigned int descriptor_offset = 0;
                unsigned int current_interface = 0;
                unsigned int mapped_interface_index = 0xffffffffU;
                do {
                    const volatile unsigned char *descriptor = configuration_bytes + descriptor_offset;
                    unsigned int descriptor_length = descriptor[0];
                    unsigned int descriptor_type = descriptor[1];
                    if (descriptor_length < 2U || descriptor_offset + descriptor_length > configuration_length)
                        break;
                    if (descriptor_type == 4 && descriptor_length >= 9U) {
                        current_interface = descriptor[2];
                        mapped_interface_index = 0xffffffffU;
                        if (selected_configuration_index == configuration_index && interface_count > 0) {
                            for (unsigned int interface_index = 0; interface_index < (unsigned int)interface_count; ++interface_index) {
                                if (REPORT_CAPTURE_INTERFACE_IDS[interface_index] == current_interface) {
                                    mapped_interface_index = interface_index;
                                    break;
                                }
                            }
                        }
                    } else if (descriptor_type == 0x21U && descriptor_length >= 9U) {
                        if (archive_used >= 4U) {
                            unsigned int record_offset = 0;
                            do {
                                const volatile unsigned char *archive_record = archive + record_offset;
                                unsigned int length_high = archive_record[3];
                                unsigned int length_low = archive_record[2];
                                unsigned int record_stride = (unsigned short)(((length_high << 8) | length_low) + 4U);
                                unsigned int record_end = record_offset + record_stride;
                                if (record_end > archive_used)
                                    break;
                                if (archive_record[0] == configuration_index && archive_record[1] == current_interface) {
                                    length_high = archive_record[3];
                                    length_low = archive_record[2];
                                    unsigned int report_length = (length_high << 8) | length_low;
                                    if (report_length != 0 && descriptor[1] == 0x21U) {
                                        unsigned int subdescriptor_count = descriptor[5];
                                        if (subdescriptor_count != 0) {
                                            unsigned int subdescriptor_offset = 0;
                                            do {
                                                if (subdescriptor_offset + 9U > descriptor_length)
                                                    break;
                                                if (descriptor[subdescriptor_offset + 6U] == 0x22U) {
                                                    unsigned int report_high = descriptor[subdescriptor_offset + 8U];
                                                    unsigned int report_low = descriptor[subdescriptor_offset + 7U];
                                                    if (report_length != ((report_high << 8) | report_low))
                                                        problem_flags |= 2U;
                                                    break;
                                                }
                                                subdescriptor_offset += 3U;
                                            } while (subdescriptor_offset != subdescriptor_count * 3U);
                                        }
                                    }
                                    break;
                                }
                                record_offset = (unsigned short)record_end;
                            } while (record_offset + 3U < archive_used);
                        }
                    } else if (descriptor_type == 5 && descriptor_length >= 7U && mapped_interface_index != 0xffffffffU &&
                            selected_configuration_index == configuration_index) {
                        unsigned int endpoint_address = descriptor[2];
                        if ((endpoint_address & 0x80U) != 0) {
                            unsigned int endpoint_attributes = descriptor[3];
                            if ((endpoint_attributes & 3U) == 3U) {
                                unsigned int length_high = descriptor[5];
                                unsigned int length_low = descriptor[4];
                                unsigned int report_length = CLONE_PRIMARY_REPORT_WIRE_LENGTH(mapped_interface_index);
                                if ((((length_high << 8) | length_low) & 0x7ffU) < report_length)
                                    problem_flags |= 4U;
                            }
                        }
                    }
                    descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
                } while (descriptor_offset + 1U < configuration_length);
            }
            configuration_index = (unsigned char)(configuration_index + 1U);
        } while (configuration_index != configuration_total_count);
    }
    return (unsigned char)problem_flags;
}

/* Native entry: 0x42030730. */
/* Original function-byte SHA-256:
 * 148f81d3bcfb542dba7b5d0cf36e331f1a244d37ca2ccd9e30c822bfafab7b57. */
/*
 * Build served descriptor state from a32-byte borrowed source. Cache initial
 * device length/pointer before clearing output BYTEs, copy without local size
 * admission, then reload source lengths for publication. Copy primary config;
 * append section11 only when nonnull/nonempty and the cached sum<=8192. After
 * that copy add fresh global/source lengths modulo16. Old tails remain.
 *
 * Tile at most four configuration records using bLength>=9,type2,total>=9 and
 * widened end<=copied total; require exact exhaustion. Publish captured count
 * after the scan, not during it. Failure restores primary total/count1/offset0/
 * length and marks truncation, retaining copied tails/other table entries.
 * Interval selector0 or total<2 gives result0. Otherwise preflight the complete
 * chain (one trailing byte allowed), then edit only nonzero IN interrupt HID
 * endpoints, comparing interval BYTE against the full selector WORD. Result is
 * wrapping16 edit count, or UINT_MAX on bad preflight; source BOS pointer is
 * sampled before MEMW/edited BYTE and output result WORD publication.
 *
 * Copy admitted BOS section7 length1..256; invalid/missing sections retain old
 * bytes. Nonzero patch mode snapshots each configuration's first4 bytes, applies
 * device/configuration/BOS destination-bounded records with unchecked pool source
 * offsets/live counts, then validates device first2, config first4 and BOS first
 * min(length,4) against their respective originals. Error returns retain writes.
 * Patch mode0 skips both patching and this protected-header validation.
 *
 * Select source configuration index clamped0, publish pointer/length, declared
 * count and missing-config flag; adjust device byte17 even for short copies.
 * Clear alternate table/pending/upload pointer. Import a valid counted report
 * list, preserving its16-bit end-check wrap, selected-config purge/compaction,
 * provisional allocation skips and guarded configuration-byte commits. Most
 * construction precedes optional rewrite mutex acquisition.
 *
 * Parse reports(copy1), refresh HID reports, give current mutex, then evaluate
 * fatal/conditional policy diagnostics in native order. Set imperfect to raw
 * allow XOR1 before soft failures; accepted policy clears it. Publish degradation
 * before checking missing report descriptions. Final problem BYTE uses mask0x01
 * for USB>2.00 without admitted BOS, mask0x02 for the first HID report-length
 * mismatch and mask0x04 for selected interrupt-IN packet capacity. Patch mode
 * forces degraded1 after publishing problems. Return NULL on acceptance, fixed
 * diagnostic or shared192-byte error buffer otherwise; problem bits alone allow.
 *
 * Inline phase utilities describe this single980-instruction native entry.
 * No rollback, source/null/overlap repair, external mutation protection, mutex
 * take-result enforcement or runtime timing/concurrency guarantee. Unchecked
 * counts can overrun snapshots/tables; zero-stride malformed archives can loop.
 * Parser/HID/formatter implementation reviews remain separate native entries.
 */
char *clone_build_descriptors(CloneDescriptorSource *descriptor_source,unsigned int interval_selector,
    int *interval_result,unsigned int patch_mode,unsigned char *imperfect,unsigned char *problem_bits)
{
    volatile CloneDescriptorSource *borrowed_source = descriptor_source;
    unsigned int device_length = borrowed_source->device_length;
    const unsigned char *device_bytes = borrowed_source->device;
    *(volatile unsigned char *)imperfect = 0;
    *(volatile unsigned char *)problem_bits = 0;
    memcpy(CLONE_DEVICE_BYTES,device_bytes,device_length);
    unsigned int published_device_length = borrowed_source->device_length;
    const unsigned char *configuration_source = borrowed_source->configuration;
    unsigned int configuration_length = borrowed_source->configuration_length;
    CLONE_DEVICE_LENGTH = (unsigned short)published_device_length;
    memcpy(CLONE_CONFIGURATION_BYTES,configuration_source,configuration_length);
    unsigned int configuration_total = borrowed_source->configuration_length;
    const unsigned char *additional_configurations = borrowed_source->additional_configurations;
    CLONE_CONFIGURATION_TOTAL = (unsigned short)configuration_total;
    if (additional_configurations != NULL) {
        unsigned int additional_configuration_length = borrowed_source->additional_configurations_length;
        if (additional_configuration_length != 0 && configuration_total + additional_configuration_length <= 8192U) {
            memcpy(CLONE_CONFIGURATION_BYTES + configuration_total,additional_configurations,additional_configuration_length);
            unsigned int published_configuration_total = CLONE_CONFIGURATION_TOTAL;
            unsigned int current_additional_length = borrowed_source->additional_configurations_length;
            configuration_total = (unsigned short)(published_configuration_total + current_additional_length);
            CLONE_CONFIGURATION_TOTAL = (unsigned short)configuration_total;
        }
    }
    CLONE_CONFIGURATION_TRUNCATED = 0;
    CLONE_CONFIGURATION_COUNT = 0;
    int configurations_tiled_exactly = 0;
    if (configuration_total >= 4U) {
        const volatile unsigned char *configuration_bytes = CLONE_CONFIGURATION_BYTES;
        unsigned int configuration_offset = 0;
        unsigned char captured_configuration_count = 0;
        for (unsigned int configuration_index = 0; configuration_index < 4U; ++configuration_index) {
            if (configuration_bytes[configuration_offset] < 9U || configuration_bytes[configuration_offset + 1U] != 2U)
                break;
            unsigned int total_length_high = configuration_bytes[configuration_offset + 3U];
            unsigned int total_length_low = configuration_bytes[configuration_offset + 2U];
            unsigned int total_length = (total_length_high << 8) | total_length_low;
            unsigned int configuration_end = configuration_offset + total_length;
            if (total_length < 9U || configuration_end > configuration_total)
                break;
            CLONE_CONFIGURATION_OFFSETS_RW[configuration_index] = (unsigned short)configuration_offset;
            configuration_offset = (unsigned short)configuration_end;
            CLONE_CONFIGURATION_LENGTHS_RW[configuration_index] = (unsigned short)total_length;
            captured_configuration_count = (unsigned char)(captured_configuration_count + 1U);
            if (configuration_offset + 3U >= configuration_total)
                break;
        }
        if (captured_configuration_count != 0) {
            CLONE_CONFIGURATION_COUNT = captured_configuration_count;
            configurations_tiled_exactly = configuration_offset == configuration_total;
        }
    }
    if (!configurations_tiled_exactly) {
        configuration_total = borrowed_source->configuration_length;
        CLONE_CONFIGURATION_TOTAL = (unsigned short)configuration_total;
        CLONE_CONFIGURATION_COUNT = 1;
        CLONE_CONFIGURATION_OFFSETS_RW[0] = 0;
        CLONE_CONFIGURATION_LENGTHS_RW[0] = (unsigned short)configuration_total;
        CLONE_CONFIGURATION_TRUNCATED = 1;
    }
    unsigned char interval_edited;
    unsigned int interval_changes = clone_build_intervals(configuration_total,interval_selector,&interval_edited);
    const unsigned char *bos_bytes = borrowed_source->bos;
    memw();
    CLONE_INTERVAL_EDITED_RW = interval_edited;
    *(volatile int *)interval_result = (int)interval_changes;
    int bos_present = 0;
    if (bos_bytes != NULL) {
        unsigned int bos_length = borrowed_source->bos_length;
        if ((unsigned short)(bos_length - 1U) < 256U) {
            memcpy(CLONE_BOS_BYTES,bos_bytes,bos_length);
            bos_present = 1;
        }
    }
    unsigned int configuration_total_count = CLONE_CONFIGURATION_COUNT;
    if (patch_mode != 0) {
        char *error = clone_build_apply_patches(borrowed_source,bos_present,&configuration_total_count);
        if (error != NULL)
            return error;
    }
    unsigned int selected_configuration_index = borrowed_source->configuration_index;
    if (selected_configuration_index >= configuration_total_count)
        selected_configuration_index = 0;
    unsigned int selected_offset = CLONE_CONFIGURATION_OFFSETS_RW[selected_configuration_index];
    CLONE_CONFIGURATION_INDEX = (unsigned char)selected_configuration_index;
    unsigned int selected_length = CLONE_CONFIGURATION_LENGTHS_RW[selected_configuration_index];
    CLONE_SELECTED_CONFIGURATION = CLONE_CONFIGURATION_BYTES + selected_offset;
    unsigned int captured_declared_count = *(const volatile unsigned char *)(CLONE_DEVICE_BYTES + 17);
    unsigned int current_device_length = borrowed_source->device_length;
    CLONE_SELECTED_LENGTH = (unsigned short)selected_length;
    unsigned int declared_configuration_count = current_device_length >= 18U ? captured_declared_count : 1U;
    CLONE_DECLARED_CONFIGURATIONS = (unsigned char)declared_configuration_count;
    CLONE_CONFIGURATIONS_MISSING = configuration_total_count < declared_configuration_count;
    if (configuration_total_count != captured_declared_count)
        *(volatile unsigned char *)(CLONE_DEVICE_BYTES + 17) = (unsigned char)configuration_total_count;
    memset(CLONE_ALTERNATE_SETTINGS,0,256);
    const unsigned char *report_list = borrowed_source->report_list;
    unsigned int report_list_length = borrowed_source->report_list_length;
    memw();
    CLONE_ALTERNATE_PENDING = 0;
    CLONE_REPORT_ASSEMBLY = NULL;
    selected_configuration_index = CLONE_CONFIGURATION_INDEX;
    clone_build_import_reports(report_list,report_list_length,selected_configuration_index);
    unsigned int truncated = CLONE_CONFIGURATION_TRUNCATED;
    RtosQueue *mutex = REWRITE_MUTEX;
    CLONE_BAD_CONFIGURATION_CHAIN = (unsigned char)truncated;
    if (mutex != NULL)
        xQueueSemaphoreTake(mutex,0xffffffffU);
    clone_parse_configuration_reports(1);
    hid_refresh_reports();
    mutex = REWRITE_MUTEX;
    if (mutex != NULL)
        xQueueGenericSend(mutex,NULL,0,0);
    int interface_count;
    char *error = clone_build_acceptance(imperfect,&interface_count);
    if (error != NULL)
        return error;
    unsigned char problem_flags = clone_build_problem_bits(bos_present,interface_count);
    *(volatile unsigned char *)problem_bits = problem_flags;
    if (patch_mode != 0)
        CLONE_DEGRADED = 1;
    return NULL;
}
