/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387cdc FUN_40387cdc */

void FUN_40387cdc(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_24;

  iVar3 = param_2 * 0x1c + param_1 * 0x3e4;
  uVar2 = (uint)(byte)(&DAT_3fcc108c)[iVar3];
  if (uVar2 != 0) {
    iVar4 = (&DAT_3fcd7bd0)[param_1 * 2];
    memw();
    if (-1 < *(int *)(param_2 * 0x20 + 0x900 + iVar4)) {
      (&DAT_3fcc108f)[iVar3] = 0;
      memw();
      local_24 = 0;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (200000 < local_24) goto LAB_40387d6f;
        memw();
      } while (-1 < *(int *)(iVar4 + 0x10));
      memw();
      local_24 = 0;
      memw();
      *(uint *)(iVar4 + 0x10) = uVar2 << 6 | 0x20;
      do {
        memw();
        local_24 = local_24 + 1;
        memw();
        if (200000 < local_24) break;
        memw();
      } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_40387d6f:
      memw();
      bVar1 = (&DAT_3fcd7c18)[param_1];
      memw();
      *(uint *)(iVar4 + 0x834) =
           1 << 0x20 - (0x20 - (param_2 & 0x1f)) & *(uint *)(iVar4 + 0x834) ^
           *(uint *)(iVar4 + 0x834);
      (&DAT_3fcc108c)[param_2 * 0x1c + param_1 * 0x3e4] = 0;
      (&DAT_3fcd7c18)[param_1] = (byte)(1 << 0x20 - (0x20 - (uVar2 & 0x1f))) & bVar1 ^ bVar1;
      FUN_40387c84(param_1);
    }
  }
  return;
}
