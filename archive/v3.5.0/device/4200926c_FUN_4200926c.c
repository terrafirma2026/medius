/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200926c FUN_4200926c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200926c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb11e0,0xffffffff);
  iVar2 = (&DAT_500000a8)[param_1];
  iVar3 = iVar2 + -1;
  if (param_2 != 0) {
    iVar3 = iVar2 + 1;
  }
  (&DAT_500000a8)[param_1] = iVar3;
  if (iVar3 < 0) {
    if (1 < DAT_3fcb1150) {
      uVar1 = FUN_403960b4();
      ets_printf("W (%lu) %s: %s disabled multiple times!! (If this log appears only once after OTA upgrade, it can be ignored.)\n"
                 ,uVar1,"sleep",(&PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c056540)[param_1]);
    }
    (&DAT_500000a8)[param_1] = 0;
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb11e0);
  return 0;
}
