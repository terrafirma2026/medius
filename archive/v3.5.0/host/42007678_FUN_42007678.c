/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007678 FUN_42007678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 * FUN_42007678(int param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  char *pcVar4;

  if (param_1 != 0) {
    ppuVar2 = &PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c055d88;
    piVar1 = &DAT_500000a8;
    do {
      puVar3 = *ppuVar2;
      pcVar4 = "ENABLED";
      if (*piVar1 == 0) {
        pcVar4 = "DISABLED";
      }
      ppuVar2 = ppuVar2 + 1;
      FUN_42022088(param_1,"%s : %s (cnt = %ld)\n",puVar3,pcVar4);
      piVar1 = piVar1 + 1;
    } while (ppuVar2 != (undefined **)&DAT_3c055da4);
  }
  return &DAT_500000a8;
}
