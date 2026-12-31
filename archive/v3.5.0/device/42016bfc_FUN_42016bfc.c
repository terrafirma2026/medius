/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016bfc FUN_42016bfc */

int FUN_42016bfc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_42025c8c();
  if (iVar1 == 0) {
    FUN_4201913c(&uStack_25);
    uVar2 = FUN_42018c40();
    iVar1 = FUN_42018d90(uVar2,&DAT_3c052d68);
    FUN_4201914c(&uStack_25);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
