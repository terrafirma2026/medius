/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420171e8 FUN_420171e8 */

int FUN_420171e8(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_1 == 0) || (param_4 == (int *)0x0 || param_1 == 0)) {
    iVar1 = 0x102;
    goto LAB_4201726f;
  }
  iVar1 = FUN_42025c8c();
  if (iVar1 != 0) {
    *param_4 = 0;
    goto LAB_4201726f;
  }
  FUN_4201913c(&uStack_25);
  uVar2 = FUN_42018c40();
  iVar3 = FUN_42018ca8(uVar2,param_1);
  if (iVar3 == 0) {
LAB_42017254:
    iVar1 = 0x1102;
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_420094f0(1,0x38);
    if (puVar4 == (undefined4 *)0x0) {
      iVar1 = 0x101;
    }
    else {
      *puVar4 = param_3;
      puVar4[3] = iVar3;
      iVar3 = FUN_4201890c(iVar3,puVar4,param_2);
      if (iVar3 == 0) {
        FUN_4200951c(puVar4);
        goto LAB_42017254;
      }
    }
  }
  *param_4 = (int)puVar4;
  FUN_4201914c(&uStack_25);
LAB_4201726f:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
