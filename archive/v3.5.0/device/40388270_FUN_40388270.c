/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388270 FUN_40388270 */

void FUN_40388270(uint param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar3 = param_1 & 0xff;
  uVar4 = param_2 & 0x70;
  if ((param_2 & 0x70) != 0) {
    return;
  }
  uVar9 = 0;
  FUN_4038ebac();
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
  param_2 = param_2 & 0x7f;
  iVar1 = uVar3 * 0x11;
  uVar7 = (uint)(byte)(&DAT_3fcd7c10)[iVar1];
  (&DAT_3fcc1090)[param_2 * 0x1c + uVar3 * 0x3e4] = 1;
  if (uVar7 == 0) {
    uVar4 = (uint)(byte)(&DAT_3fcd7bfc)[iVar1];
    bVar2 = false;
    if (uVar4 != 0) goto LAB_40388340;
  }
  else {
    uVar8 = uVar7;
    do {
      uVar8 = uVar8 - 1;
      if ((byte)(&DAT_3fcd7c00)[uVar4 + iVar1] == param_2) {
        (&DAT_3fcd7c10)[uVar3 * 0x11] = (char)(uVar7 - 1);
        uVar9 = uVar9 & 0xffffcfff;
        memmove(&DAT_3fcd7c00 + uVar4 + iVar1,&DAT_3fcd7c01 + uVar4 + iVar1,
                (uVar7 - 1 & 0xff) - uVar4);
        bVar2 = true;
        uVar4 = (uint)(byte)(&DAT_3fcd7bfc)[uVar3 * 0x11];
        if (uVar4 != 0) goto LAB_40388340;
        goto LAB_4038839f;
      }
      uVar4 = uVar4 + 1;
    } while (uVar8 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
    uVar4 = (uint)(byte)(&DAT_3fcd7bfc)[uVar3 * 0x11];
    if (uVar4 != 0) {
      bVar2 = false;
LAB_40388340:
      iVar1 = (param_1 & 0xff) * 0x11;
      iVar6 = 0;
      uVar7 = uVar4;
      do {
        uVar7 = uVar7 - 1;
        if ((byte)(&DAT_3fcd7bec)[iVar1 + iVar6] == param_2) {
          (&DAT_3fcd7bfc)[uVar3 * 0x11] = (char)(uVar4 - 1);
          memmove(&DAT_3fcd7bec + iVar1 + iVar6,&DAT_3fcd7bed + iVar6 + iVar1,
                  (uVar4 - 1 & 0xff) - iVar6);
          goto LAB_4038839f;
        }
        iVar6 = iVar6 + 1;
      } while (uVar7 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
      if (bVar2) goto LAB_4038839f;
    }
  }
  puVar5 = (uint *)((&DAT_3fcd7bd0)[uVar3 * 2] + 0x900 + param_2 * 0x20);
  memw();
  if ((int)*puVar5 < 0) {
    memw();
    memw();
    *puVar5 = *puVar5 | 0x8000000;
    memw();
    memw();
    *puVar5 = *puVar5 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
LAB_4038839f:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2204);
  return;
}
