// #### module: CrashHandler.cpp   (8 functions) ####

// ===== sub_227C0  FUN_7ff7fa8c27c0  size=128 =====

undefined8 * FUN_7ff7fa8c27c0(undefined8 *param_1)

{
  char unaff_BL;
  wchar_t *pwVar1;
  bool bVar2;
  
  bVar2 = DAT_7ff7fa914810 != (undefined8 *)0x0;
  *param_1 = &PTR_FUN_7ff7fa903c38;
  if (bVar2) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\CrashHandler.cpp",0x1cd,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\CrashHandler.cpp",0x1cd,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\CrashHandler.cpp",0x1cd,L"",pwVar1);
  }
  DAT_7ff7fa914810 = param_1;
  param_1[1] = 0;
  return param_1;
}



// ===== sub_22840  FUN_7ff7fa8c2840  size=81 =====

undefined8 * FUN_7ff7fa8c2840(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa903c38;
  if (DAT_7ff7fa914810 != 0) {
    if (*(LPTOP_LEVEL_EXCEPTION_FILTER *)(DAT_7ff7fa914810 + 8) != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0
       ) {
      SetUnhandledExceptionFilter(*(LPTOP_LEVEL_EXCEPTION_FILTER *)(DAT_7ff7fa914810 + 8));
      *(undefined8 *)(DAT_7ff7fa914810 + 8) = 0;
    }
    DAT_7ff7fa914810 = 0;
  }
  return param_1;
}



// ===== sub_228A0  FUN_7ff7fa8c28a0  size=221 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7fa8c28a0(void)

{
  longlong lVar1;
  HANDLE hHeap;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar2;
  undefined8 uVar3;
  undefined1 auStack_268 [32];
  undefined8 *local_248;
  undefined8 *local_240;
  undefined8 local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_238 = 0xfffffffffffffffe;
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_268;
  hHeap = GetProcessHeap();
  local_248 = HeapAlloc(hHeap,0,0x228);
  local_240 = local_248;
  if (local_248 != (undefined8 *)0x0) {
    FUN_7ff7fa8c27c0(local_248);
  }
  lVar1 = DAT_7ff7fa914810;
  *(undefined4 *)(DAT_7ff7fa914810 + 0x218) = 3;
  *(undefined4 *)(lVar1 + 0x21c) = 5;
  *(undefined1 *)(lVar1 + 0x220) = 1;
  pPVar2 = SetUnhandledExceptionFilter(thunk_FUN_7ff7fa8c2bf0);
  *(LPTOP_LEVEL_EXCEPTION_FILTER *)(DAT_7ff7fa914810 + 8) = pPVar2;
  GetCurrentDirectoryW(0x104,local_228);
  wcsncpy((wchar_t *)(DAT_7ff7fa914810 + 0x10),local_228,0x104);
  uVar3 = FUN_7ff7fa8c2980(L".\\log\\");
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_22980  FUN_7ff7fa8c2980  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_7ff7fa8c2980(wchar_t *param_1)

{
  wchar_t wVar1;
  DWORD DVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined1 auStack_498 [32];
  wchar_t *local_478;
  longlong local_468;
  tm local_460;
  short sStack_43a;
  wchar_t local_438 [264];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_498;
  wcsncpy(local_438,param_1,0x104);
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_438;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  if (*(short *)((longlong)local_438 + (~uVar4 - 2) * 2) != 0x5c) {
    wcsncat(local_438,L"\\",0x104 - (~uVar4 - 1));
  }
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_438;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  wcsncat(local_438,L"fatal\\",0x104 - (~uVar4 - 1));
  wcsncpy(u_D__log_PostOfficeDaemon_fatal__7ff7fa914240,local_438,0x104);
  local_468 = DAT_7ff7fa914860[9];
  _localtime64_s(&local_460,&local_468);
  uVar3 = (**(code **)(*DAT_7ff7fa914860 + 0x10))();
  FUN_7ff7fa8c6740(local_228,0x104,L"%s(",uVar3);
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_228;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  wcsftime(local_228 + (~uVar4 - 1),0x104 - (~uVar4 - 1),L"%Y%m%d-%H%M%S",&local_460);
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_228;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  DVar2 = GetCurrentProcessId();
  FUN_7ff7fa8c6740(local_228 + (~uVar4 - 1),0x104 - (~uVar4 - 1),L",%d),",(ulonglong)DVar2);
  local_478 = local_228;
  FUN_7ff7fa8c6740(u_D__log_PostOfficeDaemon_fatal_po_7ff7fa914460,0x104,L"%s%s",local_438);
  return;
}



// ===== sub_22B40  FUN_7ff7fa8c2b40  size=162 =====

void FUN_7ff7fa8c2b40(undefined8 param_1,undefined4 param_2,wchar_t *param_3,undefined8 param_4)

{
  HANDLE hHeap;
  undefined8 local_res20;
  undefined8 *local_28 [3];
  
  local_res20 = param_4;
  hHeap = GetProcessHeap();
  local_28[0] = HeapAlloc(hHeap,0,0x2010);
  *local_28[0] = param_1;
  *(undefined4 *)(local_28[0] + 1) = param_2;
  _vswprintf_c_l((wchar_t *)((longlong)local_28[0] + 0xc),0x1000,param_3,(_locale_t)0x0,
                 (va_list)&local_res20);
  RaiseException(0xc000ffff,1,1,(ULONG_PTR *)local_28);
  if (*(HANDLE *)(DAT_7ff7fa914860 + 0x28) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(DAT_7ff7fa914860 + 0x28));
  }
  Sleep(1000);
  return;
}



