/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ce54 FUN_4201ce54 */

undefined4 FUN_4201ce54(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_40391eb0(0,0,0,0);
  }
  uVar2 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar2 = 0x102;
    if ((((param_2 <= (uint)puVar1[4]) && (uVar2 = 0x104, param_3 <= puVar1[4] - param_2)) &&
        ((param_3 & 0xfff) == 0)) && (uVar2 = 0x102, (param_2 & 0xfff) == 0)) {
      uVar2 = FUN_40381720(*puVar1,param_2 + puVar1[3],param_3);
    }
  }
  return uVar2;
}
