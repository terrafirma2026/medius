/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aa28 FUN_4038aa28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038aa28(undefined1 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c [6];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  puVar1 = local_3c;
  iVar2 = 5;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  local_3c[2] = 2;
  iVar2 = FUN_420111bc(local_3c,&DAT_3fcd7c20);
  if (iVar2 == 0) {
    FUN_42006bfc(0x26,0xe,FUN_4038aa1c,param_1,&DAT_3fcd7c1c);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
