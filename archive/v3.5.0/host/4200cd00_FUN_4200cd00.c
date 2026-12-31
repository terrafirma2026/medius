/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cd00 FUN_4200cd00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200cd00(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  lVar8 = FUN_40377140();
  iVar3 = (int)((ulonglong)lVar8 >> 0x20);
  uVar7 = (uint)lVar8;
  if (param_2 == -0xd) {
    memw();
    param_1[0xc5] = 0xfffffff3;
    memw();
    param_1[0xc3] = uVar7;
    memw();
    *(undefined1 *)((int)param_1 + 0x312) = 1;
    goto LAB_4200d0b1;
  }
  FUN_40379d80();
  FUN_40386b38(&DAT_3fca50e8,0xffffffff);
  if ((((*(char *)((int)param_1 + 0x306) == '\0') || (*(char *)((int)param_1 + 0x301) == '\0')) ||
      (memw(), *(char *)(param_1 + 0xc4) != '\0')) ||
     ((*(char *)((int)param_1 + 0x311) != '\0' || (memw(), DAT_3fcbd39d != '\0')))) {
LAB_4200d015:
    memw();
    param_1[0xc5] = param_2;
    memw();
    param_1[0xc3] = uVar7;
    memw();
    *(undefined1 *)((int)param_1 + 0x312) = 1;
    FUN_40386c40(&DAT_3fca50e8);
    local_28 = 0;
    FUN_403865d8(DAT_3fcbd610,&local_28);
  }
  else if (param_2 == -10) {
    iVar3 = param_1[1];
    if ((iVar3 == 0) || ((~*(byte *)(iVar3 + 3) & 3) != 0)) goto LAB_4200d015;
    memw();
    *(undefined1 *)((int)param_1 + 0x306) = 0;
    DAT_3fcbd39c = DAT_3fcbd39c + -1;
    memw();
    if (*(char *)(param_1 + 0xc1) != -1) {
      *(char *)(param_1 + 0xc1) = *(char *)(param_1 + 0xc1) + '\x01';
    }
    uVar7 = (uint)*(byte *)(iVar3 + 6);
    if (uVar7 == 0) {
      uVar7 = 2000;
      uVar4 = 1;
    }
    else if (uVar7 == 1) {
      uVar7 = 2000;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      do {
        uVar4 = uVar4 * 2 & 0xffff;
      } while (uVar4 * 2 <= uVar7);
      uVar7 = (uVar4 + 1) * 1000;
    }
    memw();
    uVar2 = USB_HFNUM_REG;
    uVar4 = uVar2 + uVar4 & 0x3fff;
    *(short *)((int)param_1 + 0x322) = (short)uVar4;
    *(ulonglong *)(param_1 + 0xca) = lVar8 + (ulonglong)uVar7;
    *(undefined1 *)(param_1 + 200) = 1;
    memw();
    uVar7 = USB_HFNUM_REG;
    if ((((((uVar7 + 1) - uVar4 & 0x2000) == 0) && (*(char *)((int)param_1 + 0x307) == '\0')) &&
        ((char *)*param_1 != (char *)0x0)) && (*(char *)*param_1 != '\0')) {
      iVar3 = FUN_403771bc(param_1[(uint)*(byte *)(param_1 + 0xc0) * 0x13 + 0x15]);
      if (iVar3 != 0) {
        FUN_4200c068(param_1);
      }
      cVar1 = *(char *)((int)param_1 + 0x306);
      FUN_40386c40(&DAT_3fca50e8);
      local_28 = 0;
      if (cVar1 != '\0') goto LAB_4200d0b1;
    }
    else {
      FUN_40386c40(&DAT_3fca50e8);
    }
    local_28 = 0;
    FUN_403865d8(DAT_3fcbd610,&local_28);
  }
  else {
    if (param_2 < 0) goto LAB_4200d015;
    memw();
    *(undefined1 *)((int)param_1 + 0x306) = 0;
    DAT_3fcbd39c = DAT_3fcbd39c + -1;
    *(undefined1 *)((int)param_1 + 0x305) = 0;
    memw();
    bVar5 = 3;
    if ((*(char *)(param_1 + 0xc1) == '\0') &&
       ((param_1[1] == 0 || (bVar5 = 0, (~*(byte *)(param_1[1] + 3) & 3) != 0)))) {
      bVar5 = -(300 < uVar7 - param_1[0xc2]) & 3;
    }
    FUN_4200c1ac(param_1,bVar5);
    iVar6 = param_1[1];
    if ((iVar6 == 0) || ((~*(byte *)(iVar6 + 3) & 3) != 0)) {
      if (*(char *)((int)param_1 + 0x301) != '\0') {
        if ((*(char *)(param_1 + 200) != '\0') &&
           ((iVar3 < (int)param_1[0xcb] ||
            ((param_1[0xcb] == iVar3 && (uVar7 < (uint)param_1[0xca])))))) goto LAB_4200cf69;
LAB_4200cf48:
        if ((((*(char *)((int)param_1 + 0x307) == '\0') && (iVar6 != 0)) &&
            ((char *)*param_1 != (char *)0x0)) &&
           ((*(char *)*param_1 != '\0' &&
            (iVar3 = FUN_403771bc(param_1[(uint)*(byte *)(param_1 + 0xc0) * 0x13 + 0x15]),
            iVar3 != 0)))) {
          FUN_4200c068(param_1);
        }
      }
    }
    else {
      uVar7 = (uint)*(byte *)(iVar6 + 6);
      if (uVar7 == 0) {
        uVar7 = 2000;
        uVar4 = 1;
      }
      else if (uVar7 == 1) {
        uVar7 = 2000;
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
        do {
          uVar4 = uVar4 * 2 & 0xffff;
        } while (uVar4 * 2 <= uVar7);
        uVar7 = (uVar4 + 1) * 1000;
      }
      memw();
      uVar2 = USB_HFNUM_REG;
      *(ushort *)((int)param_1 + 0x322) = (short)uVar2 + (short)uVar4 & 0x3fff;
      *(ulonglong *)(param_1 + 0xca) = lVar8 + (ulonglong)uVar7;
      *(undefined1 *)(param_1 + 200) = 1;
      if (*(char *)((int)param_1 + 0x301) != '\0') {
LAB_4200cf69:
        memw();
        uVar7 = USB_HFNUM_REG;
        if (((uVar7 + 1) - (uint)*(ushort *)((int)param_1 + 0x322) & 0x2000) == 0)
        goto LAB_4200cf48;
      }
    }
    local_28 = 0;
    if (DAT_3fcbd5ab == '\x01') {
      if (DAT_3fcbd5aa == '\0') {
        iVar3 = FUN_403800ac(&DAT_3fcbd3a0,0x3d,0,&DAT_3fcbd5b0 + (uint)DAT_3fcbd5ac * 3,3,&local_28
                            );
        if (iVar3 == 0) goto LAB_4200d010;
        DAT_3fcbd5ab = '\0';
        DAT_3fcbd5ac = DAT_3fcbd5ac + 1 & 0x1f;
        goto LAB_4200d051;
      }
LAB_4200d071:
      iVar3 = local_28;
      FUN_40386c40(&DAT_3fca50e8);
      local_28 = iVar3;
      FUN_403865d8(DAT_3fcbd610,&local_28);
    }
    else {
LAB_4200d010:
      if (DAT_3fcbd5ab != '\0') goto LAB_4200d071;
LAB_4200d051:
      iVar3 = local_28;
      if ((*(char *)((int)param_1 + 0x301) != '\0') && (*(char *)((int)param_1 + 0x306) == '\0'))
      goto LAB_4200d071;
      FUN_40386c40(&DAT_3fca50e8);
      local_28 = iVar3;
    }
    FUN_42031fbc(&local_28);
  }
  if (local_28 != 0) {
    FUN_40386d54();
  }
LAB_4200d0b1:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
