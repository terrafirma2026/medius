/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e090 FUN_4200e090 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200e090(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_4f [5];
  undefined1 uStack_4a;
  undefined1 local_49 [4];
  undefined1 uStack_45;
  undefined1 auStack_44 [32];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar6 = 0;
  memcpy(auStack_4f,&DAT_3c0566d0,6);
  puVar4 = local_49;
  iVar5 = 0x24;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  memw();
  uVar1 = DAT_60007044;
  memw();
  uVar2 = DAT_60007048;
  local_49[0] = (undefined1)uVar2;
  uStack_45 = (undefined1)uVar1;
  uStack_4a = (undefined1)((uint)uVar2 >> 8);
  local_49[1] = (undefined1)((uint)uVar1 >> 0x18);
  local_49[2] = (undefined1)((uint)uVar1 >> 0x10);
  local_49[3] = (undefined1)((uint)uVar1 >> 8);
  sVar3 = FUN_4203f3b0(auStack_44,0x20);
  FUN_4200dc8c(6,param_1,auStack_4f,sVar3 + 0xb);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
