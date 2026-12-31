/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aa14 FUN_4200aa14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200aa14(char param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_4200b748(&DAT_3fcb2180);
  puVar2 = &DAT_3fcb24cc;
  do {
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
  } while (puVar2 != &DAT_3fcb2180);
  *puVar1 = DAT_3fcb2180;
  return 0;
}
