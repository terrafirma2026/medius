/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f360 FUN_4201f360 */

void FUN_4201f360(int *param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = *param_1;
  if ((param_2 & 1) == 0) {
    memw();
    memw();
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xffbfffff;
  }
  else {
    memw();
    memw();
    *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) & 0xfffe007f | (param_3 & 0xff) << 7;
    memw();
    memw();
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x400000;
  }
  memw();
  if ((param_2 & 2) == 0) {
    memw();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffff7fff;
  }
  else {
    memw();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x8000;
  }
  return;
}
