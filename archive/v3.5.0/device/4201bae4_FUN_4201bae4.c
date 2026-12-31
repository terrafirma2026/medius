/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bae4 FUN_4201bae4 */

undefined4 FUN_4201bae4(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd7d08 == 0) {
        uVar1 = FUN_403960b4();
        FUN_4039611c(1,&DAT_3c05561c,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c05561c,"ledc_set_duty",
                     0x425,"LEDC is not initialized");
        return 0x103;
      }
      FUN_4201accc(0,param_2);
      FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
      if (-1 < param_3) {
        FUN_40391570(DAT_3fcd7d08,param_2,param_3);
      }
      FUN_403915a8(DAT_3fcd7d08,param_2,0,1,1,0,1);
      FUN_4038ecd8(&DAT_3fcb27a0);
      if (*(int *)(&DAT_3fcd7ce8 + param_2 * 4) != 0) {
        FUN_4038eff4(*(undefined4 *)(*(int *)(&DAT_3fcd7ce8 + param_2 * 4) + 0x18),0,0);
      }
      return 0;
    }
    uVar1 = FUN_403960b4();
    pcVar3 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
    uVar2 = 0x424;
  }
  else {
    uVar1 = FUN_403960b4();
    pcVar3 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x423;
  }
  FUN_4039611c(1,&DAT_3c05561c,pcVar3,uVar1,&DAT_3c05561c,"ledc_set_duty",uVar2);
  return 0x102;
}
