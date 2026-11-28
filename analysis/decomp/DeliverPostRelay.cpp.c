// #### module: DeliverPostRelay.cpp   (7 functions) ####

// ===== sub_0EAC0  FUN_7ff7fa8aeac0  size=199 =====

undefined8 * FUN_7ff7fa8aeac0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_7ff7fa8f8db0;
  param_1[0xc] = &PTR_LAB_7ff7fa907f20;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((longlong)param_1 + 0x74) = 0;
  param_1[0xd] = &PTR_LAB_7ff7fa907f20;
  param_1[0xf] = param_3;
  if (param_3 != 0) {
    FUN_7ff7fa8a1890(param_3,L"DeliverPostRelay.cpp",0x23);
  }
  return param_1;
}



// ===== sub_0EB90  FUN_7ff7fa8aeb90  size=23 =====

undefined8 * FUN_7ff7fa8aeb90(undefined8 *param_1)

{
  FUN_7ff7fa8aebb0(param_1);
  return param_1;
}



// ===== sub_0EBB0  FUN_7ff7fa8aebb0  size=132 =====

void FUN_7ff7fa8aebb0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8f8db0;
  if ((longlong *)param_1[0xf] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[0xf],L"DeliverPostRelay.cpp",0x29);
    param_1[0xf] = 0;
  }
  param_1[0xd] = &PTR_LAB_7ff7fa907f20;
  param_1[0xc] = &PTR_LAB_7ff7fa907f20;
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_0EC40  DeliverPostRelayContext::processRelayRequest  size=249 =====

ulonglong DeliverPostRelayContext__processRelayRequest(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x31,
                     L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",'(');
    uVar1 = FUN_7ff7fa8c38b0(L"DeliverPostRelay.cpp",0x31,
                             L"== CRASH == [%s], %s; invalid parameter, channel:0x%p",
                             L"relay context");
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = CacheGateChannel__SendFragmentRelayRequest(param_2,param_1);
  if ((char)uVar2 == '\0') {
    uVar1 = FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x38,
                             L"[%s], %s; failed to send deliver post relay request, relayTid:0x%I64X"
                             ,'(');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(3,L"DeliverPostRelay.cpp",0x3c,
                           L"[%s], %s; sent deliver post relay request, relayTid:0x%I64X",'(');
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_0ED40  DeliverPostRelayContext::processRelayResponse  size=1201 =====

ulonglong DeliverPostRelayContext__processRelayResponse
                    (longlong param_1,undefined8 param_2,wchar_t *param_3,wchar_t *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  bool bVar6;
  ulonglong extraout_RAX;
  ulonglong uVar7;
  ulonglong extraout_RAX_00;
  undefined8 uVar8;
  wchar_t *pwVar9;
  int local_res10 [2];
  char in_stack_ffffffffffffff78;
  char cVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x78);
  lVar4 = *(longlong *)(lVar3 + 0x40);
  uVar1 = *(ushort *)(lVar3 + 0x114);
  iVar2 = *(int *)(param_1 + 0x70);
  bVar6 = false;
  lpCriticalSection = (LPCRITICAL_SECTION)(lVar3 + 0x18);
  iVar5 = (int)lVar3;
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    param_4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar5 + 0x89,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffff78);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar5 + 0x89,L"== CRASH == ASSERT CRASH",param_4);
    param_3 = L"";
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,iVar5 + 0x89,L"",param_4);
  }
  EnterCriticalSection(lpCriticalSection);
  if (*(char *)(*(longlong *)(param_1 + 0x78) + 0x9e6) == '\x03') {
    if (iVar2 == 1) {
      local_res10[0] = 0;
      uVar8 = PostOfficeDB__UpdateStatusToDeliverySuccess(local_res10,lVar4,param_3,param_4);
      if ((char)uVar8 == '\0') {
        in_stack_ffffffffffffff78 = '(';
        FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x56,
                         L"[%s], %s; exception occurred; failed to update post status [delivery success status], dbRetValue:%d, relayTid:0x%I64X, postId:0x%I64X"
                         ,'(');
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x9e6) = 4;
    }
    else if (iVar2 == 2) {
      local_res10[0] = 0;
      if (*(short *)(param_1 + 0x74) == 0x12) {
        uVar8 = PostOfficeDB__UpdateStatusToDeliverySuccess(local_res10,lVar4,param_3,param_4);
        if ((char)uVar8 == '\0') {
          in_stack_ffffffffffffff78 = '(';
          FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",99,
                           L"[%s], %s; exception occurred; failed to update post status [incomplete delivery status], dbRetValue:%d, relayTid:0x%I64X, postId:0x%I64X"
                           ,'(');
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x9e6) = 6;
      }
      else {
        uVar8 = PostOfficeDB__UpdateStatusToDeliveryFailure(local_res10,lVar4,param_3,param_4);
        if ((char)uVar8 == '\0') {
          in_stack_ffffffffffffff78 = '(';
          FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x6c,
                           L"[%s], %s; exception occurred; failed to update post status [delivery failure status], dbRetValue:%d, relayTid:0x%I64X, postId:0x%I64X"
                           ,'(');
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x9e6) = 5;
      }
    }
    else {
      if ((iVar2 < 3) || (4 < iVar2)) {
        FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x7d,
                         L"== CRASH == [%s], %s; invalid response result state, relayTid:0x%I64X, postId:0x%I64X, resultState:%d"
                         ,'(');
        cVar10 = '0';
        FUN_7ff7fa8c38b0(L"DeliverPostRelay.cpp",0x7d,
                         L"== CRASH == [%s], %s; invalid response result state, relayTid:0x%I64X, postId:0x%I64X, resultState:%d"
                         ,L"relay context");
        if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
          pwVar9 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar5 + 0x92,L"== CRASH == ASSERT CRASH",cVar10);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar5 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar5 + 0x92,L"",pwVar9);
        }
        LeaveCriticalSection(lpCriticalSection);
        return extraout_RAX_00 & 0xffffffffffffff00;
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x9e6) = 1;
      bVar6 = true;
    }
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar9 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar5 + 0x92,L"== CRASH == ASSERT CRASH",in_stack_ffffffffffffff78);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar5 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar5 + 0x92,L"",pwVar9);
    }
    LeaveCriticalSection(lpCriticalSection);
    uVar8 = PostContextManager__RemoveContext(*(int **)(DAT_7ff7fa914800 + 0x828),lVar4);
    if ((char)uVar8 == '\0') {
      FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x83,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                       ,'(');
      uVar8 = FUN_7ff7fa8c38b0(L"DeliverPostRelay.cpp",0x83,
                               L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                               ,L"relay context");
    }
    if ((bVar6) &&
       (uVar8 = UnsentPostContextManager__RegisterUnsentPost
                          (*(longlong *)(DAT_7ff7fa914800 + 0x840),uVar1,lVar4,0),
       (char)uVar8 == '\0')) {
      uVar8 = FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x88,
                               L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                               ,'(');
    }
    uVar7 = CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
  }
  else {
    cVar10 = '(';
    FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x4d,
                     L"[%s], %s; invalid post status, relayTid:0x%I64X, postId:0x%I64X, postStatus:%d"
                     ,'(');
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      pwVar9 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar5 + 0x92,L"== CRASH == ASSERT CRASH",cVar10);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar5 + 0x92,L"== CRASH == ASSERT CRASH",pwVar9);
      FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                       ,iVar5 + 0x92,L"",pwVar9);
    }
    LeaveCriticalSection(lpCriticalSection);
    uVar7 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar7;
}



