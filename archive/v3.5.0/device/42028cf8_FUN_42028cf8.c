/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028cf8 FUN_42028cf8 */

undefined4 FUN_42028cf8(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,&DAT_3c055cd0,"E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c055cd0,
                 "gdma_get_group_channel_id",0xfb);
    uVar1 = 0x102;
  }
  else {
    puVar2 = (undefined4 *)*param_1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)*puVar2;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = puVar2[1];
    }
    uVar1 = 0;
  }
  return uVar1;
}
