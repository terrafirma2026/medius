/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ef90 FUN_4203ef90 */

void FUN_4203ef90(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  memw();
  if ((((DAT_3fcb28fd != '\0') && (DAT_3fcbaddc != 0)) && (memw(), DAT_3fcbae46 == '\0')) &&
     (((memw(), DAT_3fcbadc4 == '\0' && (memw(), DAT_3fcbade8 == '\0')) &&
      (memw(), DAT_3fcbadd2 == '\0')))) {
    FUN_4203b08c("enumerating the device again, as a bus reset left it unconfigured");
    FUN_42037554(0);
  }
  memw();
  if (((DAT_3fcb28fc != '\0') && (memw(), DAT_3fcb28fb == '\0')) &&
     (((DAT_3fcbaddc != 0 &&
       (((memw(), DAT_3fcbae46 == '\0' && (memw(), DAT_3fcbadc4 == '\0')) &&
        (memw(), DAT_3fcbade8 == '\0')))) && (memw(), DAT_3fcbadd2 == '\0')))) {
    memw();
    DAT_3fcb28fc = DAT_3fcbadd2;
    FUN_4203b08c("EP0 stopped answering during capture; enumerating the device again");
    memw();
    if ((DAT_3fcb28fa == '\0') && (DAT_3fcb88d8 != '\0')) {
      FUN_42037554(1);
    }
    else {
      memw();
      DAT_3fcb28fa = '\x01';
      memw();
      DAT_3fcbadc4 = '\x01';
      memw();
      DAT_3fcb28f9 = 1;
      memw();
      DAT_3fcbade9 = DAT_3fcb80b3;
      FUN_40386324(DAT_3fcbaddc,0,0);
    }
  }
  memw();
  if (DAT_3fcbade8 != '\0') {
    uVar3 = FUN_40377140();
    iVar1 = DAT_3fcbade0;
    memw();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (6000 < (uint)(iVar2 - iVar1)) {
      memw();
      DAT_3fcbade8 = '\0';
      memw();
      DAT_3fcbade9 = 0;
      memw();
      DAT_3fcbadc5 = 0;
      FUN_4038428c(0x12,0,0);
      FUN_4203b08c("configuration switch did not land in %ums; back to the first configuration",6000
                  );
    }
  }
  memw();
  if (DAT_3fcbadd2 != '\0') {
    uVar3 = FUN_40377140();
    iVar1 = DAT_3fcbadc8;
    memw();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (3000 < (uint)(iVar2 - iVar1)) {
      memw();
      memw();
      if (DAT_3fcbadd2 == '\x01') {
        FUN_4203b08c("pre-capture of configuration %u did not land in %ums; %s",DAT_3fcbadd1,3000,
                     "back to the first");
        memw();
        DAT_3fcbadd2 = '\x02';
        memw();
        DAT_3fcbade9 = 0;
        uVar3 = FUN_40377140();
        DAT_3fcbadc8 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
        memw();
        if (DAT_3fcbaddc != 0) {
          FUN_40386324(DAT_3fcbaddc,0,0);
        }
      }
      else {
        FUN_4203b08c("pre-capture of configuration %u did not land in %ums; %s",DAT_3fcbadd1,3000,
                     "abandoned");
        memw();
        DAT_3fcbadd2 = '\0';
        memw();
        DAT_3fcbade9 = 0;
        memw();
        DAT_3fcbadc5 = 0;
        FUN_4038428c(0x12,0,0);
      }
    }
  }
  iVar1 = DAT_3fcb8dbc;
  memw();
  if (DAT_3fcb8dbc != 0) {
    uVar3 = FUN_40377140();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (((7999 < (uint)(iVar2 - iVar1)) && (DAT_3fcb8db8 < 3)) &&
       ((memw(), DAT_3fcb8dbc != 0 &&
        (((memw(), DAT_3fcbadc4 == '\0' && (memw(), DAT_3fcbade8 == '\0')) &&
         (memw(), DAT_3fcbadd2 == '\0')))))) {
      DAT_3fcb8db8 = DAT_3fcb8db8 + 1;
      memw();
      DAT_3fcb8dbc = iVar2;
      FUN_4203b08c("enumerate stuck >%dms -> host-stack restart %d/%d",8000,DAT_3fcb8db8,3);
      FUN_42036658();
      FUN_4200aa14(0);
      FUN_403879c0(0x32);
      FUN_4200a9b4(0,&SOC_DPORT_USB_BASE,FUN_4203ec90);
      FUN_4203661c();
    }
  }
  return;
}
