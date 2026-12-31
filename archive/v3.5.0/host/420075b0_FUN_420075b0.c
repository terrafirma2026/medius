/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420075b0 FUN_420075b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420075b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4dc0,0xffffffff);
  iVar2 = (&DAT_500000a8)[param_1];
  iVar3 = iVar2 + -1;
  if (param_2 != 0) {
    iVar3 = iVar2 + 1;
  }
  (&DAT_500000a8)[param_1] = iVar3;
  if (iVar3 < 0) {
    if (1 < DAT_3fca4d38) {
      uVar1 = FUN_4038c340();
      ets_printf("W (%lu) %s: %s disabled multiple times!! (If this log appears only once after OTA upgrade, it can be ignored.)\n"
                 ,uVar1,"sleep",(&PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c055d88)[param_1]);
    }
    (&DAT_500000a8)[param_1] = 0;
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4dc0);
  return 0;
}
