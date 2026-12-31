/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033b4c FUN_42033b4c */

undefined * FUN_42033b4c(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 != 0xff) {
    uVar1 = (uint)DAT_3fcb2158;
    uVar3 = param_3 + 4;
    if (uVar3 <= uVar1) {
      uVar7 = (uint)DAT_3fcb215a;
      if (uVar7 < 4) {
        uVar9 = uVar7;
        if (uVar1 < uVar3 + uVar7) {
          return (undefined *)0x0;
        }
      }
      else {
        uVar9 = 0;
        iVar2 = 0;
        while( true ) {
          pbVar6 = PTR_DAT_3fcb2154 + uVar9;
          iVar5 = *(ushort *)(pbVar6 + 2) + 4;
          if (uVar7 < uVar9 + iVar5) break;
          uVar4 = (uint)*pbVar6;
          if (uVar4 == 0xff) {
LAB_42033bc8:
            iVar2 = iVar2 + iVar5;
          }
          else if (param_1 == uVar4) {
            if (pbVar6[1] == param_2) goto LAB_42033bc8;
          }
          else if (uVar4 != param_4) goto LAB_42033bc8;
          uVar9 = uVar9 + iVar5 & 0xffff;
          if ((uVar7 <= uVar9 + 3) || (uVar7 < uVar9 + 4)) break;
        }
        if (uVar1 < (uVar3 + uVar7) - iVar2) {
          return (undefined *)0x0;
        }
        uVar9 = 0;
        while( true ) {
          pbVar6 = PTR_DAT_3fcb2154 + uVar9;
          if (uVar7 < uVar9 + 4) break;
          uVar1 = uVar9 + *(ushort *)(pbVar6 + 2) + 4;
          uVar4 = uVar1 & 0xffff;
          if (uVar7 < uVar1) break;
          if ((*pbVar6 == param_1) && (pbVar6[1] == param_2)) {
            if (uVar9 < uVar7) {
              if (uVar9 + 4 <= uVar7) {
                iVar2 = *(ushort *)(PTR_DAT_3fcb2154 + uVar9 + 2) + 4;
                if (uVar9 + iVar2 <= uVar7) {
                  memmove(PTR_DAT_3fcb2154 + uVar9,PTR_DAT_3fcb2154 + uVar9 + iVar2,
                          (uVar7 - uVar9) - iVar2);
                  uVar9 = (uint)DAT_3fcb215a - iVar2 & 0xffff;
                }
              }
              DAT_3fcb215a = (ushort)uVar9;
              uVar7 = uVar9;
              if (uVar9 < 4) goto LAB_42033ca5;
            }
            break;
          }
          uVar9 = uVar4;
          if (uVar7 <= uVar4 + 3) break;
        }
        uVar1 = 0;
        while( true ) {
          iVar2 = *(ushort *)(PTR_DAT_3fcb2154 + uVar1 + 2) + 4;
          uVar4 = uVar1 + iVar2 & 0xffff;
          uVar9 = uVar7;
          if (uVar7 < iVar2 + uVar1) break;
          if (PTR_DAT_3fcb2154[uVar1] == -1) {
            if (uVar1 < uVar7) {
              if (uVar1 + 4 <= uVar7) {
                iVar2 = *(ushort *)(PTR_DAT_3fcb2154 + uVar1 + 2) + 4;
                if (uVar1 + iVar2 <= uVar7) {
                  memmove(PTR_DAT_3fcb2154 + uVar1,PTR_DAT_3fcb2154 + uVar1 + iVar2,
                          (uVar7 - uVar1) - iVar2);
                  uVar1 = (uint)DAT_3fcb215a - iVar2 & 0xffff;
                  DAT_3fcb215a = (ushort)((uint)DAT_3fcb215a - iVar2);
                  goto LAB_42033d53;
                }
              }
              DAT_3fcb215a = (ushort)uVar1;
              goto LAB_42033d53;
            }
            break;
          }
          if ((uVar7 <= uVar4 + 3) || (uVar1 = uVar4, uVar7 < uVar4 + 4)) break;
        }
      }
LAB_42033ca5:
      uVar1 = uVar9;
LAB_42033d53:
      uVar7 = (uint)DAT_3fcb2158;
      uVar9 = uVar3 + uVar1;
      while( true ) {
        if (uVar9 <= uVar7) {
          PTR_DAT_3fcb2154[uVar1] = 0xff;
          PTR_DAT_3fcb2154[uVar1 + 1] = (char)param_2;
          PTR_DAT_3fcb2154[uVar1 + 2] = (char)param_3;
          PTR_DAT_3fcb2154[uVar1 + 3] = (char)((uint)param_3 >> 8);
          DAT_3fcb215a = (short)uVar1 + (short)uVar3;
          return PTR_DAT_3fcb2154 + uVar1 + 4;
        }
        if (uVar1 < 4) break;
        uVar4 = 0;
        while( true ) {
          pbVar6 = PTR_DAT_3fcb2154 + uVar4;
          if (uVar1 < uVar4 + 4) {
            return (undefined *)0x0;
          }
          iVar2 = *(ushort *)(pbVar6 + 2) + 4;
          uVar8 = uVar4 + iVar2;
          if (uVar1 < uVar8) {
            return (undefined *)0x0;
          }
          if ((param_1 != *pbVar6) && (param_4 != *pbVar6)) break;
          uVar4 = uVar8 & 0xffff;
          if (uVar1 <= uVar4 + 3) {
            return (undefined *)0x0;
          }
        }
        if (uVar4 < uVar1) {
          memmove(pbVar6,PTR_DAT_3fcb2154 + uVar8,(uVar1 - uVar4) - iVar2);
          uVar1 = (uint)DAT_3fcb215a - iVar2 & 0xffff;
          uVar7 = (uint)DAT_3fcb2158;
          DAT_3fcb215a = (ushort)((uint)DAT_3fcb215a - iVar2);
          uVar9 = uVar3 + uVar1;
        }
      }
    }
  }
  return (undefined *)0x0;
}
