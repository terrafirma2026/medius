/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003cc0 FUN_42003cc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003cc0(void)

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
  iStack_24 = DAT_3fcb12a0;
  memcpy(auStack_29,&DAT_3c050e3c,5);
  puVar9 = &DAT_3fca58ac;
  puVar5 = &DAT_3fcb1324;
  puVar6 = &DAT_3fca5804;
  puVar7 = &DAT_3fcb131c;
  puVar8 = &DAT_3fcb132c;
  iVar1 = 0;
  while( true ) {
    cStack_26 = (char)iVar1 + '0';
    uVar2 = FUN_403864c0(1,puVar9);
    *puVar5 = uVar2;
    uVar2 = FUN_40386200(1,0,0,puVar6,3);
    *puVar7 = uVar2;
    iVar3 = FUN_40389008(FUN_403761fc,auStack_29,0x500,iVar1,0x18,puVar8,iVar1);
    iVar4 = 1;
    if (iVar3 != 1) {
      puVar9 = in_t0;
      iVar4 = FUN_40391eb0(0,0,0,0);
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
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
