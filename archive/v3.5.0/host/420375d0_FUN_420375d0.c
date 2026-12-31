/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420375d0 FUN_420375d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_420375d0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;

  iVar3 = FUN_40377140();
  iVar2 = DAT_3fcb28c4;
  uVar1 = DAT_3fcb28c0;
  memw();
  memw();
  uVar5 = iVar3 - DAT_3fcb28c4;
  cVar6 = '\x01';
  if (uVar5 < 0x4e21) {
    uVar4 = __udivdi3((param_1 & 0xffff) * 10000000,
                      (int)((ulonglong)(param_1 & 0xffff) * 10000000 >> 0x20),20000000,0);
    if (uVar1 - 1 < 20000) {
      cVar6 = '\0';
      if (uVar5 < uVar1) {
        cVar6 = uVar4 + 100 < (iVar2 + uVar1) - iVar3;
      }
    }
    else {
      cVar6 = -((300 < uVar4) + -1);
    }
  }
  return cVar6;
}
