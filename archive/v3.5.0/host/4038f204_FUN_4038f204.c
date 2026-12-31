/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f204 FUN_4038f204 */

void FUN_4038f204(void)

{
  bool bVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined2 uVar14;
  uint uVar15;
  undefined2 uVar16;
  int iVar17;
  uint uVar18;

  uVar18 = 0;
  FUN_4037b2f4();
  memw();
  if ((DAT_3fcbb724 != 0) || (memw(), DAT_3fcbb720 != 0)) {
    uVar18 = uVar18 & 0xffffcfff;
    FUN_40386b14();
    uVar18 = uVar18 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50d4,0xffffffff);
    uVar7 = DAT_3fcbb724;
    sVar2 = DAT_3fcbb720;
    memw();
    memw();
    memw();
    DAT_3fcbb724 = 0;
    memw();
    DAT_3fcbb720 = 0;
    memw();
    DAT_3fcbb71c = 0;
    uVar18 = uVar18 & 0xffffcfff;
    FUN_40386b14();
    uVar18 = uVar18 & 0xffffcfff;
    FUN_40386c40(&DAT_3fca50d4);
    iVar5 = 0;
    do {
      if ((uVar7 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
        memw();
        if ((&DAT_3fcbbf7c)[iVar5] != 0) {
          uVar18 = uVar18 & 0xffffcfff;
          FUN_4038eec8((&DAT_3fcbbf7c)[iVar5],1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 6);
    if (sVar2 != 0) {
      uVar18 = uVar18 & 0xffffcfff;
      FUN_403772c0(sVar2,1);
    }
  }
  iVar5 = 0;
  memw();
  uVar7 = USB_HFNUM_REG;
  uVar4 = uVar7 & 0xffff;
  uVar3 = (undefined2)uVar7;
  uVar11 = uVar4 + 1 & 0xffff;
  uVar7 = uVar4 + 1 & 0x3fff;
  iVar17 = 5;
  while( true ) {
    memw();
    iVar8 = (&DAT_3fcbbf7c)[iVar5];
    iVar5 = iVar5 + 1;
    if (((((iVar8 != 0) && (memw(), *(char *)(iVar8 + 0x2b) != '\0')) &&
         (memw(), *(ushort *)(iVar8 + 0x28) < 2)) &&
        ((memw(), *(char *)(iVar8 + 0x40) == '\0' && (memw(), *(char *)(iVar8 + 0x3d) == '\0')))) &&
       (memw(), *(char *)(iVar8 + 0x3e) == '\0')) goto LAB_4038f594;
    if (iVar17 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
    iVar17 = iVar17 + -1;
  }
  piVar12 = &DAT_3fcbc858;
  iVar17 = 0xe;
  iVar5 = 0;
  while( true ) {
    memw();
    if ((((&DAT_3fcbc883)[iVar5 * 0xc0] != '\0') && (*(char *)((int)piVar12 + 0x1f) == '\x03')) &&
       ((*piVar12 == 0 &&
        ((memw(), (ushort)(&DAT_3fcbc880)[iVar5 * 0x60] < 2 &&
         (memw(), (&DAT_3fcbc896)[iVar5 * 0xc0] == '\0')))))) goto LAB_4038f594;
    piVar12 = piVar12 + 0x30;
    if (iVar17 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
    iVar17 = iVar17 + -1;
    iVar5 = iVar5 + 1;
  }
  uVar18 = uVar18 & 0xffffcfff;
  FUN_40386b14();
  uVar18 = uVar18 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca50d4,0xffffffff);
  iVar5 = 0;
  uVar13 = 0;
LAB_4038f3ef:
  uVar10 = 0;
  memw();
  uVar6 = 0;
  iVar17 = 5;
  DAT_3fca50dc = uVar3;
  do {
    memw();
    iVar8 = (&DAT_3fcbbf7c)[uVar10];
    if (iVar8 != 0) {
      memw();
      if ((1 < *(ushort *)(iVar8 + 0x28)) && (memw(), *(char *)(iVar8 + 0x2b) != '\0')) {
        memw();
        uVar15 = 0;
        if ((*(ushort *)(iVar8 + 0x42) & 0x8000) == 0) {
          memw();
          uVar15 = (uint)*(short *)(iVar8 + 0x42);
        }
        uVar15 = uVar15 & 0xffff;
        uVar9 = (uint)(ushort)(*(ushort *)(iVar8 + 0x28) - 1);
        if (uVar13 == 0) {
          if (iVar5 == 0) {
            if ((uVar15 == (uVar11 & uVar9)) &&
               (memw(), uVar14 = (short)uVar7, uVar7 != *(ushort *)(iVar8 + 0xb8)))
            goto LAB_4038f4a4;
          }
          else if ((uVar15 == (uVar9 & uVar4)) &&
                  (memw(), uVar14 = uVar3, uVar4 != *(ushort *)(iVar8 + 0xb8))) {
LAB_4038f4a4:
            memw();
            *(undefined2 *)(iVar8 + 0xb8) = uVar14;
            goto LAB_4038f464;
          }
        }
        else if ((uVar15 == (uVar11 & uVar9)) && (memw(), uVar7 != *(ushort *)(iVar8 + 0xb8))) {
          memw();
          *(short *)(iVar8 + 0xb8) = (short)uVar7;
LAB_4038f464:
          uVar6 = uVar6 | 1 << 0x20 - (0x20 - (uVar10 & 0x1f));
        }
      }
    }
    uVar10 = uVar10 + 1;
    if (iVar17 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) {
      if (uVar13 == 0) {
        memw();
        memw();
        DAT_3fcbb720 = 0;
        DAT_3fcbb724 = uVar13;
        if (uVar6 == 0) {
          memw();
          DAT_3fcbb71c = 0;
          FUN_40386b14();
          FUN_40386c40(&DAT_3fca50d4);
        }
        else {
          memw();
          DAT_3fcbb71c = 0;
          FUN_40386b14();
          FUN_40386c40(&DAT_3fca50d4);
        }
        iVar17 = 0;
        do {
          if ((uVar6 & 1 << ((byte)iVar17 & 0x1f)) != 0) {
            memw();
            if ((&DAT_3fcbbf7c)[iVar17] != 0) {
              FUN_4038eec8((&DAT_3fcbbf7c)[iVar17],iVar5);
            }
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 != 6);
        memw();
        if ((DAT_3fcbb71e != 0) && (iVar17 = FUN_40377660(uVar4,uVar7,0,iVar5), iVar17 != 0)) {
          FUN_403772c0(iVar17,iVar5);
        }
      }
      else {
        bVar1 = false;
        memw();
        iVar17 = 0;
        if (DAT_3fcbb71e != 0) {
          iVar17 = FUN_40377660(uVar4,uVar7,uVar13,iVar5);
          bVar1 = iVar17 != 0;
        }
        memw();
        memw();
        DAT_3fcbb720 = (short)iVar17;
        DAT_3fcbb724 = uVar6;
        if ((uVar6 != 0) || (bVar1)) {
          memw();
          DAT_3fcbb71c = (undefined1)uVar13;
          FUN_40386b14();
          FUN_40386c40(&DAT_3fca50d4);
        }
        else {
          memw();
          DAT_3fcbb71c = 0;
          FUN_40386b14();
          FUN_40386c40(&DAT_3fca50d4);
        }
      }
      return;
    }
    iVar17 = iVar17 + -1;
  } while( true );
LAB_4038f594:
  uVar18 = uVar18 & 0xffffcfff;
  FUN_40386b14();
  uVar18 = uVar18 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca50d4,0xffffffff);
  uVar13 = 0;
  uVar14 = 0xffff;
  iVar17 = 0;
  iVar5 = 6;
  do {
    memw();
    iVar8 = (&DAT_3fcbbf7c)[iVar17];
    if (iVar8 != 0) {
      memw();
      uVar16 = uVar14;
      if (((*(char *)(iVar8 + 0x2b) != '\0') && (memw(), *(ushort *)(iVar8 + 0x28) < 2)) &&
         (memw(), *(char *)(iVar8 + 0x2c) != '\0')) {
        memw();
        uVar16 = 0xffff;
        if (((*(char *)(iVar8 + 0x2d) == '\0') && (memw(), *(char *)(iVar8 + 0x40) == '\0')) &&
           ((memw(), *(char *)(iVar8 + 0x3d) == '\0' &&
            ((uVar6 = (uint)*(ushort *)(iVar8 + 0x24), uVar6 == 0 ||
             (((int)(*(ushort *)(iVar8 + 0x26) + uVar6 + -1) / (int)uVar6 & 0xffffU) == 1)))))) {
          memw();
          uVar16 = 0xffff;
          if ((uVar4 == *(ushort *)(iVar8 + 0xb6)) && (memw(), uVar4 != *(ushort *)(iVar8 + 0xb4)))
          {
            uVar13 = uVar13 + 1 & 0xff;
            uVar16 = uVar3;
          }
        }
      }
      memw();
      *(undefined2 *)(iVar8 + 0xba) = uVar16;
    }
    iVar17 = iVar17 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 1;
  goto LAB_4038f3ef;
}
