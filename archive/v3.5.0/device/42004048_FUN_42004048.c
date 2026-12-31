/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004048 FUN_42004048 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42004048(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *in_t0;
  undefined1 auStack_29 [3];
  char cStack_26;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memcpy(auStack_29,&DAT_3c050de0,5);
  puVar9 = &DAT_3fcb29d0;
  puVar5 = &DAT_3fcc2224;
  puVar6 = &DAT_3fcb2928;
  puVar7 = &DAT_3fcc221c;
  puVar8 = &DAT_3fcc222c;
  iVar1 = 0;
  while( true ) {
    cStack_26 = (char)iVar1 + '0';
    uVar2 = FUN_42029d0c(1,puVar9);
    *puVar5 = uVar2;
    uVar2 = FUN_42029dc8(1,0,0,puVar6,3);
    *puVar7 = uVar2;
    iVar3 = FUN_4202a32c(FUN_403765ec,auStack_29,0x500,iVar1,0x18,puVar8,iVar1);
    iVar4 = 1;
    if (iVar3 != 1) {
      puVar9 = in_t0;
      iVar4 = FUN_40396858(0,0,0,0);
      in_t0 = puVar9;
    }
    puVar9 = puVar9 + 0x54;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 0x54;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 4;
    if (iVar1 != 0) break;
    iVar1 = iVar4;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
