/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420063b0 FUN_420063b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420063b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    return 0x102;
  }
  if (DAT_3fca4d80 == 0) {
    return 0xd008;
  }
  if (param_3 != DAT_3fca4d84) {
    if (DAT_3fca4d80 == 1) {
      return 0xd008;
    }
    if (param_3 != DAT_3fca4d88) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c1104;
      bVar2 = iVar1 == 1;
    }
    else {
      if (param_3 != 1) goto LAB_4200644d;
      memw();
      iVar1 = DAT_600c1114;
      bVar2 = iVar1 == 1;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c119c;
      bVar2 = iVar1 == 1;
    }
    else {
      if (param_3 != 1) goto LAB_4200644d;
      memw();
      iVar1 = DAT_600c1248;
      bVar2 = iVar1 == 1;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c10e4;
      bVar2 = iVar1 == 1;
    }
    else {
      if (param_3 != 1) {
LAB_4200644d:
        uVar3 = 7;
        goto LAB_42006481;
      }
      memw();
      iVar1 = DAT_600c10f0;
      bVar2 = iVar1 == 1;
    }
  }
  *(bool *)param_2 = bVar2;
  uVar3 = 0;
LAB_42006481:
  uVar3 = FUN_42007530(uVar3);
  return uVar3;
}
