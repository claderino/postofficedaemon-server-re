// #### module: DelayedRelease.cpp   (23 functions) ####

// ===== sub_327A0  FUN_7ff7fa8d27a0  size=295 =====

ulonglong FUN_7ff7fa8d27a0(LPCRITICAL_SECTION param_1,_RTL_CRITICAL_SECTION *param_2,
                          _LIST_ENTRY *param_3,longlong param_4)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  ulonglong uVar2;
  undefined8 extraout_RAX;
  
  p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x30,L"source\\DelayedRelease.cpp");
  if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"source\\DelayedRelease.cpp",0x29,
                             L"[delayed release], allocation failed, callback:%p, ref1:%p, ref2:%p, ref3:%p"
                             ,-0x70);
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    p_Var1->CriticalSection = param_2;
    (p_Var1->ProcessLocksList).Blink = param_3;
    p_Var1->EntryCount = (int)param_4;
    p_Var1->ContentionCount = (int)((ulonglong)param_4 >> 0x20);
    (p_Var1->ProcessLocksList).Flink = (_LIST_ENTRY *)FUN_7ff7fa8ca290;
    p_Var1->Flags = 0;
    p_Var1->CreatorBackTraceIndexHigh = 0;
    p_Var1->SpareWORD = 0;
    if (param_3 != (_LIST_ENTRY *)0x0) {
      FUN_7ff7fa8a1890((longlong)param_3,L"source\\DelayedRelease.cpp",0x33);
    }
    if (param_4 != 0) {
      FUN_7ff7fa8a1890(param_4,L"source\\DelayedRelease.cpp",0x34);
    }
    p_Var1->Type = 0;
    p_Var1->CreatorBackTraceIndex = 0;
    *(undefined4 *)&p_Var1->field_0x4 = 0;
    EnterCriticalSection(param_1);
    if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      param_1[1].DebugInfo = p_Var1;
    }
    if (*(undefined8 **)&param_1[1].LockCount != (undefined8 *)0x0) {
      **(undefined8 **)&param_1[1].LockCount = p_Var1;
    }
    *(int *)&param_1[1].OwningThread = *(int *)&param_1[1].OwningThread + 1;
    *(PRTL_CRITICAL_SECTION_DEBUG *)&param_1[1].LockCount = p_Var1;
    LeaveCriticalSection(param_1);
    uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar2;
}



// ===== sub_328D0  FUN_7ff7fa8d28d0  size=345 =====

void FUN_7ff7fa8d28d0(LPCRITICAL_SECTION param_1,HANDLE param_2)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  BOOL BVar2;
  longlong *dwCompletionKey;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  HANDLE CompletionPort;
  PRTL_CRITICAL_SECTION_DEBUG p_Var4;
  int iVar5;
  
  CompletionPort = (HANDLE)0x0;
  p_Var3 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  EnterCriticalSection(param_1);
  if ((param_1[1].LockSemaphore != (HANDLE)0x0) &&
     ((longlong)param_2 - (longlong)param_1[1].LockSemaphore <= (longlong)(int)param_1[1].SpinCount)
     ) goto LAB_7ff7fa8d2973;
  iVar5 = 0;
  p_Var4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_7ff7fa8d296b:
    param_1[1].LockCount = 0;
    param_1[1].RecursionCount = 0;
  }
  else {
    do {
      p_Var1 = param_1[1].DebugInfo;
      if (((longlong)param_2 - (longlong)p_Var1->CriticalSection <=
           (longlong)*(int *)((longlong)&param_1[1].SpinCount + 4)) || (0x7ffffffe < iVar5)) break;
      if (p_Var3 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var3 = p_Var1;
      }
      param_1[1].DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)p_Var1;
      p_Var1->Type = 0;
      p_Var1->CreatorBackTraceIndex = 0;
      *(undefined4 *)&p_Var1->field_0x4 = 0;
      if (p_Var4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        *(PRTL_CRITICAL_SECTION_DEBUG *)p_Var4 = p_Var1;
      }
      *(int *)&param_1[1].OwningThread = *(int *)&param_1[1].OwningThread + -1;
      iVar5 = iVar5 + 1;
      p_Var4 = p_Var1;
    } while (param_1[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0);
    if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) goto LAB_7ff7fa8d296b;
  }
  param_1[1].LockSemaphore = param_2;
