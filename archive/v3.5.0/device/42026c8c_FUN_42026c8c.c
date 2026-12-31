/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026c8c FUN_42026c8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42026c8c(char param_1,undefined4 param_2,code *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  byte bVar3;
  code *pcVar4;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  DAT_3fcd7bd0 = param_2;
  DAT_3fcc0d48 = FUN_42026948(4);
  if (DAT_3fcd7bb4 == 0) {
    DAT_3fcd7bb4 = FUN_42026888(0);
  }
  if (DAT_3fcc0d48 == 0) {
    DAT_3fcc0d4c = 0;
  }
  else {
    DAT_3fcc0d4c = FUN_4200bff4("usbd_ep0",0x1800,4,FUN_4038bf64,0);
    if (DAT_3fcc0d4c != 0) {
      DAT_3fcc1014 = param_3;
      if (DAT_3fcc0e90 != 0) {
        piVar2 = &DAT_3fcc0d50;
        bVar3 = 0;
        do {
          if ((*piVar2 != 0) && (pcVar4 = *(code **)(*piVar2 + 0xc), pcVar4 != (code *)0x0)) {
            (*pcVar4)(0,0xb);
          }
          bVar3 = bVar3 + 1;
          piVar2 = piVar2 + 1;
        } while (bVar3 < DAT_3fcc0e90);
      }
      (*DAT_3fcc1014)(0,0xb);
      uVar1 = FUN_42026180(0);
      return uVar1;
    }
    FUN_42026958(DAT_3fcc0d48);
    DAT_3fcc0d48 = 0;
  }
  return 0xffffffff;
}
