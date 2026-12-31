/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420203d4. 1 conflicting call view(s).
 * SHA-256 615f892fd8db74ddaaad4ea6c2472057d869fe1d98426ba3d2ae6371ac48dacc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420203d4 FUN_420203d4 */

void fw_gpio_sleep_pulldown_dis(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 & 0xfffffffb;
    fw_vPortExitCritical(&DAT_3fcb8a1c);
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_pulldown_dis",0x3ae,
                 "GPIO number error");
  }
  return;
}

/* Native entry 0x42020444. 1 conflicting call view(s).
 * SHA-256 0cb6a42b336ceb58a3f66865283d3c9d14261ee355724fa26d96fbbeec36af13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020444 FUN_42020444 */

void fw_gpio_sleep_pulldown_en(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | 4;
    fw_vPortExitCritical(&DAT_3fcb8a1c);
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_pulldown_en",0x3a3,
                 "GPIO number error");
  }
  return;
}

/* Native entry 0x420204b4. 1 conflicting call view(s).
 * SHA-256 c1c1dbd0a13efd541e5e251599fff775039afccfbb223cb782a084fc2819b4c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420204b4 FUN_420204b4 */

void fw_gpio_sleep_pullup_dis(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 & 0xfffffff7;
    fw_vPortExitCritical(&DAT_3fcb8a1c);
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_pullup_dis",0x398,
                 "GPIO number error");
  }
  return;
}

/* Native entry 0x42020524. 1 conflicting call view(s).
 * SHA-256 a663a57048c6aa5a2fccbade6083eb38dbb054bd40a83a953a0fa0fff5e6ee28 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020524 FUN_42020524 */

void fw_gpio_sleep_pullup_en(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | 8;
    fw_vPortExitCritical(&DAT_3fcb8a1c);
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_pullup_en",0x38d,
                 "GPIO number error");
  }
  return;
}

/* Native entry 0x42020594. 1 conflicting call view(s).
 * SHA-256 02d07821027603dbe10c71953803cc08bed09fc79fb2db933905aafc75581953 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020594 FUN_42020594 */

