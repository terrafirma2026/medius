/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388d90 FUN_40388d90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40388d90(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint local_24;

  memw();
  param_1 = param_1 & 0xff;
  uVar2 = param_2 & 0x7f;
  local_24 = param_2 & 0x70;
  if ((param_2 & 0x70) == 0) {
    if ((char)param_2 < '\0') {
      FUN_4038ebac();
      FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
      iVar5 = (&DAT_3fcd7bd0)[param_1 * 2];
      puVar4 = (uint *)(iVar5 + 0x900 + uVar2 * 0x20);
      memw();
      if ((int)*puVar4 < 0) {
        memw();
        memw();
        *puVar4 = *puVar4 | 0x8000000;
        memw();
        memw();
        *puVar4 = *puVar4 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        memw();
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (50000 < local_24) break;
          memw();
        } while ((int)*puVar4 < 0);
        memw();
        puVar4[2] = 2;
      }
      memw();
      uVar3 = 1 << 0x20 - (0x20 - (param_2 & 7)) ^ 0xffffffff;
      memw();
      *(uint *)(iVar5 + 0x83c) = *(uint *)(iVar5 + 0x83c) & uVar3;
      memw();
      memw();
      *(uint *)(iVar5 + 0x81c) = uVar3 & *(uint *)(iVar5 + 0x81c);
      memw();
      memw();
      *puVar4 = *puVar4 & 0x3fdfffff;
      memw();
      *puVar4 = 0;
      if (uVar2 != 0) {
        FUN_40387dc0(param_1,uVar2);
      }
      FUN_4038ebac();
      FUN_4038ecd8(&DAT_3fcb2204);
    }
    else {
      iVar5 = (&DAT_3fcd7bd0)[param_1 * 2];
      puVar4 = (uint *)(iVar5 + 0xb00 + uVar2 * 0x20);
      memw();
      if ((int)*puVar4 < 0) {
        memw();
        uVar2 = *(uint *)(iVar5 + 0x14) & 0x80;
        if ((*(uint *)(iVar5 + 0x14) & 0x80) == 0) {
          memw();
          memw();
          *(uint *)(iVar5 + 0x804) = *(uint *)(iVar5 + 0x804) | 0x200;
          memw();
          local_24 = uVar2;
          do {
            memw();
            local_24 = local_24 + 1;
            memw();
            if (50000 < local_24) break;
            memw();
          } while ((*(uint *)(iVar5 + 0x14) & 0x80) == 0);
        }
        memw();
        memw();
        *puVar4 = *puVar4 | 0x8000000;
        memw();
        memw();
        *puVar4 = *puVar4 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        memw();
        local_24 = 0;
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (50000 < local_24) break;
          memw();
        } while ((puVar4[2] & 2) == 0);
        memw();
        puVar4[2] = 2;
        if (uVar2 == 0) {
          memw();
          memw();
          *(uint *)(iVar5 + 0x804) = *(uint *)(iVar5 + 0x804) | 0x400;
        }
      }
      memw();
      uVar2 = 0x10000 << 0x20 - (0x20 - (param_2 & 7)) ^ 0xffffffff;
      memw();
      *(uint *)(iVar5 + 0x83c) = *(uint *)(iVar5 + 0x83c) & uVar2;
      memw();
      memw();
      *(uint *)(iVar5 + 0x81c) = uVar2 & *(uint *)(iVar5 + 0x81c);
      memw();
      memw();
      *puVar4 = *puVar4 & 0x3fdfffff;
      memw();
      *puVar4 = 0;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
