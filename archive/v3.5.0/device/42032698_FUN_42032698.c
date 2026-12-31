/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032698 FUN_42032698 */

void FUN_42032698(byte *param_1,undefined2 *param_2,char *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined1 *__s;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char *pcStack_24;

  uVar9 = 0;
  FUN_4038ebac();
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  pbVar5 = &DAT_3fcc9f40;
  do {
    iVar6 = 0;
    bVar1 = *pbVar5;
    bVar4 = false;
    if (0 < param_4) {
      do {
        pbVar7 = param_1 + iVar6;
        iVar6 = iVar6 + 1;
        if (param_4 <= iVar6) break;
      } while (*pbVar7 != bVar1);
      bVar4 = *pbVar7 == bVar1;
    }
    if ((bVar1 != 0) && (!bVar4)) {
      uVar9 = uVar9 & 0xffffcfff;
      memset(pbVar5,0,0x20);
    }
    pbVar5 = pbVar5 + 0x20;
  } while (pbVar5 != &DAT_3fcca0c0);
  if (0 < param_4) {
    pbVar5 = param_1 + param_4;
    pcStack_24 = param_3;
    do {
      bVar1 = *param_1;
      if (((bVar1 & 0x7f) == 0) || ((char)bVar1 < '\0')) {
LAB_42032748:
        uVar8 = 0;
        iVar6 = 0xb;
        pbVar7 = &DAT_3fcc9f40;
        while (bVar1 = *pbVar7, pbVar7 = pbVar7 + 0x20, bVar1 != 0) {
          uVar8 = uVar8 + 1;
          if (iVar6 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) goto LAB_420327ce;
          iVar6 = iVar6 + -1;
        }
        __s = &DAT_3fcc9f40 + (uVar8 & 0xffff) * 0x20;
        uVar9 = uVar9 & 0xffffcfff;
        memset(__s,0,0x20);
        (&DAT_3fcc9f40)[uVar8 * 0x20] = *param_1;
      }
      else {
        uVar8 = 0;
        iVar6 = 0xb;
        pbVar7 = &DAT_3fcc9f40;
        while (bVar2 = *pbVar7, pbVar7 = pbVar7 + 0x20, bVar2 != bVar1) {
          uVar8 = uVar8 + 1;
          if (iVar6 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) goto LAB_42032748;
          iVar6 = iVar6 + -1;
        }
        __s = &DAT_3fcc9f40 + (uVar8 & 0xffff) * 0x20;
      }
      cVar3 = *pcStack_24;
      *(undefined2 *)(__s + 2) = *param_2;
      if (cVar3 == '\0') {
        if (__s[0xc] != '\0') {
          __s[0xc] = 0;
          __s[0x11] = 0;
          __s[0xd] = 1 < (byte)(__s[6] - __s[7]);
        }
      }
      else if (__s[0xc] == '\0') {
        __s[0xc] = 2;
        __s[0x10] = 0;
        __s[0xd] = 1 < (byte)(__s[6] - __s[7]);
      }
LAB_420327ce:
      param_1 = param_1 + 1;
      pcStack_24 = pcStack_24 + 1;
      param_2 = param_2 + 1;
    } while (param_1 != pbVar5);
  }
  FUN_4039c6e4(0);
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2130);
  return;
}
