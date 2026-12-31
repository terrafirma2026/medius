#include "registers.h"

/* 0x42025d80  _ZdaPv */
void fn__ZdaPv(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__ZdlPv();
    return;
}

/* 0x42025d90  _ZSt15get_new_handlerv */
void fn__ZSt15get_new_handlerv(void)
{
    frame_allocate(32);
    r8 = literal_4200168c;  /* 0x3fcd6928 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    memory_barrier();
    return;
}

/* 0x42025dc4  _ZdlPv */
void fn__ZdlPv(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn_free();
    return;
}

/* 0x42025dd4  __cxa_begin_catch */
void fn___cxa_begin_catch(void)
{
    frame_allocate(32);
    sp = sp | sp;
    fn___cxa_get_globals();
    r13 = literal_42001690;  /* 0xbcd4d500 */
    r12 = *(volatile u32 *)r2;
    r14 = literal_42001694;  /* 0xb8b1aabc */
    r11 = *(volatile u32 *)(r2 + 4);
    r12 = r12 + r13;
    r8 = r2 - 48;
    r9 = *(volatile u32 *)r10;
    r11 = r11 + r14;
    if (r12 >= r13) goto block_42025df5;
    r11 = r11 + 1;
block_42025df5: ;
    if (r11 != 0) goto block_42025dfa;
    if (r12 < 2) goto block_42025e09;
block_42025dfa: ;
    if (r9 == 0) goto block_42025e02;
    sp = sp | sp;
    fn__ZSt9terminatev();
block_42025e02: ;
    *(volatile u32 *)r10 = r8;
    goto block_42025e26;
block_42025e09: ;
    r12 = *(volatile u32 *)(r8 + 20);
    r11 = r12 + 1;
    if ((s32)r12 >= 0) goto block_42025e15;
    r11 = r12 - 1;
    r11 = -r11;
block_42025e15: ;
    *(volatile u32 *)(r8 + 20) = r11;
    r11 = *(volatile u32 *)(r10 + 4);
    r11 = r11 - 1;
    *(volatile u32 *)(r10 + 4) = r11;
    if (r9 == r8) goto block_42025e24;
    *(volatile u32 *)(r8 + 16) = r9;
    *(volatile u32 *)r10 = r8;
block_42025e24: ;
    r9 = *(volatile u32 *)(r8 + 40);
block_42025e26: ;
    r2 = r9;
    return;
}

/* 0x42025e2c  __cxa_end_catch */
void fn___cxa_end_catch(void)
{
    frame_allocate(32);
    sp = sp | sp;
    fn___cxa_get_globals_fast();
    r8 = *(volatile u32 *)r10;
    if (r8 == 0) goto block_42025e88;
    r11 = *(volatile u32 *)(r8 + 48);
    r12 = literal_42001690;  /* 0xbcd4d500 */
    r9 = *(volatile u32 *)(r8 + 52);
    r13 = literal_42001694;  /* 0xb8b1aabc */
    r11 = r11 + r12;
    r9 = r9 + r13;
    if (r11 >= r12) goto block_42025e4d;
    r9 = r9 + 1;
block_42025e4d: ;
    if (r9 != 0) goto block_42025e52;
    if (r11 < 2) goto block_42025e58;
block_42025e52: ;
    r9 = 0;
    goto block_42025e6e;
block_42025e58: ;
    r9 = *(volatile u32 *)(r8 + 20);
    if ((s32)r9 >= 0) goto block_42025e68;
    r9 = r9 + 1;
    if (r9 != 0) goto block_42025e86;
    r11 = *(volatile u32 *)(r8 + 16);
    *(volatile u32 *)r10 = r11;
    goto block_42025e86;
block_42025e68: ;
    r9 = r9 - 1;
    if (r9 != 0) goto block_42025e7d;
    r9 = *(volatile u32 *)(r8 + 16);
block_42025e6e: ;
    *(volatile u32 *)r10 = r9;
    r10 = r8 + 48;
    sp = sp | sp;
    fn___wrap__Unwind_DeleteException();
    goto block_42025e88;
block_42025e7d: ;
    if (r9 != -1) goto block_42025e86;
    sp = sp | sp;
    fn__ZSt9terminatev();
block_42025e86: ;
    *(volatile u32 *)(r8 + 20) = r9;
block_42025e88: ;
    return;
}

/* 0x42025e8c  _ZL15eh_globals_dtorPv */
void fn__ZL15eh_globals_dtorPv(void)
{
    frame_allocate(32);
    if (r2 == 0) goto block_42025eae;
    r10 = *(volatile u32 *)r2;
    goto block_42025ea3;
block_42025e96: ;
    r7 = *(volatile u32 *)(r10 + 16);
    r10 = r10 + 48;
    sp = sp | sp;
    fn___wrap__Unwind_DeleteException();
    r10 = r7;
block_42025ea3: ;
    if (r10 != 0) goto block_42025e96;
    r10 = r2;
    sp = sp | sp;
    fn_free();
block_42025eae: ;
    return;
}

/* 0x42025eb0  __cxa_get_globals_fast */
void fn___cxa_get_globals_fast(void)
{
    frame_allocate(32);
    r8 = literal_4200169c;  /* 0x3fcd6930 */
    r2 = literal_42001698;  /* 0x3fcd6934 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42025ecc;
    r8 = literal_420016a0;  /* 0x3fcd692c */
    r10 = *(volatile u32 *)r8;
    sp = sp | sp;
    fn_pthread_getspecific();
    r2 = r10;
block_42025ecc: ;
    return;
}

/* 0x42025ed0  __cxa_get_globals */
void fn___cxa_get_globals(void)
{
    frame_allocate(32);
    r8 = literal_4200169c;  /* 0x3fcd6930 */
    r2 = literal_42001698;  /* 0x3fcd6934 */
    r8 = *(volatile u8 *)r8;
    if (r8 == 0) goto block_42025f14;
    r8 = literal_420016a0;  /* 0x3fcd692c */
    r10 = *(volatile u32 *)r8;
    sp = sp | sp;
    fn_pthread_getspecific();
    r2 = r10;
    if (r10 != 0) goto block_42025f14;
    r10 = 8;
    sp = sp | sp;
    fn_malloc();
    r2 = r10;
    if (r10 != 0) goto block_42025eff;
block_42025ef9: ;
    sp = sp | sp;
    fn__ZSt9terminatev();
block_42025eff: ;
    r8 = literal_420016a0;  /* 0x3fcd692c */
    r11 = r10;
    r10 = *(volatile u32 *)r8;
    sp = sp | sp;
    fn_pthread_setspecific();
    if (r10 != 0) goto block_42025ef9;
    *(volatile u32 *)r2 = r10;
    *(volatile u32 *)(r2 + 4) = r10;
block_42025f14: ;
    return;
}

/* 0x42025f18  _GLOBAL__sub_I__ZN17__eh_globals_init7_S_initE */
void fn__GLOBAL__sub_I__ZN17__eh_globals_init7_S_initE(void)
{
    frame_allocate(32);
    r11 = literal_420016a4;  /* _ZL15eh_globals_dtorPv */
    r10 = literal_420016a0;  /* 0x3fcd692c */
    sp = sp | sp;
    fn_pthread_key_create();
    r8 = literal_4200169c;  /* 0x3fcd6930 */
    r10 = count_leading_zeroes(r10);
    r10 = r10 >> 5;
    *(volatile u8 *)r8 = r10;
    return;
}

/* 0x42025f54  _ZSt13get_terminatev */
void fn__ZSt13get_terminatev(void)
{
    frame_allocate(32);
    r8 = literal_420016a8;  /* 0x3fcb8b64 */
    memory_barrier();
    r2 = *(volatile u32 *)r8;
    memory_barrier();
    return;
}

/* 0x42025f64  _ZSt9terminatev */
void fn__ZSt9terminatev(void)
{
    frame_allocate(32);
    sp = sp | sp;
    fn__ZSt13get_terminatev();
    sp = sp | sp;
    fn__ZN10__cxxabiv111__terminateEPFvvE();
}

/* 0x42025f74  _Znaj */
void fn__Znaj(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__Znwj();
    r2 = r10;
    return;
}

/* 0x42025f84  _Znwj */
void fn__Znwj(void)
{
    frame_allocate(32);
    r8 = 1;
    r7 = unsigned_max(r2, r8);
    goto block_42025fb4;
block_42025f90: ;
    sp = sp | sp;
    fn__ZSt15get_new_handlerv();
    if (r10 != 0) goto block_42025fb1;
    r10 = 4;
    sp = sp | sp;
    fn___wrap___cxa_allocate_exception();
    r8 = literal_420016ac;  /* 0x3c058614 */
    r12 = literal_420016b0;  /* _ZNSt9bad_allocD1Ev */
    r11 = literal_420016b4;  /* 0x3c0585d4 */
    *(volatile u32 *)r10 = r8;
    sp = sp | sp;
    fn___wrap___cxa_throw();
block_42025fb1: ;
    invoke(r10);
block_42025fb4: ;
    r10 = r7;
    sp = sp | sp;
    fn_malloc();
    r2 = r10;
    if (r10 == 0) goto block_42025f90;
    return;
}

/* 0x42025fc4  _ZN10__cxxabiv120__si_class_type_infoD1Ev */
void fn__ZN10__cxxabiv120__si_class_type_infoD1Ev(void)
{
    frame_allocate(32);
    r8 = literal_420016b8;  /* 0x3c0585e8 */
    r10 = r2;
    *(volatile u32 *)r2 = r8;
    sp = sp | sp;
    fn__ZN10__cxxabiv117__class_type_infoD1Ev();
    return;
}

/* 0x42025fd8  _ZN10__cxxabiv120__si_class_type_infoD0Ev */
void fn__ZN10__cxxabiv120__si_class_type_infoD0Ev(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__ZN10__cxxabiv120__si_class_type_infoD1Ev();
    r11 = 12;
    r10 = r2;
    sp = sp | sp;
    fn__ZdlPvj();
    return;
}

/* 0x42026020  _ZNK10__cxxabiv120__si_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE */
void fn__ZNK10__cxxabiv120__si_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE(void)
{
    frame_allocate(64);
    r9 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u32 *)(r5 + 4);
    r10 = r9;
    *(volatile u32 *)(sp + 16) = r7;
    *(volatile u32 *)(sp + 20) = r9;
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0();
    r7 = *(volatile u32 *)(sp + 68);
    r9 = *(volatile u32 *)(sp + 20);
    if (r10 == 0) goto block_4202605d;
    *(volatile u32 *)r7 = r6;
    *(volatile u32 *)(r7 + 4) = r4;
    if ((s32)r3 < 0) goto block_42026051;
    r8 = *(volatile u32 *)(sp + 64);
    r14 = r6 + r3;
    r9 = 1;
    if (r8 != r14) goto block_42026058;
    r9 = 6;
    goto block_42026058;
block_42026051: ;
    r9 = -2;
    if (r3 != r9) goto block_42026074;
    r9 = 1;
block_42026058: ;
    *(volatile u32 *)(r7 + 12) = r9;
    goto block_42026074;
block_4202605d: ;
    r8 = *(volatile u32 *)(sp + 64);
    if (r6 != r8) goto block_4202607a;
    r8 = *(volatile u32 *)(sp + 16);
    r10 = r9;
    r11 = *(volatile u32 *)(r8 + 4);
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0();
    if (r10 == 0) goto block_4202607a;
    *(volatile u32 *)(r7 + 8) = r4;
block_42026074: ;
    r2 = 0;
    goto block_42026096;
block_4202607a: ;
    r10 = *(volatile u32 *)(r2 + 8);
    r8 = *(volatile u32 *)(sp + 64);
    r9 = *(volatile u32 *)r10;
    *(volatile u32 *)(sp + 4) = r7;
    *(volatile u32 *)sp = r8;
    r8 = *(volatile u32 *)(r9 + 28);
    r15 = *(volatile u32 *)(sp + 16);
    r14 = r6;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    invoke(r8);
    r2 = r10;
block_42026096: ;
    return;
}

