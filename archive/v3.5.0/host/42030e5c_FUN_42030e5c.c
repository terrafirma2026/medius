/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030e5c FUN_42030e5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42030e5c(char *param_1)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  byte *__dest;
  undefined4 uVar7;
  uint __n;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  uint uStack_1fc;
  ushort local_1ea;
  char cStack_1e8;
  undefined1 uStack_1e7;
  undefined2 uStack_1e6;
  undefined1 auStack_1e4 [448];
  int iStack_24;

  uVar12 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (*param_1 != '\0') {
    __dest = (byte *)(param_1 + 0x37);
    do {
      if (1 < (ushort)(*(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x48))) break;
      bVar5 = param_1[0x36];
      uVar4 = (uint)bVar5;
      cVar1 = param_1[3];
      if (uVar4 == 0) {
        if (cVar1 == '\0') break;
        puVar10 = &local_1ea;
        iVar11 = 0xe2;
        while( true ) {
          *puVar10 = (ushort)bVar5;
          puVar10 = puVar10 + 1;
          if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
          iVar11 = iVar11 + -1;
        }
        cVar1 = param_1[7];
        uStack_1fc = 6;
        __n = 0;
LAB_42030edb:
        uStack_1e7 = 1;
        local_1ea = CONCAT11(param_1[8],cVar1);
        cStack_1e8 = param_1[9];
        bVar2 = true;
LAB_42030eee:
        uStack_1e6 = *(undefined2 *)(param_1 + 0x4c);
        uVar12 = uVar12 & 0xffffcfff;
        memcpy(auStack_1e4,param_1 + 0x245,__n);
        uVar12 = uVar12 & 0xffffcfff;
        FUN_4038428c(0x32,param_1[6],&local_1ea,uStack_1fc);
        *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
        *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + __n;
        if (bVar2) {
          FUN_40386b38(&DAT_3fca50f8,0xffffffff);
          *param_1 = '\0';
          FUN_40386c40(&DAT_3fca50f8);
          break;
        }
      }
      else {
        uVar8 = 0;
        __n = 0;
        pbVar9 = __dest;
        do {
          if (0x1c0 < __n + *pbVar9) {
            if ((uVar8 == uVar4) && (cVar1 != '\0')) goto LAB_42030eae;
            if (uVar8 != 0) goto LAB_4203108c;
            goto LAB_420310cd;
          }
          uVar8 = uVar8 + 1 & 0xff;
          __n = __n + *pbVar9 & 0xffff;
          pbVar9 = pbVar9 + 1;
        } while (uVar8 != uVar4);
        if (cVar1 != '\0') {
LAB_42030eae:
          uVar4 = uVar8;
          puVar10 = &local_1ea;
          iVar11 = 0xe2;
          while( true ) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
            if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
            iVar11 = iVar11 + -1;
          }
          uStack_1fc = __n + 6 & 0xffff;
          cVar1 = param_1[7];
          goto LAB_42030edb;
        }
        if (__n != 0) {
LAB_4203108c:
          uVar4 = uVar8;
          puVar10 = &local_1ea;
          iVar11 = 0xe2;
          while( true ) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
            if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
            iVar11 = iVar11 + -1;
          }
          uStack_1e7 = 0;
          local_1ea = CONCAT11(local_1ea._1_1_,param_1[7]);
          uStack_1fc = __n + 6 & 0xffff;
          bVar2 = false;
          cStack_1e8 = '\0';
          goto LAB_42030eee;
        }
      }
      uVar8 = (uint)*(ushort *)(param_1 + 0x34);
      uVar8 = (uVar8 < 0x340) * uVar8 + (uint)(uVar8 >= 0x340) * 0x340;
      if (__n < uVar8) {
        uVar8 = uVar8 - __n & 0xffff;
      }
      else {
        uVar8 = 0;
      }
      uVar12 = uVar12 & 0xffffcfff;
      memmove(param_1 + 0x245,param_1 + 0x245 + __n,uVar8);
      bVar5 = param_1[0x36];
      *(short *)(param_1 + 0x34) = (short)uVar8;
      uVar12 = uVar12 & 0xffffcfff;
      memmove(__dest,__dest + uVar4,bVar5 - uVar4);
      param_1[0x36] = (char)(bVar5 - uVar4);
      param_1[0x44] = (char)uVar4 + param_1[0x44];
      if ((((param_1[5] == '\0') && ((byte)param_1[7] < 7)) &&
          (iVar11 = (uint)(byte)param_1[7] * 0xa8, (&DAT_3fcc1ce8)[iVar11] != '\0')) &&
         (((int)(char)(&DAT_3fcc1cea)[iVar11] ==
           (((int)(param_1 + -0x3fcc1188) >> 3) * -0x1fd1b7af & 0xffU) &&
          ((&DAT_3fcc1ce9)[iVar11] == '\0')))) {
        uVar12 = uVar12 & 0xffffcfff;
        FUN_40386b38(&DAT_3fca50f0,0xffffffff);
        cVar1 = param_1[0x44];
        (&DAT_3fcc1d1f)[iVar11] = cVar1;
        if (((&DAT_3fcc1cf4)[iVar11] == '\x02') && ((&DAT_3fcc1cf6)[iVar11] == '\0')) {
          if ((byte)((&DAT_3fcc1d1e)[iVar11] - cVar1) < 0xc) {
            uVar3 = *(undefined2 *)(&DAT_3fcc1cfa + iVar11);
            uVar6 = (&DAT_3fcc1d1c)[iVar11];
            (&DAT_3fcc1cf6)[iVar11] = 1;
            *(undefined2 *)(&DAT_3fcc1cfc + iVar11) = uVar3;
            bVar5 = (&DAT_3fcc1d1e)[iVar11] & 0xf;
            uVar7 = 1;
          }
          else {
            uVar3 = 0;
            bVar5 = 0;
            uVar6 = 0;
            uVar7 = 0;
          }
        }
        else {
          uVar3 = 0;
          bVar5 = 0;
          uVar6 = 0;
          uVar7 = 0;
        }
        uVar12 = uVar12 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca50f0);
        uVar12 = uVar12 & 0xffffcfff;
        FUN_40377d78(param_1[7],uVar7,uVar7,uVar6,uVar3,bVar5);
      }
    } while (*param_1 != '\0');
  }
LAB_420310cd:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
