/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009de0 FUN_42009de0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009de0(undefined4 param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = 0x106;
  pcVar2 = *(code **)(*(int *)(DAT_3fcc2828 + 0x34) + 0x14);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)(param_1);
  }
  return uVar1;
}
