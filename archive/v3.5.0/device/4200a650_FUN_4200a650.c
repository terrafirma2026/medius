/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a650 FUN_4200a650 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200a650(uint *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;

  uVar1 = *param_1 >> 0x10;
  uVar3 = *param_1 & 0xffff;
  if ((1 < uVar1) && ((uVar1 - 2) * -0x55555555 < 0x55555556)) {
    if (uVar1 == 2) {
      pcVar2 = " unfed=";
      cVar6 = ' ';
    }
    else {
      pcVar2 = ",";
      cVar6 = ',';
    }
    uVar4 = uVar3;
    do {
      uVar5 = uVar4 + 1;
      if (0x5f < uVar5) break;
      memw();
      *(char *)(uVar4 + 0x50000048) = cVar6;
      cVar6 = pcVar2[uVar5 - uVar3];
      uVar4 = uVar5;
    } while (cVar6 != '\0');
    memw();
    *(undefined1 *)(uVar4 + 0x50000048) = 0;
    uVar3 = uVar4;
    if (param_2 != 0) {
      while( true ) {
        cVar6 = *(char *)(param_2 + (uVar3 - uVar4));
        if ((cVar6 == '\0') || (0x5f < uVar3 + 1)) break;
        memw();
        *(char *)(uVar3 + 0x50000048) = cVar6;
        uVar3 = uVar3 + 1;
      }
    }
    memw();
    *(undefined1 *)(uVar3 + 0x50000048) = 0;
  }
  *param_1 = (uVar1 + 1) * 0x10000 | uVar3;
  return;
}
