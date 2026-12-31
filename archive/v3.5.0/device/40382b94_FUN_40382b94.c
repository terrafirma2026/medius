/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382b94 FUN_40382b94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_40382b94(void)

{
  byte bVar1;

  bVar1 = 0;
  if (((char)DAT_3fccdda8 != '\0') && (bVar1 = 0, (char)DAT_3fccddac != '\0')) {
    bVar1 = 0;
    if ((-1 < DAT_3fccde1c) && ((int)DAT_3fccde1c < (int)(uint)DAT_3fccdd50)) {
      bVar1 = DAT_3fccdda8._1_1_ ^ 1;
    }
  }
  return bVar1;
}
