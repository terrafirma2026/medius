/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398210 FUN_40398210 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40398210(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1[4] & 0xffff) == 0x10) {
    uVar1 = 0x13ec;
    uVar2 = 0x14;
  }
  else {
    if ((param_1[4] & 0xffff) != 0x11) {
      return 0x6003;
    }
    uVar1 = 0x11ee;
    uVar2 = 0x28;
  }
  uVar1 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,uVar1,0x20,uVar2);
  return uVar1;
}
