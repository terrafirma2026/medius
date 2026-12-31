/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201eb64. 1 conflicting call view(s).
 * SHA-256 55005210fc6a3befcd5e64bf8707f1fd4e1a4c03a090a9f2d7a02e69a213a5e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eb64 FUN_4201eb64 */

void fw_gpio_sleep_pulldown_dis(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      puVar3 = (uint *)(&PTR_DAT_3c052430)[param_1];
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 & 0xfffffffb;
      fw_vPortExitCritical(&DAT_3fca65cc);
      return;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,
               "gpio_sleep_pulldown_dis",0x3ae,"GPIO number error");
  return;
}

/* Native entry 0x4201ebf0. 1 conflicting call view(s).
 * SHA-256 19f5f709c70ab79d642daf7f1c0b274398e8ad38fd232f4807524b06d07a904c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ebf0 FUN_4201ebf0 */

void fw_gpio_sleep_pulldown_en(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      puVar3 = (uint *)(&PTR_DAT_3c052430)[param_1];
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 | 4;
      fw_vPortExitCritical(&DAT_3fca65cc);
      return;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,
               "gpio_sleep_pulldown_en",0x3a3,"GPIO number error");
  return;
}

/* Native entry 0x4201ec7c. 1 conflicting call view(s).
 * SHA-256 9d67d06a00561844a4407c6098d8c8978c4334200a5eb2df9906e57d9dbc8d1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ec7c FUN_4201ec7c */

void fw_gpio_sleep_pullup_dis(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      puVar3 = (uint *)(&PTR_DAT_3c052430)[param_1];
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 & 0xfffffff7;
      fw_vPortExitCritical(&DAT_3fca65cc);
      return;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,
               "gpio_sleep_pullup_dis",0x398,"GPIO number error");
  return;
}

/* Native entry 0x4201ed08. 1 conflicting call view(s).
 * SHA-256 f0c5504026e2a577e35544ea17c30789bebeeab68f8c31186a86bae7158742fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ed08 FUN_4201ed08 */

void fw_gpio_sleep_pullup_en(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      puVar3 = (uint *)(&PTR_DAT_3c052430)[param_1];
      memw();
      uVar2 = *puVar3;
      memw();
      *puVar3 = uVar2 | 8;
      fw_vPortExitCritical(&DAT_3fca65cc);
      return;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_sleep_pullup_en"
               ,0x38d,"GPIO number error");
  return;
}

/* Native entry 0x4201ed94. 1 conflicting call view(s).
 * SHA-256 940411a995b918af4664fda09876cccd7be62098314e5286b89cdc7fffb5be07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ed94 FUN_4201ed94 */

uint fw_gpio_output_disable(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      iVar3 = *(int *)PTR_PTR_3fca65c8;
      if (param_1 < 0x20) {
        memw();
        *(uint *)(iVar3 + 0x28) = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
        iVar3 = iVar3 + param_1 * 4 + 0x550;
        memw();
        uVar4 = *(uint *)(iVar3 + 4);
        memw();
        *(uint *)(iVar3 + 4) = uVar4 & 0xfffff7ff;
        memw();
        uVar4 = *(uint *)(iVar3 + 4);
        memw();
        *(uint *)(iVar3 + 4) = uVar4 | 0x400;
        if ((param_1 - 0x13 & 0xff) < 2) {
          memw();
          uVar4 = USB_SERIAL_JTAG_CONF0_REG;
          memw();
          USB_SERIAL_JTAG_CONF0_REG = uVar4 & 0xffffbfff;
        }
      }
      else {
        memw();
        uVar4 = *(uint *)(iVar3 + 0x34);
        memw();
        *(int *)(iVar3 + 0x34) =
             (int)(CONCAT44(uVar4 >> 0x16,(1U << 0x20 - (0x20 - (param_1 & 0x1f))) << 10) >> 10);
        iVar3 = iVar3 + param_1 * 4 + 0x550;
        memw();
        uVar4 = *(uint *)(iVar3 + 4);
        memw();
        *(uint *)(iVar3 + 4) = uVar4 & 0xfffff7ff;
        memw();
        uVar4 = *(uint *)(iVar3 + 4);
        memw();
        *(uint *)(iVar3 + 4) = uVar4 | 0x400;
      }
      memw();
      uVar4 = *(uint *)(&DAT_60009004 + param_1 * 4);
      memw();
      *(uint *)(&DAT_60009004 + param_1 * 4) = uVar4 & 0xffff8fff | 0x1000;
      return uVar2 & 1;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_output_disable",
               0xdb,"GPIO number error");
  return 0x102;
}

