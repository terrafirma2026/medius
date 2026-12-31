/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030a10 FUN_42030a10 */

void FUN_42030a10(void)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  FUN_4039c20c();
  bVar1 = false;
  pbVar2 = &DAT_3fcc5764;
  do {
    iVar5 = 0;
    do {
      if (((uint)*pbVar2 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
        FUN_4202d3d4(&DAT_3fcb1490,pbVar2 + -0x3fcc5764,iVar5,100);
        puVar3 = &DAT_3fcc77e8;
        iVar4 = 0;
        if (0 < DAT_3fcc77dc) {
          do {
            FUN_4202d3d4(puVar3,pbVar2 + -0x3fcc5764,iVar5,100);
            iVar4 = iVar4 + 1;
            puVar3 = puVar3 + 0xe2;
            if (DAT_3fcc77dc <= iVar4) break;
          } while (iVar4 != 6);
        }
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 4);
    pbVar2 = pbVar2 + 1;
    if (pbVar2 == &DAT_3fcc5778) {
      if (bVar1) {
        DAT_3fcb177a = 1;
      }
      memset(&DAT_3fcc5764,0,0x14);
      if (DAT_3fcc5762 != 0) {
        if ((DAT_3fcc5762 & 1) != 0) {
          FUN_4202cc94(&DAT_3fcb1878,1,0);
        }
        if ((DAT_3fcc5762 & 2) != 0) {
          FUN_4202cc94(&DAT_3fcb1878,2,0);
        }
        DAT_3fcb1b62 = 1;
        DAT_3fcc5762 = 0;
      }
      if (DAT_3fcc5761 != '\0') {
        FUN_4202d318(&DAT_3fcb1c60,0);
        DAT_3fcb1f4a = 1;
        DAT_3fcc5761 = '\0';
      }
      return;
    }
  } while( true );
}
