/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c300 FUN_4039c300 */

void FUN_4039c300(void)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  FUN_4038ebac();
  uVar6 = uVar6 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  pcVar2 = &DAT_3fcc9f40;
  iVar5 = 0xb;
  while( true ) {
    if (*pcVar2 != '\0') {
      cVar1 = pcVar2[9];
      cVar4 = pcVar2[8] + pcVar2[7];
      pcVar2[9] = pcVar2[8];
      pcVar2[7] = cVar4 - cVar1;
      if (pcVar2[0xc] == '\0') {
        bVar3 = (cVar1 + pcVar2[6]) - cVar4;
        pcVar2[0x11] = '\0';
      }
      else {
        bVar3 = (cVar1 + pcVar2[6]) - cVar4;
        pcVar2[0xc] = '\x02';
        pcVar2[0x10] = '\0';
        pcVar2[0x11] = '\0';
      }
      pcVar2[0xd] = 1 < bVar3;
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      pcVar2[0xb] = '\0';
      pcVar2[4] = '\0';
    }
    pcVar2 = pcVar2 + 0x20;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2130);
  return;
}
