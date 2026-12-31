/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b928 FUN_4203b928 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4203b928(char param_1,byte param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 local_78;
  int iStack_74;
  byte bStack_70;
  undefined1 uStack_6e;
  char cStack_6b;
  undefined1 uStack_6a;
  byte bStack_69;
  undefined1 auStack_68 [3];
  undefined1 uStack_65;
  undefined1 local_27;
  byte bStack_26;
  char cStack_25;
  int local_24;

  iVar3 = DAT_3fcc9a6c;
  cVar8 = DAT_3fcc5178;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (((((param_1 == '\0') && ((param_2 & 0x7f) != 0)) && (memw(), DAT_3fcc5178 != '\0')) &&
      ((memw(), DAT_3fcc99fc == '\0' && (DAT_3fcca2ac != 0)))) && (DAT_3fcc516c != 0)) {
    memw();
    memw();
    if ((DAT_3fcc9a54 == '\0') || (iVar1 = FUN_4038b0e0(0), iVar1 == 0)) {
      memset(&local_78,0,0x50);
      local_78 = FUN_4037709c();
      cStack_6b = -(param_3 + -2);
      iStack_74 = iVar3;
      bStack_70 = param_2;
      bStack_69 = FUN_4202fd00(param_2);
      memw();
      DAT_3fcc5169 = 1;
      iVar1 = FUN_4038b0e0(0);
      FUN_4038f384(DAT_3fcc516c,0);
      memw();
      DAT_3fcc9a11 = '\0';
      memw();
      DAT_3fcc4a11 = bStack_69;
      memw();
      DAT_3fcc4a10 = -2;
      memw();
      DAT_3fcc4a12 = '\x01';
      memw();
      DAT_3fcc516a = 1;
      uVar11 = FUN_4037709c();
      cVar7 = '\0';
      do {
        memw();
        uVar6 = 0;
        if ((DAT_3fcc9a6c != iVar3) || ((iVar1 == 0 && (memw(), DAT_3fcc9a11 != '\0')))) {
LAB_4203bbc4:
          memw();
          DAT_3fcc516a = '\0';
          memw();
          memw();
          cVar8 = '\0';
          if (cVar7 != '\0') goto LAB_4203bc38;
LAB_4203bbe8:
          DAT_3fcc516a = '\0';
          DAT_3fcc5169 = '\0';
          DAT_3fcc4a12 = '\0';
          uVar2 = (uint)bStack_69;
          FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
          uVar10 = uVar2 & 0xf;
          if ((byte)(&DAT_3fcca2b4)[uVar10 * 8] == uVar2) {
            (&DAT_3fcca2b0)[uVar10 * 2] = 0;
          }
          FUN_4038ecd8(&DAT_3fcb214c);
          memw();
          if (DAT_3fcc9a6c != iVar3) goto LAB_4203bd14;
          memw();
          DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
          memw();
          goto LAB_4203bd12;
        }
        uVar12 = FUN_4037709c();
        uVar10 = (int)((ulonglong)uVar12 >> 0x20) - (int)((ulonglong)uVar11 >> 0x20);
        uVar2 = (uint)((uint)uVar12 < (uint)uVar11);
        if ((0 < (int)(uVar10 - uVar2)) ||
           ((uVar10 == uVar2 && (1499999 < (uint)uVar12 - (uint)uVar11)))) goto LAB_4203bbc4;
        iVar4 = FUN_4038eff4(DAT_3fcca2ac,&local_78,0x14,0);
        if (iVar4 != 1) {
          if (cVar7 != '\0') goto LAB_4203bb58;
          memw();
          memw();
          memw();
          goto LAB_4203bbe8;
        }
        FUN_403969d4(&DAT_3fcca2a8,1,3);
LAB_4203bb58:
        memw();
        DAT_3fcc516a = 1;
        FUN_4038f384(DAT_3fcc516c,0xfa);
        memw();
        cVar7 = DAT_3fcc4a12;
      } while (DAT_3fcc4a12 != '\0');
      memw();
      DAT_3fcc516a = DAT_3fcc4a12;
      memw();
      memw();
LAB_4203bc38:
      cVar7 = DAT_3fcc4a10;
      memw();
      DAT_3fcc4a12 = DAT_3fcc516a;
      DAT_3fcc5169 = DAT_3fcc516a;
      if ((DAT_3fcc9a11 == '\x01') && (iVar1 == 0)) {
        memw();
        DAT_3fcc9a11 = '\0';
        FUN_4038b07c(0);
        goto LAB_4203bd14;
      }
      memw();
      memw();
      if (((DAT_3fcc9a6c != iVar3) || (DAT_3fcc4a10 != '\0')) || (cVar8 == '\0')) {
        iVar1 = FUN_4038b0e0(0);
        if ((iVar1 != 0) && (memw(), DAT_3fcc9a6c == iVar3)) {
          memw();
          DAT_3fcc4ccc = DAT_3fcc4ccc + 1;
          memw();
          uVar5 = FUN_403960b4();
          pcVar9 = "refused";
          if (cVar8 == '\0') {
            pcVar9 = "no answer";
          }
          FUN_4039611c(2,"usbdev","W (%lu) %s: ep halt %02x: real device %s\n",uVar5,"usbdev",
                       param_2,pcVar9);
        }
        memw();
        DAT_3fcc98ea = 0;
        memw();
        if ((iVar3 == DAT_3fcc9a6c) && ((cVar8 != '\x01' || (cVar7 == -2)))) {
          FUN_40399744(0);
        }
        goto LAB_4203bd14;
      }
    }
    else {
      local_27 = 3;
      bStack_26 = param_2;
      cStack_25 = param_3;
      uVar2 = FUN_4202fd00(param_2);
      memw();
      if ((DAT_3fcc99fc == '\0') && (DAT_3fcca2ac != 0)) {
        memset(&local_78,0,0x50);
        local_78 = FUN_4037709c();
        iStack_74 = iVar3;
        uStack_6a = 0x50;
        memcpy(auStack_68,&local_27,3);
        uStack_6e = 4;
        uStack_65 = (undefined1)uVar2;
        FUN_403969d4(&DAT_3fcc99f8,1,3);
        iVar3 = FUN_4038eff4(DAT_3fcca2ac,&local_78,0x14,0);
        if (iVar3 == 1) {
          FUN_403969d4(&DAT_3fcca2a8,1,3);
          goto LAB_4203bd12;
        }
        FUN_40396a18(&DAT_3fcc99f8,1,3);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
      }
      FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
      if ((byte)(&DAT_3fcca2b4)[(uVar2 & 0xf) * 8] == uVar2) {
        (&DAT_3fcca2b0)[(uVar2 & 0xf) * 2] = 0;
      }
      FUN_4038ecd8(&DAT_3fcb214c);
    }
  }
LAB_4203bd12:
  uVar6 = 1;
LAB_4203bd14:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar6;
}
