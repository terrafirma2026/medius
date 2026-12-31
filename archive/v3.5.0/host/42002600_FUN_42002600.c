/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002600 FUN_42002600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_42002600(uint param_1)

{
  uint unaff_retaddr;
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_a3;
  undefined **ppuVar3;
  int in_t0;

  ppuVar3 = (undefined **)&DAT_3fcb128c;
  do {
    if ((code *)ppuVar3[4] != (code *)0x0) {
      (*(code *)ppuVar3[4])();
    }
    ppuVar3 = ppuVar3 + -1;
  } while (ppuVar3 != &PTR_FUN_3fcb1278);
  FUN_40387b8c();
  FUN_40375c7c();
  uVar1 = _DAT_41fe3200;
  cust0();
  if ((unaff_retaddr & param_1) == 0) {
    *(uint *)(extraout_a3 * 4 + in_t0) = param_1;
    return uVar1;
  }
  uVar1 = FUN_4038c340();
  ets_printf("I (%lu) %s: Pro cpu start user code\n",uVar1,"cpu_start");
  uVar1 = FUN_40376860();
  if ((undefined *)0x2 < PTR_FUN_3fcb1278) {
    uVar2 = FUN_4038c340();
    ets_printf("I (%lu) %s: cpu freq: %d Hz\n",uVar2,"cpu_start",uVar1);
  }
  return 0;
}
