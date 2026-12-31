/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420073bc FUN_420073bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420073bc(char param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;

  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    pcVar4 = "Disable";
    if (param_1 != '\0') {
      pcVar4 = "Enable";
    }
    ets_printf("I (%lu) %s: %s automatic switching of GPIO sleep configuration\n",uVar1,"sleep_gpio"
               ,pcVar4);
  }
  uVar2 = 0;
  do {
    uVar3 = 0x3fffe << 0x20 - (0x20 - ((uVar2 ^ 0xffffffff) & 0x1f)) | 0xfc3fffffU >> (uVar2 & 0x1f)
    ;
    if ((uVar2 & 0x20) != 0) {
      uVar3 = 0x1ffff >> (uVar2 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      uVar3 = FUN_42014584(0xb);
      if (((uVar3 == uVar2) || (uVar3 = FUN_42014584(3), uVar3 == uVar2)) || (param_1 == '\0')) {
        FUN_42011e80(uVar2);
      }
      else {
        FUN_42011dec(uVar2);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x31);
  return;
}
