/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032f0c FUN_42032f0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42032f0c(byte *param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;

  bVar3 = *param_1;
  bVar1 = param_1[1];
  bVar6 = bVar3 & 0x1f;
  if ((bVar3 >> 5 & 3) == 0) {
    if (((byte)(bVar1 - 8) < 2) || (bVar1 == 5)) {
      if (DAT_3fccced6 != '\x01') {
        if ((((bVar3 >> 2 & 7) != 0) && (DAT_3fccced2 == '\x02')) && (DAT_3fccced3 == '\x01')) {
          bVar5 = param_1[4];
          bVar6 = bVar3 & 3;
          goto LAB_42032fa9;
        }
        if (bVar1 != 8) {
          return 0;
        }
        goto LAB_42032fac;
      }
      if (bVar1 != 8) {
        return 0;
      }
      goto LAB_42032faf;
    }
    if (((bVar3 >> 2 & 7) != 0) && (DAT_3fccced2 == '\x02')) goto LAB_42032f87;
    bVar5 = param_1[4];
    if (bVar1 == 10) goto LAB_42032f99;
LAB_42032fbd:
    if (bVar1 != 0) {
      return 0;
    }
    if (bVar6 != 0) {
      if (bVar6 != 2) {
        return 0;
      }
      iVar2 = FUN_4202fbf4(3,bVar5);
      goto joined_r0x42032fa2;
    }
    iVar2 = FUN_4202fbf4(2,0);
  }
  else {
    if (((bVar3 >> 2 & 7) != 0) && (DAT_3fccced2 == '\x02')) {
LAB_42032f87:
      if (DAT_3fccced3 == '\x01') {
        bVar6 = bVar3 & 3;
      }
    }
    bVar5 = param_1[4];
    if (bVar1 == 10) {
LAB_42032f99:
      if (bVar6 != 1) {
        return 0;
      }
      iVar2 = FUN_4202fbf4(0,bVar5);
joined_r0x42032fa2:
      if (iVar2 == -1) {
        return 0;
      }
      if (param_1[1] == 0) {
        *(char *)*param_2 = (char)iVar2;
        *(undefined1 *)(*param_2 + 1) = 0;
        *param_3 = 2;
        return 1;
      }
      goto LAB_42033068;
    }
LAB_42032fa9:
    if (bVar1 != 8) goto LAB_42032fbd;
LAB_42032fac:
    if (bVar6 != 0) {
      return 0;
    }
LAB_42032faf:
    iVar2 = FUN_4202fbf4(1,0);
  }
  if (iVar2 == -1) {
    return 0;
  }
  if (param_1[1] == 0) {
    uVar4 = 0;
    if (7 < DAT_3fccdb3a) {
      uVar4 = (byte)PTR_DAT_3fcb215c[7] >> 6 & 1;
    }
    bVar3 = 0;
    if (DAT_3fcccefa != '\x02') {
      bVar3 = (iVar2 != 0) * '\x02';
    }
    if (DAT_3fcccedc == '\x01') {
      uVar4 = DAT_3fcccf0e;
    }
    *(byte *)*param_2 = bVar3 | (byte)uVar4 & 0xfd;
    *(char *)(*param_2 + 1) = (char)(uVar4 >> 8);
    *param_3 = 2;
    return 1;
  }
LAB_42033068:
  *(char *)*param_2 = (char)iVar2;
  *param_3 = 1;
  return 1;
}
