/* Medius v3.6.2 host. Generated for analysis.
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
 * SHA-256 48b2017b64d9784ee2d14d9b6b18b001591927fdf38dcc7a883c45d6b9ed5cd3 */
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
 * SHA-256 a065b0144dc9e5c426d046a02b42866cac6916563ae9ce4d2f0268287bd68c47 */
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
 * SHA-256 518bffa7be03c6527ed9ec1c4f84b74cfe6287104d7d800ab4d5ffdb1731fd6d */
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
 * SHA-256 ca793a237f1cf833eccce3396f6750ebd3c424fcdc42a55dc826c5245fc8cc31 */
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
 * SHA-256 dc02aea08ca6490633cdcb038b6255b530e4d5b1c9a1529b9a129a64d0af5518 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374280 _DebugExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__DebugExceptionVector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374280_unaff_retaddr;
  undefined1 in_EXCSAVE6 = gh_abi.at_40374280_in_EXCSAVE6;

  wsr(in_EXCSAVE6,unaff_retaddr);
  fw_sub_40380e5c();
  return;
}

/* Native entry 0x403742c0. 0 conflicting call view(s).
 * SHA-256 412ab32ee4609946ed4b601141ee63aff08e11ee6151666c484eae57cdf0b35e */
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
 * SHA-256 40409634b85c640586072b25e170629d2a92c1be9959fdf5c565d5e5bb3ddfb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40374300 _KernelExceptionVector */

/* LX7 vector table slot or windowed ABI handler, verified by instruction sequence and offsets from
   VECBASE. */

void fw__KernelExceptionVector(void)
{
  undefined4 unaff_retaddr = gh_abi.at_40374300_unaff_retaddr;
  undefined1 in_EXCSAVE1 = gh_abi.at_40374300_in_EXCSAVE1;

  wsr(in_EXCSAVE1,unaff_retaddr);
  fw_sub_40380e74();
  return;
}

/* Native entry 0x40374340. 0 conflicting call view(s).
 * SHA-256 321fb00c88a638423a9392a04e510740e4871049aecd090c66c8bb59b73edaa3 */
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
 * SHA-256 eb89ce5d8906de9e18338e7118d39c45627cd48b82c7a8b901be6fb21cec9dec */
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

/* Native entry 0x40380e44. 0 conflicting call view(s).
 * SHA-256 0a125b33c7d3381f1b7c2580fdbc8a40e4dcdfd0f00878be773101022446d9f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380e44 FUN_40380e44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xt_unhandled_interrupt(undefined4 param_1)
{
  uint uVar1;

  uVar1 = rsr_prid();
  ets_printf("Unhandled interrupt %d on cpu %d!\n",param_1,uVar1 >> 0xd & 1);
  return;
}

/* Native entry 0x40395904. 0 conflicting call view(s).
 * SHA-256 2d971df33ba2c6fd2343c2c6f06844b71dd8fa356aae15385ba9879ed08a26f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395904 FUN_40395904 */

void fw__xt_context_save(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 in_LCOUNT = gh_abi.at_40395904_in_LCOUNT;
  undefined1 in_SAR = gh_abi.at_40395904_in_SAR;
  undefined1 in_EPC1 = gh_abi.at_40395904_in_EPC1;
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

/* Native entry 0x40395a9c. 0 conflicting call view(s).
 * SHA-256 bcccc147325dd13e6344c73af64329090a11c380a898efef542cb4d7f1d6a8f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395a9c FUN_40395a9c */

uint fw_xt_ints_on(uint param_1)
{
  uint uVar1;

  uVar1 = xsr_intenable(0);
  rsync();
  wsr_intenable(uVar1 | param_1);
  rsync();
  return uVar1;
}

