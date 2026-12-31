/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377708 FUN_40377708 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377708(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;

  memw();
  if (DAT_3fcc47c8 == '\0') {
    return;
  }
  uVar2 = 0;
  pcVar3 = &DAT_3fcb1828;
  memw();
  DAT_3fcc47c8 = 0;
  do {
    while( true ) {
      while( true ) {
        memset(pcVar3,0,0x40);
        iVar5 = *(int *)(pcVar3 + -0x398);
        DAT_3fcc57cc = (byte)(1 << 0x20 - (0x20 - (uVar2 & 0x1f))) & DAT_3fcc57cc ^ DAT_3fcc57cc;
        pcVar3[0x44] = '\0';
        if (iVar5 != 0) break;
        pcVar3[0x40] = '\0';
        pcVar3[0x41] = '\0';
        uVar2 = uVar2 + 1;
        if (uVar2 == 3) goto LAB_403777d1;
        pcVar3 = pcVar3 + 1000;
      }
      if (uVar2 != 1) break;
      cVar4 = *(char *)(iVar5 + 0xdb);
      if (cVar4 == '\0') {
        pcVar3[0x40] = '\0';
        pcVar3[0x41] = '\0';
        uVar2 = 2;
        pcVar3 = pcVar3 + 1000;
      }
      else {
LAB_403777a9:
        *pcVar3 = cVar4;
        pcVar3[0x40] = '\0';
        pcVar3[0x41] = '\0';
        uVar2 = uVar2 + 1;
        pcVar3 = pcVar3 + 1000;
      }
    }
    if (uVar2 == 2) {
      if (*(char *)(iVar5 + 0x11f) == '\0') {
        DAT_3fcb2038 = 0;
      }
      else {
        DAT_3fcb2038 = 0;
        DAT_3fcb1ff8 = *(char *)(iVar5 + 0x11f);
      }
LAB_403777d1:
      if (DAT_3fcc77dc < 1) {
        return;
      }
      iVar5 = 0;
      pcVar3 = &DAT_3fcc7ae3;
      while( true ) {
        memset(pcVar3,0,0x40);
        iVar1 = DAT_3fcc77dc;
        iVar5 = iVar5 + 1;
        if ((*(int *)(pcVar3 + -0x2fb) != 0) &&
           (cVar4 = *(char *)(*(int *)(pcVar3 + -0x2fb) + 4), cVar4 != '\0')) {
          *pcVar3 = cVar4;
        }
        pcVar3[0x80] = '\0';
        pcVar3[0x81] = '\0';
        pcVar3[0x82] = '\0';
        pcVar3 = pcVar3 + 0x388;
        if (iVar1 <= iVar5) break;
        if (iVar5 == 6) {
          return;
        }
      }
      return;
    }
    cVar4 = *(char *)(iVar5 + 4);
    if (cVar4 != '\0') goto LAB_403777a9;
    pcVar3[0x40] = '\0';
    pcVar3[0x41] = '\0';
    uVar2 = 1;
    pcVar3 = pcVar3 + 1000;
  } while( true );
}
