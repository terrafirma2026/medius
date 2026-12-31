/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420303a8 FUN_420303a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420303a8(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int in_t0;

  if (param_3 == 1) {
    iVar2 = *param_1;
    if (((param_4 != 0x20) && (param_3 = 2, param_4 != 0x40)) && (param_3 = 0, param_4 != 0x10)) {
LAB_420303bd:
      iVar2 = in_t0;
      FUN_40391e18();
    }
    iVar2 = iVar2 + param_2 * 0xc0;
    memw();
    memw();
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffff9fff | param_3 << 0xd;
  }
  else {
    if (param_4 == 0x20) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
      if (param_4 != 0x40) {
        if (param_4 != 0x10) goto LAB_420303bd;
        iVar2 = 0;
      }
    }
    iVar1 = *param_1 + param_2 * 0xc0;
    memw();
    memw();
    *(uint *)(iVar1 + 100) = *(uint *)(iVar1 + 100) & 0xffff9fff | iVar2 << 0xd;
  }
  return;
}
