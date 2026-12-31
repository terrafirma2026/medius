/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c750 FUN_4038c750 */

undefined4 FUN_4038c750(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if ((param_1 == 0) || (param_2 == (undefined8 *)0x0 || param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    FUN_4038ebac();
    FUN_4038ebd0(param_1 + 0x38,0xffffffff);
    uVar2 = FUN_403927f0(param_1 + 0x24);
    *param_2 = uVar2;
    FUN_4038ebac();
    FUN_4038ecd8(param_1 + 0x38);
    uVar1 = 0;
  }
  return uVar1;
}
