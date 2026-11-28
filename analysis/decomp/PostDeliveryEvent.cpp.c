// #### module: PostDeliveryEvent.cpp   (14 functions) ####

// ===== sub_0F3C0  FUN_7ff7fa8af3c0  size=130 =====

undefined8 * FUN_7ff7fa8af3c0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7fa8f90f0;
  param_1[3] = param_2;
  param_1[4] = param_3;
  if (param_2 != 0) {
    FUN_7ff7fa8a1890(param_2,L"PostDeliveryEvent.cpp",0x1e);
  }
  if (param_1[4] != 0) {
    FUN_7ff7fa8a1890(param_1[4],L"PostDeliveryEvent.cpp",0x20);
  }
  return param_1;
}



// ===== sub_0F450  FUN_7ff7fa8af450  size=23 =====

undefined8 * FUN_7ff7fa8af450(undefined8 *param_1)

{
  FUN_7ff7fa8af470(param_1);
  return param_1;
}



// ===== sub_0F470  FUN_7ff7fa8af470  size=115 =====

void FUN_7ff7fa8af470(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8f90f0;
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[3],L"PostDeliveryEvent.cpp",0x26);
    param_1[3] = 0;
  }
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[4],L"PostDeliveryEvent.cpp",0x2a);
    param_1[4] = 0;
  }
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_0F4F0  PostDeliveryEvent::OccurEvent  size=377 =====

ulonglong PostDeliveryEvent__OccurEvent(longlong param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *dwCompletionKey;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar5;
  HANDLE CompletionPort;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_7ff7fa8c44c0(0,L"PostDeliveryEvent.cpp",0x32,
                     L"== CRASH == [%s], %s; invalid parameter, postContext:0x%p, cachegateChannel:0x%p"
                     ,' ');
    uVar5 = FUN_7ff7fa8c38b0(L"PostDeliveryEvent.cpp",0x32,
                             L"== CRASH == [%s], %s; invalid parameter, postContext:0x%p, cachegateChannel:0x%p"
                             ,L"post delivery event");
  }
  else {
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x28,L"PostDeliveryEvent.cpp")
    ;
    CompletionPort = (HANDLE)0x0;
    if (puVar4 == (undefined8 *)0x0) {
      dwCompletionKey = (longlong *)0x0;
    }
    else {
      dwCompletionKey = FUN_7ff7fa8af3c0(puVar4,param_1,param_2);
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
    FUN_7ff7fa8c4590(L"PostDeliveryEvent.cpp",0x39,DVar2,
                     L"[%s], %s; exception occurred; failed to occur post delivery event, postId:0x%I64X"
                     ,' ');
    iVar3 = FUN_7ff7fa8a1970(dwCompletionKey,L"PostDeliveryEvent.cpp",0x3a);
    uVar5 = CONCAT44(extraout_var_00,iVar3);
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_0F670  PostDeliveryEvent::HandleEvent  size=395 =====

undefined8 PostDeliveryEvent__HandleEvent(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  
  FUN_7ff7fa8c44c0(1,L"PostDeliveryEvent.cpp",0x45,L"[%s], %s; <BEGIN EVENT HANDLER>",' ');
  uVar1 = *(ushort *)(param_1[3] + 0x114);
  lVar2 = *(longlong *)(param_1[3] + 0x40);
  uVar4 = PostDeliveryEvent__deliverPost((longlong)param_1,uVar1);
  if ((char)uVar4 == '\0') {
    uVar4 = PostContextManager__RemoveContext(*(int **)(DAT_7ff7fa914800 + 0x828),lVar2);
    if ((char)uVar4 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PostDeliveryEvent.cpp",0x4c,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                       ,' ');
      FUN_7ff7fa8c38b0(L"PostDeliveryEvent.cpp",0x4c,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                       ,L"post delivery event");
    }
    uVar4 = UnsentPostContextManager__RegisterUnsentPost
                      (*(longlong *)(DAT_7ff7fa914800 + 0x840),uVar1,lVar2,0);
    if ((char)uVar4 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PostDeliveryEvent.cpp",0x50,
                       L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                       ,' ');
    }
  }
  FUN_7ff7fa8c44c0(1,L"PostDeliveryEvent.cpp",0x54,L"[%s], %s; <END EVENT HANDLER>",' ');
  iVar3 = FUN_7ff7fa8a1970(param_1,L"PostDeliveryEvent.cpp",0x56);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
}



// ===== sub_0F800  PostDeliveryEvent::deliverPost  size=790 =====

