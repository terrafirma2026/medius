/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002fdc FUN_42002fdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002fdc(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = FUN_4038cf74();
  bVar1 = true;
  if (param_1 == 1) {
    do {
      while( true ) {
        FUN_4038cd04(1);
        iVar4 = FUN_4038dac0(2,0x400);
        if (iVar4 != 0) break;
        if (!bVar1) {
          if (DAT_3fcb1150 < 2) {
            FUN_4038cec0(0);
            goto LAB_42003071;
          }
          uVar3 = FUN_403960b4(1);
          ets_printf("W (%lu) %s: 32 kHz XTAL not found, switching to internal 150 kHz oscillator\n"
                     ,uVar3,&DAT_3c050530);
          FUN_4038cec0(0);
          goto LAB_42003071;
        }
        bVar1 = false;
      }
      FUN_4038cec0();
      iVar4 = FUN_4038dac0(0,0x400);
    } while (iVar4 == 0);
  }
  else {
    do {
      FUN_4038cec0(0);
      if (iVar2 != 1) goto LAB_4200305b;
LAB_42003071:
      FUN_4038cd04(0);
      FUN_4038cdd0();
      iVar4 = FUN_4038dac0(0,0x400);
    } while (iVar4 == 0);
  }
LAB_4200309c:
  FUN_420065d8();
  return;
LAB_4200305b:
  while (iVar2 = FUN_4038dac0(0,0x400), iVar2 == 0) {
    FUN_4038cec0();
  }
  goto LAB_4200309c;
}
