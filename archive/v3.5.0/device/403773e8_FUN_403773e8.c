/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403773e8 FUN_403773e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_403773e8(int param_1,uint param_2)

{
  byte bVar1;

  bVar1 = 0;
  if ((5 < param_2) && ((*(byte *)(param_1 + 5) & 4) == 0)) {
    memw();
    if (DAT_3fcc99fc == '\0') {
      memw();
      bVar1 = 0;
      if (DAT_3fcc5178 != '\0') {
        memw();
        if (DAT_3fcc5181 == '\0') {
          memw();
          bVar1 = 0;
          if ((DAT_3fcc98ec == '\0') && (memw(), DAT_3fcc98ed == '\0')) {
            memw();
            bVar1 = DAT_3fcc98ea ^ 1;
          }
        }
        else {
          bVar1 = 0;
        }
      }
    }
  }
  return bVar1;
}
