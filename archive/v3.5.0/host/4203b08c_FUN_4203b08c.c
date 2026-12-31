/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b08c FUN_4203b08c */

void FUN_4203b08c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 *puStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [176];
  int local_24;
  undefined1 auStack_20 [32];

  puStack_e0 = auStack_20;
  memw();
  puStack_dc = auStack_100;
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_d8 = 4;
  uStack_fc = param_2;
  uStack_f8 = param_3;
  uStack_f4 = param_4;
  uStack_f0 = param_5;
  uStack_ec = param_6;
  iVar1 = FUN_42022564(auStack_d4,0xb0,param_1);
  if (-1 < iVar1) {
    FUN_4038428c(3,0,auStack_d4,(uint)(iVar1 < 0xaf) * iVar1 + (uint)(iVar1 >= 0xaf) * 0xaf);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
