// #### module: UnsentPostContext.cpp   (9 functions) ####

// ===== sub_0B4A0  UnsentPostContextList::pushUnsentPostContext  size=488 =====

ulonglong UnsentPostContextList__pushUnsentPostContext
                    (longlong param_1,longlong param_2,undefined1 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 extraout_RAX;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x34,
                     L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",-0x28);
    uVar2 = FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x34,
                             L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",
                             L"unsent post context");
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x30);
    if (((lVar1 != 0) && (*(longlong *)(lVar1 + 0x10) != 0)) && (*(longlong *)(lVar1 + 0x18) != 0))
    {
      plVar3 = (longlong *)
               (**(code **)(*DAT_7ff7fa914458 + 0x18))
                         (DAT_7ff7fa914458,0x20,L"UnsentPostContext.cpp");
      if (plVar3 == (longlong *)0x0) {
        plVar3 = (longlong *)0x0;
      }
      else {
        *plVar3 = param_2;
        *(undefined1 *)(plVar3 + 1) = param_3;
        plVar3[2] = 0;
        plVar3[3] = 0;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
      lVar1 = *(longlong *)(param_1 + 0x30);
      if (*(longlong *)(lVar1 + 0x10) == lVar1) {
        *(longlong **)(lVar1 + 0x18) = plVar3;
        plVar3[2] = *(longlong *)(param_1 + 0x30);
      }
      else {
        *(longlong **)(*(longlong *)(lVar1 + 0x10) + 0x18) = plVar3;
        plVar3[2] = *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10);
      }
      plVar3[3] = *(longlong *)(param_1 + 0x30);
      *(longlong **)(*(longlong *)(param_1 + 0x30) + 0x10) = plVar3;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
      return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
    }
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x38,
                     L"== CRASH == [%s], %s; invalid header node, wid:%u, header:0x%p, prev:0x%p, next:0x%p"
                     ,-0x28);
    uVar2 = FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x38,
                             L"== CRASH == [%s], %s; invalid header node, wid:%u, header:0x%p, prev:0x%p, next:0x%p"
                             ,L"unsent post context");
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_0B690  UnsentPostContextList::popUnsentPostContext  size=302 =====

longlong UnsentPostContextList__popUnsentPostContext(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (((lVar1 == 0) || (*(longlong *)(lVar1 + 0x10) == 0)) || (*(longlong *)(lVar1 + 0x18) == 0)) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x56,
                     L"== CRASH == [%s], %s; invalid header node, wid:%u, header:0x%p, prev:0x%p, next:0x%p"
                     ,-0x28);
    FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x56,
                     L"== CRASH == [%s], %s; invalid header node, wid:%u, header:0x%p, prev:0x%p, next:0x%p"
                     ,L"unsent post context");
    return 0;
  }
  lVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (*(longlong *)(lVar1 + 0x10) != lVar1) {
    lVar2 = *(longlong *)(lVar1 + 0x18);
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
    *(undefined8 *)(*(longlong *)(lVar2 + 0x18) + 0x10) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return lVar2;
}



// ===== sub_0B7C0  UnsentPostContextManager::initContextManager  size=1027 =====

undefined8 UnsentPostContextManager__initContextManager(LPCRITICAL_SECTION param_1,longlong param_2)

