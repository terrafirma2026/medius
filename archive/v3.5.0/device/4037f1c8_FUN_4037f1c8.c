/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f1c8 FUN_4037f1c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4037f1c8(byte *param_1)

{
  int iVar1;

  memw();
  if (((((DAT_3fcc3fb2 == '\0') && (memw(), DAT_3fcc3fa0 == '\0')) && (memw(), DAT_3fcc9a12 == '\0')
       ) && ((memw(), DAT_3fcc4385 == '\0' || (DAT_3fcc43f1 != '\0')))) &&
     ((DAT_3fcc7792 == '\0' && DAT_3fcc5714 == '\0' &&
      ((memw(), DAT_3fcc99fc == '\0' && (iVar1 = FUN_4038b0e0(), iVar1 == 0)))))) {
    if ((*param_1 >> 5 & 3) == 0) {
      return true;
    }
    if ((*param_1 >> 5 == 5) && ((byte)(param_1[1] - 2) < 2)) {
      memw();
      iVar1 = FUN_40377f98(param_1,DAT_3fcc9a6c);
      return iVar1 != -1 && iVar1 != 0x100;
    }
  }
  return false;
}
