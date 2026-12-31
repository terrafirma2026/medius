/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b3b4 FUN_4039b3b4 */

undefined4 FUN_4039b3b4(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;

  if (param_1 == 8) {
    iVar1 = 2;
  }
  else {
    iVar1 = 1;
    if (param_1 < 9) {
      if (param_1 < 4) {
        return 1;
      }
      if (param_1 == 7) {
        iVar1 = 3;
      }
    }
    else {
      if (param_1 == 10) {
        return 1;
      }
      if (param_1 == 0xb) {
        iVar1 = 2;
      }
    }
  }
  uVar2 = 1;
  if ((ushort)(&DAT_3fcb1436)[iVar1 * 6] <= *(ushort *)((int)&DAT_3fcb1438 + iVar1 * 0xc + 2)) {
    memw();
    DAT_3fcc51bc = DAT_3fcc51bc + 1;
    memw();
    iVar1 = 0;
    iVar4 = 0x1f;
    while( true ) {
      psVar3 = &DAT_3fcc51cc + iVar1;
      if (((param_2 & 1 << ((byte)iVar1 & 0x1f)) != 0) && (memw(), *psVar3 != -1)) {
        memw();
        memw();
        *psVar3 = *psVar3 + 1;
      }
      iVar1 = iVar1 + 1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    uVar2 = 0;
  }
  return uVar2;
}
