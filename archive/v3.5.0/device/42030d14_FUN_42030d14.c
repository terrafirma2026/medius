/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030d14 FUN_42030d14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42030d14(int param_1,uint param_2,undefined1 param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined2 uStack_2a;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_2 + 8 < 0x38) {
    uStack_28 = __divdi3(param_5,param_6,1000,0);
    uStack_2a = __moddi3(param_5,param_6,1000,0);
    *(undefined1 *)(param_1 + param_2) = param_3;
    ((undefined1 *)(param_1 + param_2))[1] = (param_4 < 0xff) * (char)param_4 - (param_4 >= 0xff);
    memcpy((void *)(param_1 + param_2 + 2),&uStack_28,4);
    memcpy((void *)(param_1 + param_2 + 6),&uStack_2a,2);
    param_2 = param_2 + 8 & 0xffff;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return param_2;
}
