/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007570 FUN_42007570 */

void FUN_42007570(uint param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((1 < param_1) || (param_3 == (undefined4 *)0x0)) {
    FUN_40391eb0(0,0,0);
  }
  uVar2 = *(undefined4 *)(&DAT_3c055b8c + param_2 * 0x10);
  uVar1 = *(undefined4 *)(&DAT_3c055b90 + (param_2 * 4 + param_1) * 4);
  *param_3 = *(undefined4 *)(&DAT_3c055b88 + param_2 * 0x10);
  param_3[1] = uVar2;
  param_3[2] = uVar1;
  return;
}
