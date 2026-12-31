/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029e80 FUN_42029e80 */

void FUN_42029e80(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;

  iVar2 = *(int *)(param_2 + 0x10);
  puVar6 = (uint *)(param_2 + 0x14);
  iVar5 = (uint)(1 < iVar2) * iVar2 + (uint)(1 >= iVar2);
  do {
    iVar5 = iVar5 + -1;
    uVar4 = (*puVar6 & 0xffff) * param_3 + param_4;
    uVar3 = (*puVar6 >> 0x10) * param_3 + (uVar4 >> 0x10);
    param_4 = uVar3 >> 0x10;
    *puVar6 = uVar3 * 0x10000 + (uVar4 & 0xffff);
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0);
  if (param_4 != 0) {
    iVar5 = param_2;
    if (*(int *)(param_2 + 8) <= iVar2) {
      iVar5 = FUN_42029db8(param_1,*(int *)(param_2 + 4) + 1);
      iVar1 = iVar5;
      if (iVar5 == 0) {
        iVar1 = FUN_40391eb0("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/mprec.c"
                             ,0xba,0,"Balloc succeeded");
      }
      memcpy((void *)(iVar1 + 0xc),(void *)(param_2 + 0xc),(*(int *)(param_2 + 0x10) + 2) * 4);
      FUN_42029e40(param_1,param_2);
    }
    *(uint *)(iVar2 * 4 + iVar5 + 0x14) = param_4;
    *(int *)(iVar5 + 0x10) = iVar2 + 1;
  }
  return;
}
