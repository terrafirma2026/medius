/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383348 FUN_40383348 */

void FUN_40383348(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  if ((DAT_3fccdd3e != 0) &&
     ((DAT_3fccdd38 != 0 || (uVar3 = FUN_403838a0(), DAT_3fccdd34 != uVar3)))) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
    if (DAT_3fccdd3e != 0) {
      uVar3 = FUN_403838a0();
      iVar2 = DAT_3fccdd48;
      if (DAT_3fccdd34 != uVar3) {
        DAT_3fccdd34 = (byte)uVar3;
        uVar6 = (uint)DAT_3fccdd3e;
        if (uVar6 != 0) {
          uVar5 = 0;
          do {
            if (*(char *)(iVar2 + uVar5) != -1) {
              FUN_40380840(uVar5,uVar3);
            }
            uVar5 = uVar5 + 1;
          } while (uVar6 != uVar5);
        }
      }
      iVar2 = DAT_3fccdd38;
      if (DAT_3fccdd38 != 0) {
        uVar6 = (DAT_3fccdd38 - DAT_3fccdd74 >> 2) * -0x33333333;
        DAT_3fccdd38 = 0;
        if ((uVar6 & 0xffff) < (uint)DAT_3fccdd3e) {
          uVar6 = uVar6 & 0xffff;
          cVar1 = *(char *)(DAT_3fccdd48 + uVar6);
          if (cVar1 != -1) {
            bVar4 = *(byte *)(iVar2 + 0xf) & 7;
            FUN_403807d0(cVar1,0,bVar4);
            FUN_403807d0(cVar1,1,bVar4);
            FUN_40380840(uVar6,uVar3);
          }
        }
      }
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
  }
  return;
}
