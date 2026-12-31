/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379df4 FUN_40379df4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_40379df4(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,uint param_6,int param_7)

{
  bool bVar1;
  uint uStack_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  param_6 = param_6 & 0xffff;
  bVar1 = DAT_3fcc29ec != 0;
  if (bVar1) {
    FUN_4202de3c(DAT_3fcc29ec,&uStack_48);
    local_40 = (((uint)(param_6 < 0x15) * 0x15 + (param_6 >= 0x15) * param_6) - 0x14 & 0xffff) +
               uStack_48;
    DAT_3fcc29d8 = param_6 * DAT_3fcc29d4 + param_7;
    memw();
    uStack_38 = 0;
    iStack_3c = iStack_44 + (uint)(local_40 < uStack_48);
    memw();
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    DAT_3fcc29dc = param_2;
    _DAT_3fcc29e0 = param_3;
    DAT_3fcc29e4 = param_4;
    DAT_3fcc29e8 = param_5;
    DAT_3fcc29ea = param_1;
    FUN_4202dfd0(DAT_3fcc29ec);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return bVar1;
}
