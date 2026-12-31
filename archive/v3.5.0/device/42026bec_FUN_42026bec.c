/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026bec FUN_42026bec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_42026bec(uint param_1,void *param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = param_1 & 0xff;
  piVar2 = &DAT_3fcd7bb4 + uVar1;
  if ((*piVar2 != 0) && ((&DAT_3fcc0d48)[uVar1 * 0x2bd] != 0)) {
    memcpy(&DAT_3fcd7bb8 + uVar1 * 8,param_2,8);
    iVar3 = *piVar2;
    *(undefined2 *)(&DAT_3fcd7bbe + uVar1 * 8) = 0;
    FUN_4202689c(iVar3,0);
    memw();
    (&DAT_3fcd7bb0)[uVar1] = 0;
    FUN_403969d4(&DAT_3fcd7bd8 + (param_1 & 0xff) * 4,1,5);
    iVar3 = FUN_4038ab58((&DAT_3fcc0d48)[uVar1 * 0x2bd],3);
    if (iVar3 < 0) {
      FUN_40396a18(&DAT_3fcd7bd8 + (param_1 & 0xff) * 4,1,5);
    }
    else {
      iVar3 = FUN_4202689c(*piVar2,param_3);
      if (-1 < iVar3) {
        memw();
        return (&DAT_3fcd7bb0)[uVar1];
      }
    }
  }
  return 0;
}
