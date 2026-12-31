/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42025d80. 0 conflicting call view(s).
 * SHA-256 00cf14fcf040e8a719a853f06efcc0b10dd963d98b924d809ad2e33da4249a84 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025d80 FUN_42025d80 */

void fw__ZdaPv(undefined4 param_1)
{
  fw__ZdlPv(param_1);
  return;
}

/* Native entry 0x42025d90. 0 conflicting call view(s).
 * SHA-256 2b2d51efe18c0633cb570c9585f19f0802321bd3741fbdf6c6ea2536dbb467d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025d90 FUN_42025d90 */

undefined4 fw__ZSt15get_new_handlerv(void)
{
  memw();
  memw();
  return DAT_3fcd6928;
}

/* Native entry 0x42025da0. 0 conflicting call view(s).
 * SHA-256 b82e8e4f45ec12a4d35585af53622e1191e4adb025cf19822aafa37f88268b79 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025da0 FUN_42025da0 */

undefined4 fw__ZnajRKSt9nothrow_t(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw__Znaj(param_1);
  return uVar1;
}

/* Native entry 0x42025dc4. 0 conflicting call view(s).
 * SHA-256 542937198b70654f556dc544d8372e17e36fcf09ced8f5b2d9042cdc864978a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025dc4 FUN_42025dc4 */

void fw__ZdlPv(undefined4 param_1)
{
  fw_free(param_1);
  return;
}

/* Native entry 0x42025dd4. 0 conflicting call view(s).
 * SHA-256 9dba3e283c2e116249f10e16ee210b4bb711af4a252ddd6292bed44143112c15 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025dd4 FUN_42025dd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * fw___cxa_begin_catch(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_t0 = gh_abi.at_42025dd4_in_t0;

  piVar1 = (int *)fw___cxa_get_globals();
  piVar2 = param_1 + -0xc;
  piVar3 = (int *)*piVar1;
  iVar5 = param_1[1] + -0x474e5544;
  if (*param_1 + 0xbcd4d500U < 0xbcd4d500) {
    iVar5 = param_1[1] + -0x474e5543;
  }
  if ((iVar5 == 0) && (*param_1 + 0xbcd4d500U < 2)) {
    iVar6 = param_1[-7];
    iVar5 = iVar6 + 1;
    if (iVar6 < 0) {
      iVar5 = -(iVar6 + -1);
    }
    param_1[-7] = iVar5;
    piVar1[1] = piVar1[1] + -1;
    if (piVar3 != piVar2) {
      param_1[-8] = (int)piVar3;
      *piVar1 = (int)piVar2;
    }
    piVar4 = (int *)param_1[-2];
  }
  else {
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar2 = in_t0;
      piVar1 = (int *)fw__ZSt9terminatev();
      piVar4 = piVar2;
    }
    *piVar1 = (int)piVar2;
  }
  return piVar4;
}

/* Native entry 0x42025e2c. 1 conflicting call view(s).
 * SHA-256 f4b01e293ecdf8b5a89c374dc3bd39f9721c37c382b5edf6804b87f7d76a191a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025e2c FUN_42025e2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___cxa_end_catch(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_t0 = gh_abi.at_42025e2c_in_t0;

  piVar1 = (int *)fw___cxa_get_globals_fast();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    return;
  }
  uVar4 = *(int *)(iVar2 + 0x30) + 0xbcd4d500;
  iVar3 = *(int *)(iVar2 + 0x34) + -0x474e5544;
  if (uVar4 < 0xbcd4d500) {
    iVar3 = *(int *)(iVar2 + 0x34) + -0x474e5543;
  }
  if ((iVar3 == 0) && (uVar4 < 2)) {
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 0) {
        *piVar1 = *(int *)(iVar2 + 0x10);
      }
    }
    else {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x10);
        goto LAB_42025e6e;
      }
      if (iVar3 == -1) {
        iVar2 = in_t0;
        fw__ZSt9terminatev();
        iVar3 = iVar2;
      }
    }
    *(int *)(iVar2 + 0x14) = iVar3;
  }
  else {
    iVar3 = 0;
LAB_42025e6e:
    *piVar1 = iVar3;
    fw___wrap__Unwind_DeleteException__gh_args1(iVar2 + 0x30);
  }
  return;
}

/* Native entry 0x42025e8c. 1 conflicting call view(s).
 * SHA-256 e9a61b57525ce4b1a30c59a00ddcfe3faa7c6591e084e47b97a3a6d5896b9455 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025e8c FUN_42025e8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZL15eh_globals_dtorPv(int *param_1)
{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      fw___wrap__Unwind_DeleteException__gh_args1(iVar2 + 0x30);
      iVar2 = iVar1;
    }
    fw_free(param_1);
  }
  return;
}

/* Native entry 0x42025eb0. 0 conflicting call view(s).
 * SHA-256 5dd46075749f29b4d597606c7156f45a90ded5067d0a1c5969ac5bb62420059f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025eb0 FUN_42025eb0 */

undefined * fw___cxa_get_globals_fast(void)
{
  undefined *puVar1;

  puVar1 = &DAT_3fcd6934;
  if (DAT_3fcd6930 != '\0') {
    puVar1 = (undefined *)fw_pthread_getspecific(DAT_3fcd692c);
  }
  return puVar1;
}

/* Native entry 0x42025ed0. 0 conflicting call view(s).
 * SHA-256 4de203ea86d220bbc1f87afe0fd53a7e58794fd8980144821316851fa8b18ff2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ed0 FUN_42025ed0 */

undefined4 * fw___cxa_get_globals(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar1 = (undefined4 *)&DAT_3fcd6934;
  if ((DAT_3fcd6930 != '\0') &&
     (puVar1 = (undefined4 *)fw_pthread_getspecific(DAT_3fcd692c), puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)fw_malloc(8);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) goto LAB_42025eff;
    do {
      puVar2 = (undefined4 *)fw__ZSt9terminatev();
LAB_42025eff:
      iVar3 = fw_pthread_setspecific(DAT_3fcd692c,puVar2);
    } while (iVar3 != 0);
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}

/* Native entry 0x42025f18. 0 conflicting call view(s).
 * SHA-256 e6ee7a051f3b0fa8f2f7e3df50ac12103340fd806671ac216f9a66db484a908e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f18 FUN_42025f18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__GLOBAL__sub_I__ZN17__eh_globals_init7_S_initE(void)
{
  int iVar1;

  iVar1 = fw_pthread_key_create(&DAT_3fcd692c,fw__ZL15eh_globals_dtorPv);
  DAT_3fcd6930 = iVar1 == 0;
  return;
}

/* Native entry 0x42025f38. 0 conflicting call view(s).
 * SHA-256 21a71b2b4ef4a3ae3bd485a2511229044cc9611b99dab45252e0e2511d4b30d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f38 FUN_42025f38 */

