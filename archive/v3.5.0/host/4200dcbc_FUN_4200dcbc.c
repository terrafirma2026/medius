/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dcbc FUN_4200dcbc */

uint FUN_4200dcbc(int param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;

  uVar10 = (uint)*(ushort *)(param_1 + 2);
  uVar10 = (uVar10 < param_2) * uVar10 + (uVar10 >= param_2) * param_2;
  if (uVar10 < 2) {
    return 0;
  }
  uVar9 = 0;
  uVar4 = 0;
  cVar11 = -1;
  uVar3 = 0;
  uVar6 = 1;
LAB_4200dde0:
  uVar5 = (uint)*(byte *)(param_1 + uVar9);
  if (uVar5 == 0) {
    return uVar3;
  }
  uVar7 = uVar9;
  if (uVar3 == 4) {
    return 4;
  }
  do {
    uVar9 = uVar5 + uVar7;
    if (uVar10 < uVar9) {
      return uVar3;
    }
    if ((*(char *)(param_1 + uVar6) == '\x04') && (8 < uVar5)) {
      uVar4 = (uint)*(byte *)(param_1 + uVar7 + 2);
      cVar11 = *(char *)(param_1 + uVar7 + 3);
      if (uVar10 <= uVar9 + 1) {
        return uVar3;
      }
LAB_4200dd20:
      uVar5 = (uint)*(byte *)(param_1 + uVar9);
      if (uVar5 == 0) {
        return uVar3;
      }
    }
    else {
      if ((*(char *)(param_1 + uVar6) != '\x05' || uVar5 < 7) || (cVar11 != '\0')) {
        if (uVar10 <= uVar9 + 1) {
          return uVar3;
        }
        goto LAB_4200dd20;
      }
      iVar8 = param_1 + uVar7;
      bVar1 = *(byte *)(iVar8 + 2);
      if ((((char)bVar1 < '\0') && ((~*(byte *)(iVar8 + 3) & 3) == 0)) &&
         (uVar2 = *(ushort *)(iVar8 + 4), ((uVar2 & 0x7ff) - 1 & 0xffff) < 0x40)) break;
      if (uVar10 <= uVar9 + 1) {
        return uVar3;
      }
      uVar5 = (uint)*(byte *)(param_1 + uVar9);
      if (uVar5 == 0) {
        return uVar3;
      }
      cVar11 = '\0';
    }
    uVar6 = uVar9 + 1;
    uVar7 = uVar9;
  } while( true );
  uVar6 = (uint)*(byte *)(iVar8 + 6);
  if (uVar6 < 2) {
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    for (iVar8 = 6;
        (uVar5 = uVar5 * 2 & 0xff, uVar5 * 2 <= (uint)(uVar6 == 0) + (uVar6 != 0) * uVar6 &&
        (iVar8 != 0)); iVar8 = iVar8 + -1) {
    }
  }
  (&DAT_3fcc2974)[uVar3 * 3] = 0xffffffff;
  cVar11 = '\0';
  (&DAT_3fcc297c)[uVar3 * 3] = 0;
  *(uint *)(&DAT_3fcc2978 + uVar3 * 0xc) =
       (uint)bVar1 | (uVar2 & 0xff) << 8 | uVar5 << 0x10 | uVar4 << 0x18;
  uVar6 = uVar9 + 1;
  uVar3 = uVar3 + 1 & 0xff;
  if (uVar10 <= uVar6) {
    return uVar3;
  }
  goto LAB_4200dde0;
}
