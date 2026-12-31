/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403877b4 FUN_403877b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403877b4(undefined4 param_1,char *param_2,size_t param_3,undefined4 param_4,uint param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  memset((void *)param_7[0xc],0xa5,param_3);
  uVar3 = param_7[0xc] + (param_3 - 1) & 0xfffffff0;
  param_7[0x12] = uVar3;
  if (param_2 != (char *)0x0) {
    pcVar4 = (char *)(param_7 + 0xd);
    iVar5 = 0xf;
    while (cVar1 = *param_2, *pcVar4 = cVar1, cVar1 != '\0') {
      param_2 = param_2 + 1;
      pcVar4 = pcVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    *(undefined1 *)((int)param_7 + 0x43) = 0;
  }
  if (0x18 < param_5) {
    FUN_40391eb0(0,0,0);
  }
  param_7[0xb] = param_5;
  param_7[0x11] = param_8;
  param_7[0x13] = param_5;
  FUN_40387254(param_7 + 1);
  FUN_40387254(param_7 + 6);
  param_7[4] = param_7;
  memw();
  param_7[6] = -(param_5 - 0x19);
  param_7[9] = param_7;
  FUN_40377030(param_7 + 0x17);
  uVar2 = FUN_40386a90(uVar3,param_1,param_4);
  *param_7 = uVar2;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = param_7;
  }
  return;
}
