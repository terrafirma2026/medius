/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b6fc FUN_4202b6fc */

void FUN_4202b6fc(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  bVar1 = (&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c];
  FUN_403840cc();
  iVar2 = param_2 * 0x38 + (uint)bVar1 * 0x3dc;
  memw();
  *(undefined4 *)(param_2 * 0x20 + (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3] + 0x50c) = 0;
  *(undefined4 *)(&DAT_3fcb1dd4 + iVar2) = 0;
  *(undefined4 *)(&DAT_3fcb1dc4 + iVar2) = 0;
  *(undefined4 *)(&DAT_3fcb1dc8 + iVar2) = 0;
  FUN_403840e0();
  FUN_403840cc();
  *(undefined4 *)(&DAT_3fcb1dbc + iVar2) = 0;
  (&DAT_3fcb1dc0)[iVar2] = 0;
  if (*(int *)(&DAT_3fcb1db4 + iVar2) != 0) {
    *(undefined4 *)(*(int *)(&DAT_3fcb1db4 + iVar2) + 4) = 0;
    *(undefined4 *)(&DAT_3fcb1db4 + iVar2) = 0;
  }
  (&DAT_3fcb1da9)[param_2 * 0x38 + (uint)bVar1 * 0x3dc] = 0;
  FUN_403840e0();
  return;
}
