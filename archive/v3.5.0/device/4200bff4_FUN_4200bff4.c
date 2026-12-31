/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bff4 FUN_4200bff4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_4200bff4(char *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"usbd_ep0");
  if ((((iVar1 == 0) && (param_2 < 0x1801)) && (DAT_3fccf6f8 != 0 && param_2 < 0x1801)) &&
     (DAT_3fcb218a != '\0')) {
    uVar2 = FUN_4202a3d0(param_4,param_1,0x1800,param_5,-(param_3 + -0x18),DAT_3fccf6f8,DAT_3fccf6fc
                         ,0);
    DAT_3fcb218a = '\0';
    DAT_3fccf6f4 = uVar2;
  }
  else {
    uVar2 = FUN_42026830(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}