{
  char cVar1;
  ushort uVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  PRTL_CRITICAL_SECTION_DEBUG p_Var6;
  undefined8 uVar7;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  ulonglong extraout_RAX_01;
  undefined8 extraout_RAX_02;
  longlong *plVar8;
  wchar_t *pwVar9;
  int iVar10;
  char cVar11;
  undefined8 in_stack_ffffffffffffff98;
  
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",(char)in_stack_ffffffffffffff98);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"",pwVar9);
  }
  EnterCriticalSection(param_1);
  cVar11 = (char)in_stack_ffffffffffffff98;
  plVar8 = (longlong *)**(longlong **)(param_2 + 8);
  if (plVar8 != *(longlong **)(param_2 + 8)) {
    do {
      uVar2 = *(ushort *)(plVar8 + 3);
      uVar4 = uVar2 / 1000;
      iVar10 = (uint)uVar2 + uVar4 * -1000;
      if (0x20 < uVar4) {
        cVar11 = -0x28;
        FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x9f,
                         L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",-0x28
                        );
        if (param_1 == (LPCRITICAL_SECTION)0x0) {
          pwVar9 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",cVar11);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"",pwVar9);
        }
        LeaveCriticalSection(param_1);
        return extraout_RAX_01 & 0xffffffffffffff00;
      }
      p_Var6 = (&param_1[1].DebugInfo)[(int)uVar4];
      if (p_Var6 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var6 = (PRTL_CRITICAL_SECTION_DEBUG)
                 (**(code **)(*DAT_7ff7fa914458 + 0x20))
                           (DAT_7ff7fa914458,8000,L"UnsentPostContext.cpp",0xa4);
        (&param_1[1].DebugInfo)[(int)uVar4] = p_Var6;
      }
      if (*(longlong *)(&p_Var6->Type + (longlong)iVar10 * 4) != 0) {
        cVar11 = -0x28;
        FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xae,
                         L"[%s], %s; unsent post context list already exists, wid:%u, bucketIndex:%d, worldIndex:%d"
                         ,-0x28);
        if (param_1 == (LPCRITICAL_SECTION)0x0) {
          pwVar9 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",cVar11);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"",pwVar9);
        }
        LeaveCriticalSection(param_1);
        return extraout_RAX_00 & 0xffffffffffffff00;
      }
      uVar7 = UnsentPostContextManager__addUnsentPostContextList
                        ((longlong)param_1,uVar2,uVar4,iVar10);
      cVar11 = (char)in_stack_ffffffffffffff98;
      if ((char)uVar7 == '\0') {
        FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xa9,
                         L"== CRASH == [%s], %s; failed to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d"
                         ,-0x28);
        cVar11 = '\x10';
        FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0xa9,
                         L"== CRASH == [%s], %s; failed to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d"
                         ,L"unsent post context");
        if (param_1 == (LPCRITICAL_SECTION)0x0) {
          pwVar9 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",cVar11);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"",pwVar9);
        }
        LeaveCriticalSection(param_1);
        return extraout_RAX & 0xffffffffffffff00;
      }
      if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
        plVar3 = (longlong *)plVar8[2];
        if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar3 + 0x29);
          plVar8 = plVar3;
          plVar3 = (longlong *)*plVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar3 + 0x29);
            plVar8 = plVar3;
            plVar3 = (longlong *)*plVar3;
          }
        }
        else {
          cVar1 = *(char *)(plVar8[1] + 0x29);
          plVar5 = (longlong *)plVar8[1];
          plVar3 = plVar8;
          while ((plVar8 = plVar5, cVar1 == '\0' && (plVar3 == (longlong *)plVar8[2]))) {
            cVar1 = *(char *)(plVar8[1] + 0x29);
            plVar5 = (longlong *)plVar8[1];
            plVar3 = plVar8;
          }
        }
      }
    } while (plVar8 != *(longlong **)(param_2 + 8));
  }
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",cVar11);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"",pwVar9);
  }
  LeaveCriticalSection(param_1);
  return CONCAT71((int7)((ulonglong)extraout_RAX_02 >> 8),1);
}



// ===== sub_0BBD0  UnsentPostContextManager::updateWorldList  size=924 =====

undefined8 UnsentPostContextManager__updateWorldList(LPCRITICAL_SECTION param_1,longlong param_2)

