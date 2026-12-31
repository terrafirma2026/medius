/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002a34 FUN_42002a34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42002a34(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    ets_printf("I (%lu) %s: Min chip rev:     v%d.%d\n",uVar1,"efuse_init",0);
    if (2 < DAT_3fcb1150) {
      uVar1 = FUN_403960b4();
      iVar2 = FUN_40376728();
      pcVar4 = "(constraint ignored)";
      if (iVar2 == 0) {
        pcVar4 = "";
      }
      ets_printf("I (%lu) %s: Max chip rev:     v%d.%d %s\n",uVar1,"efuse_init",0,99,pcVar4);
    }
  }
  uVar3 = FUN_403766ec();
  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    ets_printf("I (%lu) %s: Chip rev:         v%d.%d\n",uVar1,"efuse_init",uVar3 / 100,uVar3 % 100);
  }
  return 0;
}
