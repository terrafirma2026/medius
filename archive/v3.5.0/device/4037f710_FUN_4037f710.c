/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f710 FUN_4037f710 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4037f710(uint param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  param_1 = param_1 & 0xf;
  bVar2 = false;
  if ((((param_1 - 1 & 0xff) < 6) && ((&PTR_DAT_3fcb13c8)[param_1] != (undefined *)0x0)) &&
     (0 < DAT_3fcc98e0)) {
    iVar3 = 0;
    do {
      iVar4 = iVar3 + 1;
      bVar1 = iVar3 != 5;
      if ((byte)(&DAT_3fcc98c8)[iVar3] == param_1) {
        return true;
      }
      bVar2 = iVar4 < DAT_3fcc98e0 && bVar1;
      iVar3 = iVar4;
    } while (iVar4 < DAT_3fcc98e0 && bVar1);
  }
  return bVar2;
}
