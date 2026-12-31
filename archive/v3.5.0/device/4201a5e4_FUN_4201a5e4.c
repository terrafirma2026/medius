/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a5e4 FUN_4201a5e4 */

int FUN_4201a5e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = 0x110b;
  if ((*(uint *)(param_1 + 0xc) & 0xfffffffd) == 0xfffffffc) {
    uStack_28 = 0xfffffff8;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                      (*(int **)(param_1 + 0x50),*(undefined4 *)(param_1 + 8),&uStack_28,4);
    uVar2 = 0xfffffff8;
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
