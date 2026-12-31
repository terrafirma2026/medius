/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203098c FUN_4203098c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203098c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_4202f940(param_1);
  uVar2 = 1;
  do {
    if ((uVar1 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      memw();
      if (DAT_3fcc3f8c == '\0') {
        FUN_420308f0(8,(uVar2 & 0x10) << 3 | uVar2 & 0xf);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x20);
  return;
}
