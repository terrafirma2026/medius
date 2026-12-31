/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031674 FUN_42031674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42031674(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *__s1;

  FUN_4038ebd0(&DAT_3fcb1420,0xffffffff);
  iVar4 = DAT_3fcc4cd8;
  memw();
  if ((*(int *)(param_1 + 0x18) != DAT_3fcc4cdc) || (DAT_3fcc4cd4 != DAT_3fcc4cd8)) {
    memset(&DAT_3fcc4ce0,0,0x59);
    DAT_3fcc4cdc = *(int *)(param_1 + 0x18);
    DAT_3fcc4cd4 = iVar4;
  }
  bVar1 = *(byte *)(param_1 + 9);
  if (-1 < (char)bVar1) {
    if ((bVar1 >> 5 & 3) == 1) {
      if (1 < (byte)(*(char *)(param_1 + 10) - 10U)) goto LAB_420316f4;
    }
    else if ((0x1f < bVar1) || ((*(byte *)(param_1 + 10) & 0xfd) != 9)) goto LAB_420316f4;
    memset(&DAT_3fcc4ce0,0,0x59);
  }
LAB_420316f4:
  if ((((*(char *)(param_1 + 0x14) != '\0') && (*(short *)(param_1 + 0x12) != 0)) &&
      (memw(), *(int *)(param_1 + 0x18) == DAT_3fcc9a6c)) &&
     ((*(byte *)(param_1 + 9) >> 5 == 5 && ((byte)(*(char *)(param_1 + 10) - 2U) < 2)))) {
    __s1 = &DAT_3fcc4ce0;
    iVar4 = 0;
    do {
      if ((__s1[9] != '\0') && (iVar2 = memcmp(__s1,(void *)(param_1 + 9),8), iVar2 == 0)) {
        if ((&DAT_3fcc4cea)[iVar4 * 0xb] == '\0') {
          uVar3 = (uint)(byte)(&DAT_3fcc4ce8)[iVar4 * 0xb];
          FUN_4038ecd8(&DAT_3fcb1420);
          FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        }
        else {
          FUN_4038ecd8(&DAT_3fcb1420);
          FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
          uVar3 = 0x100;
        }
        memw();
        if (((DAT_3fcc3fb2 == '\0') && (memw(), DAT_3fcc3fa0 == '\0')) ||
           (iVar4 = FUN_4202fab4(), iVar4 == 0)) goto LAB_420317da;
        goto LAB_420317b1;
      }
      iVar4 = iVar4 + 1;
      __s1 = __s1 + 0xb;
    } while (iVar4 != 8);
  }
  FUN_4038ecd8(&DAT_3fcb1420);
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
LAB_420317b1:
  uVar3 = 0xffffffff;
LAB_420317da:
  FUN_4038ecd8(&DAT_3fcb13c0);
  return uVar3;
}
