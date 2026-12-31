/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391bbc FUN_40391bbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_40391bbc(int param_1,void *param_2,uint param_3,undefined1 param_4,undefined1 param_5,
                 undefined1 param_6,int param_7,char param_8)

{
  int iVar1;
  size_t __n;
  int local_78;
  byte local_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  int iStack_70;
  ushort uStack_6c;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  byte abStack_67 [67];
  int local_24;

  iVar1 = DAT_3fcb28c4;
  uStack_73 = *(undefined1 *)(param_1 + 0x1b);
  memw();
  param_3 = param_3 & 0xffff;
  memw();
  local_24 = DAT_3fcb12a0;
  iStack_70 = param_7;
  if (param_3 != 0) {
    memw();
    memw();
    DAT_3fcb28c4 = param_7;
    memw();
    if ((uint)(param_7 - iVar1) < DAT_3fca50b0) {
      memw();
      DAT_3fca50b0 = param_7 - iVar1;
    }
    memw();
    DAT_3fcb28b4 = DAT_3fcb28b4 + 1;
    memw();
    if (0xff < DAT_3fcb28b4) {
      memw();
      memw();
      DAT_3fcb28c0 = DAT_3fca50b0;
      memw();
      DAT_3fca50b0 = 0xffffffff;
      memw();
      DAT_3fcb28b4 = 0;
    }
  }
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  local_74 = *(byte *)(param_1 + 0x1e);
  uStack_6c = (ushort)__n;
  uStack_69 = 0;
  uStack_72 = param_5;
  uStack_71 = param_6;
  uStack_6a = param_4;
  memcpy(abStack_67,param_2,__n);
  if (uStack_6c != 0) {
    memw();
    if (((DAT_3fcb28bc != 0) && ((ushort)local_74 == (DAT_3fcb28bc & 0xff))) &&
       ((DAT_3fcb28bc >> 8 == 0 || ((ushort)abStack_67[0] == DAT_3fcb28bc >> 8)))) {
      memw();
      DAT_3fcb28b8 = iStack_70;
    }
    memcpy(&DAT_3fcb88e8 + (uint)*(byte *)(param_1 + 0x1b) * 0x40,abStack_67,(uint)uStack_6c);
    memw();
    (&DAT_3fcb88dc)[*(byte *)(param_1 + 0x1b)] = uStack_6c;
  }
  local_78 = 0;
  if (param_8 == '\0') {
    iVar1 = FUN_40386324(DAT_3fcbae4c,&local_74,0,0);
  }
  else {
    iVar1 = FUN_40386520(DAT_3fcbae4c,&local_74,&local_78);
  }
  if (local_78 != 0) {
    FUN_40386d54();
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1 == 1;
}
