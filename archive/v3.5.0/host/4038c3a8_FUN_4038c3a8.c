/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c3a8 FUN_4038c3a8 */

void FUN_4038c3a8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  int local_24;
  undefined1 auStack_20 [32];

  puStack_38 = auStack_60;
  puStack_2c = auStack_60;
  memw();
  puStack_3c = auStack_20;
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_34 = 0xc;
  uStack_28 = 0xc;
  uStack_54 = param_4;
  uStack_50 = param_5;
  uStack_4c = param_6;
  puStack_30 = puStack_3c;
  uVar1 = FUN_4038c414(param_2);
  if ((uVar1 != 0) && (param_1 <= uVar1)) {
    (*(code *)PTR_FUN_3fca4d34)(param_3,puStack_30,puStack_2c,uStack_28);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
