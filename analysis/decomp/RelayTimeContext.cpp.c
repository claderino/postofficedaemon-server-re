// #### module: RelayTimeContext.cpp   (13 functions) ####

// ===== sub_0A190  FUN_7ff7fa8aa190  size=53 =====

longlong FUN_7ff7fa8aa190(longlong param_1)

{
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    FUN_7ff7fa8a1970(*(longlong **)(param_1 + 8),L"RelayTimeContext.cpp",0x21);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return param_1;
}



// ===== sub_0A1D0  FUN_7ff7fa8aa1d0  size=79 =====

void FUN_7ff7fa8aa1d0(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff7fa8aaf00(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8aa21b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 8),
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_0A220  RelayTimeContextManager::initContextManager  size=395 =====

ulonglong RelayTimeContextManager__initContextManager(int *param_1)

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
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x28 + 8,L"RelayTimeContext.cpp",
                               0x4e);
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
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x20 + 8,L"RelayTimeContext.cpp",
                               0x4f);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar5 = piVar2 + 2;
      _eh_vector_constructor_iterator_(piVar5,0x20,iVar1,FUN_7ff7fa8aa970,FUN_7ff7fa8aa1d0);
      uVar3 = extraout_RAX;
    }
    *(int **)(param_1 + 4) = piVar5;
    uVar4 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  else {
    FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x4a,
                     L"== CRASH == [%s], %s; relaytime context manager is already initialized, lockList:0x%p, containerList:0x%p"
                     ,'(');
    uVar4 = FUN_7ff7fa8c38b0(L"RelayTimeContext.cpp",0x4a,
                             L"== CRASH == [%s], %s; relaytime context manager is already initialized, lockList:0x%p, containerList:0x%p"
                             ,L"relaytime context");
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_0A3B0  RelayTimeContextManager::AddContext  size=683 =====

ulonglong RelayTimeContextManager__AddContext
                    (int *param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  ulonglong *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 extraout_RAX;
  longlong lVar4;
  longlong lVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  ulonglong *local_50;
  char local_48;
  ulonglong local_40;
  longlong local_38;
  ulonglong *local_30;
  
  if (((param_2 == 0) || (param_3 < 1)) || (param_4 == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x57,
                     L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X, relayLimitTime:%I64d, relayContext:0x%p"
                     ,'(');
    uVar3 = FUN_7ff7fa8c38b0(L"RelayTimeContext.cpp",0x57,
                             L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X, relayLimitTime:%I64d, relayContext:0x%p"
                             ,L"relaytime context");
  }
  else if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x5b,
                     L"== CRASH == [%s], %s; invalid relaytime context manager, lockList:0x%p, containerList:0x%p"
                     ,'(');
    uVar3 = FUN_7ff7fa8c38b0(L"RelayTimeContext.cpp",0x5b,
                             L"== CRASH == [%s], %s; invalid relaytime context manager, lockList:0x%p, containerList:0x%p"
                             ,L"relaytime context");
  }
  else {
    puVar1 = (ulonglong *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x18,L"RelayTimeContext.cpp");
    local_50 = puVar1;
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      *puVar1 = param_2;
      puVar1[1] = param_4;
      *(undefined1 *)(puVar1 + 2) = 0;
      FUN_7ff7fa8a1890(param_4,L"RelayTimeContext.cpp",0x1b);
    }
    lVar4 = (longlong)(int)(param_2 % (ulonglong)(longlong)*param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar4 * 0x28));
    lVar5 = lVar4 * 0x20 + *(longlong *)(param_1 + 4);
    local_40 = param_2;
    local_38 = param_3;
    local_30 = puVar1;
    plVar2 = FUN_7ff7fa8ab410(lVar5,&local_40);
    FUN_7ff7fa8aafe0(lVar5,&local_50,plVar2);
    if (local_48 != '\0') {
      LOCK();
      param_1[6] = param_1[6] + 1;
      UNLOCK();
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar4 * 0x28));
      return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar4 * 0x28));
    pwVar7 = L"RelayTimeContextManager::AddContext";
    pwVar6 = L"relaytime context";
    FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x69,
                     L"[%s], %s; failed to add relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                     ,'(');
    if (puVar1 != (ulonglong *)0x0) {
      FUN_7ff7fa8aa190((longlong)puVar1);
    }
    uVar3 = (**(code **)(*DAT_7ff7fa914458 + 0x38))
                      (DAT_7ff7fa914458,puVar1,L"RelayTimeContext.cpp",0x6a,pwVar6,pwVar7,param_2,
                       param_3);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_0A660  RelayTimeContextManager::RemoveContext  size=777 =====

