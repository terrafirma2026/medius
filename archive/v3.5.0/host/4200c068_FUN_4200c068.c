/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c068 FUN_4200c068 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4200c068(int *param_1)

{
  void *__src;
  void *pvVar1;
  uint uVar2;
  size_t __n;
  undefined *__dest;
  int iVar3;
  longlong lVar4;

  uVar2 = (uint)*(byte *)((int)param_1 + (uint)*(byte *)(param_1 + 0xc0) * 0x4c + 0x5e);
  __dest = &DAT_3fcaaa14 + ((int)(param_1 + -0xff2f586) >> 4) * -0x41414140;
  __n = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
  memcpy(__dest,(void *)((int)param_1 + (uint)*(byte *)(param_1 + 0xc0) * 0x4c + 0x5f),__n);
  __src = (void *)param_1[1];
  pvVar1 = memcpy(param_1 + 2,__src,7);
  iVar3 = *param_1;
  if (((*(ushort *)((int)__src + 4) >> 6 & 0x1f) == 0) && (*(char *)(iVar3 + 3) != '\x01')) {
    *(ushort *)(param_1 + 3) = *(ushort *)((int)__src + 4) & 0xf800 | 0x40;
  }
  if ((*(byte *)((int)__src + 3) & 3) == 2) {
    param_1[10] = 0;
    param_1[0xf] = 0;
    param_1[6] = iVar3;
    param_1[7] = (int)pvVar1;
    param_1[0xb] = (int)__dest;
    param_1[0xc] = __n;
    param_1[0x13] = (int)FUN_4200cd00;
    param_1[0x14] = (int)param_1;
  }
  else {
    param_1[10] = 0;
    param_1[0xf] = 0;
    param_1[7] = (int)pvVar1;
    param_1[6] = iVar3;
    param_1[0xb] = (int)__dest;
    param_1[0xc] = __n;
    param_1[0x13] = (int)FUN_4200cd00;
    param_1[0x14] = (int)param_1;
    if (*(byte *)(iVar3 + 3) < 3) {
      iVar3 = (uint)*(byte *)((int)param_1 + 0xe) * 1000;
    }
    else {
      iVar3 = 0x7d << 0x20 - (0x20 - (*(byte *)((int)param_1 + 0xe) - 1 & 0x1f));
    }
    param_1[9] = iVar3;
  }
  memw();
  *(undefined1 *)((int)param_1 + 0x312) = 0;
  memw();
  DAT_3fcbd39c = DAT_3fcbd39c + '\x01';
  *(undefined1 *)((int)param_1 + 0x306) = 1;
  memw();
  *(undefined1 *)(param_1 + 200) = 0;
  iVar3 = FUN_40377140();
  param_1[0xc2] = iVar3;
  iVar3 = FUN_40383e3c(param_1 + 4);
  if (-1 >= iVar3) {
    memw();
    *(undefined1 *)((int)param_1 + 0x306) = 0;
    DAT_3fcbd39c = DAT_3fcbd39c + -1;
    memw();
    lVar4 = FUN_40377140();
    *(longlong *)(param_1 + 0xc6) = lVar4 + 1000;
  }
  return -1 < iVar3;
}
