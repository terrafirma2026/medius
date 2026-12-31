/* Medius K4 v3.6.2 host capture. Recovered from the native instruction graph.
* Dead-control-flow removal was disabled to avoid Ghidra's failed structuring
* pass. The function below has ordinary C calls, locals, loops and data access.
* The packed local union preserves overlapping native scratch buffers.
* This editable reconstruction has not been certified byte-exact or exercised
* on hardware. The unmodified native firmware remains the byte-exact baseline.
*/
#include "capture_process.h"

#define DAT_3c046d38 (*( uint16_t *)(uintptr_t)0x3c046d38u)
#define DAT_3c046d40 (*( uint8_t *)(uintptr_t)0x3c046d40u)
#define DAT_3c046dc8 (*( uint8_t *)(uintptr_t)0x3c046dc8u)
#define DAT_3fcaf540 (*( int32_t volatile *)(uintptr_t)0x3fcaf540u)
#define DAT_3fcaf548 (*( int8_t volatile *)(uintptr_t)0x3fcaf548u)
#define _DAT_3fcaf548 (*( uint16_t volatile *)(uintptr_t)0x3fcaf548u)
#define DAT_3fcaf549 (*( uint8_t volatile *)(uintptr_t)0x3fcaf549u)
#define DAT_3fcaf54a (*( uint16_t volatile *)(uintptr_t)0x3fcaf54au)
#define DAT_3fcaf54c (*( int32_t volatile *)(uintptr_t)0x3fcaf54cu)
#define DAT_3fcaf554 (*( int8_t volatile *)(uintptr_t)0x3fcaf554u)
#define DAT_3fcaf555 (*( int8_t volatile *)(uintptr_t)0x3fcaf555u)
#define DAT_3fcaf556 (*( uint16_t volatile *)(uintptr_t)0x3fcaf556u)
#define DAT_3fcb3174 (*( int32_t volatile *)(uintptr_t)0x3fcb3174u)
#define DAT_3fcc36c4 (*( uint8_t * volatile *)(uintptr_t)0x3fcc36c4u)
#define DAT_3fcc36c8 (*( uint16_t volatile *)(uintptr_t)0x3fcc36c8u)
#define DAT_3fcc36ca (*( uint16_t volatile *)(uintptr_t)0x3fcc36cau)
#define _DAT_3fcc36cc (*( void * volatile *)(uintptr_t)0x3fcc36ccu)
#define DAT_3fcc36d0 (*( uint32_t * volatile *)(uintptr_t)0x3fcc36d0u)
#define DAT_3fcc36d4 (*( int32_t volatile *)(uintptr_t)0x3fcc36d4u)
#define DAT_3fcc36d8 (*( uint8_t * volatile *)(uintptr_t)0x3fcc36d8u)
#define DAT_3fcc372c (*( uint8_t volatile *)(uintptr_t)0x3fcc372cu)
#define DAT_3fcc3730 (*( uint32_t volatile *)(uintptr_t)0x3fcc3730u)
#define _DAT_3fcc3730 (*( uint64_t volatile *)(uintptr_t)0x3fcc3730u)
#define DAT_3fcc3734 (*( int32_t volatile *)(uintptr_t)0x3fcc3734u)
#define DAT_3fcc3740 (*( uint8_t volatile *)(uintptr_t)0x3fcc3740u)
#define DAT_3fcc3741 (*( uint8_t volatile *)(uintptr_t)0x3fcc3741u)
#define DAT_3fcc3742 (*( uint8_t volatile *)(uintptr_t)0x3fcc3742u)
#define DAT_3fcc3744 (*( uint32_t volatile *)(uintptr_t)0x3fcc3744u)
#define DAT_3fcc374c (*( uint32_t volatile *)(uintptr_t)0x3fcc374cu)
#define DAT_3fcc3778 (*( int32_t volatile *)(uintptr_t)0x3fcc3778u)
#define DAT_3fcc378b (*( int8_t volatile *)(uintptr_t)0x3fcc378bu)
#define DAT_3fcc378c (*( int32_t volatile *)(uintptr_t)0x3fcc378cu)
#define DAT_3fcc3790 (*( uint8_t volatile *)(uintptr_t)0x3fcc3790u)
#define DAT_3fcc37a4 (*( uint32_t volatile *)(uintptr_t)0x3fcc37a4u)
#define DAT_3fcc37c0 (*( int32_t volatile *)(uintptr_t)0x3fcc37c0u)
#define DAT_3fcc37c4 (*( int32_t volatile *)(uintptr_t)0x3fcc37c4u)
#define DAT_3fcc37c8 (*( uint16_t volatile *)(uintptr_t)0x3fcc37c8u)
#define DAT_3fcc37ca (*( int16_t volatile *)(uintptr_t)0x3fcc37cau)
#define DAT_3fcc37cc (*( uint8_t volatile *)(uintptr_t)0x3fcc37ccu)
#define DAT_3fcc37ce (*( int16_t volatile *)(uintptr_t)0x3fcc37ceu)
#define DAT_3fcc37d0 (*( int32_t volatile *)(uintptr_t)0x3fcc37d0u)
#define DAT_3fcc37d4 (*( int32_t volatile *)(uintptr_t)0x3fcc37d4u)
#define DAT_3fcc37d8 (*( uint8_t * volatile *)(uintptr_t)0x3fcc37d8u)
#define DAT_3fcc37dd (*( uint8_t volatile *)(uintptr_t)0x3fcc37ddu)
#define USB_GINTMSK_REG (*( uint32_t volatile *)(uintptr_t)0x60080018u)
#define USB_HFIR_REG (*( uint32_t volatile *)(uintptr_t)0x60080404u)

static void capture_store_request(void *slot, uint32_t word0, uint32_t word1)
{
    CaptureRequest *request = slot;
    memset(request, 0, sizeof *request);
    request->setup.request_type = (uint8_t)word0;
    request->setup.request = (uint8_t)(word0 >> 8);
    request->setup.value = (uint16_t)(word0 >> 16);
    request->setup.index = (uint16_t)word1;
    request->setup.length = (uint16_t)(word1 >> 16);
}

static int64_t capture_signed_words(uint32_t low, uint32_t high)
{
    return (int64_t)(((uint64_t)high << 32) | low);
}

