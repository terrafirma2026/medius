/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037954c FUN_4037954c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037954c(uint param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  ushort uVar11;
  uint uVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  size_t __n;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  undefined4 local_68;
  undefined4 local_64 [16];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((6 < param_1) || (iVar20 = param_1 * 0xa8, (&DAT_3fcc1ce8)[iVar20] == '\0'))
  goto LAB_40379ab0;
  uVar21 = 0;
  FUN_40386b38(&DAT_3fca50f0,0xffffffff);
  cVar10 = (&DAT_3fcc1d34)[iVar20];
  cVar14 = (&DAT_3fcc1d36)[iVar20];
  bVar3 = (&DAT_3fcc1d1e)[iVar20];
  cVar1 = (&DAT_3fcc1d3a)[iVar20];
  cVar2 = (&DAT_3fcc1d35)[iVar20];
  uVar21 = uVar21 & 0xffffcfff;
  FUN_40386c40(&DAT_3fca50f0);
  if ((char)(&DAT_3fcc1cea)[iVar20] < 0) {
    cVar9 = (&DAT_3fcc1ce9)[iVar20];
    if (cVar9 == '\0') {
      cVar9 = (&DAT_3fcc1d45)[iVar20];
      puVar5 = (undefined1 *)0x0;
      cVar15 = cVar9;
    }
    else {
      puVar5 = (undefined1 *)0x0;
      cVar15 = '\x01';
    }
  }
  else {
    cVar9 = '\0';
    puVar5 = &DAT_3fcc1188 + ((int)(char)(&DAT_3fcc1cea)[iVar20] & 0xffffU) * 0x588;
    cVar15 = '\0';
  }
  iVar20 = param_1 * 0xa8;
  bVar13 = (&DAT_3fcc1cb0)[iVar20];
  while (uVar8 = (uint)bVar13, uVar8 != bVar3) {
    uVar6 = uVar8 & 0xf;
    uVar12 = (uint)*(byte *)(iVar20 + uVar6 + 0x3fcc1d24);
    __n = (uVar12 < 0x40) * uVar12 + (uint)(uVar12 >= 0x40) * 0x40;
    if (puVar5 == (undefined1 *)0x0) {
      if (cVar15 == '\0') {
        iVar18 = 0;
        if ((cVar10 != '\0') && (iVar18 = 1, (uVar8 + 1 & 0xff) != (uint)bVar3)) {
          iVar18 = 0;
        }
        iVar19 = 0xf;
        puVar16 = local_64;
        while( true ) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
          if (iVar19 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
          iVar19 = iVar19 + -1;
        }
        iVar19 = param_1 * 0xa8;
        bVar13 = (&DAT_3fcc1cad)[iVar19];
        (&DAT_3fcc1cad)[iVar19] = bVar13 + 1;
        local_68 = param_1 | (uint)(byte)(&DAT_3fcc1cac)[iVar19] << 8 | (uint)bVar13 << 0x10 |
                   iVar18 << 0x18;
        uVar21 = uVar21 & 0xffffcfff;
        memcpy(local_64,&DAT_3fcaaf18 + (uVar6 + param_1 * 0x10) * 0x40,__n);
        uVar21 = uVar21 & 0xffffcfff;
        FUN_4038428c(0x49,0,&local_68,__n + 4 & 0xff);
      }
    }
    else if (puVar5[5] == '\0') {
      uVar21 = uVar21 & 0xffffcfff;
      FUN_42030c74(puVar5,&DAT_3fcaaf18 + (uVar6 + param_1 * 0x10) * 0x40,__n,
                   (&DAT_3fcc1caa)[param_1 * 0x54],uVar12 == 0);
    }
    bVar13 = (&DAT_3fcc1cb0)[iVar20] + 1;
    (&DAT_3fcc1cb0)[iVar20] = bVar13;
  }
  if ((&DAT_3fcc1cb1)[param_1 * 0xa8] != cVar2) {
LAB_403796f4:
    if (cVar9 != '\0' || puVar5 != (undefined1 *)0x0) goto LAB_40379754;
    iVar20 = param_1 * 0xa8;
    do {
      cVar10 = (&DAT_3fcc1cae)[iVar20];
      (&DAT_3fcc1cae)[iVar20] = cVar10 + '\x01';
      local_68._0_3_ =
           CONCAT12(cVar10,(ushort)param_1 & 0xff | (ushort)(byte)(&DAT_3fcc1cac)[iVar20] << 8);
      uVar21 = uVar21 & 0xffffcfff;
      FUN_4038428c(0x4a,0,&local_68,3);
      cVar10 = (&DAT_3fcc1cb1)[iVar20];
      (&DAT_3fcc1cb1)[iVar20] = cVar10 + '\x01';
    } while (cVar2 != (char)(cVar10 + '\x01'));
  }
LAB_403796dd:
  if (cVar14 == '\0') {
    if (cVar1 == '\0') {
      if (puVar5 != (undefined1 *)0x0) {
        iVar20 = param_1 * 0xa8;
        if ((&DAT_3fcc1ce9)[iVar20] == '\0') {
          if (puVar5[5] != '\0') {
            FUN_40386b38(&DAT_3fca50f0,0xffffffff);
            (&DAT_3fcc1d1f)[iVar20] = (&DAT_3fcc1cb0)[iVar20];
            if (((&DAT_3fcc1cf4)[iVar20] == '\x02') && ((&DAT_3fcc1cf6)[iVar20] == '\0')) {
              if ((byte)((&DAT_3fcc1d1e)[iVar20] - (&DAT_3fcc1cb0)[iVar20]) < 0xc) {
                uVar7 = *(undefined2 *)(&DAT_3fcc1cfa + iVar20);
                uVar4 = (&DAT_3fcc1d1c)[iVar20];
                (&DAT_3fcc1cf6)[iVar20] = 1;
                *(undefined2 *)(&DAT_3fcc1cfc + iVar20) = uVar7;
                uVar17 = 1;
                bVar3 = (&DAT_3fcc1d1e)[iVar20] & 0xf;
              }
              else {
                bVar3 = 0;
                uVar4 = 0;
                uVar7 = 0;
                uVar17 = 0;
              }
            }
            else {
              bVar3 = 0;
              uVar4 = 0;
              uVar7 = 0;
              uVar17 = 0;
            }
            FUN_40386c40(&DAT_3fca50f0);
            FUN_40377d78(param_1,uVar17,uVar17,uVar4,uVar7,bVar3);
          }
          FUN_420312a8(param_1,puVar5);
          FUN_42030e5c(puVar5);
        }
        FUN_42030d0c(puVar5);
      }
      goto LAB_40379ab0;
    }
    iVar20 = param_1 * 0xa8;
    cVar10 = (&DAT_3fcc1cf4)[iVar20];
    if (cVar10 == '\x01') {
      if (puVar5 == (undefined1 *)0x0) goto LAB_40379817;
      cVar14 = puVar5[5];
      uVar8 = 0;
      if (*(int *)(&DAT_3fcc1d3c + iVar20) != -8) {
        uVar8 = 0;
        goto joined_r0x403798e8;
      }
LAB_403798ac:
      if (cVar14 != '\0') goto LAB_40379870;
LAB_4037999b:
      uVar11 = 0xfd;
    }
    else if ((byte)(cVar10 - 2U) < 2) {
      if (puVar5 == (undefined1 *)0x0) goto LAB_40379817;
      cVar14 = puVar5[5];
      if (*(int *)(&DAT_3fcc1d3c + iVar20) == -8) {
        uVar8 = 1;
        goto LAB_403798ac;
      }
      if (*(int *)(&DAT_3fcc1d3c + iVar20) == 0) {
        uVar8 = 1;
LAB_403798d4:
        if (cVar10 == '\x02') {
          if (cVar14 != '\0') goto LAB_40379870;
          uVar21 = *(uint *)(&DAT_3fcc1d40 + param_1 * 0xa8);
          if (uVar21 < 0x41) goto LAB_4037991c;
          uVar21 = 0x40;
          goto LAB_4037992b;
        }
joined_r0x403798e8:
        if (cVar14 != '\0') goto LAB_40379870;
      }
      else {
        if (cVar10 != '\x02') {
          uVar8 = 1;
          goto joined_r0x403798e8;
        }
        if (cVar14 != '\0') goto LAB_40379870;
        uVar21 = *(uint *)(&DAT_3fcc1d40 + iVar20) -
                 *(uint *)(&DAT_3fcc1d40 + iVar20) % (uint)(ushort)(&DAT_3fcc1caa)[param_1 * 0x54];
        uVar8 = 1;
        if (0x40 < uVar21) {
          uVar8 = 1;
          uVar21 = 0x40;
LAB_4037992b:
          FUN_42030c74(puVar5,&DAT_3fcaaf18 +
                              (((byte)(&DAT_3fcc1d1e)[param_1 * 0xa8] & 0xf) + param_1 * 0x10) *
                              0x40,uVar21,(&DAT_3fcc1caa)[param_1 * 0x54],0);
          cVar14 = puVar5[5];
          goto joined_r0x403798e8;
        }
LAB_4037991c:
        if (uVar21 != 0) goto LAB_4037992b;
      }
      uVar11 = (ushort)(byte)puVar5[10];
    }
    else {
      if (puVar5 == (undefined1 *)0x0) goto LAB_40379817;
      cVar14 = puVar5[5];
      if (*(int *)(&DAT_3fcc1d3c + iVar20) == -8) {
        uVar8 = 2;
        goto LAB_403798ac;
      }
      uVar8 = 2;
      if (*(int *)(&DAT_3fcc1d3c + iVar20) != 0) goto joined_r0x403798e8;
      uVar8 = 2;
      if (1 < (byte)(cVar10 - 4U)) goto LAB_403798d4;
      if (cVar10 == '\x04') {
        if (*(uint *)(&DAT_3fcc1d40 + iVar20) < 0x41) {
          uVar21 = *(uint *)(&DAT_3fcc1d40 + iVar20) & 0xff;
          if (uVar21 == 0) goto joined_r0x40379aa8;
        }
        else {
          uVar21 = 0x40;
        }
        if (cVar14 != '\0') goto LAB_40379870;
        FUN_42030c74(puVar5,&DAT_3fcaaf18 + param_1 * 0x400,uVar21,0x40,0);
        cVar14 = puVar5[5];
      }
joined_r0x40379aa8:
      if (cVar14 != '\0') goto LAB_40379870;
      uVar8 = 2;
LAB_403799a5:
      uVar11 = 0;
    }
  }
  else {
    iVar20 = param_1 * 0xa8;
    uVar8 = (uint)(byte)(&DAT_3fcc1d38)[iVar20];
    if (puVar5 == (undefined1 *)0x0) {
      if ((((&DAT_3fcc1ce9)[iVar20] != '\0') || ((&DAT_3fcc1d45)[iVar20] != '\0')) ||
         ((&DAT_3fcc1d44)[iVar20] != '\0')) goto LAB_40379817;
      uVar6 = (uint)(byte)(&DAT_3fcc1d39)[iVar20];
      local_68 = param_1 | (uint)(byte)(&DAT_3fcc1cac)[iVar20] << 8 |
                 (uint)(byte)(&DAT_3fcc1d37)[iVar20] << 0x10 | uVar8 << 0x18;
      iVar20 = 0xf;
      puVar16 = local_64;
      while( true ) {
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
        if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
        iVar20 = iVar20 + -1;
      }
      if (uVar6 < 0x41) {
        if (uVar6 != 0) goto LAB_403797fa;
      }
      else {
        uVar6 = 0x40;
LAB_403797fa:
        memcpy(local_64,&DAT_3fcaaf18 + param_1 * 0x400,uVar6);
      }
      FUN_4038428c(0x4b,0,&local_68,uVar6 + 4);
LAB_40379817:
      FUN_40377af8(param_1);
      FUN_420313d8(param_1);
      goto LAB_40379ab0;
    }
    uVar21 = (uint)(byte)(&DAT_3fcc1d39)[iVar20];
    bVar3 = (&DAT_3fcc1d37)[iVar20];
    cVar10 = puVar5[5];
    if (uVar21 == 0) {
joined_r0x4037998f:
      if (cVar10 == '\0') {
        uVar11 = 0xff;
        if ((bVar3 != 3) && (uVar11 = 0xfb, bVar3 < 4)) {
          if (bVar3 == 0) goto LAB_403799a5;
          if (bVar3 == 1) goto LAB_4037999b;
        }
        goto LAB_403799a8;
      }
    }
    else if (cVar10 == '\0') {
      FUN_42030c74(puVar5,&DAT_3fcaaf18 + param_1 * 0x400,
                   (uVar21 < 0x40) * uVar21 + (uint)(uVar21 >= 0x40) * 0x40,0x40);
      cVar10 = puVar5[5];
      goto joined_r0x4037998f;
    }
LAB_40379870:
    uVar11 = 0xfe;
    uVar8 = 1;
  }
LAB_403799a8:
  FUN_40377af8(param_1);
  puVar5[3] = 1;
  puVar5[4] = 0;
  *(ushort *)(puVar5 + 8) = uVar11 | (ushort)(uVar8 << 8);
  if (puVar5[5] == '\0') {
    lVar22 = FUN_40377140();
    *(longlong *)(puVar5 + 0x28) = lVar22 + 1000000;
  }
  FUN_42030e5c(puVar5);
  FUN_420313d8(param_1);
LAB_40379ab0:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
LAB_40379754:
  cVar10 = (&DAT_3fcc1cb1)[param_1 * 0xa8] + '\x01';
  (&DAT_3fcc1cb1)[param_1 * 0xa8] = cVar10;
  if (cVar10 == cVar2) goto LAB_403796dd;
  goto LAB_403796f4;
}
