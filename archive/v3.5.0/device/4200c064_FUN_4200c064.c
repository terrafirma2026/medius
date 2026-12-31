/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c064 FUN_4200c064 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200c064(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fccf6f4;
  if ((param_1 == 0) || (DAT_3fccf6f4 != param_1)) {
    FUN_4202687c(param_1);
  }
  else {
    iVar2 = FUN_40390fac(0);
    FUN_4202a060(iVar1);
    DAT_3fccf6f4 = 0;
    DAT_3fcb218a = iVar2 == 0;
  }
  return;
}
