/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200278c FUN_4200278c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200278c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = FUN_40384cfc();
  bVar1 = true;
  if (param_1 == 1) {
    do {
      while( true ) {
        FUN_40384a8c(1);
        iVar4 = FUN_40385848(2,0x400);
        if (iVar4 != 0) break;
        if (!bVar1) {
          if (DAT_3fca4d38 < 2) {
            FUN_40384c48(0);
            goto LAB_42002821;
          }
          uVar3 = FUN_4038c340(1);
          ets_printf("W (%lu) %s: 32 kHz XTAL not found, switching to internal 150 kHz oscillator\n"
                     ,uVar3,&DAT_3c0504b8);
          FUN_40384c48(0);
          goto LAB_42002821;
        }
        bVar1 = false;
      }
      FUN_40384c48();
      iVar4 = FUN_40385848(0,0x400);
    } while (iVar4 == 0);
  }
  else {
    do {
      FUN_40384c48(0);
      if (iVar2 != 1) goto LAB_4200280b;
LAB_42002821:
      FUN_40384a8c(0);
      FUN_40384b58();
      iVar4 = FUN_40385848(0,0x400);
    } while (iVar4 == 0);
  }
LAB_4200284c:
  FUN_42004900();
  return;
LAB_4200280b:
  while (iVar2 = FUN_40385848(0,0x400), iVar2 == 0) {
    FUN_40384c48();
  }
  goto LAB_4200284c;
}
