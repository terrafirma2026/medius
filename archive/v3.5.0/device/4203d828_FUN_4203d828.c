/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d828 FUN_4203d828 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203d828(void *param_1,ushort param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 uStack_6a;
  undefined1 local_69 [5];
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (5 < param_2) {
    puVar1 = local_69;
    iVar2 = 0x44;
    while( true ) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    uStack_6a = 0xc;
    memcpy(auStack_64,param_1,6);
    FUN_40378490(&uStack_6a,0);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
