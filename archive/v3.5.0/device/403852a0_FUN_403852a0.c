/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403852a0 FUN_403852a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403852a0(uint param_1,byte param_2,void *param_3,uint param_4)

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
  iStack_24 = DAT_3fcc21a4;
  __n = param_4 & 0xffff;
  uVar5 = (ushort)uVar6 | (ushort)param_2 << 8;
  if ((DAT_3fcbdd1c != (code *)0x0) && (DAT_3fcbdd18 == uVar6)) {
    memw();
    iVar3 = (*DAT_3fcbdd1c)(param_2,param_3,__n,DAT_3fcd7a74 != 0);
    if (iVar3 != 0) {
      DAT_3fcd7a44 = FUN_4037709c();
      memw();
      goto LAB_4038569f;
    }
  }
  uVar8 = 1 << 0x20 - (0x20 - (param_1 & 0x1f));
  iVar3 = (uVar6 >> 5) * 4;
  uVar7 = (undefined2)param_4;
  if ((((DAT_3fcbdad4 != 0) && ((uVar8 & *(uint *)(&DAT_3fcbdaf8 + (uVar6 >> 5) * 4)) != 0)) &&
      (memw(), DAT_3fcd7a58 == 0)) && (__n < 0x49)) {
    memw();
    memw();
    if (DAT_3fcd7a64 - DAT_3fcd7a60 < 4) {
      memw();
      uVar6 = DAT_3fcd7a64 & 3;
      iVar3 = uVar6 * 0x4c;
      (&DAT_3fcbdb1c)[iVar3] = (char)param_1;
      *(undefined2 *)(&DAT_3fcbdb1e + iVar3) = uVar7;
      if (__n != 0) {
        memcpy((void *)(uVar6 * 0x4c + 0x3fcbdb20),param_3,__n);
      }
      memw();
      memw();
      DAT_3fcd7a64 = DAT_3fcd7a64 + 1;
      memw();
      DAT_3fcd7a44 = FUN_4037709c();
      memw();
      FUN_403a0ddc(DAT_3fcbdad4);
      goto LAB_4038569f;
    }
  }
  uVar10 = *(uint *)(&DAT_3fcbdcd4 + iVar3);
  if ((((uVar8 & uVar10) == 0) || (memw(), DAT_3fcd7a68 != 0)) ||
     ((0x60 < __n || ((DAT_3fcd7a70 == 0 || (uVar4 = FUN_4038f664(), 3 < uVar4)))))) {
LAB_40385481:
    uVar4 = DAT_3fcd7a90;
    memw();
    memw();
    uVar9 = (DAT_3fcd7a90 + 1) % 0x60;
    uVar12 = DAT_3fcd7a88;
    if (DAT_3fcd7a8c != uVar9) {
      memw();
      memw();
      uVar13 = DAT_3fcd7a88 - DAT_3fcd7a84 & 0x1fff;
      if (DAT_3fcd7a88 + __n < 0x2001) {
        if (uVar13 + __n < 0x2000) {
          uVar12 = DAT_3fcd7a88 + __n & 0x1fff;
          memw();
          if (-1 < (int)DAT_3fcd7a88) {
            uVar16 = (undefined2)DAT_3fcd7a88;
            uVar12 = DAT_3fcd7a88;
            DAT_3fcd7a88 = uVar12;
            goto LAB_40385549;
          }
        }
      }
      else if ((uVar13 - (DAT_3fcd7a88 - 0x2000)) + __n < 0x2000) {
        uVar16 = 0;
        memw();
        uVar12 = 0;
        DAT_3fcd7a88 = param_4 & 0x1fff;
LAB_40385549:
        if (__n != 0) {
          memcpy(&DAT_3fcbe324 + uVar12,param_3,__n);
        }
        iVar14 = uVar4 * 0x10;
        *(ushort *)(&DAT_3fcbdd24 + iVar14) = uVar5;
        *(undefined2 *)(&DAT_3fcbdd26 + iVar14) = uVar7;
        *(undefined2 *)(&DAT_3fcbdd28 + iVar14) = uVar16;
        uVar12 = (uint)(uVar6 == 0x25);
        if (uVar6 == 0x25) {
LAB_40385592:
          uVar12 = FUN_4037709c();
        }
        else {
          uVar13 = 1;
          if (uVar6 != 2) {
            uVar13 = uVar12;
          }
          if (uVar13 != 0) goto LAB_40385592;
        }
        cVar15 = DAT_3fcbdcf4;
        *(uint *)(&DAT_3fcbdd2c + iVar14) = uVar12;
        cVar1 = DAT_3fcbdcb2;
        if (cVar15 != '\0') {
          if ((DAT_3fcbdd18 == uVar6) || ((uVar8 & *(uint *)(&DAT_3fcbdcf8 + iVar3)) != 0)) {
            cVar15 = '\0';
          }
          else {
            memw();
            DAT_3fcd7a74 = DAT_3fcd7a74 + 1;
            memw();
          }
        }
        (&DAT_3fcbdd30)[iVar14] = cVar15;
        if (cVar1 == '\0') {
          (&DAT_3fcbdd31)[iVar14] = 0;
        }
        else if (((uVar8 & uVar10) == 0) && ((uVar8 & *(uint *)(&DAT_3fcbdcb4 + iVar3)) != 0)) {
          (&DAT_3fcbdd31)[iVar14] = 0;
        }
        else {
          memw();
          DAT_3fcd7a68 = DAT_3fcd7a68 + 1;
          (&DAT_3fcbdd31)[iVar14] = 1;
          memw();
        }
        pcVar2 = DAT_3fcbdd20;
        uVar11 = 0;
        if ((DAT_3fcbdb18 != 0) && ((uVar8 & *(uint *)(&DAT_3fcbdad8 + iVar3)) == 0)) {
          uVar11 = 1;
          memw();
          DAT_3fcd7a58 = DAT_3fcd7a58 + 1;
          memw();
        }
        (&DAT_3fcbdd32)[iVar14] = uVar11;
        uVar8 = DAT_3fcd7a8c;
        memw();
        if ((pcVar2 != (code *)0x0) &&
           (((uVar6 == 0x10 && (5 < __n)) || ((uVar6 == 0x1c && (7 < __n)))))) {
          (*pcVar2)(uVar6,param_2,param_3,__n);
        }
        memw();
        DAT_3fcd7a90 = uVar9;
        if ((uVar8 != uVar4) || (DAT_3fcd7a6c == 0)) goto LAB_4038569f;
        local_28 = 0;
        FUN_40390db4(DAT_3fcd7a6c,0,&local_28);
        goto joined_r0x4038547a;
      }
    }
    DAT_3fcd7a88 = uVar12;
    if (((uVar6 == 0x10) || (uVar6 == 0x36 || uVar6 == 0x10)) || ((uVar6 - 0x39 & 0xff) < 2)) {
      memw();
      DAT_3fcd7a80 = DAT_3fcd7a80 + 1;
      memw();
    }
    else {
      memw();
      DAT_3fcd7a7c = DAT_3fcd7a7c + 1;
      memw();
    }
  }
  else {
    DAT_3fcbdc50 = false;
    if (DAT_3fcbdb18 != 0) {
      DAT_3fcbdc50 = (uVar8 & *(uint *)(&DAT_3fcbdad8 + iVar3)) == 0;
    }
    DAT_3fcbdc4c = uVar5;
    DAT_3fcbdc4e = uVar7;
    if (__n != 0) {
      memcpy(&DAT_3fcbdc51,param_3,__n);
    }
    local_28 = 0;
    iVar14 = FUN_4038f150(DAT_3fcd7a70,&DAT_3fcbdc4c,&local_28);
    if (iVar14 != 1) goto LAB_40385481;
    if (DAT_3fcbdc50 != '\0') {
      memw();
      DAT_3fcd7a58 = DAT_3fcd7a58 + 1;
      memw();
    }
    if (DAT_3fcd7a6c != 0) {
      FUN_40390db4(DAT_3fcd7a6c,0,&local_28);
    }
joined_r0x4038547a:
    if (local_28 != 0) {
      FUN_4038e800();
    }
  }
LAB_4038569f:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
