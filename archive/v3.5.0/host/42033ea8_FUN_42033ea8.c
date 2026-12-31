/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033ea8 FUN_42033ea8 */

void FUN_42033ea8(int param_1,int param_2,ushort param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;

  *(int *)(param_1 + 8) = param_2;
  uVar10 = 0;
  lVar11 = FUN_40377140();
  uVar10 = uVar10 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  cVar1 = *(char *)(param_1 + 0x1e);
  if (cVar1 == '\0') {
    if (lVar11 == 0) {
      lVar11 = 1;
    }
    puVar8 = (undefined4 *)(param_1 + 0x48);
    iVar9 = 0x19;
    while( true ) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    cVar6 = (&DAT_3fcbbf74)[*(byte *)(param_1 + 0x1b)];
    *(undefined1 *)(param_1 + 0x4d) = 1;
    *(undefined4 *)(param_1 + 0x60) = 3000000;
    cVar6 = cVar6 + '\x01';
    *(undefined4 *)(param_1 + 100) = 0;
    (&DAT_3fcbbf74)[*(byte *)(param_1 + 0x1b)] = cVar6;
    *(char *)(param_1 + 0x21) = cVar6;
    *(longlong *)(param_1 + 0x58) = lVar11;
    *(undefined4 *)(param_1 + 0x68) = 5000;
    memw();
    *(undefined1 *)(param_1 + 0xb0) = 0;
  }
  uVar4 = FUN_420323dc(param_1,*(undefined1 *)(param_2 + 2),cVar1 == '\0');
  memw();
  *(undefined1 *)(param_1 + 0x3e) = uVar4;
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 2);
  FUN_40386c40(&DAT_3fca50e0);
  uVar5 = *(ushort *)(param_2 + 4) & 0x7ff;
  *(ushort *)(param_1 + 0x24) = uVar5;
  if (param_3 < 0x41) {
    uVar5 = (uVar5 < param_3) * param_3 + (uVar5 >= param_3) * uVar5;
  }
  else {
    FUN_4203b08c("intf %u report %uB > buf, fragmenting",*(undefined1 *)(param_1 + 0x1c),param_3);
  }
  *(ushort *)(param_1 + 0x26) = uVar5;
  bVar3 = DAT_3fcbb72b;
  bVar2 = *(byte *)(param_2 + 6);
  memw();
  *(byte *)(param_1 + 0x20) = bVar2;
  if (bVar3 != 0) {
    memw();
    bVar2 = DAT_3fcbb72b;
  }
  uVar7 = (uint)bVar2;
  uVar10 = 1;
  if ((uVar7 != 0) && (uVar7 != 1)) {
    do {
      uVar10 = uVar10 * 2 & 0xffff;
    } while (uVar10 * 2 <= uVar7);
  }
  memw();
  *(short *)(param_1 + 0x28) = (short)uVar10;
  memw();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x2f) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x3d) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x30) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x3c) = 0;
  memw();
  *(undefined2 *)(param_1 + 0x42) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xba) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xb8) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xb6) = 0xffff;
  memw();
  *(undefined2 *)(param_1 + 0xb4) = 0xffff;
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50d4,0xffffffff);
  memw();
  DAT_3fcbb724 = 1 << 0x20 - (0x20 - (*(byte *)(param_1 + 0x1b) & 0x1f)) & DAT_3fcbb724 ^
                 DAT_3fcbb724;
  memw();
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50d4);
  uVar10 = (uint)*(ushort *)(param_1 + 0x24);
  if (uVar10 == 0) {
    memw();
    uVar10 = 1;
    if (*(ushort *)(param_1 + 0x28) < 2) goto LAB_42034077;
LAB_4203405c:
    memw();
    uVar10 = -((uVar10 < *(ushort *)(param_1 + 0x28)) - 1) & 0xff;
  }
  else {
    memw();
    uVar10 = (int)(*(ushort *)(param_1 + 0x26) + uVar10 + -1) / (int)uVar10 & 0xffff;
    if (1 < *(ushort *)(param_1 + 0x28)) goto LAB_4203405c;
    uVar10 = (uint)(1 < uVar10);
  }
  uVar10 = uVar10 + 1 & 0xff;
LAB_42034077:
  memw();
  *(char *)(param_1 + 0x4d) = (char)uVar10;
  if (1 < *(ushort *)(param_1 + 0x28)) {
    FUN_42037378(1);
  }
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 1;
  memw();
  *(undefined1 *)(param_1 + 0x40) = 0;
  memw();
  *(undefined1 *)(param_1 + 0x2b) = 1;
  return;
}
