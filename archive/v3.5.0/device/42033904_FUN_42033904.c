/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033904 FUN_42033904 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42033904(int param_1,int *param_2,undefined4 param_3,uint param_4,uint param_5,uint param_6
                 )

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_2c;

  if (1 < *param_2) {
    return;
  }
  memw();
  puVar4 = (undefined2 *)(*param_2 * 0x88 + param_1);
  uVar9 = DAT_3fcc51ca & 1;
  if ((DAT_3fcc51ca & 1) != 0) {
    memw();
    uVar14 = (uint)(byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104];
    if (uVar14 == 0) {
      uVar11 = 0xffffffff;
      uVar9 = 0;
      goto LAB_420339a1;
    }
    puVar13 = &DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104;
    uVar11 = 1;
    do {
      bVar2 = (uVar11 & 0xff) < uVar14;
      bVar1 = uVar11 != 0x20;
      if (0xfd < (byte)(puVar13[2] - 1)) {
        uVar11 = uVar11 - 1;
        uVar9 = 1 << 0x20 - (0x20 - (uVar11 & 0x1f));
        goto LAB_420339a1;
      }
      uVar9 = (uint)(bVar2 && bVar1);
      uVar11 = uVar11 + 1;
      puVar13 = puVar13 + 6;
    } while (bVar2 && bVar1);
  }
  uVar11 = 0xffffffff;
LAB_420339a1:
  puVar4[6] = 0;
  *(undefined1 *)((int)puVar4 + 0xf) = 0;
  *(undefined4 *)(puVar4 + 4) = param_3;
  *(char *)(puVar4 + 7) = (char)param_5;
  if ((param_6 & 0xff) == 0) {
    uStack_2c = 8;
  }
  else {
    uVar14 = 0;
    uStack_2c = 8;
    do {
      memw();
      memw();
      if (((DAT_3fcc51ca & 1) != 0) &&
         (uVar15 = (uint)(byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104], uVar15 != 0)) {
        uVar5 = 0xffffffff;
        puVar10 = (ushort *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
        uVar7 = 1;
        iVar6 = -1;
        do {
          if (*(byte *)((int)puVar10 + 3) == 0) {
            if ((char)puVar10[1] == '\0') {
              if ((uVar14 & 0xffff) == (uint)*puVar10) {
                iVar12 = 4;
              }
              else {
                iVar12 = 2;
                if (*puVar10 != 0xffff) goto LAB_42033a74;
              }
            }
            else {
              if ((char)puVar10[1] != -1) goto LAB_42033a74;
              iVar12 = 0;
            }
LAB_42033a6c:
            if (iVar6 < iVar12) {
              uVar5 = uVar7 - 1;
              iVar6 = iVar12;
            }
          }
          else if (param_5 == *(byte *)((int)puVar10 + 3)) {
            if ((char)puVar10[1] == '\0') {
              if ((uVar14 & 0xffff) == (uint)*puVar10) {
                iVar12 = 5;
              }
              else {
                if (*puVar10 != 0xffff) goto LAB_42033a74;
                iVar12 = 3;
              }
            }
            else {
              if ((char)puVar10[1] != -1) goto LAB_42033a74;
              iVar12 = 1;
            }
            goto LAB_42033a6c;
          }
LAB_42033a74:
          bVar1 = uVar7 != 0x20;
          bVar2 = (uVar7 & 0xff) < uVar15;
          bVar3 = bVar1 && bVar2;
          uVar7 = uVar7 + 1;
          puVar10 = puVar10 + 3;
        } while (bVar1 && bVar2);
        if (uVar5 != 0xffffffff) {
          uVar9 = uVar9 | 1 << 0x20 - (0x20 - (uVar5 & 0x1f));
          if ((int)uVar11 < 0) {
            uVar11 = uVar5;
          }
          if (((param_4 & 1 << ((byte)uVar14 & 0x1f)) != 0) && (*(byte *)((int)puVar4 + 0xf) < 0x28)
             ) {
            *(bool *)((int)puVar4 + uStack_2c + 8) = bVar3;
            pbVar8 = (byte *)((int)puVar4 + uStack_2c + 9);
            *pbVar8 = (byte)uVar14;
            pbVar8[1] = bVar3;
            *(char *)((int)puVar4 + 0xf) = *(char *)((int)puVar4 + 0xf) + '\x01';
            uStack_2c = uStack_2c + 3 & 0xffff;
          }
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != (param_6 & 0xff));
  }
  if (-1 < (int)uVar11) {
    *puVar4 = 0xf00;
    iVar6 = *param_2;
    *(uint *)(puVar4 + 2) = uVar9;
    puVar4[1] = (short)uStack_2c;
    *param_2 = iVar6 + 1;
  }
  return;
}
