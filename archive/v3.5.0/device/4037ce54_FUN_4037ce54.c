/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ce54 FUN_4037ce54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037ce54(uint param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *extraout_a3;
  undefined1 *__n;
  size_t __n_00;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint local_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_108;
  undefined4 *puStack_104;
  int iStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  ushort uStack_ea;
  undefined1 *puStack_e8;
  undefined1 auStack_e4 [64];
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [64];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_108 = param_1;
  puStack_104 = param_2;
  if (param_3 == 0) {
    memw();
    memw();
    memw();
    iVar5 = (int)param_2 + (-(uint)(param_1 < DAT_3fcb17e0) - (int)DAT_3fcb17e4);
    if (DAT_3fcc5a64 == 0) {
      memw();
      if ((DAT_3fcb147c == '\0') || (memw(), (DAT_3fcc8d10 & 2) == 0)) {
        memw();
        if (DAT_3fcc5a84 == 0) {
          uVar4 = 900;
          iVar2 = 0;
        }
        else {
          memw();
          uVar4 = 500;
          iVar2 = 0;
          if (999 < DAT_3fcc5a84 + 500U) {
            uVar4 = (DAT_3fcc5a84 + 500U) / 1000;
            iVar8 = (int)((ulonglong)((longlong)(int)uVar4 * 1000) >> 0x20);
            uVar4 = uVar4 * 1000 - 500;
            iVar2 = iVar8 + -1;
            if (uVar4 < 0xfffffe0c) {
              iVar2 = iVar8;
            }
          }
        }
      }
      else {
        uVar4 = 500;
        iVar2 = 0;
      }
    }
    else if (DAT_3fcc5a64 + 500U < 1000) {
      uVar4 = 500;
      iVar2 = 0;
    }
    else {
      uVar4 = (DAT_3fcc5a64 + 500U) / 1000;
      iVar8 = (int)((ulonglong)((longlong)(int)uVar4 * 1000) >> 0x20);
      uVar4 = uVar4 * 1000 - 500;
      iVar2 = iVar8 + -1;
      if (uVar4 < 0xfffffe0c) {
        iVar2 = iVar8;
      }
    }
    if ((iVar5 < iVar2) || ((iVar2 == iVar5 && (param_1 - DAT_3fcb17e0 < uVar4))))
    goto LAB_4037d130;
  }
  if (0x40 < DAT_3fcb148e) goto LAB_4037d130;
  FUN_40378018();
  iVar5 = FUN_40395e8c(&DAT_3fcb1490);
  uStack_f4 = (uint)DAT_3fcb186c;
  iVar2 = FUN_40393578(&DAT_3fcb1490);
  if ((iVar2 == 0) &&
     ((((memw(), DAT_3fcc5f34 != 0 || (iVar2 = FUN_40393558(&DAT_3fcb1490), iVar2 == 0)) &&
       (iVar5 == 0)) && (uStack_f4 == 0)))) goto LAB_4037d130;
  iVar5 = DAT_3fcc5f34;
  __n = (undefined1 *)(uint)DAT_3fcb148e;
  DAT_3fcb186c = 0;
  uStack_f8 = 0;
  memw();
  memcpy(auStack_e4,&DAT_3fcb1788,(size_t)__n);
  iStack_fc = DAT_3fcb1490;
  FUN_403a0c44(DAT_3fcb1490,auStack_e4,__n);
  cVar1 = *(char *)(iStack_fc + 0xd8);
  puVar7 = extraout_a3;
  if (cVar1 != '\0') {
    puVar7 = (undefined1 *)(uint)DAT_3fcb1558;
    if (((DAT_3fcb1558 & 0x80) == 0) &&
       (puVar6 = (undefined1 *)(uint)*(ushort *)(iStack_fc + 0xcc), puVar7 = puVar6, puVar6 < __n))
    {
      puVar7 = auStack_e4 + (int)(puVar6 + -0x4c);
      auStack_e4[(int)puVar6] = (char)uStack_f8;
    }
    if (((cVar1 != '\x01') && ((DAT_3fcb1559 & 0x80) == 0)) &&
       ((undefined1 *)(uint)*(ushort *)(iStack_fc + 0xd2) < __n)) {
      auStack_e4[(int)(uint)*(ushort *)(iStack_fc + 0xd2)] = 0;
    }
  }
  FUN_4039a934(&DAT_3fcb1490,puVar7,uStack_108,puStack_104);
  local_130 = uStack_108;
  uVar9 = 1;
  if (iVar5 == 0) {
    uVar9 = 3;
  }
  puStack_12c = puStack_104;
  FUN_4039393c(&DAT_3fcb1490,auStack_e4,__n,auStack_a4,uVar9);
  FUN_403932a8(&DAT_3fcb1490);
  iVar5 = FUN_403932fc(&DAT_3fcb1490);
  if (iVar5 == 0) {
    iVar5 = FUN_4039baac(DAT_3fcb1488,auStack_a4,__n,auStack_64,&puStack_e8,&uStack_ea);
    if ((iVar5 != 1) && (__n_00 = (size_t)uStack_ea, __n_00 < 0x41)) {
      puVar3 = (undefined4 *)0x0;
LAB_4037d05b:
      iVar5 = FUN_40393048(DAT_3fcb1490,puStack_e8,&DAT_3fcb1828,__n_00);
      if ((iVar5 == 0) &&
         ((uStack_f4 == 0 ||
          (iVar5 = FUN_4039c99c(&DAT_3fcb1490,puStack_e8,&DAT_3fcb1828,__n_00), iVar5 == 0)))) {
        if (puVar3 != (undefined4 *)0x0) goto LAB_4037d0d1;
      }
      else {
        puStack_120 = &DAT_3fcc4a20;
        uStack_11c = 0;
        uStack_124 = 0;
        uStack_128 = 0;
        local_130 = 0;
        puStack_12c = puVar3;
        uStack_118 = param_4;
        FUN_4037c814(DAT_3fcb1488,puStack_e8,__n_00,0,1,(uint)(puStack_e8 != auStack_a4) << 7);
        memcpy(&DAT_3fcb1828,puStack_e8,__n_00);
        memw();
        DAT_3fcc7798 = DAT_3fcc7798 + 1;
        memw();
      }
    }
  }
  else {
    iVar5 = FUN_4039baac(DAT_3fcb1488,auStack_a4,__n,auStack_64,&puStack_e8,&uStack_ea);
    puVar3 = &DAT_3fcb1490;
    if (iVar5 != 1) {
      __n_00 = (size_t)uStack_ea;
      puVar3 = &DAT_3fcb1490;
      if (__n_00 < 0x41) goto LAB_4037d05b;
    }
LAB_4037d0d1:
    FUN_403932ec(puVar3);
  }
  memw();
  DAT_3fcb17e0 = uStack_108;
  memw();
  DAT_3fcb17e4 = puStack_104;
LAB_4037d130:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
