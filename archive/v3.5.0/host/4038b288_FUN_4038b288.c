/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b288 FUN_4038b288 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038b288(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint *puVar5;

  puVar5 = (uint *)*param_1;
  memw();
  uVar2 = -((puVar5[7] >> 0x10 & 0x3ff) - 0x80);
  uVar1 = uVar2 & 0xffff;
  if (param_3 < uVar1) {
    uVar1 = param_3;
    uVar2 = param_3;
  }
  *param_4 = uVar1;
  iVar3 = 0;
  uVar1 = (uint)((int)uVar1 < 1) + ((int)uVar1 >= 1) * uVar1;
  uVar2 = uVar2 & 0xffff;
  while (uVar2 != 0) {
    uVar1 = uVar1 - 1;
    pbVar4 = (byte *)(param_2 + iVar3);
    iVar3 = iVar3 + 1;
    memw();
    *puVar5 = (uint)*pbVar4;
    uVar2 = uVar1;
  }
  return;
}
