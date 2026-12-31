/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379448 FUN_40379448 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_40379448(uint param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;

  if ((char)param_1 < '\0') {
    uVar2 = param_1 & 0xf;
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar2) == 0) {
      if (0 < DAT_3fcc98c4) goto LAB_403794d5;
      goto LAB_403794fe;
    }
    if (param_2 != 0) {
      return 0;
    }
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar2) == 0) {
      cVar3 = (&DAT_3fcb2174)[uVar2];
    }
    else {
      cVar3 = (&DAT_3fccde4c)[uVar2];
    }
    if (((uint)(int)cVar3 < 6) && (iVar7 = cVar3 * 0x418, (&DAT_3fccde94)[iVar7] != '\0')) {
      bVar1 = (&DAT_3fccde9a)[iVar7] ^ 1;
    }
    else {
      bVar1 = 0;
    }
LAB_4037956e:
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2118);
  }
  else {
    if (0 < DAT_3fcc98c4) {
LAB_403794d5:
      pbVar5 = &DAT_3fcc984c;
      iVar6 = 0;
      iVar7 = DAT_3fcc98c4;
      do {
        iVar7 = iVar7 + -1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 10;
        if (bVar1 == param_1) {
          if (((char)param_1 < '\0') && ((byte)(&DAT_3fcc9852)[iVar6 * 10] < 6)) {
            return 1;
          }
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar7 != 0);
LAB_403794fe:
      if (param_2 == 0 && ((param_1 ^ 0xffffffff) >> 7 & 1) == 0) {
        uVar2 = param_1 & 0xf;
        bVar1 = 0;
        if (((&DAT_3fcb2174)[uVar2] & 0x80) != 0) {
          return 0;
        }
        FUN_4038ebac();
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar2) == 0) {
          bVar4 = (&DAT_3fcb2174)[uVar2];
        }
        else {
          bVar4 = (&DAT_3fccde4c)[uVar2];
        }
        if ((uint)(int)(char)bVar4 < 6) {
          iVar7 = (char)bVar4 * 0x418;
          bVar4 = (&DAT_3fccde94)[iVar7];
          if ((((bVar4 != 0) && ((&DAT_3fccde9a)[iVar7] == '\0')) && (bVar1 = 0, param_1 != bVar4))
             && ((bVar4 & 0xf) != 0)) {
            bVar1 = 1;
          }
        }
        goto LAB_4037956e;
      }
    }
    bVar1 = 0;
  }
  return bVar1;
}
