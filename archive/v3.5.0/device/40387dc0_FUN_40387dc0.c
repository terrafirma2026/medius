/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387dc0 FUN_40387dc0 */

void FUN_40387dc0(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_24;

  uVar7 = 0;
  iVar3 = param_1 * 0x11;
  uVar5 = (uint)(byte)(&DAT_3fcd7c10)[iVar3];
  if (uVar5 == 0) {
    bVar1 = (&DAT_3fcd7bfc)[iVar3];
  }
  else {
    iVar4 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd7c00)[iVar4 + iVar3] == param_2) {
        (&DAT_3fcd7c10)[param_1 * 0x11] = (char)(uVar5 - 1);
        uVar7 = 0;
        memmove(&DAT_3fcd7c00 + iVar4 + iVar3,&DAT_3fcd7c01 + iVar4 + iVar3,
                (uVar5 - 1 & 0xff) - iVar4);
        bVar2 = true;
        uVar5 = (uint)(byte)(&DAT_3fcd7bfc)[param_1 * 0x11];
        if (uVar5 == 0) goto LAB_40387e84;
        goto LAB_40387e40;
      }
      iVar4 = iVar4 + 1;
    } while (uVar6 != 0);
    bVar1 = (&DAT_3fcd7bfc)[param_1 * 0x11];
  }
  uVar5 = (uint)bVar1;
  bVar2 = false;
  if (uVar5 != 0) {
LAB_40387e40:
    iVar3 = (param_1 & 0xffff) * 0x11;
    iVar4 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd7bec)[iVar4 + iVar3] == param_2) {
        (&DAT_3fcd7bfc)[param_1 * 0x11] = (char)(uVar5 - 1);
        memmove(&DAT_3fcd7bec + iVar4 + iVar3,&DAT_3fcd7bed + iVar4 + iVar3,
                (uVar5 - 1 & 0xff) - iVar4);
        goto LAB_40387e84;
      }
      iVar4 = iVar4 + 1;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
    if (bVar2) {
LAB_40387e84:
      iVar3 = param_1 * 0x20;
      iVar4 = param_2 * 0x1c + param_1 * 0x3e4;
      *(undefined4 *)(&DAT_3fcc1084 + iVar4) = 0;
      *(undefined4 *)(&DAT_3fcc1088 + iVar4) = 0;
      goto LAB_40387ea6;
    }
  }
  iVar3 = param_1 << 5;
LAB_40387ea6:
  bVar1 = (&DAT_3fcc108c)[param_2 * 0x1c + iVar3 * 0x20 + param_1 * -0x1c];
  if (((bVar1 == 0) || (param_3 != 0)) || (iVar4 = FUN_40387638(param_1,param_2), iVar4 == 0)) {
    FUN_40387cdc(param_1,param_2);
  }
  else {
    iVar4 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    local_24 = 0;
    do {
      memw();
      local_24 = local_24 + 1;
      memw();
      if (200000 < local_24) goto LAB_40387ef0;
      memw();
    } while (-1 < *(int *)(iVar4 + 0x10));
    memw();
    local_24 = 0;
    memw();
    *(uint *)(iVar4 + 0x10) = (uint)bVar1 << 6 | 0x20;
    do {
      memw();
      local_24 = local_24 + 1;
      memw();
      if (200000 < local_24) break;
      memw();
    } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_40387ef0:
    memw();
    memw();
    *(uint *)(iVar4 + 0x834) =
         (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *(uint *)(iVar4 + 0x834);
    (&DAT_3fcc108f)[param_2 * 0x1c + iVar3 * 0x20 + param_1 * -0x1c] = 0;
  }
  return;
}