// ===== sub_22BF0  FUN_7ff7fa8c2bf0  size=2470 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7fa8c2bf0(undefined8 *param_1)

{
  wchar_t wVar1;
  uint *puVar2;
  longlong *plVar3;
  LPCVOID lpAddress;
  longlong lVar4;
  PVOID pvVar5;
  bool bVar6;
  DWORD DVar7;
  int iVar8;
  HANDLE pvVar9;
  HANDLE pvVar10;
  SIZE_T SVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  wchar_t *pwVar15;
  size_t sVar16;
  ulonglong uVar17;
  undefined1 auStackY_1308 [32];
  DWORD local_12c8;
  uint local_12c4;
  int local_12c0 [2];
  DWORD local_12b8;
  undefined8 *local_12b4;
  undefined4 local_12ac;
  _MEMORY_BASIC_INFORMATION local_12a8;
  longlong local_1278;
  __time64_t local_1270;
  uint local_1268 [2];
  HMODULE local_1260;
  code *local_1250;
  code *local_1230;
  code *local_1228;
  code *local_1210;
  longlong local_1208;
  tm local_1200;
  CHAR local_11d8 [258];
  undefined2 local_10d6;
  int local_10d4;
  longlong local_10d0;
  char local_10c8 [64];
  wchar_t local_1088 [264];
  WCHAR local_e78 [12];
  undefined4 local_e60;
  char local_c58 [2048];
  wchar_t local_458 [264];
  wchar_t local_248 [264];
  ulonglong local_38;
  undefined8 local_30;
  
  lVar4 = DAT_7ff7fa914810;
  local_30 = 0x7ff7fa8c2c0d;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_1308;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914ad0);
  if (*(LPTOP_LEVEL_EXCEPTION_FILTER *)(lVar4 + 8) != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0) {
    SetUnhandledExceptionFilter(*(LPTOP_LEVEL_EXCEPTION_FILTER *)(lVar4 + 8));
    *(undefined8 *)(lVar4 + 8) = 0;
  }
  FUN_7ff7fa8c4310();
  if (*(int *)*param_1 == -0x3fffff03) {
    OutputDebugStringW(L"***************************************\n");
    OutputDebugStringW(L"** EXCEPTION_STACK_OVERFLOW occurred **\n");
    OutputDebugStringW(L"***************************************\n");
  }
  puVar2 = (uint *)*param_1;
  local_1270 = _time64((__time64_t *)0x0);
  local_12b8 = GetCurrentThreadId();
  local_12ac = 0;
  local_12b4 = param_1;
  _localtime64_s(&local_1200,&local_1270);
  if (*(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x30) == 0) {
    GetCurrentThreadId();
    swprintf_s(local_1088,0x104,L"%sMain(%d)");
  }
  else {
    plVar3 = *(longlong **)(*(longlong *)ThreadLocalStoragePointer + 0x30);
    GetCurrentThreadId();
    (**(code **)(*plVar3 + 0x10))(plVar3);
    swprintf_s(local_1088,0x104,L"%s%s(%d)");
  }
  uVar13 = 0xffffffffffffffff;
  pwVar15 = local_1088;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    wVar1 = *pwVar15;
    pwVar15 = pwVar15 + 1;
  } while (wVar1 != L'\0');
  wcsftime(local_1088 + (~uVar13 - 1),0x104 - (~uVar13 - 1),L",%Y%m%d-%H%M%S",&local_1200);
  uVar13 = 0xffffffffffffffff;
  pwVar15 = local_1088;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    wVar1 = *pwVar15;
    pwVar15 = pwVar15 + 1;
  } while (wVar1 != L'\0');
  sVar16 = ~uVar13 - 1;
  wcsncpy(local_248,local_1088,~uVar13 - 1);
  local_248[sVar16] = L'\0';
  wcsncpy(local_458,local_1088,sVar16);
  local_458[sVar16] = L'\0';
  sVar16 = 0x104 - sVar16;
  wcsncat(local_1088,L".log",sVar16);
  wcsncat(local_248,L",tiny.dmp",sVar16);
  wcsncat(local_458,L".dmp",sVar16);
  strftime(local_10c8,0x40,"%Y/%m/%d %H:%M:%S",&local_1200);
  memset(local_1268,0,0x60);
  FUN_7ff7fa8c1ce0(u_D__log_PostOfficeDaemon_fatal__7ff7fa914240);
  if (((local_1260 != (HMODULE)0x0) ||
      (bVar6 = FUN_7ff7fa8c2280(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) &&
     ((*(byte *)(lVar4 + 0x218) & 4) != 0)) {
    if (((*(byte *)(lVar4 + 0x21c) & 2) != 0) &&
       (pvVar9 = CreateFileW(local_248,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0),
       pvVar9 != (HANDLE)0xffffffffffffffff)) {
      DVar7 = GetCurrentProcessId();
      pvVar10 = GetCurrentProcess();
      (*local_1210)(pvVar10,DVar7,pvVar9,1);
      CloseHandle(pvVar9);
    }
    pvVar9 = CreateFileW(local_458,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
    if (pvVar9 != (HANDLE)0xffffffffffffffff) {
      DVar7 = GetCurrentProcessId();
      pvVar10 = GetCurrentProcess();
      (*local_1210)(pvVar10,DVar7,pvVar9,*(undefined4 *)(lVar4 + 0x21c));
      CloseHandle(pvVar9);
    }
  }
  pvVar9 = CreateFileW(local_1088,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80000000,(HANDLE)0x0);
  if (pvVar9 == (HANDLE)0xffffffffffffffff) goto LAB_7ff7fa8c3532;
  DVar7 = sprintf_s(local_c58,0x800,"Time: %s\r\n");
  if (DVar7 != 0) {
    WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
  }
  FUN_7ff7fa8c1e60(*puVar2);
  DVar7 = sprintf_s(local_c58,0x800,"Code: %s [%08X]\r\n");
  if (DVar7 != 0) {
    WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
  }
  lpAddress = *(LPCVOID *)(puVar2 + 4);
  SVar11 = VirtualQuery(lpAddress,&local_12a8,0x30);
  pvVar5 = local_12a8.AllocationBase;
  if ((SVar11 != 0) &&
     (DVar7 = GetModuleFileNameW(local_12a8.AllocationBase,local_e78,0x104), DVar7 != 0)) {
    local_10d6 = 0;
    WideCharToMultiByte(0,0,local_e78,-1,local_11d8,0x103,(LPCSTR)0x0,(LPBOOL)0x0);
    iVar8 = ((HMODULE)((longlong)pvVar5 + 0x3c))->unused;
    lVar14 = (longlong)&((HMODULE)((longlong)pvVar5 + 0x18))->unused +
             (longlong)iVar8 +
             (ulonglong)
             *(ushort *)((longlong)&((HMODULE)((longlong)pvVar5 + 0x14))->unused + (longlong)iVar8);
    uVar13 = (longlong)lpAddress - (longlong)pvVar5;
    for (local_12c4 = 0;
        local_12c4 <
        *(ushort *)((longlong)&((HMODULE)((longlong)pvVar5 + 4))->unused + (longlong)iVar8 + 2);
        local_12c4 = local_12c4 + 1) {
      uVar17 = (ulonglong)*(uint *)(lVar14 + 0xc);
      uVar12 = *(uint *)(lVar14 + 8);
      if (*(uint *)(lVar14 + 8) < *(uint *)(lVar14 + 0x10)) {
        uVar12 = *(uint *)(lVar14 + 0x10);
      }
      if ((uVar17 <= uVar13) && (uVar13 <= uVar12 + uVar17)) {
        local_10d4 = local_12c4 + 1;
        local_10d0 = uVar13 - uVar17;
        break;
      }
      lVar14 = lVar14 + 0x28;
      local_1208 = lVar14;
    }
  }
  DVar7 = sprintf_s(local_c58,0x800,"Address: %016p %s [%04X:%016I64X]\r\n");
  if (DVar7 != 0) {
    WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
  }
  if ((*puVar2 == 0xc000ffff) && (puVar2[6] != 0)) {
    DVar7 = sprintf_s(local_c58,0x800,"Assert Failed: %s, %d\r\n");
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
    DVar7 = sprintf_s(local_c58,0x800,"Assert Description: %S\r\n");
LAB_7ff7fa8c34b5:
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
  }
  else {
    local_e78[0] = L'Ƞ';
    local_e78[1] = L'\0';
    local_e60 = 0x200;
    local_12a8.AllocationBase = (HMODULE)0x0;
    local_12a8.AllocationProtect = 0;
    local_12a8._20_4_ = 0;
    local_12a8.RegionSize = 0;
    local_12a8.State = 0;
    local_12a8.Protect = 0;
    local_12a8.BaseAddress = (PVOID)0x28;
    DVar7 = sprintf_s(local_c58,0x800,"Crashed at ");
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
    if ((local_1260 != (HMODULE)0x0) ||
       (bVar6 = FUN_7ff7fa8c2280(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) {
      pvVar10 = GetCurrentProcess();
      iVar8 = (*local_1230)(pvVar10,*(undefined8 *)(puVar2 + 4),&local_1278,local_e78);
      if (iVar8 != 0) {
        if (local_1278 == 0) {
          DVar7 = sprintf_s(local_c58,0x800,"%s");
        }
        else {
          DVar7 = sprintf_s(local_c58,0x800,"%s() + %I64d byte(s)");
        }
        if (DVar7 != 0) {
          WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
        }
      }
    }
    if ((local_1260 != (HMODULE)0x0) ||
       (bVar6 = FUN_7ff7fa8c2280(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) {
      pvVar10 = GetCurrentProcess();
      iVar8 = (*local_1228)(pvVar10,*(undefined8 *)(puVar2 + 4),local_12c0,&local_12a8);
      if (iVar8 != 0) {
        if (local_12c0[0] == 0) {
          DVar7 = sprintf_s(local_c58,0x800," {%s, line %d}");
        }
        else {
          DVar7 = sprintf_s(local_c58,0x800," {%s, line %d + %d byte(s)}");
        }
        if (DVar7 != 0) {
          WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
        }
      }
    }
    DVar7 = sprintf_s(local_c58,0x800,"\r\n");
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
    if ((*puVar2 == 0xc0000005) && (1 < puVar2[6])) {
      DVar7 = sprintf_s(local_c58,0x800,"Access Violataion: %s 0x%Ix\r\n");
      goto LAB_7ff7fa8c34b5;
    }
  }
  if ((*(byte *)(lVar4 + 0x218) & 1) != 0) {
    FUN_7ff7fa8c20d0(pvVar9);
  }
  if (((local_1260 != (HMODULE)0x0) ||
      (bVar6 = FUN_7ff7fa8c2280(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) &&
     ((*(byte *)(lVar4 + 0x218) & 2) != 0)) {
    FUN_7ff7fa8c2420(pvVar9,(longlong)local_1268,(longlong)param_1);
  }
  CloseHandle(pvVar9);
LAB_7ff7fa8c3532:
  if (local_1260 != (HMODULE)0x0) {
    pvVar9 = GetCurrentProcess();
    (*local_1250)(pvVar9);
    FreeLibrary(local_1260);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914ad0);
  return 0;
}



// ===== sub_235F0  FUN_7ff7fa8c35f0  size=188 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_7ff7fa8c35f0(void)

{
  PTR_PTR_7ff7fa914b00 = (undefined *)&PTR_FUN_7ff7fa903cd0;
  _DAT_7ff7fa914b08 = 0;
  DAT_7ff7fa914b28 = 0;
  _DAT_7ff7fa914b18 = 0x3c;
  _DAT_7ff7fa914b10 = 0;
  _DAT_7ff7fa914b20 = 0;
  _DAT_7ff7fa914c98 = 0;
  DAT_7ff7fa914ca0 = 0;
  DAT_7ff7fa914ca8 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914c70);
  _DAT_7ff7fa914b30 = 0xffffffffffffffff;
  _DAT_7ff7fa914b56 = 0;
  _DAT_7ff7fa914b5e = 0;
  _DAT_7ff7fa914b38 = 0;
  DAT_7ff7fa914b40 = 0;
  _DAT_7ff7fa914b48 = 0;
  DAT_7ff7fa914b54 = 0;
  DAT_7ff7fa914b50 = 1000;
  _DAT_7ff7fa914b66 = 0;
  _DAT_7ff7fa914be8 = 0;
  DAT_7ff7fa914c6c = 0;
  return &PTR_PTR_7ff7fa914b00;
}



// ===== sub_236B0  FUN_7ff7fa8c36b0  size=70 =====

undefined8 * FUN_7ff7fa8c36b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa903cd0;
  FUN_7ff7fa8c3700((longlong)param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2e));
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return param_1;
}


