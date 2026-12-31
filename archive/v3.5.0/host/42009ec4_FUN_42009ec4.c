/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009ec4 FUN_42009ec4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009ec4(int *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    puVar2 = *(undefined1 **)(*param_1 + 0x48);
    *puVar2 = 0x21;
    puVar2[1] = 10;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = *(undefined1 *)((int)param_1 + 0x97);
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    uVar1 = FUN_4200aa40();
  }
  return uVar1;
}
