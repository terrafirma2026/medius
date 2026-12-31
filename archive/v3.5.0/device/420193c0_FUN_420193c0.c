/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420193c0 FUN_420193c0 */

int FUN_420193c0(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_2 < 0x7e) {
    uVar1 = param_2 >> 4 & 0xffff;
    iVar4 = uVar1 * 4 + param_1;
    uVar2 = *(uint *)(iVar4 + 0x18);
    piVar3 = *(int **)(param_1 + 0x50);
    local_28 = 3 << 0x20 - ((param_2 & 0xf) * -2 + 0x20) & uVar2 ^ uVar2 |
               param_3 << 0x20 - ((param_2 & 0xf) * -2 + 0x20);
    *(uint *)(iVar4 + 0x18) = local_28;
    iVar4 = (**(code **)(*piVar3 + 0x14))
                      (piVar3,uVar1 * 4 + *(int *)(param_1 + 8) + 0x20,&local_28,4);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  else {
    iVar4 = -1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar4;
}
