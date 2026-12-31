/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f62c FUN_4201f62c */

void FUN_4201f62c(void)

{
  int *piVar1;
  int iVar2;
  int local_38 [5];
  int local_24 [9];

  memw();
  memw();
  local_24[0] = DAT_3fcb12a0;
  memcpy(local_38,&DAT_3c061dc8,0x14);
  piVar1 = local_38;
  do {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 1;
    FUN_4202aa64(iVar2,0);
  } while (local_24 != piVar1);
  FUN_4202aa64(1);
  memw();
  memw();
  if (local_24[0] != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
