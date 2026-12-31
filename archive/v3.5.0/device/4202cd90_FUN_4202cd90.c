/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cd90 FUN_4202cd90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202cd90(int param_1,int param_2,uint param_3,undefined1 *param_4,int param_5,uint param_6)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  ushort *puVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  byte local_44 [32];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  param_3 = param_3 & 0xffff;
  if (*(byte *)(param_1 + 6) == 0) {
    uVar8 = 0;
  }
  else {
    uVar5 = 0;
    bVar2 = 0;
    uVar9 = 0;
    do {
      uVar3 = *(ushort *)(param_1 + 4) + uVar5;
      uVar4 = uVar3 >> 3 & 0x1fff;
      if ((uVar4 < param_3) && (((uint)*(byte *)(param_2 + uVar4) & 1 << ((byte)uVar3 & 7)) != 0)) {
        uVar9 = uVar9 | 1 << 0x20 - (0x20 - (uVar5 & 0x1f)) & 0xffU;
      }
      uVar8 = (undefined1)uVar9;
      bVar2 = bVar2 + 1;
      uVar5 = uVar5 + 1;
    } while ((bVar2 < *(byte *)(param_1 + 6)) && (bVar2 != 8));
  }
  *param_4 = uVar8;
  uVar5 = 0;
  memset(local_44,0,0x20);
  if (*(char *)(param_1 + 7) == '\0') {
    if ((*(char *)(param_1 + 0xb) == '\b') && ((*(ushort *)(param_1 + 8) & 7) == 0)) {
      uVar5 = (uint)(*(ushort *)(param_1 + 8) >> 3);
      if (*(byte *)(param_1 + 10) != 0) {
        uVar9 = *(byte *)(param_1 + 10) + uVar5;
        do {
          if ((int)param_3 <= (int)uVar5) break;
          bVar2 = *(byte *)(param_2 + uVar5);
          if (1 < bVar2) {
            pbVar6 = local_44 + (bVar2 >> 3);
            *pbVar6 = (byte)(1 << 0x20 - (0x20 - (bVar2 & 7))) | *pbVar6;
          }
          uVar5 = uVar5 + 1;
        } while (uVar9 != uVar5);
      }
    }
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x40);
    if (bVar2 != 0) {
      puVar7 = (ushort *)(param_1 + 0x10);
      bVar10 = 0;
      do {
        if (puVar7[1] != 0) {
          uVar3 = (uint)(ushort)(puVar7[1] - 1);
          uVar1 = *puVar7;
          uVar9 = 0;
          while( true ) {
            uVar4 = uVar1 + uVar9 >> 3 & 0x1fff;
            if ((uVar4 < param_3) &&
               (((uint)*(byte *)(param_2 + uVar4) & 1 << ((byte)(uVar1 + uVar9) & 7)) != 0)) {
              pbVar6 = local_44 + (uVar9 + puVar7[2] >> 3 & 0x1f);
              *pbVar6 = (byte)(1 << 0x20 - (0x20 - (uVar9 + puVar7[2] & 7))) | *pbVar6;
            }
            uVar9 = uVar9 + 1 & 0xffff;
            if (uVar3 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
            uVar3 = uVar3 - 1;
          }
        }
        bVar10 = bVar10 + 1;
        puVar7 = puVar7 + 3;
      } while ((bVar10 < bVar2) && (bVar10 != 8));
    }
  }
  uVar5 = 0;
  uVar9 = 0;
  if ((param_6 & 0xff) != 0) {
    do {
      if (((uint)local_44[uVar9 >> 3] & 1 << ((byte)uVar9 & 7)) != 0) {
        *(byte *)(param_5 + uVar5) = (byte)uVar9;
        uVar5 = uVar5 + 1 & 0xff;
      }
      uVar9 = uVar9 + 1;
    } while ((uVar9 != 0x100) && (uVar5 < (param_6 & 0xff)));
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
