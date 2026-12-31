/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004f4c FUN_42004f4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42004f4c(undefined4 *param_1)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;

  FUN_40386b38(&DAT_3fca4d4c,0xffffffff);
  FUN_403769a4(param_1);
  puVar6 = (uint *)*param_1;
  uVar1 = (ushort)*puVar6;
  if ((uVar1 & 4) == 0) {
LAB_42004f70:
    if ((uVar1 & 8) == 0) goto LAB_42004ff8;
  }
  else {
    puVar4 = (uint *)puVar6[2];
    if (puVar4 == (uint *)0x0) {
      puVar6 = puVar4;
      puVar4 = (uint *)FUN_40391eb0(0,0,0,0);
    }
    puVar3 = (uint *)0x0;
    while (puVar2 = (uint *)puVar4[5], (uint *)param_1[1] != puVar4) {
      if (puVar2 == (uint *)0x0) goto LAB_42004f6d;
      puVar3 = puVar4;
      puVar4 = puVar2;
    }
    if (puVar3 == (uint *)0x0) {
      puVar6[2] = (uint)puVar2;
    }
    else {
      puVar3[5] = (uint)puVar2;
    }
    FUN_40391f58();
    puVar6 = (uint *)*param_1;
    if (puVar6[2] != 0) {
LAB_42004f6d:
      uVar1 = (ushort)*puVar6;
      goto LAB_42004f70;
    }
  }
  uVar5 = *puVar6 >> 0x11 & 0x1f;
  FUN_42041da4(uVar5,0,uVar5);
  puVar6 = (uint *)*param_1;
  *(ushort *)puVar6 = (ushort)*puVar6 & 0xfff2;
  uVar5 = *(uint *)(&DAT_3fcb14e0 + (*puVar6 >> 0x10 & 1) * 4);
  *(ushort *)(puVar6 + 1) = 0xff9d;
  *(uint *)(&DAT_3fcb14e0 + (*puVar6 >> 0x10 & 1) * 4) =
       (uint)(0xfffffffefffffffe >> 0x20 - (*puVar6 >> 0x11 & 0x1f)) & uVar5;
LAB_42004ff8:
  FUN_40386c40(&DAT_3fca4d4c);
  FUN_40391f58(param_1);
  return;
}