/* Native entry 0x4201eec4. 1 conflicting call view(s).
 * SHA-256 c14dc25d396b7bf4cdba58e4d8919003cb91acb417d5e515b5e0fb5f1ef7585e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201eec4 FUN_4201eec4 */

uint fw_gpio_iomux_input(uint param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      fw_gpio_hal_iomux_in(PTR_PTR_3fca65c8,param_1,param_2,param_3);
      fw_vPortExitCritical(&DAT_3fca65cc);
      return uVar2 & 1;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_iomux_input",
               0x364,"GPIO number error");
  return 0x102;
}

/* Native entry 0x4201ef54. 1 conflicting call view(s).
 * SHA-256 5aba7b1693221aa97c4f56acb49db1fb8ea3807c1fd2da9dcbe5c1f05e95e65f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ef54 FUN_4201ef54 */

uint fw_gpio_iomux_output(uint param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      fw_gpio_hal_iomux_out(PTR_PTR_3fca65c8,param_1,param_2);
      fw_vPortExitCritical(&DAT_3fca65cc);
      return uVar2 & 1;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_iomux_output",
               0x36f,"GPIO number error");
  return 0x102;
}

/* Native entry 0x4201efe0. 1 conflicting call view(s).
 * SHA-256 47f2ee11cb693f043b9bf3731e9400a158c65b10f4c3f773f4d195be2773cbc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201efe0 FUN_4201efe0 */

undefined4 fw_gpio_matrix_input(uint param_1, undefined4 param_2, undefined1 param_3)
{
  undefined4 uVar1;
  uint uVar2;

  if ((param_1 & 0xfffffffb) == 0x38) {
LAB_4201f050:
    fw_gpio_hal_matrix_in(PTR_PTR_3fca65c8,param_1,param_2,param_3);
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x31) {
      uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_1 & 0x1f));
      if ((param_1 >> 5 & 1) != 0) {
        uVar2 = -0x20000 >> (param_1 & 0x1f);
      }
      if ((uVar2 & 1) == 0) goto LAB_4201f050;
    }
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_matrix_input",
                 0x37a,"GPIO number error");
    uVar1 = 0x102;
  }
  return uVar1;
}

/* Native entry 0x4201f060. 1 conflicting call view(s).
 * SHA-256 c20b1d6849f7c78258628d5c931fd303a5a991332354bc68b38839389750d539 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f060 FUN_4201f060 */

uint fw_gpio_matrix_output(uint param_1, undefined4 param_2, undefined1 param_3, undefined1 param_4)
{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_gpio_hal_matrix_out(PTR_PTR_3fca65c8,param_1,param_2,param_3,param_4);
      return uVar2 & 1;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_matrix_output",
               900,"GPIO number error");
  return 0x102;
}

/* Native entry 0x4201f0d8. 3 conflicting call view(s).
 * SHA-256 f5cb818d12a579c1d0a201fef62d050db8f3bdb274e9b4ab571a3743c7ea7980 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f0d8 FUN_4201f0d8 */

/* WARNING: Removing unreachable block (ram,0x4201f147) */
/* WARNING: Removing unreachable block (ram,0x4201f149) */

