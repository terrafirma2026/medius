/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031780 FUN_42031780 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42031780(int param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_a3;
  undefined8 uVar2;

  iVar1 = param_1 * 0xa8;
  if (((((&DAT_3fcc1ce8)[iVar1] != '\0') && (((&DAT_3fcc1cea)[iVar1] & 0x80) != 0)) &&
      ((byte)(&DAT_3fcc1cac)[iVar1] == param_2)) && ((&DAT_3fcc1d45)[iVar1] == '\0')) {
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
    if ((((&DAT_3fcc1ce9)[iVar1] == '\0') && ((&DAT_3fcc1cf5)[iVar1] == '\0')) &&
       ((*(short *)(&DAT_3fcc1cf8 + iVar1) != 0 &&
        (((&DAT_3fcc1cff)[iVar1] != '\0' && (((&DAT_3fcc1cf4)[iVar1] & 0xfd) == 1)))))) {
      (&DAT_3fcc1d45)[iVar1] = '\x01';
      uVar2 = FUN_40377140();
      *(undefined8 *)(&DAT_3fcc1d48 + param_1 * 0x2a) = uVar2;
      FUN_40386c40(&DAT_3fca50f0);
      if (DAT_3fcc2140 != 0) {
        FUN_40382418();
        FUN_40382308(DAT_3fcc2140,extraout_a3,0x5dc,0);
      }
    }
    else {
      FUN_40386c40(&DAT_3fca50f0);
      FUN_4203168c(param_1);
    }
  }
  return;
}