/* 0x42026098  _ZNK10__cxxabiv120__si_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_ */
void fn__ZNK10__cxxabiv120__si_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_(void)
{
    frame_allocate(32);
    r7 = r2;
    if (r6 != r4) goto block_420260ae;
    r10 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u32 *)(r5 + 4);
    r2 = 6;
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0();
    if (r10 != 0) goto block_420260c2;
block_420260ae: ;
    r10 = *(volatile u32 *)(r7 + 8);
    r14 = r6;
    r8 = *(volatile u32 *)r10;
    r13 = r5;
    r8 = *(volatile u32 *)(r8 + 32);
    r12 = r4 | r4;
    r11 = r3;
    invoke(r8);
    r2 = r10;
block_420260c2: ;
    return;
}

/* 0x420260c4  _ZNK10__cxxabiv120__si_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE */
void fn__ZNK10__cxxabiv120__si_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE(void)
{
    frame_allocate(32);
    r10 = r2;
    r13 = r5;
    r12 = r4;
    r11 = r3;
    sp = sp | sp;
    fn__ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE();
    r7 = r2;
    r2 = r10;
    if (r10 != 0) goto block_420260ec;
    r10 = *(volatile u32 *)(r7 + 8);
    r13 = r5;
    r8 = *(volatile u32 *)r10;
    r12 = r4;
    r8 = *(volatile u32 *)(r8 + 24);
    r11 = r3;
    invoke(r8);
    r2 = r10;
block_420260ec: ;
    return;
}

/* 0x420260f8  _ZNSt9bad_allocD1Ev */
void fn__ZNSt9bad_allocD1Ev(void)
{
    frame_allocate(32);
    r8 = literal_420016ac;  /* 0x3c058614 */
    r10 = r2;
    *(volatile u32 *)r2 = r8;
    sp = sp | sp;
    fn__ZNSt9exceptionD1Ev();
    return;
}

/* 0x4202610c  _ZNSt9bad_allocD0Ev */
void fn__ZNSt9bad_allocD0Ev(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__ZNSt9bad_allocD1Ev();
    r11 = 4;
    r10 = r2;
    sp = sp | sp;
    fn__ZdlPvj();
    return;
}

/* 0x42026124  _ZN10__cxxabiv117__class_type_infoD1Ev */
void fn__ZN10__cxxabiv117__class_type_infoD1Ev(void)
{
    frame_allocate(32);
    r8 = literal_420016c0;  /* 0x3c058628 */
    r10 = r2;
    *(volatile u32 *)r2 = r8;
    sp = sp | sp;
    fn__ZNSt9type_infoD1Ev();
    return;
}

/* 0x42026138  _ZN10__cxxabiv117__class_type_infoD0Ev */
void fn__ZN10__cxxabiv117__class_type_infoD0Ev(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__ZN10__cxxabiv117__class_type_infoD1Ev();
    r11 = 8;
    r10 = r2;
    sp = sp | sp;
    fn__ZdlPvj();
    return;
}

/* 0x42026180  _ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE */
void fn__ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u32 *)(r3 + 4);
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0_42026150();
    r2 = r10;
    if (r10 == 0) goto block_4202619c;
    r8 = 8;
    *(volatile u32 *)(r5 + 12) = r8;
    r8 = 6;
    *(volatile u32 *)r5 = r4;
    *(volatile u32 *)(r5 + 4) = r8;
block_4202619c: ;
    return;
}

/* 0x420261a0  _ZNK10__cxxabiv117__class_type_info12__do_dyncastEiNS0_10__sub_kindEPKS0_PKvS3_S5_RNS0_16__dyncast_resultE */
void fn__ZNK10__cxxabiv117__class_type_info12__do_dyncastEiNS0_10__sub_kindEPKS0_PKvS3_S5_RNS0_16__dyncast_resultE(void)
{
    frame_allocate(32);
    r9 = *(volatile u32 *)(sp + 32);
    r8 = r7;
    r7 = r6;
    r2 = *(volatile u32 *)(r2 + 4);
    r6 = *(volatile u32 *)(sp + 36);
    if (r7 != r9) goto block_420261c2;
    r11 = *(volatile u32 *)(r8 + 4);
    r10 = r2;
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0_42026150();
    if (r10 == 0) goto block_420261c2;
    *(volatile u32 *)(r6 + 8) = r4;
    goto block_420261d6;
block_420261c2: ;
    r11 = *(volatile u32 *)(r5 + 4);
    r10 = r2;
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0_42026150();
    if (r10 == 0) goto block_420261d6;
    r8 = 1;
    *(volatile u32 *)r6 = r7;
    *(volatile u32 *)(r6 + 4) = r4;
    *(volatile u32 *)(r6 + 12) = r8;
block_420261d6: ;
    r2 = 0;
    return;
}

