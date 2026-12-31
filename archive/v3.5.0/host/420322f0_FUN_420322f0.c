/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420322f0 FUN_420322f0 */

/* WARNING: Removing unreachable block (ram,0x42032359) */
/* WARNING: Removing unreachable block (ram,0x420323b4) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420322f0(int param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  *(undefined1 *)(param_1 + 0x40) = 1;
  lVar2 = FUN_40377140();
  memw();
  cVar1 = *(char *)(param_1 + 0x2c);
  while ((cVar1 != '\0' && (lVar3 = FUN_40377140(), lVar3 < lVar2 + 3000))) {
    FUN_403879c0(1);
    memw();
    cVar1 = *(char *)(param_1 + 0x2c);
  }
  memw();
  local_28 = 0;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_4202c588(*(undefined4 *)(param_1 + 0x14),&local_28);
  }
  lVar2 = FUN_40377140();
  memw();
  cVar1 = *(char *)(param_1 + 0x41);
  while ((cVar1 != '\0' && (lVar3 = FUN_40377140(), lVar3 < lVar2 + 20000))) {
    FUN_403879c0(1);
    memw();
    cVar1 = *(char *)(param_1 + 0x41);
  }
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (local_28 != 0) {
    FUN_420321e0(param_1);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