ulonglong RelayTimeContextManager__RemoveContext(int *param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 extraout_RAX;
  uint uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 **ppuVar11;
  wchar_t *pwVar12;
  bool bVar13;
  undefined8 *local_res10;
  undefined8 *local_res20;
  undefined8 local_28 [2];
  
  if ((param_2 == 0) || (param_3 < 1)) {
    FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x79,
                     L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X, relayLimitTime:%I64d"
                     ,'(');
    pwVar12 = L"== CRASH == [%s], %s; invalid parameter, relayTid:0x%I64X, relayLimitTime:%I64d";
    uVar8 = 0x79;
  }
  else {
    if ((*(longlong *)(param_1 + 2) != 0) && (*(longlong *)(param_1 + 4) != 0)) {
      lVar10 = (longlong)(int)(param_2 % (ulonglong)(longlong)*param_1);
      EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar10 * 0x28));
      puVar3 = *(undefined8 **)(lVar10 * 0x20 + 8 + *(longlong *)(param_1 + 4));
      lVar1 = lVar10 * 0x20 + *(longlong *)(param_1 + 4);
      cVar2 = *(char *)((longlong)puVar3[1] + 0x31);
      local_res10 = puVar3;
      puVar9 = (undefined8 *)puVar3[1];
      while (cVar2 == '\0') {
        if (puVar9[4] == param_3) {
          bVar13 = (ulonglong)puVar9[3] < param_2;
        }
        else {
          bVar13 = (longlong)puVar9[4] < param_3;
        }
        if (bVar13) {
          puVar6 = (undefined8 *)puVar9[2];
          puVar9 = local_res10;
        }
        else {
          puVar6 = (undefined8 *)*puVar9;
        }
        local_res10 = puVar9;
        puVar9 = puVar6;
        cVar2 = *(char *)((longlong)puVar6 + 0x31);
      }
      if (local_res10 == puVar3) {
LAB_7ff7fa8aa73b:
        local_res20 = puVar3;
        ppuVar11 = &local_res20;
      }
      else {
        if (param_3 == local_res10[4]) {
          bVar13 = param_2 < (ulonglong)local_res10[3];
        }
        else {
          bVar13 = param_3 < (longlong)local_res10[4];
        }
        if (bVar13) goto LAB_7ff7fa8aa73b;
        ppuVar11 = &local_res10;
      }
      plVar4 = *ppuVar11;
      if (plVar4 == *(longlong **)(lVar1 + 8)) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar10 * 0x28));
        uVar7 = FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x87,
                                 L"[%s], %s; no such relaytime context, relayTid:0x%I64X, relayLimitTime:%I64d"
                                 ,'(');
      }
      else {
        lVar5 = plVar4[5];
        if (lVar5 != 0) {
          FUN_7ff7fa8aa9d0(lVar1,local_28,plVar4);
          FUN_7ff7fa8aa190(lVar5);
          (**(code **)(*DAT_7ff7fa914458 + 0x38))
                    (DAT_7ff7fa914458,lVar5,L"RelayTimeContext.cpp",0x93);
          LOCK();
          param_1[6] = param_1[6] + -1;
          UNLOCK();
          LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar10 * 0x28));
          return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar10 * 0x28));
        FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x8e,
                         L"== CRASH == [%s], %s; relaytime context is null, relayTid:0x%I64X, relayLimitTime:%I64d, relaytimeContext:0x%p"
                         ,'(');
        uVar7 = FUN_7ff7fa8c38b0(L"RelayTimeContext.cpp",0x8e,
                                 L"== CRASH == [%s], %s; relaytime context is null, relayTid:0x%I64X, relayLimitTime:%I64d, relaytimeContext:0x%p"
                                 ,L"relaytime context");
      }
      goto LAB_7ff7fa8aa952;
    }
    FUN_7ff7fa8c44c0(0,L"RelayTimeContext.cpp",0x7d,
                     L"== CRASH == [%s], %s; invalid relaytime context manager, lockList:0x%p, containerList:0x%p"
                     ,'(');
    pwVar12 = 
    L"== CRASH == [%s], %s; invalid relaytime context manager, lockList:0x%p, containerList:0x%p";
    uVar8 = 0x7d;
  }
  uVar7 = FUN_7ff7fa8c38b0(L"RelayTimeContext.cpp",uVar8,pwVar12,L"relaytime context");
