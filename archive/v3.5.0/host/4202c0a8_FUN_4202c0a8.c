/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c0a8 FUN_4202c0a8 */

void FUN_4202c0a8(uint param_1,char param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint local_24;

  puVar1 = (uint *)((&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3] + 0xe00);
  memw();
  if ((*puVar1 & 1) != 0) {
    memw();
    memw();
    *puVar1 = *puVar1 & 0xfffffffe;
    memw();
    local_24 = 0;
    memw();
    do {
      memw();
      local_24 = local_24 + 1;
      memw();
      memw();
    } while (local_24 < 0x96);
  }
  FUN_403840cc();
  iVar3 = (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3];
  memw();
  memw();
  *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) & 0x7fffffff;
  memw();
  *(undefined4 *)(iVar3 + 0x14) = 0x80000000;
  memw();
  uVar2 = *(uint *)(iVar3 + 0x440) & 0xffffff11;
  if (param_2 != '\0') {
    uVar2 = uVar2 | 0x40;
  }
  memw();
  *(uint *)(iVar3 + 0x440) = uVar2;
  FUN_403840e0();
  return;
}
