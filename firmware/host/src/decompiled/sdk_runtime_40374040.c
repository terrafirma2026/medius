/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40374040. 0 conflicting call view(s).
 * SHA-256 100b10498fd552079b7cb30544a6848a585637835cbe7cf0cd92b21dc8d95195 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374040 _WindowUnderflow4 */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

undefined8 fw__WindowUnderflow4(void)
{
  int in_a5 = gh_abi.at_40374040_in_a5;

  rfwu();
  return *(undefined8 *)(in_a5 + -8);
}

/* Native entry 0x40374050. 1 conflicting call view(s).
 * SHA-256 19aef14362bbe59351cfd39070702a3206ca8b3afe84080cf339f68560426237 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374050 _xt_alloca_exc */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

undefined4 fw__xt_alloca_exc(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_a8 = gh_abi.at_40374050_unaff_a8;
  int unaff_a9 = gh_abi.at_40374050_unaff_a9;
  undefined1 in_WindowBase = gh_abi.at_40374050_in_WindowBase;
  undefined1 in_EXCSAVE1 = gh_abi.at_40374050_in_EXCSAVE1;

  rsr(in_WindowBase);
  uVar1 = rsr_ps();
  uVar3 = rsr(in_EXCSAVE1);
  uVar1 = uVar1 ^ (uVar1 >> 8 & 0xf ^ param_3) << 8;
  wsr_ps(uVar1);
  rsync();
  if ((uVar3 & 0x80000000) == 0) {
    rfwu();
    return *(undefined4 *)(param_4 + -8);
  }
  if ((unaff_a8 & 0x40000000) == 0) {
    rfwu();
    return *(undefined4 *)(unaff_a9 + -8);
  }
  uVar2 = fw__WindowUnderflow12__gh_args1_r32(uVar1);
  return uVar2;
}

/* Native entry 0x40374080. 0 conflicting call view(s).
 * SHA-256 6e84a7c3dbdf1bb497f2d01659863009e770720decc9bd73d66fa01576a424e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374080 _WindowOverflow8 */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__WindowOverflow8(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  undefined4 unaff_retaddr = gh_abi.at_40374080_unaff_retaddr;
  int unaff_a9 = gh_abi.at_40374080_unaff_a9;
  int local_c;

  *(undefined4 *)(unaff_a9 + -0x10) = unaff_retaddr;
  /* 0x40374083  l32e a0, a1, -12 */
  local_c = GH_ADDR(int, GH_STACK_AT(12));
  *(BADSPACEBASE **)(unaff_a9 + -0xc) = register0x00000004;
  *(undefined4 *)(unaff_a9 + -8) = param_1;
  *(undefined4 *)(unaff_a9 + -4) = param_2;
  *(undefined4 *)(local_c + -0x20) = param_3;
  *(undefined4 *)(local_c + -0x1c) = param_4;
  *(undefined4 *)(local_c + -0x18) = param_5;
  *(undefined4 *)(local_c + -0x14) = param_6;
  rfwo();
  return;
}

/* Native entry 0x403740c0. 0 conflicting call view(s).
 * SHA-256 53270d96e97fe2723bc9d237a5b2489d236a75d30b63a4d69f2e5ea234bd8de6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403740c0 _WindowUnderflow8 */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

gh_ret16 fw__WindowUnderflow8(void)
{
  undefined1 auVar1 [16];
  int iVar2;
  int unaff_a9 = gh_abi.at_403740c0_unaff_a9;

  iVar2 = *(int *)(*(int *)(unaff_a9 + -0xc) + -0xc);
  GH_SLICE4(auVar1,8) = *(undefined4 *)(iVar2 + -0x20);
  GH_SLICE4(auVar1,12) = *(undefined4 *)(iVar2 + -0x1c);
  rfwu();
  GH_SLICE8(auVar1,0) = *(undefined8 *)(unaff_a9 + -8);
  return GH_RESULT(16, auVar1);
}

/* Native entry 0x40374100. 0 conflicting call view(s).
 * SHA-256 344f6e3567b5cbe32a7b0d9dae7f8c61fd14b2709485748f86f23cc4fef9f864 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374100 _WindowOverflow12 */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__WindowOverflow12(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  undefined4 unaff_retaddr = gh_abi.at_40374100_unaff_retaddr;
  undefined4 unaff_a8 = gh_abi.at_40374100_unaff_a8;
  undefined4 unaff_a9 = gh_abi.at_40374100_unaff_a9;
  undefined4 unaff_a10 = gh_abi.at_40374100_unaff_a10;
  undefined4 unaff_a11 = gh_abi.at_40374100_unaff_a11;
  int in_a13 = gh_abi.at_40374100_in_a13;
  int local_c;

  *(undefined4 *)(in_a13 + -0x10) = unaff_retaddr;
  /* 0x40374103  l32e a0, a1, -12 */
  local_c = GH_ADDR(int, GH_STACK_AT(12));
  *(BADSPACEBASE **)(in_a13 + -0xc) = register0x00000004;
  *(undefined4 *)(in_a13 + -8) = param_1;
  *(undefined4 *)(in_a13 + -4) = param_2;
  *(undefined4 *)(local_c + -0x30) = param_3;
  *(undefined4 *)(local_c + -0x2c) = param_4;
  *(undefined4 *)(local_c + -0x28) = param_5;
  *(undefined4 *)(local_c + -0x24) = param_6;
  *(undefined4 *)(local_c + -0x20) = unaff_a8;
  *(undefined4 *)(local_c + -0x1c) = unaff_a9;
  *(undefined4 *)(local_c + -0x18) = unaff_a10;
  *(undefined4 *)(local_c + -0x14) = unaff_a11;
  rfwo();
  return;
}

/* Native entry 0x40374140. 0 conflicting call view(s).
 * SHA-256 4dfb444134c75d4e86c4926b681db3bedf8ce35a96cf058a6fdb4fc721864dcc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374140 _WindowUnderflow12 */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

