/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d10c FUN_4203d10c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203d10c(char param_1,byte *param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  ushort local_28;
  undefined1 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar3 = param_3 - 6 & 0xffff;
  if (0x1c0 < uVar3) goto LAB_4203d315;
  if (-1 < param_1) {
    FUN_4038ebd0(&DAT_3fcb1428,0xffffffff);
    if ((((DAT_3fcc50fa == '\0') || (DAT_3fcc50f9 != param_1)) || (1 < DAT_3fcc4d4f)) ||
       (DAT_3fcc4d4e != '\0')) {
      FUN_4038ecd8(&DAT_3fcb1428);
    }
    else {
      uVar3 = (uint)DAT_3fcc4d4f + (uint)DAT_3fcc4d50;
      memcpy(&DAT_3fcc4d56 + (uVar3 & 1) * 0x1c8,param_2,(uint)param_3);
      bVar4 = DAT_3fcc4d4f;
      *(ushort *)(&DAT_3fcc4d54 + (uVar3 & 1) * 0x1c8) = param_3;
      uVar6 = CONCAT44(DAT_3fcc4d44,DAT_3fcc4d40);
      if (bVar4 == 0) {
        uVar6 = FUN_4037709c();
        bVar4 = DAT_3fcc4d4f;
      }
      DAT_3fcc4d44 = (undefined4)((ulonglong)uVar6 >> 0x20);
      DAT_3fcc4d40 = (undefined4)uVar6;
      DAT_3fcc4d4f = bVar4 + 1;
      FUN_4038ecd8(&DAT_3fcb1428);
      if (DAT_3fcc51c4 != 0) {
        FUN_40390a78(DAT_3fcc51c4,0,0,2);
      }
    }
    goto LAB_4203d315;
  }
  uVar1 = *(ushort *)(param_2 + 4);
  if (DAT_3fcc9744 == 0) {
    if ((DAT_3fcc5790 == '\0') || (DAT_3fcb1470 != param_1)) goto LAB_4203d315;
LAB_4203d181:
    if (DAT_3fcc5798 == 0) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
      goto LAB_4203d315;
    }
    uVar2 = DAT_3fcc5794 & 0xffff0000 | (uint)uVar1;
    if (uVar2 < DAT_3fcc5794) {
      uVar2 = uVar2 + 0x10000;
    }
    if (uVar2 < 0xac) {
      uVar5 = 0xac - uVar2;
      memcpy((void *)(DAT_3fcc5798 + uVar2),param_2 + 6,
             (uVar5 < uVar3) * uVar5 + (uVar5 >= uVar3) * uVar3);
    }
    DAT_3fcc5794 = uVar3 + uVar2;
    bVar4 = param_2[3] & 1;
    if ((param_2[3] & 1) == 0) {
      uVar3 = DAT_3fcc5792 + 1;
      uStack_26 = (undefined1)(uVar3 >> 8);
      local_28 = (ushort)*param_2 | (ushort)((uVar3 & 0xff) << 8);
      DAT_3fcc5792 = (ushort)uVar3;
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,bVar4,bVar4,bVar4);
      }
      FUN_4038c364(0x33,param_1,&local_28,3);
      goto LAB_4203d315;
    }
    FUN_42038590(param_2[1]);
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    if (DAT_3fcc5790 == '\0') {
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
      goto LAB_4203d315;
    }
    if (DAT_3fcb1470 == param_1) goto LAB_4203d181;
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
LAB_4203d315:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
