/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396f14 FUN_40396f14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40396f14(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined **ppuVar2;

  if ((param_1 + -0xff22000 < (undefined4 *)0x758000 || param_1 + -0x14000000 < (undefined4 *)0x2000
      ) || (param_1 + -0x1803f800 < (undefined4 *)0x2000)) {
    ppuVar2 = &PTR_FUN_3fcc1c8c;
    if (*(int *)(param_2 + 0x1c) == 0) {
      ppuVar2 = &PTR_FUN_3fcc1538;
    }
  }
  else {
    ppuVar2 = &PTR_FUN_3fcc1c8c;
    if (*(int *)(param_2 + 0x1c) == 0) {
      return 0x102;
    }
  }
  *param_1 = ppuVar2;
  uVar1 = FUN_420151f8(param_1,param_2);
  return uVar1;
}
