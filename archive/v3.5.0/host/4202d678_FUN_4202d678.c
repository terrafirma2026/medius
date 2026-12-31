/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d678 FUN_4202d678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202d678(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = &DAT_3fcd4b68;
  do {
    memw();
    iVar2 = *piVar1;
    memw();
    piVar1 = piVar1 + 1;
    if (iVar2 - *param_1 < 0) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (piVar1 != &DAT_3fcd4b74);
  return 1;
}
