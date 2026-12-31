/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012ec8 FUN_42012ec8 */

int FUN_42012ec8(int *param_1,uint param_2,uint param_3,undefined4 param_4,int *param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_40396858(0,0,0,0,param_6);
  }
  iVar2 = 0x102;
  if (((param_2 <= (uint)param_1[4]) && (iVar2 = 0x104, param_3 <= param_1[4] - param_2)) &&
     (iVar2 = 0x106, *piVar1 == DAT_3fcd7c7c)) {
    uVar3 = param_2 + piVar1[3] & 0xffff;
    iVar2 = FUN_420143bc(param_2 + piVar1[3] & 0xffff0000,param_3 + uVar3,param_4,param_5);
    if (iVar2 == 0) {
      *param_5 = *param_5 + uVar3;
    }
  }
  return iVar2;
}
