// #### module: Network.cpp   (13 functions) ####

// ===== sub_26C90  FUN_7ff7fa8c6c90  size=237 =====

undefined4 * FUN_7ff7fa8c6c90(undefined4 *param_1)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if (DAT_7ff7fa914820 != (undefined4 *)0x0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x34,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0x34,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0x34,L"",pwVar1);
  }
  DAT_7ff7fa914828 = 0;
  DAT_7ff7fa914820 = param_1;
  DAT_7ff7fa914830 =
       (undefined8 *)
       (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x18,L"source\\Network.cpp",0x38);
  if (DAT_7ff7fa914830 == (undefined8 *)0x0) {
    DAT_7ff7fa914830 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)((longlong)DAT_7ff7fa914830 + 0xc) = 1;
    DAT_7ff7fa914830[2] = 0;
    *DAT_7ff7fa914830 = &PTR_FUN_7ff7fa905760;
    *(undefined4 *)(DAT_7ff7fa914830 + 1) = 0x60a;
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  memset(param_1 + 4,0,0xc0);
  return param_1;
}



// ===== sub_26D80  FUN_7ff7fa8c6d80  size=310 =====

ulonglong FUN_7ff7fa8c6d80(uint param_1)

{
  DWORD DVar1;
  HANDLE pvVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  char in_stack_ffffffffffffffe8;
  
  if (DAT_7ff7fa914820 == 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x50,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0x50,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0x50,L"",pwVar5);
  }
  FUN_7ff7fa8c7a90();
  DAT_7ff7fa914838 = 1;
  pvVar2 = CreateIoCompletionPort((HANDLE)0xffffffffffffffff,(HANDLE)0x0,0,0);
  *(HANDLE *)(DAT_7ff7fa914820 + 0xd8) = pvVar2;
  if ((pvVar2 == (HANDLE)0x0) || (pvVar2 == (HANDLE)0xffffffffffffffff)) {
    DVar1 = GetLastError();
    uVar4 = FUN_7ff7fa8c4590(L"source\\Network.cpp",0x59,DVar1,L"CreateIoCompletionPort",
                             in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  uVar3 = FUN_7ff7fa8c7950(param_1);
  if ((char)uVar3 == '\0') {
    uVar4 = FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x60,L"Worker Thread Initialize Error",
                             in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  if (DAT_7ff7fa914a90 < 1) {
    DAT_7ff7fa914a90 = 4000;
    uVar4 = FUN_7ff7fa8d7fa0();
    return CONCAT71((int7)(uVar4 >> 8),1);
  }
  uVar4 = FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x67,L"Crypt Module initialized failed(%d)",
                           '\x04');
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_26EC0  FUN_7ff7fa8c6ec0  size=750 =====

void FUN_7ff7fa8c6ec0(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  uint *puVar4;
  DWORD DVar5;
  uint *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  
  DAT_7ff7fa914838 = 0;
  puVar6 = DAT_7ff7fa914820;
  if (*(longlong *)(DAT_7ff7fa914820 + 0x34) != 0) {
    FUN_7ff7fa8ceac0(*(uint **)(DAT_7ff7fa914860 + 0x18),
                     *(longlong *)(*(longlong *)(DAT_7ff7fa914820 + 0x34) + 8),2000,'\x01','\x01');
    puVar1 = *(undefined8 **)(DAT_7ff7fa914820 + 0x34);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(DAT_7ff7fa914820 + 0x34));
    puVar6 = DAT_7ff7fa914820;
    puVar6[0x34] = 0;
    puVar6[0x35] = 0;
  }
  if (*(longlong *)(puVar6 + 0x36) != 0) {
    uVar10 = 0;
    if (*puVar6 != 0) {
      lVar8 = 0;
      do {
        if (*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) != 0) {
          FUN_7ff7fa8ceac0(DAT_7ff7fa914828,
                           *(longlong *)(*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) + 8),0,
                           '\0','\0');
          puVar6 = DAT_7ff7fa914820;
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 < *puVar6);
    }
    uVar10 = 0;
    if (*puVar6 != 0) {
      lVar8 = 0;
      do {
        puVar4 = DAT_7ff7fa914828;
        if (*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) != 0) {
          uVar11 = 0;
          lVar9 = 0;
          if (*DAT_7ff7fa914828 != 0) {
            plVar2 = *(longlong **)(DAT_7ff7fa914828 + 2);
            plVar7 = plVar2;
            do {
              if ((*plVar7 != 0) &&
                 (*(longlong *)(*plVar7 + 8) ==
                  *(longlong *)(*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) + 8))) {
                if (((-1 < lVar9) && (plVar2[lVar9] != 0)) &&
                   (*(longlong *)(*(longlong *)(DAT_7ff7fa914828 + 4) + lVar9 * 8) != 0)) {
                  (**(code **)(*(longlong *)plVar2[lVar9] + 0x20))();
                  DVar5 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar4 + 4) + lVar9 * 8),
                                              2000);
                  if (DVar5 != 0) {
                    TerminateThread(*(HANDLE *)(*(longlong *)(puVar4 + 4) + lVar9 * 8),0);
                  }
                  *(undefined8 *)(*(longlong *)(puVar4 + 2) + lVar9 * 8) = 0;
                  LOCK();
                  puVar4[1] = puVar4[1] - 1;
                  UNLOCK();
                  puVar6 = DAT_7ff7fa914820;
                }
                break;
              }
              uVar11 = uVar11 + 1;
              lVar9 = lVar9 + 1;
              plVar7 = plVar7 + 1;
            } while (uVar11 < *DAT_7ff7fa914828);
          }
          puVar1 = *(undefined8 **)(lVar8 + *(longlong *)(puVar6 + 2));
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
            puVar6 = DAT_7ff7fa914820;
          }
          (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                    (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(*(longlong *)(puVar6 + 2) + lVar8),
                     L"source\\Network.cpp",0x8d);
          *(undefined8 *)(lVar8 + *(longlong *)(DAT_7ff7fa914820 + 2)) = 0;
          puVar6 = DAT_7ff7fa914820;
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 < *puVar6);
    }
  }
  lVar8 = 0x10;
  lVar9 = 0x18;
  do {
    if (*(longlong *)(lVar8 + (longlong)puVar6) != 0) {
      *(undefined1 *)(*(longlong *)(lVar8 + (longlong)puVar6) + 0x10) = 0;
      FUN_7ff7fa8d0690(*(undefined4 **)(lVar8 + (longlong)puVar6));
      puVar3 = *(undefined4 **)(lVar8 + (longlong)DAT_7ff7fa914820);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_7ff7fa8d0690(puVar3);
        DeleteCriticalSection((LPCRITICAL_SECTION)(puVar3 + 10));
      }
      (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(lVar8 + (longlong)DAT_7ff7fa914820),
                 L"source\\Network.cpp",0x98);
      puVar6 = DAT_7ff7fa914820;
      *(undefined8 *)(lVar8 + (longlong)DAT_7ff7fa914820) = 0;
    }
    lVar8 = lVar8 + 8;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  LOCK();
  DAT_7ff7fa914ac8 = DAT_7ff7fa914ac8 + -1;
  UNLOCK();
  if (*(HANDLE *)(DAT_7ff7fa914820 + 0x36) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(DAT_7ff7fa914820 + 0x36));
  }
  return;
}



