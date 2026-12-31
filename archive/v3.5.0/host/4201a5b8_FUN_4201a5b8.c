/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a5b8 FUN_4201a5b8 */

undefined4 FUN_4201a5b8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_44 [32];
  int local_24;

  memw();
  iVar2 = param_1[3];
  memw();
  local_24 = DAT_3fcb12a0;
  *param_2 = 0;
  if ((char)iVar2 != '\0') {
    if (param_1[5] == param_1[4]) {
      iVar2 = (**(code **)(param_1[1] + 8))(param_1[2],auStack_44);
      if ((iVar2 == 0) ||
         (iVar2 = memcmp(auStack_44,(void *)((int)param_1 + 0x1d),0x20), iVar2 != 0)) {
        if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
          (**(code **)(*param_1 + 0xc))(param_1[2]);
        }
        *(undefined2 *)(param_1 + 3) = 0;
        uVar1 = 0x15;
        goto LAB_4201a665;
      }
      iVar2 = (**(code **)(*param_1 + 8))(param_1[2]);
      *(undefined2 *)(param_1 + 3) = 0;
      if (iVar2 != -1000) {
        if (iVar2 == 0) {
          *(undefined1 *)((int)param_1 + 0xd) = 1;
          *param_2 = param_1[4];
          uVar1 = 3;
        }
        else {
          *param_2 = iVar2;
          uVar1 = 0x16;
        }
        goto LAB_4201a665;
      }
      *param_2 = 0;
    }
    else {
      *param_2 = param_1[4] - param_1[5];
      if (((short)param_1[3] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
        (**(code **)(*param_1 + 0xc))(param_1[2]);
      }
      *(undefined2 *)(param_1 + 3) = 0;
    }
  }
  uVar1 = 0x1a;
LAB_4201a665:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
