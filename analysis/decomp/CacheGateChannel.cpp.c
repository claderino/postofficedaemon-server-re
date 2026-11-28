// #### module: CacheGateChannel.cpp   (12 functions) ####

// ===== sub_06140  FUN_7ff7fa8a6140  size=476 =====

ulonglong FUN_7ff7fa8a6140(longlong *param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *local_res10;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined1 local_30 [40];
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x2a,
                     L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p",-0x78);
    uVar2 = FUN_7ff7fa8c38b0(L"CacheGateChannel.cpp",0x2a,
                             L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p",
                             L"cachegate channel");
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    local_48 = (undefined8 *)0x0;
    local_50 = (undefined8 *)0x0;
    local_40 = (undefined8 *)0x0;
    local_38 = (undefined8 *)0x0;
    puVar3 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    if (local_40 == (undefined8 *)0x0) {
      local_40 = puVar3;
    }
    else {
      *(undefined8 **)((longlong)local_38 + 0xfd0) = puVar3;
    }
    local_48 = puVar3 + 4;
    *(undefined2 *)local_48 = 2;
    local_38 = puVar3;
    if (local_50 != (undefined8 *)0x0) {
      (**(code **)*local_50)(local_50,0,local_48);
    }
    puVar4 = (ushort *)(**(code **)(*param_2 + 0x28))(param_2,local_30);
    uVar5 = CacheGateChannel__composeRelayHeader_1((longlong)&local_50,puVar4);
    if ((char)uVar5 == '\0') {
      uVar2 = FUN_7ff7fa8c0680((longlong *)&local_50);
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
    else {
      cVar1 = (**(code **)(*param_2 + 0x38))(param_2,&local_50);
      if (cVar1 == '\0') {
        uVar2 = FUN_7ff7fa8c0680((longlong *)&local_50);
        uVar2 = uVar2 & 0xffffffffffffff00;
      }
      else {
        plVar6 = (longlong *)(**(code **)(*param_1 + 0x30))(param_1);
        if (plVar6 != (longlong *)0x0) {
          FUN_7ff7fa8ce320((longlong)local_40,(longlong *)plVar6[0x21],(longlong *)plVar6[0x24]);
          local_res10 = local_40;
          EnterCriticalSection((LPCRITICAL_SECTION)(plVar6 + 3));
          FUN_7ff7fa8c65e0((longlong)plVar6,(longlong *)&local_res10);
          LeaveCriticalSection((LPCRITICAL_SECTION)(plVar6 + 3));
          FUN_7ff7fa8a1970(plVar6,
                           L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
        }
        uVar5 = FUN_7ff7fa8c0680((longlong *)&local_50);
        uVar2 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
  }
  return uVar2;
}



// ===== sub_06320  CacheGateChannel::SendFragmentRelayRequest  size=546 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong CacheGateChannel__SendFragmentRelayRequest(longlong *param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  ushort *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 uStack0000000000000000;
  undefined1 auStack_288 [32];
  undefined1 local_240 [40];
  undefined4 local_218 [2];
  undefined ***local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined **local_1f0;
  undefined2 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined **local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 local_194;
  undefined4 local_130;
  char local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)auStack_288;
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x3f,
                     L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p, economyFormat:0x%p"
                     ,-0x78);
    uVar2 = FUN_7ff7fa8c38b0(L"CacheGateChannel.cpp",0x3f,
                             L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p, economyFormat:0x%p"
                             ,L"cachegate channel");
  }
  else {
    builtin_strncpy(local_128,"hihhqhq",8);
    memset(local_128 + 8,0,0xf8);
    uVar2 = CacheGateChannel__combineFragmentRelayFormat(local_128);
    if ((char)uVar2 != '\0') {
      local_208 = 0;
      local_210 = (undefined ***)0x0;
      local_200 = 0;
      local_1f8 = 0;
      local_1f0 = &PTR_FUN_7ff7fa8e6130;
      local_1e0 = 0;
      local_1d8 = 0;
      local_1c8 = 0;
      local_1c0 = 0;
      local_1d0 = &PTR_LAB_7ff7fa8e60f0;
      local_194 = 0xffffffff;
      local_130 = 0xffffffff;
      local_218[0] = 0;
      local_1e8 = 9;
      if (&uStack0000000000000000 != (undefined1 *)0x128) {
        FUN_7ff7fa8a1040((longlong)&local_1d0,local_128,2);
      }
      local_210 = &local_1f0;
      FUN_7ff7fa8c08b0((longlong *)&local_210,(longlong *)&local_1d0);
      puVar3 = (ushort *)(**(code **)(*param_2 + 0x28))(param_2,local_240);
      uVar4 = CacheGateChannel__composeRelayHeader_2((longlong)local_218,puVar3);
      if ((char)uVar4 == '\0') {
        uVar2 = FUN_7ff7fa8c0680((longlong *)&local_210);
      }
      else {
        cVar1 = (**(code **)(*param_2 + 0x30))(param_2,local_218);
        if (cVar1 != '\0') {
          if (local_210 != (undefined ***)0x0) {
            (*(code *)(*local_210)[1])(local_210,local_208);
          }
          plVar5 = (longlong *)(**(code **)(*param_1 + 0x30))(param_1);
          if (plVar5 != (longlong *)0x0) {
            FUN_7ff7fa8ca330(param_1,(longlong)&local_210,plVar5);
          }
          uVar4 = FUN_7ff7fa8c0680((longlong *)&local_210);
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        uVar2 = FUN_7ff7fa8c0680((longlong *)&local_210);
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_06550  CacheGateChannel::combineFragmentRelayFormat  size=398 =====

ulonglong CacheGateChannel__combineFragmentRelayFormat(char *param_1)

{
  char cVar1;
  errno_t eVar2;
  undefined4 extraout_var;
  ulonglong uVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x5b,
                     L"== CRASH == [%s], %s; invalid parameter, relayFormat:0x%p, bufferSize:%d, economyFormat:0x%p"
                     ,-0x78);
    uVar3 = FUN_7ff7fa8c38b0(L"CacheGateChannel.cpp",0x5b,
                             L"== CRASH == [%s], %s; invalid parameter, relayFormat:0x%p, bufferSize:%d, economyFormat:0x%p"
                             ,L"cachegate channel");
    return uVar3 & 0xffffffffffffff00;
  }
  uVar3 = 0xffffffffffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (0xff < ~uVar3 + 0x1d) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x61,
                             L"[%s], %s; format length overflow, formatLength:%d",-0x78);
    return uVar3 & 0xffffffffffffff00;
  }
  eVar2 = strncat_s(param_1,0x100,"hhhqqccqqochqosshqsssCQQqihqs;",0x1e);
  if (eVar2 == 0) {
    return CONCAT71((int7)(CONCAT44(extraout_var,eVar2) >> 8),1);
  }
  uVar3 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x66,
                           L"[%s], %s; failed to append economy packet format",-0x78);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_066E0  CacheGateChannel::composeRelayHeader#1  size=208 =====

