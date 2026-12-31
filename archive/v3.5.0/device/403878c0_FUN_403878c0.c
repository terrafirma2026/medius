/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403878c0 FUN_403878c0 */

void FUN_403878c0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint local_28;
  uint local_24;

  param_1 = param_1 & 0xff;
  iVar1 = (&DAT_3fcd7bd0)[param_1 * 2];
  memw();
  local_28 = 0;
  puVar2 = (uint *)(iVar1 + 0x900);
  memw();
  if ((int)*puVar2 < 0) {
    memw();
    memw();
    *puVar2 = *puVar2 | 0x8000000;
    memw();
    memw();
    *puVar2 = *puVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    do {
      memw();
      local_28 = local_28 + 1;
      memw();
      if (50000 < local_28) break;
      memw();
    } while ((int)*puVar2 < 0);
    memw();
    *(undefined4 *)(iVar1 + 0x908) = 2;
  }
  memw();
  local_24 = 0;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) goto LAB_40387970;
    memw();
  } while (-1 < *(int *)(iVar1 + 0x10));
  memw();
  local_24 = 0;
  memw();
  *(undefined4 *)(iVar1 + 0x10) = 0x20;
  do {
    memw();
    local_24 = local_24 + 1;
    memw();
    if (200000 < local_24) break;
    memw();
  } while ((*(uint *)(iVar1 + 0x10) & 0x20) != 0);
LAB_40387970:
  memw();
  *(undefined4 *)(iVar1 + 0x908) = 1;
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
  memw();
  memw();
  *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x834) =
       *(uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x834) & 0xfffffffe;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2204);
  *(undefined4 *)(&DAT_3fcc1084 + param_1 * 0x3e4) = 0;
  *(undefined4 *)(&DAT_3fcc1088 + param_1 * 0x3e4) = 0;
  return;
}
