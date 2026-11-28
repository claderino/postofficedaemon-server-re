// #### module: RelayContext.cpp   (12 functions) ####

// ===== sub_1A950  RelayContext::ProcessRelayRequest  size=1369 =====

ulonglong RelayContext__ProcessRelayRequest(longlong *param_1,longlong param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  __time64_t _Var6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 extraout_RAX_01;
  wchar_t *pwVar9;
  longlong lVar10;
  char in_stack_ffffffffffffffa8;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x19,
                     L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",'(');
    uVar5 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x19,
                             L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",
                             L"relay context");
    return uVar5 & 0xffffffffffffff00;
  }
  uVar5 = param_1[9];
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 3);
  iVar2 = (int)param_1;
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar2 + 0x89,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffffa8);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar2 + 0x89,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar2 + 0x89,L"",pwVar9);
  }
  EnterCriticalSection(lpCriticalSection);
  if ((int)param_1[10] != 0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x24,
                     L"== CRASH == [%s], %s; relay status is not init, relayTid:0x%I64X, relayStatus:%d"
                     ,'(');
    cVar4 = -0x70;
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x24,
                     L"== CRASH == [%s], %s; relay status is not init, relayTid:0x%I64X, relayStatus:%d"
                     ,L"relay context");
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar9 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",cVar4);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"",pwVar9);
    }
    LeaveCriticalSection(lpCriticalSection);
    return extraout_RAX & 0xffffffffffffff00;
  }
  bVar3 = RelayContextManager__AddContext(*(int **)(DAT_7ff7fa914800 + 0x830),(longlong)param_1);
  if (!bVar3) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x29,
                     L"== CRASH == [%s], %s; exception occurred; faile to add relay context, relayTid:0x%I64X"
                     ,'(');
    cVar4 = -0x70;
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x29,
                     L"== CRASH == [%s], %s; exception occurred; faile to add relay context, relayTid:0x%I64X"
                     ,L"relay context");
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar9 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",cVar4);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"",pwVar9);
    }
    LeaveCriticalSection(lpCriticalSection);
    return extraout_RAX_00 & 0xffffffffffffff00;
  }
  if (0 < *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x30)) {
    iVar1 = *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x30);
    _Var6 = _time64((__time64_t *)0x0);
    lVar10 = iVar1 + _Var6;
    uVar7 = RelayTimeContextManager__AddContext
                      (*(int **)(DAT_7ff7fa914800 + 0x838),uVar5,lVar10,(ulonglong)param_1);
    if ((char)uVar7 == '\0') {
      FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x31,
                       L"== CRASH == [%s], %s; exception occurred; failed to add relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                       ,'(');
      cVar4 = -0x70;
      FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x31,
                       L"== CRASH == [%s], %s; exception occurred; failed to add relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                       ,L"relay context");
      goto LAB_7ff7fa8bacef;
    }
    param_1[0xb] = lVar10;
  }
  cVar4 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
  if (cVar4 != '\0') {
    *(undefined4 *)(param_1 + 10) = 1;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar9 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffffa8);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"",pwVar9);
    }
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
  }
  cVar4 = '(';
  FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x39,
                   L"[%s], %s; failed to send relay request packet, relayTid:0x%I64X",'(');
LAB_7ff7fa8bacef:
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",cVar4);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar2 + 0x92,L"",pwVar9);
  }
  LeaveCriticalSection(lpCriticalSection);
  uVar8 = RelayContextManager__RemoveContext(*(int **)(DAT_7ff7fa914800 + 0x830),uVar5);
  if ((char)uVar8 == '\0') {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x45,
                     L"== CRASH == [%s], %s; exception occurred; faile to remove relay context, relayTid:0x%I64X"
                     ,'(');
    uVar8 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x45,
                             L"== CRASH == [%s], %s; exception occurred; faile to remove relay context, relayTid:0x%I64X"
                             ,L"relay context");
  }
  if ((0 < param_1[0xb]) &&
     (uVar8 = RelayTimeContextManager__RemoveContext
                        (*(int **)(DAT_7ff7fa914800 + 0x838),uVar5,param_1[0xb]),
     (char)uVar8 == '\0')) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x4a,
                     L"== CRASH == [%s], %s; exception occurred; faile to remove relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                     ,'(');
    uVar8 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x4a,
                             L"== CRASH == [%s], %s; exception occurred; faile to remove relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                             ,L"relay context");
  }
  return uVar8 & 0xffffffffffffff00;
}



// ===== sub_1AEB0  RelayContext::ProcessRelayResponse  size=998 =====

