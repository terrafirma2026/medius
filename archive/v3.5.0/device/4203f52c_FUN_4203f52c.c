/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f52c FUN_4203f52c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f52c(void *param_1,ushort param_2)

{
  byte bStack_38;
  char cStack_37;
  ushort uStack_36;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  byte bStack_26;
  byte bStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (0x13 < param_2) {
    memcpy(&bStack_38,param_1,0x14);
    DAT_3fcc4a0c = iStack_34 << 0x10 | (uint)uStack_36;
    memw();
    DAT_3fcc8d10 = bStack_38;
    memw();
    DAT_3fcc4a08 = (undefined4)(CONCAT44(uStack_30,iStack_34) >> 0x10);
    memw();
    DAT_3fcc4a04 = (undefined4)(CONCAT44(uStack_2c,uStack_30) >> 0x10);
    memw();
    DAT_3fcc4a00 = (undefined4)(CONCAT24(uStack_28,uStack_2c) >> 0x10);
    memw();
    memw();
    DAT_3fcc49fc = cStack_37;
    memw();
    DAT_3fcc49e8 = (uint)bStack_26 << 8 | (uint)bStack_25 << 0x10 | (uint)bStack_38;
    memw();
    if (cStack_37 != DAT_3fcb13f0) {
      FUN_4039c20c();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
