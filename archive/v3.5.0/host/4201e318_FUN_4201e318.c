/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e318 FUN_4201e318 */

void FUN_4201e318(int *param_1)

{
  int iVar1;
  int iVar2;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar1 = FUN_4201dfd8(*(undefined4 *)(iVar2 * 4 + *param_1));
      if (iVar1 == 0x105) {
        FUN_40391eb0(0,0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  FUN_40391f58(*param_1);
  FUN_40391f58(param_1);
  return;
}
