/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420030d8 FUN_420030d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420030d8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined1 auStack_34 [16];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_4038d000();
  if (iVar1 == 0x28) goto LAB_42003104;
  do {
    FUN_40396858(0,0,0);
LAB_42003104:
    uVar2 = FUN_4038cea8();
    FUN_4038ce20(1,uVar2);
    FUN_4038cfbc(1);
    puStack_48 = &DR_REG_RTCCNTL_BASE;
    uStack_4c = 0;
    uVar3 = FUN_4038cf94();
    FUN_40000de0(&uStack_4c);
    FUN_40000e1c(&uStack_4c);
    uVar2 = __udivdi3(uVar3 * 0x640,(int)((ulonglong)uVar3 * 0x640 >> 0x20),1000,0);
    FUN_40000dd4(&uStack_4c,0,uVar2);
    FUN_40000dec(&uStack_4c);
    FUN_42002fdc(0);
    iVar1 = FUN_4038cf94();
    FUN_40000de0(&uStack_4c);
    FUN_40000e1c(&uStack_4c);
    FUN_40000dd4(&uStack_4c,0,iVar1 * 9);
    FUN_40000dec(&uStack_4c);
    FUN_4038d0a0(auStack_44);
    uVar2 = uStack_38;
    iVar1 = FUN_4038d040(0xf0,auStack_34);
  } while (iVar1 == 0);
  FUN_4038d428(auStack_34);
  uVar3 = rsr_ccount();
  uVar2 = __udivdi3(uVar3 * 0xf0,(int)((ulonglong)uVar3 * 0xf0 >> 0x20),uVar2,0);
  wsr_ccount(uVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
