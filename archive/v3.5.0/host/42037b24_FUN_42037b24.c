/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037b24 FUN_42037b24 */

void FUN_42037b24(undefined4 param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  cVar1 = DAT_3fcb68ac;
  cVar2 = '\0';
  uVar4 = 1;
  if (DAT_3fcb68ac != '\0') {
    do {
      uVar3 = uVar4 + 3;
      if (param_2 < uVar3) {
        return;
      }
      uVar5 = (uint)*(ushort *)(&DAT_3fcb68ad + uVar4);
      if (param_2 < uVar5 + uVar3) {
        return;
      }
      FUN_420374d8(param_1,(&DAT_3fcb68ac)[uVar4],&DAT_3fcb68af + uVar4,uVar5);
      cVar2 = cVar2 + '\x01';
      uVar4 = uVar5 + (uVar3 & 0xffff) & 0xffff;
    } while (cVar1 != cVar2);
  }
  return;
}
