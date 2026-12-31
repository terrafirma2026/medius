/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018a84 FUN_42018a84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018a84(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;

  uVar1 = 0x1107;
  if ((*(char *)(param_1 + 0x12) != '\0') && (uVar1 = 0x1104, *(char *)(param_1 + 0x11) == '\0')) {
    sVar2 = strlen(param_3);
    uVar1 = FUN_42017fe0(*(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10),0x21,param_2
                         ,param_3,sVar2 + 1);
  }
  return uVar1;
}
