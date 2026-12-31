/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e5a0 FUN_4202e5a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4202e5a0(uint param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 < 3) {
    if (param_2 != (ushort *)0x0) {
      memset(param_2,0,0x1c);
      if (*(int *)((&PTR_PTR_3c055e70)[param_1] + 0x18) == 0) {
        *param_2 = *param_2 | 8;
      }
      else if (*(int *)((&PTR_PTR_3c055e70)[param_1] + 0x18) == 1) {
        *param_2 = *param_2 | 2;
      }
      iVar4 = FUN_420082b4(param_1,&local_28);
      if (iVar4 == 0) {
        uVar1 = param_2[2];
        uVar5 = uVar1 & 0xfffc;
        param_2[2] = uVar5;
        if (local_28 != 2) {
          if (local_28 < 3) {
            if (local_28 != 0) {
              param_2[2] = uVar5 | 1;
            }
            goto LAB_4202e653;
          }
          if (local_28 == 3) {
            param_2[2] = uVar1 | 3;
            goto LAB_4202e653;
          }
LAB_4202e6b0:
          puVar2 = (undefined4 *)FUN_420229c4();
          *puVar2 = 0x58;
          goto LAB_4202e5cc;
        }
        param_2[2] = uVar5 | 2;
LAB_4202e653:
        iVar4 = FUN_4200836c(param_1,&local_28);
        if (iVar4 == 0) {
          if (local_28 != 1) {
            if (local_28 != 3) goto LAB_4202e6b0;
            param_2[2] = param_2[2] | 4;
          }
          iVar4 = FUN_42008424(param_1,&local_28);
          if (iVar4 == 0) {
            if (local_28 == 2) {
              param_2[2] = param_2[2] | 0x10;
            }
            else if (local_28 == 3) {
              param_2[2] = param_2[2] | 0x30;
            }
            else if (local_28 != 0) goto LAB_4202e6b0;
            local_28 = 0;
            iVar4 = FUN_42008608(param_1,&local_28);
            if (iVar4 == 0) {
              uVar1 = param_2[2];
              param_2[2] = uVar1 | 0x300;
              if (local_28 == 0x9600) {
                uVar6 = 0xf;
              }
              else {
                uVar6 = local_28;
                if (local_28 < 0x9601) {
                  if (local_28 == 300) {
                    uVar6 = 7;
                  }
                  else if (local_28 < 0x12d) {
                    if (local_28 == 0x6e) {
                      uVar6 = 3;
                    }
                    else if (local_28 < 0x6f) {
                      if (local_28 == 0x32) {
                        uVar6 = 1;
                      }
                      else if (local_28 == 0x4b) {
                        uVar6 = 2;
                      }
                      else if (local_28 != 0) goto LAB_4202e823;
                    }
                    else if (local_28 == 0x96) {
                      uVar6 = 5;
                    }
                    else if (local_28 == 200) {
                      uVar6 = 6;
                    }
                    else {
                      if (local_28 != 0x86) goto LAB_4202e823;
                      uVar6 = 4;
                    }
                  }
                  else if (local_28 == 0x960) {
                    uVar6 = 0xb;
                  }
                  else if (local_28 < 0x961) {
                    if (local_28 == 0x4b0) {
                      uVar6 = 9;
                    }
                    else if (local_28 == 0x708) {
                      uVar6 = 10;
                    }
                    else {
                      if (local_28 != 600) goto LAB_4202e823;
                      uVar6 = 8;
                    }
                  }
                  else if (local_28 == 0x2580) {
                    uVar6 = 0xd;
                  }
                  else if (local_28 == 0x4b00) {
                    uVar6 = 0xe;
                  }
                  else {
                    if (local_28 != 0x12c0) goto LAB_4202e823;
                    uVar6 = 0xc;
                  }
                }
                else if (local_28 == 1000000) {
                  uVar6 = 0x17;
                }
                else if (local_28 < 0xf4241) {
                  if (local_28 == 0x70800) {
                    uVar6 = 0x13;
                  }
                  else if (local_28 < 0x70801) {
                    if (local_28 == 0x1c200) {
                      uVar6 = 0x11;
                    }
                    else if (local_28 == 0x38400) {
                      uVar6 = 0x12;
                    }
                    else if (local_28 == 0xe100) {
                      uVar6 = 0x10;
                    }
                    else {
LAB_4202e823:
                      param_2[2] = uVar1 | 0x700;
                    }
                  }
                  else if (local_28 == 0x8ca00) {
                    uVar6 = 0x15;
                  }
                  else if (local_28 == 0xe1000) {
                    uVar6 = 0x16;
                  }
                  else {
                    if (local_28 != 500000) goto LAB_4202e823;
                    uVar6 = 0x14;
                  }
                }
                else if (local_28 == 2500000) {
                  uVar6 = 0x1b;
                }
                else if (local_28 < 0x2625a1) {
                  if (local_28 == 1500000) {
                    uVar6 = 0x19;
                  }
                  else if (local_28 == 2000000) {
                    uVar6 = 0x1a;
                  }
                  else {
                    if (local_28 != 0x119400) goto LAB_4202e823;
                    uVar6 = 0x18;
                  }
                }
                else if (local_28 == 3500000) {
                  uVar6 = 0x1d;
                }
                else if (local_28 == 4000000) {
                  uVar6 = 0x1e;
                }
                else {
                  if (local_28 != 3000000) goto LAB_4202e823;
                  uVar6 = 0x1c;
                }
              }
              *(uint *)(param_2 + 0xc) = uVar6;
              *(uint *)(param_2 + 10) = uVar6;
              uVar3 = 0;
              goto LAB_4202e8d0;
            }
          }
        }
      }
    }
    puVar2 = (undefined4 *)FUN_420229c4();
    *puVar2 = 0x16;
  }
  else {
    puVar2 = (undefined4 *)FUN_420229c4();
    *puVar2 = 9;
  }
LAB_4202e5cc:
  uVar3 = 0xffffffff;
LAB_4202e8d0:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar3;
}
