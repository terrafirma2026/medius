/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420156fc FUN_420156fc */

/* WARNING: Removing unreachable block (ram,0x42015744) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420156fc(void)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;

  do {
    FUN_403908dc(0,1,0xffffffff);
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2708,0xffffffff);
    bVar1 = false;
    while (puVar5 = DAT_3fcd7cac, uVar13 = FUN_4037709c(), puVar5 != (ulonglong *)0x0) {
      iVar11 = *(int *)((int)puVar5 + 4);
      uVar3 = *puVar5;
      uVar2 = *puVar5;
      if (uVar13 < *puVar5) {
        FUN_403770b4((int)uVar3,iVar11,0);
        goto LAB_4201581d;
      }
      iVar6 = (int)puVar5[3];
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)((int)puVar5 + 0x1c);
      }
      uVar4 = puVar5[2];
      **(int **)((int)puVar5 + 0x1c) = iVar6;
      bVar1 = true;
      if ((int)uVar4 == -0xf21e1e2) {
        FUN_4200951c(puVar5);
      }
      else {
        uVar12 = (uint)puVar5[1];
        uVar4 = puVar5[1];
        uVar8 = *(uint *)((int)puVar5 + 0xc) & 0xffffff;
        if (uVar12 == 0 && uVar8 == 0) {
          *(undefined4 *)puVar5 = 0;
          *(undefined4 *)((int)puVar5 + 4) = 0;
        }
        else {
          iVar6 = __udivdi3((int)(uVar13 - uVar2),(int)(uVar13 - uVar2 >> 0x20),uVar12,uVar8);
          if ((iVar6 < 2) || ((*(byte *)((int)puVar5 + 0xf) & 2) == 0)) {
            uVar7 = (int)uVar3 + uVar12;
            uVar13 = CONCAT44(iVar11 + uVar8 + (uint)(uVar7 < uVar12),uVar7);
          }
          else {
            uVar13 = uVar13 + (uVar4 & 0xffffffffffffff);
          }
          *puVar5 = uVar13;
          FUN_4038720c(puVar5,1);
        }
        pcVar9 = *(code **)(puVar5 + 2);
        uVar10 = *(undefined4 *)((int)puVar5 + 0x14);
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb2708);
        (*pcVar9)(uVar10);
        FUN_4038ebac();
        FUN_4038ebd0(&DAT_3fcb2708,0xffffffff);
      }
    }
    if (bVar1) {
      FUN_403770b4(0xffffffff,0xffffffff,0);
    }
LAB_4201581d:
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2708);
  } while( true );
}
