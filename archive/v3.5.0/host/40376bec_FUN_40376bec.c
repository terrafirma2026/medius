/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376bec FUN_40376bec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_40376bec(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4d5c,0xffffffff);
  uVar1 = rom_i2c_readReg_Mask(param_1,param_2,param_3,param_4,param_5);
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4d5c);
  return uVar1;
}
