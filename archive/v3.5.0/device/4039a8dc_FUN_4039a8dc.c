/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a8dc FUN_4039a8dc */

void FUN_4039a8dc(void)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;

  if (0 < DAT_3fcca374) {
    iVar4 = 1;
    do {
      FUN_4039c4a0(*(undefined1 *)(iVar4 + 0x3fcca383));
      bVar2 = iVar4 < DAT_3fcca374;
      bVar1 = iVar4 != 6;
      iVar4 = iVar4 + 1;
    } while (bVar2 && bVar1);
  }
  if (0 < DAT_3fcc98c4) {
    pcVar3 = &DAT_3fcc984c;
    iVar4 = 0;
    do {
      if (-1 < *pcVar3) {
        FUN_4039c4a0();
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 10;
    } while ((iVar4 < DAT_3fcc98c4) && (iVar4 != 0xc));
  }
  return;
}
