/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203074c FUN_4203074c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203074c(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;

  pbVar3 = &DAT_3fcc5570 + (param_1 >> 3);
  bVar5 = *pbVar3;
  uVar4 = 1 << 0x20 - (0x20 - (param_1 & 7));
  bVar1 = (byte)uVar4;
  uVar4 = uVar4 & bVar5;
  if (param_2 == 0) {
    if (uVar4 != 0) {
      if (DAT_3fcb1874 != '\0') {
        FUN_4202d17c(&DAT_3fcb1878,param_1,0,100);
        bVar5 = *pbVar3;
        DAT_3fcb1b62 = 1;
      }
      DAT_3fcc555c = DAT_3fcc555c + -1;
      (&DAT_3fcc5570)[param_1 >> 3] = bVar1 & bVar5 ^ bVar5;
    }
  }
  else if (((uVar4 == 0) && (DAT_3fcb1874 != '\0')) &&
          (iVar2 = FUN_4202d450(&DAT_3fcb1878,param_1), iVar2 == 0)) {
    FUN_4202d17c(&DAT_3fcb1878,param_1,0,0);
    DAT_3fcc555c = DAT_3fcc555c + '\x01';
    *pbVar3 = bVar1 | *pbVar3;
  }
  return;
}
