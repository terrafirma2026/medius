/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403883ac FUN_403883ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403883ac(uint param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  param_1 = param_1 & 0xff;
  uVar10 = 0;
  FUN_4038ebac();
  uVar10 = uVar10 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
  cVar1 = (&DAT_3fcd7c14)[param_1];
  *(undefined2 *)(&DAT_3fcd7be8 + param_1 * 2) = param_2;
  if (cVar1 != '\0') {
    iVar2 = param_1 * 0x11;
    if ((*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf) != 0) {
      pcVar5 = &DAT_3fcc10a8 + param_1 * 0x3e4;
      uVar3 = 1;
      do {
        puVar7 = (uint *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + (uVar3 & 0xffff) * 0x20);
        memw();
        uVar6 = *puVar7;
        uVar10 = uVar10 & 0xffffcfff;
        uVar4 = FUN_40387638(param_1,uVar3);
        if (((*pcVar5 == '\0') || ((int)uVar6 < 0)) || (((uVar4 ^ 1) & 0xff) == 0)) {
          if (uVar4 != 0) {
            uVar4 = (uint)(byte)(&DAT_3fcd7c10)[iVar2];
            if (uVar4 != 0) {
              iVar8 = 0;
              uVar9 = uVar4;
              do {
                uVar9 = uVar9 - 1;
                if ((uint)(byte)(&DAT_3fcd7c00 + iVar2)[iVar8] == (uVar3 & 0xff)) {
                  (&DAT_3fcd7c10)[iVar2] = (char)(uVar4 - 1);
                  uVar10 = uVar10 & 0xffffcfff;
                  memmove(&DAT_3fcd7c00 + iVar8 + iVar2,&DAT_3fcd7c01 + iVar8 + iVar2,
                          (uVar4 - 1 & 0xff) - iVar8);
                  uVar10 = uVar10 & 0xffffcfff;
                  FUN_40387710(&DAT_3fcd7c00 + iVar2,uVar3,1);
                  goto LAB_4038852c;
                }
                iVar8 = iVar8 + 1;
              } while (uVar9 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
            }
            if ((*pcVar5 == '\0') && (-1 < (int)uVar6)) {
              uVar10 = uVar10 & 0xffffcfff;
              iVar8 = FUN_403876c4(param_1,uVar3);
              if ((iVar8 == 0) && (memw(), (*puVar7 & 0x8000) != 0)) {
                uVar10 = uVar10 & 0xffffcfff;
                uVar4 = FUN_403875e8(param_1,uVar3);
                if (uVar4 != 0) {
                  *pcVar5 = (char)uVar4;
                  memw();
                  uVar6 = *puVar7;
                  (&DAT_3fcd7c18)[param_1] =
                       (byte)(1 << 0x20 - (0x20 - (uVar4 & 0x1f))) | (&DAT_3fcd7c18)[param_1];
                  memw();
                  *puVar7 = uVar6 & 0x3c3fffff | uVar4 << 0x16;
                }
              }
            }
          }
        }
        else if (pcVar5[3] == '\0') {
          uVar10 = uVar10 & 0xffffcfff;
          FUN_40387cdc(param_1,uVar3);
        }
LAB_4038852c:
        uVar3 = uVar3 + 1;
        pcVar5 = pcVar5 + 0x1c;
      } while ((uVar3 & 0xff) <= (*(uint *)(&DAT_3fcc102c + param_1 * 0x3e4) >> 0xf & 0xf));
    }
  }
  FUN_40387c84(param_1);
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2204);
  return;
}
