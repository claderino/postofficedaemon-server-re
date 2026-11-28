// #### module: RetrieveCharacterInfoRelay.cpp   (7 functions) ####

// ===== sub_1CB40  RetrieveCharacterInfoRelayContext::processRelayRequest  size=249 =====

ulonglong RetrieveCharacterInfoRelayContext__processRelayRequest
                    (longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x1e,
                     L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",'(');
    uVar1 = FUN_7ff7fa8c38b0(L"RetrieveCharacterInfoRelay.cpp",0x1e,
                             L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",
                             L"relay context");
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8a6140(param_2,param_1);
  if ((char)uVar2 == '\0') {
    uVar1 = FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x25,
                             L"[%s], %s; failed to send retrieve character info relay request, relayTid:0x%I64X"
                             ,'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(3,L"RetrieveCharacterInfoRelay.cpp",0x29,
                           L"[%s], %s; sent retrieve character info relay request, relayTid:0x%I64X"
                           ,'(');
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_1CC40  RetrieveCharacterInfoRelayContext::processRelayResponse  size=374 =====

ulonglong RetrieveCharacterInfoRelayContext__processRelayResponse(longlong *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  
  piVar1 = *(int **)(DAT_7ff7fa914800 + 0x818);
  uVar2 = (**(code **)(*param_1 + 0x20))();
  plVar4 = (longlong *)WorldChannelManager__GetWorldChannel(piVar1,uVar2);
  if (plVar4 == (longlong *)0x0) {
    uVar5 = FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x33,
                             L"[%s], %s; world is not connecting; cannot send packet, relayTid:0x%I64X"
                             ,'(');
    return uVar5 & 0xffffffffffffff00;
  }
  uVar6 = FUN_7ff7fa8bd280(plVar4,param_1);
  if ((char)uVar6 == '\0') {
    FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x38,
                     L"[%s], %s; failed to send retrieve character info %s response ack, relayTid:0x%I64X"
                     ,'(');
    iVar3 = FUN_7ff7fa8a1970(plVar4,L"RetrieveCharacterInfoRelay.cpp",0x39);
    return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
  }
  FUN_7ff7fa8c44c0(3,L"RetrieveCharacterInfoRelay.cpp",0x3d,
                   L"[%s], %s; sent retrieve character info %s response ack, relayTid:0x%I64X",'(');
  iVar3 = FUN_7ff7fa8a1970(plVar4,L"RetrieveCharacterInfoRelay.cpp",0x3e);
  return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
}



// ===== sub_1CDC0  FUN_7ff7fa8bcdc0  size=85 =====

void FUN_7ff7fa8bcdc0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_18;
  undefined2 local_14;
  undefined8 local_10;
  
  local_18 = 4;
  local_14 = 0xd;
  local_10 = 0;
  (**(code **)(*param_1 + 0x68))
            (param_1,&local_18,param_3,param_4,0xfffffffffffffffe,&PTR_LAB_7ff7fa907f20);
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}



// ===== sub_1CE60  RetrieveCharacterInfoRelayContext::ComposeRequestPacket  size=224 =====

ulonglong RetrieveCharacterInfoRelayContext__ComposeRequestPacket(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_7ff7fa8c0970(param_2,"hhhqqs",0x40d,(ulonglong)*(ushort *)(param_1 + 0x40));
  if ((short)uVar1 == 0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x57,
                             L"[%s], %s; failed to compose retrieve character info relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, targetCharacterName:%s"
                             ,'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"RetrieveCharacterInfoRelay.cpp",0x5b,
                           L"[%s], %s; composed retrieve character info relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, targetCharacterName:%s"
                           ,'(');
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_1CF40  RetrieveCharacterInfoRelayContext::ComposeResponsePacket  size=468 =====

undefined8
RetrieveCharacterInfoRelayContext__ComposeResponsePacket(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 == 1) {
    uVar2 = FUN_7ff7fa8c0970(param_2,"hqq",5,*(undefined8 *)(param_1 + 0x68));
    if ((short)uVar2 == 0) {
      uVar2 = FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x6b,
                               L"[%s], %s; failed to compose retrieve character info success response packet, gameTid:0x%I64X, resultPcId:0x%I64X"
                               ,'(');
      return uVar2 & 0xffffffffffffff00;
    }
    pwVar5 = 
    L"[%s], %s; composed retrieve character info success response packet, gameTid:0x%I64X, resultPcId:0x%I64X"
    ;
    uVar4 = 0x6e;
  }
  else {
    if ((iVar1 < 2) || (4 < iVar1)) {
      FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x80,
                       L"== CRASH == [%s], %s; invalid response result state, relayTid:0x%I64X, resultState:%d"
                       ,'(');
      uVar2 = FUN_7ff7fa8c38b0(L"RetrieveCharacterInfoRelay.cpp",0x80,
                               L"== CRASH == [%s], %s; invalid response result state, relayTid:0x%I64X, resultState:%d"
                               ,L"relay context");
      return uVar2 & 0xffffffffffffff00;
    }
    FUN_7ff7fa8bd120(iVar1,*(short *)(param_1 + 0xc4));
    uVar2 = FUN_7ff7fa8c0970(param_2,"hqE",6,*(undefined8 *)(param_1 + 0x68));
    if ((short)uVar2 == 0) {
      uVar2 = FUN_7ff7fa8c44c0(0,L"RetrieveCharacterInfoRelay.cpp",0x79,
                               L"[%s], %s; failed to compose retrieve character info failure response packet, gameTid:0x%I64X, failReason:%d"
                               ,'(');
      return uVar2 & 0xffffffffffffff00;
    }
    pwVar5 = 
    L"[%s], %s; composed retrieve character info failure response packet, gameTid:0x%I64X, failReason:%d"
    ;
    uVar4 = 0x7c;
  }
  uVar3 = FUN_7ff7fa8c44c0(1,L"RetrieveCharacterInfoRelay.cpp",uVar4,pwVar5,'(');
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_1D120  FUN_7ff7fa8bd120  size=124 =====

undefined8 FUN_7ff7fa8bd120(int param_1,short param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  if (param_1 == 2) {
    if (param_2 == 0xc) {
      return 10;
    }
    if (param_2 == 0xd) {
      return 0xb;
    }
  }
  else {
    if (param_1 == 3) {
      iVar1 = (int)param_2;
      if (iVar1 != 3) {
        if (iVar1 == 8) {
          return 0xe;
        }
        if (iVar1 != 9) {
          if (iVar1 - 10U < 2) {
            return 2;
          }
          return 1;
        }
      }
      return 4;
    }
    if (param_1 == 4) {
      uVar2 = 0xd;
    }
  }
  return uVar2;
}



// ===== sub_1D1A0  FUN_7ff7fa8bd1a0  size=218 =====

undefined2 FUN_7ff7fa8bd1a0(longlong param_1)

{
  longlong *plVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x20,
                     L"== CRASH == [%s], %s; invalid parameter, session:0x%p",-0x28);
    FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x20,
                     L"== CRASH == [%s], %s; invalid parameter, session:0x%p",L"world channel");
    return 0;
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7fa8a1890(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      uVar2 = (undefined2)plVar1[5];
      FUN_7ff7fa8a1970(plVar1,L"source\\Session.cpp",0x40f);
    }
  }
  return uVar2;
}


