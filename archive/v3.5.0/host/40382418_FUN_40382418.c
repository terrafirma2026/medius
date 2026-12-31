/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382418 FUN_40382418 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40382418(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0x102;
  }
  else if (DAT_3fcd4fa4 == 0) {
    uVar2 = 0x103;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 0xf);
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca5680 + (bVar1 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if (*param_1 != 0 || param_1[1] != 0) {
      FUN_4038229c(param_1);
      uVar2 = 0;
    }
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca5680 + (bVar1 & 1) * 8);
  }
  return uVar2;
}
