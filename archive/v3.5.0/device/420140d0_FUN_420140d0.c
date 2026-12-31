/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420140d0 FUN_420140d0 */

undefined4 FUN_420140d0(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;

  puVar1 = PTR_DAT_3fcc13fc;
  if (param_1 == 0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,puVar1,"E (%lu) %s: %s(%d): null pointer\n",uVar2,PTR_DAT_3fcc13fc,
                 "esp_mmu_unmap",0x28c);
    uVar2 = 0x102;
  }
  else {
    FUN_40376db0(&DAT_3fcd7c6c);
    puVar1 = PTR_DAT_3fcc13fc;
    if (((DAT_3fcd7c40 == 0) || (param_1 = param_1 & 0x1ffffff, param_1 < DAT_3fcd7c54)) ||
       (DAT_3fcd7c4c <= param_1)) {
      uVar2 = FUN_403960b4();
      pcVar8 = "E (%lu) %s: %s(%d): munmap target pointer is outside external memory regions\n";
      uVar5 = 0x29c;
    }
    else {
      if (DAT_3fcd7c64 != (uint *)0x0) {
        puVar3 = DAT_3fcd7c64;
        while (puVar3 = (uint *)puVar3[9], puVar3 != (uint *)0x0) {
          if (((puVar3 != DAT_3fcd7c64) && (puVar3 != (uint *)**(int **)(DAT_3fcd7c68 + 4))) &&
             (param_1 == *puVar3)) {
            piVar6 = (int *)puVar3[9];
            iVar9 = *(int *)(**(int **)(puVar3[10] + 4) + 4);
            piVar6[10] = puVar3[10];
            uVar4 = *piVar6 - iVar9;
            DAT_3fcd7c58 = (uVar4 < DAT_3fcd7c58) * DAT_3fcd7c58 + (uVar4 >= DAT_3fcd7c58) * uVar4;
            uVar7 = puVar3[4];
            uVar4 = puVar3[2];
            *(int **)puVar3[10] = piVar6;
            FUN_403862ac(uVar4,uVar7);
            FUN_4200951c(puVar3);
            FUN_40376dc0(&DAT_3fcd7c6c);
            return 0;
          }
        }
      }
      uVar2 = FUN_403960b4();
      pcVar8 = "E (%lu) %s: %s(%d): munmap target pointer isn\'t mapped yet\n";
      uVar5 = 0x2b4;
    }
    FUN_4039611c(1,puVar1,pcVar8,uVar2,PTR_DAT_3fcc13fc,"esp_mmu_unmap",uVar5);
    FUN_40376dc0(&DAT_3fcd7c6c);
    uVar2 = 0x105;
  }
  return uVar2;
}
