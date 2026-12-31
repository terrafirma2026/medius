/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016c44 FUN_42016c44 */

int FUN_42016c44(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_42025c8c();
  if (iVar1 == 0) {
    FUN_4201913c(&uStack_25);
    uVar2 = FUN_42018c40();
    iVar1 = FUN_42018ca8(uVar2,param_1);
    if ((iVar1 == 0) || (iVar1 = FUN_42016ae4(param_1), iVar1 == 0)) {
      iVar3 = FUN_42012ccc(1,2,param_1);
      iVar1 = 0x105;
      if (iVar3 != 0) {
        iVar1 = FUN_42012e7c(iVar3,0,*(undefined4 *)(iVar3 + 0x10));
      }
    }
    FUN_4201914c(&uStack_25);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
