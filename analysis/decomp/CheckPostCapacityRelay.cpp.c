// #### module: CheckPostCapacityRelay.cpp   (6 functions) ####

// ===== sub_082C0  CheckPostCapacityRelayContext::processRelayRequest  size=249 =====

ulonglong CheckPostCapacityRelayContext__processRelayRequest(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x1e,
                     L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",'(');
    uVar1 = FUN_7ff7fa8c38b0(L"CheckPostCapacityRelay.cpp",0x1e,
                             L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",
                             L"relay context");
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8a6140(param_2,param_1);
  if ((char)uVar2 == '\0') {
    uVar1 = FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x25,
                             L"[%s], %s; failed to send check post capacity relay request, relayTid:0x%I64X"
                             ,'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(3,L"CheckPostCapacityRelay.cpp",0x29,
                           L"[%s], %s; sent check post capacity relay request, relayTid:0x%I64X",'('
                          );
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_083C0  CheckPostCapacityRelayContext::processRelayResponse  size=374 =====

ulonglong CheckPostCapacityRelayContext__processRelayResponse(longlong *param_1)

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
    uVar5 = FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x33,
                             L"[%s], %s; world is not connecting; cannot send packet, relayTid:0x%I64X"
                             ,'(');
    return uVar5 & 0xffffffffffffff00;
  }
  uVar6 = FUN_7ff7fa8bd280(plVar4,param_1);
  if ((char)uVar6 == '\0') {
    FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x38,
                     L"[%s], %s; failed to send check post capacity %s response ack, relayTid:0x%I64X"
                     ,'(');
    iVar3 = FUN_7ff7fa8a1970(plVar4,L"CheckPostCapacityRelay.cpp",0x39);
    return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
  }
  FUN_7ff7fa8c44c0(3,L"CheckPostCapacityRelay.cpp",0x3d,
                   L"[%s], %s; sent check post capacity %s response ack, relayTid:0x%I64X",'(');
  iVar3 = FUN_7ff7fa8a1970(plVar4,L"CheckPostCapacityRelay.cpp",0x3e);
  return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
}



// ===== sub_08540  FUN_7ff7fa8a8540  size=76 =====

void FUN_7ff7fa8a8540(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_18;
  undefined2 local_14;
  
  local_18 = 4;
  local_14 = 0x13;
  (**(code **)(*param_1 + 0x68))
            (param_1,&local_18,param_3,param_4,0xfffffffffffffffe,&PTR_LAB_7ff7fa907f20);
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}



// ===== sub_085D0  CheckPostCapacityRelayContext::ComposeRequestPacket  size=214 =====

ulonglong CheckPostCapacityRelayContext__ComposeRequestPacket(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_7ff7fa8c0970(param_2,"hhhqqq",0x410,(ulonglong)*(ushort *)(param_1 + 0x40));
  if ((short)uVar1 == 0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x57,
                             L"[%s], %s; failed to compose check post capacity relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, targetPcId:0x%I64X"
                             ,'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CheckPostCapacityRelay.cpp",0x5b,
                           L"[%s], %s; composed check post capacity relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, targetPcId:0x%I64X"
                           ,'(');
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_086B0  CheckPostCapacityRelayContext::ComposeResponsePacket  size=449 =====

undefined8 CheckPostCapacityRelayContext__ComposeResponsePacket(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 == 1) {
    uVar2 = FUN_7ff7fa8c0970(param_2,"hq",8,*(undefined8 *)(param_1 + 0x68));
    if ((short)uVar2 == 0) {
      uVar2 = FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x6a,
                               L"[%s], %s; failed to compose check post capacity success response packet, gameTid:0x%I64X"
                               ,'(');
      return uVar2 & 0xffffffffffffff00;
    }
    uVar3 = FUN_7ff7fa8c44c0(1,L"CheckPostCapacityRelay.cpp",0x6d,
                             L"[%s], %s; composed check post capacity success response packet, gameTid:0x%I64X"
                             ,'(');
  }
  else {
    if ((iVar1 < 2) || (4 < iVar1)) {
      FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x7f,
                       L"== CRASH == [%s], %s; invalid response result state, relayTid:0x%I64X, resultState:%d"
                       ,'(');
      uVar2 = FUN_7ff7fa8c38b0(L"CheckPostCapacityRelay.cpp",0x7f,
                               L"== CRASH == [%s], %s; invalid response result state, relayTid:0x%I64X, resultState:%d"
                               ,L"relay context");
      return uVar2 & 0xffffffffffffff00;
    }
    FUN_7ff7fa8a8880(iVar1,*(short *)(param_1 + 0x8c));
    uVar2 = FUN_7ff7fa8c0970(param_2,"hqE",9,*(undefined8 *)(param_1 + 0x68));
    if ((short)uVar2 == 0) {
      uVar2 = FUN_7ff7fa8c44c0(0,L"CheckPostCapacityRelay.cpp",0x78,
                               L"[%s], %s; failed to compose check post capacity failure response packet, gameTid:0x%I64X, failReason:%d"
                               ,'(');
      return uVar2 & 0xffffffffffffff00;
    }
    uVar3 = FUN_7ff7fa8c44c0(1,L"CheckPostCapacityRelay.cpp",0x7b,
                             L"[%s], %s; composed check post capacity failure response packet, gameTid:0x%I64X, failReason:%d"
                             ,'(');
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_08880  FUN_7ff7fa8a8880  size=139 =====

undefined8 FUN_7ff7fa8a8880(int param_1,short param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  if (param_1 == 2) {
    if (param_2 == 0xe) {
      return 0xf;
    }
    if (param_2 == 0xf) {
      return 0x10;
    }
    if (param_2 == 0x10) {
      return 0x11;
    }
  }
  else {
    if (param_1 == 3) {
      iVar1 = (int)param_2;
      if (iVar1 != 3) {
        if (iVar1 == 8) {
          return 0x14;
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
      uVar2 = 0x13;
    }
  }
  return uVar2;
}


