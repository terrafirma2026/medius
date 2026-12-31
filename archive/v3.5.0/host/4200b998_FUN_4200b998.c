/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b998 FUN_4200b998 */

undefined4 FUN_4200b998(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *__s;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  char *pcVar14;
  byte bVar15;
  char cVar16;
  int local_54 [12];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  iVar6 = *(int *)(param_1 + 0x28);
  memw();
  memw();
  if (((iVar6 != 0) && (iVar6 == *(int *)(param_1 + 0x28))) &&
     (param_2 < *(ushort *)(param_1 + 0x2c))) {
    iVar6 = iVar6 + param_2 * 0x20;
    uVar7 = (uint)*(byte *)(iVar6 + 0x1c);
    if (uVar7 != 0) {
      uVar7 = uVar7 * 0x10 - 0x10 >> 4;
      iVar6 = *(int *)(iVar6 + 0x18);
      while (*(byte *)(iVar6 + 3) != param_3) {
        iVar6 = iVar6 + 0x10;
        if (uVar7 == 0) goto LAB_4200bade;
        uVar7 = uVar7 - 1;
      }
      uVar7 = (uint)*(byte *)(iVar6 + 4);
      if (uVar7 != 0) {
        uVar5 = uVar7 * 7;
        iVar11 = *(int *)(iVar6 + 0xc);
        cVar13 = '\0';
        do {
          uVar7 = uVar7 - 1;
          if (((param_5 != iVar11) && (param_6 != iVar11 && param_5 != iVar11)) &&
             ((byte)((*(byte *)(iVar11 + 3) & 3) - 2) < 2)) {
            cVar13 = cVar13 + '\x01';
          }
          iVar11 = iVar11 + 7;
        } while (uVar7 != 0);
        if (cVar13 != '\0') {
          uVar7 = 0;
          iVar11 = 0xb;
          while( true ) {
            uVar8 = 1 << 0x20 - (0x20 - (uVar7 & 0x1f));
            uVar2 = uVar8 & DAT_3fcbaf50;
            if ((uVar8 & DAT_3fcbaf50) == 0) break;
            uVar7 = uVar7 + 1;
            if (iVar11 == 0) {
              FUN_4203b08c("intf %u: no free relay slot (endpoints will not be relayed)",param_2);
              goto LAB_4200bade;
            }
            iVar11 = iVar11 + -1;
          }
          uVar12 = uVar7 & 0xffff;
          DAT_3fcbaf50 = uVar8 | DAT_3fcbaf50;
          __s = &DAT_3fcbaf54 + uVar12 * 0x26;
          uVar8 = 0;
          memset(__s,uVar2,0x98);
          iVar11 = uVar7 * 0x98;
          (&DAT_3fcbaf54)[uVar7 * 0x26] = param_1;
          pbVar9 = &DAT_3fcbaf59 + iVar11;
          (&DAT_3fcbaf58)[iVar11] = (char)param_2;
          (&DAT_3fcbaf59)[iVar11] = (char)uVar2;
          (&DAT_3fcbaf5b)[iVar11] = (char)param_4;
          do {
            uVar4 = (uint)*pbVar9;
            if (0xb < uVar4) {
              if (param_4 == 0) goto LAB_4200bc2c;
              goto LAB_4200bc64;
            }
            iVar11 = *(int *)(iVar6 + 0xc) + uVar2;
            if ((iVar11 != param_5) && (iVar11 != param_6 && iVar11 != param_5)) {
              cVar13 = *(char *)(iVar11 + 2);
              bVar15 = *(byte *)(iVar11 + 3) & 3;
              if ((byte)(bVar15 - 2) < 2) {
                (&DAT_3fcbaf5c)[uVar7 * 0x26 + uVar4 * 3] = iVar11;
                (&DAT_3fcbaf64)[uVar4 * 0xc + uVar7 * 0x98] = cVar13;
                if (uVar4 == 0) {
                  cVar16 = '\0';
                }
                else {
                  uVar10 = (uVar4 * 0xc - 0xc >> 2) * -0x55555554 >> 2;
                  cVar16 = '\0';
                  puVar3 = __s;
                  while( true ) {
                    if (((*(byte *)(puVar3 + 4) & 0x80) != 0) &&
                       (bVar15 == (*(byte *)(puVar3[2] + 3) & 3))) {
                      cVar16 = cVar16 + '\x01';
                    }
                    puVar3 = puVar3 + 3;
                    if (uVar10 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
                    uVar10 = uVar10 - 1;
                  }
                }
                if (cVar13 < '\0') {
                  uVar8 = uVar8 & 0xffffcfff;
                  iVar11 = FUN_420338dc(param_1,param_2,iVar11,
                                        (((int)(uVar12 * 0x98) >> 3) * 0x286bca1b & 0xffU) * 0xc +
                                        uVar4 + 0x100,cVar16);
                  cVar13 = (&DAT_3fcbaf64)[uVar4 * 0xc + uVar7 * 0x98];
                  (&DAT_3fcbaf60)[uVar7 * 0x26 + uVar4 * 3] = iVar11;
                  if ((cVar13 < '\0') && (iVar11 == 0)) {
                    uVar8 = uVar8 & 0xffffcfff;
                    FUN_4203b08c("intf %u ep 0x%02X: no stream for it (not relayed)",param_2);
                    goto LAB_4200bbe4;
                  }
                }
                else {
                  (&DAT_3fcbaf60)[uVar7 * 0x26 + uVar4 * 3] = 0;
                }
                *pbVar9 = *pbVar9 + 1;
              }
              else {
                uVar8 = uVar8 & 0xffffcfff;
                FUN_4203b08c("intf %u ep 0x%02X: xfer %u not relayed",param_2);
              }
            }
LAB_4200bbe4:
            uVar2 = uVar2 + 7;
          } while (uVar2 != uVar5);
          if (param_4 == 0) {
LAB_4200bc2c:
            iVar6 = *(int *)(param_1 + 0x28);
            memw();
            memw();
            if ((((iVar6 != 0) && (iVar6 == *(int *)(param_1 + 0x28))) &&
                (param_2 < *(ushort *)(param_1 + 0x2c))) &&
               (iVar6 = iVar6 + param_2 * 0x20, *(char *)(iVar6 + 0x1c) != '\0')) {
              *(undefined4 **)(iVar6 + 0x14) = __s;
            }
            if ((&DAT_3fcbaf59)[uVar7 * 0x98] == '\0') {
              memw();
              (&DAT_3fcbaf5a)[uVar7 * 0x98] = 1;
              FUN_42033c70(local_54);
            }
            else {
LAB_4200bc64:
              uVar5 = 0;
              puVar3 = &DAT_3fcbaf5c + uVar12 * 0x26;
              do {
                if ((*(byte *)(puVar3 + 2) & 0x80) == 0) {
                  uVar8 = uVar8 & 0xffffcfff;
                  FUN_4200d108(param_1,*puVar3);
                }
                uVar2 = (uint)(byte)(&DAT_3fcbaf59)[uVar7 * 0x98];
                uVar5 = uVar5 + 1 & 0xff;
                puVar3 = puVar3 + 3;
              } while (uVar5 < uVar2);
              memw();
              (&DAT_3fcbaf5a)[uVar7 * 0x98] = 1;
              if (uVar2 == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = 0;
                uVar2 = (uVar2 * 0xc - 0xc >> 2) * -0x55555554 >> 2;
                while( true ) {
                  if (__s[3] != 0) {
                    local_54[uVar5] = __s[3];
                    uVar5 = uVar5 + 1 & 0xff;
                  }
                  __s = __s + 3;
                  if (uVar2 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
                  uVar2 = uVar2 - 1;
                }
              }
              FUN_42033c70(local_54,uVar5);
              if (param_4 != 0) goto LAB_4200bd04;
            }
            pcVar14 = "claimed";
          }
          else {
            if ((&DAT_3fcbaf59)[uVar7 * 0x98] != '\0') goto LAB_4200bc64;
            memw();
            (&DAT_3fcbaf5a)[uVar7 * 0x98] = 1;
            FUN_42033c70(local_54);
LAB_4200bd04:
            pcVar14 = "adopted";
          }
          FUN_4203b08c("intf %u %s, %u ep",param_2,pcVar14,(&DAT_3fcbaf59)[uVar7 * 0x98]);
        }
      }
      uVar1 = 0;
      goto LAB_4200bd3d;
    }
  }
LAB_4200bade:
  uVar1 = 0xffffffff;
LAB_4200bd3d:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
