/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007edc FUN_42007edc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42007edc(uint param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(&DAT_3c06181c + (param_1 * 5 + param_3) * 4);
  uVar1 = 0;
  if ((((~uVar3 & 0x78000) != 0) && ((uVar3 & 0x7fff) != 0x7fff)) &&
     (uVar2 = (uint)(short)((int)(uVar3 << 0x11) >> 0x11), uVar2 == param_2)) {
    if ((param_1 < 3) &&
       (FUN_4201bb7c(uVar2 & 0xff,(int)(uVar3 << 0xd) >> 0x1c,0), (uVar3 & 0x80000) != 0)) {
      FUN_4201bb44(uVar2,uVar3 >> 0x14);
    }
    uVar1 = 1;
  }
  return uVar1;
}
