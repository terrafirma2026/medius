/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003894 FUN_42003894 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003894(void)

{
  uint uVar1;
  undefined1 in_DEBUGCAUSE;

  uVar1 = rsr(in_DEBUGCAUSE);
  FUN_42002ed0("Debug exception reason: ");
  if ((uVar1 & 1) != 0) {
    FUN_42002ed0("SingleStep ");
  }
  if ((uVar1 & 2) != 0) {
    FUN_42002ed0("HwBreakpoint ");
  }
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x100) == 0) {
      FUN_42002ed0("Watchpoint 0 triggered ");
    }
    else {
      FUN_42002ed0("Watchpoint 1 triggered ");
    }
  }
  if ((uVar1 & 8) != 0) {
    FUN_42002ed0("BREAK instr ");
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_42002ed0("BREAKN instr ");
  }
  if ((uVar1 & 0x20) != 0) {
    FUN_42002ed0("DebugIntr ");
  }
  return;
}
