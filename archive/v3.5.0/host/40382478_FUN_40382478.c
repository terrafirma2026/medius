/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382478 FUN_40382478 */

undefined4 FUN_40382478(int *param_1,undefined2 param_2,undefined2 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar3 = 0xffffffff;
  }
  else if (param_1[1] == 1) {
    uVar1 = *(ushort *)((int)param_1 + 0x502);
    uVar2 = *(ushort *)(param_1 + 0x141);
    *(undefined2 *)((int)param_1 + (uint)uVar1 * 4 + 0x102) = param_2;
    *(undefined2 *)(param_1 + uVar1 + 0x41) = param_3;
    *(ushort *)((int)param_1 + 0x502) = uVar1 + 1 & 0xff;
    if (uVar2 < 0x100) {
      *(ushort *)(param_1 + 0x141) = uVar2 + 1;
    }
    iVar4 = param_1[0x142];
    param_1[0x142] = iVar4 + 1;
    param_1[0x143] = param_1[0x143] + (uint)(iVar4 + 1 == 0);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
