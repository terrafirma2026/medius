/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017d28 FUN_42017d28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42017d28(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_2c;
  undefined4 uStack_28;
  int local_24;

  uVar1 = *param_1;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar4 = uVar1 >> 10 & 0x1f;
  local_2c = (uint)(uVar1 >> 0xf) << 0x1f;
  if ((uVar1 >> 10 & 0x1f) == 0) {
    if ((uVar1 & 0x3ff) != 0) {
      uVar4 = uVar1 & 0x3ff;
      iVar2 = -0xe;
      do {
        iVar5 = iVar2;
        uVar3 = uVar4;
        uVar4 = uVar3 * 2;
        iVar2 = iVar5 + -1;
      } while ((uVar4 & 0x400) == 0);
      local_2c = (uVar3 & 0x1ff) << 0xe | local_2c | (iVar5 + 0x7e) * 0x800000;
    }
  }
  else {
    uVar3 = (uVar1 & 0x3ff) << 0xd | local_2c;
    local_2c = uVar3 | 0x7f800000;
    if (uVar4 != 0x1f) {
      local_2c = (uVar4 + 0x70) * 0x800000 | uVar3;
    }
  }
  memcpy(&uStack_28,&local_2c,4);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uStack_28;
}
