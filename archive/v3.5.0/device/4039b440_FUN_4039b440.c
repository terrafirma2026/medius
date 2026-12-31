/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b440 FUN_4039b440 */

void FUN_4039b440(undefined1 *param_1,byte param_2,undefined1 param_3,uint param_4,
                 undefined1 param_5,undefined4 param_6,void *param_7,ushort param_8)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  memw();
  uVar10 = (uint)DAT_3fcc520c;
  param_4 = param_4 & 0xffff;
  memw();
  uVar6 = (uint)DAT_3fcc51ca;
  *param_1 = 0;
  if (((param_2 < 0xc) && ((uVar6 & 1 << (param_2 & 0x1f)) != 0)) &&
     ((byte)(&DAT_3fcc5312)[uVar10 * 0x104] != 0)) {
    uVar6 = 1;
    uVar9 = 0xffffffff;
    puVar8 = (ushort *)(&DAT_3fcc5210 + uVar10 * 0x104);
    iVar11 = -1;
    do {
      if (*(char *)((int)puVar8 + 3) == '\0') {
        bVar1 = (byte)puVar8[1];
        if (param_2 == bVar1) {
          if (param_4 == *puVar8) {
            iVar7 = 4;
          }
          else {
            if (*puVar8 != 0xffff) goto LAB_4039b514;
            iVar7 = 2;
          }
          goto LAB_4039b50d;
        }
        iVar7 = 0;
joined_r0x4039b4e8:
        if (bVar1 == 0xff) {
LAB_4039b50d:
          if (iVar11 < iVar7) {
            uVar9 = uVar6 - 1;
            iVar11 = iVar7;
          }
        }
      }
      else if (*(char *)((int)puVar8 + 3) == '\x01') {
        bVar1 = (byte)puVar8[1];
        if (param_2 != bVar1) {
          iVar7 = 1;
          goto joined_r0x4039b4e8;
        }
        if (param_4 == *puVar8) {
          iVar7 = 5;
        }
        else {
          iVar7 = 3;
          if (*puVar8 != 0xffff) goto LAB_4039b514;
        }
        goto LAB_4039b50d;
      }
LAB_4039b514:
      bVar2 = uVar6 != 0x20;
      bVar3 = (uVar6 & 0xff) < (uint)(byte)(&DAT_3fcc5312)[uVar10 * 0x104];
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 3;
    } while (bVar2 && bVar3);
    if (uVar9 != 0xffffffff) {
      uVar4 = (ushort)(byte)(&DAT_3fcc5214)[uVar9 * 6 + uVar10 * 0x104];
      iVar11 = FUN_4039b3b4(param_2);
      if (iVar11 != 0) {
        *(int *)(param_1 + 4) = 1 << 0x20 - (0x20 - (uVar9 & 0x1f));
        param_1[10] = (char)param_6;
        param_1[0xd] = (char)((uint)param_6 >> 0x18);
        param_1[0x11] = (char)(param_4 >> 8);
        param_1[0x14] = (char)param_8;
        uVar5 = param_8;
        if (uVar4 != 0) {
          uVar5 = (uVar4 < param_8) * uVar4 + (uVar4 >= param_8) * param_8;
        }
        param_1[0x15] = (char)(param_8 >> 8);
        uVar4 = (uVar5 < 0x40) * uVar5 + (ushort)(uVar5 >= 0x40) * 0x40;
        param_1[0x12] = 1;
        param_1[0xb] = (char)((uint)param_6 >> 8);
        param_1[0xc] = (char)((uint)param_6 >> 0x10);
        param_1[0xe] = param_3;
        param_1[0xf] = param_2;
        param_1[0x10] = (char)param_4;
        param_1[0x13] = param_5;
        if ((uVar5 != 0 || bVar2 && bVar3) && (param_7 != (void *)0x0 || bVar2 && bVar3)) {
          memcpy(param_1 + 0x16,param_7,(uint)uVar4);
        }
        *(ushort *)(param_1 + 8) = uVar4 + 0xc;
        *param_1 = 1;
      }
    }
  }
  return;
}
