/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034640 FUN_42034640 */

void FUN_42034640(char param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  pcVar1 = &DAT_3fcbb8ce;
  iVar2 = 0xe;
  while( true ) {
    if ((pcVar1[4] != '\0') && (*pcVar1 == param_1)) {
      pcVar1[4] = '\0';
    }
    pcVar1 = pcVar1 + 0x78;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
