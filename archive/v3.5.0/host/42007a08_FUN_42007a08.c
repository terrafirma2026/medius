/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007a08 FUN_42007a08 */

/* WARNING: Removing unreachable block (ram,0x42007a39) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007a08(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;

  lVar7 = FUN_42007bac();
  if ((lVar7 == 0) || (uVar8 = FUN_42007b68(), uVar8 < CONCAT44(DAT_3fcb18e4,DAT_3fcb18e0))) {
    DAT_3fcb18e0 = 0;
    DAT_3fcb18e4 = 0;
    return;
  }
  if (DAT_3fcb18e0 == 0 && DAT_3fcb18e4 == 0) {
    return;
  }
  uVar8 = FUN_42007b68();
  uVar1 = (uint)(uVar8 >> 6);
  uVar2 = (uint)(CONCAT44(DAT_3fcb18e4,DAT_3fcb18e0) >> 6);
  uVar3 = (uint)(uVar8 >> 0x26);
  iVar4 = (uVar3 - (DAT_3fcb18e4 >> 6)) - (uint)(uVar1 < uVar2);
  uVar6 = uVar1 - uVar2;
  if (iVar4 < 1) {
    if (iVar4 != 0) {
      return;
    }
    if (uVar6 == 0) {
      return;
    }
  }
  if (DAT_3fcb18dc < 0) {
    iVar4 = DAT_3fcb18dc + iVar4 + (uint)(DAT_3fcb18d8 + uVar6 < uVar6);
    if (iVar4 < 0) {
      lVar7 = (lVar7 + CONCAT44(DAT_3fcb18e4 >> 6,uVar2)) - CONCAT44(uVar3,uVar1);
      DAT_3fcb18d8 = DAT_3fcb18d8 + uVar6;
      DAT_3fcb18dc = iVar4;
      goto LAB_42007ae2;
    }
  }
  else {
    iVar5 = (DAT_3fcb18dc - iVar4) - (uint)(DAT_3fcb18d8 < uVar6);
    if ((0 < iVar5) || ((iVar5 == 0 && (DAT_3fcb18d8 - uVar6 != 0)))) {
      lVar7 = lVar7 + CONCAT44(iVar4,uVar6);
      DAT_3fcb18d8 = DAT_3fcb18d8 - uVar6;
      DAT_3fcb18dc = iVar5;
      goto LAB_42007ae2;
    }
  }
  lVar7 = lVar7 + CONCAT44(DAT_3fcb18dc,DAT_3fcb18d8);
  uVar8 = 0;
LAB_42007ae2:
  DAT_3fcb18e4 = (uint)(uVar8 >> 0x20);
  DAT_3fcb18e0 = (int)uVar8;
  FUN_42007b84((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
  return;
}