// ===== sub_271B0  FUN_7ff7fa8c71b0  size=764 =====

ulonglong FUN_7ff7fa8c71b0(int param_1,u_short param_2,int param_3,longlong param_4,
                          longlong *param_5,uint param_6,char param_7,undefined1 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  char in_stack_ffffffffffffff88;
  
  if (param_1 == 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0xaa,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff88);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0xaa,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0xaa,L"",pwVar5);
  }
  if ((param_3 != 2) && (param_3 != 3)) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0xaf,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff88);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0xaf,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0xaf,L"",pwVar5);
  }
  if (*(longlong *)(DAT_7ff7fa914820 + (ulonglong)(param_1 - 1) * 2 + 4) != 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0xb1,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff88);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0xb1,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0xb1,L"",pwVar5);
  }
  if (param_6 == 0) {
    if ((param_3 == 2) || (param_3 == 3)) {
      param_6 = *DAT_7ff7fa914820 * 2 + 1;
      if (param_6 < *(uint *)(&DAT_7ff7fa905708 + (longlong)param_3 * 4)) {
        param_6 = *(uint *)(&DAT_7ff7fa905708 + (longlong)param_3 * 4);
      }
    }
    else {
      param_6 = *(uint *)(&DAT_7ff7fa905708 + (longlong)param_3 * 4);
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                     (&PTR_PTR_7ff7fa9136f8,0x80,L"source\\Network.cpp");
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    InitializeCriticalSection((LPCRITICAL_SECTION)(puVar2 + 10));
    *(undefined8 *)(puVar2 + 2) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x14) = 0;
    *(undefined8 *)(puVar2 + 0x16) = 0;
    *(undefined8 *)(puVar2 + 0x1c) = 0;
    *(undefined8 *)(puVar2 + 0x1e) = 0;
    *(undefined8 *)(puVar2 + 0x1a) = 0;
    FUN_7ff7fa8d0690(puVar2);
  }
  uVar3 = FUN_7ff7fa8d0410(puVar2,param_1,param_2,param_6,param_3,param_8,
                           *(HANDLE *)(DAT_7ff7fa914820 + 0x36),param_4,param_5);
  if ((char)uVar3 == '\0') {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_7ff7fa8d0690(puVar2);
      DeleteCriticalSection((LPCRITICAL_SECTION)(puVar2 + 10));
    }
    uVar3 = 0xbc;
