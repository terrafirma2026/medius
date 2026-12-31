/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420072e4 FUN_420072e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420072e4(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    ets_printf("I (%lu) %s: Configure to isolate all GPIO pins in sleep state\n",uVar1,"sleep_gpio")
    ;
  }
  uVar3 = 0;
  do {
    uVar4 = 0x3fffe << 0x20 - (0x20 - ((uVar3 ^ 0xffffffff) & 0x1f)) | 0xfc3fffffU >> (uVar3 & 0x1f)
    ;
    if ((uVar3 & 0x20) != 0) {
      uVar4 = 0x1ffff >> (uVar3 & 0x1f);
    }
    if ((uVar4 & 1) != 0) {
      FUN_42011b88(uVar3,0);
      FUN_42011d28(uVar3,3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x31);
  uVar1 = FUN_42014584(0);
  FUN_42011d28(uVar1,0);
  uVar1 = FUN_42014584(1);
  FUN_42011d28(uVar1,0);
  uVar1 = FUN_42014584(2);
  FUN_42011d28(uVar1,0);
  uVar1 = FUN_42014584(4);
  FUN_42011d28(uVar1,0);
  uVar1 = FUN_42014584(5);
  FUN_42011d28(uVar1,0);
  iVar2 = FUN_403861ac();
  if (iVar2 != 0) {
    uVar1 = FUN_42014584(6);
    FUN_42011d28(uVar1,0);
    uVar1 = FUN_42014584(7);
    FUN_42011d28(uVar1,0);
    uVar1 = FUN_42014584(8);
    FUN_42011d28(uVar1,0);
    uVar1 = FUN_42014584(9);
    FUN_42011d28(uVar1,0);
    uVar1 = FUN_42014584(10);
    FUN_42011d28(uVar1,0);
  }
  return;
}
