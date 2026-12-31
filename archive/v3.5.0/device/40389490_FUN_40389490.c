/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389490 FUN_40389490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40389490(uint param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;

  uVar1 = param_2 & 0x70;
  if ((param_2 & 0x70) == 0) {
    iVar2 = (param_2 & 0x7f) * 0x20;
    if ((char)param_2 < '\0') {
      memw();
      bVar3 = (byte)(*(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0x900 + iVar2) >> 0x15) & 1;
    }
    else {
      memw();
      bVar3 = (byte)(*(uint *)((&DAT_3fcd7bd0)[(param_1 & 0xff) * 2] + 0xb00 + iVar2) >> 0x15) & 1;
    }
  }
  else {
    bVar3 = 0;
    uVar1 = 0xffffffff;
  }
  *param_3 = bVar3;
  return uVar1;
}