undefined4 fw_gpio_sleep_set_direction(uint param_1, uint param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;

  if (param_1 < 0x31) {
    uVar4 = (0x3fffeU << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0xfc3fffffU >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar4 = 0x1ffff >> (param_1 & 0x1f);
    }
    if ((uVar4 & 1) == 1) {
      uVar4 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_1 & 0x1f));
      if ((param_1 >> 5 & 1) != 0) {
        uVar4 = -0x20000 >> (param_1 & 0x1f);
      }
      if ((param_2 & 1) == 0) {
        if ((uVar4 & 1) == 0) {
          puVar3 = (uint *)(&PTR_DAT_3c052430)[param_1];
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 & 0xffffffef;
          goto joined_r0x4201f21b;
        }
        uVar1 = fw_esp_log_timestamp();
        pcVar5 = "gpio_sleep_input_disable";
        uVar2 = 0x3b9;
      }
      else {
        if ((uVar4 & 1) == 0) {
          puVar3 = (uint *)(&PTR_DAT_3c052430)[param_1];
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 | 0x10;
joined_r0x4201f21b:
          if ((param_2 & 2) == 0) {
            memw();
            uVar4 = *puVar3;
            memw();
            *puVar3 = uVar4 & 0xfffffffe;
            return 0;
          }
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 | 1;
          return 0;
        }
        uVar1 = fw_esp_log_timestamp();
        pcVar5 = "gpio_sleep_input_enable";
        uVar2 = 0x3c0;
      }
      fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,pcVar5,uVar2,
                   "GPIO number error");
      if ((param_2 & 2) == 0) {
        uVar1 = fw_esp_log_timestamp();
        pcVar5 = "gpio_sleep_output_disable";
        pcVar6 = "GPIO number error";
        uVar2 = 0x3c7;
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        pcVar5 = "gpio_sleep_output_enable";
        pcVar6 = "GPIO output gpio_num error";
        uVar2 = 0x3ce;
      }
      fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,pcVar5,uVar2,
                   pcVar6);
      return 0;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,
               "gpio_sleep_set_direction",0x3d5,"GPIO number error");
  return 0x102;
}

/* Native entry 0x4201f288. 5 conflicting call view(s).
 * SHA-256 4cad90bbe762db0b0b1b7641071e07a0e0404244c13eb446cb72b2283298fe6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f288 FUN_4201f288 */

uint fw_gpio_sleep_set_pull_mode(uint param_1, uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (param_1 < 0x31) {
    uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_1 & 0x1f);
    }
    uVar1 = uVar3 & 1;
    if ((uVar3 & 1) == 0) {
      if (param_2 < 4) {
        if (param_2 == 2) {
          fw_gpio_sleep_pulldown_en__gh_args0();
          fw_gpio_sleep_pullup_en(param_1);
          return uVar1;
        }
        if (param_2 == 3) {
          fw_gpio_sleep_pulldown_dis__gh_args0();
          fw_gpio_sleep_pullup_dis(param_1);
          return uVar1;
        }
        if (param_2 == 1) {
          fw_gpio_sleep_pulldown_en__gh_args0();
          fw_gpio_sleep_pullup_dis(param_1);
          return uVar1;
        }
        fw_gpio_sleep_pulldown_dis__gh_args0();
        fw_gpio_sleep_pullup_en(param_1);
        return uVar1;
      }
      uVar2 = fw_esp_log_timestamp();
      pcVar5 = "GPIO pull mode error";
      uVar4 = 0x3f0;
      goto LAB_4201f2f4;
    }
  }
  uVar2 = fw_esp_log_timestamp();
  pcVar5 = "GPIO number error";
  uVar4 = 0x3ef;
LAB_4201f2f4:
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c044684,
               "gpio_sleep_set_pull_mode",uVar4,pcVar5);
  return 0x102;
}

/* Native entry 0x4201f34c. 1 conflicting call view(s).
 * SHA-256 cc6914749640a84c69432171ec67822eaa272afc1e077beaaa15616f0e1ce0a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f34c FUN_4201f34c */

uint fw_gpio_sleep_sel_en(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      puVar4 = (uint *)(&PTR_DAT_3c052430)[param_1];
      memw();
      uVar3 = *puVar4;
      memw();
      *puVar4 = uVar3 | 2;
      fw_vPortExitCritical(&DAT_3fca65cc);
      return uVar2 & 1;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_sleep_sel_en",
               0x413,"GPIO number error");
  return 0x102;
}

/* Native entry 0x4201f3e0. 1 conflicting call view(s).
 * SHA-256 fe91403f276dce49163a09c9b5f22a16724af90fc978bbbf7716b1189ac9c58d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f3e0 FUN_4201f3e0 */

uint fw_gpio_sleep_sel_dis(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  if (param_1 < 0x31) {
    uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
            (0x3c00000U >> (param_1 & 0x1f));
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca65cc,0xffffffff);
      puVar4 = (uint *)(&PTR_DAT_3c052430)[param_1];
      memw();
      uVar3 = *puVar4;
      memw();
      *puVar4 = uVar3 & 0xfffffffd;
      fw_vPortExitCritical(&DAT_3fca65cc);
      return uVar2 & 1;
    }
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c044684,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c044684,"gpio_sleep_sel_dis",
               0x41e,"GPIO number error");
  return 0x102;
}

