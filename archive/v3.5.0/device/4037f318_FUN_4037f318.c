/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f318 FUN_4037f318 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f318(byte *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_70;
  undefined1 uStack_6a;
  undefined1 local_69 [5];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [56];
  int local_24;

  uVar3 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((*param_1 < 0x20) && ((param_1[1] & 0xfd) == 9)) {
    uVar3 = 0;
    FUN_403969d4(&DAT_3fcc4cd8,1,0);
  }
  puVar1 = local_69;
  iVar2 = 0x44;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  uStack_6a = 9;
  memcpy(auStack_64,param_1,8);
  memw();
  local_70 = DAT_3fcc9a6c;
  memcpy(auStack_5c,&local_70,4);
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2124,0xffffffff);
  memw();
  if (DAT_3fcc9a12 == 8) {
    memw();
    DAT_3fcc9a13 = DAT_3fcc9a13 + 1 & 7;
    memw();
    memw();
    DAT_3fcc9a12 = 7;
    memw();
  }
  memw();
  memw();
  memcpy(&DAT_3fcc9a14 + ((uint)DAT_3fcc9a12 + (uint)DAT_3fcc9a13 & 7) * 8,param_1,8);
  memw();
  DAT_3fcc9a12 = DAT_3fcc9a12 + 1;
  memw();
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2124);
  iVar2 = FUN_40378490(&uStack_6a,1);
  if (iVar2 == 0) {
    FUN_40377d6c(1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
