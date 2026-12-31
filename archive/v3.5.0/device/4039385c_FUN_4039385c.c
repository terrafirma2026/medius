/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039385c FUN_4039385c */

/* WARNING: Removing unreachable block (ram,0x40393916) */

uint FUN_4039385c(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_2c [11];

  memw();
  param_2 = param_2 & 0xff;
  memw();
  uVar1 = 0;
  if (param_2 < 4) {
    iVar3 = param_2 * 4 + param_1;
    uVar1 = *(uint *)(iVar3 + 0x14);
    iVar5 = (int)uVar1 >> 0x1f;
    if (param_3 != '\0') {
      iVar3 = *(int *)(iVar3 + 4);
      uVar4 = uVar1 + iVar3;
      iVar5 = (uint)(uVar4 < uVar1) + iVar5 + (iVar3 >> 0x1f);
      uVar1 = uVar4;
      if (param_2 < 2) {
        local_2c[0] = 0;
        local_2c[1] = 0;
        if (*(byte *)(param_1 + 0xb8) != 0) {
          local_2c[1] = 0;
          uVar1 = (uint)*(byte *)(param_1 + 0xb8) * 0x10 - 0x10 >> 4;
          psVar2 = (short *)(param_1 + 0x38);
          local_2c[0] = 0;
          while( true ) {
            local_2c[0] = local_2c[0] + *psVar2;
            local_2c[1] = local_2c[1] + psVar2[1];
            psVar2 = psVar2 + 8;
            if (uVar1 == 0) break;
            uVar1 = uVar1 - 1;
          }
        }
        uVar1 = uVar4 + local_2c[param_2];
        iVar5 = (uint)(uVar1 < uVar4) + iVar5 + (local_2c[param_2] >> 0x1f);
      }
    }
    if ((iVar5 < -1) || ((iVar5 == -1 && (uVar1 < 0x80000001)))) {
      uVar1 = 0x80000001;
    }
    else if ((0 < iVar5) || ((iVar5 == 0 && ((int)uVar1 < 0)))) {
      uVar1 = 0x7fffffff;
    }
  }
  memw();
  memw();
  return uVar1;
}
