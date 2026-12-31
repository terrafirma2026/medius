/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f1c0 FUN_4202f1c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202f1c0(void)

{
  int iVar1;
  undefined2 *puVar2;

  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  iVar1 = 0;
  puVar2 = &DAT_3fccde90;
  do {
    if (*(char *)(puVar2 + 5) != '\0') {
      FUN_40398efc(iVar1,1);
    }
    puVar2[2] = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x20c;
  } while (iVar1 != 6);
  _DAT_3fcb2184 = 0xffffffff;
  DAT_3fcb2188 = 0xffff;
  memset(&DAT_3fcb2174,-1,0x10);
  DAT_3fccde5c = 0;
  DAT_3fccde41 = 1;
  FUN_4038ecd8(&DAT_3fcb2118);
  return;
}
