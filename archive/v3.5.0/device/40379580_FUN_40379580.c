/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379580 FUN_40379580 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40379580(undefined1 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((((((param_2 < 6) || ((param_1[5] & 5) != 0)) || (memw(), DAT_3fcc99fc != '\0')) ||
       ((memw(), DAT_3fcc5178 == '\0' || (memw(), DAT_3fcc5181 != '\0')))) ||
      ((memw(), DAT_3fcc98ec != '\0' ||
       ((memw(), DAT_3fcc98ed != '\0' || (memw(), DAT_3fcc98ea != '\0')))))) ||
     ((memw(), DAT_3fcc4ac0 != '\0' ||
      (((DAT_3fcc7792 != '\0' || DAT_3fcc5714 != '\0') || DAT_3fcc698c != '\0' ||
       (iVar1 = FUN_4038afd0(0), iVar1 == 0)))))) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_40379448(*param_1,0);
    if (iVar1 == 0) {
      iVar2 = FUN_40377328(*param_1);
      iVar1 = 1;
      if (iVar2 == -1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
