// #### module: RelayTimeoutChecker.cpp   (6 functions) ####

// ===== sub_1C410  RelayTimeoutChecker::HandleEvent  size=296 =====

ulonglong RelayTimeoutChecker__HandleEvent(longlong param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(DAT_7ff7fa914860 + 0x20);
  uVar3 = DAT_7ff7fa914860;
  if ((((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 2)) && (iVar1 != 1)) {
    FUN_7ff7fa8c44c0(1,L"RelayTimeoutChecker.cpp",0x18,L"[%s], %s; <BEGIN TIMER HANDLER>",'8');
    FUN_7ff7fa8bc540();
    FUN_7ff7fa8c44c0(1,L"RelayTimeoutChecker.cpp",0x1c,L"[%s], %s; <END TIMER HANDLER>",'8');
    uVar2 = *(uint *)(DAT_7ff7fa914860 + 0x20);
    uVar3 = (ulonglong)uVar2;
    if (((uVar2 != 7) && (uVar2 != 8)) && ((uVar2 != 2 && (uVar2 != 1)))) {
      uVar3 = FUN_7ff7fa8d4e90(*(longlong *)(DAT_7ff7fa914800 + 0x718),1000,param_1);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_7ff7fa8c44c0(0,L"RelayTimeoutChecker.cpp",0x20,
                                 L"[%s], %s; failed to add relay timeout checker timer",'8');
        return uVar3 & 0xffffffffffffff00;
      }
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



// ===== sub_1C540  FUN_7ff7fa8bc540  size=774 =====

void FUN_7ff7fa8bc540(void)

{
  char cVar1;
  int *piVar2;
  longlong *plVar3;
  longlong *plVar4;
  __time64_t _Var5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  
  piVar2 = *(int **)(DAT_7ff7fa914800 + 0x838);
  if ((*(longlong *)(piVar2 + 2) == 0) || (*(longlong *)(piVar2 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayTimeoutChecker.cpp",0x2e,
                     L"== CRASH == [%s], %s; invalid relaytime context manager, lockList:0x%p, containerList:0x%p"
                     ,'8');
    FUN_7ff7fa8c38b0(L"RelayTimeoutChecker.cpp",0x2e,
                     L"== CRASH == [%s], %s; invalid relaytime context manager, lockList:0x%p, containerList:0x%p"
                     ,L"relay timeout checker");
    return;
  }
  _Var5 = _time64((__time64_t *)0x0);
  if (_Var5 == -1) {
    FUN_7ff7fa8c44c0(0,L"RelayTimeoutChecker.cpp",0x34,
                     L"== CRASH == [%s], %s; time fuction error, currentTime:%I64d",'8');
    FUN_7ff7fa8c38b0(L"RelayTimeoutChecker.cpp",0x34,
                     L"== CRASH == [%s], %s; time fuction error, currentTime:%I64d",
                     L"relay timeout checker");
    return;
  }
  iVar9 = 0;
  if (0 < *piVar2) {
    lVar8 = 0;
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(piVar2 + 2) + (longlong)iVar9 * 0x28))
      ;
      plVar3 = *(longlong **)(*(longlong *)(piVar2 + 4) + 8 + lVar8);
      plVar7 = (longlong *)*plVar3;
      if (plVar7 != plVar3) {
        do {
          if (_Var5 <= plVar7[4]) break;
          plVar3 = (longlong *)plVar7[5];
          if (plVar3 == (longlong *)0x0) {
            FUN_7ff7fa8c44c0(0,L"RelayTimeoutChecker.cpp",0x3f,
                             L"== CRASH == [%s], %s; relaytime context is null, relayTid:0x%I64X, relaytimeContext:0x%p"
                             ,'8');
            FUN_7ff7fa8c38b0(L"RelayTimeoutChecker.cpp",0x3f,
                             L"== CRASH == [%s], %s; relaytime context is null, relayTid:0x%I64X, relaytimeContext:0x%p"
                             ,L"relay timeout checker");
          }
          else if ((char)plVar3[2] == '\0') {
            uVar6 = RelayTimeoutChecker__occurTimeoutEvent(*plVar3,plVar3[1]);
            if ((char)uVar6 == '\0') {
              FUN_7ff7fa8c44c0(0,L"RelayTimeoutChecker.cpp",0x45,
                               L"[%s], %s; failed to occur relay timeout event, relayTid:0x%I64X",
                               '8');
            }
            else {
              *(undefined1 *)(plVar3 + 2) = 1;
            }
          }
          if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
            plVar3 = (longlong *)plVar7[2];
            if (*(char *)((longlong)plVar3 + 0x31) == '\0') {
              cVar1 = *(char *)(*plVar3 + 0x31);
              plVar7 = plVar3;
              plVar3 = (longlong *)*plVar3;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*plVar3 + 0x31);
                plVar7 = plVar3;
                plVar3 = (longlong *)*plVar3;
              }
            }
            else {
              cVar1 = *(char *)(plVar7[1] + 0x31);
              plVar4 = (longlong *)plVar7[1];
              plVar3 = plVar7;
              while ((plVar7 = plVar4, cVar1 == '\0' && (plVar3 == (longlong *)plVar7[2]))) {
                cVar1 = *(char *)(plVar7[1] + 0x31);
                plVar4 = (longlong *)plVar7[1];
                plVar3 = plVar7;
              }
            }
          }
        } while (plVar7 != *(longlong **)(*(longlong *)(piVar2 + 4) + 8 + lVar8));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(piVar2 + 2) + (longlong)iVar9 * 0x28))
      ;
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 0x20;
    } while (iVar9 < *piVar2);
  }
  return;
}



