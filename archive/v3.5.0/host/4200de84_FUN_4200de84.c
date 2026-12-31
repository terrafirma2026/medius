/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200de84 FUN_4200de84 */

void FUN_4200de84(int param_1,uint param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;

  uVar11 = param_2 + 1 & 0xff;
  if (0x7f < param_2) {
    uVar8 = 0x80;
    uVar5 = 0x80;
    while( true ) {
      uVar4 = 0x800000;
      uVar11 = uVar5 + 1 & 0xff;
      uVar10 = 0;
      uVar3 = 0x80;
      do {
        uVar6 = uVar10 * 0x112b9 + (int)((ulonglong)uVar4 * 0x112b9 >> 0x20);
        uVar4 = (uint)(CONCAT44(uVar6,uVar4 * 0x112b9) >> 0x10);
        uVar10 = uVar6 >> 0x10;
        bVar1 = uVar5 != uVar3;
        uVar3 = uVar3 + 1 & 0xff;
      } while (bVar1);
      if (param_2 < uVar6) break;
      if (uVar11 == 0xff) goto LAB_4200df30;
      uVar4 = 0x800000;
      uVar10 = 0;
      uVar3 = 0x80;
      do {
        uVar8 = uVar10 * 0x112b9 + (int)((ulonglong)uVar4 * 0x112b9 >> 0x20);
        uVar4 = (uint)(CONCAT44(uVar8,uVar4 * 0x112b9) >> 0x10);
        uVar10 = uVar8 >> 0x10;
        bVar1 = uVar5 != uVar3;
        uVar3 = uVar3 + 1 & 0xff;
      } while (bVar1);
      uVar5 = uVar11;
    }
    if ((((int)(param_2 - uVar8) < 0) || (uVar6 - uVar8 <= (param_2 - uVar8) * 2)) &&
       (uVar11 != 0xff)) {
      uVar11 = uVar5 + 2 & 0xff;
    }
  }
LAB_4200df30:
  if (DAT_3fcc2900 != 0) {
    uVar5 = (uint)DAT_3fcc2900 * 0x10 - 0x10 >> 4;
    pbVar9 = &DAT_3fcc2914;
    psVar12 = DAT_3fcc28fc + param_1 * 8;
    psVar7 = DAT_3fcc28fc;
    while( true ) {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 8;
      if ((sVar2 == *psVar12) && (*pbVar9 < uVar11)) {
        *pbVar9 = (byte)uVar11;
      }
      pbVar9 = pbVar9 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    }
  }
  return;
}
