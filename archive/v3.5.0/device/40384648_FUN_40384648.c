/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384648 FUN_40384648 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384648(ushort param_1,short param_2,void *param_3,ushort param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint __n;
  uint uStack_34;
  int local_28;
  int local_24;

  memw();
  __n = (uint)param_4;
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  memw();
  uVar2 = DAT_3fcd59a8 & 0x3fff;
  uVar3 = (__n + 3 & 0xfffffffc) + 8;
  uVar5 = uVar2 - DAT_3fcd59a4 & 0x3fff;
  if (uVar2 + uVar3 < 0x4001) {
    if (0x3fff < uVar5 + uVar3) {
LAB_403846b1:
      memw();
      DAT_3fcd59a0 = DAT_3fcd59a0 + 1;
      memw();
      goto LAB_40384743;
    }
    puVar4 = (ushort *)((int)&DAT_3fcb9a14 + uVar2);
    uVar3 = uVar2 + uVar3;
    uStack_34 = uVar2;
  }
  else {
    if (0x3fff < uVar5 + -(uVar2 - 0x4000) + uVar3) goto LAB_403846b1;
    if (7 < -(uVar2 - 0x4000)) {
      *(undefined2 *)((int)&DAT_3fcb9a16 + uVar2) = 0xffff;
    }
    uStack_34 = 0;
    puVar4 = &DAT_3fcb9a14;
  }
  puVar4[1] = param_4;
  *puVar4 = param_1 & 0xff | param_2 << 8;
  uVar1 = FUN_4037709c();
  *(undefined4 *)(puVar4 + 2) = uVar1;
  if (__n != 0) {
    memcpy((void *)(uStack_34 + 0x3fcb9a1c),param_3,__n);
  }
  memw();
  DAT_3fcd59a8 = uVar3 & 0x3fff;
  memw();
  memw();
  memw();
  if ((DAT_3fcd59a4 == uVar2) && (DAT_3fcd5998 != 0)) {
    local_28 = 0;
    FUN_4038f208(DAT_3fcd5998,&local_28);
    if (local_28 != 0) {
      FUN_4038e800();
    }
  }
LAB_40384743:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
