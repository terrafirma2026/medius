/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008240 FUN_42008240 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42008240(uint param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 < 3) {
    if (param_2 < 4) {
      FUN_40386b38(&DAT_3fca4f64 + param_1 * 0x30,0xffffffff);
      FUN_4202a9b0(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc,param_2);
      FUN_40386c40(&DAT_3fca4f64 + param_1 * 0x30);
      return 0;
    }
    uVar1 = FUN_4038c340();
    pcVar3 = "E (%lu) %s: %s(%d): data bit error\n";
    uVar2 = 0x13e;
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar3 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar2 = 0x13d;
  }
  FUN_4038c3a8(1,&DAT_3c051d40,pcVar3,uVar1,&DAT_3c051d40,"uart_set_word_length",uVar2);
  return 0xffffffff;
}
