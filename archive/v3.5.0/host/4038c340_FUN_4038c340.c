/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c340 FUN_4038c340 */

uint FUN_4038c340(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_4038864c();
  if (iVar1 == 1) {
    uVar2 = rsr_ccount();
    iVar1 = ets_get_cpu_frequency();
    uVar2 = uVar2 / (uint)(iVar1 * 1000);
  }
  else {
    if ((DAT_3fcb13b8 == 0) && (uVar2 = rsr_prid(), (uVar2 >> 0xd & 1) == 0)) {
      uVar2 = rsr_ccount();
      iVar1 = ets_get_cpu_frequency();
      DAT_3fcb13b8 = uVar2 / (uint)(iVar1 * 1000);
    }
    iVar1 = FUN_40386b14();
    if (iVar1 == 0) {
      iVar1 = FUN_40387bbc();
    }
    else {
      iVar1 = FUN_40387bcc();
    }
    uVar2 = iVar1 + DAT_3fcb13b8;
  }
  return uVar2;
}
