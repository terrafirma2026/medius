/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ce0c FUN_4203ce0c */

/* WARNING: Removing unreachable block (ram,0x4203ceb7) */

char FUN_4203ce0c(undefined1 *param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 local_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4038ebd0(&DAT_3fcb1428,0xffffffff);
  lVar5 = FUN_4037709c();
  cVar2 = DAT_3fcc50fa;
  if (DAT_3fcc50fa != '\0') {
    if (DAT_3fcc4d4f == '\0') {
      if (lVar5 <= CONCAT44(DAT_3fcc50f4,DAT_3fcc50f0)) {
        cVar2 = '\0';
        goto LAB_4203cf0c;
      }
      uStack_28 = DAT_3fcc50e4 != 0;
    }
    else {
      uVar4 = (uint)((uint)lVar5 < DAT_3fcc4d40);
      uVar3 = (int)((ulonglong)lVar5 >> 0x20) - DAT_3fcc4d44;
      if (((int)(uVar3 - uVar4) < 1) && ((uVar3 != uVar4 || ((uint)lVar5 - DAT_3fcc4d40 < 1000000)))
         ) {
        uVar1 = *(undefined2 *)(&DAT_3fcc4d54 + (uint)DAT_3fcc4d50 * 0x1c8);
        *param_2 = &DAT_3fcc4d56 + (uint)DAT_3fcc4d50 * 0x1c8;
        *param_3 = uVar1;
        goto LAB_4203cf0c;
      }
      uStack_28 = true;
    }
    uStack_29 = 0xfe;
    local_2a = DAT_3fcc4d48;
    uStack_27 = 1;
    uStack_26 = (undefined1)DAT_3fcc50e4;
    uStack_25 = (undefined1)((uint)DAT_3fcc50e4 >> 8);
    memcpy(&DAT_3fcc4d48,&local_2a,6);
    *param_2 = &DAT_3fcc4d48;
    DAT_3fcc4d4e = 1;
    *param_3 = 6;
  }
LAB_4203cf0c:
  *param_1 = DAT_3fcc50f8;
  FUN_4038ecd8(&DAT_3fcb1428);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar2;
}
