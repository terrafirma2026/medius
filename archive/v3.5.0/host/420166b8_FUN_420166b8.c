/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420166b8 FUN_420166b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420166b8(char *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  short *psVar3;

  if (0xb < param_2) {
    cVar1 = param_1[0xb];
    FUN_40386b38(&DAT_3fca512c,0xffffffff);
    if (cVar1 == '\x01') {
      if ((DAT_3fcc2a69 != '\0') && (*param_1 == DAT_3fcc2a6a)) {
        memset(&DAT_3fcc2a78,0,0x1c0);
        DAT_3fcc2a68 = cVar1;
        FUN_40386c40(&DAT_3fca512c);
        if (DAT_3fcc2a64 == 0) {
          return;
        }
        FUN_40388ad4(DAT_3fcc2a64,0,0,2);
        return;
      }
    }
    else if (cVar1 == '\0') {
      psVar3 = &DAT_3fcc2a78;
      do {
        if ((*psVar3 != 0) && (iVar2 = memcmp(psVar3 + 8,param_1,0xb), iVar2 == 0)) {
          *psVar3 = 0;
        }
        psVar3 = psVar3 + 0x38;
      } while (psVar3 != (short *)&DAT_3fcc2c38);
    }
    FUN_40386c40(&DAT_3fca512c);
  }
  return;
}
