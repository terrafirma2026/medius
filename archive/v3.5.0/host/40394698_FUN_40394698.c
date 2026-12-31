/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394698 FUN_40394698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40394698(uint param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if (param_1 >> 0x10 == 0xc2) {
    if ((param_1 >> 0xc & 0xf) == 8) {
      *param_2 = 0xc2;
      return 0;
    }
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf(s_E___lu___s__Detected_MXIC_Flash__3fcb0bd8,uVar1,s_Octal_Flash_3fcb0bcc);
    }
  }
  return 0x105;
}
