/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026bac FUN_42026bac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42026bac(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (param_1 & 0xff) * 0xaf4;
  if ((((&DAT_3fcc0d44)[iVar2] == '\0') || ((&DAT_3fcc0d45)[iVar2] == '\0')) ||
     ((&DAT_3fcc0d46)[iVar2] == '\0')) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_403885f0();
  }
  return uVar1;
}
