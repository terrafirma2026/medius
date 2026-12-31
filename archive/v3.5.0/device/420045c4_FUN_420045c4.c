/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420045c4 FUN_420045c4 */

int FUN_420045c4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_4200635c(param_1,param_2);
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_420045ac(param_1,param_2,"heap_caps_malloc");
  }
  return iVar1;
}
