/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c2f4 FUN_4200c2f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200c2f4(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;

  pbVar6 = (byte *)(param_1 + 0xc0);
  if ((((*(char *)((int)param_1 + 0x302) != '\0') && (*(char *)((int)param_1 + 0x306) == '\0')) &&
      (*(char *)((int)param_1 + 0x301) != '\0')) && (memw(), DAT_3fcbd39d == '\0')) {
    uVar5 = FUN_403771bc(param_1[(uint)*pbVar6 * 0x13 + 0x15]);
    bVar4 = DAT_3fcbd5ab;
    if (uVar5 == 0) {
      return 1;
    }
    if (((char *)*param_1 == (char *)0x0) || (param_1[1] == 0)) {
      if (*(byte *)((int)param_1 + 0x301) != 0) {
        uVar1 = *(undefined1 *)
                 ((int)param_1 +
                 ((((uint)*pbVar6 + (uint)*(byte *)((int)param_1 + 0x301)) - 1) % 9) * 0x4c + 0x5d);
        uVar5 = (uint)DAT_3fcbd5ab;
        *(undefined1 *)((int)param_1 + 0x303) = uVar1;
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        *(undefined2 *)(param_1 + 0xc1) = 0;
        if (uVar5 != 0x20) {
          DAT_3fcbd5ab = bVar4 + 1;
          iVar2 = (uVar5 + DAT_3fcbd5ac & 0x1f) * 3;
          (&DAT_3fcbd5b0)[iVar2] = *(undefined1 *)((int)param_1 + 0x302);
          (&DAT_3fcbd5b1)[iVar2] = uVar1;
          (&DAT_3fcbd5b2)[iVar2] = 2;
        }
      }
      memset(param_1,0,0x330);
    }
    else {
      if (*(char *)((int)param_1 + 0x307) == '\0') {
        memw();
        if (*(byte *)(param_1 + 0xc4) != 0) {
          return (uint)*(byte *)(param_1 + 0xc4);
        }
        if ((param_4 < (int)param_1[199]) ||
           ((param_1[199] == param_4 && (param_3 < (uint)param_1[0xc6])))) {
          return uVar5;
        }
        if ((*(byte *)(param_1 + 200) != 0) &&
           ((param_4 < (int)param_1[0xcb] ||
            ((param_1[0xcb] == param_4 && (param_3 < (uint)param_1[0xca])))))) {
          memw();
          uVar3 = USB_HFNUM_REG;
          if (((uVar3 + 1) - (uint)*(ushort *)((int)param_1 + 0x322) & 0x2000) != 0) {
            return (uint)*(byte *)(param_1 + 200);
          }
        }
        memw();
        if (param_5 <= DAT_3fcbd39c) {
          return uVar5;
        }
        if (*(char *)*param_1 == '\0') {
          return uVar5;
        }
        uVar5 = FUN_4200c068(param_1);
        return (uVar5 ^ 1) & 0xff;
      }
      FUN_4200c220(param_1);
    }
  }
  return 0;
}
