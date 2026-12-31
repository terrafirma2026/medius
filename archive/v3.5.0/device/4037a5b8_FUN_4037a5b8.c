/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a5b8 FUN_4037a5b8 */

/* WARNING: Removing unreachable block (ram,0x4037a679) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4037a5b8(void)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;

  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  lVar2 = CONCAT44(DAT_3fcc4abc,DAT_3fcc4ab8);
  FUN_4038ecd8(&DAT_3fcb2118);
  iVar6 = 4;
  do {
    iVar4 = (int)((ulonglong)lVar2 >> 0x20);
    uVar7 = (uint)lVar2;
    uVar10 = FUN_4037709c();
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    if (lVar2 != 0) {
      if (iVar5 < iVar4) goto LAB_4037a618;
      if (iVar4 == iVar5) {
        while ((uint)uVar10 < uVar7) {
LAB_4037a618:
          do {
            uVar8 = (uint)(uVar7 < (uint)uVar10);
            uVar9 = iVar4 - (int)((ulonglong)uVar10 >> 0x20);
            if ((0 < (int)(uVar9 - uVar8)) || ((uVar9 == uVar8 && (10 < uVar7 - (uint)uVar10))))
            goto LAB_4037a5e9;
            uVar10 = FUN_4037709c();
            iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          } while (iVar5 < iVar4);
          if (iVar4 != iVar5) break;
        }
      }
    }
LAB_4037a5e9:
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    memw();
    DAT_3fcc4ab8 = 0;
    DAT_3fcc4abc = 0;
    if (DAT_3fcc5178 == '\0') {
      FUN_4038ecd8(&DAT_3fcb2118);
      return 0;
    }
    iVar4 = 0;
    lVar3 = 0x7fffffffffffffff;
    do {
      memw();
      lVar2 = lVar3;
      if ((DAT_3fcc5181 != '\0') || (DAT_3fcca4c0 <= iVar4)) break;
      if ((iVar4 < 6) && (cVar1 = (&DAT_3fcb2184)[iVar4], (uint)(int)cVar1 < 6)) {
        uVar10 = FUN_4037709c();
        lVar11 = FUN_4037a4d4(iVar4,&DAT_3fccde60 + cVar1 * 0x106,(int)uVar10,
                              (int)((ulonglong)uVar10 >> 0x20));
        if ((lVar11 != 0) && (lVar2 = lVar11, lVar3 <= lVar11)) {
          lVar2 = lVar3;
        }
      }
      memw();
      iVar4 = iVar4 + 1;
      lVar3 = lVar2;
    } while (DAT_3fcc5178 != '\0');
    iVar4 = (int)((ulonglong)lVar2 >> 0x20);
    uVar7 = (uint)lVar2;
    FUN_4038ecd8(&DAT_3fcb2118);
    if (lVar2 == 0x7fffffffffffffff) {
      return 0;
    }
    uVar10 = FUN_4037709c();
    uVar8 = (uint)(uVar7 < (uint)uVar10);
    uVar9 = iVar4 - (int)((ulonglong)uVar10 >> 0x20);
    if ((0 < (int)(uVar9 - uVar8)) ||
       (((uVar9 == uVar8 && (10 < uVar7 - (uint)uVar10)) || (iVar6 = iVar6 + -1, iVar6 == 0)))) {
      FUN_40377c1c(uVar7,iVar4);
      return 0;
    }
  } while( true );
}
