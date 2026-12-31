/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032130 FUN_42032130 */

void FUN_42032130(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  if (DAT_3fcb148c != '\0') {
    FUN_4202cb60(&DAT_3fcb1490);
  }
  puVar2 = &DAT_3fcb1488;
  if (0 < DAT_3fcc77dc) {
    puVar1 = &DAT_3fcc77e8;
    iVar3 = 0;
    do {
      FUN_4202cb60(puVar1);
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 0xe2;
      if (DAT_3fcc77dc <= iVar3) break;
    } while (iVar3 != 6);
  }
  if (DAT_3fcb1874 != '\0') {
    FUN_4202cb60(&DAT_3fcb1878);
  }
  if (DAT_3fcb1c5c != '\0') {
    FUN_4202cb60(&DAT_3fcb1c60);
  }
  iVar3 = 0;
  do {
    if ((((uint)DAT_3fcc57cc & 1 << ((byte)iVar3 & 0x1f)) != 0) && (*(char *)(puVar2 + 1) != '\0'))
    {
      *(undefined1 *)(puVar2 + 0xf9) = 1;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0xfa;
  } while (iVar3 != 3);
  DAT_3fcc57cc = 0;
  return;
}
