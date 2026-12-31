/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d434 FUN_4200d434 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200d434(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 local_36;
  undefined1 auStack_34 [16];
  int local_24;

  cVar1 = DAT_3fccfc40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (((param_3 != (undefined2 *)0x0) && (DAT_3fccfc40 != '\0')) &&
     (iVar2 = FUN_42016ccc("mbase",0,&local_40), iVar2 == 0)) {
    FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",0x70,param_1,param_2);
    uStack_3c = 2;
    iVar2 = FUN_420171d4(local_40,auStack_34,&local_36,&uStack_3c);
    FUN_42016cec(local_40);
    if ((iVar2 == 0) && ((short)uStack_3c == 2)) {
      *param_3 = local_36;
      goto LAB_4200d4a3;
    }
  }
  cVar1 = '\0';
LAB_4200d4a3:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar1;
}
