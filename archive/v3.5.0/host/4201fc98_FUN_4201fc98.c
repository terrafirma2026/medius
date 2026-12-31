/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fc98 FUN_4201fc98 */

void FUN_4201fc98(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint in_t0;
  uint uStack_2c;
  uint uStack_28;
  int local_24;

  memw();
  puVar6 = &uStack_2c;
  memw();
  local_24 = DAT_3fcb12a0;
  iVar3 = *(int *)(param_1 + 4);
  uStack_2c = 0;
  iVar1 = FUN_4201f718(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,"gptimer","E (%lu) %s: %s(%d): get clock source frequency failed\n",uVar2,
                 "gptimer","gptimer_select_periph_clock",0x68);
    goto LAB_4201fdb0;
  }
  FUN_4202aa3c(param_2,1);
  iVar1 = *(int *)(param_1 + 0x24);
  if (param_2 == 4) {
    puVar6 = (uint *)(iVar3 * 0x24 + iVar1);
    memw();
    memw();
    *puVar6 = *puVar6 & 0xfffffdff;
LAB_4201fd31:
    uVar4 = iVar3 << 3;
    puVar6 = (uint *)(uStack_2c / param_3);
    *(int *)(param_1 + 0x48) = param_2;
    uVar7 = uStack_2c;
    if (0xfffe < (int)puVar6 - 2U) goto LAB_4201fd42;
  }
  else {
    if (param_2 == 0xb) {
      puVar6 = (uint *)(iVar3 * 0x24 + iVar1);
      memw();
      memw();
      *puVar6 = *puVar6 | 0x200;
      goto LAB_4201fd31;
    }
LAB_4201fd42:
    uVar4 = in_t0;
    iVar1 = FUN_40391e18();
    uVar7 = uVar4;
  }
  puVar5 = (uint *)((uVar4 + iVar3) * 4 + iVar1);
  memw();
  memw();
  memw();
  uStack_28 = *puVar5 & 0xe0001fff | ((uint)puVar6 & 0xffff) << 0xd;
  memw();
  memw();
  memw();
  *puVar5 = uStack_28;
  memw();
  memw();
  *puVar5 = *puVar5 | 0x1000;
  *(uint *)(param_1 + 8) = uVar7 / (uint)puVar6;
  if (uVar7 / (uint)puVar6 != param_3) {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(2,"gptimer","W (%lu) %s: resolution lost, expect %lu, real %lu\n",uVar2,"gptimer",
                 param_3,*(undefined4 *)(param_1 + 8));
  }
LAB_4201fdb0:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
