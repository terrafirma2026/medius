/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008154 FUN_42008154 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42008154(int param_1,char param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;

  if (DAT_3fcb11a0 == 0) {
    return 0xd008;
  }
  if (param_3 != DAT_3fcb11a4) {
    if (DAT_3fcb11a0 == 1) {
      return 0xd008;
    }
    if (param_3 != DAT_3fcb11a8) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      if (param_2 == '\0') {
        memw();
        uVar1 = DAT_600c1108;
        memw();
        DAT_600c1108 = uVar1 & 0xfffffffd;
      }
      else {
        memw();
        uVar1 = DAT_600c1108;
        memw();
        DAT_600c1108 = uVar1 | 2;
      }
    }
    else {
      if (param_3 != 1) goto LAB_4200821a;
      if (param_2 == '\0') {
        memw();
        uVar1 = DAT_600c1118;
        memw();
        DAT_600c1118 = uVar1 & 0xfffffffd;
      }
      else {
        memw();
        uVar1 = DAT_600c1118;
        memw();
        DAT_600c1118 = uVar1 | 2;
      }
    }
  }
  else {
    if (param_1 == 4) {
      if (param_3 == 0) {
        puVar2 = &DAT_600c11a0;
        memw();
        uVar1 = DAT_600c11a0;
      }
      else {
        if (param_3 != 1) {
LAB_4200821a:
          uVar3 = 7;
          goto LAB_42008254;
        }
        puVar2 = &DAT_600c124c;
        memw();
        uVar1 = DAT_600c124c;
      }
    }
    else {
      if (param_1 != 1) {
        return 0xd001;
      }
      if (param_3 == 0) {
        puVar2 = &DAT_600c10e8;
        memw();
        uVar1 = DAT_600c10e8;
      }
      else {
        if (param_3 != 1) goto LAB_4200821a;
        puVar2 = &DAT_600c10f4;
        memw();
        uVar1 = DAT_600c10f4;
      }
    }
    if (param_2 == '\0') {
      memw();
      *puVar2 = uVar1 & 0xfffffffd;
    }
    else {
      memw();
      *puVar2 = uVar1 | 2;
    }
  }
  uVar3 = 0;
LAB_42008254:
  uVar3 = FUN_420091ec(uVar3);
  return uVar3;
}
