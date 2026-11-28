// #### module: CachedWatchdog.cpp   (15 functions) ####

// ===== sub_02E90  FUN_7ff7fa8a2e90  size=154 =====

undefined2 * FUN_7ff7fa8a2e90(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined8 *puVar2;
  
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x48,L"CachedWatchdog.cpp",0x1a)
  ;
  if (puVar2 == (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 4) = 0;
    return param_1;
  }
  uVar1 = *param_1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *(undefined4 *)(puVar2 + 1) = 10;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined1 *)((longlong)puVar2 + 0x34) = 0;
  *(undefined2 *)(puVar2 + 7) = uVar1;
  puVar2[5] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 6) = 0xffffffff;
  puVar2[8] = 0;
  *puVar2 = &PTR_FUN_7ff7fa8ef7c0;
  *(undefined8 **)(param_1 + 4) = puVar2;
  return param_1;
}



// ===== sub_02F30  CachedWatchdog::addTimer  size=181 =====

ulonglong CachedWatchdog__addTimer(longlong param_1,char param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_7ff7fa914860 + 0x20);
  lVar1 = DAT_7ff7fa914860;
  if ((((iVar3 != 7) && (iVar3 != 8)) && (iVar3 != 2)) && (iVar3 != 1)) {
    if (param_2 == '\x01') {
      iVar3 = 1000;
    }
    else {
      iVar3 = *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x34) * 1000;
    }
    lVar1 = FUN_7ff7fa8d4e90(*(longlong *)(DAT_7ff7fa914800 + 0x718),iVar3,
                             *(longlong *)(param_1 + 8));
    if ((char)lVar1 == '\0') {
      uVar2 = FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x2b,
                               L"[%s], %s; failed to add ping generator timer, wid:%u",'0');
      return uVar2 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_02FF0  CachedWatchdog::setServiceState#1  size=128 =====

void CachedWatchdog__setServiceState_1(longlong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  LOCK();
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = (uint)(param_2 != 1);
  if (uVar2 == uVar1) {
    *(uint *)(param_1 + 4) = (uint)(param_2 == 1);
  }
  else {
    uVar2 = uVar1;
  }
  UNLOCK();
  if (param_2 != uVar2) {
    FUN_7ff7fa8c44c0(3,L"CachedWatchdog.cpp",0x3a,
                     L"[%s], %s; [wid:%u] current cached service state:%s",'0');
  }
  return;
}



// ===== sub_03070  CachedWatchdogManager::initWatchdogManager  size=1027 =====

undefined8 CachedWatchdogManager__initWatchdogManager(LPCRITICAL_SECTION param_1,longlong param_2)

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
        cVar11 = '0';
        FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x6b,
                         L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",'0');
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
                           (DAT_7ff7fa914458,8000,L"CachedWatchdog.cpp",0x70);
        (&param_1[1].DebugInfo)[(int)uVar4] = p_Var6;
      }
      if (*(longlong *)(&p_Var6->Type + (longlong)iVar10 * 4) != 0) {
        cVar11 = '0';
        FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x7a,
                         L"[%s], %s; cached watchdog already exists, wid:%u, bucketIndex:%d, worldIndex:%d"
                         ,'0');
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
      uVar7 = CachedWatchdogManager__addCachedWatchdog((longlong)param_1,uVar2,uVar4,iVar10);
      cVar11 = (char)in_stack_ffffffffffffff98;
      if ((char)uVar7 == '\0') {
        FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x75,
                         L"== CRASH == [%s], %s; failed to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d"
                         ,'0');
        cVar11 = 'P';
        FUN_7ff7fa8c38b0(L"CachedWatchdog.cpp",0x75,
                         L"== CRASH == [%s], %s; failed to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d"
                         ,L"cached watchdog");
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



// ===== sub_03480  CachedWatchdogManager::updateWorldList  size=924 =====

undefined8 CachedWatchdogManager__updateWorldList(LPCRITICAL_SECTION param_1,longlong param_2)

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
      uVar6 = FUN_7ff7fa8c44c0(1,L"CachedWatchdog.cpp",0xa4,
                               L"[%s], %s; succeeded to update world list of cached watchdog manager"
                               ,'0');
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
                         (DAT_7ff7fa914458,8000,L"CachedWatchdog.cpp",0x98);
      (&param_1[1].DebugInfo)[(int)uVar3] = p_Var5;
    }
    if ((*(longlong *)(&p_Var5->Type + (longlong)iVar8 * 4) == 0) &&
       (uVar6 = CachedWatchdogManager__addCachedWatchdog((longlong)param_1,uVar1,uVar3,iVar8),
       (char)uVar6 == '\0')) {
      FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x9d,
                       L"== CRASH == [%s], %s; failed to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d"
                       ,'0');
      cVar11 = -0x60;
      FUN_7ff7fa8c38b0(L"CachedWatchdog.cpp",0x9d,
                       L"== CRASH == [%s], %s; failed to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d"
                       ,L"cached watchdog");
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
  cVar11 = '0';
  FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x93,
                   L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",'0');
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



// ===== sub_03820  CachedWatchdogManager::addCachedWatchdog  size=503 =====

