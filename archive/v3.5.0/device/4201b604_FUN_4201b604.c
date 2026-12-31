/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b604 FUN_4201b604 */

undefined4 FUN_4201b604(uint param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  FUN_42011f14(param_1,1);
  iVar3 = 1 << 0x20 - (0x20 - (param_1 & 0x1f));
  if ((param_1 & 0x20) == 0) {
    iVar4 = iVar3;
    iVar3 = 0;
  }
  else {
    iVar4 = 0;
  }
  uVar6 = FUN_420156c4(iVar4,iVar3);
  uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar5 = uVar2 * 2 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
          (uint)uVar6 >> (param_1 & 0x1f);
  if ((param_1 & 0x20) != 0) {
    uVar5 = uVar2 >> (param_1 & 0x1f);
  }
  if ((uVar5 & 1) != 0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(2,&DAT_3c05561c,"W (%lu) %s: GPIO %d is not usable, maybe conflict with others\n",
                 uVar1,&DAT_3c05561c,param_1);
  }
  gpio_matrix_out(param_1,(uint)(byte)(&DAT_3c0575ec)[param_3] + param_4,param_2,0);
  return 0;
}
