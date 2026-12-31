/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388f88 FUN_40388f88 */

undefined4 FUN_40388f88(uint param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint local_28;
  uint local_24;

  param_1 = param_1 & 0xff;
  uVar2 = param_2 & 0x7f;
  local_28 = param_2 & 0x70;
  if ((param_2 & 0x70) != 0) {
    return 0xffffffff;
  }
  iVar3 = uVar2 * 0x20;
  if ((char)param_2 < '\0') {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
    iVar6 = (&DAT_3fcd7bd0)[param_1 * 2];
    puVar5 = (uint *)(iVar6 + 0x900);
    puVar4 = puVar5 + uVar2 * 8;
    memw();
    if ((int)*puVar4 < 0) {
      if (uVar2 != 0) {
        memw();
        memw();
        memw();
        *puVar4 = *puVar4 | 0x8000000;
        memw();
        memw();
        *puVar4 = *puVar4 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        do {
          memw();
          local_28 = local_28 + 1;
          memw();
          if (50000 < local_28) break;
          memw();
        } while ((int)*puVar4 < 0);
        cVar1 = (&DAT_3fcd7c14)[param_1];
        memw();
        puVar4[2] = 2;
        if (cVar1 == '\0') {
          memw();
          memw();
          local_24 = 0;
          do {
            memw();
            local_24 = local_24 + 1;
            memw();
            if (200000 < local_24) goto LAB_403890c4;
            memw();
          } while (-1 < *(int *)(iVar6 + 0x10));
          memw();
          local_24 = 0;
          memw();
          *(uint *)(iVar6 + 0x10) = *puVar4 >> 0x10 & 0x3c0 | 0x20;
          do {
            memw();
            local_24 = local_24 + 1;
            memw();
            if (200000 < local_24) break;
            memw();
          } while ((*(uint *)(iVar6 + 0x10) & 0x20) != 0);
LAB_403890c4:
          memw();
          memw();
          *(uint *)(iVar6 + 0x834) =
               (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *(uint *)(iVar6 + 0x834);
        }
        else {
          FUN_40387dc0(param_1,uVar2,0);
          puVar4 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + iVar3);
        }
        iVar3 = uVar2 * 0x1c + param_1 * 0x3e4;
        memw();
        uVar7 = *puVar4;
        *(undefined4 *)(&DAT_3fcc1084 + iVar3) = 0;
        *(undefined4 *)(&DAT_3fcc1088 + iVar3) = 0;
joined_r0x40389172:
        if ((int)uVar7 < 0) {
          memw();
          memw();
          *puVar4 = *puVar4 | 0x200000;
          FUN_4038ebac();
          FUN_4038ecd8(&DAT_3fcb2204);
          return 0;
        }
        memw();
        memw();
        *puVar4 = *puVar4 & 0xbfffffff;
        memw();
        memw();
        *puVar4 = *puVar4 | 0x200000;
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2204);
        goto LAB_403891ee;
      }
    }
    else if (uVar2 != 0) {
      if ((&DAT_3fcd7c14)[param_1] == '\0') {
        memw();
        uVar7 = *puVar4;
      }
      else {
        FUN_40387dc0(param_1,uVar2,local_28);
        puVar4 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + iVar3);
        memw();
        uVar7 = *puVar4;
      }
      goto joined_r0x40389172;
    }
    memw();
    memw();
    memw();
    *puVar5 = *puVar5 | 0x200000;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2204);
  }
  else {
    puVar4 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0xb00 + iVar3);
    memw();
    if (-1 < (int)*puVar4) {
      memw();
      if (uVar2 != 0) {
        memw();
        *puVar4 = *puVar4 & 0xbfffffff;
        memw();
        memw();
        *puVar4 = *puVar4 | 0x200000;
        return 0;
      }
      memw();
      *puVar4 = *puVar4 | 0x200000;
      goto LAB_403891f5;
    }
    memw();
    memw();
    *puVar4 = *puVar4 | 0x200000;
LAB_403891ee:
    if (uVar2 != 0) {
      return 0;
    }
  }
LAB_403891f5:
  if ((&DAT_3fcc103e)[param_1 * 0x3e4] != '\0') {
    iVar3 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    *(undefined4 *)(iVar3 + 0xb10) = 0x20080008;
    memw();
    *(undefined **)(iVar3 + 0xb14) = &DAT_3fcc1018 + param_1 * 0x3e4;
    memw();
    memw();
    *(uint *)(iVar3 + 0xb00) = *(uint *)(iVar3 + 0xb00) | 0x80008000;
  }
  return 0;
}
