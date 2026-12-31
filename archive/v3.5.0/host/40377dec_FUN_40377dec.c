/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377dec FUN_40377dec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377dec(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;

  if (param_1 < 7) {
    FUN_40386b14();
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
    iVar1 = param_1 * 0xa8;
    if (((((&DAT_3fcc1cf5)[iVar1] == '\0') && (*(short *)(&DAT_3fcc1cf8 + iVar1) != 0)) &&
        ((&DAT_3fcc1d20)[iVar1] = 1, (&DAT_3fcc1cf4)[iVar1] == '\x03')) &&
       ((&DAT_3fcc1cf6)[iVar1] == '\0')) {
      if ((&DAT_3fcc1cff)[iVar1] != '\0') {
        uVar6 = (uint)(byte)(&DAT_3fcc1cfe)[iVar1];
        uVar5 = (&DAT_3fcc1d1c)[iVar1];
        uVar3 = *(undefined2 *)(&DAT_3fcc1d00 + (param_1 * 0x54 + uVar6) * 2);
        (&DAT_3fcc1cf6)[iVar1] = 1;
        *(undefined2 *)(&DAT_3fcc1cfc + iVar1) = uVar3;
      }
      else {
        uVar3 = *(undefined2 *)(&DAT_3fcc1cfa + iVar1);
        (&DAT_3fcc1cf4)[iVar1] = 4;
        (&DAT_3fcc1cf6)[iVar1] = 1;
        *(undefined2 *)(&DAT_3fcc1cfc + iVar1) = uVar3;
        uVar6 = (byte)(&DAT_3fcc1d1e)[iVar1] & 0xf;
        uVar5 = 2;
      }
      bVar4 = (&DAT_3fcc1cff)[iVar1] == '\0';
      uVar2 = 1;
    }
    else {
      uVar6 = 0;
      uVar3 = 0;
      uVar5 = 0;
      bVar4 = false;
      uVar2 = 0;
    }
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50f0);
    FUN_40377d78(param_1,uVar2,bVar4,uVar5,uVar3,uVar6);
  }
  return;
}
