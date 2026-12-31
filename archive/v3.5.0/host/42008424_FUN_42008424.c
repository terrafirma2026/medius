/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008424 FUN_42008424 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42008424(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    FUN_40386b38(&DAT_3fca4f64 + param_1 * 0x30,0xffffffff);
    FUN_4202aa1c(&PTR_DR_REG_UART_BASE_3fca4f60 + param_1 * 0xc,param_2);
    FUN_40386c40(&DAT_3fca4f64 + param_1 * 0x30);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c051d40,"E (%lu) %s: %s(%d): uart_num error\n",uVar1,&DAT_3c051d40,
                 "uart_get_parity",0x16a);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
