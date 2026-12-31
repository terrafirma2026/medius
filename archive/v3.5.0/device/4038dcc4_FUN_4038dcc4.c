/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038dcc4 FUN_4038dcc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038dcc4(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_2c;
  uint local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == 0) {
    if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf(s_E___lu___s___s__d___null_pointer_3fcc1864,uVar1,s_cache_3fcc185c,
                 s_esp_cache_msync_3fcc1c58,0x61);
    }
  }
  else if (param_1 + param_2 < param_1) {
    if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf(s_E___lu___s___s__d___wrong_size__t_3fcc18b8,uVar1,s_cache_3fcc185c,
                 s_esp_cache_msync_3fcc1c58,0x66);
    }
  }
  else {
    if ((param_3 & 0xc) != 0xc) {
      uVar4 = 1;
      if ((param_3 & 0x30) != 0x30) {
        uVar4 = (uint)((param_3 & 0xc) == 0xc);
      }
      if (uVar4 == 0) {
        local_2c = uVar4;
        local_28 = uVar4;
        iVar2 = FUN_40391210(param_1,param_2,&local_2c);
        if (iVar2 == 0) {
          if (DAT_3fcb1150 != 0) {
            uVar1 = FUN_403960b4();
            ets_printf(s_E___lu___s___s__d___invalid_addr_3fcc1984,uVar1,s_cache_3fcc185c,
                       s_esp_cache_msync_3fcc1c58,0x71);
          }
        }
        else {
          uVar4 = param_3 & 0x20;
          uVar3 = FUN_40391328(local_2c,uVar4 >> 5);
          if ((param_3 & 2) == 0) {
            if ((param_1 % uVar3 == 0) && (param_2 % uVar3 == 0)) {
              if ((param_3 & 8) != 0) {
                FUN_4038ebac();
                FUN_4038ebd0(&DAT_3fcb266c,0xffffffff);
                iVar2 = FUN_40391260(param_1,param_2);
                FUN_4038ebac();
                FUN_4038ecd8(&DAT_3fcb266c);
                param_3 = 0;
                uVar4 = 0;
                if (iVar2 == 0) goto LAB_4038de52;
LAB_4038de4c:
                uVar1 = 0;
                goto LAB_4038decc;
              }
LAB_4038de5f:
              while (uVar4 == 0) {
                FUN_4038ebac();
                FUN_4038ebd0(&DAT_3fcb266c,0xffffffff);
                uVar4 = FUN_403912a0(param_1,param_2);
                FUN_4038ebac();
                FUN_4038ecd8(&DAT_3fcb266c);
                if (uVar4 != 0) {
                  if ((param_3 & 1) == 0) goto LAB_4038de4c;
                  FUN_4038ebac();
                  FUN_4038ebd0(&DAT_3fcb266c,0xffffffff);
                  iVar2 = FUN_40391260(param_1,param_2);
                  FUN_4038ebac();
                  FUN_4038ecd8(&DAT_3fcb266c);
                  if (iVar2 != 0) goto LAB_4038de4c;
                  param_3 = 0;
                }
LAB_4038de52:
                FUN_40396858(0,0,0);
              }
              if (DAT_3fcb1150 != 0) {
                uVar1 = FUN_403960b4();
                ets_printf(s_E___lu___s___s__d___C2M_directio_3fcc1a78,uVar1,s_cache_3fcc185c,
                           s_esp_cache_msync_3fcc1c58,0x8d);
              }
            }
            else if (DAT_3fcb1150 != 0) {
              uVar1 = FUN_403960b4();
              ets_printf(s_E___lu___s___s__d___start_addres_3fcc19b8,uVar1,s_cache_3fcc185c,
                         s_esp_cache_msync_3fcc1c58,0x7a,param_1,param_2,uVar3);
            }
          }
          else {
            if ((param_3 & 8) == 0) goto LAB_4038de5f;
            if (DAT_3fcb1150 != 0) {
              uVar1 = FUN_403960b4();
              ets_printf(s_E___lu___s___s__d___M2C_directio_3fcc1a28,uVar1,s_cache_3fcc185c,
                         s_esp_cache_msync_3fcc1c58,0x82);
            }
          }
        }
        goto LAB_4038dd22;
      }
    }
    if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf(s_E___lu___s___s__d___both_C2M_and_3fcc18f0,uVar1,s_cache_3fcc185c,
                 s_esp_cache_msync_3fcc1c58,0x6a);
    }
  }
LAB_4038dd22:
  uVar1 = 0x102;
LAB_4038decc:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
