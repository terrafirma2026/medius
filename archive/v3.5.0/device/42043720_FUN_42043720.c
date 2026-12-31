/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043720 FUN_42043720 */

undefined4 FUN_42043720(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  code *pcVar7;

  if (param_2 < 0x40) {
    uVar4 = (uint)(char)(&DAT_3fcb12f1)[param_2 * 3];
    if (((-1 < (int)uVar4) && (uVar4 < DAT_3fcc2830)) &&
       (puVar5 = (uint *)(&DAT_3fcc2834)[uVar4], puVar5 != (uint *)0x0)) {
      pcVar7 = *(code **)(puVar5[1] + 0x18);
      if (pcVar7 == (code *)0x0) {
        *param_1 = 0x58;
        return 0xffffffff;
      }
      if ((*puVar5 & 2) == 0) {
        uVar3 = (*pcVar7)((&DAT_3fcb12f2)[param_2 * 3]);
      }
      else {
        uVar3 = (*pcVar7)(puVar5[7]);
      }
      iVar2 = param_2 * 3;
      FUN_40376db0(&DAT_3fcc282c);
      pbVar6 = &DAT_3fcb12f0 + iVar2;
      bVar1 = *pbVar6;
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 4) == 0) {
          *pbVar6 = bVar1 >> 2 & 1;
          (&DAT_3fcb12f1)[iVar2] = 0xff;
          (&DAT_3fcb12f2)[iVar2] = 0xff;
        }
        else {
          *pbVar6 = bVar1 | 2;
        }
      }
      FUN_40376dc0(&DAT_3fcc282c);
      return uVar3;
    }
  }
  *param_1 = 9;
  return 0xffffffff;
}
