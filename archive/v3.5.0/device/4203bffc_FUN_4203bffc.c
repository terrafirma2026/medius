/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bffc FUN_4203bffc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4203bffc(char *param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte bVar14;
  undefined8 uVar15;

  if (((*param_1 != '\0') || ((param_1[0x65] & 0x80U) != 0)) ||
     (bVar10 = param_1[9], (bVar10 >> 5 & 3) != 0)) goto LAB_4203c004;
  bVar1 = param_1[10];
  cVar2 = param_1[0xb];
  bVar7 = bVar10 & 0x1f;
  if (((byte)(bVar1 - 8) < 2) || (bVar1 == 5)) {
    if (DAT_3fccced6 == '\x01') {
      if (bVar1 != 9) goto LAB_4203c004;
      FUN_4202f8a0(0,0,1,cVar2);
LAB_4203c1c4:
      iVar5 = FUN_4038afd0(0);
      if (iVar5 != 0) {
        pcVar6 = &DAT_3fcc98f0;
        uVar8 = 0;
        do {
          if (*pcVar6 != '\0') {
            memw();
            if (DAT_3fcc4cab != 0) {
              pbVar12 = &DAT_3fcc4cac;
              bVar10 = 0;
              do {
                bVar10 = bVar10 + 1;
                if ((uint)*pbVar12 == (uVar8 & 0xff)) goto LAB_4203c224;
                memw();
                pbVar12 = pbVar12 + 2;
              } while (bVar10 < DAT_3fcc4cab);
            }
            FUN_4202f8a0(1,uVar8,0);
          }
LAB_4203c224:
          uVar8 = uVar8 + 1;
          pcVar6 = pcVar6 + 1;
        } while (uVar8 != 0x100);
      }
LAB_4203c1ce:
      uVar8 = 1;
      do {
        uVar11 = uVar8 & 0xf;
        if (uVar11 == 0) {
          uVar8 = 0x11;
          uVar11 = 1;
LAB_4203c240:
          if (((&PTR_DAT_3fcb13c8)[uVar11] != (undefined *)0x0) && (0 < DAT_3fcc98e0)) {
            iVar5 = 0;
            do {
              pbVar12 = &DAT_3fcc98c8 + iVar5;
              iVar5 = iVar5 + 1;
              if (*pbVar12 == uVar11) goto LAB_4203c2a4;
            } while ((iVar5 != 6) && (iVar5 < DAT_3fcc98e0));
          }
        }
        else if (uVar11 < 7) goto LAB_4203c240;
        uVar9 = (uVar8 & 0x1ffffff0) << 3;
        uVar13 = uVar11 | uVar9 & 0xff;
        if ((uVar9 & 0x80) == 0) {
          memw();
          uVar11 = *(uint *)((uVar13 + 0x3004058) * 0x20);
        }
        else {
          memw();
          uVar11 = *(uint *)((uVar11 + 0x3004048) * 0x20);
        }
        if ((~uVar11 & 0x208000) == 0) {
          FUN_4202f8a0(3,uVar13,0);
        }
LAB_4203c2a4:
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 != 0x20);
      FUN_403969d4(&DAT_3fcc4cd8,1,0);
      goto LAB_4203c2b9;
    }
    bVar14 = bVar10 & 0x1c;
    if ((bVar10 & 0x1c) != 0) {
      if (DAT_3fccced2 == '\x02') goto LAB_4203c0b1;
      goto LAB_4203c0bc;
    }
    if ((bVar10 & 0x1f) == 0) {
      if (bVar1 == 9) goto LAB_4203c1a7;
      goto LAB_4203c004;
    }
    if (bVar7 == 1) goto LAB_4203c004;
LAB_4203c0cf:
    iVar5 = 0;
    if ((cVar2 == '\0' && (bVar1 & 0xfd) == 1) && (bVar7 == 2)) {
      bVar10 = param_1[0xd];
      uVar8 = bVar10 & 0xf;
      if ((bVar10 & 0xf) != 0) {
        if (((uVar8 < 7) && ((&PTR_DAT_3fcb13c8)[uVar8] != (undefined *)0x0)) && (0 < DAT_3fcc98e0))
        {
          do {
            pbVar12 = &DAT_3fcc98c8 + iVar5;
            iVar5 = iVar5 + 1;
            if (*pbVar12 == uVar8) goto LAB_4203c004;
          } while ((iVar5 < DAT_3fcc98e0) && (iVar5 != 6));
        }
        if ((char)bVar10 < '\0') {
          memw();
          uVar8 = *(uint *)((uVar8 + 0x3004048) * 0x20);
        }
        else {
          memw();
          uVar8 = *(uint *)((uVar8 + 0x3004058) * 0x20);
        }
        if ((uVar8 & 0x8000) != 0) {
          FUN_4202f8a0(3,(uint)bVar10,1,bVar14);
          goto LAB_4203c2b9;
        }
      }
    }
  }
  else {
    bVar14 = bVar10 & 0x1c;
    if ((bVar10 & 0x1c) != 0) {
      if (DAT_3fccced2 == '\x02') {
LAB_4203c0b1:
        if (DAT_3fccced3 == '\x01') {
          bVar7 = bVar10 & 3;
        }
LAB_4203c0bc:
        bVar14 = bVar1 == 3;
        if (bVar7 == 0) {
          if (bVar1 == 9) {
LAB_4203c1a7:
            FUN_4202f8a0(0,0,1,cVar2);
            goto LAB_4203c1c4;
          }
          goto LAB_4203c109;
        }
        goto LAB_4203c0cc;
      }
      bVar14 = bVar1 == 3;
      if ((bVar10 & 0x1f) != 0) goto LAB_4203c0cc;
LAB_4203c109:
      if (((bVar1 & 0xfd) != 1) || (cVar2 != '\x01')) goto LAB_4203c004;
      FUN_4202f8a0(2,0,1,bVar14);
LAB_4203c2b9:
      uVar15 = FUN_4037709c();
      uVar4 = 1;
      DAT_3fcc3fa2 = 0;
      goto LAB_4203c2d0;
    }
    if (bVar1 == 3) {
      bVar14 = 1;
    }
    if ((bVar10 & 0x1f) == 0) goto LAB_4203c109;
LAB_4203c0cc:
    if (bVar7 != 1) goto LAB_4203c0cf;
    if (bVar1 == 0xb) {
      cVar3 = param_1[0xd];
      iVar5 = FUN_4037e774(cVar3);
      if (iVar5 != 0) {
        FUN_4202f8a0(1,cVar3,1,cVar2);
        goto LAB_4203c1ce;
      }
    }
  }
LAB_4203c004:
  uVar15 = CONCAT44(DAT_3fcc3fac,DAT_3fcc3fa8);
  uVar4 = 0;
LAB_4203c2d0:
  DAT_3fcc3fac = (undefined4)((ulonglong)uVar15 >> 0x20);
  DAT_3fcc3fa8 = (undefined4)uVar15;
  return uVar4;
}
