/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009458 FUN_42009458 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009458(undefined4 param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = 0x106;
  pcVar2 = *(code **)(*(int *)(DAT_3fcb1948 + 0x34) + 0x14);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)(param_1);
  }
  return uVar1;
}
