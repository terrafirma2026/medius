/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039db14 FUN_4039db14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4039db14(byte param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;

  memw();
  cVar2 = DAT_3fcc5178;
  if (((DAT_3fcc5178 != '\0') && ((param_1 & 0x7f) != 0)) &&
     (cVar2 = '\0', PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000)) {
    uVar6 = (uint)DAT_3fccdb3a;
    if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) <= uVar6) {
      uVar6 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
    }
    if (1 < uVar6) {
      bVar1 = false;
      uVar5 = 0;
      do {
        pbVar4 = PTR_DAT_3fcb215c + uVar5;
        uVar3 = (uint)*pbVar4;
        if ((uVar3 < 2) || (uVar6 < uVar3 + uVar5)) break;
        if ((pbVar4[1] == 4) && (8 < uVar3)) {
          bVar1 = (&DAT_3fcc98f0)[pbVar4[2]] == pbVar4[3];
        }
        else if ((((pbVar4[1] == 5) && (6 < uVar3)) && (bVar1 != false)) && (pbVar4[2] == param_1))
        {
          return bVar1;
        }
        uVar5 = uVar3 + uVar5 & 0xffff;
      } while (uVar5 + 1 < uVar6);
    }
    cVar2 = '\0';
  }
  return cVar2;
}
