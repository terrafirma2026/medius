/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403803a0 FUN_403803a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403803a0(char param_1,undefined2 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;

  if (param_1 == '\x01') {
    iVar2 = 1;
    if (DAT_3fcc9744 == 0) {
      if (DAT_3fcb1874 == '\0') {
        return;
      }
      FUN_40392f4c(&DAT_3fcb1878,1);
      uVar6 = FUN_4037709c();
      memw();
      puVar3 = &DAT_3fcb1878;
      memw();
      goto LAB_40380478;
    }
LAB_403803d8:
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    iVar1 = iVar2 * 0x20;
    if ((&DAT_3fcb148c)[iVar2 * 1000] == '\0') {
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
joined_r0x403804c1:
      if (iVar2 != 0) {
        return;
      }
      uVar4 = 0;
      goto LAB_403804f4;
    }
  }
  else {
    uVar5 = (uint)(param_1 == '\x02');
    iVar2 = uVar5 * 2;
    if (DAT_3fcc9744 != 0) goto LAB_403803d8;
    iVar1 = uVar5 << 6;
    if ((&DAT_3fcb148c)[uVar5 * 2000] == '\0') goto joined_r0x403804c1;
  }
  puVar3 = &DAT_3fcb1490 + iVar2 * 0xfa;
  FUN_40392f4c(puVar3,param_1,param_2,param_3);
  uVar6 = FUN_4037709c();
  memw();
  (&DAT_3fcb17e8)[iVar2 * -6 + iVar1 * 8] = (int)uVar6;
  memw();
  (&DAT_3fcb17ec)[iVar2 * -6 + iVar1 * 8] = (int)((ulonglong)uVar6 >> 0x20);
  uVar6 = CONCAT44(DAT_3fcb1bd4,DAT_3fcb1bd0);
  if (iVar2 != 0) {
LAB_40380478:
    DAT_3fcb1bd4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    DAT_3fcb1bd0 = (undefined4)uVar6;
    iVar1 = FUN_40395e8c(puVar3);
    if ((iVar1 != 0) && (iVar1 = FUN_40393028(puVar3), iVar1 == 0)) {
      FUN_4037cc70(iVar2,0xffffffff);
    }
    iVar2 = FUN_40393844(puVar3);
    if (iVar2 == 0) {
      if (DAT_3fcc9744 == 0) {
        return;
      }
      FUN_4038eff4(DAT_3fcc9744,0,0,0);
      return;
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    memw();
    if (DAT_3fcc47d8 == '\0') {
      memw();
      DAT_3fcc47d8 = 1;
      FUN_403788c0();
      return;
    }
    return;
  }
  iVar2 = FUN_40393578(&DAT_3fcb1490);
  if ((iVar2 == 0) &&
     ((memw(), DAT_3fcc5f34 != 0 || (iVar2 = FUN_40393558(&DAT_3fcb1490), iVar2 == 0)))) {
    uVar4 = FUN_40393844(&DAT_3fcb1490);
  }
  else {
    uVar4 = 1;
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
LAB_403804f4:
  FUN_4037d148(uVar4);
  return;
}
