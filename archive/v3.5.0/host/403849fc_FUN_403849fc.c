/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403849fc FUN_403849fc */

void FUN_403849fc(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_48 [9];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  uVar4 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar4 | 0x10;
  memw();
  uVar4 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar4 | 3;
  memw();
  uVar4 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar4 | 0xc;
  uVar4 = 0;
  memcpy(local_48,&PTR_DAT_3fcb09d4,0x24);
  puVar1 = local_48;
  iVar3 = 8;
  while( true ) {
    puVar2 = (uint *)*puVar1;
    puVar1 = puVar1 + 1;
    memw();
    memw();
    *puVar2 = *puVar2 | 0xc00;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
