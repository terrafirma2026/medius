/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398c28 FUN_40398c28 */

void FUN_40398c28(void)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  pcVar3 = &DAT_3fccde9a;
  iVar2 = 0;
  iVar4 = 5;
  while( true ) {
    if (*pcVar3 == '\0') {
      memw();
      (&DAT_3fccdea8)[iVar2 * 0x418] = 0;
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x418;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  uVar1 = 0;
  do {
    iVar2 = 0;
    iVar4 = 5;
    pcVar3 = &DAT_3fccde94;
    while (((*pcVar3 == '\0' || (pcVar3[6] != '\0')) || (uVar1 != (byte)pcVar3[2]))) {
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0x418;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        return;
      }
      iVar4 = iVar4 + -1;
    }
    uVar5 = uVar5 & 0xffffcfff;
    FUN_40398fe4(iVar2);
    uVar1 = uVar1 + 1;
  } while( true );
}
