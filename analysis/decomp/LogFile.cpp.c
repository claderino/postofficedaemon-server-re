// #### module: LogFile.cpp   (9 functions) ####

// ===== sub_2BA30  FUN_7ff7fa8cba30  size=159 =====

void FUN_7ff7fa8cba30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa9071e8;
  if (param_1[0x1a] != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[0x1a],L"source\\LogFile.cpp",0x2d,0xfffffffffffffffe);
    param_1[0x1a] = 0;
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[0x19],L"source\\LogFile.cpp",0x30);
    param_1[0x19] = 0;
  }
  *param_1 = &PTR_FUN_7ff7fa907c70;
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8cbac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_2BAD0  FUN_7ff7fa8cbad0  size=781 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8cbad0(longlong param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  int iVar2;
  DWORD DVar3;
  undefined8 uVar4;
  wchar_t *pwVar5;
  __time64_t _Var6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined1 auStack_518 [32];
  wchar_t *local_4f8;
  int local_4f0;
  int local_4e8;
  int local_4e0;
  int local_4d8;
  int local_4d0;
  DWORD local_4c8;
  longlong local_4b8;
  __time64_t local_4b0;
  tm local_4a8;
  tm local_480;
  short asStack_45c [2];
  wchar_t local_458 [264];
  wchar_t local_248 [264];
  ulonglong local_38;
  
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStack_518;
  iVar2 = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xdc) = 2;
  iVar10 = 8000;
  if (iVar2 < 1) {
    iVar2 = 8000;
  }
  *(int *)(param_1 + 0xb8) = iVar2;
  wcsncpy(local_458,param_2,0x104);
  uVar7 = 0xffffffffffffffff;
  pwVar5 = local_458;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  if (asStack_45c[~uVar7] != 0x5c) {
    wcsncat(local_458,L"\\",0x104);
  }
  FUN_7ff7fa8cc0a0(param_1,local_458);
  local_4b8 = DAT_7ff7fa914860[9];
  _localtime64_s(&local_480,&local_4b8);
  DVar3 = GetCurrentProcessId();
  uVar4 = (**(code **)(*DAT_7ff7fa914860 + 0x10))();
  local_4d0 = local_480.tm_sec;
  local_4d8 = local_480.tm_min;
  local_4e0 = local_480.tm_hour;
  local_4e8 = local_480.tm_mday;
  local_4f8 = (wchar_t *)CONCAT44(local_4f8._4_4_,local_480.tm_year + 0x76c);
  local_4f0 = local_480.tm_mon + 1;
  local_4c8 = DVar3;
  FUN_7ff7fa8c6740(local_248,0x104,L"%s(%04d%02d%02d-%02d%02d%02d,%05d)",uVar4);
  uVar7 = 0xffffffffffffffff;
  pwVar5 = local_248;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  uVar8 = 0xffffffffffffffff;
  pwVar5 = local_458;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  lVar9 = ~uVar7 + (~uVar8 - 2);
  pwVar5 = (wchar_t *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,lVar9 * 2 + 2,L"source\\LogFile.cpp",0x60);
  local_4f8 = local_248;
  *(wchar_t **)(param_1 + 0xd0) = pwVar5;
  FUN_7ff7fa8c6740(pwVar5,lVar9 + 1,L"%s%s",local_458);
  if (-1 < *(int *)(param_1 + 0xb8)) {
    local_4b0 = _time64((__time64_t *)0x0);
    _localtime64_s(&local_4a8,&local_4b0);
    iVar2 = *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      local_4a8.tm_min = (local_4a8.tm_min / 0xf) * 0xf;
    }
    else if (iVar2 == 1) {
      local_4a8.tm_min = (local_4a8.tm_min / 0x1e) * 0x1e;
    }
    else if (iVar2 == 2) {
      local_4a8.tm_min = 0;
    }
    local_4a8.tm_sec = 0;
    _Var6 = _mktime64(&local_4a8);
    *(__time64_t *)(param_1 + 0xe8) = _Var6;
  }
  iVar2 = *(int *)(param_1 + 0xdc);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0xf0) = 900;
  }
  else if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0xf0) = 0x708;
  }
  else if (iVar2 == 2) {
    *(undefined8 *)(param_1 + 0xf0) = 0xe10;
  }
  else if (iVar2 == 3) {
    *(undefined8 *)(param_1 + 0xf0) = 0x3c;
  }
  *(undefined4 *)(param_1 + 0xbc) = 8000;
  if (8000 < *(int *)(param_1 + 0xb8)) {
    do {
      iVar10 = iVar10 * 2;
      *(int *)(param_1 + 0xbc) = iVar10;
    } while (iVar10 < *(int *)(param_1 + 0xb8));
  }
  uVar4 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                    (DAT_7ff7fa914458,(longlong)*(int *)(param_1 + 0xbc),L"source\\LogFile.cpp",0x99
                    );
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = uVar4;
  return;
}



