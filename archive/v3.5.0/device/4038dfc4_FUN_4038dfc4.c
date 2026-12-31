/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dfc4 FUN_4038dfc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4038dfc4(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uStack_50 = 0;
  iStack_4c = 0;
  FUN_400008a0(1,5);
  puStack_40 = &uStack_54;
  uStack_3c = 0x18;
  uStack_44 = 0x8009f;
  uStack_2c = 0x30;
  uStack_54 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  puStack_30 = &uStack_50;
  FUN_4000087c(1,&uStack_44);
  FUN_40000888(1,&uStack_50,6,2,0);
  uVar2 = iStack_4c << 0x10 | uStack_50 >> 0x10;
  uVar1 = (undefined4)(CONCAT44(iStack_4c,uVar2) >> 8);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return ((uint)(CONCAT44(uVar2,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8) & 0x1ffffe0) == 0x11488a0;
}
