/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002e50 FUN_42002e50 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_42002e50(void)

{
  undefined4 *puVar1;

  puVar1 = &DAT_3fcc2190;
  do {
    if ((code *)puVar1[4] != (code *)0x0) {
      (*(code *)puVar1[4])();
    }
    puVar1 = puVar1 + -1;
  } while (puVar1 != (undefined4 *)0x3fcc217c);
  FUN_4038fb38();
  FUN_40375fec();
  cust0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