LAB_7ff7fa8d2973:
  LeaveCriticalSection(param_1);
  if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    dwCompletionKey =
         (longlong *)
         (**(code **)(*DAT_7ff7fa914458 + 0x18))
                   (DAT_7ff7fa914458,0x20,L"source\\DelayedRelease.cpp");
    if (dwCompletionKey != (longlong *)0x0) {
      *(undefined4 *)((longlong)dwCompletionKey + 0xc) = 1;
      *(undefined4 *)(dwCompletionKey + 1) = 10;
      dwCompletionKey[2] = 0;
      dwCompletionKey[3] = (longlong)p_Var3;
      *dwCompletionKey = (longlong)&PTR_FUN_7ff7fa908e50;
      if (DAT_7ff7fa914820 != 0) {
        CompletionPort = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
      }
      BVar2 = PostQueuedCompletionStatus
                        (CompletionPort,0,(ULONG_PTR)dwCompletionKey,(LPOVERLAPPED)0x0);
      if (BVar2 != 0) {
        return;
      }
      FUN_7ff7fa8a1970(dwCompletionKey,L"source\\DelayedRelease.cpp",0x73);
    }
    FUN_7ff7fa8d2a70((longlong *)p_Var3);
  }
  return;
}



// ===== sub_32A30  FUN_7ff7fa8d2a30  size=63 =====

void FUN_7ff7fa8d2a30(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0;
  *(undefined4 *)&param_1[1].OwningThread = 0;
  LeaveCriticalSection(param_1);
  FUN_7ff7fa8d2a70((longlong *)p_Var1);
  return;
}



// ===== sub_32A70  FUN_7ff7fa8d2a70  size=448 =====

void FUN_7ff7fa8d2a70(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  DWORD DVar8;
  undefined8 *puVar9;
  
  if (param_1 != (longlong *)0x0) {
    do {
      plVar5 = (longlong *)*param_1;
      (*(code *)param_1[2])(param_1[3],param_1[4],param_1[5]);
      plVar6 = (longlong *)param_1[3];
      if (plVar6 != (longlong *)0x0) {
        if (*(int *)((longlong)plVar6 + 0xc) < 1) {
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                           ,0xa7,
                           L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                           ,(char)plVar6);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                           ,0xa7,
                           L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                           ,plVar6);
        }
        else {
          LOCK();
          piVar1 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          piVar1 = (int *)plVar6[2];
          if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
            LOCK();
            piVar2 = piVar1 + 1;
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + 1;
            UNLOCK();
            iVar7 = iVar4 + 1;
            if ((0 < iVar7) && (iVar7 <= piVar1[2])) {
              puVar9 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
              *puVar9 = DAT_7ff7fa914868;
              DVar8 = GetCurrentThreadId();
              puVar9[1] = L"source\\DelayedRelease.cpp";
              *(undefined4 *)(puVar9 + 2) = 0xbd;
              *(short *)(puVar9 + 3) = (short)(iVar3 + -1);
              *(undefined1 *)((longlong)puVar9 + 0x1a) = 2;
              *(DWORD *)((longlong)puVar9 + 0x14) = DVar8;
            }
          }
          if (iVar3 + -1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6,L"source\\DelayedRelease.cpp",0xbd);
          }
        }
      }
      if ((longlong *)param_1[4] != (longlong *)0x0) {
        FUN_7ff7fa8a1970((longlong *)param_1[4],L"source\\DelayedRelease.cpp",0xbe);
      }
      if ((longlong *)param_1[5] != (longlong *)0x0) {
        FUN_7ff7fa8a1970((longlong *)param_1[5],L"source\\DelayedRelease.cpp",0xbf);
      }
      (**(code **)(*DAT_7ff7fa914458 + 0x38))
                (DAT_7ff7fa914458,param_1,L"source\\DelayedRelease.cpp",0xc1);
      param_1 = plVar5;
    } while (plVar5 != (longlong *)0x0);
  }
  return;
}



