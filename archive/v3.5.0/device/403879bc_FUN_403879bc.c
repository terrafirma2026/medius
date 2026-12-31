/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403879bc FUN_403879bc */

void FUN_403879bc(uint param_1,uint param_2,ushort *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;

  uVar2 = param_4 >> 2 & 0x3fff;
  if (uVar2 != 0) {
    iVar5 = (&DAT_3fcd7bd0)[(param_1 & 0xff) * 2];
    puVar3 = param_3;
    uVar1 = 0;
    do {
      uVar4 = uVar1;
      uVar2 = uVar2 - 1;
      memw();
      *(undefined4 *)(iVar5 + 0x1000 + (param_2 & 0xff) * 0x1000) = *(undefined4 *)puVar3;
      puVar3 = puVar3 + 2;
      uVar1 = uVar4 + 1;
    } while (uVar2 != 0);
    param_3 = param_3 + (uVar4 & 0xffff) * 2 + 2;
  }
  if ((param_4 & 3) != 0) {
    if ((param_4 & 2) == 0) {
      uVar2 = (uint)(byte)*param_3;
    }
    else {
      uVar2 = (uint)*param_3;
      if ((param_4 & 3) == 3) {
        uVar2 = (uint)CONCAT12((byte)param_3[1],*param_3);
      }
    }
    memw();
    *(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x1000 + (param_2 & 0xff) * 0x1000) = uVar2;
  }
  return;
}
