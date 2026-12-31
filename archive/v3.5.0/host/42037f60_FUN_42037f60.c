/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037f60 FUN_42037f60 */

void FUN_42037f60(int param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;

  puVar7 = &DAT_3fcb88c0;
  uVar2 = 0;
  do {
    bVar6 = puVar7[0xe];
    if (bVar6 != 0) {
      pbVar8 = param_3;
      if (uVar2 != 0) {
        pbVar8 = param_3 + uVar2;
        pbVar3 = param_3;
        uVar10 = uVar2;
        do {
          uVar10 = uVar10 - 1;
          bVar1 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          if (bVar1 == bVar6) goto LAB_42037f95;
        } while (uVar10 != 0);
        if (0x2f < uVar2) {
          return;
        }
      }
      *pbVar8 = bVar6;
      uVar2 = uVar2 + 1 & 0xff;
    }
LAB_42037f95:
    puVar7 = puVar7 + 1;
  } while (puVar7 != (undefined1 *)0x3fcb88c3);
  uVar10 = 0;
  if (1 < param_2) {
    do {
      pbVar8 = (byte *)(param_1 + uVar10);
      uVar5 = (uint)*pbVar8;
      if (uVar5 < 2) {
        return;
      }
      uVar9 = uVar10 + uVar5;
      if ((int)param_2 < (int)uVar9) {
        return;
      }
      bVar6 = pbVar8[1];
      if ((bVar6 != 2) || (uVar5 < 9)) {
        if ((bVar6 == 4) && (uVar5 >= 9)) {
          bVar6 = pbVar8[8];
          goto LAB_42037fd1;
        }
        if ((bVar6 == 0xb) && (7 < uVar5)) {
          bVar6 = pbVar8[7];
          goto LAB_42037fd1;
        }
      }
      else {
        bVar6 = pbVar8[6];
LAB_42037fd1:
        if (bVar6 != 0) {
          pbVar3 = param_3;
          if (uVar2 != 0) {
            pbVar3 = param_3 + uVar2;
            pbVar4 = param_3;
            uVar5 = uVar2;
            do {
              uVar5 = uVar5 - 1;
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              if (bVar1 == bVar6) goto LAB_42037ff8;
            } while (uVar5 != 0);
            if (0x2f < uVar2) {
              return;
            }
          }
          *pbVar3 = bVar6;
          uVar2 = uVar2 + 1 & 0xff;
          uVar9 = *pbVar8 + uVar10;
        }
      }
LAB_42037ff8:
      uVar10 = uVar9 & 0xffff;
    } while (uVar10 + 2 <= param_2);
  }
  return;
}
