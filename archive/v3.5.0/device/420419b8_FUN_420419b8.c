/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420419b8 FUN_420419b8 */

void FUN_420419b8(byte param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined2 param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  byte bVar11;
  uint __n;

  if (4 < param_1) {
    return;
  }
  if (DAT_3fcc9744 == (undefined1 *)0x0) {
    if (DAT_3fcc5f39 == '\0') {
      return;
    }
    if (DAT_3fcc63e2 == '\0') {
      return;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    if ((DAT_3fcc5f39 == '\0') || (DAT_3fcc63e2 == '\0')) goto LAB_42041a2d;
  }
  uVar7 = DAT_3fcc77d6;
  uVar6 = DAT_3fcc77d4;
  cVar5 = DAT_3fcc6887;
  memw();
  memw();
  FUN_420319dc(param_1,param_2,param_3,param_4,param_5,param_6);
  if (DAT_3fcc6887 == cVar5) {
LAB_42041a2d:
    if (DAT_3fcc9744 != (undefined1 *)0x0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    return;
  }
  DAT_3fcc5f3a = 0;
  if (DAT_3fcc6886 < 0x11) {
    DAT_3fcc289c = DAT_3fcc6886;
    if (DAT_3fcc6886 == 0) {
      puVar8 = DAT_3fcc9744;
      if (DAT_3fcc9744 != (undefined1 *)0x0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
        puVar8 = (undefined1 *)0x0;
      }
      puVar10 = puVar8;
      goto LAB_42041b3e;
    }
    puVar9 = &DAT_3fcc63e4;
    puVar10 = (undefined1 *)0x1;
    bVar11 = 0;
    do {
      uVar2 = puVar9[3];
      __n = (uint)uVar2;
      if (((undefined1 *)0x471 < puVar10 + 7 + __n) || (uVar3 = puVar9[4], 0x400 < __n + uVar3)) {
        puVar10 = (undefined1 *)0x0;
        break;
      }
      (&DAT_3fcc289c)[(int)puVar10] = *(undefined1 *)puVar9;
      uVar1 = *(undefined1 *)(puVar9 + 1);
      (&DAT_3fcc289c)[(uint)(puVar10 + 1) & 0xffff] = *(undefined1 *)((int)puVar9 + 1);
      uVar4 = puVar9[2];
      (&DAT_3fcc289c)[(uint)(puVar10 + 2) & 0xffff] = uVar1;
      bVar11 = bVar11 + 1;
      (&DAT_3fcc289c)[(uint)(puVar10 + 3) & 0xffff] = (char)uVar4;
      (&DAT_3fcc289c)[(uint)(puVar10 + 4) & 0xffff] = (char)((ushort)uVar4 >> 8);
      (&DAT_3fcc289c)[(uint)(puVar10 + 5) & 0xffff] = (char)uVar2;
      (&DAT_3fcc289c)[(uint)(puVar10 + 6) & 0xffff] = (char)(uVar2 >> 8);
      memcpy(puVar10 + 0x3fcc28a3,&DAT_3fcc6484 + uVar3,__n);
      puVar10 = (undefined1 *)(((uint)(puVar10 + 7) & 0xffff) + (uint)(ushort)puVar9[3] & 0xffff);
      puVar9 = puVar9 + 5;
    } while (bVar11 < DAT_3fcc6886);
    if (DAT_3fcc9744 != (undefined1 *)0x0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  else {
    if (DAT_3fcc9744 == (undefined1 *)0x0) {
      puVar8 = &DAT_3fcc289c;
      puVar10 = DAT_3fcc9744;
      goto LAB_42041b3e;
    }
    FUN_4038eff4(DAT_3fcc9744,0,0);
    puVar10 = (undefined1 *)0x0;
  }
  puVar8 = &DAT_3fcc289c;
LAB_42041b3e:
  FUN_4200d280(uVar7,uVar6,puVar8,puVar10);
  return;
}
