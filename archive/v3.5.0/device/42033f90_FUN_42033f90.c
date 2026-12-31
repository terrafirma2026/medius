/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033f90 FUN_42033f90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42033f90(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 auStack_64 [64];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  bVar2 = false;
  if ((uint)*(ushort *)(param_1 + 0x3a) < (uint)*(ushort *)(param_1 + 0x12)) {
    bVar2 = (uint)*(ushort *)(param_1 + 0x3a) % (uint)*(ushort *)(param_1 + 2) == 0;
  }
  memw();
  if (param_2 == *(byte *)(param_1 + 6)) {
    while ((memw(), *(char *)(param_1 + 5) == '\x01' && (*(char *)(param_1 + 0x37) == '\0'))) {
      FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
      iVar1 = -(*(byte *)(param_1 + 0x5d) - 0xd);
      if (*(char *)(param_1 + 0x5e) != '\0') {
        iVar1 = iVar1 - (uint)*(byte *)(param_1 + 0x62);
      }
      FUN_4038ecd8(&DAT_3fcb13c0);
      if (iVar1 < 1) break;
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      uVar3 = (uint)*(ushort *)(param_1 + 0x3a) - (uint)*(ushort *)(param_1 + 0x38) & 0xffff;
      uVar3 = (uVar3 < uVar4) * uVar3 + (uVar3 >= uVar4) * uVar4;
      if ((0x40 < uVar3) ||
         (iVar1 = (uint)*(ushort *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38),
         0x800 < iVar1 + uVar3)) break;
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
        iVar1 = (uint)*(ushort *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38);
      }
      memcpy(auStack_64,&DAT_3fcc6f90 + iVar1,uVar3);
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
      uVar4 = uVar3 + *(ushort *)(param_1 + 0x38);
      *(short *)(param_1 + 0x38) = (short)uVar4;
      bVar5 = 0;
      if (((uint)*(ushort *)(param_1 + 0x3a) == (uVar4 & 0xffff)) &&
         (bVar5 = 1, *(ushort *)(param_1 + 2) <= uVar3)) {
        bVar5 = uVar3 == 0 | bVar2 ^ 1U;
      }
      *(byte *)(param_1 + 0x37) = bVar5;
      FUN_42033e4c(param_1,param_2,auStack_64,uVar3,bVar5);
      memw();
      if (*(byte *)(param_1 + 6) != param_2) break;
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
