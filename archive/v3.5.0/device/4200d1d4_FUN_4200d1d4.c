/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d1d4 FUN_4200d1d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200d1d4(undefined2 param_1,undefined2 param_2,int param_3,undefined2 *param_4,uint param_5
                 )

{
  int iVar1;
  char cVar2;
  undefined4 uStack_3c;
  uint local_38;
  undefined1 auStack_34 [16];
  int local_24;

  cVar2 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (((DAT_3fccfc40 != '\0') && (param_3 != 0)) && (param_4 != (undefined2 *)0x0 && param_3 != 0))
  {
    *param_4 = 0;
    iVar1 = FUN_42016ccc("mbase",0,&uStack_3c);
    if (iVar1 == 0x1102) goto LAB_4200d269;
    if (iVar1 == 0) {
      FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",0x78,param_1,param_2);
      local_38 = param_5 & 0xffff;
      iVar1 = FUN_420171d4(uStack_3c,auStack_34,param_3,&local_38);
      FUN_42016cec(uStack_3c);
      if (iVar1 == 0x1102) goto LAB_4200d269;
      if (iVar1 == 0) {
        *param_4 = (short)local_38;
        goto LAB_4200d269;
      }
    }
  }
  cVar2 = '\0';
LAB_4200d269:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar2;
}
