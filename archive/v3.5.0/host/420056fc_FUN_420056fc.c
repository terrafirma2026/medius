/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420056fc FUN_420056fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420056fc(char param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;

  if (2 < DAT_3fca4d38) {
    uVar1 = FUN_4038c340();
    pcVar4 = "Disable";
    if (param_1 != '\0') {
      pcVar4 = "Enable";
    }
    ets_printf("I (%lu) %s: %s automatic switching of GPIO sleep configuration\n",uVar1,"sleep_gpio"
               ,pcVar4);
  }
  uVar2 = 0;
LAB_4200573d:
  do {
    uVar3 = 0x3fffe << 0x20 - (0x20 - ((uVar2 ^ 0xffffffff) & 0x1f)) | 0xfc3fffffU >> (uVar2 & 0x1f)
    ;
    if ((uVar2 & 0x20) != 0) {
      uVar3 = 0x1ffff >> (uVar2 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      if (uVar2 - 0x2b < 2) {
        FUN_4201beec(uVar2);
        uVar2 = uVar2 + 1;
        goto LAB_4200573d;
      }
      uVar3 = FUN_4201e3e8(3);
      if ((uVar3 == uVar2) || (param_1 == '\0')) {
        FUN_4201beec();
      }
      else {
        FUN_4201be58(uVar2);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x31) {
      return;
    }
  } while( true );
}
