/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202eca0 FUN_4202eca0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202eca0(uint param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;

  if (2 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  puVar2 = (&PTR_PTR_3c055e70)[param_1];
  FUN_40376e34(puVar2 + 0xc);
  if (param_3 != 0) {
    pcVar3 = param_2 + param_3;
    do {
      cVar1 = *param_2;
      if ((cVar1 == '\n') && (*(int *)(puVar2 + 0x14) != 2)) {
        (**(code **)(puVar2 + 0x1c))(param_1,0xd);
        if (*(int *)(puVar2 + 0x14) != 1) goto LAB_4202ecd6;
      }
      else {
LAB_4202ecd6:
        (**(code **)((&PTR_PTR_3c055e70)[param_1] + 0x1c))(param_1,cVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 != pcVar3);
  }
  FUN_40376ea8(puVar2 + 0xc);
  return;
}
