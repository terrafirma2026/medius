/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381364 FUN_40381364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_40381364(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_40380ec8();
  if (iVar1 == 0) {
    uVar2 = FUN_40394690();
  }
  else {
    uVar2 = FUN_40394864(*_DAT_3fceffe4);
  }
  return uVar2;
}
