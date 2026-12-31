/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038006c FUN_4038006c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038006c(byte *param_1,int param_2,char param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;

  memw();
  if (DAT_3fcc5178 == 0) {
    return 0;
  }
  memw();
  uVar2 = (uint)DAT_3fcc5178;
  if (uVar2 == 0) {
    return 0;
  }
  if (param_2 == 2) {
    return uVar2;
  }
  if (param_2 != 0) {
    return 0;
  }
  uVar4 = *param_1 & 0x60;
  if ((uVar4 - 0x20 >> 6 & 3) == 0) {
    return uVar2;
  }
  if ((*param_1 & 0x60) != 0) {
    return 0;
  }
  if (param_1[1] != 6) {
    return 0;
  }
  bVar3 = param_1[3];
  if (param_3 == '\x01') {
    return (uint)(1 < (byte)(bVar3 - 0x21));
  }
  if (param_3 != '\0') {
    return uVar4;
  }
  bVar1 = param_1[2];
  if (bVar3 != 3) {
    if (bVar3 == 0xf) {
      if (DAT_3fcb1414 == 0) {
        return 0;
      }
      uVar4 = (uint)DAT_3fcc4c98;
      uVar2 = (uint)*(ushort *)(param_1 + 6);
      return (uint)((uint)(ushort)DAT_3fcc4c94 < (uVar4 < uVar2) * uVar4 + (uVar4 >= uVar2) * uVar2)
      ;
    }
    if (1 < (byte)(bVar3 - 6)) {
      return 0;
    }
    uVar2 = (uint)DAT_3fccd120;
    if (uVar2 < 2) {
      return 0;
    }
    uVar4 = (uint)DAT_3fccd125;
    if (10 < uVar4) {
      return 0;
    }
    if (uVar2 < uVar4 + 5) {
      return 0;
    }
    if (0x400 < *(ushort *)(&DAT_3fccd127 + uVar4)) {
      return 0;
    }
    if (uVar2 != uVar4 + 5 + (int)(short)*(ushort *)(&DAT_3fccd127 + uVar4)) {
      return 0;
    }
    if (bVar1 == 0) {
      cVar7 = DAT_3fccd124;
      if (bVar3 == 7) {
        cVar7 = (&DAT_3fccd126)[uVar4];
      }
      if (cVar7 != '\x03') {
        if (cVar7 == -1) {
          return (uint)(DAT_3fccced8 == '\x01' || DAT_3fccced8 == '\x04');
        }
        return 0;
      }
    }
    uVar2 = FUN_4038afd0(0);
    return uVar2;
  }
  if (bVar1 == 0) {
    uVar4 = uVar2;
    if (4 < DAT_3fccd534) goto LAB_40380139;
    uVar2 = 0;
  }
  else {
    pcVar6 = &DAT_3fcc5f3c;
    if (DAT_3fcc63de != 0) {
      bVar3 = 0;
      do {
        bVar3 = bVar3 + 1;
        if ((*pcVar6 == '\x03') && (pcVar6[2] == bVar1)) {
          return 0;
        }
        pcVar6 = pcVar6 + 10;
      } while ((bVar3 < DAT_3fcc63de) && (bVar3 != 0x10));
    }
    uVar4 = (uint)(bVar1 == 0xee);
    if (DAT_3fccd534 < 5) {
      uVar2 = 0;
      goto LAB_403801bc;
    }
LAB_40380139:
    uVar5 = 0;
    do {
      uVar8 = uVar5 + 5 + (uint)(byte)(&DAT_3fccd53c)[uVar5];
      if (DAT_3fccd534 < uVar8) break;
      if (((&DAT_3fccd538)[uVar5] == bVar1) &&
         ((uVar4 != 0 || (*(short *)(param_1 + 4) == *(short *)(&DAT_3fccd539 + uVar5))))) {
        if ((bVar1 != 0) || (((&DAT_3fccd53b)[uVar5] == '\0' && (2 < (byte)(&DAT_3fccd53c)[uVar5])))
           ) goto LAB_403801bc;
        goto LAB_40380195;
      }
      uVar5 = uVar8 & 0xffff;
    } while (uVar5 + 4 < (uint)DAT_3fccd534);
    uVar2 = 0;
    if (bVar1 != 0) goto LAB_403801bc;
  }
LAB_40380195:
  pcVar6 = &DAT_3fcc5f3c;
  bVar3 = 0;
  if (DAT_3fcc63de != 0) {
    do {
      bVar3 = bVar3 + 1;
      if (*pcVar6 == '\x03') {
        return 0;
      }
      pcVar6 = pcVar6 + 10;
    } while ((bVar3 < DAT_3fcc63de) && (bVar3 != 0x10));
  }
LAB_403801bc:
  return uVar2 ^ 1;
}
