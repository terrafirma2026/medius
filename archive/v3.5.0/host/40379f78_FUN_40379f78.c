/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379f78 FUN_40379f78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40379f78(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  memw();
  if (DAT_3fcc29ea != '\0') {
    do {
      iVar2 = rsr_ccount();
    } while (iVar2 - DAT_3fcc29d8 < 0);
  }
  FUN_40386b38(&DAT_3fca5124,0xffffffff);
  cVar1 = DAT_3fcc29ea;
  memw();
  if (DAT_3fcc29ea != '\0') {
    memw();
    DAT_3fcc29ea = '\0';
    uVar3 = rsr_ccount();
    if (cVar1 == '\x01') {
      memw();
      DAT_3fcc29f4 = uVar3;
    }
    else {
      memw();
      DAT_3fcc29f0 = uVar3;
    }
    FUN_40379f24(DAT_3fcc29dc._1_1_,DAT_3fcc29dc._2_1_,DAT_3fcc29e0,DAT_3fcc29e2);
  }
  FUN_40386c40(&DAT_3fca5124);
  return 0;
}
