/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013444 FUN_42013444 */

int FUN_42013444(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  bzero(param_1,0x108);
  puVar3 = param_1 + 1;
  *param_1 = param_2;
  iVar1 = FUN_42013328(param_2,puVar3,0x18,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_4 == 0) {
LAB_420134ee:
    param_1[0x37] = 0x18;
    iVar1 = 0;
  }
  else {
    if ((*(char *)((int)param_1 + 0x1b) != '\0') && (param_3 != (int *)0x0)) {
      iVar1 = FUN_42013990();
      *param_3 = iVar1;
      if (iVar1 == 0) {
        return 0x101;
      }
      FUN_420139b8(iVar1,puVar3,0x18);
    }
    uVar4 = *param_1;
    if (*(char *)(param_1 + 1) == -0x17) {
      iVar1 = FUN_420130b8(puVar3,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*(byte *)((int)param_1 + 5) < 0x11) goto LAB_420134ee;
      if (param_5 == 0) {
        uVar2 = FUN_403960b4();
        FUN_4039611c(1,"esp_image","E (%lu) %s: image at 0x%lx segment count %d exceeds max %d\n",
                     uVar2,"esp_image",uVar4,*(undefined1 *)((int)param_1 + 5),0x10);
      }
    }
    else if (param_5 == 0) {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,"esp_image",
                   "E (%lu) %s: image at 0x%lx has invalid magic byte (nothing flashed here?)\n",
                   uVar2,"esp_image",uVar4);
    }
    iVar1 = 0x2002;
  }
  return iVar1;
}