ulonglong PostDeliveryEvent__deliverPost(longlong param_1,undefined2 param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong extraout_RAX;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong extraout_RAX_00;
  undefined8 extraout_RAX_01;
  longlong *plVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  wchar_t *pwVar7;
  char in_stack_ffffffffffffff98;
  char cVar8;
  undefined2 local_40;
  undefined2 local_3e;
  longlong local_38;
  LPCRITICAL_SECTION local_30;
  undefined4 local_28;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lpCriticalSection = (LPCRITICAL_SECTION)(lVar1 + 0x18);
  plVar6 = (longlong *)0x0;
  local_28 = 0;
  local_30 = lpCriticalSection;
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffff98);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"",pwVar7);
  }
  EnterCriticalSection(lpCriticalSection);
  local_28 = 1;
  cVar8 = *(char *)(*(longlong *)(param_1 + 0x18) + 0x9e6);
  iVar2 = (int)lVar1;
  if ((cVar8 == '\x01') || (cVar8 == '\x02')) {
    LOCK();
    UNLOCK();
    local_38 = DAT_7ff7fa914808 + 1;
    lVar1 = DAT_7ff7fa914808 + 1;
    if (local_38 == 0) {
      LOCK();
      UNLOCK();
      local_38 = DAT_7ff7fa914808 + 2;
      lVar1 = DAT_7ff7fa914808 + 2;
    }
    DAT_7ff7fa914808 = lVar1;
    local_40 = *(undefined2 *)(DAT_7ff7fa914800 + 0x730);
    local_3e = param_2;
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x80,L"PostDeliveryEvent.cpp")
    ;
    if (puVar4 != (undefined8 *)0x0) {
      plVar6 = FUN_7ff7fa8aeac0(puVar4,(undefined8 *)&local_40,*(longlong *)(param_1 + 0x18));
    }
    uVar5 = RelayContext__ProcessRelayRequest(plVar6,*(longlong *)(param_1 + 0x20));
    if ((char)uVar5 == '\0') {
      cVar8 = ' ';
      FUN_7ff7fa8c44c0(0,L"PostDeliveryEvent.cpp",0x6e,
                       L"[%s], %s; failed to send deliver post relay request, relayTid:0x%I64X",' ')
      ;
      FUN_7ff7fa8a1970(plVar6,L"PostDeliveryEvent.cpp",0x6f);
      if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
        pwVar7 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,
                         L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",cVar8);
        FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar7);
        FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar2 + 0x92,L"",pwVar7);
      }
      LeaveCriticalSection(lpCriticalSection);
      uVar3 = extraout_RAX_00 & 0xffffffffffffff00;
    }
    else {
      FUN_7ff7fa8a1970(plVar6,L"PostDeliveryEvent.cpp",0x73);
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x9e6) = 3;
      if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
        pwVar7 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,
                         L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffff98);
        FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar7);
        FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,iVar2 + 0x92,L"",pwVar7);
      }
      LeaveCriticalSection(lpCriticalSection);
      uVar3 = CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
    }
  }
  else {
    cVar8 = ' ';
    FUN_7ff7fa8c44c0(0,L"PostDeliveryEvent.cpp",0x62,
                     L"[%s], %s; invalid post status, postId:0x%I64X, postStatus:%d",' ');
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",cVar8);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar2 + 0x92,L"",pwVar7);
    }
    LeaveCriticalSection(lpCriticalSection);
    uVar3 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar3;
}



// ===== sub_43F90  Unwind@7ff7fa8e3f90  size=37 =====

void Unwind_7ff7fa8e3f90(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a1830(*(undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_43FD0  Catch_All@7ff7fa8e3fd0  size=52 =====

void Catch_All_7ff7fa8e3fd0(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_2 + 0x40),
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_44010  Unwind@7ff7fa8e4010  size=31 =====

void Unwind_7ff7fa8e4010(void)

{
  FUN_7ff7fa8a1000();
  return;
}



// ===== sub_440C0  Unwind@7ff7fa8e40c0  size=12 =====

void Unwind_7ff7fa8e40c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8da100((undefined8 *)(param_2 + 0x50));
  return;
}



// ===== sub_44120  Unwind@7ff7fa8e4120  size=40 =====

void Unwind_7ff7fa8e4120(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a1830(*(undefined8 *)(param_2 + 0xa8));
  return;
}



// ===== sub_44150  Unwind@7ff7fa8e4150  size=28 =====

void Unwind_7ff7fa8e4150(void)

{
  FUN_7ff7fa8a1000();
  return;
}



// ===== sub_44180  Unwind@7ff7fa8e4180  size=28 =====

void Unwind_7ff7fa8e4180(void)

{
  FUN_7ff7fa8a1000();
  return;
}



// ===== sub_441B0  Unwind@7ff7fa8e41b0  size=34 =====

void Unwind_7ff7fa8e41b0(void)

{
  FUN_7ff7fa8a1000();
  return;
}


