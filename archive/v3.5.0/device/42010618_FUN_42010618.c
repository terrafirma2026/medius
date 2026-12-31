/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010618 FUN_42010618 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42010618(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  DAT_3fcd7b94 = FUN_42012528(0);
  if (DAT_3fcd7b94 == 0) {
    iVar1 = -1000;
  }
  else {
    iVar1 = FUN_420128dc(DAT_3fcd7b94,param_2,&DAT_3fcd7b98);
    if (iVar1 == 0x1506) {
      iVar1 = -0x3e9;
    }
    else if ((iVar1 == 0x105 || iVar1 == 0x1501) ||
            (uVar3 = -((1 < iVar1 - 0x101U) - 1) & 0xff, uVar3 != 0)) {
      uVar2 = FUN_403960b4();
      FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: begin refused %d\n",uVar2,&DAT_3c0534f4,iVar1);
      iVar1 = -0x3ea;
    }
    else {
      DAT_3fcd7b90 = uVar3;
      if (iVar1 == 0) {
        DAT_3fcd7b8c = 1;
      }
      else {
        uVar2 = FUN_403960b4();
        FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: begin %d\n",uVar2,&DAT_3c0534f4,iVar1);
        FUN_42012330(DAT_3fcd7b98);
      }
    }
  }
  return iVar1;
}