LAB_7ff7fa8aa952:
  return uVar7 & 0xffffffffffffff00;
}



// ===== sub_0A970  FUN_7ff7fa8aa970  size=95 =====

longlong FUN_7ff7fa8aa970(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar1 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                    (DAT_7ff7fa914458,0x38,
                     L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x30) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x31) = 1;
  return param_1;
}



// ===== sub_0A9D0  FUN_7ff7fa8aa9d0  size=879 =====

undefined8 * FUN_7ff7fa8aa9d0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x31) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x31) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x31);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x31);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x31);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x31);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
    if (*(char *)(*plVar9 + 0x31) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[6];
        *(char *)(plVar8 + 6) = (char)param_3[6];
        *(char *)(param_3 + 6) = (char)lVar2;
        goto LAB_7ff7fa8aab9f;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x31);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x31);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x31);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x31);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff7fa8aab9f:
  if ((char)param_3[6] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[6] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[6] == '\0') {
            *(undefined1 *)(plVar7 + 6) = 1;
            *(undefined1 *)(plVar9 + 6) = 0;
            FUN_7ff7fa8aae40(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
            if ((*(char *)(*plVar7 + 0x30) != '\x01') || (*(char *)(plVar7[2] + 0x30) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x30) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x30) = 1;
                *(undefined1 *)(plVar7 + 6) = 0;
                FUN_7ff7fa8aaea0(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 6) = (char)plVar9[6];
              *(undefined1 *)(plVar9 + 6) = 1;
              *(undefined1 *)(plVar7[2] + 0x30) = 1;
              FUN_7ff7fa8aae40(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff7fa8aac90:
            *(undefined1 *)(plVar7 + 6) = 0;
          }
        }
        else {
          if ((char)plVar7[6] == '\0') {
            *(undefined1 *)(plVar7 + 6) = 1;
            *(undefined1 *)(plVar9 + 6) = 0;
            FUN_7ff7fa8aaea0(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
            if ((*(char *)(plVar7[2] + 0x30) == '\x01') && (*(char *)(*plVar7 + 0x30) == '\x01'))
            goto LAB_7ff7fa8aac90;
            if (*(char *)(*plVar7 + 0x30) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x30) = 1;
              *(undefined1 *)(plVar7 + 6) = 0;
              FUN_7ff7fa8aae40(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 6) = (char)plVar9[6];
            *(undefined1 *)(plVar9 + 6) = 1;
            *(undefined1 *)(*plVar7 + 0x30) = 1;
            FUN_7ff7fa8aaea0(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 6) = 1;
  }
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,param_3,
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_0AD40  FUN_7ff7fa8aad40  size=135 =====

void FUN_7ff7fa8aad40(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x31);
  while (cVar1 == '\0') {
    FUN_7ff7fa8aadd0(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,plVar2,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x31);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_0ADD0  FUN_7ff7fa8aadd0  size=101 =====

void FUN_7ff7fa8aadd0(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x31);
  while (cVar1 == '\0') {
    FUN_7ff7fa8aadd0(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_2,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x31);
  }
  return;
}



// ===== sub_0AF00  FUN_7ff7fa8aaf00  size=218 =====

undefined8 *
FUN_7ff7fa8aaf00(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff7fa8aad40(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x31) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x31) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x31);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x31);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x31);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x31);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff7fa8aa9d0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_0AFE0  FUN_7ff7fa8aafe0  size=376 =====

