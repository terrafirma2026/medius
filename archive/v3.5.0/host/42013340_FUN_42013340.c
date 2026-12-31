/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013340 FUN_42013340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42013340(char *param_1,void *param_2,short param_3,ushort param_4,undefined2 param_5,
                short param_6,short param_7,void *param_8)

{
  byte bVar1;
  ushort *puVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  ushort uVar9;
  uint *puVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  int iStack_8c;
  code *pcStack_68;
  int local_64 [6];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  uint local_3c [4];
  int iStack_2c;
  short sStack_28;
  char cStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar19 = 0;
  memset(param_8,0,0x28);
  if (((param_1 != (char *)0x0) && (iVar5 = *(int *)(param_1 + 0x54), iVar5 != 0)) &&
     (*param_1 != '\0')) {
    if ((param_6 == 0 && param_7 == 0) || (DAT_3fcc29ec != 0)) {
LAB_420133f1:
      bVar1 = param_1[0xe];
      DAT_3fcc29fc = *(undefined1 *)(iVar5 + 4);
      DAT_3fcc29fe = 8;
      if (bVar1 != 0) {
        DAT_3fcc29fe = (ushort)(bVar1 < 0x40) * (ushort)bVar1 + (ushort)(bVar1 >= 0x40) * 0x40;
      }
      uVar19 = uVar19 & 0xffffcfff;
      DAT_3fcc2a08 = param_1;
      DAT_3fcc29d4 = ets_get_cpu_frequency();
      cVar12 = param_1[3];
      iVar5 = 5;
      puVar10 = local_3c;
      while( true ) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
        if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
        iVar5 = iVar5 + -1;
      }
      memw();
      uVar11 = USB_HFIR_REG;
      iVar5 = 10;
      cStack_26 = cVar12 == '\x01';
      if (!(bool)cStack_26) {
        iVar5 = 0;
      }
      iStack_2c = (uVar11 & 0xffff) + 1;
      sStack_28 = DAT_3fcc29fe;
      uVar19 = uVar19 & 0xffffcfff;
      local_3c[3] = DAT_3fcc29d4;
      memcpy(local_3c,&DAT_3c0562ac + iVar5,10);
      uVar19 = uVar19 & 0xffffcfff;
      DAT_3fcc2a04 = FUN_40383aa0(DAT_3fcc29fc,FUN_4037a038,0);
      if (-1 < DAT_3fcc2a04) {
        memw();
        DAT_3fcc29ea = 0;
        memw();
        memw();
        DAT_3fcc29f8 = param_7;
        DAT_3fcc2a00 = 0xffffffff;
        DAT_3fcc29eb = param_6 != 0 || param_7 != 0;
        memw();
        uVar19 = uVar19 & 0xffffcfff;
        DAT_3fcc29fa = param_6;
        uVar20 = FUN_42033024();
        *(undefined8 *)((int)param_8 + 0x20) = uVar20;
        uVar19 = uVar19 & 0xffffcfff;
        uVar20 = FUN_40377140();
        *(undefined8 *)((int)param_8 + 0x18) = uVar20;
        uVar19 = uVar19 & 0xffffcfff;
        iStack_8c = FUN_4200e874(0,0,param_2);
        if (iStack_8c == 1) {
          memw();
          memw();
          DAT_3fcc29ea = 0;
          if (DAT_3fcc29b8 != '\0') {
            iStack_8c = 3;
          }
          if (DAT_3fcc29ec == 0) {
            memw();
            DAT_3fcc29eb = 0;
            memw();
            DAT_3fcc29f8 = 0;
            memw();
            DAT_3fcc29fa = 0;
            FUN_4202b6fc(DAT_3fcc29fc,DAT_3fcc2a04);
            DAT_3fcc2a04 = -1;
            goto LAB_420139a0;
          }
LAB_42013510:
          DAT_3fcc29ea = 0;
          uVar19 = uVar19 & 0xffffcfff;
          FUN_4202dfd0(DAT_3fcc29ec,0);
        }
        else {
          memw();
          DAT_3fcc29ea = 0;
          if (DAT_3fcc29ec != 0) goto LAB_42013510;
        }
        memw();
        DAT_3fcc29eb = 0;
        memw();
        DAT_3fcc29f8 = 0;
        memw();
        DAT_3fcc29fa = 0;
        uVar19 = uVar19 & 0xffffcfff;
        FUN_4202b6fc(DAT_3fcc29fc,DAT_3fcc2a04);
        DAT_3fcc2a04 = -1;
        if (iStack_8c != 0) goto LAB_420139a0;
        memw();
        if (DAT_3fcc2a0d < 2) {
LAB_42013965:
          iStack_8c = 1;
          goto LAB_420139a0;
        }
        if (param_6 == 0 && param_7 == 0) {
          memw();
          uVar11 = (uint)DAT_3fcc2a0d;
          if (1 < uVar11) {
            if ((&DAT_3fcad654)[uVar11 * 0xc] == -8) {
              piVar6 = &DAT_3fcad658;
              uVar13 = 1000;
              if (cStack_26 == '\0') {
                uVar13 = 300;
              }
              uVar9 = DAT_3fcad662;
              do {
                puVar2 = (ushort *)((int)piVar6 + 0x16);
                if ((uVar9 < *puVar2) && ((uint)(piVar6[3] - *piVar6) / local_3c[3] < uVar13))
                goto LAB_4201396c;
                piVar6 = piVar6 + 3;
                uVar9 = *puVar2;
              } while (&DAT_3fcad664 + (uVar11 - 2 & 0xff) * 3 != piVar6);
            }
            else {
              uVar19 = uVar19 & 0xffffcfff;
              iVar5 = FUN_4200f42c(uVar11,local_3c);
              if (iVar5 != 0) goto LAB_4201396c;
            }
          }
          uStack_44 = (uint)(ushort)(param_4 & 0xff | param_3 << 8);
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_40 = 0;
          uVar19 = uVar19 & 0xffffcfff;
          uStack_3e = param_5;
          memcpy(&uStack_4c,param_2,8);
          memw();
          if (DAT_3fcc2a0d != 0) {
            puVar15 = &DAT_3fcad658;
            uVar11 = 1;
            pbVar17 = &DAT_3fcacc58;
            do {
              if (*(short *)(&DAT_3fcad660 + (uVar11 - 1) * 0xc) == 0x200) {
                uVar13 = (uint)*(ushort *)(puVar15 + 1);
                if (uVar13 < 0x41) {
                  if (uVar13 == 0) {
                    sVar3 = 0;
                    uVar13 = 0;
                    uVar16 = 0;
                  }
                  else {
                    sVar3 = 0;
                    uVar7 = 0xffff;
                    uVar16 = 0;
                    pbVar4 = pbVar17;
                    do {
                      uVar14 = (uint)*pbVar4;
                      uVar18 = 8;
                      uVar7 = uVar14 ^ uVar7;
                      iVar5 = 7;
                      while( true ) {
                        uVar7 = (-(uVar7 & 1) & 0xffffa001 ^ uVar7 >> 1) & 0xffff;
                        uVar18 = uVar18 - 1;
                        if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                        iVar5 = iVar5 + -1;
                      }
                      iVar5 = 7;
                      while( true ) {
                        if ((uVar14 & 1) == 0) {
                          uVar16 = uVar18;
                        }
                        else {
                          uVar16 = uVar16 + 1;
                          if (uVar16 == 6) {
                            sVar3 = sVar3 + 1;
                            uVar16 = uVar18;
                          }
                        }
                        uVar14 = uVar14 >> 1;
                        if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                        iVar5 = iVar5 + -1;
                      }
                      pbVar4 = pbVar4 + 1;
                    } while (pbVar4 != pbVar17 + uVar13);
                    uVar13 = (uVar7 ^ 0xffffffff) & 0xffff;
                  }
                  iVar5 = 0xf;
                  while( true ) {
                    uVar7 = uVar13 & 1;
                    if (((uVar13 & 1) != 0) && (uVar7 = uVar16 + 1, uVar7 == 6)) {
                      sVar3 = sVar3 + 1;
                      uVar7 = 0;
                    }
                    uVar13 = uVar13 >> 1;
                    if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                    iVar5 = iVar5 + -1;
                    uVar16 = uVar7;
                  }
                  *(ushort *)((int)puVar15 + 6) = (*(ushort *)(puVar15 + 1) + 3) * 8 + sVar3;
                }
              }
              memw();
              uVar13 = uVar11 & 0xff;
              bVar8 = uVar11 != 0x28;
              uVar11 = uVar11 + 1;
              puVar15 = puVar15 + 3;
              pbVar17 = pbVar17 + 0x40;
            } while (uVar13 < DAT_3fcc2a0d && bVar8);
          }
          memw();
          iVar5 = FUN_4200f640(&uStack_4c,DAT_3fcc2a0d,local_3c,0,0,param_8);
          uVar19 = DAT_3fcc29d4;
          if (iVar5 == 0) goto LAB_42013965;
          memw();
          if (DAT_3fcc2a0d < 2) {
            bVar8 = false;
            uVar11 = 0;
            uVar13 = 0;
LAB_420137a9:
            memw();
            uVar16 = DAT_3fcc2a0d - 1 & 0xff;
          }
          else {
            uVar13 = 0;
            iVar5 = 1;
            puVar15 = &DAT_3fcad658;
            uVar7 = 1;
            uVar11 = 0;
            uVar16 = 0;
            do {
              if (*(short *)(&DAT_3fcad660 + iVar5 * 0xc) == 0x200) {
                uVar11 = uVar7;
                if (uVar16 == 0) {
                  uVar16 = uVar7;
                }
              }
              else if ((byte)(*(char *)((int)puVar15 + 0x15) - 4U) < 2) {
                if (*(char *)(puVar15 + 5) == '\0') {
                  uVar13 = uVar7;
                }
              }
              memw();
              uVar7 = uVar7 + 1 & 0xff;
              iVar5 = iVar5 + 1;
              puVar15 = puVar15 + 3;
            } while ((uVar7 < DAT_3fcc2a0d) && (uVar7 != 0x28));
            bVar8 = uVar11 != 0 && uVar11 < uVar13;
            if (uVar16 == 0) goto LAB_420137a9;
          }
          uVar16 = (uint)((&DAT_3fcad658)[uVar16 * 3] - DAT_3fcad658) / DAT_3fcc29d4;
          *(ushort *)((int)param_8 + 8) =
               (ushort)(uVar16 < 0xffff) * (short)uVar16 - (ushort)(uVar16 >= 0xffff);
          if (bVar8) {
            uVar19 = (uint)((&DAT_3fcad658)[uVar13 * 3] - (&DAT_3fcad658)[uVar11 * 3]) / uVar19;
            *(ushort *)((int)param_8 + 10) =
                 (ushort)(uVar19 < 0xffff) * (short)uVar19 - (ushort)(uVar19 >= 0xffff);
          }
          goto LAB_420139a0;
        }
        memw();
        if (DAT_3fcc2a0d < 2) {
LAB_42013834:
          if ((_DAT_3fcad660 == 0x100) &&
             ((DAT_3fcad66d != '\x01' && ((DAT_3fcad66c + 8U & 0xf7) == 0)))) {
            if (param_6 != 0) {
              memw();
              cVar12 = '\x01';
              if (DAT_3fcc29d4 <= (uint)(DAT_3fcad664 - DAT_3fcc29f4)) {
                uVar19 = (uint)(DAT_3fcad664 - DAT_3fcc29f4) / DAT_3fcc29d4;
                cVar12 = (uVar19 < 0xff) * (char)uVar19 - (uVar19 >= 0xff);
              }
              memw();
              uVar19 = (uint)(DAT_3fcc29f4 - DAT_3fcad658) / DAT_3fcc29d4;
              *(char *)((int)param_8 + 0xc) = cVar12;
              *(short *)((int)param_8 + 0xe) = (short)uVar19;
            }
            uVar19 = DAT_3fcc29d4;
            memw();
            if ((((param_7 != 0) && (memw(), 2 < DAT_3fcc2a0d)) &&
                (uVar11 = DAT_3fcc2a0d - 1 & 0xff, *(short *)(&DAT_3fcad660 + uVar11 * 0xc) == 0x500
                )) && (*(short *)(&DAT_3fcad660 + (uVar11 - 1) * 0xc) == 0x200)) {
              memw();
              if (uVar11 < DAT_3fcc2a0d) {
                uVar13 = 1000;
                if (cStack_26 == '\0') {
                  uVar13 = 300;
                }
                if ((*(ushort *)(&DAT_3fcad656 + uVar11 * 0xc) < (&DAT_3fcad662)[uVar11 * 6]) &&
                   ((uint)((&DAT_3fcad658)[uVar11 * 3] - *(int *)(&DAT_3fcad64c + uVar11 * 0xc)) /
                    local_3c[3] < uVar13)) goto LAB_420139a0;
              }
              memw();
              cVar12 = '\x01';
              if (DAT_3fcc29d4 <= (uint)((&DAT_3fcad658)[uVar11 * 3] - DAT_3fcc29f0)) {
                uVar13 = (uint)((&DAT_3fcad658)[uVar11 * 3] - DAT_3fcc29f0) / DAT_3fcc29d4;
                cVar12 = (uVar13 < 0xff) * (char)uVar13 - (uVar13 >= 0xff);
              }
              *(char *)((int)param_8 + 0xd) = cVar12;
              memw();
              *(short *)((int)param_8 + 0x10) =
                   (short)((uint)(DAT_3fcc29f0 - (&DAT_3fcad658)[(uVar11 - 1) * 3]) / uVar19);
            }
            goto LAB_420139a0;
          }
        }
        else {
          uVar19 = 300;
          if (cStack_26 != '\0') {
            uVar19 = 1000;
          }
          if ((DAT_3fcad66e <= DAT_3fcad662) ||
             (uVar19 <= (uint)(DAT_3fcad664 - DAT_3fcad658) / local_3c[3])) goto LAB_42013834;
        }
LAB_4201396c:
        iStack_8c = 2;
        goto LAB_420139a0;
      }
    }
    else {
      local_64[1] = 4;
      local_64[2] = 1;
      local_64[4] = 1;
      local_64[3] = 1000000;
      local_64[5] = DAT_3fcc29ec;
      local_64[0] = DAT_3fcc29ec;
      pcStack_68 = FUN_40379f78;
      uVar19 = uVar19 & 0xffffcfff;
      iVar5 = FUN_4202db04(local_64 + 1,local_64);
      if (iVar5 == 0) {
        uVar19 = uVar19 & 0xffffcfff;
        iVar5 = FUN_4202de8c(local_64[0],&pcStack_68,0);
        if (iVar5 == 0) {
          uVar19 = uVar19 & 0xffffcfff;
          iVar5 = FUN_4202e114(local_64[0]);
          if (iVar5 == 0) {
            uVar19 = uVar19 & 0xffffcfff;
            iVar5 = FUN_4202e1d4(local_64[0]);
            if (iVar5 == 0) {
              iVar5 = *(int *)(param_1 + 0x54);
              DAT_3fcc29ec = local_64[0];
              goto LAB_420133f1;
            }
          }
        }
        FUN_4202dda0(local_64[0]);
      }
    }
  }
  iStack_8c = 3;
LAB_420139a0:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iStack_8c;
}
