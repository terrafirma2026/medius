/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420139bc FUN_420139bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420139bc(short *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;

  iVar2 = DAT_3fcc2c38;
  bVar1 = *(byte *)(param_1 + 1);
  pbVar3 = (byte *)(*param_1 * 0x28 + DAT_3fcc2c38 + 0x828);
  *pbVar3 = (byte)(1 << 0x20 - (0x20 - (bVar1 & 0x1f))) | *pbVar3;
  pcVar5 = (char *)((uint)bVar1 * 0x10c + iVar2 + 0x3e0);
  uVar4 = (uint)*pcVar5;
  if ((-1 < (int)uVar4) && (param_1 == (short *)((uVar4 & 0xffff) * 0xc6 + iVar2))) {
    *pcVar5 = -1;
  }
  *param_1 = -1;
  return;
}
