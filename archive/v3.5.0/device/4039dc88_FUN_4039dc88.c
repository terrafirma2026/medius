/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dc88 FUN_4039dc88 */

void FUN_4039dc88(undefined1 *param_1,ushort param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *__src;
  ushort uVar5;
  undefined1 auStack_3e [26];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (5 < param_2) {
    uVar2 = *(undefined4 *)(param_1 + 1);
    uVar5 = param_2 - 6;
    bVar1 = param_1[5];
    __src = param_1 + 6;
    if ((uVar5 < 0x1a) || ((bVar1 & 1) == 0)) {
      puVar4 = (undefined1 *)0x0;
    }
    else {
      uVar5 = param_2 - 0x20;
      memcpy(auStack_3e,__src,0x1a);
      bVar1 = param_1[5];
      __src = param_1 + 0x20;
      puVar4 = auStack_3e;
    }
    iVar3 = FUN_403a0a24(*param_1,uVar2,__src,uVar5,bVar1);
    if (iVar3 == 0) {
      if ((param_1[5] & 4) == 0) {
        FUN_4039dd44(*param_1,uVar2,__src,uVar5,puVar4,(byte)param_1[5] >> 1 & 1);
      }
      else {
        FUN_4203b430(*param_1,__src,uVar5);
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
