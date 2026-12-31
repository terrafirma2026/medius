/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043b70 FUN_42043b70 */

undefined4 FUN_42043b70(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;

  if (param_1 < 0x40) {
    uVar5 = (uint)(char)(&DAT_3fcb12f1)[param_1 * 3];
    if (((-1 < (int)uVar5) && (uVar5 < DAT_3fcc2830)) &&
       (puVar2 = (uint *)(&DAT_3fcc2834)[uVar5], puVar2 != (uint *)0x0)) {
      uVar1 = (&DAT_3fcb12f2)[param_1 * 3];
      puVar3 = (undefined4 *)FUN_40390ff8();
      if ((*(undefined4 **)(puVar2[1] + 0x30) == (undefined4 *)0x0) ||
         (pcVar6 = (code *)**(undefined4 **)(puVar2[1] + 0x30), pcVar6 == (code *)0x0)) {
        *puVar3 = 0x58;
        return 0xffffffff;
      }
      if ((*puVar2 & 2) == 0) {
        uVar4 = (*pcVar6)(uVar1,param_2,param_3);
        return uVar4;
      }
      uVar4 = (*pcVar6)(puVar2[7],uVar1,param_2,param_3);
      return uVar4;
    }
  }
  puVar3 = (undefined4 *)FUN_40390ff8();
  *puVar3 = 9;
  return 0xffffffff;
}
