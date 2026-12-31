/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a140 FUN_4200a140 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200a140(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  byte bVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;

  if (*(byte *)(param_1 + 2) == param_2) {
    if (param_3 != 0) {
      uVar7 = (uint)*(byte *)(param_1 + 5);
      if ((uVar7 < 4) * uVar7 + (uint)(uVar7 >= 4) * 4 < param_3) {
        return 0;
      }
      if (*(char *)((param_3 - 1) * 0xa8 + param_1 + 0x20) == '\0') {
        return 0;
      }
      return (param_3 - 1 & 0xffff) * 0xa8 + param_1 + 0x20;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
    pcVar6 = (char *)(param_1 + 0x20);
    bVar5 = 0;
    if (bVar1 == 0) {
      return 0;
    }
    do {
      if ((*pcVar6 != '\0') && (uVar2 = *(ushort *)(pcVar6 + 0x2c), uVar2 != 0)) {
        uVar4 = 0;
        piVar8 = (int *)(*(int *)(pcVar6 + 0x28) + 0x10);
        do {
          if (((((undefined4 *)*piVar8 != (undefined4 *)0x0) &&
               (pcVar9 = *(char **)*piVar8, pcVar9 != (char *)0x0)) &&
              (iVar3 = strcmp(pcVar9,"hub"), iVar3 == 0)) &&
             ((pcVar9 = (char *)piVar8[1], pcVar9 != (char *)0x0 && (*pcVar9 != '\0')))) {
            iVar3 = FUN_4200a140(pcVar9,param_2,param_3);
            if (iVar3 == 0) {
              memw();
              breakpoint(0x1000,0x4200a201,1,0xf);
              return 0;
            }
            return iVar3;
          }
          uVar4 = uVar4 + 1;
          piVar8 = piVar8 + 8;
        } while (uVar4 < uVar2);
      }
      bVar5 = bVar5 + 1;
      pcVar6 = pcVar6 + 0xa8;
    } while ((bVar5 != 4) && (bVar5 < bVar1));
  }
  return 0;
}
