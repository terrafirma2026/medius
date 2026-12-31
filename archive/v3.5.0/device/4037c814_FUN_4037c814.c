/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c814 FUN_4037c814 */

/* WARNING: Removing unreachable block (ram,0x4037cc15) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_4037c814(uint param_1,void *param_2,uint param_3,int param_4,int param_5,undefined1 param_6,
            char *param_7,int param_8,char param_9,undefined1 param_10,undefined1 *param_11,
            char param_12,undefined4 param_13)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  size_t __n;
  uint uVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uStack_9c;
  int iStack_94;
  int iStack_90;
  char cStack_6e;
  byte local_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iStack_94 = param_8;
  if (param_4 == 0) {
    if (param_5 == 0) {
      iStack_90 = 0;
      goto LAB_4037c8b6;
    }
    if (param_1 < 6) {
      iStack_90 = 1;
      goto LAB_4037c86c;
    }
    iStack_90 = 1;
    param_10 = 0;
LAB_4037c8c9:
    uVar9 = 0;
    if ((DAT_3fcb148c != '\0') && (param_1 == DAT_3fcb1488)) {
      __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
      uVar10 = 0;
      memcpy(local_64,param_2,__n);
      iVar5 = DAT_3fcb1490;
      if (DAT_3fcb1490 != 0) {
        uVar10 = uVar10 & 0xffffcfff;
        FUN_403a0c44(DAT_3fcb1490,local_64);
        cVar2 = *(char *)(iVar5 + 0xd8);
        if (cVar2 != '\0') {
          if (((DAT_3fcb1558 & 0x80) == 0) && (*(ushort *)(iVar5 + 0xcc) < __n)) {
            local_64[*(ushort *)(iVar5 + 0xcc)] = 0;
          }
          if (((cVar2 != '\x01') && ((DAT_3fcb1559 & 0x80) == 0)) &&
             (*(ushort *)(iVar5 + 0xd2) < __n)) {
            local_64[*(ushort *)(iVar5 + 0xd2)] = 0;
          }
        }
      }
      uVar9 = 0x811c9dc5;
      if (param_3 != 0) {
        uVar9 = 0x811c9dc5;
        pbVar11 = local_64;
        iVar5 = (__n - 1 & 0xffff) + 1;
        if ((__n == 0) || ((int)__n < 0)) {
          iVar5 = 1;
        }
        do {
          iVar5 = iVar5 + -1;
          bVar1 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          uVar9 = (bVar1 ^ uVar9) * 0x1000193;
        } while (iVar5 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
      }
    }
  }
  else {
    iStack_90 = 2;
    if (param_1 < 6) {
LAB_4037c86c:
      uVar10 = (uint)(ushort)(&DAT_3fcca484)[param_1];
      uVar9 = (uint)(ushort)(&DAT_3fcca478)[param_1];
      bVar3 = param_3 < (uVar9 < uVar10) * uVar10 + (uVar9 >= uVar10) * uVar9;
      param_10 = bVar3 && (uVar10 != 0 && param_3 != 0);
      if (bVar3 && (uVar10 != 0 && param_3 != 0)) {
        param_10 = param_3 % uVar10 == 0;
      }
    }
    else {
      param_10 = false;
    }
    if (param_5 != 0) goto LAB_4037c8c9;
LAB_4037c8b6:
    uVar9 = 0;
    if (param_9 != '\0') goto LAB_4037c8c9;
  }
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if ((param_12 != '\0') && (memw(), DAT_3fcc5181 != '\0')) {
    FUN_4038ecd8(&DAT_3fcb2118);
    uVar6 = 0;
    goto LAB_4037cc5a;
  }
  uVar14 = FUN_4037709c();
  if ((param_1 < 6) && (uVar10 = (uint)(char)(&DAT_3fcb2184)[param_1], uVar10 < 6)) {
    puVar7 = &DAT_3fccde60 + uVar10 * 0x106;
    if (param_7 != (char *)0x0) {
      FUN_40377dc0(&DAT_3fccdeb0 + uVar10 * 0x418);
      memw();
      *param_11 = 1;
    }
    iVar5 = param_1 * 0x130;
    bVar3 = true;
    if (((&DAT_3fcc901c)[iVar5] == '\0') && ((&DAT_3fcc90f3)[iVar5] == '\0')) {
      bVar3 = (&DAT_3fcc9137)[iVar5] != '\0';
    }
    iVar5 = 0;
    memw();
    memw();
    if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
      memw();
      memw();
      uVar12 = (int)((ulonglong)uVar14 >> 0x20) - DAT_3fcc4c6c;
      uVar13 = (uint)((uint)uVar14 < DAT_3fcc4c68);
      if (((int)(uVar12 - uVar13) < 1) &&
         ((uVar12 != uVar13 || ((uint)uVar14 - DAT_3fcc4c68 < 3000)))) {
        iVar5 = -((1 < DAT_3fcc4c89) - 1);
      }
      else {
        iVar5 = 0;
      }
    }
    if (iStack_90 == 0) {
      param_13 = 0xffffffff;
    }
    uVar14 = FUN_4037ae2c(&DAT_3fccdeb0 + uVar10 * 0x418,param_2,param_3,iStack_90,param_6,param_8,
                          bVar3,param_9,uVar9,param_10,param_1,iVar5,uVar14,(&DAT_3fcca484)[param_1]
                          ,param_1,param_13);
    iStack_94 = (int)((ulonglong)uVar14 >> 0x20);
    if (((uint)uVar14 >> 8 & 0xff) != 0) {
      cStack_6e = (char)((ulonglong)uVar14 >> 0x10);
      goto LAB_4037caec;
    }
LAB_4037cb32:
    memw();
    if (DAT_3fcc973c < *(byte *)(puVar7 + 0xbc)) {
      memw();
      DAT_3fcc973c = (uint)*(byte *)(puVar7 + 0xbc);
    }
  }
  else {
    puVar7 = (undefined4 *)0x0;
    cStack_6e = iStack_90 == 0 && param_3 == 0;
LAB_4037caec:
    if (cStack_6e == '\0') {
      memw();
      DAT_3fcc9740 = DAT_3fcc9740 + 1;
      memw();
    }
    else {
      memw();
      DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
      memw();
    }
    memw();
    DAT_3fcc4ada = 1;
    if (iStack_94 != 0) {
      FUN_403932ec(iStack_94);
    }
    FUN_4037c084(param_1,0);
    if (puVar7 != (undefined4 *)0x0) goto LAB_4037cb32;
  }
  if ((param_7 == (char *)0x0) || (*param_7 == '\0')) {
    memw();
    if ((DAT_3fcc5178 != '\0') && ((memw(), DAT_3fcc5181 == '\0' && (iVar5 = 0, 0 < DAT_3fcca4c0))))
    goto LAB_4037cbce;
    FUN_4038ecd8(&DAT_3fcb2118);
  }
  else {
    iVar5 = FUN_4039b0c0(4,*(undefined4 *)(param_7 + 4),0x16,param_7 + 10,
                         *(undefined2 *)(param_7 + 8));
    cVar2 = DAT_3fcc5178;
    memw();
    *param_7 = '\0';
    if (((cVar2 == '\0') || (memw(), DAT_3fcc5181 != '\0')) || (DAT_3fcca4c0 < 1)) {
      FUN_4038ecd8(&DAT_3fcb2118);
    }
    else {
LAB_4037cbce:
      lVar4 = 0;
      iVar8 = 0;
      uStack_9c = 0;
      do {
        if ((iVar8 < 6) && (cVar2 = (&DAT_3fcb2184)[iVar8], (uint)(int)cVar2 < 6)) {
          uVar14 = FUN_4037709c();
          lVar15 = FUN_4037a4d4(iVar8,&DAT_3fccde60 + cVar2 * 0x106,(int)uVar14,
                                (int)((ulonglong)uVar14 >> 0x20));
          if ((lVar15 != 0) && ((uStack_9c == 0 || (lVar15 < lVar4)))) {
            uStack_9c = (uint)lVar15 | (uint)((ulonglong)lVar15 >> 0x20);
            lVar4 = lVar15;
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < DAT_3fcca4c0);
      FUN_4038ecd8(&DAT_3fcb2118);
      if (uStack_9c != 0) {
        FUN_40377c1c((int)lVar4,(int)((ulonglong)lVar4 >> 0x20));
      }
    }
    if (iVar5 != 0) {
      FUN_4039b5fc();
    }
  }
  uVar6 = 1;
LAB_4037cc5a:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar6;
}
