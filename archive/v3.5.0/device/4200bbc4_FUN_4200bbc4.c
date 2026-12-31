/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bbc4 FUN_4200bbc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200bbc4(char *param_1,uint param_2,void *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;

  if ((param_2 & 0xffff) < 0xd) {
    return 0;
  }
  bVar1 = param_1[1];
  uVar7 = (uint)(byte)param_1[10];
  if (1 < (byte)(param_1[10] | bVar1)) {
    return 0;
  }
  bVar2 = param_1[0xc];
  uVar8 = (uint)bVar2;
  if (0xf < (uVar8 - 1 & 0xff)) {
    return 0;
  }
  bVar3 = param_1[0xb];
  uVar17 = (uint)bVar3;
  uVar13 = 0xf8;
  if (uVar7 != 0) {
    uVar13 = 0x78;
  }
  if ((uVar17 & uVar13) != 0) {
    return 0;
  }
  iVar10 = (uVar17 & 1) + 2 + (bVar3 >> 1 & 1) + (bVar3 >> 2 & 1);
  if ((param_2 & 0xffff) != uVar8 * iVar10 + 0xd) {
    return 0;
  }
  uVar11 = uVar17 & uVar13;
  pcVar14 = param_1 + 0xd;
  do {
    uVar12 = 1;
    if (*pcVar14 != -1) {
      uVar12 = uVar17 & uVar13;
    }
    uVar11 = uVar11 + 1 & 0xff;
    if (uVar12 != ((uVar7 ^ 0xffffffff) & 1)) {
      return 0;
    }
    pcVar14 = pcVar14 + iVar10;
  } while (uVar8 != uVar11);
  cVar4 = *param_1;
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  uVar13 = (uint)DAT_3fccdd3e;
  if (DAT_3fccdd78 == 0) {
    if ((uVar13 == 0) || (DAT_3fccdd84 != cVar4)) goto LAB_4200bc70;
  }
  else {
    if (DAT_3fccdd84 != cVar4) goto LAB_4200bc70;
    if (uVar13 == 0) {
      FUN_4038ecd8(&DAT_3fcb2168);
      uVar9 = 1;
      goto LAB_4200bdb1;
    }
  }
  if ((DAT_3fccdd64 != 0) &&
     ((iVar6 = FUN_403805c4(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_1 + 6),bVar1),
      iVar6 != 0 && (uVar11 = (iVar6 - DAT_3fccdd74 >> 2) * -0x33333333, (uVar11 & 0xffff) < uVar13)
      ))) {
    uVar11 = uVar11 & 0xffff;
    uVar13 = (uint)*(byte *)(DAT_3fccdd48 + uVar11);
    if ((uVar13 != 0xff) && ((uVar17 & 7) == (*(byte *)(iVar6 + 0xf) & 7))) {
      iVar6 = uVar13 * 2 + uVar7;
      pbVar15 = (byte *)(iVar6 * 4 + DAT_3fccdd44);
      if ((*pbVar15 != 0) && (pbVar15[2] != 0)) {
        _DAT_3fccdd3c = _DAT_3fccdd3c + -1;
      }
      *pbVar15 = 0;
      iVar5 = DAT_3fccdd40;
      pbVar16 = (byte *)(param_1 + 0xe);
      uVar12 = 0;
      do {
        uVar12 = uVar12 + 1 & 0xff;
        if ((*pbVar16 < 0xfe) || (pbVar15[1] != 0xff)) {
          pbVar15[2] = bVar3 >> 7;
          memcpy((void *)(iVar5 + iVar6 * 0x50),param_1 + 0xd,uVar8 * iVar10);
          *pbVar15 = bVar2;
          _DAT_3fccdd3c = (ushort)(bVar3 >> 7) + _DAT_3fccdd3c;
          break;
        }
        pbVar16 = pbVar16 + iVar10;
      } while (uVar12 < uVar8);
      FUN_403807d0(uVar13,uVar7,uVar17 & 7);
      FUN_40380840(uVar11,DAT_3fccdd34);
      FUN_4038ecd8(&DAT_3fcb2168);
      uVar9 = 0;
LAB_4200bdb1:
      memcpy(param_3,param_1,0xb);
      *(undefined1 *)((int)param_3 + 0xb) = uVar9;
      return 0xc;
    }
  }
LAB_4200bc70:
  FUN_4038ecd8(&DAT_3fcb2168);
  return 0;
}
