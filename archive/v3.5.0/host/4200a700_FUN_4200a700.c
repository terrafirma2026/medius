/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a700 FUN_4200a700 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200a700(int param_1)

{
  byte bVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  byte *pbVar8;
  uint uVar9;
  code *pcVar10;

  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),*(undefined1 *)(param_1 + 1),0xff,5);
  uVar9 = (uint)*(ushort *)(param_1 + 0x2c);
  uVar4 = 0;
  if (uVar9 != 0) {
    do {
      iVar5 = *(int *)(param_1 + 0x28) + uVar4 * 0x20;
      if (*(char *)(iVar5 + 0x1c) != '\0') {
        iVar6 = *(int *)(iVar5 + 0x18);
        for (pbVar8 = DAT_3fcb24d4; pbVar8 < DAT_3fcb24d0; pbVar8 = pbVar8 + 0x10) {
          bVar1 = *pbVar8;
          if ((((((bVar1 & 4) == 0) || (pbVar8[1] == *(byte *)(iVar6 + 5))) &&
               (((bVar1 & 8) == 0 || (pbVar8[2] == *(byte *)(iVar6 + 6))))) &&
              (((bVar1 & 0x10) == 0 || (pbVar8[3] == *(byte *)(iVar6 + 7))))) &&
             (((bVar1 & 0x20) == 0 || (pbVar8[4] == *(byte *)(iVar6 + 2))))) {
            if (((bVar1 & 3) == 0) || (puVar7 = *(ushort **)(pbVar8 + 8), puVar7 == (ushort *)0x0))
            {
LAB_4200a7c8:
              iVar6 = *(int *)(pbVar8 + 0xc);
              if (iVar6 != 0) {
                pcVar10 = *(code **)(iVar6 + 4);
                *(int *)(iVar5 + 0x10) = iVar6;
                iVar5 = (*pcVar10)(param_1,uVar4 & 0xff);
                if (-1 < iVar5) {
                  (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
                            (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
                             *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),
                             *(undefined1 *)(param_1 + 1),uVar4 & 0xff,10);
                }
                uVar9 = (uint)*(ushort *)(param_1 + 0x2c);
                goto LAB_4200a82c;
              }
              break;
            }
            uVar3 = *puVar7;
            while (uVar3 != 0) {
              if ((((*(uint *)(param_1 + 0x10) & 0xff) << 8 | (uint)*(byte *)(param_1 + 0xf)) ==
                   (uint)uVar3) && ((uint)puVar7[1] == (*(uint *)(param_1 + 0x10) >> 8 & 0xffff)))
              goto LAB_4200a7c8;
              puVar2 = puVar7 + 2;
              puVar7 = puVar7 + 2;
              uVar3 = *puVar2;
            }
          }
        }
        (**(code **)(*(int *)(param_1 + 0x54) + 0x348))
                  (*(undefined1 *)(*(int *)(param_1 + 0x54) + 4),
                   *(undefined1 *)(*(int *)(param_1 + 0x4c) + 2),*(undefined1 *)(param_1 + 1),
                   uVar4 & 0xff,9);
        uVar9 = (uint)*(ushort *)(param_1 + 0x2c);
      }
LAB_4200a82c:
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xffff) < uVar9);
  }
  FUN_4203faa4(param_1);
  return;
}