// ===== sub_0F200  FUN_7ff7fa8af200  size=73 =====

void FUN_7ff7fa8af200(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_18;
  undefined2 local_14;
  
  local_18 = 4;
  local_14 = 0;
  (**(code **)(*param_1 + 0x68))
            (param_1,&local_18,param_3,param_4,0xfffffffffffffffe,&PTR_LAB_7ff7fa907f20);
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}



// ===== sub_0F290  DeliverPostRelayContext::ComposeRequestPacket  size=281 =====

ulonglong DeliverPostRelayContext__ComposeRequestPacket(longlong param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  sVar1 = FUN_7ff7fa8a6110(param_2,4,0x413,(ulonglong)*(ushort *)(param_1 + 0x40));
  if (sVar1 == 0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0x9f,
                             L"[%s], %s; failed to compose deliver post relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X"
                             ,'(');
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"DeliverPostRelay.cpp",0xa2,
                     L"[%s], %s; composed deliver post relay request packet, fromWid:%u, toWid:%u, relayTid:0x%I64X"
                     ,'(');
    uVar3 = PostContext__ComposeDeliveryPacket(*(longlong *)(param_1 + 0x78),param_2);
    if ((char)uVar3 == '\0') {
      uVar2 = FUN_7ff7fa8c44c0(0,L"DeliverPostRelay.cpp",0xa5,
                               L"[%s], %s; failed to compose deliver post packet in context, relayTid:0x%I64X, postId:0x%I64X"
                               ,'(');
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
    else {
      uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
  }
  return uVar2;
}


