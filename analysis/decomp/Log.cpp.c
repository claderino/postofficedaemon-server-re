// #### module: Log.cpp   (12 functions) ####

// ===== sub_240F0  FUN_7ff7fa8c40f0  size=263 =====

ulonglong FUN_7ff7fa8c40f0(void)

{
  undefined8 in_RAX;
  undefined8 *puVar1;
  ulonglong uVar2;
  
  if (DAT_7ff7fa914818 != (undefined8 *)0x0) {
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  puVar1 = (undefined8 *)
           (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                     (&PTR_PTR_7ff7fa9136f8,0x120,L"source\\Log.cpp",0x2e);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[3] = 0x3c;
    *puVar1 = &PTR_FUN_7ff7fa903e18;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 0x11) = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    memset(puVar1 + 0x12,0,0x60);
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
  }
  DAT_7ff7fa914818 = puVar1;
  uVar2 = FUN_7ff7fa8ce9c0(*(uint **)(DAT_7ff7fa914860 + 0x18),puVar1);
  return uVar2;
}



// ===== sub_24200  FUN_7ff7fa8c4200  size=208 =====

undefined8 FUN_7ff7fa8c4200(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong in_RAX;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  
  if ((DAT_7ff7fa914818 == 0) || (param_1 == (longlong *)0x0)) {
LAB_7ff7fa8c42c8:
    return in_RAX & 0xffffffffffffff00;
  }
  lVar4 = (**(code **)(*param_1 + 8))();
  lVar3 = DAT_7ff7fa914818;
  if ((char)lVar4 != '\0') {
    in_RAX = (ulonglong)(int)*(uint *)(DAT_7ff7fa914818 + 0x88);
    if (8 < *(uint *)(DAT_7ff7fa914818 + 0x88)) goto LAB_7ff7fa8c42c8;
    *(longlong **)(DAT_7ff7fa914818 + 0x40 + in_RAX * 8) = param_1;
    piVar5 = (int *)(lVar3 + 0xf0);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(lVar3 + 0x88);
    *(int *)(lVar3 + 0x88) = *(int *)(lVar3 + 0x88) + 1;
    lVar6 = 0;
    lVar4 = 0x10;
    do {
      if (*(char *)((longlong)param_1 + lVar6 + 0x70) != '\0') {
        lVar1 = *(longlong *)(lVar3 + 0x80 + lVar4);
        if (lVar1 == 0) {
          *(longlong **)(lVar3 + 0x80 + lVar4) = param_1;
        }
        else {
          lVar2 = *(longlong *)(lVar4 + lVar1);
          while (lVar2 != 0) {
            lVar1 = *(longlong *)(lVar4 + lVar1);
            lVar2 = *(longlong *)(lVar4 + lVar1);
          }
          *(longlong **)(lVar4 + lVar1) = param_1;
        }
        *piVar5 = *piVar5 + 1;
      }
      lVar4 = lVar4 + 8;
      lVar6 = lVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (lVar4 < 0x70);
  }
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
}



// ===== sub_242D0  FUN_7ff7fa8c42d0  size=57 =====

void FUN_7ff7fa8c42d0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_7ff7fa914818;
  if (DAT_7ff7fa914818 != 0) {
    if (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0') {
      *(undefined1 *)(DAT_7ff7fa914818 + 0x31) = 1;
      if (*(HANDLE *)(lVar1 + 0x38) != (HANDLE)0x0) {
        SetEvent(*(HANDLE *)(lVar1 + 0x38));
        lVar1 = DAT_7ff7fa914818;
      }
    }
    *(undefined1 *)(lVar1 + 0x30) = 0;
  }
  return;
}



// ===== sub_24310  FUN_7ff7fa8c4310  size=46 =====

void FUN_7ff7fa8c4310(void)

{
  longlong lVar1;
  
  lVar1 = DAT_7ff7fa914818;
  if ((DAT_7ff7fa914818 != 0) && (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0')) {
    *(undefined1 *)(DAT_7ff7fa914818 + 0x31) = 1;
    if (*(HANDLE *)(lVar1 + 0x38) != (HANDLE)0x0) {
      SetEvent(*(HANDLE *)(lVar1 + 0x38));
    }
  }
  return;
}



// ===== sub_24340  FUN_7ff7fa8c4340  size=375 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c4340(undefined8 param_1,undefined4 param_2,DWORD param_3,undefined8 param_4,
                     va_list param_5)

{
  WCHAR WVar1;
  longlong *plVar2;
  ulonglong uVar3;
  WCHAR *pWVar4;
  undefined1 auStackY_878 [32];
  WCHAR aWStack_83e [514];
  undefined2 local_43a;
  wchar_t local_438 [512];
  ulonglong local_38;
  
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_878;
  if (((DAT_7ff7fa914818 != 0) && (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7fa914818 + 0xf0))) {
    FormatMessageW(0x1000,(LPCVOID)0x0,param_3,0x400,aWStack_83e + 3,0x200,(va_list *)0x0);
    uVar3 = 0xffffffffffffffff;
    local_43a = 0;
    pWVar4 = aWStack_83e + 3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      WVar1 = *pWVar4;
      pWVar4 = pWVar4 + 1;
    } while (WVar1 != L'\0');
    aWStack_83e[~uVar3] = L'\0';
    FUN_7ff7fa8c6740(local_438,0x200,L"%s, error: %d, msg: %s",param_4);
    plVar2 = FUN_7ff7fa8cef10(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
    FUN_7ff7fa8ced60((longlong)plVar2,0,param_1,param_2);
    _vswprintf_c_l((wchar_t *)((longlong)plVar2 + 0x8e),0x7b8,local_438,(_locale_t)0x0,param_5);
    FUN_7ff7fa8c4610((longlong)plVar2);
    FUN_7ff7fa8a1970(plVar2,L"source\\Log.cpp",0xb9);
  }
  return;
}



