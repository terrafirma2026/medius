/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c3d8 FUN_4201c3d8 */

undefined4 FUN_4201c3d8(int param_1)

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
  local_24 = DAT_3fcb12a0;
  piVar2 = DAT_3fcd4f24;
  do {
    if (piVar2 == (int *)0x0) {
      uVar1 = 0x105;
LAB_4201c46d:
      memw();
      memw();
      if (local_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return uVar1;
    }
    if (param_1 == *piVar2) {
      uVar1 = 0x102;
      if (piVar2[3] != 0) {
        if ((char)piVar2[4] != '\0') {
          iVar3 = FUN_4201cdec(piVar2[1],piVar2[3],piVar2 + 5,0x10);
          uVar1 = 0x103;
          if (iVar3 != 0) goto LAB_4201c444;
          *(undefined1 *)(piVar2 + 4) = 0;
          piVar2[3] = piVar2[3] + 0x10;
        }
        uStack_130 = *(undefined4 *)(piVar2[1] + 0x10);
        uStack_134 = *(undefined4 *)(piVar2[1] + 0xc);
        iVar3 = FUN_4201d958(0,&uStack_134,auStack_12c);
        uVar1 = 0;
        if (iVar3 != 0) {
          uVar1 = 0x1503;
        }
      }
LAB_4201c444:
      iVar3 = piVar2[9];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x28) = piVar2[10];
      }
      *(int *)piVar2[10] = iVar3;
      FUN_40391f58(piVar2);
      goto LAB_4201c46d;
    }
    piVar2 = (int *)piVar2[9];
  } while( true );
}
