/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420328a0 FUN_420328a0 */

/* WARNING: Removing unreachable block (ram,0x42032b04) */

void FUN_420328a0(int param_1,int param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  uVar5 = param_3;
  if (DAT_3fcbbf72 == '\0') {
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
    if (((*(char *)(param_1 + 0x1f) == '\x03') &&
        (uVar6 = (uint)*(byte *)(param_1 + 0x20), uVar6 != 0)) && (uVar6 != 1)) {
      do {
        uVar4 = uVar4 * 2 & 0xffff;
      } while (uVar4 * 2 <= uVar6);
      uVar5 = param_3 | 1 < uVar4;
    }
  }
  memw();
  uVar2 = *(ushort *)(param_1 + 0x28);
  memw();
  cVar1 = *(char *)(param_1 + 0x3e);
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  memw();
  *(char *)(param_1 + 0x3e) = (char)param_3;
  if (uVar5 != 0) {
    memw();
    *(undefined1 *)(param_1 + 0xb0) = 0;
  }
  FUN_40386c40(&DAT_3fca50e0);
  if (uVar2 == uVar4) {
LAB_42032964:
    if (param_2 != 0) {
      FUN_42032098(param_1,param_2);
    }
    if ((param_3 != 1) && (uVar4 < 2)) {
      if ((uVar2 == uVar4) && (cVar1 == '\0')) {
        memw();
        *(undefined1 *)(param_1 + 0x41) = 0;
        goto LAB_42032b20;
      }
      memw();
      if ((*(char *)(param_1 + 0x2f) == '\0') && (memw(), *(char *)(param_1 + 0x40) == '\0')) {
        memw();
        if (*(char *)(param_1 + 0x3d) != '\0') {
LAB_42032a34:
          memw();
          *(undefined1 *)(param_1 + 0x41) = 0;
          goto LAB_42032b20;
        }
        memw();
        if (*(char *)(param_1 + 0x2e) == '\0') {
          memw();
          if (*(char *)(param_1 + 0x2d) != '\0') goto LAB_42032a34;
          memw();
          if (DAT_3fcbbf94 == '\0') {
            iVar3 = FUN_403771f8();
            if (iVar3 != 0) {
              memw();
              *(undefined1 *)(param_1 + 0x41) = 0;
              goto LAB_42032b20;
            }
            if ((((*(char **)(param_1 + 4) != (char *)0x0) && (**(char **)(param_1 + 4) != '\0')) &&
                (iVar3 = FUN_42032054(param_1), iVar3 != 0)) &&
               ((iVar3 = FUN_4038e110(param_1), iVar3 < 0 && (iVar3 != -6)))) {
              memw();
              *(undefined1 *)(param_1 + 0x2c) = 0;
              memw();
              if (*(char *)(param_1 + 0x3d) == '\0') {
                memw();
                *(undefined1 *)(param_1 + 0x2d) = 1;
                memw();
                DAT_3fcbbf73 = 1;
                memw();
                *(undefined1 *)(param_1 + 0x41) = 0;
                goto LAB_42032b20;
              }
              goto LAB_42032a34;
            }
          }
        }
      }
      memw();
      *(undefined1 *)(param_1 + 0x41) = 0;
      goto LAB_42032b20;
    }
  }
  else {
    memw();
    *(undefined2 *)(param_1 + 0x42) = 0xffff;
    memw();
    *(short *)(param_1 + 0x28) = (short)uVar4;
    FUN_42031fe8(param_1);
    if (uVar4 < 2) goto LAB_42032964;
    FUN_42037378(1);
    if (param_2 != 0) {
      FUN_42032098(param_1);
    }
  }
  memw();
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (((param_3 != 0) && (*(char *)(param_1 + 0x1f) == '\x02')) &&
     ((memw(), *(char *)(param_1 + 0x2c) != '\0' &&
      ((DAT_3fcbbf98 != 0 && (iVar3 = FUN_40386754(DAT_3fcbbf98,0), iVar3 == 1)))))) {
    memw();
    if ((*(char *)(param_1 + 0x2b) != '\0') && (memw(), *(char *)(param_1 + 0x3e) != '\0')) {
      memw();
      local_28 = 0;
      if (*(char *)(param_1 + 0x2c) != '\0') {
        FUN_4202c588(*(undefined4 *)(param_1 + 0x14),&local_28);
      }
      lVar7 = FUN_40377140();
      memw();
      cVar1 = *(char *)(param_1 + 0x41);
      while ((cVar1 != '\0' && (lVar8 = FUN_40377140(), lVar8 < lVar7 + 20000))) {
        FUN_403879c0(1);
        memw();
        cVar1 = *(char *)(param_1 + 0x41);
      }
      memw();
      *(undefined1 *)(param_1 + 0x2c) = 0;
      if (local_28 != 0) {
        FUN_420321e0(param_1);
      }
    }
    FUN_40386324(DAT_3fcbbf98,0,0);
  }
LAB_42032b20:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
