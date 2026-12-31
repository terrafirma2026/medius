/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f84 FUN_40392f84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40392f84(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint local_28;
  int iStack_24;

  memw();
  uVar2 = param_2 + 1;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  memw();
  iStack_24 = DAT_3fcb12a0;
  while( true ) {
    while (iVar1 = (**(code **)(*(int *)*param_1 + 0x38))(), iVar1 == 0) {
      if (uVar2 != 1) {
        (**(code **)(param_1[2] + 0xc))(param_1[3],1);
        uVar2 = uVar2 - 1;
      }
    }
    iVar1 = (**(code **)(param_1[1] + 100))(param_1,1,&local_28);
    if (iVar1 != 0) goto LAB_40393009;
    if ((local_28 & 1) == 0) break;
    iVar1 = (uVar2 < 0x14) * uVar2 + (uint)(uVar2 >= 0x14) * 0x14;
    (**(code **)(param_1[2] + 0xc))(param_1[3],iVar1);
    if ((param_2 != -1) && (uVar2 = uVar2 - iVar1, uVar2 == 0)) {
      iVar1 = 0x107;
LAB_40393009:
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        iVar1 = FUN_403754e0();
      }
      return iVar1;
    }
  }
  if (((param_1[7] & 1) != 0) && (param_1[7] = param_1[7] & 0xfffffffe, (local_28 >> 1 & 1) != 0)) {
    iVar1 = 0x106;
  }
  goto LAB_40393009;
}
