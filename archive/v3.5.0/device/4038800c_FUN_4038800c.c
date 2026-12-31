/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038800c FUN_4038800c */

void FUN_4038800c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_24;

  uVar2 = (uint)(byte)(&DAT_3fcc108c)[param_2 * 0x1c + param_1 * 0x3e4];
  uVar7 = 0;
  uVar1 = FUN_40387638(param_1,param_2);
  uVar5 = (uint)(byte)(&DAT_3fcd7c10)[param_1 * 0x11];
  if (uVar5 != 0) {
    iVar3 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd7c00)[param_1 * 0x11 + iVar3] == param_2) {
        (&DAT_3fcd7c10)[param_1 * 0x11] = (char)(uVar5 - 1);
        uVar7 = uVar7 & 0xffffcfff;
        memmove(&DAT_3fcd7c00 + param_1 * 0x11 + iVar3,&DAT_3fcd7c01 + iVar3 + param_1 * 0x11,
                (uVar5 - 1 & 0xff) - iVar3);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
  }
  uVar5 = (uint)(byte)(&DAT_3fcd7bfc)[param_1 * 0x11];
  if (uVar5 != 0) {
    iVar3 = 0;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((byte)(&DAT_3fcd7bec)[iVar3 + param_1 * 0x11] == param_2) {
        (&DAT_3fcd7bfc)[param_1 * 0x11] = (char)(uVar5 - 1);
        memmove(&DAT_3fcd7bec + iVar3 + param_1 * 0x11,&DAT_3fcd7bed + iVar3 + param_1 * 0x11,
                (uVar5 - 1 & 0xff) - iVar3);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
  }
  if (uVar2 == 0) {
LAB_4038816e:
    if (uVar1 == 0) {
LAB_40388181:
      if ((&DAT_3fcd7c10)[param_1 * 0x11] == '\0') goto LAB_40388170;
    }
    else {
LAB_40388170:
      uVar2 = FUN_403875e8(param_1,param_2);
      if (uVar2 != 0) goto LAB_4038818e;
    }
    FUN_40387710(&DAT_3fcd7c00 + param_1 * 0x11,param_2,uVar1);
  }
  else {
    if (((uVar1 ^ 1) & 0xff) == 0) {
      if (uVar2 == 0) goto LAB_4038816e;
    }
    else if ((param_3 != 0) && ((&DAT_3fcd7c10)[param_1 * 0x11] != '\0')) {
      FUN_40387cdc(param_1,param_2);
      goto LAB_40388181;
    }
    iVar3 = (&DAT_3fcd7bd0)[param_1 * 2];
    piVar4 = (int *)(param_2 * 0x20 + 0x900 + iVar3);
    memw();
    if (-1 < *piVar4) {
      memw();
      memw();
      if ((piVar4[6] & 0xffffU) < *(uint *)(uVar2 * 4 + iVar3 + 0x100) >> 0x10) {
        memw();
        local_24 = 0;
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (200000 < local_24) goto LAB_4038818e;
          memw();
        } while (-1 < *(int *)(iVar3 + 0x10));
        memw();
        local_24 = 0;
        memw();
        *(uint *)(iVar3 + 0x10) = uVar2 << 6 | 0x20;
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (200000 < local_24) break;
          memw();
        } while ((*(uint *)(iVar3 + 0x10) & 0x20) != 0);
      }
    }
LAB_4038818e:
    FUN_40387bc4(param_1,param_2,uVar2);
  }
  return;
}
