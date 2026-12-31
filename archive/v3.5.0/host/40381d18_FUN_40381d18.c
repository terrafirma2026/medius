/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381d18 FUN_40381d18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40381d18(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *__src;
  uint uVar6;
  code *pcVar7;
  int in_t0;
  int local_74 [4];
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_74[0] = param_1;
  iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 8))(local_74);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(local_74[0] + 4) + 0x44) == 0) {
      iVar1 = 0x6005;
    }
    else if (local_74[0] == DAT_3fcd4f70) {
      pcVar7 = *(code **)(*(int *)(local_74[0] + 8) + 8);
      if (pcVar7 != (code *)0x0) {
        iVar2 = (*pcVar7)(*(undefined4 *)(local_74[0] + 0xc),param_2,param_4);
        if (iVar2 == 0x10d) {
          iVar1 = 0x10d;
          goto LAB_40381f59;
        }
        if (iVar2 != 0) {
          iVar1 = in_t0;
          FUN_40391e18();
          in_t0 = iVar1;
        }
      }
      if (((param_3 != 0) && (param_2 <= *(uint *)(local_74[0] + 0x14))) &&
         (param_4 <= *(uint *)(local_74[0] + 0x14) - param_2)) {
        if ((param_2 & 0xf) == 0) {
          if (param_4 != 0) {
            if ((param_4 & 0xf) == 0) {
              uVar6 = param_3 + 0xc0378000;
              if ((uVar6 < 0x78000) && (iVar1 = (**(code **)PTR_PTR_3fcb0834)(), iVar1 != 0)) {
                if (DAT_3fca4d38 != 0) {
                  ets_printf(s_E__s__flash_acquire_lock_failed_3fcb0778,s_8_spi_flash_3fcb0846 + 2);
                }
              }
              else {
                uVar3 = 0;
                do {
                  uVar4 = uVar3 + param_2;
                  __src = (void *)(param_3 + uVar3);
                  if ((uVar4 & 0x3f) == 0) {
                    uVar5 = param_4 - uVar3;
                    if (uVar5 < 0x40) goto LAB_40381e44;
                    memcpy(auStack_64,__src,0x40);
                    iVar2 = 0x40;
                  }
                  else {
                    if ((uVar4 & 0x1f) == 0) {
                      uVar5 = param_4 - uVar3;
LAB_40381e44:
                      if (0x1f < uVar5) {
                        memcpy(auStack_64,__src,0x20);
                        iVar2 = 0x20;
                        goto LAB_40381e66;
                      }
                    }
                    memcpy(auStack_64,__src,0x10);
                    iVar2 = 0x10;
                  }
LAB_40381e66:
                  if (uVar6 < 0x78000) {
                    iVar1 = (**(code **)(*(int *)(local_74[0] + 4) + 0x50))
                                      (local_74[0],auStack_64,uVar4,iVar2);
                    if (iVar1 != 0) goto LAB_40381ed3;
                  }
                  else {
                    iVar1 = (**(code **)PTR_PTR_3fcb0834)();
                    if (iVar1 != 0) goto LAB_40381ed3;
                    iVar1 = (**(code **)(*(int *)(local_74[0] + 4) + 0x50))
                                      (local_74[0],auStack_64,uVar4,iVar2);
                    if ((iVar1 != 0) ||
                       (iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))(local_74[0]), iVar1 != 0))
                    goto LAB_40381ed3;
                  }
                  uVar3 = uVar3 + iVar2;
                } while (uVar3 < param_4);
                if ((uVar6 < 0x78000) &&
                   (iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))(local_74[0],0), iVar1 != 0)) {
LAB_40381ed3:
                  (**(code **)(PTR_PTR_3fcb0834 + 4))(local_74[0],0);
                  iVar2 = (**(code **)(PTR_PTR_3fcb0834 + 0xc))(local_74[0],iVar1,0,param_2,param_4)
                  ;
                  if ((iVar2 != 0) && (DAT_3fca4d38 != 0)) {
                    ets_printf(s_8_E__s__restore_cache_fail_3fcb075a + 2,s_8_spi_flash_3fcb0846 + 2)
                    ;
                  }
                }
                else {
                  iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 0xc))(local_74[0],0,0,param_2,param_4);
                }
              }
            }
            else {
              if (DAT_3fca4d38 != 0) {
                ets_printf(s_E__s__flash_encrypted_write_leng_3fcb079c,s_8_spi_flash_3fcb0846 + 2);
              }
              iVar1 = 0x104;
            }
          }
          goto LAB_40381f59;
        }
        if (DAT_3fca4d38 != 0) {
          ets_printf(s_E__s__flash_encrypted_write_addr_3fcb07d8,s_8_spi_flash_3fcb0846 + 2);
        }
      }
      iVar1 = 0x102;
    }
    else {
      iVar1 = 0x106;
    }
  }
LAB_40381f59:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    iVar1 = in_t0;
    FUN_403754e0();
  }
  return iVar1;
}
