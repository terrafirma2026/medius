/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393048 FUN_40393048 */

ushort FUN_40393048(int param_1,char *param_2,void *param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char cStack_126;
  char cStack_125;
  undefined1 auStack_124 [64];
  undefined1 auStack_e4 [64];
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [64];
  int iStack_24;

  param_4 = param_4 & 0xffff;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar10 = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
  if ((*(char *)(param_1 + 0x9b) == '\0') ||
     ((*(char *)(param_1 + 4) != '\0' && (*param_2 != *(char *)(param_1 + 4))))) {
    if ((*(char *)(param_1 + 0xda) == '\0') ||
       (((*(char *)(param_1 + 0xdb) != '\0' && (*param_2 != *(char *)(param_1 + 0xdb))) ||
        ((*(char *)(param_1 + 0xe1) == '\0' &&
         ((*(char *)(param_1 + 0xe5) != '\b' || ((*(ushort *)(param_1 + 0xe2) & 7) != 0)))))))) {
      if ((*(char *)(param_1 + 0x11e) == '\0') ||
         ((((*(char *)(param_1 + 0x11f) != '\0' && (*param_2 != *(char *)(param_1 + 0x11f))) ||
           (*(char *)(param_1 + 0x124) != '\x10')) ||
          (uVar1 = *(ushort *)(param_1 + 0x122), (uVar1 & 7) != 0)))) {
        iVar4 = memcmp(param_2,param_3,uVar10);
        uVar2 = (ushort)(iVar4 != 0);
      }
      else {
        uVar3 = FUN_4202d5b8(param_1 + 0x11e,param_2,uVar10,auStack_124,0x20);
        uVar10 = FUN_4202d5b8(param_1 + 0x11e,param_3,uVar10,auStack_e4,0x20);
        uVar2 = 1;
        if (uVar3 == uVar10) {
          iVar4 = memcmp(auStack_124,auStack_e4,
                         ((uVar3 < 0x20) * uVar3 + (uint)(uVar3 >= 0x20) * 0x20 & 0xff) * 2);
          uVar2 = 1;
          if (iVar4 == 0) {
            uVar2 = uVar1 & 7;
          }
        }
      }
    }
    else {
      param_1 = param_1 + 0xda;
      iVar4 = FUN_4202cf0c(param_1,param_2);
      if ((iVar4 == 0) && (iVar4 = FUN_4202cf0c(param_1,param_3), iVar4 == 0)) {
        uVar3 = FUN_4202cd90(param_1,param_2,uVar10,&cStack_126,auStack_a4,0x40);
        uVar10 = FUN_4202cd90(param_1,param_3,uVar10,&cStack_125,auStack_64,0x40);
        if ((cStack_126 == cStack_125) && (uVar3 == uVar10)) {
          iVar4 = memcmp(auStack_a4,auStack_64,
                         (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40 & 0xff);
          uVar2 = (ushort)(iVar4 != 0);
          goto LAB_40393290;
        }
      }
LAB_4039328e:
      uVar2 = 1;
    }
  }
  else {
    puVar5 = (ushort *)(param_1 + 8);
    bVar6 = 0;
    if (*(byte *)(param_1 + 5) != 0) {
      do {
        uVar3 = (uint)(byte)puVar5[1];
        if (uVar3 != 0) {
          uVar9 = 0;
          uVar8 = 0;
          uVar7 = uVar3;
          do {
            uVar7 = uVar7 - 1;
            uVar11 = *puVar5 + uVar9 >> 3 & 0x1fff;
            if (uVar10 <= uVar11) break;
            if (((byte)param_2[uVar11] >> (*puVar5 + uVar9 & 7) & 1) != 0) {
              uVar8 = uVar8 | 1 << 0x20 - (0x20 - (uVar9 & 0x1f));
            }
            uVar9 = uVar9 + 1;
          } while (uVar7 != 0);
          if (((uVar3 < 0x20) && ((uVar8 & 1 << ((byte)puVar5[1] - 1 & 0x1f)) != 0)) || (uVar8 != 0)
             ) goto LAB_4039328e;
        }
        bVar6 = bVar6 + 1;
        puVar5 = puVar5 + 6;
      } while ((bVar6 < *(byte *)(param_1 + 5)) && (bVar6 != 0xc));
    }
    uVar3 = (uint)*(ushort *)(param_1 + 200);
    if (*(byte *)(param_1 + 0xca) != 0) {
      uVar7 = *(byte *)(param_1 + 0xca) + uVar3;
      do {
        uVar8 = uVar3 >> 3;
        if ((uVar8 < uVar10) &&
           (((uint)(byte)(*(byte *)((int)param_3 + uVar8) ^ param_2[uVar8]) & 1 << ((byte)uVar3 & 7)
            ) != 0)) goto LAB_4039328e;
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 != (uVar7 & 0xffff));
    }
    uVar2 = 0;
  }
LAB_40393290:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