ulonglong RelayContext__ProcessRelayResponse(longlong *param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong extraout_RAX;
  undefined8 uVar4;
  wchar_t *pwVar5;
  char in_stack_ffffffffffffffa8;
  
  if (param_2 == (int *)0x0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x54,
                     L"== CRASH == [%s], %s; invalid parameter, response:0x%p",'(');
    uVar3 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x54,
                             L"== CRASH == [%s], %s; invalid parameter, response:0x%p",
                             L"relay context");
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    iVar1 = *param_2;
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      uVar3 = param_1[9];
      lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 3);
      iVar1 = (int)param_1;
      if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
        pwVar5 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,
                         L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar1 + 0x89,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffffa8);
        FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar1 + 0x89,L"== CRASH == ASSERT CRASH",pwVar5);
        FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar1 + 0x89,L"",pwVar5);
      }
      EnterCriticalSection(lpCriticalSection);
      if ((int)param_1[10] == 1) {
        (**(code **)(*param_1 + 0x68))(param_1,param_2);
        cVar2 = (**(code **)(*param_1 + 0x58))();
        if (cVar2 == '\0') {
          in_stack_ffffffffffffffa8 = '(';
          FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x6a,
                           L"[%s], %s; failed to process relay response, relayTid:0x%I64X",'(');
        }
        *(undefined4 *)(param_1 + 10) = 3;
        if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
          pwVar5 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffffa8);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",pwVar5);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar1 + 0x92,L"",pwVar5);
        }
        LeaveCriticalSection(lpCriticalSection);
        if ((0 < *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x30)) &&
           (uVar4 = RelayTimeContextManager__RemoveContext
                              (*(int **)(DAT_7ff7fa914800 + 0x838),uVar3,param_1[0xb]),
           (char)uVar4 == '\0')) {
          FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x75,
                           L"== CRASH == [%s], %s; exception occurred; failed to remove relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                           ,'(');
          FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x75,
                           L"== CRASH == [%s], %s; exception occurred; failed to remove relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                           ,L"relay context");
        }
        uVar4 = RelayContextManager__RemoveContext(*(int **)(DAT_7ff7fa914800 + 0x830),uVar3);
        if ((char)uVar4 == '\0') {
          FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x7a,
                           L"== CRASH == [%s], %s; exception occurred; faile to remove relay context, relayTid:0x%I64X"
                           ,'(');
          uVar4 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x7a,
                                   L"== CRASH == [%s], %s; exception occurred; faile to remove relay context, relayTid:0x%I64X"
                                   ,L"relay context");
        }
        uVar3 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
      }
      else {
        cVar2 = '(';
        FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",99,
                         L"[%s], %s; relay status is not waiting, relayTid:0x%I64X, relayStatus:%d",
                         '(');
        if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
          pwVar5 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",cVar2);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",pwVar5);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar1 + 0x92,L"",pwVar5);
        }
        LeaveCriticalSection(lpCriticalSection);
        uVar3 = extraout_RAX & 0xffffffffffffff00;
      }
    }
    else {
      FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x58,
                       L"== CRASH == [%s], %s; invalid relay response result state, relayTid:0x%I64X, resultState:%d"
                       ,'(');
      uVar3 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x58,
                               L"== CRASH == [%s], %s; invalid relay response result state, relayTid:0x%I64X, resultState:%d"
                               ,L"relay context");
      uVar3 = uVar3 & 0xffffffffffffff00;
    }
  }
  return uVar3;
}



// ===== sub_1B2A0  RelayContext::ProcessRelayTimeout  size=758 =====