// ===== sub_244C0  FUN_7ff7fa8c44c0  size=196 =====

void FUN_7ff7fa8c44c0(int param_1,undefined8 param_2,undefined4 param_3,wchar_t *param_4,
                     char param_5)

{
  longlong *plVar1;
  
  if (((DAT_7ff7fa914818 != 0) && (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7fa914818 + 0xf0 + (longlong)param_1 * 4))) {
    plVar1 = FUN_7ff7fa8cef10(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
    FUN_7ff7fa8ced60((longlong)plVar1,param_1,param_2,param_3);
    _vswprintf_c_l((wchar_t *)((longlong)plVar1 + 0x8e),0x7b8,param_4,(_locale_t)0x0,&param_5);
    FUN_7ff7fa8c4610((longlong)plVar1);
    FUN_7ff7fa8a1970(plVar1,L"source\\Log.cpp",0xd2);
  }
  return;
}



// ===== sub_24590  FUN_7ff7fa8c4590  size=56 =====

void FUN_7ff7fa8c4590(undefined8 param_1,undefined4 param_2,DWORD param_3,undefined8 param_4,
                     char param_5)

{
  if (((DAT_7ff7fa914818 != 0) && (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7fa914818 + 0xf0))) {
    FUN_7ff7fa8c4340(param_1,param_2,param_3,param_4,&param_5);
  }
  return;
}



// ===== sub_245D0  FUN_7ff7fa8c45d0  size=61 =====

undefined8 * FUN_7ff7fa8c45d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa903e18;
  if ((HANDLE)param_1[7] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[7]);
    param_1[7] = 0;
  }
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return param_1;
}



// ===== sub_24610  FUN_7ff7fa8c4610  size=136 =====

void FUN_7ff7fa8c4610(longlong param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar3 = DAT_7ff7fa914818;
  bVar2 = false;
  if (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0') {
    iVar1 = *(int *)(param_1 + 0x78);
    lVar5 = *(longlong *)(DAT_7ff7fa914818 + 0x90 + (longlong)iVar1 * 8);
    if (lVar5 != 0) {
      do {
        uVar4 = FUN_7ff7fa8cf3d0(lVar5,param_1);
        lVar5 = *(longlong *)(lVar5 + 0x10 + (longlong)iVar1 * 8);
        if ((int)uVar4 == 0) {
          bVar2 = true;
        }
      } while (lVar5 != 0);
      if ((bVar2) && (*(HANDLE *)(lVar3 + 0x38) != (HANDLE)0x0)) {
        SetEvent(*(HANDLE *)(lVar3 + 0x38));
      }
    }
  }
  return;
}



// ===== sub_246A0  FUN_7ff7fa8c46a0  size=211 =====

void FUN_7ff7fa8c46a0(longlong param_1)

{
  char cVar1;
  HANDLE pvVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  
  FUN_7ff7fa8cf0e0();
  FUN_7ff7fa8ce620();
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0x38) = pvVar2;
  cVar1 = *(char *)(param_1 + 0x28);
  while (cVar1 != '\0') {
    if (*(HANDLE *)(param_1 + 0x38) != (HANDLE)0x0) {
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x38),1000);
    }
    puVar3 = (undefined8 *)(param_1 + 0x40);
    lVar5 = 9;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    do {
      if ((longlong *)*puVar3 != (longlong *)0x0) {
        FUN_7ff7fa8cf470((longlong *)*puVar3);
      }
      puVar3 = puVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    if (*(char *)(param_1 + 0x31) != '\0') {
      *(undefined1 *)(param_1 + 0x31) = 0;
      plVar4 = (longlong *)(param_1 + 0x40);
      lVar5 = 9;
      do {
        if (*plVar4 != 0) {
          (**(code **)(*(longlong *)*plVar4 + 0x10))();
        }
        plVar4 = plVar4 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    cVar1 = *(char *)(param_1 + 0x28);
  }
  return;
}



// ===== sub_24780  FUN_7ff7fa8c4780  size=255 =====

undefined8 * FUN_7ff7fa8c4780(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *param_1 = &PTR_FUN_7ff7fa9051e0;
  param_1[2] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = &PTR_LAB_7ff7fa9088a0;
  *(undefined4 *)(param_1 + 1) = 0x70a;
  param_1[0xd] = 0;
  param_1[0x1c] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xc] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  LOCK();
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + -1;
  UNLOCK();
  return param_1;
}



// ===== sub_24880  FUN_7ff7fa8c4880  size=23 =====

undefined8 *
FUN_7ff7fa8c4880(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff7fa8c4a40(param_1,param_2,param_3,param_4);
  return param_1;
}


