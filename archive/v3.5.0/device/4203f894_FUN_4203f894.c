/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f894 FUN_4203f894 */

void FUN_4203f894(byte param_1,uint param_2,char param_3,ushort param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;

  uVar3 = param_2 & 0xffff;
  iVar10 = (int)(short)param_4;
  if (((param_4 & 0x8000) != 0) && (param_1 != 3)) {
    return;
  }
  cVar7 = -((99 < iVar10) + -1);
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  sVar1 = DAT_3fcb16cc;
  if (param_1 == 2) {
    if (DAT_3fcb1c5c != '\0') {
      if (uVar3 == 0xffff) {
        FUN_4202d318(&DAT_3fcb1c60,cVar7);
        DAT_3fcc5761 = 0;
      }
      else {
        FUN_4202cd1c(&DAT_3fcb1c60,uVar3,cVar7);
      }
      DAT_3fcb1f4a = 1;
      iVar10 = FUN_40395e8c(&DAT_3fcb1c60);
      if (iVar10 != 0) {
        FUN_4037cc70(2,0xffffffff);
      }
    }
  }
  else if (param_1 < 3) {
    if (param_1 == 0) {
      if (DAT_3fcb148c != '\0') {
        if (DAT_3fcb1490 == 0) {
          if (99 < iVar10) goto LAB_4203f934;
        }
        else {
          if (iVar10 < 100) {
            uVar4 = (uint)*(byte *)(DAT_3fcb1490 + 0xca);
            uVar5 = (uVar4 < 0x10) * uVar4 + (uint)(uVar4 >= 0x10) * 0x10;
            if (uVar3 != 0xffff) goto LAB_4203f979;
            if (uVar4 == 0) goto LAB_4203f916;
LAB_4203f95a:
            uVar4 = 0;
            uVar3 = 0;
            do {
              iVar9 = uVar4 + 4;
              uVar4 = uVar4 + 1;
              uVar2 = FUN_420305d4(iVar9,param_3);
              uVar3 = uVar2 & 0xff | uVar3;
            } while ((uVar4 & 0xff) < uVar5);
          }
          else {
LAB_4203f934:
            uVar5 = 0x10;
            if (uVar3 == 0xffff) goto LAB_4203f95a;
LAB_4203f979:
            if (uVar5 <= uVar3) goto LAB_4203f916;
            uVar3 = FUN_420305d4(uVar3 + 4 & 0xff,param_3);
          }
          if ((uVar3 != 0) && ((99 < iVar10 || (DAT_3fcb16cc != sVar1)))) {
            DAT_3fcb177a = 1;
            uVar6 = 1;
            goto LAB_4203fa87;
          }
        }
      }
    }
    else if (DAT_3fcb1874 != '\0') {
      if (uVar3 == 0xffff) {
        iVar10 = FUN_4202cc94(&DAT_3fcb1878,param_3,cVar7);
        if (param_3 == '\x01') {
          bVar8 = 0xfe;
        }
        else if (param_3 == '\x02') {
          bVar8 = 0xfd;
        }
        else {
          bVar8 = 0xfc;
          if (param_3 != '\0') {
            bVar8 = 0xff;
          }
        }
        DAT_3fcc5762 = bVar8 & DAT_3fcc5762;
      }
      else {
        iVar10 = FUN_4202d17c(&DAT_3fcb1878,param_2 & 0xff,param_3,iVar10);
      }
      if (iVar10 != 0) {
        DAT_3fcb1b62 = 1;
        iVar10 = FUN_40395e8c(&DAT_3fcb1878);
        if (iVar10 != 0) {
          FUN_4037cc70(1,0xffffffff);
        }
      }
    }
  }
  else if ((param_1 == 3) && (DAT_3fcb148c != '\0')) {
    if (uVar3 == 0xffff) {
      iVar10 = 0;
      do {
        iVar9 = iVar10 + 1;
        FUN_420305d4(iVar10,param_3);
        iVar10 = iVar9;
      } while (iVar9 != 4);
    }
    else if (uVar3 < 4) {
      FUN_420305d4(uVar3,param_3);
    }
  }
LAB_4203f916:
  uVar6 = 0;
LAB_4203fa87:
  FUN_4039c20c();
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  FUN_4037d148(uVar6);
  return;
}
