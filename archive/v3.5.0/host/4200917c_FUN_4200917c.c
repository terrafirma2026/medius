/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200917c FUN_4200917c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200917c(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 < 3) {
    if (*(int *)(&DAT_3fcb1930 + param_1 * 4) != 0) {
      FUN_40386b38(&DAT_3fca4f64 + param_1 * 0x30,0xffffffff);
      *param_2 = *(undefined4 *)(*(int *)(&DAT_3fcb1930 + param_1 * 4) + 0x14);
      FUN_40386c40(&DAT_3fca4f64 + param_1 * 0x30);
      return 0;
    }
    uVar1 = FUN_4038c340();
    pcVar3 = "E (%lu) %s: %s(%d): uart driver error\n";
    uVar2 = 0x6a1;
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar3 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar2 = 0x6a0;
  }
  FUN_4038c3a8(1,&DAT_3c051d40,pcVar3,uVar1,&DAT_3c051d40,"uart_get_buffered_data_len",uVar2);
  return 0xffffffff;
}
