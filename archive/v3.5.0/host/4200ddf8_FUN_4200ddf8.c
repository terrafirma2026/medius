/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ddf8 FUN_4200ddf8 */

uint FUN_4200ddf8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;

  uVar2 = (uint)*(byte *)(DAT_3fcc28fc + param_1 * 0x10 + param_2 + 0xb);
  if (uVar2 == 0) {
    uVar2 = 0xc;
  }
  else {
    iVar1 = (param_1 * 2 + param_2 & 0xffffU) * (uint)DAT_3fcc2901;
    pbVar7 = (byte *)(DAT_3fcc2904 + iVar1 * 7 + param_3);
    uVar8 = 0;
    do {
      uVar4 = (uint)*pbVar7;
      if ((char)*pbVar7 < '\0') {
        uVar3 = 0x800000;
        uVar6 = 0;
        if (uVar4 != 0x80) {
          uVar5 = (-(uVar4 - 0x80) ^ 0xffffffff) & 0xff;
          while( true ) {
            uVar4 = uVar6 * 0x112b9 + (int)((ulonglong)uVar3 * 0x112b9 >> 0x20);
            uVar3 = (uint)(CONCAT44(uVar4,uVar3 * 0x112b9) >> 0x10);
            uVar6 = uVar4 >> 0x10;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
          }
        }
      }
      pbVar7 = pbVar7 + 7;
      uVar8 = (uVar8 < uVar4) * uVar4 + (uVar8 >= uVar4) * uVar8;
    } while ((byte *)((uVar2 + iVar1) * 7 + DAT_3fcc2904 + param_3) != pbVar7);
    uVar2 = 0;
    if (uVar8 < 0x191) {
      uVar2 = uVar8 + 0xc & 0xffff;
    }
  }
  return uVar2;
}
