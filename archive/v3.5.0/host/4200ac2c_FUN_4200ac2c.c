/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ac2c FUN_4200ac2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200ac2c(uint param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_403840cc();
  uVar2 = FUN_4200a140(&DAT_3fcb2190 + (param_1 & 0xff) * 0x34c,param_2,param_3);
  FUN_403840e0(uVar1);
  return uVar2;
}
