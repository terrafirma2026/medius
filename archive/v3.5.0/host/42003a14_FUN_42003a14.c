/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003a14 FUN_42003a14 */

void FUN_42003a14(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 in_EPC1;
  undefined1 in_EPC2;
  undefined1 in_EPC3;
  undefined1 in_EPC4;
  undefined4 local_84 [24];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memcpy(local_84,&PTR_s_PC_3c055890,0x60);
  FUN_42002ed0("Core ");
  FUN_42002fb4(param_2);
  iVar2 = param_1 + 0x10;
  puVar3 = local_84;
  FUN_42002ed0(" register dump:");
  iVar5 = 0;
  do {
    FUN_42002ed0("\r\n");
    iVar1 = iVar2 + -0x10;
    puVar6 = puVar3;
    do {
      iVar4 = iVar1;
      if (*(char *)*puVar6 != '\0') {
        FUN_42002ed0();
        FUN_42002ed0(": 0x");
        FUN_42002f34(*(undefined4 *)(iVar4 + 4));
        FUN_42002ed0(&DAT_3c05091c);
      }
      puVar6 = puVar6 + 1;
      iVar1 = iVar4 + 4;
    } while (iVar4 + 4 != iVar2);
    iVar5 = iVar5 + 4;
    iVar2 = iVar4 + 0x14;
    puVar3 = puVar3 + 4;
  } while (iVar5 != 0x18);
  iVar2 = FUN_40376ca0();
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x50) != 5) goto LAB_42003b0e;
    }
    else if ((param_2 != 1) || (*(int *)(param_1 + 0x50) != 6)) goto LAB_42003b0e;
    uVar7 = rsr(in_EPC1);
    FUN_42002ed0("\r\n");
    FUN_42002ed0("Core ");
    FUN_42002fb4(param_2);
    FUN_42002ed0(" was running in ISR context:\r\n");
    FUN_42002ed0("EPC1    : 0x");
    FUN_42002f34(uVar7);
    uVar7 = rsr(in_EPC2);
    FUN_42002ed0("  EPC2    : 0x");
    FUN_42002f34(uVar7);
    uVar7 = rsr(in_EPC3);
    FUN_42002ed0("  EPC3    : 0x");
    FUN_42002f34(uVar7);
    uVar7 = rsr(in_EPC4);
    FUN_42002ed0("  EPC4    : 0x");
    FUN_42002f34(uVar7);
  }
LAB_42003b0e:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
