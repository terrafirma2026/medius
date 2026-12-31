/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d814 FUN_4201d814 */

int FUN_4201d814(int param_1,int *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44 [8];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_4c = 0xef;
  local_48 = 0;
  uVar4 = (uint)(param_1 == 1);
  iVar2 = 0x102;
  if (param_3 == (void *)0x0 || param_2 == (int *)0x0) goto LAB_4201d940;
  iVar8 = *param_2;
  piVar6 = (int *)0x0;
  if (iVar8 != 0) {
    piVar6 = &local_48;
  }
  uVar9 = 0;
  uVar7 = uVar4;
  iVar2 = FUN_4201d41c(param_3,iVar8,piVar6,1,uVar4);
  iVar1 = local_48;
  if (iVar2 == 0) {
    uVar9 = uVar9 & 0xffffcfff;
    iVar2 = FUN_4201d4dc(param_3,uVar4,local_48,&uStack_4c);
    if (iVar2 != 0) goto LAB_4201d929;
    rer(uVar7);
    uVar9 = uVar9 & 0xffffcfff;
    iVar2 = FUN_4201d34c(iVar1,uStack_4c,param_3,uVar4,uVar7 & 1);
    if (iVar2 != 0) goto LAB_4201d929;
    uVar9 = uVar9 & 0xffffcfff;
    iVar2 = FUN_4201d7bc(param_3,param_2[1],uVar4);
    if (iVar2 != 0) goto LAB_4201d929;
    if (iVar8 == 0) {
      if (iVar1 == 0) goto LAB_4201d940;
LAB_4201d8bd:
      FUN_4201d9b4(iVar1,0);
      goto LAB_4201d940;
    }
    if (iVar1 == 0) goto LAB_4201d940;
    uVar4 = rer(0x10200c);
    if ((uVar4 & 1) != 0) goto LAB_4201d8bd;
    puVar5 = local_44;
    iVar8 = 7;
    while( true ) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
      iVar8 = iVar8 + -1;
    }
    FUN_4201d9b4(iVar1,local_44);
    FUN_4202a918(local_44,0x20,"Calculated hash");
    iVar8 = memcmp((void *)((int)param_3 + 0xe0),local_44,0x20);
    if (iVar8 == 0) goto LAB_4201d940;
    uVar3 = FUN_4038c340();
    FUN_4038c3a8(1,"esp_image","E (%lu) %s: Image hash failed - image is corrupt\n",uVar3,
                 "esp_image");
    FUN_4202a918((void *)((int)param_3 + 0xe0),0x20,"Expected hash");
    iVar2 = 0x2002;
  }
  else {
LAB_4201d929:
    if (iVar1 != 0) {
      FUN_4201d9b4(iVar1,0);
    }
  }
  bzero(param_3,0x108);
LAB_4201d940:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
