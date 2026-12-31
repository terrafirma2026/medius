/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003960 FUN_42003960 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003960(void)

{
  undefined **ppuVar1;
  byte bVar2;
  code *pcVar3;

  FUN_420038f4(0);
  ppuVar1 = &PTR_FUN_3c0583cc;
  do {
    pcVar3 = (code *)*ppuVar1;
    ppuVar1 = ppuVar1 + -1;
    (*pcVar3)();
  } while (&UNK_3c0583b7 < ppuVar1);
  FUN_42002f60();
  FUN_420038f4(1);
  memw();
  memw();
  do {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    bVar2 = DAT_3fcc21cc & 1 & DAT_3fcc21cd;
    memw();
    FUN_40000600(100);
    memw();
  } while (bVar2 == 0);
  memw();
  DAT_3fcc21c9 = 1;
  FUN_4202990c();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
