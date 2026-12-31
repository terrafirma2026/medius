/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200df48. 0 conflicting call view(s).
 * SHA-256 b03c5fa0f42c4691a362e44d8aaa5fcaf11c7a4e6cde277472055ae5364e2b5e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200df48 FUN_4200df48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rewrite_lock(void)
{
  if (DAT_3fcd3aa0 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcd3aa0,0xffffffff);
  }
  return;
}

/* Native entry 0x4200e5cc. 0 conflicting call view(s).
 * SHA-256 1c0151b2dbfb6fa1b1c1b67084bc0200f41a9552abd5da9baeef28adcfcb2e6a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e5cc FUN_4200e5cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_profile_stamp_pending(void)
{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fcd3b2c != '\0') {
    uVar1 = 1;
    if (DAT_3fcd3af8 == '\0') {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x4200ec94. 0 conflicting call view(s).
 * SHA-256 f74cf2f6d6b9aa9c227277375c6abfa6fd0f1d105d2cf98ff7b8545862edf341 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ec94 FUN_4200ec94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_profile_store_baseline(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_store_open_device_record(0x62,param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4200ecd0. 0 conflicting call view(s).
 * SHA-256 83295d03e5f55350130d8ffded8650f478af5b02f6011197c92636b81d956e56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ecd0 FUN_4200ecd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_profile_store_normalization(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_store_open_device_record(0x6d,param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4201d2a4. 0 conflicting call view(s).
 * SHA-256 1a9b4bec6e288376c053062ec9c6af1e60c50f1c8487a57e3c017a180b61dec6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d2a4 FUN_4201d2a4 */

void fw_update_session_initialize(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  memset(param_1,0,0x40);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}

/* Native entry 0x4201dbb4. 0 conflicting call view(s).
 * SHA-256 d18d9d7aa1fee28b8b4c7ee076652f22f4fbd5b6195061abed2fb16c0c135508 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dbb4 FUN_4201dbb4 */

void fw_led_set_status(undefined4 param_1)
{
  memw();
  DAT_3fcd668c = param_1;
  return;
}

/* Native entry 0x42028428. 0 conflicting call view(s).
 * SHA-256 d4ccd86085a67105ee44f5c2c8aaac50ee9b4f3f54378f69c3d7c67721294fa8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028428 FUN_42028428 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_clip_ring_init(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = param_3;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}

/* Native entry 0x42028440. 0 conflicting call view(s).
 * SHA-256 71320c25bd6b1f057bfd13010f878dd27d00009caa659fd0b808233194bfcd51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028440 FUN_42028440 */

void fw_clip_ring_clear(int param_1)
{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}

/* Native entry 0x42028450. 0 conflicting call view(s).
 * SHA-256 ddb18fa11f78ea304c97c56eef8fee54364d6c7761ba2267bad79a1dc7c3a522 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028450 FUN_42028450 */

int fw_clip_ring_retained_bytes(int param_1)
{
  return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc);
}

/* Native entry 0x4202845c. 0 conflicting call view(s).
 * SHA-256 42eb471e5d74b8df43e2c83b409a924c684ec4f2fe937ca643b1ad464f650d2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202845c FUN_4202845c */

int fw_clip_ring_free_bytes(int param_1)
{
  return (*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) - *(int *)(param_1 + 0x14);
}

/* Native entry 0x4202846c. 0 conflicting call view(s).
 * SHA-256 25839d36ef3bc0dec2994e87c7fc6ffb4d3281353d46aeb8896c793fa5fa296b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202846c FUN_4202846c */

int fw_clip_ring_consumed_bytes(int param_1)
{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
}

/* Native entry 0x42028478. 0 conflicting call view(s).
 * SHA-256 f4bc19b6c5ecdb018f511cafe36e555e42e92f4c1fe843dfba0cfe0ae729bf8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028478 FUN_42028478 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_clip_ring_at_end(int param_1)
{
  return *(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14);
}

/* Native entry 0x4202848c. 0 conflicting call view(s).
 * SHA-256 c13ae629381a377161e48180a66913a05c923dd18c325e1e90064cab9f8af113 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202848c FUN_4202848c */

