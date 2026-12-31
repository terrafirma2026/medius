/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420376bc FUN_420376bc */

/* WARNING: Removing unreachable block (ram,0x4203776c) */
/* WARNING: Removing unreachable block (ram,0x420377ea) */

undefined4 FUN_420376bc(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;

  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x54) + 4);
  iVar2 = FUN_40383aa0(uVar1,FUN_420373e4,0);
  uVar3 = 0;
  if (-1 < iVar2) {
    if (0x3f < (param_3 - 1U & 0xffff)) {
      param_3 = 0x40;
    }
    iVar4 = param_3;
    if (-1 < (char)param_2) {
      iVar4 = 0;
    }
    memw();
    DAT_3fcb28ac = '\0';
    iVar4 = FUN_403837f4(uVar1,iVar2,*(undefined1 *)(param_1 + 2),param_2,param_3,
                         *(undefined1 *)(param_1 + 3),0,&DAT_3fca73ac,iVar4);
    uVar3 = 0;
    if (iVar4 == 0) {
      lVar5 = FUN_40377140();
      memw();
      while ((DAT_3fcb28ac == '\0' && (lVar6 = FUN_40377140(), lVar6 < lVar5 + 3000))) {
        FUN_403879c0(1);
        memw();
      }
      memw();
      if (DAT_3fcb28ac == '\0') {
        iVar4 = FUN_403839d4(uVar1,iVar2);
        if (iVar4 != 0) {
          lVar5 = FUN_40377140();
          memw();
          while ((DAT_3fcb28ac == '\0' && (lVar6 = FUN_40377140(), lVar6 < lVar5 + 5000))) {
            FUN_403879c0(1);
            memw();
          }
        }
        uVar3 = 3;
      }
      else {
        memw();
        if (((DAT_3fcb28b0 & 0xfffffffd) == 0xfffffff5) || (DAT_3fcb28b0 == 0)) {
          uVar3 = 1;
        }
        else {
          uVar3 = 7;
          if (DAT_3fcb28b0 == 0xfffffff8) {
            uVar3 = 2;
          }
        }
      }
    }
    FUN_4202b6fc(uVar1,iVar2);
  }
  return uVar3;
}
