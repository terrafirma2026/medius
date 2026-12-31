/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420079b0 FUN_420079b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_420079b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [32];

  puStack_2c = auStack_50;
  memw();
  puStack_30 = auStack_20;
  uStack_28 = 8;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_48 = param_3;
  uStack_44 = param_4;
  uStack_40 = param_5;
  uStack_3c = param_6;
  uVar1 = FUN_403892bc();
  uVar1 = FUN_42041880(uVar1,param_1,param_2,param_3);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
