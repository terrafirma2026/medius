/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386d18 FUN_40386d18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40386d18(undefined4 *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int in_t0;
  undefined1 *puStack_68;
  undefined4 *local_54 [4];
  undefined1 auStack_44 [32];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  local_54[0] = param_1;
  iVar2 = (**(code **)(PTR_PTR_3fcc1424 + 8))(local_54);
  if (iVar2 == 0) {
    if (*(int *)(local_54[0][1] + 0x44) == 0) {
      iVar2 = 0x6005;
    }
    else {
      if (*(code **)(local_54[0][2] + 8) != (code *)0x0) {
        iVar3 = (**(code **)(local_54[0][2] + 8))(local_54[0][3],param_3,param_4);
        if (iVar3 == 0x10d) {
          iVar2 = 0x10d;
          goto LAB_40386ea2;
        }
        if (iVar3 != 0) {
          FUN_403967c0();
        }
      }
      if (((param_2 == (undefined1 *)0x0) || ((uint)local_54[0][5] < param_3)) ||
         (local_54[0][5] - param_3 < param_4)) {
        iVar2 = 0x102;
      }
      else if (param_4 != 0) {
        cVar1 = (**(code **)(*(int *)*local_54[0] + 0x24))((int *)*local_54[0],param_2);
        puVar6 = param_2 + -0x3fc88000;
        uVar4 = param_3;
        uVar5 = param_4;
        while( true ) {
          if (cVar1 == '\0' && (undefined1 *)0x77fff < puVar6) {
            __n = (uVar5 < 0x20) * uVar5 + (uint)(uVar5 >= 0x20) * 0x20;
            memcpy(auStack_44,param_2,__n);
            puStack_68 = auStack_44;
          }
          else {
            __n = (uVar5 < 0x2000) * uVar5 + (uint)(uVar5 >= 0x2000) * 0x2000;
            puStack_68 = param_2;
          }
          if ((*(code **)(local_54[0][1] + 0x68) != (code *)0x0) &&
             (iVar2 = (**(code **)(local_54[0][1] + 0x68))(local_54[0],0), iVar2 != 0))
          goto LAB_40386ea2;
          iVar2 = (**(code **)PTR_PTR_3fcc1424)(local_54[0]);
          if (iVar2 != 0) {
            uVar7 = 0;
            goto LAB_40386e52;
          }
          iVar2 = (**(code **)(local_54[0][1] + 0x44))(local_54[0],puStack_68,uVar4,__n);
          uVar5 = uVar5 - __n;
          if (param_4 <= uVar5) {
            iVar2 = in_t0;
            FUN_40396858(0,0,0,0);
            in_t0 = iVar2;
          }
          if (iVar2 != 0) {
            uVar7 = 1;
            goto LAB_40386e52;
          }
          if (uVar5 == 0) {
            iVar2 = (**(code **)(PTR_PTR_3fcc1424 + 0xc))(local_54[0],0,1,param_3,param_4);
            goto LAB_40386ea2;
          }
          iVar2 = (**(code **)(PTR_PTR_3fcc1424 + 4))(local_54[0],0);
          if (iVar2 != 0) break;
          uVar4 = uVar4 + __n;
          param_2 = param_2 + __n;
        }
        uVar7 = 1;
LAB_40386e52:
        iVar3 = (**(code **)(PTR_PTR_3fcc1424 + 0xc))(local_54[0],iVar2,uVar7,param_3,param_4);
        if ((iVar3 != 0) && (DAT_3fcb1150 != 0)) {
          ets_printf(s_d8_E__s__restore_cache_fail_3fcc1405 + 3,s_e8_spi_flash_3fcc1435 + 3);
        }
      }
    }
  }
LAB_40386ea2:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
