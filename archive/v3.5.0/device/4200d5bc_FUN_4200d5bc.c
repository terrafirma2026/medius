/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d5bc FUN_4200d5bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_4200d5bc(undefined2 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int iVar2;
  char cStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [16];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  cStack_3d = '\0';
  if ((DAT_3fccfc40 != '\0') && (iVar2 = FUN_42016ccc("mbase",0,&uStack_3c), iVar2 == 0)) {
    FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",0x67,param_1,param_2);
    uStack_38 = 1;
    iVar2 = FUN_420171d4(uStack_3c,auStack_34,&cStack_3d,&uStack_38);
    FUN_42016cec(uStack_3c);
    if ((iVar2 == 0) && ((short)uStack_38 == 1)) {
      uVar1 = 1;
      if (cStack_3d == '\0') {
        uVar1 = 0;
      }
      goto LAB_4200d62d;
    }
  }
  uVar1 = 0;
LAB_4200d62d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