/* 0x420261dc  _ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj */
void fn__ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj(void)
{
    frame_allocate(32);
    r10 = *(volatile u32 *)(r2 + 4);
    r11 = *(volatile u32 *)(r3 + 4);
    r7 = r2;
    sp = sp | sp;
    fn__ZNKSt9type_infoeqERKS__isra_0_42026150();
    r2 = r10;
    if (r10 != 0) goto block_42026202;
    if (r5 >= 4) goto block_42026202;
    r8 = *(volatile u32 *)r3;
    r12 = r4;
    r8 = *(volatile u32 *)(r8 + 20);
    r11 = r7;
    r10 = r3;
    invoke(r8);
    r2 = r10;
block_42026202: ;
    return;
}

/* 0x42026204  _ZdlPvj */
void fn__ZdlPvj(void)
{
    frame_allocate(32);
    r10 = r2 | r2;
    sp = sp | sp;
    fn__ZdlPv();
    return;
}

/* 0x42026220  __wrap___gxx_personality_v0 */
void fn___wrap___gxx_personality_v0(void)
{
    frame_allocate(32);
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
}

/* 0x4202622c  __wrap___cxa_allocate_exception */
void fn___wrap___cxa_allocate_exception(void)
{
    frame_allocate(32);
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
}

/* 0x42026238  __wrap___cxa_throw */
void fn___wrap___cxa_throw(void)
{
    frame_allocate(32);
    r8 = literal_4200027c;  /* abort */
    invoke(r8);
}

/* 0x42025a88  sha_hal_sha512_init_hash */
void fn_sha_hal_sha512_init_hash(void)
{
    frame_allocate(32);
    r8 = literal_42001674;  /* 0x6003b004 */
    r3 = (r3 >> 0) & 0xffu;
    memory_barrier();
    *(volatile u32 *)r8 = r2;
    r8 = literal_42001678;  /* 0x6003b008 */
    r9 = 1;
    memory_barrier();
    *(volatile u32 *)r8 = r3;
    r8 = literal_42001658;  /* 0x6003b010 */
    memory_barrier();
    *(volatile u32 *)r8 = r9;
    fn_sha_hal_wait_idle();
    return;
}

/* 0x42025bf0  esp_mbedtls_mem_calloc */
void fn_esp_mbedtls_mem_calloc(void)
{
    frame_allocate(32);
    r12 = 4;
    r10 = r2 | r2;
    r11 = r3 | r3;
    r12 = r12 + 0x800;
    fn_heap_caps_calloc();
    r2 = r10;
    return;
}

/* 0x42026634  skip_to_arg */
void fn_skip_to_arg(void)
{
    frame_allocate(48);
    *(volatile u32 *)sp = r4;
    r12 = 1;
    goto block_420267a5;
block_4202663e: ;
    r11 = r2;
    r15 = 37;
    goto block_42026648;
block_42026646: ;
    r11 = r8;
block_42026648: ;
    r9 = *(volatile u8 *)r11;
    if (r9 == 0) goto block_420267ad;
    r8 = r11 + 1;
    if (r9 != r15) goto block_42026646;
    r8 = *(volatile u8 *)r8;
    r11 = r11 + 2;
    if (r8 == r15) goto block_42026648;
    r6 = literal_420016e4;  /* 0x00012889 */
    r10 = 0;
    r13 = 0;
    r9 = 0;
    r4 = 108;
    r7 = -5;
block_42026669: ;
    r14 = 31;
    if (r14 < r9) goto block_42026680;
    r14 = r8 - 32;
    r5 = 16;
    if (r5 < r14) goto block_42026686;
    if ((r6 & (1u << (r14 & 31u))) == 0) goto block_4202667c;
    goto block_4202670c;
block_4202667c: ;
    goto block_42026686;
block_42026680: ;
    r14 = 127;
    if (r14 < r9) goto block_420266b4;
block_42026686: ;
    r14 = r8 - 48;
    r5 = 9;
    if (r5 < r14) goto block_42026699;
    r10 = r10 * 4u + r10;
    r10 = r10 * 2u + r14;
    r9 = 32;
    goto block_42026716;
block_42026699: ;
    r14 = 36;
    if (r8 != r14) goto block_420266ac;
    if (r13 == 0) goto block_42026712;
    if (r10 != r12) goto block_420266a7;
    goto block_4202672c;
block_420266a7: ;
    goto block_42026714;
block_420266ac: ;
    r14 = r8 & r7;
    r5 = 42;
    if (r14 == r5) goto block_42026714;
block_420266b4: ;
    if (r8 == r4) goto block_420266e0;
    if (r4 < r8) goto block_420266d0;
    r14 = 104;
    if (r8 == r14) goto block_420266f0;
    r14 = 106;
    if (r8 == r14) goto block_42026705;
    r14 = 76;
    if (r8 == r14) goto block_42026705;
    goto block_42026720;
block_420266d0: ;
    r14 = 116;
    if (r8 == r14) goto block_42026716;
    r14 = 122;
    if (r8 == r14) goto block_42026716;
    goto block_42026720;
block_420266e0: ;
    if ((r9 & (1u << 7)) == 0) goto block_420266e9;
    r8 = 0x200;
    r9 = r9 | r8;
block_420266e9: ;
    r8 = 128;
    goto block_420266fc;
block_420266f0: ;
    if ((r9 & (1u << 8)) == 0) goto block_420266f9;
    r8 = 0x200;
    r9 = r9 | r8;
block_420266f9: ;
    r8 = 0x100;
block_420266fc: ;
    r8 = r9 | r8;
    r9 = (r8 >> 0) & 0xffffu;
    goto block_42026716;
block_42026705: ;
    r8 = 0x280;
    goto block_420266fc;
block_4202670c: ;
    r9 = 0;
    goto block_42026716;
block_42026712: ;
    r13 = r10;
block_42026714: ;
    r10 = 0;
block_42026716: ;
    r8 = *(volatile u8 *)r11;
    r14 = r11 + 1;
    r11 = r14;
    if (r8 != 0) goto block_42026669;
block_42026720: ;
    if (r13 == 0) goto block_420267ad;
    if (r13 == r12) goto block_42026729;
    goto block_42026648;
block_42026729: ;
    goto block_4202672f;
block_4202672c: ;
    r8 = 99;
block_4202672f: ;
    r13 = 32;
    r13 = r8 | r13;
    r14 = r13 - 101;
    r11 = 2;
    r11 = r11 < r14;
    r11 = r11 - 1;
    r11 = -r11;
    r11 = (r11 >> 0) & 0xffu;
    r10 = *(volatile u32 *)(r3 + 8);
    if (r11 != 0) goto block_42026782;
    r13 = r13 - 97;
    r14 = 1;
    if (r13 == 0) r11 = r14;
    if (r11 == 0) goto block_42026760;
    goto block_42026782;
block_42026756: ;
    r8 = 40;
block_42026758: ;
    *(volatile u32 *)(r3 + 8) = r8;
    r12 = r12 + 1;
    goto block_420267a5;
block_42026760: ;
    r13 = 99;
    if (r8 != r13) goto block_42026769;
    goto block_42026796;
block_42026769: ;
    r13 = 115;
    if (r8 != r13) goto block_42026774;
    goto block_42026796;
block_42026774: ;
    r15 = 128;
    r15 = r9 & r15;
    r7 = r8 - 100;
    if (r15 == 0) goto block_42026796;
    if ((r9 & (1u << 9)) == 0) goto block_42026796;
block_42026782: ;
    r8 = -8;
    r10 = r10 + 7;
    r10 = r10 & r8;
    r8 = r10 + 8;
    r9 = 24;
    if ((s32)r9 >= (s32)r8) goto block_42026758;
    if ((s32)r9 < (s32)r10) goto block_42026758;
    goto block_42026756;
block_42026796: ;
    r8 = r10 + 4;
    r9 = 24;
    if ((s32)r9 >= (s32)r8) goto block_42026758;
    if ((s32)r9 < (s32)r10) goto block_42026758;
    r8 = 36;
    goto block_42026758;
block_420267a5: ;
    r8 = *(volatile u32 *)sp;
    if ((s32)r12 >= (s32)r8) goto block_420267ad;
    goto block_4202663e;
block_420267ad: ;
    return;
}

