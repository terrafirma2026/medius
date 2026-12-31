/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420128dc FUN_420128dc */

undefined4 FUN_420128dc(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_1 != 0) && (param_3 != (undefined4 *)0x0 && param_1 != 0)) {
    iVar2 = FUN_42012d0c(param_1);
    if (iVar2 == 0) {
      uVar1 = 0x105;
      goto LAB_420129b8;
    }
    if ((*(int *)(iVar2 + 4) == 0) && (*(int *)(iVar2 + 8) - 0x10U < 0x10)) {
      iVar3 = DAT_3fcd7c28;
      if (DAT_3fcd7c28 == 0) {
        iVar3 = FUN_420120f8();
      }
      if (iVar2 == iVar3) {
        uVar1 = 0x1501;
      }
      else {
        iVar3 = FUN_420127e0(iVar3,&iStack_28);
        if ((iVar3 == 0) && (iStack_28 == 1)) {
          uVar1 = FUN_403960b4();
          FUN_4039611c(1,"esp_ota_ops",
                       "E (%lu) %s: Running app has not confirmed state (ESP_OTA_IMG_PENDING_VERIFY)\n"
                       ,uVar1,"esp_ota_ops");
          uVar1 = 0x1506;
        }
        else {
          puVar4 = (undefined4 *)FUN_42011fdc(iVar2);
          if (puVar4 == (undefined4 *)0x0) {
            uVar1 = 0x101;
          }
          else {
            *(bool *)(puVar4 + 2) = param_2 == -2;
            *param_3 = *puVar4;
            uVar1 = 0;
            if (param_2 != -2) {
              if (param_2 - 1U < 0xfffffffe) {
                uVar1 = FUN_42012e7c(iVar2,0,(param_2 - 1U) + *(int *)(iVar2 + 0x14) &
                                             -*(int *)(iVar2 + 0x14));
              }
              else {
                uVar1 = FUN_42012e7c(iVar2,0,*(undefined4 *)(iVar2 + 0x10));
              }
            }
          }
        }
      }
      goto LAB_420129b8;
    }
  }
  uVar1 = 0x102;
LAB_420129b8:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
