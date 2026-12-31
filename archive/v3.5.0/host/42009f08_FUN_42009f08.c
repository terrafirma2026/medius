/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009f08 FUN_42009f08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009f08(int param_1,byte param_2)

{
  byte bVar1;
  uint __c;
  undefined4 *__s;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;

  uVar6 = (uint)param_2;
  if ((*(ushort *)(param_1 + 0x2c) <= uVar6) ||
     (iVar12 = uVar6 * 0x20, *(char *)(*(int *)(param_1 + 0x28) + iVar12 + 0x1c) == '\0')) {
    return 0xfffffffe;
  }
  uVar3 = 0;
  iVar14 = 5;
  while( true ) {
    uVar4 = 1 << 0x20 - (0x20 - (uVar3 & 0x1f));
    __c = uVar4 & DAT_3fcb197c;
    if ((uVar4 & DAT_3fcb197c) == 0) break;
    uVar3 = uVar3 + 1;
    if (iVar14 == 0) {
      return 0xffffffff;
    }
    iVar14 = iVar14 + -1;
  }
  __s = &DAT_3fcb1980 + (uVar3 & 0xffff) * 0x28;
  DAT_3fcb197c = uVar4 | DAT_3fcb197c;
  uVar15 = 0;
  memset(__s,__c,0xa0);
  (&DAT_3fcb1a18)[uVar3 * 0xa0] = (char)uVar3;
  (&DAT_3fcb1a17)[uVar3 * 0xa0] = param_2;
  iVar8 = *(int *)(param_1 + 0x28);
  uVar4 = (uint)*(ushort *)(param_1 + 0x1e);
  (&DAT_3fcb1980)[uVar3 * 0x28] = param_1;
  iVar8 = iVar8 + iVar12;
  *(undefined4 **)(iVar8 + 0x14) = __s;
  iVar14 = *(int *)(param_1 + 0x40);
  if (1 < uVar4) {
    uVar11 = 2;
    uVar2 = __c;
    uVar9 = __c;
    do {
      pbVar5 = (byte *)(iVar14 + uVar9);
      uVar7 = (uint)*pbVar5;
      if ((uVar7 < 2) || (uVar13 = uVar7 + uVar9, (int)uVar4 < (int)uVar13)) break;
      bVar1 = pbVar5[1];
      if (bVar1 < 0xc) {
        if ((1 << (bVar1 & 0x1f) & 0x814U) != 0) {
          if (uVar2 != 0) break;
          if (((bVar1 == 4 && 8 < uVar7) && (*(byte *)(iVar14 + uVar11) == uVar6)) &&
             (pbVar5[3] == 0)) {
            (&DAT_3fcb1a16)[(uVar3 & 0xffff) * 0xa0] = pbVar5[7];
            uVar13 = *pbVar5 + uVar9;
            uVar2 = (uint)(bVar1 == 4 && 8 < uVar7);
          }
        }
      }
      else if ((bVar1 == 0x21) && (uVar2 != 0)) {
        uVar10 = 0;
        iVar8 = *(int *)(param_1 + 0x28) + iVar12;
        if ((uVar7 < 6) || ((pbVar5[1] != 0x21 || (pbVar5[5] == 0)))) goto LAB_4200a078;
        goto LAB_4200a028;
      }
      uVar9 = uVar13 & 0xffff;
      uVar11 = uVar9 + 2;
    } while (uVar11 <= uVar4);
    uVar10 = 0;
    iVar8 = *(int *)(param_1 + 0x28) + iVar12;
    goto LAB_4200a078;
  }
  goto LAB_4200a076;
  while( true ) {
    if (pbVar5[__c + 6] == 0x22) {
      uVar10 = *(undefined2 *)(pbVar5 + __c + 7);
      goto LAB_4200a078;
    }
    __c = uVar6;
    if ((uint)pbVar5[5] * 3 == uVar6) break;
LAB_4200a028:
    uVar6 = __c + 3;
    if (uVar7 < __c + 9) break;
  }
LAB_4200a076:
  uVar10 = 0;
LAB_4200a078:
  iVar12 = *(int *)(iVar8 + 0x18);
  (&DAT_3fcb1a14)[uVar3 * 0x50] = uVar10;
  uVar6 = (uint)*(byte *)(iVar12 + 4);
  if (uVar6 != 0) {
    iVar12 = *(int *)(iVar12 + 0xc);
    do {
      uVar6 = uVar6 - 1;
      if ((*(byte *)(iVar12 + 2) & 0x80) == 0) {
        *(int *)(&DAT_3fcb1988 + uVar3 * 0xa0) = iVar12;
      }
      else {
        *(int *)(&DAT_3fcb1984 + uVar3 * 0xa0) = iVar12;
      }
      iVar12 = iVar12 + 7;
    } while (uVar6 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
  }
  FUN_420223b4(iVar8,0x10,"/dev/input%d",(&DAT_3fcb1a18)[uVar3 * 0xa0]);
  FUN_4203f804(__s);
  return 0;
}
