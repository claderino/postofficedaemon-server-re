// #### module: IoWorkerThread.cpp   (5 functions) ####

// ===== sub_31EA0  FUN_7ff7fa8d1ea0  size=153 =====

undefined1 FUN_7ff7fa8d1ea0(longlong param_1,int param_2,undefined8 param_3)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if (param_2 < 1) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\IoWorkerThread.cpp",0x28,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\IoWorkerThread.cpp",0x28,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\IoWorkerThread.cpp",0x28,L"",pwVar1);
  }
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(code **)(param_1 + 0x40) = PostOfficeDaemon__FailedEventObjectHandler;
  *(int *)(param_1 + 0x30) = param_2;
  return 1;
}



// ===== sub_31F60  FUN_7ff7fa8d1f60  size=761 =====

void FUN_7ff7fa8d1f60(longlong param_1)

{
  longlong lVar1;
  HANDLE CompletionPort;
  longlong *plVar2;
  longlong *plVar3;
  LPOVERLAPPED p_Var4;
  char cVar5;
  int iVar6;
  __time64_t _Var7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  DWORD local_res8 [2];
  longlong *local_res10;
  LPOVERLAPPED local_res18 [2];
  
  plVar2 = DAT_7ff7fa914830;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(param_1 + 0x30);
  local_res8[0] = 0;
  local_res18[0] = (LPOVERLAPPED)0x0;
  local_res10 = (longlong *)0x0;
  CompletionPort = *(HANDLE *)(*(longlong *)(param_1 + 0x38) + 0xd8);
  FUN_7ff7fa8cf0e0();
  FUN_7ff7fa8ce620();
  _Var7 = _time64((__time64_t *)0x0);
  srand(*(int *)(param_1 + 0x30) + (int)_Var7);
  iVar6 = GetQueuedCompletionStatus
                    (CompletionPort,local_res8,(PULONG_PTR)&local_res10,local_res18,1000);
  cVar5 = *(char *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
  do {
    if (cVar5 == '\0') {
      pwVar9 = L"[worker], run flag has off; stop, id: %d";
      uVar8 = 0x59;
LAB_7ff7fa8d21fc:
      FUN_7ff7fa8c44c0(1,L"source\\IoWorkerThread.cpp",uVar8,pwVar9,
                       (char)*(undefined4 *)(lVar1 + 0x18));
      FUN_7ff7fa8c44c0(1,L"source\\IoWorkerThread.cpp",0x87,L"[worker], stopped, id: %d",
                       (char)*(undefined4 *)(lVar1 + 0x18));
      return;
    }
    if (iVar6 == 0) {
      if ((local_res10 == (longlong *)0x0) || (local_res18[0] == (LPOVERLAPPED)0x0)) {
        iVar6 = WSAGetLastError();
        if (iVar6 != 0x102) {
          FUN_7ff7fa8c44c0(1,L"source\\IoWorkerThread.cpp",0x82,L"[worker], IOCP error, error: %d",
                           (char)iVar6);
        }
      }
      else {
        FUN_7ff7fa8a1890((longlong)local_res10,L"source\\IoWorkerThread.cpp",0x79);
        p_Var4 = local_res18[0];
        plVar3 = local_res10;
        if ((*(int *)(DAT_7ff7fa914860 + 0x20) < 0) || (2 < *(int *)(DAT_7ff7fa914860 + 0x20))) {
          iVar6 = (**(code **)(*local_res10 + 0x20))(local_res10);
          if (iVar6 == 2) {
            FUN_7ff7fa8d6d70((longlong)plVar3,(longlong)p_Var4);
          }
          else if (iVar6 == 3) {
            FUN_7ff7fa8c5de0(plVar3,(longlong)p_Var4);
          }
          (**(code **)(param_1 + 0x40))(plVar3);
        }
        FUN_7ff7fa8a1970(local_res10,L"source\\IoWorkerThread.cpp",0x7b);
      }
    }
    else {
      if (local_res10 == plVar2) {
        pwVar9 = L"[worker], catch terminiate event, id: %d";
        uVar8 = 0x62;
        goto LAB_7ff7fa8d21fc;
      }
      if (local_res10 != (longlong *)0x0) {
        FUN_7ff7fa8a1890((longlong)local_res10,L"source\\IoWorkerThread.cpp",0x6a);
        cVar5 = (**(code **)(*local_res10 + 0x28))(local_res10,local_res18[0],local_res8[0]);
        if (cVar5 == '\0') {
          FUN_7ff7fa8c44c0(1,L"source\\IoWorkerThread.cpp",0x6d,
                           L"[worker], event object handle failed, id: %d",
                           (char)*(undefined4 *)(lVar1 + 0x18));
          p_Var4 = local_res18[0];
          plVar3 = local_res10;
          if ((*(int *)(DAT_7ff7fa914860 + 0x20) < 0) || (2 < *(int *)(DAT_7ff7fa914860 + 0x20))) {
            iVar6 = (**(code **)(*local_res10 + 0x20))(local_res10);
            if (iVar6 == 2) {
              FUN_7ff7fa8d6d70((longlong)plVar3,(longlong)p_Var4);
            }
            else if (iVar6 == 3) {
              FUN_7ff7fa8c5de0(plVar3,(longlong)p_Var4);
            }
            (**(code **)(param_1 + 0x40))(plVar3);
          }
        }
        FUN_7ff7fa8a1970(local_res10,L"source\\IoWorkerThread.cpp",0x70);
      }
    }
    iVar6 = GetQueuedCompletionStatus
                      (CompletionPort,local_res8,(PULONG_PTR)&local_res10,local_res18,1000);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    cVar5 = *(char *)(param_1 + 0x28);
  } while( true );
}



// ===== sub_32280  FUN_7ff7fa8d2280  size=348 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_7ff7fa8d2280(LPWSTR param_1)

{
  int iVar1;
  char *lpMultiByteStr;
  undefined1 auStackY_608 [32];
  WSADATA local_5c8;
  char local_428 [1040];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_608;
  ntohs(0);
  if (param_1 == (LPWSTR)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = WSAStartup(0x202,&local_5c8);
    if (iVar1 == 0) {
      iVar1 = gethostname(local_428,0x401);
      if (iVar1 == 0) {
        param_1[0xff] = L'\0';
        MultiByteToWideChar(0,0,local_428,-1,param_1,0xff);
        iVar1 = 0;
      }
      else {
        iVar1 = 5;
      }
      WSACleanup();
      if (iVar1 == 0) {
        if (*param_1 != L'\0') {
          do {
            if (*param_1 == L'.') {
              *param_1 = L'\0';
              return 0;
            }
            param_1 = param_1 + 1;
          } while (*param_1 != L'\0');
          return 0;
        }
      }
      else {
        lpMultiByteStr = inet_ntoa((in_addr)0x0);
        param_1[0xff] = L'\0';
        MultiByteToWideChar(0,0,lpMultiByteStr,-1,param_1,0xff);
      }
    }
    else {
      iVar1 = 4;
    }
  }
  return iVar1;
}



// ===== sub_323E0  FUN_7ff7fa8d23e0  size=788 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_7ff7fa8d23e0(LPCWSTR param_1,int *param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  hostent *phVar4;
  longlong lVar5;
  void *_Memory;
  longlong lVar6;
  longlong lVar7;
  char **ppcVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  void *pvVar12;
  undefined1 auStackY_678 [32];
  longlong local_630 [7];
  WSADATA local_5f8;
  char local_458 [1023];
  undefined2 local_59;
  ulonglong local_48;
  
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_678;
  if ((param_3 == 0) || (lVar11 = (longlong)*param_2, *param_2 < 1)) {
    return 3;
  }
  *param_2 = 0;
  iVar9 = 0;
  iVar1 = WSAStartup(0x202,&local_5f8);
  if (iVar1 == 0) {
    if (param_1 == (LPCWSTR)0x0) {
      iVar1 = gethostname(local_458,0x401);
      if (iVar1 == 0) {
        WSACleanup();
        *param_2 = 0;
        return 5;
      }
    }
    else {
      local_59 = 0;
      WideCharToMultiByte(0,0,param_1,-1,local_458,0x400,(LPCSTR)0x0,(LPBOOL)0x0);
    }
    local_630[1] = 0x200000000;
    local_630[2] = 0x600000001;
    local_630[0] = 0;
    local_630[3] = 0;
    local_630[4] = 0;
    local_630[5] = 0;
    local_630[6] = 0;
    iVar1 = getaddrinfo(local_458,0,local_630 + 1,local_630);
    if (iVar1 == 0) {
      lVar7 = 0;
      for (lVar6 = local_630[0]; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x28)) {
        if ((*(longlong *)(lVar6 + 0x10) == 0x10) &&
           (iVar1 = *(int *)(*(longlong *)(lVar6 + 0x20) + 4), lVar7 < lVar11)) {
          lVar3 = 0;
          if (0 < lVar7) {
            do {
              if (*(int *)(param_3 + lVar3 * 4) == iVar1) goto LAB_7ff7fa8d2597;
              lVar3 = lVar3 + 1;
            } while (lVar3 < lVar7);
          }
          *(int *)(param_3 + lVar7 * 4) = iVar1;
          iVar9 = iVar9 + 1;
          lVar7 = lVar7 + 1;
        }
LAB_7ff7fa8d2597:
      }
      freeaddrinfo();
    }
    phVar4 = gethostbyname(local_458);
    if (phVar4 != (hostent *)0x0) {
      ppcVar8 = phVar4->h_addr_list;
      lVar7 = 0;
      lVar6 = (longlong)iVar9;
      if (*ppcVar8 != (char *)0x0) {
        lVar3 = 0;
        do {
          if (lVar6 < lVar11) {
            lVar5 = 0;
            if (0 < lVar6) {
              do {
                if (*(int *)(param_3 + lVar5 * 4) == **(int **)(lVar3 + (longlong)ppcVar8))
                goto LAB_7ff7fa8d25f8;
                lVar5 = lVar5 + 1;
              } while (lVar5 < lVar6);
            }
            *(int *)(param_3 + lVar6 * 4) = **(int **)(lVar3 + (longlong)ppcVar8);
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 1;
          }
LAB_7ff7fa8d25f8:
          ppcVar8 = phVar4->h_addr_list;
          lVar7 = lVar7 + 1;
          lVar3 = lVar7 * 8;
        } while (ppcVar8[lVar7] != (char *)0x0);
      }
    }
    uVar10 = 0;
    do {
      _Memory = malloc(0x3c00);
      if ((_Memory == (void *)0x0) ||
         (iVar1 = GetAdaptersAddresses(2,0x10,0,_Memory), iVar1 != 0x6f)) break;
      free(_Memory);
      uVar10 = uVar10 + 1;
      _Memory = (void *)0x0;
    } while (uVar10 < 3);
    lVar6 = (longlong)iVar9;
    pvVar12 = _Memory;
    if (_Memory != (void *)0x0) {
      do {
        for (lVar7 = *(longlong *)((longlong)pvVar12 + 0x18); lVar7 != 0;
            lVar7 = *(longlong *)(lVar7 + 8)) {
          if ((*(int *)(lVar7 + 0x18) == 0x10) &&
             (iVar1 = *(int *)(*(longlong *)(lVar7 + 0x10) + 4), lVar6 < lVar11)) {
            lVar3 = 0;
            if (0 < lVar6) {
              do {
                if (*(int *)(param_3 + lVar3 * 4) == iVar1) goto LAB_7ff7fa8d26b5;
                lVar3 = lVar3 + 1;
              } while (lVar3 < lVar6);
            }
            *(int *)(param_3 + lVar6 * 4) = iVar1;
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 1;
          }
LAB_7ff7fa8d26b5:
        }
        pvVar12 = *(void **)((longlong)pvVar12 + 8);
      } while (pvVar12 != (void *)0x0);
      free(_Memory);
    }
    WSACleanup();
    *param_2 = iVar9;
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}



// ===== sub_32700  FUN_7ff7fa8d2700  size=129 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8d2700(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auStack_848 [32];
  longlong *local_828;
  wchar_t local_818 [1024];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_848;
  plVar1 = DAT_7ff7fa914860 + 0xb;
  uVar2 = (**(code **)(*DAT_7ff7fa914860 + 0x20))();
  local_828 = plVar1;
  FUN_7ff7fa8c6740(local_818,0x400,L"%s %s",uVar2);
  (**(code **)(*param_1 + 0x68))(param_1,local_818);
  return;
}


