/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0c44 FUN_403a0c44 */

void FUN_403a0c44(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;

  bVar4 = *(byte *)(param_1 + 5);
  if (bVar4 != 0) {
    puVar2 = (ushort *)(param_1 + 8);
    bVar3 = 0;
    do {
      uVar5 = (uint)*puVar2;
      if ((byte)puVar2[1] != 0) {
        uVar8 = (byte)puVar2[1] + uVar5;
        do {
          uVar6 = uVar5 >> 3;
          uVar1 = uVar5 & 7;
          pbVar7 = (byte *)(param_2 + uVar6);
          uVar5 = uVar5 + 1 & 0xffff;
          if (param_3 <= uVar6) break;
          bVar4 = *pbVar7;
          *pbVar7 = (byte)(1 << 0x20 - (0x20 - uVar1)) & bVar4 ^ bVar4;
        } while ((uVar8 & 0xffff) != uVar5);
        bVar4 = *(byte *)(param_1 + 5);
      }
      bVar3 = bVar3 + 1;
      puVar2 = puVar2 + 6;
    } while ((bVar3 < bVar4) && (bVar3 != 0xc));
  }
  return;
}
