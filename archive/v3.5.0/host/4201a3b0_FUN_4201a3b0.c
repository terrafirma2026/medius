/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a3b0 FUN_4201a3b0 */

void FUN_4201a3b0(uint param_1,int param_2,uint param_3,uint param_4,code *param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  param_4 = param_4 & 0xffff;
  iVar1 = (param_4 < 0x200) * param_4 + (uint)(param_4 >= 0x200) * 0x200;
  uVar2 = (uint)(iVar1 == 0) + (uint)(iVar1 != 0) * iVar1;
  uVar3 = 0;
  do {
    uVar4 = (param_3 & 0xffff) - uVar3 & 0xffff;
    uVar4 = (uVar4 < uVar2) * uVar4 + (uVar4 >= uVar2) * uVar2;
    DAT_3fcd3dc4 = (ushort)(uVar3 >> 8) | (ushort)((uVar4 & 0xff) << 8);
    DAT_3fcd3dc0 = param_1 & 0xff | (param_3 & 0xff) << 8 | (param_3 >> 8 & 0xff) << 0x10 |
                   uVar3 << 0x18;
    DAT_3fcd3dc6 = (undefined1)(uVar4 >> 8);
    uVar4 = uVar4 & 0xffff;
    if (uVar4 != 0) {
      memcpy(&DAT_3fcd3dc7,(void *)(param_2 + uVar3),uVar4);
    }
    (*param_5)(&DAT_3fcd3dc0,uVar4 + 7 & 0xffff,param_6);
    uVar3 = uVar4 + uVar3 & 0xffff;
  } while (uVar3 < (param_3 & 0xffff));
  return;
}
