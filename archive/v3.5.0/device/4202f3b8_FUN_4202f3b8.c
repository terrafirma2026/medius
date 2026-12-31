/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f3b8 FUN_4202f3b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202f3b8(void *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte local_2c;
  char cStack_2b;
  ushort uStack_2a;
  undefined2 uStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_2 - 10U < 2) || (param_2 == 0)) {
    memcpy(&local_2c,param_1,8);
    cVar1 = cStack_2b;
    uStack_26 = 0;
    iVar3 = FUN_4039dae0();
    bVar5 = local_2c & 0x1f;
    if ((((local_2c >> 5 & 3) != 0) ||
        (((1 < (byte)(cVar1 - 8U) && (cVar1 != '\x05')) ||
         (bVar4 = 0, *(char *)(iVar3 + 6) != '\x01')))) &&
       (((bVar4 = bVar5, (local_2c >> 2 & 7) != 0 && (*(char *)(iVar3 + 2) == '\x02')) &&
        (*(char *)(iVar3 + 3) == '\x01')))) {
      bVar4 = local_2c & 3;
    }
    FUN_40399e9c(bVar4,cStack_2b,uStack_2a,uStack_2a & 0xff);
    DAT_3fccf6f2 = (undefined1)param_2;
    memw();
    FUN_40399ed8(&local_2c,param_2,bVar4);
    uVar2 = FUN_42026bec(0,&local_2c,0x32);
    FUN_40382878();
  }
  else {
    uVar2 = (uint)(param_2 == 3);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
