/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037727c FUN_4037727c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037727c(int param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;

  pcVar2 = &DAT_3fcb2175;
  puVar3 = &DAT_3fcc4c55;
  iVar4 = 0xe;
  while( true ) {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    if (cVar1 == param_1) {
      *puVar3 = param_2;
    }
    puVar3 = puVar3 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  DAT_3fcc4c50 = (ushort)(1 << 0x20 - (0x20 - ((byte)(&DAT_3fccde94)[param_1 * 0x418] & 0xf))) |
                 DAT_3fcc4c50;
  return;
}
