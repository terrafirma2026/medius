/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012698 FUN_42012698 */

int FUN_42012698(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 auStack_64 [6];
  int aiStack_4c [10];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_42012010(auStack_64);
  if (iVar1 == 0) {
    iVar1 = 0x105;
    goto LAB_420127ac;
  }
  uVar2 = FUN_420131d8(auStack_64);
  iVar5 = 0x10;
  if (uVar2 != 0xffffffff) {
    while (iVar3 = FUN_42012ccc(0,iVar5), iVar3 != 0) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 0x21) {
        FUN_40396858(0,0,0);
      }
    }
    if ((iVar5 - 0x10U & 0xffff) != 0) {
      if (param_1 == 0) {
        iVar5 = FUN_4201258c();
        if (iVar5 == 0) {
          uVar4 = FUN_403960b4();
          FUN_4039611c(1,"esp_ota_ops",
                       "E (%lu) %s: Rollback is not possible, do not have any suitable apps in slots\n"
                       ,uVar4,"esp_ota_ops");
          iVar1 = 0x1505;
          goto LAB_420127ac;
        }
        aiStack_4c[uVar2 * 8] = 3;
        if ((uVar2 & 0xff) < 2) {
          iVar1 = FUN_420120c0(auStack_64,auStack_64[uVar2 * 8],uVar2 & 0xff,iVar1);
          if (iVar1 != 0) goto LAB_420127ac;
          uVar4 = FUN_403960b4();
          FUN_4039611c(3,"esp_ota_ops",
                       "I (%lu) %s: Rollback to previously worked partition. Restart.\n",uVar4,
                       "esp_ota_ops");
          FUN_42002e50();
          goto LAB_4201278a;
        }
      }
      else {
        if (aiStack_4c[uVar2 * 8] == 2) {
          iVar1 = 0;
          goto LAB_420127ac;
        }
        aiStack_4c[uVar2 * 8] = 2;
        if ((uVar2 & 0xff) < 2) {
          iVar1 = FUN_420120c0(auStack_64,auStack_64[uVar2 * 8],uVar2 & 0xff,iVar1);
          goto LAB_420127ac;
        }
      }
      iVar1 = 0x102;
      goto LAB_420127ac;
    }
  }
LAB_4201278a:
  uVar4 = FUN_403960b4();
  FUN_4039611c(1,"esp_ota_ops","E (%lu) %s: Running firmware is factory\n",uVar4,"esp_ota_ops");
  iVar1 = -1;
LAB_420127ac:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar1 = FUN_403758c4();
  }
  return iVar1;
}
