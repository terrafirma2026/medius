/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d5b8 FUN_4202d5b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202d5b8(int param_1,int param_2,uint param_3,ushort *param_4,uint param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;

  if (*(char *)(param_1 + 6) == '\x10') {
    uVar2 = *(ushort *)(param_1 + 4);
    uVar3 = uVar2 & 7;
    if ((uVar2 & 7) == 0) {
      bVar1 = *(byte *)(param_1 + 7);
      uVar5 = (uint)(uVar2 >> 3);
      if (bVar1 != 0) {
        puVar4 = (ushort *)(param_2 + uVar5);
        uVar6 = uVar5 + 1;
        do {
          if (((param_3 & 0xffff) <= (uVar6 & 0xffff)) || ((param_5 & 0xff) <= uVar3)) break;
          if (uVar6 < (param_3 & 0xffff)) {
            if (*puVar4 != 0) {
              param_4[uVar3] = *puVar4;
              uVar3 = uVar3 + 1 & 0xff;
            }
          }
          uVar6 = uVar6 + 2;
          puVar4 = puVar4 + 1;
        } while (uVar6 != (uint)bVar1 * 2 + uVar5 + 1);
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            return 1;
          }
          uVar5 = 1;
          do {
            puVar8 = param_4 + 1;
            iVar7 = ((uVar5 ^ 0xffffffff) + uVar3 & 0xff) + 1;
            puVar4 = puVar8;
            if (((byte)uVar3 < (byte)((char)uVar5 + 1U)) || ((byte)uVar3 == 0)) {
              iVar7 = 1;
            }
            do {
              iVar7 = iVar7 + -1;
              uVar2 = *param_4;
              if (*puVar4 < uVar2) {
                *param_4 = *puVar4;
                *puVar4 = uVar2;
              }
              puVar4 = puVar4 + 1;
            } while (iVar7 != 0);
            uVar5 = uVar5 + 1 & 0xff;
            param_4 = puVar8;
          } while (uVar5 != uVar3);
          return uVar3;
        }
      }
    }
  }
  return 0;
}
