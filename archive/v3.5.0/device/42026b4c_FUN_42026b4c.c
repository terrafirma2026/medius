/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026b4c FUN_42026b4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42026b4c(uint param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  bVar1 = *param_2;
  if ((bVar1 >> 4 & 7) == 0) {
    uVar2 = *(undefined4 *)(param_2 + 4);
    if ((char)bVar1 < '\0') {
      iVar3 = (bVar1 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4;
      (&DAT_3fcc0e94)[iVar3] = bVar1;
      *(undefined4 *)(&DAT_3fcc0e9c + iVar3) = uVar2;
    }
    else {
      iVar3 = (uint)bVar1 * 0xc + (param_1 & 0xff) * 0xaf4;
      (&DAT_3fcc0f54)[iVar3] = bVar1;
      *(undefined4 *)(&DAT_3fcc0f5c + iVar3) = uVar2;
    }
  }
  return;
}
