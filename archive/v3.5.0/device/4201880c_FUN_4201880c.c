/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201880c FUN_4201880c */

uint FUN_4201880c(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint in_t0;
  char local_44;
  byte bStack_43;
  byte bStack_42;
  byte bStack_41;
  char acStack_3c [24];
  int iStack_24;

  iVar2 = *(int *)(param_2 + 0x10);
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (iVar2 == 0) {
LAB_4201882f:
    uVar3 = 0;
  }
  else {
    do {
      do {
        while( true ) {
          iVar1 = FUN_42019b28(iVar2,param_2[4],*param_2,0,param_2 + 8,&local_44,0xff,0xff);
          *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + (uint)bStack_42;
          if (iVar1 == 0) break;
          if (iVar1 == 0x1102) {
            iVar2 = *(int *)(iVar2 + 4);
            *(undefined4 *)(param_2 + 8) = 0;
            if (iVar2 == 0) goto LAB_4201882f;
          }
        }
      } while (local_44 == '\0');
      uVar4 = (uint)bStack_43;
      uVar3 = (uint)(uVar4 != 0x41 && uVar4 != 0x48);
    } while ((uVar3 == 0) || ((uVar4 == 0x42 && ((bStack_41 & 0x7f) != 0))));
    *(uint *)(param_2 + 0x34) = uVar4;
    strncpy(param_2 + 0x24,acStack_3c,0xf);
    param_2[0x33] = 0;
    for (iVar1 = *(int *)(param_1 + 0x38); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(char *)(iVar1 + 0x18) == local_44) {
        strlcpy(param_2 + 0x14,iVar1 + 8,0x10);
        break;
      }
    }
    *(int *)(param_2 + 0x10) = iVar2;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    uVar3 = in_t0;
    FUN_403758c4();
  }
  return uVar3;
}
