/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f71c FUN_4202f71c */

byte FUN_4202f71c(uint param_1)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;

  if (PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000) {
    uVar5 = (uint)DAT_3fccdb3a;
    if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) <= uVar5) {
      uVar5 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
    }
    if (1 < uVar5) {
      bVar1 = true;
      uVar4 = 0;
      do {
        pbVar3 = PTR_DAT_3fcb215c + uVar4;
        uVar2 = (uint)*pbVar3;
        if (uVar2 < 2) {
          return 0;
        }
        if (uVar5 < uVar2 + uVar4) {
          return 0;
        }
        if ((pbVar3[1] == 4) && (8 < uVar2)) {
          bVar1 = (&DAT_3fcc98f0)[pbVar3[2]] == pbVar3[3];
        }
        else if ((pbVar3[1] == 5) && (((6 < uVar2 && (bVar1)) && (pbVar3[2] == param_1)))) {
          return pbVar3[6];
        }
        uVar4 = uVar2 + uVar4 & 0xffff;
      } while (uVar4 + 1 < uVar5);
    }
  }
  return 0;
}
