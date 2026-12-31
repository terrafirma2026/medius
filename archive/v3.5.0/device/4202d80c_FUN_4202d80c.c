/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d80c FUN_4202d80c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

size_t FUN_4202d80c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  size_t __n;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  char acStack_c5 [161];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar15 = 0;
  iVar4 = FUN_403905d0();
  uVar15 = uVar15 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2194,0xffffffff);
  bVar2 = false;
  piVar11 = &DAT_3fccfc58;
  iVar7 = -1;
  iVar12 = 0;
  iVar14 = 3;
  while( true ) {
    if (iVar4 == *piVar11) {
      bVar2 = true;
    }
    else {
      iVar13 = iVar12;
      if (*piVar11 != 0) {
        iVar13 = iVar7;
      }
      if (iVar7 == -1) {
        iVar7 = iVar13;
      }
    }
    iVar12 = iVar12 + 1;
    piVar11 = piVar11 + 1;
    if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar14 = iVar14 + -1;
  }
  if ((!bVar2) && (iVar7 != -1)) {
    (&DAT_3fccfc58)[iVar7] = iVar4;
    uVar15 = uVar15 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2194);
    uVar15 = uVar15 & 0xffffcfff;
    iVar7 = FUN_4201d59c(acStack_c5 + 1,0xa0,param_1,param_2,param_3,param_4);
    if (-1 < iVar7) {
      __n = (uint)(iVar7 < 0x9f) * iVar7 + (uint)(iVar7 >= 0x9f) * 0x9f;
      pcVar5 = acStack_c5 + 1 + (__n - 1);
      while (__n != 0) {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + -1;
        if ((cVar1 != '\n') && (cVar1 != '\r' && cVar1 != '\n')) {
          uVar15 = uVar15 & 0xffffcfff;
          iVar7 = FUN_4200dde8();
          if (iVar7 == 0) {
            uVar15 = uVar15 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb2194,0xffffffff);
            uVar15 = uVar15 & 0xffffcfff;
            memcpy(&DAT_3fccfe84 + (uint)DAT_3fccfe51 * 0xa0,acStack_c5 + 1,__n);
            bVar3 = DAT_3fccfe52;
            uVar10 = (uint)DAT_3fccfe51;
            uVar8 = uVar10 + 1;
            DAT_3fccfe51 = (char)uVar8 + (char)(uVar8 / 0x18) * -0x18;
            *(short *)(&DAT_3fccfe54 + uVar10 * 2) = (short)__n;
            if (bVar3 < 0x18) {
              DAT_3fccfe52 = bVar3 + 1;
            }
            uVar15 = uVar15 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb2194);
          }
          else {
            uVar15 = uVar15 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb2194,0xffffffff);
            cVar1 = DAT_3fccfe50;
            DAT_3fccfe50 = '\x01';
            uVar15 = uVar15 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb2194);
            if ((cVar1 == '\0') &&
               (uVar8 = (uint)DAT_3fccfe51, uVar10 = (uint)DAT_3fccfe52, uVar10 != 0)) {
              uVar6 = 0;
              do {
                uVar9 = ((int)((uVar8 + 0x18) - uVar10) % 0x18 & 0xffU) + uVar6;
                uVar6 = uVar6 + 1;
                uVar9 = uVar9 % 0x18;
                uVar15 = uVar15 & 0xffffcfff;
                FUN_4202d694(&DAT_3fccfe84 + uVar9 * 0xa0,*(undefined2 *)(&DAT_3fccfe54 + uVar9 * 2)
                            );
              } while ((uVar6 & 0xff) < (uint)DAT_3fccfe52);
            }
            uVar15 = uVar15 & 0xffffcfff;
            FUN_4202d694(acStack_c5 + 1,__n);
          }
          break;
        }
        __n = __n - 1;
      }
      uVar15 = uVar15 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb2194,0xffffffff);
      piVar11 = &DAT_3fccfc58;
      iVar7 = 3;
      while( true ) {
        if (iVar4 == *piVar11) {
          *piVar11 = 0;
        }
        piVar11 = piVar11 + 1;
        if (iVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
        iVar7 = iVar7 + -1;
      }
      FUN_4038ecd8(&DAT_3fcb2194);
      goto LAB_4202da23;
    }
    uVar15 = uVar15 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2194,0xffffffff);
    piVar11 = &DAT_3fccfc58;
    iVar7 = 3;
    while( true ) {
      if (iVar4 == *piVar11) {
        *piVar11 = 0;
      }
      piVar11 = piVar11 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar7 = iVar7 + -1;
    }
  }
  FUN_4038ecd8(&DAT_3fcb2194);
  __n = 0;
LAB_4202da23:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return __n;
}
