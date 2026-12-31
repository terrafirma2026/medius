/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039611c FUN_4039611c */

void FUN_4039611c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  local_24 = DAT_3fcc21a4;
  uStack_34 = 0xc;
  uStack_28 = 0xc;
  uStack_54 = param_4;
  uStack_50 = param_5;
  uStack_4c = param_6;
  puStack_30 = puStack_3c;
  uVar1 = FUN_40396188(param_2);
  if ((uVar1 != 0) && (param_1 <= uVar1)) {
    (*(code *)PTR_FUN_3fcb114c)(param_3,puStack_30,puStack_2c,uStack_28);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
