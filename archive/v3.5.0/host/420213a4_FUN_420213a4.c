/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420213a4 FUN_420213a4 */

int FUN_420213a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iStack_34 = 0;
  if ((DAT_3fcd4ff0 != 0) || (iVar1 = FUN_420212b8(), iVar1 == 0)) {
    FUN_4202f810(DAT_3fcd4ff0);
    puVar2 = &DAT_3c061fd4;
    if (param_3 != 5) {
      iVar1 = 0x102;
      if (param_3 != 4) goto LAB_42021441;
      puVar2 = &DAT_3c061fc8;
    }
    uStack_28 = puVar2[2];
    uStack_30 = *puVar2;
    uStack_2c = puVar2[1];
    FUN_4202f6d4(DAT_3fcd4ff0);
    FUN_4202f690(DAT_3fcd4ff4,0,&iStack_34);
    puVar3 = &DR_REG_GDMA_BASE + iStack_34 * 0x30;
    memw();
    memw();
    *puVar3 = *puVar3 | 1;
    memw();
    memw();
    *puVar3 = *puVar3 & 0xfffffffe;
    FUN_40384870(DAT_3fcd4ff0,param_1);
    FUN_40384870(DAT_3fcd4ff4,param_2);
    iVar1 = 0;
  }
LAB_42021441:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    iVar1 = FUN_403754e0();
  }
  return iVar1;
}
