/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009efc FUN_42009efc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009efc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (DAT_3fcc281c == 0) {
    puVar1 = (undefined4 *)FUN_4201d9fc();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  else {
    DAT_3fcc281c = DAT_3fcc281c + -1;
    if (DAT_3fcc281c == 0) {
      FUN_4201da0c(DAT_3fcc2820);
    }
    uVar2 = 0;
  }
  return uVar2;
}