{
  ushort uVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  PRTL_CRITICAL_SECTION_DEBUG p_Var5;
  undefined8 uVar6;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  longlong *plVar7;
  int iVar8;
  wchar_t *pwVar9;
  bool bVar10;
  char cVar11;
  undefined8 in_stack_ffffffffffffff98;
  
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",(char)in_stack_ffffffffffffff98);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"",pwVar9);
  }
  EnterCriticalSection(param_1);
  plVar7 = (longlong *)**(longlong **)(param_2 + 8);
  bVar10 = plVar7 == *(longlong **)(param_2 + 8);
  while( true ) {
    if (bVar10) {
      if (param_1 == (LPCRITICAL_SECTION)0x0) {
        pwVar9 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,
                         L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"== CRASH == ASSERT CRASH",(char)in_stack_ffffffffffffff98);
        FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
        FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"",pwVar9);
      }
      LeaveCriticalSection(param_1);
      uVar6 = FUN_7ff7fa8c44c0(1,L"UnsentPostContext.cpp",0xd7,
                               L"[%s], %s; succeeded to update world list of unsent post context manager"
                               ,-0x28);
      return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    }
    uVar1 = *(ushort *)(plVar7 + 3);
    uVar3 = uVar1 / 1000;
    iVar8 = (uint)uVar1 + uVar3 * -1000;
    if (0x20 < uVar3) break;
    p_Var5 = (&param_1[1].DebugInfo)[(int)uVar3];
    if (p_Var5 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      p_Var5 = (PRTL_CRITICAL_SECTION_DEBUG)
               (**(code **)(*DAT_7ff7fa914458 + 0x20))
                         (DAT_7ff7fa914458,8000,L"UnsentPostContext.cpp",0xcb);
      (&param_1[1].DebugInfo)[(int)uVar3] = p_Var5;
    }
    if ((*(longlong *)(&p_Var5->Type + (longlong)iVar8 * 4) == 0) &&
       (uVar6 = UnsentPostContextManager__addUnsentPostContextList
                          ((longlong)param_1,uVar1,uVar3,iVar8), (char)uVar6 == '\0')) {
      FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xd0,
                       L"== CRASH == [%s], %s; failed to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d"
                       ,-0x28);
      cVar11 = '\0';
      FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0xd0,
                       L"== CRASH == [%s], %s; failed to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d"
                       ,L"unsent post context");
      if (param_1 == (LPCRITICAL_SECTION)0x0) {
        pwVar9 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,
                         L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"== CRASH == ASSERT CRASH",cVar11);
        FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
        FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"",pwVar9);
      }
      LeaveCriticalSection(param_1);
      return extraout_RAX & 0xffffffffffffff00;
    }
    if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
      plVar2 = (longlong *)plVar7[2];
      if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
        cVar11 = *(char *)(*plVar2 + 0x29);
        plVar7 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar11 == '\0') {
          cVar11 = *(char *)(*plVar2 + 0x29);
          plVar7 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar11 = *(char *)(plVar7[1] + 0x29);
        plVar4 = (longlong *)plVar7[1];
        plVar2 = plVar7;
        while ((plVar7 = plVar4, cVar11 == '\0' && (plVar2 == (longlong *)plVar7[2]))) {
          cVar11 = *(char *)(plVar7[1] + 0x29);
          plVar4 = (longlong *)plVar7[1];
          plVar2 = plVar7;
        }
      }
    }
    bVar10 = plVar7 == *(longlong **)(param_2 + 8);
  }
  cVar11 = -0x28;
  FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xc6,
                   L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",-0x28);
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",cVar11);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"",pwVar9);
  }
  LeaveCriticalSection(param_1);
  return extraout_RAX_00 & 0xffffffffffffff00;
}



// ===== sub_0BF70  UnsentPostContextManager::addUnsentPostContextList  size=495 =====

ulonglong UnsentPostContextManager__addUnsentPostContextList
                    (longlong param_1,short param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar6 = (longlong)param_3;
  if (((param_2 == 0) || (0x20 < param_3)) || (999 < param_4)) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xdf,
                     L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d"
                     ,-0x28);
    uVar5 = FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0xdf,
                             L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d"
                             ,L"unsent post context");
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    psVar2 = (short *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                                (DAT_7ff7fa914458,0x40,L"UnsentPostContext.cpp",0xe3);
    if (psVar2 == (short *)0x0) {
      psVar2 = (short *)0x0;
    }
    else {
      *psVar2 = param_2;
      InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(psVar2 + 4),4000);
      psVar2[0x18] = 0;
      psVar2[0x19] = 0;
      psVar2[0x1a] = 0;
      psVar2[0x1b] = 0;
      psVar2[0x1c] = 0;
      psVar2[0x1d] = 0;
      puVar3 = (undefined8 *)
               (**(code **)(*DAT_7ff7fa914458 + 0x18))
                         (DAT_7ff7fa914458,0x20,L"UnsentPostContext.cpp",0x1e);
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        *puVar3 = 0;
        *(undefined1 *)(puVar3 + 1) = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
      }
      puVar3[2] = puVar3;
      puVar3[3] = puVar3;
      *(undefined8 **)(psVar2 + 0x18) = puVar3;
    }
    *(short **)(*(longlong *)(param_1 + 0x28 + lVar6 * 8) + (longlong)param_4 * 8) = psVar2;
    iVar1 = *(int *)(param_1 + 0x130 + lVar6 * 8);
    if ((iVar1 == -1) || (param_4 < iVar1)) {
      *(int *)(param_1 + 0x130 + lVar6 * 8) = param_4;
    }
    iVar1 = *(int *)(param_1 + 0x134 + lVar6 * 8);
    if (iVar1 < param_4) {
      iVar1 = param_4;
    }
    *(int *)(param_1 + 0x134 + lVar6 * 8) = iVar1;
    uVar4 = FUN_7ff7fa8c44c0(1,L"UnsentPostContext.cpp",0xed,
                             L"[%s], %s; succeeded to add unsent post context list, wid:%u, bucketIndex:%d, worldIndex:%d"
                             ,-0x28);
    uVar5 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  return uVar5;
}



