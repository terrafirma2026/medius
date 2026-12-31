/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e6e8 FUN_4038e6e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038e6e8(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;

  FUN_400008a0(0,param_1);
  memw();
  uVar1 = DAT_60003018;
  memw();
  DAT_60003018 = uVar1 & 0xf7ffffff;
  memw();
  uVar1 = DAT_60003018;
  memw();
  DAT_60003018 = uVar1 | 0x50000000;
  if (param_2 != (undefined1 *)0x0) {
    FUN_40000c60(0,*param_2);
    memw();
    uVar1 = DAT_60003018;
    if ((byte)param_2[1] == 0) {
      memw();
      DAT_60003018 = uVar1 & 0xdfffffff;
    }
    else {
      memw();
      DAT_60003018 = uVar1 | 0x20000000;
      memw();
      uVar1 = DAT_6000301c;
      memw();
      DAT_6000301c = (uint)*(byte *)(_DAT_3fceffe4 + 0x18) + ((byte)param_2[1] - 1) & 0x3f |
                     uVar1 & 0xffffffc0;
    }
    memw();
    uVar1 = DAT_60003020;
    memw();
    DAT_60003020 = uVar1 & 0xffff0000 | (uint)*(ushort *)(param_2 + 2);
    memw();
    uVar1 = DAT_60003020;
    memw();
    DAT_60003020 = ((byte)param_2[4] - 1) * 0x10000000 | uVar1 & 0xfffffff;
    memw();
    uVar1 = DAT_600030e0;
    memw();
    DAT_600030e0 = ((byte)param_2[5] & 1) * 2 | uVar1 & 0xfffffffd;
  }
  return;
}
