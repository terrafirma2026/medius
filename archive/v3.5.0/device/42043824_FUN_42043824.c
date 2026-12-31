/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043824 FUN_42043824 */

undefined4 FUN_42043824(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  code *pcVar4;

  if (param_2 < 0x40) {
    uVar2 = (uint)(char)(&DAT_3fcb12f1)[param_2 * 3];
    if (((-1 < (int)uVar2) && (uVar2 < DAT_3fcc2830)) &&
       (puVar3 = (uint *)(&DAT_3fcc2834)[uVar2], puVar3 != (uint *)0x0)) {
      pcVar4 = *(code **)(puVar3[1] + 0x20);
      if (pcVar4 == (code *)0x0) {
        *param_1 = 0x58;
        return 0xffffffff;
      }
      if ((*puVar3 & 2) == 0) {
        uVar1 = (*pcVar4)((&DAT_3fcb12f2)[param_2 * 3],param_3,param_4);
        return uVar1;
      }
      uVar1 = (*pcVar4)(puVar3[7],(&DAT_3fcb12f2)[param_2 * 3],param_3,param_4);
      return uVar1;
    }
  }
  *param_1 = 9;
  return 0xffffffff;
}
