/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d300 FUN_4201d300 */

undefined4 FUN_4201d300(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_4 == '\0') || (iVar1 = FUN_40380b48(), iVar1 == 0)) {
    uVar2 = FUN_40381974(0,param_2,param_1,param_3);
  }
  else {
    uVar2 = FUN_40381c84(0,param_1,param_2,param_3);
  }
  return uVar2;
}
