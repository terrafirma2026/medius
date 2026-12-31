/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006674 FUN_42006674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42006674(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  if (DAT_3fca4d80 == 0) {
    return 0xd008;
  }
  if (param_2 != DAT_3fca4d84) {
    if (DAT_3fca4d80 == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fca4d88) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_2 == 0) {
      puVar2 = &DAT_600c1108;
LAB_420066e7:
      memw();
      uVar3 = *puVar2;
      uVar4 = 1;
LAB_420066f3:
      memw();
      *puVar2 = uVar3 | uVar4;
      iVar1 = FUN_42007530(param_2);
      goto joined_r0x42006700;
    }
    if (param_2 == 1) {
      puVar2 = &DAT_600c1118;
      goto LAB_4200670b;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 1) {
        return 0xd001;
      }
      if (param_2 == 0) {
        puVar2 = &DAT_600c10e8;
        memw();
        uVar4 = DAT_600c10e8;
        uVar3 = 1;
        goto LAB_420066f3;
      }
      if (param_2 != 1) goto LAB_42006727;
      puVar2 = &DAT_600c10f4;
LAB_4200670b:
      memw();
      memw();
      *puVar2 = *puVar2 | param_2;
      iVar1 = FUN_42007530(0);
joined_r0x42006700:
      if (iVar1 != 0) {
        return iVar1;
      }
      memw();
      memw();
      *puVar2 = *puVar2 & 0xfffffffe;
      uVar5 = 0;
      goto LAB_42006747;
    }
    if (param_2 == 0) {
      puVar2 = &DAT_600c11a0;
      goto LAB_420066e7;
    }
    if (param_2 == 1) {
      puVar2 = &DAT_600c124c;
      goto LAB_4200670b;
    }
  }
LAB_42006727:
  iVar1 = FUN_42007530(7);
  uVar5 = 7;
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_42006747:
  iVar1 = FUN_42007530(uVar5);
  return iVar1;
}
