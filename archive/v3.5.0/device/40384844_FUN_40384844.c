/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384844 FUN_40384844 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384844(char param_1,undefined1 param_2,byte *param_3,ushort param_4)

{
  byte bVar1;
  undefined8 uVar2;

  if (param_1 == '\x05') {
    FUN_4037e760();
    FUN_4200e120(5,param_2,param_3,param_4);
    FUN_40380564(0);
    uVar2 = FUN_4037709c();
    FUN_4038ebd0(&DAT_3fcb21b4,0xffffffff);
    memw();
    memw();
    DAT_3fcd6bc8 = (int)uVar2;
    DAT_3fcd6bcc = (int)((ulonglong)uVar2 >> 0x20);
    FUN_4038ecd8(&DAT_3fcb21b4);
    return;
  }
  FUN_40380564(1 < (byte)(param_1 - 4U));
  uVar2 = FUN_4037709c();
  FUN_4038ebd0(&DAT_3fcb21b4,0xffffffff);
  memw();
  memw();
  DAT_3fcd6bc8 = (int)uVar2;
  DAT_3fcd6bcc = (int)((ulonglong)uVar2 >> 0x20);
  FUN_4038ecd8(&DAT_3fcb21b4);
  if (param_1 == '\x01') {
    if (param_4 < 6) {
      if (param_4 < 4) goto LAB_403849a8;
      bVar1 = *param_3;
    }
    else {
      bVar1 = *param_3;
      if (bVar1 == 0) {
        if ((~param_3[5] & 6) != 0) {
          FUN_40380358((int)*(short *)(param_3 + 1),(int)*(short *)(param_3 + 3),param_3[5] & 7);
        }
        goto LAB_403849a8;
      }
    }
    if (bVar1 == 1) {
      if ((~param_3[3] & 6) != 0) {
        FUN_40380370((int)*(short *)(param_3 + 1),param_3[3] & 7);
      }
    }
    else if ((bVar1 == 2) && ((~param_3[3] & 6) != 0)) {
      FUN_40380388((int)*(short *)(param_3 + 1),param_3[3] & 7);
    }
  }
  else {
    FUN_4037e760();
    if (param_1 == '\x03') {
      if ((3 < param_4) && (*param_3 < 3)) {
        FUN_403803a0(*param_3,*(undefined2 *)(param_3 + 1),param_3[3]);
      }
    }
    else {
      FUN_4200e120(param_1,param_2,param_3,param_4);
      if ((byte)(param_1 - 4U) < 2) {
        return;
      }
    }
  }
LAB_403849a8:
  FUN_403805b0();
  return;
}
