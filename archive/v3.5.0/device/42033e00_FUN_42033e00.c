/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033e00 FUN_42033e00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42033e00(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;

  uVar3 = 1;
  while ((((uint)DAT_3fcc4c50 & 1 << ((byte)uVar3 & 0x1f)) == 0 ||
         (cVar1 = (&DAT_3fcc4c54)[uVar3], cVar2 = FUN_40378eb8((uVar3 | 0xffffff80) & 0xff),
         (&DAT_3fcc4c40)[uVar3] == (char)(cVar1 - cVar2)))) {
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x10) {
      return 0;
    }
  }
  return 1;
}
