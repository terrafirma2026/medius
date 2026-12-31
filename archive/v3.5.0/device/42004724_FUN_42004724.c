/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004724 FUN_42004724 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42004724(uint param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;

  if (DAT_3fcc23d0 == (uint *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    puVar3 = DAT_3fcc23d0;
    do {
      if ((puVar3[7] != 0) && ((~(*puVar3 | puVar3[1] | puVar3[2]) & param_1) == 0)) {
        iVar2 = FUN_420256d0();
        iVar1 = iVar1 + iVar2;
      }
      puVar3 = (uint *)puVar3[8];
    } while (puVar3 != (uint *)0x0);
  }
  return iVar1;
}
