/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f644 FUN_4037f644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f644(undefined4 param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 auStack_b0 [70];
  undefined1 uStack_6a;
  undefined1 local_69 [69];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_2 == '\0') {
    memw();
    if ((DAT_3fcc4385 != '\0') || (memw(), DAT_3fcc3fa1 != '\0')) {
      uVar4 = 0;
      FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
      uVar4 = uVar4 & 0xffffcfff;
      iVar2 = FUN_403783b0(&DAT_3fcc4380,auStack_b0,0);
      cVar1 = DAT_3fcc3fa1;
      memw();
      memw();
      DAT_3fcc3fa1 = '\0';
      uVar4 = uVar4 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      if (iVar2 != 0) {
        uVar4 = uVar4 & 0xffffcfff;
        FUN_40378490(auStack_b0,1);
      }
      if (cVar1 != '\0') {
        puVar3 = local_69;
        iVar2 = 0x44;
        while( true ) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
          if (iVar2 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
          iVar2 = iVar2 + -1;
        }
        uStack_6a = 0xb;
        FUN_40378490(&uStack_6a,1);
      }
    }
  }
  else {
    FUN_40379768(0,param_1,param_3);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
