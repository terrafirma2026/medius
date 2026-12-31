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
    undefined1 at_40375920_in_VECBASE; /* VECBASE:1 */
    undefined1 at_40375a30_in_VECBASE; /* VECBASE:1 */
    undefined1 at_40375b10_in_EPC4; /* EPC4:1 */
    undefined1 at_40375b10_in_EXCSAVE4; /* EXCSAVE4:1 */
    undefined1 at_40375b10_in_EXCVADDR; /* EXCVADDR:1 */
    undefined1 at_40375b10_in_INTSET; /* INTSET:1 */
    undefined1 at_40380e5c_in_EPC1; /* EPC1:1 */
    undefined1 at_40380e5c_in_EPC6; /* EPC6:1 */
    undefined1 at_40380e5c_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40380e5c_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40380e5c_in_EXCSAVE6; /* EXCSAVE6:1 */
    undefined1 at_40380e74_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40380e94_in_EPC1; /* EPC1:1 */
    undefined1 at_40380e94_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40380e94_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40380e94_in_EXCVADDR; /* EXCVADDR:1 */
    undefined1 at_40380e94_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_40380e94_in_INTSET; /* INTSET:1 */
    undefined1 at_40380f30_in_EPC1; /* EPC1:1 */
    undefined4 at_40380f30_in_stack_00000004; /* Stack[0x4]:4 */
    undefined4 at_40380f30_in_stack_00000008; /* Stack[0x8]:4 */
    undefined1 at_40380f44_in_EPC1; /* EPC1:1 */
    undefined1 at_40380f44_in_EXCSAVE1; /* EXCSAVE1:1 */
    int at_40380f44_in_LBEG; /* LBEG:4 */
    int at_40380f44_in_LCOUNT; /* LCOUNT:4 */
    int at_40380f44_in_LEND; /* LEND:4 */
    undefined4 at_40380f88_in_stack_00000014; /* Stack[0x14]:4 */
    undefined4 at_40380f88_in_stack_00000018; /* Stack[0x18]:4 */
    undefined4 at_40380f88_in_stack_0000001c; /* Stack[0x1c]:4 */
    undefined4 at_40380f88_in_stack_00000020; /* Stack[0x20]:4 */
    undefined4 at_40380f88_in_stack_00000024; /* Stack[0x24]:4 */
    undefined4 at_40380f88_in_stack_00000028; /* Stack[0x28]:4 */
    int at_40380f88_in_stack_00000048; /* Stack[0x48]:4 */
    int volatile at_40380f8c_extraout_a5; /* a5:4 */
    undefined1 at_40380f8c_in_BR; /* BR:1 */
    undefined1 at_40380f8c_in_CPENABLE; /* CPENABLE:1 */
    undefined1 at_40380f8c_in_DEBUGCAUSE; /* DEBUGCAUSE:1 */
    undefined1 at_40380f8c_in_EPC1; /* EPC1:1 */
    undefined1 at_40380f8c_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40380f8c_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40380f8c_in_LBEG; /* LBEG:1 */
    undefined1 at_40380f8c_in_LCOUNT; /* LCOUNT:1 */
    undefined1 at_40380f8c_in_LEND; /* LEND:1 */
    undefined1 at_40380f8c_in_LITBASE; /* LITBASE:1 */
    undefined1 at_40380f8c_in_SAR; /* SAR:1 */
    ushort * at_40380f8c_in_a15; /* a15:4 */
    undefined4 at_40380f8c_in_f0; /* f0:4 */
    undefined4 at_40380f8c_in_f1; /* f1:4 */
    undefined4 at_40380f8c_in_f10; /* f10:4 */
    undefined4 at_40380f8c_in_f11; /* f11:4 */
    undefined4 at_40380f8c_in_f12; /* f12:4 */
    undefined4 at_40380f8c_in_f13; /* f13:4 */
    undefined4 at_40380f8c_in_f14; /* f14:4 */
    undefined4 at_40380f8c_in_f15; /* f15:4 */
    undefined4 at_40380f8c_in_f2; /* f2:4 */
    undefined4 at_40380f8c_in_f3; /* f3:4 */
    undefined4 at_40380f8c_in_f4; /* f4:4 */
    undefined4 at_40380f8c_in_f5; /* f5:4 */
    undefined4 at_40380f8c_in_f6; /* f6:4 */
    undefined4 at_40380f8c_in_f7; /* f7:4 */
    undefined4 at_40380f8c_in_f8; /* f8:4 */
    undefined4 at_40380f8c_in_f9; /* f9:4 */
    undefined1 at_40381229_in_EPC1; /* EPC1:1 */
    undefined1 at_40381229_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_40381229_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_40381229_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_40381229_in_INTSET; /* INTSET:1 */
    undefined1 at_403812d0_in_EPC2; /* EPC2:1 */
    undefined1 at_403812d0_in_EPS2; /* EPS2:1 */
    undefined1 at_403812d0_in_EXCSAVE2; /* EXCSAVE2:1 */
    undefined1 at_403812d0_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_403812d0_in_INTSET; /* INTSET:1 */
    undefined1 at_40381380_in_EPC3; /* EPC3:1 */
    undefined1 at_40381380_in_EPS3; /* EPS3:1 */
    undefined1 at_40381380_in_EXCSAVE3; /* EXCSAVE3:1 */
    undefined1 at_40381380_in_INTCLEAR; /* INTCLEAR:1 */
    undefined1 at_40381380_in_INTSET; /* INTSET:1 */
    undefined1 at_40381438_in_EXCSAVE5; /* EXCSAVE5:1 */
    undefined1 at_40381440_in_EXCSAVE7; /* EXCSAVE7:1 */
    undefined1 at_403819f8_in_EPC1; /* EPC1:1 */
    undefined1 at_403819f8_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined1 at_403819f8_in_EXCSAVE1; /* EXCSAVE1:1 */
    undefined1 at_403819f8_in_EXCVADDR; /* EXCVADDR:1 */
    uint at_403870c8_unaff_retaddr; /* a0:4 */
    uint at_40387160_unaff_retaddr; /* a0:4 */
    undefined1 at_4038a56c_in_CPENABLE; /* CPENABLE:1 */
    undefined1 at_4038a56c_in_VECBASE; /* VECBASE:1 */
    undefined1 at_4038a5e0_in_CPENABLE; /* CPENABLE:1 */
    undefined1 at_4038a644_in_CPENABLE; /* CPENABLE:1 */
    undefined4 volatile at_4038f818_extraout_a3; /* a3:4 */
    undefined4 volatile at_4038f818_extraout_a3_00; /* a3:4 */
    undefined4 volatile at_4038f818_extraout_a3_01; /* a3:4 */
    char at_40395764_in_WindowBase; /* WindowBase:1 */
    undefined1 at_40395764_in_WindowStart; /* WindowStart:1 */
    int at_40395764_in_a13; /* a13:4 */
    uint at_40395764_unaff_a10; /* a10:4 */
    undefined4 at_40395764_unaff_a11; /* a11:4 */
    undefined4 at_40395764_unaff_a8; /* a8:4 */
    int at_40395764_unaff_a9; /* a9:4 */
    undefined4 at_40395764_unaff_retaddr; /* a0:4 */
    uint volatile at_40395764_rotated_a1; /* rotated A1 before spill */
    undefined4 volatile at_40395878_extraout_a5; /* a5:4 */
    undefined1 at_4039589c_in_INTSET; /* INTSET:1 */
    undefined1 at_403958a4_in_ACCHI; /* ACCHI:1 */
    undefined1 at_403958a4_in_ACCLO; /* ACCLO:1 */
    undefined1 at_403958a4_in_BR; /* BR:1 */
    undefined1 at_403958a4_in_M0; /* M0:1 */
    undefined1 at_403958a4_in_M1; /* M1:1 */
    undefined1 at_403958a4_in_M2; /* M2:1 */
    undefined1 at_403958a4_in_M3; /* M3:1 */
    undefined1 at_403958a4_in_VECBASE; /* VECBASE:1 */
    undefined1 at_403958d4_in_ACCHI; /* ACCHI:1 */
    undefined1 at_403958d4_in_ACCLO; /* ACCLO:1 */
    undefined1 at_403958d4_in_BR; /* BR:1 */
    undefined1 at_403958d4_in_M0; /* M0:1 */
    undefined1 at_403958d4_in_M1; /* M1:1 */
    undefined1 at_403958d4_in_M2; /* M2:1 */
    undefined1 at_403958d4_in_M3; /* M3:1 */
    undefined4 at_403958d4_in_SCOMPARE1; /* SCOMPARE1:4 */
    undefined1 at_40395904_in_EPC1; /* EPC1:1 */
    undefined1 at_40395904_in_LCOUNT; /* LCOUNT:1 */
    undefined1 at_40395904_in_SAR; /* SAR:1 */
    undefined1 at_403959ac_in_SAR; /* SAR:1 */
    undefined4 at_403959ac_in_stack_00000014; /* Stack[0x14]:4 */
    undefined4 at_403959ac_in_stack_00000018; /* Stack[0x18]:4 */
    undefined4 at_403959ac_in_stack_0000001c; /* Stack[0x1c]:4 */
    undefined4 at_403959ac_in_stack_00000020; /* Stack[0x20]:4 */
    undefined4 at_403959ac_in_stack_0000004c; /* Stack[0x4c]:4 */
    undefined1 at_40395a4c_in_CPENABLE; /* CPENABLE:1 */
    int at_40395a4c_in_a15; /* a15:4 */
    int at_40395a74_in_a15; /* a15:4 */
    undefined1 at_42004398_in_DEBUGCAUSE; /* DEBUGCAUSE:1 */
    undefined1 at_420044ac_in_EPC1; /* EPC1:1 */
    undefined1 at_420044ac_in_EPC2; /* EPC2:1 */
    undefined1 at_420044ac_in_EPC3; /* EPC3:1 */
    undefined1 at_420044ac_in_EPC4; /* EPC4:1 */
    int at_42004a24_in_WindowStart; /* WindowStart:4 */
    int at_42004cd0_in_WindowStart; /* WindowStart:4 */
    undefined4 volatile at_4200cfec_extraout_a3; /* a3:4 */
    undefined4 volatile at_4200cfec_extraout_a3_00; /* a3:4 */
    undefined4 volatile at_420175b4_extraout_a3; /* a3:4 */
    undefined4 at_4201ac1c_in_a15; /* a15:4 */
    undefined4 at_4201ac1c_unaff_a9; /* a9:4 */
    undefined4 volatile at_4201bfd8_extraout_a3; /* a3:4 */
    float at_42025904_in_f3; /* f3:4 */
    undefined1 at_42025e68_in_DEBUGCAUSE; /* DEBUGCAUSE:1 */
    undefined1 at_42025e68_in_EXCCAUSE; /* EXCCAUSE:1 */
    undefined4 volatile at_42028634_extraout_a3; /* a3:4 */
    undefined1 at_4202b578_in_IBREAKA0; /* IBREAKA0:1 */
    undefined1 at_4202b578_in_IBREAKA1; /* IBREAKA1:1 */
    undefined1 at_4202b578_in_IBREAKENABLE; /* IBREAKENABLE:1 */
    undefined4 volatile at_4202db24_extraout_a3; /* a3:4 */
    int volatile at_42032370_extraout_a3; /* a3:4 */
    int volatile at_42032370_extraout_a3_00; /* a3:4 */
    int volatile at_42039d4c_extraout_a3; /* a3:4 */
    undefined4 volatile at_4203a190_extraout_a3; /* a3:4 */
    undefined4 volatile at_4203a190_extraout_a3_00; /* a3:4 */
    undefined4 volatile at_4203ccc8_extraout_a3; /* a3:4 */
    undefined4 volatile at_4203d920_extraout_a3; /* a3:4 */
};
extern const struct gh_abi_inputs gh_abi;