ulonglong RelayContext__ProcessRelayTimeout(longlong *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  char cVar2;
  ulonglong extraout_RAX;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  char in_stack_ffffffffffffffb8;
  char cVar7;
  
  uVar3 = param_1[9];
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 3);
  iVar1 = (int)param_1;
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar1 + 0x89,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffffb8);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar1 + 0x89,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar1 + 0x89,L"",pwVar6);
  }
  EnterCriticalSection(lpCriticalSection);
  if ((int)param_1[10] == 1) {
    cVar2 = (**(code **)(*param_1 + 0x60))();
    cVar7 = '(';
    if (cVar2 == '\0') {
      pwVar6 = L"[%s], %s; failed to process relay timeout, relayTid:0x%I64X";
      uVar5 = 0x8e;
    }
    else {
      pwVar6 = L"[%s], %s; succeeded to process relay timeout, relayTid:0x%I64X";
      uVar5 = 0x91;
    }
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",uVar5,pwVar6,'(');
    *(undefined4 *)(param_1 + 10) = 2;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar6 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",cVar7);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",pwVar6);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar1 + 0x92,L"",pwVar6);
    }
    LeaveCriticalSection(lpCriticalSection);
    if ((0 < *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x30)) &&
       (uVar4 = RelayTimeContextManager__RemoveContext
                          (*(int **)(DAT_7ff7fa914800 + 0x838),uVar3,param_1[0xb]),
       (char)uVar4 == '\0')) {
      FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x99,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                       ,'(');
      FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x99,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                       ,L"relay context");
    }
    uVar4 = RelayContextManager__RemoveContext(*(int **)(DAT_7ff7fa914800 + 0x830),uVar3);
    if ((char)uVar4 == '\0') {
      FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x9e,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove relay context, relayTid:0x%I64X"
                       ,'(');
      uVar4 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x9e,
                               L"== CRASH == [%s], %s; exception occurred; failed to remove relay context, relayTid:0x%I64X"
                               ,L"relay context");
    }
    uVar3 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  else {
    cVar2 = '(';
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x89,
                     L"[%s], %s; relay status is not waiting, relayTid:0x%I64X, relayStatus:%d",'(')
    ;
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar6 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",cVar2);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar1 + 0x92,L"== CRASH == ASSERT CRASH",pwVar6);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar1 + 0x92,L"",pwVar6);
    }
    LeaveCriticalSection(lpCriticalSection);
    uVar3 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar3;
}



// ===== sub_1B5A0  FUN_7ff7fa8bb5a0  size=79 =====

void FUN_7ff7fa8bb5a0(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff7fa8b19b0(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8bb5eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 8),
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_1B5F0  RelayContextManager::initContextManager  size=395 =====

ulonglong RelayContextManager__initContextManager(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 extraout_RAX;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar5;
  
  if ((*(longlong *)(param_1 + 2) == 0) && (*(longlong *)(param_1 + 4) == 0)) {
    iVar1 = *param_1;
    piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x28 + 8,L"RelayContext.cpp",0xd8)
    ;
    piVar5 = (int *)0x0;
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = iVar1;
      piVar2 = piVar2 + 2;
      _eh_vector_constructor_iterator_(piVar2,0x28,iVar1,FUN_7ff7fa8a2d80,DeleteCriticalSection);
    }
    *(int **)(param_1 + 2) = piVar2;
    iVar1 = *param_1;
    piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x20 + 8,L"RelayContext.cpp",0xd9)
    ;
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar5 = piVar2 + 2;
      _eh_vector_constructor_iterator_(piVar5,0x20,iVar1,FUN_7ff7fa8bbf30,FUN_7ff7fa8bb5a0);
      uVar3 = extraout_RAX;
    }
    *(int **)(param_1 + 4) = piVar5;
    uVar4 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  else {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0xd4,
                     L"== CRASH == [%s], %s; relay context manager is already initialized, lockList:0x%p, containerList:0x%p"
                     ,'(');
    uVar4 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0xd4,
                             L"== CRASH == [%s], %s; relay context manager is already initialized, lockList:0x%p, containerList:0x%p"
                             ,L"relay context");
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_1B780  RelayContextManager::GetContext  size=614 =====

