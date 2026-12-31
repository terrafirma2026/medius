/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038650 FUN_42038650 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42038650(byte *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *__s2;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  longlong lVar8;

  iVar3 = DAT_3fcc9a6c;
  lVar8 = CONCAT44(DAT_3fcc5104,DAT_3fcc5100);
  if ((param_1[0x7a] != 0) &&
     (lVar8 = CONCAT44(DAT_3fcc5104,DAT_3fcc5100), param_1[0x7c] == param_2)) {
    memw();
    param_1[0x7a] = 0;
    lVar8 = CONCAT44(DAT_3fcc5104,DAT_3fcc5100);
    if (*(int *)(param_1 + 0x88) == iVar3) {
      bVar1 = param_1[0x7d];
      uVar4 = param_3 & 3;
      __s2 = param_1 + 0x7d;
      uVar5 = (bVar1 ^ 0xffffffff) >> 7 & 1;
      puVar6 = (undefined *)(uint)(uVar4 == 0);
      if ((uVar4 == 0) || (puVar7 = puVar6, uVar5 != 0)) {
        puVar7 = *(undefined **)(param_1 + 0x74);
        puVar6 = (&PTR_DAT_3fcb13c8)[*param_1] + 0x380;
      }
      FUN_4039ae98((uint)*param_1,__s2,uVar5,param_3 | param_1[0x78],puVar6,puVar7);
      lVar8 = CONCAT44(DAT_3fcc5104,DAT_3fcc5100);
      if ((*param_1 == 0) && (lVar8 = CONCAT44(DAT_3fcc5104,DAT_3fcc5100), param_1[0x7b] != 0)) {
        if (((((param_3 >> 1 & 1) != 1) && (((char)bVar1 < '\0' && (param_1[0x78] == 0)))) &&
            ((uVar4 == 1 || (*(int *)(param_1 + 0x74) == 1)))) &&
           ((*(int *)(param_1 + 0x88) == DAT_3fcc4cdc && (memw(), DAT_3fcc4cd4 == DAT_3fcc4cd8)))) {
          FUN_4038ebd0(&DAT_3fcb1420,0xffffffff);
          if (uVar4 == 1) {
            if (((param_1[0x7d] & 0xe0) == 0xa0) && ((byte)(param_1[0x7e] - 2) < 2)) {
              uVar4 = 0;
              puVar6 = &DAT_3fcc4ce0;
              do {
                if ((puVar6[9] != '\0') && (iVar3 = memcmp(puVar6,__s2,8), iVar3 == 0))
                goto LAB_42038764;
                uVar4 = uVar4 + 1;
                puVar6 = puVar6 + 0xb;
              } while (uVar4 != 8);
              uVar4 = DAT_3fcc4d38 & 7;
              DAT_3fcc4d38 = (char)uVar4 + 1U & 7;
LAB_42038764:
              memcpy(&DAT_3fcc4ce0 + (uVar4 & 0xffff) * 0xb,__s2,8);
              iVar3 = uVar4 * 0xb;
              (&DAT_3fcc4ce9)[iVar3] = 1;
              (&DAT_3fcc4ce8)[iVar3] = 0;
              (&DAT_3fcc4cea)[iVar3] = 1;
            }
          }
          else if (((param_1[0x7d] & 0xe0) == 0xa0) && ((byte)(param_1[0x7e] - 2) < 2)) {
            uVar4 = 0;
            puVar6 = &DAT_3fcc4ce0;
            do {
              if ((puVar6[9] != '\0') && (iVar3 = memcmp(puVar6,__s2,8), iVar3 == 0)) {
                uVar2 = PTR_DAT_3fcb13c8[0x380];
                goto LAB_420387c7;
              }
              uVar4 = uVar4 + 1;
              puVar6 = puVar6 + 0xb;
            } while (uVar4 != 8);
            uVar4 = DAT_3fcc4d38 & 7;
            DAT_3fcc4d38 = (char)uVar4 + 1U & 7;
            uVar2 = PTR_DAT_3fcb13c8[0x380];
LAB_420387c7:
            memcpy(&DAT_3fcc4ce0 + (uVar4 & 0xffff) * 0xb,__s2,8);
            iVar3 = uVar4 * 0xb;
            (&DAT_3fcc4ce9)[iVar3] = 1;
            (&DAT_3fcc4ce8)[iVar3] = uVar2;
            (&DAT_3fcc4cea)[iVar3] = 0;
          }
          FUN_4038ecd8(&DAT_3fcb1420);
        }
        memw();
        DAT_3fcc50fc = DAT_3fcc50fc + 1;
        memw();
        lVar8 = FUN_4037709c();
        memw();
        memw();
        lVar8 = lVar8 - *(longlong *)(param_1 + 0x90);
      }
    }
  }
  DAT_3fcc5104 = (undefined4)((ulonglong)lVar8 >> 0x20);
  DAT_3fcc5100 = (undefined4)lVar8;
  return;
}
