/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039438c FUN_4039438c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4039438c(undefined4 *param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_t0;
  int local_68;
  undefined1 auStack_64 [64];
  int iStack_24;

  memw();
  uVar4 = *(undefined4 *)(param_1[1] + 0x4c);
  uVar3 = param_3 + param_4;
  memw();
  iStack_24 = DAT_3fcb12a0;
  iVar1 = (**(code **)(param_1[1] + 0x78))(param_1,0x1000000 < uVar3);
  if (iVar1 == 0x106) {
    uVar4 = FUN_4038c340();
    FUN_4038c3a8(1,s_chip_wb_3fcb1210,s_E___lu___s__configure_host_io_mo_3fcb0c7c,uVar4,
                 s_chip_wb_3fcb1210);
  }
  else if ((iVar1 == 0) && (param_4 != 0)) {
    while( true ) {
      memset(auStack_64,0xff,0x40);
      iVar1 = (**(code **)(*(int *)*param_1 + 0x34))
                        ((int *)*param_1,param_3,param_4,&local_68,uVar4);
      uVar5 = local_68 + iVar1;
      iVar6 = param_3 - local_68;
      iVar2 = (uVar5 < uVar3) * uVar5 + (uVar5 >= uVar3) * uVar3;
      iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,auStack_64,local_68,iVar1);
      memcpy(param_2,auStack_64 + iVar6,iVar2 - param_3);
      param_2 = (void *)((int)param_2 + (iVar2 - param_3));
      param_4 = uVar3 - iVar2;
      if ((iVar1 != 0) || (param_4 == 0)) break;
      uVar3 = iVar2 + param_4;
      param_3 = iVar2;
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    iVar1 = in_t0;
    FUN_403754e0();
  }
  return iVar1;
}