longlong RelayContextManager__GetContext(int *param_1,ulonglong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *local_res10;
  undefined8 *local_res18;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0xe1,
                     L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X",'(');
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0xe1,
                     L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X",L"relay context");
    return 0;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0xe5,
                     L"== CRASH == [%s], %s; invalid relay context manager, lockList:0x%p, containerList:0x%p"
                     ,'(');
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0xe5,
                     L"== CRASH == [%s], %s; invalid relay context manager, lockList:0x%p, containerList:0x%p"
                     ,L"relay context");
    return 0;
  }
  lVar8 = 0;
  lVar6 = (longlong)(int)(param_2 % (ulonglong)(longlong)*param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  lVar2 = *(longlong *)(param_1 + 4);
  lVar7 = lVar6 * 0x20;
  local_res10 = *(undefined8 **)(lVar2 + 8 + lVar7);
  puVar5 = (undefined8 *)local_res10[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  while (cVar1 == '\0') {
    if ((ulonglong)puVar5[3] < param_2) {
      puVar3 = (undefined8 *)puVar5[2];
      puVar5 = local_res10;
    }
    else {
      puVar3 = (undefined8 *)*puVar5;
    }
    local_res10 = puVar5;
    puVar5 = puVar3;
    cVar1 = *(char *)((longlong)puVar3 + 0x29);
  }
  puVar5 = *(undefined8 **)(lVar2 + 8 + lVar7);
  if ((local_res10 == puVar5) || (param_2 < (ulonglong)local_res10[3])) {
    local_res18 = puVar5;
    ppuVar4 = &local_res18;
  }
  else {
    ppuVar4 = &local_res10;
  }
  if (*ppuVar4 != *(undefined8 **)(lVar2 + 8 + lVar7)) {
    lVar8 = (*ppuVar4)[4];
    if (lVar8 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
      FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0xf2,
                       L"== CRASH == [%s], %s; relay context is null, relayTid:0x%I64X, relayContext:0x%p"
                       ,'(');
      FUN_7ff7fa8c38b0(L"RelayContext.cpp",0xf2,
                       L"== CRASH == [%s], %s; relay context is null, relayTid:0x%I64X, relayContext:0x%p"
                       ,L"relay context");
      return 0;
    }
    FUN_7ff7fa8a1890(lVar8,L"RelayContext.cpp",0xf5);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  return lVar8;
}



// ===== sub_1B9F0  RelayContextManager::AddContext  size=646 =====

bool RelayContextManager__AddContext(int *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  ulonglong local_28;
  longlong local_20;
  undefined8 local_18;
  char local_10;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0xff,
                     L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p",'(');
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0xff,
                     L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p",L"relay context")
    ;
    return false;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x103,
                     L"== CRASH == [%s], %s; invalid relay context manager, lockList:0x%p, containerList:0x%p"
                     ,'(');
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x103,
                     L"== CRASH == [%s], %s; invalid relay context manager, lockList:0x%p, containerList:0x%p"
                     ,L"relay context");
    return false;
  }
  uVar1 = *(ulonglong *)(param_2 + 0x48);
  if (uVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x109,
                     L"== CRASH == [%s], %s; invalid relay tid, relayTid:0x%I64X",'(');
    FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x109,
                     L"== CRASH == [%s], %s; invalid relay tid, relayTid:0x%I64X",L"relay context");
    bVar5 = false;
  }
  else {
    lVar3 = (longlong)(int)(uVar1 % (ulonglong)(longlong)*param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
    lVar4 = lVar3 * 0x20 + *(longlong *)(param_1 + 4);
    local_28 = uVar1;
    local_20 = param_2;
    plVar2 = FUN_7ff7fa8bc390(lVar4,&local_28);
    FUN_7ff7fa8bbfb0(lVar4,&local_18,plVar2);
    bVar5 = local_10 != '\0';
    if (bVar5) {
      FUN_7ff7fa8a1890(param_2,L"RelayContext.cpp",0x118);
      LOCK();
      param_1[6] = param_1[6] + 1;
      UNLOCK();
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
      FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x114,
                       L"[%s], %s; failed to add relay context, relayTid:0x%I64X",'(');
    }
  }
  return bVar5;
}



// ===== sub_1BC80  RelayContextManager::RemoveContext  size=675 =====

ulonglong RelayContextManager__RemoveContext(int *param_1,ulonglong param_2)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 extraout_RAX;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong **pplVar8;
  wchar_t *pwVar9;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 local_res20;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x124,
                     L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X",'(');
    uVar3 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",0x124,
                             L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X",
                             L"relay context");
    return uVar3 & 0xffffffffffffff00;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x128,
                     L"== CRASH == [%s], %s; invalid relay context manager, lockList:0x%p, containerList:0x%p"
                     ,'(');
    pwVar9 = 
    L"== CRASH == [%s], %s; invalid relay context manager, lockList:0x%p, containerList:0x%p";
    uVar6 = 0x128;
  }
  else {
    lVar7 = (longlong)(int)(param_2 % (ulonglong)(longlong)*param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
    plVar2 = *(longlong **)(lVar7 * 0x20 + 8 + *(longlong *)(param_1 + 4));
    cVar1 = *(char *)(plVar2[1] + 0x29);
    local_res10 = plVar2;
    plVar5 = (longlong *)plVar2[1];
    while (cVar1 == '\0') {
      if ((ulonglong)plVar5[3] < param_2) {
        plVar4 = (longlong *)plVar5[2];
        plVar5 = local_res10;
      }
      else {
        plVar4 = (longlong *)*plVar5;
      }
      local_res10 = plVar5;
      plVar5 = plVar4;
      cVar1 = *(char *)((longlong)plVar4 + 0x29);
    }
    if ((local_res10 == plVar2) || (param_2 < (ulonglong)local_res10[3])) {
      local_res18 = plVar2;
      pplVar8 = &local_res18;
    }
    else {
      pplVar8 = &local_res10;
    }
    plVar5 = *pplVar8;
    if (plVar5 == plVar2) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
      uVar3 = FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x132,
                               L"[%s], %s; no such relay context, relayTid:0x%I64X",'(');
      return uVar3 & 0xffffffffffffff00;
    }
    plVar2 = (longlong *)plVar5[4];
    if (plVar2 != (longlong *)0x0) {
      FUN_7ff7fa8b1540(lVar7 * 0x20 + *(longlong *)(param_1 + 4),&local_res20,plVar5);
      FUN_7ff7fa8a1970(plVar2,L"RelayContext.cpp",0x13e);
      LOCK();
      param_1[6] = param_1[6] + -1;
      UNLOCK();
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
      return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
    FUN_7ff7fa8c44c0(0,L"RelayContext.cpp",0x139,
                     L"== CRASH == [%s], %s; relay context is null, relayTid:0x%I64X, relayContext:0x%p"
                     ,'(');
    pwVar9 = L"== CRASH == [%s], %s; relay context is null, relayTid:0x%I64X, relayContext:0x%p";
    uVar6 = 0x139;
  }
  uVar3 = FUN_7ff7fa8c38b0(L"RelayContext.cpp",uVar6,pwVar9,L"relay context");
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_1BF30  FUN_7ff7fa8bbf30  size=95 =====

