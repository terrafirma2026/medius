/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e574 FUN_4202e574 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202e574(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 < 3) {
    iVar2 = FUN_42008fd8(param_1,0xffffffff);
    if (iVar2 == 0) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
  }
  return 0xffffffff;
}
