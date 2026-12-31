/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420341b8 FUN_420341b8 */

/* WARNING: Removing unreachable block (ram,0x420342a8) */
/* WARNING: Removing unreachable block (ram,0x4203423c) */
/* WARNING: Removing unreachable block (ram,0x420342f9) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420341b8(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  uint local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  *(undefined1 *)(param_1 + 0x10) = 1;
  lVar12 = FUN_40377140();
  while ((((memw(), DAT_3fcbb729 != '\0' || (memw(), DAT_3fcbb72a != '\0')) ||
          (memw(), DAT_3fcbb728 != '\0')) && (lVar13 = FUN_40377140(), lVar13 < lVar12 + 50000))) {
    FUN_403879c0(1);
  }
  lVar12 = FUN_40377140();
  uVar10 = (uint)*(ushort *)(param_1 + 9);
  uVar8 = 3000;
  if (uVar10 != 0) {
    uVar8 = (((int)(*(ushort *)((int)param_1 + 0x26) + uVar10 + -1) / (int)uVar10 & 0xffffU) + 2) *
            1000;
  }
  memw();
  cVar1 = *(char *)(param_1 + 0xb);
  while ((cVar1 != '\0' && (lVar13 = FUN_40377140(), lVar13 < (longlong)(lVar12 + (ulonglong)uVar8))
         )) {
    FUN_403879c0(1);
    memw();
    cVar1 = *(char *)(param_1 + 0xb);
  }
  local_28 = 0;
  iVar4 = FUN_4202c588(param_1[5],&local_28);
  bVar3 = false;
  if ((iVar4 == 0 && local_28 == 0) && (bVar3 = true, *(int *)(param_1[5] + 0x28) == 0)) {
    bVar3 = false;
  }
  lVar12 = FUN_40377140();
  memw();
  cVar1 = *(char *)((int)param_1 + 0x41);
  while ((cVar1 != '\0' && (lVar13 = FUN_40377140(), lVar13 < lVar12 + 50000))) {
    FUN_403879c0(1);
    memw();
    cVar1 = *(char *)((int)param_1 + 0x41);
  }
  uVar8 = local_28;
  lVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
  lVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
  if (local_28 != 0) {
    if (((int)local_28 < 0) || (*(ushort *)(param_1 + 9) == 0)) {
      bVar11 = false;
    }
    else {
      bVar11 = false;
      if ((local_28 & 0xffff) < (uint)*(ushort *)((int)param_1 + 0x26)) {
        bVar11 = (local_28 & 0xffff) % (uint)*(ushort *)(param_1 + 9) == 0;
      }
    }
    lVar12 = FUN_40377140();
    uVar6 = (undefined4)((ulonglong)lVar12 >> 0x20);
    uVar5 = (undefined4)lVar12;
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    uVar7 = *(byte *)(param_1 + 0x12) + 1;
    uVar10 = uVar7 & 7;
    lVar13 = lVar12;
    if (lVar12 == 0) {
      lVar13 = 1;
    }
    *(char *)(param_1 + 0x12) = (char)uVar7;
    *(longlong *)(param_1 + uVar10 * 2 + 0x1c) = lVar13;
    uVar2 = *(undefined1 *)((int)param_1 + 0x21);
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50e0);
    pcVar9 = *(code **)*param_1;
    memw();
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    iVar4 = (*pcVar9)(param_1,&DAT_3fcaa294 + (uint)*(byte *)((int)param_1 + 0x1a) * 0x80,
                      uVar8 & 0xffff,bVar11,uVar7 & 0xff,uVar2,uVar5,0);
    memw();
    memw();
    memw();
    memw();
    lVar13 = lVar12;
    if (iVar4 == 0) {
      DAT_3fcbb730 = uVar5;
      DAT_3fcbb734 = uVar6;
      DAT_3fcbb738 = uVar5;
      DAT_3fcbb73c = uVar6;
      FUN_40386b14();
      FUN_40386b38(&DAT_3fca50e0,0xffffffff);
      if (((uint)*(byte *)(param_1 + 0x12) - (uVar7 & 0xff) & 0xff) < 8) {
        param_1[uVar10 * 2 + 0x1c] = 0;
        param_1[uVar10 * 2 + 0x1d] = 0;
      }
      DAT_3fcbb740 = DAT_3fcbb740 + 1;
      FUN_40386b14();
      FUN_40386c40(&DAT_3fca50e0);
      lVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
      lVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
    }
  }
  DAT_3fcbb734 = (undefined4)((ulonglong)lVar13 >> 0x20);
  DAT_3fcbb730 = (undefined4)lVar13;
  DAT_3fcbb73c = (undefined4)((ulonglong)lVar12 >> 0x20);
  DAT_3fcbb738 = (undefined4)lVar12;
  if (bVar3) {
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    DAT_3fcbb740 = DAT_3fcbb740 + 1;
    FUN_40386c40(&DAT_3fca50e0);
    lVar13 = CONCAT44(DAT_3fcbb734,DAT_3fcbb730);
    lVar12 = CONCAT44(DAT_3fcbb73c,DAT_3fcbb738);
  }
  DAT_3fcbb734 = (undefined4)((ulonglong)lVar13 >> 0x20);
  DAT_3fcbb730 = (undefined4)lVar13;
  DAT_3fcbb73c = (undefined4)((ulonglong)lVar12 >> 0x20);
  DAT_3fcbb738 = (undefined4)lVar12;
  memw();
  *(undefined1 *)(param_1 + 0xb) = 0;
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