void fw__ZN10__cxxabiv111__terminateEPFvvE(code *param_1)
{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x42025f54. 0 conflicting call view(s).
 * SHA-256 19f75ac1431a114137a3f3f6c3d0b94efbb74c193a7d5a671156c66ac6d5125f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f54 FUN_42025f54 */

/* Non-returning call at 0x42025f4f to abort followed by an aligned windowed ENTRY at 0x42025f54. */

undefined * fw__ZSt13get_terminatev(void)
{
  memw();
  memw();
  return PTR_abort_3fcb8b64;
}

/* Native entry 0x42025f64. 1 conflicting call view(s).
 * SHA-256 3f0f19a9937135235e6057207bc1d6c3940c8baf2e3efbe6dbf3e65b042bad8f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f64 FUN_42025f64 */

undefined8 fw__ZSt9terminatev(void)
{
  uint unaff_retaddr = gh_abi.at_42025f64_unaff_retaddr;
  undefined4 uVar1;

  fw__ZSt13get_terminatev();
  fw__ZN10__cxxabiv111__terminateEPFvvE__gh_args0();
  uVar1 = rsil(5);
  return CONCAT44(unaff_retaddr >> 6,uVar1);
}

/* Native entry 0x42025f74. 0 conflicting call view(s).
 * SHA-256 8d0bfd5b2c6a24182265be104e64fe8e3db7bb75f6acff207d03679ccff53720 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f74 FUN_42025f74 */

undefined4 fw__Znaj(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw__Znwj(param_1);
  return uVar1;
}

/* Native entry 0x42025f84. 2 conflicting call view(s).
 * SHA-256 9c784d0c77da537efa417068517ebd21d2533865815a0524372c0943cd4c5216 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025f84 FUN_42025f84 */

int fw__Znwj(int param_1)
{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;

  while( true ) {
    iVar3 = fw_malloc((uint)(param_1 == 0) + (uint)(param_1 != 0) * param_1);
    if (iVar3 != 0) break;
    pcVar1 = (code *)fw__ZSt15get_new_handlerv();
    if (pcVar1 == (code *)0x0) {
      puVar2 = (undefined4 *)fw___wrap___cxa_allocate_exception__gh_args1_r32(4);
      *puVar2 = &PTR_FUN_3c058614;
      pcVar1 = (code *)fw___wrap___cxa_throw__gh_args3_r32(puVar2,&PTR_PTR_3c0585d4,fw__ZNSt9bad_allocD1Ev);
    }
    (*pcVar1)();
  }
  return iVar3;
}

/* Native entry 0x42025fc4. 0 conflicting call view(s).
 * SHA-256 44d111637359fea8b2e8d598c815b7188f92c2f2cc6abf79b8a997beda59f689 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025fc4 FUN_42025fc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN10__cxxabiv120__si_class_type_infoD1Ev(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_3c0585e8;
  fw__ZN10__cxxabiv117__class_type_infoD1Ev(param_1);
  return;
}

/* Native entry 0x42025fd8. 1 conflicting call view(s).
 * SHA-256 f0f6e6aa1da63e4367272fd66a6105d8f34c300b135ff1f670fb919cccbf3c73 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025fd8 FUN_42025fd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN10__cxxabiv120__si_class_type_infoD0Ev(undefined4 param_1)
{
  fw__ZN10__cxxabiv120__si_class_type_infoD1Ev(param_1);
  fw__ZdlPvj__gh_args2(param_1,0xc);
  return;
}

/* Native entry 0x42025ff0. 0 conflicting call view(s).
 * SHA-256 e1ed87ad16b98424abb0a726c23f7f2d02bf9042da49a114dd17df25a67d8889 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025ff0 FUN_42025ff0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw__ZNKSt9type_infoeqERKS__isra_0(char *param_1, char *param_2)
{
  bool bVar1;
  int iVar2;

  bVar1 = true;
  if ((param_1 != param_2) && (bVar1 = false, *param_1 != '*')) {
    if (*param_2 == '*') {
      param_2 = param_2 + 1;
    }
    iVar2 = strcmp(param_1,param_2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

/* Native entry 0x42026020. 0 conflicting call view(s).
 * SHA-256 14c2eb7c49331ab5322e50b166cfa15f9f11c95dc66112125507f3fa7bffafd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026020 FUN_42026020 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZNK10__cxxabiv120__si_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE(
    int param_1, int param_2, int param_3, int param_4, int param_5, int param_6,
    int param_7, int *param_8)
{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = fw__ZNKSt9type_infoeqERKS__isra_0(uVar2,*(undefined4 *)(param_4 + 4));
  if (iVar1 == 0) {
    if ((param_5 != param_7) ||
       (iVar1 = fw__ZNKSt9type_infoeqERKS__isra_0(uVar2,*(undefined4 *)(param_6 + 4)), iVar1 == 0)) {
      uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))
                        (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8);
      return uVar2;
    }
    param_8[2] = param_3;
  }
  else {
    *param_8 = param_5;
    param_8[1] = param_3;
    if (param_2 < 0) {
      if (param_2 != -2) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 1;
      if (param_7 == param_5 + param_2) {
        iVar1 = 6;
      }
    }
    param_8[3] = iVar1;
  }
  return 0;
}

/* Native entry 0x42026098. 0 conflicting call view(s).
 * SHA-256 4e3bdc74bb7539e5a4875918b5920b1f9647a377ad6334e096539a63598d1fde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026098 FUN_42026098 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZNK10__cxxabiv120__si_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_(int param_1, undefined4 param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_5 == param_3) &&
     (iVar1 = fw__ZNKSt9type_infoeqERKS__isra_0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_4 + 4)), iVar1 != 0))
  {
    return 6;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x20))
                    (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5);
  return uVar2;
}

/* Native entry 0x420260c4. 0 conflicting call view(s).
 * SHA-256 63cc37b8e83d3ce19c686fa062299913db789b7924cbb71322b198e96ff3d33e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420260c4 FUN_420260c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZNK10__cxxabiv120__si_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;

  iVar1 = fw__ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))
                      (*(int **)(param_1 + 8),param_2,param_3,param_4);
  }
  return iVar1;
}

/* Native entry 0x420260f0. 0 conflicting call view(s).
 * SHA-256 f59edeb4a6359ff5a3c279c3d3e39878ec28ea3af69a767841346cd57f1ef8c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420260f0 FUN_420260f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char * fw__ZNKSt9bad_alloc4whatEv(void)
{
  return "std::bad_alloc";
}

/* Native entry 0x420260f8. 1 conflicting call view(s).
 * SHA-256 dcaceb1d7306b25ac493d00fcba44c158380c7a5fc1b23634b527b3a58443bbc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420260f8 FUN_420260f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZNSt9bad_allocD1Ev(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_3c058614;
  fw__ZNSt9exceptionD1Ev__gh_args1(param_1);
  return;
}

/* Native entry 0x4202610c. 1 conflicting call view(s).
 * SHA-256 88fc34911342aef5d8ac994cf65ea6281bdf1bbcfbb69464b30c3ebe7844ce71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202610c FUN_4202610c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZNSt9bad_allocD0Ev(undefined4 param_1)
{
  fw__ZNSt9bad_allocD1Ev(param_1);
  fw__ZdlPvj__gh_args2(param_1,4);
  return;
}

/* Native entry 0x42026124. 1 conflicting call view(s).
 * SHA-256 acaa4522a9333b056da7bf53a52a23c4f90272f99227fffbb1fc49c6fe48c3df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026124 FUN_42026124 */

void fw__ZN10__cxxabiv117__class_type_infoD1Ev(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_3c058628;
  fw__ZNSt9type_infoD1Ev__gh_args1(param_1);
  return;
}

/* Native entry 0x42026138. 1 conflicting call view(s).
 * SHA-256 da300261bc367c4325bf23388036b533bf2ec6bba664aeefceea652fe2251b48 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026138 FUN_42026138 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__ZN10__cxxabiv117__class_type_infoD0Ev(undefined4 param_1)
{
  fw__ZN10__cxxabiv117__class_type_infoD1Ev(param_1);
  fw__ZdlPvj__gh_args2(param_1,8);
  return;
}

/* Native entry 0x42026150. 0 conflicting call view(s).
 * SHA-256 da09e6422cfcf191fe95942b5819d6e5fae16710812e6301804f850f02445e48 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026150 FUN_42026150 */

bool fw__ZNKSt9type_infoeqERKS__isra_0_42026150(char *param_1, char *param_2)
{
  bool bVar1;
  int iVar2;

  bVar1 = true;
  if ((param_1 != param_2) && (bVar1 = false, *param_1 != '*')) {
    if (*param_2 == '*') {
      param_2 = param_2 + 1;
    }
    iVar2 = strcmp(param_1,param_2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

/* Native entry 0x42026180. 0 conflicting call view(s).
 * SHA-256 2e958de900a3080ecdaabd46bfef6f56ea05b65e6e62e66270b367dac0f2ac0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026180 FUN_42026180 */

int fw__ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE(int param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  int iVar1;

  iVar1 = fw__ZNKSt9type_infoeqERKS__isra_0_42026150(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    param_4[3] = 8;
    *param_4 = param_3;
    param_4[1] = 6;
  }
  return iVar1;
}

/* Native entry 0x420261a0. 0 conflicting call view(s).
 * SHA-256 73b6b6eaff587965ecd7b6fc3854783507196bdb92d2743c82dfbb955a17fc32 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261a0 FUN_420261a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZNK10__cxxabiv117__class_type_info12__do_dyncastEiNS0_10__sub_kindEPKS0_PKvS3_S5_RNS0_16__dyncast_resultE(
    int param_1, undefined4 param_2, int param_3, int param_4, int param_5,
    int param_6, int param_7, int *param_8)
{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)(param_1 + 4);
  if ((param_5 == param_7) && (iVar2 = fw__ZNKSt9type_infoeqERKS__isra_0_42026150(uVar1,*(undefined4 *)(param_6 + 4)), iVar2 != 0)
     ) {
    param_8[2] = param_3;
  }
  else {
    iVar2 = fw__ZNKSt9type_infoeqERKS__isra_0_42026150(uVar1,*(undefined4 *)(param_4 + 4));
    if (iVar2 != 0) {
      *param_8 = param_5;
      param_8[1] = param_3;
      param_8[3] = 1;
    }
  }
  return 0;
}

/* Native entry 0x420261dc. 0 conflicting call view(s).
 * SHA-256 edc982c93fbbbbba2435b5c07b57a9925981bb2c3de3b2634aa5a0522cb552e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261dc FUN_420261dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj(int param_1, int *param_2, undefined4 param_3, uint param_4)
{
  int iVar1;

  iVar1 = fw__ZNKSt9type_infoeqERKS__isra_0_42026150(*(undefined4 *)(param_1 + 4),param_2[1]);
  if ((iVar1 == 0) && (param_4 < 4)) {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2,param_1,param_3);
  }
  return iVar1;
}

/* Native entry 0x42026204. 0 conflicting call view(s).
 * SHA-256 eaf2ac7cd0196f8440d04adfc221f43fc4609f2e27a697e71bb5f5655a7e5b20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026204 FUN_42026204 */

void fw__ZdlPvj(undefined4 param_1)
{
  fw__ZdlPv(param_1);
  return;
}

/* Native entry 0x4202625c. 0 conflicting call view(s).
 * SHA-256 d672bac1fa33edec6505c5ea4c1486e2bcfe4f9fb28267cf76d6757ad631afc7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202625c FUN_4202625c */

void * fw_strdup(char *param_1)
{
  size_t sVar1;
  void *__dest;

  sVar1 = strlen(param_1);
  __dest = (void *)fw_malloc(sVar1 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,sVar1 + 1);
  }
  return __dest;
}

/* Native entry 0x42026288. 1 conflicting call view(s).
 * SHA-256 fb649e5372c212bd0029819632970a476e1bc8369bdd8d9bde7c90ec80bbfa16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026288 FUN_42026288 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_buffer_allocate_locked(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_80[72];
      int iStack_38;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x30) == -1) {
    iVar1 = fw_fstat(*(undefined4 *)(param_1 + 0x20),frame.auStack_80);
    iVar3 = 0x80;
    if ((iVar1 == 0) && (iVar3 = frame.iStack_38, frame.iStack_38 < 1)) {
      iVar3 = 0x80;
    }
    *(int *)(param_1 + 0x30) = iVar3;
  }
  iVar3 = fw_calloc__gh_args1(1);
  *(int *)(param_1 + 0x2c) = iVar3;
  uVar2 = 0xffffffff;
  if (iVar3 != 0) {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x420262cc. 0 conflicting call view(s).
 * SHA-256 11ef5f58b7b7a75f4e12d52fa5b7a7b0911aa3061f65a75da2fa4a4d013fc708 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420262cc FUN_420262cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_fill_locked(int param_1)
{
  int iVar1;

  if ((*(int *)(param_1 + 0x2c) != 0) || (iVar1 = fw___bufio_buffer_allocate_locked(param_1), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar1 = (**(code **)(param_1 + 0x3c))
                      (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + 0x30));
    if (0 < iVar1) {
      *(int *)(param_1 + 0x34) = iVar1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar1;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x4202630c. 0 conflicting call view(s).
 * SHA-256 9f00a61ab30522448fde65b5a5f77a0a8ded51efe272d6c790be618cc71b15dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202630c FUN_4202630c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_flush(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw___bufio_flush_locked(param_1);
  return uVar1;
}

/* Native entry 0x4202631c. 0 conflicting call view(s).
 * SHA-256 5aa45ea3bf319a234dac7dd34504ef1c75d13115bf3fe63bba367ade3710f636 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202631c FUN_4202631c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_setdir_locked(int param_1, char param_2)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(char *)(param_1 + 0x24) != param_2) {
    uVar1 = fw___bufio_flush_locked(param_1);
    *(char *)(param_1 + 0x24) = param_2;
  }
  return uVar1;
}

/* Native entry 0x4202633c. 0 conflicting call view(s).
 * SHA-256 322e761a48b0a6d85443a00a099ced109c6aa3789bd44d00b3a752317be87ff4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202633c FUN_4202633c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw___bufio_put(byte param_1, int param_2)
{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  iVar2 = fw___bufio_setdir_locked(param_2,2);
  if ((iVar2 != -1) &&
     ((*(int *)(param_2 + 0x2c) != 0 || (iVar2 = fw___bufio_buffer_allocate_locked(param_2), iVar2 == 0)))) {
    iVar2 = *(int *)(param_2 + 0x34);
    *(int *)(param_2 + 0x34) = iVar2 + 1;
    *(byte *)(*(int *)(param_2 + 0x2c) + iVar2) = param_1;
    if (*(int *)(param_2 + 0x34) < *(int *)(param_2 + 0x30)) {
      if (uVar1 != 10) {
        return uVar1;
      }
      if ((*(byte *)(param_2 + 0x25) & 2) == 0) {
        return 10;
      }
    }
    iVar2 = fw___bufio_flush_locked(param_2);
    if (iVar2 != -1) {
      return uVar1;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x4202639c. 0 conflicting call view(s).
 * SHA-256 18df4e88c53ddc6d304e6ad94de8fcb8c24bcefeb6c70efe98560ae0c7e5e905 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202639c FUN_4202639c */

/* WARNING: Removing unreachable block (ram,0x420263a9) */
/* WARNING: Removing unreachable block (ram,0x420263ac) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw___bufio_get(undefined *param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 2;
  while( true ) {
    iVar1 = fw___bufio_setdir_locked(param_1,1);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34)) break;
    if ((iVar3 == 1) || (PTR_DAT_3fcb730c != param_1)) {
      uVar2 = fw___bufio_fill_locked(param_1);
      if (uVar2 != 0) {
        return uVar2;
      }
      break;
    }
    fw_fflush(PTR_DAT_3fcb7308);
    iVar3 = 1;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar3 + 1;
  return (uint)*(byte *)(*(int *)(param_1 + 0x2c) + iVar3);
}

/* Native entry 0x42026408. 0 conflicting call view(s).
 * SHA-256 53279d2ca44856f93abe1b2d71c8bfb17f4d1d95fda7de98ce2bb718d3e5dd6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026408 FUN_42026408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___bufio_seek(int param_1, int param_2, int param_3)
{
  int iVar1;

  iVar1 = fw___bufio_setdir_locked(param_1,1);
  if (iVar1 == -1) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x34);
  if (param_3 != 0) {
    if (param_3 != 1) goto LAB_42026454;
    param_2 = param_2 + iVar1 + *(int *)(param_1 + 0x38);
  }
  if ((param_2 <= *(int *)(param_1 + 0x28)) && (iVar1 <= param_2)) {
    *(int *)(param_1 + 0x38) = param_2 - iVar1;
    return param_2;
  }
  param_3 = 0;
LAB_42026454:
  iVar1 = -1;
  if ((*(code **)(param_1 + 0x44) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 0x20),param_2,param_3),
     -1 < iVar1)) {
    *(int *)(param_1 + 0x28) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return iVar1;
}

/* Native entry 0x42026474. 0 conflicting call view(s).
 * SHA-256 f599f825d3a4479365d65b3d7a4ab28f32cd220cdf2b843484ab453e06539730 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026474 FUN_42026474 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___bufio_close(int param_1)
{
  undefined4 uVar1;

  uVar1 = fw___bufio_flush_locked(param_1);
  if ((*(byte *)(param_1 + 0x25) & 1) != 0) {
    fw_free(*(undefined4 *)(param_1 + 0x2c));
  }
  if ((*(byte *)(param_1 + 0x25) & 4) != 0) {
    uVar1 = 0;
    if (*(code **)(param_1 + 0x48) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x20));
    }
    fw_free(param_1);
  }
  return uVar1;
}

/* Native entry 0x420264b0. 2 conflicting call view(s).
 * SHA-256 a9f35097ebf8532a884cbe33b05a8e5359ad7243a819ee1a24ec47494747dfed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420264b0 FUN_420264b0 */

undefined4 fw_fflush(int param_1)
{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x10) == 0) {
    fw___flockfile_init(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    fw___retarget_lock_acquire_recursive__gh_args0();
  }
  uVar1 = 0;
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0xc))(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    fw___retarget_lock_release_recursive__gh_args0();
  }
  return uVar1;
}

/* Native entry 0x420264ec. 0 conflicting call view(s).
 * SHA-256 d77f2bfce4672d3e8016e4fad69381246799f982f299aa357c6f3a6e336cbba4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420264ec FUN_420264ec */

void fw___flockfile_init(int param_1)
{
  fw___retarget_lock_acquire_recursive(&DAT_3fcc6ec4);
  if (*(int *)(param_1 + 0x10) == 0) {
    fw___retarget_lock_init_recursive(param_1 + 0x10);
  }
  fw___retarget_lock_release_recursive(&DAT_3fcc6ec4);
  return;
}

