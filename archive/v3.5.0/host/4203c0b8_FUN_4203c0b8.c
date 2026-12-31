/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c0b8 FUN_4203c0b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203c0b8(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  FUN_42037330(0);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = FUN_4202c14c(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
    if ((uVar1 & 4) == 0) {
      FUN_4203c030("resume from suspend failed");
    }
    else {
      iVar2 = FUN_4038eb9c(uVar1,uVar1 & 4);
      FUN_403879c0(4);
      iVar3 = FUN_4038eb9c();
      if (iVar2 == iVar3) {
        FUN_4203c030("no frames after the resume",0);
      }
      else if (param_2 != 0) {
        memw();
        DAT_3fcb2900 = 0;
        FUN_4203473c(DAT_3fcb28c8);
        DAT_3fcb28c8 = 0;
        FUN_4200d608();
      }
    }
  }
  return;
}
