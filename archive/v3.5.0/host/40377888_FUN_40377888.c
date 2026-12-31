/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377888 FUN_40377888 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377888(undefined1 *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  byte bVar6;
  longlong lVar7;

  iVar3 = FUN_40391e04();
  if (iVar3 == 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    *param_2 = *param_1;
    param_2[1] = (char)*(undefined4 *)(param_1 + 8);
    __n = (uVar5 < 0x40) * uVar5 + (uint)(uVar5 >= 0x40) * 0x40;
    param_2[2] = (char)((uint)*(undefined4 *)(param_1 + 8) >> 8);
    param_2[3] = (char)*(undefined2 *)(param_1 + 10);
    param_2[4] = param_1[0xb];
    if (param_1[1] == '\x02') {
      param_2[5] = (char)*(undefined2 *)(param_1 + 4);
      param_2[6] = (char)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
      param_2[7] = param_1[2];
      memcpy(param_2 + 8,param_1 + 0xe,__n);
      iVar3 = FUN_4038428c(0x1c,0,param_2,__n + 8 & 0xffff);
      bVar1 = param_1[2];
      if (((bVar1 & 2) == 0) && (iVar4 = FUN_4038f5c4(*param_1), iVar4 != 0)) {
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
        bVar6 = param_1[4];
        uVar5 = (uint)bVar6;
        if (iVar3 == 0) {
          if ((*(byte *)(iVar4 + 0x48) - uVar5 & 0xff) < 8) {
            iVar4 = (uVar5 & 7) * 8 + iVar4;
            *(undefined4 *)(iVar4 + 0x70) = 0;
            *(undefined4 *)(iVar4 + 0x74) = 0;
          }
          DAT_3fcbb744 = DAT_3fcbb744 + 1;
        }
        else {
          lVar7 = FUN_40377140();
          if (((*(byte *)(iVar4 + 0x48) - uVar5 & 0xff) < 8) &&
             (iVar3 = (uVar5 & 7) * 8 + iVar4,
             *(int *)(iVar3 + 0x70) != 0 || *(int *)(iVar3 + 0x74) != 0)) {
            if (lVar7 == 0) {
              lVar7 = CONCAT44((uint)(bVar1 & 2),1);
            }
            *(longlong *)(iVar3 + 0x70) = lVar7;
            *(byte *)(iVar4 + 0x6d) = bVar6;
          }
        }
        FUN_40386c40(&DAT_3fca50e0);
      }
    }
    else {
      param_2[5] = param_1[2];
      memcpy(param_2 + 6,param_1 + 0xe,__n);
      iVar3 = FUN_4038428c(0x10,param_1[4],param_2,__n + 6 & 0xffff);
      if ((iVar3 == 0) && ((param_1[2] & 4) == 0)) {
        uVar2 = *(undefined2 *)(param_1 + 4);
        iVar3 = FUN_4038f5c4(*param_1);
        if (iVar3 != 0) {
          FUN_4038e32c(iVar3,uVar2,1);
        }
      }
    }
  }
  else {
    bVar1 = param_1[2];
    bVar6 = 4;
    if (param_1[1] == '\x02') {
      bVar6 = 2;
    }
    if ((bVar1 & bVar6) == 0) {
      uVar2 = *(undefined2 *)(param_1 + 4);
      iVar3 = FUN_4038f5c4(*param_1);
      if (iVar3 != 0) {
        FUN_4038e32c(iVar3,uVar2,bVar1 & bVar6);
      }
    }
  }
  return;
}