LAB_7ff7fa8c73fb:
    uVar4 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                      (&PTR_PTR_7ff7fa9136f8,puVar2,L"source\\Network.cpp",uVar3);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    if (*(short *)(puVar2 + 1) != 0) {
      if (*(longlong *)(puVar2 + 0x18) == 0) {
        FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x14a,L"Initialize first!",(char)param_3);
        FUN_7ff7fa8d0e20((longlong)puVar2);
        FUN_7ff7fa8d0690(puVar2);
        DeleteCriticalSection((LPCRITICAL_SECTION)(puVar2 + 10));
        uVar3 = 0xc2;
        goto LAB_7ff7fa8c73fb;
      }
      *(undefined1 *)(puVar2 + 4) = 1;
    }
    *(undefined1 *)((longlong)puVar2 + 0x11) = 1;
    if (param_7 == '\0') {
      *(undefined1 *)(puVar2 + 4) = 0;
    }
    piVar1 = DAT_7ff7fa914820;
    *(undefined4 **)(DAT_7ff7fa914820 + (ulonglong)(param_1 - 1) * 2 + 4) = puVar2;
    uVar4 = CONCAT71((int7)((ulonglong)piVar1 >> 8),1);
  }
  return uVar4;
}



// ===== sub_274B0  FUN_7ff7fa8c74b0  size=197 =====

ulonglong FUN_7ff7fa8c74b0(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  char unaff_BL;
  wchar_t *pwVar3;
  
  if ((0x17 < param_1 - 1U) ||
     (*(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(param_1 - 1) * 8) == 0)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0xd1,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0xd1,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0xd1,L"",pwVar3);
  }
  lVar1 = *(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(param_1 - 1) * 8);
  if (*(short *)(lVar1 + 4) != 0) {
    if (*(longlong *)(lVar1 + 0x60) == 0) {
      FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x14a,L"Initialize first!",unaff_BL);
      uVar2 = FUN_7ff7fa8d0e20(lVar1);
      return uVar2 & 0xffffffffffffff00;
    }
    *(undefined1 *)(lVar1 + 0x10) = 1;
  }
  *(undefined1 *)(lVar1 + 0x11) = 1;
  return 1;
}



// ===== sub_27580  FUN_7ff7fa8c7580  size=136 =====

undefined8 FUN_7ff7fa8c7580(int param_1)

{
  longlong lVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if ((0x17 < param_1 - 1U) ||
     (*(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(param_1 - 1) * 8) == 0)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0xd7,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0xd7,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0xd7,L"",pwVar2);
  }
  lVar1 = *(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(param_1 - 1) * 8);
  *(undefined1 *)(lVar1 + 0x10) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_27610  FUN_7ff7fa8c7610  size=138 =====

undefined8 FUN_7ff7fa8c7610(int param_1)

{
  longlong lVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if ((0x17 < param_1 - 1U) ||
     (*(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(param_1 - 1) * 8) == 0)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0xde,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0xde,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0xde,L"",pwVar2);
  }
  lVar1 = *(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(param_1 - 1) * 8);
  *(undefined2 *)(lVar1 + 0x10) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_276A0  FUN_7ff7fa8c76a0  size=154 =====

