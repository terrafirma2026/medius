/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403989d8 FUN_403989d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403989d8(undefined4 param_1)

{
  uint uVar1;
  byte bStack_28;
  byte bStack_27;
  ushort uStack_26;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  FUN_40000954(&DAT_3fcc2118);
  FUN_40000960(_DAT_3fceffe4);
  uStack_26 = 0;
  bStack_28 = 0;
  bStack_27 = 0;
  FUN_400008b8(1,4,5,8,0,0,0,0,0,&bStack_28,8,1,0);
  FUN_400008b8(1,4,0x15,8,0,0,0,0,0,&bStack_27,8,1,0);
  uStack_26 = (ushort)bStack_28 | (bStack_27 | 7) << 8;
  FUN_40000a44(_DAT_3fceffe4);
  FUN_400008b8(1,4,1,8,0,0,0,&uStack_26,0x10,0,0,1,0);
  FUN_40000960(_DAT_3fceffe4);
  memw();
  uVar1 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar1 | 0xc;
  memw();
  uVar1 = DAT_60009078;
  memw();
  DAT_60009078 = uVar1 | 0xc00;
  uStack_26 = CONCAT11(uStack_26._1_1_,1);
  FUN_40000a44(_DAT_3fceffe4);
  FUN_400008b8(1,4,0x72,8,0,0x20,0,&uStack_26,8,0,0,1,0);
  FUN_4038e6e8(param_1,_DAT_3fcefff4 + 0x54);
  FUN_4000093c(0,0,0);
  FUN_4000093c(1,0,0);
  FUN_400008e8();
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
