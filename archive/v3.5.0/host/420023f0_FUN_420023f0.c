/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420023f0 FUN_420023f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420023f0(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;

  pbVar4 = &DAT_3c0500b0;
  pcVar3 = &DAT_3fcb1280;
  iVar6 = 4;
  while( true ) {
    memw();
    bVar2 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar1 = bVar2 >> 4;
    cVar5 = bVar1 + 0x30;
    bVar2 = bVar2 & 0xf;
    if (9 < bVar1) {
      cVar5 = bVar1 + 0x57;
    }
    *pcVar3 = cVar5;
    cVar5 = bVar2 + 0x30;
    if (9 < bVar2) {
      cVar5 = bVar2 + 0x57;
    }
    pcVar3[1] = cVar5;
    pcVar3 = pcVar3 + 2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  DAT_3fcb1289 = 0;
  return;
}
