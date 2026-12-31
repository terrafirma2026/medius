/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040160 FUN_42040160 */

void FUN_42040160(byte param_1,short param_2,ushort param_3,byte param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;

  param_3 = param_3 & 0xff;
  if ((param_1 == 0xff) && (param_2 == -1)) {
    if (param_3 != 0) {
      if (2 < param_3) {
        return;
      }
      param_2 = -1;
      goto LAB_42040204;
    }
    if ((param_5 & 1) == 0) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      DAT_3fcc5718 = 0;
      memset(&DAT_3fcc5594,0,0x184);
      iVar2 = DAT_3fcc9744;
      goto joined_r0x42040344;
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      param_2 = -1;
      goto LAB_4204024a;
    }
    if (5 < param_4) {
      return;
    }
    param_2 = -1;
  }
  else {
    if (2 < param_3) {
      return;
    }
    if (param_1 == 1) {
      if ((ushort)(param_2 - 0x100U) < 0xfeff) {
        return;
      }
    }
    else if (param_1 < 2) {
      if ((ushort)(param_2 - 0x10U) < 0xffef) {
        return;
      }
    }
    else if (param_1 != 2) {
      if (param_1 != 0xff) {
        return;
      }
      param_2 = -1;
    }
LAB_42040204:
    if (DAT_3fcc9744 == 0) {
      if ((param_5 & 1) == 0) {
        uVar7 = (uint)DAT_3fcc5718;
        if (uVar7 == 0) {
          return;
        }
        goto LAB_420402ed;
      }
      if (5 < param_4) {
        return;
      }
    }
    else {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      if ((param_5 & 1) == 0) {
        uVar7 = (uint)DAT_3fcc5718;
        iVar2 = DAT_3fcc9744;
        if (uVar7 == 0) goto joined_r0x42040344;
LAB_420402ed:
        iVar2 = DAT_3fcc9744;
        uVar5 = 0;
        pbVar6 = &DAT_3fcc571c;
        do {
          if (((*pbVar6 == param_1) && (*(short *)(pbVar6 + 2) == param_2)) &&
             (pbVar6[4] == param_3)) {
            uVar3 = uVar5 + 1 & 0xff;
            if ((uVar3 == 8) || (puVar4 = (undefined4 *)(&DAT_3fcc571c + uVar5 * 8), uVar7 <= uVar3)
               ) goto LAB_42040314;
            goto LAB_4204031c;
          }
          uVar5 = uVar5 + 1 & 0xff;
          pbVar6 = pbVar6 + 8;
        } while ((uVar5 != 8) && (uVar5 < uVar7));
        goto joined_r0x42040344;
      }
LAB_4204024a:
      iVar2 = DAT_3fcc9744;
      if (5 < param_4) goto joined_r0x42040344;
    }
  }
  iVar2 = DAT_3fcc9744;
  uVar7 = (uint)DAT_3fcc5718;
  if (uVar7 == 0) {
    pbVar6 = &DAT_3fcc571c;
    DAT_3fcc5718 = 1;
  }
  else {
    uVar5 = 1;
    pbVar6 = &DAT_3fcc571c;
    do {
      uVar3 = uVar5 & 0xff;
      bVar1 = uVar5 != 8;
      if (((*pbVar6 == param_1) && (*(short *)(pbVar6 + 2) == param_2)) && (pbVar6[4] == param_3)) {
        pbVar6 = &DAT_3fcc571c + (uVar5 - 1 & 0xffff) * 8;
        goto LAB_420402c1;
      }
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 8;
    } while (uVar3 < uVar7 && bVar1);
    if (7 < uVar7) goto joined_r0x42040344;
    DAT_3fcc5718 = DAT_3fcc5718 + 1;
    pbVar6 = &DAT_3fcc571c + uVar7 * 8;
  }
LAB_420402c1:
  DAT_3fcc5520 = 0;
  DAT_3fcc5534 = 0;
  *pbVar6 = param_1;
  *(short *)(pbVar6 + 2) = param_2;
  *(ushort *)(pbVar6 + 4) = param_3 | (ushort)param_4 << 8;
  pbVar6[6] = (byte)((param_5 & 0xff) >> 1) & 1;
  DAT_3fcc5558 = 0;
joined_r0x42040344:
  if (iVar2 != 0) {
    FUN_4038eff4(iVar2,0,0);
  }
  return;
  while (puVar4 = puVar4 + 2, uVar3 != 8) {
LAB_4204031c:
    *puVar4 = puVar4[2];
    puVar4[1] = puVar4[3];
    uVar3 = uVar3 + 1 & 0xff;
    if (uVar7 <= uVar3) break;
  }
LAB_42040314:
  DAT_3fcc5718 = (char)uVar7 - 1;
  goto joined_r0x42040344;
}
