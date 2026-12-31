/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031610 FUN_42031610 */

void FUN_42031610(ushort param_1)

{
  int iVar1;
  ushort local_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  if ((DAT_3fcc8d10 & 1) != 0) {
    local_26 = param_1 | (ushort)DAT_3fcb13f0 << 8;
    iVar1 = FUN_42027e9c(0x3a,0,&local_26,2);
    if (iVar1 == 0) {
      DAT_3fcc47d7 = -((char)param_1 + -2);
      memw();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
