/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026d50 FUN_42026d50 */

undefined4 FUN_42026d50(char param_1)

{
  int *piVar1;
  byte bVar2;
  code *pcVar3;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_4202602c(0);
  if (DAT_3fcc0d4c != 0) {
    FUN_4200c064();
  }
  if (DAT_3fcc0d48 != 0) {
    FUN_42026958();
  }
  (*DAT_3fcc1014)(0,0xc);
  if (DAT_3fcc0e90 != 0) {
    piVar1 = &DAT_3fcc0d50;
    bVar2 = 0;
    do {
      if ((*piVar1 != 0) && (pcVar3 = *(code **)(*piVar1 + 0xc), pcVar3 != (code *)0x0)) {
        (*pcVar3)(0,0xc);
      }
      bVar2 = bVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (bVar2 < DAT_3fcc0e90);
  }
  return 0;
}
