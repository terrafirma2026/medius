/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420046ec FUN_420046ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420046ec(uint param_1)

{
  int iVar1;
  uint *puVar2;

  if (DAT_3fcc23d0 == (uint *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    puVar2 = DAT_3fcc23d0;
    do {
      if ((puVar2[7] != 0) && ((~(*puVar2 | puVar2[1] | puVar2[2]) & param_1) == 0)) {
        iVar1 = iVar1 + (puVar2[4] - puVar2[3]);
      }
      puVar2 = (uint *)puVar2[8];
    } while (puVar2 != (uint *)0x0);
  }
  return iVar1;
}
