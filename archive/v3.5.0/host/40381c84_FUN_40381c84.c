/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381c84 FUN_40381c84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40381c84(undefined4 param_1,uint param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iStack_2c;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 8))();
  if (iVar1 == 0) {
    if (*(uint *)(_DAT_3fceffe4 + 4) < param_2 + param_4) {
      iVar1 = 0x104;
    }
    else if (param_4 != 0) {
      if (param_3 == (void *)0x0) {
        iVar1 = 0x102;
      }
      else {
        iVar1 = FUN_4201e218(param_2 & 0xffff0000,(param_2 & 0xffff) + param_4,0,&iStack_2c,
                             &uStack_28);
        if (iVar1 == 0) {
          memcpy(param_3,(void *)(iStack_2c + (param_2 & 0xffff)),param_4);
          FUN_4201e318(uStack_28);
        }
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
