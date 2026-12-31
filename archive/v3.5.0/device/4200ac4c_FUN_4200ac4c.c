/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ac4c FUN_4200ac4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200ac4c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;

  iVar1 = 0;
  if (((*param_1 & 0x80) != 0) && (iVar1 = 0, param_1[6] != 0 || param_1[7] != 0)) {
    if (param_1[0x10] == 0) {
      uVar2 = (uint)*(ushort *)(param_1 + 0xc);
      iVar1 = 0;
      if ((uVar2 != 0) && (param_1[0x11] != 0)) {
        pbVar7 = (byte *)(*(int *)(param_1 + 8) + (param_1[0xf] >> 3 & 1) + (param_1[0xf] >> 5 & 1))
        ;
        uVar9 = 0xffffffff;
        bVar4 = 0;
        do {
          uVar3 = (uint)*pbVar7;
          if ((char)*pbVar7 < '\0') {
            if (DAT_3fccdd70 == 0) {
              uVar5 = 0x800000;
              if (uVar3 != 0x80) {
                iVar8 = ((-(uVar3 - 0x80) ^ 0xffffffff) & 0xff) + 1;
                uVar6 = 0;
                do {
                  uVar3 = uVar6 * 0x112b9 + (int)((ulonglong)uVar5 * 0x112b9 >> 0x20);
                  uVar5 = (uint)(CONCAT44(uVar3,uVar5 * 0x112b9) >> 0x10);
                  uVar6 = uVar3 >> 0x10;
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
            }
            else {
              uVar3 = *(uint *)((uVar3 + 0x3fffff80) * 4 + DAT_3fccdd70);
            }
          }
          bVar4 = bVar4 + 1;
          uVar9 = (uVar9 < uVar3) * uVar9 + (uVar9 >= uVar3) * uVar3;
          pbVar7 = pbVar7 + param_1[0x13];
        } while (param_1[0x11] != bVar4);
        if (uVar9 < 0x12) {
          iVar1 = ((uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40 + 3 >> 2 & 0x3f) << 2;
        }
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
