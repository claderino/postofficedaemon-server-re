// #### module: WindowConsole.cpp   (15 functions) ####

// ===== sub_35590  FUN_7ff7fa8d5590  size=130 =====

void FUN_7ff7fa8d5590(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7fa909978;
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 != (undefined8 *)0x0) {
    if ((HANDLE)*puVar1 != (HANDLE)0x0) {
      CloseHandle((HANDLE)*puVar1);
      *puVar1 = 0;
    }
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,param_1[6],L"source\\WindowConsole.cpp",0x33,uVar2);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return;
}



// ===== sub_35620  FUN_7ff7fa8d5620  size=123 =====

void FUN_7ff7fa8d5620(longlong param_1)

{
  HANDLE hHandle;
  undefined8 *puVar1;
  
  if (*(undefined8 **)(param_1 + 0x30) != (undefined8 *)0x0) {
    hHandle = (HANDLE)**(undefined8 **)(param_1 + 0x30);
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
    }
    puVar1 = *(undefined8 **)(param_1 + 0x30);
    if ((puVar1 != (undefined8 *)0x0) && ((HANDLE)*puVar1 != (HANDLE)0x0)) {
      CloseHandle((HANDLE)*puVar1);
      *puVar1 = 0;
    }
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(param_1 + 0x30),L"source\\WindowConsole.cpp",
               0x3a);
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}



// ===== sub_356A0  FUN_7ff7fa8d56a0  size=60 =====

void FUN_7ff7fa8d56a0(longlong param_1)

{
  longlong lVar1;
  
  if ((HANDLE)**(undefined8 **)(param_1 + 0x30) != (HANDLE)0x0) {
    SetEvent((HANDLE)**(undefined8 **)(param_1 + 0x30));
  }
  lVar1 = DAT_7ff7fa914a50;
  FUN_7ff7fa8cf0e0();
  FUN_7ff7fa8ce620();
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d56d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(lVar1 + 200) + 0x10))();
  return;
}



// ===== sub_356E0  FUN_7ff7fa8d56e0  size=38 =====

