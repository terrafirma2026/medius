/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203304c FUN_4203304c */

void FUN_4203304c(undefined4 *param_1)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;

  puVar8 = &DAT_3fcbc858;
  iVar7 = 0;
  do {
    bVar2 = *(byte *)((int)puVar8 + 0x2a);
    bVar3 = 0;
    bVar5 = 1;
    if (bVar2 != 0) {
      iVar6 = iVar7 * 0xc0;
      memw();
      if ((&DAT_3fcbc883)[iVar6] == 0) {
LAB_420330c6:
        bVar3 = 0;
        bVar5 = bVar2;
      }
      else {
        bVar3 = 0;
        bVar5 = (&DAT_3fcbc883)[iVar6];
        if (*(char *)((int)puVar8 + 0x1f) == '\x03') {
          memw();
          bVar3 = 0;
          bVar5 = (&DAT_3fcbc896)[iVar6];
          if ((&DAT_3fcbc896)[iVar6] == 0) {
            memw();
            bVar2 = (&DAT_3fcbc898)[iVar6];
            if (bVar2 != 0) goto LAB_420330c6;
            memw();
            bVar3 = 0;
            bVar5 = (&DAT_3fcbc895)[iVar6];
            if ((&DAT_3fcbc895)[iVar6] == 0) {
              memw();
              bVar5 = (&DAT_3fcbc887)[iVar6];
              if ((&DAT_3fcbc887)[iVar6] == 0) {
                memw();
                bVar3 = (&DAT_3fcbc885)[iVar6] ^ 1;
                bVar5 = (&DAT_3fcbc885)[iVar6];
              }
            }
          }
        }
      }
    }
    puVar8 = puVar8 + 0x30;
    if ((iVar7 == 0xe) || (iVar7 = iVar7 + 1, bVar5 == 0)) {
      lVar9 = FUN_40377140();
      if ((DAT_3fcbb710 != bVar3) ||
         (lVar1 = CONCAT44(DAT_3fcbb70c,DAT_3fcbb708), DAT_3fcbb708 == 0 && DAT_3fcbb70c == 0)) {
        DAT_3fcbb710 = bVar3;
        lVar1 = lVar9;
      }
      DAT_3fcbb70c = (int)((ulonglong)lVar1 >> 0x20);
      DAT_3fcbb708 = (int)lVar1;
      if (param_1 != (undefined4 *)0x0) {
        uVar4 = __divdi3((int)(lVar9 - lVar1),(int)((ulonglong)(lVar9 - lVar1) >> 0x20),1000,0);
        *param_1 = uVar4;
        lVar1 = CONCAT44(DAT_3fcbb70c,DAT_3fcbb708);
      }
      DAT_3fcbb70c = (int)((ulonglong)lVar1 >> 0x20);
      DAT_3fcbb708 = (int)lVar1;
      return;
    }
  } while( true );
}
