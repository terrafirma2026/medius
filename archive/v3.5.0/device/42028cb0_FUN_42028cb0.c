/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028cb0 FUN_42028cb0 */

undefined4 FUN_42028cb0(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c055cd0,
                 "gdma_del_channel",0xeb);
    uVar1 = 0x102;
  }
  else {
    FUN_4202a860(*(int *)*param_1 + 8,((int *)*param_1)[1],param_1[4],0);
    uVar1 = (*(code *)param_1[8])(param_1);
  }
  return uVar1;
}
