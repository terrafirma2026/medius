/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389174 FUN_40389174 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389174(void)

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
  piVar3 = &DAT_3fcb153c;
  memw();
  iStack_24 = DAT_3fcb12a0;
  do {
    cStack_30 = cVar2 + '0';
    local_34 = 0x454c4449;
    uStack_2f = 0;
    local_40 = 0;
    local_3c = 0;
    FUN_40387014(&local_40,&local_3c,&local_38);
    iVar1 = FUN_403890a4(FUN_4038771c,&local_34,local_38,0,0,local_3c,local_40,cVar2);
    *piVar3 = iVar1;
    if (cVar2 != '\0') {
      if (iVar1 != 0) {
        iVar1 = FUN_40389314();
        if (iVar1 == 1) {
          rsil(3);
          FUN_40386b38(&DAT_3fca4e00,0xffffffff);
          memw();
          DAT_3fcb1544 = 0xffffffff;
          memw();
          memw();
          DAT_3fcb1564 = 0;
          DAT_3fcb155c = iVar1;
          FUN_40386c40(&DAT_3fca4e00);
          FUN_40386a68();
        }
        else if (iVar1 == -1) {
          FUN_40391eb0(0,0,0);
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
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
