/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403960b4 FUN_403960b4 */

uint FUN_403960b4(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_403905f0();
  if (iVar1 == 1) {
    uVar2 = rsr_ccount();
    iVar1 = ets_get_cpu_frequency();
    uVar2 = uVar2 / (uint)(iVar1 * 1000);
  }
  else {
    if ((DAT_3fcc22bc == 0) && (uVar2 = rsr_prid(), (uVar2 >> 0xd & 1) == 0)) {
      uVar2 = rsr_ccount();
      iVar1 = ets_get_cpu_frequency();
      DAT_3fcc22bc = uVar2 / (uint)(iVar1 * 1000);
    }
    iVar1 = FUN_4038ebac();
    if (iVar1 == 0) {
      iVar1 = FUN_4038fb68();
    }
    else {
      iVar1 = FUN_4038fb78();
    }
    uVar2 = iVar1 + DAT_3fcc22bc;
  }
  return uVar2;
}