/* Native entry 0x42026510. 0 conflicting call view(s).
 * SHA-256 ecd52ab0ee25af0db835472bdbe127f2027b82ebbea4a85f203d741924cccea3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026510 FUN_42026510 */

undefined4 fw_fprintf(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[8];
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_auStack_20[8];
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_38 = param_3;
  frame.uStack_34 = param_4;
  frame.uStack_30 = param_5;
  frame.uStack_2c = param_6;
  uVar1 = fw_vfprintf(param_1,param_2,frame.auStack_20,frame.auStack_40,8);
  return uVar1;
}

/* Native entry 0x4202653c. 0 conflicting call view(s).
 * SHA-256 5dfaff18d0becdc8a17e98b2b5e1a5de6625dfa3ce2935f6a77ee8418160fb05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202653c FUN_4202653c */

undefined4 fw_printf(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[4];
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_auStack_20[8];
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_3c = param_2;
  frame.uStack_38 = param_3;
  frame.uStack_34 = param_4;
  frame.uStack_30 = param_5;
  frame.uStack_2c = param_6;
  uVar1 = fw_vfprintf(PTR_DAT_3fcb7308,param_1,frame.auStack_20,frame.auStack_40,4);
  return uVar1;
}

/* Native entry 0x4202656c. 0 conflicting call view(s).
 * SHA-256 eafc59aa7f3efa6b30fa7c6ae563fb736edca34cd02dc190add93ba96f2d0e20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202656c FUN_4202656c */

undefined4 fw_snprintf(
    undefined1 *param_1, int param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_70[2];
      undefined1 uStack_6e;
      byte pad_1_pcStack_6c[1];
      code *pcStack_6c;
      byte pad_1_uStack_60[8];
      undefined4 uStack_60;
      undefined1 *puStack_5c;
      undefined1 *puStack_58;
      byte pad_1_puStack_4c[8];
      undefined1 *puStack_4c;
      undefined1 *puStack_48;
      undefined4 uStack_44;
      undefined1 auStack_40[12];
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_auStack_20[8];
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_34 = param_4;
  frame.uStack_30 = param_5;
  frame.uStack_2c = param_6;
  memset(frame.auStack_70,0,0x24);
  frame.uStack_6e = 2;
  frame.pcStack_6c = fw___file_str_put;
  frame.uStack_60 = 1;
  if (param_2 < 0) {
    frame.puStack_58 = (undefined1 *)0x0;
  }
  else {
    frame.puStack_58 = param_1;
    if (param_2 != 0) {
      frame.puStack_58 = param_1 + param_2 + -1;
    }
  }
  frame.puStack_48 = frame.auStack_40;
  frame.puStack_4c = frame.auStack_20;
  frame.uStack_44 = 0xc;
  frame.puStack_5c = param_1;
  uVar1 = fw_vfprintf(frame.auStack_70,param_3,frame.puStack_4c,frame.puStack_48,0xc);
  if (param_2 != 0) {
    *frame.puStack_5c = 0;
  }
  return uVar1;
}

/* Native entry 0x420265d0. 0 conflicting call view(s).
 * SHA-256 547c7663a84ac7a4282154a01606b38417990836935ee82ece477c54900e816b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420265d0 FUN_420265d0 */

char * fw___ultoa_invert(undefined4 param_1, undefined4 param_2, char *param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = CONCAT44(param_2,param_1);
  uVar4 = param_4 & 0x1f;
  do {
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (uint)uVar5;
    bVar1 = __umoddi3(uVar2,iVar3,uVar4,0);
    uVar5 = __udivdi3(uVar2,iVar3,uVar4,0);
    if (9 < bVar1) {
      bVar1 = bVar1 - ((char)param_4 + -0x37);
    }
    *param_3 = bVar1 + 0x30;
    param_3 = param_3 + 1;
  } while ((iVar3 != 0) || (uVar4 <= uVar2));
  return param_3;
}

/* Native entry 0x42026634. 0 conflicting call view(s).
 * SHA-256 a9e3ecc4abb0715c969b8ef12c182bf711ee10daaf832ee54f4779a05299d9bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026634 FUN_42026634 */

void fw_skip_to_arg(byte *param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  iVar5 = 1;
  do {
    if (param_3 <= iVar5) {
      return;
    }
    pbVar4 = param_1;
    do {
      do {
        while( true ) {
          if (*pbVar4 == 0) {
            return;
          }
          if (*pbVar4 == 0x25) break;
          pbVar4 = pbVar4 + 1;
        }
        uVar1 = (uint)pbVar4[1];
        pbVar4 = pbVar4 + 2;
      } while (uVar1 == 0x25);
      iVar3 = 0;
      iVar6 = 0;
      uVar2 = 0;
      do {
        if (uVar2 < 0x20) {
          if ((uVar1 - 0x20 < 0x11) && ((1U << ((byte)(uVar1 - 0x20) & 0x1f) & 0x12889) != 0)) {
            uVar2 = 0;
          }
          else {
LAB_42026686:
            if (uVar1 - 0x30 < 10) {
              iVar3 = iVar3 * 10 + (uVar1 - 0x30);
              uVar2 = 0x20;
            }
            else {
              if (uVar1 == 0x24) {
                if (iVar6 == 0) {
                  iVar6 = iVar3;
                }
                else if (iVar3 == iVar5) {
                  uVar1 = 99;
                  goto LAB_4202672f;
                }
              }
              else if ((uVar1 & 0xfffffffb) != 0x2a) goto LAB_420266b4;
              iVar3 = 0;
            }
          }
        }
        else {
          if (uVar2 < 0x80) goto LAB_42026686;
LAB_420266b4:
          if (uVar1 == 0x6c) {
            if ((uVar2 & 0x80) != 0) {
              uVar2 = uVar2 | 0x200;
            }
            uVar1 = 0x80;
          }
          else {
            if (0x6c < uVar1) {
              if ((uVar1 == 0x74) || (uVar1 == 0x7a)) goto LAB_42026716;
              break;
            }
            if (uVar1 == 0x68) {
              if ((uVar2 & 0x100) != 0) {
                uVar2 = uVar2 | 0x200;
              }
              uVar1 = 0x100;
            }
            else {
              if ((uVar1 != 0x6a) && (uVar1 != 0x4c)) break;
              uVar1 = 0x280;
            }
          }
          uVar2 = uVar2 | uVar1;
        }
LAB_42026716:
        uVar1 = (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
      } while (uVar1 != 0);
      if (iVar6 == 0) {
        return;
      }
    } while (iVar6 != iVar5);
LAB_4202672f:
    iVar6 = *(int *)(param_2 + 8);
    if ((((uVar1 | 0x20) - 0x65 < 3) || ((uVar1 | 0x20) == 0x61)) ||
       ((uVar1 != 99 && (((uVar1 != 0x73 && ((uVar2 & 0x80) != 0)) && ((uVar2 & 0x200) != 0)))))) {
      uVar1 = iVar6 + 7U & 0xfffffff8;
      iVar3 = uVar1 + 8;
      if ((0x18 < iVar3) && ((int)uVar1 < 0x19)) {
        iVar3 = 0x28;
      }
    }
    else {
      iVar3 = iVar6 + 4;
      if ((0x18 < iVar3) && (iVar6 < 0x19)) {
        iVar3 = 0x24;
      }
    }
    *(int *)(param_2 + 8) = iVar3;
    iVar5 = iVar5 + 1;
  } while( true );
}

/* Native entry 0x420267b0. 3 conflicting call view(s).
 * SHA-256 8aec71c095c51fe1b14f0e5d9b608eb096cdc466e544d2bb11749f89af1effeb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420267b0 FUN_420267b0 */

undefined1 * fw_vfprintf(int param_1, byte *param_2, int param_3, int param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_81[7];
      undefined1 uStack_81;
      uint local_80;
      byte bStack_7c;
      undefined1 auStack_7b[19];
      int iStack_68;
      int iStack_64;
      int iStack_60;
      byte pad_1_iStack_50[12];
      int iStack_50;
      int iStack_4c;
      int iStack_48;
      int iStack_44;
      undefined1 *puStack_40;
      undefined1 *puStack_3c;
      undefined1 *puStack_38;
      byte *pbStack_34;
      uint uStack_30;
      byte *pbStack_2c;
      undefined1 *puStack_28;
      undefined1 *puStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  code *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  byte bVar22;
  undefined1 *puVar23;

  frame.iStack_50 = param_3;
  frame.iStack_44 = param_1;
  frame.pbStack_2c = param_2;
  frame.iStack_4c = param_4;
  frame.iStack_48 = param_5;
  pcVar7 = *(code **)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0) {
    fw___flockfile_init(param_1);
  }
  if (*(int *)(frame.iStack_44 + 0x10) != 1) {
    fw___retarget_lock_acquire_recursive__gh_args0();
  }
  if ((*(byte *)(frame.iStack_44 + 2) & 2) == 0) {
    if (*(int *)(frame.iStack_44 + 0x10) != 1) {
      fw___retarget_lock_release_recursive__gh_args0();
    }
    puVar8 = (undefined1 *)0xffffffff;
  }
  else {
    frame.iStack_68 = frame.iStack_50;
    frame.iStack_64 = frame.iStack_4c;
    frame.iStack_60 = frame.iStack_48;
    puVar8 = (undefined1 *)0x0;
    pbVar10 = frame.pbStack_2c;
LAB_4202680d:
    bVar22 = *pbVar10;
    if (bVar22 != 0) {
      if (bVar22 == 0x25) {
        puVar23 = (undefined1 *)(uint)pbVar10[1];
        frame.pbStack_34 = pbVar10 + 2;
        if (puVar23 != (undefined1 *)0x25) {
          puVar5 = (undefined1 *)0x0;
          puVar2 = (undefined1 *)0x0;
          puVar9 = (undefined1 *)0x0;
          puVar11 = (undefined1 *)0x0;
LAB_42026842:
          if (puVar11 < (undefined1 *)0x20) {
            switch((uintptr_t)puVar23) {
            default:
              goto switchD_42026857_caseD_21;
            case 0x23:
              uVar17 = 0x10;
              break;
            case 0x27:
              goto switchD_42026857_caseD_27;
            case 0x2b:
              puVar11 = (undefined1 *)((uint)puVar11 | 2);
            case 0x20:
              uVar17 = 4;
              break;
            case 0x2d:
              uVar17 = 8;
              break;
            case 0x30:
              uVar17 = 1;
            }
          }
          else {
            if (puVar11 < (undefined1 *)0x80) {
switchD_42026857_caseD_21:
              puVar16 = puVar23 + -0x30;
              if (puVar16 < (undefined1 *)0xa) {
                if (((uint)puVar11 & 0x40) == 0) {
                  puVar9 = puVar16 + (int)puVar9 * 10;
LAB_420268cb:
                  uVar17 = 0x20;
                  goto LAB_420269af;
                }
                puVar2 = puVar16 + (int)puVar2 * 10;
              }
              else {
                if (puVar23 == &DAT_0000002a) {
                  if (puVar5 == (undefined1 *)0x0) {
                    iVar3 = frame.iStack_60 + 4;
                    iVar1 = frame.iStack_60;
                    if (((uint)puVar11 & 0x40) == 0) {
                      if (iVar3 < 0x19) {
                        iVar1 = frame.iStack_64;
                        frame.iStack_60 = iVar3;
                      }
                      else {
                        if (frame.iStack_60 < 0x19) {
                          iVar3 = 0x24;
                        }
                        iVar1 = frame.iStack_68;
                        frame.iStack_60 = iVar3;
                      }
                      puVar9 = *(undefined1 **)(iVar1 + frame.iStack_60 + -4);
                      if (-1 < (int)puVar9) goto LAB_420268cb;
                      puVar9 = (undefined1 *)-(int)puVar9;
                      uVar17 = 0x28;
                      goto LAB_420269af;
                    }
LAB_42026920:
                    frame.iStack_60 = iVar3;
                    if (frame.iStack_60 < 0x19) {
                      iVar1 = frame.iStack_64;
                    }
                    else {
                      if (iVar1 < 0x19) {
                        frame.iStack_60 = 0x24;
                      }
                      iVar1 = frame.iStack_68;
                    }
                    puVar2 = *(undefined1 **)(iVar1 + frame.iStack_60 + -4);
                  }
                  goto switchD_42026857_caseD_27;
                }
                if (puVar23 == (undefined1 *)0x2e) {
                  if (((uint)puVar11 & 0x40) == 0) {
                    uVar17 = 0x40;
                    goto LAB_420269af;
                  }
                  goto LAB_42027291;
                }
                if (puVar23 != (undefined1 *)0x24) goto LAB_42026960;
                if (puVar5 == (undefined1 *)0x0) {
                  puVar2 = (undefined1 *)0x0;
                  puVar11 = (undefined1 *)0x0;
                  puVar5 = puVar9;
                  puVar9 = (undefined1 *)0x0;
                }
                else {
                  uVar17 = (uint)puVar11 & 0x40;
                  frame.iStack_68 = frame.iStack_50;
                  frame.iStack_60 = frame.iStack_48;
                  frame.iStack_64 = frame.iStack_4c;
                  puVar23 = puVar2;
                  if (uVar17 == 0) {
                    puVar23 = puVar9;
                  }
                  frame.puStack_40 = puVar11;
                  fw_skip_to_arg(frame.pbStack_2c,&frame.iStack_68,puVar23);
                  iVar3 = frame.iStack_60 + 4;
                  puVar11 = frame.puStack_40;
                  iVar1 = frame.iStack_60;
                  if (uVar17 != 0) goto LAB_42026920;
                  if (iVar3 < 0x19) {
                    iVar1 = frame.iStack_64;
                    frame.iStack_60 = iVar3;
                  }
                  else {
                    if (frame.iStack_60 < 0x19) {
                      iVar3 = 0x24;
                    }
                    iVar1 = frame.iStack_68;
                    frame.iStack_60 = iVar3;
                  }
                  puVar9 = *(undefined1 **)(iVar1 + frame.iStack_60 + -4);
                }
              }
              goto switchD_42026857_caseD_27;
            }
LAB_42026960:
            if (puVar23 == (undefined1 *)0x6c) {
              if (((uint)puVar11 & 0x80) != 0) {
                puVar11 = (undefined1 *)((uint)puVar11 | 0x200);
              }
              uVar17 = 0x80;
            }
            else {
              if ((undefined1 *)0x6c < puVar23) {
                if ((puVar23 == (undefined1 *)0x74) || (puVar23 == (undefined1 *)0x7a))
                goto switchD_42026857_caseD_27;
                goto LAB_420269ce;
              }
              if (puVar23 == (undefined1 *)0x68) {
                if (((uint)puVar11 & 0x100) != 0) {
                  puVar11 = (undefined1 *)((uint)puVar11 | 0x200);
                }
                uVar17 = 0x100;
                goto LAB_420269af;
              }
              if ((puVar23 != (undefined1 *)0x6a) && (puVar23 != (undefined1 *)0x4c))
              goto LAB_420269ce;
              uVar17 = 0x280;
            }
          }
LAB_420269af:
          puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | uVar17);
switchD_42026857_caseD_27:
          puVar23 = (undefined1 *)(uint)*frame.pbStack_34;
          frame.pbStack_34 = frame.pbStack_34 + 1;
          if (puVar23 == (undefined1 *)0x0) goto LAB_420269ce;
          goto LAB_42026842;
        }
      }
      else {
        frame.pbStack_34 = pbVar10 + 1;
      }
      iVar1 = (*pcVar7)(bVar22,frame.iStack_44);
      if (-1 < iVar1) {
        puVar8 = puVar8 + 1;
        goto LAB_4202680a;
      }
      goto LAB_420272a1;
    }
LAB_42027291:
    if (*(int *)(frame.iStack_44 + 0x10) != 1) {
      fw___retarget_lock_release_recursive__gh_args0();
    }
  }
  return puVar8;
