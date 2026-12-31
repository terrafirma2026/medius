/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008330 FUN_42008330 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42008330(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  if (DAT_3fcb11a0 == 0) {
    return 0xd008;
  }
  if (param_2 != DAT_3fcb11a4) {
    if (DAT_3fcb11a0 == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fcb11a8) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_2 == 0) {
      puVar2 = &DAT_600c1108;
LAB_420083a3:
      memw();
      uVar3 = *puVar2;
      uVar4 = 1;
LAB_420083af:
      memw();
      *puVar2 = uVar3 | uVar4;
      iVar1 = FUN_420091ec(param_2);
      goto joined_r0x420083bc;
    }
    if (param_2 == 1) {
      puVar2 = &DAT_600c1118;
      goto LAB_420083c7;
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
        goto LAB_420083af;
      }
      if (param_2 != 1) goto LAB_420083e3;
      puVar2 = &DAT_600c10f4;
LAB_420083c7:
      memw();
      memw();
      *puVar2 = *puVar2 | param_2;
      iVar1 = FUN_420091ec(0);
joined_r0x420083bc:
      if (iVar1 != 0) {
        return iVar1;
      }
      memw();
      memw();
      *puVar2 = *puVar2 & 0xfffffffe;
      uVar5 = 0;
      goto LAB_42008403;
    }
    if (param_2 == 0) {
      puVar2 = &DAT_600c11a0;
      goto LAB_420083a3;
    }
    if (param_2 == 1) {
      puVar2 = &DAT_600c124c;
      goto LAB_420083c7;
    }
  }
LAB_420083e3:
  iVar1 = FUN_420091ec(7);
  uVar5 = 7;
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_42008403:
  iVar1 = FUN_420091ec(uVar5);
  return iVar1;
}
