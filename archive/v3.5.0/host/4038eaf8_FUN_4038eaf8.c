/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038eaf8 FUN_4038eaf8 */

uint FUN_4038eaf8(char *param_1)

{
  ushort uVar1;
  uint extraout_a3;
  uint uVar2;
  char *pcVar3;
  ushort *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  ushort local_42 [15];
  int iStack_24;

  cVar5 = '\0';
  memw();
  piVar8 = &DAT_3fcbc858;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar6 = 0;
  do {
    uVar2 = uVar6;
    if ((*(char *)((int)piVar8 + 0x2a) != '\0') && (*piVar8 == 0)) {
      uVar1 = *(ushort *)(piVar8 + 6);
      uVar2 = uVar6 + 1 & 0xff;
      if (uVar6 != 0) {
        puVar4 = local_42 + uVar6 + 0x7fffffff;
        pcVar3 = param_1 + (uVar6 - 1);
        iVar7 = (uVar6 - 1 & 0xff) + 1;
        do {
          if (*puVar4 <= uVar1) {
            pcVar3 = pcVar3 + 1;
            goto LAB_4038eb6e;
          }
          puVar4[1] = *puVar4;
          uVar6 = uVar6 - 1;
          pcVar3[1] = *pcVar3;
          puVar4 = puVar4 + -1;
          pcVar3 = pcVar3 + -1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar6 = 0;
      pcVar3 = param_1;
LAB_4038eb6e:
      local_42[uVar6] = uVar1;
      *pcVar3 = cVar5;
    }
    cVar5 = cVar5 + '\x01';
    piVar8 = piVar8 + 0x30;
    uVar6 = uVar2;
    if (cVar5 == '\x0f') {
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        FUN_403754e0();
        uVar2 = extraout_a3;
      }
      return uVar2;
    }
  } while( true );
}
