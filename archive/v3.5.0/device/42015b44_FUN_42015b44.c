/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015b44 FUN_42015b44 */

void FUN_42015b44(int param_1,int param_2,uint param_3)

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
  local_24 = DAT_3fcc21a4;
  iVar3 = *(int *)(param_1 + 4);
  uStack_2c = 0;
  iVar1 = FUN_4201c5cc(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,"gptimer","E (%lu) %s: %s(%d): get clock source frequency failed\n",uVar2,
                 "gptimer","gptimer_select_periph_clock",0x68);
    goto LAB_42015c5c;
  }
  FUN_42025dd8(param_2,1);
  iVar1 = *(int *)(param_1 + 0x24);
  if (param_2 == 4) {
    puVar6 = (uint *)(iVar3 * 0x24 + iVar1);
    memw();
    memw();
    *puVar6 = *puVar6 & 0xfffffdff;
LAB_42015bdd:
    uVar4 = iVar3 << 3;
    puVar6 = (uint *)(uStack_2c / param_3);
    *(int *)(param_1 + 0x48) = param_2;
    uVar7 = uStack_2c;
    if (0xfffe < (int)puVar6 - 2U) goto LAB_42015bee;
  }
  else {
    if (param_2 == 0xb) {
      puVar6 = (uint *)(iVar3 * 0x24 + iVar1);
      memw();
      memw();
      *puVar6 = *puVar6 | 0x200;
      goto LAB_42015bdd;
    }
LAB_42015bee:
    uVar4 = in_t0;
    iVar1 = FUN_403967c0();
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
    uVar2 = FUN_403960b4();
    FUN_4039611c(2,"gptimer","W (%lu) %s: resolution lost, expect %lu, real %lu\n",uVar2,"gptimer",
                 param_3,*(undefined4 *)(param_1 + 8));
  }
LAB_42015c5c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
