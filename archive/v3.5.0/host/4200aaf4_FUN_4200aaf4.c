/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200aaf4 FUN_4200aaf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200aaf4(void)

{
  char cVar1;
  char *pcVar2;
  void *__src;
  ushort uVar3;
  void *__dest;
  uint uVar4;
  int iVar5;
  uint __n;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  char cVar10;
  code *pcVar11;

  uVar3 = DAT_3fcb2130;
  __src = DAT_3fcb212c;
  pcVar2 = DAT_3fcb2128;
  __n = (uint)DAT_3fcb2130;
  cVar1 = *DAT_3fcb2128;
  if (cVar1 == '\0') {
    iVar5 = -4;
    goto LAB_4200ac1d;
  }
  if (0x7f6 < (__n - 10 & 0xffff)) {
    iVar5 = -2;
    goto LAB_4200ac1d;
  }
  if (DAT_3fcb2132 != '\0') {
    puVar8 = *(undefined1 **)(DAT_3fcb2128 + 0x48);
    *puVar8 = 0;
    puVar8[1] = 9;
    puVar8[2] = *(undefined1 *)((int)__src + 5);
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    iVar5 = FUN_4200aa40(pcVar2);
    if (iVar5 < 0) goto LAB_4200ac1d;
  }
  uVar7 = (uint)*(ushort *)(pcVar2 + 0x2c);
  uVar4 = 0;
  cVar10 = '\0';
  if (uVar7 == 0) {
LAB_4200ab2c:
    (**(code **)(*(int *)(pcVar2 + 0x54) + 0x348))
              (*(undefined1 *)(*(int *)(pcVar2 + 0x54) + 4),
               *(undefined1 *)(*(int *)(pcVar2 + 0x4c) + 2),pcVar2[1],0xff,0xb);
  }
  else {
    do {
      iVar5 = *(int *)(pcVar2 + 0x28) + uVar4 * 0x20;
      if (*(char *)(iVar5 + 0x1c) != '\0') {
        if ((*(int *)(iVar5 + 0x10) != 0) &&
           (pcVar11 = *(code **)(*(int *)(iVar5 + 0x10) + 8), pcVar11 != (code *)0x0)) {
          (*pcVar11)(pcVar2,uVar4 & 0xff);
          iVar5 = *(int *)(pcVar2 + 0x28) + uVar4 * 0x20;
        }
        iVar6 = *(int *)(pcVar2 + 0x54);
        iVar9 = *(int *)(pcVar2 + 0x4c);
        *(undefined4 *)(iVar5 + 0x10) = 0;
        (**(code **)(iVar6 + 0x348))
                  (*(undefined1 *)(iVar6 + 4),*(undefined1 *)(iVar9 + 2),pcVar2[1],uVar4 & 0xff,0xb)
        ;
        uVar7 = (uint)*(ushort *)(pcVar2 + 0x2c);
        cVar10 = cVar1;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xffff) < uVar7);
    if (cVar10 == '\0') goto LAB_4200ab2c;
  }
  iVar5 = FUN_4200a2c8(pcVar2,__src,__n);
  if (iVar5 == 0) {
    __dest = (void *)FUN_4202c924(__n + 1);
    *(void **)(pcVar2 + 0x40) = __dest;
    if (__dest == (void *)0x0) {
      iVar5 = -1;
    }
    else {
      memcpy(__dest,__src,__n);
      *(undefined1 *)(*(int *)(pcVar2 + 0x40) + __n) = 0;
      *(ushort *)(pcVar2 + 0x44) = uVar3;
      FUN_4200a700(pcVar2);
      FUN_4202c934(*(undefined4 *)(pcVar2 + 0x40));
      pcVar2[0x40] = '\0';
      pcVar2[0x41] = '\0';
      pcVar2[0x42] = '\0';
      pcVar2[0x43] = '\0';
    }
  }
LAB_4200ac1d:
  memw();
  DAT_3fcb2134 = iVar5;
  FUN_4202c6e8(DAT_3fcb2138);
  return;
}
