/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b004 FUN_4203b004 */

undefined4 FUN_4203b004(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4038862c();
  uVar2 = 0xffffffff;
  if (DAT_3fcb2904 == iVar1) {
    memw();
    uVar2 = DAT_3fca50b4;
  }
  return uVar2;
}
