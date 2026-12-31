/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a010 FUN_4202a010 */

void FUN_4202a010(int param_1)

{
  char cVar1;

  FUN_42029a1c(param_1);
  FUN_4201d938(param_1 + 0x5c);
  cVar1 = *(char *)(param_1 + 0x151);
  if (cVar1 == '\0') {
    FUN_4038eb58(*(undefined4 *)(param_1 + 0x30));
    FUN_4038eb58(param_1);
  }
  else if (cVar1 == '\x01') {
    FUN_4038eb58(param_1);
  }
  else if (cVar1 != '\x02') {
    FUN_40396858(0,0,0);
  }
  return;
}
