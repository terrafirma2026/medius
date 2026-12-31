/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f424 FUN_4037f424 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4037f424(void)

{
  char cVar1;

  memw();
  cVar1 = DAT_3fcc5178;
  if (DAT_3fcc5178 != '\0') {
    memw();
    if (DAT_3fcc99fc == '\0') {
      cVar1 = '\0';
      if ((DAT_3fcc4378 != 0) && (DAT_3fcca2ac != 0)) {
        memw();
        cVar1 = DAT_3fcc5178;
        if (DAT_3fcc5178 != '\0') {
          cVar1 = DAT_3fcc7792 == '\0' && DAT_3fcc5714 == '\0';
        }
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}
