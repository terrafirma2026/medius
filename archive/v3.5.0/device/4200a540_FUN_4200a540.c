/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a540 FUN_4200a540 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a540(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_3fcc2858 != '\0') && (iVar1 = FUN_4200a498(), iVar1 != 0)) {
    if (DAT_3fcb1150 != 0) {
      uVar2 = FUN_403960b4();
      ets_printf("E (%lu) %s: External RAM could not be added to heap!\n",uVar2,s_esp_psram_3fcb3abc
                );
    }
    FUN_403967c0();
  }
  return 0;
}
