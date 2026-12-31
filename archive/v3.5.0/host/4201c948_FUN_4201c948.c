/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c948 FUN_4201c948 */

undefined4 FUN_4201c948(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if ((param_1 != 0) && (param_3 != (undefined4 *)0x0 && param_1 != 0)) {
    iVar2 = FUN_4201cd88(param_1);
    if (iVar2 == 0) {
      uVar1 = 0x105;
      goto LAB_4201ca24;
    }
    if ((*(int *)(iVar2 + 4) == 0) && (*(int *)(iVar2 + 8) - 0x10U < 0x10)) {
      iVar3 = DAT_3fcd4f1c;
      if (DAT_3fcd4f1c == 0) {
        iVar3 = FUN_4201c164();
      }
      if (iVar2 == iVar3) {
        uVar1 = 0x1501;
      }
      else {
        iVar3 = FUN_4201c84c(iVar3,&iStack_28);
        if ((iVar3 == 0) && (iStack_28 == 1)) {
          uVar1 = FUN_4038c340();
          FUN_4038c3a8(1,"esp_ota_ops",
                       "E (%lu) %s: Running app has not confirmed state (ESP_OTA_IMG_PENDING_VERIFY)\n"
                       ,uVar1,"esp_ota_ops");
          uVar1 = 0x1506;
        }
        else {
          puVar4 = (undefined4 *)FUN_4201c048(iVar2);
          if (puVar4 == (undefined4 *)0x0) {
            uVar1 = 0x101;
          }
          else {
            *(bool *)(puVar4 + 2) = param_2 == -2;
            *param_3 = *puVar4;
            uVar1 = 0;
            if (param_2 != -2) {
              if (param_2 - 1U < 0xfffffffe) {
                uVar1 = FUN_4201ce54(iVar2,0,(param_2 - 1U) + *(int *)(iVar2 + 0x14) &
                                             -*(int *)(iVar2 + 0x14));
              }
              else {
                uVar1 = FUN_4201ce54(iVar2,0,*(undefined4 *)(iVar2 + 0x10));
              }
            }
          }
        }
      }
      goto LAB_4201ca24;
    }
  }
  uVar1 = 0x102;
LAB_4201ca24:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
