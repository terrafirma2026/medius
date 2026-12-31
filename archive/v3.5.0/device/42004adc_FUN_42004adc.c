/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004adc FUN_42004adc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42004adc(void *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((((param_1 == (void *)0x0) || (param_2 == 0 || param_1 == (void *)0x0)) || (param_3 == 0)) ||
     (iVar1 = (int)DAT_3fcc23d0, param_3 <= param_2)) {
    uVar2 = 0x102;
  }
  else {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      iVar4 = *(int *)(iVar1 + 0xc);
      iVar3 = *(int *)(iVar1 + 0x10);
      if ((param_2 < iVar4 && iVar4 < param_3 || param_2 < iVar3 && iVar3 < param_3) ||
         ((param_2 < iVar4 && iVar4 < param_3 || param_2 < iVar3 && iVar3 < param_3) ||
          param_2 == iVar4 && param_3 == iVar3)) {
        return 0xffffffff;
      }
    }
    __dest = (void *)FUN_420045c4(0x24,0x804);
    if (__dest == (void *)0x0) {
      uVar2 = 0x101;
    }
    else {
      memcpy(__dest,param_1,0xc);
      *(int *)((int)__dest + 0xc) = param_2;
      *(int *)((int)__dest + 0x10) = param_3;
      *(undefined4 *)((int)__dest + 0x14) = 0xb33fffff;
      *(undefined4 *)((int)__dest + 0x18) = 0;
      iVar1 = FUN_42004c74(param_2,param_3 - param_2);
      *(int *)((int)__dest + 0x1c) = iVar1;
      *(undefined4 *)((int)__dest + 0x20) = 0;
      if (iVar1 != 0) {
        FUN_420256c8(iVar1,(int)__dest + 0x14);
        FUN_4038ebac();
        FUN_4038ebd0(&DAT_3fcb1158,0xffffffff);
        *(void **)((int)__dest + 0x20) = DAT_3fcc23d0;
        DAT_3fcc23d0 = __dest;
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb1158);
        return 0;
      }
      uVar2 = 0x104;
    }
    FUN_4200951c(__dest);
  }
  return uVar2;
}