// ===== sub_2BDE0  FUN_7ff7fa8cbde0  size=693 =====

void FUN_7ff7fa8cbde0(longlong param_1,longlong param_2,wchar_t *param_3)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t *pwVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t sVar7;
  wchar_t *pwVar8;
  
  wcsncpy(param_3,*(wchar_t **)(param_1 + 0xd0),0x104);
  if (param_2 == 0) {
    wcsncat(param_3,L".log",0x104);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xdc);
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      uVar5 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      uVar6 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      FUN_7ff7fa8c6740(param_3 + (~uVar6 - 1),0x104 - (~uVar5 - 1),L"%04d%02d%02d-%02d_%02d",
                       (ulonglong)(*(int *)(param_2 + 0x14) + 0x76c));
    }
    else if (iVar3 == 2) {
      uVar5 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      uVar6 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      FUN_7ff7fa8c6740(param_3 + (~uVar6 - 1),0x104 - (~uVar5 - 1),L"%04d%02d%02d-%02d",
                       (ulonglong)(*(int *)(param_2 + 0x14) + 0x76c));
    }
    else if (iVar3 == 4) {
      uVar5 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      uVar6 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      FUN_7ff7fa8c6740(param_3 + (~uVar6 - 1),0x104 - (~uVar5 - 1),L"%04d%02d%02d-%02d%02d%02d",
                       (ulonglong)(*(int *)(param_2 + 0x14) + 0x76c));
    }
  }
  pwVar8 = (wchar_t *)(param_1 + 0xf8);
  if (*pwVar8 != L'\0') {
    pwVar4 = pwVar8;
    do {
      wVar1 = *pwVar4;
      wVar2 = *(wchar_t *)((longlong)pwVar4 + ((longlong)param_3 - (longlong)pwVar8));
      if (wVar1 != wVar2) break;
      pwVar4 = pwVar4 + 1;
    } while (wVar2 != L'\0');
    if (wVar1 == wVar2) goto LAB_7ff7fa8cc02a;
  }
  uVar5 = 0xffffffffffffffff;
  pwVar4 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar4;
    pwVar4 = pwVar4 + 1;
  } while (wVar1 != L'\0');
  wcsncpy(pwVar8,param_3,~uVar5 - 1);
  *(undefined2 *)(param_1 + 0xf8 + (~uVar5 - 1) * 2) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
LAB_7ff7fa8cc02a:
  uVar5 = 0xffffffffffffffff;
  pwVar8 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar8;
    pwVar8 = pwVar8 + 1;
  } while (wVar1 != L'\0');
  sVar7 = 0x104 - (~uVar5 - 1);
  uVar5 = 0xffffffffffffffff;
  pwVar8 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar8;
    pwVar8 = pwVar8 + 1;
  } while (wVar1 != L'\0');
  if (*(uint *)(param_1 + 0xe0) == 0) {
    FUN_7ff7fa8c6740(param_3 + (~uVar5 - 1),sVar7,L".log",0);
  }
  else {
    FUN_7ff7fa8c6740(param_3 + (~uVar5 - 1),sVar7,L"_%03d.log",(ulonglong)*(uint *)(param_1 + 0xe0))
    ;
  }
  return;
}



// ===== sub_2C0A0  FUN_7ff7fa8cc0a0  size=486 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8cc0a0(undefined8 param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_8c8 [32];
  char cVar8;
  wchar_t local_878 [8];
  wchar_t local_868 [263];
  wchar_t awStack_65a [265];
  wchar_t local_448 [264];
  wchar_t local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_8c8;
  _wsplitpath_s(param_2,local_878,3,awStack_65a + 1,0x104,local_238,0x104,local_448,0x104);
  lVar5 = -1;
  pwVar7 = local_878;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  if (lVar5 == -2) {
    GetCurrentDirectoryW(0x104,local_868);
    uVar6 = 0xffffffffffffffff;
    pwVar7 = local_868;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_868,L"\\",0x104 - (~uVar6 - 1));
    uVar6 = 0xffffffffffffffff;
    pwVar7 = local_868;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_868,param_2,0x104 - (~uVar6 - 1));
    FUN_7ff7fa8cc0a0(param_1,local_868);
  }
  else {
    lVar5 = -1;
    pwVar7 = awStack_65a;
    do {
      pwVar7 = pwVar7 + 1;
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    } while (*pwVar7 != L'\0');
    iVar4 = ~(uint)lVar5 - 1;
    if (1 < iVar4) {
      awStack_65a[iVar4] = L'\0';
      cVar8 = (char)awStack_65a + '\x02';
      FUN_7ff7fa8c6740(local_868,0x104,L"%s%s",local_878);
      FUN_7ff7fa8cc0a0(param_1,local_868);
      BVar2 = CreateDirectoryW(local_868,(LPSECURITY_ATTRIBUTES)0x0);
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 != 0xb7) {
          pwVar7 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,L"source\\LogFile.cpp",0xe5,L"== CRASH == ASSERT CRASH",cVar8);
          FUN_7ff7fa8c38b0(L"source\\LogFile.cpp",0xe5,L"== CRASH == ASSERT CRASH",pwVar7);
          FUN_7ff7fa8c2b40("source\\LogFile.cpp",0xe5,L"",pwVar7);
        }
      }
    }
  }
  return;
}



