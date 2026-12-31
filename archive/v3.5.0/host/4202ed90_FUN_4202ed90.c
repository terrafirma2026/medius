/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ed90 FUN_4202ed90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202ed90(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined1 uVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;

  if (param_1 < 3) goto LAB_4202edac;
  do {
    FUN_40391eb0(0,0,0);
LAB_4202edac:
    puVar4 = (&PTR_PTR_3c055e70)[param_1];
    puVar6 = puVar4 + 8;
    FUN_40376e34(puVar6);
    if (puVar4[0x10] != '\0') {
      uVar1 = (**(code **)(puVar4 + 0x24))(param_1);
      iVar7 = *(int *)(puVar4 + 4);
      if (iVar7 != -1) {
        uVar1 = uVar1 + 1;
      }
LAB_4202ee18:
      uVar1 = (uVar1 < param_3) * uVar1 + (uVar1 >= param_3) * param_3;
      iVar8 = iVar7;
joined_r0x4202ee1b:
      if (uVar1 != 0) {
        param_3 = 0;
        goto LAB_4202ee3d;
      }
      goto LAB_4202eed5;
    }
    iVar8 = *(int *)(puVar4 + 4);
    if (iVar8 == -1) {
      iVar8 = (**(code **)(puVar4 + 0x20))(param_1);
      uVar1 = (**(code **)(puVar4 + 0x24))(param_1);
      iVar7 = *(int *)(puVar4 + 4);
      if (iVar8 == -1) {
        if (iVar7 == -1) goto LAB_4202ee18;
        uVar1 = uVar1 + 1;
        uVar1 = (uVar1 < param_3) * uVar1 + (uVar1 >= param_3) * param_3;
        iVar8 = iVar7;
        goto joined_r0x4202ee1b;
      }
      uVar1 = uVar1 + 1;
      if (iVar7 != -1) goto LAB_4202ee30;
      uVar1 = (param_3 < uVar1) * param_3 + (param_3 >= uVar1) * uVar1;
      if (uVar1 != 0) goto LAB_4202eef8;
LAB_4202eed3:
      *(int *)(puVar4 + 4) = iVar8;
LAB_4202eed5:
      FUN_40376ea8(puVar6);
LAB_4202eedd:
      puVar3 = (undefined4 *)FUN_420229c4();
      *puVar3 = 0xb;
      return 0xffffffff;
    }
    *(undefined4 *)(puVar4 + 4) = 0xffffffff;
    iVar2 = (**(code **)(puVar4 + 0x24))(param_1);
    iVar7 = *(int *)(puVar4 + 4);
    uVar1 = iVar2 + 1;
    if (iVar7 != -1) {
LAB_4202ee30:
      uVar1 = uVar1 + 1;
    }
    uVar1 = (uVar1 < param_3) * uVar1 + (uVar1 >= param_3) * param_3;
    if (uVar1 == 0) {
      if (iVar7 == -1) goto LAB_4202eed3;
    }
    else {
LAB_4202eef8:
      param_3 = 0;
LAB_4202ee58:
      do {
        if (iVar8 == 0xd) {
          if (*(int *)(puVar4 + 0x18) == 1) {
            uVar5 = 10;
          }
          else {
            if (*(int *)(puVar4 + 0x18) == 0) {
              iVar7 = *(int *)(puVar4 + 4);
              if (iVar7 == -1) {
                iVar7 = (**(code **)(puVar4 + 0x20))(param_1);
                if (iVar7 == -1) {
                  if (*(int *)(puVar4 + 4) == -1) {
                    *(undefined4 *)(puVar4 + 4) = 0xd;
                    FUN_40376ea8(puVar6);
                    if (param_3 != 0) {
                      return param_3;
                    }
                    goto LAB_4202eedd;
                  }
                  break;
                }
                if (iVar7 == 10) goto LAB_4202eea4;
                if (*(int *)(puVar4 + 4) != -1) break;
              }
              else {
                *(undefined4 *)(puVar4 + 4) = 0xffffffff;
                if (iVar7 == 10) {
LAB_4202eea4:
                  uVar1 = uVar1 - 1;
                  uVar5 = 10;
                  goto LAB_4202eebe;
                }
              }
              *(int *)(puVar4 + 4) = iVar7;
            }
            uVar5 = 0xd;
          }
        }
        else {
          uVar5 = (undefined1)iVar8;
        }
LAB_4202eebe:
        *(undefined1 *)(param_2 + param_3) = uVar5;
        param_3 = param_3 + 1;
        if (uVar1 <= param_3) {
          FUN_40376ea8(puVar6);
          return param_3;
        }
        iVar8 = *(int *)(puVar4 + 4);
LAB_4202ee3d:
        if (iVar8 != -1) {
          *(undefined4 *)(puVar4 + 4) = 0xffffffff;
          goto LAB_4202ee58;
        }
        iVar8 = (**(code **)(puVar4 + 0x20))(param_1);
      } while (iVar8 != -1);
    }
  } while( true );
}
