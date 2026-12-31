/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002940 FUN_42002940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42002940(void)

{
  undefined4 uVar1;
  undefined1 auStack_35 [9];
  undefined1 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (_DAT_3fcc2180 == 0) {
    FUN_420028f8();
  }
  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    ets_printf("I (%lu) %s: Application information:\n",uVar1,"app_init");
    if (2 < DAT_3fcb1150) {
      uVar1 = FUN_403960b4();
      ets_printf("I (%lu) %s: Project name:     %s\n",uVar1,"app_init","medius_device");
      if (2 < DAT_3fcb1150) {
        uVar1 = FUN_403960b4();
        ets_printf("I (%lu) %s: App version:      %s\n",uVar1,"app_init","3.5.0");
      }
    }
  }
  if (_DAT_3fcc2180 == 0) {
    FUN_420028f8();
  }
  memcpy(auStack_35,&DAT_3fcc2180,10);
  uStack_2c = 0;
  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    ets_printf("I (%lu) %s: ELF file SHA256:  %s...\n",uVar1,"app_init",auStack_35);
    if (2 < DAT_3fcb1150) {
      uVar1 = FUN_403960b4();
      ets_printf("I (%lu) %s: ESP-IDF:          %s\n",uVar1,"app_init","v5.4.4");
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return 0;
}
