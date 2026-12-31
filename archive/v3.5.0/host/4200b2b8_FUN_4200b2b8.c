/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b2b8 FUN_4200b2b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200b2b8(int param_1)

{
  bool bVar1;
  char *pcVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  ushort uVar11;
  byte bVar12;
  char cVar13;
  ushort uVar14;
  uint uVar15;
  ushort uVar16;
  char *pcStack_48;
  ushort uStack_2e;
  char *pcStack_2c;
  ushort local_28;
  ushort uStack_26;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  (**(code **)(param_1 + 0x348))(*(undefined1 *)(param_1 + 4),0,0,0xff,0xc);
  FUN_4202b798(param_1);
  while( true ) {
    do {
      while( true ) {
        do {
          iVar4 = FUN_4202c844(*(undefined4 *)(param_1 + 0x340),&pcStack_2c,0xffffffff);
          pcVar2 = pcStack_2c;
        } while (iVar4 < 0);
        if (pcStack_2c == (char *)0x0) {
          pcStack_2c = (char *)(param_1 + 0x10);
          iVar4 = 0x20;
          bVar12 = 0;
          if (*(char *)(param_1 + 0x15) != '\0') {
            do {
              FUN_4200a8b4(pcStack_2c + iVar4);
              bVar12 = bVar12 + 1;
              iVar4 = iVar4 + 0xa8;
            } while (bVar12 < (byte)pcStack_2c[5]);
          }
          FUN_4202be04(param_1);
          FUN_4202c7bc(*(undefined4 *)(param_1 + 0x340));
          FUN_4202c6e8(*(undefined4 *)(param_1 + 0x344));
          FUN_4202c644(0);
          memw();
          memw();
          if (iStack_24 != DAT_3fcb12a0) {
            FUN_403754e0();
          }
          return;
        }
        if (pcStack_2c != (char *)0x1) break;
        FUN_4200aaf4(param_1);
      }
    } while (*pcStack_2c == '\0');
    uVar5 = FUN_403840cc();
    memcpy(&uStack_2e,*(void **)(pcVar2 + 0x310),2);
    FUN_403840e0(uVar5);
    uVar15 = (uint)(byte)pcVar2[5];
    pcStack_48 = pcVar2 + 0x20;
    if (uVar15 != 0) break;
LAB_4200b346:
    if ((pcVar2[1] == '\0') && (*pcVar2 != '\0')) {
      FUN_4202c8d4(*(undefined4 *)(pcVar2 + 0x314));
    }
  }
  uVar6 = 1;
LAB_4200b350:
  uVar10 = uVar6 & 0xff;
  if (((uint)uStack_2e & 1 << ((byte)uVar6 & 0x1f)) != 0) {
    uStack_2e = (ushort)(1 << 0x20 - (0x20 - (uVar6 & 0x1f))) & uStack_2e ^ uStack_2e;
    iVar4 = FUN_4200b0c8(pcVar2,uVar6,&local_28);
    uVar3 = local_28;
    if (-1 < iVar4) {
      uVar16 = 1;
      cVar8 = '\x10';
      uVar11 = uStack_26 & 1;
      uVar14 = uStack_26;
      if (uStack_26 != 0) {
        while( true ) {
          do {
            while (uVar11 == 0) {
              uVar16 = uVar16 * 2;
              cVar8 = cVar8 + '\x01';
              uVar11 = uVar16 & uVar14;
            }
            iVar4 = FUN_4200b23c(pcVar2,uVar6,cVar8);
          } while (iVar4 < 0);
          uVar14 = uVar16 & uVar14 ^ uVar14;
          if (uVar14 == 0) break;
          uVar16 = uVar16 * 2;
          cVar8 = cVar8 + '\x01';
          uVar11 = uVar14 & uVar16;
        }
        if ((uStack_26 & 1) != 0) {
          FUN_4200a8b4(pcStack_48);
          uVar16 = uVar3 & 1;
          if ((uVar3 & 1) != 0) {
            iVar4 = 0x3c;
            uVar3 = 0;
            uVar14 = 0;
            do {
              iVar7 = FUN_4200b0c8(pcVar2,uVar6,&local_28);
              if (iVar7 < 0) {
                if (iVar4 == 1) goto LAB_4200b46a;
              }
              else {
                uVar16 = local_28 & 1;
                if ((uStack_26 & 1) == 0) {
                  if (uVar3 != uVar16) goto LAB_4200b419;
                  uVar14 = uVar14 + 0x19;
                  if (99 < uVar14) goto LAB_4200b47d;
                }
                else {
                  FUN_4200b23c(pcVar2,uVar6,0x10);
LAB_4200b419:
                  uVar14 = 0;
                }
                FUN_4202c904(0x19);
                uVar3 = uVar16;
                if (iVar4 == 1) goto LAB_4200b346;
              }
              iVar4 = iVar4 + -1;
            } while( true );
          }
        }
      }
    }
    goto LAB_4200b5fb;
  }
  goto LAB_4200b5fe;
LAB_4200b46a:
  if (uVar14 < 100) goto LAB_4200b346;
LAB_4200b47d:
  if (uVar16 == 0) {
LAB_4200b5f5:
    FUN_4200a8b4(pcStack_48);
  }
  else {
    cVar8 = '\x04';
    while( true ) {
      (**(code **)(*(int *)(pcVar2 + 0x2c4) + 0x348))
                (*(undefined1 *)(*(int *)(pcVar2 + 0x2c4) + 4),pcVar2[2],uVar6,0xff,3);
      iVar4 = FUN_4200b190(pcVar2,uVar6,4);
      if (iVar4 < 0) break;
      if (pcVar2[1] == '\0') {
        iVar4 = 0x50;
        do {
          FUN_4202c904(10);
          iVar7 = FUN_4200b0c8(pcVar2,uVar6,&local_28);
          if ((iVar7 < 0) || ((local_28 & 0x10) == 0)) break;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_4202c904(0x32);
      iVar4 = FUN_4200b0c8(pcVar2,uVar6,&local_28);
      uVar3 = local_28;
      if (iVar4 < 0) break;
      if ((local_28 & 0x12) != 2) goto LAB_4200b5f5;
      if (((uStack_26 & 0x10) != 0) && (iVar4 = FUN_4200b23c(pcVar2,uVar6,0x14), iVar4 < 0)) break;
      if ((uVar3 & 0x100) == 0) {
        if ((uVar3 & 0x200) == 0) break;
        cVar9 = '\x05';
      }
      else {
        cVar9 = '\x03';
        if ((uVar3 & 0x400) == 0) {
          cVar9 = ((uVar3 & 0x200) == 0) + '\x01';
        }
      }
      FUN_4200a8b4(pcStack_48);
      memset(pcStack_48,0,0xa8);
      iVar4 = *(int *)(pcVar2 + 0x2c0);
      *(char **)(pcStack_48 + 0x4c) = pcVar2;
      cVar13 = '\x01';
      if (iVar4 != 0) {
        cVar13 = *(char *)(iVar4 + 4) + '\x01';
      }
      pcStack_48[4] = cVar13;
      pcStack_48[1] = (byte)uVar6;
      pcStack_48[3] = cVar9;
      uVar5 = *(undefined4 *)(pcVar2 + 0x2c4);
      *pcStack_48 = '\x01';
      *(undefined4 *)(pcStack_48 + 0x54) = uVar5;
      iVar4 = FUN_4202c754();
      *(int *)(pcStack_48 + 0xa4) = iVar4;
      if (iVar4 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar4 = FUN_4200ac60(pcStack_48);
      if (-1 < iVar4) break;
      FUN_4200a8b4(pcStack_48);
      cVar8 = cVar8 + -1;
      if ((cVar8 == '\0') ||
         ((((4 < iVar4 + 0xcU && (iVar4 != -0xe)) ||
           (iVar4 = FUN_4200b0c8(pcVar2,uVar6,&local_28), iVar4 < 0)) ||
          (((local_28 & 1) == 0 || ((uStack_26 & 1) != 0)))))) break;
    }
  }
LAB_4200b5fb:
  uVar15 = (uint)(byte)pcVar2[5];
LAB_4200b5fe:
  bVar1 = uVar6 == 4;
  uVar6 = uVar6 + 1;
  pcStack_48 = pcStack_48 + 0xa8;
  if (uVar15 <= uVar10 || bVar1) goto LAB_4200b346;
  goto LAB_4200b350;
}