gh_ret16 fw__WindowUnderflow12(void)
{
  undefined1 auVar1 [16];
  int iVar2;
  int in_a13 = gh_abi.at_40374140_in_a13;

  iVar2 = *(int *)(*(int *)(in_a13 + -0xc) + -0xc);
  GH_SLICE4(auVar1,8) = *(undefined4 *)(iVar2 + -0x30);
  GH_SLICE4(auVar1,12) = *(undefined4 *)(iVar2 + -0x2c);
  rfwu();
  GH_SLICE8(auVar1,0) = *(undefined8 *)(in_a13 + -8);
  return GH_RESULT(16, auVar1);
}

/* Native entry 0x4037551c. 0 conflicting call view(s).
 * SHA-256 983385367e7a33fca484f95b3811cde50ebeaccfe294558d439c7c4e1a8a23e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037551c FUN_4037551c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_disable_cache(void)
{
  fw_esp_cache_suspend_ext_mem_cache();
  return;
}

/* Native entry 0x4037552c. 0 conflicting call view(s).
 * SHA-256 983385367e7a33fca484f95b3811cde50ebeaccfe294558d439c7c4e1a8a23e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037552c FUN_4037552c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_restore_cache(void)
{
  fw_esp_cache_resume_ext_mem_cache();
  return;
}

/* Native entry 0x40380e94. 3 conflicting call view(s).
 * SHA-256 7d85e87fcc1550f3cd4be3043bffb3738c2d24e971269898173a83e6942b9525 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380e94 FUN_40380e94 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x40380e8d) overlaps instruction at (ram,0x40380e8c)
    */

void fw__xt_user_exc(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_c0;
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 in_EPC1 = gh_abi.at_40380e94_in_EPC1;
  undefined1 in_EXCSAVE1 = gh_abi.at_40380e94_in_EXCSAVE1;
  undefined1 in_INTSET = gh_abi.at_40380e94_in_INTSET;
  undefined1 in_INTCLEAR = gh_abi.at_40380e94_in_INTCLEAR;
  undefined1 in_EXCCAUSE = gh_abi.at_40380e94_in_EXCCAUSE;
  undefined1 in_EXCVADDR = gh_abi.at_40380e94_in_EXCVADDR;

  uVar1 = rsr(in_EXCCAUSE);
  if (uVar1 == 4) {
    frame.uStack_b8 = rsr_ps();
    frame.uStack_bc = rsr(in_EPC1);
    frame.uStack_b4 = rsr(in_EXCSAVE1);
    frame.pcStack_c0 = fw__xt_user_exit;
    wsr(in_EXCSAVE1,&frame.pcStack_c0);
    fw__frxt_int_enter();
    wsr_ps(0x40021);
    rsync();
    while( true ) {
      uVar1 = rsr_intenable();
      uVar2 = rsr(in_INTSET);
      uVar1 = uVar1 & uVar2 & 0x637ff;
      if (uVar1 == 0) break;
      rsr(in_EXCSAVE1);
      rsr(in_EPC1);
      do {
        uVar2 = uVar1;
        uVar1 = uVar2 & uVar2 - 1;
      } while (uVar1 != 0);
      wsr(in_INTCLEAR,uVar2);
      uVar1 = rsr_prid();
      iVar3 = (0x1f - LZCOUNT(uVar2)) * 2 + (uVar1 >> 0xd & 1);
      (*(code *)(&PTR_FUN_3fca6198)[iVar3 * 2])(*(undefined4 *)(&DAT_3fca619c + iVar3 * 8));
    }
                    /* WARNING: Subroutine does not return */
    fw__frxt_int_exit();
  }
  if (0x1f < uVar1) {
    fw__xt_coproc_exc__gh_args0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar1 == 5) {
    fw__xt_alloca_exc__gh_args0();
  }
  else if (uVar1 != 1) {
    frame.uStack_b8 = rsr_ps();
    frame.uStack_bc = rsr(in_EPC1);
    frame.uStack_b4 = rsr(in_EXCSAVE1);
    fw__xt_context_save__gh_args0();
    rsr(in_EXCCAUSE);
    rsr(in_EXCVADDR);
    wsr_ps(0x40024);
    rsr(in_EPC1);
    rsync();
    rsr(in_EXCCAUSE);
    iVar3 = rsr(in_EXCCAUSE);
    uVar1 = rsr_prid();
    (*(code *)(&PTR_FUN_3fca6398)[iVar3 * 2 + (uVar1 >> 0xd & 1)])(&frame.pcStack_c0);
    fw__xt_context_restore();
    wsr_ps(frame.uStack_b8);
    wsr(in_EPC1,frame.uStack_bc);
    rsync();
    rfe();
    return;
  }
  fw__xt_syscall_exc();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x40380f30. 0 conflicting call view(s).
 * SHA-256 fb89301adde7c58df10a079ddd2b4d28cfd650f96fc30439fbc49090ac79184e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380f30 FUN_40380f30 */

void fw__xt_user_exit(void)
{
  undefined1 in_EPC1 = gh_abi.at_40380f30_in_EPC1;
  undefined4 in_stack_00000004 = gh_abi.at_40380f30_in_stack_00000004;
  undefined4 in_stack_00000008 = gh_abi.at_40380f30_in_stack_00000008;

  wsr_ps(in_stack_00000008);
  wsr(in_EPC1,in_stack_00000004);
  rsync();
  rfe();
  return;
}

/* Native entry 0x40380f44. 2 conflicting call view(s).
 * SHA-256 b42bfc92142225a9a5c83ae34792cf83d93aba0324358b4031aa25a95dfd21c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380f44 FUN_40380f44 */

undefined4 fw__xt_syscall_exc(void)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_LBEG = gh_abi.at_40380f44_in_LBEG;
  int in_LEND = gh_abi.at_40380f44_in_LEND;
  int in_LCOUNT = gh_abi.at_40380f44_in_LCOUNT;
  undefined1 in_EPC1 = gh_abi.at_40380f44_in_EPC1;
  undefined1 in_EXCSAVE1 = gh_abi.at_40380f44_in_EXCSAVE1;

  fw__xt_context_save__gh_args0();
  iVar1 = rsr(in_EPC1);
  iVar3 = iVar1 + 3;
  if ((iVar3 == in_LEND) && (in_LCOUNT != 0)) {
    iVar3 = in_LBEG;
  }
  wsr(in_EPC1,iVar3);
  iVar3 = fw__xt_context_restore__gh_args2_r32(iVar1,iVar3);
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = 0xffffffff;
  }
  rsr(in_EXCSAVE1);
  rfe();
  return uVar2;
}

