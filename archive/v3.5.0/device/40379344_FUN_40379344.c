/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379344 FUN_40379344 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379344(char param_1,undefined1 param_2,byte *param_3,ushort param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  undefined8 uVar6;

  if (param_1 == '\x10') {
    if (param_4 < 6) {
      return;
    }
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    FUN_40379150(param_2,param_3,param_4,1);
    goto LAB_4037943f;
  }
  if (param_4 < 8) {
    return;
  }
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar2 = (uint)*param_3;
  uVar3 = uVar2 & 0xf;
  if ((char)*param_3 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar3) == 0) {
      cVar4 = (&DAT_3fcb2174)[uVar3];
    }
    else {
      cVar4 = (&DAT_3fccde4c)[uVar3];
    }
    bVar5 = param_3[5];
    if (((5 < (uint)(int)cVar4) || (iVar1 = cVar4 * 0x418, (&DAT_3fccde94)[iVar1] == '\0')) ||
       ((&DAT_3fccde9a)[iVar1] != '\0')) goto LAB_403793f0;
    DAT_3fcc4c50 = (ushort)(1 << 0x20 - (0x20 - (uVar2 & 0xf))) | DAT_3fcc4c50;
    (&DAT_3fcc4c54)[uVar3] = bVar5;
    FUN_4037727c();
  }
  else {
    bVar5 = param_3[5];
LAB_403793f0:
    DAT_3fcc4c50 = (ushort)(1 << 0x20 - (0x20 - (uVar2 & 0xf))) | DAT_3fcc4c50;
    (&DAT_3fcc4c54)[uVar3] = bVar5;
  }
  cVar4 = (&DAT_3fcc4c30)[uVar3];
  if (cVar4 != -1) {
    (&DAT_3fcc4c30)[uVar3] = cVar4 + '\x01';
  }
  uVar6 = FUN_4037709c();
  *(undefined8 *)(&DAT_3fcc4bb0 + uVar3 * 8) = uVar6;
LAB_4037943f:
  FUN_4038ecd8(&DAT_3fcb2118);
  return;
}
