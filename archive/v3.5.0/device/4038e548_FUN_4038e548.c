/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e548 FUN_4038e548 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038e548(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_3fcc288c;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x102;
  }
  else {
    *param_1 = DAT_3fcc288c;
    uVar2 = 0x103;
    if (iVar1 != 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
