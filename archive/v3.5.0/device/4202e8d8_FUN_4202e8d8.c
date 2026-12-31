/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e8d8 FUN_4202e8d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202e8d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 5;
  while( true ) {
    memw();
    (&DAT_3fccde60)[iVar1 * 0x106] = param_1;
    memw();
    (&DAT_3fccde64)[iVar1 * 0x106] = param_2;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}
