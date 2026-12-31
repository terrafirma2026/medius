/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201589c FUN_4201589c */

undefined4 FUN_4201589c(int *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x102;
  }
  else {
    uVar2 = FUN_4037709c();
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2708,0xffffffff);
    uVar1 = 0x103;
    if (*param_1 == 0 && param_1[1] == 0) {
      *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) & 0xfe;
      param_1[4] = -0xf21e1e2;
      *(undefined8 *)param_1 = uVar2;
      param_1[2] = 0;
      param_1[3] = param_1[3] & 0xff000000;
      FUN_4038720c(param_1,0);
      uVar1 = 0;
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2708);
  }
  return uVar1;
}
