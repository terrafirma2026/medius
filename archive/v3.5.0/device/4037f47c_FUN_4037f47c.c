/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f47c FUN_4037f47c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f47c(void *param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_70;
  undefined1 uStack_6a;
  char local_69 [5];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [56];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar3 = 0;
  FUN_403969d4(&DAT_3fcc4cd8,1,0);
  pcVar1 = local_69;
  iVar2 = 0x44;
  while( true ) {
    *pcVar1 = '\0';
    pcVar1 = pcVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  uStack_6a = 10;
  local_69[3] = param_2;
  memcpy(auStack_64,param_1,8);
  memw();
  local_70 = DAT_3fcc9a6c;
  memcpy(auStack_5c,&local_70,4);
  if (param_2 == '\0') {
    FUN_40378490(&uStack_6a,1);
  }
  else {
    FUN_403969d4(&DAT_3fcc99f8,1,3);
    iVar2 = FUN_40378490(&uStack_6a,1);
    if (iVar2 == 0) {
      FUN_40396a18(&DAT_3fcc99f8,1,3);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
