/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387014 FUN_40387014 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40387014(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_40386f6c(0x700);
  iVar2 = FUN_40386f6c(0x154);
  if (iVar2 != 0) goto LAB_40387038;
  do {
    iVar2 = FUN_40391eb0(0,0,0);
LAB_40387038:
  } while (iVar1 == 0);
  *param_1 = iVar2;
  *param_2 = iVar1;
  *param_3 = 0x700;
  return;
}
