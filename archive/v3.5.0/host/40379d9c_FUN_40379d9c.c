/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379d9c FUN_40379d9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379d9c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_3fcc2a08;
  iVar1 = param_1 * 0xc;
  memw();
  *(undefined1 *)((int)&DAT_3fcc297c + iVar1 + 1) = 1;
  memw();
  iVar2 = FUN_40383b30(DAT_3fcc29fc,(&DAT_3fcc2974)[param_1 * 3],*(undefined1 *)(iVar2 + 2),
                       (&DAT_3fcc2978)[iVar1],(&DAT_3fcc2979)[iVar1],*(undefined1 *)(iVar2 + 3),
                       *(undefined1 *)(&DAT_3fcc297c + param_1 * 3),&DAT_3fcacb50 + param_1 * 0x40,
                       (&DAT_3fcc2979)[iVar1]);
  if (iVar2 != 0) {
    memw();
    *(undefined1 *)((int)&DAT_3fcc297c + iVar1 + 1) = 0;
  }
  return;
}
