/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b0c0 FUN_4039b0c0 */

undefined4 FUN_4039b0c0(byte param_1,uint param_2,undefined1 param_3,void *param_4,uint param_5)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 uStack_e8;
  undefined1 uStack_e7;
  undefined2 uStack_e6;
  undefined1 auStack_e4 [192];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  param_5 = param_5 & 0xffff;
  if (param_1 == 8) {
LAB_4039b115:
    if (DAT_3fcc51c4 == 0) goto LAB_4039b121;
    sVar5 = (param_5 < 0xc0) * param_5 + (uint)(param_5 >= 0xc0) * 0xc0;
    uStack_e7 = 0;
    uStack_e6 = (undefined2)sVar5;
    uVar10 = 0;
    uStack_e8 = param_3;
    memcpy(auStack_e4,param_4,sVar5);
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebac();
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
    uVar8 = sVar5 + 4 & 0xffff;
    if (((DAT_3fcb1448 != 0) && (uVar8 <= DAT_3fcb144c)) && (DAT_3fcb1450._2_2_ != DAT_3fcb144e)) {
      uVar10 = DAT_3fcb1450 & 0xffff;
      memcpy((void *)(DAT_3fcb1448 + uVar10 * DAT_3fcb144c),&uStack_e8,uVar8);
      DAT_3fcb1450 = (uVar10 + 1) % (uint)DAT_3fcb144e | ((DAT_3fcb1450 >> 0x10) + 1) * 0x10000;
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb1460);
      goto LAB_4039b399;
    }
LAB_4039b305:
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebac();
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb1460);
    memw();
    DAT_3fcc51bc = DAT_3fcc51bc + 1;
    memw();
    iVar3 = 0;
    iVar9 = 0x1f;
    while( true ) {
      if ((param_2 & 1 << ((byte)iVar3 & 0x1f)) != 0) {
        psVar7 = &DAT_3fcc51cc + iVar3;
        memw();
        if (*psVar7 != -1) {
          memw();
          memw();
          *psVar7 = *psVar7 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
  }
  else {
    if (param_1 < 9) {
      if (3 < param_1) {
        if (param_1 != 7) goto LAB_4039b10e;
        iVar3 = 3;
        if (DAT_3fcc51c4 != 0) goto LAB_4039b27e;
        goto LAB_4039b121;
      }
    }
    else if (param_1 != 10) {
      if (param_1 == 0xb) goto LAB_4039b115;
LAB_4039b10e:
      if (DAT_3fcc51c4 == 0) goto LAB_4039b121;
      iVar3 = 1;
LAB_4039b27e:
      sVar5 = (param_5 < 0x4c) * param_5 + (uint)(param_5 >= 0x4c) * 0x4c;
      uStack_e7 = 0;
      uStack_e6 = (undefined2)sVar5;
      uVar10 = 0;
      uStack_e8 = param_3;
      memcpy(auStack_e4,param_4,sVar5);
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4038ebac();
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
      uVar8 = sVar5 + 4 & 0xffff;
      if ((((&DAT_3fcb1430)[iVar3 * 3] != 0) && (uVar8 <= (&DAT_3fcb1434)[iVar3 * 6])) &&
         (*(short *)((int)&DAT_3fcb1438 + iVar3 * 0xc + 2) != (&DAT_3fcb1436)[iVar3 * 6])) {
        uVar2 = *(ushort *)(&DAT_3fcb1438 + iVar3 * 3);
        memcpy((void *)((&DAT_3fcb1430)[iVar3 * 3] + (uint)uVar2 * (uint)(&DAT_3fcb1434)[iVar3 * 6])
               ,&uStack_e8,uVar8);
        (&DAT_3fcb1438)[iVar3 * 3] =
             (uVar2 + 1) % (uint)(&DAT_3fcb1436)[iVar3 * 6] |
             (*(ushort *)((int)&DAT_3fcb1438 + iVar3 * 0xc + 2) + 1) * 0x10000;
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb1460);
        goto LAB_4039b399;
      }
      goto LAB_4039b305;
    }
    if (DAT_3fcc51c4 != 0) {
      sVar5 = (param_5 < 0x80) * param_5 + (uint)(param_5 >= 0x80) * 0x80;
      uStack_e7 = 0;
      uStack_e6 = (undefined2)sVar5;
      uVar10 = 0;
      uStack_e8 = param_3;
      memcpy(auStack_e4,param_4,sVar5);
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4038ebac();
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
      uVar8 = sVar5 + 4 & 0xffff;
      if ((DAT_3fcb1430 != 0) && (uVar8 <= DAT_3fcb1434)) {
        bVar1 = DAT_3fcb1436 == DAT_3fcb1438._2_2_;
        if (bVar1) {
          DAT_3fcb1438 = CONCAT22(DAT_3fcb1436 - 1,(undefined2)DAT_3fcb1438);
        }
        uVar4 = DAT_3fcb1438 & 0xffff;
        uVar10 = uVar10 & 0xffffcfff;
        memcpy((void *)(DAT_3fcb1430 + uVar4 * DAT_3fcb1434),&uStack_e8,uVar8);
        DAT_3fcb1438 = (uVar4 + 1) % (uint)DAT_3fcb1436 | ((DAT_3fcb1438 >> 0x10) + 1) * 0x10000;
        uVar10 = uVar10 & 0xffffcfff;
        FUN_4038ebac();
        uVar10 = uVar10 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb1460);
        if (bVar1) {
          memw();
          DAT_3fcc51bc = DAT_3fcc51bc + 1;
          memw();
          iVar3 = 0;
          iVar9 = 0x1f;
          while( true ) {
            if ((param_2 & 1 << ((byte)iVar3 & 0x1f)) != 0) {
              psVar7 = &DAT_3fcc51cc + iVar3;
              memw();
              if (*psVar7 != -1) {
                memw();
                memw();
                *psVar7 = *psVar7 + 1;
              }
            }
            iVar3 = iVar3 + 1;
            if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
            iVar9 = iVar9 + -1;
          }
        }
LAB_4039b399:
        uVar6 = 1;
        goto LAB_4039b39c;
      }
      goto LAB_4039b305;
    }
LAB_4039b121:
    memw();
    DAT_3fcc51bc = DAT_3fcc51bc + 1;
    memw();
    iVar3 = 0;
    iVar9 = 0x1f;
    while( true ) {
      if ((param_2 & 1 << ((byte)iVar3 & 0x1f)) != 0) {
        psVar7 = &DAT_3fcc51cc + iVar3;
        memw();
        if (*psVar7 != -1) {
          memw();
          memw();
          *psVar7 = *psVar7 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
  }
  uVar6 = 0;
LAB_4039b39c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    uVar6 = FUN_403758c4();
  }
  return uVar6;
}
