/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393f68 FUN_40393f68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40393f68(undefined4 *param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_t0;
  void *pvStack_7c;
  int local_68;
  undefined1 auStack_64 [64];
  int iStack_24;

  memw();
  uVar6 = *(undefined4 *)(param_1[1] + 0x4c);
  iVar4 = 0;
  memw();
  iStack_24 = DAT_3fcb12a0;
  pvStack_7c = param_2;
  while ((iVar4 == 0 && (param_4 != 0))) {
    memset(auStack_64,0xff,0x40);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,param_3,param_4,&local_68,uVar6);
    uVar3 = param_3 + param_4;
    uVar5 = local_68 + iVar1;
    iVar2 = (uVar5 < uVar3) * uVar5 + (uVar5 >= uVar3) * uVar3;
    memcpy(auStack_64 + (param_3 - local_68),pvStack_7c,iVar2 - param_3);
    iVar4 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
    if (iVar4 != 0) break;
    iVar4 = (**(code **)(param_1[1] + 0x48))(param_1,auStack_64,local_68,iVar1);
    pvStack_7c = (void *)((int)pvStack_7c + (iVar2 - param_3));
    param_3 = iVar2;
    param_4 = uVar3 - iVar2;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    iVar4 = in_t0;
    FUN_403754e0();
  }
  return iVar4;
}
