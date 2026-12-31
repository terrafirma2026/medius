/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377dc0 FUN_40377dc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377dc0(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;

  memw();
  memw();
  if (*(int *)(param_1 + 0x2a8) == *(int *)(param_1 + 0x2ac)) {
    return;
  }
  memw();
  memw();
  uVar1 = *(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac);
  if (*(int *)(param_1 + 0x2a8) == *(int *)(param_1 + 0x2ac)) {
    uVar10 = uVar1;
  }
  else {
    if (4 < uVar1) {
      memw();
      memw();
      *(undefined4 *)(param_1 + 0x380) = 0;
      *(undefined4 *)(param_1 + 900) = 0;
      memw();
      *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
      return;
    }
    memw();
    iVar6 = (*(uint *)(param_1 + 0x2ac) & 3) * 8 + param_1;
    uVar10 = *(uint *)(iVar6 + 0x2b0);
    uVar1 = (uint)(uVar10 == 0 && *(int *)(iVar6 + 0x2b4) == -0x40000000);
  }
  memw();
  cVar5 = '\0';
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    cVar5 = *(char *)(param_1 + (*(uint *)(param_1 + 0x2ac) & 3) + 0x2d0);
  }
  memw();
  uVar8 = *(uint *)(param_1 + 0x380);
  iVar6 = *(int *)(param_1 + 900);
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 900) = 0;
  memw();
  *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
  if (((uVar1 | param_5 ^ 1) & 0xff) != 0) {
    return;
  }
  if (((uVar8 != 0 || iVar6 != 0) && (iVar6 <= param_4)) &&
     ((iVar6 != param_4 || (uVar8 <= param_3)))) {
    uVar8 = param_3 - uVar8;
    iVar6 = 0;
    pcVar3 = (char *)(param_1 + 0x388);
    puVar9 = (uint *)(param_1 + 0x3a0);
    iVar2 = 0;
    iVar11 = 3;
    do {
      bVar4 = pcVar3[4];
      if (bVar4 == 0) {
LAB_40377ed0:
        iVar6 = iVar2;
      }
      else {
        if (*pcVar3 == cVar5) {
          iVar6 = iVar2;
          if (uVar8 < *(uint *)(param_1 + iVar2 * 4 + 0x390)) goto LAB_40377f00;
          goto LAB_40377f19;
        }
        puVar7 = (uint *)((iVar6 + 0x74) * 8 + param_1);
        if (*(char *)(param_1 + iVar6 + 0x38c) != '\0') {
          uVar1 = puVar7[1];
          if (((int)puVar9[1] < (int)uVar1) || ((uVar1 == puVar9[1] && (*puVar9 < *puVar7))))
          goto LAB_40377ed0;
        }
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 1;
      puVar9 = puVar9 + 2;
      if (iVar11 == 0) goto LAB_40377ed8;
      iVar11 = iVar11 + -1;
    } while( true );
  }
  goto LAB_40377f3d;
LAB_40377ed8:
  *(char *)(param_1 + iVar6 + 0x388) = cVar5;
  *(undefined1 *)(param_1 + iVar6 + 0x38c) = 0;
  *(undefined4 *)(param_1 + iVar6 * 4 + 0x390) = 0xffffffff;
  if (uVar8 == 0xffffffff) {
    cVar5 = '\x01';
LAB_40377f28:
    *(char *)(param_1 + iVar6 + 0x38c) = cVar5;
  }
  else {
LAB_40377f00:
    *(uint *)(param_1 + iVar6 * 4 + 0x390) = (uint)(uVar8 == 0) + (uVar8 != 0) * uVar8;
    bVar4 = *(byte *)(param_1 + iVar6 + 0x38c);
LAB_40377f19:
    if (bVar4 < 0x20) {
      cVar5 = bVar4 + 1;
      goto LAB_40377f28;
    }
  }
  iVar6 = iVar6 * 8 + param_1;
  *(uint *)(iVar6 + 0x3a0) = param_3;
  *(int *)(iVar6 + 0x3a4) = param_4;
LAB_40377f3d:
  *(uint *)(param_1 + 0x2f0) = param_3;
  *(int *)(param_1 + 0x2f4) = param_4;
  param_3 = param_3 - uVar10;
  uVar1 = *(uint *)(param_1 + 0x2e4);
  if (param_3 < *(uint *)(param_1 + 0x2e4)) {
    *(uint *)(param_1 + 0x2e4) = param_3;
    uVar1 = param_3;
  }
  if (*(byte *)(param_1 + 0x2e8) < 0x20) {
    cVar5 = *(byte *)(param_1 + 0x2e8) + 1;
    *(char *)(param_1 + 0x2e8) = cVar5;
    if (cVar5 != ' ') {
      uVar1 = (uVar1 < 0x19) * uVar1 + (uint)(uVar1 >= 0x19) * 0x19;
    }
  }
  *(uint *)(param_1 + 0x2e0) = uVar1;
  return;
}
