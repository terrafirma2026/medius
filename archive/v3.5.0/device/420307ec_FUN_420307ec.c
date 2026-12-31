/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420307ec FUN_420307ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420307ec(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;

  iVar2 = -1;
  puVar4 = &DAT_3fcc5560;
  iVar3 = 0;
  iVar1 = -1;
  iVar6 = 7;
  while( true ) {
    iVar5 = iVar3;
    if (-1 < iVar2) {
      iVar5 = iVar2;
    }
    if (param_1 == *puVar4) {
      iVar1 = iVar3;
    }
    else if (*puVar4 == 0) {
      iVar2 = iVar5;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  if (param_2 == 0) {
    if (iVar1 != -1) {
      if (DAT_3fcb1c5c != '\0') {
        FUN_4202cd1c(&DAT_3fcb1c60,param_1,0);
        DAT_3fcb1f4a = 1;
      }
      DAT_3fcc555c = DAT_3fcc555c + -1;
      (&DAT_3fcc5560)[iVar1] = 0;
    }
  }
  else if ((((iVar1 == -1) && (-1 < iVar2)) && (DAT_3fcb1c5c != '\0')) &&
          (iVar1 = FUN_4202d488(&DAT_3fcb1c60,param_1), iVar1 == 0)) {
    FUN_4202cd1c(&DAT_3fcb1c60,param_1,1);
    (&DAT_3fcc5560)[iVar2] = (short)param_1;
    DAT_3fcc555c = DAT_3fcc555c + '\x01';
  }
  return;
}
