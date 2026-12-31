/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c5c4 FUN_4202c5c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202c5c4(int param_1,short param_2,short param_3,undefined4 param_4,int param_5,int param_6
                 ,uint param_7,uint param_8,uint param_9)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_44;
  int iStack_3c;

  uVar5 = 1;
  if ((((param_7 == 0) || (param_8 == 0 || param_7 == 0)) || (param_9 == 0)) ||
     (uVar9 = (uint)(param_8 < param_7), param_8 < param_7)) {
LAB_4202c74e:
    FUN_4202c4ac(param_1,(int)param_2,(int)param_3,0);
    return;
  }
  uVar4 = param_8 + 0x119;
  uVar6 = (uint)(uVar4 < 0x119);
  iStack_3c = 4;
  uVar2 = uVar6;
  uVar10 = param_8;
  uVar3 = uVar4;
  uVar7 = uVar9;
  uStack_44 = uVar9;
  while( true ) {
    if (((uVar7 == 0) && (uVar10 <= param_9)) && ((uVar2 != 0 || (param_9 <= uVar3)))) {
      if (uStack_44 != 0) goto LAB_4202c694;
      uStack_44 = uVar5;
    }
    uVar7 = (uVar10 + param_8 < uVar10) + uVar7;
    uVar5 = uVar5 + 1 & 0xff;
    uVar2 = (uint)(uVar3 + uVar4 < uVar3) + uVar2 + uVar6;
    iStack_3c = iStack_3c + -1;
    if (iStack_3c == 0) break;
    uVar10 = uVar10 + param_8;
    uVar3 = uVar3 + uVar4;
  }
  if (uStack_44 == 0) {
    uVar9 = 0;
  }
  else if (param_2 == 0 && param_3 == 0) {
    uStack_44 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xb8);
    if (bVar1 < 8) {
      iVar8 = param_1 + (uint)bVar1 * 0x10;
      *(uint *)(iVar8 + 0x38) = CONCAT22(param_3,param_2);
      *(uint *)(iVar8 + 0x40) = param_7 + param_5;
      *(uint *)(iVar8 + 0x44) = param_6 + (uint)(param_7 + param_5 < param_7);
      *(ushort *)(param_1 + 0xb8) = bVar1 + 1 & 0xff | (ushort)(uStack_44 << 8);
      *(uint *)(param_1 + 0xbc) = param_9;
      return;
    }
LAB_4202c694:
    uStack_44 = 0;
  }
  uVar3 = 1;
  iStack_3c = 4;
  uVar5 = param_8;
  uVar2 = uVar4;
  uVar10 = uVar6;
  do {
    if (((uVar9 == 0) && (uVar5 <= param_9)) && ((uVar10 != 0 || (param_9 <= uVar2)))) {
      if (uStack_44 != 0) goto LAB_4202c74e;
      uStack_44 = uVar3;
    }
    uVar9 = (uVar5 + param_8 < uVar5) + uVar9;
    uVar3 = uVar3 + 1 & 0xff;
    uVar10 = (uint)(uVar2 + uVar4 < uVar2) + uVar10 + uVar6;
    iStack_3c = iStack_3c + -1;
    if (iStack_3c == 0) goto LAB_4202c74e;
    uVar5 = uVar5 + param_8;
    uVar2 = uVar2 + uVar4;
  } while( true );
}
