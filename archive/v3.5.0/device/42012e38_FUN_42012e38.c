/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012e38 FUN_42012e38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42012e38(undefined4 *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_40396858(0,0,0,0);
  }
  uVar2 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar2 = 0x102;
    if ((param_2 <= (uint)puVar1[4]) && (uVar2 = 0x104, param_4 <= puVar1[4] - param_2)) {
      uVar2 = FUN_40386d18(*puVar1,param_3,param_2 + puVar1[3],param_4);
    }
  }
  return uVar2;
}
