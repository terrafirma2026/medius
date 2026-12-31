/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010508 FUN_42010508 */

/* WARNING: Removing unreachable block (ram,0x4201197a) */
/* WARNING: Removing unreachable block (ram,0x42011eb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_42010508(int param_1,byte param_2,int param_3,uint param_4,int param_5,uint param_6,
                 short param_7,char *param_8,ushort param_9,ushort *param_10,uint param_11,
                 int param_12)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  undefined2 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  void *__s;
  ushort *puVar20;
  uint uVar21;
  int *piVar22;
  uint *puVar23;
  ushort uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char *pcVar28;
  bool bVar29;
  ushort uVar30;
  short sVar31;
  undefined4 *puVar32;
  uint uVar33;
  undefined4 uVar34;
  ushort *puVar35;
  uint *puVar36;
  uint uVar37;
  byte bVar38;
  char cVar39;
  byte *pbVar40;
  undefined2 *puVar41;
  uint uVar42;
  char *pcVar43;
  char cVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  undefined4 uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  char cVar53;
  int iVar54;
  uint *puVar55;
  uint uVar56;
  byte *pbVar57;
  uint uVar58;
  longlong lVar59;
  longlong lVar60;
  longlong lVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  longlong lVar64;
  longlong lVar65;
  longlong lVar66;
  undefined4 *puStack_48c;
  byte *pbStack_488;
  uint uStack_484;
  uint uStack_480;
  int iStack_47c;
  byte *pbStack_478;
  uint uStack_474;
  uint uStack_470;
  int iStack_468;
  undefined4 *puStack_464;
  uint uStack_460;
  int iStack_45c;
  int iStack_438;
  int iStack_434;
  byte *pbStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined1 auStack_3d8 [4];
  undefined4 local_3d4 [4];
  int iStack_3c4;
  short sStack_3c0;
  undefined1 uStack_3be;
  int local_3bc [4];
  byte local_3ac [16];
  byte abStack_39c [96];
  uint local_33c [63];
  uint uStack_240;
  undefined4 local_23c;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  byte local_134 [64];
  byte local_f4 [79];
  byte bStack_a5;
  undefined4 local_a4;
  undefined4 uStack_a0;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  DAT_3fcc2964 = 0;
  uVar49 = (uint)param_9;
  param_4 = param_4 & 0xffff;
  uVar25 = (uint)param_2;
  param_6 = param_6 & 0xffff;
  if (param_1 == 0) {
LAB_42013258:
    uStack_480 = 1;
    goto LAB_4201325c;
  }
  uStack_480 = (uint)(*(int *)(param_1 + 0x54) == 0) | -((8 < param_4) - 1) & 0xff;
  if (uStack_480 != 0) goto LAB_4201325c;
  if (uVar49 < *param_10) goto LAB_42013258;
  uVar58 = 0;
  pbVar12 = (byte *)FUN_40376540(0x50,0x10,4);
  uVar58 = uVar58 & 0xffffcfff;
  pbVar13 = (byte *)FUN_40376540(2,0x100,4);
  uStack_480 = (uint)(pbVar12 == (byte *)0x0 || pbVar13 == (byte *)0x0);
  if (uStack_480 == 0) {
    cVar39 = *(char *)(param_1 + 2);
    puVar20 = &DAT_3c05621c;
    uStack_470 = 0;
    do {
      if (uStack_470 < 0x50) {
        iVar14 = uStack_470 * 0x10;
        uVar30 = *puVar20;
        uStack_470 = uStack_470 + 1 & 0xff;
        uVar58 = uVar58 & 0xffffcfff;
        memset(pbVar12 + iVar14,0,0x10);
        local_a4 = 0x1000680;
        uStack_a0 = (uint)uVar30 << 0x10;
        uVar58 = uVar58 & 0xffffcfff;
        memcpy(pbVar12 + iVar14,&local_a4,8);
      }
      puVar20 = puVar20 + 1;
    } while (puVar20 != (ushort *)&DAT_3c056224);
    uVar26 = (uint)*(ushort *)(param_3 + 2);
    uVar26 = (uVar26 < param_4) * uVar26 + (uVar26 >= param_4) * param_4;
    if (0x4f < uStack_470) goto LAB_420107a4;
    uVar21 = uStack_470 + 1 & 0xff;
    uVar58 = uVar58 & 0xffffcfff;
    memset(pbVar12 + uStack_470 * 0x10,0,0x10);
    uStack_a0 = 0x90000;
    local_a4 = 0x2000680;
    uVar58 = uVar58 & 0xffffcfff;
    memcpy(pbVar12 + uStack_470 * 0x10,&local_a4,8);
    if (uVar26 < 10) {
LAB_4201070a:
      if (uVar21 == 0x50) goto LAB_4201070f;
      uStack_470 = uVar21 + 1 & 0xff;
      uVar58 = uVar58 & 0xffffcfff;
      memset(pbVar12 + uVar21 * 0x10,0,0x10);
      local_a4 = 0x2000680;
      uStack_a0 = 0xff0000;
      uVar58 = uVar58 & 0xffffcfff;
      memcpy(pbVar12 + uVar21 * 0x10,&local_a4,8);
      if (uStack_470 == 0x50) goto LAB_420107a4;
      uVar58 = uVar58 & 0xffffcfff;
      memset(pbVar12 + uStack_470 * 0x10,0,0x10);
      local_a4 = 0x3000680;
      uStack_a0 = 0x20000;
      uVar58 = uVar58 & 0xffffcfff;
      memcpy(pbVar12 + uStack_470 * 0x10,&local_a4,8);
      uVar45 = uVar21 + 2 & 0xff;
      if (uVar45 == 0x50) {
        uStack_470 = 0x50;
        goto LAB_420107a4;
      }
      uStack_470 = uVar21 + 3 & 0xff;
      uVar58 = uVar58 & 0xffffcfff;
      memset(pbVar12 + uVar45 * 0x10,0,0x10);
      local_a4 = 0x3000680;
      uStack_a0 = 0xff0000;
      uVar58 = uVar58 & 0xffffcfff;
      memcpy(pbVar12 + uVar45 * 0x10,&local_a4,8);
      if (4 < param_6) goto LAB_420107eb;
LAB_4201091f:
      if (0x4f < uStack_470) goto LAB_42010a09;
      uVar21 = uStack_470 + 1 & 0xff;
      uVar58 = uVar58 & 0xffffcfff;
      memset(pbVar12 + uStack_470 * 0x10,0,0x10);
      local_a4 = 0x6000680;
      uStack_a0 = 0xa0000;
      uVar58 = uVar58 & 0xffffcfff;
      memcpy(pbVar12 + uStack_470 * 0x10,&local_a4,8);
      if (param_7 != 0) {
        if (uVar21 != 0x50) {
          iVar14 = uVar21 * 0x10;
          uVar58 = uVar58 & 0xffffcfff;
          memset(pbVar12 + iVar14,0,0x10);
          uVar21 = uStack_470 + 2 & 0xff;
          local_a4 = 0xf000680;
          uStack_a0 = 0x50000;
          uVar58 = uVar58 & 0xffffcfff;
          memcpy(pbVar12 + iVar14,&local_a4,8);
          goto LAB_420109b6;
        }
LAB_420109bb:
        uStack_470 = uVar21;
        goto LAB_42010a09;
      }
LAB_420109b6:
      if (uVar21 == 0x50) goto LAB_420109bb;
      uVar45 = uVar21 + 1 & 0xff;
      uVar58 = uVar58 & 0xffffcfff;
      memset(pbVar12 + uVar21 * 0x10,0,0x10);
      local_a4 = 0x80;
      uStack_a0 = 0x20000;
      uVar58 = uVar58 & 0xffffcfff;
      memcpy(pbVar12 + uVar21 * 0x10,&local_a4,8);
      if (uVar45 == 0x50) {
        uStack_470 = 0x50;
        goto LAB_42010a09;
      }
      uStack_470 = uVar21 + 2 & 0xff;
      uVar58 = uVar58 & 0xffffcfff;
      memset(pbVar12 + uVar45 * 0x10,0,0x10);
      local_a4 = 0x880;
      uStack_a0 = 0x10000;
      uVar58 = uVar58 & 0xffffcfff;
      memcpy(pbVar12 + uVar45 * 0x10,&local_a4,8);
      if (uVar25 == 0) {
        if (uStack_470 == 0x50) goto LAB_42010aac;
        iVar14 = uStack_470 * 0x10;
        uStack_470 = uVar21 + 3 & 0xff;
        uVar58 = uVar58 & 0xffffcfff;
        memset(pbVar12 + iVar14,0,0x10);
        local_a4 = 0x82;
        uStack_a0 = 0x20000;
        uVar58 = uVar58 & 0xffffcfff;
        memcpy(pbVar12 + iVar14,&local_a4,8);
        if (1 < uVar26) goto LAB_42010e90;
        if ((*(byte *)(param_3 + 7) & 0x20) == 0) goto LAB_42011170;
        if (uStack_470 == 0x50) goto LAB_420111e1;
        uStack_474 = 0;
        puStack_48c = (undefined4 *)0x0;
        pbStack_488 = (byte *)0x0;
        uStack_484 = 0;
        goto LAB_42010f14;
      }
      if (('\0' < cVar39) && (uStack_470 != 0x50)) {
        iVar14 = uStack_470 * 0x10;
        uStack_470 = uVar21 + 3 & 0xff;
        uVar58 = uVar58 & 0xffffcfff;
        memset(pbVar12 + iVar14,0,0x10);
        local_a4._0_3_ = CONCAT12(cVar39,0x500);
        uStack_a0 = 0;
        local_a4 = (uint)(uint3)local_a4;
        uVar58 = uVar58 & 0xffffcfff;
        memcpy(pbVar12 + iVar14,&local_a4,8);
      }
    }
    else {
      if (uVar21 != 0x50) {
        iVar14 = uVar21 * 0x10;
        uVar58 = uVar58 & 0xffffcfff;
        memset(pbVar12 + iVar14,0,0x10);
        local_a4 = 0x2000680;
        uVar21 = uStack_470 + 2 & 0xff;
        uStack_a0 = uVar26 * 0x10000;
        uVar58 = uVar58 & 0xffffcfff;
        memcpy(pbVar12 + iVar14,&local_a4,8);
        goto LAB_4201070a;
      }
LAB_4201070f:
      uStack_470 = uVar21;
LAB_420107a4:
      if (4 < param_6) {
LAB_420107eb:
        uVar45 = 5;
        uVar21 = 0;
        do {
          pcVar28 = (char *)(param_5 + uVar21);
          uVar50 = (byte)pcVar28[4] + uVar45;
          cVar44 = *pcVar28;
          if (param_6 < uVar50) break;
          if (((cVar44 != '\0' && cVar44 != -0x12) && (pcVar28[3] == '\0')) && (uStack_470 < 0x50))
          {
            uVar11 = *(undefined2 *)(param_5 + uVar21 + 1);
            uVar58 = uVar58 & 0xffffcfff;
            memset(pbVar12 + uStack_470 * 0x10,0,0x10);
            uStack_a0 = CONCAT22(2,uVar11);
            local_a4._0_3_ = CONCAT12(cVar44,0x680);
            local_a4 = CONCAT13(3,(uint3)local_a4);
            uVar58 = uVar58 & 0xffffcfff;
            memcpy(pbVar12 + uStack_470 * 0x10,&local_a4,8);
            uVar21 = uStack_470 + 1 & 0xff;
            if (uVar21 == 0x50) {
              uStack_470 = 0x50;
            }
            else {
              uVar58 = uVar58 & 0xffffcfff;
              memset(pbVar12 + uVar21 * 0x10,0,0x10);
              local_a4 = 0x3000000;
              uStack_a0 = 0xff0000;
              uVar58 = uVar58 & 0xffffcfff;
              memcpy(pbVar12 + uVar21 * 0x10,&local_a4,8);
              uStack_470 = uStack_470 + 2 & 0xff;
            }
          }
          uVar45 = uVar50 + 5;
          uVar21 = uVar50;
        } while (uVar45 <= param_6);
        goto LAB_4201091f;
      }
LAB_42010a09:
      if (uVar25 == 0) {
LAB_42010aac:
        if (1 < uVar26) {
LAB_42010e90:
          uVar45 = 1;
          bVar2 = 0;
          puStack_48c = (undefined4 *)0x0;
          bVar10 = 0;
          pbStack_488 = (byte *)0x0;
          bVar18 = 0xff;
          uStack_484 = 0;
          uVar21 = 0;
          uStack_474 = 0;
          bVar38 = 0;
          do {
            pbVar40 = (byte *)(param_3 + uVar21);
            uVar50 = (uint)*pbVar40;
            if (uVar50 == 0) break;
            uVar21 = uVar50 + uVar21;
            cVar39 = *(char *)(param_3 + uVar45);
            if (uVar26 < uVar21) break;
            if ((cVar39 != '\x04') || (uVar50 < 9)) {
              if ((cVar39 == '\x05') && (6 < uVar50)) {
                if (((bVar38 == 0) && (bVar18 != 0xff)) && (pbStack_488 < 0x20)) {
                  bVar3 = pbVar40[2];
                  local_f4[(int)pbStack_488] = bVar3;
                  pbStack_488 = (byte *)((int)pbStack_488 + 1U & 0xff);
                  if (uStack_470 < 0x50) {
                    iVar14 = uStack_470 * 0x10;
                    uStack_470 = uStack_470 + 1 & 0xff;
                    uVar58 = uVar58 & 0xffffcfff;
                    memset(pbVar12 + iVar14,0,0x10);
                    uStack_13c = 0x82;
                    uStack_138._0_2_ = (ushort)bVar3;
                    uStack_138 = CONCAT22(2,(ushort)uStack_138);
                    uVar58 = uVar58 & 0xffffcfff;
                    memcpy(pbVar12 + iVar14,&uStack_13c,8);
                  }
                }
              }
              else if (((cVar39 == '!') && (uVar50 >= 9)) && ((bVar38 == 0 && (bVar10 == 3)))) {
                if (bVar18 == 0xff) {
                  bVar10 = 3;
                  bVar38 = 0;
                }
                else {
                  sVar31 = *(short *)(pbVar40 + 7);
                  if (uStack_470 < 0x50) {
                    uVar45 = uStack_470 + 1 & 0xff;
                    uVar58 = uVar58 & 0xffffcfff;
                    memset(pbVar12 + uStack_470 * 0x10,0,0x10);
                    uStack_13c = 0x21000681;
                    uStack_138._0_2_ = (ushort)bVar18;
                    uStack_138 = CONCAT22(9,(ushort)uStack_138);
                    uVar58 = uVar58 & 0xffffcfff;
                    memcpy(pbVar12 + uStack_470 * 0x10,&uStack_13c,8);
                    if (sVar31 != 0) {
                      if (uVar45 == 0x50) {
                        uStack_470 = 0x50;
                        goto LAB_42010e3a;
                      }
                      iVar14 = uVar45 * 0x10;
                      uVar45 = uStack_470 + 2 & 0xff;
                      uVar58 = uVar58 & 0xffffcfff;
                      memset(pbVar12 + iVar14,0,0x10);
                      uStack_13c = 0x22000681;
                      uStack_138._0_2_ = (ushort)bVar18;
                      uStack_138 = CONCAT22(sVar31,(ushort)uStack_138);
                      uVar58 = uVar58 & 0xffffcfff;
                      memcpy(pbVar12 + iVar14,&uStack_13c,8);
                    }
                    if (uVar45 == 0x50) {
                      uStack_470 = 0x50;
                    }
                    else {
                      uVar50 = uVar45 + 1 & 0xff;
                      uVar58 = uVar58 & 0xffffcfff;
                      memset(pbVar12 + uVar45 * 0x10,0,0x10);
                      uStack_13c = 0x2a1;
                      uStack_138._0_2_ = (ushort)bVar18;
                      uStack_138 = CONCAT22(1,(ushort)uStack_138);
                      uVar58 = uVar58 & 0xffffcfff;
                      memcpy(pbVar12 + uVar45 * 0x10,&uStack_13c,8);
                      if (uVar50 == 0x50) {
                        uStack_470 = 0x50;
                      }
                      else {
                        uStack_470 = uVar45 + 2 & 0xff;
                        uVar58 = uVar58 & 0xffffcfff;
                        memset(pbVar12 + uVar50 * 0x10,0,0x10);
                        uStack_13c = 0x3a1;
                        uStack_138._0_2_ = (ushort)bVar18;
                        uStack_138 = CONCAT22(1,(ushort)uStack_138);
                        uVar58 = uVar58 & 0xffffcfff;
                        memcpy(pbVar12 + uVar50 * 0x10,&uStack_13c,8);
                      }
                    }
                  }
                  else {
                  }
LAB_42010e3a:
                  if (puStack_48c < 0x20) {
                    if (bVar2 == 1) {
                      if (puStack_48c < 8) {
                        uStack_474 = uStack_474 |
                                     1 << 0x20 - (0x20 - ((uint)puStack_48c & 0x1f)) & 0xffU;
                      }
                    }
                    local_f4[(int)puStack_48c + 0x50] = bVar18;
                    bVar10 = 3;
                    bVar38 = 0;
                    puStack_48c = (undefined4 *)((int)puStack_48c + 1U & 0xff);
                  }
                  else {
                    bVar10 = 3;
                    bVar38 = 0;
                  }
                }
              }
            }
            else {
              bVar10 = pbVar40[5];
              bVar38 = pbVar40[3];
              bVar2 = pbVar40[6];
              bVar18 = pbVar40[2];
              if ((bVar38 == 0) && (uStack_484 < 0x20)) {
                pbVar40 = local_134 + uStack_484;
                uStack_484 = uStack_484 + 1 & 0xff;
                *pbVar40 = bVar18;
                if (uStack_470 < 0x50) {
                  uVar45 = uStack_470 + 1 & 0xff;
                  uVar58 = uVar58 & 0xffffcfff;
                  memset(pbVar12 + uStack_470 * 0x10,0,0x10);
                  uStack_13c = 0x81;
                  uStack_138._0_2_ = (ushort)bVar18;
                  uStack_138 = CONCAT22(2,(ushort)uStack_138);
                  uVar58 = uVar58 & 0xffffcfff;
                  memcpy(pbVar12 + uStack_470 * 0x10,&uStack_13c,8);
                  if (uVar45 != 0x50) {
                    uStack_470 = uStack_470 + 2 & 0xff;
                    uVar58 = uVar58 & 0xffffcfff;
                    memset(pbVar12 + uVar45 * 0x10,0,0x10);
                    uStack_13c = 0xa81;
                    uStack_138._0_2_ = (ushort)bVar18;
                    uStack_138 = CONCAT22(1,(ushort)uStack_138);
                    uVar58 = uVar58 & 0xffffcfff;
                    memcpy(pbVar12 + uVar45 * 0x10,&uStack_13c,8);
                    bVar38 = 0;
                    goto LAB_42010ed8;
                  }
                  uStack_470 = 0x50;
                }
                bVar38 = 0;
              }
            }
LAB_42010ed8:
            uVar45 = uVar21 + 1;
          } while (uVar45 < uVar26);
          if ((*(byte *)(param_3 + 7) & 0x20) == 0) {
LAB_42010feb:
            if (uStack_484 != 0) {
LAB_42010f64:
              pbVar40 = local_134;
              uVar26 = 0;
              do {
                if (uStack_470 < 0x50) {
                  iVar14 = uStack_470 * 0x10;
                  bVar10 = *pbVar40;
                  uStack_470 = uStack_470 + 1 & 0xff;
                  uVar58 = uVar58 & 0xffffcfff;
                  memset(pbVar12 + iVar14,0,0x10);
                  uStack_13c = 0xb01;
                  uStack_138 = (uint)bVar10;
                  uVar58 = uVar58 & 0xffffcfff;
                  memcpy(pbVar12 + iVar14,&uStack_13c,8);
                }
                uVar26 = uVar26 + 1 & 0xff;
                pbVar40 = pbVar40 + 1;
              } while (uVar26 < uStack_484);
            }
            if (pbStack_488 != (byte *)0x0) {
LAB_42010ff5:
              pbVar40 = local_f4;
              pbStack_488 = pbVar40 + (int)pbStack_488;
              do {
                if (uStack_470 < 0x50) {
                  iVar14 = uStack_470 * 0x10;
                  bVar10 = *pbVar40;
                  uStack_470 = uStack_470 + 1 & 0xff;
                  uVar58 = uVar58 & 0xffffcfff;
                  memset(pbVar12 + iVar14,0,0x10);
                  uStack_13c = 0x102;
                  uStack_138 = (uint)bVar10;
                  uVar58 = uVar58 & 0xffffcfff;
                  memcpy(pbVar12 + iVar14,&uStack_13c,8);
                }
                pbVar40 = pbVar40 + 1;
              } while (pbStack_488 != pbVar40);
            }
            if (puStack_48c == (undefined4 *)0x0) goto LAB_42011170;
          }
          else {
            if (uStack_470 < 0x50) {
LAB_42010f14:
              iVar14 = uStack_470 * 0x10;
              uStack_470 = uStack_470 + 1 & 0xff;
              uVar58 = uVar58 & 0xffffcfff;
              memset(pbVar12 + iVar14,0,0x10);
              uStack_13c = 0x10100;
              uStack_138 = 0;
              uVar58 = uVar58 & 0xffffcfff;
              memcpy(pbVar12 + iVar14,&uStack_13c,8);
              goto LAB_42010feb;
            }
            if (uStack_484 != 0) goto LAB_42010f64;
            if (pbStack_488 != (byte *)0x0) goto LAB_42010ff5;
            if (puStack_48c == (undefined4 *)0x0) goto LAB_420111e1;
          }
          uVar26 = 0;
          do {
            bVar10 = local_f4[uVar26 + 0x50];
            if (0x4f < uStack_470) {
              uVar21 = uStack_470;
              goto LAB_42011119;
            }
            uVar58 = uVar58 & 0xffffcfff;
            memset(pbVar12 + uStack_470 * 0x10,0,0x10);
            uStack_13c = 0xa21;
            uStack_138 = (uint)bVar10;
            uVar58 = uVar58 & 0xffffcfff;
            memcpy(pbVar12 + uStack_470 * 0x10,&uStack_13c,8);
            uVar21 = uStack_470 + 1 & 0xff;
            if (((uVar26 & 0xff) < 8) && ((uStack_474 & 1 << ((byte)uVar26 & 0x1f)) != 0)) {
              if (uVar21 == 0x50) {
                uVar26 = uVar26 + 1;
                if (puStack_48c != (undefined4 *)uVar26) goto LAB_42011119;
                uStack_470 = uVar21;
                goto LAB_420111e1;
              }
              uStack_470 = uStack_470 + 2 & 0xff;
              uVar58 = uVar58 & 0xffffcfff;
              memset(pbVar12 + uVar21 * 0x10,0,0x10);
              uStack_13c = 0x10b21;
              uStack_138 = (uint)bVar10;
              uVar58 = uVar58 & 0xffffcfff;
              memcpy(pbVar12 + uVar21 * 0x10,&uStack_13c,8);
            }
            else {
              uStack_470 = uVar21;
            }
            uVar26 = uVar26 + 1;
          } while (puStack_48c != (undefined4 *)uVar26);
          goto LAB_42011170;
        }
      }
    }
    goto LAB_420111e1;
  }
  iStack_47c = 0;
  iStack_438 = 0;
  goto LAB_42013231;
LAB_420115d8:
  uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
  iVar16 = 0;
LAB_42012131:
  DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
  DAT_3fcc2968 = (uint)uVar62;
  uVar50 = (uint)DAT_3fcc2901;
  uVar58 = uVar58 & 0xffffcfff;
  uStack_480 = FUN_4200fdb0(local_f4 + uVar21 + uVar45,uVar26,
                            (uVar50 < 0xc) * uVar50 + (uint)(uVar50 >= 0xc) * 0xc,0,1,iVar16,
                            param_11,param_12);
  uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
LAB_42012166:
  uVar26 = (uint)DAT_3fcc2901;
  uVar21 = 0;
  pbVar40 = pbVar12 + 8;
  do {
    DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
    DAT_3fcc2968 = (uint)uVar62;
    uVar58 = uVar58 & 0xffffcfff;
    bVar10 = FUN_4200ebac(iStack_438,uVar26,uVar21,pbVar40 + 3);
    uVar21 = uVar21 + 1;
    *pbVar40 = bVar10 | *pbVar40;
    uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
    pbVar40 = pbVar40 + 0x10;
  } while (uStack_470 != uVar21);
  pbVar40 = pbVar12 + 0xd;
  uVar21 = 0;
  puStack_48c = (undefined4 *)0xff;
  iVar14 = 0;
  do {
    pbVar57 = pbVar40 + -2;
    iVar17 = iVar14;
    do {
      uVar45 = (uint)*pbVar57;
      if ((uVar45 != 0) && (uVar26 != 0)) {
        iVar54 = (uVar26 < uVar45) * uVar26 + (uVar26 >= uVar45) * uVar45;
        iVar15 = iStack_438 + iVar17 * 7;
        iVar19 = 1;
        if (iVar54 != 0) {
          iVar19 = (iVar54 - 1U & 0xff) + 1;
        }
        do {
          iVar19 = iVar19 + -1;
          uVar45 = (uint)*(byte *)(iVar15 + 2);
          iVar15 = iVar15 + 7;
          puStack_48c = (undefined4 *)
                        ((uVar45 < puStack_48c) * uVar45 +
                        (uint)(uVar45 >= puStack_48c) * (int)puStack_48c);
        } while (iVar19 != 0 && !(bool)((byte)(uVar58 >> 4) & 1));
      }
      pbVar57 = pbVar57 + 1;
      iVar17 = iVar17 + uVar26;
    } while (pbVar40 != pbVar57);
    uVar21 = uVar21 + 2;
    iVar14 = iVar14 + uVar26 * 2;
    pbVar40 = pbVar40 + 0x10;
  } while (uStack_470 * 2 != uVar21);
  if ((char)puStack_48c < '\0') {
    uVar45 = 0x800000;
    uVar21 = 0;
    if (puStack_48c != (undefined4 *)0x80) {
      uVar50 = (-((int)puStack_48c - 0x80U) ^ 0xffffffff) & 0xff;
      while( true ) {
        puStack_48c = (undefined4 *)(uVar21 * 0x112b9 + (int)((ulonglong)uVar45 * 0x112b9 >> 0x20));
        uVar45 = (uint)(CONCAT44(puStack_48c,uVar45 * 0x112b9) >> 0x10);
        uVar21 = (uint)puStack_48c >> 0x10;
        if (uVar50 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
        uVar50 = uVar50 - 1;
      }
    }
  }
  if ((uVar26 < 0x21) && (cVar39 != '\x01')) {
    bVar29 = false;
    uStack_474 = 0;
    puStack_464 = (undefined4 *)0x0;
    do {
      uStack_460 = 0;
      iStack_45c = 0;
      pbStack_478 = pbVar12 + 8;
      do {
        DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
        DAT_3fcc2968 = (uint)uVar62;
        uVar58 = uVar58 & 0xffffcfff;
        uVar63 = FUN_40377140();
        uVar21 = (int)((ulonglong)uVar63 >> 0x20) - DAT_3fcc296c;
        uVar45 = (uint)((uint)uVar63 < DAT_3fcc2968);
        if ((0 < (int)(uVar21 - uVar45)) ||
           ((uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), uVar21 == uVar45 &&
            (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), 19999 < (uint)uVar63 - DAT_3fcc2968)))) {
          uVar58 = uVar58 & 0xffffcfff;
          FUN_403879c0(1);
          uVar58 = uVar58 & 0xffffcfff;
          uVar62 = FUN_40377140();
        }
        DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
        DAT_3fcc2968 = (uint)uVar62;
        pbVar40 = pbStack_478 + 3;
        uVar21 = 0;
        iVar14 = iStack_45c;
        do {
          if ((*pbVar40 != 0) && (uVar26 != 0)) {
            pbVar57 = (byte *)(iStack_438 + iVar14 * 7);
            uVar45 = 0;
            do {
              bVar10 = *pbVar57;
              local_134[uVar21] = bVar10;
              uVar50 = (uint)pbVar57[2];
              if ((char)pbVar57[2] < '\0') {
                if (uVar50 == 0x80) {
                  uVar33 = 0x80;
                }
                else {
                  uVar46 = (-(uVar50 - 0x80) ^ 0xffffffff) & 0xff;
                  uVar42 = 0x800000;
                  uVar50 = 0;
                  while( true ) {
                    uVar33 = uVar50 * 0x112b9 + (int)((ulonglong)uVar42 * 0x112b9 >> 0x20);
                    uVar42 = (uint)(CONCAT44(uVar33,uVar42 * 0x112b9) >> 0x10);
                    uVar50 = uVar33 >> 0x10;
                    if (uVar46 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
                    uVar46 = uVar46 - 1;
                  }
                }
                uVar50 = (uint)pbVar57[6] * 4;
                if (uVar50 < (uint)bVar10 * 4) {
                  uVar50 = uVar50 + 1000;
                }
                uVar50 = uVar50 + (uint)bVar10 * -4;
                if (uVar50 + 500 < uVar33) {
                  uVar50 = (((uVar33 + 499) - uVar50) / 1000) * 1000 + uVar50;
                }
                uVar11 = 0xffff;
                if (uVar50 < 0x10000) goto LAB_4201235f;
              }
              else {
LAB_4201235f:
                uVar11 = (undefined2)uVar50;
              }
              *(undefined2 *)((int)local_3bc + uVar21 * 2) = uVar11;
              uVar50 = (uint)*pbVar40;
              uVar45 = uVar45 + 1 & 0xff;
              uVar21 = uVar21 + 1 & 0xff;
              pbVar57 = pbVar57 + 7;
            } while (uVar45 < (uVar50 < uVar26) * uVar50 + (uVar50 >= uVar26) * uVar26);
          }
          pbVar40 = pbVar40 + 1;
          iVar14 = iVar14 + uVar26;
        } while (pbStack_478 + 5 != pbVar40);
        if (bVar29) {
          if ((uVar21 - 3 & 0xff) < 0x3e) {
            puVar55 = local_33c;
            puVar23 = puVar55;
            uVar45 = 0;
            puVar20 = (ushort *)local_3bc;
            while( true ) {
              uVar33 = 0;
              uVar50 = 0;
              puVar35 = (ushort *)local_3bc;
              while( true ) {
                if (uVar45 != uVar50) {
                  uVar46 = (uint)*puVar35;
                  uVar42 = (uint)*puVar20;
                  iVar14 = uVar42 - uVar46;
                  if (uVar42 < uVar46) {
                    iVar14 = uVar46 - uVar42;
                  }
                  uVar33 = uVar33 + iVar14;
                }
                uVar42 = uVar50 + 1 & 0xff;
                puVar35 = puVar35 + 1;
                if (uVar21 == uVar42) break;
                uVar50 = uVar42;
              }
              puVar20 = puVar20 + 1;
              *puVar23 = uVar33 / (uVar21 - 1);
              puVar23 = puVar23 + 1;
              if (uVar45 == uVar50) break;
              uVar45 = uVar45 + 1 & 0xff;
            }
            uVar45 = 0;
            puVar23 = &uStack_240;
            do {
              while( true ) {
                uVar33 = *puVar55;
                iVar14 = (uVar45 - 1 & 0xff) + 1;
                puVar36 = puVar23;
                uVar50 = uVar45;
                if (uVar45 != 0) break;
                local_23c = uVar33;
                puVar55 = puVar55 + 1;
                puVar23 = puVar23 + 1;
                uVar45 = 1;
              }
              do {
                if (*puVar36 <= uVar33) goto LAB_42012668;
                puVar36[1] = *puVar36;
                uVar50 = uVar50 - 1;
                puVar36 = puVar36 + -1;
                iVar14 = iVar14 + -1;
              } while (iVar14 != 0);
              uVar50 = 0;
LAB_42012668:
              local_33c[uVar50 + 0x40] = *puVar55;
              uVar45 = uVar45 + 1;
              puVar55 = puVar55 + 1;
              puVar23 = puVar23 + 1;
            } while (uVar42 != uVar45);
            uVar45 = local_33c[((int)(uVar21 - 1) >> 1) + 0x40] + local_33c[(uVar42 >> 1) + 0x40];
            if (uVar45 < local_33c[(uVar42 >> 1) + 0x40]) {
LAB_420126c0:
              DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
              DAT_3fcc2968 = (uint)uVar62;
              *pbStack_478 = *pbStack_478 | 0x48;
              uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
            }
            else {
              uVar45 = uVar45 >> 1;
              if (0x18 < uVar45) {
                uVar58 = uVar58 & 0xffffcfff;
                uVar21 = FUN_4200e51c(local_134,local_3bc,uVar21,puStack_48c);
                uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                if (uVar21 <= uVar45) goto LAB_420126c0;
              }
            }
          }
        }
        else if ((5 < uVar21) && (uStack_474 = uStack_474 + 1 & 0xff, (uVar21 - 3 & 0xff) < 0x3e)) {
          puVar55 = local_33c;
          puVar23 = puVar55;
          uVar45 = 0;
          puVar20 = (ushort *)local_3bc;
          while( true ) {
            uVar33 = 0;
            uVar50 = 0;
            puVar35 = (ushort *)local_3bc;
            while( true ) {
              if (uVar50 != uVar45) {
                uVar46 = (uint)*puVar35;
                uVar42 = (uint)*puVar20;
                iVar14 = uVar42 - uVar46;
                if (uVar42 < uVar46) {
                  iVar14 = uVar46 - uVar42;
                }
                uVar33 = uVar33 + iVar14;
              }
              uVar42 = uVar50 + 1 & 0xff;
              puVar35 = puVar35 + 1;
              if (uVar21 == uVar42) break;
              uVar50 = uVar42;
            }
            puVar20 = puVar20 + 1;
            *puVar23 = uVar33 / (uVar21 - 1);
            puVar23 = puVar23 + 1;
            if (uVar50 == uVar45) break;
            uVar45 = uVar45 + 1 & 0xff;
          }
          uVar45 = 0;
          puVar23 = &uStack_240;
          do {
            while( true ) {
              uVar46 = *puVar55;
              iVar14 = (uVar45 - 1 & 0xff) + 1;
              puVar36 = puVar23;
              uVar33 = uVar45;
              if (uVar45 != 0) break;
              local_23c = uVar46;
              puVar55 = puVar55 + 1;
              puVar23 = puVar23 + 1;
              uVar45 = 1;
            }
            do {
              if (*puVar36 <= uVar46) goto LAB_4201244c;
              puVar36[1] = *puVar36;
              uVar33 = uVar33 - 1;
              puVar36 = puVar36 + -1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
            uVar33 = 0;
LAB_4201244c:
            local_33c[uVar33 + 0x40] = *puVar55;
            uVar45 = uVar45 + 1;
            puVar55 = puVar55 + 1;
            puVar23 = puVar23 + 1;
          } while (uVar42 != uVar45);
          uVar33 = local_33c[((int)(uVar21 - 1) >> 1) + 0x40] +
                   local_33c[(uVar45 >> 1 & 0xff) + 0x40];
          if (uVar33 < local_33c[(uVar45 >> 1 & 0xff) + 0x40]) {
            uVar58 = uVar58 & 0xffffcfff;
            uVar42 = FUN_4200e51c(local_134,local_3bc,uVar21,puStack_48c);
            uVar33 = 0x7fffffff;
          }
          else {
            uVar33 = uVar33 >> 1;
            uVar58 = uVar58 & 0xffffcfff;
            uVar42 = FUN_4200e51c(local_134,local_3bc,uVar21,puStack_48c);
            uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
            if (uVar33 < 0x19) goto LAB_420126cd;
          }
          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          if (uVar42 * 2 <= uVar33) {
            uVar33 = (uStack_460 & 0xffff) << 7 ^ 0x9e3779b9;
            cVar39 = '1';
            do {
              uVar58 = uVar58 & 0xffffcfff;
              memcpy(&local_a4,local_134,uVar45);
              pbVar40 = local_f4 + uVar50 + 0x50;
              iVar14 = (int)pbVar40 - (int)(local_f4 + (uVar50 - (uVar50 - 1 & 0xff)) + 0x4f);
              do {
                iVar14 = iVar14 + -1;
                uVar33 = uVar33 ^ uVar33 << 0xd;
                uVar33 = uVar33 ^ uVar33 >> 0x11;
                uVar33 = uVar33 ^ uVar33 << 5;
                uVar46 = uVar33 % (uint)((int)pbVar40 - (int)&bStack_a5);
                bVar10 = *pbVar40;
                *pbVar40 = local_f4[uVar46 + 0x50];
                local_f4[uVar46 + 0x50] = bVar10;
                pbVar40 = pbVar40 + -1;
              } while (iVar14 != 0 && !(bool)((byte)(uVar58 >> 4) & 1));
              uVar58 = uVar58 & 0xffffcfff;
              uVar46 = FUN_4200e51c(&local_a4,local_3bc,uVar21,puStack_48c);
              uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
              if (uVar46 <= uVar42) goto LAB_420126cd;
              cVar39 = cVar39 + -1;
            } while (cVar39 != '\0');
            puStack_464 = (undefined4 *)((int)puStack_464 + 1U & 0xff);
            uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          }
        }
LAB_420126cd:
        pbStack_478 = pbStack_478 + 0x10;
        iStack_45c = iStack_45c + uVar26 * 2;
        uStack_460 = uStack_460 + 2;
      } while (uStack_470 * 2 != uStack_460);
    } while (((!bVar29) && (2 < puStack_464)) &&
            (bVar29 = true, uStack_474 <= (uint)((int)puStack_464 * 3)));
  }
  uVar26 = 0;
  if (DAT_3fcc2900 != 0) {
    do {
      if ((DAT_3fcc28fc[uVar26 * 0x10 + 8] & 0x60) == 0) {
        iVar17 = uVar26 * 0x78 + iStack_47c;
        iVar14 = 0;
        do {
          DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
          DAT_3fcc2968 = (uint)uVar62;
          uVar58 = uVar58 & 0xffffcfff;
          FUN_4200e038(iVar17,uVar26,iVar14,2,8);
          if ((DAT_3fcc28fc[uVar26 * 0x10 + 8] & 4) != 0) {
            uVar58 = uVar58 & 0xffffcfff;
            FUN_4200e038(iVar17 + 0x1e,uVar26,iVar14,5,0);
          }
          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          iVar17 = iVar17 + 0x3c;
          bVar29 = iVar14 != 1;
          iVar14 = 1;
        } while (bVar29);
      }
      uVar26 = uVar26 + 1;
    } while ((uVar26 & 0xff) < (uint)DAT_3fcc2900);
  }
  DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
  DAT_3fcc2968 = (uint)uVar62;
  if (uStack_480 == 0) {
    DAT_3fcc2964 = 0;
  }
  else {
    uVar58 = uVar58 & 0xffffcfff;
    iVar14 = FUN_4200e874(0,0,&DAT_3c056224);
    uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
    uStack_480 = (uint)(iVar14 != 1);
    DAT_3fcc2964 = (byte)iVar16 & iVar14 != 1;
  }
  DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
  DAT_3fcc2968 = (uint)uVar62;
  uVar58 = uVar58 & 0xffffcfff;
  FUN_4202b6fc(DAT_3fcc29fc,DAT_3fcc2a04);
  if (-1 < DAT_3fcc2a00) {
    uVar58 = uVar58 & 0xffffcfff;
    FUN_4202b6fc(DAT_3fcc29fc);
  }
  uVar30 = *param_10;
  uStack_484 = (uint)uVar30;
  if ((uVar49 < 0x21) || (uVar26 = uVar49 - 0x20 & 0xffff, uVar26 < 7)) {
LAB_42012db4:
    if ((6 < uStack_484) && (uVar25 < 2)) {
      cVar39 = (char)puStack_48c;
      if (0x7f < puStack_48c) {
        uVar26 = 0x80;
        cVar39 = -0x80;
        while( true ) {
          cVar53 = cVar39;
          cVar39 = cVar53 + '\x01';
          uVar45 = 0x800000;
          uVar21 = 0;
          cVar44 = -0x80;
          do {
            uVar50 = uVar21 * 0x112b9 + (int)((ulonglong)uVar45 * 0x112b9 >> 0x20);
            uVar45 = (uint)(CONCAT44(uVar50,uVar45 * 0x112b9) >> 0x10);
            uVar21 = uVar50 >> 0x10;
            bVar29 = cVar44 != cVar53;
            cVar44 = cVar44 + '\x01';
          } while (bVar29);
          if (puStack_48c < uVar50) break;
          if (cVar39 == -1) goto LAB_42012e6f;
          uVar45 = 0x800000;
          uVar21 = 0;
          cVar44 = -0x80;
          do {
            uVar26 = uVar21 * 0x112b9 + (int)((ulonglong)uVar45 * 0x112b9 >> 0x20);
            uVar45 = (uint)(CONCAT44(uVar26,uVar45 * 0x112b9) >> 0x10);
            uVar21 = uVar26 >> 0x10;
            bVar29 = cVar44 != cVar53;
            cVar44 = cVar44 + '\x01';
          } while (bVar29);
        }
        if ((-1 < (int)((int)puStack_48c - uVar26)) &&
           (((int)puStack_48c - uVar26) * 2 < uVar50 - uVar26)) {
          cVar39 = cVar53;
        }
      }
LAB_42012e6f:
      param_8[uVar25 + 4] = cVar39;
    }
  }
  else {
    uVar21 = (uint)DAT_3fcc2901;
    if (uVar26 < uStack_484 || 0x20 < uVar21) goto LAB_42012db4;
    if (uStack_484 == 0) {
      *param_8 = '\x06';
      param_8[5] = -1;
      param_8[4] = -1;
      cVar39 = (char)uVar30;
      param_8[3] = cVar39;
      param_8[2] = cVar39;
      param_8[1] = cVar39;
      param_8[6] = cVar39;
      *param_10 = 7;
      pbStack_478 = (byte *)0x7;
LAB_42012848:
      uVar45 = (uStack_470 < 0x80) * uStack_470 + (uint)(uStack_470 >= 0x80) * 0x80;
      uVar50 = uVar45 & 0xff;
      iVar14 = 0;
      cVar39 = '\0';
      if (-1 < param_8[1]) {
        cVar39 = -0x80 - param_8[1];
      }
      pbStack_488 = (byte *)&local_23c;
      uVar45 = (uVar45 & 0xff) * 0x10 - 0x10 >> 4;
      puVar23 = local_33c;
      pbVar40 = pbStack_488;
      pbVar57 = pbVar12;
      while( true ) {
        pbVar40[0] = 0;
        pbVar40[1] = 0;
        uVar46 = (uint)pbVar57[0xb];
        uVar11 = *(undefined2 *)(pbVar57 + 0xb);
        uVar42 = (uint)pbVar57[0xc];
        *(undefined1 *)puVar23 = 0;
        uVar33 = uVar46 + uVar42;
        if (((3 < uVar33) &&
            (uVar47 = (uVar46 < uVar42) * uVar42 + (uVar46 >= uVar42) * uVar46, uVar47 <= uVar21))
           && (cVar39 != '\0')) {
          cVar39 = cVar39 + -1;
          uVar27 = (uint)pbVar57[8];
          if ((uVar21 < uVar47 || uVar42 != 0 && uVar46 != 0) && ((pbVar57[8] & 0x10) != 0)) {
            *(undefined1 *)puVar23 = 1;
          }
          else {
            uVar33 = uVar33 & 0xff;
            uVar11 = (undefined2)uVar33;
            uVar27 = uVar27 & 0xffffffef;
          }
          iVar16 = 2;
          if ((uVar27 & 8) == 0) {
            iVar16 = 1;
          }
          *(undefined2 *)pbVar40 = uVar11;
          iVar14 = (iVar16 + (uVar27 >> 5 & 1) + (uVar27 >> 1 & 1) + (uVar27 & 1) +
                             (uVar27 >> 2 & 1) + (uVar27 >> 6 & 1)) * uVar33 + iVar14 + 0xf;
        }
        pbVar40 = pbVar40 + 2;
        puVar23 = (uint *)((int)puVar23 + 1);
        pbVar57 = pbVar57 + 0x10;
        if (uVar45 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
        uVar45 = uVar45 - 1;
      }
      for (; uVar26 < (uint)(iVar14 + (int)pbStack_478);
          iVar14 = iVar14 - (iVar16 + (uVar46 >> 5 & 1) + (uVar46 >> 1 & 1) + (uVar46 & 1) +
                                      (uVar46 >> 2 & 1) + (uVar46 >> 6 & 1)) * (uVar45 - uVar42)) {
        iVar17 = 0;
        uVar33 = 0;
        uVar45 = 8;
        uVar42 = 0;
        iVar16 = (uVar50 - 1 & 0xff) + 1;
        pbVar40 = pbStack_488;
        do {
          uVar46 = (uint)*pbVar40;
          if (uVar45 < uVar46) {
            iVar17 = 0;
            uVar33 = uVar42;
          }
          else {
            uVar46 = uVar45;
          }
          uVar45 = (uint)pbVar40[1];
          if (uVar46 < uVar45) {
            iVar17 = 1;
            uVar33 = uVar42;
          }
          else {
            uVar45 = uVar46;
          }
          uVar42 = uVar42 + 1 & 0xff;
          pbVar40 = pbVar40 + 2;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        if (uVar45 < 9) break;
        if (uVar45 < 0x12) {
          uVar42 = 8;
        }
        else {
          uVar42 = uVar45 >> 1;
        }
        uVar46 = (uint)pbVar12[uVar33 * 0x10 + 8];
        if (*(char *)((int)local_33c + uVar33) == '\0') {
          uVar46 = pbVar12[uVar33 * 0x10 + 8] & 0xffffffef;
        }
        iVar16 = 2;
        if ((uVar46 >> 3 & 1) == 0) {
          iVar16 = 1;
        }
        *(char *)((int)local_33c + iVar17 + uVar33 * 2 + 0x100) = (char)uVar42;
      }
      puStack_464 = (undefined4 *)0x0;
      uStack_484 = (uint)pbStack_478;
      pbStack_410 = pbVar12;
      do {
        bVar10 = *pbStack_488;
        if ((bVar10 != 0) || (pbStack_488[1] != 0)) {
          bVar38 = pbStack_410[8];
          uVar33 = (uint)bVar38;
          cVar39 = *(char *)((int)local_33c + (int)puStack_464);
          uVar45 = uVar33 & 0xffffffef;
          if (cVar39 != '\0') {
            uVar45 = uVar33;
          }
          iVar14 = 2;
          uVar46 = (uint)pbStack_410[0xb];
          uVar42 = (uint)pbStack_410[0xc];
          if ((uVar45 & 8) == 0) {
            iVar14 = 1;
          }
          uVar33 = uVar33 & 0x20;
          uVar47 = (uVar42 < uVar21) * uVar42 + (uVar42 >= uVar21) * uVar21;
          iVar16 = ((uint)puStack_464 & 0xffff) * 2;
          uVar42 = (uVar46 < uVar21) * uVar46 + (uVar46 >= uVar21) * uVar21;
          cVar44 = cVar39;
          if (cVar39 == '\0') {
            uVar46 = 0;
            uVar33 = 0;
            goto LAB_42012b4c;
          }
          if (uVar42 != 0) {
            uVar33 = 0;
            iVar17 = 0;
            uVar27 = 0;
LAB_42012af0:
            do {
              pbVar40 = local_134;
              cVar53 = (char)pbVar40;
              uVar46 = uVar42;
              do {
                uVar46 = uVar46 - 1;
                *pbVar40 = ((char)iVar17 * '@' - cVar53) + (char)pbVar40;
                pbVar40 = pbVar40 + 1;
              } while (uVar46 != 0 && !(bool)((byte)(uVar58 >> 4) & 1));
              uVar46 = uVar42;
              pbVar40 = pbStack_488 + iVar17;
              uVar42 = uVar27;
LAB_42012b5a:
              uVar27 = (uint)*pbVar40;
              uVar27 = (uVar27 < uVar46) * uVar27 + (uVar27 >= uVar46) * uVar46 & 0xff;
              if (uVar27 == 0) {
                uVar27 = uVar42;
              }
              else {
                uVar33 = uVar42 + uVar27 & 0xff;
                uVar56 = (uVar42 ^ 0xffffffff) + uVar33 & 0xff;
                uVar52 = 0;
                uVar37 = uVar42;
                while( true ) {
                  local_f4[uVar37 + 0x50] = local_134[uVar52 / uVar27];
                  uVar37 = uVar37 + 1 & 0xff;
                  uVar52 = uVar52 + uVar46;
                  if (uVar56 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
                  uVar56 = uVar56 - 1;
                }
                uVar27 = uVar33;
              }
              if (((bVar38 & 0x20) != 0) && (uVar46 = uVar42 + 1 & 0xff, uVar46 < uVar27))
              goto LAB_42012bca;
              while( true ) {
                if (cVar44 == '\0') goto LAB_42012c6d;
LAB_42012ac0:
                iVar17 = 1;
                uVar42 = uVar47;
                cVar44 = '\0';
                if (uVar47 != 0) break;
                if ((bVar38 & 0x20) == 0) goto LAB_42012c6d;
                uVar46 = uVar27 + 1 & 0xff;
                if (uVar27 <= uVar46) goto LAB_42012c6d;
                cVar44 = '\0';
                uVar42 = uVar27;
LAB_42012bca:
                pbVar40 = local_f4 + uVar46 + 0x50;
                do {
                  bVar2 = *pbVar40;
                  bVar18 = *(byte *)(iStack_438 +
                                     (((uint)(bVar2 >> 6) + iVar16 & 0xffff) * uVar21 +
                                      (bVar2 & 0x3f) & 0xffff) * 7 + 1);
                  uVar37 = uVar46;
                  pbVar57 = pbVar40;
                  if (uVar42 < uVar46) {
                    do {
                      bVar3 = pbVar57[-1];
                      if (*(byte *)(iStack_438 +
                                    (((uint)(bVar3 >> 6) + iVar16 & 0xffff) * uVar21 +
                                     (bVar3 & 0x3f) & 0xffff) * 7 + 1) <= bVar18) {
                        goto LAB_42012c52;
                      }
                      *pbVar57 = bVar3;
                      uVar37 = uVar37 - 1 & 0xff;
                      pbVar57 = pbVar57 + -1;
                    } while (uVar37 != uVar42);
                    pbVar57 = local_f4 + uVar42 + 0x50;
                  }
LAB_42012c52:
                  *pbVar57 = bVar2;
                  uVar46 = uVar46 + 1 & 0xff;
                  pbVar40 = pbVar40 + 1;
                } while (uVar46 != uVar27);
              }
            } while( true );
          }
          uVar27 = 0;
          if ((bVar38 & 0x20) == 0) goto LAB_42012ac0;
          iVar17 = 1;
          uVar42 = uVar47;
          uVar33 = uVar27;
          cVar44 = '\0';
          if (uVar47 != 0) goto LAB_42012af0;
LAB_42012c6d:
          iVar14 = uVar33 * (iVar14 + (uVar45 & 1) + ((uVar45 & 0x20) >> 5) + ((uVar45 & 2) >> 1) +
                                      ((uVar45 & 4) >> 2) + ((uVar45 & 0x40) >> 6)) + 0xf;
          if ((uVar26 < iVar14 + uStack_484) || ((param_8[1] & 0x80U) != 0)) break;
          pcVar28 = param_8 + uStack_484;
          uVar58 = uVar58 & 0xffffcfff;
          memcpy(pcVar28,pbStack_410,8);
          pcVar28[8] = param_2;
          pcVar28[9] = (char)uVar45;
          pcVar28[10] = pbStack_410[9];
          pcVar28[0xb] = (char)*(undefined2 *)(pbStack_410 + 0xe);
          pbVar40 = (byte *)&local_a4;
          cVar44 = '\0';
          if (cVar39 != '\0') {
            cVar44 = (char)uVar27 - bVar10;
          }
          pcVar28[0xc] = (char)((ushort)*(undefined2 *)(pbStack_410 + 0xe) >> 8);
          pcVar28[0xd] = (char)uVar27;
          pcVar28[0xe] = cVar44;
          pcVar28 = pcVar28 + 0xf;
          for (; uVar27 != 0; uVar27 = uVar27 - 1) {
            pcVar43 = (char *)(iStack_438 +
                              (((uint)(*pbVar40 >> 6) + iVar16 & 0xffff) * uVar21 +
                               (*pbVar40 & 0x3f) & 0xffff) * 7);
            if ((uVar45 & 8) != 0) {
              *pcVar28 = *pcVar43;
              pcVar28 = pcVar28 + 1;
            }
            if ((uVar45 & 0x20) != 0) {
              *pcVar28 = pcVar43[1];
              pcVar28 = pcVar28 + 1;
            }
            *pcVar28 = pcVar43[2];
            if ((uVar45 & 1) == 0) {
              pcVar28 = pcVar28 + 1;
            }
            else {
              pcVar28[1] = pcVar43[3];
              pcVar28 = pcVar28 + 2;
            }
            if ((uVar45 & 2) != 0) {
              *pcVar28 = pcVar43[4];
              pcVar28 = pcVar28 + 1;
            }
            if ((uVar45 & 4) != 0) {
              *pcVar28 = pcVar43[5];
              pcVar28 = pcVar28 + 1;
            }
            if ((uVar45 & 0x40) != 0) {
              *pcVar28 = pcVar43[6];
              pcVar28 = pcVar28 + 1;
            }
            pbVar40 = pbVar40 + 1;
          }
          *param_10 = (short)iVar14 + *param_10;
          param_8[1] = param_8[1] + '\x01';
          uStack_484 = (uint)*param_10;
        }
        pbStack_488 = pbStack_488 + 2;
        puStack_464 = (undefined4 *)((int)puStack_464 + 1);
        pbStack_410 = pbStack_410 + 0x10;
      } while (puStack_464 != (undefined4 *)uVar50);
      goto LAB_42012db4;
    }
    if (6 < uStack_484) {
      pbStack_478 = (byte *)uStack_484;
      goto LAB_42012848;
    }
  }
  if (uVar25 == 0) {
    piVar22 = local_3bc;
    iVar14 = 7;
    while( true ) {
      *piVar22 = 0;
      piVar22 = piVar22 + 1;
      if (iVar14 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
      iVar14 = iVar14 + -1;
    }
    iVar14 = 0;
    uVar25 = 0;
    iVar16 = 0x7f;
    pbVar40 = pbVar13;
    while( true ) {
      uVar25 = uVar25 + *pbVar40;
      iVar14 = iVar14 + (uint)pbVar40[0x80];
      pbVar40 = pbVar40 + 1;
      if (iVar16 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
      iVar16 = iVar16 + -1;
    }
    if ((uVar25 < 0x40) || (iVar14 == 0)) {
      iVar14 = 0;
    }
    else {
      uVar25 = 0;
      uVar30 = 0;
      uVar24 = 0;
      pbVar40 = pbVar13;
      do {
        bVar10 = *pbVar40;
        if (bVar10 != 0) {
          uVar30 = uVar24 & 0xff;
          local_f4[uVar25 + 0x50] = (byte)uVar24;
          *(ushort *)((int)local_33c + uVar25 * 2) = (ushort)pbVar40[0x80];
          *(ushort *)((int)local_33c + uVar25 * 2 + 0x100) = (ushort)bVar10;
          uVar25 = uVar25 + 1 & 0xff;
          if (1 < uVar25) {
            puVar35 = (ushort *)((int)local_33c + (uVar25 + 0x7ffffffe) * 2);
            iVar14 = (uVar25 - 2 & 0xff) + 1;
            puVar20 = (ushort *)((int)local_33c + (uVar25 + 0x7ffffffe) * 2 + 0x100);
            do {
              uVar4 = *puVar20;
              uVar5 = puVar20[1];
              if ((uint)puVar35[1] * (uint)uVar4 <= (uint)*puVar35 * (uint)uVar5) break;
              *puVar35 = puVar35[1] + *puVar35;
              *puVar20 = uVar4 + uVar5;
              uVar25 = uVar25 - 1 & 0xff;
              puVar35 = puVar35 + -1;
              puVar20 = puVar20 + -1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        uVar24 = uVar24 + 1;
        pbVar40 = pbVar40 + 1;
      } while (uVar24 != 0x80);
      bVar10 = (uVar30 < 0xfe) * (char)uVar30 + (uVar30 >= 0xfe) * -2 + 1;
      pbVar40 = (byte *)local_3bc;
      uVar26 = 0x1f;
      iVar14 = 0x10;
      if (uVar25 == 0) {
        do {
          *pbVar40 = bVar10;
          pbVar40 = pbVar40 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      else {
LAB_42012f8c:
        do {
          puVar23 = local_33c;
          puVar20 = (ushort *)&local_23c;
          uVar45 = 0;
          uVar21 = uVar25;
          do {
            uVar21 = uVar21 - 1;
            if ((uint)(ushort)*puVar23 << 5 <= (uint)*puVar20 * (uVar26 & 0xffff)) {
              if ((uVar45 & 0xff) == 0) {
                *pbVar40 = (byte)uVar45;
              }
              else {
                *pbVar40 = local_f4[uVar45 + 0x50];
              }
              pbVar40 = pbVar40 + 1;
              uVar26 = uVar26 - 2;
              if (pbVar40 != local_3ac) goto LAB_42012f8c;
              goto LAB_42012ffe;
            }
            uVar45 = uVar45 + 1;
            puVar23 = (uint *)((int)puVar23 + 2);
            puVar20 = puVar20 + 1;
          } while (uVar21 != 0 && !(bool)((byte)(uVar58 >> 4) & 1));
          *pbVar40 = bVar10;
          pbVar40 = pbVar40 + 1;
          uVar26 = uVar26 - 2;
        } while (pbVar40 != local_3ac);
      }
LAB_42012ffe:
      iVar14 = 0x10;
    }
    iVar16 = 0;
    pbVar57 = pbVar13 + 0x100;
    uVar25 = 0;
    iVar17 = 0x7f;
    pbVar40 = pbVar57;
    while( true ) {
      uVar25 = uVar25 + *pbVar40;
      iVar16 = iVar16 + (uint)pbVar40[0x80];
      pbVar40 = pbVar40 + 1;
      if (iVar17 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
      iVar17 = iVar17 + -1;
    }
    iStack_468 = 0;
    if ((0x3f < uVar25) && (iVar16 != 0)) {
      uVar30 = 0;
      uVar25 = 0;
      uVar24 = 0;
      do {
        bVar10 = *pbVar57;
        if (bVar10 != 0) {
          uVar30 = uVar24 & 0xff;
          local_f4[uVar25 + 0x50] = (byte)uVar24;
          *(ushort *)((int)local_33c + uVar25 * 2) = (ushort)pbVar57[0x80];
          *(ushort *)((int)local_33c + uVar25 * 2 + 0x100) = (ushort)bVar10;
          uVar25 = uVar25 + 1 & 0xff;
          if (1 < uVar25) {
            puVar35 = (ushort *)((int)local_33c + (uVar25 + 0x7ffffffe) * 2);
            iVar16 = (uVar25 - 2 & 0xff) + 1;
            puVar20 = (ushort *)((int)local_33c + (uVar25 + 0x7ffffffe) * 2 + 0x100);
            do {
              uVar4 = *puVar20;
              uVar5 = puVar20[1];
              if ((uint)puVar35[1] * (uint)uVar4 <= (uint)*puVar35 * (uint)uVar5) break;
              *puVar35 = puVar35[1] + *puVar35;
              *puVar20 = uVar4 + uVar5;
              uVar25 = uVar25 - 1 & 0xff;
              puVar35 = puVar35 + -1;
              puVar20 = puVar20 + -1;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
        }
        uVar24 = uVar24 + 1;
        pbVar57 = pbVar57 + 1;
      } while (uVar24 != 0x80);
      bVar10 = (uVar30 < 0xfe) * (char)uVar30 + (uVar30 >= 0xfe) * -2 + 1;
      pbVar40 = local_3ac;
      uVar26 = 0x1f;
      iVar16 = 0x10;
      if (uVar25 == 0) {
        do {
          *pbVar40 = bVar10;
          pbVar40 = pbVar40 + 1;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      else {
LAB_42013105:
        do {
          puVar23 = local_33c;
          puVar20 = (ushort *)&local_23c;
          uVar45 = 0;
          uVar21 = uVar25;
          do {
            uVar21 = uVar21 - 1;
            if ((uint)(ushort)*puVar23 << 5 <= (uint)*puVar20 * (uVar26 & 0xffff)) {
              if ((uVar45 & 0xff) == 0) {
                *pbVar40 = (byte)uVar45;
              }
              else {
                *pbVar40 = local_f4[uVar45 + 0x50];
              }
              pbVar40 = pbVar40 + 1;
              uVar26 = uVar26 - 2;
              if (abStack_39c != pbVar40) goto LAB_42013105;
              goto LAB_4201317f;
            }
            uVar45 = uVar45 + 1;
            puVar23 = (uint *)((int)puVar23 + 2);
            puVar20 = puVar20 + 1;
          } while (uVar21 != 0 && !(bool)((byte)(uVar58 >> 4) & 1));
          *pbVar40 = bVar10;
          pbVar40 = pbVar40 + 1;
          uVar26 = uVar26 - 2;
        } while (abStack_39c != pbVar40);
      }
LAB_4201317f:
      iStack_468 = 0x10;
    }
    uVar25 = (uint)*param_10;
    if ((((6 < uVar25) && (uVar25 <= uVar49)) && (*param_8 == '\x06')) &&
       (((byte)param_8[2] < 0x11 && ((byte)param_8[3] < 0x11)))) {
      iVar16 = (uint)(byte)param_8[2] + (uint)(byte)param_8[3];
      uVar58 = iVar16 + 7;
      if (uVar58 <= uVar25) {
        iVar16 = uVar25 - iVar16;
        uVar25 = iStack_468 + iVar14 + iVar16;
        if (uVar25 <= uVar49) {
          memmove(param_8 + iStack_468 + iVar14 + 7,param_8 + uVar58,iVar16 - 7);
          if (iVar14 != 0) {
            memcpy(param_8 + 7,local_3bc,0x10);
          }
          if (iStack_468 != 0) {
            memcpy(param_8 + iVar14 + 7,local_3ac,0x10);
          }
          param_8[2] = (char)iVar14;
          param_8[3] = (char)iStack_468;
          *param_10 = (ushort)uVar25;
          goto LAB_42013231;
        }
      }
    }
    FUN_4203b08c("capture: some entries left out");
  }
  goto LAB_42013231;
LAB_42012b4c:
  if (uVar33 < uVar42) {
    local_134[uVar46] = (byte)uVar33;
    uVar46 = uVar46 + 1 & 0xff;
    if (uVar33 < uVar47) goto LAB_42012b25;
  }
  else {
    if (uVar47 <= uVar33) {
      uVar33 = 0;
      uVar42 = 0;
      pbVar40 = pbStack_488;
      goto LAB_42012b5a;
    }
LAB_42012b25:
    pbVar40 = local_134 + uVar46;
    uVar46 = uVar46 + 1 & 0xff;
    *pbVar40 = (byte)uVar33 + 0x40;
  }
  uVar33 = uVar33 + 1 & 0xff;
  goto LAB_42012b4c;
LAB_42011119:
  do {
    uVar26 = uVar26 + 1;
  } while (puStack_48c != (undefined4 *)uVar26);
  uStack_470 = uVar21;
LAB_42011170:
  if (uStack_470 < 0x50) {
    uVar1 = *(undefined1 *)(param_3 + 5);
    uVar58 = uVar58 & 0xffffcfff;
    memset(pbVar12 + uStack_470 * 0x10,0,0x10);
    uStack_13c = (uint)CONCAT12(uVar1,0x900);
    uStack_138 = 0;
    uVar58 = uVar58 & 0xffffcfff;
    memcpy(pbVar12 + uStack_470 * 0x10,&uStack_13c,8);
    uStack_470 = uStack_470 + 1 & 0xff;
  }
LAB_420111e1:
  uVar58 = uVar58 & 0xffffcfff;
  iStack_47c = FUN_40376540(uStack_470 * 2,0x3c,4);
  uVar58 = uVar58 & 0xffffcfff;
  uVar26 = FUN_4200422c(4);
  uVar58 = uVar58 & 0xffffcfff;
  uVar21 = FUN_420042f8(4);
  uVar45 = ((uint)(uVar26 < 0x1000) * 0x1000 + (uVar26 >= 0x1000) * uVar26) - 0x1000;
  uVar45 = ((uVar45 < uVar21) * uVar45 + (uVar45 >= uVar21) * uVar21) / (uStack_470 * 0xe);
  if (iStack_47c != 0 && 7 < uVar45) {
    uVar45 = (uVar45 < 0x20) * uVar45 + (uint)(uVar45 >= 0x20) * 0x20;
    uVar58 = uVar58 & 0xffffcfff;
    iStack_438 = FUN_4037641c(uStack_470 * 0xe * (uVar45 & 0xffff),4);
    if (iStack_438 != 0) {
      bVar10 = *(byte *)(param_1 + 0xe);
      DAT_3fcc29fc = *(undefined1 *)(*(int *)(param_1 + 0x54) + 4);
      DAT_3fcc29fe = 8;
      if (bVar10 != 0) {
        DAT_3fcc29fe = (ushort)(bVar10 < 0x40) * (ushort)bVar10 + (ushort)(bVar10 >= 0x40) * 0x40;
      }
      cVar39 = *(char *)(param_1 + 3);
      puVar32 = local_3d4;
      iVar14 = 5;
      while( true ) {
        *puVar32 = 0;
        puVar32 = puVar32 + 1;
        if (iVar14 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
        iVar14 = iVar14 + -1;
      }
      uVar58 = uVar58 & 0xffffcfff;
      DAT_3fcc2a08 = param_1;
      local_3d4[3] = ets_get_cpu_frequency();
      memw();
      uVar26 = USB_HFIR_REG;
      iVar14 = 10;
      if (cVar39 != '\x01') {
        iVar14 = 0;
      }
      iStack_3c4 = (uVar26 & 0xffff) + 1;
      sStack_3c0 = DAT_3fcc29fe;
      uVar58 = uVar58 & 0xffffcfff;
      uStack_3be = cVar39 == '\x01';
      memcpy(local_3d4,&DAT_3c0562ac + iVar14,10);
      uVar58 = uVar58 & 0xffffcfff;
      DAT_3fcc2a04 = FUN_40383aa0(DAT_3fcc29fc,FUN_4037a038,0);
      if (-1 < DAT_3fcc2a04) {
        uVar58 = uVar58 & 0xffffcfff;
        DAT_3fcc2a00 = FUN_40383aa0(DAT_3fcc29fc,FUN_4037a038,0);
        uVar58 = uVar58 & 0xffffcfff;
        DAT_3fcc29d4 = ets_get_cpu_frequency();
        memw();
        DAT_3fcc29f8 = 0;
        memw();
        DAT_3fcc29fa = 0;
        puVar41 = &DAT_3fcc2902;
        memw();
        DAT_3fcc29c0 = 0;
        iVar14 = 0x30;
        while( true ) {
          *puVar41 = 0;
          puVar41 = puVar41 + 1;
          if (iVar14 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
          iVar14 = iVar14 + -1;
        }
        _DAT_3fcc2900 = (ushort)uStack_470 | (ushort)((uVar45 & 0xff) << 8);
        uVar26 = uStack_470 - 1 & 0xff;
        DAT_3fcc2908 = local_3d4;
        pbVar40 = pbVar12 + 6;
        bVar10 = 0;
        uVar21 = 0;
        while( true ) {
          if (*pbVar40 != 0 || pbVar40[1] != 0) {
            local_f4[uVar21] = bVar10;
            uVar21 = uVar21 + 1 & 0xff;
          }
          bVar10 = bVar10 + 1;
          pbVar40 = pbVar40 + 0x10;
          if (uVar26 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
          uVar26 = uVar26 - 1;
        }
        bVar10 = 0;
        uVar26 = uStack_470 - 1 & 0xff;
        uVar45 = 0;
        pbVar40 = pbVar12;
        while( true ) {
          if ((pbVar40[6] == 0 && pbVar40[7] == 0) &&
             (((*pbVar40 & 0x7f) != 0 || ((pbVar40[1] - 5 & 0xfb) != 0)))) {
            local_f4[uVar45 + uVar21] = bVar10;
            uVar45 = uVar45 + 1 & 0xff;
          }
          bVar10 = bVar10 + 1;
          pbVar40 = pbVar40 + 0x10;
          if (uVar26 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
          uVar26 = uVar26 - 1;
        }
        bVar10 = 0;
        uVar50 = uStack_470 - 1 & 0xff;
        uVar26 = 0;
        pbVar40 = pbVar12;
        while( true ) {
          if (((pbVar40[6] == 0 && pbVar40[7] == 0) && ((*pbVar40 & 0x7f) == 0)) &&
             ((pbVar40[1] - 5 & 0xfb) == 0)) {
            local_f4[uVar26 + uVar45 + uVar21] = bVar10;
            uVar26 = uVar26 + 1 & 0xff;
          }
          bVar10 = bVar10 + 1;
          pbVar40 = pbVar40 + 0x10;
          if (uVar50 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
          uVar50 = uVar50 - 1;
        }
        DAT_3fcc28fc = pbVar12;
        DAT_3fcc2904 = iStack_438;
        DAT_3fcc2910 = pbVar13;
        if (uVar25 == 0) {
          uVar58 = uVar58 & 0xffffcfff;
          iVar14 = FUN_4200dcbc(param_3,param_4);
          if (iVar14 == 0) {
            iVar14 = 1;
            uStack_40c = 1;
          }
          else {
            iVar14 = 2;
            uStack_40c = 2;
          }
          if (cVar39 == '\x01') {
            bVar10 = 0;
          }
          else {
            uVar50 = (uint)*(ushort *)(param_3 + 2);
            uVar42 = 1;
            uVar50 = (uVar50 < param_4) * uVar50 + (uVar50 >= param_4) * param_4;
            uVar33 = 0;
            if (uVar50 < 2) {
              bVar10 = 1;
            }
            else {
              do {
                pbVar40 = (byte *)(param_3 + uVar33);
                uVar46 = (uint)*pbVar40;
                if ((uVar46 == 0) || (uVar33 = uVar46 + uVar33, uVar50 < uVar33)) break;
                if ((*(char *)(param_3 + uVar42) == '\x05') &&
                   ((6 < uVar46 && (bVar38 = pbVar40[3], bVar10 = bVar38 & 1, (bVar38 & 1) == 0))))
                goto LAB_42011517;
                uVar42 = uVar33 + 1;
              } while (uVar42 < uVar50);
              bVar10 = 1;
            }
          }
        }
        else {
          iVar14 = 1;
          uStack_40c = 1;
          bVar10 = 0;
        }
LAB_42011517:
        uVar58 = uVar58 & 0xffffcfff;
        lVar59 = FUN_40377140();
        uVar58 = uVar58 & 0xffffcfff;
        lVar60 = __divdi3(param_11 - (uint)lVar59,
                          (param_12 - (int)((ulonglong)lVar59 >> 0x20)) -
                          (uint)(param_11 < (uint)lVar59),0xffffffec,0xffffffff);
        lVar60 = (lVar60 + CONCAT44(param_12,param_11)) - lVar59;
        uVar58 = uVar58 & 0xffffcfff;
        lVar61 = __divdi3((int)lVar60,(int)((ulonglong)lVar60 >> 0x20),uStack_40c,0);
        iStack_434 = 0;
        pbStack_478 = (byte *)0x0;
        bVar29 = false;
        lVar64 = 0;
        lVar8 = lVar60;
        lVar65 = lVar59;
LAB_420115c0:
        uStack_3ec = (undefined4)((ulonglong)lVar8 >> 0x20);
        uStack_3f0 = (undefined4)lVar8;
        uVar9 = lVar61 - lVar64;
        iVar16 = (int)(uVar9 >> 0x20);
        iVar17 = (int)uVar9;
        uVar50 = iVar16 >> 0x1f;
        if (bVar10 == 0) {
          uVar33 = iVar17 * 0x41;
          uVar42 = iVar16 * 0x41 + (int)((uVar9 & 0xffffffff) * 0x41 >> 0x20);
          iVar19 = ((uint)(iVar17 * 0x41000) >> 0xc) +
                   ((uint)(CONCAT44(uVar42,uVar33) >> 0x14) & 0xfffff) + (uVar42 >> 8 & 0xfffff);
          uVar46 = (iVar19 + (uVar42 >> 0x1c) + ((int)uVar42 >> 0x1f & 0x21U)) % 0x19 +
                   ((int)uVar42 >> 0x1f & 0xffffffe8U);
          uVar47 = uVar33 - uVar46;
          iVar16 = ((uVar42 - ((int)uVar46 >> 0x1f)) - (uint)(uVar33 < uVar46)) * -0x3d70a3d7 +
                   uVar47 * -0x70a3d70b + (int)((ulonglong)uVar47 * 0xc28f5c29 >> 0x20);
          uVar33 = iVar16 >> 0x1f & 3;
          uVar42 = uVar33 + uVar47 * -0x3d70a3d7;
          iVar17 = (int)(uVar9 + -uVar50 >> 0x20);
          iVar16 = iVar16 + (uint)(uVar42 < uVar33);
          uVar48 = (undefined4)(uVar9 + -uVar50 >> 1);
          uVar34 = (undefined4)(CONCAT44(iVar16,uVar42) >> 2);
        }
        else {
          if (-1 < DAT_3fcc2a00) {
            iVar19 = 0xc0;
            do {
              uVar58 = uVar58 & 0xffffcfff;
              lVar64 = FUN_40377140();
              if (lVar65 + CONCAT44((int)((longlong)(uVar9 + (uVar50 & 3)) >> 0x22),
                                    (int)(uVar9 + (uVar50 & 3) >> 2)) <= lVar64) break;
              uVar58 = uVar58 & 0xffffcfff;
              uVar62 = FUN_40377140();
              uVar33 = (int)((ulonglong)uVar62 >> 0x20) - DAT_3fcc296c;
              uVar42 = (uint)((uint)uVar62 < DAT_3fcc2968);
              if ((0 < (int)(uVar33 - uVar42)) ||
                 ((uVar63 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), uVar33 == uVar42 &&
                  (uVar63 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), 19999 < (uint)uVar62 - DAT_3fcc2968
                  )))) {
                uVar58 = uVar58 & 0xffffcfff;
                FUN_403879c0(1);
                uVar58 = uVar58 & 0xffffcfff;
                uVar63 = FUN_40377140();
              }
              DAT_3fcc296c = (int)((ulonglong)uVar63 >> 0x20);
              DAT_3fcc2968 = (uint)uVar63;
              uVar58 = uVar58 & 0xffffcfff;
              uVar33 = FUN_403768a8();
              uVar58 = uVar58 & 0xffffcfff;
              iVar15 = FUN_4200e874(&DAT_3c056224,uVar33 % (DAT_3fcc29d4 * 0x28 + 1));
              DAT_3fcc290c = DAT_3fcc290c + 1;
              if (iVar15 == 0) {
                memw();
                if (DAT_3fcc29bb != '\0') {
                  memw();
                  memw();
                  memw();
                  bVar7 = DAT_3fcc29d4 != 0;
                  if (((((DAT_3fcc29d4 != 0) && (bVar6 = DAT_3fcc2a0d != 0, bVar6 && bVar7)) &&
                       (DAT_3fcad661 == '\x01')) &&
                      ((-1 < DAT_3fcc29a8 - DAT_3fcc29bc && (-1 < DAT_3fcad658 - DAT_3fcc29a8)))) &&
                     ((uint)(DAT_3fcad658 - DAT_3fcc29a8) <= DAT_3fcc29d4 * 0x19)) {
                    cVar44 = DAT_3fcad660;
                    if ((DAT_3fcad660 == -0xc && (bVar6 && bVar7)) ||
                       (DAT_3fcad660 == '\0' && (bVar6 && bVar7))) {
                      uVar33 = (uint)((DAT_3fcc29a8 - DAT_3fcc29bc) * 2) / DAT_3fcc29d4;
                      pbVar40 = DAT_3fcc2910 + iStack_434 * 0x100;
                      pbVar57 = pbVar40 + (uVar33 < 0x7f) * uVar33 + (uint)(uVar33 >= 0x7f) * 0x7f;
                      bVar38 = *pbVar57;
                      if (bVar38 == 0xff) {
                        iVar15 = 0x7f;
                        while( true ) {
                          *pbVar40 = *pbVar40 >> 1;
                          pbVar40[0x80] = pbVar40[0x80] >> 1;
                          pbVar40 = pbVar40 + 1;
                          if (iVar15 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
                          iVar15 = iVar15 + -1;
                        }
                        bVar38 = *pbVar57;
                      }
                      *pbVar57 = bVar38 + 1;
                      if (cVar44 == -0xc) {
                        pbVar57[0x80] = pbVar57[0x80] + 1;
                      }
                    }
                  }
                }
              }
              else if (iVar15 == 1) {
                uVar58 = uVar58 & 0xffffcfff;
                iVar15 = FUN_4200eaec(auStack_3d8);
                uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                if (iVar15 == 0) {
                  if ((!bVar29) || (DAT_3fcc2972 == 0)) goto LAB_4201212c;
                  iVar16 = 0;
                  goto LAB_42011ed7;
                }
              }
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
          }
          uVar33 = iVar17 * 0x41;
          uVar42 = iVar16 * 0x41 + (int)((uVar9 & 0xffffffff) * 0x41 >> 0x20);
          iVar19 = ((uint)(iVar17 * 0x41000) >> 0xc) +
                   ((uint)(CONCAT44(uVar42,uVar33) >> 0x14) & 0xfffff) + (uVar42 >> 8 & 0xfffff);
          uVar46 = (iVar19 + (uVar42 >> 0x1c) + ((int)uVar42 >> 0x1f & 0x21U)) % 0x19 +
                   ((int)uVar42 >> 0x1f & 0xffffffe8U);
          uVar47 = uVar33 - uVar46;
          iVar16 = ((uVar42 - ((int)uVar46 >> 0x1f)) - (uint)(uVar33 < uVar46)) * -0x3d70a3d7 +
                   uVar47 * -0x70a3d70b + (int)((ulonglong)uVar47 * 0xc28f5c29 >> 0x20);
          uVar42 = iVar16 >> 0x1f & 3;
          uVar33 = uVar42 + uVar47 * -0x3d70a3d7;
          iVar17 = (int)(uVar9 + -uVar50 >> 0x20);
          iVar16 = iVar16 + (uint)(uVar33 < uVar42);
          uVar48 = (undefined4)(uVar9 + -uVar50 >> 1);
          uVar34 = (undefined4)(CONCAT44(iVar16,uVar33) >> 2);
        }
        lVar66 = lVar65 + CONCAT44(iVar17 >> 1,uVar48);
        uVar58 = uVar58 & 0xffffcfff;
        iVar17 = FUN_4200fdb0(local_f4,uVar21,DAT_3fcc2901,pbStack_478,0,iVar19,lVar66);
        if (iVar17 == 0) {
LAB_42011ebc:
          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          iVar16 = 0;
        }
        else {
          uVar50 = (uint)DAT_3fcc2901;
          uVar58 = uVar58 & 0xffffcfff;
          lVar66 = lVar65 + CONCAT44(iVar16 >> 2,uVar34);
          iVar17 = FUN_4200fdb0(local_f4 + uVar21,uVar45,
                                (uVar50 < 0xc) * uVar50 + (uint)(uVar50 >= 0xc) * 0xc,pbStack_478,0)
          ;
          if (iVar17 == 0) goto LAB_42011ebc;
          if (DAT_3fcc2900 != 0) {
            __s = (void *)(iStack_434 * 0x3c + iStack_47c);
            uVar50 = 0;
            do {
              uVar58 = uVar58 & 0xffffcfff;
              memset(__s,0,0x3c);
              pbVar40 = DAT_3fcc28fc + (uVar50 & 0xffff) * 0x10;
              if (((pbVar40[10] == 0) && (3 < pbVar40[(int)pbStack_478 + 0xb])) &&
                 (((*pbVar40 & 0x7f) != 0 || ((pbVar40[1] - 5 & 0xfb) != 0)))) {
                uVar58 = uVar58 & 0xffffcfff;
                uVar11 = FUN_4200ddf8(uVar50,pbStack_478,2);
                *(undefined2 *)((int)__s + 0x18) = uVar11;
                if ((pbVar40[8] & 4) != 0) {
                  uVar58 = uVar58 & 0xffffcfff;
                  uVar11 = FUN_4200ddf8(uVar50,pbStack_478,5);
                  *(undefined2 *)((int)__s + 0x36) = uVar11;
                }
              }
              uVar50 = uVar50 + 1;
              __s = (void *)((int)__s + 0x78);
            } while ((uVar50 & 0xff) < (uint)DAT_3fcc2900);
          }
          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          uVar50 = 0;
          while( true ) {
            DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
            DAT_3fcc2968 = (uint)uVar62;
            uVar58 = uVar58 & 0xffffcfff;
            lVar65 = FUN_40377140();
            uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
            if (lVar59 + lVar61 <= lVar65) break;
            uVar58 = uVar58 & 0xffffcfff;
            uVar63 = FUN_40377140();
            uVar42 = (int)((ulonglong)uVar63 >> 0x20) - DAT_3fcc296c;
            uVar33 = (uint)((uint)uVar63 < DAT_3fcc2968);
            if ((0 < (int)(uVar42 - uVar33)) ||
               ((uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), uVar42 == uVar33 &&
                (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), 19999 < (uint)uVar63 - DAT_3fcc2968))
               )) {
              uVar58 = uVar58 & 0xffffcfff;
              FUN_403879c0(1);
              uVar58 = uVar58 & 0xffffcfff;
              uVar62 = FUN_40377140();
            }
            uVar46 = (uint)DAT_3fcc2900;
            uVar33 = uVar50 / uVar46;
            uVar47 = uVar33 & 0xff;
            uVar42 = uVar50 % uVar46;
            if (0x17 < uVar47) break;
            iVar16 = (uVar42 * 2 + (int)pbStack_478) * 0x3c + iStack_47c;
            if (uVar47 == 8 && uVar42 == 0) {
              if (uVar46 != 0) {
                uVar27 = 0;
                iVar19 = iStack_434 * 0x3c + iStack_47c;
                do {
                  piVar22 = local_3bc;
                  local_3bc[0] = iVar19;
                  local_3bc[1] = iVar19 + 0x1e;
                  do {
                    DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
                    DAT_3fcc2968 = (uint)uVar62;
                    iVar15 = *piVar22;
                    if (*(short *)(iVar15 + 0x18) != 0) {
                      uVar58 = uVar58 & 0xffffcfff;
                      uVar37 = FUN_4200df6c(iVar15,uVar27,8,&local_23c,local_33c);
                      if (uVar37 != 0) {
                        uVar52 = (uVar37 & 0xffff) * 2 - 2 >> 1;
                        puVar23 = local_33c;
                        puVar20 = (ushort *)&local_23c;
                        uVar37 = 0;
                        uVar56 = 0xffff;
                        bVar29 = false;
                        while( true ) {
                          uVar51 = (uint)*puVar20;
                          if ((char)*puVar23 == '\0') {
                            if (uVar37 <= uVar51) {
                              uVar37 = uVar51;
                              bVar29 = uVar47 == 8 && uVar42 == 0;
                            }
                          }
                          else {
                            uVar56 = (uVar51 < uVar56) * uVar51 + (uVar51 >= uVar56) * uVar56;
                          }
                          puVar23 = (uint *)((int)puVar23 + 1);
                          puVar20 = puVar20 + 1;
                          if (uVar52 == 0 || (bool)((byte)(uVar58 >> 4) & 1)) break;
                          uVar52 = uVar52 - 1;
                        }
                        if ((uVar56 != 0xffff) && (!(bool)(bVar29 ^ 1))) {
                          uVar52 = (uVar56 < uVar37) * uVar56 + (uVar56 >= uVar37) * uVar37;
                          *(ushort *)(iVar15 + 0x1a) =
                               (ushort)(uVar52 < 4) * 4 + (ushort)(uVar52 >= 4) * (short)uVar52 + -3
                          ;
                          *(ushort *)(iVar15 + 0x1c) =
                               (ushort)(uVar56 < uVar37) * (short)uVar37 +
                               (ushort)(uVar56 >= uVar37) * (short)uVar56 + 3;
                          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                          goto LAB_42011b3b;
                        }
                      }
                      *(undefined2 *)(iVar15 + 0x1c) = 0;
                      *(undefined2 *)(iVar15 + 0x1a) = 0;
                      uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                    }
LAB_42011b3b:
                    piVar22 = piVar22 + 1;
                  } while (local_3bc + 2 != piVar22);
                  uVar27 = uVar27 + 1;
                  iVar19 = iVar19 + 0x78;
                } while (uVar46 != uVar27);
              }
              pbVar40 = DAT_3fcc28fc;
              if (*(short *)(iVar16 + 0x18) != 0) {
LAB_42011c2c:
                sVar31 = *(short *)(iVar16 + 0x36);
                if (*(short *)(iVar16 + 0x1c) == 0) goto LAB_42013311;
                if ((sVar31 == 0) || (*(short *)(iVar16 + 0x3a) == 0)) {
                  if (pbVar40[10] == 0) {
                    bVar29 = false;
                    goto LAB_42011c93;
                  }
                  goto LAB_42011e9a;
                }
                if (pbVar40[10] != 0) goto LAB_42011e9a;
                bVar29 = true;
LAB_42011c93:
                uVar46 = ((uVar33 & 0xff) - 8 & 0xffff) * 7 + uVar42 & 0xf;
                DAT_3fcc29fa = *(ushort *)(iVar16 + 0x1a) +
                               (short)((((uint)*(ushort *)(iVar16 + 0x1c) -
                                        (uint)*(ushort *)(iVar16 + 0x1a)) + 1) * uVar46 >> 4);
                memw();
                bVar7 = true;
                if (!bVar29) {
                  bVar7 = true;
                  uVar30 = 0;
                  bVar29 = false;
                  goto LAB_42011cf5;
                }
LAB_42011cd9:
                bVar29 = true;
                uVar30 = *(ushort *)(iVar16 + 0x38) +
                         (short)((((uint)*(ushort *)(iVar16 + 0x3a) -
                                  (uint)*(ushort *)(iVar16 + 0x38)) + 1) * uVar46 >> 4);
                goto LAB_42011cf5;
              }
              sVar31 = *(short *)(iVar16 + 0x36);
LAB_42013311:
              if (sVar31 != 0) {
LAB_420132a9:
                if ((*(short *)(iVar16 + 0x3a) != 0) && (pbVar40[10] == 0)) {
                  memw();
                  DAT_3fcc29fa = 0;
                  uVar46 = ((uVar33 & 0xff) - 8) * 7 + uVar42 & 0xf;
                  bVar7 = false;
                  goto LAB_42011cd9;
                }
              }
            }
            else {
              uVar46 = (uint)*(ushort *)(iVar16 + 0x18);
              pbVar40 = DAT_3fcc28fc + uVar42 * 0x10;
              if (uVar46 == 0) {
                uVar27 = (uint)*(ushort *)(iVar16 + 0x36);
                if (uVar27 != 0) {
                  if (uVar47 < 8) {
                    if (pbVar40[10] == 0) {
                      uVar47 = uVar42 - uVar33;
                      memw();
                      DAT_3fcc29fa = 0;
                      bVar7 = false;
                      goto LAB_42011cc9;
                    }
                    goto LAB_42011e9a;
                  }
                  goto LAB_420132a9;
                }
                goto LAB_42011e9a;
              }
              if (7 < uVar47) goto LAB_42011c2c;
              uVar30 = *(ushort *)(iVar16 + 0x36);
              uVar27 = (uint)uVar30;
              if (uVar27 == 0) {
                if (pbVar40[10] == 0) {
                  DAT_3fcc29fa = (short)((uVar42 - uVar33 & 7) * uVar46 >> 3) + 1;
                  memw();
                  bVar7 = true;
                  bVar29 = false;
                  goto LAB_42011cf5;
                }
                goto LAB_42011e9a;
              }
              if (pbVar40[10] != 0) goto LAB_42011e9a;
              uVar47 = uVar42 - uVar33;
              DAT_3fcc29fa = (short)(uVar46 * (uVar47 & 7) >> 3) + 1;
              memw();
              bVar7 = true;
LAB_42011cc9:
              bVar29 = true;
              uVar30 = (short)(uVar27 * (uVar47 & 7) >> 3) + 1;
LAB_42011cf5:
              DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
              DAT_3fcc2968 = (uint)uVar62;
              memw();
              uVar58 = uVar58 & 0xffffcfff;
              DAT_3fcc29f8 = uVar30;
              iVar19 = FUN_4200e874(0);
              puVar32 = DAT_3fcc2908;
              memw();
              DAT_3fcc29f8 = 0;
              DAT_3fcc290c = DAT_3fcc290c + 1;
              memw();
              DAT_3fcc29fa = 0;
              if (iVar19 == 1) {
                uVar58 = uVar58 & 0xffffcfff;
                iVar19 = FUN_4200eaec(auStack_3d8);
                DAT_3fcc28fc[uVar42 * 0x10 + 10] = 1;
                uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                iVar16 = 0;
                if (iVar19 == 0) goto LAB_42011ebf;
              }
              else {
                uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                if (iVar19 == 0) {
                  memw();
                  uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                  if (1 < DAT_3fcc2a0d) {
                    memw();
                    if (1 < DAT_3fcc2a0d) {
                      uVar42 = 1000;
                      if (*(char *)((int)DAT_3fcc2908 + 0x16) == '\0') {
                        uVar42 = 300;
                      }
                      if ((DAT_3fcad662 < DAT_3fcad66e) &&
                         (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968),
                         (uint)(DAT_3fcad664 - DAT_3fcad658) / (uint)DAT_3fcc2908[3] < uVar42))
                      goto LAB_42011e9a;
                    }
                    uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                    if ((_DAT_3fcad660 == 0x100) &&
                       ((uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), DAT_3fcad66d != '\x01' &&
                        (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968),
                        (DAT_3fcad66c + 8U & 0xf7) == 0)))) {
                      if (bVar7) {
                        memw();
                        cVar44 = '\x01';
                        if (DAT_3fcc29d4 <= (uint)(DAT_3fcad664 - DAT_3fcc29f4)) {
                          uVar42 = (uint)(DAT_3fcad664 - DAT_3fcc29f4) / DAT_3fcc29d4;
                          cVar44 = (uVar42 < 0xff) * (char)uVar42 - (uVar42 >= 0xff);
                        }
                        *(char *)(iVar16 + (uVar33 & 0xff)) = cVar44;
                      }
                      memw();
                      uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                      if (bVar29) {
                        memw();
                        uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                        if (2 < DAT_3fcc2a0d) {
                          uVar42 = DAT_3fcc2a0d - 1 & 0xff;
                          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                          if (((&DAT_3fcad661)[uVar42 * 0xc] == '\x05') &&
                             (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968),
                             (&DAT_3fcad660)[uVar42 * 0xc] == '\0')) {
                            iVar19 = (uVar42 - 1) * 0xc;
                            uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                            if (((&DAT_3fcad661)[iVar19] == '\x02') &&
                               (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968),
                               (&DAT_3fcad660)[iVar19] == '\0')) {
                              memw();
                              if (uVar42 < DAT_3fcc2a0d) {
                                uVar46 = 1000;
                                if (*(char *)((int)puVar32 + 0x16) == '\0') {
                                  uVar46 = 300;
                                }
                                if ((*(ushort *)(&DAT_3fcad656 + uVar42 * 0xc) <
                                     (&DAT_3fcad662)[uVar42 * 6]) &&
                                   (uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968),
                                   (uint)((&DAT_3fcad658)[uVar42 * 3] -
                                         *(int *)(&DAT_3fcad64c + uVar42 * 0xc)) / (uint)puVar32[3]
                                   < uVar46)) goto LAB_42011e9a;
                              }
                              memw();
                              cVar44 = '\x01';
                              if (DAT_3fcc29d4 <= (uint)((&DAT_3fcad658)[uVar42 * 3] - DAT_3fcc29f0)
                                 ) {
                                uVar42 = (uint)((&DAT_3fcad658)[uVar42 * 3] - DAT_3fcc29f0) /
                                         DAT_3fcc29d4;
                                cVar44 = (uVar42 < 0xff) * (char)uVar42 - (uVar42 >= 0xff);
                              }
                              *(char *)(iVar16 + (uVar33 & 0xff) + 0x1e) = cVar44;
                              uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_42011e9a:
            uVar50 = uVar50 + 1;
          }
          iVar16 = iVar17;
        }
LAB_42011ebf:
        DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
        DAT_3fcc2968 = (uint)uVar62;
        if (iStack_434 != 1) {
          if ((iVar14 != 2) || (iVar16 == 0)) goto LAB_42012127;
          uVar58 = uVar58 & 0xffffcfff;
          lVar64 = __divdi3(uStack_3f0,uStack_3ec,uStack_40c,0);
          lVar61 = lVar60 + lVar8;
          lVar65 = lVar64 + lVar59;
          lVar8 = lVar8 + lVar60;
          uVar58 = uVar58 & 0xffffcfff;
          lVar61 = __divdi3((int)lVar61,(int)((ulonglong)lVar61 >> 0x20),uStack_40c,0,
                            (int)((ulonglong)lVar65 >> 0x20),(int)lVar65,lVar66);
          uVar58 = uVar58 & 0xffffcfff;
          uVar50 = FUN_4200dcbc(param_3,param_4);
          DAT_3fcc2972 = 0;
          if (uVar50 == 0) goto LAB_420115d8;
          piVar22 = &DAT_3fcc2974;
          do {
            uVar58 = uVar58 & 0xffffcfff;
            iVar16 = FUN_40383aa0(DAT_3fcc29fc,FUN_40379eb4,piVar22);
            if (iVar16 < 0) break;
            DAT_3fcc2972 = DAT_3fcc2972 + 1;
            *piVar22 = iVar16;
            piVar22 = piVar22 + 3;
          } while (&DAT_3fcc2974 + (uVar50 & 0xffff) * 3 != piVar22);
          if (DAT_3fcc2972 == 0) goto LAB_420115d8;
          memw();
          uVar50 = USB_GINTMSK_REG;
          DAT_3fcc2970 = (byte)(uVar50 >> 3) & 1;
          memw();
          DAT_3fcc2971 = 1;
          uVar58 = uVar58 & 0xffffcfff;
          FUN_42037378(1);
          uVar58 = uVar58 & 0xffffcfff;
          FUN_403879c0(0x10);
          bVar29 = true;
          pbStack_478 = (byte *)0x1;
          iStack_434 = 1;
          if (DAT_3fcc2972 == 0) goto LAB_420115d8;
          goto LAB_420115c0;
        }
        if (DAT_3fcc2972 != 0) {
LAB_42011ed7:
          DAT_3fcc296c = (int)((ulonglong)uVar62 >> 0x20);
          DAT_3fcc2968 = (uint)uVar62;
          memw();
          DAT_3fcc2971 = 0;
          uVar58 = uVar58 & 0xffffcfff;
          FUN_42037378(DAT_3fcc2970);
          uVar58 = uVar58 & 0xffffcfff;
          FUN_403879c0(2);
          if (DAT_3fcc2972 != 0) {
            puStack_48c = &DAT_3fcc2974;
            uVar50 = 0;
            puStack_464 = &DAT_3fcc2974;
            do {
              uVar58 = uVar58 & 0xffffcfff;
              uVar62 = FUN_40377140();
              memw();
              cVar44 = *(char *)((int)&DAT_3fcc297c + uVar50 * 0xc + 1);
              while (cVar44 != '\0') {
                uVar58 = uVar58 & 0xffffcfff;
                uVar63 = FUN_40377140();
                uVar42 = (uint)((uint)uVar63 < (uint)uVar62);
                uVar33 = (int)((ulonglong)uVar63 >> 0x20) - (int)((ulonglong)uVar62 >> 0x20);
                if ((0 < (int)(uVar33 - uVar42)) ||
                   ((uVar33 == uVar42 && (2999 < (uint)uVar63 - (uint)uVar62)))) break;
                uVar58 = uVar58 & 0xffffcfff;
                FUN_403879c0(1);
                memw();
                cVar44 = *(char *)((int)&DAT_3fcc297c + uVar50 * 0xc + 1);
              }
              iVar14 = uVar50 * 0xc;
              memw();
              if (*(char *)((int)&DAT_3fcc297c + iVar14 + 1) != '\0') {
                uVar58 = uVar58 & 0xffffcfff;
                iVar17 = FUN_403839d4(DAT_3fcc29fc,*puStack_48c);
                if (iVar17 != 0) {
                  uVar58 = uVar58 & 0xffffcfff;
                  uVar62 = FUN_40377140();
                  memw();
                  cVar44 = *(char *)((int)&DAT_3fcc297c + iVar14 + 1);
                  while (cVar44 != '\0') {
                    uVar58 = uVar58 & 0xffffcfff;
                    uVar63 = FUN_40377140();
                    uVar33 = (int)((ulonglong)uVar63 >> 0x20) - (int)((ulonglong)uVar62 >> 0x20);
                    uVar42 = (uint)((uint)uVar63 < (uint)uVar62);
                    if ((0 < (int)(uVar33 - uVar42)) ||
                       ((uVar33 == uVar42 && (2999 < (uint)uVar63 - (uint)uVar62)))) break;
                    uVar58 = uVar58 & 0xffffcfff;
                    FUN_40386e64();
                    memw();
                    cVar44 = *(char *)((int)&DAT_3fcc297c + iVar14 + 1);
                  }
                }
              }
              uVar50 = uVar50 + 1;
              uVar58 = uVar58 & 0xffffcfff;
              FUN_4202b6fc(DAT_3fcc29fc,*puStack_48c);
              uVar33 = (uint)DAT_3fcc2972;
              *puStack_48c = 0xffffffff;
              puStack_48c = puStack_48c + 3;
            } while ((uVar50 & 0xff) < uVar33);
            if (uVar33 != 0) {
              bVar10 = 0;
              do {
                local_a4 = 0x102;
                uStack_a0 = (uint)*(byte *)(puStack_464 + 1);
                uVar58 = uVar58 & 0xffffcfff;
                FUN_4200e874(0,0,&local_a4);
                bVar10 = bVar10 + 1;
                puStack_464 = puStack_464 + 3;
              } while (bVar10 < DAT_3fcc2972);
            }
          }
          uVar62 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          DAT_3fcc2972 = 0;
        }
LAB_42012127:
        if (iVar16 != 0) goto LAB_42012131;
LAB_4201212c:
        iVar16 = 1;
        uStack_480 = 0;
        goto LAB_42012166;
      }
      uStack_480 = 1;
      goto LAB_42013231;
    }
  }
  FUN_4203b08c("capture: no room for %u entries (%u B free, %u in one block)",uStack_470,uVar26,
               uVar21);
  uStack_480 = 1;
  iStack_438 = 0;
LAB_42013231:
  FUN_40391f58(pbVar12);
  FUN_40391f58(pbVar13);
  FUN_40391f58(iStack_438);
  FUN_40391f58(iStack_47c);
LAB_4201325c:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uStack_480;
}
