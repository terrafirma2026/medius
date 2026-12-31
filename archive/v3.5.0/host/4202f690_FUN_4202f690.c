/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f690 FUN_4202f690 */

undefined4 FUN_4202f690(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c05559c,"E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c05559c,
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
