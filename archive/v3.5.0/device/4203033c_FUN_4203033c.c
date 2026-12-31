/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203033c FUN_4203033c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203033c(void)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  memw();
  DAT_3fcc47d5 = 1;
  uVar5 = FUN_4037709c();
  memw();
  uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718);
  if ((DAT_3fcc99fc != '\0') ||
     (memw(), uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718), DAT_3fcc5178 == '\0')) goto LAB_42030422;
  if (DAT_3fcc9a10 == '\x01') {
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    memw();
    uVar3 = USB_DIEPMSK_REG;
    if ((uVar3 & 0x2000) == 0) {
      FUN_4202e930();
      FUN_40388214((uVar3 >> 0xd & 1) << 0xd);
      memw();
      uVar3 = USB_DIEPMSK_REG;
      memw();
      USB_DIEPMSK_REG = uVar3 | 0x2000;
      FUN_4038ecd8(&DAT_3fcb2118);
      uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718);
      goto LAB_42030422;
    }
  }
  else {
    uVar4 = (uint)((uint)uVar5 < DAT_3fcc3718);
    uVar3 = (int)((ulonglong)uVar5 >> 0x20) - DAT_3fcc371c;
    if (((int)(uVar3 - uVar4) < 1) &&
       ((uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718), uVar3 != uVar4 ||
        (uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718), (uint)uVar5 - DAT_3fcc3718 < 200000))))
    goto LAB_42030422;
    iVar2 = FUN_4038288c();
    uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718);
    if (iVar2 == 0) goto LAB_42030422;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    memw();
    if (DAT_3fcc99ff == '\0') {
      memw();
      uVar3 = USB_DIEPMSK_REG;
      uVar1 = uVar5;
      if ((uVar3 & 0x2000) == 0) {
        FUN_4202e930();
        FUN_40388214((uVar3 >> 0xd & 1) << 0xd);
        memw();
        uVar3 = USB_DIEPMSK_REG;
        memw();
        USB_DIEPMSK_REG = uVar3 | 0x2000;
        memw();
        DAT_3fcc99fd = 1;
        FUN_4038ecd8(&DAT_3fcb2118);
      }
      else {
        FUN_4038ecd8(&DAT_3fcb2118);
      }
      goto LAB_42030422;
    }
  }
  FUN_4038ecd8(&DAT_3fcb2118);
  uVar1 = CONCAT44(DAT_3fcc371c,DAT_3fcc3718);
LAB_42030422:
  DAT_3fcc371c = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc3718 = (uint)uVar1;
  memw();
  DAT_3fcc47d5 = 0;
  return;
}