ulonglong CacheGateChannel__composeRelayHeader_1(longlong param_1,ushort *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_7ff7fa8c0970(param_1,"hhhqhq",4,(ulonglong)*param_2);
  if ((short)uVar1 == 0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x70,
                             L"[%s], %s; failed to compose relay header, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                             ,-0x78);
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheGateChannel.cpp",0x73,
                           L"[%s], %s; composed relay header, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                           ,-0x78);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_067B0  CacheGateChannel::composeRelayHeader#2  size=195 =====

ulonglong CacheGateChannel__composeRelayHeader_2(longlong param_1,ushort *param_2)

{
  short sVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  sVar1 = FUN_7ff7fa8a6110(param_1,5,(ulonglong)*param_2,(ulonglong)param_2[1]);
  if (sVar1 == 0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x7b,
                             L"[%s], %s; failed to compose relay header, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                             ,-0x78);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar3 = FUN_7ff7fa8c44c0(1,L"CacheGateChannel.cpp",0x7e,
                           L"[%s], %s; composed relay header, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                           ,-0x78);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_06880  FUN_7ff7fa8a6880  size=151 =====

ulonglong FUN_7ff7fa8a6880(longlong param_1)

{
  ulonglong uVar1;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    return 1;
  }
  FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0x9b,
                   L"== CRASH == [%s], %s; cachegate channel manager is already initialized, cachegateChannel:0x%p"
                   ,-0x78);
  uVar1 = FUN_7ff7fa8c38b0(L"CacheGateChannel.cpp",0x9b,
                           L"== CRASH == [%s], %s; cachegate channel manager is already initialized, cachegateChannel:0x%p"
                           ,L"cachegate channel");
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_06920  CacheGateChannelManager::SetCacheGateChannel  size=273 =====

uint CacheGateChannelManager__SetCacheGateChannel
               (LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  uint uVar1;
  undefined4 extraout_EAX;
  
  if (param_2 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0xb3,
                     L"== CRASH == [%s], %s; invalid parameter, cachegateChannel:0x%p",-0x78);
    uVar1 = FUN_7ff7fa8c38b0(L"CacheGateChannel.cpp",0xb3,
                             L"== CRASH == [%s], %s; invalid parameter, cachegateChannel:0x%p",
                             L"cachegate channel");
    return uVar1 & 0xffffff00;
  }
  EnterCriticalSection(param_1);
  if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    FUN_7ff7fa8a1890((longlong)param_2,L"CacheGateChannel.cpp",0xbe);
    param_1[1].DebugInfo = param_2;
    LeaveCriticalSection(param_1);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(param_1);
  uVar1 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0xba,
                           L"[%s], %s; cachegate channel is already set, cachegateChannel:0x%p",
                           -0x78);
  return uVar1 & 0xffffff00;
}



// ===== sub_06A40  CacheGateSessionHandler::OnAccept  size=87 =====

ulonglong CacheGateSessionHandler__OnAccept(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0xeb,
                           L"[%s], %s; cannot use CacheGateSessionHandler::OnAccept handler, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,-0x78);
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_06AA0  CacheGateSessionHandler::OnConnect  size=487 =====

undefined8 CacheGateSessionHandler__OnConnect(undefined8 param_1,longlong param_2,char param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  if (param_3 == '\0') {
    pwVar4 = L"[%s], %s; reconnected to cachegate, sessionId:0x%I64X, portId:%u, sessionIndex:%u";
    uVar3 = 0xf4;
  }
  else {
    pwVar4 = L"[%s], %s; connected to cachegate, sessionId:0x%I64X, portId:%u, sessionIndex:%u";
    uVar3 = 0xf2;
  }
  FUN_7ff7fa8c44c0(3,L"CacheGateChannel.cpp",uVar3,pwVar4,-0x78);
  if ((*(longlong *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0xd0) == '\0')) {
    FUN_7ff7fa8a1890(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    if (*(longlong **)(param_2 + 0xc0) != (longlong *)0x0) {
      FUN_7ff7fa8a1970(*(longlong **)(param_2 + 0xc0),L"CacheGateChannel.cpp",0xfc);
      if (*(longlong *)(DAT_7ff7fa914800 + 0x10) != 0) {
        FUN_7ff7fa8d45a0(*(longlong *)(DAT_7ff7fa914800 + 0x10),L"disconnected cachegate",'\0');
      }
      FUN_7ff7fa8c61c0(param_2,"hhhh",1,4);
      uVar1 = FUN_7ff7fa8c44c0(3,L"CacheGateChannel.cpp",0x105,
                               L"[%s], %s; sent hello request to cachegate, cachegate-packet-version:%d, economy-common-packet-version:%d, postofficeServiceWid:%u"
                               ,-0x78);
      return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
    }
  }
  uVar2 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",0xf9,
                           L"[%s], %s; cachegate channel is null, cachegateChannel:0x%p, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,-0x78);
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_06C90  FUN_7ff7fa8a6c90  size=564 =====

void FUN_7ff7fa8a6c90(undefined8 param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  bool bVar7;
  
  FUN_7ff7fa8c44c0(3,L"CacheGateChannel.cpp",0x10c,
                   L"[%s], %s; closed connection with cachegate, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                   ,-0x78);
  if ((*(longlong *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0xd0) == '\0')) {
    FUN_7ff7fa8a1890(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_2 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *(undefined4 *)(plVar1 + 5) = 0;
      UNLOCK();
      FUN_7ff7fa8c44c0(3,L"CacheGateChannel.cpp",0x24,
                       L"[%s], %s; current cachegate service state:%s",-0x78);
      if (param_3 == '\0') {
        lpCriticalSection = *(LPCRITICAL_SECTION *)(DAT_7ff7fa914800 + 0x820);
        EnterCriticalSection(lpCriticalSection);
        if (lpCriticalSection[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          FUN_7ff7fa8a1970((longlong *)lpCriticalSection[1].DebugInfo,L"CacheGateChannel.cpp",0xca);
          lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        }
        LeaveCriticalSection(lpCriticalSection);
        (**(code **)(*plVar1 + 0x28))(plVar1,param_2,0);
      }
      FUN_7ff7fa8a1970(plVar1,L"CacheGateChannel.cpp",0x115);
    }
  }
  CachedWatchdog__setServiceState_2(*(longlong *)(DAT_7ff7fa914800 + 0x808));
  if (param_3 != '\0') {
    FUN_7ff7fa8c44c0(1,L"CacheGateChannel.cpp",0x11c,
                     L"[%s], %s; reconnecting to cachegate, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                     ,-0x78);
  }
  lVar2 = *(longlong *)(DAT_7ff7fa914800 + 0x10);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x30));
    for (puVar3 = *(undefined8 **)(lVar2 + 0x60); bVar7 = puVar3 == (undefined8 *)(lVar2 + 0x278),
        !bVar7; puVar3 = (undefined8 *)*puVar3) {
      lVar4 = 0x17;
      pwVar5 = (wchar_t *)(puVar3 + 2);
      pwVar6 = L"disconnected cachegate";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = *pwVar5 == *pwVar6;
        pwVar5 = pwVar5 + 1;
        pwVar6 = pwVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        if (puVar3 != (undefined8 *)0x0) goto LAB_7ff7fa8a6eb3;
        break;
      }
    }
    FUN_7ff7fa8d46e0((longlong *)(lVar2 + 0x60),L"disconnected cachegate");
LAB_7ff7fa8a6eb3:
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x30));
  }
  return;
}



// ===== sub_06ED0  CacheGateSessionHandler::PacketHandler  size=243 =====

ulonglong CacheGateSessionHandler__PacketHandler
                    (undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  short *psVar2;
  ulonglong uVar3;
  HANDLE pvVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  
  psVar2 = (short *)(*(longlong *)(param_3 + 8) + 2);
  if (psVar2 == (short *)0x0) {
    pwVar6 = 
    L"[%s], %s; invalid packet; command is null, cmd:0x%p, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
    ;
    uVar5 = 0x127;
  }
  else {
    sVar1 = *psVar2;
    pvVar4 = (HANDLE)0x0;
    if (((0 < sVar1) && (sVar1 < 10)) &&
       (*(longlong *)(&DAT_7ff7fa9134f0 + (longlong)sVar1 * 8) != 0)) {
      if (DAT_7ff7fa914820 != 0) {
        pvVar4 = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
      }
      uVar3 = FUN_7ff7fa8a26b0(pvVar4,param_2,param_3,(int)sVar1,0x7ff7fa9134f0,0x7ff7fa913540);
      return uVar3;
    }
    pwVar6 = 
    L"[%s], %s; invalid cachegate packet command, command:%d, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
    ;
    uVar5 = 0x131;
  }
  uVar3 = FUN_7ff7fa8c44c0(0,L"CacheGateChannel.cpp",uVar5,pwVar6,-0x78);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_138F0  PostOfficeDaemon::shutdown  size=323 =====

void PostOfficeDaemon__shutdown(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  longlong *plVar2;
  
  FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0x235,L"[%s], %s; service shutdown",'H');
  CachedWatchdog__setServiceState_2(*(longlong *)(param_1 + 0x808));
  lpCriticalSection = *(LPCRITICAL_SECTION *)(param_1 + 0x820);
  EnterCriticalSection(lpCriticalSection);
  if (lpCriticalSection[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    LOCK();
    (lpCriticalSection[1].DebugInfo)->Flags = 0;
    UNLOCK();
    FUN_7ff7fa8c44c0(3,L"CacheGateChannel.cpp",0x24,L"[%s], %s; current cachegate service state:%s",
                     -0x78);
  }
  LeaveCriticalSection(lpCriticalSection);
  FUN_7ff7fa8c7610(2);
  FUN_7ff7fa8c7580(2);
  FUN_7ff7fa8c7610(3);
  FUN_7ff7fa8c7580(3);
  uVar1 = 1;
  FUN_7ff7fa8c7610(1);
  FUN_7ff7fa8c7580(1);
  FUN_7ff7fa8c6ec0();
  if (DAT_7ff7fa9149b8 != 0) {
    SQLFreeHandle(1);
    DAT_7ff7fa9149b8 = 0;
  }
  plVar2 = &DAT_7ff7fa914878;
  do {
    if (*plVar2 != 0) {
      FUN_7ff7fa8cabb0(uVar1);
    }
    uVar1 = uVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (uVar1 < 0x29);
  return;
}


