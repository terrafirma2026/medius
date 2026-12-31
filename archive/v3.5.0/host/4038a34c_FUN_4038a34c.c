/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a34c FUN_4038a34c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038a34c(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *in_t0;
  uint local_24 [9];

  puVar1 = *(uint **)(param_1 + 4);
  memw();
  memw();
  puVar1[2] = puVar1[2] & 0xfffffff7 | (param_5 >> 0x1f) << 3;
  memw();
  param_5 = param_5 & 0xffff;
  memw();
  puVar1[2] = puVar1[2] | 0x40000;
  memw();
  memw();
  puVar1[2] = puVar1[2] | 0x80000;
  if (param_2 < 0x100) {
    memw();
    memw();
    puVar1[6] = puVar1[6] | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar1[8] = puVar1[8] & 0xffff0000 | param_2 & 0xffff;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar1[8] = puVar1[8] & 0xfffffff | 0x70000000;
  }
  else {
    memw();
    memw();
    puVar1[6] = puVar1[6] | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar1[8] = puVar1[8] & 0xffff0000 | param_2 & 0xffff;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    puVar1[8] = puVar1[8] | 0xf0000000;
  }
  memw();
  memw();
  puVar1[0xf] = puVar1[0xf] & 0xfffffffd | (uint)(param_3 == 0x20) * 2;
  memw();
  memw();
  puVar1[7] = puVar1[7] & 0x3ffffff | (param_3 + -1) * 0x4000000;
  memw();
  memw();
  puVar1[6] = puVar1[6] & 0xbfffffff | (uint)(param_3 != 0) << 0x1e;
  memw();
  param_4 = (uint)*(byte *)(param_1 + 0xc) + param_4;
  memw();
  puVar1[6] = puVar1[6] & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  memw();
  memw();
  puVar1[7] = puVar1[7] & 0xffffffc0 | param_4 - 1U & 0x3f;
  memw();
  memw();
  puVar1[6] = puVar1[6] & 0xefffffff;
  memw();
  memw();
  puVar1[10] = puVar1[10] & 0xfffffc00;
  memw();
  puVar2 = local_24;
  memw();
  puVar1[6] = puVar1[6] & 0xf7ffffff;
  memw();
  memw();
  puVar1[9] = puVar1[9] & 0xfffffc00;
  memw();
  memw();
  memw();
  uVar3 = puVar1[2] & 0xfe6fbd8f;
  memw();
  memw();
  memw();
  puVar1[0x38] = puVar1[0x38] & 0xfffffffe;
  memw();
  memw();
  local_24[0] = uVar3 | 0x2000;
  if (param_5 == 4) {
    memw();
    memw();
    local_24[0] = uVar3 | 0x102000;
  }
  else if (param_5 < 5) {
    if (param_5 == 2) {
      memw();
      memw();
      local_24[0] = uVar3 | 0x6000;
    }
    else if (param_5 == 3) {
      memw();
      memw();
      local_24[0] = uVar3 | 0x802000;
    }
    else if (param_5 == 0) {
      memw();
      memw();
      local_24[0] = puVar1[2] & 0xfe6f9d8f;
    }
  }
  else if (param_5 == 0x10) {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    local_24[0] = uVar3 | 0x2270;
  }
  else if (param_5 == 0x11) {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    local_24[0] = uVar3 | 0x2270;
    memw();
    memw();
    puVar1[0x38] = puVar1[0x38] | 1;
  }
  else if (param_5 == 5) {
    memw();
    memw();
    local_24[0] = uVar3 | 0x1002000;
  }
  else {
    puVar1 = in_t0;
    FUN_40391e18();
    puVar2 = puVar1;
  }
  memw();
  memw();
  puVar1[2] = *puVar2;
  return 0;
}
