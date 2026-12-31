/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420121b0 FUN_420121b0 */

int FUN_420121b0(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *__s;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 == (char *)0x0) {
    uVar3 = FUN_403960b4();
    FUN_4039611c(1,"esp_ota_ops","E (%lu) %s: write data is invalid\n",uVar3,"esp_ota_ops");
  }
  else {
    piVar2 = DAT_3fcd7c30;
    if (param_3 == 0) {
      return 0;
    }
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
      if (*piVar2 == param_1) {
        if ((char)piVar2[2] != '\0') {
          iVar4 = piVar2[1];
          uVar7 = piVar2[3];
          uVar5 = *(uint *)(iVar4 + 0x14);
          uVar8 = uVar7 / uVar5;
          uVar6 = ((param_3 - 1) + uVar7) / uVar5;
          if (uVar7 % uVar5 == 0) {
            iVar4 = FUN_42012e7c(iVar4,uVar7,((uVar6 + 1) - uVar8) * uVar5);
          }
          else {
            if (uVar8 == uVar6) goto LAB_42012271;
            iVar4 = FUN_42012e7c(iVar4,(uVar8 + 1) * uVar5,(uVar6 - uVar8) * uVar5);
          }
          if (iVar4 != 0) {
            return iVar4;
          }
        }
        if (((piVar2[3] == 0) && ((char)piVar2[4] == '\0')) && (*param_2 != -0x17)) {
          uVar3 = FUN_403960b4();
          FUN_4039611c(1,"esp_ota_ops",
                       "E (%lu) %s: OTA image has invalid magic byte (expected 0xE9, saw 0x%02x)\n",
                       uVar3,"esp_ota_ops",*param_2);
          return 0x1503;
        }
LAB_42012271:
        iVar4 = FUN_40385e2c();
        if (iVar4 != 0) {
          uVar6 = (uint)*(byte *)(piVar2 + 4);
          if (uVar6 != 0) {
            uVar5 = -(uVar6 - 0x10);
            __n = (uVar5 < param_3) * uVar5 + (uVar5 >= param_3) * param_3;
            __s = piVar2 + 5;
            memcpy((void *)((int)__s + uVar6),param_2,__n);
            bVar1 = *(byte *)(piVar2 + 4);
            *(char *)(piVar2 + 4) = (char)(__n + bVar1);
            if ((__n + bVar1 & 0xff) != 0x10) {
              return 0;
            }
            iVar4 = FUN_42012db0(piVar2[1],piVar2[3],__s);
            if (iVar4 != 0) {
              return iVar4;
            }
            *(undefined1 *)(piVar2 + 4) = 0;
            memset(__s,0xff,0x10);
            param_2 = param_2 + __n;
            piVar2[3] = piVar2[3] + 0x10;
            param_3 = param_3 - __n;
          }
          uVar6 = param_3 & 0xf;
          *(char *)(piVar2 + 4) = (char)uVar6;
          if (uVar6 != 0) {
            param_3 = param_3 - uVar6;
            memcpy(piVar2 + 5,param_2 + param_3,uVar6);
          }
        }
        iVar4 = FUN_42012db0(piVar2[1],piVar2[3],param_2,param_3);
        if (iVar4 == 0) {
          piVar2[3] = piVar2[3] + param_3;
          return 0;
        }
        return iVar4;
      }
    }
    uVar3 = FUN_403960b4();
    FUN_4039611c(1,"esp_ota_ops","E (%lu) %s: not found the handle\n",uVar3,"esp_ota_ops");
  }
  return 0x102;
}