/* 0x420267b0  vfprintf */
void fn_vfprintf(void)
{
    frame_allocate(128);
    r8 = *(volatile u32 *)(r2 + 16);
    *(volatile u32 *)(sp + 48) = r4;
    *(volatile u32 *)(sp + 60) = r2;
    *(volatile u32 *)(sp + 84) = r3;
    *(volatile u32 *)(sp + 52) = r5;
    *(volatile u32 *)(sp + 56) = r6;
    r4 = *(volatile u32 *)(r2 + 4);
    if (r8 != 0) goto block_420267cc;
    r10 = r2;
    sp = sp | sp;
    fn___flockfile_init();
block_420267cc: ;
    r8 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u32 *)(r8 + 16);
    if (r10 == 1) goto block_420267d9;
    r8 = literal_420016d4;  /* __retarget_lock_acquire_recursive */
    invoke(r8);
block_420267d9: ;
    r8 = *(volatile u32 *)(sp + 60);
    r8 = *(volatile u8 *)(r8 + 2);
    if ((r8 & (1u << 1)) != 0) goto block_420267f3;
    r8 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u32 *)(r8 + 16);
    if (r10 == 1) goto block_420267ee;
    r8 = literal_420016d8;  /* __retarget_lock_release_recursive */
    invoke(r8);
block_420267ee: ;
    r5 = -1;
    goto block_420272b5;
block_420267f3: ;
    r10 = *(volatile u32 *)(sp + 52);
    r11 = *(volatile u32 *)(sp + 48);
    r9 = *(volatile u32 *)(sp + 56);
    r8 = *(volatile u32 *)(sp + 84);
    *(volatile u32 *)(sp + 24) = r11;
    *(volatile u32 *)(sp + 28) = r10;
    *(volatile u32 *)(sp + 32) = r9;
    r5 = 0;
    goto block_4202680d;
block_42026808: ;
    r5 = r5 + 1;
block_4202680a: ;
    r8 = *(volatile u32 *)(sp + 76);
block_4202680d: ;
    r10 = *(volatile u8 *)r8;
    if (r10 != 0) goto block_42026815;
    goto block_42027291;
block_42026815: ;
    r9 = 37;
    if (r10 == r9) goto block_42026822;
    r8 = r8 + 1;
    *(volatile u32 *)(sp + 76) = r8;
    goto block_4202682f;
block_42026822: ;
    r9 = r8 + 2;
    r15 = *(volatile u8 *)(r8 + 1);
    *(volatile u32 *)(sp + 76) = r9;
    r8 = 37;
    if (r15 != r8) goto block_4202683a;
block_4202682f: ;
    r11 = *(volatile u32 *)(sp + 60);
    invoke(r4);
    if ((s32)r10 >= 0) goto block_42026808;
    goto block_420272a1;
block_4202683a: ;
    r3 = 0;
    r2 = 0;
    r7 = 0;
    r8 = 0;
block_42026842: ;
    r10 = 31;
    if (r10 < r8) goto block_42026874;
    r10 = r15 - 32;
    r11 = 16;
    if (r11 < r10) goto block_4202687d;
    r9 = literal_420016f4;  /* 0x3c058650 */
    r10 = r10 * 4u + r9;
    r10 = *(volatile u32 *)r10;
    jump_indirect(r10);
    r10 = 1;
    goto block_420269af;
    r10 = 2;
    r8 = r8 | r10;
    r10 = 4;
    goto block_420269af;
    r10 = 8;
    goto block_420269af;
    r10 = 16;
    goto block_420269af;
block_42026874: ;
    r10 = 127;
    if (r10 >= r8) goto block_4202687d;
    goto block_42026960;
block_4202687d: ;
    r10 = r15 - 48;
    r11 = 9;
    if (r11 < r10) goto block_4202689a;
    if ((r8 & (1u << 6)) == 0) goto block_42026891;
    r9 = r2 * 4u + r2;
    r2 = r9 * 2u + r10;
    goto block_420269c0;
block_42026891: ;
    r7 = r7 * 4u + r7;
    r7 = r7 * 2u + r10;
    goto block_420268cb;
block_4202689a: ;
    r10 = 42;
    if (r15 != r10) goto block_420268d8;
    if (r3 != 0) goto block_420269c0;
    r11 = *(volatile u32 *)(sp + 32);
    r10 = r11 + 4;
    *(volatile u32 *)(sp + 32) = r10;
    if ((r8 & (1u << 6)) == 0) goto block_420268ae;
    goto block_42026920;
block_420268ae: ;
    r12 = 24;
    if ((s32)r12 < (s32)r10) goto block_420268b8;
    r11 = *(volatile u32 *)(sp + 28);
    goto block_420268c1;
block_420268b8: ;
    if ((s32)r12 < (s32)r11) goto block_420268bd;
    r10 = 36;
block_420268bd: ;
    r11 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r10;
block_420268c1: ;
    r11 = r11 + r10;
    r11 = r11 - 4;
    r7 = *(volatile u32 *)r11;
    if ((s32)r7 < 0) goto block_420268d0;
block_420268cb: ;
    r10 = 32;
    goto block_420269af;
block_420268d0: ;
    r7 = -r7;
    r10 = 40;
    goto block_420269af;
block_420268d8: ;
    r10 = 46;
    if (r15 != r10) goto block_420268e8;
    if ((r8 & (1u << 6)) == 0) goto block_420268e3;
    goto block_42027291;
block_420268e3: ;
    r10 = 64;
    goto block_420269af;
block_420268e8: ;
    r10 = 36;
    if (r15 != r10) goto block_42026960;
    if (r3 == 0) goto block_420269b8;
    r12 = *(volatile u32 *)(sp + 48);
    r10 = *(volatile u32 *)(sp + 56);
    r11 = *(volatile u32 *)(sp + 52);
    r13 = 64;
    r6 = r8 & r13;
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 32) = r10;
    r12 = r2;
    r10 = *(volatile u32 *)(sp + 84);
    *(volatile u32 *)(sp + 28) = r11;
    if (r6 == 0) r12 = r7;
    r11 = sp + 24;
    *(volatile u32 *)(sp + 64) = r8;
    sp = sp | sp;
    fn_skip_to_arg();
    r11 = *(volatile u32 *)(sp + 32);
    r8 = *(volatile u32 *)(sp + 64);
    r10 = r11 + 4;
    *(volatile u32 *)(sp + 32) = r10;
    if (r6 == 0) goto block_42026940;
block_42026920: ;
    r9 = 24;
    if ((s32)r9 < (s32)r10) goto block_4202692c;
    r9 = *(volatile u32 *)(sp + 28);
    goto block_42026935;
block_4202692c: ;
    if ((s32)r9 < (s32)r11) goto block_42026931;
    r10 = 36;
block_42026931: ;
    r9 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r10;
block_42026935: ;
    r9 = r9 + r10;
    r9 = r9 - 4;
    r2 = *(volatile u32 *)r9;
    goto block_420269c0;
block_42026940: ;
    r12 = 24;
    if ((s32)r12 < (s32)r10) goto block_4202694c;
    r11 = *(volatile u32 *)(sp + 28);
    goto block_42026955;
block_4202694c: ;
    if ((s32)r12 < (s32)r11) goto block_42026951;
    r10 = 36;
block_42026951: ;
    r11 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r10;
block_42026955: ;
    r11 = r11 + r10;
    r11 = r11 - 4;
    r7 = *(volatile u32 *)r11;
    goto block_420269c0;
block_42026960: ;
    r10 = 108;
    if (r15 == r10) goto block_4202698c;
    if (r10 < r15) goto block_4202697d;
    r10 = 104;
    if (r15 == r10) goto block_4202699b;
    r10 = 106;
    if (r15 == r10) goto block_420269ac;
    r10 = 76;
    if (r15 == r10) goto block_420269ac;
    goto block_420269ce;
block_4202697d: ;
    r10 = 116;
    if (r15 == r10) goto block_420269c0;
    r10 = 122;
    if (r15 == r10) goto block_420269c0;
    goto block_420269ce;
block_4202698c: ;
    if ((r8 & (1u << 7)) == 0) goto block_42026995;
    r10 = 0x200;
    r8 = r8 | r10;
block_42026995: ;
    r10 = 128;
    goto block_420269af;
block_4202699b: ;
    if ((r8 & (1u << 8)) == 0) goto block_420269a4;
    r10 = 0x200;
    r8 = r8 | r10;
block_420269a4: ;
    r10 = 0x100;
    goto block_420269af;
block_420269ac: ;
    r10 = 0x280;
block_420269af: ;
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_420269c0;
block_420269b8: ;
    r3 = r7;
    r2 = 0;
    r7 = 0;
    r8 = 0;
