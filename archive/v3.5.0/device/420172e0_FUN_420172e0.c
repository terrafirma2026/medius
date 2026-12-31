/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420172e0 FUN_420172e0 */

undefined4 FUN_420172e0(int param_1,void *param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (void *)0x0 || param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0x14),0x24);
    uVar1 = 0;
  }
  return uVar1;
}
