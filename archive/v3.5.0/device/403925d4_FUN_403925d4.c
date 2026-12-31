/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403925d4 FUN_403925d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403925d4(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;

  puVar2 = (uint *)*param_1;
  memw();
  uVar3 = 1 << 0x20 - (0x20 - (-(param_2 + -0x18) & 0x1fU));
  pcVar4 = (code *)param_1[2];
  memw();
  *puVar2 = uVar3 & *puVar2 ^ *puVar2;
  uVar1 = (*pcVar4)(param_3,0);
  if (0x3ffffff < uVar1) {
    uVar1 = FUN_403967c0();
  }
  memw();
  puVar5 = (uint *)*param_1;
  memw();
  puVar2[param_2 + 0xd] = (uint)(CONCAT44(puVar2[param_2 + 0xd] >> 0x1a,uVar1 << 6) >> 6);
  memw();
  puVar5[param_2 + 0x14] = 1;
  memw();
  memw();
  *puVar5 = uVar3 | *puVar5;
  return;
}
