/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387638 FUN_40387638 */

bool FUN_40387638(int param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;

  bVar2 = false;
  uVar1 = *(ushort *)(&DAT_3fcd7be8 + param_1 * 2) >> (param_2 & 0x1f);
  uVar5 = uVar1 & 1;
  if ((uVar1 & 1) != 0) {
    uVar3 = *(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf;
    if (uVar3 != 0) {
      pcVar6 = &DAT_3fcc10a8 + param_1 * 0x3e4;
      uVar7 = 0;
      uVar8 = uVar1 & 1;
      iVar4 = (uVar3 - uVar5 & 0xff) + 1;
      if (uVar3 + 1 < uVar5 + 1) {
        iVar4 = 1;
      }
      do {
        iVar4 = iVar4 + -1;
        if (((uVar8 != param_2) &&
            (((uint)*(ushort *)(&DAT_3fcd7be8 + param_1 * 2) & 1 << ((byte)uVar5 & 0x1f)) != 0)) &&
           (*pcVar6 != '\0')) {
          uVar7 = uVar7 + 1 & 0xff;
        }
        uVar5 = uVar5 + 1;
        pcVar6 = pcVar6 + 0x1c;
        uVar8 = uVar5 & 0xff;
      } while (iVar4 != 0);
      uVar5 = uVar7 + 1;
    }
    bVar2 = uVar5 < (*(uint *)(&DAT_3fcc1038 + param_1 * 0x3e4) & 0xf);
  }
  return bVar2;
}
