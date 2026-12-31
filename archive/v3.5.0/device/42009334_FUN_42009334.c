/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009334 FUN_42009334 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 * FUN_42009334(int param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  char *pcVar4;

  if (param_1 != 0) {
    ppuVar2 = &PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c056540;
    piVar1 = &DAT_500000a8;
    do {
      puVar3 = *ppuVar2;
      pcVar4 = "ENABLED";
      if (*piVar1 == 0) {
        pcVar4 = "DISABLED";
      }
      ppuVar2 = ppuVar2 + 1;
      FUN_4201d0c0(param_1,"%s : %s (cnt = %ld)\n",puVar3,pcVar4);
      piVar1 = piVar1 + 1;
    } while (ppuVar2 != (undefined **)&DAT_3c05655c);
  }
  return &DAT_500000a8;
}
