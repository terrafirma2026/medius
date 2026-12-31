/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396904 FUN_40396904 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40396904(char *param_1,char *param_2,char param_3,undefined1 param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;

  if (param_1 + -0x3c000000 < (char *)0x2000000) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2700,0xffffffff);
    memw();
    cVar1 = *param_1;
    cVar2 = *param_2;
    if (cVar2 != cVar1) {
      memw();
      *param_2 = *param_1;
    }
    else {
      memw();
      *param_1 = param_3;
    }
    uVar3 = (uint)(cVar2 == cVar1);
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2700);
  }
  else {
    uVar3 = FUN_40396b3c(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar3;
}
