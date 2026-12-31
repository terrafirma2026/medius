/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037755c FUN_4037755c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_4037755c(int param_1,uint param_2,void *param_3,uint param_4,short param_5,undefined1 param_6,
            undefined1 param_7,undefined4 param_8,undefined1 param_9,undefined4 param_10,
            int param_11)

{
  undefined4 uVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = (uint)*(byte *)(param_1 + 0x2a0);
  if ((uVar2 < param_2) || (7 < uVar2)) {
    uVar1 = 0;
  }
  else {
    __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
    if (param_2 < uVar2) {
      uVar4 = uVar2 - param_2 & 0xff;
      iVar3 = (uVar4 - 1 & 0xff) * -0x54;
      memmove((void *)(param_1 + uVar2 * 0x54 + iVar3),
              (void *)(param_1 + (uVar2 - 1 & 0xffff) * 0x54 + iVar3),uVar4 * 0x54);
    }
    memcpy((void *)(param_2 * 0x54 + param_1),param_3,__n);
    iVar3 = param_2 * 0x54 + param_1;
    *(ushort *)(iVar3 + 0x40) = (ushort)__n & 0xff | param_5 << 8;
    if (param_11 < 0) {
      param_11 = 0xffff;
    }
    *(undefined1 *)(iVar3 + 0x43) = 0;
    *(undefined1 *)(iVar3 + 0x42) = param_6;
    *(undefined1 *)(iVar3 + 0x44) = param_7;
    *(undefined1 *)(iVar3 + 0x4c) = param_9;
    *(undefined4 *)(iVar3 + 0x48) = param_8;
    *(short *)(iVar3 + 0x4e) = (short)param_11;
    *(undefined4 *)(iVar3 + 0x50) = param_10;
    uVar1 = 1;
    *(char *)(param_1 + 0x2a0) = *(char *)(param_1 + 0x2a0) + '\x01';
  }
  return uVar1;
}
