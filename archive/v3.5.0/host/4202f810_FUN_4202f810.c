/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f810 FUN_4202f810 */

undefined4 FUN_4202f810(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c05559c,"E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c05559c,
                 "gdma_disconnect",0x133);
    uVar1 = 0x102;
  }
  else {
    uVar4 = param_1[5];
    if (uVar4 == 0x3f) {
      uVar1 = FUN_4038c340();
      FUN_4038c3a8(1,&DAT_3c05559c,"E (%lu) %s: %s(%d): no peripheral is connected to the channel\n"
                   ,uVar1,&DAT_3c05559c,"gdma_disconnect",0x134);
      uVar1 = 0x103;
    }
    else {
      piVar2 = (int *)*param_1;
      iVar5 = param_1[4];
      iVar3 = *piVar2;
      if (iVar5 == 0) {
        if (-1 < (int)uVar4) {
          FUN_40386b38(iVar3 + 0x4c,0xffffffff);
          *(uint *)(iVar3 + 0x54) =
               *(uint *)(iVar3 + 0x54) & (uint)(0xfffffffefffffffe >> 0x20 - (uVar4 & 0x1f));
          FUN_40386c40(iVar3 + 0x4c);
          iVar5 = param_1[4];
        }
      }
      else if (-1 < (int)uVar4) {
        FUN_40386b38(iVar3 + 0x4c,0xffffffff);
        *(uint *)(iVar3 + 0x58) =
             *(uint *)(iVar3 + 0x58) & (uint)(0xfffffffefffffffe >> 0x20 - (uVar4 & 0x1f));
        FUN_40386c40(iVar3 + 0x4c);
        iVar5 = param_1[4];
      }
      FUN_420306e0(iVar3 + 8,piVar2[1],iVar5);
      param_1[5] = 0x3f;
      uVar1 = 0;
    }
  }
  return uVar1;
}