block_420269c0: ;
    r9 = *(volatile u32 *)(sp + 76);
    r10 = r9 + 1;
    r15 = *(volatile u8 *)r9;
    *(volatile u32 *)(sp + 76) = r10;
    if (r15 != 0) goto block_42026842;
block_420269ce: ;
    if (r3 == 0) goto block_420269f6;
    r10 = *(volatile u32 *)(sp + 56);
    r11 = *(volatile u32 *)(sp + 52);
    r12 = *(volatile u32 *)(sp + 48);
    *(volatile u32 *)(sp + 32) = r10;
    r10 = *(volatile u32 *)(sp + 84);
    *(volatile u32 *)(sp + 24) = r12;
    *(volatile u32 *)(sp + 28) = r11;
    r12 = r3;
    r11 = sp + 24;
    *(volatile u32 *)(sp + 68) = r8;
    *(volatile u32 *)(sp + 64) = r15;
    sp = sp | sp;
    fn_skip_to_arg();
    r8 = *(volatile u32 *)(sp + 68);
    r15 = *(volatile u32 *)(sp + 64);
block_420269f6: ;
    if ((s32)r2 >= 0) goto block_42026a04;
    r9 = -65;
    r8 = r8 & r9;
    r8 = (r8 >> 0) & 0xffffu;
    r2 = 0;
block_42026a04: ;
    r10 = 32;
    r9 = r15 | r10;
    r11 = r9 - 101;
    r10 = 2;
    r10 = r10 < r11;
    r11 = r9 - 97;
    r10 = r10 - 1;
    r11 = count_leading_zeroes(r11);
    r10 = -r10;
    r11 = r11 >> 5;
    r10 = r10 | r11;
    *(volatile u32 *)(sp + 64) = r9;
    r14 = (r10 >> 0) & 0xffu;
    if (r14 == 0) goto block_42026eb8;
    r10 = 32;
    r15 = r15 & r10;
    r15 = r15 ^ r10;
    r10 = *(volatile u32 *)(sp + 32);
    r11 = -8;
    r10 = r10 + 7;
    r10 = r10 & r11;
    r9 = (r15 >> 0) & 0xffu;
    r11 = r10 + 8;
    *(volatile u32 *)(sp + 80) = r9;
    *(volatile u32 *)(sp + 32) = r11;
    r12 = 24;
    if ((s32)r12 < (s32)r11) goto block_42026a50;
    r10 = *(volatile u32 *)(sp + 28);
    goto block_42026a59;
block_42026a50: ;
    if ((s32)r12 < (s32)r10) goto block_42026a55;
    r11 = 40;
block_42026a55: ;
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r11;
block_42026a59: ;
    r10 = r10 + r11;
    r9 = *(volatile u32 *)(sp + 64);
    r10 = r10 - 8;
    r12 = 64;
    r13 = 97;
    r11 = *(volatile u32 *)(r10 + 4);
    r12 = r8 & r12;
    r10 = *(volatile u32 *)r10;
    if (r9 != r13) goto block_42026ab2;
    r13 = 3;
    r13 = r13 << 11;
    r8 = r8 | r13;
    r13 = -1;
    if (r12 == 0) r2 = r13;
    r14 = *(volatile u32 *)(sp + 80);
    r8 = (r8 >> 0) & 0xffffu;
    r13 = r2;
    r12 = sp;
    *(volatile u32 *)(sp + 64) = r8;
    sp = sp | sp;
    fn___dtox_engine();
    r10 = r10 + 1;
    r8 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 68) = r8;
    r9 = r8;
    r8 = *(volatile u32 *)(sp + 64);
    if ((s32)r9 < (s32)r2) goto block_42026aa2;
    r2 = r9 - 1;
block_42026aa2: ;
    r9 = 1;
    *(volatile u32 *)(sp + 72) = r9;
    r9 = 112;
    r3 = *(volatile u32 *)sp;
    *(volatile u32 *)(sp + 64) = r9;
    goto block_42026b2c;
block_42026ab2: ;
    r13 = 6;
    r9 = *(volatile u32 *)(sp + 64);
    if (r12 == 0) r2 = r13;
    r12 = 101;
    if (r9 != r12) goto block_42026ad4;
    r13 = 1;
    r13 = r13 << 12;
    r12 = r2 + 1;
    r8 = r8 | r13;
    r12 = (r12 >> 0) & 0xffu;
    r8 = (r8 >> 0) & 0xffffu;
    goto block_42026af2;
block_42026ad4: ;
    r9 = *(volatile u32 *)(sp + 64);
    r12 = 102;
    if (r9 != r12) goto block_42026aed;
    r12 = literal_42000ecc;  /* 0x00002000 */
    r15 = r2;
    r8 = r8 | r12;
    r8 = (r8 >> 0) & 0xffffu;
    r13 = 17;
    goto block_42026b11;
block_42026aed: ;
    r12 = (r2 >> 0) & 0xffu;
    if (r12 == 0) goto block_42026b05;
block_42026af2: ;
    r13 = 17;
    r9 = 101;
    r13 = unsigned_min(r12, r13);
    r14 = 0;
    r15 = 0;
    *(volatile u32 *)(sp + 64) = r9;
    goto block_42026b11;
block_42026b05: ;
    r9 = 101;
    r14 = 0;
    r15 = 0;
    *(volatile u32 *)(sp + 64) = r9;
    r13 = 1;
block_42026b11: ;
    r12 = sp;
    *(volatile u32 *)(sp + 88) = r8;
    sp = sp | sp;
    fn___dtoa_engine();
    r8 = (r10 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 68) = r8;
    r8 = 2;
    *(volatile u32 *)(sp + 72) = r8;
    r3 = *(volatile u32 *)sp;
    r8 = *(volatile u32 *)(sp + 88);
block_42026b2c: ;
    r10 = r3 + 9;
    r11 = 18;
    if (r11 >= r10) goto block_42026b51;
    r9 = 2;
    r10 = r3 + 99;
    r11 = 198;
    *(volatile u32 *)(sp + 72) = r9;
    if (r11 >= r10) goto block_42026b51;
    r10 = 0x3e7;
    r10 = r3 + r10;
    r11 = 0x7ce;
    r9 = r11 < r10;
    r9 = r9 + 3;
    *(volatile u32 *)(sp + 72) = r9;
block_42026b51: ;
    r10 = *(volatile u8 *)(sp + 4);
    r12 = 45;
    if ((r10 & (1u << 0)) != 0) goto block_42026b69;
    r12 = 43;
    if ((r8 & (1u << 1)) != 0) goto block_42026b69;
    r12 = (r8 >> 2) & 0x1u;
    r12 = (r12 >> 0) & 0x1u;
    r12 = r12 << 5;
block_42026b69: ;
    r10 = (r10 >> 2) & 0x3u;
    if (r10 == 0) goto block_42026be0;
    r6 = 3;
    r9 = 4;
    if (r12 != 0) r6 = r9;
    if ((s32)r6 >= (s32)r7) goto block_42026b98;
    r6 = r7 - r6;
    if ((r8 & (1u << 3)) != 0) goto block_42026b9a;
    r6 = r6 + r5;
block_42026b82: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 32;
    *(volatile u32 *)(sp + 64) = r12;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 + 1;
    r12 = *(volatile u32 *)(sp + 64);
    if (r5 != r6) goto block_42026b82;
block_42026b98: ;
    r6 = 0;
block_42026b9a: ;
    if (r12 == 0) goto block_42026ba9;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r12 | r12;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 + 1;
block_42026ba9: ;
    r8 = *(volatile u8 *)(sp + 4);
    r7 = literal_420016ec;  /* 0x3c0562a9 */
    if ((r8 & (1u << 3)) != 0) goto block_42026bce;
    goto block_42026bcb;
block_42026bb5: ;
    r8 = *(volatile u32 *)(sp + 80);
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r10 - r8;
    r10 = (r10 >> 0) & 0xffu;
    r3 = r3 + 1;
    invoke(r4);
    if ((s32)r10 >= 0) goto block_42026bd0;
    goto block_420272a1;
block_42026bcb: ;
    r7 = literal_420016e8;  /* 0x3c0562a5 */
block_42026bce: ;
    r3 = r5;
block_42026bd0: ;
    r8 = r3 - r5;
    r8 = r7 + r8;
    r10 = *(volatile u8 *)r8;
    if (r10 != 0) goto block_42026bb5;
    goto block_42027284;
block_42026be0: ;
    r10 = (r8 >> 12) & 0x3u;
    if (r10 != 0) goto block_42026c45;
    r9 = *(volatile u32 *)(sp + 68);
    r10 = 1;
    if (r2 == 0) r2 = r10;
    r11 = 48;
    r10 = sp + r9;
    goto block_42026c00;
