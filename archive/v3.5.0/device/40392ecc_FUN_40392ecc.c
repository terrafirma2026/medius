/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392ecc FUN_40392ecc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_40392ecc(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  uint *puVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;

  puVar8 = (uint *)(param_1 + 0x130);
  uVar9 = 0;
  iVar11 = 7;
  while( true ) {
    uVar5 = *puVar8;
    puVar8 = puVar8 + 1;
    uVar9 = uVar9 | uVar5 ^ 0x640064;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
  }
  cVar4 = '\x01';
  if (uVar9 == 0) {
    puVar8 = (uint *)(param_1 + 0x1bc);
    iVar11 = 0x1f;
    uVar9 = 0;
    while( true ) {
      uVar5 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar9 = uVar9 | uVar5 ^ 0x640064;
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
    }
    cVar4 = '\x01';
    if (uVar9 == 0) {
      bVar7 = *(byte *)(param_1 + 0x29e);
      pbVar6 = (byte *)(param_1 + 0x23e);
      iVar11 = 0x1f;
      while( true ) {
        bVar2 = *pbVar6;
        pbVar1 = pbVar6 + 0x20;
        pbVar6 = pbVar6 + 1;
        bVar7 = bVar7 | bVar2 | *pbVar1;
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
      }
      cVar4 = '\x01';
      if ((bVar7 == 0) && (cVar4 = *(char *)(param_1 + 0x2b0), cVar4 == '\0')) {
        psVar10 = (short *)(param_1 + 0x2a0);
        iVar11 = 7;
        while (sVar3 = *psVar10, psVar10 = psVar10 + 1, sVar3 == 0) {
          if (iVar11 == 0) {
            return '\0';
          }
          iVar11 = iVar11 + -1;
        }
        cVar4 = '\x01';
      }
    }
  }
  return cVar4;
}