ulonglong CachedWatchdogManager__addCachedWatchdog
                    (longlong param_1,short param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_3;
  if (((param_2 == 0) || (0x20 < param_3)) || (999 < param_4)) {
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0xac,
                     L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d"
                     ,'0');
    uVar4 = FUN_7ff7fa8c38b0(L"CachedWatchdog.cpp",0xac,
                             L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d"
                             ,L"cached watchdog");
  }
  else {
    puVar2 = (undefined2 *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,0x10,L"CachedWatchdog.cpp",0xb0);
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      puVar2 = FUN_7ff7fa8a2e90(puVar2,param_2);
    }
    *(undefined2 **)(*(longlong *)(param_1 + 0x28 + lVar5 * 8) + (longlong)param_4 * 8) = puVar2;
    iVar1 = *(int *)(param_1 + 0x130 + lVar5 * 8);
    if ((iVar1 == -1) || (param_4 < iVar1)) {
      *(int *)(param_1 + 0x130 + lVar5 * 8) = param_4;
    }
    iVar1 = *(int *)(param_1 + 0x134 + lVar5 * 8);
    if (iVar1 < param_4) {
      iVar1 = param_4;
    }
    *(int *)(param_1 + 0x134 + lVar5 * 8) = iVar1;
    uVar3 = CachedWatchdog__addTimer((longlong)puVar2,'\x01');
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_7ff7fa8c44c0(1,L"CachedWatchdog.cpp",0xc0,
                               L"[%s], %s; succeeded to add cached watchdog, wid:%u, bucketIndex:%d, worldIndex:%d"
                               ,'0');
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0xbc,
                     L"== CRASH == [%s], %s; failed to add timer, wid:%u",'0');
    uVar4 = FUN_7ff7fa8c38b0(L"CachedWatchdog.cpp",0xbc,
                             L"== CRASH == [%s], %s; failed to add timer, wid:%u",L"cached watchdog"
                            );
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_03A20  CachedWatchdogManager::getCachedWatchdog  size=280 =====

undefined8 CachedWatchdogManager__getCachedWatchdog(longlong param_1,ushort param_2)

{
  longlong lVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",200,L"[%s], %s; invalid parameter, wid:%u",'0');
    return 0;
  }
  uVar2 = param_2 / 1000;
  if (0x20 < uVar2) {
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0xd2,
                     L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",'0');
    return 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x28 + (longlong)(int)uVar2 * 8);
  if (lVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0xd7,
                     L"[%s], %s; no such container list, wid:%u, bucketIndex:%d",'0');
    return 0;
  }
  return *(undefined8 *)(lVar1 + (longlong)(int)((uint)param_2 + uVar2 * -1000) * 8);
}



// ===== sub_03B40  CachedWatchdogManager::SetServiceState  size=124 =====

void CachedWatchdogManager__SetServiceState(longlong param_1,ushort param_2,uint param_3)

{
  longlong lVar1;
  
  lVar1 = CachedWatchdogManager__getCachedWatchdog(param_1,param_2);
  if (lVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0xed,
                     L"[%s], %s; no such cached watchdog, wid:%u, cachedWatchdog:0x%p",'0');
    return;
  }
  CachedWatchdog__setServiceState_1(lVar1,param_3);
  return;
}



// ===== sub_03BC0  CachedWatchdog::setServiceState#2  size=268 =====

void CachedWatchdog__setServiceState_2(longlong param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  piVar6 = (int *)(param_1 + 0x134);
  lVar5 = 0x21;
  do {
    lVar4 = lVar5;
    uVar7 = (ulonglong)piVar6[-1];
    for (uVar8 = uVar7; (uVar7 != 0xffffffffffffffff && ((int)uVar8 <= *piVar6));
        uVar8 = (ulonglong)((int)uVar8 + 1)) {
      lVar5 = *(longlong *)(*(longlong *)(piVar6 + -0x43) + uVar7 * 8);
      if (lVar5 != 0) {
        iVar3 = 1;
        piVar1 = (int *)(lVar5 + 4);
        LOCK();
        iVar2 = *piVar1;
        if (iVar2 == 1) {
          *piVar1 = 0;
        }
        else {
          iVar3 = iVar2;
        }
        UNLOCK();
        if (iVar3 != 0) {
          FUN_7ff7fa8c44c0(3,L"CachedWatchdog.cpp",0x3a,
                           L"[%s], %s; [wid:%u] current cached service state:%s",'0');
        }
      }
      uVar7 = uVar7 + 1;
    }
    piVar6 = piVar6 + 2;
    lVar5 = lVar4 + -1;
  } while (lVar5 != 0);
  FUN_7ff7fa8c44c0((int)lVar4 + 2,L"CachedWatchdog.cpp",0x100,
                   L"[%s], %s; [all] current cached service state:%s",'0');
  return;
}



// ===== sub_03CD0  CachedWatchdogManager::AddNextPing  size=109 =====

ulonglong CachedWatchdogManager__AddNextPing(longlong param_1,ushort param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = CachedWatchdogManager__getCachedWatchdog(param_1,param_2);
  if (lVar1 == 0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0x107,
                             L"[%s], %s; no such cached watchdog, wid:%u, cachedWatchdog:0x%p",'0');
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = CachedWatchdog__addTimer(lVar1,'\0');
  return uVar2;
}



// ===== sub_03D50  FUN_7ff7fa8a3d50  size=69 =====

void FUN_7ff7fa8a3d50(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)*param_1)(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8a3d91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))(DAT_7ff7fa914458,param_2,param_3,param_4);
  return;
}



// ===== sub_03DA0  FUN_7ff7fa8a3da0  size=33 =====

undefined8 * FUN_7ff7fa8a3da0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_03DD0  FUN_7ff7fa8a3dd0  size=53 =====

void FUN_7ff7fa8a3dd0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_03E10  FUN_7ff7fa8a3e10  size=57 =====

undefined8 * FUN_7ff7fa8a3e10(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_03E80  FUN_7ff7fa8a3e80  size=79 =====

undefined8 * FUN_7ff7fa8a3e80(undefined8 *param_1)

{
  param_1[0xe] = &PTR_LAB_7ff7fa907f20;
  param_1[0xc] = &PTR_LAB_7ff7fa907f20;
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}


