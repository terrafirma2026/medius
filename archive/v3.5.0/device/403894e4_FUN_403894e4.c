/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403894e4 FUN_403894e4 */

undefined4 FUN_403894e4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int iStack_2c;

  param_1 = param_1 & 0xff;
  if ((param_3 & 3) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_3 == 0) && (param_4 != 0)) {
    return 0xffffffff;
  }
  if ((param_2 & 0x70) != 0) {
    return 0xfffffffe;
  }
  uVar1 = param_2 & 0x7f;
  iVar6 = (&DAT_3fcd7bd0)[param_1 * 2];
  iVar5 = iVar6 + 0x900;
  if (uVar1 == 0) {
    iVar2 = param_1 * 0x3e4;
    *(uint *)(&DAT_3fcc1080 + iVar2) = param_3;
    *(uint *)(&DAT_3fcc1094 + iVar2) = param_3;
    (&DAT_3fcc1090)[iVar2] = 0;
    *(uint *)(&DAT_3fcc1084 + iVar2) = param_4;
    *(undefined4 *)(&DAT_3fcc1088 + iVar2) = 0;
    if (param_4 == 0) {
      memw();
      *(undefined4 *)(iVar6 + 0x910) = 0x80000;
      FUN_4038ebac();
      FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
      iStack_2c = 0;
LAB_40389611:
      puVar3 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + iStack_2c);
      memw();
      memw();
      *puVar3 = *puVar3 | 0x84000000;
      FUN_4038ebac();
      goto LAB_40389604;
    }
    uVar4 = (uint)*(ushort *)(&DAT_3fcc107c + iVar2);
    param_4 = (param_4 < uVar4) * param_4 + (param_4 >= uVar4) * uVar4;
    *(uint *)(&DAT_3fcc1084 + iVar2) = param_4;
    memw();
    *(uint *)(iVar6 + 0x910) = param_4 | 0x80000;
    local_30 = 0;
LAB_40389684:
    if ((&DAT_3fcc107e)[(local_30 - uVar1) * 4 + param_1 * 0x3e4] == '\x01') {
      memw();
      puVar3 = (uint *)(iVar5 + uVar1 * 0x20);
      if ((*(uint *)(iVar6 + 0x808) & 0x100) == 0) {
        memw();
        memw();
        *puVar3 = *puVar3 & 0xefffffff;
        memw();
        memw();
        *puVar3 = *puVar3 | 0x20000000;
      }
      else {
        memw();
        memw();
        *puVar3 = *puVar3 & 0xdfffffff;
        memw();
        memw();
        *puVar3 = *puVar3 | 0x10000000;
      }
LAB_403896fd:
      memw();
      memw();
      puVar3[4] = puVar3[4] & 0x9fffffff;
      iVar5 = FUN_4038b330(param_1,param_2 & 0xff);
      iVar6 = (&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar1 * 0x20;
      memw();
      memw();
      *(uint *)(iVar6 + 0x10) = (iVar5 + 1U & 3) << 0x1d | *(uint *)(iVar6 + 0x10);
    }
    else if ((&DAT_3fcc107e)[(local_30 - uVar1) * 4 + param_1 * 0x3e4] == '\x03') {
      puVar3 = (uint *)(uVar1 * 0x20 + iVar5);
      goto LAB_403896fd;
    }
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
    if ((uVar1 == 0) || ((&DAT_3fcd7c14)[param_1] == '\0')) {
      if ((&DAT_3fcc103e)[param_1 * 0x3e4] == '\0') {
        iVar5 = (&DAT_3fcd7bd0)[param_1 * 2];
        puVar3 = (uint *)(iVar5 + 0x900 + uVar1 * 0x20);
        memw();
        memw();
        *puVar3 = *puVar3 | 0x84000000;
        if (param_4 != 0) {
          if (((&DAT_3fcc107e)[(local_30 - uVar1) * 4 + param_1 * 0x3e4] == '\x03') ||
             ((&DAT_3fcc107e)[(local_30 - uVar1) * 4 + param_1 * 0x3e4] == '\0')) {
            FUN_40387a3c(param_1,uVar1);
            iVar6 = (local_30 - uVar1) * 4 + param_1 * 0x3e4;
            if (*(uint *)(&DAT_3fcc1088 + iVar6) < *(uint *)(&DAT_3fcc1084 + iVar6)) {
              memw();
              memw();
              *(uint *)(iVar5 + 0x834) =
                   1 << 0x20 - (0x20 - (param_2 & 0xf)) | *(uint *)(iVar5 + 0x834);
            }
          }
          else {
            memw();
            memw();
            *(uint *)(iVar5 + 0x834) =
                 1 << 0x20 - (0x20 - (param_2 & 0xf)) | *(uint *)(iVar5 + 0x834);
          }
        }
        goto LAB_40389601;
      }
    }
    else if ((&DAT_3fcc103e)[param_1 * 0x3e4] == '\0') goto LAB_403895f8;
    puVar3 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar1 * 0x20);
    memw();
    puVar3[5] = param_3;
    memw();
    memw();
    *puVar3 = *puVar3 | 0x84000000;
  }
  else {
    iStack_2c = uVar1 * 0x20;
    puVar3 = (uint *)(iStack_2c + iVar5);
    memw();
    if ((*puVar3 & 0x7ff) == 0) {
      return 0xfffffffe;
    }
    iVar2 = uVar1 * 0x1c + param_1 * 0x3e4;
    (&DAT_3fcc1090)[iVar2] = (char)(param_2 & 0x70);
    memw();
    uVar4 = puVar3[4];
    *(uint *)(&DAT_3fcc1088 + iVar2) = param_2 & 0x70;
    *(uint *)(&DAT_3fcc1080 + iVar2) = param_3;
    *(uint *)(&DAT_3fcc1094 + iVar2) = param_3;
    *(uint *)(&DAT_3fcc1084 + iVar2) = param_4;
    memw();
    puVar3[4] = uVar4 & 0xe007ffff;
    memw();
    local_30 = uVar1 << 3;
    memw();
    puVar3[4] = puVar3[4] & 0xfff80000;
    if (param_4 != 0) {
      memw();
      memw();
      puVar3[4] = (((param_4 - 1) + (uint)*(ushort *)(&DAT_3fcc107c + iVar2)) /
                   (uint)*(ushort *)(&DAT_3fcc107c + iVar2) & 0x3ff) << 0x13 | puVar3[4];
      memw();
      memw();
      puVar3[4] = param_4 & 0x7ffff | puVar3[4];
      goto LAB_40389684;
    }
    memw();
    memw();
    puVar3[4] = puVar3[4] | 0x80000;
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
    if ((&DAT_3fcd7c14)[param_1] == '\0') goto LAB_40389611;
LAB_403895f8:
    FUN_4038800c(param_1,uVar1,param_4);
  }
LAB_40389601:
  FUN_4038ebac();
LAB_40389604:
  FUN_4038ecd8(&DAT_3fcb2204);
  return 0;
}
