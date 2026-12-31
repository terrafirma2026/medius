/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032b38 FUN_42032b38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42032b38(void)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int *piVar11;
  byte bVar12;

  memw();
  DAT_3fcbb729 = 1;
  iVar5 = FUN_4203ee3c();
  if ((iVar5 == 0) && (iVar5 = FUN_40391e04(), iVar5 == 0)) {
    iVar6 = FUN_40377140();
    bVar10 = 0;
    iVar5 = 0;
    bVar12 = 0;
    do {
      memw();
      piVar11 = (int *)(&DAT_3fcbbf7c)[iVar5];
      if (piVar11 != (int *)0x0) {
        memw();
        bVar1 = *(byte *)((int)piVar11 + 0x2b);
        if (bVar1 != 0) {
          uVar7 = FUN_403771e4();
          memw();
          if (((*(char *)((int)piVar11 + 0x3d) != '\0') &&
              (memw(), *(char *)((int)piVar11 + 0x2f) != '\0')) &&
             ((memw(), (char)piVar11[0xc] != '\0' || (99999 < (uint)(iVar6 - piVar11[0xd]))))) {
            iVar8 = FUN_40377140();
            piVar11[0xd] = iVar8;
            FUN_40386b14();
            FUN_40386b38(&DAT_3fca50e0,0xffffffff);
            uVar2 = *(undefined1 *)((int)piVar11 + 0x21);
            iVar9 = piVar11[0x12];
            FUN_40386b14();
            FUN_40386c40(&DAT_3fca50e0);
            memw();
            *(undefined1 *)(piVar11 + 0xc) = 0;
            iVar9 = (**(code **)(*piVar11 + 4))
                              (piVar11,&DAT_3fcaa294 + (uint)*(byte *)((int)piVar11 + 0x1a) * 0x80,
                               *(undefined1 *)((int)piVar11 + 0x22),(char)iVar9,uVar2,uVar7,iVar8,1,
                               0);
            if (iVar9 == 0) {
              memw();
              *(undefined1 *)(piVar11 + 0xc) = 1;
            }
          }
          memw();
          if ((*(char *)((int)piVar11 + 0x3d) == '\0') && (memw(), (char)piVar11[0x10] == '\0')) {
            memw();
            bVar3 = *(byte *)((int)piVar11 + 0x2d);
            bVar10 = bVar1;
            if (bVar3 != 0) {
              memw();
              bVar10 = *(byte *)((int)piVar11 + 0x3e);
              if (*(byte *)((int)piVar11 + 0x3e) == 0) {
                if ((((char *)piVar11[1] != (char *)0x0) && (*(char *)piVar11[1] != '\0')) &&
                   ((memw(), (char)piVar11[0xf] == '\0' || (249999 < (uint)(iVar6 - piVar11[0xe]))))
                   ) {
                  memw();
                  *(undefined1 *)(piVar11 + 0xf) = 1;
                  memw();
                  piVar11[0xe] = iVar6;
                  if (*(ushort *)(piVar11 + 10) < 2) {
                    iVar9 = FUN_4038f080(piVar11);
                    if (-1 < iVar9) {
                      memw();
                      *(undefined1 *)((int)piVar11 + 0x2d) = 0;
                    }
                  }
                  else {
                    memw();
                    *(undefined1 *)(piVar11 + 0xb) = 0;
                    memw();
                    *(undefined1 *)((int)piVar11 + 0x2d) = 0;
                  }
                }
                bVar10 = bVar3;
                bVar12 = bVar3;
              }
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 6);
    piVar11 = &DAT_3fcbc858;
    iVar5 = 0;
    do {
      if (*piVar11 == 0) {
        iVar9 = iVar5 * 0xc0;
        memw();
        bVar1 = (&DAT_3fcbc883)[iVar9];
        if ((((bVar1 != 0) && (memw(), (&DAT_3fcbc895)[iVar9] == '\0')) &&
            (memw(), (&DAT_3fcbc898)[iVar9] == '\0')) && (memw(), (&DAT_3fcbc887)[iVar9] == '\0')) {
          memw();
          bVar10 = (&DAT_3fcbc896)[iVar9];
          if ((&DAT_3fcbc896)[iVar9] == 0) {
            memw();
            memw();
            bVar12 = (&DAT_3fcbc885)[iVar9] | bVar12;
            if (((((&DAT_3fcbc884)[iVar9] == '\0') && (memw(), (&DAT_3fcbc908)[iVar9] == '\0')) &&
                ((memw(), (&DAT_3fcbc886)[iVar9] == '\0' &&
                 ((memw(), (ushort)(&DAT_3fcbc880)[iVar5 * 0x60] < 2 ||
                  (memw(), (&DAT_3fcbc885)[iVar5 * 0xc0] != '\0')))))) &&
               ((memw(), (&DAT_3fcbc894)[iVar5 * 0xc0] == '\0' ||
                (249999 < (uint)(iVar6 - piVar11[0xe]))))) {
              iVar9 = iVar5 * 0xc0;
              memw();
              (&DAT_3fcbc894)[iVar9] = 1;
              memw();
              uVar4 = (&DAT_3fcbc880)[iVar5 * 0x60];
              piVar11[0xe] = iVar6;
              if (uVar4 < 2) {
                memw();
                (&DAT_3fcbc899)[iVar9] = 1;
                memw();
                if (((((&DAT_3fcbc883)[iVar9] != '\0') && (memw(), (&DAT_3fcbc898)[iVar9] == '\0'))
                    && (memw(), (&DAT_3fcbc895)[iVar9] == '\0')) &&
                   (((memw(), (&DAT_3fcbc887)[iVar9] == '\0' && (memw(), DAT_3fcbbf94 == '\0')) &&
                    (((char *)piVar11[1] != (char *)0x0 &&
                     ((*(char *)piVar11[1] != '\0' && (iVar9 = FUN_42032054(piVar11), iVar9 != 0))))
                    )))) {
                  iVar9 = FUN_4038e110(piVar11);
                  if (iVar9 < 0) {
                    if (iVar9 != -6) {
                      iVar9 = iVar5 * 0xc0;
                      memw();
                      (&DAT_3fcbc884)[iVar9] = 0;
                      memw();
                      if ((&DAT_3fcbc895)[iVar9] == '\0') {
                        memw();
                        (&DAT_3fcbc885)[iVar9] = 1;
                        memw();
                        DAT_3fcbbf73 = '\x01';
                      }
                    }
                  }
                  else {
                    memw();
                    (&DAT_3fcbc885)[iVar5 * 0xc0] = 0;
                  }
                }
                memw();
                (&DAT_3fcbc899)[iVar5 * 0xc0] = 0;
              }
              else {
                memw();
                (&DAT_3fcbc885)[iVar9] = 0;
              }
            }
            bVar10 = bVar1;
          }
        }
      }
      piVar11 = piVar11 + 0x30;
      iVar5 = iVar5 + 1;
    } while (piVar11 != &DAT_3fcbd398);
    if (((bVar12 != 1) && (bVar10 != 0)) && (memw(), DAT_3fcbbf73 != '\0')) {
      memw();
      DAT_3fcbbf73 = '\0';
      FUN_4203b08c("every stream is polling again");
    }
  }
  memw();
  DAT_3fcbb729 = 0;
  return;
}
