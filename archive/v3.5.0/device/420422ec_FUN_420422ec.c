/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420422ec FUN_420422ec */

undefined4 FUN_420422ec(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar6 = FUN_4037709c();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)uVar6;
  iVar2 = FUN_40393558(&DAT_3fcb1490);
  if ((((iVar2 == 0) && (iVar2 = FUN_40393578(&DAT_3fcb1490), iVar2 == 0)) &&
      ((memw(), (DAT_3fcc8d10 & 1) == 0 || (memw(), (DAT_3fcc8d10 & 4) == 0)))) &&
     (iVar2 = FUN_4202cf9c(&DAT_3fcb1490), iVar2 == 0)) {
    memw();
    memw();
    uVar5 = iVar4 - DAT_3fcb17d4;
    if ((0 < (int)(uVar5 - (uVar1 < DAT_3fcb17d0))) ||
       ((uVar5 == uVar1 < DAT_3fcb17d0 && (199999 < uVar1 - DAT_3fcb17d0)))) {
      uVar3 = 1;
      memw();
      memw();
      uVar5 = iVar4 - DAT_3fcc9a0c;
      if (((int)(uVar5 - (uVar1 < DAT_3fcc9a08)) < 1) &&
         ((uVar5 != uVar1 < DAT_3fcc9a08 || (uVar1 - DAT_3fcc9a08 < 200000)))) {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 0;
}
