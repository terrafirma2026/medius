/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ab64 FUN_4202ab64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202ab64(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *in_t0;
  uint local_28;
  uint local_24 [9];

  puVar1 = *(uint **)(param_1 + 4);
  memw();
  memw();
  puVar1[2] = puVar1[2] & 0xfffffff7 | (param_5 >> 0x1f) << 3;
  memw();
  memw();
  puVar1[2] = puVar1[2] | 0x40000;
  memw();
  memw();
  puVar1[2] = puVar1[2] | 0x80000;
  uVar3 = param_5 & 0xffff;
  if (param_2 < 0x100) {
    memw();
    memw();
    puVar1[4] = puVar1[4] | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar1[6] = param_2 & 0xffff | 0x70000000;
  }
  else {
    memw();
    memw();
    puVar1[4] = puVar1[4] | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar1[6] = param_2 & 0xff | 0xf0000000;
  }
  memw();
  memw();
  puVar1[5] = puVar1[5] & 0x7ffffff | (param_3 + -1) * 0x8000000;
  memw();
  memw();
  puVar1[4] = puVar1[4] & 0xbfffffff | (uint)(param_3 != 0) << 0x1e;
  memw();
  param_4 = (uint)*(byte *)(param_1 + 0xc) + param_4;
  memw();
  puVar1[4] = puVar1[4] & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  puVar1[5] = puVar1[5] & 0xffffff00 | param_4 - 1U & 0xff;
  memw();
  memw();
  puVar1[4] = puVar1[4] & 0xefffffff;
  memw();
  puVar2 = &local_28;
  memw();
  puVar1[4] = puVar1[4] & 0xf7ffffff;
  memw();
  puVar4 = local_24;
  memw();
  memw();
  memw();
  memw();
  local_28 = puVar1[2] & 0xffff3c9f;
  memw();
  memw();
  local_24[0] = puVar1[4] & 0xffffcfff;
  memw();
  if (uVar3 == 3) {
    memw();
    local_28 = local_28 | 0x4000;
    memw();
    memw();
    uVar3 = 0x20;
  }
  else {
    if ((param_5 >> 2 & 0x3fff) != 0) {
      if (uVar3 == 4) {
        memw();
        uVar3 = 0x8000;
      }
      else {
        if (uVar3 != 5) {
          puVar1 = in_t0;
          FUN_403967c0();
          puVar2 = puVar1;
          goto LAB_4202adb2;
        }
        memw();
        local_28 = local_28 | 0x8000;
        memw();
        memw();
        uVar3 = 0x40;
      }
      memw();
      local_28 = local_28 | uVar3;
      memw();
      memw();
      local_24[0] = local_24[0] | 0x2000;
      goto LAB_4202adb2;
    }
    if (uVar3 != 2) goto LAB_4202adb2;
    memw();
    uVar3 = 0x4000;
  }
  memw();
  local_28 = local_28 | uVar3;
  memw();
  memw();
  local_24[0] = local_24[0] | 0x1000;
LAB_4202adb2:
  memw();
  memw();
  puVar1[2] = *puVar2;
  memw();
  memw();
  puVar1[4] = *puVar4;
  return 0;
}