block_42026bf5: ;
    r9 = *(volatile u32 *)(sp + 68);
    r13 = r9 - 1;
    r9 = (r13 >> 0) & 0xffu;
    *(volatile u32 *)(sp + 68) = r9;
block_42026c00: ;
    r9 = *(volatile u32 *)(sp + 68);
    if (r9 == 0) goto block_42026c0d;
    r13 = *(volatile u8 *)(r10 + 4);
    r10 = r10 - 1;
    if (r13 == r11) goto block_42026bf5;
block_42026c0d: ;
    r11 = *(volatile u32 *)(sp + 68);
    r10 = (r8 >> 4) & 0x1u;
    if (r10 != 0) r11 = r2;
    r10 = -4;
    r10 = (s32)r3 < (s32)r10;
    r10 = r10 - 1;
    r10 = -r10;
    r10 = (r10 >> 0) & 0xffu;
    if (r10 == 0) goto block_42026c3e;
    if ((s32)r3 >= (s32)r2) goto block_42026c3e;
    r9 = literal_42000ecc;  /* 0x00002000 */
    r2 = 0;
    r8 = r8 | r9;
    r8 = (r8 >> 0) & 0xffffu;
    if ((s32)r3 >= (s32)r11) goto block_42026c48;
    r9 = r3 + 1;
    r2 = r11 - r9;
    goto block_42026c48;
block_42026c3e: ;
    r2 = r11 - 1;
    goto block_42026c54;
block_42026c45: ;
    if ((r8 & (1u << 13)) == 0) goto block_42026c54;
block_42026c48: ;
    r11 = 0;
    r11 = signed_max(r3, r11);
    r11 = r11 + 1;
    goto block_42026c66;
block_42026c54: ;
    r10 = (r8 >> 11) & 0x1u;
    r9 = *(volatile u32 *)(sp + 72);
    r10 = r10 << 11;
    r11 = 5;
    r13 = 3;
    if (r10 == 0) r11 = r13;
    r11 = r9 + r11;
block_42026c66: ;
    if (r12 == 0) goto block_42026c6a;
    r11 = r11 + 1;
block_42026c6a: ;
    if (r2 == 0) goto block_42026c74;
    r10 = r2 + 1;
    r11 = r11 + r10;
    goto block_42026c79;
block_42026c74: ;
    if ((r8 & (1u << 4)) == 0) goto block_42026c79;
    r11 = r11 + 1;
block_42026c79: ;
    r6 = 0;
    if ((s32)r11 >= (s32)r7) goto block_42026c81;
    r6 = r7 - r11;
block_42026c81: ;
    r10 = 9;
    if ((r8 & r10) != 0) goto block_42026ca9;
    r6 = r5 + r6;
    goto block_42026ca4;
block_42026c8c: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 32;
    *(volatile u32 *)(sp + 92) = r12;
    *(volatile u32 *)(sp + 88) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r12 = *(volatile u32 *)(sp + 92);
    r8 = *(volatile u32 *)(sp + 88);
    r5 = r5 + 1;
block_42026ca4: ;
    if (r5 != r6) goto block_42026c8c;
    r6 = 0;
block_42026ca9: ;
    if (r12 == 0) goto block_42026cbd;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r12;
    *(volatile u32 *)(sp + 88) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 88);
    r5 = r5 + 1;
block_42026cbd: ;
    if ((r8 & (1u << 11)) == 0) goto block_42026ce8;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 48;
    *(volatile u32 *)(sp + 88) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 80);
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r8 - 120;
    r10 = -r10;
    r10 = (r10 >> 0) & 0xffu;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 88);
    r5 = r5 + 2;
block_42026ce8: ;
    if ((r8 & (1u << 3)) != 0) goto block_42026d09;
    r6 = r5 + r6;
    goto block_42026d04;
block_42026cf2: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 48;
    *(volatile u32 *)(sp + 88) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 88);
    r5 = r5 + 1;
block_42026d04: ;
    if (r5 != r6) goto block_42026cf2;
    r6 = 0;
block_42026d09: ;
    if ((r8 & (1u << 13)) != 0) goto block_42026d0f;
    goto block_42026d8d;
block_42026d0f: ;
    r12 = 0;
    r7 = signed_max(r3, r12);
    r13 = r3 - r7;
    r2 = -r2;
    goto block_42026d3d;
block_42026d1d: ;
    if (r7 != -1) goto block_42026d39;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 46;
    *(volatile u32 *)(sp + 72) = r13;
    *(volatile u32 *)(sp + 64) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r13 = *(volatile u32 *)(sp + 72);
    r8 = *(volatile u32 *)(sp + 64);
    r3 = r5 + 2;
block_42026d39: ;
    r13 = r13 + 1;
    r5 = r3;
block_42026d3d: ;
    r9 = *(volatile u32 *)(sp + 68);
    r10 = 48;
    if (r13 >= r9) goto block_42026d4a;
    r9 = sp + r13;
    r10 = *(volatile u8 *)(r9 + 5);
block_42026d4a: ;
    r7 = r7 - 1;
    *(volatile u32 *)(sp + 64) = r8;
    r11 = *(volatile u32 *)(sp + 60);
    r3 = r5 + 1;
    if ((s32)r7 < (s32)r2) goto block_42026d69;
    *(volatile u32 *)(sp + 72) = r13;
    invoke(r4);
    r8 = *(volatile u32 *)(sp + 64);
    r13 = *(volatile u32 *)(sp + 72);
    if ((s32)r10 >= 0) goto block_42026d1d;
    goto block_420272a1;
block_42026d69: ;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 64);
    if ((r8 & (1u << 4)) != 0) goto block_42026d78;
    goto block_42027284;
block_42026d78: ;
    if (r7 == -1) goto block_42026d7e;
    goto block_42027284;
block_42026d7e: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 46;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r3 = r5 + 2;
    goto block_42027284;
block_42026d8d: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u8 *)(sp + 5);
    *(volatile u32 *)(sp + 88) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 88);
    if ((s32)r2 < 1) goto block_42026ddc;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 46;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = sp;
    r7 = 1;
    goto block_42026db4;
block_42026db2: ;
    r7 = r10;
block_42026db4: ;
    r9 = *(volatile u32 *)(sp + 68);
    r10 = 48;
    if ((s32)r7 >= (s32)r9) goto block_42026dc0;
    r10 = *(volatile u8 *)(r8 + 6);
block_42026dc0: ;
    r11 = *(volatile u32 *)(sp + 60);
    *(volatile u32 *)(sp + 88) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 88);
    r10 = r7 + 1;
    r8 = r8 + 1;
    if ((s32)r2 >= (s32)r10) goto block_42026db2;
    r8 = r5 + 2;
    r7 = r8 + r7;
    goto block_42026df3;
block_42026ddc: ;
    if ((r8 & (1u << 4)) != 0) goto block_42026de6;
    r7 = r5 + 1;
    goto block_42026df3;
block_42026de6: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 46;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r7 = r5 + 2;
block_42026df3: ;
    r8 = *(volatile u32 *)(sp + 64);
    r9 = *(volatile u32 *)(sp + 80);
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r8 - r9;
    r10 = (r10 >> 0) & 0xffu;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r10 = 43;
    if ((s32)r3 >= 0) goto block_42026e12;
    r3 = -r3;
    r10 = 45;
block_42026e12: ;
    r11 = *(volatile u32 *)(sp + 60);
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 72);
    if (r8 != 4) goto block_42026e4c;
    r5 = literal_42000778;  /* 0x10624dd3 */
    r11 = *(volatile u32 *)(sp + 60);
    r5 = unsigned_high_product(r3, r5);
    r5 = r5 >> 6;
    r10 = r5 + 48;
    r10 = (r10 >> 0) & 0xffu;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = r5 << 5;
    r8 = r8 - r5;
    r8 = r8 * 4u + r5;
    r8 = r8 << 3;
    r7 = r7 + 3;
    r3 = r3 - r8;
    goto block_42026e54;
block_42026e4c: ;
    r8 = *(volatile u32 *)(sp + 72);
    r7 = r7 + 2;
    if (r8 != 3) goto block_42026e7d;
