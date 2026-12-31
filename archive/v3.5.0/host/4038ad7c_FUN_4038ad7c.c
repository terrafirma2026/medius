/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ad7c FUN_4038ad7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038ad7c(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 4);
  memw();
  *(undefined4 *)(iVar4 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar4 + 8) = 0;
  memw();
  iVar5 = *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) & 0xfffffffe | (uint)(iVar5 != 0);
  memw();
  memw();
  *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) & 0xfffffffd | (uint)(iVar5 != 1) * 2;
  memw();
  memw();
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 0xe);
  memw();
  memw();
  *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xfffffc1f | (bVar1 - 1 & 0x1f) << 5;
  memw();
  memw();
  *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xffffffbf | (uint)(bVar1 != 0) << 6;
  bVar1 = *(byte *)(param_1 + 0xd);
  memw();
  memw();
  *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xffffff7f | (uint)(bVar1 != 0) << 7;
  memw();
  memw();
  *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xffffffe0 | bVar1 - 1 & 0x1f;
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 1) == 0) {
    memw();
    uVar2 = DAT_60002098;
    memw();
    memw();
    memw();
    memw();
    memw();
    DAT_60002098 = uVar2 & 0xfffffc03 | 0x14;
    memw();
    uVar2 = DAT_60002098;
    memw();
    DAT_60002098 = uVar2 & 0xfffffffe;
    memw();
    uVar2 = DAT_6000209c;
    memw();
    DAT_6000209c = uVar2 & 0xfffffffb;
    memw();
    uVar2 = DAT_6000209c;
    memw();
    DAT_6000209c = uVar2 & 0xfffffff7;
    memw();
    uVar2 = DAT_600020a0;
    memw();
    DAT_600020a0 = uVar2 & 0xfffffffe;
    memw();
    uVar2 = DAT_6000209c;
    memw();
    DAT_6000209c = uVar2 & 0xffffffef;
  }
  else {
    FUN_4038abe8(param_1);
  }
  memw();
  uVar2 = DAT_60002034;
  if ((uVar3 & 2) == 0) {
    memw();
    DAT_60002034 = uVar2 & 0xfffff7ff;
  }
  else {
    memw();
    DAT_60002034 = uVar2 | 0x800;
  }
  memw();
  memw();
  *(uint *)(iVar4 + 0xa8) = *(uint *)(iVar4 + 0xa8) & 0xffffffe3;
  return 0;
}
