/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202bffc FUN_4202bffc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4202bffc(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;

  cVar2 = *(char *)(param_1 + 0x2f1);
  if (cVar2 == '\0') {
    bVar1 = *(byte *)(param_1 + 0x2f0);
    if (bVar1 < 0x10) {
      pbVar4 = *(byte **)(param_1 + 0x2ec);
      if (bVar1 != 0) {
        bVar3 = 0;
        do {
          bVar3 = bVar3 + 1;
          if ((*pbVar4 == param_2) && (*(ushort *)(pbVar4 + 2) == param_3)) goto LAB_4202c054;
          pbVar4 = pbVar4 + 4;
        } while ((bVar3 < bVar1) && (bVar3 != 0x10));
      }
      memw();
      if (*(char *)(param_1 + 0x2f4) == '\0') {
        cVar2 = 0xffff < *(uint *)(param_1 + 0x2f0);
      }
    }
    else {
LAB_4202c054:
      cVar2 = '\x01';
    }
  }
  return cVar2;
}
