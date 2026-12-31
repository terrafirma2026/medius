/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201751c FUN_4201751c */

undefined4 FUN_4201751c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_t0;
  int local_48;
  undefined1 local_44 [2];
  byte bStack_42;
  char acStack_3c [16];
  int iStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  int iStack_24;

  iVar4 = *(int *)(param_1 + 0x10);
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  do {
    if (iVar4 == 0) {
      uVar3 = 0;
LAB_420175d3:
      memw();
      memw();
      if (iStack_24 != DAT_3fcc21a4) {
        uVar3 = in_t0;
        FUN_403758c4();
      }
      return uVar3;
    }
    local_48 = 0;
    while (iVar2 = FUN_42019b28(iVar4,0xff,0x48,0,&local_48,local_44,0xff,0xff), iVar2 == 0) {
      piVar1 = (int *)FUN_420094e4(0x28);
      if (piVar1 == (int *)0x0) {
        uVar3 = 0x101;
        goto LAB_420175d3;
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      strncpy((char *)(piVar1 + 2),acStack_3c,0x10);
      iVar5 = param_2[1];
      *(undefined1 *)((int)piVar1 + 0x17) = 0;
      *(undefined1 *)(piVar1 + 6) = local_44[0];
      *(undefined1 *)((int)piVar1 + 0x1a) = uStack_27;
      *(undefined1 *)((int)piVar1 + 0x19) = uStack_28;
      piVar1[7] = iStack_2c;
      piVar1[8] = 0;
      piVar1[9] = 0;
      iVar2 = 0;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 4) = piVar1;
        iVar2 = param_2[1];
      }
      iVar5 = *param_2;
      *piVar1 = iVar2;
      piVar1[1] = 0;
      param_2[1] = (int)piVar1;
      if (iVar5 == 0) {
        *param_2 = (int)piVar1;
      }
      local_48 = (uint)bStack_42 + local_48;
      param_2[2] = param_2[2] + 1;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}
