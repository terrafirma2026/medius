/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386cb4 FUN_40386cb4 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_40386cb4(undefined4 param_1,undefined4 param_2)

{
  char *__dest;
  char **ppcVar1;
  undefined1 *puVar2;
  char *__src;
  int iVar3;
  char *local_7c [3];
  undefined4 uStack_70;
  undefined4 uStack_24;

  ppcVar1 = local_7c;
  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  local_7c[0] = "***ERROR*** A stack overflow in task ";
  puVar2 = (undefined1 *)((int)&uStack_70 + 1);
  local_7c[2] = " has been detected.";
  local_7c[1] = (char *)param_2;
  iVar3 = 0x4a;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  __dest = (char *)((int)&uStack_70 + 1);
  do {
    __src = *ppcVar1;
    ppcVar1 = ppcVar1 + 1;
    __dest = strcat(__dest,__src);
  } while (ppcVar1 != (char **)&uStack_70);
  FUN_4038606c((int)&uStack_70 + 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
