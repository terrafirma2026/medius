/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381974 FUN_40381974 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40381974(undefined4 *param_1,void *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  int in_t0;
  void *local_40;
  uint uStack_3c;
  undefined4 *local_34 [3];
  uint uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  local_34[0] = param_1;
  iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 8))(local_34);
  if (iVar1 == 0) {
    if (*(int *)(local_34[0][1] + 0x40) == 0) {
      iVar1 = 0x6005;
    }
    else if (((param_2 == (void *)0x0) || ((uint)local_34[0][5] < param_3)) ||
            ((uint)local_34[0][5] < param_3 + param_4)) {
      iVar1 = 0x102;
    }
    else if (param_4 != 0) {
      uVar2 = (**(code **)(*(int *)*local_34[0] + 0x30))((int *)*local_34[0],param_2);
      uStack_3c = (param_4 < 0x4000) * param_4 + (uint)(param_4 >= 0x4000) * 0x4000;
      if (((int)param_2 + 0xc0378000U < 0x78000) || (uVar2 != 0)) {
        local_40 = (void *)0x0;
      }
      else {
        uStack_28 = uVar2;
        if ((*(code **)(local_34[0][2] + 0x10) == (code *)0x0) ||
           (local_40 = (void *)(**(code **)(local_34[0][2] + 0x10))
                                         (local_34[0][3],uStack_3c,&uStack_28),
           local_40 == (void *)0x0)) {
          iVar1 = 0x101;
          goto LAB_40381ac8;
        }
        uStack_3c = uStack_28;
      }
      while (iVar1 = (**(code **)PTR_PTR_3fcb0834)(local_34[0]), iVar1 == 0) {
        __n = (param_4 < uStack_3c) * param_4 + (param_4 >= uStack_3c) * uStack_3c;
        if (local_40 == (void *)0x0) {
          iVar1 = (**(code **)(local_34[0][1] + 0x40))(local_34[0],param_2,param_3,__n);
          if (iVar1 != 0) {
LAB_40381a30:
            (**(code **)(PTR_PTR_3fcb0834 + 4))(local_34[0],iVar1);
            break;
          }
          iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))(local_34[0],0);
        }
        else {
          iVar1 = (**(code **)(local_34[0][1] + 0x40))(local_34[0],local_40,param_3,__n);
          if (iVar1 != 0) goto LAB_40381a30;
          iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))(local_34[0],0);
          memcpy(param_2,local_40,__n);
        }
        param_3 = param_3 + __n;
        param_4 = param_4 - __n;
        param_2 = (void *)((int)param_2 + __n);
        if ((iVar1 != 0) || (param_4 == 0)) break;
      }
      if (*(code **)(local_34[0][2] + 0x14) != (code *)0x0) {
        (**(code **)(local_34[0][2] + 0x14))(local_34[0][3],local_40);
      }
    }
  }
LAB_40381ac8:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    iVar1 = in_t0;
    FUN_403754e0();
  }
  return iVar1;
}
