/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403860cc FUN_403860cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_403860cc(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = FUN_40385e38(0x9f,0,0,0,0,0,0x18);
  uVar1 = (undefined4)(CONCAT44((uVar2 & 0xffffff) >> 0x10,uVar2) >> 8);
  uVar1 = (undefined4)(CONCAT44(uVar2,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8);
  return (uint)(CONCAT44(uVar1,uVar1) >> 8) & 0xffffff;
}
