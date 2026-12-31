/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201aa50 FUN_4201aa50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201aa50(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  code *local_38;
  uint uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((DAT_3fcd4e7c == 0) && (uVar2 = (uint)DAT_3fcd4e78, uVar2 == 0)) {
    FUN_4201a96c(&uStack_39,&local_38);
    if ((char)local_38 == '\x01') {
      local_38 = FUN_4201a860;
      pcStack_2c = "ota_grace";
      uStack_34 = uVar2;
      uStack_30 = uVar2;
      uStack_28 = uVar2;
      uVar3 = FUN_4201f974(&local_38,&DAT_3fcd4e7c);
      if ((int)uVar3 == 0) {
        FUN_40382308(DAT_3fcd4e7c,(int)((ulonglong)uVar3 >> 0x20),param_1 * 1000,
                     (int)((ulonglong)param_1 * 1000 >> 0x20));
        uVar1 = FUN_4038c340();
        FUN_4038c3a8(2,&DAT_3c053050,"W (%lu) %s: image on probation, %u ms to confirm\n",uVar1,
                     &DAT_3c053050,param_1);
      }
      else {
        DAT_3fcd4e7c = 0;
      }
    }
    else {
      FUN_40386b38(&DAT_3fca516c,0xffffffff);
      if (DAT_3fcd4e78 == 0) {
        DAT_3fcd4e78 = 1;
      }
      FUN_40386c40(&DAT_3fca516c);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
