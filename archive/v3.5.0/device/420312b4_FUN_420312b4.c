/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420312b4 FUN_420312b4 */

bool FUN_420312b4(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  cVar1 = DAT_3fcc9749;
  bVar2 = false;
  if (DAT_3fcc5f39 != '\0') {
    if ((DAT_3fcc9749 == '\0') || (uVar9 = (uint)DAT_3fcc6886, uVar9 == 0)) {
      bVar2 = DAT_3fcc63de != 0;
    }
    else {
      if (DAT_3fcc5f3a == '\0') {
        if (DAT_3fcc63de != uVar9) {
          return (bool)DAT_3fcc9749;
        }
        puVar5 = &DAT_3fcc63e4;
        uVar3 = 1;
        puVar6 = &DAT_3fcc5f3c;
        do {
          if (((((&DAT_3fcc63e4)[(uVar3 - 1) * 5] != *(short *)(&DAT_3fcc5f3c + (uVar3 - 1) * 10))
               || (*(char *)(puVar5 + 1) != puVar6[2])) || (puVar5[2] != *(short *)(puVar6 + 4))) ||
             (((uVar7 = (uint)*(ushort *)(puVar6 + 6), uVar7 != (ushort)puVar5[3] ||
               (0x400 < (ushort)puVar5[4] + uVar7)) || (0x400 < uVar7 + *(ushort *)(puVar6 + 8)))))
          {
            return (bool)cVar1;
          }
          uVar4 = memcmp(&DAT_3fcc6484 + (ushort)puVar5[4],&DAT_3fcc5fdc + *(ushort *)(puVar6 + 8),
                         uVar7);
          uVar8 = uVar3 & 0xff;
          uVar7 = 1;
          if (uVar3 == 0x10) {
            uVar7 = uVar4;
          }
          if (uVar4 != 0) {
            return (bool)cVar1;
          }
          uVar3 = uVar3 + 1;
          puVar6 = puVar6 + 10;
          puVar5 = puVar5 + 5;
        } while ((uVar8 < uVar9 & uVar7) != 0);
      }
      bVar2 = false;
    }
  }
  return bVar2;
}
