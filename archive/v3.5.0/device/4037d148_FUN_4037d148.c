/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d148 FUN_4037d148 */

/* WARNING: Removing unreachable block (ram,0x4037d206) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037d148(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;

  if (param_1 == 0) {
    return;
  }
  memw();
  if ((DAT_3fcc5181 != '\0') && (memw(), DAT_3fcc5180 == '\0')) {
    FUN_42031974();
  }
  lVar4 = FUN_4037709c();
  memw();
  memw();
  memw();
  iVar1 = DAT_3fcc5a64;
  if (DAT_3fcc5a64 == 0) {
    memw();
    if ((DAT_3fcb147c != '\0') && (memw(), (DAT_3fcc8d10 & 2) != 0)) {
      uVar2 = 500;
      iVar1 = 0;
      goto LAB_4037d200;
    }
    memw();
    if (DAT_3fcc5a84 == 0) {
      uVar2 = 900;
      iVar1 = 0;
      goto LAB_4037d200;
    }
    memw();
    iVar1 = DAT_3fcc5a84;
  }
  uVar2 = 500;
  if (iVar1 + 500U < 1000) {
    iVar1 = 0;
  }
  else {
    uVar2 = (iVar1 + 500U) / 1000;
    iVar3 = (int)((ulonglong)((longlong)(int)uVar2 * 1000) >> 0x20);
    uVar2 = uVar2 * 1000 - 500;
    iVar1 = iVar3 + -1;
    if (uVar2 < 0xfffffe0c) {
      iVar1 = iVar3;
    }
  }
LAB_4037d200:
  if (lVar4 - CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0) < CONCAT44(iVar1,uVar2)) {
    memw();
    if (DAT_3fcc77b8 != '\0') {
      return;
    }
  }
  else {
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    FUN_40377708();
    memw();
    if ((((DAT_3fcc5178 != '\0') && (-1 < DAT_3fcb1488)) && (DAT_3fcb148c != '\0')) &&
       (((memw(), DAT_3fcb17c8 != '\0' && (memw(), DAT_3fcc5181 == '\0')) &&
        (iVar1 = FUN_4038afd0(0), iVar1 != 0)))) {
      uVar5 = FUN_4037709c();
      FUN_4037ce54((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0xffffffff);
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  FUN_403788c0();
  return;
}
