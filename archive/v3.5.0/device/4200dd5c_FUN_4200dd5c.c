/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dd5c FUN_4200dd5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200dd5c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  param_2 = param_2 & 0xffff;
  if (DAT_3fcd5934 == 0 || param_2 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_4038f384(DAT_3fcd5934,0xffffffff);
    FUN_4038ebd0(&DAT_3fcb21ac,0xffffffff);
    memw();
    memw();
    memw();
    uVar1 = UART_STATUS_REG_UART0;
    uVar3 = DAT_3fcd593c - DAT_3fcd5938;
    FUN_4038ecd8(&DAT_3fcb21ac);
    uVar2 = 0;
    if ((uVar3 & 0xfff) + (uVar1 >> 0x10 & 0x3ff) + param_2 < 0x801) {
      uVar2 = FUN_4200d9ec(param_1,param_2);
    }
    FUN_4038eff4(DAT_3fcd5934,0,0);
  }
  return uVar2;
}
