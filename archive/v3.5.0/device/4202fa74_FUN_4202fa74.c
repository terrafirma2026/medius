/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fa74 FUN_4202fa74 */

void FUN_4202fa74(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;

  iVar2 = DAT_3fcc77dc;
  bVar1 = DAT_3fcb1c5c * '\x02' | DAT_3fcb1874;
  DAT_3fcb1748 = bVar1;
  if (0 < DAT_3fcc77dc) {
    pbVar4 = &DAT_3fcc7aa0;
    iVar3 = 0;
    do {
      *pbVar4 = bVar1;
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar4 + 0x388;
      if (iVar3 == 6) {
        return;
      }
    } while (iVar3 < iVar2);
  }
  return;
}
