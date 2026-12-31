/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e8e8 FUN_4202e8e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202e8e8(uint param_1,int param_2,ushort *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;

  if (2 < param_1) {
    puVar2 = (undefined4 *)FUN_420229c4();
    *puVar2 = 9;
    return 0xffffffff;
  }
  if (param_3 == (ushort *)0x0) goto LAB_4202e900;
  if (param_2 == 1) {
    iVar5 = FUN_42008fd8(param_1,0xffffffff);
    if (iVar5 != 0) goto LAB_4202e900;
LAB_4202e92c:
    param_2 = FUN_420091f0(param_1);
  }
  else if (param_2 == 2) goto LAB_4202e92c;
  if (param_2 == 0) {
    iVar5 = 0;
    if ((*param_3 & 8) == 0) {
      iVar5 = ((*param_3 & 2) == 0) + 1;
    }
    uVar3 = param_3[2];
    *(int *)((&PTR_PTR_3c055e70)[param_1] + 0x18) = iVar5;
    uVar3 = uVar3 & 3;
    uVar6 = 2;
    if ((uVar3 != 2) && (uVar6 = 3, uVar3 != 3)) {
      uVar6 = uVar3 == 1;
    }
    iVar5 = FUN_42008240(param_1,uVar6);
    if (iVar5 == 0) {
      uVar4 = 1;
      if ((param_3[2] >> 2 & 1) != 0) {
        uVar4 = 3;
      }
      iVar5 = FUN_420082f8(param_1,uVar4);
      if (iVar5 == 0) {
        uVar4 = 0;
        if (((param_3[2] & 0x10) != 0) && (uVar4 = 3, (param_3[2] >> 5 & 1) == 0)) {
          uVar4 = 2;
        }
        iVar5 = FUN_420083c8(param_1,uVar4);
        if (iVar5 == 0) {
          if ((param_3[2] >> 8 & 3) == 0) {
            return 0;
          }
          uVar7 = *(uint *)(param_3 + 10);
          if (uVar7 == *(uint *)(param_3 + 0xc)) {
            if ((param_3[2] & 0x400) == 0) {
              if (uVar7 == 0xf) {
                uVar7 = 0x9600;
              }
              else if (uVar7 < 0x10) {
                if (uVar7 == 7) {
                  uVar7 = 300;
                }
                else if (uVar7 < 8) {
                  if (uVar7 == 3) {
                    uVar7 = 0x6e;
                  }
                  else if (uVar7 < 4) {
                    if (uVar7 == 1) {
                      uVar7 = 0x32;
                    }
                    else {
                      bVar1 = uVar7 != 2;
                      uVar7 = 0x4b;
                      if (bVar1) {
                        uVar7 = 0;
                      }
                    }
                  }
                  else if (uVar7 == 5) {
                    uVar7 = 0x96;
                  }
                  else {
                    bVar1 = uVar7 != 6;
                    uVar7 = 200;
                    if (bVar1) {
                      uVar7 = 0x86;
                    }
                  }
                }
                else if (uVar7 == 0xb) {
                  uVar7 = 0x960;
                }
                else if (uVar7 < 0xc) {
                  if (uVar7 == 9) {
                    uVar7 = 0x4b0;
                  }
                  else {
                    bVar1 = uVar7 != 10;
                    uVar7 = 0x708;
                    if (bVar1) {
                      uVar7 = 600;
                    }
                  }
                }
                else if (uVar7 == 0xd) {
                  uVar7 = 0x2580;
                }
                else {
                  bVar1 = uVar7 == 0xe;
                  uVar7 = 0x12c0;
                  if (bVar1) {
                    uVar7 = 0x4b00;
                  }
                }
              }
              else if (uVar7 == 0x17) {
                uVar7 = 1000000;
              }
              else if (uVar7 < 0x18) {
                if (uVar7 == 0x13) {
                  uVar7 = 0x70800;
                }
                else if (uVar7 < 0x14) {
                  if (uVar7 == 0x11) {
                    uVar7 = 0x1c200;
                  }
                  else {
                    bVar1 = uVar7 == 0x12;
                    uVar7 = 0xe100;
                    if (bVar1) {
                      uVar7 = 0x38400;
                    }
                  }
                }
                else if (uVar7 == 0x15) {
                  uVar7 = 0x8ca00;
                }
                else {
                  bVar1 = uVar7 == 0x16;
                  uVar7 = 500000;
                  if (bVar1) {
                    uVar7 = 0xe1000;
                  }
                }
              }
              else if (uVar7 == 0x1b) {
                uVar7 = 2500000;
              }
              else if (uVar7 < 0x1c) {
                if (uVar7 == 0x19) {
                  uVar7 = 1500000;
                }
                else {
                  bVar1 = uVar7 == 0x1a;
                  uVar7 = 0x119400;
                  if (bVar1) {
                    uVar7 = 2000000;
                  }
                }
              }
              else if (uVar7 == 0x1d) {
                uVar7 = 3500000;
              }
              else if (uVar7 == 0x1e) {
                uVar7 = 4000000;
              }
              else {
                if (uVar7 != 0x1c) goto LAB_4202e900;
                uVar7 = 3000000;
              }
            }
            iVar5 = FUN_42008480(param_1,uVar7);
            if (iVar5 == 0) {
              return 0;
            }
          }
        }
      }
    }
  }
LAB_4202e900:
  puVar2 = (undefined4 *)FUN_420229c4();
  *puVar2 = 0x16;
  return 0xffffffff;
}
