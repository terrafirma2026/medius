/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379ac8 FUN_40379ac8 */

/* WARNING: Removing unreachable block (ram,0x40379d6a) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_40379ac8(char param_1,byte *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;

  uVar4 = FUN_40377140();
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar4;
  memw();
  memw();
  param_3 = param_3 & 0xffff;
  if (param_1 == 'F') {
    if (((param_3 - 3 & 0xffff) < 0x41) && (uVar3 = (uint)*param_2, uVar3 < 7)) {
      memw();
      memw();
      if ((DAT_3fcbfc5c != '\0') && (DAT_3fcbfc7c != 0)) {
        iVar2 = FUN_40386a34();
        uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
        if (iVar2 == 0) {
          iVar2 = uVar3 * 0xa8;
          cVar1 = (&DAT_3fcc1ce8)[iVar2];
          uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
          if ((((cVar1 != '\0') &&
               (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), (&DAT_3fcc1ce9)[iVar2] == '\0')) &&
              (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), ((&DAT_3fcc1cea)[iVar2] & 0x80) != 0))
             && (((uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98),
                  *(char *)((int)&DAT_3fcc1ca8 + iVar2 + 1) == '\0' &&
                  (iVar2 = uVar3 * 0xa8, uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98),
                  (&DAT_3fcc1cac)[iVar2] == param_2[1])) &&
                 (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), param_2[2] == (&DAT_3fcc1caf)[iVar2])
                 ))) {
            FUN_40386b14();
            FUN_40386b38(&DAT_3fca50f0,0xffffffff);
            if ((byte)(&DAT_3fcc1cff)[iVar2] < 0xc) {
              __n = param_3 - 3 & 0xff;
              memcpy(&DAT_3fcbfc84 +
                     (uVar3 * 0xc +
                     ((uint)(byte)(&DAT_3fcc1cfe)[iVar2] + (uint)(byte)(&DAT_3fcc1cff)[iVar2]) % 0xc
                     ) * 0x40,param_2 + 3,__n);
              uVar5 = FUN_42031828(&DAT_3fcc1cf4 + uVar3 * 0xa8,__n);
              FUN_40386b14();
              FUN_40386c40(&DAT_3fca50f0);
              (&DAT_3fcc1caf)[iVar2] = (&DAT_3fcc1caf)[iVar2] + '\x01';
              FUN_40377d78(uVar3,(int)(uVar5 & 0xffff000000ff),(uint)uVar5 >> 8 & 0xff,
                           (uint)uVar5 >> 0x10 & 0xff,(int)((uVar5 & 0xffff000000ff) >> 0x20),
                           (uint)(uVar5 >> 0x30) & 0xff);
              uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
              goto LAB_40379d7b;
            }
            FUN_40386b14();
            FUN_40386c40(&DAT_3fca50f0);
            uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
          }
        }
      }
    }
  }
  else if (param_1 == 'L') {
    if ((2 < param_3) && (uVar3 = (uint)*param_2, uVar3 < 7)) {
      memw();
      memw();
      if ((DAT_3fcbfc5c != '\0') && (DAT_3fcbfc7c != 0)) {
        iVar2 = FUN_40386a34();
        uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
        if ((((iVar2 == 0) &&
             (iVar2 = uVar3 * 0xa8, uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98),
             (&DAT_3fcc1ce8)[iVar2] != '\0')) &&
            (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), (&DAT_3fcc1ce9)[iVar2] == '\0')) &&
           ((((uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), ((&DAT_3fcc1cea)[iVar2] & 0x80) != 0 &&
              (iVar2 = uVar3 * 0xa8, uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98),
              *(char *)((int)&DAT_3fcc1ca8 + iVar2 + 1) == '\0')) &&
             (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), (&DAT_3fcc1cac)[iVar2] == param_2[1])) &&
            (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), param_2[2] == (&DAT_3fcc1caf)[iVar2])))) {
          FUN_40377dec(uVar3);
LAB_40379ca4:
          uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
          cVar1 = '\x01';
          goto LAB_40379d7b;
        }
      }
    }
  }
  else if (((param_1 == 'E') && (9 < param_3)) && (uVar3 = (uint)*param_2, uVar3 < 7)) {
    memw();
    memw();
    if ((DAT_3fcbfc5c != '\0') && (DAT_3fcbfc7c != 0)) {
      iVar2 = FUN_40386a34();
      uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
      if (((iVar2 == 0) &&
          ((((uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), DAT_3fcbfc80 != 0 &&
             (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98),
             *(char *)(&DAT_3fcc1ca8 + uVar3 * 0x54) != '\0')) &&
            (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), (&DAT_3fcc1ce8)[uVar3 * 0xa8] == '\0')) &&
           (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98),
           *(char *)((int)&DAT_3fcc1ca8 + uVar3 * 0xa8 + 1) == '\0')))) &&
         ((uVar3 != 0 || (uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98), DAT_3fcbfc6c == '\0')))) {
        FUN_403771ac();
        iVar2 = FUN_403771bc();
        uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
        if (iVar2 != 0) {
          FUN_403779f0();
          iVar2 = FUN_403779fc();
          uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
          if (iVar2 == 0) {
            iVar2 = FUN_403792f0(uVar3,0xffffffff,param_2[1],param_2 + 2,0);
            uVar4 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
            if (iVar2 != 0) {
              memw();
              DAT_3fcbfc58 = DAT_3fcbfc58 | 1 << 0x20 - (0x20 - (uVar3 & 0x1f));
              goto LAB_40379ca4;
            }
          }
        }
      }
    }
  }
  cVar1 = '\0';
LAB_40379d7b:
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar4;
  return cVar1;
}
