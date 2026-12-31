/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a248 FUN_4202a248 */

void FUN_4202a248(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char cStack_30;
  undefined1 uStack_2f;
  int iStack_24;

  cVar2 = '\0';
  memw();
  piVar3 = &DAT_3fcc2440;
  memw();
  iStack_24 = DAT_3fcc21a4;
  do {
    cStack_30 = cVar2 + '0';
    local_34 = 0x454c4449;
    uStack_2f = 0;
    local_40 = 0;
    local_3c = 0;
    FUN_42029aac(&local_40,&local_3c,&local_38);
    iVar1 = FUN_4202a3d0(FUN_4038f840,&local_34,local_38,0,0,local_3c,local_40,cVar2);
    *piVar3 = iVar1;
    if (cVar2 != '\0') {
      if (iVar1 != 0) {
        iVar1 = FUN_40391050();
        if (iVar1 == 1) {
          rsil(3);
          FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
          memw();
          DAT_3fcc2448 = 0xffffffff;
          memw();
          memw();
          DAT_3fcc2468 = 0;
          DAT_3fcc2460 = iVar1;
          FUN_4038ecd8(&DAT_3fcb1220);
          FUN_42029a7c();
        }
        else if (iVar1 == -1) {
          FUN_40396858(0,0,0);
        }
      }
      break;
    }
    piVar3 = piVar3 + 1;
    cVar2 = '\x01';
  } while (iVar1 != 0);
  memw();
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