/* Native entry 0x40380f8c. 3 conflicting call view(s).
 * SHA-256 7dabeab30c4641d972ca39938c0dac8f24a9fd0614c92a01f5ba0a2e8ebc6ecb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380f8c FUN_40380f8c */

/* WARNING: Control flow encountered bad instruction data */

void fw__xt_coproc_exc(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  /* gh_abi.at_40380f8c_extraout_a5 is an unresolved call output. */
  uint wVar11;
  ushort *in_a15 = gh_abi.at_40380f8c_in_a15;
  ushort *puVar12;
  undefined4 in_f0 = gh_abi.at_40380f8c_in_f0;
  undefined4 in_f1 = gh_abi.at_40380f8c_in_f1;
  undefined4 in_f2 = gh_abi.at_40380f8c_in_f2;
  undefined4 in_f3 = gh_abi.at_40380f8c_in_f3;
  undefined4 in_f4 = gh_abi.at_40380f8c_in_f4;
  undefined4 in_f5 = gh_abi.at_40380f8c_in_f5;
  undefined4 in_f6 = gh_abi.at_40380f8c_in_f6;
  undefined4 in_f7 = gh_abi.at_40380f8c_in_f7;
  undefined4 in_f8 = gh_abi.at_40380f8c_in_f8;
  undefined4 in_f9 = gh_abi.at_40380f8c_in_f9;
  undefined4 in_f10 = gh_abi.at_40380f8c_in_f10;
  undefined4 in_f11 = gh_abi.at_40380f8c_in_f11;
  undefined4 in_f12 = gh_abi.at_40380f8c_in_f12;
  undefined4 in_f13 = gh_abi.at_40380f8c_in_f13;
  undefined4 in_f14 = gh_abi.at_40380f8c_in_f14;
  undefined4 in_f15 = gh_abi.at_40380f8c_in_f15;
  undefined1 in_LBEG = gh_abi.at_40380f8c_in_LBEG;
  undefined1 in_LEND = gh_abi.at_40380f8c_in_LEND;
  undefined1 in_LCOUNT = gh_abi.at_40380f8c_in_LCOUNT;
  undefined1 in_SAR = gh_abi.at_40380f8c_in_SAR;
  undefined1 in_BR = gh_abi.at_40380f8c_in_BR;
  undefined1 in_LITBASE = gh_abi.at_40380f8c_in_LITBASE;
  undefined1 in_EPC1 = gh_abi.at_40380f8c_in_EPC1;
  undefined1 in_EXCSAVE1 = gh_abi.at_40380f8c_in_EXCSAVE1;
  undefined1 in_CPENABLE = gh_abi.at_40380f8c_in_CPENABLE;
  undefined1 in_EXCCAUSE = gh_abi.at_40380f8c_in_EXCCAUSE;
  undefined1 in_DEBUGCAUSE = gh_abi.at_40380f8c_in_DEBUGCAUSE;
  code *pcVar13;

  uVar2 = rsr_ps();
  uVar3 = rsr(in_EPC1);
  uVar4 = rsr(in_EXCSAVE1);
  pcVar13 = fw__xt_user_exit;
  rsr(in_EXCCAUSE);
  puVar12 = in_a15;
  fw__frxt_coproc_exc_hook();
  fw__frxt_task_coproc_state();
  if (puVar12 == (ushort *)0x0) {
    fw_sub_40381229();
    return;
  }
  uVar10 = rsr(in_CPENABLE);
  uVar5 = *(uint *)(&DAT_3c051e90 + gh_abi.at_40380f8c_extraout_a5 * 4);
  uVar10 = uVar10 | uVar5 & 0xffff;
  wsr(in_CPENABLE,uVar10);
  uVar8 = rsr_prid();
  do {
    rsync();
    rsr_prid();
  } while (DAT_3fca65c0 != 0);
  puVar7 = &DAT_3fca65a0 + (uVar8 >> 0xd & 1) * 4 + gh_abi.at_40380f8c_extraout_a5;
  puVar6 = (ushort *)*puVar7;
  *puVar7 = puVar12;
  rsync();
  DAT_3fca65c0 = 0;
  if (puVar12 == puVar6) {
    fw_sub_40380f88__gh_args3(puVar6,puVar7,uVar10);
    return;
  }
  uVar1 = (ushort)uVar5;
  if ((puVar6 != (ushort *)0x0) && ((*puVar6 & uVar5) != 0)) {
    *puVar6 = *puVar6 ^ uVar1;
    wVar11 = gh_words_3c051e48[(uVar5 >> 0x10 & 0x1f) + 10];
    puVar6[1] = puVar6[1] | uVar1;
    uVar8 = uVar5 >> 0x10 & 0x1f;
    puVar7 = (undefined4 *)(*(int *)(puVar6 + 4) + wVar11);
    if (uVar8 == 0) {
      *puVar7 = in_f0;
      puVar7[1] = in_f1;
      puVar7[2] = in_f2;
      puVar7[3] = in_f3;
      puVar7[4] = in_f4;
      puVar7[5] = in_f5;
      puVar7[6] = in_f6;
      puVar7[7] = in_f7;
      puVar7[8] = in_f8;
      puVar7[9] = in_f9;
      puVar7[10] = in_f10;
      puVar7[0xb] = in_f11;
      puVar7[0xc] = in_f12;
      puVar7[0xd] = in_f13;
      puVar7[0xe] = in_f14;
      puVar7[0xf] = in_f15;
      uVar9 = rur(0xe8);
      puVar7[0x10] = uVar9;
      uVar9 = rur(0xe9);
      puVar7[0x11] = uVar9;
    }
    else if (uVar8 == 3) {
      uVar2 = rur(0);
      *puVar7 = uVar2;
      uVar2 = rur(1);
      puVar7[1] = uVar2;
      uVar2 = rur(2);
      puVar7[2] = uVar2;
      uVar2 = rur(3);
      puVar7[3] = uVar2;
      uVar2 = rur(4);
      puVar7[4] = uVar2;
      uVar2 = rur(5);
      puVar7[5] = uVar2;
      uVar2 = rur(6);
      puVar7[6] = uVar2;
      uVar2 = rur(7);
      puVar7[7] = uVar2;
      uVar2 = rur(8);
      puVar7[8] = uVar2;
      uVar2 = rur(9);
      puVar7[9] = uVar2;
      uVar2 = rur(10);
      puVar7[10] = uVar2;
      uVar2 = rur(0xb);
      puVar7[0xb] = uVar2;
      uVar2 = rur(0xd);
      puVar7[0xc] = uVar2;
      uVar2 = rur(0xe);
      puVar7[0xd] = uVar2;
      uVar2 = rur(0xf);
      puVar7[0xe] = uVar2;
      uVar2 = rur(0x10);
      puVar7[0xf] = uVar2;
      uVar2 = rur(0x11);
      puVar7[0x10] = uVar2;
      uVar2 = rur(0x12);
      puVar7[0x11] = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (puVar12 != (ushort *)0x0) {
    if ((puVar12[1] & uVar5) == 0) goto LAB_40381208;
    puVar12[1] = puVar12[1] ^ uVar1;
    uVar5 = uVar5 >> 0x10 & 0x1f;
    puVar7 = (undefined4 *)(gh_words_3c051e48[uVar5 + 10] + *(int *)(puVar12 + 4));
    if (uVar5 == 0) {
      wur(in_EXCCAUSE,puVar7[0x10]);
      wur(in_DEBUGCAUSE,puVar7[0x11]);
    }
    else if (uVar5 == 3) {
      wur(in_LBEG,*puVar7);
      wur(in_LEND,puVar7[1]);
      wur(in_LCOUNT,puVar7[2]);
      wur(in_SAR,puVar7[3]);
      wur(in_BR,puVar7[4]);
      wur(in_LITBASE,puVar7[5]);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  do {
    do {
      uVar5 = 0x40381208;
      puVar12 = in_a15;
      fw__xt_user_exit__gh_args11(param_1,param_2,param_3,param_4,param_5,param_6,pcVar13,uVar3,uVar2,uVar4,
                   register0x00000004);
LAB_40381208:
    } while ((puVar12[2] & uVar5) == 0);
    fw__xt_coproc_restorecs__gh_args1(puVar12[2] & uVar5 & 0xff);
  } while( true );
}

/* Native entry 0x403812d0. 0 conflicting call view(s).
 * SHA-256 dbbf41efaef2c9f5b1ea8ccfb54ae82f308d45e93710e9ca6b1003156b4bcd9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403812d0 FUN_403812d0 */

void fw__xt_medint2(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      undefined1 *local_c0;
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 in_EPC2 = gh_abi.at_403812d0_in_EPC2;
  undefined1 in_EPS2 = gh_abi.at_403812d0_in_EPS2;
  undefined1 in_EXCSAVE2 = gh_abi.at_403812d0_in_EXCSAVE2;
  undefined1 in_INTSET = gh_abi.at_403812d0_in_INTSET;
  undefined1 in_INTCLEAR = gh_abi.at_403812d0_in_INTCLEAR;

  frame.uStack_b8 = rsr(in_EPS2);
  frame.uStack_bc = rsr(in_EPC2);
  frame.uStack_b4 = rsr(in_EXCSAVE2);
  frame.local_c0 = &LAB_4038136c;
  wsr(in_EXCSAVE2,&frame.local_c0);
  fw__frxt_int_enter();
  wsr_ps(0x40022);
  rsync();
  while( true ) {
    uVar1 = rsr_intenable();
    uVar2 = rsr(in_INTSET);
    uVar1 = uVar1 & uVar2 & 0x380000;
    if (uVar1 == 0) break;
    rsr(in_EXCSAVE2);
    rsr(in_EPC2);
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 & uVar2 - 1;
    } while (uVar1 != 0);
    wsr(in_INTCLEAR,uVar2);
    uVar1 = rsr_prid();
    iVar3 = (0x1f - LZCOUNT(uVar2)) * 2 + (uVar1 >> 0xd & 1);
    (*(code *)(&PTR_FUN_3fca6198)[iVar3 * 2])(*(undefined4 *)(&DAT_3fca619c + iVar3 * 8));
  }
                    /* WARNING: Subroutine does not return */
  fw__frxt_int_exit();
}

/* Native entry 0x40381380. 0 conflicting call view(s).
 * SHA-256 817d85b410c884c818b958f60092914b411837f0ee9ccf087bbfe72a28964c5c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381380 FUN_40381380 */

void fw__xt_medint3(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      undefined1 *local_c0;
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 in_EPC3 = gh_abi.at_40381380_in_EPC3;
  undefined1 in_EPS3 = gh_abi.at_40381380_in_EPS3;
  undefined1 in_EXCSAVE3 = gh_abi.at_40381380_in_EXCSAVE3;
  undefined1 in_INTSET = gh_abi.at_40381380_in_INTSET;
  undefined1 in_INTCLEAR = gh_abi.at_40381380_in_INTCLEAR;

  frame.uStack_b8 = rsr(in_EPS3);
  frame.uStack_bc = rsr(in_EPC3);
  frame.uStack_b4 = rsr(in_EXCSAVE3);
  frame.local_c0 = &LAB_4038141c;
  wsr(in_EXCSAVE3,&frame.local_c0);
  fw__frxt_int_enter();
  wsr_ps(0x40023);
  rsync();
  while( true ) {
    uVar1 = rsr_intenable();
    uVar2 = rsr(in_INTSET);
    uVar1 = uVar1 & uVar2 & 0x28c08800;
    if (uVar1 == 0) break;
    rsr(in_EXCSAVE3);
    rsr(in_EPC3);
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 & uVar2 - 1;
    } while (uVar1 != 0);
    wsr(in_INTCLEAR,uVar2);
    uVar1 = rsr_prid();
    iVar3 = (0x1f - LZCOUNT(uVar2)) * 2 + (uVar1 >> 0xd & 1);
    (*(code *)(&PTR_FUN_3fca6198)[iVar3 * 2])(*(undefined4 *)(&DAT_3fca619c + iVar3 * 8));
  }
                    /* WARNING: Subroutine does not return */
  fw__frxt_int_exit();
}

/* Native entry 0x40381438. 0 conflicting call view(s).
 * SHA-256 710c6a5501090e9ca5bb290950417433af9f7903145e77db42cd61fc5e0e6fc8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381438 FUN_40381438 */

void fw_xt_highint5(void)
{
  undefined1 in_EXCSAVE5 = gh_abi.at_40381438_in_EXCSAVE5;

  rsr(in_EXCSAVE5);
  return;
}

/* Native entry 0x40381440. 0 conflicting call view(s).
 * SHA-256 2066e94d0ffb39f989aceb9f1deb4284a7a73e509945ccca3826d95593a7240f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381440 FUN_40381440 */

void fw_xt_nmi(void)
{
  undefined1 in_EXCSAVE7 = gh_abi.at_40381440_in_EXCSAVE7;

  rsr(in_EXCSAVE7);
  return;
}

/* Native entry 0x4038a4d8. 1 conflicting call view(s).
 * SHA-256 3ac845d4d568b91950c27e85909db74fce40d6b4ee5c9ea186a6f33ff2c75089 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a4d8 FUN_4038a4d8 */

int fw__frxt_int_enter(void)
{
  int iVar1;
  uint uVar2;

  fw__xt_context_save__gh_args0();
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  iVar1 = 0;
  if ((&DAT_3fcb36b8)[uVar2] != 0) {
    iVar1 = *(int *)(&DAT_3fcb36b0 + uVar2 * 4) + 1;
    *(int *)(&DAT_3fcb36b0 + uVar2 * 4) = iVar1;
    if ((iVar1 == 1) && (iVar1 = 0, (&DAT_3fcb3688)[uVar2] != 0)) {
      *(BADSPACEBASE **)(&DAT_3fcb3688)[uVar2] = register0x00000004;
      iVar1 = uVar2 * 0xc00;
    }
  }
  return iVar1;
}

/* Native entry 0x4038a51c. 0 conflicting call view(s).
 * SHA-256 c7c0eb3a7f6ef534c9e44c1086733a83f09a5ab49f85de64c582a55adc955510 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a51c FUN_4038a51c */

void fw__frxt_int_exit(void)
{
  int iVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  rsil(3);
  if ((&DAT_3fcb36b8)[uVar2] != 0) {
    iVar1 = *(int *)(&DAT_3fcb36b0 + uVar2 * 4) + -1;
    *(int *)(&DAT_3fcb36b0 + uVar2 * 4) = iVar1;
    if (iVar1 == 0) {
      if ((&DAT_3fcb3688)[uVar2] != 0) {
        if (*(int *)(&DAT_3fcb3690 + uVar2 * 4) == 0) goto LAB_4038a565;
        *(int *)(&DAT_3fcb3690 + uVar2 * 4) = 0;
      }
      fw_vPortYieldFromInt();
      fw__frxt_dispatch();
    }
  }
LAB_4038a565:
  fw__xt_context_restore();
  return;
}

/* Native entry 0x4038a56c. 1 conflicting call view(s).
 * SHA-256 3b37c864658d38e45517fac416483d7bdaa6c5a0982d40e9dced9174d0b19fb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a56c FUN_4038a56c */

undefined8 fw__frxt_dispatch(void)
{
  int *piVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 in_CPENABLE = gh_abi.at_4038a56c_in_CPENABLE;
  undefined1 in_VECBASE = gh_abi.at_4038a56c_in_VECBASE;
  undefined8 uVar5;

  fw_vTaskSwitchContext();
  uVar3 = rsr_prid();
  uVar4 = (&DAT_3fcb3688)[uVar3 >> 0xd & 1];
  piVar1 = *(int **)uVar4;
  (&DAT_3fcb3688)[uVar3 >> 0xd & 1] = uVar4;
  uVar3 = rsr_prid();
  (&DAT_3fcb3698)[uVar3 >> 0xd & 1] = 1;
  if (*piVar1 == 0) {
    wur(in_VECBASE,piVar1[3]);
    rsync();
    wsr_ps(piVar1[2]);
    return CONCAT44(piVar1[2],piVar1[3]);
  }
  uVar3 = rsr_prid();
  puVar2 = (ushort *)
           (*(int *)((&DAT_3fcb3688)[uVar3 >> 0xd & 1] + DAT_3fca8288) - DAT_3fca8284 & 0xfffffff0);
  uVar3 = (uint)*puVar2;
  wsr(in_CPENABLE,uVar3);
  uVar5 = fw__xt_context_restore__gh_args2_r64(puVar2,uVar3);
  rsync();
  return uVar5;
}

/* Native entry 0x4038a5e0. 2 conflicting call view(s).
 * SHA-256 f3562b7e0573c07c19845217941262f3d2cb3b1dbd5aa7f09d12c3dc20a8791b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a5e0 FUN_4038a5e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vPortYield(void)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 in_CPENABLE = gh_abi.at_4038a5e0_in_CPENABLE;
  undefined4 local_20;

  uVar1 = rsr_ps();
  uVar2 = rur(0xe7);
  iVar3 = (uVar2 & 0xfffbfff0) + 3;
  wsr_ps(iVar3);
  rsync();
  fw_xthal_window_spill_nw__gh_args1(iVar3);
  wsr_ps(uVar1);
  uVar1 = rsil(3);
  fw__xt_coproc_savecs__gh_args1(uVar1);
  uVar2 = rsr_prid();
  iVar3 = (&DAT_3fcb3688)[uVar2 >> 0xd & 1];
  local_20 = 0;
  *(undefined4 **)iVar3 = &local_20;
  puVar4 = (undefined2 *)(*(int *)(iVar3 + DAT_3fca8288) - DAT_3fca8284 & 0xfffffff0);
  wsr(in_CPENABLE,0);
  if (puVar4 != (undefined2 *)0x0) {
    *puVar4 = 0;
  }
  fw__frxt_dispatch();
  uVar2 = rsr_prid();
  uVar1 = rsr(in_CPENABLE);
  *(short *)(*(int *)((&DAT_3fcb3688)[uVar2 >> 0xd & 1] + DAT_3fca8288) - DAT_3fca8284 & 0xfffffff0)
       = (short)uVar1;
  wsr(in_CPENABLE,0);
  return;
}

/* Native entry 0x4038a644. 0 conflicting call view(s).
 * SHA-256 5fd4878a4e9c668a6fc97ef28dfb7db35a7fb9e61fd8d8320c89b38806d1db35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a644 FUN_4038a644 */

void fw_vPortYieldFromInt(void)
{
  uint uVar1;
  undefined4 uVar2;
  undefined1 in_CPENABLE = gh_abi.at_4038a644_in_CPENABLE;

  uVar1 = rsr_prid();
  uVar2 = rsr(in_CPENABLE);
  *(short *)(*(int *)((&DAT_3fcb3688)[uVar1 >> 0xd & 1] + DAT_3fca8288) - DAT_3fca8284 & 0xfffffff0)
       = (short)uVar2;
  wsr(in_CPENABLE,0);
  return;
}

/* Native entry 0x4038a678. 0 conflicting call view(s).
 * SHA-256 777f791e899bfd210896dcc414046684741da508714e3c2ea43bf765c90b996c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a678 FUN_4038a678 */

void fw__frxt_task_coproc_state(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if ((((&DAT_3fcb36b8)[uVar1] == 0) || (*(int *)(&DAT_3fcb36b0 + uVar1 * 4) != 0)) ||
     ((&DAT_3fcb3688)[uVar1] == 0)) {
    return;
  }
  return;
}

/* Native entry 0x4038a6b8. 0 conflicting call view(s).
 * SHA-256 71d436a6073c8eb4ea660b2bfc7425b07d9290c016dbb53deef31fafc7935cb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a6b8 FUN_4038a6b8 */

void fw__frxt_coproc_exc_hook(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if (((&DAT_3fcb36b8)[uVar1] != 0) && (*(int *)(&DAT_3fcb36b0 + uVar1 * 4) == 0)) {
    *(uint *)((&DAT_3fcb3688)[uVar1] + DAT_3fca8280) = uVar1;
  }
  return;
}

/* Native entry 0x4038aac4. 0 conflicting call view(s).
 * SHA-256 607214b2e43d651bd3054c5eda7720e39a277b563fe44cd5d609027893ce7c1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aac4 FUN_4038aac4 */

/* WARNING: Control flow encountered bad instruction data */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___ieee754_sqrtf(void)
{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x40395764. 0 conflicting call view(s).
 * SHA-256 45bd997eff19331c3981ea45063a2b23854c7dddb0ff282707a4d4cc7cbf084a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395764 FUN_40395764 */

ulonglong fw_xthal_window_spill_nw(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4,
    uint param_5, undefined4 param_6)
{
  undefined4 unaff_retaddr = gh_abi.at_40395764_unaff_retaddr;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 unaff_a8 = gh_abi.at_40395764_unaff_a8;
  int unaff_a9 = gh_abi.at_40395764_unaff_a9;
  uint unaff_a10 = gh_abi.at_40395764_unaff_a10;
  undefined4 unaff_a11 = gh_abi.at_40395764_unaff_a11;
  int in_a13 = gh_abi.at_40395764_in_a13;
  uint uVar5;
  char in_WindowBase = gh_abi.at_40395764_in_WindowBase;
  undefined1 in_WindowStart = gh_abi.at_40395764_in_WindowStart;
  int local_c;

  iVar1 = rsr(in_WindowBase);
  uVar5 = iVar1 + 1U & 0x1f;
  uVar2 = rsr(in_WindowStart);
  uVar3 = uVar2 << 0x20 - uVar5;
  if (-1 < (int)uVar3) {
    return CONCAT44(uVar3,1);
  }
  uVar2 = uVar2 >> uVar5 | uVar3 >> 0x10;
  wsr(in_WindowStart,uVar2 >> 0x20 - (LZCOUNT(-uVar2 & uVar2) & 0x1fU));
  iVar1 = rsr(in_WindowBase);
  puVar4 = (undefined4 *)((iVar1 + 0x1f) - LZCOUNT(-uVar2 & uVar2));
  wsr(in_WindowBase,puVar4);
  rsync();
  uVar2 = rsr(in_WindowStart);
  while( true ) {
    while( true ) {
      while( true ) {
        if (uVar2 == 0) {
          uVar2 = rsr(in_WindowBase + '\x01');
          wsr(in_WindowStart,1U << 0x20 - (0x20 - (uVar2 & 0x1f)));
          rsync();
          return ZEXT48(puVar4) << 0x20;
        }
        if ((uVar2 & 1) == 0) break;
        puVar4 = (undefined4 *)(unaff_a9 - 0x10);
        *puVar4 = param_3;
        *(int *)(unaff_a9 + -0xc) = param_4;
        *(uint *)(unaff_a9 + -8) = param_5;
        *(undefined4 *)(unaff_a9 + -4) = param_6;
        param_5 = uVar2 >> 1;
        in_WindowBase = in_WindowBase + '\x01';
      }
      if ((uVar2 & 2) == 0) break;
      *(undefined4 *)(in_a13 + -0x10) = param_3;
      *(int *)(in_a13 + -0xc) = param_4;
      *(uint *)(in_a13 + -8) = param_5;
      *(undefined4 *)(in_a13 + -4) = param_6;
      iVar1 = *(int *)(param_4 + -0xc);
      puVar4 = (undefined4 *)(iVar1 - 0x20);
      *puVar4 = unaff_a8;
      *(int *)(iVar1 + -0x1c) = unaff_a9;
      *(uint *)(iVar1 + -0x18) = unaff_a10;
      *(undefined4 *)(iVar1 + -0x14) = unaff_a11;
      unaff_a10 = uVar2 >> 2;
      in_WindowBase = in_WindowBase + '\x02';
    }
    if ((uVar2 & 4) == 0) break;
    *(undefined4 *)(in_a13 + -0x10) = unaff_retaddr;
    *(BADSPACEBASE **)(in_a13 + -0xc) = register0x00000004;
    *(uint *)(in_a13 + -8) = uVar2;
    *(undefined4 **)(in_a13 + -4) = puVar4;
    /* 0x403957fa  l32i.n a3, a3, 0 */
    local_c = GH_ADDR(int, gh_abi.at_40395764_rotated_a1 - 12u);
    puVar4 = (undefined4 *)(local_c - 0x30);
    *puVar4 = param_3;
    *(int *)(local_c + -0x2c) = param_4;
    *(uint *)(local_c + -0x28) = param_5;
    *(undefined4 *)(local_c + -0x24) = param_6;
    *(undefined4 *)(local_c + -0x20) = unaff_a8;
    *(int *)(local_c + -0x1c) = unaff_a9;
    *(uint *)(local_c + -0x18) = unaff_a10;
    *(undefined4 *)(local_c + -0x14) = unaff_a11;
    in_WindowBase = in_WindowBase + '\x03';
  }
  uVar2 = uVar2 * 2 + 1;
  uVar3 = rsr(in_WindowBase);
  if ((uVar2 & 0x8000) == 0) {
    do {
      uVar3 = uVar3 - 1;
      uVar2 = uVar2 << 1;
    } while ((uVar2 & 0x8000) == 0);
    uVar3 = uVar3 & 0xf;
  }
  iVar1 = 0x20 - (uVar3 & 0x1f);
  wsr(in_WindowStart,(uint)(CONCAT44(uVar2,uVar2 << 0x10) >> iVar1) & 0xffff);
  iVar1 = rsr((char)iVar1);
  wsr(in_WindowBase,0x20 - iVar1);
  rsync();
  return CONCAT44(0x20 - iVar1,2);
}

/* Native entry 0x40395878. 1 conflicting call view(s).
 * SHA-256 3c43f69e924dfd11b67dc5897c42dbcc3dc01e807a8ef79db7677e5d8ea890e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395878 FUN_40395878 */

void fw_xthal_window_spill(void)
{
  int iVar1;
  uint uVar2;
  /* gh_abi.at_40395878_extraout_a5 is an unresolved call output. */

  uVar2 = rsr_ps();
  iVar1 = (uVar2 & 0xfffbfff0) + 3;
  wsr_ps(iVar1);
  rsync();
  fw_xthal_window_spill_nw__gh_args1(iVar1);
  wsr_ps(gh_abi.at_40395878_extraout_a5);
  rsync();
  return;
}

/* Native entry 0x403958a4. 0 conflicting call view(s).
 * SHA-256 a46f489283cc93bf7b7deaa7cbad5acda15c46be66ee9f030803fa3ddd4fcc82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403958a4 FUN_403958a4 */

void fw_xthal_restore_extra_nw(undefined4 *param_1)
{
  undefined1 in_BR = gh_abi.at_403958a4_in_BR;
  undefined1 in_ACCLO = gh_abi.at_403958a4_in_ACCLO;
  undefined1 in_ACCHI = gh_abi.at_403958a4_in_ACCHI;
  undefined1 in_M0 = gh_abi.at_403958a4_in_M0;
  undefined1 in_M1 = gh_abi.at_403958a4_in_M1;
  undefined1 in_M2 = gh_abi.at_403958a4_in_M2;
  undefined1 in_M3 = gh_abi.at_403958a4_in_M3;
  undefined1 in_VECBASE = gh_abi.at_403958a4_in_VECBASE;

  wur(in_VECBASE,*param_1);
  wsr(in_ACCLO,param_1[1]);
  wsr(in_ACCHI,param_1[2]);
  wsr(in_BR,param_1[3]);
  wsr(in_M0,param_1[5]);
  wsr(in_M1,param_1[6]);
  wsr(in_M2,param_1[7]);
  wsr(in_M3,param_1[8]);
  return;
}

/* Native entry 0x403958d4. 0 conflicting call view(s).
 * SHA-256 b8545114bdbd12d28b9d4295ec8caf578ab239c4322e3c87b933075424d91cc0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403958d4 FUN_403958d4 */

void fw_xthal_save_extra_nw(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined1 in_BR = gh_abi.at_403958d4_in_BR;
  undefined4 in_SCOMPARE1 = gh_abi.at_403958d4_in_SCOMPARE1;
  undefined1 in_ACCLO = gh_abi.at_403958d4_in_ACCLO;
  undefined1 in_ACCHI = gh_abi.at_403958d4_in_ACCHI;
  undefined1 in_M0 = gh_abi.at_403958d4_in_M0;
  undefined1 in_M1 = gh_abi.at_403958d4_in_M1;
  undefined1 in_M2 = gh_abi.at_403958d4_in_M2;
  undefined1 in_M3 = gh_abi.at_403958d4_in_M3;

  uVar1 = rur(0xe7);
  *param_1 = uVar1;
  uVar1 = rsr(in_ACCLO);
  param_1[1] = uVar1;
  uVar1 = rsr(in_ACCHI);
  param_1[2] = uVar1;
  uVar1 = rsr(in_BR);
  param_1[3] = uVar1;
  param_1[4] = in_SCOMPARE1;
  uVar1 = rsr(in_M0);
  param_1[5] = uVar1;
  uVar1 = rsr(in_M1);
  param_1[6] = uVar1;
  uVar1 = rsr(in_M2);
  param_1[7] = uVar1;
  uVar1 = rsr(in_M3);
  param_1[8] = uVar1;
  return;
}

/* Native entry 0x403959ac. 0 conflicting call view(s).
 * SHA-256 66872af82d214d04f13a97820460ede278c9908795f02095c4c3af74a9878375 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403959ac FUN_403959ac */

gh_ret16 fw__xt_context_restore(void)
{
  undefined1 auVar1 [16];
  undefined1 in_SAR = gh_abi.at_403959ac_in_SAR;
  undefined4 in_stack_00000014 = gh_abi.at_403959ac_in_stack_00000014;
  undefined4 in_stack_00000018 = gh_abi.at_403959ac_in_stack_00000018;
  undefined4 in_stack_0000001c = gh_abi.at_403959ac_in_stack_0000001c;
  undefined4 in_stack_00000020 = gh_abi.at_403959ac_in_stack_00000020;
  undefined4 in_stack_0000004c = gh_abi.at_403959ac_in_stack_0000004c;
  undefined1 uStack00000070;

  fw_xthal_restore_extra_nw(&uStack00000070);
  wsr(in_SAR,in_stack_0000004c);
  GH_SLICE4(auVar1,4) = in_stack_00000018;
  GH_SLICE4(auVar1,0) = in_stack_00000014;
  GH_SLICE4(auVar1,8) = in_stack_0000001c;
  GH_SLICE4(auVar1,12) = in_stack_00000020;
  return GH_RESULT(16, auVar1);
}

/* Native entry 0x403959f0. 0 conflicting call view(s).
 * SHA-256 2cd628413329965dafd2bfeecccf54fc0e0d2b1cec0a516779d431011e71d377 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403959f0 FUN_403959f0 */

void fw__xt_coproc_init(void)
{
  undefined4 *puVar1;

  puVar1 = &DAT_3fca65a0;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_3fca65c0);
  return;
}

/* Native entry 0x40395a08. 0 conflicting call view(s).
 * SHA-256 bec756464935604dc4b9514257a9ed65526f69868fcb44153db34d714769c3b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395a08 FUN_40395a08 */

void fw__xt_coproc_release(int param_1, int param_2)
{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = &DAT_3fca65a0 + param_2 * 4;
  uVar2 = rsil(3);
  do {
    rsync();
    rsr_prid();
  } while (DAT_3fca65c0 != 0);
  do {
    if (param_1 == *piVar1) {
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < (int *)(param_2 * 0x10 + 0x3fca65b0));
  DAT_3fca65c0 = 0;
  wsr_ps(uVar2);
  return;
}

/* Native entry 0x40395a4c. 1 conflicting call view(s).
 * SHA-256 f54462b5892b27bb95ec853cc0bbc89d7dc7b6266727e5e75044b28d6d6f18f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395a4c FUN_40395a4c */

void fw__xt_coproc_savecs(void)
{
  undefined2 uVar1;
  int iVar2;
  int in_a15 = gh_abi.at_40395a4c_in_a15;
  undefined1 in_CPENABLE = gh_abi.at_40395a4c_in_CPENABLE;

  iVar2 = rsr(in_CPENABLE);
  if ((iVar2 != 0) && (uVar1 = fw__frxt_task_coproc_state__gh_args0_r32(), in_a15 != 0)) {
    *(undefined2 *)(in_a15 + 4) = uVar1;
  }
  return;
}

/* Native entry 0x40395a74. 1 conflicting call view(s).
 * SHA-256 e8dad541b82144ba2c55ec0fb7c552c1204e449015d9faa379951d2eabd080fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395a74 FUN_40395a74 */

void fw__xt_coproc_restorecs(void)
{
  uint uVar1;
  int in_a15 = gh_abi.at_40395a74_in_a15;

  uVar1 = fw__frxt_task_coproc_state__gh_args0_r32();
  if (in_a15 != 0) {
    *(uint *)(in_a15 + 4) = *(ushort *)(in_a15 + 4) ^ uVar1;
  }
  return;
}

/* Native entry 0x40395ab4. 0 conflicting call view(s).
 * SHA-256 b5287bc6ea6fbef10d28fc3f13b4db268833c4786075db9deeeb074f012e6298 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395ab4 FUN_40395ab4 */

undefined8 fw_xt_ints_off(uint param_1)
{
  uint uVar1;

  uVar1 = xsr_intenable(0);
  rsync();
  param_1 = (uVar1 | param_1) ^ param_1;
  wsr_intenable(param_1);
  rsync();
  return CONCAT44(param_1,uVar1);
}

