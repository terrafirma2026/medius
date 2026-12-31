/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f284 FUN_4203f284 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4203f284(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if ((param_2 & 0xf) != 0) {
    uVar5 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x28);
      memw();
      memw();
      if (((iVar2 != 0) && (*(int *)(param_1 + 0x28) == iVar2)) &&
         ((uVar5 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c))) {
        iVar2 = iVar2 + (uVar5 & 0xffff) * 0x20;
        uVar3 = (uint)*(byte *)(iVar2 + 0x1c);
        if (uVar3 != 0) {
          iVar2 = *(int *)(iVar2 + 0x18);
          iVar4 = uVar3 * 0x10 + iVar2;
          do {
            uVar3 = (uint)*(byte *)(iVar2 + 4);
            if (uVar3 != 0) {
              iVar1 = *(int *)(iVar2 + 0xc);
              do {
                uVar3 = uVar3 - 1;
                if ((((*(byte *)(iVar1 + 3) & 3) == 0) && ((*(byte *)(iVar1 + 2) & 0xf) != 0)) &&
                   (((*(ushort *)(iVar1 + 4) & 0x7ff) != 0 &&
                    (((*(byte *)(iVar1 + 2) ^ param_2) & 0xf) == 0)))) {
                  return iVar1;
                }
                iVar1 = iVar1 + 7;
              } while (uVar3 != 0);
            }
            iVar2 = iVar2 + 0x10;
          } while (iVar2 != iVar4);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x100);
  }
  return 0;
}