LAB_420269ce:
  if (puVar5 != (undefined1 *)0x0) {
    frame.iStack_60 = frame.iStack_48;
    frame.iStack_68 = frame.iStack_50;
    frame.iStack_64 = frame.iStack_4c;
    frame.puStack_40 = puVar23;
    frame.puStack_3c = puVar11;
    fw_skip_to_arg(frame.pbStack_2c,&frame.iStack_68,puVar5);
    puVar11 = frame.puStack_3c;
    puVar23 = frame.puStack_40;
  }
  iVar1 = frame.iStack_60;
  if ((int)puVar2 < 0) {
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffbf);
    puVar2 = (undefined1 *)0x0;
  }
  frame.puStack_40 = (undefined1 *)((uint)puVar23 | 0x20);
  bVar22 = -(((undefined1 *)0x2 < frame.puStack_40 + -0x65) + -1) | frame.puStack_40 == (undefined1 *)0x61;
  if (bVar22 != 0) {
    frame.uStack_30 = (uint)puVar23 & 0x20 ^ 0x20;
    uVar17 = frame.iStack_60 + 7U & 0xfffffff8;
    frame.iStack_60 = uVar17 + 8;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if ((int)uVar17 < 0x19) {
        frame.iStack_60 = 0x28;
      }
      iVar1 = frame.iStack_68;
    }
    uVar21 = *(undefined4 *)(iVar1 + frame.iStack_60 + -4);
    uVar18 = *(undefined4 *)(iVar1 + frame.iStack_60 + -8);
    if (frame.puStack_40 == (undefined1 *)0x61) {
      if (((uint)puVar11 & 0x40) == 0) {
        puVar2 = (undefined1 *)0xffffffff;
      }
      frame.puStack_40 = (undefined1 *)((uint)puVar11 & 0xffff | 0x1800);
      iVar1 = fw___dtox_engine(uVar18,uVar21,&frame.local_80,puVar2,frame.uStack_30);
      puVar23 = frame.puStack_40;
      frame.puStack_3c = (undefined1 *)(iVar1 + 1U & 0xff);
      if ((int)puVar2 <= (int)frame.puStack_3c) {
        puVar2 = frame.puStack_3c + -1;
      }
      frame.puStack_38 = (undefined1 *)0x1;
      frame.puStack_40 = (undefined1 *)0x70;
    }
    else {
      if (((uint)puVar11 & 0x40) == 0) {
        puVar2 = (undefined1 *)0x6;
      }
      if (frame.puStack_40 == (undefined1 *)0x65) {
        uVar17 = (uint)(puVar2 + 1) & 0xff;
        puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | 0x1000);
LAB_42026af2:
        iVar1 = (uVar17 < 0x11) * uVar17 + (uint)(uVar17 >= 0x11) * 0x11;
        bVar22 = 0;
        frame.puStack_40 = (undefined1 *)0x65;
        puVar23 = (undefined1 *)0x0;
      }
      else if (frame.puStack_40 == (undefined1 *)0x66) {
        puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | 0x2000);
        iVar1 = 0x11;
        puVar23 = puVar2;
      }
      else {
        uVar17 = (uint)puVar2 & 0xff;
        if (uVar17 != 0) goto LAB_42026af2;
        bVar22 = 0;
        puVar23 = (undefined1 *)0x0;
        frame.puStack_40 = (undefined1 *)0x65;
        iVar1 = 1;
      }
      frame.puStack_28 = puVar11;
      uVar17 = fw___dtoa_engine(uVar18,uVar21,&frame.local_80,iVar1,bVar22,puVar23);
      frame.puStack_3c = (undefined1 *)(uVar17 & 0xff);
      frame.puStack_38 = (undefined1 *)0x2;
      puVar23 = frame.puStack_28;
    }
    uVar17 = frame.local_80;
    if ((0x12 < frame.local_80 + 9) && (frame.puStack_38 = (undefined1 *)0x2, 0xc6 < frame.local_80 + 99)) {
      frame.puStack_38 = (undefined1 *)((0x7ce < frame.local_80 + 999) + 3);
    }
    puVar5 = (undefined1 *)0x2d;
    if (((frame.bStack_7c & 1) == 0) && (puVar5 = (undefined1 *)0x2b, ((uint)puVar23 & 2) == 0)) {
      puVar5 = (undefined1 *)(((uint)puVar23 >> 2 & 1) << 5);
    }
    if ((frame.bStack_7c >> 2 & 3) == 0) {
      if (((uint)puVar23 >> 0xc & 3) == 0) {
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = (undefined1 *)0x1;
        }
        puVar11 = (undefined1 *)((int)&frame.local_80 + (int)frame.puStack_3c);
        while ((frame.puStack_3c != (undefined1 *)0x0 &&
               (pcVar6 = puVar11 + 4, puVar11 = puVar11 + -1, *pcVar6 == '0'))) {
          frame.puStack_3c = (undefined1 *)((uint)(frame.puStack_3c + -1) & 0xff);
        }
        puVar11 = frame.puStack_3c;
        if (((uint)puVar23 >> 4 & 1) != 0) {
          puVar11 = puVar2;
        }
        if (((int)frame.local_80 < -4) || ((int)puVar2 <= (int)frame.local_80)) {
          puVar2 = puVar11 + -1;
          goto LAB_42026c54;
        }
        puVar2 = (undefined1 *)0x0;
        puVar23 = (undefined1 *)((uint)puVar23 & 0xffff | 0x2000);
        if ((int)frame.local_80 < (int)puVar11) {
          puVar2 = puVar11 + -(frame.local_80 + 1);
        }
LAB_42026c48:
        puVar11 = (undefined1 *)((-1 < (int)frame.local_80) * frame.local_80 + 1);
      }
      else {
        if (((uint)puVar23 & 0x2000) != 0) goto LAB_42026c48;
LAB_42026c54:
        iVar1 = 5;
        if (((uint)puVar23 >> 0xb & 1) == 0) {
          iVar1 = 3;
        }
        puVar11 = frame.puStack_38 + iVar1;
      }
      if (puVar5 != (undefined1 *)0x0) {
        puVar11 = puVar11 + 1;
      }
      if (puVar2 == (undefined1 *)0x0) {
        if (((uint)puVar23 & 0x10) != 0) {
          puVar11 = puVar11 + 1;
        }
      }
      else {
        puVar11 = puVar11 + (int)(puVar2 + 1);
      }
      iVar1 = 0;
      if ((int)puVar11 < (int)puVar9) {
        iVar1 = (int)puVar9 - (int)puVar11;
      }
      if (((uint)puVar23 & 9) == 0) {
        puVar9 = puVar8 + iVar1;
        for (; puVar8 != puVar9; puVar8 = puVar8 + 1) {
          frame.puStack_28 = puVar23;
          frame.puStack_24 = puVar5;
          iVar1 = (*pcVar7)(0x20,frame.iStack_44);
          if (iVar1 < 0) goto LAB_420272a1;
          puVar23 = frame.puStack_28;
          puVar5 = frame.puStack_24;
        }
        iVar1 = 0;
      }
      if (puVar5 != (undefined1 *)0x0) {
        frame.puStack_28 = puVar23;
        iVar3 = (*pcVar7)(puVar5,frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
        puVar8 = puVar8 + 1;
        puVar23 = frame.puStack_28;
      }
      if (((uint)puVar23 & 0x800) != 0) {
        frame.puStack_28 = puVar23;
        iVar3 = (*pcVar7)(0x30,frame.iStack_44);
        if ((iVar3 < 0) || (iVar3 = (*pcVar7)(-(frame.uStack_30 - 0x78) & 0xff,frame.iStack_44), iVar3 < 0))
        goto LAB_420272a1;
        puVar8 = puVar8 + 2;
        puVar23 = frame.puStack_28;
      }
      if (((uint)puVar23 & 8) == 0) {
        puVar5 = puVar8 + iVar1;
        for (; puVar8 != puVar5; puVar8 = puVar8 + 1) {
          frame.puStack_28 = puVar23;
          iVar1 = (*pcVar7)(0x30,frame.iStack_44);
          if (iVar1 < 0) goto LAB_420272a1;
          puVar23 = frame.puStack_28;
        }
        iVar1 = 0;
      }
      if (((uint)puVar23 & 0x2000) == 0) {
        frame.puStack_28 = puVar23;
        iVar3 = (*pcVar7)(frame.auStack_7b[0],frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
        if ((int)puVar2 < 1) {
          if (((uint)frame.puStack_28 & 0x10) == 0) {
            puVar8 = puVar8 + 1;
          }
          else {
            iVar3 = (*pcVar7)(0x2e,frame.iStack_44);
            if (iVar3 < 0) goto LAB_420272a1;
            puVar8 = puVar8 + 2;
          }
        }
        else {
          iVar3 = (*pcVar7)(0x2e,frame.iStack_44);
          if (iVar3 < 0) goto LAB_420272a1;
          iVar3 = 1;
          puVar12 = &frame.local_80;
          while( true ) {
            uVar15 = 0x30;
            if (iVar3 < (int)frame.puStack_3c) {
              uVar15 = *(undefined1 *)((int)puVar12 + 6);
            }
            frame.puStack_28 = (undefined1 *)puVar12;
            iVar4 = (*pcVar7)(uVar15,frame.iStack_44);
            if (iVar4 < 0) goto LAB_420272a1;
            puVar12 = (uint *)(frame.puStack_28 + 1);
            if ((int)puVar2 < iVar3 + 1) break;
            iVar3 = iVar3 + 1;
          }
          puVar8 = puVar8 + iVar3 + 2;
        }
        iVar3 = (*pcVar7)((int)frame.puStack_40 - frame.uStack_30 & 0xff,frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
        uVar18 = 0x2b;
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
          uVar18 = 0x2d;
        }
        iVar3 = (*pcVar7)(uVar18,frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
        if (frame.puStack_38 == (undefined1 *)0x4) {
          iVar3 = (*pcVar7)(uVar17 / 1000 + 0x30 & 0xff,frame.iStack_44);
          if (iVar3 < 0) goto LAB_420272a1;
          puVar8 = puVar8 + 3;
          uVar17 = uVar17 % 1000;
LAB_42026e54:
          iVar3 = (*pcVar7)(uVar17 / 100 + 0x30 & 0xff,frame.iStack_44);
          if (iVar3 < 0) goto LAB_420272a1;
          puVar8 = puVar8 + 1;
          uVar17 = uVar17 % 100;
LAB_42026e83:
          iVar3 = (*pcVar7)(uVar17 / 10 + 0x30 & 0xff,frame.iStack_44);
          if (iVar3 < 0) goto LAB_420272a1;
          puVar8 = puVar8 + 1;
          uVar17 = uVar17 % 10;
        }
        else {
          puVar8 = puVar8 + 2;
          if (frame.puStack_38 == (undefined1 *)0x3) goto LAB_42026e54;
          if (frame.puStack_38 != (undefined1 *)0x1) goto LAB_42026e83;
        }
        iVar3 = (*pcVar7)(uVar17 + 0x30 & 0xff,frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
        puVar16 = puVar8 + 1;
      }
      else {
        iVar3 = (-1 < (int)uVar17) * uVar17;
        puVar5 = (undefined1 *)(uVar17 - iVar3);
        frame.puStack_40 = puVar23;
        while( true ) {
          uVar15 = 0x30;
          if (puVar5 < frame.puStack_3c) {
            uVar15 = frame.auStack_7b[(int)puVar5];
          }
          iVar3 = iVar3 + -1;
          puVar16 = puVar8 + 1;
          if (iVar3 < -(int)puVar2) break;
          frame.puStack_38 = puVar5;
          iVar4 = (*pcVar7)();
          if (iVar4 < 0) goto LAB_420272a1;
          if (iVar3 == -1) {
            iVar4 = (*pcVar7)(0x2e,frame.iStack_44);
            if (iVar4 < 0) goto LAB_420272a1;
            puVar16 = puVar8 + 2;
          }
          puVar5 = frame.puStack_38 + 1;
          puVar8 = puVar16;
        }
        iVar4 = (*pcVar7)(uVar15,frame.iStack_44);
        if (iVar4 < 0) goto LAB_420272a1;
        if ((((uint)frame.puStack_40 & 0x10) != 0) && (iVar3 == -1)) {
          iVar3 = (*pcVar7)(0x2e,frame.iStack_44);
          if (iVar3 < 0) goto LAB_420272a1;
          puVar16 = puVar8 + 2;
        }
      }
    }
    else {
      iVar1 = 3;
      if (puVar5 != (undefined1 *)0x0) {
        iVar1 = 4;
      }
      if (iVar1 < (int)puVar9) {
        iVar1 = (int)puVar9 - iVar1;
        if (((uint)puVar23 & 8) == 0) {
          puVar23 = puVar8 + iVar1;
          frame.puStack_40 = puVar5;
          do {
            iVar1 = (*pcVar7)(0x20,frame.iStack_44);
            if (iVar1 < 0) goto LAB_420272a1;
            puVar8 = puVar8 + 1;
            puVar5 = frame.puStack_40;
          } while (puVar8 != puVar23);
          goto LAB_42026b98;
        }
      }
      else {
LAB_42026b98:
        iVar1 = 0;
      }
      if (puVar5 != (undefined1 *)0x0) {
        iVar3 = (*pcVar7)(puVar5,frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
        puVar8 = puVar8 + 1;
      }
      puVar23 = &DAT_3c0562a9;
      if ((frame.bStack_7c & 8) == 0) {
        puVar23 = &DAT_3c0562a5;
      }
      puVar16 = puVar8;
      while (iVar3 = (int)puVar16 - (int)puVar8, (byte)puVar23[iVar3] != 0) {
        puVar16 = puVar16 + 1;
        iVar3 = (*pcVar7)((byte)puVar23[iVar3] - frame.uStack_30 & 0xff,frame.iStack_44);
        if (iVar3 < 0) goto LAB_420272a1;
      }
    }
    goto LAB_42027284;
  }
  switch((uintptr_t)puVar23) {
  case 0x63:
    frame.iStack_60 = frame.iStack_60 + 4;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if (iVar1 < 0x19) {
        frame.iStack_60 = 0x24;
      }
      iVar1 = frame.iStack_68;
    }
    puVar23 = (undefined1 *)0x1;
    frame.local_80 = CONCAT31(GH_SLICE3(frame.local_80,1),(char)*(undefined4 *)(iVar1 + frame.iStack_60 + -4));
    pcVar6 = (char *)&frame.local_80;
    goto LAB_42026f3d;
  case 0x64:
  case 0x69:
    if (((uint)puVar11 & 0x80) == 0) {
      frame.iStack_60 = frame.iStack_60 + 4;
      if (frame.iStack_60 < 0x19) {
        iVar1 = frame.iStack_64;
      }
      else {
        if (iVar1 < 0x19) {
          frame.iStack_60 = 0x24;
        }
        iVar1 = frame.iStack_68;
      }
      uVar17 = *(uint *)(iVar1 + frame.iStack_60 + -4);
      if (((uint)puVar11 & 0x100) != 0) {
        uVar20 = (uint)(short)uVar17;
        iVar1 = (int)uVar20 >> 0x1f;
        if (((uint)puVar11 & 0x200) == 0) goto LAB_42027008;
        uVar17 = (uint)(char)uVar17;
      }
LAB_42027005:
      iVar1 = (int)uVar17 >> 0x1f;
      uVar20 = uVar17;
    }
    else {
      if (((uint)puVar11 & 0x200) == 0) {
        frame.iStack_60 = frame.iStack_60 + 4;
        if (frame.iStack_60 < 0x19) {
          iVar1 = frame.iStack_64;
        }
        else {
          if (iVar1 < 0x19) {
            frame.iStack_60 = 0x24;
          }
          iVar1 = frame.iStack_68;
        }
        uVar17 = *(uint *)(iVar1 + frame.iStack_60 + -4);
        goto LAB_42027005;
      }
      uVar17 = frame.iStack_60 + 7U & 0xfffffff8;
      frame.iStack_60 = uVar17 + 8;
      if (frame.iStack_60 < 0x19) {
        iVar3 = frame.iStack_64;
      }
      else {
        if ((int)uVar17 < 0x19) {
          frame.iStack_60 = 0x28;
        }
        iVar3 = frame.iStack_68;
      }
      iVar1 = *(int *)(iVar3 + frame.iStack_60 + -4);
      uVar20 = *(uint *)(iVar3 + frame.iStack_60 + -8);
    }
LAB_42027008:
    puVar5 = (undefined1 *)((uint)puVar11 & 0xffffffef);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
      if (uVar20 != 0) {
        iVar1 = iVar1 + -1;
      }
      uVar20 = -uVar20;
      puVar5 = (undefined1 *)((uint)puVar5 | 0x400);
LAB_4202703c:
      uVar17 = 10;
      frame.puStack_40 = puVar23;
      goto LAB_4202714c;
    }
    if (((uVar20 != 0 || iVar1 != 0) || (((uint)puVar11 & 0x40) == 0)) ||
       (puVar2 != (undefined1 *)0x0)) goto LAB_4202703c;
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffffffee);
    puVar16 = (undefined1 *)0x0;
    puVar13 = (undefined1 *)0x0;
    goto LAB_42027185;
  default:
    if (frame.puStack_40 != (undefined1 *)0x78) {
      frame.puStack_40 = puVar23;
      iVar1 = (*pcVar7)(0x25,frame.iStack_44);
      if ((-1 < iVar1) && (iVar1 = (*pcVar7)(frame.puStack_40,frame.iStack_44), -1 < iVar1)) {
        puVar8 = puVar8 + 2;
        goto LAB_4202680a;
      }
      goto LAB_420272a1;
    }
    uVar17 = 0x78U - (int)puVar23 | 0x10;
    break;
  case 0x6f:
    uVar17 = 8;
    puVar23 = (undefined1 *)0x0;
    break;
  case 0x70:
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffff | 0x10);
    uVar17 = 0x10;
    puVar23 = (undefined1 *)0x78;
    break;
  case 0x73:
    iVar1 = frame.iStack_60 + 4;
    if (iVar1 < 0x19) {
      iVar3 = frame.iStack_64;
      frame.iStack_60 = iVar1;
    }
    else {
      if (frame.iStack_60 < 0x19) {
        iVar1 = 0x24;
      }
      iVar3 = frame.iStack_68;
      frame.iStack_60 = iVar1;
    }
    pcVar6 = *(char **)(iVar3 + frame.iStack_60 + -4);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "(null)";
    }
    puVar23 = (undefined1 *)0xffffffff;
    if (((uint)puVar11 >> 6 & 1) != 0) {
      puVar23 = puVar2;
    }
    frame.puStack_40 = puVar11;
    puVar23 = (undefined1 *)strnlen(pcVar6,(size_t)puVar23);
    puVar11 = frame.puStack_40;
