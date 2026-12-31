/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008264 FUN_42008264 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42008264(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;

  if (param_2 == (byte *)0x0) {
    return 0x102;
  }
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
      memw();
      uVar1 = DAT_600c1108;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
    else {
      if (param_3 != 1) goto LAB_420082ef;
      memw();
      uVar1 = DAT_600c1118;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 0) {
      memw();
      uVar1 = DAT_600c11a0;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
    else {
      if (param_3 != 1) goto LAB_420082ef;
      memw();
      uVar1 = DAT_600c124c;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_3 == 0) {
      memw();
      uVar1 = DAT_600c10e8;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
    else {
      if (param_3 != 1) {
LAB_420082ef:
        uVar3 = 7;
        goto LAB_42008316;
      }
      memw();
      uVar1 = DAT_600c10f4;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
  }
  *param_2 = bVar2;
  uVar3 = 0;
LAB_42008316:
  uVar3 = FUN_420091ec(uVar3);
  return uVar3;
}
