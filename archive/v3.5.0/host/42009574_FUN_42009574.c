/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009574 FUN_42009574 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009574(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (DAT_3fcb193c == 0) {
    puVar1 = (undefined4 *)FUN_420229c4();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  else {
    DAT_3fcb193c = DAT_3fcb193c + -1;
    if (DAT_3fcb193c == 0) {
      FUN_420229d4(DAT_3fcb1940);
    }
    uVar2 = 0;
  }
  return uVar2;
}
