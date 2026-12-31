/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012f2c FUN_42012f2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42012f2c(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_42012c80(0xff,0xff,0);
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_42012cf4(iVar1);
      if (*(char *)(iVar2 + 0x2a) != '\0') {
        uVar3 = *(uint *)(iVar2 + 0xc);
        if (param_1 < uVar3) {
          if (uVar3 < param_1 + param_2) {
            return 0;
          }
        }
        else if (param_1 < uVar3 + *(int *)(iVar2 + 0x10)) {
          return 0;
        }
      }
      iVar1 = FUN_42012bfc(iVar1);
    } while (iVar1 != 0);
  }
  return 1;
}
