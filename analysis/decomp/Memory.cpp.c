// #### module: Memory.cpp   (8 functions) ####

// ===== sub_26AB0  FUN_7ff7fa8c6ab0  size=116 =====

longlong * FUN_7ff7fa8c6ab0(undefined8 param_1)

{
  longlong *plVar1;
  HANDLE pvVar2;
  
  plVar1 = (longlong *)
           (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                     (&PTR_PTR_7ff7fa9136f8,0x10,L"source\\Memory.cpp");
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)0x0;
  }
  else {
    *plVar1 = (longlong)&PTR_FUN_7ff7fa907c00;
    pvVar2 = HeapCreate(0,0,0);
    plVar1[1] = (longlong)pvVar2;
  }
  (**(code **)(*plVar1 + 8))(plVar1,param_1,0);
  return plVar1;
}



// ===== sub_26B30  FUN_7ff7fa8c6b30  size=79 =====

undefined8 * FUN_7ff7fa8c6b30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa905608;
  if (param_1[5] != 0) {
    (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 1)] + 0x38))
              ((longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 1)],param_1[5],
               L"source\\Memory.cpp",0x6d);
    param_1[5] = 0;
  }
  return param_1;
}



// ===== sub_26B80  FUN_7ff7fa8c6b80  size=134 =====

void FUN_7ff7fa8c6b80(longlong param_1,ulonglong param_2)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if ((ulonglong)(*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x20)) < param_2) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Memory.cpp",0x7a,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Memory.cpp",0x7a,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\Memory.cpp",0x7a,L"",pwVar1);
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + param_2;
    return;
  }
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + param_2;
  return;
}



// ===== sub_26C10  FUN_7ff7fa8c6c10  size=121 =====

void FUN_7ff7fa8c6c10(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x18) * 2;
  *(longlong *)(param_1 + 0x18) = lVar1;
  if (lVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar2 = lVar1 - *(longlong *)(param_1 + 0x20);
  while (uVar2 < param_2) {
    lVar1 = lVar1 * 2;
    *(longlong *)(param_1 + 0x18) = lVar1;
    uVar2 = lVar1 - *(longlong *)(param_1 + 0x20);
  }
  uVar3 = (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 8)] + 0x28))
                    ((longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 8)],
                     *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
                     L"source\\Memory.cpp",0x93);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  return;
}



