/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003d9c FUN_42003d9c */

void FUN_42003d9c(int param_1,int param_2)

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
  iStack_24 = DAT_3fcc21a4;
  memcpy(local_84,&PTR_s_PC_3c056034,0x60);
  FUN_42025640("Core ");
  FUN_42025650(param_2);
  iVar2 = param_1 + 0x10;
  puVar3 = local_84;
  FUN_42025640(" register dump:");
  iVar5 = 0;
  do {
    FUN_42025640("\r\n");
    iVar1 = iVar2 + -0x10;
    puVar6 = puVar3;
    do {
      iVar4 = iVar1;
      if (*(char *)*puVar6 != '\0') {
        FUN_42025640();
        FUN_42025640(": 0x");
        FUN_42025648(*(undefined4 *)(iVar4 + 4));
        FUN_42025640(&DAT_3c0508c4);
      }
      puVar6 = puVar6 + 1;
      iVar1 = iVar4 + 4;
    } while (iVar4 + 4 != iVar2);
    iVar5 = iVar5 + 4;
    iVar2 = iVar4 + 0x14;
    puVar3 = puVar3 + 4;
  } while (iVar5 != 0x18);
  iVar2 = FUN_40376c24();
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x50) != 5) goto LAB_42003e96;
    }
    else if ((param_2 != 1) || (*(int *)(param_1 + 0x50) != 6)) goto LAB_42003e96;
    uVar7 = rsr(in_EPC1);
    FUN_42025640("\r\n");
    FUN_42025640("Core ");
    FUN_42025650(param_2);
    FUN_42025640(" was running in ISR context:\r\n");
    FUN_42025640("EPC1    : 0x");
    FUN_42025648(uVar7);
    uVar7 = rsr(in_EPC2);
    FUN_42025640("  EPC2    : 0x");
    FUN_42025648(uVar7);
    uVar7 = rsr(in_EPC3);
    FUN_42025640("  EPC3    : 0x");
    FUN_42025648(uVar7);
    uVar7 = rsr(in_EPC4);
    FUN_42025640("  EPC4    : 0x");
    FUN_42025648(uVar7);
  }
LAB_42003e96:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
