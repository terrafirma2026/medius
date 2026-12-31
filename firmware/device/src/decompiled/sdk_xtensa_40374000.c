/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40374000. 0 conflicting call view(s).
 * SHA-256 53d68da35c568259ca6a855e79f467c1f9b962694ddc9e10682c6889926e0750 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374000 _WindowOverflow4 */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__WindowOverflow4(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 unaff_retaddr = gh_abi.at_40374000_unaff_retaddr;

  *(undefined4 *)(param_4 + -0x10) = unaff_retaddr;
  *(BADSPACEBASE **)(param_4 + -0xc) = register0x00000004;
  *(undefined4 *)(param_4 + -8) = param_1;
  *(undefined4 *)(param_4 + -4) = param_2;
  rfwo();
  return;
}

/* Native entry 0x40374180. 0 conflicting call view(s).
 * SHA-256 1e7b206a00a4d8b54b9f798524299435688b3a9e05e178818332ade6c8f9d20d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374180 _Level2Vector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__Level2Vector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374180_unaff_retaddr;
  undefined1 in_EXCSAVE2 = gh_abi.at_40374180_in_EXCSAVE2;

  wsr(in_EXCSAVE2,unaff_retaddr);
  fw__xt_medint2();
  return;
}

/* Native entry 0x403741c0. 0 conflicting call view(s).
 * SHA-256 9301b79c2e0638b894abcd417654ccea8c17bd334a3b57ba58195a484612716b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403741c0 _Level3Vector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__Level3Vector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_403741c0_unaff_retaddr;
  undefined1 in_EXCSAVE3 = gh_abi.at_403741c0_in_EXCSAVE3;

  wsr(in_EXCSAVE3,unaff_retaddr);
  fw__xt_medint3();
  return;
}

/* Native entry 0x40374200. 0 conflicting call view(s).
 * SHA-256 73463cc53cd8823ebadde5d3e9725d9939c05e6b0b99356b5423867ab45bc21e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374200 _Level4Vector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__Level4Vector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374200_unaff_retaddr;
  undefined1 in_EXCSAVE4 = gh_abi.at_40374200_in_EXCSAVE4;

  wsr(in_EXCSAVE4,unaff_retaddr);
  fw_xt_highint4();
  return;
}

/* Native entry 0x40374240. 0 conflicting call view(s).
 * SHA-256 0f98f9a836c0c72a1875c8f46d68ec4a062d66d9913186c51fcb381d2906885d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374240 _Level5Vector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__Level5Vector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374240_unaff_retaddr;
  undefined1 in_EXCSAVE5 = gh_abi.at_40374240_in_EXCSAVE5;

  wsr(in_EXCSAVE5,unaff_retaddr);
  fw_xt_highint5();
  return;
}

/* Native entry 0x40374280. 0 conflicting call view(s).
 * SHA-256 4a4366d2dce252d6195be8182f3d2a91fc47b4cf05a18a5230324b58987f887e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374280 _DebugExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__DebugExceptionVector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374280_unaff_retaddr;
  undefined1 in_EXCSAVE6 = gh_abi.at_40374280_in_EXCSAVE6;

  wsr(in_EXCSAVE6,unaff_retaddr);
  fw_sub_403871cc();
  return;
}

/* Native entry 0x403742c0. 0 conflicting call view(s).
 * SHA-256 1c5b88a69e476db22e4ad516f4c5038ea18670a55a2e2ec6a093c18c692f3e4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403742c0 _NMIExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__NMIExceptionVector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_403742c0_unaff_retaddr;
  undefined1 in_EXCSAVE7 = gh_abi.at_403742c0_in_EXCSAVE7;

  wsr(in_EXCSAVE7,unaff_retaddr);
  fw_xt_nmi();
  return;
}

/* Native entry 0x40374300. 0 conflicting call view(s).
 * SHA-256 9b215e4fb31ea1e694bc813540b0d73bee3636a8454a40c3b776a60c2e414bae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374300 _KernelExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__KernelExceptionVector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374300_unaff_retaddr;
  undefined1 in_EXCSAVE1 = gh_abi.at_40374300_in_EXCSAVE1;

  wsr(in_EXCSAVE1,unaff_retaddr);
  fw_sub_403871e4();
  return;
}

/* Native entry 0x40374340. 0 conflicting call view(s).
 * SHA-256 ef2ebb8ab5ec4569aceac6521d2cb44bf0c4d341569f2edd0c751f76095e1afb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374340 _UserExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__UserExceptionVector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374340_unaff_retaddr;
  undefined1 in_EXCSAVE1 = gh_abi.at_40374340_in_EXCSAVE1;

  wsr(in_EXCSAVE1,unaff_retaddr);
  fw__xt_user_exc();
  return;
}

/* Native entry 0x403743c0. 0 conflicting call view(s).
 * SHA-256 4334c6ad206221155376a1261d0dfba50bcae4c8e5f6f616c9ec76b66ebd9f85 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403743c0 _DoubleExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__DoubleExceptionVector(void)
{
  undefined1 in_EXCCAUSE = gh_abi.at_403743c0_in_EXCCAUSE;

  breakpoint(0x1000,0x403743c0,1,4);
  wsr(in_EXCCAUSE,2);
  fw__xt_panic();
  return;
}

/* Native entry 0x40374400. 0 conflicting call view(s).
 * SHA-256 3b3da6a4fb23369f5992a60290d5fdd9f5f3003e55d7f3599a76246ec2ffc2b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374400 FUN_40374400 */

