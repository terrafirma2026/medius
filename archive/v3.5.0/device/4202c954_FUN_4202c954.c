/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c954 FUN_4202c954 */

undefined2 FUN_4202c954(int param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  short *psVar4;
  int iVar5;

  iVar5 = 0x1f;
  pcVar3 = (char *)(param_1 + 0x2b9);
  while( true ) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (cVar1 != '\0') goto LAB_4202c982;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  psVar4 = (short *)(param_1 + 0x2da);
  iVar5 = 8;
  while (sVar2 = *psVar4, psVar4 = psVar4 + 1, sVar2 == 0) {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
LAB_4202c982:
  memset((char *)(param_1 + 0x2b9),0,0x20);
  memset((void *)(param_1 + 0x2da),0,0x10);
  *(undefined1 *)(param_1 + 0x2ea) = 1;
  return 1;
}
