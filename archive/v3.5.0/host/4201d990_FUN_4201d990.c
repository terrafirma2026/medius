/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d990 FUN_4201d990 */

void FUN_4201d990(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_4201d9ac;
  do {
    uVar2 = FUN_40391eb0(0,0,0);
LAB_4201d9ac:
    iVar1 = FUN_42020dac((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  } while (iVar1 != 0);
  return;
}
