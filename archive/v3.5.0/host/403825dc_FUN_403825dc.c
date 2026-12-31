/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403825dc FUN_403825dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403825dc(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;

  if ((((undefined4 *)param_1[2] == (undefined4 *)0x0) ||
      (pcVar2 = *(code **)param_1[2], pcVar2 == (code *)0x0)) ||
     (iVar1 = (*pcVar2)(param_1[3]), iVar1 == 0)) {
    (*(code *)**(undefined4 **)*param_1)();
    iVar1 = 0;
  }
  return iVar1;
}
