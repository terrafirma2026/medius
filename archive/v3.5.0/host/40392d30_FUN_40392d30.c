/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392d30 FUN_40392d30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40392d30(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_1 + 0x18) & 0xffff;
  if ((uVar2 == 0) || (uVar2 == 0xffff || uVar2 == 0)) {
    uVar1 = 0x6005;
    iVar3 = 0;
  }
  else {
    iVar3 = 1 << 0x20 - (0x20 - (*(uint *)(param_1 + 0x18) & 0x1f));
    uVar1 = 0;
  }
  *param_2 = iVar3;
  return uVar1;
}
