/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a9b4 FUN_4200a9b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200a9b4(char param_1,undefined4 param_2,code *param_3)

{
  undefined4 *puVar1;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memset(&DAT_3fcb2180,0,0x34c);
  DAT_3fcb24a8 = 0x7f;
  DAT_3fcb2180 = &DAT_3fcb24cc;
  do {
    puVar1 = DAT_3fcb2180;
    DAT_3fcb2180 = (undefined4 *)*puVar1;
  } while (DAT_3fcb2180 != (undefined4 *)0x0);
  DAT_3fcb2184 = param_1;
  DAT_3fcb2188 = param_2;
  DAT_3fcb218c = param_1;
  *puVar1 = &DAT_3fcb2180;
  if (param_3 == (code *)0x0) {
    param_3 = FUN_4202a6f0;
  }
  DAT_3fcb24d4 = &DAT_3c062b0c;
  DAT_3fcb24d0 = &DAT_3c062c4c;
  DAT_3fcb24c8 = param_3;
  FUN_4200b6b4(&DAT_3fcb2180);
  return;
}
