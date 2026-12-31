/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389bdc FUN_40389bdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389bdc(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 4);
  memw();
  *(undefined4 *)(iVar2 + 0x10) = 0;
  memw();
  *(undefined4 *)(iVar2 + 8) = 0;
  memw();
  memw();
  *(uint *)(iVar2 + 0xe8) = *(uint *)(iVar2 + 0xe8) | 1;
  memw();
  memw();
  *(uint *)(iVar2 + 0xe8) = *(uint *)(iVar2 + 0xe8) | 2;
  memw();
  memw();
  *(uint *)(iVar2 + 0xe8) = *(uint *)(iVar2 + 0xe8) | 4;
  memw();
  *(undefined4 *)(iVar2 + 0x30) = 0;
  memw();
  memw();
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 0x100000;
  memw();
  memw();
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 0x80000;
  memw();
  memw();
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfffbffff;
  memw();
  iVar3 = *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xfffffffe | (uint)(iVar3 != 0);
  memw();
  memw();
  *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xfffffffd | (uint)(iVar3 != 1) * 2;
  memw();
  memw();
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 0xe);
  memw();
  memw();
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xf83fffff | (bVar1 - 1 & 0x1f) << 0x16;
  memw();
  memw();
  *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xffffffbf | (uint)(bVar1 != 0) << 6;
  bVar1 = *(byte *)(param_1 + 0xd);
  memw();
  memw();
  *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xffffff7f | (uint)(bVar1 != 0) << 7;
  memw();
  memw();
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffc1ffff | (bVar1 - 1 & 0x1f) << 0x11;
  memw();
  memw();
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x100000;
  return;
}
