/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f940 FUN_4202f940 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202f940(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  uVar2 = 0;
  if (PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000) {
    uVar6 = (uint)DAT_3fccdb3a;
    if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) < uVar6) {
      uVar6 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
    }
    if (uVar6 < 2) {
      uVar2 = 0;
    }
    else {
      bVar1 = false;
      uVar2 = 0;
      uVar4 = 0;
      do {
        pbVar5 = PTR_DAT_3fcb215c + uVar4;
        uVar3 = (uint)*pbVar5;
        if (uVar3 < 2) {
          return uVar2;
        }
        if (uVar6 < uVar3 + uVar4) {
          return uVar2;
        }
        if ((pbVar5[1] == 4) && (8 < uVar3)) {
          bVar1 = pbVar5[2] == param_1;
        }
        else if ((pbVar5[1] == 5) && ((6 < uVar3 && (bVar1)))) {
          uVar2 = uVar2 | 1 << 0x20 - (0x20 - ((int)(char)pbVar5[2] >> 3 & 0x10U | pbVar5[2] & 0xf))
          ;
        }
        uVar4 = uVar3 + uVar4 & 0xffff;
      } while (uVar4 + 1 < uVar6);
    }
  }
  return uVar2;
}
