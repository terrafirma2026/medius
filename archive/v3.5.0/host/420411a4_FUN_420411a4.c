/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420411a4 FUN_420411a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_420411a4(undefined4 param_1)

{
  int iVar1;

  DAT_3fcc34f0 = param_1;
  iVar1 = FUN_420187f4(&DAT_3fcc7f30,"ABCFIX1",0xadc4);
  if (iVar1 == 0) {
    FUN_42019d34(&DAT_3fcc7f38);
    FUN_4201894c(&DAT_3fcc6cf0,&DAT_3fcc7f30);
    DAT_3fcc361c = 0;
    DAT_3fcc361e = 0;
    DAT_3fcc35f8 = FUN_4037b364;
    DAT_3fcc360c = 0;
    DAT_3fcc360e = 0;
    DAT_3fcc3614 = 0;
    DAT_3fcc35fc = iVar1;
    DAT_3fcc3600 = iVar1;
    DAT_3fcc3604 = iVar1;
    DAT_3fcc3608 = iVar1;
    _DAT_3fcc3610 = iVar1;
    DAT_3fcc3618 = iVar1;
    FUN_42019a00(&DAT_3fcc34f8);
    DAT_3fcc34d8 = FUN_403862e8(4,0);
    if (DAT_3fcc34d8 != 0) {
      iVar1 = FUN_40389008(FUN_4203fd24,"render",0x2000,0,6,&DAT_3fcc34dc,1);
      return iVar1 == 1;
    }
  }
  return false;
}
