/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002438 FUN_42002438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42002438(void)

{
  undefined4 uVar1;
  undefined1 auStack_35 [9];
  undefined1 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (_DAT_3fcb1280 == 0) {
    FUN_420023f0();
  }
  if (2 < DAT_3fca4d38) {
    uVar1 = FUN_4038c340();
    ets_printf("I (%lu) %s: Application information:\n",uVar1,"app_init");
    if (2 < DAT_3fca4d38) {
      uVar1 = FUN_4038c340();
      ets_printf("I (%lu) %s: Project name:     %s\n",uVar1,"app_init","medius_host");
      if (2 < DAT_3fca4d38) {
        uVar1 = FUN_4038c340();
        ets_printf("I (%lu) %s: App version:      %s\n",uVar1,"app_init","3.5.0");
      }
    }
  }
  if (_DAT_3fcb1280 == 0) {
    FUN_420023f0();
  }
  memcpy(auStack_35,&DAT_3fcb1280,10);
  uStack_2c = 0;
  if (2 < DAT_3fca4d38) {
    uVar1 = FUN_4038c340();
    ets_printf("I (%lu) %s: ELF file SHA256:  %s...\n",uVar1,"app_init",auStack_35);
    if (2 < DAT_3fca4d38) {
      uVar1 = FUN_4038c340();
      ets_printf("I (%lu) %s: ESP-IDF:          %s\n",uVar1,"app_init","v5.4.4");
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return 0;
}
