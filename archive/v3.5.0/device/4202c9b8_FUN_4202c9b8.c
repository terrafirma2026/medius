/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c9b8 FUN_4202c9b8 */

void FUN_4202c9b8(int param_1)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  short *psVar4;
  short sVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  short *psVar11;
  byte bVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;

  if (*(short *)(param_1 + 0xca) == 0 && *(short *)(param_1 + 0xcc) == 0) {
    puVar14 = (uint *)(param_1 + 0x1bc);
    iVar15 = 0x1f;
    uVar13 = 0;
    while( true ) {
      uVar8 = *puVar14;
      puVar14 = puVar14 + 1;
      uVar13 = uVar13 | uVar8 ^ 0x640064;
      if (iVar15 == 0) break;
      iVar15 = iVar15 + -1;
    }
    if (uVar13 == 0) {
      pcVar9 = (char *)(param_1 + 0xce);
      iVar15 = 0x1f;
      while ((*pcVar9 == '\0' && (pcVar1 = pcVar9 + 0x20, pcVar9 = pcVar9 + 1, *pcVar1 == '\0'))) {
        if (iVar15 == 0) {
          psVar11 = (short *)(param_1 + 0x10e);
          iVar15 = 8;
          goto LAB_4202ca01;
        }
        iVar15 = iVar15 + -1;
      }
    }
  }
LAB_4202ca4c:
  cVar7 = '\x01';
  bVar6 = true;
  goto LAB_4202ca5a;
  while (iVar15 = iVar15 + -1, iVar15 != 0) {
LAB_4202ca01:
    if ((*psVar11 != 0) || (psVar4 = psVar11 + 8, psVar11 = psVar11 + 1, *psVar4 != 0))
    goto LAB_4202ca4c;
  }
  bVar12 = *(byte *)(param_1 + 0x29e);
  pbVar10 = (byte *)(param_1 + 0x23e);
  iVar15 = 0x20;
  do {
    bVar3 = *pbVar10;
    pbVar2 = pbVar10 + 0x20;
    pbVar10 = pbVar10 + 1;
    bVar12 = bVar12 | bVar3 | *pbVar2;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  if (bVar12 == 0) {
    cVar7 = *(char *)(param_1 + 0x2b0);
    bVar6 = true;
    if (cVar7 != '\0') goto LAB_4202ca5a;
    psVar11 = (short *)(param_1 + 0x2a0);
    iVar15 = 7;
    while (sVar5 = *psVar11, psVar11 = psVar11 + 1, sVar5 == 0) {
      if (iVar15 == 0) {
        bVar6 = false;
        goto LAB_4202ca5a;
      }
      iVar15 = iVar15 + -1;
    }
  }
  cVar7 = '\x01';
  bVar6 = true;
LAB_4202ca5a:
  memset((void *)(param_1 + 4),0,0x10);
  memset((void *)(param_1 + 0x14),0,0x10);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  memset((void *)(param_1 + 0x38),0,0x90);
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  memset((void *)(param_1 + 0xce),0,0x20);
  memset((void *)(param_1 + 0xee),0,0x20);
  memset((void *)(param_1 + 0x10e),0,0x10);
  memset((void *)(param_1 + 0x11e),0,0x10);
  FUN_4202bf80(param_1);
  *(undefined2 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x188) = 0;
  memset((void *)(param_1 + 0x23e),0,0x20);
  memset((void *)(param_1 + 0x25e),0,0x20);
  memset((void *)(param_1 + 0x27e),0,0x20);
  *(undefined1 *)(param_1 + 0x29e) = 0;
  memset((void *)(param_1 + 0x2a0),0,0x10);
  *(undefined1 *)(param_1 + 0x2b0) = 0;
  *(undefined1 *)(param_1 + 0x2f6) = 0;
  *(undefined1 *)(param_1 + 0x2f0) = 0;
  *(char *)(param_1 + 0x2f1) = cVar7;
  if (bVar6) {
    *(undefined1 *)(param_1 + 0x2ea) = 1;
  }
  return;
}