ulonglong FUN_7ff7fa8d56e0(void)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  
  uVar2 = DAT_7ff7fa914860;
  if ((DAT_7ff7fa914860 != 0) && (*(HANDLE *)(DAT_7ff7fa914860 + 0x28) != (HANDLE)0x0)) {
    BVar1 = SetEvent(*(HANDLE *)(DAT_7ff7fa914860 + 0x28));
    uVar2 = CONCAT44(extraout_var,BVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_35710  FUN_7ff7fa8d5710  size=46 =====

void FUN_7ff7fa8d5710(void)

{
  wchar_t *local_res8 [4];
  
  local_res8[0] = L"reload-req";
  if (DAT_7ff7fa914860 != 0) {
    FUN_7ff7fa8c8800(local_res8,1);
  }
  return;
}



// ===== sub_35740  FUN_7ff7fa8d5740  size=24 =====

void FUN_7ff7fa8d5740(void)

{
  if (DAT_7ff7fa914860 != 0) {
    FUN_7ff7fa8c8920();
  }
  return;
}



// ===== sub_35760  FUN_7ff7fa8d5760  size=123 =====

undefined8 * FUN_7ff7fa8d5760(undefined8 *param_1)

{
  FUN_7ff7fa8d2c90(param_1);
  param_1[0x17] = 0;
  *param_1 = &PTR_FUN_7ff7fa9099a0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return param_1;
}



// ===== sub_357E0  FUN_7ff7fa8d57e0  size=23 =====

undefined8 * FUN_7ff7fa8d57e0(undefined8 *param_1)

{
  FUN_7ff7fa8d5800(param_1);
  return param_1;
}



// ===== sub_35800  FUN_7ff7fa8d5800  size=136 =====

void FUN_7ff7fa8d5800(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7fa9099a0;
  FUN_7ff7fa8d5b60((longlong)param_1);
  puVar1 = (undefined8 *)param_1[0x17];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,param_1[0x17],L"source\\WindowConsole.cpp",0x78,uVar2);
    param_1[0x17] = 0;
  }
  *param_1 = &PTR_FUN_7ff7fa907c70;
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d5881. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_35890  FUN_7ff7fa8d5890  size=706 =====

ulonglong FUN_7ff7fa8d5890(longlong param_1)

{
  BOOL BVar1;
  ulonglong uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  undefined4 extraout_var;
  wchar_t *pwVar9;
  char in_stack_ffffffffffffff98;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    *(undefined1 *)(param_1 + 0xe8) = 1;
    *(code **)(param_1 + 0xf0) = FUN_7ff7fa8d5710;
    *(undefined1 *)(param_1 + 0xf8) = 1;
    *(code **)(param_1 + 0x100) = FUN_7ff7fa8d5740;
    *(undefined8 *)(param_1 + 0x108) = FUN_7ff7fa8d2d20;
    *(code **)(param_1 + 0x110) = FUN_7ff7fa8d2d20;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    hModule = LoadLibraryW(L"bsConsole_sv64.dll");
    *(HMODULE *)(param_1 + 0xc0) = hModule;
    uVar2 = 0;
    if (hModule != (HMODULE)0x0) {
      pFVar3 = GetProcAddress(hModule,"GetInterfaceVersion");
      *(FARPROC *)(param_1 + 0xd0) = pFVar3;
      pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0xc0),"CreateConsoleWindow");
      *(FARPROC *)(param_1 + 0xd8) = pFVar3;
      pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0xc0),"DestroyConsoleWindow");
      *(FARPROC *)(param_1 + 0xe0) = pFVar3;
      uVar2 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 0xc0));
      *(ulonglong *)(param_1 + 200) = uVar2;
    }
    if ((*(longlong *)(param_1 + 0xc0) != 0) &&
       (*(undefined8 **)(param_1 + 200) != (undefined8 *)0x0)) {
      puVar6 = (undefined8 *)**(undefined8 **)(param_1 + 200);
      uVar4 = (**(code **)(*DAT_7ff7fa914860 + 0x18))();
      uVar5 = (**(code **)(*DAT_7ff7fa914860 + 0x18))();
      uVar2 = (*(code *)*puVar6)(*(undefined8 *)(param_1 + 200),0,uVar5,uVar4,0,FUN_7ff7fa8d56e0,
                                 (undefined1 *)(param_1 + 0xe8),(undefined1 *)(param_1 + 0xf8),0,
                                 (undefined8 *)(param_1 + 0x108),uVar10);
      if ((char)uVar2 != '\0') {
        puVar6 = (undefined8 *)
                 (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                           (&PTR_PTR_7ff7fa9136f8,0x38,L"source\\WindowConsole.cpp",0x9d);
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          puVar6[1] = 0;
          *(undefined1 *)(puVar6 + 5) = 0;
          puVar6[3] = 0;
          puVar6[2] = 0;
          puVar6[4] = 0;
          *puVar6 = &PTR_FUN_7ff7fa909978;
          DAT_7ff7fa914a50 = param_1;
          puVar7 = (undefined8 *)
                   (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                             (&PTR_PTR_7ff7fa9136f8,8,L"source\\WindowConsole.cpp",0x2c);
          if (puVar7 == (undefined8 *)0x0) {
            puVar7 = (undefined8 *)0x0;
          }
          else {
            *puVar7 = 0;
          }
          puVar6[6] = puVar7;
          pvVar8 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
          *puVar7 = pvVar8;
        }
        *(undefined8 **)(param_1 + 0xb8) = puVar6;
        FUN_7ff7fa8ce9c0((uint *)DAT_7ff7fa914860[3],puVar6);
        FUN_7ff7fa8d5620(*(longlong *)(param_1 + 0xb8));
        BVar1 = FreeConsole();
        return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
      }
    }
  }
  else {
    pwVar9 = L"== CRASH == [console], already opened";
    FUN_7ff7fa8c44c0(0,L"source\\WindowConsole.cpp",0x7e,L"== CRASH == [console], already opened",
                     in_stack_ffffffffffffff98);
    uVar2 = FUN_7ff7fa8c38b0(L"source\\WindowConsole.cpp",0x7e,
                             L"== CRASH == [console], already opened",pwVar9);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_35B60  FUN_7ff7fa8d5b60  size=163 =====

void FUN_7ff7fa8d5b60(longlong param_1)

{
  if ((DAT_7ff7fa914860 != 0) && (*(uint **)(DAT_7ff7fa914860 + 0x18) != (uint *)0x0)) {
    FUN_7ff7fa8ceac0(*(uint **)(DAT_7ff7fa914860 + 0x18),
                     *(longlong *)(*(longlong *)(param_1 + 0xb8) + 8),2000,'\x01','\x01');
  }
  if (*(longlong *)(param_1 + 200) != 0) {
    (**(code **)(**(longlong **)(param_1 + 200) + 8))();
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      (**(code **)(param_1 + 0xe0))(*(undefined8 *)(param_1 + 200));
      FreeLibrary(*(HMODULE *)(param_1 + 0xc0));
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(undefined8 *)(param_1 + 0xd8) = 0;
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
  }
  return;
}



// ===== sub_35C30  FUN_7ff7fa8d5c30  size=116 =====

void FUN_7ff7fa8d5c30(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  if (param_2 != 0) {
    do {
      if (*(char *)(param_2 + 0x8c) == '\0') {
        plVar1 = (longlong *)(param_2 + 0x18);
        iVar2 = (**(code **)(*plVar1 + 0x10))(plVar1);
        if (iVar2 != 0) {
          (**(code **)(**(longlong **)(param_1 + 200) + 0x70))(*(longlong **)(param_1 + 200),plVar1)
          ;
        }
      }
      if (*(int *)(param_1 + 8) < 0) {
        param_2 = 0;
      }
      else {
        param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
      }
    } while (param_2 != 0);
  }
  return;
}



// ===== sub_35CB0  FUN_7ff7fa8d5cb0  size=187 =====

void FUN_7ff7fa8d5cb0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                     wchar_t *param_5,va_list param_6)

