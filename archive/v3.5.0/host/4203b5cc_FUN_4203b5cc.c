/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b5cc FUN_4203b5cc */

uint FUN_4203b5cc(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;

  puVar4 = *(undefined1 **)(param_1 + 0x48);
  *puVar4 = 0x80;
  puVar4[1] = 6;
  puVar4[3] = 2;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[7] = 0;
  puVar4[2] = (char)param_2;
  puVar4[6] = 9;
  iVar2 = FUN_4200aa40(param_1,puVar4,&DAT_3fca73f4);
  uVar1 = DAT_3fca73f6;
  if ((iVar2 < 0x11) || (DAT_3fca73f5 != '\x02')) {
    FUN_4203b08c("config %u header fetch failed (r=%d)",param_2,iVar2);
  }
  else {
    uVar3 = (uint)DAT_3fca73f6;
    if ((uVar3 - 9 & 0xffff) < 0x7f8) {
      puVar4[6] = (char)DAT_3fca73f6;
      puVar4[7] = (char)(uVar1 >> 8);
      iVar2 = FUN_4200aa40(param_1,puVar4,&DAT_3fca73f4);
      if ((7 < iVar2) && ((iVar2 - 8U & 0xffff) == uVar3)) {
        return uVar3;
      }
      FUN_4203b08c("config %u full read r=%d != %u",param_2,iVar2,uVar3);
    }
    else {
      FUN_4203b08c("config %u wTotalLength %u does not fit",param_2,uVar3);
    }
  }
  return 0;
}