// ===== sub_0C160  UnsentPostContextManager::getUnsentPostContextList  size=280 =====

undefined8 UnsentPostContextManager__getUnsentPostContextList(longlong param_1,ushort param_2)

{
  longlong lVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xf5,L"[%s], %s; invalid parameter, wid:%u",-0x28);
    return 0;
  }
  uVar2 = param_2 / 1000;
  if (0x20 < uVar2) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0xff,
                     L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",-0x28);
    return 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x28 + (longlong)(int)uVar2 * 8);
  if (lVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x104,
                     L"[%s], %s; no such container list, wid:%u, bucketIndex:%d",-0x28);
    return 0;
  }
  return *(undefined8 *)(lVar1 + (longlong)(int)((uint)param_2 + uVar2 * -1000) * 8);
}



// ===== sub_0C280  UnsentPostContextManager::RegisterUnsentPost  size=412 =====

ulonglong UnsentPostContextManager__RegisterUnsentPost
                    (longlong param_1,ushort param_2,longlong param_3,undefined1 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_3 == 0) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x10e,
                     L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",-0x28);
    uVar1 = FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x10e,
                             L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",
                             L"unsent post context");
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    lVar2 = UnsentPostContextManager__getUnsentPostContextList(param_1,param_2);
    if (lVar2 == 0) {
      uVar1 = FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x114,
                               L"[%s], %s; no such unsent post context list, wid:%u, unsentPostContextList:0x%p"
                               ,-0x28);
      uVar1 = uVar1 & 0xffffffffffffff00;
    }
    else {
      uVar3 = UnsentPostContextList__pushUnsentPostContext(lVar2,param_3,param_4);
      if ((char)uVar3 == '\0') {
        FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x119,
                         L"== CRASH == [%s], %s; failed to push unsent post context, wid:%u, postId:0x%I64X"
                         ,-0x28);
        uVar1 = FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x119,
                                 L"== CRASH == [%s], %s; failed to push unsent post context, wid:%u, postId:0x%I64X"
                                 ,L"unsent post context");
        uVar1 = uVar1 & 0xffffffffffffff00;
      }
      else {
        uVar3 = FUN_7ff7fa8c44c0(1,L"UnsentPostContext.cpp",0x11d,
                                 L"[%s], %s; succeeded to register unsent post, wid:%u, postId:0x%I64X"
                                 ,-0x28);
        uVar1 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
    }
  }
  return uVar1;
}



// ===== sub_0C420  UnsentPostContextManager::CheckUnsentPost  size=474 =====

void UnsentPostContextManager__CheckUnsentPost
               (longlong param_1,undefined8 param_2,wchar_t *param_3,wchar_t *param_4)

