/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202edc4 FUN_4202edc4 */

void FUN_4202edc4(ushort *param_1,int param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 *__s;
  char cVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  ushort uVar19;
  int iVar20;
  uint uVar21;
  char local_44 [16];
  char local_34 [16];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar21 = 0;
  FUN_4202e710(local_44);
  pcVar7 = &DAT_3fccde9a;
  iVar8 = 0;
  do {
    if ((*pcVar7 != '\0') &&
       (((char)(&DAT_3fccde44)[(byte)pcVar7[1]] != iVar8 ||
        (((uint)DAT_3fccde43 & 1 << ((byte)iVar8 & 0x1f)) != 0)))) {
      uVar21 = uVar21 & 0xffffcfff;
      FUN_40398efc(iVar8,1);
    }
    iVar8 = iVar8 + 1;
    pcVar7 = pcVar7 + 0x418;
  } while (iVar8 != 6);
  if (*(int *)(param_1 + 0x3c) < 1) {
    uVar16 = 0;
  }
  else {
    uVar10 = 0;
    uVar14 = (*(int *)(param_1 + 0x3c) * 10 - 10U >> 1) * -0x66666666 >> 1;
    uVar16 = 0;
    while( true ) {
      uVar12 = (uint)(byte)param_1[3];
      if (uVar12 < 6) {
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar19 = 0;
          iVar8 = uVar12 << 6;
        }
        else {
          iVar8 = uVar12 * 0x40;
          uVar19 = (ushort)(byte)(&DAT_3fccde94)[uVar12 * 0x418];
        }
        iVar8 = iVar8 * 2 + uVar12 * 3;
        uVar5 = *param_1;
        (&DAT_3fccde90)[iVar8 * 4] = param_1[1];
        (&DAT_3fccde9a)[iVar8 * 8] = 0;
        *(uint *)(&DAT_3fccde94 + iVar8 * 8) =
             (uint)uVar5 | uVar10 << 0x10 | (uint)*(byte *)((int)param_1 + 7) << 0x18;
        *(ushort *)(&DAT_3fccde98 + iVar8 * 8) = (ushort)(byte)param_1[4] | uVar19 << 8;
        uVar16 = uVar16 | 1 << 0x20 - (0x20 - (uVar12 & 0x1f)) & 0xffU;
        uVar10 = uVar10 + 1 & 0xff;
      }
      param_1 = param_1 + 5;
      if (uVar14 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
      uVar14 = uVar14 - 1;
    }
  }
  pbVar17 = &DAT_3fccde44;
  iVar8 = 0;
  iVar20 = 5;
  while( true ) {
    uVar14 = (uint)(char)*pbVar17;
    if ((*pbVar17 & 0x80) == 0) {
      iVar1 = uVar14 * 0x418;
      (&DAT_3fccde94)[iVar1] = *(undefined1 *)(param_2 + iVar8);
      (&DAT_3fccde95)[iVar1] = 3;
      (&DAT_3fccde90)[uVar14 * 0x20c] = *param_3;
      (&DAT_3fccde96)[iVar1] = 0xff;
      (&DAT_3fccde9a)[iVar1] = 1;
      (&DAT_3fccde9b)[iVar1] = (char)iVar8;
      uVar16 = uVar16 | 1 << 0x20 - (0x20 - (uVar14 & 0x1f)) & 0xffU;
    }
    iVar8 = iVar8 + 1;
    pbVar17 = pbVar17 + 1;
    param_3 = param_3 + 1;
    if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
    iVar20 = iVar20 + -1;
  }
  uVar10 = 0;
  uVar14 = (uint)DAT_3fccde43;
  puVar9 = &DAT_3fcce1a9;
  __s = &DAT_3fccde60;
  do {
    uVar12 = uVar16 >> (uVar10 & 0x1f);
    bVar13 = (byte)uVar12 & 1;
    if ((uVar12 & 1) == 0) {
      *(byte *)(__s + 0xd) = bVar13;
      *(byte *)((int)__s + 0x3a) = bVar13;
      *(byte *)((int)__s + 0x39) = bVar13;
    }
    if ((uVar14 & 1 << ((byte)uVar10 & 0x1f)) != 0) {
      uVar6 = __s[0xd];
      uVar2 = *(undefined1 *)((int)__s + 0x3b);
      uVar4 = *(undefined2 *)(__s + 0xc);
      uVar3 = *(undefined1 *)(__s + 0xe);
      cVar11 = *(char *)((int)__s + 0x3a);
      uVar21 = uVar21 & 0xffffcfff;
      memset(__s,0,0x418);
      __s[0xd] = uVar6;
      *(undefined1 *)(__s + 0xe) = uVar3;
      *(char *)((int)__s + 0x3a) = cVar11;
      *(undefined1 *)((int)__s + 0x3b) = uVar2;
      *(undefined2 *)(__s + 0xc) = uVar4;
      *(undefined2 *)((int)__s + 0x4a) = 0;
      __s[0x13] = 0xffff;
      if (cVar11 != '\0') {
        *(undefined1 *)(__s + 0xbc) = 0;
        memw();
        memw();
        (&DAT_3fcce15c)[uVar10 * 0x106] = (&DAT_3fcce158)[uVar10 * 0x106];
        puVar9[1] = 0xff;
        *puVar9 = 0;
        puVar9[0x52] = 0;
        puVar9[0x54] = 0;
        puVar9[0x55] = 0;
        puVar9[0x56] = 0;
        *(undefined2 *)(__s + 0xe8) = 0xffff;
        *(undefined2 *)(__s + 0xe9) = 0;
        uVar21 = uVar21 & 0xffffcfff;
        memset(__s + 0xd8,0,0x20);
        __s[0xcc] = 0x19;
        __s[0xcd] = 0xffffffff;
        *(undefined1 *)(__s + 0xce) = 0;
        __s[0xf4] = 0;
        __s[0xf5] = 0;
        uVar21 = uVar21 & 0xffffcfff;
        memset(__s + 0xf7,0,4);
        *(undefined1 *)(__s + 0xf2) = 0;
        *(undefined1 *)(__s + 0xd2) = 0;
        *(undefined2 *)(__s + 0xe5) = 0;
        *(undefined1 *)(__s + 0xbd) = 0;
        puVar9[0x51] = 0;
        *(undefined2 *)(__s + 0xe6) = 0;
        uVar2 = DAT_3fccde41;
        *(undefined2 *)(__s + 0xe4) = 1;
        *(undefined1 *)(__s + 0x104) = uVar2;
      }
      uVar14 = (uint)DAT_3fccde43;
      memw();
      DAT_3fcc4ada = 1;
    }
    if ((*(byte *)(__s + 0xd) != 0) && (*(char *)((int)__s + 0x3a) == '\0')) {
      uVar12 = (uint)*(byte *)(param_4 + (*(byte *)(__s + 0xd) & 0xf));
      if ((*(char *)((int)__s + 0x35) == '\x02') || (uVar12 == 0)) {
        iVar8 = 1000;
      }
      else {
        iVar8 = uVar12 * 1000;
      }
      __s[9] = iVar8;
    }
    uVar10 = uVar10 + 1;
    __s = __s + 0x106;
    puVar9 = puVar9 + 0x418;
  } while (uVar10 != 6);
  uVar21 = uVar21 & 0xffffcfff;
  FUN_4202e710(local_34);
  uVar16 = 0;
  pcVar7 = &DAT_3fccde94;
  uVar10 = 0;
  iVar8 = 6;
  do {
    if (((*pcVar7 != '\0') && (pcVar7[6] == '\0')) && ((uVar14 & 1 << ((byte)uVar16 & 0x1f)) == 0))
    {
      uVar10 = uVar10 | 1 << 0x20 - (0x20 - (uVar16 & 0x1f)) & 0xffU;
    }
    uVar16 = uVar16 + 1;
    pcVar7 = pcVar7 + 0x418;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  pcVar15 = &DAT_3fcb2174;
  pcVar18 = local_44;
  pcVar7 = local_34;
  iVar8 = 0xf;
  while( true ) {
    cVar11 = *pcVar7;
    if (cVar11 == -1) {
      cVar11 = *pcVar18;
      uVar16 = (uint)cVar11;
      if (uVar16 == 0xffffffff) {
        cVar11 = *pcVar15;
        uVar16 = (uint)cVar11;
      }
      if ((uVar10 >> (uVar16 & 0x1f) & 1) == 0) {
        cVar11 = -1;
      }
      if ((int)uVar16 < 0) {
        cVar11 = -1;
      }
    }
    else {
      cVar11 = (cVar11 >= -1) * cVar11 - (cVar11 < -1);
    }
    *pcVar15 = cVar11;
    pcVar18 = pcVar18 + 1;
    pcVar15 = pcVar15 + 1;
    pcVar7 = pcVar7 + 1;
    if (iVar8 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
    iVar8 = iVar8 + -1;
  }
  memcpy(&DAT_3fcb2184,&DAT_3fccde44,6);
  if (DAT_3fccde43 != 0) {
    DAT_3fccde41 = 0;
  }
  memw();
  memw();
  DAT_3fccde43 = 0;
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
