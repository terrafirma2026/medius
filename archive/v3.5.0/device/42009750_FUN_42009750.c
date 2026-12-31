/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009750 FUN_42009750 */

/* WARNING: Removing unreachable block (ram,0x42009781) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009750(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;

  lVar7 = FUN_420098f4();
  if ((lVar7 == 0) || (uVar8 = FUN_420098b0(), uVar8 < CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0))) {
    DAT_3fcc27e0 = 0;
    DAT_3fcc27e4 = 0;
    return;
  }
  if (DAT_3fcc27e0 == 0 && DAT_3fcc27e4 == 0) {
    return;
  }
  uVar8 = FUN_420098b0();
  uVar1 = (uint)(uVar8 >> 6);
  uVar2 = (uint)(CONCAT44(DAT_3fcc27e4,DAT_3fcc27e0) >> 6);
  uVar3 = (uint)(uVar8 >> 0x26);
  iVar4 = (uVar3 - (DAT_3fcc27e4 >> 6)) - (uint)(uVar1 < uVar2);
  uVar6 = uVar1 - uVar2;
  if (iVar4 < 1) {
    if (iVar4 != 0) {
      return;
    }
    if (uVar6 == 0) {
      return;
    }
  }
  if (DAT_3fcc27dc < 0) {
    iVar4 = DAT_3fcc27dc + iVar4 + (uint)(DAT_3fcc27d8 + uVar6 < uVar6);
    if (iVar4 < 0) {
      lVar7 = (lVar7 + CONCAT44(DAT_3fcc27e4 >> 6,uVar2)) - CONCAT44(uVar3,uVar1);
      DAT_3fcc27d8 = DAT_3fcc27d8 + uVar6;
      DAT_3fcc27dc = iVar4;
      goto LAB_4200982a;
    }
  }
  else {
    iVar5 = (DAT_3fcc27dc - iVar4) - (uint)(DAT_3fcc27d8 < uVar6);
    if ((0 < iVar5) || ((iVar5 == 0 && (DAT_3fcc27d8 - uVar6 != 0)))) {
      lVar7 = lVar7 + CONCAT44(iVar4,uVar6);
      DAT_3fcc27d8 = DAT_3fcc27d8 - uVar6;
      DAT_3fcc27dc = iVar5;
      goto LAB_4200982a;
    }
  }
  lVar7 = lVar7 + CONCAT44(DAT_3fcc27dc,DAT_3fcc27d8);
  uVar8 = 0;
LAB_4200982a:
  DAT_3fcc27e4 = (uint)(uVar8 >> 0x20);
  DAT_3fcc27e0 = (int)uVar8;
  FUN_420098cc((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
  return;
}
