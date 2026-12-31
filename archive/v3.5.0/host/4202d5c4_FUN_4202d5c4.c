/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d5c4 FUN_4202d5c4 */

byte FUN_4202d5c4(int param_1,longlong *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;

  FUN_40386b38(&DAT_3fca5148,0xffffffff);
  bVar3 = DAT_3fcd42a1;
  bVar2 = DAT_3fcd42a0;
  iVar6 = DAT_3fcd429c;
  iVar5 = DAT_3fcd4294;
  iVar1 = DAT_3fcd4290;
  FUN_40386c40(&DAT_3fca5148);
  lVar7 = FUN_40377140();
  bVar4 = bVar2 & bVar3;
  if ((bVar2 & bVar3) != 0) {
    if ((uint)((int)lVar7 - iVar6) < 0xf4241) {
      iVar6 = param_1 - (iVar1 + iVar6);
      iVar5 = __divdi3(iVar6 * iVar5,(int)((ulonglong)((longlong)iVar6 * (longlong)iVar5) >> 0x20),
                       1000000000,0);
      *param_2 = lVar7 - (((iVar1 + iVar5) - param_1) + (int)lVar7);
    }
    else {
      bVar4 = 0;
    }
  }
  return bVar4;
}
