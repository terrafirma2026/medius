/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039aee0 FUN_4039aee0 */

void FUN_4039aee0(uint param_1,uint param_2,void *param_3,char param_4,undefined1 param_5,
                 void *param_6,uint param_7,void *param_8,undefined1 *param_9)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  memw();
  uVar9 = (uint)DAT_3fcc520c;
  memw();
  if ((((uint)DAT_3fcc51ca & 1 << ((byte)param_1 & 0x1f)) != 0) &&
     ((byte)(&DAT_3fcc5312)[uVar9 * 0x104] != 0)) {
    uVar3 = 0xffffffff;
    puVar6 = (ushort *)(&DAT_3fcc5210 + uVar9 * 0x104);
    uVar5 = 1;
    iVar11 = -1;
    do {
      if (*(char *)((int)puVar6 + 3) == '\0') {
        uVar10 = (uint)(byte)puVar6[1];
        if (param_1 == uVar10) {
          if (param_2 == *puVar6) {
            iVar7 = 4;
          }
          else {
            if (*puVar6 != 0xffff) goto LAB_4039af91;
            iVar7 = 2;
          }
          goto LAB_4039af89;
        }
        iVar7 = 0;
joined_r0x4039af68:
        if (uVar10 == 0xff) {
LAB_4039af89:
          if (iVar11 < iVar7) {
            uVar3 = uVar5 - 1;
            iVar11 = iVar7;
          }
        }
      }
      else if ((char)(param_4 + '\x01') == *(char *)((int)puVar6 + 3)) {
        uVar10 = (uint)(byte)puVar6[1];
        if (param_1 != uVar10) {
          iVar7 = 1;
          goto joined_r0x4039af68;
        }
        if (param_2 == *puVar6) {
          iVar7 = 5;
        }
        else {
          iVar7 = 3;
          if (*puVar6 != 0xffff) goto LAB_4039af91;
        }
        goto LAB_4039af89;
      }
LAB_4039af91:
      uVar10 = uVar5 & 0xff;
      bVar1 = uVar5 != 0x20;
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 3;
    } while (bVar1 && uVar10 < (byte)(&DAT_3fcc5312)[uVar9 * 0x104]);
    if (uVar3 != 0xffffffff) {
      uVar9 = (uint)(byte)(&DAT_3fcc5214)[uVar3 * 6 + uVar9 * 0x104];
      memcpy(param_8,param_3,8);
      if (param_6 == (void *)0x0) {
        uVar2 = FUN_4037709c();
        uVar8 = 8;
        uVar4 = 0;
        uVar5 = 8;
      }
      else {
        if (param_7 < 0xad) {
          if (param_7 != 0) {
            memcpy((void *)((int)param_8 + 8),param_6,param_7);
          }
        }
        else {
          memcpy((void *)((int)param_8 + 8),param_6,0xac);
        }
        uVar2 = FUN_4037709c();
        param_7 = param_7 + 8;
        uVar10 = (param_7 < 0xffff) * param_7 + (uint)(param_7 >= 0xffff) * 0xffff;
        uVar5 = uVar10 & 0xffff;
        uVar8 = (undefined1)uVar10;
        uVar4 = (undefined1)(uVar10 >> 8);
      }
      *param_9 = (char)uVar2;
      param_9[4] = 1;
      param_9[7] = 0;
      param_9[8] = param_4 + '\x01';
      if (uVar9 != 0) {
        uVar5 = (uVar9 < uVar5) * uVar9 + (uVar9 >= uVar5) * uVar5 & 0xffff;
      }
      param_9[1] = (char)((uint)uVar2 >> 8);
      param_9[2] = (char)((uint)uVar2 >> 0x10);
      param_9[3] = (char)((uint)uVar2 >> 0x18);
      param_9[5] = (byte)param_1;
      param_9[6] = (char)param_2;
      param_9[9] = param_5;
      param_9[10] = uVar8;
      param_9[0xb] = uVar4;
      uVar9 = (uVar5 < 0xb4) * uVar5 + (uint)(uVar5 >= 0xb4) * 0xb4 & 0xffff;
      if (uVar5 != 0) {
        memcpy(param_9 + 0xc,param_8,uVar9);
      }
      iVar11 = FUN_4039b0c0(param_1,1 << 0x20 - (0x20 - (uVar3 & 0x1f)),0x16,param_9,
                            uVar9 + 0xc & 0xffff);
      if (iVar11 != 0) {
        FUN_4039b5fc();
      }
    }
  }
  return;
}
