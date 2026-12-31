/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0af4 FUN_403a0af4 */

char FUN_403a0af4(uint param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  memw();
  if (DAT_3fcc5178 == '\0') {
    return '\0';
  }
  pcVar4 = &DAT_3fcc5f3c;
  if (DAT_3fcc63de != 0) {
    bVar3 = 0;
    do {
      bVar3 = bVar3 + 1;
      if ((*pcVar4 == '\x01') && (pcVar4[1] == DAT_3fccdcc0)) goto LAB_403a0b8c;
      pcVar4 = pcVar4 + 10;
    } while ((bVar3 < DAT_3fcc63de) && (bVar3 != 0x10));
  }
  if (DAT_3fccdb3a < 6) {
    if ((DAT_3fcccf18 != 0) && (3 < DAT_3fcccf1c)) {
      cVar1 = '\0';
      goto LAB_403a0b62;
    }
  }
  else {
    cVar1 = PTR_DAT_3fcb215c[5];
    if ((DAT_3fcccf18 == 0) || (DAT_3fcccf1c < 4)) goto LAB_403a0b94;
LAB_403a0b62:
    uVar2 = 0;
    do {
      pcVar4 = (char *)(DAT_3fcccf18 + uVar2);
      iVar5 = uVar2 + 4;
      uVar2 = iVar5 + (uint)(byte)pcVar4[3] & 0xffff;
      if ((uint)DAT_3fcccf1c < iVar5 + (uint)(byte)pcVar4[3]) break;
      if ((*pcVar4 == cVar1) && ((uint)(byte)pcVar4[1] == (param_1 & 0xff))) {
        return DAT_3fcc5178;
      }
    } while (uVar2 + 3 < (uint)DAT_3fcccf1c);
  }
LAB_403a0b8c:
  if (DAT_3fccdb3a < 2) {
    return '\0';
  }
LAB_403a0b94:
  uVar7 = 0;
  uVar2 = 0xffffffff;
  while( true ) {
    pbVar8 = PTR_DAT_3fcb215c + uVar7;
    uVar6 = (uint)*pbVar8;
    if (uVar6 < 2) {
      return '\0';
    }
    if ((uint)DAT_3fccdb3a < uVar6 + uVar7) break;
    if (pbVar8[1] == 4) {
      if (8 < uVar6) {
        uVar2 = (uint)pbVar8[2];
      }
    }
    else if ((pbVar8[1] == 0x21) && (uVar2 == (param_1 & 0xff))) {
      return DAT_3fcc5178;
    }
    uVar7 = uVar6 + uVar7 & 0xffff;
    if ((uint)DAT_3fccdb3a <= uVar7 + 1) {
      return '\0';
    }
  }
  return '\0';
}
