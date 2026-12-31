/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420035d8 FUN_420035d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420035d8(void)

{
  undefined **ppuVar1;
  byte bVar2;
  code *pcVar3;

  FUN_4200356c(0);
  ppuVar1 = &PTR_FUN_3c062cfc;
  do {
    pcVar3 = (code *)*ppuVar1;
    ppuVar1 = ppuVar1 + -1;
    (*pcVar3)();
  } while (&UNK_3c062ce7 < ppuVar1);
  FUN_42002710();
  FUN_4200356c(1);
  memw();
  memw();
  do {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    bVar2 = DAT_3fcb12c8 & 1 & DAT_3fcb12c9;
    memw();
    FUN_40000600(100);
    memw();
  } while (bVar2 == 0);
  memw();
  DAT_3fcb12c5 = 1;
  FUN_420302a4();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
