/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420319dc FUN_420319dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_420319dc(uint param_1,uint param_2,uint param_3,uint param_4,void *param_5,ushort param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;

  uVar6 = (uint)param_6;
  if (4 < param_1) {
    return 0xffffffff;
  }
  uVar4 = (uint)DAT_3fcc6886;
  if (uVar4 == 0) {
    if (uVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = (uint)DAT_3fcc6884;
    uVar4 = 0;
    if (uVar7 + uVar6 < 0x401) {
LAB_42031bcc:
      (&DAT_3fcc63ec)[uVar4 * 5] = (short)uVar7;
      (&DAT_3fcc63e4)[uVar4 * 5] = (ushort)param_1 | (ushort)(param_2 << 8);
      (&DAT_3fcc63e6)[uVar4 * 10] = (char)param_3;
      (&DAT_3fcc63e8)[uVar4 * 5] = (short)param_4;
      (&DAT_3fcc63ea)[uVar4 * 5] = param_6;
      memcpy(&DAT_3fcc6484 + uVar7,param_5,uVar6);
      uVar6 = DAT_3fcc6886 + 1 & 0xff;
      DAT_3fcc6884 = param_6 + DAT_3fcc6884;
      _DAT_3fcc6886 = (ushort)uVar6 | ((_DAT_3fcc6886 >> 8) + 1) * 0x100;
      DAT_3fcc6888 = 0;
      return uVar6 - 1;
    }
  }
  else {
    uVar5 = 1;
    pbVar9 = (byte *)&DAT_3fcc63e4;
    do {
      uVar7 = uVar5 & 0xff;
      bVar2 = uVar5 != 0x10;
      if ((((*pbVar9 == param_1) && (pbVar9[1] == param_2)) && (pbVar9[2] == param_3)) &&
         (*(ushort *)(pbVar9 + 4) == param_4)) {
        uVar8 = uVar5 - 1;
        if (uVar6 == 0) {
          if (((uVar8 & 0xff) < uVar4) && (uVar4 < 0x11)) {
            if ((int)uVar5 < (int)uVar4) {
              uVar6 = (uVar8 & 0xff) + 1 & 0xff;
              uVar7 = uVar8;
              do {
                uVar11 = uVar6;
                memcpy(&DAT_3fcc63e4 + uVar7 * 5,&DAT_3fcc63e4 + uVar5 * 5,10);
                uVar5 = uVar11 + 1;
                uVar6 = uVar5;
                uVar7 = uVar11;
              } while ((int)uVar5 < (int)uVar4);
            }
            _DAT_3fcc6886 = CONCAT11(DAT_3fcc6887,(char)(uVar4 - 1));
            memset(&DAT_3fcc63e4 + (uVar4 - 1 & 0xff) * 5,0,10);
            FUN_42031384();
          }
          _DAT_3fcc6886 = CONCAT11(DAT_3fcc6887 + '\x01',DAT_3fcc6886);
          DAT_3fcc6888 = 0;
          return uVar8;
        }
        uVar1 = (&DAT_3fcc63ea)[uVar8 * 5];
        iVar10 = uVar8 * 4;
        if (((uVar6 == uVar1) && ((ushort)(&DAT_3fcc63ec)[uVar8 * 5] + uVar6 < 0x401)) &&
           (iVar3 = memcmp(&DAT_3fcc6484 + (ushort)(&DAT_3fcc63ec)[uVar8 * 5],param_5,uVar6),
           iVar3 == 0)) {
          return uVar8;
        }
        uVar7 = (uint)DAT_3fcc6884;
        uVar11 = uVar7 + uVar6;
        if (0x400 < uVar11 - uVar1) {
          DAT_3fcc6888 = 1;
          return 0xfffffffe;
        }
        if (((uVar8 & 0xff) < uVar4) && (uVar4 < 0x11)) {
          if ((int)uVar5 < (int)uVar4) {
            uVar7 = (uVar8 & 0xff) + 1 & 0xff;
            while( true ) {
              uVar11 = uVar7;
              memcpy(&DAT_3fcc63e4 + iVar10 + uVar8,&DAT_3fcc63e4 + uVar5 * 5,10);
              uVar5 = uVar11 + 1;
              if ((int)uVar4 <= (int)uVar5) break;
              iVar10 = uVar11 << 2;
              uVar7 = uVar5;
              uVar8 = uVar11;
            }
          }
          _DAT_3fcc6886 = CONCAT11(DAT_3fcc6887,(char)(uVar4 - 1));
          memset(&DAT_3fcc63e4 + (uVar4 - 1 & 0xff) * 5,0,10);
          FUN_42031384();
          uVar7 = (uint)DAT_3fcc6884;
          uVar11 = uVar6 + uVar7;
        }
        goto LAB_42031bb8;
      }
      uVar5 = uVar5 + 1;
      pbVar9 = pbVar9 + 10;
    } while (bVar2 && uVar7 < uVar4);
    if (uVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = (uint)DAT_3fcc6884;
    uVar11 = uVar7 + uVar6;
LAB_42031bb8:
    if (uVar11 < 0x401) {
      uVar4 = (uint)DAT_3fcc6886;
      if (uVar4 < 0x10) goto LAB_42031bcc;
    }
  }
  DAT_3fcc6888 = 1;
  return 0xfffffffe;
}
