/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037866c FUN_4037866c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4037866c(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;

  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  cVar3 = DAT_3fcc4c88;
  iVar2 = DAT_3fcc4c84;
  iVar1 = DAT_3fcc4c80;
  if ((DAT_3fcc4c88 == '\0') || ((byte)DAT_3fcc4c8a < 0x10)) {
LAB_40378684:
    FUN_4038ecd8(&DAT_3fcb2118);
    return '\0';
  }
  memw();
  memw();
  if (DAT_3fcc4c68 == 0 && DAT_3fcc4c6c == 0) goto LAB_40378684;
  memw();
  memw();
  if ((0 < (int)((param_2 - DAT_3fcc4c6c) - (uint)(param_1 < DAT_3fcc4c68))) ||
     ((((param_2 - DAT_3fcc4c6c == (uint)(param_1 < DAT_3fcc4c68) && (2999 < param_1 - DAT_3fcc4c68)
        ) || (1 < DAT_3fcc4c89)) || (memw(), DAT_3fcc5181 != '\0')))) goto LAB_40378684;
  if (((DAT_3fcb148c == '\0') || (5 < DAT_3fcb1488)) || (DAT_3fcca4c0 <= (int)DAT_3fcb1488)) {
    if (DAT_3fcca4c0 < 1) goto LAB_40378684;
  }
  else if (((uint)(int)(char)(&DAT_3fcb2184)[DAT_3fcb1488] < 6) &&
          (uVar4 = *(uint *)(&DAT_3fccde78 + (char)(&DAT_3fcb2184)[DAT_3fcb1488] * 0x418),
          uVar4 != 0)) {
    FUN_4038ecd8(&DAT_3fcb2118);
    goto LAB_4037876c;
  }
  pcVar8 = &DAT_3fcb2184;
  iVar7 = 0;
  do {
    if ((iVar7 < 6) && ((uint)(int)*pcVar8 < 6)) {
      uVar4 = *(uint *)(&DAT_3fccde78 + *pcVar8 * 0x418);
      cVar5 = uVar4 == 0;
    }
    else {
      uVar4 = 0;
      cVar5 = DAT_3fcc4c88;
    }
    iVar7 = iVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while ((iVar7 < DAT_3fcca4c0) && (cVar5 != '\0'));
  FUN_4038ecd8(&DAT_3fcb2118);
  if (uVar4 == 0) {
    return '\0';
  }
LAB_4037876c:
  uVar6 = uVar4 * 1000 + iVar1;
  *param_3 = uVar6;
  param_3[1] = (int)((ulonglong)uVar4 * 1000 >> 0x20) + iVar2 + (uint)(uVar6 < uVar4 * 1000);
  return cVar3;
}