{
  undefined8 *puVar1;
  
  if (*(int *)(&DAT_7ff7fa8ee058 + (longlong)param_2 * 4) != 0) {
    puVar1 = FUN_7ff7fa8cef10(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
    GetLocalTime((LPSYSTEMTIME)(puVar1 + 0xd));
    *(int *)(puVar1 + 0xf) = param_2;
    puVar1[0x10] = param_3;
    *(undefined4 *)(puVar1 + 0x11) = param_4;
    *(wchar_t *)((longlong)puVar1 + 0x8e) = L'\0';
    _vswprintf_c_l((wchar_t *)((longlong)puVar1 + 0x8e),0x7b8,param_5,(_locale_t)0x0,param_6);
    (**(code **)(*param_1 + 0x28))(param_1,puVar1);
  }
  return;
}



// ===== sub_35D70  FUN_7ff7fa8d5d70  size=125 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8d5d70(longlong param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 local_res20;
  undefined1 auStackY_fb8 [32];
  wchar_t local_f88 [1976];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_fb8;
  local_res20 = param_4;
  _vswprintf_c_l(local_f88,0x7b8,param_3,(_locale_t)0x0,(va_list)&local_res20);
  plVar1 = *(longlong **)(param_1 + 200);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,local_f88,10000);
  }
  return;
}



// ===== sub_35E10  FUN_7ff7fa8d5e10  size=38 =====

void FUN_7ff7fa8d5e10(undefined4 param_1)

{
  longlong *plVar1;
  
  if ((DAT_7ff7fa914860 != 0) &&
     (plVar1 = *(longlong **)(DAT_7ff7fa914860 + 8), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
  }
  return;
}


