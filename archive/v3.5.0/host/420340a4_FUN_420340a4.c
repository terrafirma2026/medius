/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420340a4 FUN_420340a4 */

undefined4 *
FUN_420340a4(undefined4 param_1,undefined1 param_2,byte param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_3 < 6) {
    uVar4 = 0;
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    uVar2 = 0;
    puVar1 = &DAT_3fcbc858;
    iVar3 = 0xe;
    while (*(char *)((int)puVar1 + 0x2a) != '\0') {
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 0x30;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) {
        FUN_40386c40(&DAT_3fca50e0);
        goto LAB_42034154;
      }
      iVar3 = iVar3 + -1;
    }
    puVar1 = &DAT_3fcbc858 + (uVar2 & 0xffff) * 0x30;
    memset(puVar1,0,0xc0);
    iVar3 = uVar2 * 0xc0;
    (&DAT_3fcbc882)[iVar3] = 1;
    (&DAT_3fcbc872)[iVar3] = (char)uVar2;
    FUN_40386c40(&DAT_3fca50e0);
    (&DAT_3fcbc873)[iVar3] = param_3;
    (&DAT_3fcbc870)[uVar2 * 0x60] = (ushort)param_3;
    (&DAT_3fcbc858)[uVar2 * 0x30] = param_7;
    memw();
    (&DAT_3fcbbf7c)[param_3] = puVar1;
    (&DAT_3fcbc85c)[uVar2 * 0x30] = param_1;
    (&DAT_3fcbc86c)[uVar2 * 0x30] = param_4;
    (&DAT_3fcbc874)[iVar3] = param_2;
    (&DAT_3fcbc877)[iVar3] = 3;
    FUN_42033ea8(puVar1,param_5,param_6);
  }
  else {
LAB_42034154:
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
