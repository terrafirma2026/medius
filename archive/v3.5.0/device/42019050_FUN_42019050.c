/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019050 FUN_42019050 */

bool FUN_42019050(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;

  iVar4 = *(int *)(param_1 + 4);
  uVar2 = r_lld_con_frm_isr_hook(0xffffffff,param_1,4);
  uVar2 = r_lld_con_frm_isr_hook(uVar2,param_1 + 8,0x10);
  iVar3 = r_lld_con_frm_isr_hook(uVar2,param_1 + 0x18,8);
  if (iVar4 != iVar3) {
    return false;
  }
  bVar5 = *(byte *)(param_1 + 1);
  if (0x42 < bVar5) {
    if (bVar5 != 0x48) {
      return false;
    }
    if (*(char *)(param_1 + 2) != '\x01') {
      return false;
    }
    if (*(char *)(param_1 + 3) == -1) {
      return (bool)-((0x7c060 < *(uint *)(param_1 + 0x18)) + -1);
    }
    return false;
  }
  if (bVar5 < 0x41) {
    if (bVar5 < 3) {
      if (bVar5 == 0) {
        return false;
      }
    }
    else {
      bVar5 = bVar5 - 4;
      if (0x1d < bVar5) {
        return false;
      }
      if ((1 << (bVar5 & 0x1f) & 0x116011U) == 0) {
        if (bVar5 != 0x1d) {
          return false;
        }
        goto LAB_42019101;
      }
    }
    bVar1 = *(char *)(param_1 + 2) == '\x01';
  }
  else {
    if ((bVar5 == 0x42) && (*(char *)(param_1 + 3) == -1)) {
      return false;
    }
LAB_42019101:
    bVar1 = false;
    if (((uint)*(ushort *)(param_1 + 0x18) <= (((param_2 & 0xff) - 0x7d) * -0x20 & 0xffff)) &&
       ((uint)*(byte *)(param_1 + 2) <= (-((param_2 & 0xff) - 0x7e) & 0xff))) {
      bVar1 = ((*(ushort *)(param_1 + 0x18) + 0x1f >> 5 & 0xff) + 1 & 0xff) ==
              (uint)*(byte *)(param_1 + 2);
    }
  }
  return bVar1;
}
