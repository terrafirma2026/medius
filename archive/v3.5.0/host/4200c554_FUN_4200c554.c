/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c554 FUN_4200c554 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200c554(uint param_1,undefined1 param_2,void *param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *__s;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_28;

  uVar8 = 0;
  FUN_40379d80();
  uVar8 = uVar8 & 0xffffcfff;
  FUN_40386754(DAT_3fcbd614,0xffffffff);
  if (param_1 != 0) {
    pbVar3 = &DAT_3fcbd91a;
    uVar6 = 0;
    iVar7 = 0xb;
    while (bVar5 = *pbVar3, pbVar3 = pbVar3 + 0x330, bVar5 != param_1) {
      uVar6 = uVar6 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) {
        uVar8 = uVar8 & 0xffffcfff;
        uVar2 = FUN_403771ac();
        uVar8 = uVar8 & 0xffffcfff;
        uVar6 = FUN_4203516c();
        if (uVar6 < 7) {
          uStack_28 = -(uVar6 - 7) & 0xff;
          uVar8 = uVar8 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca50e8,0xffffffff);
        }
        else {
          uVar8 = uVar8 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca50e8,0xffffffff);
          uStack_28 = 0;
        }
        uVar8 = uVar8 & 0xffffcfff;
        iVar7 = FUN_403771bc(uVar2);
        if (iVar7 != 0) goto LAB_4200c660;
        pcVar4 = &DAT_3fcbd91a;
        iVar7 = 0xb;
        uVar6 = 0;
        goto LAB_4200c609;
      }
      iVar7 = iVar7 + -1;
    }
    __s = &DAT_3fcbd618 + (uVar6 & 0xffff) * 0xcc;
    uVar2 = FUN_403771ac();
    uVar8 = FUN_4203516c();
    if (uVar8 < 7) {
      uStack_28 = -(uVar8 - 7) & 0xff;
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
    }
    else {
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      uStack_28 = 0;
    }
    goto LAB_4200c652;
  }
  FUN_403771ac();
  FUN_4203516c();
  FUN_40386b38(&DAT_3fca50e8,0xffffffff);
  goto LAB_4200c660;
LAB_4200c609:
  cVar1 = *pcVar4;
  pcVar4 = pcVar4 + 0x330;
  if (cVar1 == '\0') goto code_r0x4200c610;
  uVar6 = uVar6 + 1;
  if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) goto LAB_4200c660;
  iVar7 = iVar7 + -1;
  goto LAB_4200c609;
code_r0x4200c610:
  __s = &DAT_3fcbd618 + (uVar6 & 0xffff) * 0xcc;
  memset(__s,0,0x330);
  (&DAT_3fcbd91a)[uVar6 * 0x330] = (char)param_1;
LAB_4200c652:
  bVar5 = *(byte *)((int)__s + 0x301);
  if (bVar5 != 9) {
    uVar8 = ((uint)*(byte *)(__s + 0xc0) + (uint)bVar5) % 9;
    DAT_3fcbd398 = DAT_3fcbd398 + 1;
    __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
    __s[uVar8 * 0x13 + 0x16] = DAT_3fcbd398;
    __s[uVar8 * 0x13 + 0x15] = uVar2;
    *(undefined1 *)(__s + uVar8 * 0x13 + 0x17) = 0;
    *(undefined1 *)((int)__s + uVar8 * 0x4c + 0x5d) = param_2;
    *(char *)((int)__s + uVar8 * 0x4c + 0x5e) = (char)__n;
    if (param_4 != 0) {
      memcpy((void *)((int)__s + uVar8 * 0x4c + 0x5f),param_3,__n);
      bVar5 = *(byte *)((int)__s + 0x301);
    }
    *(byte *)((int)__s + 0x301) = bVar5 + 1;
    if (*(char *)((int)__s + 0x306) == '\0') {
      uVar9 = FUN_40377140();
      uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      FUN_4200c2f4(__s,uVar2,(int)uVar9,uVar2,uStack_28);
    }
    goto LAB_4200c710;
  }
  *(undefined1 *)((int)__s + 0x303) = param_2;
LAB_4200c660:
  uVar8 = (uint)DAT_3fcbd5ab;
  if (uVar8 != 0x20) {
    DAT_3fcbd5ab = DAT_3fcbd5ab + 1;
    iVar7 = (uVar8 + DAT_3fcbd5ac & 0x1f) * 3;
    (&DAT_3fcbd5b0)[iVar7] = (char)param_1;
    (&DAT_3fcbd5b1)[iVar7] = param_2;
    (&DAT_3fcbd5b2)[iVar7] = 2;
  }
LAB_4200c710:
  FUN_40386c40(&DAT_3fca50e8);
  FUN_40386324(DAT_3fcbd614,0,0);
  FUN_40386324(DAT_3fcbd610,0,0);
  return;
}