// ===== sub_32C30  FUN_7ff7fa8d2c30  size=33 =====

undefined8 * FUN_7ff7fa8d2c30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa908e50;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_32C60  FUN_7ff7fa8d2c60  size=47 =====

undefined4 FUN_7ff7fa8d2c60(longlong *param_1)

{
  int iVar1;
  
  FUN_7ff7fa8d2a70((longlong *)param_1[3]);
  iVar1 = FUN_7ff7fa8a1970(param_1,L"source\\DelayedRelease.cpp",0xd3);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_32C90  FUN_7ff7fa8d2c90  size=109 =====

undefined8 * FUN_7ff7fa8d2c90(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907c70;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10),4000);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  memset(param_1 + 2,0,0x60);
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff7fa908e90;
  return param_1;
}



// ===== sub_32D20  FUN_7ff7fa8d2d20  size=3 =====

void FUN_7ff7fa8d2d20(void)

{
  return;
}



// ===== sub_32D30  FUN_7ff7fa8d2d30  size=179 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7fa8d2d30(undefined8 *param_1)

{
  HANDLE hConsoleOutput;
  HWND hWnd;
  undefined1 auStack_48 [32];
  _CONSOLE_SCREEN_BUFFER_INFO local_28;
  ulonglong local_10;
  
  local_10 = DAT_7ff7fa913020 ^ (ulonglong)auStack_48;
  FUN_7ff7fa8d2c90(param_1);
  *param_1 = &PTR_FUN_7ff7fa908f00;
  hConsoleOutput = GetStdHandle(0xfffffff5);
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_28.srWindow.Bottom = 0;
  local_28.dwMaximumWindowSize.X = 0;
  local_28.dwMaximumWindowSize.Y = 0;
  local_28.dwSize.X = 0;
  local_28.dwSize.Y = 0;
  local_28.dwCursorPosition.X = 0;
  local_28.dwCursorPosition.Y = 0;
  local_28.wAttributes = 0;
  local_28.srWindow.Left = 0;
  local_28.srWindow.Top = 0;
  local_28.srWindow.Right = 0;
  param_1[0x17] = hConsoleOutput;
  GetConsoleScreenBufferInfo(hConsoleOutput,&local_28);
  *(WORD *)(param_1 + 0x18) = local_28.wAttributes;
  _DAT_7ff7fa91309a = local_28.wAttributes;
  hWnd = GetConsoleWindow();
  GetWindowTextW(hWnd,(LPWSTR)((longlong)param_1 + 0xc2),0x400);
  return param_1;
}



// ===== sub_32DF0  FUN_7ff7fa8d2df0  size=71 =====

undefined8 * FUN_7ff7fa8d2df0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa908f00;
  SetConsoleTextAttribute((HANDLE)param_1[0x17],*(WORD *)(param_1 + 0x18));
  *param_1 = &PTR_FUN_7ff7fa907c70;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return param_1;
}



// ===== sub_32E40  FUN_7ff7fa8d2e40  size=54 =====

undefined8 FUN_7ff7fa8d2e40(undefined4 param_1)

