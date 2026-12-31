/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420137e4 FUN_420137e4 */

int FUN_420137e4(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_1[0x37];
  if (*(char *)((int)param_1 + 0x1b) != '\0') {
    iVar1 = FUN_42013328(uVar3 + *param_1,param_1 + 0x38,0x20,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar3 = param_1[0x37] + 0x20;
    param_1[0x37] = uVar3;
  }
  iVar1 = 0;
  if (param_2 < uVar3) {
    if (param_3 == 0) {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,"esp_image",
                   "E (%lu) %s: Image length %lu doesn\'t fit in partition length %lu\n",uVar2,
                   "esp_image",uVar3,param_2);
    }
    iVar1 = 0x2002;
  }
  return iVar1;
}
