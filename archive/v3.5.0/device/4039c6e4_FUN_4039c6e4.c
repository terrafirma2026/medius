/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c6e4 FUN_4039c6e4 */

void FUN_4039c6e4(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *__src;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  uVar10 = 0;
  puVar7 = &DAT_3fcc9f45;
  iVar8 = 0xb;
  while( true ) {
    *puVar7 = 0;
    puVar7 = puVar7 + 0x20;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  uVar4 = (uint)DAT_3fcc9a74;
  if (uVar4 != 0) {
    __src = &DAT_3fcc9a78;
    uVar5 = 0;
    do {
      if (param_1 == 0) {
        uVar3 = 0;
        do {
          bVar1 = *(byte *)(__src + 2);
          if (((bVar1 & 0x7f) == 0) || ((char)bVar1 < '\0')) {
LAB_4039c748:
            memw();
            DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
            memw();
          }
          else {
            iVar8 = 0;
            iVar9 = 0xb;
            pbVar6 = &DAT_3fcc9f40;
            while (bVar2 = *pbVar6, pbVar6 = pbVar6 + 0x20, bVar2 != bVar1) {
              iVar8 = iVar8 + 1;
              if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) goto LAB_4039c748;
              iVar9 = iVar9 + -1;
            }
            (&DAT_3fcc9f45)[iVar8 * 0x20] = (&DAT_3fcc9f45)[iVar8 * 0x20] + '\x01';
            if (uVar5 != uVar3) {
              uVar10 = uVar10 & 0xffffcfff;
              memcpy(&DAT_3fcc9a78 + uVar3 * 0x13,__src,0x4c);
            }
            uVar3 = uVar3 + 1 & 0xff;
          }
          uVar5 = uVar5 + 1 & 0xff;
          __src = __src + 0x13;
        } while (uVar4 != uVar5);
        goto LAB_4039c7ab;
      }
      uVar5 = uVar5 + 1 & 0xff;
      memw();
      __src = __src + 0x13;
      DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
      memw();
    } while (uVar5 != uVar4);
  }
  uVar3 = 0;
LAB_4039c7ab:
  DAT_3fcc9a74 = (char)uVar3;
  return;
}
