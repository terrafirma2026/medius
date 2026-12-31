/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202de3c FUN_4202de3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202de3c(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if ((param_1 == 0) || (param_2 == (undefined8 *)0x0 || param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    FUN_40386b14();
    FUN_40386b38(param_1 + 0x38,0xffffffff);
    uVar2 = FUN_4038b1fc(param_1 + 0x24);
    *param_2 = uVar2;
    FUN_40386b14();
    FUN_40386c40(param_1 + 0x38);
    uVar1 = 0;
  }
  return uVar1;
}
