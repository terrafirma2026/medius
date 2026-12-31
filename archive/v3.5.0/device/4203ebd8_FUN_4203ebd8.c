/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ebd8 FUN_4203ebd8 */

undefined4 FUN_4203ebd8(char param_1)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  undefined2 *puVar9;
  char cVar10;
  byte bVar11;

  if (DAT_3fcc9749 == param_1) {
    return 0;
  }
  DAT_3fcc9749 = param_1;
  FUN_4200cb90("imperf",param_1);
  bVar2 = false;
  if (param_1 == '\0') {
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    bVar8 = DAT_3fcc7792;
    memset(&DAT_3fcc6990,0,0xe08);
    uVar5 = (uint)DAT_3fcc5714;
    if (uVar5 != 0) {
      uVar6 = 0;
      bVar11 = 0;
LAB_4203ec3c:
      bVar7 = (&DAT_3fcc559b)[uVar6 * 0x30] & 2;
      if (((&DAT_3fcc559b)[uVar6 * 0x30] & 2) == 0) {
        uVar6 = uVar6 + 1 & 0xff;
        uVar5 = (uint)DAT_3fcc5714;
        if (uVar6 != 8) {
          bVar7 = 1;
        }
        goto LAB_4203ed20;
      }
      if (uVar5 < 9) {
        uVar3 = uVar6 + 1;
        if (uVar3 < uVar5) {
          puVar9 = &DAT_3fcc5594 + uVar6 * 0x18;
          do {
            memcpy(puVar9,puVar9 + 0x18,0x30);
            uVar3 = uVar3 + 1;
            puVar9 = puVar9 + 0x18;
          } while ((int)uVar3 < (int)uVar5);
        }
        DAT_3fcc5714 = (byte)(uVar5 - 1);
        memset(&DAT_3fcc5594 + (uVar5 - 1 & 0xff) * 0x18,0,0x30);
        uVar5 = (uint)DAT_3fcc5714;
        DAT_3fcc5715 = '\0';
        DAT_3fcc5716 = 0;
        if (uVar5 == 0) {
          bVar11 = bVar11 + 1;
LAB_4203ed2a:
          bVar8 = bVar8 | bVar11;
          goto LAB_4203ed2d;
        }
        DAT_3fcc5716 = 0;
        cVar10 = '\0';
        uVar3 = 0;
        bVar2 = false;
        puVar9 = &DAT_3fcc5594;
        do {
          uVar3 = uVar3 + 1 & 0xff;
          if ((*(byte *)((int)puVar9 + 7) & 4) != 0) {
            bVar2 = true;
            cVar10 = cVar10 + '\x01';
          }
          pbVar1 = (byte *)(puVar9 + 2);
          puVar9 = puVar9 + 0x18;
          DAT_3fcc5716 = DAT_3fcc5716 + (ushort)*pbVar1;
        } while ((uVar3 < uVar5) && (uVar3 != 8));
        if (bVar2) {
          DAT_3fcc5715 = cVar10;
        }
      }
      else {
        uVar5 = (uint)DAT_3fcc5714;
      }
      bVar11 = bVar11 + 1;
      bVar7 = 1;
LAB_4203ed20:
      if ((uVar5 <= uVar6) || (bVar7 == 0)) goto LAB_4203ed2a;
      goto LAB_4203ec3c;
    }
LAB_4203ed2d:
    DAT_3fcc59da = DAT_3fcc57b0 + DAT_3fcc59da;
    bVar2 = DAT_3fcc57b0 != 0;
    DAT_3fcc57ac = DAT_3fcc57a8;
    DAT_3fcc57b0 = 0;
    bVar2 = bVar2 || bVar8 != 0;
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0,0);
      goto LAB_4203ed68;
    }
LAB_4203ee10:
    iVar4 = FUN_420312b4();
    if (iVar4 == 0) goto LAB_4203ed9b;
LAB_4203ed7d:
    memw();
    DAT_3fcc5f38 = 1;
  }
  else {
LAB_4203ed68:
    if (DAT_3fcc9744 == 0) goto LAB_4203ee10;
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    iVar4 = FUN_420312b4();
    if (iVar4 != 0) goto LAB_4203ed7d;
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
LAB_4203ed9b:
  iVar4 = FUN_4202f840();
  if (iVar4 != 0) {
    return 1;
  }
  memw();
  if (DAT_3fcc5178 != '\0') {
    uVar5 = FUN_42030890();
    memw();
    if (uVar5 != DAT_3fcc5a61) {
      return 1;
    }
  }
  if (bVar2) {
    if (DAT_3fcc9744 == 0) {
      DAT_3fcc77a0 = DAT_3fcc77a0 + 1;
    }
    else {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      DAT_3fcc77a0 = DAT_3fcc77a0 + 1;
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
    }
  }
  return 0;
}
