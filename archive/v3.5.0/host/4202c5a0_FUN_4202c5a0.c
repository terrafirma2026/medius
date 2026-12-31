/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c5a0 FUN_4202c5a0 */

void FUN_4202c5a0(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)(*(int *)(param_1 + 8) + 0xe00);
  memw();
  if (param_2 == 0) {
    if ((*puVar2 & 1) != 0) {
      memw();
      memw();
      *puVar2 = *puVar2 & 0xfffffffe;
      memw();
      memw();
      bVar1 = true;
      uVar3 = 0;
      while (bVar1) {
        memw();
        uVar3 = uVar3 + 1;
        memw();
        memw();
        bVar1 = uVar3 < 0x96;
      }
    }
  }
  else {
    memw();
    *puVar2 = *puVar2 | 1;
  }
  return;
}
