/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031aa4 FUN_42031aa4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42031aa4(uint param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 local_88;
  char cStack_87;
  undefined2 local_86 [46];
  byte local_2a [6];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar8 = 0;
  uVar9 = FUN_40377140();
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar9;
  memw();
  memw();
  param_1 = param_1 & 0xff;
  if ((DAT_3fcbfc78 == 0) || ((param_3 & 0xffff) < 0xb)) goto LAB_42031cb4;
  uVar3 = (uint)*(ushort *)(param_2 + 1);
  bVar1 = *param_2;
  if ((param_2[3] & 0x80) == 0) {
    if (((uVar3 != 0 && bVar1 < 7) &&
        (__n = (size_t)*(ushort *)(param_2 + 9), (int)__n < (int)((param_3 & 0xffff) - 10))) &&
       (__n < 0x1f6)) goto LAB_42031b49;
  }
  else if (uVar3 != 0 && bVar1 < 7) {
    __n = 0;
LAB_42031b49:
    uVar2 = param_1 >> 7;
    iVar4 = uVar2 * 0x588;
    uVar8 = uVar8 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50f8,0xffffffff);
    iVar7 = uVar2 * 0x588;
    if ((&DAT_3fcc1188)[iVar7] == '\0') {
      uVar6 = -uVar2 & 0x588;
      *(undefined2 *)(&DAT_3fcc1188 + uVar6) = 1;
      uVar8 = uVar8 & 0xffffcfff;
      FUN_40386c40(&DAT_3fca50f8);
      *(undefined2 *)(&DAT_3fcc118a + uVar6) = 0;
      *(undefined2 *)(&DAT_3fcc118c + uVar6) = 0;
      *(ushort *)(&DAT_3fcc118e + uVar6) = (ushort)param_1 | (ushort)bVar1 << 8;
      uVar8 = uVar8 & 0xffffcfff;
      memcpy(&DAT_3fcc1193 + iVar4,param_2 + 3,8);
      (&DAT_3fcc119c)[uVar2 * 0x162] = param_4;
      uVar8 = uVar8 & 0xffffcfff;
      lVar10 = FUN_40377140();
      *(short *)(&DAT_3fcc11b8 + iVar7) = (short)__n;
      *(ulonglong *)(&DAT_3fcc11a0 + uVar2 * 0x162) = lVar10 + (ulonglong)(uVar3 * 1000);
      *(undefined2 *)(&DAT_3fcc11ba + iVar7) = 0;
      if (__n != 0) {
        uVar8 = uVar8 & 0xffffcfff;
        memcpy((void *)(iVar4 + 0x3fcc11d8),param_2 + 0xb,__n);
      }
      iVar7 = uVar2 * 0x588;
      *(undefined2 *)(&DAT_3fcc11bc + iVar7) = 0;
      (&DAT_3fcc11cc)[iVar7] = 0;
      (&DAT_3fcc11be)[iVar7] = 0;
      (&DAT_3fcc11d0)[uVar2 * 0x2c4] = 0;
      (&DAT_3fcc11ce)[uVar2 * 0x2c4] = 0;
      *(undefined4 *)(&DAT_3fcc11d4 + iVar7) = 0;
      puVar5 = local_86;
      iVar7 = 0x2c;
      while( true ) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
        if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
        iVar7 = iVar7 + -1;
      }
      cStack_87 = (char)(iVar4 >> 3) * 'Q';
      local_88 = 5;
      FUN_40386324(DAT_3fcbfc7c,&local_88,0xffffffff,0);
      FUN_40388ad4(DAT_3fcbfc78,0,0x100,1);
      uVar9 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
      goto LAB_42031cb4;
    }
    FUN_40386c40(&DAT_3fca50f8);
    uVar9 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
  }
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar9;
  local_2a[1] = 0xfc;
  local_2a[2] = 0;
  local_2a[3] = 1;
  local_2a[4] = 0;
  local_2a[5] = 0;
  local_2a[0] = bVar1;
  FUN_4038428c(0x32,param_1,local_2a,6);
  uVar9 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
LAB_42031cb4:
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar9;
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
    uVar9 = CONCAT44(DAT_3fcc1c9c,DAT_3fcc1c98);
  }
  DAT_3fcc1c9c = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc1c98 = (undefined4)uVar9;
  return;
}
