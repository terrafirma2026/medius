/* Unresolved symbolic dependencies. No target layout or values are implied.
 * Entry inputs are sampled once. The inferred extra output registers are
 * read at use sites. A volatile slot cannot recover a missing ABI edge. */
#pragma once
#include "../ghidra.h"

struct gh_abi_inputs {
    undefined4 at_40374000_unaff_retaddr; /* a0:4 */
    int at_40374040_in_a5; /* a5:4 */
    undefined1 at_40374050_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40374050_in_WindowBase; /* WindowBase:1 */
    uint at_40374050_unaff_a8; /* a8:4 */
    int at_40374050_unaff_a9; /* a9:4 */
    int at_40374080_unaff_a9; /* a9:4 */
    undefined4 at_40374080_unaff_retaddr; /* a0:4 */
    int at_403740c0_unaff_a9; /* a9:4 */
    int at_40374100_in_a13; /* a13:4 */
    undefined4 at_40374100_unaff_a10; /* a10:4 */
    undefined4 at_40374100_unaff_a11; /* a11:4 */
    undefined4 at_40374100_unaff_a8; /* a8:4 */
    undefined4 at_40374100_unaff_a9; /* a9:4 */
    undefined4 at_40374100_unaff_retaddr; /* a0:4 */
    int at_40374140_in_a13; /* a13:4 */
    undefined1 at_40374180_in_EXCSAVE2; /* EXCSAVE2:1 */
    undefined4 at_40374180_unaff_retaddr; /* a0:4 */
    undefined1 at_403741c0_in_EXCSAVE3; /* EXCSAVE3:1 */
    undefined4 at_403741c0_unaff_retaddr; /* a0:4 */
    undefined1 at_40374200_in_EXCSAVE4; /* EXCSAVE4:1 */
    undefined4 at_40374200_unaff_retaddr; /* a0:4 */
    undefined1 at_40374240_in_EXCSAVE5; /* EXCSAVE5:1 */
    undefined4 at_40374240_unaff_retaddr; /* a0:4 */
    undefined1 at_40374280_in_EXCSAVE6; /* EXCSAVE6:1 */
    undefined4 at_40374280_unaff_retaddr; /* a0:4 */
    undefined1 at_403742c0_in_EXCSAVE7; /* EXCSAVE7:1 */
    undefined4 at_403742c0_unaff_retaddr; /* a0:4 */
    undefined1 at_40374300_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined4 at_40374300_unaff_retaddr; /* a0:4 */
    undefined1 at_40374340_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined4 at_40374340_unaff_retaddr; /* a0:4 */
    undefined1 at_403743c0_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40375e04_in_VECBASE; /* VECBASE:1 */
    undefined1 at_40375f00_in_VECBASE; /* VECBASE:1 */
    undefined1 at_40375fe0_in_EPC4; /* EPC4:1 */
    undefined1 at_40375fe0_in_EXCSAVE4; /* EXCSAVE4:1 */
    undefined1 at_40375fe0_in_EXCVADDR; /* EXCVADDR:1 */
    undefined1 at_40375fe0_in_INTSET; /* INTSET:1 */
    int volatile at_4037c65c_extraout_a3; /* a3:4 */
    undefined4 volatile at_4037cc54_extraout_a3; /* a3:4 */
    undefined1 * volatile at_4037dc78_extraout_a3; /* a3:4 */
    undefined4 volatile at_4037df84_extraout_a3; /* a3:4 */
    undefined4 volatile at_40382bb4_extraout_a3; /* a3:4 */
    undefined1 at_403871cc_in_EPC1; /* EPC1:1 */
    undefined1 at_403871cc_in_EPC6; /* EPC6:1 */
    undefined1 at_403871cc_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_403871cc_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_403871cc_in_EXCSAVE6; /* EXCSAVE6:1 */
    undefined1 at_403871e4_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40387204_in_EPC1; /* EPC1:1 */
    undefined1 at_40387204_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40387204_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40387204_in_EXCVADDR; /* EXCVADDR:1 */
    undefined1 at_403872a0_in_EPC1; /* EPC1:1 */
    undefined4 at_403872a0_in_stack_00000004; /* Stack[0x4]:4 */
    undefined4 at_403872a0_in_stack_00000008; /* Stack[0x8]:4 */
    undefined1 at_403872b4_in_EPC1; /* EPC1:1 */
    undefined1 at_403872b4_in_EXCSAVE1; /* EXCSAVE1:1 */
    int at_403872b4_in_LBEG; /* LBEG:4 */
    int at_403872b4_in_LCOUNT; /* LCOUNT:4 */
    int at_403872b4_in_LEND; /* LEND:4 */
    undefined4 at_403872f8_in_stack_00000014; /* Stack[0x14]:4 */
    undefined4 at_403872f8_in_stack_00000018; /* Stack[0x18]:4 */
    undefined4 at_403872f8_in_stack_0000001c; /* Stack[0x1c]:4 */
    undefined4 at_403872f8_in_stack_00000020; /* Stack[0x20]:4 */
    undefined4 at_403872f8_in_stack_00000024; /* Stack[0x24]:4 */
    undefined4 at_403872f8_in_stack_00000028; /* Stack[0x28]:4 */
    int at_403872f8_in_stack_00000048; /* Stack[0x48]:4 */
    int volatile at_403872fc_extraout_a5; /* a5:4 */
    undefined1 at_403872fc_in_BR; /* BR:1 */
    undefined1 at_403872fc_in_CPENABLE; /* CPENABLE:1 */
    undefined1 at_403872fc_in_DEBUGCAUSE; /* DEBUGCAUSE:1 */
    undefined1 at_403872fc_in_EPC1; /* EPC1:1 */
    undefined1 at_403872fc_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_403872fc_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_403872fc_in_LBEG; /* LBEG:1 */
    undefined1 at_403872fc_in_LCOUNT; /* LCOUNT:1 */
    undefined1 at_403872fc_in_LEND; /* LEND:1 */
    undefined1 at_403872fc_in_LITBASE; /* LITBASE:1 */
    undefined1 at_403872fc_in_SAR; /* SAR:1 */
    ushort * at_403872fc_in_a15; /* a15:4 */
    undefined4 at_403872fc_in_f0; /* f0:4 */
    undefined4 at_403872fc_in_f1; /* f1:4 */
    undefined4 at_403872fc_in_f10; /* f10:4 */
    undefined4 at_403872fc_in_f11; /* f11:4 */
    undefined4 at_403872fc_in_f12; /* f12:4 */
    undefined4 at_403872fc_in_f13; /* f13:4 */
    undefined4 at_403872fc_in_f14; /* f14:4 */
    undefined4 at_403872fc_in_f15; /* f15:4 */
    undefined4 at_403872fc_in_f2; /* f2:4 */
    undefined4 at_403872fc_in_f3; /* f3:4 */
    undefined4 at_403872fc_in_f4; /* f4:4 */
    undefined4 at_403872fc_in_f5; /* f5:4 */
    undefined4 at_403872fc_in_f6; /* f6:4 */
    undefined4 at_403872fc_in_f7; /* f7:4 */
    undefined4 at_403872fc_in_f8; /* f8:4 */
    undefined4 at_403872fc_in_f9; /* f9:4 */
    undefined1 at_40387592_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_403875a0_in_EPC1; /* EPC1:1 */
    undefined1 at_403875a0_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_403875a0_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_403875a0_in_INTSET; /* INTSET:1 */
    undefined1 at_40387638_in_EPC2; /* EPC2:1 */
    undefined1 at_40387638_in_EPS2; /* EPS2:1 */
    undefined1 at_40387638_in_EXCSAVE2; /* EXCSAVE2:1 */
    undefined1 at_40387638_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_40387638_in_INTSET; /* INTSET:1 */
    undefined1 at_403876e4_in_EPC3; /* EPC3:1 */
    undefined1 at_403876e4_in_EPS3; /* EPS3:1 */
    undefined1 at_403876e4_in_EXCSAVE3; /* EXCSAVE3:1 */
    undefined1 at_403876e4_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_403876e4_in_INTSET; /* INTSET:1 */
    undefined1 at_40387798_in_EXCSAVE5; /* EXCSAVE5:1 */
    undefined1 at_403877a0_in_EXCSAVE7; /* EXCSAVE7:1 */
    undefined1 at_40387d50_in_EPC1; /* EPC1:1 */
    undefined1 at_40387d50_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40387d50_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40387d50_in_EXCVADDR; /* EXCVADDR:1 */
    undefined4 volatile at_40389224_extraout_a3; /* a3:4 */
    undefined4 at_40389a30_in_a12; /* a12:4 */
    undefined4 volatile at_4038c4f0_extraout_a3; /* a3:4 */
    undefined4 * at_40392450_in_a6; /* a6:4 */
    undefined4 * at_40392450_in_a7; /* a7:4 */
    uint at_40395860_unaff_retaddr; /* a0:4 */
    uint at_403958f4_unaff_retaddr; /* a0:4 */
    undefined1 at_403969c4_in_WindowBase; /* WindowBase:1 */
    undefined1 at_403969c4_in_WindowStart; /* WindowStart:1 */
    undefined1 at_40396cdc_in_CPENABLE; /* CPENABLE:1 */
    undefined1 at_40396cdc_in_VECBASE; /* VECBASE:1 */
    undefined1 at_40396d50_in_CPENABLE; /* CPENABLE:1 */
    undefined1 at_40396db4_in_CPENABLE; /* CPENABLE:1 */
    undefined4 * at_4039d548_in_a6; /* a6:4 */
    int at_403a079c_in_t0; /* t0:4 */
    int at_403a08f0_in_t0; /* t0:4 */
    int at_403a098c_in_t0; /* t0:4 */
    char volatile at_403a3d60_extraout_var; /* register:0000000b:1 */
    int volatile at_403a4a84_extraout_a3; /* a3:4 */
    int volatile at_403a4a84_extraout_a3_00; /* a3:4 */
    undefined4 volatile at_403a5428_extraout_a3; /* a3:4 */
    char at_403a6c98_in_WindowBase; /* WindowBase:1 */
    undefined1 at_403a6c98_in_WindowStart; /* WindowStart:1 */
    int at_403a6c98_in_a13; /* a13:4 */
    uint at_403a6c98_unaff_a10; /* a10:4 */
    undefined4 at_403a6c98_unaff_a11; /* a11:4 */
    undefined4 at_403a6c98_unaff_a8; /* a8:4 */
    int at_403a6c98_unaff_a9; /* a9:4 */
    undefined4 at_403a6c98_unaff_retaddr; /* a0:4 */
    uint volatile at_403a6c98_rotated_a1; /* rotated A1 before spill */
    undefined4 volatile at_403a6dac_extraout_a5; /* a5:4 */
    undefined1 at_403a6dd0_in_INTSET; /* INTSET:1 */
    undefined1 at_403a6dd8_in_ACCHI; /* ACCHI:1 */
    undefined1 at_403a6dd8_in_ACCLO; /* ACCLO:1 */
    undefined1 at_403a6dd8_in_BR; /* BR:1 */
    undefined1 at_403a6dd8_in_M0; /* M0:1 */
    undefined1 at_403a6dd8_in_M1; /* M1:1 */
    undefined1 at_403a6dd8_in_M2; /* M2:1 */
    undefined1 at_403a6dd8_in_M3; /* M3:1 */
    undefined1 at_403a6dd8_in_VECBASE; /* VECBASE:1 */
    undefined1 at_403a6e08_in_ACCHI; /* ACCHI:1 */
    undefined1 at_403a6e08_in_ACCLO; /* ACCLO:1 */
    undefined1 at_403a6e08_in_BR; /* BR:1 */
    undefined1 at_403a6e08_in_M0; /* M0:1 */
    undefined1 at_403a6e08_in_M1; /* M1:1 */
    undefined1 at_403a6e08_in_M2; /* M2:1 */
    undefined1 at_403a6e08_in_M3; /* M3:1 */
    undefined4 at_403a6e08_in_SCOMPARE1; /* SCOMPARE1:4 */
    undefined1 at_403a6e38_in_EPC1; /* EPC1:1 */
    undefined1 at_403a6e38_in_LCOUNT; /* LCOUNT:1 */
    undefined1 at_403a6e38_in_SAR; /* SAR:1 */
    undefined1 at_403a6ee0_in_SAR; /* SAR:1 */
    undefined4 at_403a6ee0_in_stack_00000014; /* Stack[0x14]:4 */
    undefined4 at_403a6ee0_in_stack_00000018; /* Stack[0x18]:4 */
    undefined4 at_403a6ee0_in_stack_0000001c; /* Stack[0x1c]:4 */
    undefined4 at_403a6ee0_in_stack_00000020; /* Stack[0x20]:4 */
    undefined4 at_403a6ee0_in_stack_0000004c; /* Stack[0x4c]:4 */
    undefined1 at_403a6f80_in_CPENABLE; /* CPENABLE:1 */
    int at_403a6f80_in_a15; /* a15:4 */
    int at_403a6fac_in_a15; /* a15:4 */
    undefined * at_42001e38_in_t0; /* t0:4 */
    undefined1 at_4200354c_in_DEBUGCAUSE; /* DEBUGCAUSE:1 */
    undefined1 at_42003664_in_EPC1; /* EPC1:1 */
    undefined1 at_42003664_in_EPC2; /* EPC2:1 */
    undefined1 at_42003664_in_EPC3; /* EPC3:1 */
    undefined1 at_42003664_in_EPC4; /* EPC4:1 */
    int at_42003c3c_in_WindowStart; /* WindowStart:4 */
    int at_42004dfc_in_WindowStart; /* WindowStart:4 */
    undefined4 volatile at_4200d998_extraout_a3; /* a3:4 */
    int volatile at_42012370_extraout_a3; /* a3:4 */
    int volatile at_42012370_extraout_a3_00; /* a3:4 */
    int volatile at_42012370_extraout_a3_01; /* a3:4 */
    byte volatile at_4201cf1c_extraout_a3; /* a3:1 */
    undefined4 volatile at_4201db18_extraout_a3; /* a3:4 */
    uint at_42021dfc_in_t0; /* t0:4 */
    int * at_42025dd4_in_t0; /* t0:4 */
    int at_42025e2c_in_t0; /* t0:4 */
    uint at_42025f64_unaff_retaddr; /* a0:4 */
    undefined1 at_42032930_in_IBREAKA0; /* IBREAKA0:1 */
    undefined1 at_42032930_in_IBREAKA1; /* IBREAKA1:1 */
    undefined1 at_42032930_in_IBREAKENABLE; /* IBREAKENABLE:1 */
    int volatile at_42038608_extraout_a3; /* a3:4 */
    undefined4 volatile at_420449c0_extraout_a3; /* a3:4 */
    uint volatile at_42045514_extraout_a3; /* a3:4 */
    uint volatile at_42045514_extraout_a3_00; /* a3:4 */
    uint volatile at_42045514_extraout_a3_01; /* a3:4 */
    uint volatile at_42045514_extraout_a3_02; /* a3:4 */
    int volatile at_42046724_extraout_a3; /* a3:4 */
    int volatile at_42046724_extraout_a3_00; /* a3:4 */
    undefined4 volatile at_4204a134_extraout_a3; /* a3:4 */
};
extern const struct gh_abi_inputs gh_abi;
