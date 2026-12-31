/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403866bc FUN_403866bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403866bc(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_403875d4(param_1);
  iVar2 = (**(code **)PTR_PTR_3fcc1424)(param_1);
  if (iVar2 == 0) {
    if ((iVar1 == 0) ||
       (pcVar4 = *(code **)(param_1[1] + 0x60), piVar3 = param_1, pcVar4 == (code *)0x0)) {
      piVar3 = (int *)*param_1;
      pcVar4 = *(code **)(*piVar3 + 8);
    }
    iVar1 = (*pcVar4)(piVar3,param_2);
    if ((((iVar1 == 0) && (param_3 != 0)) && (iVar1 = (*pcVar4)(piVar3,&iStack_28), iVar1 == 0)) &&
       (*param_2 != iStack_28)) {
      iVar1 = 0x6003;
    }
    iVar2 = (**(code **)(PTR_PTR_3fcc1424 + 4))(param_1,iVar1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar2 = FUN_403758c4();
  }
  return iVar2;
}