undefined8 * FUN_7ff7fa8aafe0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  bool bVar7;
  bool bVar8;
  undefined8 local_res8;
  
  plVar6 = *(longlong **)(param_1 + 8);
  bVar7 = true;
  if (*(char *)(plVar6[1] + 0x31) == '\0') {
    plVar5 = (longlong *)plVar6[1];
    do {
      plVar6 = plVar5;
      if (param_3[4] == plVar6[4]) {
        bVar7 = (ulonglong)param_3[3] < (ulonglong)plVar6[3];
      }
      else {
        bVar7 = param_3[4] < plVar6[4];
      }
      if (bVar7 == false) {
        plVar5 = (longlong *)plVar6[2];
      }
      else {
        plVar5 = (longlong *)*plVar6;
      }
    } while (*(char *)((longlong)plVar5 + 0x31) == '\0');
  }
  plVar5 = plVar6;
  if (bVar7 != false) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      puVar4 = FUN_7ff7fa8ab160(param_1,&local_res8,'\x01',plVar6,param_3);
      *(undefined1 *)(param_2 + 1) = 1;
      *param_2 = *puVar4;
      return param_2;
    }
    if (*(char *)((longlong)plVar6 + 0x31) == '\0') {
      plVar5 = (longlong *)*plVar6;
      if (*(char *)((longlong)plVar5 + 0x31) == '\0') {
        cVar1 = *(char *)(plVar5[2] + 0x31);
        plVar3 = (longlong *)plVar5[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x31);
          plVar5 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x31);
        plVar3 = (longlong *)plVar6[1];
        plVar5 = plVar6;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar5 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x31);
          plVar3 = (longlong *)plVar2[1];
          plVar5 = plVar2;
        }
        if (*(char *)((longlong)plVar5 + 0x31) == '\0') {
          plVar5 = plVar2;
        }
      }
    }
    else {
      plVar5 = (longlong *)plVar6[2];
    }
  }
  if (plVar5[4] == param_3[4]) {
    bVar8 = (ulonglong)plVar5[3] < (ulonglong)param_3[3];
  }
  else {
    bVar8 = plVar5[4] < param_3[4];
  }
  if (bVar8) {
    puVar4 = FUN_7ff7fa8ab160(param_1,&local_res8,bVar7,plVar6,param_3);
    *(undefined1 *)(param_2 + 1) = 1;
    *param_2 = *puVar4;
  }
  else {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_3,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar5;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return param_2;
}



// ===== sub_0B160  FUN_7ff7fa8ab160  size=674 =====

undefined8 *
FUN_7ff7fa8ab160(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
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
  
  if (0xaaaaaaaaaaaaaa8 < *(ulonglong *)(param_1 + 0x10)) {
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
      goto LAB_7ff7fa8ab1fe;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff7fa8ab1fe;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff7fa8ab1fe:
  cVar1 = *(char *)(param_5[1] + 0x30);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x30) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x30) == '\0') goto LAB_7ff7fa8ab302;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x31) == '\0') {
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
      *(undefined1 *)(plVar7[1] + 0x30) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x30) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x31) == '\0') {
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
LAB_7ff7fa8ab3d8:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x30) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x31) == '\0') {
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
        *(undefined1 *)(plVar7[1] + 0x30) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x30) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x31) == '\0') {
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
        goto LAB_7ff7fa8ab3d8;
      }
LAB_7ff7fa8ab302:
      *(undefined1 *)(plVar6 + 6) = 1;
      *(undefined1 *)(lVar5 + 0x30) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x30) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x30);
  } while( true );
}



// ===== sub_0B410  FUN_7ff7fa8ab410  size=135 =====

undefined8 * FUN_7ff7fa8ab410(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x38,
                      L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar3 = *(undefined8 *)(param_1 + 8);
  puVar3[1] = *(undefined8 *)(param_1 + 8);
  puVar3[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar3 + 6) = 0;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  if (puVar3 + 3 != (undefined8 *)0x0) {
    puVar3[3] = *param_2;
    puVar3[4] = uVar1;
    puVar3[5] = uVar2;
  }
  return puVar3;
}


