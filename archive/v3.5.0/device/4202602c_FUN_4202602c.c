/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202602c FUN_4202602c */

undefined4 FUN_4202602c(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_28;
  uint local_24;

  param_1 = param_1 & 0xff;
  iVar2 = (&DAT_3fcd7bd0)[param_1 * 2];
  memw();
  memw();
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffffe;
  memw();
  memw();
  *(uint *)(iVar2 + 0x804) = *(uint *)(iVar2 + 0x804) | 2;
  iVar1 = iVar2 + 0x900;
  iVar3 = 0xe;
  while( true ) {
    memw();
    *(undefined4 *)(iVar1 + 8) = 0xfb7f;
    memw();
    *(undefined4 *)(iVar1 + 0x208) = 0xfb7f;
    iVar1 = iVar1 + 0x20;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  memw();
  *(undefined4 *)(iVar2 + 0x810) = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x814) = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x81c) = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x14) = 0xbfffffff;
  memw();
  local_24 = 0;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) goto LAB_420260e2;
    memw();
  } while (-1 < *(int *)(iVar2 + 0x10));
  memw();
  local_24 = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x10) = 0x420;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) break;
    memw();
  } while ((*(uint *)(iVar2 + 0x10) & 0x20) != 0);
LAB_420260e2:
  memw();
  local_28 = 0;
  do {
    memw();
    local_28 = local_28 + 1;
    memw();
    if (200000 < local_28) goto LAB_42026128;
    memw();
  } while (-1 < *(int *)(iVar2 + 0x10));
  memw();
  local_28 = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x10) = 0x10;
  do {
    memw();
    local_28 = local_28 + 1;
    memw();
    if (200000 < local_28) break;
    memw();
  } while ((*(uint *)(iVar2 + 0x10) & 0x10) != 0);
LAB_42026128:
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
  (&DAT_3fcd7c14)[param_1] = 0;
  (&DAT_3fcd7c18)[param_1] = 0;
  (&DAT_3fcd7c10)[param_1 * 0x11] = 0;
  (&DAT_3fcd7bfc)[param_1 * 0x11] = 0;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2204);
  FUN_4038aa84(param_1);
  return 0;
}