LAB_42026f3d:
    if (((uint)puVar11 & 8) == 0) {
      for (puVar2 = puVar9; puVar23 < puVar2; puVar2 = puVar2 + -1) {
        iVar1 = (*pcVar7)(0x20,frame.iStack_44);
        if (iVar1 < 0) goto LAB_420272a1;
      }
      puVar8 = puVar8 + (int)puVar9 + -(int)puVar2;
      puVar9 = puVar2;
    }
    puVar2 = (undefined1 *)0x0;
    while (puVar23 != puVar2) {
      pcVar14 = pcVar6 + (int)puVar2;
      puVar2 = puVar2 + 1;
      iVar1 = (*pcVar7)(*pcVar14,frame.iStack_44);
      if (iVar1 < 0) goto LAB_420272a1;
    }
    puVar16 = puVar8 + (int)puVar23;
    iVar1 = (int)puVar9 - (int)puVar23;
    goto LAB_42027284;
  case 0x75:
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffef);
    uVar17 = 10;
  }
  if (((uint)puVar11 & 0x80) == 0) {
    frame.iStack_60 = frame.iStack_60 + 4;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if (iVar1 < 0x19) {
        frame.iStack_60 = 0x24;
      }
      iVar1 = frame.iStack_68;
    }
    uVar19 = *(uint *)(iVar1 + frame.iStack_60 + -4);
    if (((uint)puVar11 & 0x100) == 0) {
      uVar20 = uVar19;
      goto LAB_42027115;
    }
    uVar20 = uVar19 & 0xffff;
    iVar1 = 0;
    if (((uint)puVar11 & 0x200) != 0) {
      uVar20 = uVar19 & 0xff;
    }
  }
  else if (((uint)puVar11 & 0x200) == 0) {
    frame.iStack_60 = frame.iStack_60 + 4;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if (iVar1 < 0x19) {
        frame.iStack_60 = 0x24;
      }
      iVar1 = frame.iStack_68;
    }
    uVar20 = *(uint *)(iVar1 + frame.iStack_60 + -4);
LAB_42027115:
    iVar1 = 0;
  }
  else {
    uVar19 = frame.iStack_60 + 7U & 0xfffffff8;
    frame.iStack_60 = uVar19 + 8;
    if (frame.iStack_60 < 0x19) {
      iVar1 = frame.iStack_64;
    }
    else {
      if ((int)uVar19 < 0x19) {
        frame.iStack_60 = 0x28;
      }
      iVar1 = frame.iStack_68;
    }
    uVar20 = *(uint *)(iVar1 + frame.iStack_60 + -8);
    iVar1 = *(int *)(iVar1 + frame.iStack_60 + -4);
  }
  if (uVar20 == 0 && iVar1 == 0) {
    if ((((uint)puVar11 & 0x40) == 0) || (puVar2 != (undefined1 *)0x0)) {
      uVar19 = 0xffffffe9;
      goto LAB_42027146;
    }
    puVar11 = (undefined1 *)((uint)puVar11 & 0xffffffe8);
    puVar16 = (undefined1 *)0x0;
    puVar13 = (undefined1 *)0x0;
  }
  else {
    uVar19 = 0xfffffff9;
LAB_42027146:
    puVar5 = (undefined1 *)((uint)puVar11 & uVar19);
    frame.puStack_40 = puVar23;
LAB_4202714c:
    iVar1 = fw___ultoa_invert(uVar20,iVar1,&frame.local_80,uVar17);
    puVar16 = (undefined1 *)(iVar1 - (int)&frame.local_80);
    puVar13 = puVar16;
    puVar11 = puVar5;
    puVar23 = frame.puStack_40;
    if (((((uint)puVar5 & 0x40) == 0) ||
        (puVar11 = (undefined1 *)((uint)puVar5 & 0xfffffffe), (int)puVar2 <= (int)puVar16)) ||
       (puVar13 = puVar2, frame.puStack_40 != (undefined1 *)0x0)) {
      if (((uint)puVar11 & 0x10) == 0) goto LAB_42027185;
      if (frame.puStack_40 != (undefined1 *)0x0) {
        puVar13 = puVar13 + 2;
        goto LAB_4202718d;
      }
    }
    else {
      puVar11 = (undefined1 *)((uint)puVar5 & 0xffffffee);
LAB_42027185:
      if (((uint)puVar11 & 0x406) == 0) goto LAB_4202718d;
    }
    puVar13 = puVar13 + 1;
  }
