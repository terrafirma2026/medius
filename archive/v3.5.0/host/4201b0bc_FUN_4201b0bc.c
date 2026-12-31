/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b0bc FUN_4201b0bc */

undefined4 FUN_4201b0bc(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"usb_phy","E (%lu) %s: %s(%d): handle argument is invalid\n",uVar1,"usb_phy",
                 "usb_del_phy",0x1b9);
    uVar1 = 0x102;
  }
  else {
    FUN_40386b38(&DAT_3fca517c,0xffffffff);
    puVar2 = DAT_3fcd4f18;
    iVar3 = *param_1;
    DAT_3fcd4f18[3] = DAT_3fcd4f18[3] + -1;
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
    FUN_40386c40(&DAT_3fca517c);
    FUN_40391f58(param_1[4]);
    FUN_40391f58(param_1);
    FUN_40386b38(&DAT_3fca517c,0xffffffff);
    puVar2 = DAT_3fcd4f18;
    if ((undefined4 *)DAT_3fcd4f18[3] == (undefined4 *)0x0) {
      DAT_3fcd4f18 = (undefined4 *)DAT_3fcd4f18[3];
      FUN_40376b14();
      FUN_4201f570();
      FUN_40376b28();
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
    FUN_40386c40(&DAT_3fca517c);
    FUN_40391f58(puVar2);
    uVar1 = 0;
  }
  return uVar1;
}
