/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b2dc FUN_4201b2dc */

undefined4 FUN_4201b2dc(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  if (param_1 == 0) {
    if (param_2 < 4) {
      if (DAT_3fcd7d08 == (int *)0x0) {
        uVar1 = FUN_403960b4();
        FUN_4039611c(1,&DAT_3c05561c,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c05561c,"ledc_timer_rst"
                     ,0x16f,"LEDC is not initialized");
        return 0x103;
      }
      FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
      iVar3 = (DAT_3fcd7d08[1] * 4 + param_2) * 8 + *DAT_3fcd7d08;
      memw();
      memw();
      *(uint *)(iVar3 + 0xa0) = *(uint *)(iVar3 + 0xa0) | 0x800000;
      memw();
      memw();
      *(uint *)(iVar3 + 0xa0) = *(uint *)(iVar3 + 0xa0) & 0xff7fffff;
      FUN_4038ecd8(&DAT_3fcb27a0);
      return 0;
    }
    uVar1 = FUN_403960b4();
    pcVar4 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar2 = 0x16e;
  }
  else {
    uVar1 = FUN_403960b4();
    pcVar4 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x16d;
  }
  FUN_4039611c(1,&DAT_3c05561c,pcVar4,uVar1,&DAT_3c05561c,"ledc_timer_rst",uVar2);
  return 0x102;
}