{
  longlong *plVar1;
  char cVar2;
  
  if ((DAT_7ff7fa914860 != 0) &&
     (plVar1 = *(longlong **)(DAT_7ff7fa914860 + 8), plVar1 != (longlong *)0x0)) {
    cVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== sub_32E80  FUN_7ff7fa8d2e80  size=29 =====

undefined1 FUN_7ff7fa8d2e80(void)

{
  SetConsoleCtrlHandler(FUN_7ff7fa8d2e40,1);
  return 1;
}



// ===== sub_32EA0  FUN_7ff7fa8d2ea0  size=57 =====

void FUN_7ff7fa8d2ea0(longlong param_1)

{
  HWND pHVar1;
  
  SetConsoleTextAttribute(*(HANDLE *)(param_1 + 0xb8),*(WORD *)(param_1 + 0xc0));
  pHVar1 = GetConsoleWindow();
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d2ed2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW(pHVar1,param_1 + 0xc2);
  return;
}



// ===== sub_32EE0  FUN_7ff7fa8d2ee0  size=51 =====

void FUN_7ff7fa8d2ee0(undefined8 param_1,int param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  if (param_2 == 0) {
    local_res20 = param_4;
    vwprintf(param_3,(va_list)&local_res20);
    wprintf(L"\n");
  }
  return;
}



// ===== sub_32F20  FUN_7ff7fa8d2f20  size=50 =====

ulonglong FUN_7ff7fa8d2f20(undefined8 param_1,uint param_2)

{
  BOOL BVar1;
  ulonglong in_RAX;
  undefined4 extraout_var;
  longlong lVar2;
  
  if (2 < param_2) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar2 = DAT_7ff7fa914860;
  if ((DAT_7ff7fa914860 != 0) && (*(HANDLE *)(DAT_7ff7fa914860 + 0x28) != (HANDLE)0x0)) {
    BVar1 = SetEvent(*(HANDLE *)(DAT_7ff7fa914860 + 0x28));
    lVar2 = CONCAT44(extraout_var,BVar1);
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}



// ===== sub_32F60  FUN_7ff7fa8d2f60  size=33 =====

void FUN_7ff7fa8d2f60(undefined8 param_1,undefined8 param_2)

{
  HWND pHVar1;
  
  pHVar1 = GetConsoleWindow();
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d2f7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW(pHVar1,param_2);
  return;
}



// ===== sub_32F90  FUN_7ff7fa8d2f90  size=232 =====

void FUN_7ff7fa8d2f90(longlong param_1,longlong param_2)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  DWORD local_res8 [2];
  
  local_res8[0] = 0;
  do {
    if (param_2 == 0) {
      SetConsoleTextAttribute(*(HANDLE *)(param_1 + 0xb8),*(WORD *)(param_1 + 0xc0));
      return;
    }
    if (*(char *)(param_2 + 0x8c) == '\0') {
      SetConsoleTextAttribute
                (*(HANDLE *)(param_1 + 0xb8),
                 *(WORD *)(&DAT_7ff7fa913098 + (longlong)*(int *)(param_2 + 0x78) * 2));
      lVar2 = -1;
      psVar3 = (short *)(param_2 + 0x8e);
      do {
        if (lVar2 == 0) break;
        lVar2 = lVar2 + -1;
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      WriteConsoleW(*(HANDLE *)(param_1 + 0xb8),(short *)(param_2 + 0x8e),~(uint)lVar2 - 1,
                    local_res8,(LPVOID)0x0);
      WriteConsoleW(*(HANDLE *)(param_1 + 0xb8),&DAT_7ff7fa908e80,1,local_res8,(LPVOID)0x0);
    }
    if (*(int *)(param_1 + 8) < 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
    }
  } while( true );
}



// ===== sub_33080  FUN_7ff7fa8d3080  size=91 =====

void FUN_7ff7fa8d3080(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                     wchar_t *param_5,va_list param_6)

{
  SetConsoleTextAttribute
            (*(HANDLE *)(param_1 + 0xb8),*(WORD *)(&DAT_7ff7fa913098 + (longlong)param_2 * 2));
  vwprintf(param_5,param_6);
  wprintf(L"\n");
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d30d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetConsoleTextAttribute(*(HANDLE *)(param_1 + 0xb8),*(WORD *)(param_1 + 0xc0));
  return;
}



// ===== sub_33100  FUN_7ff7fa8d3100  size=172 =====

undefined8 * FUN_7ff7fa8d3100(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  HANDLE pvVar3;
  
  param_1[3] = 0x3c;
  *param_1 = &PTR_FUN_7ff7fa909788;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  pvVar3 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  plVar1 = param_1 + 0xc;
  param_1[6] = pvVar3;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xd] = plVar1;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x11] = plVar1;
  puVar2 = param_1 + 0x10;
  *plVar1 = (longlong)puVar2;
  *puVar2 = puVar2;
  plVar1 = param_1 + 0x14;
  puVar2 = param_1 + 0x18;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *puVar2 = puVar2;
  *plVar1 = (longlong)puVar2;
  param_1[0x15] = plVar1;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = plVar1;
  return param_1;
}



// ===== sub_331B0  FUN_7ff7fa8d31b0  size=107 =====

undefined8 * FUN_7ff7fa8d31b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa909788;
  FUN_7ff7fa8d3500(param_1 + 0xc);
  FUN_7ff7fa8d3500(param_1 + 0x14);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if ((HANDLE)param_1[6] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[6]);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return param_1;
}



