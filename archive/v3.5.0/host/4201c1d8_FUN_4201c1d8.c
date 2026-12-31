/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c1d8 FUN_4201c1d8 */

undefined4 FUN_4201c1d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [264];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_134 = param_1;
  uStack_130 = param_2;
  iVar1 = FUN_4201d958(param_3,&local_134,auStack_12c);
  memw();
  memw();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x1503;
  }
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
