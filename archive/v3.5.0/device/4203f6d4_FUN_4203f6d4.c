/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f6d4 FUN_4203f6d4 */

void FUN_4203f6d4(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined4 uStack_24;

  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  memw();
  memw();
  memw();
  if (DAT_3fcc77a4 != DAT_3fcc779c) {
    DAT_3fcc77a0 = DAT_3fcc77a0 + 1;
  }
  DAT_3fcc77a4 = DAT_3fcc779c;
  FUN_4203208c();
  memset(&DAT_3fcc6990,0,0xe08);
  memset(&DAT_3fcc688c,0,0x102);
  FUN_4039c20c();
  FUN_4203651c();
  memw();
  DAT_3fcc51c1 = 0;
  memw();
  DAT_3fcc5194 = 0;
  memw();
  DAT_3fcc5182 = 0;
  memset(&DAT_3fcb17f8,0,0x10);
  memset(&DAT_3fcb1808,0,0x20);
  FUN_4039c20c();
  uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
  uStack_24 = 0;
  if (DAT_3fcb148c != '\0') {
    FUN_4202c9b8(&DAT_3fcb1490);
    FUN_42031610(0);
    memw();
    DAT_3fcb17f0 = 0;
    memw();
    DAT_3fcb17f4 = 0;
    uVar6 = FUN_4037709c();
    DAT_3fcb17ec = (undefined4)((ulonglong)uVar6 >> 0x20);
    DAT_3fcb17e8 = (undefined4)uVar6;
    memw();
    memw();
    uStack_24 = 1;
    if (DAT_3fcb177a == '\0') {
      memw();
      memw();
      uStack_24 = FUN_403780b0(DAT_3fcb17e8,DAT_3fcb17ec);
      uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    }
  }
  DAT_3fcb17ec = (undefined4)((ulonglong)uVar6 >> 0x20);
  DAT_3fcb17e8 = (undefined4)uVar6;
  if (DAT_3fcb1874 != '\0') {
    FUN_4202c9b8(&DAT_3fcb1878);
    iVar3 = FUN_40395e8c(&DAT_3fcb1878);
    uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    if (iVar3 != 0) {
      FUN_4037cc70(1,0xffffffff);
      uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    }
  }
  DAT_3fcb17ec = (undefined4)((ulonglong)uVar6 >> 0x20);
  DAT_3fcb17e8 = (undefined4)uVar6;
  if (DAT_3fcb1c5c != '\0') {
    FUN_4202c9b8(&DAT_3fcb1c60);
    iVar3 = FUN_40395e8c(&DAT_3fcb1c60);
    uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    if (iVar3 != 0) {
      FUN_4037cc70(2,0xffffffff);
      uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    }
  }
  puVar5 = &DAT_3fcc7ae2;
  iVar3 = 0;
  uVar1 = uVar6;
  if (0 < DAT_3fcc77dc) {
    do {
      DAT_3fcb17ec = (undefined4)((ulonglong)uVar6 >> 0x20);
      DAT_3fcb17e8 = (undefined4)uVar6;
      FUN_4202c9b8(puVar5 + -0x2fa);
      iVar2 = DAT_3fcc77dc;
      *puVar5 = 0;
      uVar6 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0x388;
      uVar1 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
      if (iVar2 <= iVar3) break;
      uVar1 = uVar6;
    } while (iVar3 != 6);
  }
  DAT_3fcb17ec = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_3fcb17e8 = (undefined4)uVar1;
  FUN_42030248();
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  memw();
  if ((DAT_3fcc8d10 & 1) != 0) {
    uVar4 = FUN_4037709c();
    FUN_40378904(0,0,0,0,4,uVar4);
  }
  FUN_4037d148(uStack_24);
  return;
}
