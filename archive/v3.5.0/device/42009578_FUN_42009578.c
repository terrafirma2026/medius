/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009578 FUN_42009578 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009578(void)

{
  undefined *puVar1;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  puVar1 = (undefined *)FUN_42029d0c(1,&DAT_3fcc2780);
  if (puVar1 == &DAT_3fcc2780) goto LAB_420095a8;
  do {
    FUN_40396858(0,0,0);
LAB_420095a8:
    puVar1 = (undefined *)FUN_42029d0c(4,&DAT_3fcc272c);
  } while (puVar1 != &DAT_3fcc272c);
  uStack_28 = 0xbb10c433;
  esp_rom_newlib_init_common_mutexes(&uStack_28);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