/* WARNING: Control flow encountered bad instruction data */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw__invalid_pc_placeholder(void)
{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* Native entry 0x403871b4. 0 conflicting call view(s).
 * SHA-256 66ea09ea7d75cffbd5997720fe6708ec285d74398ed304c07f922aacaac3e133 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871b4 FUN_403871b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xt_unhandled_interrupt(undefined4 param_1)
{
  uint uVar1;

  uVar1 = rsr_prid();
  ets_printf("Unhandled interrupt %d on cpu %d!\n",param_1,uVar1 >> 0xd & 1);
  return;
}

/* Native entry 0x403a6e38. 0 conflicting call view(s).
 * SHA-256 239c354f8d9f239daf38aaa192f129bd62bf8af0e5666f38c754cbd82a536813 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6e38 FUN_403a6e38 */

void fw__xt_context_save(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 in_LCOUNT = gh_abi.at_403a6e38_in_LCOUNT;
  undefined1 in_SAR = gh_abi.at_403a6e38_in_SAR;
  undefined1 in_EPC1 = gh_abi.at_403a6e38_in_EPC1;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000004c;
  undefined4 uStack00000060;
  undefined1 uStack00000070;

  uStack0000004c = rsr(in_SAR);
  uStack00000060 = xsr(in_LCOUNT,0);
  uStack00000014 = param_1;
  uStack00000018 = param_2;
  uStack0000001c = param_3;
  uStack00000020 = param_4;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  fw_xthal_save_extra_nw(&uStack00000070);
  uVar2 = rsr_ps();
  uVar3 = uVar2 & 0xf;
  if (uVar3 < 3) {
    uVar3 = 3;
  }
  wsr_ps(uVar3 | 0x40020);
  uVar1 = rsr(in_EPC1);
  wsr_ps(uVar2);
  rsync();
  wsr(in_EPC1,uVar1);
  return;
}

/* Native entry 0x403a6fd8. 0 conflicting call view(s).
 * SHA-256 bcccc147325dd13e6344c73af64329090a11c380a898efef542cb4d7f1d6a8f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6fd8 FUN_403a6fd8 */

uint fw_xt_ints_on(uint param_1)
{
  uint uVar1;

  uVar1 = xsr_intenable(0);
  rsync();
  wsr_intenable(uVar1 | param_1);
  rsync();
  return uVar1;
}