undefined4 fw_gpio_output_disable(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    iVar3 = *(int *)PTR_PTR_3fcb8a18;
    if (param_1 < 0x20) {
      memw();
      *(uint *)(iVar3 + 0x28) = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
    }
    else {
      memw();
      uVar1 = *(uint *)(iVar3 + 0x34);
      memw();
      *(int *)(iVar3 + 0x34) =
           (int)(CONCAT44(uVar1 >> 0x16,(1U << 0x20 - (0x20 - (param_1 & 0x1f))) << 10) >> 10);
    }
    iVar3 = iVar3 + param_1 * 4 + 0x550;
    memw();
    uVar1 = *(uint *)(iVar3 + 4);
    memw();
    *(uint *)(iVar3 + 4) = uVar1 & 0xfffff7ff;
    memw();
    uVar1 = *(uint *)(iVar3 + 4);
    memw();
    *(uint *)(iVar3 + 4) = uVar1 | 0x400;
    if ((param_1 - 0x13 & 0xff) < 2) {
      memw();
      uVar1 = USB_SERIAL_JTAG_CONF0_REG;
      memw();
      USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
    }
    memw();
    uVar1 = *(uint *)(&DAT_60009004 + param_1 * 4);
    memw();
    *(uint *)(&DAT_60009004 + param_1 * 4) = uVar1 & 0xffff8fff | 0x1000;
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_output_disable",0xdb,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x42020680. 1 conflicting call view(s).
 * SHA-256 db3cdff9dfcdcb55cf9454390c1fa24f051ecfed48ec6aa8f61edf3036030dc5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020680 FUN_42020680 */

undefined4 fw_gpio_iomux_input(uint param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  undefined4 uVar2;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    fw_gpio_hal_iomux_in(PTR_PTR_3fcb8a18,param_1,param_2,param_3);
    fw_vPortExitCritical(&DAT_3fcb8a1c);
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_iomux_input",0x364,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x420206f0. 1 conflicting call view(s).
 * SHA-256 b8e018f13bbc6f0c78f8ab573d03ea3720e7c89fbecc2dbc082282e9ff61ba5c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420206f0 FUN_420206f0 */

undefined4 fw_gpio_iomux_output(uint param_1, undefined4 param_2)
{
  uint uVar1;
  undefined4 uVar2;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    fw_gpio_hal_iomux_out(PTR_PTR_3fcb8a18,param_1,param_2);
    fw_vPortExitCritical(&DAT_3fcb8a1c);
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_iomux_output",0x36f,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x42020760. 1 conflicting call view(s).
 * SHA-256 d86db12f9629fe8c83b741a0f34bc8e394ad0772b9e35b9f5b126d6908f35a75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020760 FUN_42020760 */

undefined4 fw_gpio_matrix_input(uint param_1, undefined4 param_2, undefined1 param_3)
{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 & 0xfffffffb) == 0x38) ||
     ((param_1 < 0x31 && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)))) {
    fw_gpio_hal_matrix_in(PTR_PTR_3fcb8a18,param_1,param_2,param_3);
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_matrix_input",0x37a,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x420207c8. 1 conflicting call view(s).
 * SHA-256 a87dacb250f26117f39bd2ca021ac7cf6b049b1eeaf834448740fe03bf17f5ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420207c8 FUN_420207c8 */

undefined4 fw_gpio_matrix_output(uint param_1, undefined4 param_2, undefined1 param_3, undefined1 param_4)
{
  uint uVar1;
  undefined4 uVar2;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_gpio_hal_matrix_out(PTR_PTR_3fcb8a18,param_1,param_2,param_3,param_4);
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_matrix_output",900,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x4202082c. 1 conflicting call view(s).
 * SHA-256 4108edf11a3cd72de2bc179858e8c86a1e0b3bb03f56ccbf79bb192e4ca2610e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202082c FUN_4202082c */

undefined4 fw_gpio_sleep_set_direction(uint param_1, uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    if ((param_2 & 1) == 0) {
      uVar1 = *puVar3 & 0xffffffef;
    }
    else {
      uVar1 = *puVar3 | 0x10;
    }
    memw();
    *puVar3 = uVar1;
    memw();
    if ((param_2 & 2) == 0) {
      uVar1 = *puVar3 & 0xfffffffe;
    }
    else {
      uVar1 = *puVar3 | 1;
    }
    memw();
    *puVar3 = uVar1;
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_set_direction",0x3d5,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x420208b4. 3 conflicting call view(s).
 * SHA-256 1efff657db93940cc3fe83cc6594bc6877cf1469b759b8512d85d173d0f23d44 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420208b4 FUN_420208b4 */

undefined4 fw_gpio_sleep_set_pull_mode(uint param_1, uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;

  if ((0x30 < param_1) || (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) == 0)) {
    uVar2 = fw_esp_log_timestamp();
    pcVar4 = "GPIO number error";
    uVar3 = 0x3ef;
LAB_420208e0:
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_set_pull_mode",uVar3,
                 pcVar4);
    return 0x102;
  }
  if (3 < param_2) {
    uVar2 = fw_esp_log_timestamp();
    pcVar4 = "GPIO pull mode error";
    uVar3 = 0x3f0;
    goto LAB_420208e0;
  }
  if (param_2 == 2) {
    fw_gpio_sleep_pulldown_en(param_1);
LAB_4202091f:
    fw_gpio_sleep_pullup_en(param_1);
  }
  else {
    if (param_2 == 3) {
      fw_gpio_sleep_pulldown_dis__gh_args0();
    }
    else {
      if (param_2 != 1) {
        fw_gpio_sleep_pulldown_dis__gh_args0();
        goto LAB_4202091f;
      }
      fw_gpio_sleep_pulldown_en(param_1);
    }
    fw_gpio_sleep_pullup_dis(param_1);
  }
  return 0;
}

/* Native entry 0x42020948. 1 conflicting call view(s).
 * SHA-256 96f74bdbf6194ab0c0259cd7d393e9c826ac78b0d59d5f3f2497cd346f495a5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020948 FUN_42020948 */

undefined4 fw_gpio_sleep_sel_en(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | 2;
    fw_vPortExitCritical(&DAT_3fcb8a1c);
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_sel_en",0x413,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

/* Native entry 0x420209c0. 1 conflicting call view(s).
 * SHA-256 3c4f3b65fbe57c8dd7191ac50ae8a60a232c0b629fb781b6299172f866664eb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420209c0 FUN_420209c0 */

undefined4 fw_gpio_sleep_sel_dis(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;

  if ((param_1 < 0x31) && (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a1c,0xffffffff);
    puVar3 = (uint *)(&PTR_DAT_3c057d50)[param_1];
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 & 0xfffffffd;
    fw_vPortExitCritical(&DAT_3fcb8a1c);
    uVar2 = 0;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gpio","E (%lu) %s: %s(%d): %s\n",uVar2,"gpio","gpio_sleep_sel_dis",0x41e,
                 "GPIO number error");
    uVar2 = 0x102;
  }
  return uVar2;
}

