/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a6f0 FUN_4037a6f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037a6f0(int param_1,int param_2,uint param_3,int param_4,uint param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;

  if (*(char *)(param_1 + 0x2a4) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x2a0) == '\0') {
    return;
  }
  if (param_2 != 0) {
    uVar10 = 0;
    uVar11 = FUN_4037815c(param_1,param_5,param_3,param_4);
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar3 = (uint)uVar11;
    if (uVar3 == 0xffffffff) {
LAB_4037a848:
      if (*(char *)(param_1 + 0x34a) == '\0') {
        return;
      }
      if (param_4 < *(int *)(param_1 + 0x364)) {
        return;
      }
      if ((*(int *)(param_1 + 0x364) == param_4) && (param_3 < *(uint *)(param_1 + 0x360))) {
        return;
      }
      if (*(int *)(param_1 + 0x36c) <= param_4) {
        if (*(int *)(param_1 + 0x36c) != param_4) {
          return;
        }
        if (*(uint *)(param_1 + 0x368) <= param_3) {
          return;
        }
      }
      uVar2 = 1;
      if ((param_4 < *(int *)(param_1 + 0x374)) ||
         ((*(int *)(param_1 + 0x374) == param_4 && (param_3 < *(uint *)(param_1 + 0x370))))) {
        uVar2 = 0;
      }
      FUN_40379ec4(param_1,uVar4,param_3,param_4,*(undefined4 *)(param_1 + 0x358),
                   *(undefined4 *)(param_1 + 0x35c),param_5,param_6,uVar2);
      return;
    }
    iVar5 = uVar3 * 0x54 + param_1;
    if ((*(char *)(iVar5 + 0x41) != '\0') && (*(char *)(param_1 + 0x3c0) == '\0')) {
      uVar4 = (uint)*(byte *)(iVar5 + 0x43);
      uVar6 = (uint)*(byte *)(iVar5 + 0x40);
      if (((param_5 == 0) || (uVar8 = 0xc, uVar6 <= param_5)) &&
         ((*(char *)(uVar3 * 0x54 + param_1 + 0x4c) == '\0' || (uVar8 = 0xc, uVar6 == 0)))) {
        if (*(char *)(iVar5 + 0x41) == '\x01') {
          if ((*(char *)(param_1 + 0x2f8) == '\0') || (uVar6 == 0)) {
            cVar1 = '\0';
          }
          else {
            cVar1 = *(char *)((uVar3 & 0xffff) * 0x54 + param_1);
          }
          puVar7 = (uint *)(param_1 + 0x310);
          iVar5 = 0;
          iVar9 = 3;
          while( true ) {
            uVar3 = *puVar7;
            if ((uVar3 != 0 || puVar7[1] != 0) && (*(char *)(param_1 + iVar5 + 0x308) == cVar1))
            break;
            iVar5 = iVar5 + 1;
            puVar7 = puVar7 + 2;
            if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) goto LAB_4037a7ee;
            iVar9 = iVar9 + -1;
          }
          uVar10 = (uint)*(ushort *)(param_1 + 0x340) * 0x9c4;
          iVar9 = param_4 - puVar7[1];
          if (param_3 < uVar3) {
            iVar9 = iVar9 + -1;
          }
          if (((iVar9 < 0) || ((iVar9 == 0 && (param_3 - uVar3 < uVar10)))) &&
             (*(uint *)(param_1 + iVar5 * 4 + 0x330) < uVar10)) {
            uVar8 = 0xff;
            goto LAB_4037a82c;
          }
        }
LAB_4037a7ee:
        if (7 < *(byte *)(param_1 + 0x2f9)) {
          uVar10 = (uint)(param_3 < *(uint *)(param_1 + 0x2f0));
          uVar3 = param_4 - *(int *)(param_1 + 0x2f4);
          if ((((int)(uVar3 - uVar10) < 0) ||
              ((uVar3 == uVar10 &&
               (param_3 - *(uint *)(param_1 + 0x2f0) < (uint)*(ushort *)(param_1 + 0x340) * 0x5dc)))
              ) && (1 < *(byte *)(param_1 + 0x2fa))) goto LAB_4037a82f;
        }
        uVar8 = 2;
      }
LAB_4037a82c:
      if (uVar4 < uVar8) goto LAB_4037a848;
    }
  }
LAB_4037a82f:
  FUN_40379ec4(param_1);
  return;
}
