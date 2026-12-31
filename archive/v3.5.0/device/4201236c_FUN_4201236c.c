/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201236c FUN_4201236c */

undefined4 FUN_4201236c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [264];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  piVar2 = DAT_3fcd7c30;
  do {
    if (piVar2 == (int *)0x0) {
      uVar1 = 0x105;
LAB_42012401:
      memw();
      memw();
      if (local_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return uVar1;
    }
    if (param_1 == *piVar2) {
      uVar1 = 0x102;
      if (piVar2[3] != 0) {
        if ((char)piVar2[4] != '\0') {
          iVar3 = FUN_42012db0(piVar2[1],piVar2[3],piVar2 + 5,0x10);
          uVar1 = 0x103;
          if (iVar3 != 0) goto LAB_420123d8;
          *(undefined1 *)(piVar2 + 4) = 0;
          piVar2[3] = piVar2[3] + 0x10;
        }
        uStack_130 = *(undefined4 *)(piVar2[1] + 0x10);
        uStack_134 = *(undefined4 *)(piVar2[1] + 0xc);
        iVar3 = FUN_42013980(0,&uStack_134,auStack_12c);
        uVar1 = 0;
        if (iVar3 != 0) {
          uVar1 = 0x1503;
        }
      }
LAB_420123d8:
      iVar3 = piVar2[9];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x28) = piVar2[10];
      }
      *(int *)piVar2[10] = iVar3;
      FUN_4200951c(piVar2);
      goto LAB_42012401;
    }
    piVar2 = (int *)piVar2[9];
  } while( true );
}
