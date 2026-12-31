/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c764 FUN_4200c764 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200c764(short param_1,short param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = 0;
  if (DAT_3fccfbb4 != 0) {
    uVar7 = 0;
    FUN_4038f384(DAT_3fccfbb4,0xffffffff);
  }
  bVar2 = DAT_3fccfc0c;
  iVar1 = DAT_3fccfbb4;
  uVar3 = (uint)DAT_3fccfc0c;
  DAT_3fccfc32 = 1;
  DAT_3fccfc2e = param_2;
  DAT_3fccfc30 = param_1;
  if (uVar3 == 0) {
    bVar2 = 1;
  }
  else {
    puVar4 = &DAT_3fccfc0c;
    uVar5 = 0;
    uVar6 = uVar3;
    do {
      uVar6 = uVar6 - 1;
      if ((*(short *)(puVar4 + 2) == param_1) && (*(short *)(puVar4 + 0x12) == param_2)) {
        if ((int)uVar5 < (int)uVar3) {
          if ((int)(uVar5 + 1) < (int)uVar3) {
            puVar4 = &DAT_3fccfc0c + (uVar5 & 0xffff) * 2;
            uVar6 = (uVar3 * 2 - (int)puVar4) + 0x3fccfc08 >> 1;
            while( true ) {
              *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar4 + 4);
              *(undefined2 *)(puVar4 + 0x12) = *(undefined2 *)(puVar4 + 0x14);
              puVar4 = puVar4 + 2;
              if (uVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
              uVar6 = uVar6 - 1;
            }
          }
          uVar3 = uVar3 - 1 & 0xff;
          goto LAB_4200c828;
        }
        goto LAB_4200c7f9;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 2;
    } while (uVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
    if (uVar3 == 8) {
      memmove(&DAT_3fccfc0e,&DAT_3fccfc10,0xe);
      memmove(&DAT_3fccfc1e,&DAT_3fccfc20,0xe);
      uVar3 = 7;
    }
    else {
LAB_4200c7f9:
      bVar2 = DAT_3fccfc0c + 1;
    }
  }
LAB_4200c828:
  (&DAT_3fccfc0e)[uVar3] = param_1;
  (&DAT_3fccfc1e)[uVar3] = param_2;
  DAT_3fccfc0c = bVar2;
  if (iVar1 != 0) {
    FUN_4038eff4(iVar1,0,0);
  }
  return;
}
