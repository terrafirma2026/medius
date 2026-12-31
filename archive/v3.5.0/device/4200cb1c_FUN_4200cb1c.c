/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cb1c FUN_4200cb1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200cb1c(int param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_28;
  int local_24;

  cVar2 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((((DAT_3fccfc40 != '\0') && (param_1 != 0)) && (param_2 != (undefined1 *)0x0 && param_1 != 0))
     && (iVar1 = FUN_42016ccc("mbase",0,&uStack_28), iVar1 == 0)) {
    iVar1 = FUN_42017094(uStack_28,param_1);
    FUN_42016cec(uStack_28);
    if (iVar1 == 0) {
      *param_2 = 0;
      goto LAB_4200cb79;
    }
  }
  cVar2 = '\0';
LAB_4200cb79:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar2;
}
