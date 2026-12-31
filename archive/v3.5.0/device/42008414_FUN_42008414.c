/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008414 FUN_42008414 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42008414(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = DAT_3fcb11a0;
  if (param_1 == (byte *)0x0) {
    return 0x102;
  }
  uVar4 = DAT_3fcb119c;
  if ((DAT_3fcb119c & 1) != 0) {
    memw();
    iVar1 = DAT_600c10c0;
    memw();
    iVar3 = DAT_600c10d8;
    *param_1 = (iVar1 == 1 || iVar3 == 1) | *param_1;
    if (uVar2 == 0) {
      return 0xd008;
    }
    if (DAT_3fcb11a4 != 0) {
      if (uVar2 == 1) {
        return 0xd008;
      }
      if (DAT_3fcb11a8 != 0) {
        return 0xd008;
      }
    }
    memw();
    iVar1 = DAT_600c10e4;
    iVar3 = FUN_420091ec(0);
    uVar2 = DAT_3fcb11a0;
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_1 = iVar1 == 1 | *param_1;
    if (uVar2 < 2) {
      uVar4 = DAT_3fcb119c;
    }
    else {
      if ((DAT_3fcb11a4 != 1) && (DAT_3fcb11a8 != 1)) {
        return 0xd008;
      }
      memw();
      iVar1 = DAT_600c10f0;
      iVar3 = FUN_420091ec(0);
      uVar4 = DAT_3fcb119c;
      if (iVar3 != 0) {
        return iVar3;
      }
      *param_1 = iVar1 == 1 | *param_1;
    }
  }
  uVar2 = DAT_3fcb11a0;
  if ((uVar4 & 2) != 0) {
    memw();
    iVar1 = DAT_600c10c0;
    memw();
    iVar3 = DAT_600c10fc;
    *param_1 = (iVar1 == 1 || iVar3 == 1) | *param_1;
    if (uVar2 == 0) {
      return 0xd008;
    }
    if (DAT_3fcb11a4 != 0) {
      if (uVar2 == 1) {
        return 0xd008;
      }
      if (DAT_3fcb11a8 != 0) {
        return 0xd008;
      }
    }
    memw();
    iVar1 = DAT_600c1104;
    iVar3 = FUN_420091ec(0);
    uVar2 = DAT_3fcb11a0;
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_1 = iVar1 == 1 | *param_1;
    if (uVar2 < 2) {
      uVar4 = DAT_3fcb119c;
    }
    else {
      if ((DAT_3fcb11a4 != 1) && (DAT_3fcb11a8 != 1)) {
        return 0xd008;
      }
      memw();
      iVar1 = DAT_600c1114;
      iVar3 = FUN_420091ec(0);
      uVar4 = DAT_3fcb119c;
      if (iVar3 != 0) {
        return iVar3;
      }
      *param_1 = iVar1 == 1 | *param_1;
    }
  }
  if ((uVar4 & 4) == 0) {
    return 0;
  }
  if ((DAT_3fcb11a0 != 0) && ((DAT_3fcb11a4 == 0 || ((DAT_3fcb11a0 != 1 && (DAT_3fcb11a8 == 0))))))
  {
    memw();
    iVar1 = DAT_600c1124;
    iVar3 = FUN_420091ec(0);
    uVar2 = DAT_3fcb11a0;
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_1 = iVar1 == 1 | *param_1;
    if ((uVar2 != 0) && ((DAT_3fcb11a4 == 0 || ((uVar2 != 1 && (DAT_3fcb11a8 == 0)))))) {
      memw();
      iVar1 = DAT_600c119c;
      iVar3 = FUN_420091ec(0);
      uVar2 = DAT_3fcb11a0;
      if (iVar3 != 0) {
        return iVar3;
      }
      *param_1 = iVar1 == 1 | *param_1;
      if (uVar2 < 2) {
        return 0;
      }
      if ((DAT_3fcb11a4 == 1) || (DAT_3fcb11a8 == 1)) {
        memw();
        iVar1 = DAT_600c11d0;
        iVar3 = FUN_420091ec(0);
        uVar2 = DAT_3fcb11a0;
        if (iVar3 != 0) {
          return iVar3;
        }
        *param_1 = iVar1 == 1 | *param_1;
        if ((uVar2 != 0) && ((DAT_3fcb11a4 == 1 || ((uVar2 != 1 && (DAT_3fcb11a8 == 1)))))) {
          memw();
          iVar1 = DAT_600c1248;
          iVar3 = FUN_420091ec(0);
          if (iVar3 == 0) {
            *param_1 = iVar1 == 1 | *param_1;
            return 0;
          }
          return iVar3;
        }
      }
    }
  }
  return 0xd008;
}
