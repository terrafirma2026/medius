/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201564c FUN_4201564c */

void FUN_4201564c(void)

{
  int *piVar1;
  int iVar2;
  int local_38 [5];
  int local_24 [9];

  memw();
  memw();
  local_24[0] = DAT_3fcc21a4;
  memcpy(local_38,&DAT_3c05734c,0x14);
  piVar1 = local_38;
  do {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 1;
    FUN_42025cc4(iVar2,0);
  } while (local_24 != piVar1);
  FUN_42025cc4(1);
  memw();
  memw();
  if (local_24[0] != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
