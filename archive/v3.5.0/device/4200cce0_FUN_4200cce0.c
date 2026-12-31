/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cce0 FUN_4200cce0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200cce0(int param_1,undefined2 *param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  int local_24;

  cVar2 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((((DAT_3fccfc40 != '\0') && (param_1 != 0)) && (param_2 != (undefined2 *)0x0 && param_1 != 0))
     && (iVar1 = FUN_42016ccc("mbase",0,&uStack_28), iVar1 == 0)) {
    uStack_2a = 0;
    iVar1 = FUN_420170f8(uStack_28,param_1,&uStack_2a);
    FUN_42016cec(uStack_28);
    if (iVar1 == 0) {
      *param_2 = uStack_2a;
      goto LAB_4200cd3d;
    }
  }
  cVar2 = '\0';
LAB_4200cd3d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar2;
}
