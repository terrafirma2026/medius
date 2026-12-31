/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d038 FUN_4039d038 */

void FUN_4039d038(undefined4 param_1,uint param_2,char param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  char cStack_66;
  byte bStack_65;
  undefined1 auStack_64 [64];
  int local_24;

  uVar12 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar6 = param_2 & 0xff;
  if ((param_2 & 0x7f) != 0) {
    memw();
    if (DAT_3fcc3f8c == '\0') {
      uVar12 = 0;
      FUN_420308f0(8,uVar6);
    }
    if ((char)param_2 < '\0') {
      if (param_3 == '\0') {
        param_2 = param_2 & 0xf;
        if (DAT_3fcc5174 != 0) {
          FUN_4038f384(DAT_3fcc5174,0xffffffff);
        }
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        uVar12 = 0;
        if (0 < DAT_3fcca4c0) {
          pbVar11 = &DAT_3fcca490;
          uVar8 = 0;
          do {
            uVar3 = uVar8 & 0x1f;
            uVar8 = uVar8 + 1;
            if (*pbVar11 == uVar6) {
              uVar12 = uVar12 | 1 << 0x20 - (0x20 - uVar3);
            }
            pbVar11 = pbVar11 + 1;
          } while ((uVar8 != 6) && ((int)uVar8 < DAT_3fcca4c0));
        }
        FUN_40398ce0(uVar6,0);
        FUN_4039952c(uVar6);
        FUN_40388270(0,param_2 | 0x80);
        FUN_4038ecd8(&DAT_3fcb2118);
        FUN_40398bc8(1 << 0x20 - (0x20 - param_2));
        memw();
        iVar9 = *(int *)((param_2 + 0x3004048) * 0x20);
        cStack_66 = '\0';
        bStack_65 = 0;
        uVar4 = FUN_4037709c();
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        if (iVar9 < 0) {
          FUN_4038ecd8(&DAT_3fcb2118);
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_40399590(uVar6,auStack_64,&cStack_66,&bStack_65);
          FUN_4038ecd8(&DAT_3fcb2118);
          FUN_4038931c(0,uVar6);
          FUN_4039976c(0,uVar6);
        }
        FUN_4037709c();
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        FUN_40398c88(uVar6,(iVar9 >> 0x1f) + 1);
        iVar7 = 0;
        if (0 < DAT_3fcca4c0) {
          do {
            if (((((uVar12 & 1 << ((byte)iVar7 & 0x1f)) != 0) && (iVar7 < 6)) &&
                (uVar6 = (uint)(char)(&DAT_3fcb2184)[iVar7], uVar6 < 6)) &&
               ((-1 < iVar9 && (memw(), DAT_3fcc5181 == '\0')))) {
              if (((&DAT_3fcce154)[uVar6 * 0x418] == '\0') &&
                 ((&DAT_3fcce150)[uVar6 * 0x418] != '\0')) {
                FUN_40379ec4(&DAT_3fccdeb0 + uVar6 * 0x418);
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < DAT_3fcca4c0);
        }
        FUN_4038ecd8(&DAT_3fcb2118);
        if (DAT_3fcc5174 != 0) {
          FUN_4038eff4(DAT_3fcc5174,0,0);
        }
        if ((iVar5 != 0) && (memw(), (DAT_3fcc51ca & 0x200) != 0)) {
          FUN_4037d87c(9,param_2,1,(cStack_66 == '\0') * '\x02' | bStack_65,uVar4,1,auStack_64,
                       cStack_66,1);
        }
      }
      else {
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        FUN_40398ce0(uVar6,1);
        FUN_4038ecd8(&DAT_3fcb2118);
        FUN_40399790(0,uVar6);
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        FUN_403994b8(uVar6);
        FUN_4038ecd8(&DAT_3fcb2118);
        memw();
        DAT_3fcc98ea = 0;
      }
    }
    else if (param_3 == '\0') {
      uVar12 = uVar12 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
      pbVar11 = &DAT_3fcc9f40;
      iVar9 = 0xb;
      uVar8 = 0;
      while (*pbVar11 != uVar6) {
        uVar8 = uVar8 + 1;
        pbVar11 = pbVar11 + 0x20;
        if (iVar9 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) goto LAB_4039d2ee;
        iVar9 = iVar9 + -1;
      }
      iVar9 = (uVar8 & 0xffff) * 0x20;
      cVar1 = (&DAT_3fcc9f49)[iVar9];
      cVar2 = (&DAT_3fcc9f48)[iVar9];
      cVar10 = ((cVar1 + (&DAT_3fcc9f46)[iVar9]) - (&DAT_3fcc9f47)[iVar9]) - cVar2;
      (&DAT_3fcc9f4a)[(uVar8 & 0xffff) * 0x10] = CONCAT11(cVar10,cVar2);
      (&DAT_3fcc9f4f)[iVar9] = cVar1 != cVar2 || cVar10 != '\0';
      (&DAT_3fcc9f4e)[iVar9] = 0;
LAB_4039d2ee:
      FUN_4038ecd8(&DAT_3fcb2130);
      FUN_4039c4a0(uVar6);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
