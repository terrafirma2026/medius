/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b7f0 FUN_4200b7f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200b7f0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_54 [12];
  int local_24;

  memw();
  iVar3 = *(int *)(param_1 + 0x28);
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  memw();
  if ((((iVar3 != 0) && (iVar3 == *(int *)(param_1 + 0x28))) &&
      ((param_2 & 0xff) < (uint)*(ushort *)(param_1 + 0x2c))) &&
     ((iVar3 = iVar3 + (param_2 & 0xff) * 0x20, *(char *)(iVar3 + 0x1c) != '\0' &&
      (iVar2 = *(int *)(iVar3 + 0x14), iVar2 != 0)))) {
    uVar7 = 0;
    iVar1 = FUN_42033890(600);
    memw();
    *(undefined1 *)(iVar2 + 6) = 0;
    if (*(byte *)(iVar2 + 5) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar4 = ((uint)*(byte *)(iVar2 + 5) * 0xc - 0xc >> 2) * -0x55555554 >> 2;
      iVar5 = iVar2;
      while( true ) {
        if (*(int *)(iVar5 + 0xc) != 0) {
          local_54[uVar6] = *(int *)(iVar5 + 0xc);
          uVar6 = uVar6 + 1 & 0xff;
        }
        iVar5 = iVar5 + 0xc;
        if (uVar4 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
        uVar4 = uVar4 - 1;
      }
    }
    FUN_42033d08(local_54,uVar6,0);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    FUN_4200b790(iVar2);
    if (iVar1 != 0) {
      FUN_420338c4();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return 0;
}
