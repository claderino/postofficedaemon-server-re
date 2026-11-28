// #### module: Connection.cpp   (13 functions) ####

// ===== sub_26510  FUN_7ff7fa8c6510  size=202 =====

ulonglong FUN_7ff7fa8c6510(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  DWORD DVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined4 local_res8 [8];
  char cVar6;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar4 = (ulonglong)uVar1;
  if (((uVar1 == 5) || (uVar1 == 1)) &&
     (uVar4 = *(ulonglong *)(param_1 + 0x40), *(longlong *)(uVar4 + 8) != -1)) {
    uVar4 = FUN_7ff7fa8cf6f0(*(longlong *)(param_1 + 0x48));
    if (uVar4 == 0) {
      if (*(int *)(param_1 + 0x50) != 1) {
        *(undefined1 *)(param_1 + 0x59) = 0;
        return 1;
      }
    }
    else {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x40) + 8);
      if (lVar2 != -1) {
        local_res8[0] = 0;
        cVar6 = '\0';
        uVar5 = WSASend(lVar2,*(undefined8 *)(*(longlong *)(uVar4 + 0x30) + 0x10),
                        *(undefined4 *)(*(longlong *)(uVar4 + 0x30) + 8),local_res8,0,uVar4,0);
        if ((int)uVar5 == -1) {
          DVar3 = WSAGetLastError();
          uVar5 = CONCAT44(extraout_var,DVar3);
          if (DVar3 != 0x3e5) {
            uVar4 = FUN_7ff7fa8c4590(L"source\\Connection.cpp",0xe1,DVar3,L"WSASend()",cVar6);
            return uVar4 & 0xffffffffffffff00;
          }
        }
        *(undefined1 *)(param_1 + 0x59) = 1;
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_265E0  FUN_7ff7fa8c65e0  size=243 =====

ulonglong FUN_7ff7fa8c65e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if ((*(int *)(param_1 + 0x50) != 5) || (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1)) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x4e6,
                             L"[session], cannot send packet; not connected, id:%I64x, this:%p, state:%d, socket:%I32x"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  lVar1 = FUN_7ff7fa8cf550(*(longlong *)(param_1 + 0x48),param_2);
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = FUN_7ff7fa8d1c80(*(longlong *)(param_1 + 0x40),lVar1);
    if ((char)uVar2 == '\0') {
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x4f0,
                               L"[session], cannot send packet; async send failed, id:%I64x, this:%p, state:%d, socket:%I32x, error:%d"
                               ,(char)uVar2);
      return uVar3 & 0xffffffffffffff00;
    }
    *(undefined1 *)(param_1 + 0x59) = 1;
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_266E0  FUN_7ff7fa8c66e0  size=57 =====

undefined8 * FUN_7ff7fa8c66e0(undefined8 *param_1)

{
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_7ff7fa8ef770;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_26720  FUN_7ff7fa8c6720  size=20 =====

undefined1 FUN_7ff7fa8c6720(longlong param_1)

{
  FUN_7ff7fa8c76a0(*(ulonglong *)(param_1 + 0x38));
  return 1;
}



// ===== sub_26740  FUN_7ff7fa8c6740  size=38 =====

void FUN_7ff7fa8c6740(wchar_t *param_1,size_t param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  _vswprintf_c_l(param_1,param_2,param_3,(_locale_t)0x0,(va_list)&local_res20);
  return;
}



// ===== sub_26770  FUN_7ff7fa8c6770  size=155 =====

uint FUN_7ff7fa8c6770(uint *param_1,undefined2 param_2,undefined8 param_3,undefined4 param_4,
                     undefined1 param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  DWORD DVar4;
  undefined8 *puVar5;
  
  uVar3 = *param_1;
  if ((uVar3 == 0) && (*(longlong *)(param_1 + 4) != 0)) {
    LOCK();
    puVar1 = param_1 + 1;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar3 = uVar2 + 1;
    if ((0 < (int)uVar3) && ((int)uVar3 <= (int)param_1[2])) {
      puVar5 = (undefined8 *)((longlong)(int)uVar2 * 0x20 + *(longlong *)(param_1 + 4));
      *puVar5 = DAT_7ff7fa914868;
      DVar4 = GetCurrentThreadId();
      puVar5[1] = param_3;
      *(DWORD *)((longlong)puVar5 + 0x14) = DVar4;
      *(undefined4 *)(puVar5 + 2) = param_4;
      *(undefined1 *)((longlong)puVar5 + 0x1a) = param_5;
      *(undefined2 *)(puVar5 + 3) = param_2;
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}



// ===== sub_26810  FUN_7ff7fa8c6810  size=670 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c6810(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_1e8 [32];
  char cVar4;
  tm local_170;
  wchar_t local_148 [128];
  ulonglong local_48;
  
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_1e8;
  if ((*(longlong *)(param_1 + 4) != 0) && (param_2 != 0)) {
    LOCK();
    iVar3 = *param_1;
    if (iVar3 == 0) {
      *param_1 = 1;
    }
    UNLOCK();
    cVar4 = (char)param_2;
    if (iVar3 == 0) {
      FUN_7ff7fa8c44c0(1,L"source\\RefCntObject.cpp",0x132,
                       L"[refcnt-history], history dump, ptr:0x%p, tag:0x%08x, history-count:%d, history-max:%d"
                       ,cVar4);
      iVar3 = 0;
      if (0 < param_1[2]) {
        lVar2 = 0;
        do {
          lVar1 = *(longlong *)(param_1 + 4);
          if ((((*(longlong *)(lVar2 + lVar1) != 0) || (*(longlong *)(lVar2 + 8 + lVar1) != 0)) ||
              (*(int *)(lVar2 + 0x10 + lVar1) != 0)) ||
             (((*(int *)(lVar2 + 0x14 + lVar1) != 0 || (*(short *)(lVar2 + 0x18 + lVar1) != 0)) ||
              (*(char *)(lVar2 + 0x1a + lVar1) != '\0')))) {
            PathFindFileNameW(*(LPCWSTR *)(lVar2 + 8 + lVar1));
            _localtime64_s(&local_170,
                           (__time64_t *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 4)));
            FUN_7ff7fa8c6740(local_148,0x80,L"%04d/%02d/%02d-%02d:%02d:%02d%s%s",
                             (ulonglong)(local_170.tm_year + 0x76c));
            FUN_7ff7fa8c44c0(1,L"source\\RefCntObject.cpp",0x15a,
                             L"[refcnt-history], ptr:0x%p, tag:0x%08x, time:%s, thread-id:%d, seq:%d, op:%s, ref:%d, calc-ref:%d, file:%s, line:%d"
                             ,cVar4);
          }
          iVar3 = iVar3 + 1;
          lVar2 = lVar2 + 0x20;
        } while (iVar3 < param_1[2]);
      }
    }
    else {
      FUN_7ff7fa8c44c0(0,L"source\\RefCntObject.cpp",0x12e,
                       L"[refcnt-history], already dumped, ptr:0x%p, tag:0x%08x",cVar4);
    }
  }
  return;
}



// ===== sub_317F0  FUN_7ff7fa8d17f0  size=338 =====

ulonglong FUN_7ff7fa8d17f0(longlong param_1,ULONG_PTR param_2,HANDLE param_3,int param_4,
                          short param_5)

{
  DWORD DVar1;
  HANDLE pvVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffffd8;
  
  if (*(longlong *)(param_1 + 8) != -1) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Connection.cpp",0x2e,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Connection.cpp",0x2e,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Connection.cpp",0x2e,L"",pwVar4);
  }
  if (((param_3 == (HANDLE)0xffffffffffffffff) || (param_4 == 0)) ||
     (pvVar2 = (HANDLE)0x0, param_5 == 0)) {
    FUN_7ff7fa8c38b0(L"source\\Connection.cpp",0x32,
                     L"[connection], Accept failed, invalid parameter SOCKET:0x%I64x, ipaddress:%d, port:%d"
                     ,param_3);
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Connection.cpp",0x32,
                             L"[connection], Accept failed, invalid parameter SOCKET:0x%I64x, ipaddress:%d, port:%d"
                             ,(char)param_3);
  }
  else {
    if (DAT_7ff7fa914820 != 0) {
      pvVar2 = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
    }
    pvVar2 = CreateIoCompletionPort(param_3,pvVar2,param_2,0);
    if (pvVar2 != (HANDLE)0x0) {
      *(HANDLE *)(param_1 + 8) = param_3;
      *(int *)(param_1 + 0x10) = param_4;
      *(short *)(param_1 + 0x14) = param_5;
      return CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
    }
    DVar1 = GetLastError();
    uVar3 = FUN_7ff7fa8c4590(L"source\\Connection.cpp",0x39,DVar1,L"CreateIoCompletionPort",
                             in_stack_ffffffffffffffd8);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_31950  FUN_7ff7fa8d1950  size=481 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7fa8d1950(longlong param_1,longlong param_2,char param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE FileHandle;
  HANDLE pvVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar5;
  wchar_t *pwVar6;
  undefined1 auStack_78 [32];
  char in_stack_ffffffffffffffa8;
  char cVar7;
  int local_38 [2];
  undefined1 local_30 [8];
  char local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_7ff7fa913020 ^ (ulonglong)auStack_78;
  if (*(longlong *)(param_1 + 8) != -1) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Connection.cpp",0x67,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff7fa8c38b0(L"source\\Connection.cpp",0x67,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7fa8c2b40("source\\Connection.cpp",0x67,L"",pwVar6);
  }
  if (*(longlong *)(param_2 + 0x30) == -1) {
    FileHandle = (HANDLE)FUN_7ff7fa8d1d00(param_3);
    if (FileHandle != (HANDLE)0xffffffffffffffff) {
      if (DAT_7ff7fa914820 == 0) {
        pvVar3 = (HANDLE)0x0;
      }
      else {
        pvVar3 = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
      }
      pvVar3 = CreateIoCompletionPort(FileHandle,pvVar3,*(ULONG_PTR *)(param_2 + 0x28),0);
      if (pvVar3 != (HANDLE)0x0) {
        *(HANDLE *)(param_2 + 0x30) = FileHandle;
        goto LAB_7ff7fa8d1a3d;
      }
      DVar1 = GetLastError();
      FUN_7ff7fa8c4590(L"source\\Connection.cpp",0x7a,DVar1,L"CreateIoCompletionPort",
                       in_stack_ffffffffffffffa8);
      iVar2 = closesocket((SOCKET)FileHandle);
      FileHandle = (HANDLE)CONCAT44(extraout_var,iVar2);
    }
    uVar4 = (ulonglong)FileHandle & 0xffffffffffffff00;
  }
  else {
LAB_7ff7fa8d1a3d:
    cVar7 = '\0';
    iVar2 = (*DAT_7ff7fa914850)(*(undefined8 *)(param_2 + 0x30),param_2 + 0x38,0x10);
    if ((iVar2 == 0) && (DVar1 = WSAGetLastError(), DVar1 != 0x3e5)) {
      FUN_7ff7fa8c4590(L"source\\Connection.cpp",0x8a,DVar1,L"ConnectEx()",cVar7);
      iVar2 = closesocket(*(SOCKET *)(param_2 + 0x30));
      *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
      return CONCAT44(extraout_var_00,iVar2) & 0xffffffffffffff00;
    }
    local_38[0] = 0x10;
    local_30._0_2_ = 0;
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '\0';
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    iVar2 = getsockname(*(SOCKET *)(param_2 + 0x30),(sockaddr *)local_30,local_38);
    uVar5 = CONCAT44(extraout_var_01,iVar2);
    if (iVar2 != -1) {
      ntohs(local_30._2_2_);
      FUN_7ff7fa8c7740((in_addr)local_30._4_4_);
      uVar5 = FUN_7ff7fa8c44c0(1,L"source\\Connection.cpp",0x97,
                               L"[session], test, reconnect, this:%p, addr:(%s:%d)",(char)param_1);
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar4;
}



// ===== sub_31B40  FUN_7ff7fa8d1b40  size=178 =====

ulonglong FUN_7ff7fa8d1b40(longlong param_1,longlong param_2)

{
  u_short uVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 extraout_var_00;
  undefined6 extraout_var;
  char cVar4;
  
  cVar4 = '\0';
  iVar2 = setsockopt(*(SOCKET *)(param_2 + 0x30),0xffff,0x7010,(char *)0x0,0);
  if (iVar2 == -1) {
    DVar3 = WSAGetLastError();
    FUN_7ff7fa8c4590(L"source\\Connection.cpp",0xa1,DVar3,L"setsocketopt()",cVar4);
    iVar2 = closesocket(*(SOCKET *)(param_2 + 0x30));
    *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
    return CONCAT44(extraout_var_00,iVar2) & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = ntohs(*(u_short *)(param_2 + 0x3a));
  *(u_short *)(param_1 + 0x14) = uVar1;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x48) = 1;
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  return CONCAT71((int7)(CONCAT62(extraout_var,uVar1) >> 8),1);
}



// ===== sub_31C00  FUN_7ff7fa8d1c00  size=126 =====

ulonglong FUN_7ff7fa8d1c00(longlong param_1,longlong param_2)

{
  DWORD DVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  undefined4 local_res8 [4];
  undefined4 local_res18 [4];
  char cVar3;
  undefined4 *puVar4;
  
  if (*(longlong *)(param_1 + 8) == -1) {
LAB_7ff7fa8d1c70:
    return param_2 & 0xffffffffffffff00;
  }
  puVar4 = local_res8;
  local_res18[0] = 0;
  local_res8[0] = 0;
  uVar2 = WSARecv(*(longlong *)(param_1 + 8),param_2 + 0x30,1,local_res18,puVar4,param_2,0);
  cVar3 = (char)puVar4;
  if ((int)uVar2 == -1) {
    DVar1 = WSAGetLastError();
    uVar2 = CONCAT44(extraout_var,DVar1);
    if (DVar1 != 0x3e5) {
      param_2 = FUN_7ff7fa8c4590(L"source\\Connection.cpp",0xbe,DVar1,L"WSARecv()",cVar3);
      goto LAB_7ff7fa8d1c70;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_31C80  FUN_7ff7fa8d1c80  size=122 =====

ulonglong FUN_7ff7fa8d1c80(longlong param_1,longlong param_2)

{
  DWORD DVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  undefined4 local_res8 [8];
  char cVar3;
  
  if (*(longlong *)(param_1 + 8) == -1) {
LAB_7ff7fa8d1cec:
    return param_2 & 0xffffffffffffff00;
  }
  local_res8[0] = 0;
  cVar3 = '\0';
  uVar2 = WSASend(*(longlong *)(param_1 + 8),*(undefined8 *)(*(longlong *)(param_2 + 0x30) + 0x10),
                  *(undefined4 *)(*(longlong *)(param_2 + 0x30) + 8),local_res8,0,param_2,0);
  if ((int)uVar2 == -1) {
    DVar1 = WSAGetLastError();
    uVar2 = CONCAT44(extraout_var,DVar1);
    if (DVar1 != 0x3e5) {
      param_2 = FUN_7ff7fa8c4590(L"source\\Connection.cpp",0xe1,DVar1,L"WSASend()",cVar3);
      goto LAB_7ff7fa8d1cec;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_31D00  FUN_7ff7fa8d1d00  size=386 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

SOCKET FUN_7ff7fa8d1d00(char param_1)

{
  DWORD DVar1;
  int iVar2;
  SOCKET s;
  undefined4 uVar3;
  wchar_t *pwVar4;
  undefined1 auStackY_58 [32];
  char cVar5;
  char local_28 [8];
  sockaddr local_20;
  ulonglong local_10;
  
  local_10 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_58;
  cVar5 = '\0';
  s = WSASocketW(2,1,6);
  if (s == 0xffffffffffffffff) {
    DVar1 = WSAGetLastError();
    FUN_7ff7fa8c4590(L"source\\Connection.cpp",0xfb,DVar1,L"WSASocket()",cVar5);
    return 0xffffffffffffffff;
  }
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  setsockopt(s,0xffff,0x1002,local_28,4);
  cVar5 = '\x04';
  setsockopt(s,0xffff,0x1001,local_28,4);
  if (param_1 == '\0') {
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    cVar5 = '\x04';
    iVar2 = setsockopt(s,6,1,local_28 + 4,4);
    if (iVar2 == -1) {
      DVar1 = WSAGetLastError();
      pwVar4 = L"setsockopt(), setup TCP_NODELAY opt failed";
      uVar3 = 0x108;
      goto LAB_7ff7fa8d1e08;
    }
  }
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
  local_20.sa_family = 2;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  iVar2 = bind(s,&local_20,0x10);
  if (iVar2 != -1) {
    return s;
  }
  DVar1 = WSAGetLastError();
  pwVar4 = L"bind()";
  uVar3 = 0x114;
LAB_7ff7fa8d1e08:
  FUN_7ff7fa8c4590(L"source\\Connection.cpp",uVar3,DVar1,pwVar4,cVar5);
  closesocket(s);
  return 0xffffffffffffffff;
}


