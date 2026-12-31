/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002b44 FUN_42002b44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_42002b44(uint param_1,undefined **param_2,uint param_3,uint param_4,int *param_5,int *param_6)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;

  ppuVar1 = param_2;
  if (param_2 < (undefined **)0xb) goto LAB_42002b5c;
  do {
    FUN_40396858(0,0,0);
    ppuVar1 = param_2;
LAB_42002b5c:
    param_2 = &PTR_DAT_3c055f90 + (int)ppuVar1 * 2;
  } while ((uint)((int)(&PTR_DAT_3c055f94)[(int)ppuVar1 * 2] - (int)*param_2) >> 2 < param_1);
  memw();
  iVar2 = -1;
  if (param_4 != 0x20) {
    iVar2 = (1 << 0x20 - (0x20 - (param_4 & 0x1f))) + -1;
  }
  iVar2 = __popcountsi2(iVar2 << 0x20 - (0x20 - (param_3 & 0x1f)) &
                        *(uint *)(*param_2 + param_1 * 4));
  iVar3 = *param_6;
  *param_5 = *param_5 + iVar2;
  *param_6 = iVar3 + param_4;
  return 0;
}
