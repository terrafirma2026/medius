/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384870 FUN_40384870 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40384870(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf("E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c05559c,"gdma_start",0x214);
    }
    uVar1 = 0x102;
  }
  else if ((*(byte *)(param_1 + 9) & 1) == 0) {
    piVar2 = (int *)*param_1;
    iVar3 = *piVar2;
    FUN_40386b14();
    FUN_40386b38(param_1 + 2,0xffffffff);
    FUN_403897d0(iVar3 + 8,piVar2[1],param_1[4],param_2);
    FUN_40386b14();
    FUN_40386c40(param_1 + 2);
    uVar1 = 0;
  }
  else {
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf(s_E___lu___s___s__d___channel_is_c_3fcb0d1c,uVar1,&DAT_3c05559c,"gdma_start",0x215)
      ;
    }
    uVar1 = 0x103;
  }
  return uVar1;
}
