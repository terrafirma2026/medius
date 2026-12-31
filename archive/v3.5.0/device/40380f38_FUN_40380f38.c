/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380f38 FUN_40380f38 */

/* WARNING: Removing unreachable block (ram,0x40380fa8) */
/* WARNING: Type propagation algorithm not settling */

void FUN_40380f38(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;

  while( true ) {
    while( true ) {
      do {
        do {
          lVar4 = FUN_4038091c();
          uVar3 = (undefined4)((ulonglong)lVar4 >> 0x20);
          if (CONCAT44(param_2,param_1) <= lVar4) {
            return;
          }
          memw();
          memw();
        } while (DAT_3fccde10 == 0 && DAT_3fccde14 == 0);
        memw();
        uVar1 = USB_DOEPINT0_REG;
      } while ((uVar1 & 0x2010) == 0);
      if (param_3 == 0) break;
      if ((DAT_3fccde10 != 0 || DAT_3fccde14 != 0) &&
         (iVar2 = FUN_40380a9c((int)lVar4,uVar3), iVar2 != 0)) {
        return;
      }
    }
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
    if ((DAT_3fccde10 != 0 || DAT_3fccde14 != 0) &&
       (iVar2 = FUN_40380a9c((int)lVar4,uVar3), iVar2 != 0)) break;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
