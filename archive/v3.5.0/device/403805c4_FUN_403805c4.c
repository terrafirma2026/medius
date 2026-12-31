/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403805c4 FUN_403805c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * FUN_403805c4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_2 * -0x7a143589 ^ param_1 * -0x61c8864f ^ param_3 * -0x3d4d51c3;
  uVar2 = (uVar2 ^ uVar2 >> 0xf) * 0x27d4eb2f >> 0x18;
  iVar3 = 0x100;
  while( true ) {
    uVar4 = (uint)*(byte *)(DAT_3fccdd64 + (uVar2 & 0xff));
    uVar2 = uVar2 + 1;
    iVar1 = uVar4 * 0x14 + DAT_3fccdd74;
    if (uVar4 == 0) {
      return (int *)0x0;
    }
    if (DAT_3fccdd78 < uVar4) break;
    if (((*(byte *)(iVar1 + -6) == param_3) && (param_1 == *(int *)(iVar1 + -0x14))) &&
       (param_2 == *(int *)(iVar1 + -0x10))) {
      return (int *)(iVar1 + -0x14);
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}