LAB_4202718d:
  if (((uint)puVar11 & 8) == 0) {
    if (((uint)puVar11 & 1) != 0) {
      puVar2 = puVar16;
      if ((int)puVar13 < (int)puVar9) {
        puVar2 = puVar16 + ((int)puVar9 - (int)puVar13);
        puVar13 = puVar9;
      }
    }
    puVar5 = puVar13;
    for (; (int)puVar13 < (int)puVar9; puVar13 = puVar13 + 1) {
      frame.puStack_40 = puVar5;
      frame.puStack_3c = puVar11;
      frame.puStack_38 = puVar23;
      iVar1 = (*pcVar7)(0x20,frame.iStack_44);
      if (iVar1 < 0) goto LAB_420272a1;
      puVar5 = frame.puStack_40;
      puVar11 = frame.puStack_3c;
      puVar23 = frame.puStack_38;
    }
    puVar8 = puVar13 + ((int)puVar8 - (int)puVar5);
  }
  if (((uint)puVar11 & 0x10) == 0) {
    if (((uint)puVar11 & 0x406) != 0) {
      uVar18 = 0x2b;
      if (((uint)puVar11 >> 1 & 1) == 0) {
        uVar18 = 0x20;
      }
      if (((uint)puVar11 >> 10 & 1) != 0) {
        uVar18 = 0x2d;
      }
      frame.puStack_40 = puVar13;
      iVar1 = (*pcVar7)(uVar18,frame.iStack_44);
      if (iVar1 < 0) goto LAB_420272a1;
      puVar8 = puVar8 + 1;
LAB_42027221:
      puVar13 = frame.puStack_40;
    }
  }
  else {
    frame.puStack_40 = puVar13;
    frame.puStack_3c = puVar23;
    iVar1 = (*pcVar7)(0x30,frame.iStack_44);
    if (iVar1 < 0) {
LAB_420272a1:
      puVar8 = (undefined1 *)0xffffffff;
      *(byte *)(frame.iStack_44 + 2) = *(byte *)(frame.iStack_44 + 2) | 4;
      goto LAB_42027291;
    }
    if (frame.puStack_3c != (undefined1 *)0x0) {
      iVar1 = (*pcVar7)(frame.puStack_3c,frame.iStack_44);
      if (iVar1 < 0) goto LAB_420272a1;
      puVar8 = puVar8 + 2;
      goto LAB_42027221;
    }
    puVar8 = puVar8 + 1;
    puVar13 = frame.puStack_40;
  }
  puVar2 = puVar2 + (int)puVar8;
  for (; (int)puVar16 < (int)puVar2 - (int)puVar8; puVar8 = puVar8 + 1) {
    frame.puStack_40 = puVar13;
    iVar1 = (*pcVar7)(0x30,frame.iStack_44);
    if (iVar1 < 0) goto LAB_420272a1;
    puVar13 = frame.puStack_40;
  }
  puVar23 = puVar16;
  while (puVar23 != (undefined1 *)0x0) {
    puVar23 = puVar23 + -1;
    frame.puStack_40 = puVar13;
    iVar1 = (*pcVar7)(*(undefined1 *)((int)&frame.local_80 + (int)puVar23),frame.iStack_44);
    puVar13 = frame.puStack_40;
    if (iVar1 < 0) goto LAB_420272a1;
  }
  puVar16 = puVar16 + (int)puVar8;
  iVar1 = (int)puVar9 - (int)puVar13;
LAB_42027284:
  puVar8 = puVar16;
  while (0 < (int)(puVar16 + (iVar1 - (int)puVar8))) {
    puVar8 = puVar8 + 1;
    iVar3 = (*pcVar7)(0x20,frame.iStack_44);
    if (iVar3 < 0) goto LAB_420272a1;
  }
LAB_4202680a:
  pbVar10 = frame.pbStack_34;
  goto LAB_4202680d;
}

/* Native entry 0x420272bc. 0 conflicting call view(s).
 * SHA-256 3a77e3a72151da3405fb04434e05c4838a2f5cf002c115b4252a61cd58456ff9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420272bc FUN_420272bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vprintf(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_vfprintf(PTR_DAT_3fcb7308,param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x420272d8. 0 conflicting call view(s).
 * SHA-256 9f335ce29a2613ae9c8196640d2ef6a2312873abd5602d58cabacf0d6fd71e01 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420272d8 FUN_420272d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_vsnprintf(
    undefined1 *param_1, int param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_60[2];
      undefined1 uStack_5e;
      byte pad_1_pcStack_5c[1];
      code *pcStack_5c;
      byte pad_1_uStack_50[8];
      undefined4 uStack_50;
      undefined1 *puStack_4c;
      undefined1 *puStack_48;
      byte pad_1_uStack_30[20];
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_30 = param_4;
  frame.uStack_2c = param_5;
  frame.uStack_28 = param_6;
  memset(frame.auStack_60,0,0x24);
  frame.uStack_5e = 2;
  frame.pcStack_5c = fw___file_str_put;
  frame.uStack_50 = 1;
  if (param_2 < 0) {
    frame.puStack_48 = (undefined1 *)0x0;
  }
  else {
    frame.puStack_48 = param_1;
    if (param_2 != 0) {
      frame.puStack_48 = param_1 + param_2 + -1;
    }
  }
  frame.puStack_4c = param_1;
  uVar1 = fw_vfprintf(frame.auStack_60,param_3,frame.uStack_30,frame.uStack_2c,frame.uStack_28);
  if (param_2 != 0) {
    *frame.puStack_4c = 0;
  }
  return uVar1;
}

/* Native entry 0x4202732c. 1 conflicting call view(s).
 * SHA-256 b60963f9f496519d929592e9e3268cbaee3629e6735fa7097bc053eb7c5f44bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202732c FUN_4202732c */

/* WARNING: Removing unreachable block (ram,0x4202740b) */
/* WARNING: Removing unreachable block (ram,0x420273a2) */
/* WARNING: Removing unreachable block (ram,0x4202744d) */

undefined8 fw_mulShiftAll64(
    int param_1, undefined4 param_2, ulonglong *param_3, int param_4,
    undefined8 *param_5, undefined8 *param_6, int param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      int iStack_3c;
      uint uStack_38;
      uint uStack_34;
      int iStack_30;
      int iStack_2c;
      undefined8 *puStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;

  uVar1 = (undefined4)(CONCAT44(param_2,param_1) >> 0x1f);
  frame.iStack_2c = param_4;
  frame.puStack_28 = param_6;
  uVar13 = fw___umul128(param_1 * 2,uVar1,(int)*param_3,*(undefined4 *)((int)param_3 + 4),&frame.uStack_38
                       );
  uVar14 = fw___umul128(param_1 * 2,uVar1,(int)param_3[1],*(undefined4 *)((int)param_3 + 0xc),
                        &frame.local_40);
  uVar3 = (int)uVar14 + frame.uStack_38;
  uVar4 = (int)((ulonglong)uVar14 >> 0x20) + frame.uStack_34;
  if (uVar3 < frame.uStack_38) {
    uVar4 = uVar4 + 1;
  }
  iVar9 = 1;
  if ((frame.uStack_34 <= uVar4) && ((frame.uStack_34 != uVar4 || (frame.uStack_38 <= uVar3)))) {
    iVar9 = 0;
  }
  if (iVar9 + frame.local_40 < frame.local_40) {
    frame.iStack_3c = frame.iStack_3c + 1;
  }
  frame.iStack_30 = frame.iStack_2c + -0x41;
  frame.local_40 = iVar9 + frame.local_40;
  uVar14 = fw___shiftright128__gh_args0();
  *param_5 = uVar14;
  frame.iStack_24 = frame.iStack_3c;
  uVar6 = (uint)param_3[1];
  if (param_7 == 1) {
    uVar8 = uVar4 - *(int *)((int)param_3 + 0xc);
    if (uVar3 < uVar6) {
      uVar8 = uVar8 - 1;
    }
    if (uVar3 - uVar6 < (uint)(uVar13 < *param_3)) {
      uVar8 = uVar8 - 1;
    }
    uVar6 = (uVar3 - uVar6) - (uint)(uVar13 < *param_3);
    uVar10 = 1;
    if ((uVar8 <= uVar4) && ((uVar8 != uVar4 || (uVar6 <= uVar3)))) {
      uVar10 = 0;
    }
    iVar9 = frame.iStack_3c;
    if (frame.local_40 < uVar10) {
      iVar9 = frame.iStack_3c + -1;
    }
    iVar11 = frame.local_40 - uVar10;
    iVar12 = frame.iStack_30;
  }
  else {
    uVar8 = (uint)(uVar13 >> 0x1f);
    uVar5 = (int)uVar13 * 2;
    uVar10 = (uint)(CONCAT44(uVar4,uVar3) >> 0x1f);
    uVar7 = (uint)(CONCAT44(uVar8,uVar5) < uVar13);
    uVar2 = uVar3 * 2 + uVar7;
    if (uVar2 < uVar7) {
      uVar10 = uVar10 + 1;
    }
    uVar7 = 1;
    if ((*(uint *)((int)param_3 + 4) <= uVar8) &&
       ((*(uint *)((int)param_3 + 4) != uVar8 || ((uint)*param_3 <= uVar5)))) {
      uVar7 = 0;
    }
    uVar8 = uVar10;
    if (uVar2 < uVar7) {
      uVar8 = uVar10 - 1;
    }
    uVar8 = uVar8 - *(int *)((int)param_3 + 0xc);
    if (uVar2 - uVar7 < uVar6) {
      uVar8 = uVar8 - 1;
    }
    uVar6 = (uVar2 - uVar7) - uVar6;
    iVar12 = frame.iStack_2c + -0x40;
    iVar9 = (int)(CONCAT44(frame.iStack_3c,frame.local_40) >> 0x1f);
    uVar5 = 1;
    if ((uVar4 <= uVar10) && ((uVar4 != uVar10 || (uVar3 <= uVar2)))) {
      uVar5 = 0;
    }
    uVar7 = frame.local_40 * 2 + uVar5;
    if (uVar7 < uVar5) {
      iVar9 = iVar9 + 1;
    }
    uVar5 = 1;
    if ((uVar8 <= uVar10) && ((uVar8 != uVar10 || (uVar6 <= uVar2)))) {
      uVar5 = 0;
    }
    if (uVar7 < uVar5) {
      iVar9 = iVar9 + -1;
    }
    iVar11 = uVar7 - uVar5;
  }
  uVar14 = fw___shiftright128(uVar6,uVar8,iVar11,iVar9,iVar12);
  *frame.puStack_28 = uVar14;
  uVar14 = fw___shiftright128(uVar3,uVar4,frame.local_40,frame.iStack_3c,frame.iStack_30);
  return uVar14;
}

/* Native entry 0x420274d8. 0 conflicting call view(s).
 * SHA-256 2f6337f82fba094a67b84da198b43cc859e9f59ede8884fde5e3ad7c2b6fe48f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420274d8 FUN_420274d8 */

undefined8 fw_div10(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_30;
      uint uStack_2c;
    };
  } __attribute__((aligned(8))) frame;

  fw___umul128(param_1,param_2,0xcccccccd,0xcccccccc,&frame.local_30);
  return CONCAT44(frame.uStack_2c >> 3,(int)(CONCAT44(frame.uStack_2c,frame.local_30) >> 3));
}

/* Native entry 0x420274fc. 0 conflicting call view(s).
 * SHA-256 182b089e9983b9fba0e9c03e049fafa1a75a46c608582c6c7962e403c95916aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420274fc FUN_420274fc */

/* WARNING: Removing unreachable block (ram,0x4202778e) */
/* WARNING: Removing unreachable block (ram,0x420277ed) */
/* WARNING: Removing unreachable block (ram,0x42027815) */

