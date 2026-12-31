/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379eb4 FUN_40379eb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379eb4(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_40383ae8(DAT_3fcc29fc,*param_1);
  memw();
  *(char *)(param_1 + 2) = (iVar1 == 2) * '\x02';
  if (param_2 == -8) {
    memw();
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  memw();
  *(undefined1 *)((int)param_1 + 9) = 0;
  memw();
  if (((DAT_3fcc2971 != '\0') && (*(char *)((int)param_1 + 6) == '\x01')) &&
     (memw(), *(char *)((int)param_1 + 10) == '\0')) {
    FUN_40379d9c(((int)(param_1 + -0xff30a5d) >> 2) * -0x55555555 & 0xff);
  }
  return;
}
