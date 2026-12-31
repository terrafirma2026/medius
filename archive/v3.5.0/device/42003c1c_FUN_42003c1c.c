/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003c1c FUN_42003c1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003c1c(void)

{
  uint uVar1;
  undefined1 in_DEBUGCAUSE;

  uVar1 = rsr(in_DEBUGCAUSE);
  FUN_42025640("Debug exception reason: ");
  if ((uVar1 & 1) != 0) {
    FUN_42025640("SingleStep ");
  }
  if ((uVar1 & 2) != 0) {
    FUN_42025640("HwBreakpoint ");
  }
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x100) == 0) {
      FUN_42025640("Watchpoint 0 triggered ");
    }
    else {
      FUN_42025640("Watchpoint 1 triggered ");
    }
  }
  if ((uVar1 & 8) != 0) {
    FUN_42025640("BREAK instr ");
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_42025640("BREAKN instr ");
  }
  if ((uVar1 & 0x20) != 0) {
    FUN_42025640("DebugIntr ");
  }
  return;
}
