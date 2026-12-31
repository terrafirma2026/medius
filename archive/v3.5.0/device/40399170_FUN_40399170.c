/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399170 FUN_40399170 */

void FUN_40399170(uint param_1,void *param_2,uint param_3,byte param_4,undefined4 param_5,
                 char param_6,byte param_7)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  size_t __n;
  uint uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  uint uVar11;
  char local_7c [4];
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined1 auStack_72 [78];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  __n = param_3 & 0xffff;
  bVar5 = 1;
  if (__n < 0x41) {
    if (__n == 0) {
      param_7 = param_7 | 2;
      bVar5 = 0;
    }
  }
  else {
    __n = 0x40;
  }
  bVar8 = param_4 + 6;
  memw();
  local_7c[0] = '\0';
  uVar6 = param_1 & 0xf;
  if (((uint)DAT_3fcc51ca & 1 << (bVar8 & 0x1f)) != 0) {
    FUN_4039b440(local_7c,bVar8,param_6,uVar6,param_7,param_5,param_2,__n);
  }
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if ((char)param_1 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar6) == 0) {
      cVar7 = (&DAT_3fcb2174)[uVar6];
    }
    else {
      cVar7 = (&DAT_3fccde4c)[uVar6];
    }
    uVar6 = (uint)cVar7;
    if (((5 < uVar6) || (iVar4 = uVar6 * 0x418, (&DAT_3fccde94)[iVar4] == '\0')) ||
       ((&DAT_3fccde9a)[iVar4] != '\0')) goto LAB_40399330;
    bVar9 = param_6 == '\0' & (param_4 ^ 1);
    if (((&DAT_3fccde90)[uVar6 * 0x20c] == 0) ||
       ((ushort)(byte)(&DAT_3fccdea3)[iVar4] != (&DAT_3fccde90)[uVar6 * 0x20c])) {
      bVar10 = false;
      if (bVar9 == 0) goto LAB_403992fa;
      if (__n != 0) goto LAB_403992ec;
      memw();
      if (((&DAT_3fccdea4)[uVar6 * 0x418] != '\0') && ((&DAT_3fccdea2)[uVar6 * 0x418] != '\0'))
      goto LAB_40399330;
      memw();
      uVar11 = 0;
      if ((&DAT_3fcce0c1)[uVar6 * 0x418] != 0) {
        do {
          memw();
          if ((&DAT_3fccdef1)
              [(uVar11 + (byte)(&DAT_3fcce0c0)[uVar6 * 0x418] & 7) * 0x42 + uVar6 * 0x418] != '\0')
          goto LAB_40399330;
          memw();
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 < (byte)(&DAT_3fcce0c1)[uVar6 * 0x418]);
      }
      memw();
      if ((&DAT_3fcce0c1)[uVar6 * 0x418] != '\b') goto LAB_4039947c;
LAB_40399321:
      memw();
      DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
      memw();
      goto LAB_40399330;
    }
    if (bVar9 == 0) {
      bVar10 = true;
LAB_403992fa:
      memw();
      if (((&DAT_3fcce0c1)[uVar6 * 0x418] == '\b') && ((param_4 != 0 || ((__n == 0 && (!bVar10))))))
      goto LAB_40399321;
      memw();
      if ((&DAT_3fcce0c1)[uVar6 * 0x418] == '\b') goto LAB_40399359;
LAB_403993a8:
      if (param_6 == '\0') goto LAB_403993b1;
    }
    else {
LAB_403992ec:
      memw();
LAB_4039947c:
      memw();
      if ((&DAT_3fcce0c1)[uVar6 * 0x418] == '\b') {
LAB_40399359:
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        memw();
        memw();
        (&DAT_3fcce0c0)[uVar6 * 0x418] = (&DAT_3fcce0c0)[uVar6 * 0x418] + 1 & 7;
        memw();
        memw();
        (&DAT_3fcce0c1)[uVar6 * 0x418] = (&DAT_3fcce0c1)[uVar6 * 0x418] + -1;
        memw();
        DAT_3fcc4ada = 1;
        goto LAB_403993a8;
      }
LAB_403993b1:
      (&DAT_3fccdea3)[uVar6 * 0x418] = (char)__n;
    }
    pbVar3 = &DAT_3fcce0c1 + uVar6 * 0x418;
    memw();
    bVar9 = (&DAT_3fcce0c0)[uVar6 * 0x418];
    memw();
    bVar1 = *pbVar3;
    bVar5 = bVar5 & (param_4 ^ 1);
    memcpy(&DAT_3fccdeb0 + ((uint)bVar1 + (uint)bVar9 & 7) * 0x42 + uVar6 * 0x418,param_2,__n);
    memw();
    bVar2 = *pbVar3;
    iVar4 = ((uint)bVar1 + (uint)bVar9 & 7) * 0x42 + uVar6 * 0x418;
    (&DAT_3fccdef0)[iVar4] = (char)__n;
    memw();
    *pbVar3 = bVar2 + 1;
    (&DAT_3fccdef1)[iVar4] = param_6 == '\0';
    FUN_40398fe4(uVar6);
    if (local_7c[0] != '\0') goto LAB_40399441;
LAB_40399453:
    FUN_4038ecd8(&DAT_3fcb2118);
  }
  else {
LAB_40399330:
    if (local_7c[0] == '\0') {
      FUN_4038ecd8(&DAT_3fcb2118);
      goto LAB_403994a0;
    }
    bVar5 = 0;
LAB_40399441:
    iVar4 = FUN_4039b0c0(bVar8,uStack_78,0x16,auStack_72,uStack_74);
    if (iVar4 == 0) goto LAB_40399453;
    FUN_4038ecd8(&DAT_3fcb2118);
    FUN_4039b5fc();
  }
  if ((bVar5 != 0) && (memw(), DAT_3fcc5181 != '\0')) {
    FUN_40380294();
  }
LAB_403994a0:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
