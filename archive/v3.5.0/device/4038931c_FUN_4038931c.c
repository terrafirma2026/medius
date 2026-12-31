/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038931c FUN_4038931c */

void FUN_4038931c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint local_24;

  param_1 = param_1 & 0xff;
  uVar2 = param_2 & 0x70;
  if ((param_2 & 0x70) == 0) {
    uVar1 = param_2 & 0x7f;
    if (uVar1 == 0) {
      memw();
    }
    else {
      if ((&DAT_3fcd7c14)[param_1] != '\0') {
        FUN_4038ebac();
        FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
        if (((&DAT_3fcd7c14)[param_1] != '\0') &&
           (memw(), -1 < *(int *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar1 * 0x20))) {
          FUN_40387dc0(param_1,uVar1,uVar2);
          iVar4 = uVar1 * 0x1c + param_1 * 0x3e4;
          *(uint *)(&DAT_3fcc1084 + iVar4) = uVar2;
          *(uint *)(&DAT_3fcc1088 + iVar4) = uVar2;
          FUN_4038ebac();
          FUN_4038ecd8(&DAT_3fcb2204);
          return;
        }
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2204);
      }
      puVar3 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + uVar1 * 0x20);
      memw();
      uVar2 = *puVar3 >> 0x16 & 0xf;
      if ((uVar2 != 0) && (memw(), -1 < (int)*puVar3)) {
        FUN_4038ebac();
        FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
        iVar4 = (&DAT_3fcd7bd0)[param_1 * 2];
        memw();
        local_24 = 0;
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (200000 < local_24) goto LAB_40389400;
          memw();
        } while (-1 < *(int *)(iVar4 + 0x10));
        memw();
        local_24 = 0;
        memw();
        *(uint *)(iVar4 + 0x10) = uVar2 << 6 | 0x20;
        do {
          memw();
          local_24 = local_24 + 1;
          memw();
          if (200000 < local_24) break;
          memw();
        } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_40389400:
        memw();
        memw();
        *(uint *)(iVar4 + 0x834) =
             (uint)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *(uint *)(iVar4 + 0x834);
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2204);
        iVar4 = uVar1 * 0x1c + param_1 * 0x3e4;
        *(undefined4 *)(&DAT_3fcc1084 + iVar4) = 0;
        *(undefined4 *)(&DAT_3fcc1088 + iVar4) = 0;
      }
    }
  }
  return;
}
