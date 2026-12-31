/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fc98 FUN_4037fc98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037fc98(uint param_1,byte param_2,void *param_3,uint param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint __n;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  undefined2 uVar16;
  int local_28;
  int iStack_24;

  memw();
  uVar6 = param_1 & 0xff;
  memw();
  iStack_24 = DAT_3fcb12a0;
  __n = param_4 & 0xffff;
  uVar5 = (ushort)uVar6 | (ushort)param_2 << 8;
  if ((DAT_3fcadf48 != (code *)0x0) && (DAT_3fcadf44 == uVar6)) {
    memw();
    iVar3 = (*DAT_3fcadf48)(param_2,param_3,__n,DAT_3fcd4de0 != 0);
    if (iVar3 != 0) {
      DAT_3fcd4db0 = FUN_40377140();
      memw();
      goto LAB_40380097;
    }
  }
  uVar8 = 1 << 0x20 - (0x20 - (param_1 & 0x1f));
  iVar3 = (uVar6 >> 5) * 4;
  uVar7 = (undefined2)param_4;
  if ((((DAT_3fcadd00 != 0) && ((uVar8 & *(uint *)(&DAT_3fcadd24 + (uVar6 >> 5) * 4)) != 0)) &&
      (memw(), DAT_3fcd4dc4 == 0)) && (__n < 0x49)) {
    memw();
    memw();
    if (DAT_3fcd4dd0 - DAT_3fcd4dcc < 4) {
      memw();
      uVar6 = DAT_3fcd4dd0 & 3;
      iVar3 = uVar6 * 0x4c;
      (&DAT_3fcadd48)[iVar3] = (char)param_1;
      *(undefined2 *)(&DAT_3fcadd4a + iVar3) = uVar7;
      if (__n != 0) {
        memcpy((void *)(uVar6 * 0x4c + 0x3fcadd4c),param_3,__n);
      }
      memw();
      memw();
      DAT_3fcd4dd0 = DAT_3fcd4dd0 + 1;
      memw();
      DAT_3fcd4db0 = FUN_40377140();
      memw();
      FUN_40394a68(DAT_3fcadd00);
      goto LAB_40380097;
    }
  }
  uVar10 = *(uint *)(&DAT_3fcadf00 + iVar3);
  if ((((uVar8 & uVar10) == 0) || (memw(), DAT_3fcd4dd4 != 0)) ||
     ((0x60 < __n || ((DAT_3fcd4ddc == 0 || (uVar4 = FUN_40386a34(), 3 < uVar4)))))) {
LAB_4037fe79:
    uVar4 = DAT_3fcd4dfc;
    memw();
    memw();
    uVar9 = (DAT_3fcd4dfc + 1) % 0x60;
    uVar12 = DAT_3fcd4df4;
    if (DAT_3fcd4df8 != uVar9) {
      memw();
      memw();
      uVar13 = DAT_3fcd4df4 - DAT_3fcd4df0 & 0x1fff;
      if (DAT_3fcd4df4 + __n < 0x2001) {
        if (uVar13 + __n < 0x2000) {
          uVar12 = DAT_3fcd4df4 + __n & 0x1fff;
          memw();
          if (-1 < (int)DAT_3fcd4df4) {
            uVar16 = (undefined2)DAT_3fcd4df4;
            uVar12 = DAT_3fcd4df4;
            DAT_3fcd4df4 = uVar12;
            goto LAB_4037ff41;
          }
        }
      }
      else if ((uVar13 - (DAT_3fcd4df4 - 0x2000)) + __n < 0x2000) {
        uVar16 = 0;
        memw();
        uVar12 = 0;
        DAT_3fcd4df4 = param_4 & 0x1fff;
LAB_4037ff41:
        if (__n != 0) {
          memcpy(&DAT_3fcae550 + uVar12,param_3,__n);
        }
        iVar14 = uVar4 * 0x10;
        *(ushort *)(&DAT_3fcadf50 + iVar14) = uVar5;
        *(undefined2 *)(&DAT_3fcadf52 + iVar14) = uVar7;
        *(undefined2 *)(&DAT_3fcadf54 + iVar14) = uVar16;
        uVar12 = (uint)(uVar6 == 0x25);
        if (uVar6 == 0x25) {
LAB_4037ff8a:
          uVar12 = FUN_40377140();
        }
        else {
          uVar13 = 1;
          if (uVar6 != 2) {
            uVar13 = uVar12;
          }
          if (uVar13 != 0) goto LAB_4037ff8a;
        }
        cVar15 = DAT_3fcadf20;
        *(uint *)(&DAT_3fcadf58 + iVar14) = uVar12;
        cVar1 = DAT_3fcadede;
        if (cVar15 != '\0') {
          if ((DAT_3fcadf44 == uVar6) || ((uVar8 & *(uint *)(&DAT_3fcadf24 + iVar3)) != 0)) {
            cVar15 = '\0';
          }
          else {
            memw();
            DAT_3fcd4de0 = DAT_3fcd4de0 + 1;
            memw();
          }
        }
        (&DAT_3fcadf5c)[iVar14] = cVar15;
        if (cVar1 == '\0') {
          (&DAT_3fcadf5d)[iVar14] = 0;
        }
        else if (((uVar8 & uVar10) == 0) && ((uVar8 & *(uint *)(&DAT_3fcadee0 + iVar3)) != 0)) {
          (&DAT_3fcadf5d)[iVar14] = 0;
        }
        else {
          memw();
          DAT_3fcd4dd4 = DAT_3fcd4dd4 + 1;
          (&DAT_3fcadf5d)[iVar14] = 1;
          memw();
        }
        pcVar2 = DAT_3fcadf4c;
        uVar11 = 0;
        if ((DAT_3fcadd44 != 0) && ((uVar8 & *(uint *)(&DAT_3fcadd04 + iVar3)) == 0)) {
          uVar11 = 1;
          memw();
          DAT_3fcd4dc4 = DAT_3fcd4dc4 + 1;
          memw();
        }
        (&DAT_3fcadf5e)[iVar14] = uVar11;
        uVar8 = DAT_3fcd4df8;
        memw();
        if ((pcVar2 != (code *)0x0) &&
           (((uVar6 == 0x10 && (5 < __n)) || ((uVar6 == 0x1c && (7 < __n)))))) {
          (*pcVar2)(uVar6,param_2,param_3,__n);
        }
        memw();
        DAT_3fcd4dfc = uVar9;
        if ((uVar8 != uVar4) || (DAT_3fcd4dd8 == 0)) goto LAB_40380097;
        local_28 = 0;
        FUN_40388e10(DAT_3fcd4dd8,0,&local_28);
        goto joined_r0x4037fe72;
      }
    }
    DAT_3fcd4df4 = uVar12;
    if (((uVar6 == 0x10) || (uVar6 == 0x36 || uVar6 == 0x10)) || ((uVar6 - 0x39 & 0xff) < 2)) {
      memw();
      DAT_3fcd4dec = DAT_3fcd4dec + 1;
      memw();
    }
    else {
      memw();
      DAT_3fcd4de8 = DAT_3fcd4de8 + 1;
      memw();
    }
  }
  else {
    DAT_3fcade7c = false;
    if (DAT_3fcadd44 != 0) {
      DAT_3fcade7c = (uVar8 & *(uint *)(&DAT_3fcadd04 + iVar3)) == 0;
    }
    DAT_3fcade78 = uVar5;
    DAT_3fcade7a = uVar7;
    if (__n != 0) {
      memcpy(&DAT_3fcade7d,param_3,__n);
    }
    local_28 = 0;
    iVar14 = FUN_40386520(DAT_3fcd4ddc,&DAT_3fcade78,&local_28);
    if (iVar14 != 1) goto LAB_4037fe79;
    if (DAT_3fcade7c != '\0') {
      memw();
      DAT_3fcd4dc4 = DAT_3fcd4dc4 + 1;
      memw();
    }
    if (DAT_3fcd4dd8 != 0) {
      FUN_40388e10(DAT_3fcd4dd8,0,&local_28);
    }
joined_r0x4037fe72:
    if (local_28 != 0) {
      FUN_40386d54();
    }
  }
LAB_40380097:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
