/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201abe0 FUN_4201abe0 */

undefined4 FUN_4201abe0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_42012ccc(1,2,param_1);
  if (iVar1 == 0) {
    uVar2 = 0x105;
  }
  else {
    uVar2 = 0x1119;
    if (*(char *)(iVar1 + 0x29) == '\0') {
      iVar3 = FUN_420094e4(0x10);
      if (iVar3 == 0) {
        uVar2 = 0x101;
      }
      else {
        FUN_42018c18(iVar3,iVar1);
        *param_2 = iVar3;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
