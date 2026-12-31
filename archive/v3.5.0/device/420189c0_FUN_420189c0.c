/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420189c0 FUN_420189c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420189c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x12) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    uVar1 = FUN_42018514(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0xff,param_2
                        );
  }
  return uVar1;
}