// ===== sub_27FD0  FUN_7ff7fa8c7fd0  size=1010 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7fa8c7fd0(int param_1,undefined8 *param_2,undefined8 param_3,wchar_t *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  size_t _MaxCount;
  int iVar8;
  longlong lVar9;
  undefined1 auStack_298 [32];
  char in_stack_fffffffffffffd88;
  _SYSTEM_INFO local_268;
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)auStack_298;
  lVar9 = (longlong)param_1;
  GetSystemInfo(&local_268);
  _DAT_7ff7fa914674 = local_268.dwPageSize;
  DAT_7ff7fa914670 = local_268.dwNumberOfProcessors;
  DAT_7ff7fa91466c = local_268.dwAllocationGranularity;
  FUN_7ff7fa8c28a0();
  if (DAT_7ff7fa914450 == (longlong *)0x0) {
    DAT_7ff7fa914450 = FUN_7ff7fa8c6ab0(0);
  }
  else {
    in_stack_fffffffffffffd88 = '\x01';
    FUN_7ff7fa8c44c0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",'\x01'
                    );
    param_4 = (wchar_t *)0x1;
    FUN_7ff7fa8c38b0(L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",1);
  }
  if (DAT_7ff7fa914458 == (longlong *)0x0) {
    DAT_7ff7fa914458 = FUN_7ff7fa8c6ab0(2);
  }
  else {
    in_stack_fffffffffffffd88 = '\x02';
    FUN_7ff7fa8c44c0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",'\x02'
                    );
    param_4 = (wchar_t *)0x2;
    FUN_7ff7fa8c38b0(L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",2);
  }
  if (DAT_7ff7fa914860 == (longlong *)0x0) {
    param_4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0xa5,L"== CRASH == ASSERT CRASH",
                     in_stack_fffffffffffffd88);
    FUN_7ff7fa8c38b0(L"source\\Daemon.cpp",0xa5,L"== CRASH == ASSERT CRASH",param_4);
    FUN_7ff7fa8c2b40("source\\Daemon.cpp",0xa5,L"",param_4);
  }
  lVar6 = 1;
  if (1 < lVar9) {
    do {
      iVar2 = _wcsicmp((wchar_t *)param_2[lVar6],L"--version");
      if (iVar2 == 0) {
        uVar7 = (**(code **)(*DAT_7ff7fa914860 + 0x20))();
        wprintf(L"%s\n",uVar7);
        plVar5 = DAT_7ff7fa914860 + 0xb;
        uVar7 = (**(code **)(*DAT_7ff7fa914860 + 0x18))();
        wprintf(L"%s %s %s / PlatformBinary server %s\n",uVar7,L"service",plVar5);
        (**(code **)(*DAT_7ff7fa914860 + 0x38))();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < lVar9);
  }
  uVar7 = 0x104;
  GetModuleFileNameW((HMODULE)0x0,local_238,0x104);
  PathRemoveFileSpecW(local_238);
  PathAddBackslashW(local_238);
  FUN_7ff7fa8c9e90((wchar_t *)(DAT_7ff7fa914860 + 0x5e),local_238,uVar7,param_4);
  pHVar4 = GetConsoleWindow();
  if (pHVar4 == (HWND)0x0) {
    DAT_7ff7fa914668 = 0;
  }
  else {
    iVar2 = 1;
    DAT_7ff7fa914668 = 2;
    lVar6 = 1;
    if (1 < lVar9) {
      iVar8 = 3;
      do {
        iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--help");
        if (iVar3 == 0) {
          FUN_7ff7fa8c7d70(*param_2);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--text");
        if (iVar3 == 0) {
          DAT_7ff7fa914668 = 1;
        }
        else {
          iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--window");
          if (iVar3 == 0) {
            DAT_7ff7fa914668 = 2;
          }
          else {
            iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--install");
            if ((iVar3 == 0) && (iVar8 < param_1)) {
              FUN_7ff7fa8d6450((wchar_t *)param_2[(longlong)iVar2 + 1]);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--uninstall");
            if (iVar3 == 0) {
              FUN_7ff7fa8d66d0((wchar_t *)param_2[(longlong)iVar2 + 1]);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            _MaxCount = (size_t)DAT_7ff7fa9136f0;
            iVar3 = _wcsnicmp((wchar_t *)param_2[lVar6],L"--conf",_MaxCount);
            if (iVar3 != 0) {
              FUN_7ff7fa8c7d70(*param_2);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            FUN_7ff7fa8c9e90((wchar_t *)(DAT_7ff7fa914860 + 0x5e),
                             (wchar_t *)(param_2[lVar6] + 2 + (longlong)DAT_7ff7fa9136f0 * 2),
                             _MaxCount,param_4);
          }
        }
        lVar6 = lVar6 + 1;
        iVar2 = iVar2 + 1;
        iVar8 = iVar8 + 1;
      } while (lVar6 < lVar9);
    }
  }
  plVar5 = FUN_7ff7fa8c7e80();
  FUN_7ff7fa8c8620(plVar5,DAT_7ff7fa914668 != 0);
  return;
}



// ===== sub_2A670  FUN_7ff7fa8ca670  size=184 =====

void FUN_7ff7fa8ca670(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    *(undefined ***)(param_1 + 0x10) = &PTR_FUN_7ff7fa905608;
    if (*(longlong *)(param_1 + 0x38) != 0) {
      (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 0x18)] + 0x38))
                ((longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 0x18)],
                 *(longlong *)(param_1 + 0x38),L"source\\Memory.cpp",0x6d);
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    return;
  }
  if (param_1 != 0) {
    *(undefined ***)(param_1 + 0x10) = &PTR_FUN_7ff7fa905608;
    if (*(longlong *)(param_1 + 0x38) != 0) {
      (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 0x18)] + 0x38))
                ((longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 0x18)],
                 *(longlong *)(param_1 + 0x38),L"source\\Memory.cpp",0x6d);
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8ca6e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,param_1,L"source\\PacketBufferHandler.cpp",0xfe);
  return;
}



// ===== sub_2A740  FUN_7ff7fa8ca740  size=445 =====