int fw___dtoa_engine(uint param_1, uint param_2, int *param_3, int param_4, uint param_5, int param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_90[16];
      ulonglong uStack_80;
      undefined8 uStack_78;
      uint uStack_70;
      int iStack_6c;
      byte pad_1_uStack_60[8];
      uint uStack_60;
      uint uStack_5c;
      uint uStack_58;
      int *piStack_54;
      uint uStack_50;
      int iStack_4c;
      uint uStack_48;
      uint uStack_44;
      uint uStack_40;
      int iStack_3c;
      int iStack_38;
      uint uStack_34;
      uint uStack_30;
      undefined8 uStack_2c;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;

  frame.uStack_34 = param_5 & 0xff;
  frame.uStack_48 = param_2 >> 0x1f;
  uVar10 = param_2 & 0xfffff;
  uVar13 = param_2 >> 0x14 & 0x7ff;
  frame.uStack_40 = (uint)(uVar13 == 0 && (uVar10 == 0 && param_1 == 0));
  bVar4 = (byte)(param_2 >> 0x18);
  if (frame.uStack_40 != 0) {
    *(undefined1 *)((int)param_3 + 5) = 0x30;
    *(byte *)(param_3 + 1) = bVar4 >> 7 | 2;
    *param_3 = 0;
    return 1;
  }
  if (uVar13 == 0x7ff) {
    bVar4 = bVar4 >> 7;
    bVar9 = bVar4 | 4;
    if (uVar10 != 0 || param_1 != 0) {
      bVar9 = bVar4 | 8;
    }
    *(byte *)(param_3 + 1) = bVar9;
    return 0;
  }
  iVar6 = -0x434;
  uVar7 = uVar10;
  if (uVar13 != 0) {
    iVar6 = uVar13 - 0x435;
    uVar7 = uVar10 | 0x100000;
  }
  frame.uStack_58 = param_1 & 1;
  uVar13 = (uint)(CONCAT44(uVar7,param_1) >> 0x1e);
  uVar5 = param_1 * 4;
  frame.uStack_60 = (uint)((param_2 >> 0x14 & 0x7fe) == 0 || (uVar10 != 0 || param_1 != 0));
  frame.piStack_54 = param_3;
  frame.uStack_50 = param_1;
  frame.iStack_3c = param_4;
  frame.iStack_38 = param_6;
  if (iVar6 < 0) {
    iVar3 = fw___log10Pow5(-iVar6);
    uVar10 = iVar3 - (uint)(iVar6 != -1);
    iVar3 = -iVar6 - uVar10;
    frame.uStack_5c = iVar6 + uVar10;
    iVar6 = fw___pow5bits(iVar3);
    fw___double_computePow5(iVar3,frame.auStack_90);
    uVar16 = fw_mulShiftAll64(frame.uStack_50,uVar7,frame.auStack_90,uVar10 - (iVar6 + -0x7d),&frame.uStack_70,&frame.uStack_78,
                          frame.uStack_60);
    if (1 < uVar10) {
      frame.uStack_60 = 0;
      bVar4 = 0;
      if (uVar10 < 0x3f) {
        uVar17 = __ashldi3(0xffffffff,0xffffffff,uVar10);
        bVar4 = ((uint)uVar17 & uVar5) == uVar5 &&
                ((uint)((ulonglong)uVar17 >> 0x20) & uVar13) == uVar13;
      }
      goto LAB_42027765;
    }
    bVar4 = 1;
    if (frame.uStack_58 == 0) goto LAB_42027765;
    iVar6 = frame.iStack_6c + -1;
    if (frame.uStack_70 != 0) {
      iVar6 = frame.iStack_6c;
    }
    frame.uStack_70 = frame.uStack_70 - 1;
    frame.iStack_6c = iVar6;
  }
  else {
    iVar3 = fw___log10Pow2(iVar6);
    frame.uStack_5c = iVar3 - (uint)(3 < iVar6);
    iVar3 = fw___pow5bits(frame.uStack_5c);
    iVar6 = frame.uStack_5c - iVar6;
    fw___double_computeInvPow5(frame.uStack_5c,frame.auStack_90);
    uVar16 = fw_mulShiftAll64(frame.uStack_50,uVar7,frame.auStack_90,iVar3 + 0x7c + iVar6,&frame.uStack_70,&frame.uStack_78,
                          frame.uStack_60);
    iVar6 = frame.iStack_6c;
    uVar10 = frame.uStack_70;
    if (frame.uStack_5c < 0x16) {
      fw___umul128(uVar5,uVar13,0xcccccccd,0xcccccccc,&frame.uStack_80);
      uVar7 = (int)(frame.uStack_80 >> 2) * 5;
      if (uVar7 == uVar5) {
        uVar10 = fw___pow5Factor(uVar7,uVar13);
        bVar4 = -((uVar10 < frame.uStack_5c) + -1);
        goto LAB_4202772e;
      }
      if (frame.uStack_58 == 0) {
        if (uVar5 < frame.uStack_60) {
          uVar13 = uVar13 - 1;
        }
        uVar10 = uVar13 - 1;
        if (uVar5 - frame.uStack_60 != 0) {
          uVar10 = uVar13;
        }
        uVar10 = fw___pow5Factor((uVar5 - frame.uStack_60) + -1,uVar10);
        bVar4 = 0;
        frame.uStack_60 = -((uVar10 < frame.uStack_5c) - 1) & 0xff;
        goto LAB_42027765;
      }
      if (uVar5 + 2 < 2) {
        uVar13 = uVar13 + 1;
      }
      uVar13 = fw___pow5Factor(uVar5 + 2,uVar13);
      iVar3 = (uVar13 < frame.uStack_5c) - 1;
      if (uVar10 < (uint)-iVar3) {
        iVar6 = iVar6 + -1;
      }
      frame.uStack_70 = uVar10 + iVar3;
      frame.iStack_6c = iVar6;
    }
    bVar4 = 0;
  }
LAB_4202772e:
  frame.uStack_60 = 0;
LAB_42027765:
  if (frame.uStack_34 == 0) {
    frame.uStack_58 = frame.iStack_3c;
  }
  else {
    uVar10 = 10;
    iVar6 = 1;
    for (iVar3 = 0; CONCAT44(iVar3,uVar10) <= uVar16;
        iVar3 = iVar3 * 10 + (int)(uVar18 * 10 >> 0x20)) {
      uVar18 = (ulonglong)uVar10;
      iVar6 = iVar6 + 1;
      uVar10 = uVar10 * 10;
    }
    iVar3 = frame.iStack_38 + iVar6 + frame.uStack_5c;
    iVar6 = -(frame.iStack_38 >> 0x1f);
    iVar6 = (uint)(iVar3 < iVar6) * iVar6 + (uint)(iVar3 >= iVar6) * iVar3;
    frame.uStack_58 = (uint)(iVar6 < frame.iStack_3c) * iVar6 + (uint)(iVar6 >= frame.iStack_3c) * frame.iStack_3c;
  }
  uVar10 = 0;
  frame.uStack_44 = (uint)(frame.uStack_58 == 0);
  frame.iStack_4c = 0;
  frame.uStack_78 = CONCAT44(GH_SLICE4(frame.uStack_78,4),(int)frame.uStack_78);
  do {
    iVar11 = (int)uVar16;
    uVar17 = fw_div10(frame.uStack_70,frame.iStack_6c);
    iVar6 = (int)frame.uStack_78;
    iVar3 = (int)((ulonglong)uVar17 >> 0x20);
    frame.uStack_30 = (uint)uVar17;
    GH_SLICE4(frame.uStack_2c,0) = GH_SLICE4(frame.uStack_78,4);
    uVar18 = fw_div10((int)frame.uStack_78,GH_SLICE4(frame.uStack_78,4));
    if (CONCAT44(iVar3,frame.uStack_30) <= uVar18) {
      uVar13 = 10;
      iVar15 = 1;
      for (iVar12 = 0; CONCAT44(iVar12,uVar13) <= uVar16;
          iVar12 = iVar12 * 10 + (int)(uVar1 * 10 >> 0x20)) {
        uVar1 = (ulonglong)uVar13;
        iVar15 = iVar15 + 1;
        uVar13 = uVar13 * 10;
      }
      if (iVar15 <= (int)frame.uStack_58) goto LAB_4202788c;
      if ((uVar16 == 0) && (frame.uStack_44 != 0)) break;
      frame.uStack_40 = 1;
    }
    frame.uStack_2c = uVar18;
    uVar16 = fw_div10(iVar11,(int)(uVar16 >> 0x20));
    frame.uStack_60 = frame.uStack_60 & (uint)frame.uStack_2c * 10 == iVar6;
    bVar4 = bVar4 & uVar10 == 0;
    frame.iStack_4c = frame.iStack_4c + 1;
    uVar10 = iVar11 + (int)uVar16 * -10 & 0xff;
    frame.uStack_70 = frame.uStack_30;
    frame.iStack_6c = iVar3;
    frame.uStack_78 = frame.uStack_2c;
  } while( true );
  uVar16 = 0;
LAB_4202788c:
  uVar13 = (uint)frame.uStack_2c;
  if (frame.uStack_60 != 0) {
    while( true ) {
      iVar11 = (int)uVar16;
      uVar17 = fw_div10(iVar6,uVar13);
      iVar3 = (int)uVar17;
      if (iVar3 * 10 != iVar6) break;
      frame.uStack_30 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar17 = fw_div10(frame.uStack_70,frame.iStack_6c);
      frame.uStack_44 = (uint)uVar17;
      uVar16 = fw_div10(iVar11,(int)(uVar16 >> 0x20));
      frame.uStack_70 = frame.uStack_44;
      frame.iStack_4c = frame.iStack_4c + 1;
      bVar4 = bVar4 & uVar10 == 0;
      uVar10 = iVar11 + (int)uVar16 * -10 & 0xff;
      frame.uStack_78 = CONCAT44(frame.uStack_30,iVar3);
      iVar6 = iVar3;
      uVar13 = frame.uStack_30;
      frame.iStack_6c = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  uVar13 = (uint)(uVar16 >> 0x20);
  if ((uVar10 == 5) && (bVar4 != 0)) {
    uVar10 = ((uint)uVar16 & 1) + 4;
  }
  iVar6 = frame.uStack_5c + frame.iStack_4c;
  if ((frame.uStack_40 == 0) && (uVar16 == frame.uStack_78)) {
    uVar5 = (frame.uStack_60 ^ 1) & 0xff | frame.uStack_50 & 1;
    uVar7 = 1;
    if (uVar5 != 0) goto LAB_42027941;
  }
  uVar5 = (uint)(4 < uVar10);
  uVar7 = uVar5;
LAB_42027941:
  uVar10 = uVar7 + (uint)uVar16;
  if (uVar10 < uVar7) {
    uVar13 = uVar13 + 1;
  }
  uVar7 = 0;
  iVar3 = 1;
  for (uVar14 = 10; (uVar7 <= uVar13 && ((uVar7 != uVar13 || (uVar14 <= uVar10))));
      uVar14 = uVar14 * 10) {
    iVar3 = iVar3 + 1;
    uVar7 = uVar7 * 10 + (int)((ulonglong)uVar14 * 10 >> 0x20);
  }
  uVar17 = CONCAT44(uVar13,uVar10);
  if ((((int)frame.uStack_58 < iVar3) && (uVar17 = CONCAT44(uVar13,uVar10), uVar5 != 0)) &&
     ((frame.uStack_34 == 0 ||
      (iVar11 = frame.iStack_38 + iVar6 + iVar3,
      iVar11 = (uint)(iVar11 < 1) + (uint)(iVar11 >= 1) * iVar11,
      frame.uStack_58 = (uint)(iVar11 < frame.iStack_3c) * iVar11 + (uint)(iVar11 >= frame.iStack_3c) * frame.iStack_3c,
      uVar17 = CONCAT44(uVar13,uVar10), (int)frame.uStack_58 < iVar3)))) {
    if (uVar10 + 5 < 5) {
      uVar13 = uVar13 + 1;
    }
    uVar17 = __udivdi3(uVar10 + 5,uVar13,10,0);
    iVar6 = iVar6 + 1;
    iVar3 = iVar3 + -1;
  }
  iVar3 = (int)(short)((ushort)((int)frame.uStack_58 < iVar3) * (short)frame.uStack_58 +
                      (ushort)((int)frame.uStack_58 >= iVar3) * (short)iVar3);
  iVar11 = (int)frame.piStack_54 + iVar3;
  iVar12 = 0;
  while( true ) {
    uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (iVar3 <= iVar12) break;
    cVar2 = __umoddi3((int)uVar17,uVar8,10,0);
    *(char *)(iVar11 + 4) = cVar2 + '0';
    uVar17 = __udivdi3((int)uVar17,uVar8,10,0);
    iVar11 = iVar11 + -1;
    iVar12 = iVar12 + 1;
  }
  *frame.piStack_54 = (short)iVar6 + iVar3 + -1;
  *(char *)(frame.piStack_54 + 1) = (char)frame.uStack_48;
  return iVar3;
}

/* Native entry 0x42027a00. 0 conflicting call view(s).
 * SHA-256 23bc6f3e388aefdf2ca5f64f90400cba9da90658983205748337b5a4382cdee0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027a00 FUN_42027a00 */

uint fw___log10Pow2(int param_1)
{
  return (uint)(param_1 * 0x13441) >> 0x12;
}

/* Native entry 0x42027a10. 0 conflicting call view(s).
 * SHA-256 abf43f9db0ed1a5732c9538469c7dde298cb94af1acb5cdc6d0381ee40100866 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027a10 FUN_42027a10 */

uint fw___log10Pow5(int param_1)
{
  return (uint)(param_1 * 0xb2efb) >> 0x14;
}

/* Native entry 0x42027a20. 0 conflicting call view(s).
 * SHA-256 f6fa97532a951edea42a017ee9bd42e3a71ddcdd3e1968650fb630cec02decba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027a20 FUN_42027a20 */

int fw___pow5bits(int param_1)
{
  return ((uint)(param_1 * 0x12934f) >> 0x13) + 1;
}

/* Native entry 0x42027a30. 0 conflicting call view(s).
 * SHA-256 88f166438816300de8286d8ca233a7689159d55c7432d4930ee3cf1ef2f1948f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027a30 FUN_42027a30 */

int fw___pow5Factor(uint param_1, uint param_2)
{
  ulonglong uVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  while( true ) {
    iVar3 = param_1 * -0x33333334;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 * -0x33333333;
    param_2 = param_2 * -0x33333333 + iVar3 + (int)(uVar1 * 0xcccccccd >> 0x20);
    if ((0x33333333 < param_2) || ((param_2 == 0x33333333 && (0x33333333 < param_1)))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

/* Native entry 0x42027a60. 0 conflicting call view(s).
 * SHA-256 4b6baf7d5a5202215f866a8ea09dec74b289cb8d7b47b0c0bb1c85d1beba6a6a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027a60 FUN_42027a60 */

void fw___double_computePow5(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      uint uStack_3c;
      int iStack_38;
      int iStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      uint uStack_28;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;

  iVar3 = (param_1 / 0x1a) * 0x10;
  if (param_1 % 0x1a == 0) {
    uVar5 = *(uint *)(&DAT_3c05880c + iVar3);
    *param_2 = *(uint *)(&DAT_3c058808 + iVar3);
    param_2[1] = uVar5;
    uVar8 = *(undefined8 *)(&DAT_3c058810 + iVar3);
  }
  else {
    iVar1 = (param_1 % 0x1a) * 8;
    frame.uStack_30 = *(undefined4 *)(&DAT_3c0586e0 + iVar1);
    frame.uStack_2c = *(undefined4 *)(&DAT_3c0586e4 + iVar1);
    uVar8 = fw___umul128(frame.uStack_30,frame.uStack_2c,*(undefined4 *)(&DAT_3c058810 + iVar3),
                         *(undefined4 *)(&DAT_3c058814 + iVar3),&frame.iStack_38);
    frame.uStack_28 = (uint)uVar8;
    uVar9 = fw___umul128(frame.uStack_30,frame.uStack_2c,*(uint *)(&DAT_3c058808 + iVar3),
                         *(undefined4 *)(&DAT_3c05880c + iVar3),&frame.local_40);
    frame.uStack_30 = (undefined4)uVar9;
    uVar5 = frame.local_40 + frame.uStack_28;
    uVar2 = frame.uStack_3c + (int)((ulonglong)uVar8 >> 0x20);
    if (uVar5 < frame.uStack_28) {
      uVar2 = uVar2 + 1;
    }
    if (((uVar2 < frame.uStack_3c) || ((frame.uStack_3c == uVar2 && (uVar5 < frame.local_40)))) &&
       (frame.iStack_38 = frame.iStack_38 + 1, frame.iStack_38 == 0)) {
      frame.iStack_34 = frame.iStack_34 + 1;
    }
    frame.uStack_28 = (int)((ulonglong)uVar9 >> 0x20);
    iVar3 = fw___pow5bits(param_1);
    iVar1 = fw___pow5bits((param_1 / 0x1a) * 0x1a);
    uVar8 = fw___shiftright128(frame.uStack_30,frame.uStack_28,uVar5,uVar2,iVar3 - iVar1);
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar4 = *(uint *)(&DAT_3c0587b0 + (param_1 >> 4) * 4) >> (param_1 * 2 & 0x1f) & 3;
    uVar6 = uVar4 + (int)uVar8;
    if (uVar6 < uVar4) {
      uVar7 = uVar7 + 1;
    }
    *param_2 = uVar6;
    param_2[1] = uVar7;
    uVar8 = fw___shiftright128(uVar5,uVar2,frame.iStack_38,frame.iStack_34,iVar3 - iVar1);
  }
  *(undefined8 *)(param_2 + 2) = uVar8;
  return;
}

/* Native entry 0x42027b50. 0 conflicting call view(s).
 * SHA-256 7928a859c7ad99c251fd12e30f1bf704954042be12b0944d9cca2507d1691f56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027b50 FUN_42027b50 */

void fw___double_computeInvPow5(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      uint uStack_3c;
      int iStack_38;
      int iStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      int iStack_28;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;

  uVar1 = (param_1 + 0x19) / 0x1a;
  frame.iStack_28 = uVar1 * 0x1a;
  iVar2 = uVar1 * 0x10;
  iVar4 = uVar1 * 0x1a - param_1;
  if (iVar4 == 0) {
    uVar1 = *(uint *)(&DAT_3c058934 + iVar2);
    *param_2 = *(uint *)(&DAT_3c058930 + iVar2);
    param_2[1] = uVar1;
    uVar8 = *(undefined8 *)(&DAT_3c058938 + iVar2);
  }
  else {
    iVar4 = iVar4 * 8;
    frame.uStack_2c = *(undefined4 *)(&DAT_3c0586e4 + iVar4);
    frame.uStack_30 = *(undefined4 *)(&DAT_3c0586e0 + iVar4);
    uVar8 = fw___umul128(frame.uStack_30,frame.uStack_2c,*(undefined4 *)(&DAT_3c058938 + iVar2),
                         *(undefined4 *)(&DAT_3c05893c + iVar2),&frame.iStack_38);
    uVar1 = *(uint *)(&DAT_3c058930 + iVar2);
    iVar4 = *(int *)(&DAT_3c058934 + iVar2) + -1;
    if (uVar1 != 0) {
      iVar4 = *(int *)(&DAT_3c058934 + iVar2);
    }
    uVar9 = fw___umul128(frame.uStack_30,frame.uStack_2c,uVar1 - 1,iVar4,&frame.local_40);
    frame.uStack_30 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar1 = frame.local_40 + (uint)uVar8;
    uVar3 = frame.uStack_3c + (int)((ulonglong)uVar8 >> 0x20);
    if (uVar1 < (uint)uVar8) {
      uVar3 = uVar3 + 1;
    }
    if (((uVar3 < frame.uStack_3c) || ((frame.uStack_3c == uVar3 && (uVar1 < frame.local_40)))) &&
       (frame.iStack_38 = frame.iStack_38 + 1, frame.iStack_38 == 0)) {
      frame.iStack_34 = frame.iStack_34 + 1;
    }
    iVar4 = fw___pow5bits(frame.iStack_28);
    iVar2 = fw___pow5bits(param_1);
    uVar8 = fw___shiftright128((int)uVar9,frame.uStack_30,uVar1,uVar3,iVar4 - iVar2);
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar5 = (*(uint *)(&DAT_3c0588d8 + (param_1 >> 4) * 4) >> (param_1 * 2 & 0x1f) & 3) + 1;
    uVar6 = uVar5 + (int)uVar8;
    if (uVar6 < uVar5) {
      uVar7 = uVar7 + 1;
    }
    *param_2 = uVar6;
    param_2[1] = uVar7;
    uVar8 = fw___shiftright128(uVar1,uVar3,frame.iStack_38,frame.iStack_34,iVar4 - iVar2);
  }
  *(undefined8 *)(param_2 + 2) = uVar8;
  return;
}

/* Native entry 0x42027c4c. 0 conflicting call view(s).
 * SHA-256 75ee59cd6d80baf0b28c79f07b8e3aba142a43aac2b8692cfc9e471c42f03334 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027c4c FUN_42027c4c */

ulonglong fw___shiftright128(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    int param_5)
{
  ulonglong uVar1;
  ulonglong uVar2;

  uVar1 = __ashldi3(param_3,param_4,-(param_5 + -0x40));
  uVar2 = __lshrdi3(param_1,param_2,param_5);
  return uVar1 | uVar2;
}

/* Native entry 0x42027c78. 0 conflicting call view(s).
 * SHA-256 bdc6a40cedc1f949eb90ad33f6fb4fd8ec89e46d1d8a0fafacac7330eea5656e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027c78 FUN_42027c78 */

/* WARNING: Removing unreachable block (ram,0x42027d33) */

int fw___dtox_engine(uint param_1, uint param_2, int *param_3, int param_4, char param_5)
{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;

  uVar7 = param_2 & 0xfffff;
  bVar1 = (byte)(param_2 >> 0x18);
  *(byte *)(param_3 + 1) = bVar1 >> 7;
  uVar10 = param_2 >> 0x14 & 0x7ff;
  if (uVar7 == 0 && param_1 == 0) {
    iVar11 = 0;
    uVar4 = 0;
    uVar3 = 0;
    if (uVar10 == 0) goto LAB_42027cde;
  }
  if (uVar10 == 0x7ff) {
    bVar5 = bVar1 >> 7 | 4;
    if (uVar7 != 0 || param_1 != 0) {
      bVar5 = bVar1 >> 7 | 8;
    }
    *(byte *)(param_3 + 1) = bVar5;
    return 0;
  }
  if (uVar10 == 0) {
    uVar10 = 1;
    uVar4 = uVar7;
  }
  else {
    uVar4 = uVar7 | 0x100000;
  }
  iVar11 = uVar10 - 0x3ff;
  uVar3 = param_1;
LAB_42027cde:
  lVar2 = CONCAT44(uVar4,uVar3);
  *param_3 = iVar11;
  if (param_4 < 0) {
    param_4 = 0;
  }
  else if (param_4 < 0xd) {
    iVar9 = (param_4 + -0xd) * -4;
    uVar12 = __ashldi3(1,0,iVar9 + -1);
    uVar7 = (uint)(uVar12 >> 0x1f);
    iVar11 = (int)uVar12 * 2;
    uVar10 = -uVar7;
    uVar8 = uVar7 - 1;
    if (iVar11 != 0) {
      uVar10 = uVar10 - 1;
      uVar8 = uVar7;
    }
    if (((longlong)uVar12 < CONCAT44(uVar8 & uVar4,iVar11 - 1U & uVar3)) ||
       (uVar7 = __ashrdi3(uVar3,uVar4,iVar9), (uVar7 & 1) != 0)) {
      lVar2 = uVar12 + lVar2;
    }
    uVar3 = (uint)lVar2 & (int)uVar12 * -2;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20) & uVar10;
  }
  else {
    param_4 = 0xd;
  }
  iVar11 = 0xd;
  iVar9 = 0xe;
  do {
    uVar7 = uVar3 & 0xf;
    cVar6 = (char)uVar7;
    uVar3 = (uint)(CONCAT44(uVar4,uVar3) >> 4);
    uVar4 = (int)uVar4 >> 4;
    if ((uVar7 != 0) || (iVar11 <= param_4)) {
      if (9 < uVar7) {
        cVar6 = cVar6 - (param_5 + -0x27);
      }
      *(char *)((int)param_3 + iVar11 + 5) = cVar6 + '0';
      param_4 = (uint)(param_4 < iVar11) * iVar11 + (uint)(param_4 >= iVar11) * param_4;
    }
    iVar11 = iVar11 + -1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return param_4;
}

/* Native entry 0x42029244. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029244 FUN_42029244 */

void fw__ZNSt9type_infoD1Ev(void)
{
  return;
}

/* Native entry 0x4202924c. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202924c FUN_4202924c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZNKSt9type_info14__is_pointer_pEv(void)
{
  return 0;
}

/* Native entry 0x42029254. 0 conflicting call view(s).
 * SHA-256 c14ae46e7db01f76af4f15b708b3339d3873c9e816d5e71f4c890552f446d31b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029254 FUN_42029254 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw__ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PPv(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_30;
      uint uStack_2c;
      undefined4 uStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;

  frame.local_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_24 = 0;
  frame.uStack_28 = 0x10;
  (**(code **)(*param_1 + 0x18))(param_1,param_2,*param_3,&frame.local_30);
  bVar1 = (~frame.uStack_2c & 6) == 0;
  if (bVar1) {
    *param_3 = frame.local_30;
  }
  return bVar1;
}

