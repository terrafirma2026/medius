/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f0c4 FUN_4037f0c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4037f0c4(byte param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  memw();
  if ((DAT_3fcc5178 != '\0') && (PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000)) {
    uVar5 = (uint)DAT_3fccdb3a;
    if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) <= uVar5) {
      uVar5 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
    }
    if (1 < uVar5) {
      uVar3 = 0;
      do {
        pbVar4 = PTR_DAT_3fcb215c + uVar3;
        uVar2 = (uint)*pbVar4;
        uVar1 = uVar2 + uVar3 & 0xffff;
        if (uVar2 < 2) {
          return false;
        }
        if (uVar5 < uVar2 + uVar3) {
          return false;
        }
        if (((pbVar4[1] == 4 && 8 < uVar2) && (pbVar4[2] == param_1)) && (pbVar4[3] == param_2)) {
          return pbVar4[1] == 4 && 8 < uVar2;
        }
        uVar3 = uVar1;
      } while (uVar1 + 1 < uVar5);
    }
  }
  return false;
}