longlong FUN_7ff7fa8bbf30(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar1 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                    (DAT_7ff7fa914458,0x30,
                     L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x28) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29) = 1;
  return param_1;
}



// ===== sub_1BFB0  FUN_7ff7fa8bbfb0  size=298 =====

undefined8 * FUN_7ff7fa8bbfb0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  bool bVar7;
  undefined8 local_res8;
  
  plVar6 = *(longlong **)(param_1 + 8);
  bVar7 = true;
  if (*(char *)(plVar6[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar6[1];
    do {
      plVar6 = plVar4;
      bVar7 = (ulonglong)param_3[3] < (ulonglong)plVar6[3];
      if (bVar7) {
        plVar4 = (longlong *)*plVar6;
      }
      else {
        plVar4 = (longlong *)plVar6[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar6;
  if (bVar7 != false) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar7 = true;
      goto LAB_7ff7fa8bc017;
    }
    if (*(char *)((longlong)plVar6 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar6;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x29);
        plVar3 = (longlong *)plVar6[1];
        plVar4 = plVar6;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar6[2];
    }
  }
  if ((ulonglong)param_3[3] <= (ulonglong)plVar4[3]) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_3,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff7fa8bc017:
  puVar5 = FUN_7ff7fa8bc0e0(param_1,&local_res8,bVar7,plVar6,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_1C0E0  FUN_7ff7fa8bc0e0  size=674 =====

undefined8 *
FUN_7ff7fa8bc0e0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0xffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_5,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff7fa8bc17e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff7fa8bc17e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff7fa8bc17e:
  cVar1 = *(char *)(param_5[1] + 0x28);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x28) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x28) == '\0') goto LAB_7ff7fa8bc282;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x29) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar7;
        }
        else {
          plVar8 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)*plVar8) {
            *plVar8 = (longlong)plVar7;
          }
          else {
            plVar8[2] = (longlong)plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar7;
        plVar7 = plVar6;
      }
      *(undefined1 *)(plVar7[1] + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x29) == '\0') {
        *(longlong **)(plVar8[2] + 8) = plVar6;
      }
      plVar8[1] = plVar6[1];
      if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        plVar8[2] = (longlong)plVar6;
      }
      else {
        plVar2 = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          *plVar2 = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
      }
LAB_7ff7fa8bc358:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x28) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x29) == '\0') {
            *(longlong **)(*(longlong *)(lVar5 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar5 + 8) = plVar6[1];
          if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar5;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar7[2]) {
              plVar7[2] = lVar5;
            }
            else {
              *plVar7 = lVar5;
            }
          }
          *(longlong **)(lVar5 + 0x10) = plVar6;
          plVar6[1] = lVar5;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x29) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar8;
          }
          else {
            puVar4[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_7ff7fa8bc358;
      }
LAB_7ff7fa8bc282:
      *(undefined1 *)(plVar6 + 5) = 1;
      *(undefined1 *)(lVar5 + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x28);
  } while( true );
}



// ===== sub_1C390  FUN_7ff7fa8bc390  size=127 =====

undefined8 * FUN_7ff7fa8bc390(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x30,
                      L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar2 = *(undefined8 *)(param_1 + 8);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar2 + 5) = 0;
  uVar1 = param_2[1];
  if (puVar2 + 3 != (undefined8 *)0x0) {
    puVar2[3] = *param_2;
    puVar2[4] = uVar1;
  }
  return puVar2;
}