block_42026e54: ;
    r5 = literal_420000c8;  /* 0x51eb851f */
    r11 = *(volatile u32 *)(sp + 60);
    r5 = unsigned_high_product(r3, r5);
    r5 = r5 >> 5;
    r10 = r5 + 48;
    r10 = (r10 >> 0) & 0xffu;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 * 4u + r5;
    r5 = r5 * 4u + r5;
    r5 = r5 << 2;
    r7 = r7 + 1;
    r3 = r3 - r5;
    goto block_42026e83;
block_42026e7d: ;
    r8 = *(volatile u32 *)(sp + 72);
    if (r8 == 1) goto block_42026ea5;
block_42026e83: ;
    r5 = literal_42000518;  /* 0xcccccccd */
    r11 = *(volatile u32 *)(sp + 60);
    r5 = unsigned_high_product(r3, r5);
    r5 = r5 >> 3;
    r10 = r5 + 48;
    r10 = (r10 >> 0) & 0xffu;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 * 4u + r5;
    r5 = r5 + r5;
    r7 = r7 + 1;
    r3 = r3 - r5;
block_42026ea5: ;
    r10 = r3 + 48;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = (r10 >> 0) & 0xffu;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r3 = r7 + 1;
    goto block_42027284;
block_42026eb8: ;
    r10 = r15 - 99;
    r11 = 18;
    if (r11 >= r10) goto block_42026ec3;
    goto block_42027061;
block_42026ec3: ;
    r11 = literal_420016f8;  /* 0x3c058694 */
    r10 = r10 * 4u + r11;
    r10 = *(volatile u32 *)r10;
    jump_indirect(r10);
    r9 = *(volatile u32 *)(sp + 32);
    r11 = 24;
    r10 = r9 + 4;
    *(volatile u32 *)(sp + 32) = r10;
    if ((s32)r11 < (s32)r10) goto block_42026ee0;
    r9 = *(volatile u32 *)(sp + 28);
    goto block_42026ee9;
block_42026ee0: ;
    if ((s32)r11 < (s32)r9) goto block_42026ee5;
    r10 = 36;
block_42026ee5: ;
    r9 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r10;
block_42026ee9: ;
    r9 = r9 + r10;
    r9 = r9 - 4;
    r9 = *(volatile u32 *)r9;
    r6 = 1;
    *(volatile u8 *)sp = r9;
    r3 = sp;
    goto block_42026f3d;
    r10 = *(volatile u32 *)(sp + 32);
    r12 = 24;
    r11 = r10 + 4;
    *(volatile u32 *)(sp + 32) = r11;
    if ((s32)r12 < (s32)r11) goto block_42026f0c;
    r10 = *(volatile u32 *)(sp + 28);
    goto block_42026f15;
block_42026f0c: ;
    if ((s32)r12 < (s32)r10) goto block_42026f11;
    r11 = 36;
block_42026f11: ;
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r11;
block_42026f15: ;
    r10 = r10 + r11;
    r10 = r10 - 4;
    r3 = *(volatile u32 *)r10;
    if (r3 != 0) goto block_42026f21;
    r3 = literal_420016f0;  /* 0x3c0562ad */
block_42026f21: ;
    r11 = (r8 >> 6) & 0x1u;
    r10 = -1;
    if (r11 != 0) r10 = r2;
    r11 = r10 | r10;
    r10 = r3 | r3;
    *(volatile u32 *)(sp + 64) = r8;
    r8 = literal_420016fc;  /* rom_strnlen */
    invoke(r8);
    r8 = *(volatile u32 *)(sp + 64);
    r6 = r10;
block_42026f3d: ;
    if ((r8 & (1u << 3)) == 0) goto block_42026f54;
    goto block_42026f60;
block_42026f45: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 32;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r2 = r2 - 1;
    goto block_42026f56;
block_42026f54: ;
    r2 = r7;
block_42026f56: ;
    if (r6 < r2) goto block_42026f45;
    r5 = r5 + r7;
    r5 = r5 - r2;
    r7 = r2;
block_42026f60: ;
    r2 = 0;
    goto block_42026f74;
block_42026f65: ;
    r9 = r3 + r2;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u8 *)r9;
    r2 = r2 + 1;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
block_42026f74: ;
    if (r6 != r2) goto block_42026f65;
    r3 = r5 + r6;
    r6 = r7 - r6;
    goto block_42027284;
    r10 = *(volatile u32 *)(sp + 32);
    if ((r8 & (1u << 7)) == 0) goto block_42026fd4;
    if ((r8 & (1u << 9)) == 0) goto block_42026fb1;
    r11 = -8;
    r10 = r10 + 7;
    r10 = r10 & r11;
    r12 = r10 + 8;
    *(volatile u32 *)(sp + 32) = r12;
    r11 = 24;
    if ((s32)r11 < (s32)r12) goto block_42026f9c;
    r11 = *(volatile u32 *)(sp + 28);
    goto block_42026fa5;
block_42026f9c: ;
    if ((s32)r11 < (s32)r10) goto block_42026fa1;
    r12 = 40;
block_42026fa1: ;
    r11 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r12;
block_42026fa5: ;
    r11 = r11 + r12;
    r11 = r11 - 8;
    r10 = *(volatile u32 *)r11;
    r11 = *(volatile u32 *)(r11 + 4);
    goto block_42027008;
block_42026fb1: ;
    r11 = r10 + 4;
    *(volatile u32 *)(sp + 32) = r11;
    r12 = 24;
    if ((s32)r12 < (s32)r11) goto block_42026fc0;
    r10 = *(volatile u32 *)(sp + 28);
    goto block_42026fc9;
block_42026fc0: ;
    if ((s32)r12 < (s32)r10) goto block_42026fc5;
    r11 = 36;
block_42026fc5: ;
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r11;
block_42026fc9: ;
    r10 = r10 + r11;
    r10 = r10 - 4;
    r10 = *(volatile u32 *)r10;
    goto block_42027005;
block_42026fd4: ;
    r11 = r10 + 4;
    *(volatile u32 *)(sp + 32) = r11;
    r12 = 24;
    if ((s32)r12 < (s32)r11) goto block_42026fe4;
    r10 = *(volatile u32 *)(sp + 28);
    goto block_42026fed;
block_42026fe4: ;
    if ((s32)r12 < (s32)r10) goto block_42026fe9;
    r11 = 36;
block_42026fe9: ;
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r11;
block_42026fed: ;
    r10 = r10 + r11;
    r10 = r10 - 4;
    r12 = *(volatile u32 *)r10;
    r10 = r12;
    if ((r8 & (1u << 8)) == 0) goto block_42027005;
    r10 = sign_extend(r12, 15);
    r11 = (s32)r10 >> 31;
    if ((r8 & (1u << 9)) == 0) goto block_42027008;
    r10 = sign_extend(r12, 7);
block_42027005: ;
    r11 = (s32)r10 >> 31;
block_42027008: ;
    r6 = -17;
    r6 = r8 & r6;
    if ((s32)r11 >= 0) goto block_42027024;
    r11 = -r11;
    if (r10 == 0) goto block_42027018;
    r11 = r11 - 1;
block_42027018: ;
    r8 = 0x400;
    r10 = -r10;
    r6 = r6 | r8;
    goto block_4202703c;
block_42027024: ;
    r12 = r10 | r11;
    if (r12 != 0) goto block_4202703c;
    if ((r8 & (1u << 6)) == 0) goto block_4202703c;
    if (r2 != 0) goto block_4202703c;
    r12 = -18;
    r12 = r8 & r12;
    r3 = 0;
    r8 = 0;
    goto block_42027185;
block_4202703c: ;
    *(volatile u32 *)(sp + 64) = r15;
    r13 = 10;
    goto block_4202714c;
    r10 = -17;
    r8 = r8 & r10;
    r8 = (r8 >> 0) & 0xffffu;
    r13 = 10;
    goto block_4202709c;
    r10 = 16;
    r8 = r8 | r10;
    r8 = (r8 >> 0) & 0xffffu;
    r13 = 16;
    r15 = 120;
    goto block_4202709c;
block_42027061: ;
    r9 = *(volatile u32 *)(sp + 64);
    r10 = 120;
    if (r9 != r10) goto block_4202707a;
    r9 = *(volatile u32 *)(sp + 64);
    r10 = 16;
    r13 = r9 - r15;
    r13 = r13 | r10;
    goto block_4202709c;
block_4202707a: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 37;
    *(volatile u32 *)(sp + 64) = r15;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u32 *)(sp + 64);
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 + 2;
    goto block_4202680a;
    r13 = 8;
    r15 = 0;