int FUN_7ff7fa8ca740(longlong param_1,undefined8 param_2,LPCSTR param_3,int param_4,
                    undefined8 param_5,undefined8 *param_6)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  short sVar6;
  
  cVar2 = *param_3;
  pcVar5 = param_3;
  while ((cVar2 != '\r' && (*pcVar5 != '\n'))) {
    if (param_3 + param_4 <= pcVar5) {
      return 0;
    }
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  if (param_3 + param_4 <= pcVar5) {
    return 0;
  }
  if (*pcVar5 == '\r') {
    if (*(short *)(param_1 + 8) != 0xd) {
      *(undefined4 *)(param_1 + 10) = 10;
      *(undefined2 *)(param_1 + 8) = 0xd;
    }
    *pcVar5 = '\0';
    if (pcVar5[1] == '\n') {
      pcVar5[1] = '\0';
      pcVar5 = pcVar5 + 1;
    }
  }
  else {
    if (*pcVar5 != '\n') {
      return 0;
    }
    if (*(short *)(param_1 + 8) != 10) {
      *(undefined4 *)(param_1 + 8) = 10;
    }
    *pcVar5 = '\0';
  }
  iVar4 = MultiByteToWideChar(0,0,param_3,-1,(LPWSTR)0x0,0);
  *(undefined8 *)(param_1 + 0x30) = 0;
  sVar6 = (short)iVar4 + -1;
  sVar3 = sVar6 * 2;
  sVar1 = sVar3 + 4;
  if (*(ulonglong *)(param_1 + 0x28) < (ulonglong)(longlong)sVar1) {
    FUN_7ff7fa8c6c10(param_1 + 0x10,(longlong)sVar1);
  }
  if ((ulonglong)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x30)) < 2) {
    FUN_7ff7fa8c6c10(param_1 + 0x10,2);
  }
  *(short *)(*(longlong *)(param_1 + 0x30) + *(longlong *)(param_1 + 0x38)) = sVar1;
  *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 2;
  if ((ulonglong)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x30)) < 2) {
    FUN_7ff7fa8c6c10(param_1 + 0x10,2);
  }
  *(short *)(*(longlong *)(param_1 + 0x30) + *(longlong *)(param_1 + 0x38)) = sVar6;
  *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 2;
  MultiByteToWideChar(0,0,param_3,-1,
                      (LPWSTR)(*(longlong *)(param_1 + 0x30) + *(longlong *)(param_1 + 0x38)),
                      *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x30));
  FUN_7ff7fa8c6b80(param_1 + 0x10,(longlong)sVar3);
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = *(undefined8 *)(param_1 + 0x38);
  }
  return (int)(short)(((short)pcVar5 - (short)param_3) + 1);
}



// ===== sub_2A900  FUN_7ff7fa8ca900  size=289 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_7ff7fa8ca900(longlong param_1,undefined8 param_2,int param_3,int param_4,ushort *param_5,
                    undefined8 *param_6)

{
  ushort uVar1;
  longlong lVar2;
  ushort *lpMultiByteStr;
  undefined1 auStackY_1fc8 [32];
  wchar_t local_1f88 [4000];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x7ff7fa8ca91a;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_1fc8;
  lpMultiByteStr = param_5 + 1;
  if ((*param_5 & 0x8000) == 0) {
    if (3999 < (short)*lpMultiByteStr) {
      return -1;
    }
    wcsncpy(local_1f88,(wchar_t *)(param_5 + 2),(longlong)(short)*lpMultiByteStr);
    uVar1 = *lpMultiByteStr;
    local_1f88[(short)uVar1] = L'\0';
    wcsncat(local_1f88,(wchar_t *)(param_1 + 8),4000 - (longlong)(short)uVar1);
    WideCharToMultiByte(0,0,local_1f88,-1,(LPSTR)lpMultiByteStr,
                        (param_3 - (int)lpMultiByteStr) + param_4,(LPCSTR)0x0,(LPBOOL)0x0);
    *param_5 = *param_5 | 0x8000;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = lpMultiByteStr;
  }
  lVar2 = -1;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    uVar1 = *lpMultiByteStr;
    lpMultiByteStr = (ushort *)((longlong)lpMultiByteStr + 1);
  } while ((char)uVar1 != '\0');
  return ~(uint)lVar2 - 1;
}


