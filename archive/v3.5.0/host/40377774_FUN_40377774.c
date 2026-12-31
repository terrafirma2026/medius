/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377774 FUN_40377774 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40377774(undefined4 param_1,void *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  size_t __n;
  byte *pbVar3;
  undefined1 *puVar4;
  uint uVar5;
  int local_38;
  byte local_34 [16];
  int local_24;

  memw();
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0;
  local_34[0xc] = 0;
  local_34[0xd] = 0;
  local_34[0xe] = 0;
  local_34[0xf] = 0;
  memw();
  local_24 = DAT_3fcb12a0;
  param_3 = param_3 & 0xffff;
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  FUN_40386b38(&DAT_3fca50cc,0xffffffff);
  if (((DAT_3fca9ffc - 1 & 0xffff) < 0x40) && (DAT_3fcaa000 != 0)) {
    puVar4 = &DAT_3fcaa000;
    do {
      if (puVar4 == &DAT_3fcaa000 + (DAT_3fca9ffc - 1 & 0xfffffffc)) break;
      local_34[(byte)puVar4[1] & 0xf] = puVar4[4] & 1 | local_34[(byte)puVar4[1] & 0xf];
      puVar4 = puVar4 + 4;
    } while (puVar4 != &DAT_3fcaa004 + (DAT_3fcaa000 - 1 & 0xffff) * 4);
  }
  memcpy(&DAT_3fcaa000,param_2,__n);
  uVar5 = (uint)DAT_3fcaa000;
  if (uVar5 != 0) {
    pbVar3 = &DAT_3fcaa000;
    do {
      if ((int)__n <= (int)(pbVar3 + -0x3fca9ffc)) break;
      pbVar1 = pbVar3 + 1;
      pbVar2 = pbVar3 + 4;
      pbVar3 = pbVar3 + 4;
      *pbVar3 = local_34[*pbVar1 & 0xf] | *pbVar2;
    } while (pbVar3 != &DAT_3fcaa004 + (uVar5 - 1 & 0xffff) * 4);
  }
  DAT_3fca9ffc = (ushort)__n;
  FUN_40386c40(&DAT_3fca50cc);
  if (DAT_3fcbb718 != 0) {
    local_38 = 0;
    FUN_40388e10(DAT_3fcbb718,0,&local_38);
    if (local_38 != 0) {
      FUN_40386d54();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return 1;
}
