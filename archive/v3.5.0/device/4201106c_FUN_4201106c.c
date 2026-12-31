/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201106c FUN_4201106c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4201106c(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"usb_phy","E (%lu) %s: %s(%d): handle argument is invalid\n",uVar1,"usb_phy",
                 "usb_del_phy",0x1b9);
    uVar1 = 0x102;
  }
  else {
    FUN_4038ebd0(&DAT_3fcb2210,0xffffffff);
    puVar2 = DAT_3fcd7c24;
    iVar3 = *param_1;
    DAT_3fcd7c24[3] = DAT_3fcd7c24[3] + -1;
    if (iVar3 == 2) {
      puVar2[2] = 0;
    }
    else if (iVar3 == 0) {
      memw();
      memw();
      *(uint *)param_1[5] = *(uint *)param_1[5] & 0xffffefff;
      *puVar2 = 0;
    }
    else {
      puVar2[1] = 0;
    }
    FUN_4038ecd8(&DAT_3fcb2210);
    FUN_4200951c(param_1[4]);
    FUN_4200951c(param_1);
    FUN_4038ebd0(&DAT_3fcb2210,0xffffffff);
    puVar2 = DAT_3fcd7c24;
    if ((undefined4 *)DAT_3fcd7c24[3] == (undefined4 *)0x0) {
      DAT_3fcd7c24 = (undefined4 *)DAT_3fcd7c24[3];
      FUN_40376a98();
      FUN_42015590();
      FUN_40376aac();
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
    FUN_4038ecd8(&DAT_3fcb2210);
    FUN_4200951c(puVar2);
    uVar1 = 0;
  }
  return uVar1;
}
