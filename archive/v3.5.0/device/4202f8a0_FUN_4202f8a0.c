/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f8a0 FUN_4202f8a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202f8a0(uint param_1,uint param_2,char param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  byte *pbVar4;

  memw();
  uVar2 = 0;
  if (DAT_3fcc3fb2 != 0) {
    pbVar4 = &DAT_3fcc3fb4;
    uVar2 = 0;
    do {
      if ((*pbVar4 == param_1) && (pbVar4[1] == param_2)) break;
      memw();
      uVar2 = uVar2 + 1 & 0xff;
      pbVar4 = pbVar4 + 6;
    } while (uVar2 < DAT_3fcc3fb2);
  }
  memw();
  if (DAT_3fcc3fb2 == uVar2) {
    memw();
    if (DAT_3fcc3fb2 == 0xa0) {
      memw();
      memw();
      DAT_3fcc3f90 = DAT_3fcc3f90 + 1;
      return;
    }
    memw();
    DAT_3fcc3fb2 = DAT_3fcc3fb2 + 1;
    memw();
  }
  iVar1 = uVar2 * 6;
  sVar3 = DAT_3fcc3fb0 + 1;
  DAT_3fcc3fb0 = sVar3;
  (&DAT_3fcc3fb4)[iVar1] = (char)param_1;
  (&DAT_3fcc3fb5)[iVar1] = (char)param_2;
  *(undefined1 *)(&DAT_3fcc3fb6 + uVar2 * 3) = param_4;
  *(char *)((int)&DAT_3fcc3fb6 + iVar1 + 1) = param_3 * '\x02';
  (&DAT_3fcc3fb8)[uVar2 * 3] = sVar3;
  return;
}
