/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027a20 FUN_42027a20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42027a20(uint param_1,short param_2,void *param_3,ushort param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 *puVar3;
  uint __n;
  int iVar4;
  ushort uStack_8a;
  ushort uStack_88;
  char cStack_86;
  undefined1 local_85 [97];
  int local_24;

  memw();
  __n = (uint)param_4;
  bVar2 = DAT_3fcd7a70 == 0 || 0x60 < __n;
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcd7a70 != 0 && 0x60 >= __n) {
    puVar3 = local_85;
    iVar4 = 0x60;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    uStack_8a = (ushort)(param_1 & 0xff) | param_2 << 8;
    if (DAT_3fcbdb18 != 0) {
      bVar2 = (1 << 0x20 - (0x20 - (param_1 & 0x1f)) &
              *(uint *)(&DAT_3fcbdad8 + ((param_1 & 0xff) >> 5) * 4)) == 0;
    }
    uStack_88 = param_4;
    cStack_86 = bVar2;
    memcpy(local_85,param_3,__n);
    if (cStack_86 != '\0') {
      FUN_4038ebd0(&DAT_3fcb21e4,0xffffffff);
      memw();
      DAT_3fcd7a58 = DAT_3fcd7a58 + 1;
      memw();
      FUN_4038ecd8(&DAT_3fcb21e4);
    }
    iVar4 = FUN_4038eff4(DAT_3fcd7a70,&uStack_8a,0);
    if (iVar4 == 1) {
      if (DAT_3fcd7a6c != 0) {
        FUN_40390a78(DAT_3fcd7a6c,0,0,2);
      }
      uVar1 = 1;
      goto LAB_42027b2f;
    }
    if (cStack_86 != '\0') {
      FUN_4038ebd0(&DAT_3fcb21e4,0xffffffff);
      memw();
      DAT_3fcd7a58 = DAT_3fcd7a58 + -1;
      memw();
      FUN_4038ecd8(&DAT_3fcb21e4);
    }
  }
  uVar1 = 0;
LAB_42027b2f:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