void FUN_7ff7fa8c76a0(ulonglong param_1)

{
  int iVar1;
  char unaff_DIL;
  wchar_t *pwVar2;
  
  iVar1 = (int)(param_1 >> 0x20);
  if ((0x17 < iVar1 - 1U) ||
     (*(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(iVar1 - 1) * 8) == 0)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x10a,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0x10a,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0x10a,L"",pwVar2);
  }
  FUN_7ff7fa8d0b30(*(int **)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(iVar1 - 1) * 8),param_1);
  return;
}



// ===== sub_27740  FUN_7ff7fa8c7740  size=135 =====

LPWSTR FUN_7ff7fa8c7740(in_addr param_1)

{
  longlong lVar1;
  char *_Src;
  LPWSTR lpWideCharStr;
  char *_Dst;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  lpWideCharStr = (LPWSTR)(lVar1 + 0x60);
  _Dst = (char *)(lVar1 + 0x40);
  *lpWideCharStr = L'\0';
  *_Dst = '\0';
  _Src = inet_ntoa(param_1);
  if (_Src != (char *)0x0) {
    strcpy_s(_Dst,0x20,_Src);
  }
  if (_Dst != (char *)0x0) {
    *(undefined2 *)(lVar1 + 0x9e) = 0;
    MultiByteToWideChar(0,0,_Dst,-1,lpWideCharStr,0x1f);
  }
  return lpWideCharStr;
}



