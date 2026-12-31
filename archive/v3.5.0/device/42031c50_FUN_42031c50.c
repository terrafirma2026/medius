/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031c50 FUN_42031c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_42031c50(uint param_1,uint param_2,uint param_3,int param_4,uint param_5,ushort param_6,
                 byte param_7,void *param_8,void *param_9,void *param_10,ushort param_11)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  cVar3 = DAT_3fcc7793;
  uVar9 = (uint)param_11;
  uVar10 = (uint)param_6;
  uVar12 = (uint)param_7;
  if ((param_4 != 0) || (param_1 != 0xff)) {
    if ((5 < (param_1 - 4 & 0xff)) && (param_1 != 0xff)) {
      return;
    }
LAB_42031cbe:
    if (2 < param_3) {
      return;
    }
    if (0x10 < uVar12) {
      return;
    }
    uVar5 = (uint)DAT_3fcc7792;
    if (uVar5 != 0) {
      uVar7 = 1;
      puVar6 = &DAT_3fcc6990;
      do {
        if (((((byte)puVar6[1] == param_1) && (*puVar6 == param_2)) &&
            (*(byte *)((int)puVar6 + 3) == param_3)) && ((byte)puVar6[2] == uVar12)) {
          if (uVar12 != 0) {
            iVar4 = memcmp((void *)((int)puVar6 + 5),param_8,uVar12);
            if ((iVar4 != 0) ||
               (iVar4 = memcmp((void *)((int)puVar6 + 0x15),param_9,uVar12), iVar4 != 0))
            goto LAB_42031d44;
          }
          uVar11 = uVar7 - 1;
          if (param_4 == 0) {
            if ((uVar5 < 0x21) && ((uVar11 & 0xff) < uVar5)) {
              if ((int)uVar7 < (int)uVar5) {
                uVar9 = (uVar11 & 0xff) + 1 & 0xff;
                do {
                  uVar10 = uVar9;
                  iVar4 = uVar7 * 0x18;
                  uVar7 = uVar10 + 1;
                  memcpy(&DAT_3fcc6990 + uVar11 * 0x18,&DAT_3fcc6990 + iVar4,0x30);
                  uVar9 = uVar7;
                  uVar11 = uVar10;
                } while ((int)uVar7 < (int)uVar5);
              }
              _DAT_3fcc7792 = CONCAT11(DAT_3fcc7793,(char)(uVar5 - 1));
              memset(&DAT_3fcc6990 + (uVar5 - 1 & 0xff) * 0x18,0,0x30);
              FUN_42031428();
            }
            _DAT_3fcc7792 = CONCAT11(DAT_3fcc7793 + '\x01',DAT_3fcc7792);
            DAT_3fcc7794 = 0;
            return;
          }
          goto LAB_42031de1;
        }
LAB_42031d44:
        uVar11 = uVar7 & 0xff;
        bVar2 = uVar7 != 0x20;
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 0x18;
      } while ((bVar2 || 0x10 < uVar12) && uVar11 < uVar5);
    }
    if (param_4 == 0) {
      return;
    }
    uVar11 = 0xffffffff;
LAB_42031de1:
    if (param_5 < 4) {
      if (param_5 == 1) {
        if (param_1 == 8) {
          return;
        }
        if (param_1 == 0xff) {
          return;
        }
      }
      else {
        if (param_5 == 2) {
          uVar7 = uVar10 + uVar9;
          uVar8 = 0x808;
          if (param_1 != 8) {
            uVar8 = 0x40;
          }
          goto LAB_42031e5f;
        }
        if (param_5 == 3) {
          uVar7 = 0x808;
          if (param_1 != 8) {
            uVar7 = 0x40;
          }
          if (uVar7 < uVar9) {
            return;
          }
        }
      }
    }
    else {
      if (4 < (param_5 - 4 & 0xff)) {
        return;
      }
      if (param_1 != 8) {
        return;
      }
      if (param_5 == 7) {
        uVar8 = 0x808;
        uVar7 = uVar9 + uVar10;
      }
      else {
        if ((param_5 - 4 & 0xfb) != 0) goto LAB_42031e65;
        uVar8 = 0x808;
        uVar7 = uVar9;
      }
LAB_42031e5f:
      if (uVar8 < uVar7) {
        return;
      }
    }
LAB_42031e65:
    if (uVar11 == 0xffffffff) {
      uVar10 = DAT_3fcc7790 + uVar9;
LAB_42031f86:
      if (uVar10 < 0x801) {
        uVar10 = (uint)DAT_3fcc7792;
        if (uVar10 < 0x20) {
          iVar4 = uVar10 * 0x30;
          memset(&DAT_3fcc6990 + uVar10 * 0x18,0,0x30);
          (&DAT_3fcc6990)[uVar10 * 0x18] = (short)param_2;
          *(ushort *)(&DAT_3fcc6992 + iVar4) = (ushort)param_1 | (ushort)(param_3 << 8);
          (&DAT_3fcc69b5)[iVar4] = (char)param_5;
          (&DAT_3fcc6994)[iVar4] = param_7;
          (&DAT_3fcc69b6)[uVar10 * 0x18] = param_6;
          if (uVar12 != 0) {
            memcpy(&DAT_3fcc6995 + iVar4,param_8,uVar12);
            memcpy(&DAT_3fcc69a5 + iVar4,param_9,uVar12);
          }
          uVar12 = (uint)DAT_3fcc7790;
          *(uint *)(&DAT_3fcc69b8 + uVar10 * 0x18) = CONCAT22(DAT_3fcc7790,param_11);
          if (uVar9 != 0) {
            memcpy(&DAT_3fcc6f90 + uVar12,param_10,uVar9);
            DAT_3fcc7790 = param_11 + DAT_3fcc7790;
          }
          cVar3 = (char)_DAT_3fcc7792;
          DAT_3fcc7793 = (char)((ushort)(((_DAT_3fcc7792 >> 8) + 1) * 0x100) >> 8);
          _DAT_3fcc7792 = CONCAT11(DAT_3fcc7793,cVar3 + '\x01');
          goto LAB_4203205d;
        }
      }
    }
    else {
      uVar1 = (&DAT_3fcc69b8)[uVar11 * 0x18];
      if ((((byte)(&DAT_3fcc69b5)[uVar11 * 0x30] == param_5) &&
          ((ushort)(&DAT_3fcc69b6)[uVar11 * 0x18] == uVar10)) && (uVar9 == uVar1)) {
        if (uVar9 == 0) {
          return;
        }
        if (((ushort)(&DAT_3fcc69ba)[uVar11 * 0x18] + uVar9 < 0x801) &&
           (iVar4 = memcmp(&DAT_3fcc6f90 + (ushort)(&DAT_3fcc69ba)[uVar11 * 0x18],param_10,uVar9),
           iVar4 == 0)) {
          return;
        }
      }
      uVar10 = DAT_3fcc7790 + uVar9;
      if (uVar10 - uVar1 < 0x801) {
        if (((uVar11 & 0xff) < uVar5) && (uVar5 < 0x21)) {
          uVar10 = uVar11 + 1;
          if ((int)uVar10 < (int)uVar5) {
            uVar7 = (uVar11 & 0xff) + 1 & 0xff;
            while( true ) {
              uVar8 = uVar7;
              memcpy(&DAT_3fcc6990 + uVar11 * 0x18,&DAT_3fcc6990 + uVar10 * 0x18,0x30);
              uVar10 = uVar8 + 1;
              if ((int)uVar5 <= (int)uVar10) break;
              uVar7 = uVar10;
              uVar11 = uVar8;
            }
          }
          _DAT_3fcc7792 = CONCAT11(DAT_3fcc7793,(char)(uVar5 - 1));
          memset(&DAT_3fcc6990 + (uVar5 - 1 & 0xff) * 0x18,0,0x30);
          FUN_42031428();
          uVar10 = DAT_3fcc7790 + uVar9;
        }
        goto LAB_42031f86;
      }
    }
    DAT_3fcc7794 = 1;
  }
  else {
    if (param_2 != 0xffff) goto LAB_42031cbe;
    if (DAT_3fcc7792 != 0) {
      memset(&DAT_3fcc6990,0,0xe08);
      _DAT_3fcc7792 = CONCAT11(cVar3 + '\x01',DAT_3fcc7792);
    }
LAB_4203205d:
    DAT_3fcc7794 = 0;
  }
  return;
}
