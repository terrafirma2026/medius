/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cc60 FUN_4203cc60 */

byte FUN_4203cc60(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;

  pcVar3 = &DAT_3fcc5f3c;
  bVar1 = DAT_3fcc63de;
  if (param_2 == '!') {
    if (DAT_3fcc63de != 0) {
      bVar2 = 0;
      do {
        bVar2 = bVar2 + 1;
        if ((*pcVar3 == '\x01') && (pcVar3[1] == DAT_3fccdcc0)) {
          return 1;
        }
        pcVar3 = pcVar3 + 10;
        bVar1 = bVar2 != 0x10 && bVar2 < DAT_3fcc63de;
      } while (bVar2 != 0x10 && bVar2 < DAT_3fcc63de);
    }
  }
  else if (DAT_3fcc63de != 0) {
    bVar2 = 0;
    do {
      bVar2 = bVar2 + 1;
      if (((*pcVar3 == '\x02') && (pcVar3[1] == DAT_3fccdcc0)) && (pcVar3[2] == param_1)) {
        return 1;
      }
      pcVar3 = pcVar3 + 10;
      bVar1 = bVar2 != 0x10 && bVar2 < DAT_3fcc63de;
    } while (bVar2 != 0x10 && bVar2 < DAT_3fcc63de);
  }
  return bVar1;
}