/* Native entry: 0x42011160. Native body 11835 bytes. SHA-256
* f96ce81a9e02ea465de4244c19ee109fcaf51943c24c79626323cec55620ae7c.
* Port fields, descriptor scans and archive limits follow native checks.
* The deadline is retained as two words to preserve the native call boundary.
*/
uint32_t capture_process_entries(uint8_t *port, uint8_t mode,
    const uint8_t *configuration, uint16_t configuration_length,
    const uint8_t *descriptor_records, uint16_t descriptor_records_length,
    int16_t include_bos, uint8_t probe_configuration_header,
    uint16_t interface_skip_mask, uint8_t *archive, uint16_t archive_capacity,
    uint16_t *archive_length, uint32_t deadline_low, int32_t deadline_high)
{
    /* Ghidra frame offsets relative to incoming SP, starting at -0x490. */
    union {
        struct __attribute__((packed)) {
            uint8_t pad_1_uStack_48c[4];
            uint32_t uStack_48c;
            uint32_t uStack_488;
            uint8_t *pbStack_484;
            uint32_t result;
            void *request_statistics;
            uint8_t *pbStack_478;
            uint32_t uStack_474;
            uint32_t request_count;
            uint8_t pad_1_iStack_468[4];
            int iStack_468;
            uint32_t uStack_464;
            uint32_t uStack_460;
            int iStack_45c;
            uint8_t pad_1_pvStack_43c[28];
            void *capture_records;
            uint8_t pad_1_uStack_434[4];
            uint64_t uStack_434;
            uint8_t pad_1_uStack_40c[32];
            uint32_t uStack_40c;
            uint32_t uStack_408;
            uint32_t uStack_404;
            uint8_t pad_1_auStack_3d8[40];
            uint8_t auStack_3d8[4];
            uint32_t capture_timing[6] __attribute__((aligned(4)));
            uint32_t statistics_or_duration_word;
            int iStack_3b8;
            int aiStack_3b4[2];
            uint8_t secondary_archive_header[108];
            uint16_t auStack_340[2];
            uint32_t histogram_scratch[128] __attribute__((aligned(4)));
            uint32_t uStack_13c;
            uint32_t uStack_138;
            uint8_t interface_order[64];
            uint8_t request_order[112];
            uint8_t pad_3_local_24[96];
            int saved_stack_guard;
        };
        struct __attribute__((packed)) {
            uint8_t pad_2_iStack_3c4[204];
            int iStack_3c4;
            short sStack_3c0;
            uint8_t uStack_3be;
            uint8_t pad_2_local_03bc[1];
            uint8_t duration_scratch[128];
            uint8_t pad_2_uStack_240[252];
            uint32_t uStack_240 __attribute__((aligned(4)));
            uint32_t sort_word;
            uint8_t pad_3_bStack_a5[403];
            uint8_t bStack_a5;
            uint32_t setup_word0;
            uint32_t setup_word1;
        };
        struct __attribute__((packed)) {
            uint8_t pad_3_local_023c[596];
            uint8_t duration_values[256];
            uint8_t pad_3_local_00a4[152];
            uint8_t setup_and_sort_scratch[64];
        };
    } __attribute__((aligned(8))) frame;
    _Static_assert(offsetof(__typeof__(frame), uStack_240) == 0x250, "native scratch word offset");
    _Static_assert(offsetof(__typeof__(frame), capture_timing) == 0xbc, "native timing scratch offset");
    _Static_assert(offsetof(__typeof__(frame), duration_scratch) == 0xd4, "native duration scratch offset");
    _Static_assert(offsetof(__typeof__(frame), histogram_scratch) == 0x154, "native histogram scratch offset");
    _Static_assert(offsetof(__typeof__(frame), duration_values) == 0x254, "native duration values offset");
    _Static_assert(offsetof(__typeof__(frame), request_order) == 0x39c, "native request order offset");
    _Static_assert(offsetof(__typeof__(frame), setup_word0) == 0x3ec, "native SETUP scratch offset");
    _Static_assert(offsetof(__typeof__(frame), saved_stack_guard) == 0x46c, "native guard offset");
    bool statistics_on_heap;
    uint8_t bVar2;
    uint8_t uVar3;
    uint8_t bVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    bool bVar7;
    bool bVar8;
    bool bVar9;
    int64_t lVar10;
    uint64_t uVar11;
    int8_t cVar12;
    uint8_t bVar13;
    int8_t cVar14;
    uint16_t uVar15;
    uint8_t *requests;
    uint8_t *histograms;
    uint32_t uVar16;
    int iVar17;
    uint16_t *puVar18;
    int iVar19;
    int *piVar20;
    int iVar21;
    uint32_t uVar22;
    void *pvVar23;
    uint8_t bVar24;
    int8_t *pcVar25;
    uint8_t *pbVar26;
    int iVar27;
    uint32_t *puVar28;
    uint32_t uVar29;
    uint32_t uVar30;
    uint32_t uVar31;
    int8_t *pcVar32;
    uint32_t *puVar33;
    short sVar34;
    uint32_t uVar35;
    uint32_t uVar36;
    uint16_t *puVar37;
    uint32_t *puVar38;
    uint8_t bVar39;
    uint32_t uVar40;
    uint16_t *puVar41;
    uint32_t uVar42;
    uint32_t uVar43;
    uint8_t *pbVar44;
    uint32_t uVar45;
    uint32_t uVar46;
    uint16_t uVar47;
    int iVar48;
    uint32_t uVar49;
    uint32_t uVar50;
    uint32_t uVar51;
    uint32_t *puVar52;
    uint32_t uVar53;
    int iVar54;
    uint16_t uVar55;
    int iVar56;
    uint32_t uVar57;
    int64_t lVar58;
    int64_t lVar59;
    int64_t lVar60;
    int64_t lVar61;

    memw();
    memw();
    frame.saved_stack_guard = DAT_3fcb3174;
    DAT_3fcc372c = 0;
    uVar50 = (uint32_t)archive_capacity;
    uVar40 = (uint32_t)mode;
    configuration_length = configuration_length & 0xffff;
    descriptor_records_length = descriptor_records_length & 0xffff;
    if (port == 0) {
    LAB_42013ee8:
        frame.result = 1;
        goto LAB_42013eec;
    }
    if (*(int *)(port + 0x54) == 0) {
        goto LAB_42013ee8;
    }
    if (configuration_length < 9) {
        goto LAB_42013ee8;
    }
    if (uVar50 < *archive_length) {
        goto LAB_42013ee8;
    }
    requests = (uint8_t *)heap_caps_calloc(0x50,0x10,4);

    histograms = (uint8_t *)heap_caps_calloc(2,0x100,4);
    if (requests != (uint8_t *)0x0) {
    }
    if (histograms != (uint8_t *)0x0) {
    }
    if (requests == (uint8_t *)0x0 || histograms == (uint8_t *)0x0) {
        free(requests);
        free(histograms);
        goto LAB_42013ee8;
    }
    cVar14 = *(int8_t *)(port + 2);
    puVar18 = &DAT_3c046d38;
    uVar22 = 0;
    do {
        uVar16 = uVar22;
        uVar47 = *puVar18;

        frame.setup_word0 = 0x1000680;
        frame.setup_word1 = (uint32_t)uVar47 << 0x10;

        capture_store_request(requests + uVar16 * 0x10,frame.setup_word0,frame.setup_word1);
        puVar18 = puVar18 + 1;
        uVar22 = uVar16 + 1 & 0xff;
    } while (puVar18 != (uint16_t *)&DAT_3c046d40);
    uVar35 = (uint32_t)*(uint16_t *)(configuration + 2);
    uVar35 = (uVar35 < configuration_length) * uVar35 + (uVar35 >= configuration_length) * configuration_length;
    if (probe_configuration_header != '\0') {
        uVar22 = uVar16 + 2 & 0xff;

        frame.setup_word0 = 0x2000680;
        frame.setup_word1 = 0x90000;

        capture_store_request(requests + (uVar16 + 1 & 0xff) * 0x10,frame.setup_word0,frame.setup_word1);
    }
    if (9 < uVar35) {
        iVar19 = uVar22 * 0x10;

        frame.setup_word0 = 0x2000680;
        frame.setup_word1 = uVar35 * 0x10000;
        uVar22 = uVar22 + 1 & 0xff;

        capture_store_request(requests + iVar19,frame.setup_word0,frame.setup_word1);
    }

    frame.setup_word0 = 0x2000680;
    frame.setup_word1 = 0xff0000;

    capture_store_request(requests + uVar22 * 0x10,frame.setup_word0,frame.setup_word1);

    frame.setup_word0 = 0x3000680;
    frame.setup_word1 = 0x20000;

    capture_store_request(requests + (uVar22 + 1 & 0xff) * 0x10,frame.setup_word0,frame.setup_word1);
    frame.request_count = uVar22 + 3 & 0xff;

    frame.setup_word0 = 0x3000680;
    frame.setup_word1 = 0xff0000;

    capture_store_request(requests + (uVar22 + 2 & 0xff) * 0x10,frame.setup_word0,frame.setup_word1);
    if (descriptor_records_length < 5) {
    }
    else {
        uVar16 = 5;
        uVar22 = 0;
        while (uVar53 = *(uint8_t *)(descriptor_records + uVar22 + 4) + uVar16, uVar53 <= descriptor_records_length) {
            pcVar25 = (int8_t *)(descriptor_records + uVar22);
            cVar12 = *pcVar25;
            if (pcVar25[3] == '\0') {
                if (cVar12 == -0x12) {
                }
                if (cVar12 == '\0') {
                }
                if (cVar12 != '\0' && cVar12 != -0x12) {
                    if (frame.request_count < 0x50) {
                        uVar15 = *(uint16_t *)(pcVar25 + 1);
                        uVar22 = frame.request_count + 1 & 0xff;

                        frame.setup_word0 = 0x03000680u | ((uint32_t)(uint8_t)cVar12 << 16);
                        frame.setup_word1 = (((uint32_t)((uint16_t)(2)) << 16) | (uint16_t)(uVar15));

                        capture_store_request(requests + frame.request_count * 0x10,frame.setup_word0,frame.setup_word1);
                        if (uVar22 == 0x50) {
                            frame.request_count = 0x50;
                        }
                        else {
                            frame.request_count = frame.request_count + 2 & 0xff;

                            frame.setup_word0 = 0x03000680u | ((uint32_t)(uint8_t)cVar12 << 16);
                            frame.setup_word1 = (((uint32_t)((uint16_t)(0xff)) << 16) | (uint16_t)(uVar15));

                            capture_store_request(requests + uVar22 * 0x10,frame.setup_word0,frame.setup_word1);
                        }
                    }
                }
            }
            uVar16 = uVar53 + 5;
            if (descriptor_records_length < uVar16) goto LAB_420115a9;
            uVar22 = uVar53;
        }
    LAB_420115a9:
    }
    if (frame.request_count < 0x50) {
        uVar22 = frame.request_count + 1 & 0xff;

        frame.setup_word0 = 0x6000680;
        frame.setup_word1 = 0xa0000;

        capture_store_request(requests + frame.request_count * 0x10,frame.setup_word0,frame.setup_word1);
        if (include_bos != 0) {
            if (uVar22 != 0x50) {

                frame.setup_word0 = 0xf000680;
                frame.setup_word1 = 0x50000;

                capture_store_request(requests + uVar22 * 0x10,frame.setup_word0,frame.setup_word1);
                frame.request_count = frame.request_count + 2 & 0xff;
                goto LAB_4201164a;
            }
        LAB_4201169e:
            frame.request_count = uVar22;
            goto LAB_420116a0;
        }
        frame.request_count = uVar22;
    LAB_4201164a:
        if (frame.request_count == 0x50) {
            goto LAB_420116a0;
        }
        uVar22 = frame.request_count + 1 & 0xff;

        frame.setup_word0 = 0x80;
        frame.setup_word1 = 0x20000;

        capture_store_request(requests + frame.request_count * 0x10,frame.setup_word0,frame.setup_word1);
        if (uVar22 == 0x50) goto LAB_4201169e;

        frame.setup_word0 = 0x880;
        frame.setup_word1 = 0x10000;

        capture_store_request(requests + uVar22 * 0x10,frame.setup_word0,frame.setup_word1);
        uVar22 = frame.request_count + 2 & 0xff;
        if (uVar40 != 0) {
            if (cVar14 < '\x01') {
            LAB_420116f4:
                frame.request_count = uVar22;
            }
            else {
                if (uVar22 == 0x50) goto LAB_420116f4;
                frame.request_count = frame.request_count + 3 & 0xff;

                frame.setup_word0 = 0x500u | ((uint32_t)(uint8_t)cVar14 << 16);
                frame.setup_word1 = 0;

                capture_store_request(requests + uVar22 * 0x10,frame.setup_word0,frame.setup_word1);
            }
            goto LAB_42011ef0;
        }
        if (uVar22 == 0x50) {
            frame.request_count = uVar22;
            goto LAB_4201176c;
        }
        frame.request_count = frame.request_count + 3 & 0xff;

        frame.setup_word0 = 0x82;
        frame.setup_word1 = 0x20000;

        capture_store_request(requests + uVar22 * 0x10,frame.setup_word0,frame.setup_word1);
        if (1 < uVar35) {
            goto LAB_42011b74;
        }
        if ((*(uint8_t *)(configuration + 7) & 0x20) != 0) {
            if (frame.request_count == 0x50) {
                goto LAB_42011ef0;
            }
            uVar22 = 0;
            frame.uStack_48c = 0;
            frame.uStack_488 = 0;
            frame.pbStack_478 = (uint8_t *)0x0;
            goto LAB_42011bed;
        }
        goto LAB_42011e8e;
    }
LAB_420116a0:
    if (uVar40 == 0) {
    LAB_4201176c:
        if (uVar35 < 2) {
            goto LAB_42011ef0;
        }
    LAB_42011b74:
        uVar16 = 0;
        frame.pbStack_478 = (uint8_t *)0x0;
        bVar4 = 0;
        frame.uStack_48c = 0;
        bVar13 = 0;
        frame.uStack_488 = 0;
        bVar24 = 0xff;
        bVar39 = 0;
        uVar22 = 0;
        uVar53 = 1;
        do {
            pbVar44 = (uint8_t *)(configuration + uVar16);
            uVar36 = (uint32_t)*pbVar44;
            if (uVar36 == 0) break;
            uVar16 = uVar36 + uVar16;
            if (uVar35 < uVar16) {
                break;
            }
            cVar14 = *(int8_t *)(configuration + uVar53);
            if (cVar14 == '\x04') {
                if (uVar36 < 9) goto LAB_420118e4;
                bVar13 = pbVar44[5];
                bVar39 = pbVar44[3];
                bVar4 = pbVar44[6];
                bVar24 = pbVar44[2];
                if ((bVar39 != 0) || (0x1f < uVar22)) goto LAB_42011bae;
                frame.interface_order[uVar22] = bVar24;
                uVar22 = uVar22 + 1 & 0xff;
                if (frame.request_count < 0x50) {
                    uVar53 = frame.request_count + 1 & 0xff;

                    frame.uStack_13c = 0x81;
                    frame.uStack_138 = (uint16_t)bVar24 | ((uint32_t)(uint16_t)(2) << 16);

                    capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
                    if ((bVar24 < 0x10) && (((uint32_t)interface_skip_mask & 1U << (bVar24 & 0x1f)) != 0)) {
                        bVar39 = 0;
                        frame.request_count = uVar53;
                    }
                    else {
                        if (uVar53 == 0x50) {
                            goto LAB_42011bac;
                        }
                        frame.request_count = frame.request_count + 2 & 0xff;

                        frame.uStack_13c = 0xa81;
                        frame.uStack_138 = (uint16_t)bVar24 | ((uint32_t)(uint16_t)(1) << 16);

                        capture_store_request(requests + uVar53 * 0x10,frame.uStack_13c,frame.uStack_138);
                        bVar39 = 0;
                    }
                    goto LAB_42011bae;
                }
                uVar53 = frame.request_count;
                if (bVar24 < 0x10) {
                    if (((uint32_t)interface_skip_mask & 1U << (bVar24 & 0x1f)) != 0) {
                        goto LAB_42011bae;
                    }
                }
            LAB_42011bac:
                bVar39 = 0;
                frame.request_count = uVar53;
            }
            else {
            LAB_420118e4:
                if (cVar14 == '\x05') {
                    if (uVar36 < 7) {
                        goto LAB_42011990;
                    }
                    if ((bVar39 == 0) && (bVar24 != 0xff)) {
                        if (frame.uStack_488 < 0x20) {
                            bVar2 = pbVar44[2];
                            frame.request_order[frame.uStack_488] = bVar2;
                            frame.uStack_488 = frame.uStack_488 + 1 & 0xff;
                            if (frame.request_count < 0x50) {

                                frame.uStack_13c = 0x82;
                                frame.uStack_138 = (uint16_t)bVar2 | ((uint32_t)(uint16_t)(2) << 16);

                                capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
                                frame.request_count = frame.request_count + 1 & 0xff;
                            }
                        }
                    }
                }
                else {
                LAB_42011990:
                    if (((cVar14 == '!') && (uVar36 >= 9)) && (bVar39 == 0)) {
                        if (bVar13 == 3) {
                            if (bVar24 == 0xff) {
                            }
                            else {
                                sVar34 = *(short *)(pbVar44 + 7);
                                if (frame.request_count < 0x50) {
                                    uVar53 = frame.request_count + 1 & 0xff;

                                    frame.uStack_13c = 0x21000681;
                                    frame.uStack_138 = (uint16_t)bVar24 | ((uint32_t)(uint16_t)(9) << 16);

                                    capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
                                    if (sVar34 == 0) {
                                    }
                                    else {
                                        if (uVar53 == 0x50) {
                                            goto LAB_42011a33;
                                        }
                                        iVar19 = uVar53 * 0x10;
                                        uVar53 = frame.request_count + 2 & 0xff;

                                        frame.uStack_13c = 0x22000681;
                                        frame.uStack_138 = (uint16_t)bVar24 | ((uint32_t)(uint16_t)(sVar34) << 16);

                                        capture_store_request(requests + iVar19,frame.uStack_13c,frame.uStack_138);
                                    }
                                    if (uVar53 == 0x50) goto LAB_42011a88;
                                    frame.request_count = uVar53 + 1 & 0xff;

                                    frame.uStack_13c = 0x2a1;
                                    frame.uStack_138 = (uint16_t)bVar24 | ((uint32_t)(uint16_t)(1) << 16);

                                    capture_store_request(requests + uVar53 * 0x10,frame.uStack_13c,frame.uStack_138);
                                    if (frame.request_count == 0x50) goto LAB_42011add;
                                    iVar19 = frame.request_count * 0x10;
                                    frame.request_count = uVar53 + 2 & 0xff;

                                    frame.uStack_13c = 0x3a1;
                                    frame.uStack_138 = (uint16_t)bVar24 | ((uint32_t)(uint16_t)(1) << 16);

                                    capture_store_request(requests + iVar19,frame.uStack_13c,frame.uStack_138);
                                }
                                else {
                                    uVar53 = frame.request_count;
                                    if (sVar34 != 0) {
                                    LAB_42011a33:
                                    }
                                LAB_42011a88:
                                    frame.request_count = uVar53;
                                LAB_42011add:
                                }
                                if (frame.uStack_48c < 0x20) {
                                    if (bVar4 == 1) {
                                        if (frame.uStack_48c < 8) {
                                            frame.pbStack_478 = (uint8_t *)((uint32_t)frame.pbStack_478 |
                                                1U << 0x20 - (0x20 - (frame.uStack_48c & 0x1f)) & 0xff);
                                        }
                                    }
                                    frame.request_order[frame.uStack_48c + 0x50] = bVar24;
                                    bVar13 = 3;
                                    bVar39 = 0;
                                    frame.uStack_48c = frame.uStack_48c + 1 & 0xff;
                                    goto LAB_42011bae;
                                }
                            }
                            bVar13 = 3;
                            uVar53 = frame.request_count;
                            goto LAB_42011bac;
                        }
                    }
                }
            }
        LAB_42011bae:
            uVar53 = uVar16 + 1;
        } while (uVar53 < uVar35);
        if ((*(uint8_t *)(configuration + 7) & 0x20) == 0) {
        LAB_42011cd5:
            if (uVar22 != 0) {
            LAB_42011c39:
                pbVar44 = frame.interface_order;
                uVar16 = 0;
                do {
                    if (0x4f < frame.request_count) {
                        goto LAB_42011c59;
                    }
                    bVar13 = *pbVar44;

                    frame.uStack_13c = 0xb01;
                    frame.uStack_138 = (uint32_t)bVar13;

                    capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
                    uVar16 = uVar16 + 1 & 0xff;
                    frame.request_count = frame.request_count + 1 & 0xff;
                    pbVar44 = pbVar44 + 1;
                } while (uVar16 < uVar22);
                goto LAB_42011cd0;
            }
            goto LAB_42011cd8;
        }
        if (frame.request_count < 0x50) {
        LAB_42011bed:
            iVar19 = frame.request_count * 0x10;
            frame.request_count = frame.request_count + 1 & 0xff;

            frame.uStack_13c = 0x10100;
            frame.uStack_138 = 0;

            capture_store_request(requests + iVar19,frame.uStack_13c,frame.uStack_138);
            goto LAB_42011cd5;
        }
        if (uVar22 != 0) goto LAB_42011c39;
        if (frame.uStack_488 != 0) goto LAB_42011cdd;
        if (frame.uStack_48c == 0) {
            goto LAB_42011ef0;
        }
        goto LAB_42011d75;
    }
    goto LAB_42011ef0;
    while (uVar16 = uVar16 + 2 & 0xff, uVar16 < uVar22) {
    LAB_42011c59:
        if (uVar22 <= (uVar16 + 1 & 0xff)) goto LAB_42011cd0;
    }
LAB_42011cd0:
LAB_42011cd8:
    if (frame.uStack_488 != 0) {
    LAB_42011cdd:
        pbVar26 = frame.request_order;
        pbVar44 = pbVar26 + frame.uStack_488;
        do {
            if (0x4f < frame.request_count) {
                goto LAB_42011d0c;
            }
            bVar13 = *pbVar26;

            frame.uStack_13c = 0x102;
            frame.uStack_138 = (uint32_t)bVar13;

            capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
            pbVar26 = pbVar26 + 1;
            frame.request_count = frame.request_count + 1 & 0xff;
        } while (pbVar44 != pbVar26);
        goto LAB_42011d6e;
    }
    goto LAB_42011d70;
    while (pbVar26 = pbVar26 + 2, pbVar44 != pbVar26) {
    LAB_42011d0c:
        if (pbVar26 + 1 == pbVar44) goto LAB_42011d6e;
    }
LAB_42011d6e:
LAB_42011d70:
    if (frame.uStack_48c != 0) {
    LAB_42011d75:
        uVar22 = 0;
        while (frame.request_count < 0x50) {
            bVar13 = frame.request_order[uVar22 + 0x50];

            frame.uStack_13c = 0xa21;
            frame.uStack_138 = (uint32_t)bVar13;

            capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
            uVar16 = frame.request_count + 1 & 0xff;
            if (((uVar22 & 0xff) < 8) && (((uint32_t)frame.pbStack_478 & 1U << ((uint8_t)uVar22 & 0x1f)) != 0)) {
                if (uVar16 == 0x50) {
                    uVar22 = uVar22 + 1;
                    if (uVar22 != frame.uStack_48c) {
                        frame.request_count = uVar16;
                        goto LAB_42011dab;
                    }
                    frame.request_count = uVar16;
                    goto LAB_42011ef0;
                }
                frame.request_count = frame.request_count + 2 & 0xff;

                frame.uStack_13c = 0x10b21;
                frame.uStack_138 = (uint32_t)bVar13;

                capture_store_request(requests + uVar16 * 0x10,frame.uStack_13c,frame.uStack_138);
            }
            else {
                frame.request_count = uVar16;
            }
            uVar22 = uVar22 + 1;
            if (frame.uStack_48c == uVar22) {
                goto LAB_42011e8e;
            }
        }
        while( true ) {
            if ((uVar22 & 0xff) < 8) {
            }
            else {
                uVar22 = uVar22 + 1;
                if (uVar22 == frame.uStack_48c) {
                    goto LAB_42011ef0;
                }
            LAB_42011dab:
            }
            uVar22 = uVar22 + 1;
            if (uVar22 == frame.uStack_48c) break;
        }
    }
LAB_42011e8e:
    if (frame.request_count < 0x50) {
        uVar3 = *(uint8_t *)(configuration + 5);

        frame.uStack_13c = (uint32_t)(((uint32_t)((uint8_t)(uVar3)) << 16) | (uint16_t)(0x900));
        frame.uStack_138 = 0;

        capture_store_request(requests + frame.request_count * 0x10,frame.uStack_13c,frame.uStack_138);
        frame.request_count = frame.request_count + 1 & 0xff;
    }
LAB_42011ef0:
    /* Reserve per-request storage; use available archive space before allocating it. */
    frame.request_statistics = (void *)((uint32_t)(archive + *archive_length + 3) & 0xfffffffc);
    statistics_on_heap = archive + uVar50 < (uint8_t *)(frame.request_count * 0x78 + (int)frame.request_statistics);
    if (statistics_on_heap) {

        frame.request_statistics = (void *)heap_caps_calloc(frame.request_count * 2,0x3c,4);
    }
    else {

        memset(frame.request_statistics,0,frame.request_count * 0x78);
    }

    uVar22 = heap_caps_get_free_size(8);

    uVar16 = heap_caps_get_largest_free_block(8);
    uVar35 = ((uint32_t)(uVar22 < 0x1000) * 0x1000 + (uVar22 >= 0x1000) * uVar22) - 0x1000;
    uVar35 = ((uVar35 < uVar16) * uVar35 + (uVar35 >= uVar16) * uVar16) / (frame.request_count * 0xe);
    if (frame.request_statistics != (void *)0x0 && 7 < uVar35) {
        uVar35 = (uVar35 < 0x20) * uVar35 + (uint32_t)(uVar35 >= 0x20) * 0x20;

        frame.capture_records = (void *)heap_caps_malloc(frame.request_count * 0xe * (uVar35 & 0xffff),8);
        if (frame.capture_records == (void *)0x0) goto LAB_42011f7c;
        bVar13 = *(uint8_t *)(port + 0xe);
        DAT_3fcc37cc = *(uint8_t *)(*(int *)(port + 0x54) + 4);
        DAT_3fcc37ce = 8;
        if (bVar13 != 0) {
            DAT_3fcc37ce = (uint16_t)(bVar13 < 0x40) * (uint16_t)bVar13 + (uint16_t)(bVar13 >= 0x40) * 0x40;
        }
        cVar14 = *(int8_t *)(port + 3);
        puVar33 = frame.capture_timing;
        iVar19 = 5;
        while( true ) {
            *puVar33 = 0;
            puVar33 = puVar33 + 1;
            if (iVar19 == 0) break;
            iVar19 = iVar19 + -1;
        }

        DAT_3fcc37d8 = port;
        frame.capture_timing[3] = ets_get_cpu_frequency();
        memw();
        uVar22 = USB_HFIR_REG;
        iVar19 = 10;
        if (cVar14 != '\x01') {
            iVar19 = 0;
        }
        frame.iStack_3c4 = (uVar22 & 0xffff) + 1;
        frame.sStack_3c0 = DAT_3fcc37ce;

        frame.uStack_3be = cVar14 == '\x01';
        memcpy(frame.capture_timing,&DAT_3c046dc8 + iVar19,10);

        DAT_3fcc37d4 = dwc2_host_open_periodic((uint32_t)DAT_3fcc37cc,sub_4037a364,(void *)0x0);
        if (DAT_3fcc37d4 < 0) {
            frame.result = 1;
            goto LAB_42013ebc;
        }

        DAT_3fcc37d0 = dwc2_host_open_periodic((uint32_t)DAT_3fcc37cc,sub_4037a364,(void *)0x0);

        DAT_3fcc37a4 = ets_get_cpu_frequency();
        memw();
        DAT_3fcc37c8 = 0;
        memw();
        DAT_3fcc37ca = 0;
        memw();
        DAT_3fcc3790 = 0;
        puVar41 = (uint16_t *)&DAT_3fcc36ca;
        iVar19 = 0x30;
        while( true ) {
            *puVar41 = 0;
            puVar41 = puVar41 + 1;
            if (iVar19 == 0) break;
            iVar19 = iVar19 + -1;
        }
        DAT_3fcc36c8 = (uint16_t)frame.request_count | (short)uVar35 * 0x100;
        DAT_3fcc36d0 = frame.capture_timing;
        bVar13 = 0;
        uVar22 = frame.request_count - 1 & 0xff;
        pbVar44 = requests + 6;
        uVar16 = 0;
        while( true ) {
            if (*pbVar44 != 0 || pbVar44[1] != 0) {
                frame.request_order[uVar16] = bVar13;
                uVar16 = uVar16 + 1 & 0xff;
            }
            bVar13 = bVar13 + 1;
            pbVar44 = pbVar44 + 0x10;
            if (uVar22 == 0) break;
            uVar22 = uVar22 - 1;
        }
        bVar13 = 0;
        uVar22 = frame.request_count - 1 & 0xff;
        uVar35 = 0;
        pbVar44 = requests;
        while( true ) {
            if ((pbVar44[6] == 0 && pbVar44[7] == 0) &&
                (((*pbVar44 & 0x7f) != 0 || ((pbVar44[1] - 5 & 0xfb) != 0)))) {
                frame.request_order[uVar35 + uVar16] = bVar13;
                uVar35 = uVar35 + 1 & 0xff;
            }
            bVar13 = bVar13 + 1;
            pbVar44 = pbVar44 + 0x10;
            if (uVar22 == 0) break;
            uVar22 = uVar22 - 1;
        }
        bVar13 = 0;
        uVar22 = frame.request_count - 1 & 0xff;
        uVar53 = 0;
        pbVar44 = requests;
        while( true ) {
            if (((pbVar44[6] == 0 && pbVar44[7] == 0) && ((*pbVar44 & 0x7f) == 0)) &&
                ((pbVar44[1] - 5 & 0xfb) == 0)) {
                frame.request_order[uVar53 + uVar35 + uVar16] = bVar13;
                uVar53 = uVar53 + 1 & 0xff;
            }
            bVar13 = bVar13 + 1;
            pbVar44 = pbVar44 + 0x10;
            if (uVar22 == 0) break;
            uVar22 = uVar22 - 1;
        }
        DAT_3fcc36c4 = requests;
        _DAT_3fcc36cc = frame.capture_records;
        DAT_3fcc36d8 = histograms;
        if (uVar40 == 0) {

            iVar19 = sub_4200e824(configuration,configuration_length);
            if (iVar19 == 0) {
                iVar19 = 1;
                frame.uStack_404 = 1;
            }
            else {
                iVar19 = 2;
                frame.uStack_404 = 2;
            }
            if (cVar14 == '\x01') {
                bVar13 = 0;
            }
            else {
                uVar22 = (uint32_t)*(uint16_t *)(configuration + 2);
                uVar42 = 1;
                uVar22 = (uVar22 < configuration_length) * uVar22 + (uVar22 >= configuration_length) * configuration_length;
                uVar36 = 0;
                if (uVar22 < 2) {
                    bVar13 = 1;
                }
                else {
                    while( true ) {
                        pbVar44 = (uint8_t *)(configuration + uVar36);
                        uVar30 = (uint32_t)*pbVar44;
                        if (uVar30 == 0) break;
                        uVar36 = uVar30 + uVar36;
                        if (uVar22 < uVar36) goto LAB_4201223e;
                        if (((*(int8_t *)(configuration + uVar42) == '\x05') && (6 < uVar30)) &&
                            (bVar39 = pbVar44[3], bVar13 = bVar39 & 1, (bVar39 & 1) == 0)) {
                            goto LAB_4201225b;
                        }
                        uVar42 = uVar36 + 1;
                        if (uVar22 <= uVar42) goto LAB_4201223e;
                    }
                LAB_4201223e:
                    bVar13 = 1;
                }
            }
        }
        else {
            iVar19 = 1;
            frame.uStack_404 = 1;
            bVar13 = 0;
        }
    LAB_4201225b:
        /* Schedule the capture phases within the supplied deadline. */

        lVar58 = esp_timer_get_time();

        lVar59 = (capture_signed_words(deadline_low - (uint32_t)lVar58, (deadline_high - (int)((uint64_t)lVar58 >> 0x20)) -
            (uint32_t)(deadline_low < (uint32_t)lVar58)) / capture_signed_words(0xffffffec, 0xffffffff));
        if (iVar19 != 2) {
        }
        frame.pbStack_478 = (uint8_t *)0x0;
        lVar10 = 0;
        bVar8 = false;
        do {
            frame.uStack_408 = (uint32_t)((uint64_t)lVar10 >> 0x20);
            frame.uStack_40c = (uint32_t)lVar10;

            lVar60 = (capture_signed_words(frame.uStack_40c, frame.uStack_408) / capture_signed_words(frame.uStack_404, 0));
            lVar10 = ((lVar59 + (((uint64_t)((uint32_t)(deadline_high)) << 32) | (uint32_t)(deadline_low))) - lVar58) + lVar10;
            uVar36 = (uint32_t)(lVar58 + lVar60);
            iVar54 = (int)((uint64_t)(lVar58 + lVar60) >> 0x20);

            lVar61 = (capture_signed_words((int)lVar10, (int)((uint64_t)lVar10 >> 0x20)) / capture_signed_words(frame.uStack_404, 0));
            uVar11 = lVar61 - lVar60;
            iVar17 = (int)(uVar11 >> 0x20);
            iVar48 = (int)uVar11;
            uVar22 = iVar17 >> 0x1f;
            if (bVar13 == 0) {
            LAB_420123ec:
                uVar45 = iVar48 * 0x41;
                uVar30 = iVar17 * 0x41 + (int)((uVar11 & 0xffffffff) * 0x41 >> 0x20);
                uVar42 = (((uint32_t)(iVar48 * 0x41000) >> 0xc) +
                    ((uint32_t)((((uint64_t)((uint32_t)(uVar30)) << 32) | (uint32_t)(uVar45)) >> 0x14) & 0xfffff) + (uVar30 >> 8 & 0xfffff) +
                    (uVar30 >> 0x1c) + ((int)uVar30 >> 0x1f & 0x21U)) % 0x19 +
                ((int)uVar30 >> 0x1f & 0xffffffe8U);
                uVar51 = uVar45 - uVar42;
                uVar30 = ((uVar30 - ((int)uVar42 >> 0x1f)) - (uint32_t)(uVar45 < uVar42)) * -0x3d70a3d7 +
                uVar51 * -0x70a3d70b + (int)((uint64_t)uVar51 * 0xc28f5c29 >> 0x20);
                uVar42 = (int)uVar30 >> 0x1f & 3;
                uVar45 = -uVar22 + iVar48;
                uVar51 = uVar42 + uVar51 * -0x3d70a3d7;
                bVar8 = uVar45 < -uVar22;
                uVar42 = (uint32_t)(uVar51 < uVar42);
            }
            else {
                if (DAT_3fcc37d0 < 0) goto LAB_420123ec;
                uVar42 = (uVar22 & 3) + iVar48;
                iVar21 = iVar17 + (uint32_t)(uVar42 < (uVar22 & 3));
                uVar42 = (uint32_t)((((uint64_t)((uint32_t)(iVar21)) << 32) | (uint32_t)(uVar42)) >> 2);
                uVar30 = uVar42 + uVar36;
                iVar21 = (iVar21 >> 2) + iVar54 + (uint32_t)(uVar30 < uVar42);
                iVar27 = 0xc0;
                do {

                    lVar60 = esp_timer_get_time();
                    iVar56 = (int)((uint64_t)lVar60 >> 0x20);
                    if (iVar56 < iVar21) {
                    }
                    else {
                        if (iVar21 != iVar56) {
                            break;
                        }
                        if (uVar30 <= (uint32_t)lVar60) {
                            break;
                        }
                    }

                    lVar60 = esp_timer_get_time();
                    uVar42 = (int)((uint64_t)lVar60 >> 0x20) - DAT_3fcc3734;
                    uVar45 = (uint32_t)((uint32_t)lVar60 < DAT_3fcc3730);
                    if ((0 < (int)(uVar42 - uVar45)) ||
                        ((uVar42 == uVar45 && (19999 < (uint32_t)lVar60 - DAT_3fcc3730)))) {

                        vTaskDelay(1);

                        _DAT_3fcc3730 = esp_timer_get_time();
                    }

                    uVar42 = esp_random();

                    cVar12 = sub_4200f44c(&DAT_3c046d40,uVar42 % (DAT_3fcc37a4 * 0x28 + 1),&DAT_3c046d40);
                    DAT_3fcc36d4 = DAT_3fcc36d4 + 1;
                    if (cVar12 == '\0') {
                        memw();
                        if (DAT_3fcc378b != '\0') {
                            memw();
                            memw();
                            memw();
                            if (DAT_3fcc37a4 != 0) {
                                if (DAT_3fcc37dd == 0) {
                                }
                                if (DAT_3fcc37dd != 0 && DAT_3fcc37a4 != 0) {
                                    if (DAT_3fcaf549 == '\x01') {
                                        if ((-1 < DAT_3fcc3778 - DAT_3fcc378c) && (-1 < DAT_3fcaf540 - DAT_3fcc3778)) {
                                            if (DAT_3fcc37a4 * 0x19 < (uint32_t)(DAT_3fcaf540 - DAT_3fcc3778)) {
                                            }
                                            else {
                                                cVar12 = DAT_3fcaf548;
                                                if ((DAT_3fcaf548 == -0xc) || (DAT_3fcaf548 == '\0')) {
                                                    uVar42 = (uint32_t)((DAT_3fcc3778 - DAT_3fcc378c) * 2) / DAT_3fcc37a4;
                                                    pbVar44 = DAT_3fcc36d8 + (int)frame.pbStack_478 * 0x100;
                                                    pbVar26 = pbVar44 + (uVar42 < 0x7f) * uVar42 +
                                                    (uint32_t)(uVar42 >= 0x7f) * 0x7f;
                                                    bVar39 = *pbVar26;
                                                    if (bVar39 == 0xff) {
                                                        iVar56 = 0x7f;
                                                        while( true ) {
                                                            *pbVar44 = *pbVar44 >> 1;
                                                            pbVar44[0x80] = pbVar44[0x80] >> 1;
                                                            pbVar44 = pbVar44 + 1;
                                                            if (iVar56 == 0) break;
                                                            iVar56 = iVar56 + -1;
                                                        }
                                                        bVar39 = *pbVar26;
                                                    }
                                                    *pbVar26 = bVar39 + 1;
                                                    if (cVar12 == -0xc) {
                                                        pbVar26[0x80] = pbVar26[0x80] + 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    else if (cVar12 == '\x01') {

                        iVar56 = sub_4200f6d4(frame.auStack_3d8);
                        if (iVar56 == 0) {
                            if (!bVar8) {
                                goto LAB_42012daa;
                            }
                            if (DAT_3fcc3742 == 0) goto LAB_42012daa;
                            uVar22 = 0;
                            goto LAB_42012bc1;
                        }
                    }
                    iVar27 = iVar27 + -1;
                } while (iVar27 != 0);
                uVar45 = iVar48 * 0x41;
                uVar30 = iVar17 * 0x41 + (int)((uVar11 & 0xffffffff) * 0x41 >> 0x20);
                uVar42 = (((uint32_t)(iVar48 * 0x41000) >> 0xc) +
                    ((uint32_t)((((uint64_t)((uint32_t)(uVar30)) << 32) | (uint32_t)(uVar45)) >> 0x14) & 0xfffff) + (uVar30 >> 8 & 0xfffff) +
                    (uVar30 >> 0x1c) + ((int)uVar30 >> 0x1f & 0x21U)) % 0x19 +
                ((int)uVar30 >> 0x1f & 0xffffffe8U);
                uVar51 = uVar45 - uVar42;
                uVar42 = ((uVar30 - ((int)uVar42 >> 0x1f)) - (uint32_t)(uVar45 < uVar42)) * -0x3d70a3d7 +
                uVar51 * -0x70a3d70b + (int)((uint64_t)uVar51 * 0xc28f5c29 >> 0x20);
                uVar30 = (int)uVar42 >> 0x1f & 3;
                uVar45 = -uVar22 + iVar48;
                uVar51 = uVar30 + uVar51 * -0x3d70a3d7;
                bVar8 = uVar45 < -uVar22;
                uVar30 = (uint32_t)(uVar51 < uVar30);
            }
            uVar22 = (uint32_t)((((uint64_t)((uint32_t)(iVar17 + (uint32_t)bVar8)) << 32) | (uint32_t)(uVar45)) >> 1);
            uVar45 = (uint32_t)((((uint64_t)((uint32_t)(uVar42 + uVar30)) << 32) | (uint32_t)(uVar51)) >> 2);
            uVar51 = uVar45 + uVar36;
            uVar43 = uVar22 + uVar36;

            iVar17 = sub_42010970(frame.request_order,uVar16,(uint32_t)((uint8_t)(DAT_3fcc36c8 >> 8)),(uint32_t)frame.pbStack_478,0,uVar36,
                uVar43,((int)(iVar17 + (uint32_t)bVar8) >> 1) + iVar54 +
                (uint32_t)(uVar43 < uVar22));
            if (iVar17 == 0) {
            }
            else {
                uVar22 = (uint32_t)((uint8_t)(DAT_3fcc36c8 >> 8));

                uVar36 = sub_42010970(frame.request_order + uVar16,uVar35,
                    (uVar22 < 0xc) * uVar22 + (uint32_t)(uVar22 >= 0xc) * 0xc,
                    (uint32_t)frame.pbStack_478,0,uVar36,uVar51,
                    ((int)(uVar42 + uVar30) >> 2) + iVar54 + (uint32_t)(uVar51 < uVar45));
                if (uVar36 != 0) {
                    iVar17 = (int)((uint64_t)(lVar58 + lVar61) >> 0x20);
                    if ((uint8_t)DAT_3fcc36c8 == '\0') {
                    }
                    else {
                        pvVar23 = (void *)((int)frame.pbStack_478 * 0x3c + (int)frame.request_statistics);
                        uVar22 = 0;
                        do {

                            memset(pvVar23,0,0x3c);
                            pbVar44 = DAT_3fcc36c4 + (uVar22 & 0xffff) * 0x10;
                            if (((pbVar44[10] == 0) && (3 < pbVar44[(int)frame.pbStack_478 + 0xb])) &&
                                (((*pbVar44 & 0x7f) != 0 || ((pbVar44[1] - 5 & 0xfb) != 0)))) {

                                uVar15 = sub_4200e958(uVar22,(uintptr_t)frame.pbStack_478,2);
                                *(uint16_t *)((int)pvVar23 + 0x18) = uVar15;
                                if ((pbVar44[8] & 4) != 0) {

                                    uVar15 = sub_4200e958(uVar22,(uintptr_t)frame.pbStack_478,5);
                                    *(uint16_t *)((int)pvVar23 + 0x36) = uVar15;
                                }
                            }
                            uVar22 = uVar22 + 1;
                            pvVar23 = (void *)((int)pvVar23 + 0x78);
                        } while ((uVar22 & 0xff) < (uint32_t)(uint8_t)DAT_3fcc36c8);
                    }
                    uVar42 = 0;
                LAB_42012b89:

                    lVar60 = esp_timer_get_time();
                    iVar48 = (int)((uint64_t)lVar60 >> 0x20);
                    if (iVar48 < iVar17) {
                    LAB_420127bc:

                        lVar60 = esp_timer_get_time();
                        uVar30 = (int)((uint64_t)lVar60 >> 0x20) - DAT_3fcc3734;
                        uVar22 = (uint32_t)((uint32_t)lVar60 < DAT_3fcc3730);
                        if ((0 < (int)(uVar30 - uVar22)) ||
                            ((uVar30 == uVar22 && (19999 < (uint32_t)lVar60 - DAT_3fcc3730)))) {

                            vTaskDelay(1);

                            _DAT_3fcc3730 = esp_timer_get_time();
                        }
                        uVar30 = (uint32_t)(uint8_t)DAT_3fcc36c8;
                        uVar22 = uVar42 / uVar30;
                        uVar45 = uVar22 & 0xff;
                        if (0x17 < uVar45) {
                            goto LAB_42013f08;
                        }
                        uVar51 = uVar42 % uVar30;
                        iVar48 = uVar51 * 2 + (int)frame.pbStack_478;
                        bVar8 = uVar45 == 8;
                        if (bVar8) {
                        }
                        bVar7 = uVar51 == 0;
                        if (bVar7) {
                        }
                        if (bVar8 && bVar7) {
                            if (uVar30 != 0) {
                                uVar45 = 0;
                                pvVar23 = (void *)((int)frame.pbStack_478 * 0x3c + (int)frame.request_statistics);
                                do {
                                    piVar20 = (int *)frame.duration_scratch;
                                    frame.statistics_or_duration_word = (uintptr_t)pvVar23;
                                    frame.iStack_3b8 = (int)pvVar23 + 0x1e;
                                    do {
                                        iVar54 = *piVar20;
                                        if (*(short *)(iVar54 + 0x18) != 0) {

                                            uVar43 = sub_4200eb30((const uint8_t *)(uintptr_t)iVar54,uVar45,8,(uint16_t *)frame.duration_values,(uint8_t *)frame.histogram_scratch);
                                            if (uVar43 != 0) {
                                                uVar29 = (uVar43 & 0xffff) * 2 - 2 >> 1;
                                                puVar28 = frame.histogram_scratch;
                                                puVar18 = (uint16_t *)frame.duration_values;
                                                uVar43 = 0;
                                                uVar46 = 0xffff;
                                                bVar9 = false;
                                                while( true ) {
                                                    uVar31 = (uint32_t)*puVar18;
                                                    if ((int8_t)*puVar28 == '\0') {
                                                        if (uVar43 <= uVar31) {
                                                            uVar43 = uVar31;
                                                            bVar9 = bVar8 && bVar7;
                                                        }
                                                    }
                                                    else {
                                                        uVar46 = (uVar31 < uVar46) * uVar31 + (uVar31 >= uVar46) * uVar46;
                                                    }
                                                    puVar28 = (uint32_t *)((int)puVar28 + 1);
                                                    puVar18 = puVar18 + 1;
                                                    if (uVar29 == 0) break;
                                                    uVar29 = uVar29 - 1;
                                                }
                                                if ((uVar46 != 0xffff) && (!(bool)(bVar9 ^ 1))) {
                                                    uVar29 = (uVar46 < uVar43) * uVar46 + (uVar46 >= uVar43) * uVar43;
                                                    *(uint16_t *)(iVar54 + 0x1a) =
                                                    (uint16_t)(uVar29 < 4) * 4 + (uint16_t)(uVar29 >= 4) * (short)uVar29 + -3
                                                    ;
                                                    *(uint16_t *)(iVar54 + 0x1c) =
                                                    (uint16_t)(uVar46 < uVar43) * (short)uVar43 +
                                                    (uint16_t)(uVar46 >= uVar43) * (short)uVar46 + 3;
                                                    goto LAB_42012873;
                                                }
                                            }
                                            *(uint16_t *)(iVar54 + 0x1c) = 0;
                                            *(uint16_t *)(iVar54 + 0x1a) = 0;
                                        }
                                    LAB_42012873:
                                        piVar20 = piVar20 + 1;
                                    } while (frame.aiStack_3b4 != piVar20);
                                    uVar45 = uVar45 + 1;
                                    pvVar23 = (void *)((int)pvVar23 + 0x78);
                                    if (uVar30 == uVar45) goto LAB_4201292c;
                                } while( true );
                            }
                            goto LAB_42013fe0;
                        }
                        uVar30 = (uint32_t)*(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x18);
                        pbVar44 = DAT_3fcc36c4 + uVar51 * 0x10;
                        if (uVar30 != 0) {
                            if (uVar45 < 8) {
                                uVar47 = *(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x36);
                                uVar43 = (uint32_t)uVar47;
                                if (uVar43 == 0) {
                                    if (pbVar44[10] == 0) {
                                        bVar7 = true;
                                        DAT_3fcc37ca = (short)((uVar51 - (uVar22 & 0xff) & 7) * uVar30 >> 3) + 1;
                                        memw();
                                        bVar8 = false;
                                        DAT_3fcc37c8 = uVar47;
                                        goto LAB_42012a09;
                                    }
                                }
                                else {
                                    if (pbVar44[10] == 0) {
                                        uVar45 = uVar51 - (uVar22 & 0xff);
                                        bVar7 = true;
                                        DAT_3fcc37ca = (short)(uVar30 * (uVar45 & 7) >> 3) + 1;
                                        memw();
                                        goto LAB_420129dd;
                                    }
                                }
                                goto LAB_42012b87;
                            }
                            goto LAB_42012960;
                        }
                        uVar43 = (uint32_t)*(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x36);
                        if (uVar43 != 0) {
                            if (7 < uVar45) {
                                goto LAB_42013f58;
                            }
                            if (pbVar44[10] != 0) {
                                goto LAB_42012b87;
                            }
                            uVar45 = uVar51 - (uVar22 & 0xff);
                            memw();
                            DAT_3fcc37ca = 0;
                            bVar7 = false;
                        LAB_420129dd:
                            bVar8 = true;
                            DAT_3fcc37c8 = (short)(uVar43 * (uVar45 & 7) >> 3) + 1;
                            goto LAB_42012a09;
                        }
                        goto LAB_42012b87;
                    }
                    if (iVar17 == iVar48) {
                        if ((uint32_t)lVar60 < (uint32_t)(lVar58 + lVar61)) {
                            goto LAB_420127bc;
                        }
                    }
                LAB_42013f08:
                    uVar22 = uVar36;
                    goto LAB_42012bab;
                }
            }
            uVar22 = 0;
        LAB_42012bab:
            if (frame.pbStack_478 == (uint8_t *)0x1) {
                if (DAT_3fcc3742 == 0) goto LAB_42012da5;
            LAB_42012bc1:
                memw();
                DAT_3fcc3741 = 0;

                host_set_sof_interrupt(DAT_3fcc3740);

                vTaskDelay(2);
                if (DAT_3fcc3742 == 0) goto LAB_42012bea;
                uVar36 = 0;
                piVar20 = (int *)&DAT_3fcc3744;
                frame.pbStack_478 = (uint8_t *)&DAT_3fcc3744;
                goto LAB_42012c04;
            }
            if ((iVar19 != 2) || (uVar22 == 0)) {
                goto LAB_42012da5;
            }

            uVar22 = sub_4200e824(configuration,configuration_length);
            DAT_3fcc3742 = 0;
            if (uVar22 == 0) {
                goto LAB_4201232d;
            }
            piVar20 = (int *)&DAT_3fcc3744;
            do {

                iVar17 = dwc2_host_open_periodic((uint32_t)DAT_3fcc37cc,sub_4037a1e0,piVar20);
                if (iVar17 < 0) break;
                DAT_3fcc3742 = DAT_3fcc3742 + 1;
                *piVar20 = iVar17;
                piVar20 = piVar20 + 3;
            } while ((int *)&DAT_3fcc3744 + (uVar22 & 0xffff) * 3 != piVar20);
            if (DAT_3fcc3742 == 0) goto LAB_4201232d;
            memw();
            uVar22 = USB_GINTMSK_REG;
            DAT_3fcc3740 = (uint8_t)(uVar22 >> 3) & 1;
            memw();
            DAT_3fcc3741 = 1;

            host_set_sof_interrupt(1);

            vTaskDelay(0x10);
            bVar8 = true;
            frame.pbStack_478 = (uint8_t *)0x1;
        } while (DAT_3fcc3742 != 0);
    LAB_4201232d:
        uVar22 = 0;
    LAB_42012daf:
        uVar36 = (uint32_t)((uint8_t)(DAT_3fcc36c8 >> 8));

        frame.result = sub_42010970(frame.request_order + uVar16 + uVar35,uVar53,
            (uVar36 < 0xc) * uVar36 + (uint32_t)(uVar36 >= 0xc) * 0xc,0,1,uVar22,
            deadline_low,deadline_high);
    LAB_42012ddf:
        /* Reduce the captured rows before constructing archive entries. */
        uVar16 = (uint32_t)((uint8_t)(DAT_3fcc36c8 >> 8));
        uVar35 = 0;
        pbVar44 = requests + 8;
        do {

            bVar13 = sub_4200f794(frame.capture_records,uVar16,uVar35,pbVar44 + 3);
            uVar35 = uVar35 + 1;
            *pbVar44 = bVar13 | *pbVar44;
            pbVar44 = pbVar44 + 0x10;
        } while (frame.request_count != uVar35);
        if (uVar16 == 0) {
        }
        bVar8 = uVar16 != 0;
        pbVar44 = requests + 0xd;
        uVar35 = 0;
        iVar19 = 0;
        frame.uStack_48c = 0xff;
        do {
            pbVar26 = pbVar44 + -2;
            iVar17 = iVar19;
            do {
                uVar53 = (uint32_t)*pbVar26;
                if (uVar53 != 0) {
                    if (bVar8) {
                        iVar54 = (uVar16 < uVar53) * uVar16 + (uVar16 >= uVar53) * uVar53;
                        pvVar23 = (void *)((int)frame.capture_records + iVar17 * 7);
                        iVar48 = 1;
                        if (iVar54 != 0) {
                            iVar48 = (iVar54 - 1U & 0xff) + 1;
                        }
                        while( true ) {
                            iVar48 = iVar48 + -1;
                            uVar53 = (uint32_t)*(uint8_t *)((int)pvVar23 + 2);
                            pvVar23 = (void *)((int)pvVar23 + 7);
                            frame.uStack_48c = (uVar53 < frame.uStack_48c) * uVar53 + (uVar53 >= frame.uStack_48c) * frame.uStack_48c;
                            if (iVar48 == 0) break;
                        }
                    }
                }
                pbVar26 = pbVar26 + 1;
                iVar17 = iVar17 + uVar16;
            } while (pbVar44 != pbVar26);
            uVar35 = uVar35 + 2;
            iVar19 = iVar19 + uVar16 * 2;
            pbVar44 = pbVar44 + 0x10;
        } while (frame.request_count * 2 != uVar35);
        if ((int8_t)frame.uStack_48c < '\0') {
            uVar53 = 0x800000;
            uVar35 = 0;
            if (frame.uStack_48c != 0x80) {
                uVar36 = (-(frame.uStack_48c - 0x80) ^ 0xffffffff) & 0xff;
                while( true ) {
                    frame.uStack_48c = uVar35 * 0x112b9 + (int)((uint64_t)uVar53 * 0x112b9 >> 0x20);
                    uVar53 = (uint32_t)((((uint64_t)((uint32_t)(frame.uStack_48c)) << 32) | (uint32_t)(uVar53 * 0x112b9)) >> 0x10);
                    uVar35 = frame.uStack_48c >> 0x10;
                    if (uVar36 == 0) break;
                    uVar36 = uVar36 - 1;
                }
            }
        }
        if (uVar16 < 0x21) {
            if (cVar14 != '\x01') {
                bVar7 = false;
                frame.uStack_474 = 0;
                frame.uStack_464 = 0;
            LAB_42013386:
                frame.uStack_460 = 0;
                frame.iStack_45c = 0;
                frame.pbStack_478 = requests + 8;
            LAB_42012eec:

                lVar58 = esp_timer_get_time();
                uVar35 = (int)((uint64_t)lVar58 >> 0x20) - DAT_3fcc3734;
                uVar53 = (uint32_t)((uint32_t)lVar58 < DAT_3fcc3730);
                if ((0 < (int)(uVar35 - uVar53)) ||
                    ((uVar35 == uVar53 && (19999 < (uint32_t)lVar58 - DAT_3fcc3730)))) {

                    vTaskDelay(1);

                    _DAT_3fcc3730 = esp_timer_get_time();
                }
                pbVar44 = frame.pbStack_478 + 3;
                uVar35 = 0;
                iVar19 = frame.iStack_45c;
            LAB_42013008:
                if (*pbVar44 != 0) {
                    if (bVar8) {
                        pbVar26 = (uint8_t *)((int)frame.capture_records + iVar19 * 7);
                        uVar53 = 0;
                        do {
                            bVar13 = *pbVar26;
                            frame.interface_order[uVar35] = bVar13;
                            uVar36 = (uint32_t)pbVar26[2];
                            if ((int8_t)(uintptr_t)pbVar26[2] < '\0') {
                                if (uVar36 == 0x80) {
                                    uVar42 = 0x80;
                                }
                                else {
                                    uVar45 = (-(uVar36 - 0x80) ^ 0xffffffff) & 0xff;
                                    uVar30 = 0x800000;
                                    uVar36 = 0;
                                    while( true ) {
                                        uVar42 = uVar36 * 0x112b9 + (int)((uint64_t)uVar30 * 0x112b9 >> 0x20);
                                        uVar30 = (uint32_t)((((uint64_t)((uint32_t)(uVar42)) << 32) | (uint32_t)(uVar30 * 0x112b9)) >> 0x10);
                                        uVar36 = uVar42 >> 0x10;
                                        if (uVar45 == 0) break;
                                        uVar45 = uVar45 - 1;
                                    }
                                }
                                uVar36 = (uint32_t)pbVar26[6] * 4;
                                if (uVar36 < (uint32_t)bVar13 * 4) {
                                    uVar36 = uVar36 + 1000;
                                }
                                uVar36 = uVar36 + (uint32_t)bVar13 * -4;
                                if (uVar36 + 500 < uVar42) {
                                    uVar36 = (((uVar42 + 499) - uVar36) / 1000) * 1000 + uVar36;
                                }
                                uVar15 = 0xffff;
                                if (uVar36 < 0x10000) goto LAB_42012fd7;
                            }
                            else {
                            LAB_42012fd7:
                                uVar15 = (uint16_t)uVar36;
                            }
                            *(uint16_t *)((int)frame.aiStack_3b4 + uVar35 * 2 + -8) = uVar15;
                            uVar36 = (uint32_t)*pbVar44;
                            uVar53 = uVar53 + 1 & 0xff;
                            uVar35 = uVar35 + 1 & 0xff;
                            pbVar26 = pbVar26 + 7;
                            if ((uVar36 < uVar16) * uVar36 + (uVar36 >= uVar16) * uVar16 <= uVar53)
                            goto LAB_42012ffb;
                        } while( true );
                    }
                }
                goto LAB_42013001;
            }
        }
    LAB_42013404:
        uVar16 = 0;
        if ((uint8_t)DAT_3fcc36c8 == '\0') {
        }
        else {
            do {
                if ((DAT_3fcc36c4[uVar16 * 0x10 + 8] & 0x60) == 0) {
                    pvVar23 = (void *)(uVar16 * 0x78 + (int)frame.request_statistics);
                    iVar19 = 0;
                    do {

                        sub_4200ec00(pvVar23,uVar16,iVar19,2,8);
                        if ((DAT_3fcc36c4[uVar16 * 0x10 + 8] & 4) != 0) {

                            sub_4200ec00((uint8_t *)pvVar23 + 0x1e,uVar16,iVar19,5,0);
                        }
                        pvVar23 = (void *)((int)pvVar23 + 0x3c);
                        bVar8 = iVar19 != 1;
                        iVar19 = 1;
                    } while (bVar8);
                }
                uVar16 = uVar16 + 1;
            } while ((uVar16 & 0xff) < (uint32_t)(uint8_t)DAT_3fcc36c8);
        }
        if (frame.result == 0) {
            DAT_3fcc372c = 0;
        }
        else {

            cVar14 = sub_4200f44c((void *)0x0,0,&DAT_3c046d40);
            bVar8 = cVar14 != '\x01';
            if (bVar8) {
            }
            frame.result = (uint32_t)bVar8;
            DAT_3fcc372c = (uint8_t)uVar22 & bVar8;
        }

        dwc2_host_close_periodic((uint32_t)DAT_3fcc37cc,DAT_3fcc37d4);
        if (-1 < DAT_3fcc37d0) {

            dwc2_host_close_periodic((uint32_t)DAT_3fcc37cc,DAT_3fcc37d0);
        }
        frame.uStack_488 = (uint32_t)*archive_length;
        if (uVar50 < 0x21) {
        LAB_42013a3c:
            if (frame.uStack_488 < 7) {
            }
            else if (uVar40 < 2) {
                if (frame.uStack_48c < 0x80) {
                    uVar36 = frame.uStack_48c;
                }
                else {
                    uVar16 = 0x80;
                    uVar22 = 0x80;
                    while( true ) {
                        uVar36 = uVar22 + 1 & 0xff;
                        uVar53 = 0x800000;
                        uVar35 = 0;
                        iVar19 = (uVar36 + 0x7f & 0xff) + 1;
                        do {
                            uVar42 = uVar35 * 0x112b9 + (int)((uint64_t)uVar53 * 0x112b9 >> 0x20);
                            uVar53 = (uint32_t)((((uint64_t)((uint32_t)(uVar42)) << 32) | (uint32_t)(uVar53 * 0x112b9)) >> 0x10);
                            uVar35 = uVar42 >> 0x10;
                            iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                        if (frame.uStack_48c < uVar42) break;
                        if (uVar36 == 0xff) goto LAB_42013af0;
                        uVar53 = uVar22 + 0x80 & 0xff;
                        uVar35 = 0x800000;
                        uVar22 = 0;
                        while( true ) {
                            uVar16 = uVar22 * 0x112b9 + (int)((uint64_t)uVar35 * 0x112b9 >> 0x20);
                            uVar35 = (uint32_t)((((uint64_t)((uint32_t)(uVar16)) << 32) | (uint32_t)(uVar35 * 0x112b9)) >> 0x10);
                            uVar22 = uVar16 >> 0x10;
                            if (uVar53 == 0) break;
                            uVar53 = uVar53 - 1;
                        }
                        uVar22 = uVar36;
                    }
                    if ((-1 < (int)(frame.uStack_48c - uVar16)) && ((frame.uStack_48c - uVar16) * 2 < uVar42 - uVar16)) {
                        uVar36 = uVar22;
                    }
                }
            LAB_42013af0:
                archive[uVar40 + 4] = (int8_t)uVar36;
            }
        }
        else {
            uVar22 = uVar50 - 0x20 & 0xffff;
            if (uVar22 < 7) {
                goto LAB_42013a3c;
            }
            uVar16 = (uint32_t)((uint8_t)(DAT_3fcc36c8 >> 8));
            if (uVar22 < frame.uStack_488 || 0x20 < uVar16) goto LAB_42013a3c;
            if (frame.uStack_488 == 0) {
                archive[5] = -1;
                archive[4] = -1;
                *archive = '\x06';
                archive[3] = '\0';
                archive[2] = '\0';
                archive[1] = '\0';
                archive[6] = '\0';
                *archive_length = 7;
                frame.uStack_488 = 7;
            LAB_420134b8:
                uVar35 = (frame.request_count < 0x80) * frame.request_count + (uint32_t)(frame.request_count >= 0x80) * 0x80;
                uVar53 = uVar35 & 0xff;
                frame.pbStack_484 = (uint8_t *)frame.duration_values;
                uVar35 = (uVar35 & 0xff) * 0x10 - 0x10 >> 4;
                iVar19 = 0;
                cVar14 = '\0';
                if ((archive[1] & 0x80u) == 0) {
                    cVar14 = -0x80 - archive[1];
                }
                puVar28 = frame.histogram_scratch;
                pbVar44 = frame.pbStack_484;
                pbVar26 = requests;
                while( true ) {
                    pbVar44[0] = 0;
                    pbVar44[1] = 0;
                    *(uint8_t *)puVar28 = 0;
                    uVar30 = (uint32_t)pbVar26[0xb];
                    uVar15 = *(uint16_t *)(pbVar26 + 0xb);
                    uVar42 = (uint32_t)pbVar26[0xc];
                    uVar36 = uVar30 + uVar42;
                    if (((3 < uVar36) &&
                        (uVar45 = (uVar30 < uVar42) * uVar42 + (uVar30 >= uVar42) * uVar30, uVar45 <= uVar16))
                        && (cVar14 != '\0')) {
                        if (uVar42 != 0) {
                        }
                        if (uVar30 != 0) {
                        }
                        cVar14 = cVar14 + -1;
                        uVar51 = (uint32_t)pbVar26[8];
                        if ((uVar45 <= uVar16 && (uVar42 == 0 || uVar30 == 0)) || ((pbVar26[8] & 0x10) == 0)) {
                            uVar36 = uVar36 & 0xff;
                            uVar15 = (uint16_t)uVar36;
                            uVar51 = uVar51 & 0xffffffef;
                        }
                        else {
                            *(uint8_t *)puVar28 = 1;
                        }
                        iVar17 = 2;
                        if ((uVar51 & 8) == 0) {
                            iVar17 = 1;
                        }
                        *(uint16_t *)pbVar44 = uVar15;
                        iVar19 = (iVar17 + (uVar51 >> 5 & 1) + (uVar51 >> 1 & 1) + (uVar51 & 1) +
                            (uVar51 >> 2 & 1) + (uVar51 >> 6 & 1)) * uVar36 + iVar19 + 0xf;
                    }
                    pbVar44 = pbVar44 + 2;
                    puVar28 = (uint32_t *)((int)puVar28 + 1);
                    pbVar26 = pbVar26 + 0x10;
                    if (uVar35 == 0) break;
                    uVar35 = uVar35 - 1;
                }
                if (uVar22 < iVar19 + frame.uStack_488) {
                    do {
                        iVar48 = 0;
                        uVar36 = 0;
                        uVar35 = 8;
                        uVar42 = 0;
                        iVar17 = (uVar53 - 1 & 0xff) + 1;
                        pbVar44 = frame.pbStack_484;
                        do {
                            uVar30 = (uint32_t)*pbVar44;
                            if (uVar35 < uVar30) {
                                iVar48 = 0;
                                uVar36 = uVar42;
                            }
                            else {
                                uVar30 = uVar35;
                            }
                            uVar35 = (uint32_t)pbVar44[1];
                            if (uVar30 < uVar35) {
                                iVar48 = 1;
                                uVar36 = uVar42;
                            }
                            else {
                                uVar35 = uVar30;
                            }
                            uVar42 = uVar42 + 1 & 0xff;
                            pbVar44 = pbVar44 + 2;
                            iVar17 = iVar17 + -1;
                        } while (iVar17 != 0);
                        if (uVar35 < 9) {
                            goto LAB_42013a2c;
                        }
                        if (uVar35 < 0x12) {
                            uVar42 = 8;
                        }
                        else {
                            uVar42 = uVar35 >> 1;
                        }
                        uVar30 = (uint32_t)requests[uVar36 * 0x10 + 8];
                        if (*(int8_t *)((int)frame.histogram_scratch + uVar36) == '\0') {
                            uVar30 = requests[uVar36 * 0x10 + 8] & 0xffffffef;
                        }
                        iVar17 = 2;
                        if ((uVar30 >> 3 & 1) == 0) {
                            iVar17 = 1;
                        }
                        iVar19 = iVar19 - (iVar17 + (uVar30 >> 5 & 1) + (uVar30 >> 1 & 1) + (uVar30 & 1) +
                            (uVar30 >> 2 & 1) + (uVar30 >> 6 & 1)) * (uVar35 - uVar42);
                        *(int8_t *)((int)frame.histogram_scratch + iVar48 + uVar36 * 2 + 0x100) = (int8_t)uVar42;
                    } while (uVar22 < iVar19 + frame.uStack_488);
                }
            LAB_42013a2c:
                frame.request_count = 0;
                pbVar44 = requests;
                do {
                    bVar13 = *frame.pbStack_484;
                    if ((bVar13 != 0) || (frame.pbStack_484[1] != 0)) {
                        uVar35 = (uint32_t)pbVar44[8];
                        uVar42 = (uint32_t)*(uint8_t *)((int)frame.histogram_scratch + frame.request_count);
                        uVar36 = uVar35 & 0xffffffef;
                        if (uVar42 != 0) {
                            uVar36 = uVar35;
                        }
                        iVar19 = 2;
                        if ((uVar36 & 8) == 0) {
                            iVar19 = 1;
                        }
                        uVar45 = (uint32_t)pbVar44[0xb];
                        uVar30 = (uint32_t)pbVar44[0xc];
                        frame.uStack_434 = (((uint64_t)((uint32_t)(iVar19 + (uVar36 & 1) +
                            ((uVar36 & 0x20) >> 5) + ((uVar36 & 2) >> 1) +
                            ((uVar36 & 4) >> 2) + ((uVar36 & 0x40) >> 6))) << 32) | (uint32_t)(uVar36)) &
                        0xffffffff00000004;
                        iVar19 = frame.request_count * 2;
                        uVar45 = (uVar45 < uVar16) * uVar45 + (uVar45 >= uVar16) * uVar16;
                        uVar51 = (uVar30 < uVar16) * uVar30 + (uVar30 >= uVar16) * uVar16;
                        uVar30 = uVar42;
                        if (uVar42 == 0) {
                            uVar43 = 0;
                            uVar35 = 0;
                            goto LAB_420137ab;
                        }
                        if (uVar45 != 0) {
                            uVar35 = 0;
                            uVar29 = 0;
                            iVar17 = 0;
                        LAB_4201374c:
                            pbVar26 = frame.interface_order;
                            cVar14 = (int8_t)(uintptr_t)pbVar26;
                            frame.pbStack_478 = (uint8_t *)uVar45;
                            while( true ) {
                                *pbVar26 = ((int8_t)iVar17 * '@' - cVar14) + (int8_t)(uintptr_t)pbVar26;
                                pbVar26 = pbVar26 + 1;
                                frame.pbStack_478 = (uint8_t *)((int)frame.pbStack_478 - 1);
                                if (frame.pbStack_478 == (uint8_t *)0x0) break;
                            }
                            uVar43 = uVar45;
                            uVar45 = uVar29;
                            pbVar26 = frame.pbStack_484 + iVar17;
                        LAB_420137b9:
                            uVar29 = (uint32_t)*pbVar26;
                            uVar29 = (uVar29 < uVar43) * uVar29 + (uVar29 >= uVar43) * uVar43 & 0xff;
                            if (uVar29 == 0) {
                                uVar29 = uVar45;
                            }
                            else {
                                uVar35 = uVar45 + uVar29 & 0xff;
                                uVar31 = (uVar45 ^ 0xffffffff) + uVar35 & 0xff;
                                uVar49 = 0;
                                uVar46 = uVar45;
                                while( true ) {
                                    frame.request_order[uVar46 + 0x50] = frame.interface_order[uVar49 / uVar29];
                                    uVar46 = uVar46 + 1 & 0xff;
                                    uVar49 = uVar49 + uVar43;
                                    if (uVar31 == 0) break;
                                    uVar31 = uVar31 - 1;
                                }
                                uVar29 = uVar35;
                            }
                            if (((pbVar44[8] & 0x20) != 0) && (uVar43 = uVar45 + 1 & 0xff, uVar43 < uVar29))
                            goto LAB_4201383d;
                        LAB_42013820:
                            if (uVar30 == 0) goto LAB_420138f5;
                        LAB_4201372c:
                            iVar17 = 1;
                            uVar30 = 0;
                            uVar45 = uVar51;
                            if (uVar51 == 0) {
                                if ((pbVar44[8] & 0x20) == 0) {
                                }
                                else {
                                    uVar43 = uVar29 + 1 & 0xff;
                                    uVar30 = 0;
                                    uVar45 = uVar29;
                                    if (uVar43 < uVar29) {
                                    LAB_4201383d:
                                        frame.pbStack_478 = frame.request_order + uVar43 + 0x50;
                                        do {
                                            bVar39 = *frame.pbStack_478;
                                            pbVar26 = frame.pbStack_478;
                                            if (uVar45 < uVar43) {
                                                bVar4 = *(uint8_t *)((int)frame.capture_records +
                                                    (((uint32_t)(bVar39 >> 6) + iVar19 & 0xffff) * uVar16 +
                                                    (bVar39 & 0x3f) & 0xffff) * 7 + 1);
                                                uVar46 = uVar43;
                                                do {
                                                    bVar24 = pbVar26[-1];
                                                    if (*(uint8_t *)((int)frame.capture_records +
                                                        (((uint32_t)(bVar24 >> 6) + iVar19 & 0xffff) * uVar16 +
                                                        (bVar24 & 0x3f) & 0xffff) * 7 + 1) <= bVar4) {
                                                        goto LAB_420138d3;
                                                    }
                                                    *pbVar26 = bVar24;
                                                    uVar46 = uVar46 - 1 & 0xff;
                                                    pbVar26 = pbVar26 + -1;
                                                } while (uVar46 != uVar45);
                                                pbVar26 = frame.request_order + uVar45 + 0x50;
                                            }
                                        LAB_420138d3:
                                            frame.pbStack_478 = frame.pbStack_478 + 1;
                                            *pbVar26 = bVar39;
                                            uVar43 = uVar43 + 1 & 0xff;
                                            if (uVar43 == uVar29) goto LAB_420138e7;
                                        } while( true );
                                    }
                                }
                                goto LAB_420138f5;
                            }
                            goto LAB_4201374c;
                        }
                        uVar35 = uVar35 & 0x20;
                        if ((pbVar44[8] & 0x20) != 0) {
                            uVar29 = 0;
                            uVar35 = 0;
                            goto LAB_4201372c;
                        }
                        iVar17 = 1;
                        uVar30 = uVar35;
                        uVar29 = uVar35;
                        uVar45 = uVar51;
                        if (uVar51 != 0) goto LAB_4201374c;
                        uVar29 = 0;
                    LAB_420138f5:
                        iVar17 = uVar35 * ((uint32_t)(frame.uStack_434 >> 32)) + 0xf;
                        frame.uStack_488 = (uint32_t)*archive_length;
                        if (uVar22 < iVar17 + frame.uStack_488) {
                        }
                        else {
                            if ((archive[1] & 0x80U) == 0) {
                                pcVar25 = (int8_t *)archive + frame.uStack_488;

                                memcpy(pcVar25,pbVar44,8);
                                pcVar25[8] = mode;
                                pcVar25[9] = (int8_t)uVar36;
                                pcVar25[10] = pbVar44[9];
                                cVar14 = (int8_t)uVar29 - bVar13;
                                pcVar25[0xb] = (int8_t)*(uint16_t *)(pbVar44 + 0xe);
                                uVar15 = *(uint16_t *)(pbVar44 + 0xe);
                                if (uVar42 == 0) {
                                    cVar14 = '\0';
                                }
                                pcVar25[0xe] = cVar14;
                                pcVar25[0xc] = (int8_t)((uint16_t)uVar15 >> 8);
                                pcVar25[0xd] = (int8_t)uVar29;
                                pcVar25 = pcVar25 + 0xf;
                                pbVar26 = (uint8_t *)frame.setup_and_sort_scratch;
                                if (uVar29 != 0) {
                                    do {
                                        pcVar32 = (int8_t *)((int)frame.capture_records +
                                            (((uint32_t)(*pbVar26 >> 6) + iVar19 & 0xffff) * uVar16 +
                                            (*pbVar26 & 0x3f) & 0xffff) * 7);
                                        if ((uVar36 & 8) != 0) {
                                            *pcVar25 = *pcVar32;
                                            pcVar25 = pcVar25 + 1;
                                        }
                                        if ((uVar36 & 0x20) != 0) {
                                            *pcVar25 = pcVar32[1];
                                            pcVar25 = pcVar25 + 1;
                                        }
                                        *pcVar25 = pcVar32[2];
                                        if ((uVar36 & 1) == 0) {
                                            pcVar25 = pcVar25 + 1;
                                        }
                                        else {
                                            pcVar25[1] = pcVar32[3];
                                            pcVar25 = pcVar25 + 2;
                                        }
                                        if ((uVar36 & 2) != 0) {
                                            *pcVar25 = pcVar32[4];
                                            pcVar25 = pcVar25 + 1;
                                        }
                                        if ((int)frame.uStack_434 != 0) {
                                            *pcVar25 = pcVar32[5];
                                            pcVar25 = pcVar25 + 1;
                                        }
                                        if ((uVar36 & 0x40) != 0) {
                                            *pcVar25 = pcVar32[6];
                                            pcVar25 = pcVar25 + 1;
                                        }
                                        pbVar26 = pbVar26 + 1;
                                        uVar29 = uVar29 - 1;
                                    } while (uVar29 != 0);
                                }
                                *archive_length = (short)iVar17 + *archive_length;
                                archive[1] = archive[1] + '\x01';
                                goto LAB_42013a0c;
                            }
                        }
                        goto LAB_42013a3c;
                    }
                LAB_42013a0c:
                    frame.pbStack_484 = frame.pbStack_484 + 2;
                    frame.request_count = frame.request_count + 1;
                    pbVar44 = pbVar44 + 0x10;
                    if (frame.request_count == uVar53) goto LAB_42013a23;
                } while( true );
            }
            if (6 < frame.uStack_488) {
                goto LAB_420134b8;
            }
        }
        if (uVar40 != 0) goto LAB_42013ebc;
        puVar33 = (uint32_t *)frame.duration_scratch;
        iVar19 = 7;
        while( true ) {
            *puVar33 = 0;
            puVar33 = puVar33 + 1;
            if (iVar19 == 0) break;
            iVar19 = iVar19 + -1;
        }
        iVar19 = 0;
        uVar40 = 0;
        iVar17 = 0x7f;
        pbVar44 = histograms;
        while( true ) {
            uVar40 = uVar40 + *pbVar44;
            iVar19 = iVar19 + (uint32_t)pbVar44[0x80];
            pbVar44 = pbVar44 + 1;
            if (iVar17 == 0) break;
            iVar17 = iVar17 + -1;
        }
        if ((0x3f < uVar40) && (iVar19 != 0)) {
            uVar40 = 0;
            uVar47 = 0;
            uVar55 = 0;
            pbVar44 = histograms;
            do {
                bVar13 = *pbVar44;
                if (bVar13 != 0) {
                    uVar47 = uVar55 & 0xff;
                    frame.request_order[uVar40 + 0x50] = (uint8_t)uVar55;
                    *(uint16_t *)((int)frame.histogram_scratch + uVar40 * 2) = (uint16_t)pbVar44[0x80];
                    *(uint16_t *)((int)frame.histogram_scratch + uVar40 * 2 + 0x100) = (uint16_t)bVar13;
                    uVar40 = uVar40 + 1 & 0xff;
                    if (1 < uVar40) {
                        puVar37 = frame.auStack_340 + uVar40;
                        puVar18 = (uint16_t *)((int)frame.histogram_scratch + uVar40 * 2 + 0xfc);
                        iVar19 = (uVar40 - 2 & 0xff) + 1;
                        do {
                            uVar5 = *puVar18;
                            uVar6 = puVar18[1];
                            if ((uint32_t)puVar37[1] * (uint32_t)uVar5 <= (uint32_t)*puVar37 * (uint32_t)uVar6) goto LAB_42013bda;
                            *puVar37 = puVar37[1] + *puVar37;
                            *puVar18 = uVar5 + uVar6;
                            uVar40 = uVar40 - 1 & 0xff;
                            puVar37 = puVar37 + -1;
                            puVar18 = puVar18 + -1;
                            iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                    LAB_42013bda:
                    }
                }
                uVar55 = uVar55 + 1;
                pbVar44 = pbVar44 + 1;
                if (uVar55 == 0x80) goto LAB_42013bed;
            } while( true );
        }
        iVar19 = 0;
        goto LAB_42013c8a;
    }
LAB_42011f7c:
    sub_42036398("capture: no room for %u entries (%u B free, %u in one block)",frame.request_count,uVar22,
        uVar16);
    frame.result = 1;
    frame.capture_records = (void *)0x0;
    goto LAB_42013ebc;
LAB_4201292c:
LAB_42013fe0:
    pbVar44 = DAT_3fcc36c4;
    if (*(short *)((int)frame.request_statistics + iVar48 * 0x3c + 0x18) == 0) {
        sVar34 = *(short *)((int)frame.request_statistics + iVar48 * 0x3c + 0x36);
    LAB_42013fc9:
        if (sVar34 == 0) {
            goto LAB_42012b87;
        }
    LAB_42013f58:
        if (*(short *)((int)frame.request_statistics + iVar48 * 0x3c + 0x3a) == 0) {
            goto LAB_42012b87;
        }
        if (pbVar44[10] != 0) {
            goto LAB_42012b87;
        }
        memw();
        DAT_3fcc37ca = 0;
        uVar30 = ((uVar22 & 0xff) - 8) * 7 + uVar51 & 0xf;
        bVar7 = false;
    LAB_420129ed:
        uVar47 = *(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x38);
        bVar8 = true;
        DAT_3fcc37c8 = uVar47 + (short)((((uint32_t)*(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x3a) -
            (uint32_t)uVar47) + 1) * uVar30 >> 4);
    }
    else {
    LAB_42012960:
        sVar34 = *(short *)((int)frame.request_statistics + iVar48 * 0x3c + 0x36);
        if (*(short *)((int)frame.request_statistics + iVar48 * 0x3c + 0x1c) == 0) {
            goto LAB_42013fc9;
        }
        if (sVar34 == 0) {
            if (pbVar44[10] != 0) {
                goto LAB_42012b87;
            }
        LAB_420129a4:
            bVar8 = false;
        }
        else {
            if (*(short *)((int)frame.request_statistics + iVar48 * 0x3c + 0x3a) == 0) {
                if (pbVar44[10] != 0) goto LAB_42012b87;
                goto LAB_420129a4;
            }
            bVar8 = true;
            if (pbVar44[10] != 0) {
                goto LAB_42012b87;
            }
        }
        uVar47 = *(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x1a);
        uVar30 = ((uVar22 & 0xff) - 8 & 0xffff) * 7 + uVar51 & 0xf;
        DAT_3fcc37ca = uVar47 + (short)((((uint32_t)*(uint16_t *)((int)frame.request_statistics + iVar48 * 0x3c + 0x1c) -
            (uint32_t)uVar47) + 1) * uVar30 >> 4);
        memw();
        bVar7 = true;
        if (bVar8) goto LAB_420129ed;
        bVar7 = true;
        bVar8 = false;
        DAT_3fcc37c8 = 0;
    }
LAB_42012a09:
    memw();

    cVar12 = sub_4200f44c((void *)0x0,0,pbVar44);
    puVar33 = DAT_3fcc36d0;
    memw();
    DAT_3fcc37c8 = 0;
    DAT_3fcc36d4 = DAT_3fcc36d4 + 1;
    memw();
    DAT_3fcc37ca = 0;
    if (cVar12 == '\x01') {

        iVar48 = sub_4200f6d4(frame.auStack_3d8);
        DAT_3fcc36c4[uVar51 * 0x10 + 10] = 1;
        uVar22 = 0;
        if (iVar48 == 0) goto LAB_42012bab;
    }
    else if (cVar12 == '\0') {
        memw();
        if (DAT_3fcc37dd < 2) {
        }
        else {
            memw();
            if (DAT_3fcc37dd < 2) {
            }
            else {
                uVar30 = 1000;
                if (*(int8_t *)((int)DAT_3fcc36d0 + 0x16) == '\0') {
                    uVar30 = 300;
                }
                if ((DAT_3fcaf54a < DAT_3fcaf556) &&
                    ((uint32_t)(DAT_3fcaf54c - DAT_3fcaf540) / (uint32_t)DAT_3fcc36d0[3] < uVar30)) {
                    goto LAB_42012b87;
                }
            }
            if (_DAT_3fcaf548 == 0x100) {
                if (DAT_3fcaf555 == '\x01') {
                }
                else if ((DAT_3fcaf554 + 8U & 0xf7) == 0) {
                    if (bVar7) {
                        memw();
                        cVar12 = '\x01';
                        if (DAT_3fcc37a4 <= (uint32_t)(DAT_3fcaf54c - DAT_3fcc37c4)) {
                            uVar30 = (uint32_t)(DAT_3fcaf54c - DAT_3fcc37c4) / DAT_3fcc37a4;
                            cVar12 = (uVar30 < 0xff) * (int8_t)uVar30 - (uVar30 >= 0xff);
                        }
                        *(int8_t *)((int)frame.request_statistics + (uVar22 & 0xff) + iVar48 * 0x3c) = cVar12;
                    }
                    memw();
                    if ((bVar8) && (memw(), 2 < DAT_3fcc37dd)) {
                        uVar30 = (uint32_t)(uint8_t)(DAT_3fcc37dd - 1);
                        if (((&DAT_3fcaf549)[uVar30 * 0xc] == '\x05') &&
                            ((((&DAT_3fcaf548)[uVar30 * 0xc] == '\0' &&
                            (iVar54 = (uVar30 - 1) * 0xc, (&DAT_3fcaf549)[iVar54] == '\x02')) &&
                            ((&DAT_3fcaf548)[iVar54] == '\0')))) {
                            memw();
                            if (uVar30 < DAT_3fcc37dd) {

                                iVar54 = sub_4200eae0(DAT_3fcc37dd - 2,uVar30,puVar33[3],
                                    *(uint8_t *)((int)puVar33 + 0x16));
                                if (iVar54 != 0) goto LAB_42012b87;
                            }
                            memw();
                            cVar12 = '\x01';
                            if (DAT_3fcc37a4 <= (uint32_t)((&DAT_3fcaf540)[uVar30 * 3] - DAT_3fcc37c0)) {
                                uVar30 = (uint32_t)((&DAT_3fcaf540)[uVar30 * 3] - DAT_3fcc37c0) / DAT_3fcc37a4;
                                cVar12 = (uVar30 < 0xff) * (int8_t)uVar30 - (uVar30 >= 0xff);
                            }
                            *(int8_t *)((int)frame.request_statistics + (uVar22 & 0xff) + iVar48 * 0x3c + 0x1e) = cVar12;
                        }
                    }
                }
            }
        }
    }
LAB_42012b87:
    uVar42 = uVar42 + 1;
    goto LAB_42012b89;
LAB_42012c04:

    lVar58 = esp_timer_get_time();
    memw();
    if (*(int8_t *)((int)&DAT_3fcc374c + uVar36 * 0xc + 1) == '\0') {
    }
    else {
        while( true ) {

            lVar59 = esp_timer_get_time();
            uVar30 = (uint32_t)((uint32_t)lVar59 < (uint32_t)lVar58);
            uVar42 = (int)((uint64_t)lVar59 >> 0x20) - (int)((uint64_t)lVar58 >> 0x20);
            if (0 < (int)(uVar42 - uVar30)) break;
            if ((uVar42 == uVar30) && (2999 < (uint32_t)lVar59 - (uint32_t)lVar58)) {
                break;
            }

            vTaskDelay(1);
            memw();
            if (*(int8_t *)((int)&DAT_3fcc374c + uVar36 * 0xc + 1) == '\0') break;
        }
    }
    iVar19 = uVar36 * 0xc;
    memw();
    if (*(int8_t *)((int)&DAT_3fcc374c + iVar19 + 1) != '\0') {

        iVar17 = dwc2_host_halt_periodic((uint32_t)DAT_3fcc37cc,*piVar20);
        if (iVar17 != 0) {

            lVar58 = esp_timer_get_time();
            memw();
            if (*(int8_t *)((int)&DAT_3fcc374c + iVar19 + 1) == '\0') {
            }
            else {
                do {

                    lVar59 = esp_timer_get_time();
                    uVar42 = (int)((uint64_t)lVar59 >> 0x20) - (int)((uint64_t)lVar58 >> 0x20);
                    uVar30 = (uint32_t)((uint32_t)lVar59 < (uint32_t)lVar58);
                    if (0 < (int)(uVar42 - uVar30)) break;
                    if ((uVar42 == uVar30) && (2999 < (uint32_t)lVar59 - (uint32_t)lVar58)) {
                        break;
                    }

                    vPortYield();
                    memw();
                } while (*(int8_t *)((int)&DAT_3fcc374c + iVar19 + 1) != '\0');
            }
        }
    }
    uVar36 = uVar36 + 1;

    dwc2_host_close_periodic((uint32_t)DAT_3fcc37cc,*piVar20);
    uVar42 = (uint32_t)DAT_3fcc3742;
    *piVar20 = -1;
    piVar20 = piVar20 + 3;
    if (uVar42 <= (uVar36 & 0xff)) goto LAB_42012ca4;
    goto LAB_42012c04;
LAB_42012ca4:
    if (uVar42 != 0) {
        bVar13 = 0;
        do {
            frame.setup_word0 = 0x102;
            frame.setup_word1 = (uint32_t)*(uint8_t *)((int)frame.pbStack_478 + 4);

            sub_4200f44c((void *)0x0,0,(uint8_t *)frame.setup_and_sort_scratch);
            bVar13 = bVar13 + 1;
            frame.pbStack_478 = (uint8_t *)((int)frame.pbStack_478 + 0xc);
        } while (bVar13 < DAT_3fcc3742);
    }
LAB_42012bea:
    DAT_3fcc3742 = 0;
LAB_42012da5:
    if (uVar22 != 0) goto LAB_42012daf;
LAB_42012daa:
    uVar22 = 1;
    frame.result = 0;
    goto LAB_42012ddf;
LAB_42012ffb:
LAB_42013001:
    pbVar44 = pbVar44 + 1;
    iVar19 = iVar19 + uVar16;
    if (frame.pbStack_478 + 5 == pbVar44) goto LAB_42013016;
    goto LAB_42013008;
LAB_42013016:
    if (bVar7) {
        if ((uVar35 - 3 & 0xff) < 0x3e) {
            puVar52 = frame.histogram_scratch;
            puVar28 = puVar52;
            uVar53 = 0;
            puVar18 = (uint16_t *)frame.duration_scratch;
            while( true ) {
                uVar42 = 0;
                uVar36 = 0;
                puVar37 = (uint16_t *)frame.duration_scratch;
                while( true ) {
                    if (uVar53 != uVar36) {
                        uVar45 = (uint32_t)*puVar37;
                        uVar30 = (uint32_t)*puVar18;
                        iVar19 = uVar30 - uVar45;
                        if (uVar30 < uVar45) {
                            iVar19 = uVar45 - uVar30;
                        }
                        uVar42 = uVar42 + iVar19;
                    }
                    uVar30 = uVar36 + 1 & 0xff;
                    puVar37 = puVar37 + 1;
                    if (uVar35 == uVar30) break;
                    uVar36 = uVar30;
                }
                puVar18 = puVar18 + 1;
                *puVar28 = uVar42 / (uVar35 - 1);
                puVar28 = puVar28 + 1;
                if (uVar53 == uVar36) break;
                uVar53 = uVar53 + 1 & 0xff;
            }
            uVar53 = 0;
            puVar28 = &frame.uStack_240;
            do {
                if (uVar53 == 0) {
                    frame.sort_word = *puVar52;
                    puVar52 = puVar52 + 1;
                    puVar28 = puVar28 + 1;
                    uVar53 = 1;
                }
                uVar42 = *puVar52;
                iVar19 = (uVar53 - 1 & 0xff) + 1;
                puVar38 = puVar28;
                uVar36 = uVar53;
                do {
                    if (*puVar38 <= uVar42) {
                        goto LAB_420132d8;
                    }
                    puVar38[1] = *puVar38;
                    uVar36 = uVar36 - 1;
                    puVar38 = puVar38 + -1;
                    iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
                uVar36 = 0;
            LAB_420132d8:
                frame.histogram_scratch[uVar36 + 0x40] = *puVar52;
                uVar53 = uVar53 + 1;
                if (uVar30 == uVar53) goto LAB_420132fd;
                puVar52 = puVar52 + 1;
                puVar28 = puVar28 + 1;
            } while( true );
        }
    }
    else if (uVar35 < 6) {
    }
    else {
        frame.uStack_474 = frame.uStack_474 + 1 & 0xff;
        if ((uVar35 - 3 & 0xff) < 0x3e) {
            puVar52 = frame.histogram_scratch;
            puVar28 = puVar52;
            uVar53 = 0;
            puVar18 = (uint16_t *)frame.duration_scratch;
            while( true ) {
                uVar42 = 0;
                uVar36 = 0;
                puVar37 = (uint16_t *)frame.duration_scratch;
                while( true ) {
                    if (uVar36 != uVar53) {
                        uVar45 = (uint32_t)*puVar37;
                        uVar30 = (uint32_t)*puVar18;
                        iVar19 = uVar30 - uVar45;
                        if (uVar30 < uVar45) {
                            iVar19 = uVar45 - uVar30;
                        }
                        uVar42 = uVar42 + iVar19;
                    }
                    uVar30 = uVar36 + 1 & 0xff;
                    puVar37 = puVar37 + 1;
                    if (uVar35 == uVar30) break;
                    uVar36 = uVar30;
                }
                puVar18 = puVar18 + 1;
                *puVar28 = uVar42 / (uVar35 - 1);
                puVar28 = puVar28 + 1;
                if (uVar36 == uVar53) break;
                uVar53 = uVar53 + 1 & 0xff;
            }
            uVar53 = 0;
            puVar28 = &frame.uStack_240;
            do {
                if (uVar53 == 0) {
                    frame.sort_word = *puVar52;
                    puVar52 = puVar52 + 1;
                    puVar28 = puVar28 + 1;
                    uVar53 = 1;
                }
                uVar45 = *puVar52;
                iVar19 = (uVar53 - 1 & 0xff) + 1;
                puVar38 = puVar28;
                uVar42 = uVar53;
                do {
                    if (*puVar38 <= uVar45) {
                        goto LAB_420130c4;
                    }
                    puVar38[1] = *puVar38;
                    uVar42 = uVar42 - 1;
                    puVar38 = puVar38 + -1;
                    iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
                uVar42 = 0;
            LAB_420130c4:
                frame.histogram_scratch[uVar42 + 0x40] = *puVar52;
                uVar53 = uVar53 + 1;
                if (uVar30 == uVar53) goto LAB_420130f5;
                puVar52 = puVar52 + 1;
                puVar28 = puVar28 + 1;
            } while( true );
        }
    }
LAB_42013344:
    frame.pbStack_478 = frame.pbStack_478 + 0x10;
    frame.iStack_45c = frame.iStack_45c + uVar16 * 2;
    frame.uStack_460 = frame.uStack_460 + 2;
    if (frame.request_count * 2 == frame.uStack_460) goto LAB_42013367;
    goto LAB_42012eec;
LAB_420132fd:
    uVar53 = frame.histogram_scratch[((int)(uVar35 - 1) >> 1) + 0x40] + frame.histogram_scratch[(uVar30 >> 1) + 0x40];
    if (frame.histogram_scratch[(uVar30 >> 1) + 0x40] <= uVar53) {
        uVar53 = uVar53 >> 1;
        if (uVar53 < 0x19) goto LAB_42013344;

        uVar35 = sub_4200f0ec(frame.interface_order,frame.duration_scratch,uVar35,frame.uStack_48c);
        if (uVar53 < uVar35) goto LAB_42013344;
    }
    *frame.pbStack_478 = *frame.pbStack_478 | 0x48;
    goto LAB_42013344;
LAB_420130f5:
    uVar42 = frame.histogram_scratch[((int)(uVar35 - 1) >> 1) + 0x40] + frame.histogram_scratch[(uVar53 >> 1 & 0xff) + 0x40];
    if (uVar42 < frame.histogram_scratch[(uVar53 >> 1 & 0xff) + 0x40]) {

        uVar30 = sub_4200f0ec(frame.interface_order,frame.duration_scratch,uVar35,frame.uStack_48c);
        uVar42 = 0x7fffffff;
    }
    else {
        uVar42 = uVar42 >> 1;
        if (uVar42 < 0x19) {
            goto LAB_42013344;
        }

        uVar30 = sub_4200f0ec(frame.interface_order,frame.duration_scratch,uVar35,frame.uStack_48c);
    }
    if (uVar42 < uVar30 * 2) {
    }
    else {
        uVar42 = (frame.uStack_460 & 0xffff) << 7 ^ 0x9e3779b9;
        cVar14 = '1';
        do {

            memcpy(frame.setup_and_sort_scratch,frame.interface_order,uVar53);
            pbVar44 = (uint8_t *)((int)frame.setup_and_sort_scratch + uVar36);
            iVar19 = (int)pbVar44 - (int)(frame.request_order + (uVar36 - (uVar36 - 1 & 0xff)) + 0x4f);
            while( true ) {
                iVar19 = iVar19 + -1;
                uVar42 = uVar42 ^ uVar42 << 0xd;
                uVar42 = uVar42 ^ uVar42 >> 0x11;
                uVar42 = uVar42 ^ uVar42 << 5;
                uVar45 = uVar42 % (uint32_t)((int)pbVar44 - (int)&frame.bStack_a5);
                bVar13 = *pbVar44;
                *pbVar44 = frame.request_order[uVar45 + 0x50];
                frame.request_order[uVar45 + 0x50] = bVar13;
                pbVar44 = pbVar44 + -1;
                if (iVar19 == 0) break;
            }

            uVar45 = sub_4200f0ec(frame.setup_and_sort_scratch,frame.duration_scratch,uVar35,frame.uStack_48c);
            if (uVar45 <= uVar30) {
                goto LAB_42013344;
            }
            cVar14 = cVar14 + -1;
        } while (cVar14 != '\0');
        frame.uStack_464 = frame.uStack_464 + 1 & 0xff;
    }
    goto LAB_42013344;
LAB_42013367:
    if (bVar7) goto LAB_42013401;
    if (frame.uStack_464 < 3) {
        goto LAB_42013401;
    }
    bVar7 = true;
    if (frame.uStack_464 * 3 < frame.uStack_474) goto code_r0x42013383;
    goto LAB_42013386;
code_r0x42013383:
LAB_42013401:
    goto LAB_42013404;
LAB_420137ab:
    if (uVar35 < uVar45) {
        frame.interface_order[uVar43] = (uint8_t)uVar35;
        uVar43 = uVar43 + 1 & 0xff;
        if (uVar35 < uVar51) goto LAB_42013788;
    }
    else {
        if (uVar51 <= uVar35) {
            uVar35 = 0;
            uVar45 = 0;
            pbVar26 = frame.pbStack_484;
            goto LAB_420137b9;
        }
    LAB_42013788:
        pbVar26 = frame.interface_order + uVar43;
        uVar43 = uVar43 + 1 & 0xff;
        *pbVar26 = (uint8_t)uVar35 + 0x40;
    }
    uVar35 = uVar35 + 1 & 0xff;
    goto LAB_420137ab;
LAB_420138e7:
    goto LAB_42013820;
LAB_42013a23:
    frame.uStack_488 = (uint32_t)*archive_length;
    goto LAB_42013a3c;
LAB_42013bed:
    pbVar44 = (uint8_t *)frame.duration_scratch;
    bVar13 = (uVar47 < 0xfe) * (int8_t)uVar47 + (uVar47 >= 0xfe) * -2 + 1;
    iVar19 = 0x1f;
    if (uVar40 != 0) {
        do {
            puVar28 = frame.histogram_scratch;
            puVar18 = (uint16_t *)frame.duration_values;
            uVar16 = 0;
            uVar22 = uVar40;
            while (uVar22 = uVar22 - 1, (uint32_t)*puVar18 * iVar19 < (uint32_t)(uint16_t)*puVar28 << 5) {
                uVar16 = uVar16 + 1;
                puVar28 = (uint32_t *)((int)puVar28 + 2);
                puVar18 = puVar18 + 1;
                if (uVar22 == 0) {
                    *pbVar44 = bVar13;
                    if (pbVar44 + 1 == frame.secondary_archive_header) goto LAB_42013c82;
                    goto LAB_42013c7c;
                }
            }
            if ((uVar16 & 0xff) == 0) {
                *pbVar44 = (uint8_t)uVar16;
                if (pbVar44 + 1 == frame.secondary_archive_header) goto LAB_42013c82;
            }
            else {
                *pbVar44 = frame.request_order[uVar16 + 0x50];
                if (pbVar44 + 1 == frame.secondary_archive_header) goto code_r0x42013c49;
            }
        LAB_42013c7c:
            pbVar44 = pbVar44 + 1;
            iVar19 = iVar19 + -2;
        } while( true );
    }
    do {
        *pbVar44 = bVar13;
        if (frame.secondary_archive_header == pbVar44 + 1) goto LAB_42013c82;
        pbVar44[1] = bVar13;
        pbVar44 = pbVar44 + 2;
    } while (pbVar44 != frame.secondary_archive_header);
LAB_42013c82:
    iVar19 = 0x10;
LAB_42013c8a:
    iVar17 = 0;
    pbVar26 = histograms + 0x100;
    uVar40 = 0;
    iVar48 = 0x7f;
    pbVar44 = pbVar26;
    while( true ) {
        uVar40 = uVar40 + *pbVar44;
        iVar17 = iVar17 + (uint32_t)pbVar44[0x80];
        pbVar44 = pbVar44 + 1;
        if (iVar48 == 0) break;
        iVar48 = iVar48 + -1;
    }
    frame.iStack_468 = 0;
    if ((0x3f < uVar40) && (iVar17 != 0)) {
        uVar40 = 0;
        uVar47 = 0;
        uVar55 = 0;
        do {
            bVar13 = *pbVar26;
            if (bVar13 != 0) {
                uVar47 = uVar55 & 0xff;
                frame.request_order[uVar40 + 0x50] = (uint8_t)uVar55;
                *(uint16_t *)((int)frame.histogram_scratch + uVar40 * 2) = (uint16_t)pbVar26[0x80];
                *(uint16_t *)((int)frame.histogram_scratch + uVar40 * 2 + 0x100) = (uint16_t)bVar13;
                uVar40 = uVar40 + 1 & 0xff;
                if (1 < uVar40) {
                    puVar37 = frame.auStack_340 + uVar40;
                    puVar18 = (uint16_t *)((int)frame.histogram_scratch + uVar40 * 2 + 0xfc);
                    iVar17 = (uVar40 - 2 & 0xff) + 1;
                    do {
                        uVar5 = *puVar18;
                        uVar6 = puVar18[1];
                        if ((uint32_t)puVar37[1] * (uint32_t)uVar5 <= (uint32_t)*puVar37 * (uint32_t)uVar6) goto LAB_42013d5a;
                        *puVar37 = puVar37[1] + *puVar37;
                        *puVar18 = uVar5 + uVar6;
                        uVar40 = uVar40 - 1 & 0xff;
                        puVar37 = puVar37 + -1;
                        puVar18 = puVar18 + -1;
                        iVar17 = iVar17 + -1;
                    } while (iVar17 != 0);
                LAB_42013d5a:
                }
            }
            uVar55 = uVar55 + 1;
            pbVar26 = pbVar26 + 1;
            if (uVar55 == 0x80) goto LAB_42013d6f;
        } while( true );
    }
    goto LAB_42013e11;
code_r0x42013c49:
    goto LAB_42013c82;
code_r0x42013dd0:
    goto LAB_42013e0c;
LAB_42013d6f:
    bVar13 = (uVar47 < 0xfe) * (int8_t)uVar47 + (uVar47 >= 0xfe) * -2 + 1;
    pbVar26 = frame.secondary_archive_header + 0x10;
    pbVar44 = frame.secondary_archive_header;
    iVar17 = 0x1f;
    if (uVar40 != 0) {
        do {
            puVar28 = frame.histogram_scratch;
            puVar18 = (uint16_t *)frame.duration_values;
            uVar16 = 0;
            uVar22 = uVar40;
            while (uVar22 = uVar22 - 1, (uint32_t)*puVar18 * iVar17 < (uint32_t)(uint16_t)*puVar28 << 5) {
                uVar16 = uVar16 + 1;
                puVar28 = (uint32_t *)((int)puVar28 + 2);
                puVar18 = puVar18 + 1;
                if (uVar22 == 0) {
                    *pbVar44 = bVar13;
                    if (pbVar26 == pbVar44 + 1) goto LAB_42013e0c;
                    goto LAB_42013e04;
                }
            }
            if ((uVar16 & 0xff) == 0) {
                *pbVar44 = (uint8_t)uVar16;
                if (pbVar26 == pbVar44 + 1) goto LAB_42013e0c;
            }
            else {
                *pbVar44 = frame.request_order[uVar16 + 0x50];
                if (pbVar26 == pbVar44 + 1) goto code_r0x42013dd0;
            }
        LAB_42013e04:
            pbVar44 = pbVar44 + 1;
            iVar17 = iVar17 + -2;
        } while( true );
    }
    do {
        *pbVar44 = bVar13;
        if (pbVar26 == pbVar44 + 1) goto LAB_42013e0c;
        pbVar44[1] = bVar13;
        pbVar44 = pbVar44 + 2;
    } while (pbVar26 != pbVar44);
LAB_42013e0c:
    frame.iStack_468 = 0x10;
LAB_42013e11:
    /* Insert the two optional histogram headers when archive bounds permit. */
    uVar40 = (uint32_t)*archive_length;
    if ((((uVar40 < 7) || (uVar50 < uVar40)) || (*archive != '\x06')) ||
        ((0x10 < (uint8_t)archive[2] || (0x10 < (uint8_t)archive[3])))) {
    LAB_42013eac:
        sub_42036398("capture: some entries left out");
    }
    else {
        iVar17 = (uint32_t)(uint8_t)archive[2] + (uint32_t)(uint8_t)archive[3];
        uVar57 = iVar17 + 7;
        if (uVar40 < uVar57) goto LAB_42013eac;
        iVar48 = frame.iStack_468 + iVar19;
        iVar17 = uVar40 - iVar17;
        if (uVar50 < (uint32_t)(iVar48 + iVar17)) goto LAB_42013eac;
        memmove(archive + iVar48 + 7,archive + uVar57,iVar17 - 7);
        if (iVar19 != 0) {
            memcpy(archive + 7,frame.duration_scratch,0x10);
        }
        if (frame.iStack_468 != 0) {
            memcpy(archive + iVar19 + 7,frame.secondary_archive_header,0x10);
        }
        archive[2] = (int8_t)iVar19;
        archive[3] = (int8_t)frame.iStack_468;
        *archive_length = (short)iVar17 + (short)iVar48;
    }
LAB_42013ebc:
    /* Release the request tables and any separately allocated statistics. */
    free(requests);
    free(histograms);
    free(frame.capture_records);
    if (statistics_on_heap) {
        free(frame.request_statistics);
    }
LAB_42013eec:
    memw();
    memw();
    if (frame.saved_stack_guard != DAT_3fcb3174) {
        /* WARNING: Subroutine does not return */
        __stack_chk_fail();
    }
    return frame.result;
}

