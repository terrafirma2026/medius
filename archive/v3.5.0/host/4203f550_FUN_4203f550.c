/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f550 FUN_4203f550 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203f550(undefined1 *param_1,ushort param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  undefined2 local_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (2 < param_2) {
    FUN_40386b38(&DAT_3fca50b8,0xffffffff);
    uVar2 = DAT_3fcb2912;
    uVar5 = (ushort)(byte)param_1[2];
    if (DAT_3fca50c2 != uVar5) {
      uVar3 = (uint)DAT_3fcb2911;
      uVar4 = uVar3 + DAT_3fcb2910;
      do {
        while( true ) {
          if ((uVar4 & 0xff) == uVar3) {
            if (uVar5 == DAT_3fca50c0) {
              FUN_40386c40(&DAT_3fca50b8);
              local_26 = CONCAT11(uVar2,param_1[2]);
              FUN_4038428c(0x44,0,&local_26,2);
            }
            else {
              FUN_40386c40(&DAT_3fca50b8);
              FUN_42037800(0xfe,*param_1,param_1[1],param_1[2],0);
            }
            goto LAB_4203f62d;
          }
          iVar1 = (uVar3 & 0x1f) * 0xc;
          if ((&DAT_3fcb2918)[iVar1] == -2) break;
          uVar3 = uVar3 + 1 & 0xff;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar5 != *(ushort *)(&DAT_3fcb291c + iVar1));
    }
    FUN_40386c40(&DAT_3fca50b8);
  }
LAB_4203f62d:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
