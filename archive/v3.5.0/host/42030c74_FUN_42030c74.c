/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030c74 FUN_42030c74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42030c74(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint __n;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_3 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x36);
    uVar2 = 0;
    while( true ) {
      if (0xc < uVar3) break;
      __n = param_4;
      if ((int)(param_3 - uVar2) <= (int)param_4) {
        __n = param_3 - uVar2 & 0xffff;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0x34);
      if ((0x340 < uVar3) || (0x340 - uVar3 < __n)) break;
      memcpy((void *)(param_1 + 0x245 + uVar3),(void *)(param_2 + uVar2),__n);
      bVar1 = *(byte *)(param_1 + 0x36);
      uVar4 = bVar1 + 1;
      uVar3 = uVar4 & 0xff;
      *(short *)(param_1 + 0x34) = (short)__n + *(short *)(param_1 + 0x34);
      *(char *)(param_1 + 0x36) = (char)uVar4;
      *(char *)(param_1 + (uint)bVar1 + 0x37) = (char)__n;
      uVar2 = __n + uVar2 & 0xffff;
      if (param_3 <= uVar2) break;
    }
  }
  if (param_5 != 0) {
    bVar1 = *(byte *)(param_1 + 0x36);
    if (bVar1 < 0xd) {
      *(byte *)(param_1 + 0x36) = bVar1 + 1;
      *(undefined1 *)(param_1 + (uint)bVar1 + 0x37) = 0;
    }
  }
  return;
}
