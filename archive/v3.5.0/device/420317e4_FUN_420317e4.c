/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420317e4 FUN_420317e4 */

void FUN_420317e4(byte *param_1,uint param_2,byte param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  byte bVar9;
  int iVar10;

  uVar6 = param_2 & 0x7f;
  if (uVar6 == 0) {
    return;
  }
  param_3 = param_3 & 3;
  if (param_3 == 1) {
    param_1[0x9a] = 1;
    return;
  }
  if (param_3 == 0) {
    iVar3 = *(int *)(param_1 + 0x94);
    if (iVar3 < 1) {
      iVar10 = *(int *)(param_1 + 0x78);
      if (iVar10 < 1) {
LAB_4203187c:
        param_1[iVar3 + 0x7c] = (byte)uVar6;
        *(ushort *)(param_1 + iVar3 * 2 + 0x82) =
             (ushort)(param_4 < 0x40) * (short)param_4 + (ushort)(param_4 >= 0x40) * 0x40;
        param_1[iVar3 + 0x8e] = param_1[0x98];
        *(int *)(param_1 + 0x94) = iVar3 + 1;
        return;
      }
    }
    else {
      pbVar5 = param_1;
      iVar10 = iVar3;
      do {
        iVar10 = iVar10 + -1;
        pbVar1 = pbVar5 + 0x7c;
        pbVar5 = pbVar5 + 1;
        if (*pbVar1 == uVar6) {
          return;
        }
      } while (iVar10 != 0);
      iVar10 = *(int *)(param_1 + 0x78);
      if (iVar10 < 1) {
LAB_42031879:
        if (iVar3 != 6) goto LAB_4203187c;
        goto LAB_42031871;
      }
    }
    uVar7 = (iVar10 * 10 - 10U >> 1) * -0x66666666 >> 1;
    pbVar5 = param_1;
    while (bVar4 = *pbVar5, pbVar5 = pbVar5 + 10, ((param_2 ^ bVar4) & 0x7f) != 0) {
      if (uVar7 == 0) goto LAB_42031879;
      uVar7 = uVar7 - 1;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x78);
    if ((int)uVar7 < 1) {
      iVar3 = *(int *)(param_1 + 0x94);
      if (iVar3 < 1) {
        bVar4 = param_1[0x98];
        bVar9 = 0;
      }
      else {
LAB_420318d2:
        pbVar5 = param_1;
        do {
          iVar3 = iVar3 + -1;
          pbVar1 = pbVar5 + 0x7c;
          pbVar5 = pbVar5 + 1;
          if (*pbVar1 == uVar6) goto LAB_42031871;
        } while (iVar3 != 0);
        bVar4 = param_1[0x98];
        bVar9 = 0;
        if (0 < (int)uVar7) {
LAB_420318e4:
          bVar9 = 0;
          uVar6 = ((uVar7 & 0xffff) * 10 - 10 >> 1) * -0x66666666 >> 1;
          pbVar5 = param_1;
          while( true ) {
            if ((((pbVar5[7] == bVar4) && ((*pbVar5 & 0x80) != 0)) && ((char)param_2 < '\0')) &&
               (pbVar5[1] == param_3)) {
              bVar9 = bVar9 + 1;
            }
            pbVar5 = pbVar5 + 10;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
          }
        }
      }
      puVar8 = (ushort *)(param_1 + uVar7 * 10);
      *puVar8 = (ushort)param_2 | (ushort)param_3 << 8;
      puVar8[1] = (ushort)(param_4 < 0x40) * (short)param_4 + (ushort)(param_4 >= 0x40) * 0x40;
      puVar8[2] = 0;
      *(byte *)((int)puVar8 + 7) = bVar4;
      *(byte *)(puVar8 + 4) = bVar9;
      *(byte *)((int)puVar8 + 9) = 0;
      *(uint *)(param_1 + 0x78) = uVar7 + 1;
      if (param_3 == 2) {
        param_1[0x99] = 1;
        return;
      }
      return;
    }
    uVar2 = (uVar7 * 10 - 10 >> 1) * -0x66666666 >> 1;
    pbVar5 = param_1;
    while (bVar4 = *pbVar5, pbVar5 = pbVar5 + 10, bVar4 != param_2) {
      if (uVar2 == 0) {
        if ((int)uVar7 < 0xc) {
          iVar3 = *(int *)(param_1 + 0x94);
          if (0 < iVar3) goto LAB_420318d2;
          bVar4 = param_1[0x98];
          goto LAB_420318e4;
        }
        break;
      }
      uVar2 = uVar2 - 1;
    }
  }
LAB_42031871:
  param_1[0x9b] = 1;
  return;
}
