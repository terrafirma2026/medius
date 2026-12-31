/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c21c FUN_4201c21c */

int FUN_4201c21c(undefined4 param_1,undefined4 param_2,int param_3)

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
  local_24 = DAT_3fcc21a4;
  iStack_34 = 0;
  if ((DAT_3fcd7d0c != 0) || (iVar1 = FUN_4201c130(), iVar1 == 0)) {
    FUN_42028e78(DAT_3fcd7d0c);
    puVar2 = &DAT_3c0575e0;
    if (param_3 != 5) {
      iVar1 = 0x102;
      if (param_3 != 4) goto LAB_4201c2b9;
      puVar2 = &DAT_3c0575d4;
    }
    uStack_28 = puVar2[2];
    uStack_30 = *puVar2;
    uStack_2c = puVar2[1];
    FUN_42028d3c(DAT_3fcd7d0c);
    FUN_42028cf8(DAT_3fcd7d10,0,&iStack_34);
    puVar3 = &DR_REG_GDMA_BASE + iStack_34 * 0x30;
    memw();
    memw();
    *puVar3 = *puVar3 | 1;
    memw();
    memw();
    *puVar3 = *puVar3 & 0xfffffffe;
    FUN_4038caa0(DAT_3fcd7d0c,param_1);
    FUN_4038caa0(DAT_3fcd7d10,param_2);
    iVar1 = 0;
  }
LAB_4201c2b9:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar1 = FUN_403758c4();
  }
  return iVar1;
}
