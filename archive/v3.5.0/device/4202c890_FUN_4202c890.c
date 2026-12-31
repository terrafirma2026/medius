/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c890 FUN_4202c890 */

undefined4 FUN_4202c890(int param_1,char param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;

  uVar4 = param_3 & 0xffff;
  param_4 = param_4 & 0xff;
  if (param_2 == '\x01') {
    if ((uVar4 - 4 & 0xffff) < 0xfc) {
      pbVar5 = (byte *)(param_1 + 0x2b9 + (uVar4 >> 3 & 0x1f));
      bVar1 = *pbVar5;
      if (param_4 != ((int)(uint)bVar1 >> (param_3 & 7) & 1U)) {
        bVar3 = (byte)(1 << 0x20 - (0x20 - (param_3 & 7)));
        if (param_4 == 0) {
          *pbVar5 = bVar3 & bVar1 ^ bVar1;
        }
        else {
          *pbVar5 = bVar1 | bVar3;
        }
LAB_4202c948:
        *(undefined1 *)(param_1 + 0x2ea) = 1;
        return 1;
      }
    }
  }
  else if ((uVar4 != 0) && (param_2 == '\x02' && uVar4 != 0)) {
    puVar8 = (ushort *)(param_1 + 0x2da);
    iVar9 = 7;
    puVar6 = puVar8;
    while (uVar2 = *puVar6, puVar6 = puVar6 + 1, uVar2 != uVar4) {
      if (iVar9 == 0) {
        uVar7 = 0;
        goto LAB_4202c924;
      }
      iVar9 = iVar9 + -1;
    }
    uVar7 = 1;
LAB_4202c924:
    if (param_4 != uVar7) {
      FUN_4202cf44(puVar8,uVar4,param_4);
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        if (uVar2 == uVar4) {
          uVar4 = 1;
          goto LAB_4202c942;
        }
      } while (puVar8 != (ushort *)(param_1 + 0x2ea));
      uVar4 = 0;
LAB_4202c942:
      if (param_4 == uVar4) goto LAB_4202c948;
    }
  }
  return 0;
}
