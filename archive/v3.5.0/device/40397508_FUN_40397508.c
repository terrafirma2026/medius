/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397508 FUN_40397508 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40397508(undefined4 *param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_t0;
  int local_68;
  undefined1 auStack_64 [64];
  int iStack_24;

  memw();
  uVar3 = *(undefined4 *)(param_1[1] + 0x4c);
  memw();
  iStack_24 = DAT_3fcc21a4;
  iVar1 = (**(code **)(param_1[1] + 0x78))(param_1,0);
  if (iVar1 == 0x106) {
    uVar3 = FUN_403960b4();
    FUN_4039611c(1,s_chip_generic_3fcc1e6c,s_E___lu___s__configure_host_io_mo_3fcc1b6c,uVar3,
                 s_chip_generic_3fcc1e6c);
  }
  else if (iVar1 == 0) {
    if (param_4 != 0) {
      do {
        memset(auStack_64,0xff,0x40);
        iVar1 = (**(code **)(*(int *)*param_1 + 0x34))
                          ((int *)*param_1,param_3,param_4,&local_68,uVar3);
        uVar4 = param_4 + param_3;
        uVar5 = local_68 + iVar1;
        iVar6 = param_3 - local_68;
        iVar2 = (uVar5 < uVar4) * uVar5 + (uVar5 >= uVar4) * uVar4;
        iVar1 = (**(code **)(*(int *)*param_1 + 0x2c))((int *)*param_1,auStack_64,local_68,iVar1);
        memcpy(param_2,auStack_64 + iVar6,iVar2 - param_3);
        param_2 = (void *)((int)param_2 + (iVar2 - param_3));
        param_4 = uVar4 - iVar2;
        if (iVar1 != 0) break;
        param_3 = iVar2;
      } while (param_4 != 0);
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    iVar1 = in_t0;
    FUN_403758c4();
  }
  return iVar1;
}
