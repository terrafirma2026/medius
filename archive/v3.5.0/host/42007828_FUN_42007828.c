/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007828 FUN_42007828 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007828(void)

{
  undefined *puVar1;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  puVar1 = (undefined *)FUN_403864c0(1,&DAT_3fcb187c);
  if (puVar1 == &DAT_3fcb187c) goto LAB_4200785c;
  do {
    FUN_40391eb0(0,0,0);
LAB_4200785c:
    puVar1 = (undefined *)FUN_403864c0(4,&DAT_3fcb1828);
  } while (puVar1 != &DAT_3fcb1828);
  uStack_28 = 0xbb10c433;
  esp_rom_newlib_init_common_mutexes(&uStack_28);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
