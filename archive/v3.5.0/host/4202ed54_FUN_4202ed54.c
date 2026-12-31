/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ed54 FUN_4202ed54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202ed54(uint param_1)

{
  undefined *puVar1;

  if (2 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  puVar1 = (&PTR_PTR_3c055e70)[param_1];
  FUN_40376e34(puVar1 + 0xc);
  uart_tx_wait_idle(param_1);
  FUN_40376ea8(puVar1 + 0xc);
  return 0;
}
