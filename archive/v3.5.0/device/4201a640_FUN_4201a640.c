/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a640 FUN_4201a640 */

int FUN_4201a640(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = 0x110b;
  if (*(int *)(param_1 + 0xc) == -2) {
    uStack_28 = 0xfffffffc;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                      (*(int **)(param_1 + 0x50),*(undefined4 *)(param_1 + 8),&uStack_28,4);
    uVar2 = 0xfffffffc;
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
