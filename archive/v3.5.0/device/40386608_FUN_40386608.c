/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386608 FUN_40386608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40386608(int *param_1)

{
  int iVar1;

  iVar1 = DAT_3fcd7c7c;
  if (((*param_1 == 0) && (*param_1 = DAT_3fcd7c7c, iVar1 == 0)) ||
     (iVar1 = FUN_403875d4(), iVar1 == 0)) {
    return 0x6003;
  }
  return 0;
}
