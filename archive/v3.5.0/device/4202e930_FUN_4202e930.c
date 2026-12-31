/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e930 FUN_4202e930 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202e930(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_3fccde60;
  do {
    if ((*(char *)(puVar2 + 0xd) != '\0') && (iVar1 = FUN_40383680(puVar2), iVar1 != 0)) {
      *(undefined1 *)((int)puVar2 + 0x4a) = 1;
    }
    puVar2 = puVar2 + 0x106;
  } while (puVar2 != (undefined4 *)&DAT_3fccf6f0);
  return;
}
