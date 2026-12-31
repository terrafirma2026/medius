/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387c84 FUN_40387c84 */

void FUN_40387c84(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;

  iVar3 = param_1 * 0x11;
  while( true ) {
    cVar2 = (&DAT_3fcd7c10)[iVar3];
    if (cVar2 == '\0') {
      return;
    }
    bVar1 = (&DAT_3fcd7c00)[iVar3];
    iVar4 = FUN_403875e8(param_1,bVar1);
    bVar5 = cVar2 - 1;
    if (iVar4 == 0) break;
    (&DAT_3fcd7c10)[iVar3] = bVar5;
    memmove(&DAT_3fcd7c00 + iVar3,&DAT_3fcd7c01 + iVar3,(uint)bVar5);
    if (bVar1 < 0x10) {
      FUN_40387bc4(param_1,bVar1,iVar4);
    }
  }
  return;
}
