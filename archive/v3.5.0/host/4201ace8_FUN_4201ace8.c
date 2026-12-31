/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ace8 FUN_4201ace8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ace8(undefined4 param_1,char param_2)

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
  char *pcStack_68;
  undefined4 uStack_64;
  undefined4 local_60 [6];
  undefined4 uStack_48;
  undefined4 local_44 [8];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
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
  DAT_3fca5178 = param_2;
  FUN_42020614(local_60);
  puVar1 = local_44;
  iVar3 = 7;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  uStack_48 = param_1;
  FUN_42020a24(&uStack_48);
  if (DAT_3fca5174 != 0) {
    uVar2 = 0xff;
    if (DAT_3fca5178 != '\0') {
      uVar2 = 0;
    }
    DAT_3fca5174 = 0;
    FUN_42020ca0(0,0,uVar2);
    FUN_42020840(0,0);
  }
  pcStack_74 = FUN_4201abfc;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  pcStack_68 = "led";
  FUN_4201f974(&pcStack_74,&local_78);
  FUN_40382384(local_78,extraout_a3,50000,0);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
