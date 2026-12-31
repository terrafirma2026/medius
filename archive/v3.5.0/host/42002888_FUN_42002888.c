/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002888 FUN_42002888 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002888(void)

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
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_40384d88();
  if (iVar1 == 0x28) goto LAB_420028b4;
  do {
    FUN_40391eb0(0,0,0);
LAB_420028b4:
    uVar2 = FUN_40384c30();
    FUN_40384ba8(1,uVar2);
    FUN_40384d44(1);
    puStack_48 = &DR_REG_RTCCNTL_BASE;
    uStack_4c = 0;
    uVar3 = FUN_40384d1c();
    FUN_40000de0(&uStack_4c);
    FUN_40000e1c(&uStack_4c);
    uVar2 = __udivdi3(uVar3 * 0x640,(int)((ulonglong)uVar3 * 0x640 >> 0x20),1000,0);
    FUN_40000dd4(&uStack_4c,0,uVar2);
    FUN_40000dec(&uStack_4c);
    FUN_4200278c(0);
    iVar1 = FUN_40384d1c();
    FUN_40000de0(&uStack_4c);
    FUN_40000e1c(&uStack_4c);
    FUN_40000dd4(&uStack_4c,0,iVar1 * 9);
    FUN_40000dec(&uStack_4c);
    FUN_40384e28(auStack_44);
    uVar2 = uStack_38;
    iVar1 = FUN_40384dc8(0xf0,auStack_34);
  } while (iVar1 == 0);
  uart_tx_wait_idle(0);
  FUN_403851b0(auStack_34);
  uVar3 = rsr_ccount();
  uVar2 = __udivdi3(uVar3 * 0xf0,(int)((ulonglong)uVar3 * 0xf0 >> 0x20),uVar2,0);
  wsr_ccount(uVar2);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
