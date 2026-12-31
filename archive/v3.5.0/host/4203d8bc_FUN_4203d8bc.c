/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d8bc FUN_4203d8bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203d8bc(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  size_t __n;
  int *piVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined8 uVar14;
  char *pcStack_34;
  undefined1 uStack_25;
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  uVar13 = 0;
  DAT_3fcb2904 = FUN_4038862c();
LAB_4203d8e2:
  do {
    while (pcVar12 = DAT_3fcb2a9c, cVar7 = DAT_3fcb28d8, iVar11 = DAT_3fcb28d4, iVar9 = DAT_3fcb28d0
          , memw(), DAT_3fcb28d8 != '\0') {
      memw();
      DAT_3fcb2a94 = 1;
      memw();
      DAT_3fcb28d8 = '\0';
      memw();
      if (DAT_3fcb28dc == '\x01') {
        DAT_3fcb28dc = '\x02';
        if ((DAT_3fcb28de == '\0') || (DAT_3fcb28dd == '\0')) {
          if ((DAT_3fcb2a9c != (char *)0x0) && (*DAT_3fcb2a9c != '\0')) goto LAB_4203d964;
        }
        else if ((DAT_3fcb2a9c != (char *)0x0) && (*DAT_3fcb2a9c != '\0')) {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4038428c(0x43,0,0);
LAB_4203d964:
          uVar8 = *(undefined1 *)(*(int *)(pcVar12 + 0x54) + 4);
          uVar13 = uVar13 & 0xffffcfff;
          uVar2 = FUN_4202c14c(uVar8);
          if ((uVar2 & 0x40) == 0) {
            uVar13 = uVar13 & 0xffffcfff;
            FUN_4202c0a8(uVar8,1);
          }
          uVar13 = uVar13 & 0xffffcfff;
          uVar14 = FUN_40377140();
          uVar2 = iVar9 + 30000;
          iVar11 = ((iVar11 + (uint)(uVar2 < 30000)) - (int)((ulonglong)uVar14 >> 0x20)) -
                   (uint)(uVar2 < (uint)uVar14);
          iVar9 = uVar2 - (uint)uVar14;
          if ((0 < iVar11) || ((iVar11 == 0 && (iVar9 != 0)))) {
            uVar13 = uVar13 & 0xffffcfff;
            iVar9 = __divdi3(iVar9,iVar11,1000,0);
            uVar13 = uVar13 & 0xffffcfff;
            FUN_403879c0((uint)(iVar9 * 1000) / 1000 + 1);
          }
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4202c0a8(uVar8,0);
          uVar13 = uVar13 & 0xffffcfff;
          FUN_403879c0(0xb);
          if (((DAT_3fcb28de == '\0') && (DAT_3fcb28dd != '\0')) && (*pcVar12 != '\0')) {
            DAT_3fcb28dc = '\x01';
            memw();
            DAT_3fcb28d9 = '\x01';
          }
          memw();
          if (DAT_3fcb28d9 != '\0') {
            uVar13 = uVar13 & 0xffffcfff;
            iVar9 = FUN_4202c044(uVar8);
            if (iVar9 == 0) {
              uVar13 = uVar13 & 0xffffcfff;
              FUN_403879c0(0x15);
              memw();
              if ((DAT_3fcb28d9 != '\0') && (*pcVar12 != '\0')) {
                uVar13 = uVar13 & 0xffffcfff;
                FUN_4202c16c(uVar8,1);
              }
              goto LAB_4203dbba;
            }
          }
          memw();
          DAT_3fcb28d9 = '\0';
          DAT_3fcb28dc = '\0';
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4203c0b8(pcVar12,DAT_3fcb28e0 ^ 1);
          goto LAB_4203dbba;
        }
        DAT_3fcb28dc = '\0';
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4203c0b8(DAT_3fcb2a9c,DAT_3fcb28e0 ^ 1);
      }
LAB_4203dbba:
      memw();
      DAT_3fcb2a94 = '\0';
    }
    uVar13 = uVar13 & 0xffffcfff;
    iVar9 = FUN_40386654(DAT_3fcb2aa0,&DAT_3fcb2734,0);
    if (iVar9 != 1) {
      memw();
      memw();
      if (DAT_3fcb2908 == DAT_3fcb290c) {
        uVar13 = uVar13 & 0xffffcfff;
        FUN_40386b38(&DAT_3fca50b8,0xffffffff);
        if (DAT_3fcb28ec == 0) {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_40386c40(&DAT_3fca50b8);
        }
        else {
          if ((DAT_3fcb28e8 == DAT_3fcb28e4) && (DAT_3fcb2910 == '\0')) {
            uVar5 = DAT_3fcb28ec - 1;
            DAT_3fcb28ec = 0;
            uVar13 = uVar13 & 0xffffcfff;
            FUN_40386c40(&DAT_3fca50b8);
            memw();
            DAT_3fcb2a94 = 1;
            memw();
            if (DAT_3fcb2900 != '\0') {
              uVar13 = uVar13 & 0xffffcfff;
              iVar9 = FUN_42031d64(0,0x14);
              if (iVar9 != 0) {
                memw();
                if (((((uVar5 & 0xff) < (ushort)DAT_3fcb80b4) && (memw(), DAT_3fcbadd2 == '\0')) &&
                    (memw(), DAT_3fcb28fa == '\0')) && (DAT_3fcb28dc == '\0')) {
                  uVar13 = uVar13 & 0xffffcfff;
                  FUN_4203c32c(uVar5 & 0xff,DAT_3fcb290c,1,0);
                }
                uVar13 = uVar13 & 0xffffcfff;
                FUN_42031ea4();
                goto LAB_4203dbba;
              }
            }
            memw();
            if (((DAT_3fcb2900 == '\0') && (memw(), (uVar5 & 0xff) < (ushort)DAT_3fcb80b4)) &&
               ((memw(), DAT_3fcbadd2 == '\0' &&
                ((memw(), DAT_3fcb28fa == '\0' && (DAT_3fcb28dc == '\0')))))) {
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4203c32c(uVar5 & 0xff,DAT_3fcb290c,1,0);
            }
            goto LAB_4203dbba;
          }
          DAT_3fcb28ec = 0;
          uVar13 = uVar13 & 0xffffcfff;
          FUN_40386c40(&DAT_3fca50b8);
        }
        memw();
        DAT_3fcb2a94 = 1;
        memw();
        pcVar12 = (char *)0x0;
        if (DAT_3fcbadc4 == '\0') {
          memw();
          pcVar12 = DAT_3fcb2a9c;
        }
        uVar13 = uVar13 & 0xffffcfff;
        uVar2 = FUN_42016760(pcVar12);
        memw();
        DAT_3fcb2a94 = '\0';
        if (uVar2 != 0xffffffff) {
          iVar9 = (uVar2 < 60000) * uVar2 + (uint)(uVar2 >= 60000) * 60000;
          uVar2 = (uint)(iVar9 == 0) + (uint)(iVar9 != 0) * iVar9;
        }
        uVar13 = uVar13 & 0xffffcfff;
        FUN_40388938(0,1,uVar2);
      }
      else {
        memw();
        DAT_3fcb2a94 = 1;
        memw();
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4203c740(DAT_3fcb2908 + 1);
        memw();
        DAT_3fcb2a94 = cVar7;
      }
      goto LAB_4203d8e2;
    }
    memw();
    DAT_3fcb2a94 = 1;
    memw();
    if (DAT_3fcb2908 < DAT_3fcb2740) {
      uVar13 = uVar13 & 0xffffcfff;
      FUN_4203c740();
    }
    cVar7 = DAT_3fcbadc4;
    pcVar12 = DAT_3fcb2a9c;
    memw();
    if (DAT_3fcbadc4 == '\0') {
      memw();
      if (DAT_3fcb2a9c == (char *)0x0) {
        memw();
        DAT_3fcb2a94 = '\0';
LAB_4203dd61:
        uVar8 = 0xff;
LAB_4203dedf:
        pcVar12 = &DAT_3fcb88e8;
        piVar6 = &DAT_3fcb8d74;
        uVar2 = 0;
        iVar9 = 5;
        while( true ) {
          iVar11 = *piVar6;
          piVar6 = piVar6 + 3;
          uVar4 = 1;
          if (((iVar11 != 0) && (memw(), *(char *)(iVar11 + 0x2b) != '\0')) &&
             (*(char *)(iVar11 + 0x1c) == DAT_3fcb2739)) {
            memw();
            if (((&DAT_3fcb88dc)[uVar2] != 0) &&
               ((DAT_3fcb2737 == '\0' || (*pcVar12 == DAT_3fcb2737)))) {
              memw();
              uVar3 = (uint)(ushort)(&DAT_3fcb88dc)[uVar2];
              __n = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
              uVar13 = uVar13 & 0xffffcfff;
              memcpy(&DAT_3fca7cfc,&DAT_3fcb88e8 + (uVar2 & 0xffff) * 0x40,__n);
              DAT_3fcb2538 = 0;
              if (uVar3 == 0) goto LAB_4203df87;
              goto LAB_4203df74;
            }
          }
          uVar2 = uVar2 + 1;
          pcVar12 = pcVar12 + 0x40;
          if (iVar9 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
          iVar9 = iVar9 + -1;
        }
        DAT_3fcb2538 = uVar8;
      }
      else {
        if (*DAT_3fcb2a9c == '\0') {
          memw();
          DAT_3fcb2a94 = '\0';
          goto LAB_4203dd61;
        }
        uVar13 = uVar13 & 0xffffcfff;
        iVar9 = FUN_42031d64(0,600);
        cVar1 = *pcVar12;
        if (iVar9 == 0) {
          if (cVar1 == '\0') goto LAB_4203dd85;
          cVar7 = '\0';
LAB_4203ddb4:
          pcStack_34 = pcVar12 + 0x60;
          DAT_3fca7cf4 = 0x1000680;
          DAT_3fca7cf8 = 0x120000;
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4202c774(*(undefined4 *)(pcVar12 + 0xa4));
          *(undefined4 **)(pcVar12 + 0x78) = &DAT_3fca7cf4;
          *(undefined1 **)(pcVar12 + 0x7c) = &DAT_3fca7cfc;
          pcVar12[0x9c] = '\0';
          pcVar12[0x9d] = '\0';
          pcVar12[0x9e] = '\0';
          pcVar12[0x9f] = '\0';
          pcVar12[0xa0] = '\0';
          pcVar12[0xa1] = '\0';
          pcVar12[0xa2] = '\0';
          pcVar12[0xa3] = '\0';
          pcVar12[0x80] = '\x12';
          pcVar12[0x81] = '\0';
          pcVar12[0x82] = '\0';
          pcVar12[0x83] = '\0';
          *(char **)(pcVar12 + 0x6c) = pcVar12 + 0x58;
          pcVar12[0x8c] = '2';
          pcVar12[0x8d] = '\0';
          pcVar12[0x8e] = '\0';
          pcVar12[0x8f] = '\0';
          *(char **)(pcVar12 + 0x68) = pcVar12;
          uVar13 = uVar13 & 0xffffcfff;
          uVar2 = FUN_40383e3c(pcStack_34);
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4202c78c(*(undefined4 *)(pcVar12 + 0xa4));
          if (cVar7 != '\0') {
            uVar13 = uVar13 & 0xffffcfff;
            FUN_42031ea4();
          }
          memw();
          DAT_3fcb2a94 = '\0';
          if ((uVar2 & 0xfffffffb) != 0xfffffff2) {
LAB_4203de19:
            DAT_3fcb2a94 = '\0';
            uVar8 = 0xfe;
            goto LAB_4203dedf;
          }
          uStack_25 = 0xfc;
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4038428c(0x17,DAT_3fcb2734,&uStack_25,1);
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4203b08c("EP0 stopped answering after a capture request; re-enumerating the device");
          if ((((DAT_3fcbaddc != 0) && (memw(), DAT_3fcbadc4 == '\0')) &&
              (memw(), DAT_3fcbade8 == '\0')) && (memw(), DAT_3fcbadd2 == '\0')) {
            memw();
            DAT_3fcbade9 = DAT_3fcb80b3;
            uVar13 = uVar13 & 0xffffcfff;
            uVar14 = FUN_40377140();
            uVar13 = uVar13 & 0xffffcfff;
            DAT_3fcbade0 = __divdi3((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),1000,0);
            memw();
            DAT_3fcbade6 = DAT_3fcbadd8;
            DAT_3fcbade4 = DAT_3fcbadd6;
            uVar13 = uVar13 & 0xffffcfff;
            FUN_40386324(DAT_3fcbaddc,0,0,0);
          }
          goto LAB_4203d8e2;
        }
        if (cVar1 == '\0') {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_42031ea4();
LAB_4203dd85:
          memw();
          DAT_3fcb2a94 = cVar1;
          goto LAB_4203dd61;
        }
        memw();
        if (DAT_3fcb2900 != '\0') {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_42031ea4();
          memw();
          DAT_3fcb2a94 = cVar7;
          goto LAB_4203dd61;
        }
        memw();
        DAT_3fcb28fe = 1;
        uVar13 = uVar13 & 0xffffcfff;
        memcpy(&DAT_3fca7cf4,&DAT_3fcb2735,8);
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4202c774(*(undefined4 *)(pcVar12 + 0xa4));
        *(undefined4 **)(pcVar12 + 0x78) = &DAT_3fca7cf4;
        uVar2 = DAT_3fca7cf8 >> 0x10;
        *(undefined1 **)(pcVar12 + 0x7c) = &DAT_3fca7cfc;
        *(uint *)(pcVar12 + 0x80) = uVar2;
        pcVar12[0x8c] = -0xc;
        pcVar12[0x8d] = '\x01';
        pcVar12[0x8e] = '\0';
        pcVar12[0x8f] = '\0';
        pcVar12[0x9c] = '\0';
        pcVar12[0x9d] = '\0';
        pcVar12[0x9e] = '\0';
        pcVar12[0x9f] = '\0';
        pcVar12[0xa0] = '\0';
        pcVar12[0xa1] = '\0';
        pcVar12[0xa2] = '\0';
        pcVar12[0xa3] = '\0';
        *(char **)(pcVar12 + 0x68) = pcVar12;
        *(char **)(pcVar12 + 0x6c) = pcVar12 + 0x58;
        uVar13 = uVar13 & 0xffffcfff;
        iVar9 = FUN_40383e3c(pcVar12 + 0x60);
        if (iVar9 == 0) {
          iVar9 = *(int *)(pcVar12 + 0x88);
        }
        uVar10 = *(undefined4 *)(pcVar12 + 0xa4);
        if (iVar9 < 0) {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4202c78c(uVar10);
          if (iVar9 != -8) {
            cVar7 = *pcVar12;
            if (cVar7 != '\0') goto LAB_4203ddb4;
            uVar13 = uVar13 & 0xffffcfff;
            FUN_42031ea4();
            memw();
            goto LAB_4203de19;
          }
          uVar13 = uVar13 & 0xffffcfff;
          FUN_42031ea4();
          memw();
          DAT_3fcb2a94 = '\0';
          uVar8 = 0xfd;
          goto LAB_4203dedf;
        }
        if (iVar9 < 9) {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4202c78c(uVar10);
          uVar13 = uVar13 & 0xffffcfff;
          FUN_42031ea4();
          memw();
LAB_4203dedd:
          DAT_3fcb2a94 = '\0';
          uVar8 = 0;
          goto LAB_4203dedf;
        }
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4202c78c(uVar10);
        uVar13 = uVar13 & 0xffffcfff;
        FUN_42031ea4();
        uVar2 = iVar9 - 8U & 0xffff;
        memw();
        DAT_3fcb2a94 = '\0';
        if (uVar2 == 0) goto LAB_4203dedd;
        __n = (uVar2 < 0x1f8) * uVar2 + (uint)(uVar2 >= 0x1f8) * 0x1f8;
LAB_4203df74:
        DAT_3fcb2538 = 0;
        uVar13 = uVar13 & 0xffffcfff;
        memcpy(&DAT_3fcb2539,&DAT_3fca7cfc,__n);
        uVar4 = __n + 1 & 0xffff;
      }
LAB_4203df87:
      uVar13 = uVar13 & 0xffffcfff;
      FUN_4038428c(0x17,DAT_3fcb2734,&DAT_3fcb2538,uVar4);
      goto LAB_4203d8e2;
    }
    memw();
    DAT_3fcb2a94 = '\0';
    uStack_25 = 0xff;
    uVar13 = uVar13 & 0xffffcfff;
    FUN_4038428c(0x17,DAT_3fcb2734,&uStack_25,1);
  } while( true );
}
