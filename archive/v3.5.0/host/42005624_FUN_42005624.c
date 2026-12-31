/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005624 FUN_42005624 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42005624(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (2 < DAT_3fca4d38) {
    uVar1 = FUN_4038c340();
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
      FUN_4201bbf4(uVar3,0);
      FUN_4201bd94(uVar3,3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x31);
  uVar1 = FUN_4201e3e8(0);
  FUN_4201bd94(uVar1,0);
  uVar1 = FUN_4201e3e8(1);
  FUN_4201bd94(uVar1,0);
  uVar1 = FUN_4201e3e8(2);
  FUN_4201bd94(uVar1,0);
  uVar1 = FUN_4201e3e8(4);
  FUN_4201bd94(uVar1,0);
  uVar1 = FUN_4201e3e8(5);
  FUN_4201bd94(uVar1,0);
  iVar2 = FUN_40380ec8();
  if (iVar2 != 0) {
    uVar1 = FUN_4201e3e8(6);
    FUN_4201bd94(uVar1,0);
    uVar1 = FUN_4201e3e8(7);
    FUN_4201bd94(uVar1,0);
    uVar1 = FUN_4201e3e8(8);
    FUN_4201bd94(uVar1,0);
    uVar1 = FUN_4201e3e8(9);
    FUN_4201bd94(uVar1,0);
    uVar1 = FUN_4201e3e8(10);
    FUN_4201bd94(uVar1,0);
  }
  return;
}
