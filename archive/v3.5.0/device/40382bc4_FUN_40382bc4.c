/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382bc4 FUN_40382bc4 */

/* WARNING: Removing unreachable block (ram,0x40382d2e) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_40382bc4(undefined1 param_1,byte param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  longlong lVar12;

  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  DAT_3fccde1e._0_1_ = param_2;
  if (((char)DAT_3fccdda8 == '\0') || ((char)DAT_3fccddac == '\0')) {
LAB_40382be5:
    FUN_4038ecd8(&DAT_3fcb2168);
    return 0;
  }
  if (((((DAT_3fccde1c & 0x8000) != 0) ||
       (((((int)(uint)DAT_3fccdd50 <= (int)(short)DAT_3fccde1c ||
          (piVar5 = (int *)((uint)DAT_3fccde1c * 0xc + DAT_3fccdd54), piVar5 == (int *)0x0)) ||
         ((*(byte *)((int)piVar5 + 7) & 1) == 0)) ||
        ((memw(), *piVar5 != DAT_3fccdd30 || ((*(byte *)((int)piVar5 + 7) >> 1 & 1 ^ 1) == param_2))
        )))) || (uVar3 = (uint)DAT_3fccddae, uVar7 = (uint)*(ushort *)(piVar5 + 1),
                uVar3 = (uVar3 < uVar7) * uVar3 + (uVar3 >= uVar7) * uVar7,
                *(byte *)((int)piVar5 + 6) < uVar3)) || (DAT_3fccdda8._1_1_ != '\0'))
  goto LAB_40382be5;
  bVar1 = FUN_4037f518();
  bVar2 = param_3 & (bVar1 ^ 1);
  if ((param_3 & (bVar1 ^ 1)) == 0) goto LAB_40382be5;
  lVar12 = FUN_4038091c();
  uVar7 = DAT_3fccddd0 + DAT_3fccddc0;
  iVar8 = DAT_3fccddc4 + (uint)(uVar7 < DAT_3fccddc0);
  uVar10 = uVar7 - 1;
  iVar4 = iVar8 + -1;
  if (uVar7 != 0) {
    iVar4 = iVar8;
  }
  uVar7 = iVar4 - (int)((ulonglong)lVar12 >> 0x20);
  uVar9 = (uint)(uVar10 < (uint)lVar12);
  if ((0 < (int)(uVar7 - uVar9)) || ((uVar7 == uVar9 && (0x12 < uVar10 - (uint)lVar12))))
  goto LAB_40382be5;
  uVar7 = (uint)*(ushort *)(piVar5 + 1);
  DAT_3fccde1e._1_1_ = 1;
  DAT_3fccdda8._1_1_ = 1;
  if (uVar7 < DAT_3fccddb0) {
    DAT_3fccddb8 = bVar2;
    if (uVar7 % (uint)DAT_3fccddae == 0) goto LAB_40382cc7;
    DAT_3fccddb8 = 0;
  }
  else {
    DAT_3fccddb8 = 0;
LAB_40382cc7:
    DAT_3fccde18._0_1_ = bVar2;
    if (uVar7 == 0) goto LAB_40382ce9;
  }
  DAT_3fccde18._0_1_ = 0;
  if (uVar7 <= DAT_3fccddae) {
    DAT_3fccde18._0_1_ = DAT_3fccddb8 & DAT_3fccddae == uVar7 ^ 1;
  }
LAB_40382ce9:
  puVar11 = &DAT_3fccdcf0;
  iVar8 = 0;
  uVar9 = uVar3;
  if (uVar3 != 0) {
    do {
      puVar6 = (undefined1 *)(piVar5[2] + iVar8);
      iVar8 = iVar8 + 1;
      *puVar11 = *puVar6;
      puVar11 = puVar11 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    uVar7 = (uint)*(ushort *)(piVar5 + 1);
  }
  memw();
  DAT_3fccdcee = (undefined2)uVar7;
  DAT_3fccdd5c = DAT_3fccdd5c + 1;
  DAT_3fccdcec = (undefined1)uVar3;
  memw();
  FUN_4038ecd8(&DAT_3fcb2168);
  if (lVar12 < CONCAT44(iVar4,uVar10)) {
    FUN_40380f38(uVar10,iVar4,0);
  }
  FUN_4037da94(param_1,0x80,&DAT_3fccdcf0,uVar7);
  return bVar2;
}
