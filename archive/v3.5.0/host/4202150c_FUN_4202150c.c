/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202150c FUN_4202150c */

void FUN_4202150c(uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 3) {
    uVar2 = 8;
    if (param_1 == 0) {
      uVar2 = 5;
    }
  }
  else {
    uVar2 = ((4 < param_1 - 3) - 1) * -0x10;
  }
  do {
    memw();
    iVar1 = DAT_6003b018;
  } while (iVar1 != 0);
  uVar3 = 0;
  FUN_4202aab0(param_2,&DAT_6003b040,uVar2);
  if (uVar2 == 0) {
LAB_42021560:
    FUN_40391e18();
  }
  else {
    uVar2 = (uVar2 & 0xffff) * 4 - 4 >> 2;
    while (*param_2 == 0) {
      param_2 = param_2 + 1;
      if (uVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) goto LAB_42021560;
      uVar2 = uVar2 - 1;
    }
  }
  return;
}
