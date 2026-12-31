/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399f7c FUN_40399f7c */

void FUN_40399f7c(uint param_1,uint param_2,int param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_32 [2];
  byte bStack_30;
  byte bStack_2f;
  undefined1 auStack_2b [2];
  byte bStack_29;
  int local_24;

  uVar13 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000) {
    uVar6 = (uint)DAT_3fccdb3a;
    if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) < uVar6) {
      uVar6 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
    }
    if (1 < uVar6) {
      bVar3 = false;
      uVar8 = 0;
      do {
        pbVar10 = PTR_DAT_3fcb215c + uVar8;
        uVar7 = (uint)*pbVar10;
        if ((uVar7 < 2) || (uVar6 < uVar7 + uVar8)) break;
        if ((pbVar10[1] == 4) && (8 < uVar7)) {
          bVar3 = false;
          if (pbVar10[2] == param_1) {
            bVar3 = pbVar10[3] == param_2;
          }
        }
        else if (((pbVar10[1] == 5) && (6 < uVar7)) && (bVar3)) {
          uVar13 = uVar13 & 0xffffcfff;
          memcpy(auStack_32,pbVar10,7);
          bVar5 = bStack_2f;
          uVar13 = uVar13 & 0xffffcfff;
          memcpy(auStack_2b,auStack_32,7);
          bStack_29 = bStack_30 ^ 0x80;
          if (param_3 == 0) {
            uVar13 = uVar13 & 0xffffcfff;
            FUN_40388d90();
            bVar4 = bStack_30;
            if ((bVar5 & 3) == 0) {
              uVar13 = uVar13 & 0xffffcfff;
              FUN_40388d90(0,bStack_29);
            }
            else if (-1 < (char)bStack_30) {
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4038ebac();
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
              if (bVar4 != 0) {
                pbVar10 = &DAT_3fcc9f40;
                iVar12 = 0xb;
                uVar11 = 0;
                while (*pbVar10 != bVar4) {
                  uVar11 = uVar11 + 1;
                  pbVar10 = pbVar10 + 0x20;
                  if (iVar12 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) goto LAB_4039a10a;
                  iVar12 = iVar12 + -1;
                }
                iVar12 = (uVar11 & 0xffff) * 0x20;
                (&DAT_3fcc9f44)[uVar11 * 0x20] = 0;
                cVar1 = (&DAT_3fcc9f49)[iVar12];
                cVar2 = (&DAT_3fcc9f48)[iVar12];
                cVar9 = ((cVar1 + (&DAT_3fcc9f46)[iVar12]) - (&DAT_3fcc9f47)[iVar12]) - cVar2;
                (&DAT_3fcc9f4a)[(uVar11 & 0xffff) * 0x10] = CONCAT11(cVar9,cVar2);
                (&DAT_3fcc9f4f)[iVar12] = cVar1 != cVar2 || cVar9 != '\0';
                (&DAT_3fcc9f4e)[iVar12] = 0;
              }
LAB_4039a10a:
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4038ebac();
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4038ecd8(&DAT_3fcb2130);
            }
          }
          else if (param_3 == 1) {
            uVar13 = uVar13 & 0xffffcfff;
            FUN_4038866c(0,auStack_32);
            if ((bVar5 & 3) == 0) {
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4038866c(bVar5 & 3,auStack_2b);
            }
          }
          else if ((char)bStack_30 < '\0') {
            uVar13 = uVar13 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
            uVar13 = uVar13 & 0xffffcfff;
            FUN_40398ce0(bStack_30,0);
            uVar13 = uVar13 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb2118);
          }
        }
        uVar8 = uVar7 + uVar8 & 0xffff;
      } while (uVar8 + 1 < uVar6);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
