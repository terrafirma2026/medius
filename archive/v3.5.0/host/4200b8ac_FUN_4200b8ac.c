/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200b8ac FUN_4200b8ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200b8ac(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_54 [12];
  int iStack_24;

  uVar9 = 0;
  iVar1 = 0;
  memw();
  piVar2 = &DAT_3fcbaf54;
  memw();
  iStack_24 = DAT_3fcb12a0;
  iVar3 = 0;
  do {
    if (((DAT_3fcbaf50 & 1 << ((byte)iVar3 & 0x1f)) != 0) && (*(byte *)(piVar2 + 1) == param_1)) {
      memw();
      (&DAT_3fcbaf5a)[iVar3 * 0x98] = 0;
      if (*(byte *)((int)piVar2 + 5) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        uVar4 = ((((uint)*(byte *)((int)piVar2 + 5) * 0xc + iVar1) - (int)piVar2) + 0x3fcbaf48 >> 2)
                * -0x55555554 >> 2;
        piVar6 = piVar2;
        while( true ) {
          if (piVar6[3] != 0) {
            local_54[uVar8] = piVar6[3];
            uVar8 = uVar8 + 1 & 0xff;
          }
          piVar6 = piVar6 + 3;
          if (uVar4 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
          uVar4 = uVar4 - 1;
        }
      }
      uVar9 = uVar9 & 0xffffcfff;
      FUN_42033d08(local_54,uVar8,1);
      iVar5 = *piVar2;
      if ((iVar5 != 0) && (*(char *)((int)piVar2 + 7) == '\0')) {
        iVar7 = *(int *)(iVar5 + 0x28);
        memw();
        memw();
        if ((iVar7 != 0) &&
           (((iVar7 == *(int *)(iVar5 + 0x28) && (param_1 < *(ushort *)(iVar5 + 0x2c))) &&
            (iVar7 = iVar7 + param_1 * 0x20, *(char *)(iVar7 + 0x1c) != '\0')))) {
          *(undefined4 *)(iVar7 + 0x14) = 0;
        }
      }
      uVar9 = uVar9 & 0xffffcfff;
      FUN_4200b790(piVar2);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0x26;
    iVar1 = iVar1 + 0x98;
  } while (iVar3 != 0xc);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
