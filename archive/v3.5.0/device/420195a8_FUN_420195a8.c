/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420195a8 FUN_420195a8 */

int FUN_420195a8(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if ((param_2 < param_3) && (param_3 < 0x7f)) {
    param_3 = param_3 - 1;
    uVar1 = param_3 >> 4;
    for (; (int)param_2 <= (int)param_3; param_3 = param_3 - 1) {
      iVar2 = (param_3 >> 4 & 0xffff) * 4 + param_1;
      uVar3 = *(uint *)(iVar2 + 0x18);
      *(uint *)(iVar2 + 0x18) =
           3 << 0x20 - ((param_3 & 0xf) * -2 + 0x20) & uVar3 ^ uVar3 |
           param_4 << 0x20 - ((param_3 & 0xf) * -2 + 0x20);
      if (param_2 == param_3) {
        if (uVar1 == 0xffffffff) break;
        uVar3 = 0xffffffff;
LAB_42019620:
        local_28 = *(undefined4 *)(uVar1 * 4 + param_1 + 0x18);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))
                          (*(int **)(param_1 + 0x50),uVar1 * 4 + *(int *)(param_1 + 8) + 0x20,
                           &local_28,4);
        if (iVar2 != 0) goto LAB_42019650;
        uVar1 = uVar3;
      }
      else {
        uVar3 = param_3 - 1 >> 4;
        if (uVar1 != uVar3) goto LAB_42019620;
      }
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
  }
LAB_42019650:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar2 = FUN_403758c4();
  }
  return iVar2;
}
