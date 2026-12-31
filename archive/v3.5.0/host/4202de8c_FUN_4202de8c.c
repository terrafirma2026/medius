/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202de8c FUN_4202de8c */

int FUN_4202de8c(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_register_event_callbacks",0x106);
    return 0x102;
  }
  piVar3 = (int *)*param_1;
  if (param_1[0xd] == 0) {
    memw();
    memw();
    memw();
    if (param_1[0xb] != 0) {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_register_event_callbacks",0x116);
      return 0x103;
    }
    uVar4 = 0x900;
    if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
      uVar4 = 0x800;
    }
    if (param_1[0xc] != 0) {
      uVar4 = uVar4 | 1 << 0x20 - (0x20 - (param_1[0xc] & 0x1fU));
    }
    iVar2 = FUN_42004a7c(*(undefined4 *)(&DAT_3c061fe8 + (*piVar3 * 3 + param_1[1]) * 4),uVar4,
                         param_1[9] + 0x78,1 << 0x20 - (0x20 - (param_1[1] & 0x1fU)),FUN_403845c0,
                         param_1,param_1 + 0xd);
    if (iVar2 != 0) {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): install interrupt service failed\n",uVar1,
                   "gptimer","gptimer_register_event_callbacks",0x11c);
      return iVar2;
    }
  }
  piVar3 = piVar3 + 1;
  FUN_40386b38(piVar3,0xffffffff);
  iVar2 = param_1[9];
  uVar4 = 1 << 0x20 - (0x20 - (param_1[1] & 0x1fU));
  if (*param_2 == 0) {
    memw();
    memw();
    *(uint *)(iVar2 + 0x70) = uVar4 & *(uint *)(iVar2 + 0x70) ^ *(uint *)(iVar2 + 0x70);
  }
  else {
    memw();
    memw();
    *(uint *)(iVar2 + 0x70) = uVar4 | *(uint *)(iVar2 + 0x70);
  }
  FUN_40386c40(piVar3);
  param_1[0x10] = *param_2;
  param_1[0x11] = param_3;
  return 0;
}
