/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379f24 FUN_40379f24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379f24(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined *puVar2;

  puVar2 = &DAT_3fcadc38;
  if (param_2 != 3) {
    puVar2 = &DAT_3fcad838 + (param_4 & 0xf) * 0x40;
  }
  iVar1 = FUN_403837f4(DAT_3fcc29fc,DAT_3fcc2a04,*(undefined1 *)(DAT_3fcc2a08 + 2),param_1 << 7,
                       DAT_3fcc29fe,*(undefined1 *)(DAT_3fcc2a08 + 3),param_2,puVar2,param_3);
  if (iVar1 != 0) {
    memw();
    DAT_3fcc29b8 = 1;
    memw();
    DAT_3fcc2a0c = 1;
  }
  return;
}
