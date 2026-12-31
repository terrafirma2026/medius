/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403842c8 FUN_403842c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403842c8(int param_1,undefined4 param_2,void *param_3,uint param_4,undefined4 param_5)

{
  undefined4 local_54 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_54[0] = param_5;
  DAT_3fcd4db0 = FUN_40377140();
  memw();
  if ((param_1 != 0x25) || (param_4 < 0x10)) {
    if ((param_1 != 2) || (param_4 < 0x10)) {
      if (DAT_3fcd4da8 != (code *)0x0) {
        (*DAT_3fcd4da8)(param_1,param_2,param_3,param_4,DAT_3fcd4da4);
      }
    }
    else {
      uStack_38 = local_54[0];
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      memcpy(&uStack_44,(void *)((int)param_3 + 4),4);
      memcpy(&uStack_40,(void *)((int)param_3 + 8),4);
      memcpy(&uStack_3c,(void *)((int)param_3 + 0xc),4);
      if (DAT_3fcd42a4 != 0) {
        FUN_40386324(DAT_3fcd42a4,&uStack_44,0);
      }
    }
  }
  else {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    memcpy(&uStack_34,param_3,8);
    memcpy(&uStack_2c,local_54,4);
    FUN_403840f0(2,param_2,&uStack_34,0x10,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
