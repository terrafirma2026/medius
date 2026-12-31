/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f9dc FUN_4202f9dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte * FUN_4202f9dc(uint param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;

  if (DAT_3fcc5718 == 0) {
    pbVar1 = (byte *)0x0;
  }
  else {
    bVar7 = 0;
    pbVar8 = &DAT_3fcc571c;
    iVar9 = -1;
    pbVar1 = (byte *)0x0;
    do {
      uVar5 = (uint)*pbVar8;
      if (uVar5 == param_1) {
        uVar4 = (uint)*(ushort *)(pbVar8 + 2);
        if (param_2 == uVar4) {
          uVar4 = (uint)pbVar8[4];
          if (uVar4 == 0) {
            uVar3 = 1;
            iVar2 = 4;
            iVar6 = 0;
            goto LAB_4202fa54;
          }
LAB_4202fa39:
          uVar3 = 1;
LAB_4202fa3b:
          if (param_3 != uVar4) goto LAB_4202fa60;
          iVar6 = 1;
        }
        else {
LAB_4202fa2c:
          if (uVar4 != 0xffff) goto LAB_4202fa60;
          uVar4 = (uint)pbVar8[4];
          uVar3 = 0;
          if (uVar4 != 0) goto LAB_4202fa3b;
          uVar3 = 0;
          iVar6 = 0;
        }
        iVar2 = (uint)(uVar5 == param_1) << 2;
        uVar3 = uVar5 == param_1 & uVar3;
LAB_4202fa54:
        iVar6 = uVar3 * 2 + iVar2 + iVar6;
        if (iVar9 < iVar6) {
          pbVar1 = pbVar8;
          iVar9 = iVar6;
        }
      }
      else if (uVar5 == 0xff) {
        uVar4 = (uint)*(ushort *)(pbVar8 + 2);
        if (param_2 != uVar4) goto LAB_4202fa2c;
        uVar4 = (uint)pbVar8[4];
        if (uVar4 != 0) goto LAB_4202fa39;
        iVar2 = 0;
        iVar6 = 0;
        uVar3 = 0;
        goto LAB_4202fa54;
      }
LAB_4202fa60:
      bVar7 = bVar7 + 1;
      pbVar8 = pbVar8 + 8;
    } while ((bVar7 < DAT_3fcc5718) && (bVar7 != 8));
  }
  return pbVar1;
}
