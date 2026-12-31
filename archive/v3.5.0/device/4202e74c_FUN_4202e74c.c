/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e74c FUN_4202e74c */

void FUN_4202e74c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *__s;
  int iVar3;
  undefined *__s_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  __s_00 = &DAT_3fcce1c0;
  __s = &DAT_3fccde78;
  puVar2 = &DAT_3fcce1a9;
  iVar3 = 0;
  do {
    if (__s[0x22] == '\0') {
      iVar1 = iVar3 * 0x418;
      memw();
      (&DAT_3fcce0c0)[iVar1] = 0;
      memw();
      (&DAT_3fcce0c1)[iVar1] = 0;
      memw();
      (&DAT_3fccdea4)[iVar1] = 0;
      memw();
      (&DAT_3fccdea5)[iVar1] = 0;
      memw();
      (&DAT_3fccdea8)[iVar1] = 0;
      __s[0x2b] = 0;
      __s[0x31] = 0;
      memw();
      DAT_3fcc4ada = 1;
      memw();
      (&DAT_3fccdea6)[iVar1] = 0;
      memw();
      (&DAT_3fccdea7)[iVar1] = 0;
    }
    else {
      FUN_40398efc(iVar3,1);
      uVar4 = *(uint *)(__s_00 + -0x33c);
      uVar6 = 1;
      if ((uVar4 != 0) && (uVar6 = 0xff, uVar4 < 0x3e800)) {
        uVar6 = uVar4 / 1000 & 0xffff;
      }
      uVar4 = 1;
      do {
        uVar5 = uVar4;
        uVar4 = uVar5 * 2 & 0xffff;
      } while (uVar4 <= uVar6);
      __s_00[-0x70] = 0;
      memw();
      memw();
      *(undefined4 *)(__s_00 + -100) = *(undefined4 *)(__s_00 + -0x68);
      puVar2[1] = 0xff;
      *puVar2 = 0;
      puVar2[0x52] = 0;
      puVar2[0x54] = 0;
      puVar2[0x55] = 0;
      puVar2[0x56] = 0;
      *(undefined2 *)(__s_00 + 0x40) = 0xffff;
      *(undefined2 *)(__s_00 + 0x44) = 0;
      memset(__s_00,0,0x20);
      *(undefined4 *)(__s_00 + -0x30) = 0x19;
      *(undefined4 *)(__s_00 + -0x2c) = 0xffffffff;
      __s_00[-0x28] = 0;
      *(undefined4 *)(__s_00 + 0x70) = 0;
      *(undefined4 *)(__s_00 + 0x74) = 0;
      memset(__s_00 + 0x7c,0,4);
      __s_00[0x68] = 0;
      __s_00[-0x18] = 0;
      *(undefined2 *)(__s_00 + 0x34) = 0;
      __s_00[-0x6c] = 0;
      puVar2[0x51] = 0;
      *(undefined2 *)(__s_00 + 0x38) = 0;
      *(short *)(__s_00 + 0x30) = (short)uVar5;
      memset(__s,0,0xc);
      *(undefined4 *)(__s_00 + -0x358) = 0;
      *(undefined4 *)(__s_00 + -0x354) = 0;
      *(undefined4 *)(__s_00 + -0x350) = 0;
      *(undefined4 *)(__s_00 + -0x34c) = 0;
      __s[0x31] = 0;
      memw();
      (&DAT_3fccdea5)[iVar3 * 0x418] = 0;
    }
    iVar3 = iVar3 + 1;
    __s_00 = __s_00 + 0x418;
    __s = __s + 0x418;
    puVar2 = puVar2 + 0x418;
  } while (iVar3 != 6);
  memw();
  DAT_3fccde40 = 0;
  return;
}
