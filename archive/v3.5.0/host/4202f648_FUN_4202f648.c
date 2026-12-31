/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f648 FUN_4202f648 */

undefined4 FUN_4202f648(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c05559c,"E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c05559c,
                 "gdma_del_channel",0xeb);
    uVar1 = 0x102;
  }
  else {
    FUN_420306b8(*(int *)*param_1 + 8,((int *)*param_1)[1],param_1[4],0);
    uVar1 = (*(code *)param_1[8])(param_1);
  }
  return uVar1;
}
