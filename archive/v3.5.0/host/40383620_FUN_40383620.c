/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383620 FUN_40383620 */

undefined4 FUN_40383620(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((~*(byte *)(*(int *)(param_4 + 0xc) + 3) & 3) == 0) {
    if (*(char *)(param_3 + 10) == '\0') {
      uVar1 = 0;
      if ((*(int *)(param_4 + 0x28) != 0) && (*(byte *)(param_3 + 0x20) < 3)) {
        *(undefined4 *)(param_3 + 0x1c) = 0;
        *(byte *)(param_3 + 0x20) = *(byte *)(param_3 + 0x20) + 1;
        uVar1 = FUN_403835cc(param_1,param_2,param_3,param_4);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