// ===== sub_33220  FUN_7ff7fa8d3220  size=104 =====

void FUN_7ff7fa8d3220(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa909788;
  FUN_7ff7fa8d3500(param_1 + 0xc);
  FUN_7ff7fa8d3500(param_1 + 0x14);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if ((HANDLE)param_1[6] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[6]);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return;
}



// ===== sub_33290  FUN_7ff7fa8d3290  size=270 =====

void FUN_7ff7fa8d3290(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  FUN_7ff7fa8cf0e0();
  FUN_7ff7fa8ce620();
  if (*(char *)(param_1 + 0x28) != '\0') {
    plVar1 = (longlong *)(param_1 + 0x60);
    lVar2 = param_1 + 0x80;
    do {
      if (*(HANDLE *)(param_1 + 0x30) != (HANDLE)0x0) {
        WaitForSingleObject(*(HANDLE *)(param_1 + 0x30),1000);
      }
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      if (*plVar1 != lVar2) {
        **(longlong **)(param_1 + 200) = *plVar1;
        *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 200);
        **(longlong **)(param_1 + 0x88) = param_1 + 0xc0;
        *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(longlong **)(param_1 + 0x68) = plVar1;
        *plVar1 = lVar2;
        *(undefined8 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(longlong **)(param_1 + 0x88) = plVar1;
        *(longlong *)lVar2 = lVar2;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      FUN_7ff7fa8d33a0((undefined8 *)(param_1 + 0xa0));
      FUN_7ff7fa8d3500((longlong *)(param_1 + 0xa0));
    } while (*(char *)(param_1 + 0x28) != '\0');
  }
  return;
}



// ===== sub_333A0  FUN_7ff7fa8d33a0  size=158 =====

void FUN_7ff7fa8d33a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  bool bVar7;
  bool bVar8;
  
  puVar1 = (undefined8 *)*param_1;
  do {
    if (puVar1 == param_1 + 4) {
      return;
    }
    puVar2 = (undefined8 *)puVar1[2];
    if ((puVar2 != (undefined8 *)0x0) && (0 < *(int *)(puVar1 + 3))) {
      bVar7 = false;
      iVar3 = 0;
      bVar8 = true;
      lVar4 = 0xd;
      pwVar5 = (wchar_t *)*puVar2;
      pwVar6 = L"cooldown-req";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = (ushort)*pwVar5 < (ushort)*pwVar6;
        bVar8 = *pwVar5 == *pwVar6;
        pwVar5 = pwVar5 + 1;
        pwVar6 = pwVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        FUN_7ff7fa8c8920();
      }
      else {
        bVar7 = false;
        iVar3 = 0;
        bVar8 = true;
        lVar4 = 0xb;
        pwVar5 = (wchar_t *)*puVar2;
        pwVar6 = L"reload-req";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = (ushort)*pwVar5 < (ushort)*pwVar6;
          bVar8 = *pwVar5 == *pwVar6;
          pwVar5 = pwVar5 + 1;
          pwVar6 = pwVar6 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        if (iVar3 == 0) {
          FUN_7ff7fa8c8800(puVar2,*(int *)(puVar1 + 3));
        }
      }
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}


