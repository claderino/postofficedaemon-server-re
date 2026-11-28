// #### module: AgentChannel.cpp   (7 functions) ####

// ===== sub_02880  AgentSessionHandler::OnAccept  size=89 =====

undefined8 AgentSessionHandler__OnAccept(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(3,L"AgentChannel.cpp",0x70,
                           L"[%s], %s; accepted agent session, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,-0x68);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_028E0  AgentSessionHandler::OnConnect  size=87 =====

ulonglong AgentSessionHandler__OnConnect(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(0,L"AgentChannel.cpp",0x76,
                           L"[%s], %s; cannot use AgentSessionHandler::OnConnect handler, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,-0x68);
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_02940  FUN_7ff7fa8a2940  size=468 =====

void FUN_7ff7fa8a2940(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  wchar_t *pwVar3;
  bool bVar4;
  
  if ((*(longlong *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0xd0) == '\0')) {
    FUN_7ff7fa8a1890(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_2 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      bVar4 = *(char *)((longlong)plVar1 + 0x2a) != '\x01';
      if (!bVar4) {
        lpCriticalSection = *(LPCRITICAL_SECTION *)(DAT_7ff7fa914800 + 0x810);
        EnterCriticalSection(lpCriticalSection);
        if (lpCriticalSection[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          FUN_7ff7fa8a1970((longlong *)lpCriticalSection[1].DebugInfo,L"AgentChannel.cpp",0x62);
          lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        }
        LeaveCriticalSection(lpCriticalSection);
      }
      (**(code **)(*plVar1 + 0x28))(plVar1,param_2,0);
      FUN_7ff7fa8a1970(plVar1,L"AgentChannel.cpp",0x85);
      if (bVar4) {
        pwVar3 = 
        L"[%s], %s; closed connection with client agent session, agentWid:%u, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
        ;
        uVar2 = 0x8b;
      }
      else {
        uVar2 = 0x88;
        pwVar3 = 
        L"[%s], %s; closed connection with post agent session, agentWid:%u, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
        ;
      }
      FUN_7ff7fa8c44c0(3,L"AgentChannel.cpp",uVar2,pwVar3,-0x68);
      return;
    }
  }
  FUN_7ff7fa8c44c0(3,L"AgentChannel.cpp",0x8f,
                   L"[%s], %s; closed connection with unknown agent session, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                   ,-0x68);
  return;
}



// ===== sub_02B20  AgentSessionHandler::PacketHandler  size=595 =====

ulonglong AgentSessionHandler__PacketHandler(undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong *plVar4;
  short *psVar5;
  HANDLE pvVar6;
  
  pvVar6 = (HANDLE)0x0;
  psVar5 = (short *)(*(longlong *)(param_3 + 8) + 2);
  if (psVar5 == (short *)0x0) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"AgentChannel.cpp",0x97,
                             L"[%s], %s; invalid packet; command is null, cmd:0x%p, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                             ,-0x68);
    return uVar3 & 0xffffffffffffff00;
  }
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar4 = (longlong *)0x0;
  }
  else {
    FUN_7ff7fa8a1890(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar4 = *(longlong **)(param_2 + 0xc0);
  }
  bVar2 = 0;
  if (plVar4 == (longlong *)0x0) {
    if ((*psVar5 == 1) && (PTR_HandlePostOfficeHelloReq_7ff7fa9132d0 != (undefined *)0x0)) {
      bVar2 = (*(code *)PTR_HandlePostOfficeHelloReq_7ff7fa9132d0)(param_2,param_3);
    }
    else {
      FUN_7ff7fa8c44c0(0,L"AgentChannel.cpp",0xa8,
                       L"[%s], %s; invalid packet command of not authorized session, command:%d, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                       ,-0x68);
    }
  }
  else {
    sVar1 = *psVar5;
    if (((sVar1 < 1) || (6 < sVar1)) ||
       (*(longlong *)(&DAT_7ff7fa9132c8 + (longlong)sVar1 * 8) == 0)) {
      FUN_7ff7fa8c44c0(0,L"AgentChannel.cpp",0xb5,
                       L"[%s], %s; invalid clientagent packet command, command:%d, agentWid:%u, connectionType:%d, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                       ,-0x68);
    }
    else {
      if (DAT_7ff7fa914820 != 0) {
        pvVar6 = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
      }
      uVar3 = FUN_7ff7fa8a26b0(pvVar6,param_2,param_3,(int)sVar1,0x7ff7fa9132c8,0x7ff7fa913368);
      bVar2 = (byte)uVar3;
    }
    FUN_7ff7fa8a1970(plVar4,L"AgentChannel.cpp",0xb8);
  }
  return (ulonglong)bVar2;
}



// ===== sub_02D80  FUN_7ff7fa8a2d80  size=24 =====

LPCRITICAL_SECTION FUN_7ff7fa8a2d80(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return param_1;
}



// ===== sub_02DB0  FUN_7ff7fa8a2db0  size=114 =====

void FUN_7ff7fa8a2db0(longlong *param_1)

{
  char unaff_BL;
  wchar_t *pwVar1;
  
  if (*param_1 == 0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"",pwVar1);
  }
  if ((int)param_1[1] == 1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  return;
}



// ===== sub_02E40  FUN_7ff7fa8a2e40  size=50 =====

undefined8 * FUN_7ff7fa8a2e40(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *param_1 = &PTR_FUN_7ff7fa8ef770;
  param_1[5] = 0;
  param_1[4] = 0;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}


