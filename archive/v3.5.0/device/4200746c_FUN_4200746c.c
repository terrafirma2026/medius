/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200746c FUN_4200746c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200746c(void)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;

  memw();
  uVar5 = DAT_600080e0;
  memw();
  uVar3 = DAT_600080e0;
  memw();
  DAT_600080e0 = uVar3 & 0xffc00000;
  uVar5 = uVar5 & 0x3fffff;
  iVar6 = 1;
  if (uVar5 != 0) {
    do {
      bVar1 = (&UNK_3c057317)[iVar6];
      bVar2 = iVar6 != 0x31;
      bVar4 = 1;
      if ((uVar5 & 1 << (bVar1 & 0x1f)) != 0) {
        memw();
        uVar3 = DAT_600080d8;
        uVar5 = 1 << 0x20 - (0x20 - ((int)(char)bVar1 & 0x1fU)) & uVar5 ^ uVar5;
        bVar4 = 1;
        memw();
        DAT_600080d8 = *(uint *)(&DAT_3c056e70 + (char)bVar1 * 0x38) & uVar3 ^ uVar3;
        if (uVar5 == 0) {
          bVar4 = 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while ((bool)(bVar4 & bVar2));
  }
  return;
}
