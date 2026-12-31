/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403889ec FUN_403889ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_403889ec(int param_1,uint param_2,uint param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (param_1 != 0) {
    FUN_40391eb0(0,0,0);
  }
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = rsr_prid();
  piVar3 = &DAT_3fcb17e4 + (uVar2 >> 0xd & 1);
  memw();
  memw();
  if (*(char *)(*piVar3 + 0x150) != '\x02') {
    memw();
    memw();
    uVar2 = *(uint *)(*piVar3 + 0x14c);
    memw();
    *(uint *)(*piVar3 + 0x14c) = param_2 & uVar2 ^ uVar2;
    memw();
    memw();
    *(undefined1 *)(*piVar3 + 0x150) = 1;
    if (param_5 != 0) {
      FUN_4038742c(param_5,1);
      uVar2 = rsr_prid();
      FUN_4038217c(uVar2 >> 0xd & 1);
    }
  }
  FUN_40386c40(&DAT_3fca4e00);
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_4 != (undefined4 *)0x0) {
    memw();
    memw();
    *param_4 = *(undefined4 *)((&DAT_3fcb17e4)[uVar2] + 0x14c);
  }
  memw();
  memw();
  bVar1 = *(char *)((&DAT_3fcb17e4)[uVar2] + 0x150) == '\x02';
  if (bVar1) {
    memw();
    iVar4 = (&DAT_3fcb17e4)[uVar2];
    memw();
    uVar5 = *(uint *)(iVar4 + 0x14c);
    memw();
    *(uint *)(iVar4 + 0x14c) = param_3 & uVar5 ^ uVar5;
  }
  memw();
  memw();
  *(undefined1 *)((&DAT_3fcb17e4)[uVar2] + 0x150) = 0;
  FUN_40386c40(&DAT_3fca4e00);
  return bVar1;
}
