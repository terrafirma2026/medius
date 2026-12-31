/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a6f8 FUN_4202a6f8 */

undefined4 FUN_4202a6f8(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if (param_1[1] == 2) {
    uVar4 = *(uint *)(*param_1 + 0x3c);
    uVar3 = (undefined2)uVar4;
    if (((int)param_2 < 0) || (param_2 == 0)) {
      uVar2 = 1;
    }
    else if (((int)uVar4 < 0) || (((int)param_2 >> 0x1f == (int)uVar4 >> 0x1f && (uVar4 < param_2)))
            ) {
      uVar2 = uVar3;
    }
    else {
      uVar2 = (undefined2)param_2;
    }
    *(undefined2 *)(param_1 + 0x2f) = uVar2;
    if (((int)param_3 < 0) || (param_3 == 0)) {
      uVar3 = 1;
    }
    else if ((-1 < (int)uVar4) &&
            (((int)param_3 >> 0x1f != (int)uVar4 >> 0x1f || (param_3 <= uVar4)))) {
      uVar3 = (undefined2)param_3;
    }
    *(undefined2 *)((int)param_1 + 0xbe) = uVar3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
