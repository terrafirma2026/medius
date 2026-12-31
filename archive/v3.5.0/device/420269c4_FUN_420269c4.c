/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420269c4 FUN_420269c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420269c4(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint3 uStack_2c;
  undefined1 uStack_29;
  ushort uStack_28;
  undefined1 uStack_26;
  int local_24;

  uVar2 = param_1 & 0xff;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_403885b4(uVar2,0);
  iVar3 = uVar2 * 0xaf4;
  *(undefined2 *)(&DAT_3fcc0d40 + iVar3) = 0;
  memset((void *)((param_1 & 0xff) * 0xaf4 + 0x3fcc0d90),0,0x100);
  (&DAT_3fcc0d47)[iVar3] = 0;
  (&DAT_3fcc0d42)[iVar3] = 0;
  pcVar4 = (code *)**(undefined4 **)(&DAT_3fcc053c + iVar3);
  (&DAT_3fcc0d45)[iVar3] = 0;
  if (pcVar4 == (code *)0x0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar3 = (*pcVar4)(0);
  bVar1 = *(byte *)(iVar3 + 7);
  if (bVar1 < 0x21) {
    uStack_28 = 0x40;
    if ((bVar1 < 8) || ((1 << (bVar1 - 8 & 0x1f) & 0x1000101U) == 0)) goto LAB_42026a5c;
  }
  else {
    uStack_28 = 0x40;
    if (bVar1 != 0x40) goto LAB_42026a5c;
  }
  uStack_28 = (ushort)bVar1;
LAB_42026a5c:
  _uStack_2c = 0x800507;
  uStack_26 = 0;
  FUN_4038866c(uVar2,&uStack_2c);
  uStack_2c = (uint3)(ushort)uStack_2c;
  FUN_4038866c(uVar2,&uStack_2c);
  FUN_4038aff0(uVar2,1,0);
  (*(code *)(&DAT_3fcc1014)[uVar2 * 0x2bd])(uVar2,1);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
