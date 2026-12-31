/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a8b4 FUN_4200a8b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200a8b4(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;

  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return;
  }
  *param_1 = '\0';
  FUN_4202c574(param_1 + 0x60);
  bVar2 = param_1[2];
  if ((bVar2 - 1 & 0xff) < 0x7e) {
    iVar3 = (uint)(bVar2 >> 5) * 4 + *(int *)(param_1 + 0x54);
    uVar5 = *(uint *)(iVar3 + 0x32c);
    if ((uVar5 & 1 << (bVar2 & 0x1f)) != 0) {
      *(uint *)(iVar3 + 0x32c) = (uint)(0xfffffffefffffffe >> 0x20 - (bVar2 & 0x1f)) & uVar5;
    }
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x2c);
  uVar5 = 0;
  cVar7 = '\0';
  if (uVar6 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x28) + uVar5 * 0x20;
      if (*(char *)(iVar3 + 0x1c) != '\0') {
        iVar3 = *(int *)(iVar3 + 0x10);
        if ((iVar3 != 0) && (pcVar4 = *(code **)(iVar3 + 8), pcVar4 != (code *)0x0)) {
          (*pcVar4)(param_1,uVar5 & 0xff);
        }
        (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
                  (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
                   *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),param_1[1],uVar5 & 0xff,0xb);
        uVar6 = (uint)*(ushort *)(param_1 + 0x2c);
        cVar7 = cVar1;
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xffff) < uVar6);
    if (cVar7 != '\0') goto LAB_4200a96e;
  }
  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),param_1[1],0xff,0xb);
LAB_4200a96e:
  param_1[0x20] = '\0';
  FUN_4202c774(*(undefined4 *)(param_1 + 0xa4));
  FUN_4202c764(*(undefined4 *)(param_1 + 0xa4));
  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),param_1[1],0xff,4);
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  iVar3 = *(int *)(param_1 + 0x30);
  memw();
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x30] = '\0';
  param_1[0x31] = '\0';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  if (iVar3 != 0) {
    FUN_4200a270(param_1);
  }
  return;
}
