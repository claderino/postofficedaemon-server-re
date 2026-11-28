// #### module: PingRelay.cpp   (5 functions) ####

// ===== sub_09BE0  PingRelayContext::processRelayRequest  size=249 =====

ulonglong PingRelayContext__processRelayRequest(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x1c,
                     L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",'(');
    uVar1 = FUN_7ff7fa8c38b0(L"PingRelay.cpp",0x1c,
                             L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",
                             L"relay context");
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8a6140(param_2,param_1);
  if ((char)uVar2 == '\0') {
    uVar1 = FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x23,
                             L"[%s], %s; failed to send ping relay request, relayTid:0x%I64X",'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(3,L"PingRelay.cpp",0x27,
                           L"[%s], %s; sent ping relay request, relayTid:0x%I64X",'(');
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_09CE0  CachedWatchdogManager::GetCurrentPingSeq  size=764 =====

undefined8 CachedWatchdogManager__GetCurrentPingSeq(longlong param_1)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x42);
  lVar3 = *(longlong *)(DAT_7ff7fa914800 + 0x808);
  iVar2 = *(int *)(param_1 + 0x78);
  lVar4 = CachedWatchdogManager__getCachedWatchdog(lVar3,uVar1);
  if (lVar4 == 0) {
    lVar4 = 0;
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x112,
                     L"[%s], %s; no such cached watchdog, wid:%u, cachedWatchdog:0x%p",'0');
  }
  else {
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 8) + 0x40);
  }
  if (iVar2 == 1) {
    if (lVar4 != *(longlong *)(param_1 + 0x80)) {
      uVar6 = 0x3a;
LAB_7ff7fa8a9f09:
      uVar5 = FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",uVar6,
                               L"[%s], %s; exception occurred; ping sequence number mismatch, relayTid:0x%I64X, destinationWid:%u, currentPingSeq:%I64u, responsePingSeq:%I64u"
                               ,'(');
      return uVar5 & 0xffffffffffffff00;
    }
    CachedWatchdogManager__SetServiceState(lVar3,uVar1,1);
    uVar5 = CachedWatchdogManager__AddNextPing(lVar3,uVar1);
    if ((char)uVar5 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x40,
                       L"== CRASH == [%s], %s; failed to add next ping, destinationWid:%u",'(');
      uVar5 = FUN_7ff7fa8c38b0(L"PingRelay.cpp",0x40,
                               L"== CRASH == [%s], %s; failed to add next ping, destinationWid:%u",
                               L"relay context");
      return uVar5 & 0xffffffffffffff00;
    }
  }
  else {
    if (iVar2 == 2) {
      FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x48,
                       L"[%s], %s; exception occurred; received ping failure ack, relayTid:0x%I64X, destinationWid:%u"
                       ,'(');
      if (lVar4 != *(longlong *)(param_1 + 0x80)) {
        uVar6 = 0x4d;
        goto LAB_7ff7fa8a9f09;
      }
    }
    else if ((iVar2 < 3) || (4 < iVar2)) {
      FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x5c,
                       L"== CRASH == [%s], %s; invalid result state, relayTid:0x%I64X, resultState:%d"
                       ,'(');
      uVar5 = FUN_7ff7fa8c38b0(L"PingRelay.cpp",0x5c,
                               L"== CRASH == [%s], %s; invalid result state, relayTid:0x%I64X, resultState:%d"
                               ,L"relay context");
      return uVar5 & 0xffffffffffffff00;
    }
    CachedWatchdogManager__SetServiceState(lVar3,uVar1,0);
    uVar5 = CachedWatchdogManager__AddNextPing(lVar3,uVar1);
    if ((char)uVar5 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x56,
                       L"== CRASH == [%s], %s; failed to add next ping, destinationWid:%u",'(');
      uVar5 = FUN_7ff7fa8c38b0(L"PingRelay.cpp",0x56,
                               L"== CRASH == [%s], %s; failed to add next ping, destinationWid:%u",
                               L"relay context");
      return uVar5 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)(uVar5 >> 8),1);
}



// ===== sub_09FE0  FUN_7ff7fa8a9fe0  size=81 =====

void FUN_7ff7fa8a9fe0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_18;
  undefined2 local_14;
  undefined8 local_10;
  
  local_18 = 4;
  local_14 = 0;
  local_10 = 0;
  (**(code **)(*param_1 + 0x68))
            (param_1,&local_18,param_3,param_4,0xfffffffffffffffe,&PTR_LAB_7ff7fa907f20);
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}



// ===== sub_0A080  PingRelayContext::ComposeRequestPacket  size=196 =====

ulonglong PingRelayContext__ComposeRequestPacket(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_7ff7fa8c0970(param_2,"hhhqq",0x407,(ulonglong)*(ushort *)(param_1 + 0x40));
  if ((short)uVar1 == 0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"PingRelay.cpp",0x75,
                             L"[%s], %s; failed to compose ping relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, pingSeq:%I64u"
                             ,'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"PingRelay.cpp",0x78,
                           L"[%s], %s; composed ping relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, pingSeq:%I64u"
                           ,'(');
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_0A150  FUN_7ff7fa8aa150  size=59 =====

void FUN_7ff7fa8aa150(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR";
  FUN_7ff7fa8c44c0(0,
                   L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xad,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",
                   in_stack_fffffffffffffff8);
  FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xad,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",pwVar1);
  return;
}