block_4202709c: ;
    r10 = *(volatile u32 *)(sp + 32);
    if ((r8 & (1u << 7)) == 0) goto block_420270f0;
    if ((r8 & (1u << 9)) == 0) goto block_420270ce;
    r11 = -8;
    r10 = r10 + 7;
    r10 = r10 & r11;
    r12 = r10 + 8;
    *(volatile u32 *)(sp + 32) = r12;
    r11 = 24;
    if ((s32)r11 < (s32)r12) goto block_420270b9;
    r11 = *(volatile u32 *)(sp + 28);
    goto block_420270c2;
block_420270b9: ;
    if ((s32)r11 < (s32)r10) goto block_420270be;
    r12 = 40;
block_420270be: ;
    r11 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r12;
block_420270c2: ;
    r11 = r11 + r12;
    r11 = r11 - 8;
    r10 = *(volatile u32 *)r11;
    r11 = *(volatile u32 *)(r11 + 4);
    goto block_42027128;
block_420270ce: ;
    r11 = r10 + 4;
    *(volatile u32 *)(sp + 32) = r11;
    r12 = 24;
    if ((s32)r12 < (s32)r11) goto block_420270dc;
    r10 = *(volatile u32 *)(sp + 28);
    goto block_420270e5;
block_420270dc: ;
    if ((s32)r12 < (s32)r10) goto block_420270e1;
    r11 = 36;
block_420270e1: ;
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r11;
block_420270e5: ;
    r10 = r10 + r11;
    r10 = r10 - 4;
    r10 = *(volatile u32 *)r10;
    goto block_42027115;
block_420270f0: ;
    r11 = r10 + 4;
    *(volatile u32 *)(sp + 32) = r11;
    r12 = 24;
    if ((s32)r12 < (s32)r11) goto block_42027100;
    r10 = *(volatile u32 *)(sp + 28);
    goto block_42027109;
block_42027100: ;
    if ((s32)r12 < (s32)r10) goto block_42027105;
    r11 = 36;
block_42027105: ;
    r10 = *(volatile u32 *)(sp + 24);
    *(volatile u32 *)(sp + 32) = r11;
block_42027109: ;
    r10 = r10 + r11;
    r10 = r10 - 4;
    r12 = *(volatile u32 *)r10;
    if ((r8 & (1u << 8)) != 0) goto block_4202711d;
    r10 = r12;
block_42027115: ;
    r11 = 0;
    goto block_42027128;
block_4202711d: ;
    r10 = (r12 >> 0) & 0xffffu;
    r11 = 0;
    if ((r8 & (1u << 9)) == 0) goto block_42027128;
    r10 = (r12 >> 0) & 0xffu;
block_42027128: ;
    r12 = r10 | r11;
    if (r12 != 0) goto block_42027144;
    if ((r8 & (1u << 6)) == 0) goto block_42027132;
    if (r2 == 0) goto block_42027138;
block_42027132: ;
    r6 = -23;
    goto block_42027146;
block_42027138: ;
    r12 = -24;
    r12 = r8 & r12;
    r3 = 0;
    r8 = 0;
    goto block_4202718d;
block_42027144: ;
    r6 = -7;
block_42027146: ;
    r6 = r8 & r6;
    *(volatile u32 *)(sp + 64) = r15;
block_4202714c: ;
    r12 = sp;
    sp = sp | sp;
    fn___ultoa_invert();
    r3 = r10 - sp;
    r15 = *(volatile u32 *)(sp + 64);
    r8 = r3;
    r12 = r6;
    if ((r6 & (1u << 6)) == 0) goto block_42027177;
    r10 = -2;
    r12 = r6 & r10;
    if ((s32)r3 >= (s32)r2) goto block_42027177;
    if (r15 != 0) goto block_42027175;
    r12 = -18;
    r12 = r6 & r12;
    r8 = r2;
    goto block_42027185;
block_42027175: ;
    r8 = r2;
block_42027177: ;
    if ((r12 & (1u << 4)) == 0) goto block_42027185;
    if (r15 != 0) goto block_42027180;
    goto block_4202718b;
block_42027180: ;
    r8 = r8 + 2;
    goto block_4202718d;
block_42027185: ;
    r10 = 0x406;
    if ((r12 & r10) == 0) goto block_4202718d;
block_4202718b: ;
    r8 = r8 + 1;
block_4202718d: ;
    if ((r12 & (1u << 3)) != 0) goto block_420271d1;
    if ((r12 & (1u << 0)) == 0) goto block_420271c5;
    r2 = r3;
    if ((s32)r8 >= (s32)r7) goto block_420271c5;
    r6 = r7 - r8;
    r2 = r6 + r3;
    r8 = r7;
    goto block_420271c5;
block_420271a2: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 32;
    *(volatile u32 *)(sp + 72) = r15;
    *(volatile u32 *)(sp + 68) = r12;
    *(volatile u32 *)(sp + 64) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 64);
    r12 = *(volatile u32 *)(sp + 68);
    r15 = *(volatile u32 *)(sp + 72);
    r6 = r6 + 1;
    goto block_420271c7;
block_420271c5: ;
    r6 = r8;
block_420271c7: ;
    if ((s32)r6 < (s32)r7) goto block_420271a2;
    r8 = r5 - r8;
    r5 = r8 + r6;
    r8 = r6;
block_420271d1: ;
    if ((r12 & (1u << 4)) == 0) goto block_420271fc;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 48;
    *(volatile u32 *)(sp + 64) = r8;
    *(volatile u32 *)(sp + 68) = r15;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r15 = *(volatile u32 *)(sp + 68);
    r8 = *(volatile u32 *)(sp + 64);
    if (r15 == 0) goto block_42027240;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = r15;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 + 2;
    goto block_42027221;
block_420271fc: ;
    r10 = 0x406;
    if ((r12 & r10) == 0) goto block_42027242;
    r13 = (r12 >> 1) & 0x1u;
    r11 = 32;
    r10 = 43;
    if (r13 == 0) r10 = r11;
    r12 = (r12 >> 10) & 0x1u;
    r13 = 45;
    r11 = *(volatile u32 *)(sp + 60);
    if (r12 != 0) r10 = r13;
    *(volatile u32 *)(sp + 64) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r5 = r5 + 1;
block_42027221: ;
    r8 = *(volatile u32 *)(sp + 64);
    goto block_42027242;
block_4202722a: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 48;
    *(volatile u32 *)(sp + 64) = r8;
    invoke(r4);
    if ((s32)r10 < 0) goto block_420272a1;
    r8 = *(volatile u32 *)(sp + 64);
    r6 = r6 + 1;
    goto block_42027246;
block_42027240: ;
    r5 = r5 + 1;
block_42027242: ;
    r6 = r5;
    r5 = r2 + r5;
block_42027246: ;
    r9 = r5 - r6;
    if ((s32)r3 < (s32)r9) goto block_4202722a;
    r5 = r3;
    goto block_42027266;
block_42027251: ;
    r5 = r5 - 1;
    r9 = sp + r5;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u8 *)r9;
    *(volatile u32 *)(sp + 64) = r8;
    invoke(r4);
    r8 = *(volatile u32 *)(sp + 64);
    if ((s32)r10 < 0) goto block_420272a1;
block_42027266: ;
    if (r5 != 0) goto block_42027251;
    r3 = r3 + r6;
    r6 = r7 - r8;
    goto block_42027284;
block_42027271: ;
    r11 = *(volatile u32 *)(sp + 60);
    r10 = 32;
    r5 = r5 + 1;
    invoke(r4);
    if ((s32)r10 >= 0) goto block_42027288;
    goto block_420272a1;
block_42027284: ;
    r5 = r3;
    r6 = r3 + r6;
block_42027288: ;
    r8 = r6 - r5;
    if ((s32)r8 >= 1) goto block_42027271;
    goto block_4202680a;
block_42027291: ;
    r8 = *(volatile u32 *)(sp + 60);
    r10 = *(volatile u32 *)(r8 + 16);
    if (r10 == 1) goto block_420272b5;
    r8 = literal_420016d8;  /* __retarget_lock_release_recursive */
    invoke(r8);
    goto block_420272b5;
block_420272a1: ;
    r8 = *(volatile u32 *)(sp + 60);
    r9 = 4;
    r8 = *(volatile u8 *)(r8 + 2);
    r5 = -1;
    r8 = r8 | r9;
    r9 = *(volatile u32 *)(sp + 60);
    *(volatile u8 *)(r9 + 2) = r8;
    goto block_42027291;
block_420272b5: ;
    r2 = r5;
    return;
}
