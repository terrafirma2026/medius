/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403940c8 FUN_403940c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403940c8(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int in_t0;
  uint uVar6;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  int local_24;

  uVar6 = 0;
  iVar2 = param_1[4];
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_48 = 0;
  uStack_44 = 0;
  if (1 < iVar2 - 0x10U) {
    uVar6 = 0;
    iVar2 = in_t0;
    FUN_40391eb0(0,0,0);
  }
  uVar5 = 8;
  uVar4 = 6;
  if (iVar2 == 0x10) {
    uVar5 = 4;
    uVar4 = 3;
  }
  puVar3 = &local_40;
  iVar2 = 6;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  local_40._3_1_ = 0x20;
  uStack_2c = 0x609f;
  local_40._2_1_ = uVar4;
  puStack_34 = &local_48;
  uStack_2a = uVar5;
  (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_40);
  if (param_1[4] == 0x11) {
    local_48 = ((uint)(CONCAT44(uStack_44,local_48) >> 8) >> 8 & 0xff) << 8 |
               ((uint)(CONCAT44(uStack_44,local_48) >> 0x10) >> 0x10 & 0xff) << 0x10 |
               local_48 & 0xff;
    uStack_44 = 0;
  }
  uVar1 = (undefined4)(CONCAT44(local_48 >> 0x10,local_48) >> 8);
  if ((local_48 == 0xffffff00) || (local_48 == 0 || local_48 == 0xffffff00)) {
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf(s_E___lu___s__no_response_3fcb0d00,uVar1,s_19_t_9_TC9_4_9_mxic__opi__3fcb10f1 + 0xf
                );
    }
    uVar1 = 0x108;
  }
  else {
    *param_2 = (uint)(CONCAT44(local_48,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8) >> 8;
    uVar1 = 0;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