undefined1 fw_clip_ring_is_finalized(int param_1)
{
  return *(undefined1 *)(param_1 + 0x18);
}

/* Native entry 0x42028494. 0 conflicting call view(s).
 * SHA-256 6376e87efeeb5ec538e61c77d3d6f0b8c0746e89968c4f390af18b3be56aa3ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028494 FUN_42028494 */

void fw_clip_ring_finalize(int param_1)
{
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}

/* Native entry 0x420284a0. 0 conflicting call view(s).
 * SHA-256 5c41cece15ce14151191f3082c2d7a56ba7e5c7563d3ce24bc21441164ed1641 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284a0 FUN_420284a0 */

void fw_clip_ring_rewind(int param_1)
{
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  return;
}

/* Native entry 0x420284ac. 0 conflicting call view(s).
 * SHA-256 fa014d1e0d334b210c7d571831e4eed9e89583a0430ab3cb8ef68cdae252c9e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420284ac FUN_420284ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_clip_ring_release_consumed(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
  return;
}

/* Native entry 0x42029074. 0 conflicting call view(s).
 * SHA-256 d87dd8169f446f3904abe453b5331acd7270340b2e45308ef1849b341fefce1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029074 FUN_42029074 */

undefined1 fw_update_session_is_active(int param_1)
{
  return *(undefined1 *)(param_1 + 0xc);
}

/* Native entry 0x42036554. 0 conflicting call view(s).
 * SHA-256 cab1ad40e1b179aed2c3ba2e79d009dcfddbfaeb9bc9f4262e661c54587e613a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036554 FUN_42036554 */

void fw_motion_reset_riding(int param_1)
{
  memset((void *)(param_1 + 4),0,0x10);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  memset((void *)(param_1 + 0x38),0,0x90);
  return;
}

/* Native entry 0x42036ce8. 0 conflicting call view(s).
 * SHA-256 9c35b77f1af242acb6042079a6f8a72eb200c2feecd21994507aa0d3b1c09f29 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036ce8 FUN_42036ce8 */

void fw_input_update_axis_limits(undefined4 param_1)
{
  fw_sub_420352e4(param_1);
  return;
}

/* Native entry 0x42037280. 0 conflicting call view(s).
 * SHA-256 37305f136c48ed877c9e63f96d91e97fa6f325440321dff9c2229d29d99b0bd5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037280 FUN_42037280 */

bool fw_input_has_button_overrides(int param_1)
{
  return *(short *)(param_1 + 0xca) != 0 || *(short *)(param_1 + 0xcc) != 0;
}

/* Native entry 0x42049164. 0 conflicting call view(s).
 * SHA-256 16cac5ec40d430c95b73b89c8447c6cecb5a6f3c04351be53a8b9a339f0a0520 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049164 FUN_42049164 */

undefined4 fw_clone_is_configured(void)
{
  undefined4 uVar1;

  memw();
  uVar1 = 0;
  if (DAT_3fcc9a58 != '\0') {
    uVar1 = fw_usb_device_is_configured(0);
  }
  return uVar1;
}

/* Native entry 0x4204ca88. 0 conflicting call view(s).
 * SHA-256 2ab16073bd4f29d639080592ca1c69defea3f7428daa98fedd951eaae4527047 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204ca88 FUN_4204ca88 */

undefined4 fw_control_event_take(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined1 param_5)
{
  undefined4 uVar1;

  uVar1 = fw_sub_4203da98(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}

/* Native entry 0x4204cba0. 1 conflicting call view(s).
 * SHA-256 cb5b2ebf5d487644474cf53755be494b13bd8974852dfb51b3610aaea56b8441 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cba0 FUN_4204cba0 */

void fw_profile_refresh_capture_flag(void)
{
  undefined1 uVar1;

  memw();
  memw();
  uVar1 = 0;
  if (DAT_3fccdc9a != 0 || DAT_3fccdc98 != 0) {
    uVar1 = fw_sub_4200f03c__gh_args0();
  }
  memw();
  DAT_3fccdc8b = uVar1;
  return;
}

