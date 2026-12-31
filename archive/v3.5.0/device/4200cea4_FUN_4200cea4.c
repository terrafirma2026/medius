/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cea4 FUN_4200cea4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4200cea4(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fccfc40 != '\0') {
    if (((param_1 != 0 && param_2 != 0) && (param_3 != 0 && (param_1 != 0 && param_2 != 0))) &&
       (iVar2 = FUN_42016ccc("mbase",0,&uStack_2c), iVar2 == 0)) {
      local_28 = param_3;
      iVar2 = FUN_420171c0(uStack_2c,param_1,param_2);
      FUN_42016cec(uStack_2c);
      bVar1 = iVar2 == 0;
      goto LAB_4200cf04;
    }
  }
  bVar1 = false;
LAB_4200cf04:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return bVar1;
}