// ===== sub_2C2A0  FUN_7ff7fa8cc2a0  size=188 =====

void FUN_7ff7fa8cc2a0(longlong param_1,longlong param_2)

{
  __time64_t _Var1;
  ulonglong local_18;
  undefined8 uStack_10;
  
  _Var1 = _time64((__time64_t *)0x0);
  if ((0 < *(int *)(param_1 + 0xb8)) &&
     (*(longlong *)(param_1 + 0xe8) + *(longlong *)(param_1 + 0xf0) < _Var1)) {
    FUN_7ff7fa8cc360(param_1);
    *(longlong *)(param_1 + 0xe8) = *(longlong *)(param_1 + 0xe8) + *(longlong *)(param_1 + 0xf0);
  }
  while (param_2 != 0) {
    if (*(char *)(param_2 + 0x8c) == '\0') {
      local_18 = *(ulonglong *)(param_2 + 0x68);
      uStack_10 = *(undefined8 *)(param_2 + 0x70);
      FUN_7ff7fa8cc520(param_1,*(int *)(param_2 + 0x78),&local_18,*(wchar_t **)(param_2 + 0x80),
                       *(uint *)(param_2 + 0x88),(LPCWSTR)(param_2 + 0x8e));
    }
    if (*(int *)(param_1 + 8) < 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
    }
  }
  FUN_7ff7fa8cc360(param_1);
  return;
}



// ===== sub_2C360  FUN_7ff7fa8cc360  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8cc360(longlong param_1)

