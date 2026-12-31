/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010cb4 FUN_42010cb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42010cb4(undefined4 param_1,char param_2)

{
  undefined4 extraout_a3;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_78;
  code *pcStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined4 local_60 [6];
  undefined4 uStack_48;
  undefined4 local_44 [8];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  puVar1 = local_60;
  iVar3 = 5;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  local_60[3] = 5000;
  local_60[1] = 8;
  uVar4 = 0;
  DAT_3fcb2200 = param_2;
  FUN_4201b458(local_60);
  puVar1 = local_44;
  iVar3 = 7;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  uStack_48 = param_1;
  FUN_4201b868(&uStack_48);
  if (DAT_3fcb21fc != 0) {
    uVar2 = 0xff;
    if (DAT_3fcb2200 != '\0') {
      uVar2 = 0;
    }
    DAT_3fcb21fc = 0;
    FUN_4201bae4(0,0,uVar2);
    FUN_4201b684(0,0);
  }
  pcStack_74 = FUN_42010bc8;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  puStack_68 = &DAT_3c053680;
  FUN_42015830(&pcStack_74,&local_78);
  FUN_40387364(local_78,extraout_a3,50000,0);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