// ===== sub_1C850  RelayTimeoutChecker::occurTimeoutEvent  size=417 =====

ulonglong RelayTimeoutChecker__occurTimeoutEvent(longlong param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  longlong *dwCompletionKey;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  HANDLE CompletionPort;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayTimeoutChecker.cpp",0x58,
                     L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X, relayContext:0x%p"
                     ,'8');
    uVar4 = FUN_7ff7fa8c38b0(L"RelayTimeoutChecker.cpp",0x58,
                             L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X, relayContext:0x%p"
                             ,L"relay timeout checker");
  }
  else {
    dwCompletionKey =
         (longlong *)
         (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x28,L"RelayTimeoutChecker.cpp");
    CompletionPort = (HANDLE)0x0;
    if (dwCompletionKey == (longlong *)0x0) {
      dwCompletionKey = (longlong *)0x0;
    }
    else {
      *(undefined4 *)((longlong)dwCompletionKey + 0xc) = 1;
      *(undefined4 *)(dwCompletionKey + 1) = 10;
      dwCompletionKey[2] = 0;
      *dwCompletionKey = (longlong)&PTR_FUN_7ff7fa900630;
      dwCompletionKey[3] = param_1;
      dwCompletionKey[4] = param_2;
      FUN_7ff7fa8a1890(param_2,L"RelayTimeoutEvent.cpp",0x19);
    }
    if (DAT_7ff7fa914820 != 0) {
      CompletionPort = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
    }
    BVar1 = PostQueuedCompletionStatus
                      (CompletionPort,0,(ULONG_PTR)dwCompletionKey,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
    }
    DVar2 = GetLastError();
    FUN_7ff7fa8c4590(L"RelayTimeoutChecker.cpp",0x5f,DVar2,
                     L"[%s], %s; exception occurred; failed to occur relay timeout event, relayTid:0x%I64X"
                     ,'8');
    iVar3 = FUN_7ff7fa8a1970(dwCompletionKey,L"RelayTimeoutChecker.cpp",0x60);
    uVar4 = CONCAT44(extraout_var_00,iVar3);
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_43EE0  Unwind@7ff7fa8e3ee0  size=37 =====

void Unwind_7ff7fa8e3ee0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a1830(*(undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_43F20  Catch_All@7ff7fa8e3f20  size=52 =====

void Catch_All_7ff7fa8e3f20(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_2 + 0x40),
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_43F70  Unwind@7ff7fa8e3f70  size=28 =====

void Unwind_7ff7fa8e3f70(void)

{
  FUN_7ff7fa8a1000();
  return;
}