{
  HANDLE hFile;
  int iVar1;
  undefined1 auStackY_298 [32];
  DWORD local_258 [2];
  tm local_250;
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_298;
  local_258[0] = 0;
  if (0 < *(int *)(param_1 + 0xc0)) {
    _localtime64_s(&local_250,(__time64_t *)(param_1 + 0xe8));
    FUN_7ff7fa8cbde0(param_1,(longlong)&local_250,local_228);
    hFile = CreateFileW(local_228,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffffffffffff) {
      iVar1 = 1;
      do {
        Sleep(100);
        hFile = CreateFileW(local_228,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
        if (hFile != (HANDLE)0xffffffffffffffff) goto LAB_7ff7fa8cc480;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 100);
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      GetLastError();
      FUN_7ff7fa8c38b0(L"source\\LogFile.cpp",0x12d,
                       L"[log], file create error, fname:%s, error:%d, trycount:%d",local_228);
    }
    else {
LAB_7ff7fa8cc480:
      wcsncpy((wchar_t *)(param_1 + 0x300),local_228,0x104);
      local_258[1] = 0;
      SetFilePointer(hFile,0,(PLONG)(local_258 + 1),2);
      WriteFile(hFile,*(LPCVOID *)(param_1 + 200),*(DWORD *)(param_1 + 0xc0),local_258,
                (LPOVERLAPPED)0x0);
      CloseHandle(hFile);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  return;
}



// ===== sub_2C520  FUN_7ff7fa8cc520  size=610 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8cc520(longlong param_1,int param_2,ulonglong *param_3,wchar_t *param_4,uint param_5,
                     LPCWSTR param_6)

{
  wchar_t wVar1;
  WCHAR WVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  wchar_t *pwVar7;
  LPCWSTR pWVar8;
  undefined1 auStackY_798 [32];
  int local_738;
  wchar_t local_728 [16];
  wchar_t local_708 [32];
  wchar_t local_6c8 [32];
  wchar_t local_688 [264];
  wchar_t local_478 [264];
  wchar_t local_268 [264];
  ulonglong local_58;
  
  local_58 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_798;
  FUN_7ff7fa8c6740(local_708,0x20,L"%04d/%02d/%02d-%02d:%02d:%02d.%03d%s%s",*param_3 & 0xffff);
  lVar3 = -1;
  iVar5 = 0;
  pwVar7 = local_708;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  local_738 = ~(uint)lVar3 - 1;
  if (param_4 == (wchar_t *)0x0) {
    local_688[0] = L'\0';
    iVar6 = 0;
  }
  else {
    _wsplitpath_s(param_4,(wchar_t *)0x0,0,(wchar_t *)0x0,0,local_268,0x104,local_478,0x104);
    FUN_7ff7fa8c6740(local_688,0x104,L"%s%s,",local_268);
    lVar3 = -1;
    pwVar7 = local_688;
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    iVar6 = ~(uint)lVar3 - 1;
  }
  FUN_7ff7fa8c6740(local_6c8,0x20,L"%d,",(ulonglong)param_5);
  lVar3 = -1;
  pwVar7 = local_6c8;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  if (param_2 == 0xc) {
    local_728[0] = L'\0';
  }
  else {
    FUN_7ff7fa8c6740(local_728,0x10,L"(%s),",(&PTR_u_error_7ff7fa913160)[param_2]);
    lVar4 = -1;
    pwVar7 = local_728;
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    iVar5 = ~(uint)lVar4 - 1;
  }
  lVar4 = -1;
  pWVar8 = param_6;
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    WVar2 = *pWVar8;
    pWVar8 = pWVar8 + 1;
  } while (WVar2 != L'\0');
  FUN_7ff7fa8cc790(param_1,local_708,local_738,local_688,iVar6,local_6c8,~(uint)lVar3 - 1,local_728,
                   iVar5,param_6,~(uint)lVar4 - 1);
  return;
}



// ===== sub_2C790  FUN_7ff7fa8cc790  size=968 =====

void FUN_7ff7fa8cc790(longlong param_1,LPCWSTR param_2,int param_3,LPCWSTR param_4,int param_5,
                     LPCWSTR param_6,int param_7,LPCWSTR param_8,int param_9,LPCWSTR param_10,
                     int param_11)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  lpWideCharStr = param_6;
  iVar6 = 0;
  if (param_2 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0
                                ,(LPBOOL)0x0);
  }
  if (param_4 == (LPCWSTR)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_4,param_5,(LPSTR)0x0,0,(LPCSTR)0x0
                                ,(LPBOOL)0x0);
  }
  if (param_6 == (LPCWSTR)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_6,param_7,(LPSTR)0x0,0,(LPCSTR)0x0
                                ,(LPBOOL)0x0);
  }
  if (param_8 == (LPCWSTR)0x0) {
    param_6._0_4_ = 0;
  }
  else {
    param_6._0_4_ =
         WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_8,param_9,(LPSTR)0x0,0,(LPCSTR)0x0,
                             (LPBOOL)0x0);
  }
  if (param_10 == (LPCWSTR)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_10,param_11,(LPSTR)0x0,0,
                                (LPCSTR)0x0,(LPBOOL)0x0);
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  iVar2 = iVar5 + (int)param_6 + iVar4 + iVar3 + 2 + iVar2;
  if (iVar1 < *(int *)(param_1 + 0xc0) + 1 + iVar2) {
    do {
      iVar1 = iVar1 * 2;
      *(int *)(param_1 + 0xbc) = iVar1;
    } while (iVar1 < *(int *)(param_1 + 0xc0) + 1 + iVar2);
    uVar7 = (**(code **)(*DAT_7ff7fa914458 + 0x28))
                      (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 200),(longlong)iVar1,
                       L"source\\LogFile.cpp",0x181);
    *(undefined8 *)(param_1 + 200) = uVar7;
  }
  if (param_2 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_2,param_3,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (param_4 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_4,param_5,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (lpWideCharStr == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,lpWideCharStr,param_7,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (param_8 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_8,param_9,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (param_10 != (LPCWSTR)0x0) {
    iVar6 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_10,param_11,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar6;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 0xd;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 10;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 0;
  return;
}



// ===== sub_2CB60  FUN_7ff7fa8ccb60  size=966 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_7ff7fa8ccb60(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                         undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  BOOL BVar4;
  int iVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  FARPROC pFVar7;
  FARPROC pFVar8;
  wchar_t *_Str2;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 auStack_698 [32];
  undefined *local_678;
  INT_PTR local_670;
  wchar_t *local_668;
  wchar_t local_658 [784];
  ulonglong local_38;
  
  lVar11 = DAT_7ff7fa914860;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStack_698;
  BVar4 = PathIsFileSpecW(L"postofficed.config.xml");
  if ((BVar4 == 0) || (*(short *)(lVar11 + 0x2f0) == 0)) {
    FUN_7ff7fa8cd1e0(local_658,L"postofficed.config.xml",param_3,param_4);
  }
  else {
    FUN_7ff7fa8cd1e0(local_658,L"%s\\%s",lVar11 + 0x2f0,L"postofficed.config.xml");
  }
  plVar1 = *(longlong **)(DAT_7ff7fa914860 + 8);
  hModule = LoadLibraryW(L"XmlReader_sv64.dll");
  if (hModule == (HMODULE)0x0) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x48))
                (plVar1,0,L"[config], cannot load xml reader library, file: %s",
                 L"XmlReader_sv64.dll");
      Sleep(5000);
    }
  }
  else {
    pFVar6 = GetProcAddress(hModule,"GetInterfaceVersion");
    pFVar7 = GetProcAddress(hModule,"CreateXmlReader");
    pFVar8 = GetProcAddress(hModule,"DestroyXmlReader");
    _Str2 = (wchar_t *)(*pFVar6)();
    iVar5 = _wcsicmp(L"13",_Str2);
    if (iVar5 == 0) {
      puVar9 = (undefined8 *)(*pFVar7)();
      if (puVar9 == (undefined8 *)0x0) {
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x48))
                    (plVar1,0,L"[config], cannot load xml reader library, file: %s",
                     L"XmlReader_sv64.dll");
          Sleep(5000);
        }
        FreeLibrary(hModule);
      }
      else {
        cVar3 = (**(code **)*puVar9)(puVar9,0,0,0);
        if (cVar3 == '\0') {
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x48))
                      (plVar1,0,L"[config], xml reader library initialize failed.");
            Sleep(5000);
          }
          (*pFVar8)(puVar9);
          FreeLibrary(hModule);
        }
        else {
          pFVar6 = GetProcAddress(hModule,"CreateXmlConfigReader");
          pFVar7 = GetProcAddress(hModule,"DestroyXmlConfigReader");
          plVar10 = (longlong *)(*pFVar6)(puVar9);
          GetProcAddress(hModule,"EncodeToConfigPacket");
          GetProcAddress(hModule,"DecodeFromConfigPacket");
          if (plVar10 == (longlong *)0x0) {
            if (plVar1 != (longlong *)0x0) {
              (**(code **)(*plVar1 + 0x48))
                        (plVar1,0,L"[config], cannot create xml config, file: %s",
                         L"XmlReader_sv64.dll");
              Sleep(5000);
            }
            plVar10 = (longlong *)0x0;
          }
          else {
            local_678 = (undefined *)0x58;
            cVar3 = (**(code **)(*plVar10 + 8))(plVar10,&DAT_7ff7fa913710,0x17,&LAB_7ff7fa8ccf30);
            if (cVar3 != '\0') {
              lVar11 = (**(code **)(*plVar10 + 0x28))(plVar10,local_658,param_1,0);
              if ((lVar11 == 0) && (plVar1 != (longlong *)0x0)) {
                lVar2 = *plVar1;
                local_678 = (undefined *)(**(code **)(*plVar10 + 0x30))(plVar10);
                (**(code **)(lVar2 + 0x48))
                          (plVar1,0,L"[config], cannot load config, file: %s, error: %s",local_658);
                Sleep(5000);
              }
              (*pFVar7)(plVar10);
              (*pFVar8)(puVar9);
              FreeLibrary(hModule);
              return lVar11;
            }
            if (plVar1 != (longlong *)0x0) {
              lVar11 = *plVar1;
              local_678 = (undefined *)(**(code **)(*plVar10 + 0x30))(plVar10);
              (**(code **)(lVar11 + 0x48))
                        (plVar1,0,
                         L"[config], xml config library initialize failed, file: %s, error: %s",
                         local_658);
              Sleep(5000);
            }
          }
          (*pFVar7)(plVar10);
          (*pFVar8)(puVar9);
          FreeLibrary(hModule);
        }
      }
    }
    else {
      if (plVar1 != (longlong *)0x0) {
        lVar11 = *plVar1;
        local_670 = (*pFVar6)();
        local_668 = L"0.0.210.359";
        local_678 = &DAT_7ff7fa8f74fc;
        (**(code **)(lVar11 + 0x48))
                  (plVar1,0,
                   L"[config], xml reader check version failed, file: %s, required: %s, loaded: %s, platform binary:%d"
                   ,L"XmlReader_sv64.dll");
        Sleep(5000);
      }
      FreeLibrary(hModule);
    }
  }
  return 0;
}


