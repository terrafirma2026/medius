/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420139b8 FUN_420139b8 */

void FUN_420139b8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_420139d4;
  do {
    uVar2 = FUN_40396858(0,0,0);
LAB_420139d4:
    iVar1 = FUN_4201bbf0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  } while (iVar1 != 0);
  return;
}