{
  ushort *puVar1;
  bool bVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int *piVar8;
  longlong local_res10;
  
  do {
    bVar2 = false;
    local_res10 = 0x21;
    piVar8 = (int *)(param_1 + 0x134);
    do {
      uVar6 = (ulonglong)piVar8[-1];
      for (uVar7 = uVar6; (uVar6 != 0xffffffffffffffff && ((int)uVar7 <= *piVar8));
          uVar7 = (ulonglong)((int)uVar7 + 1)) {
        puVar1 = *(ushort **)(*(longlong *)(piVar8 + -0x43) + uVar6 * 8);
        if ((puVar1 != (ushort *)0x0) &&
           ((0 < *(int *)(puVar1 + 0x1c) &&
            (p_Var3 = PostOfficeDaemon__checkDestinationServiceState(*puVar1),
            p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0)))) {
          plVar4 = (longlong *)UnsentPostContextList__popUnsentPostContext((longlong)puVar1);
          if (plVar4 == (longlong *)0x0) {
            FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x13b,
                             L"== CRASH == [%s], %s; unsent post context is null, wid:%u",-0x28);
            param_4 = L"unsent post context";
            FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x13b,
                             L"== CRASH == [%s], %s; unsent post context is null, wid:%u",
                             L"unsent post context");
            param_3 = (wchar_t *)0x13c;
            FUN_7ff7fa8a1970((longlong *)p_Var3,L"UnsentPostContext.cpp",0x13c);
          }
          else {
            uVar5 = FUN_7ff7fa8ac600(plVar4,(longlong)p_Var3,param_3,param_4);
            if ((char)uVar5 == '\0') {
              param_4 = (wchar_t *)0x142;
              (**(code **)(*DAT_7ff7fa914458 + 0x38))();
              param_3 = (wchar_t *)0x143;
              FUN_7ff7fa8a1970((longlong *)p_Var3,L"UnsentPostContext.cpp",0x143);
            }
            else {
              param_4 = (wchar_t *)0x147;
              (**(code **)(*DAT_7ff7fa914458 + 0x38))
                        (DAT_7ff7fa914458,plVar4,L"UnsentPostContext.cpp");
              param_3 = (wchar_t *)0x148;
              FUN_7ff7fa8a1970((longlong *)p_Var3,L"UnsentPostContext.cpp",0x148);
              bVar2 = true;
            }
          }
        }
        uVar6 = uVar6 + 1;
      }
      piVar8 = piVar8 + 2;
      local_res10 = local_res10 + -1;
    } while (local_res10 != 0);
  } while (bVar2);
  return;
}



// ===== sub_0C600  FUN_7ff7fa8ac600  size=595 =====

ulonglong FUN_7ff7fa8ac600(longlong *param_1,longlong param_2,wchar_t *param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  int local_res8 [2];
  
  if ((param_1 == (longlong *)0x0) || (param_2 == 0)) {
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x154,
                     L"== CRASH == [%s], %s; invalid parameter, unsentPostContext:0x%p, cachegateChannel:0x%p"
                     ,-0x28);
    uVar4 = FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x154,
                             L"== CRASH == [%s], %s; invalid parameter, unsentPostContext:0x%p, cachegateChannel:0x%p"
                             ,L"unsent post context");
    return uVar4 & 0xffffffffffffff00;
  }
  lVar1 = *param_1;
  if ((char)param_1[1] == '\0') {
    local_res8[0] = 0;
    uVar3 = PostOfficeDB__LoadSinglePost(local_res8,lVar1,param_3,param_4);
    if ((char)uVar3 == '\0') {
      uVar4 = FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x15d,
                               L"[%s], %s; exception occurred; failed to load single post, dbRetValue:%d, postId:0x%I64X"
                               ,-0x28);
      goto LAB_7ff7fa8ac68c;
    }
  }
  plVar5 = (longlong *)PostContextManager__GetContext(*(int **)(DAT_7ff7fa914800 + 0x828),lVar1);
  if (plVar5 == (longlong *)0x0) {
    uVar4 = FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x164,
                             L"[%s], %s; no such post context, postId:0x%I64X",-0x28);
  }
  else {
    uVar4 = PostDeliveryEvent__OccurEvent((longlong)plVar5,param_2);
    if ((char)uVar4 != '\0') {
      iVar2 = FUN_7ff7fa8a1970(plVar5,L"UnsentPostContext.cpp",0x173);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar2) >> 8),1);
    }
    FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x169,
                     L"[%s], %s; exception occurred; failed to occur post delivery event, postId:0x%I64X"
                     ,-0x28);
    uVar3 = PostContextManager__RemoveContext(*(int **)(DAT_7ff7fa914800 + 0x828),lVar1);
    if ((char)uVar3 == '\0') {
      FUN_7ff7fa8c44c0(0,L"UnsentPostContext.cpp",0x16c,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                       ,-0x28);
      FUN_7ff7fa8c38b0(L"UnsentPostContext.cpp",0x16c,
                       L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                       ,L"unsent post context");
    }
    iVar2 = FUN_7ff7fa8a1970(plVar5,L"UnsentPostContext.cpp",0x16f);
    uVar4 = CONCAT44(extraout_var,iVar2);
  }
LAB_7ff7fa8ac68c:
  return uVar4 & 0xffffffffffffff00;
}