// ===== sub_277D0  FUN_7ff7fa8c77d0  size=376 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_7ff7fa8c77d0(undefined8 param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  wchar_t *pwVar5;
  undefined1 auStack_1f8 [32];
  char in_stack_fffffffffffffe28;
  char cVar6;
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_1f8;
  if (DAT_7ff7fa914820 != 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x152,L"== CRASH == ASSERT CRASH",
                     in_stack_fffffffffffffe28);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0x152,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0x152,L"",pwVar5);
  }
  puVar3 = (undefined4 *)
           (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                     (&PTR_PTR_7ff7fa9136f8,0xe0,L"source\\Network.cpp");
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_7ff7fa8c6c90(puVar3);
  }
  cVar6 = (char)puVar3;
  DAT_7ff7fa914828 = param_1;
  if (puVar4 == (undefined4 *)0x0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Network.cpp",0x156,L"== CRASH == ASSERT CRASH",cVar6);
    FUN_7ff7fa8c38b0(L"source\\Network.cpp",0x156,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Network.cpp",0x156,L"",pwVar5);
  }
  iVar1 = WSAStartup(0x202,&local_1b8);
  if (iVar1 != 0) {
    DVar2 = WSAGetLastError();
    FUN_7ff7fa8c4590(L"source\\Network.cpp",0x15a,DVar2,L"WSAStartup",cVar6);
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}



// ===== sub_27950  FUN_7ff7fa8c7950  size=309 =====

undefined8 FUN_7ff7fa8c7950(uint param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 extraout_RAX;
  uint uVar4;
  longlong lVar5;
  
  puVar1 = DAT_7ff7fa914820;
  if (param_1 == 0) {
    param_1 = DAT_7ff7fa914670 * 2;
  }
  uVar2 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x20))
                    (&PTR_PTR_7ff7fa9136f8,(ulonglong)param_1 << 3,L"source\\Network.cpp",0x179);
  *(undefined8 *)(puVar1 + 2) = uVar2;
  uVar4 = 0;
  if (param_1 != 0) {
    lVar5 = 0;
    do {
      puVar3 = (undefined8 *)
               (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                         (&PTR_PTR_7ff7fa9136f8,0x48,L"source\\Network.cpp",0x17c);
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 5) = 0;
        puVar3[3] = 0x3c;
        puVar3[2] = 0;
        puVar3[4] = 0;
        *puVar3 = &PTR_LAB_7ff7fa908d38;
        *(undefined4 *)(puVar3 + 6) = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        *(undefined8 **)(lVar5 + *(longlong *)(puVar1 + 2)) = puVar3;
        FUN_7ff7fa8d1ea0((longlong)puVar3,uVar4 + 1,puVar1);
        FUN_7ff7fa8ce9c0(DAT_7ff7fa914828,puVar3);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (uVar4 < param_1);
  }
  *puVar1 = param_1;
  Sleep(1000);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_27A90  FUN_7ff7fa8c7a90  size=724 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7fa8c7a90(void)

{
  DWORD DVar1;
  int iVar2;
  SOCKET s;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar4;
  undefined1 auStack_78 [32];
  char cVar5;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  ulonglong local_10;
  
  local_10 = DAT_7ff7fa913020 ^ (ulonglong)auStack_78;
  cVar5 = '\0';
  s = WSASocketW(2,1,6,0);
  if (s == 0xffffffffffffffff) {
    DVar1 = WSAGetLastError();
    uVar3 = FUN_7ff7fa8c4590(L"source\\Network.cpp",0x192,DVar1,L"WSASocket()",cVar5);
    return uVar3 & 0xffffffffffffff00;
  }
  if (DAT_7ff7fa914840 == 0) {
    local_20 = 0xb5367df1;
    local_1c = 0xcbac;
    uStack_1a = 0x11cf;
    cVar5 = '@';
    local_18 = 0xca95;
    uStack_16 = 0x8000;
    local_14 = 0x485f;
    uStack_12 = 0x92a1;
    iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
    if (iVar2 != -1) goto LAB_7ff7fa8c7b8e;
    DVar1 = WSAGetLastError();
    uVar4 = 0x19d;
LAB_7ff7fa8c7d08:
    FUN_7ff7fa8c4590(L"source\\Network.cpp",uVar4,DVar1,L"WSAIoctl()",cVar5);
    iVar2 = closesocket(s);
    uVar3 = CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
  }
  else {
LAB_7ff7fa8c7b8e:
    if (DAT_7ff7fa914848 == 0) {
      local_20 = 0xb5367df2;
      local_1c = 0xcbac;
      uStack_1a = 0x11cf;
      cVar5 = 'H';
      local_18 = 0xca95;
      uStack_16 = 0x8000;
      local_14 = 0x485f;
      uStack_12 = 0x92a1;
      iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        DVar1 = WSAGetLastError();
        uVar4 = 0x1aa;
        goto LAB_7ff7fa8c7d08;
      }
    }
    if (DAT_7ff7fa914850 == 0) {
      local_1c = 0xddf3;
      local_20 = 0x25a207b9;
      uStack_1a = 0x4660;
      local_18 = 0xe98e;
      uStack_16 = 0xe576;
      local_14 = 0x748c;
      cVar5 = 'P';
      uStack_12 = 0x3e06;
      iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        DVar1 = WSAGetLastError();
        uVar4 = 0x1b7;
        goto LAB_7ff7fa8c7d08;
      }
    }
    if (DAT_7ff7fa914858 == 0) {
      local_1c = 0x8630;
      local_20 = 0x7fda2e11;
      uStack_1a = 0x436f;
      local_18 = 0x31a0;
      uStack_16 = 0x36f5;
      local_14 = 0xeea6;
      cVar5 = 'X';
      uStack_12 = 0x57c1;
      iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        DVar1 = WSAGetLastError();
        uVar4 = 0x1c4;
        goto LAB_7ff7fa8c7d08;
      }
    }
    iVar2 = closesocket(s);
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar2) >> 8),1);
  }
  return uVar3;
}



// ===== sub_27D70  FUN_7ff7fa8c7d70  size=262 =====

void FUN_7ff7fa8c7d70(undefined8 param_1)

{
  wprintf(L"Usage: %s [<option>]\n",param_1);
  wprintf(L"      %s\n",L"--help");
  wprintf(L"        : this screen.\n");
  wprintf(L"      %s\n",L"--version");
  wprintf(L"        : version.\n");
  wprintf(L"      %s\n",L"--window");
  wprintf(L"        : window console mode. DEFAULT\n");
  wprintf(L"      %s\n",L"--window-exitcmd");
  wprintf(L"        : window console mode and exit cmd\n");
  wprintf(L"      %s\n",L"--text");
  wprintf(L"        : text console mode.\n");
  wprintf(L"      %s [<postfix>] [<confdir>]\n",L"--install");
  wprintf(L"        : install service [with service name <postfix>] [with config dir <confdir>].\n")
  ;
  wprintf(L"      %s [<postfix>]\n",L"--uninstall");
  wprintf(L"        : uninstall service [with service name <postfix>].\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}


