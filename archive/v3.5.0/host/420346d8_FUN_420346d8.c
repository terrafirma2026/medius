/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420346d8 FUN_420346d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_420346d8(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  uVar1 = 0;
  do {
    memw();
    iVar3 = (&DAT_3fcbbf7c)[uVar2];
    if ((((iVar3 != 0) && (memw(), *(char *)(iVar3 + 0x2b) != '\0')) &&
        (memw(), *(char *)(iVar3 + 0x40) == '\0')) && (memw(), *(char *)(iVar3 + 0x3d) == '\0')) {
      FUN_420341b8();
      uVar1 = uVar1 | 1 << 0x20 - (0x20 - (uVar2 & 0x1f));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 6);
  if ((DAT_3fcbbf98 != 0) && (iVar3 = FUN_40386754(DAT_3fcbbf98,600), iVar3 == 1)) {
    FUN_420326dc();
  }
  return uVar1;
}
