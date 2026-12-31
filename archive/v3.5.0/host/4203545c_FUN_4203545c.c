/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203545c FUN_4203545c */

void FUN_4203545c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int local_24;

  uVar4 = 0;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (DAT_3fcc2770 == 0) {
    uVar4 = 0;
    DAT_3fcc2770 = FUN_4038643c(1);
  }
  puVar2 = &DAT_3fcc267c;
  iVar3 = 3;
  while( true ) {
    *puVar2 = 0x640064;
    puVar2[1] = 0x640064;
    puVar2 = puVar2 + 2;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  DAT_3fcc269c = 0;
  DAT_3fcc26a0 = 0;
  DAT_3fcc26a4 = 0;
  DAT_3fcc26a8 = 0;
  DAT_3fcc26ac = 0;
  DAT_3fcc26b0 = 0;
  DAT_3fcc26b4 = 0;
  DAT_3fcc26b8 = 0;
  DAT_3fcc26c0 = 0;
  DAT_3fcc26bc = 0;
  iVar3 = FUN_420411a4(FUN_40391740);
  if (iVar3 == 0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(2,"motion","W (%lu) %s: render engine did not start\n",uVar1,"motion");
  }
  pcStack_38 = FUN_4038f928;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  pcStack_2c = "mgrid";
  uVar5 = FUN_4201f974(&pcStack_38,&DAT_3fcc23a0);
  if (((int)uVar5 != 0) ||
     (iVar3 = FUN_40382308(DAT_3fcc23a0,(int)((ulonglong)uVar5 >> 0x20),1000,0), iVar3 != 0)) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"motion","E (%lu) %s: motion grid did not start\n",uVar1,"motion");
  }
  FUN_4039147c(1);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
