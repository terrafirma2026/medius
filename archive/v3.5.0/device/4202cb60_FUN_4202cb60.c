/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cb60 FUN_4202cb60 */

void FUN_4202cb60(int param_1)

{
  char *pcVar1;
  short *psVar2;
  char *pcVar3;
  short *psVar4;
  char *__s;
  int iVar5;

  if (*(short *)(param_1 + 0xca) == 0 && *(short *)(param_1 + 0xcc) == 0) {
    __s = (char *)(param_1 + 0xce);
    iVar5 = 0x1f;
    pcVar3 = __s;
    while ((*pcVar3 == '\0' && (pcVar1 = pcVar3 + 0x20, pcVar3 = pcVar3 + 1, *pcVar1 == '\0'))) {
      if (iVar5 == 0) {
        iVar5 = 8;
        psVar4 = (short *)(param_1 + 0x10e);
        while ((*psVar4 == 0 && (psVar2 = psVar4 + 8, psVar4 = psVar4 + 1, *psVar2 == 0))) {
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            *(undefined1 *)(param_1 + 0x2f6) = 0;
            *(undefined2 *)(param_1 + 0x2f0) = 0;
            *(undefined2 *)(param_1 + 0xcc) = 0;
            *(undefined2 *)(param_1 + 0xca) = 0;
            memset(__s,0,0x20);
            memset((void *)(param_1 + 0xee),0,0x20);
            memset((short *)(param_1 + 0x10e),0,0x10);
            memset((void *)(param_1 + 0x11e),0,0x10);
            return;
          }
        }
        *(undefined1 *)(param_1 + 0x2f6) = 0;
        *(undefined2 *)(param_1 + 0x2f0) = 0x100;
        *(undefined2 *)(param_1 + 0xcc) = 0;
        *(undefined2 *)(param_1 + 0xca) = 0;
        memset(__s,0,0x20);
        memset((void *)(param_1 + 0xee),0,0x20);
        goto LAB_4202cc6b;
      }
      iVar5 = iVar5 + -1;
    }
  }
  *(undefined1 *)(param_1 + 0x2f6) = 0;
  *(undefined2 *)(param_1 + 0x2f0) = 0x100;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  memset((void *)(param_1 + 0xce),0,0x20);
  memset((void *)(param_1 + 0xee),0,0x20);
LAB_4202cc6b:
  memset((void *)(param_1 + 0x10e),0,0x10);
  memset((void *)(param_1 + 0x11e),0,0x10);
  *(undefined1 *)(param_1 + 0x2ea) = 1;
  return;
}
