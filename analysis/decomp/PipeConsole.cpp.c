// #### module: PipeConsole.cpp   (24 functions) ####

// ===== sub_33440  FUN_7ff7fa8d3440  size=179 =====

undefined8 FUN_7ff7fa8d3440(longlong param_1,longlong param_2,undefined4 param_3)

{
  BOOL BVar1;
  longlong *plVar2;
  undefined8 extraout_RAX;
  undefined4 extraout_var;
  undefined8 uVar3;
  
  plVar2 = (longlong *)
           (**(code **)(*DAT_7ff7fa914458 + 0x20))(DAT_7ff7fa914458,0x20,L"source\\PipeConsole.cpp")
  ;
  uVar3 = 0;
  if (plVar2 != (longlong *)0x0) {
    plVar2[2] = param_2;
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined4 *)(plVar2 + 3) = param_3;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
    **(undefined8 **)(param_1 + 0x88) = plVar2;
    plVar2[1] = *(longlong *)(param_1 + 0x88);
    *(longlong **)(param_1 + 0x88) = plVar2;
    *plVar2 = param_1 + 0x80;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
    uVar3 = extraout_RAX;
    if (*(HANDLE *)(param_1 + 0x30) != (HANDLE)0x0) {
      BVar1 = SetEvent(*(HANDLE *)(param_1 + 0x30));
      uVar3 = CONCAT44(extraout_var,BVar1);
    }
    uVar3 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar3;
}



// ===== sub_33500  FUN_7ff7fa8d3500  size=155 =====

void FUN_7ff7fa8d3500(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 4;
  plVar3 = (longlong *)*param_1;
  while (plVar3 != plVar1) {
    plVar2 = (longlong *)*plVar3;
    if ((HLOCAL)plVar3[2] != (HLOCAL)0x0) {
      LocalFree((HLOCAL)plVar3[2]);
    }
    (**(code **)(*DAT_7ff7fa914458 + 0x38))(DAT_7ff7fa914458,plVar3,L"source\\PipeConsole.cpp",0x8f)
    ;
    plVar3 = plVar2;
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = (longlong)param_1;
  param_1[5] = (longlong)param_1;
  *plVar1 = (longlong)plVar1;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  return;
}



// ===== sub_335A0  FUN_7ff7fa8d35a0  size=264 =====

undefined8 * FUN_7ff7fa8d35a0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  param_1[3] = 0x3c;
  *param_1 = &PTR_FUN_7ff7fa909760;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  FUN_7ff7fa8d3100(param_1 + 0x119);
  *(undefined4 *)(param_1 + 0xb) = 1;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c4) = 0;
  *(undefined2 *)((longlong)param_1 + 0x5a2) = 0;
  *(undefined2 *)(param_1 + 0xd7) = 0;
  *(undefined2 *)((longlong)param_1 + 0x7ba) = 0;
  plVar1 = param_1 + 0x92;
  *(undefined2 *)(param_1 + 0x94) = 0;
  param_1[0x93] = plVar1;
  param_1[0xd6] = plVar1;
  puVar2 = param_1 + 0xd5;
  *plVar1 = (longlong)puVar2;
  *puVar2 = puVar2;
  plVar1 = param_1 + 0xc;
  puVar2 = param_1 + 0x4f;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((longlong)param_1 + 0x172) = 0;
  param_1[0xd] = plVar1;
  *(undefined2 *)(param_1 + 0x51) = 0;
  *(undefined2 *)((longlong)param_1 + 0x38a) = 0;
  *plVar1 = (longlong)puVar2;
  param_1[0x50] = plVar1;
  *puVar2 = puVar2;
  memset(param_1 + 0x135,0,0x100e0);
  param_1[0x2151] = 0;
  param_1[0x2152] = 0;
  param_1[0x2153] = 0;
  param_1[0x2154] = 0;
  return param_1;
}



// ===== sub_336B0  FUN_7ff7fa8d36b0  size=23 =====

undefined8 * FUN_7ff7fa8d36b0(undefined8 *param_1)

{
  FUN_7ff7fa8d36d0(param_1);
  return param_1;
}



// ===== sub_336D0  FUN_7ff7fa8d36d0  size=166 =====

void FUN_7ff7fa8d36d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa909760;
  FUN_7ff7fa8d4840((longlong)param_1);
  param_1[0x119] = &PTR_FUN_7ff7fa909788;
  FUN_7ff7fa8d3500(param_1 + 0x125);
  FUN_7ff7fa8d3500(param_1 + 0x12d);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x120));
  if ((HANDLE)param_1[0x11f] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[0x11f]);
    param_1[0x11f] = 0;
  }
  param_1[0x119] = &PTR_LAB_7ff7fa903ca8;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return;
}



// ===== sub_33780  FUN_7ff7fa8d3780  size=142 =====

ulonglong FUN_7ff7fa8d3780(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  uVar3 = FUN_7ff7fa8d4310((longlong)param_1,param_2,param_3,param_4);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_7ff7fa8ce9c0(*(uint **)(DAT_7ff7fa914860 + 0x18),(void *)((longlong)param_1 + 0x8c8)
                            );
    if ((char)uVar3 == '\0') {
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar5 = L"[pipe-console], cannot start pipe command process thread, error:%d";
      uVar4 = 200;
    }
    else {
      uVar3 = FUN_7ff7fa8ce9c0(*(uint **)(DAT_7ff7fa914860 + 0x18),param_1);
      if ((char)uVar3 != '\0') {
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar5 = L"[pipe-console], cannot start pipe thread, error:%d";
      uVar4 = 0xcd;
    }
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",uVar4,pwVar5,cVar1);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_33810  FUN_7ff7fa8d3810  size=414 =====

void FUN_7ff7fa8d3810(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  LPWSTR *hMem;
  undefined8 uVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  LPWSTR pWVar5;
  LPWSTR pWVar6;
  ulonglong uVar7;
  bool bVar8;
  bool bVar9;
  uint local_res10 [2];
  
  *(undefined2 *)(param_2 + 0x38 + (ulonglong)(*(uint *)(param_2 + 0x28) >> 1) * 2) = 0;
  FUN_7ff7fa8d3cf0(param_2,L"error \"invalid cmd\"",param_3,param_4);
  local_res10[0] = 0;
  hMem = CommandLineToArgvW((LPCWSTR)(param_2 + 0x38),(int *)local_res10);
  if (hMem == (LPWSTR *)0x0) {
    return;
  }
  uVar7 = (ulonglong)local_res10[0];
  if ((int)local_res10[0] < 1) {
    FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0xe2,L"[pipe-console], invalid request, cmd:%s",
                     (char)(LPCWSTR)(param_2 + 0x38));
  }
  else {
    pWVar6 = *hMem;
    lVar3 = 0xb;
    bVar8 = false;
    iVar1 = 0;
    bVar9 = true;
    pWVar5 = pWVar6;
    pwVar4 = L"state-req2";
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      bVar8 = (ushort)*pWVar5 < (ushort)*pwVar4;
      bVar9 = *pWVar5 == *pwVar4;
      pWVar5 = pWVar5 + 1;
      pwVar4 = pwVar4 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (iVar1 == 0) {
      FUN_7ff7fa8d3f30(param_1,param_2);
    }
    else {
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      lVar3 = 10;
      pWVar5 = pWVar6;
      pwVar4 = L"state-req";
      do {
        if (lVar3 == 0) break;
        lVar3 = lVar3 + -1;
        bVar8 = (ushort)*pWVar5 < (ushort)*pwVar4;
        bVar9 = *pWVar5 == *pwVar4;
        pWVar5 = pWVar5 + 1;
        pwVar4 = pwVar4 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      if (iVar1 == 0) {
        FUN_7ff7fa8d3ea0(param_1,param_2);
      }
      else {
        bVar8 = false;
        iVar1 = 0;
        bVar9 = true;
        lVar3 = 0xd;
        pWVar5 = pWVar6;
        pwVar4 = L"cooldown-req";
        do {
          if (lVar3 == 0) break;
          lVar3 = lVar3 + -1;
          bVar8 = (ushort)*pWVar5 < (ushort)*pwVar4;
          bVar9 = *pWVar5 == *pwVar4;
          pWVar5 = pWVar5 + 1;
          pwVar4 = pwVar4 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar1 == 0) {
          uVar2 = FUN_7ff7fa8d3440(param_1 + 0x8c8,(longlong)hMem,local_res10[0]);
          if ((char)uVar2 != '\0') {
            FUN_7ff7fa8d3cf0(param_2,L"cooldown-ok",uVar7,param_4);
            return;
          }
          pwVar4 = L"cooldown-fail";
        }
        else {
          bVar8 = false;
          iVar1 = 0;
          bVar9 = true;
          lVar3 = 0xb;
          pwVar4 = L"reload-req";
          do {
            if (lVar3 == 0) break;
            lVar3 = lVar3 + -1;
            bVar8 = (ushort)*pWVar6 < (ushort)*pwVar4;
            bVar9 = *pWVar6 == *pwVar4;
            pWVar6 = pWVar6 + 1;
            pwVar4 = pwVar4 + 1;
          } while (bVar9);
          if (!bVar9) {
            iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          }
          if (iVar1 != 0) goto LAB_7ff7fa8d3992;
          uVar2 = FUN_7ff7fa8d3440(param_1 + 0x8c8,(longlong)hMem,local_res10[0]);
          if ((char)uVar2 != '\0') {
            FUN_7ff7fa8d3cf0(param_2,L"reload-ok",uVar7,param_4);
            return;
          }
          pwVar4 = L"reload-fail";
        }
        FUN_7ff7fa8d3cf0(param_2,pwVar4,uVar7,param_4);
      }
    }
  }
LAB_7ff7fa8d3992:
  LocalFree(hMem);
  return;
}



// ===== sub_339B0  FUN_7ff7fa8d39b0  size=818 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8d39b0(longlong param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  short *psVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  wchar_t *pwVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  undefined1 auStack_2288 [32];
  char cVar19;
  undefined8 in_stack_ffffffffffffdd98;
  longlong local_2238 [1024];
  wchar_t local_238 [256];
  ulonglong local_38;
  
  cVar19 = (char)in_stack_ffffffffffffdd98;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStack_2288;
  puVar4 = *(uint **)(DAT_7ff7fa914860 + 0x18);
  if (puVar4 != (uint *)0x0) {
    uVar3 = *puVar4;
    lVar5 = *(longlong *)(puVar4 + 6);
    iVar17 = 0;
    uVar12 = 0;
    uVar13 = 0;
    if (uVar3 != 0) {
      lVar14 = 0;
      plVar16 = local_2238;
      do {
        if (0x3ff < uVar12) break;
        lVar6 = *(longlong *)(lVar14 + *(longlong *)(puVar4 + 2));
        if ((lVar6 != 0) && (*(char *)(lVar6 + 0x28) != '\0')) {
          *plVar16 = lVar6;
          uVar12 = uVar12 + 1;
          plVar16 = plVar16 + 1;
        }
        uVar13 = uVar13 + 1;
        lVar14 = lVar14 + 8;
      } while (uVar13 < uVar3);
    }
    if (uVar12 != 0) {
      uVar18 = (ulonglong)uVar12;
      plVar16 = local_2238;
      do {
        plVar7 = (longlong *)*plVar16;
        if ((plVar7 != (longlong *)0x0) && (lVar14 = plVar7[3], lVar14 != 0)) {
          lVar6 = plVar7[1];
          uVar9 = (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_7ff7fa8d4a20(local_238,L"thread frozen, name:%s, id:0x%08x",uVar9,lVar6);
          if ((plVar7[2] == 0) || (lVar5 - plVar7[2] <= lVar14)) {
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
            for (plVar7 = *(longlong **)(param_1 + 0x60); plVar7 != (longlong *)(param_1 + 0x278);
                plVar7 = (longlong *)*plVar7) {
              plVar11 = plVar7 + 2;
              lVar14 = (longlong)local_238 - (longlong)plVar11;
              do {
                lVar6 = *plVar11;
                sVar1 = *(short *)((longlong)plVar11 + lVar14);
                if ((short)lVar6 != sVar1) break;
                plVar11 = (longlong *)((longlong)plVar11 + 2);
              } while (sVar1 != 0);
              if ((short)lVar6 == sVar1) {
                if (plVar7 != (longlong *)0x0) {
                  *(longlong *)(*plVar7 + 8) = plVar7[1];
                  *(longlong *)plVar7[1] = *plVar7;
                  (**(code **)(*DAT_7ff7fa914458 + 0x38))
                            (DAT_7ff7fa914458,plVar7,L"source\\PipeConsole.cpp",0x32c);
                }
                break;
              }
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
          }
          else {
            in_stack_ffffffffffffdd98 = (**(code **)(*plVar7 + 0x10))();
            FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x137,
                             L"[thread], thread frozen, name:%s, id:0x%08x, frozen-seconds:%d, max-frozen-seconds:%d"
                             ,(char)in_stack_ffffffffffffdd98);
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
            for (puVar8 = *(undefined8 **)(param_1 + 0x60);
                puVar8 != (undefined8 *)(param_1 + 0x278); puVar8 = (undefined8 *)*puVar8) {
              psVar10 = (short *)(puVar8 + 2);
              lVar14 = (longlong)local_238 - (longlong)psVar10;
              do {
                sVar1 = *psVar10;
                sVar2 = *(short *)((longlong)psVar10 + lVar14);
                if (sVar1 != sVar2) break;
                psVar10 = psVar10 + 1;
              } while (sVar2 != 0);
              if (sVar1 == sVar2) {
                if (puVar8 != (undefined8 *)0x0) goto LAB_7ff7fa8d3b78;
                break;
              }
            }
            FUN_7ff7fa8d46e0((longlong *)(param_1 + 0x60),local_238);
LAB_7ff7fa8d3b78:
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
            iVar17 = iVar17 + 1;
          }
        }
        cVar19 = (char)in_stack_ffffffffffffdd98;
        plVar16 = plVar16 + 1;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    if ((*(int *)(param_1 + 0x8c4) != 0) && (*(int *)(param_1 + 0x8c4) <= iVar17)) {
      pwVar15 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x145,L"== CRASH == ASSERT CRASH",cVar19);
      FUN_7ff7fa8c38b0(L"source\\PipeConsole.cpp",0x145,L"== CRASH == ASSERT CRASH",pwVar15);
      FUN_7ff7fa8c2b40("source\\PipeConsole.cpp",0x145,L"",pwVar15);
    }
  }
  return;
}



// ===== sub_33CF0  FUN_7ff7fa8d3cf0  size=107 =====

void FUN_7ff7fa8d3cf0(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  iVar1 = _vswprintf_c_l((wchar_t *)(param_1 + 0x2038),0x1000,param_2,(_locale_t)0x0,
                         (va_list)&local_res18);
  if (iVar1 < 0) {
    *(undefined2 *)(param_1 + 0x2038) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x2038 + (longlong)iVar1 * 2) = 0;
  *(int *)(param_1 + 0x2c) = iVar1 * 2;
  return;
}



// ===== sub_33D60  FUN_7ff7fa8d3d60  size=317 =====

int FUN_7ff7fa8d3d60(longlong param_1,longlong param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  
  iVar1 = *param_3;
  *param_3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 == 4) {
    plVar4 = *(longlong **)(param_1 + 0x60);
    if (plVar4 == (longlong *)(param_1 + 0x278)) {
      for (puVar2 = *(undefined8 **)(param_1 + 0x490); puVar2 != (undefined8 *)(param_1 + 0x6a8);
          puVar2 = (undefined8 *)*puVar2) {
        iVar3 = FUN_7ff7fa8c6740((wchar_t *)(param_2 + (longlong)*param_3 * 2),
                                 (longlong)(iVar1 - *param_3),L"\"%s:%s\" ",puVar2 + 2);
        if (0 < iVar3) {
          *param_3 = *param_3 + iVar3;
        }
      }
    }
    else {
      iVar5 = 5;
      do {
        iVar3 = FUN_7ff7fa8c6740((wchar_t *)(param_2 + (longlong)*param_3 * 2),
                                 (longlong)(iVar1 - *param_3),L"\"%s\" ",plVar4 + 2);
        if (0 < iVar3) {
          *param_3 = *param_3 + iVar3;
        }
        plVar4 = (longlong *)*plVar4;
      } while (plVar4 != (longlong *)(param_1 + 0x278));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  iVar1 = *param_3;
  if (0 < iVar1) {
    *(undefined2 *)(param_2 + -2 + (longlong)iVar1 * 2) = 0;
  }
  *(undefined2 *)(param_2 + (longlong)iVar1 * 2) = 0;
  return iVar5;
}



// ===== sub_33EA0  FUN_7ff7fa8d3ea0  size=135 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8d3ea0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_858 [32];
  undefined1 *local_838;
  int local_828 [4];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_858;
  local_828[0] = 0x400;
  iVar1 = FUN_7ff7fa8d3d60(param_1,(longlong)local_818,local_828);
  if ((iVar1 < 0) || (9 < iVar1)) {
    iVar1 = 0;
  }
  local_838 = local_818;
  FUN_7ff7fa8d3cf0(param_2,L"%s %s %s",L"state-ok",(&PTR_u_UNKNOWN_7ff7fa913110)[iVar1]);
  return;
}



// ===== sub_33F30  FUN_7ff7fa8d3f30  size=150 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8d3f30(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_858 [32];
  undefined *local_838;
  undefined1 *local_830;
  int local_828 [4];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_858;
  local_828[0] = 0x400;
  iVar1 = FUN_7ff7fa8d3d60(param_1,(longlong)local_818,local_828);
  if ((iVar1 < 0) || (9 < iVar1)) {
    iVar1 = 0;
  }
  local_838 = (&PTR_u_UNKNOWN_7ff7fa913110)[iVar1];
  local_830 = local_818;
  FUN_7ff7fa8d3cf0(param_2,L"%s %s %s %s",L"state-ok2",DAT_7ff7fa914860 + 0x58);
  return;
}



// ===== sub_33FD0  FUN_7ff7fa8d3fd0  size=826 =====

void FUN_7ff7fa8d3fd0(longlong param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  BOOL BVar4;
  ULONGLONG UVar5;
  LPOVERLAPPED lpOverlapped;
  longlong lVar6;
  LPDWORD pDVar7;
  wchar_t *pwVar8;
  longlong lVar9;
  DWORD local_res8 [2];
  
  FUN_7ff7fa8cf0e0();
  FUN_7ff7fa8ce620();
  local_res8[0] = 0;
  UVar5 = GetTickCount64();
  lVar9 = UVar5 - *(longlong *)(DAT_7ff7fa914860 + 0x38);
  cVar1 = *(char *)(param_1 + 0x28);
  do {
    if (cVar1 == '\0') {
      return;
    }
    pDVar7 = (LPDWORD)0x0;
    pwVar8 = (wchar_t *)0x3e8;
    DVar3 = WaitForMultipleObjects(4,(HANDLE *)(param_1 + 0x10a88),0,1000);
    if (DVar3 == 0xffffffff) {
      FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x1dc,
                       L"[pipe-console], WaitForMultipleObject error, error:%d",
                       (char)GetLastError_exref);
      return;
    }
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    UVar5 = GetTickCount64();
    lVar6 = UVar5 - *(longlong *)(DAT_7ff7fa914860 + 0x38);
    if ((*(char *)(param_1 + 0x8c0) != '\0') && (5000 < lVar6 - lVar9)) {
      FUN_7ff7fa8d39b0(param_1);
      lVar9 = lVar6;
    }
    if (DVar3 < 4) {
      lVar6 = (longlong)(int)DVar3 * 0x4038;
      if (*(int *)(lVar6 + 0x9dc + param_1) == 0) {
LAB_7ff7fa8d4186:
        iVar2 = *(int *)(lVar6 + 0x9d8 + param_1);
        if (iVar2 == 1) {
          pDVar7 = (LPDWORD)(lVar6 + 0x9d0 + param_1);
          lpOverlapped = (LPOVERLAPPED)(lVar6 + 0x9a8 + param_1);
          BVar4 = ReadFile(*(HANDLE *)(lVar6 + 0x9c8 + param_1),(LPVOID)(lVar6 + 0x9e0 + param_1),
                           0x2000,pDVar7,lpOverlapped);
          if ((BVar4 == 0) || (*pDVar7 == 0)) {
            DVar3 = GetLastError();
            if ((BVar4 != 0) || (DVar3 != 0x3e5)) goto LAB_7ff7fa8d42af;
            *(undefined4 *)(lVar6 + 0x9dc + param_1) = 1;
          }
          else {
            *(undefined8 *)(lVar6 + 0x9d8 + param_1) = 2;
          }
        }
        else if (iVar2 == 2) {
          lpOverlapped = (LPOVERLAPPED)(lVar6 + 0x9a8 + param_1);
          FUN_7ff7fa8d3810(param_1,(longlong)lpOverlapped,pDVar7,pwVar8);
          BVar4 = WriteFile(*(HANDLE *)(lVar6 + 0x9c8 + param_1),(LPCVOID)(lVar6 + 0x29e0 + param_1)
                            ,*(DWORD *)(lVar6 + 0x9d4 + param_1),local_res8,lpOverlapped);
          if ((BVar4 == 0) || (local_res8[0] != *(DWORD *)(lVar6 + 0x9d4 + param_1))) {
            DVar3 = GetLastError();
            if ((BVar4 != 0) || (DVar3 != 0x3e5)) goto LAB_7ff7fa8d42af;
            *(undefined4 *)(lVar6 + 0x9dc + param_1) = 1;
          }
          else {
            *(undefined8 *)(lVar6 + 0x9d8 + param_1) = 1;
          }
        }
        else {
          FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x267,
                           L"[pipe-console], invalid pipe state, state:%d",(char)iVar2);
        }
      }
      else {
        lpOverlapped = (LPOVERLAPPED)(lVar6 + 0x9a8 + param_1);
        pDVar7 = local_res8;
        pwVar8 = (wchar_t *)0x0;
        BVar4 = GetOverlappedResult(*(HANDLE *)(lVar6 + 0x9c8 + param_1),lpOverlapped,pDVar7,0);
        iVar2 = *(int *)(lVar6 + 0x9d8 + param_1);
        if (iVar2 == 0) {
          if (BVar4 == 0) {
            DVar3 = GetLastError();
            FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x202,
                             L"[pipe-console], connect failed, error:%d",(char)DVar3);
            goto LAB_7ff7fa8d42af;
          }
LAB_7ff7fa8d417b:
          *(undefined4 *)(lVar6 + 0x9d8 + param_1) = 1;
          goto LAB_7ff7fa8d4186;
        }
        if (iVar2 == 1) {
          if ((BVar4 != 0) && (local_res8[0] != 0)) {
            *(DWORD *)(lVar6 + 0x9d0 + param_1) = local_res8[0];
            *(undefined4 *)(lVar6 + 0x9d8 + param_1) = 2;
            goto LAB_7ff7fa8d4186;
          }
        }
        else {
          if (iVar2 != 2) {
            pwVar8 = L"[pipe-console], invalid pipe state, state:%d";
            pDVar7 = (LPDWORD)0x21f;
            FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x21f,
                             L"[pipe-console], invalid pipe state, state:%d",(char)iVar2);
            goto LAB_7ff7fa8d4186;
          }
          if ((BVar4 != 0) && (local_res8[0] == *(DWORD *)(lVar6 + 0x9d4 + param_1)))
          goto LAB_7ff7fa8d417b;
        }
LAB_7ff7fa8d42af:
        FUN_7ff7fa8d4530(lpOverlapped);
      }
    }
    cVar1 = *(char *)(param_1 + 0x28);
  } while( true );
}



// ===== sub_34310  FUN_7ff7fa8d4310  size=370 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7fa8d4310(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                          )

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  undefined1 auStackY_168 [32];
  wchar_t local_128 [128];
  ulonglong local_28;
  
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_168;
  DVar2 = GetCurrentProcessId();
  FUN_7ff7fa8d4a50(local_128,L"\\\\.\\pipe\\bns_daemon_%08x",(ulonglong)DVar2,param_4);
  uVar7 = 0;
  puVar8 = (undefined8 *)(param_1 + 0x10a88);
  puVar6 = (undefined8 *)(param_1 + 0x9c8);
  do {
    pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
    *puVar8 = pvVar4;
    if (pvVar4 == (HANDLE)0x0) {
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar10 = L"[pipe-console], cannot initialize pipe; create event failed, error:%d";
      uVar9 = 0x277;
LAB_7ff7fa8d4446:
      uVar5 = FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",uVar9,pwVar10,cVar1);
      return uVar5 & 0xffffffffffffff00;
    }
    puVar6[-1] = pvVar4;
    pvVar4 = CreateNamedPipeW(local_128,0x40000003,6,4,0x2000,0x2000,5000,(LPSECURITY_ATTRIBUTES)0x0
                             );
    *puVar6 = pvVar4;
    if (pvVar4 == (HANDLE)0xffffffffffffffff) {
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar10 = L"[pipe-console], cannot initialize pipe; create named pipe failed, error:%d";
      uVar9 = 0x28c;
      goto LAB_7ff7fa8d4446;
    }
    uVar3 = FUN_7ff7fa8d4490(pvVar4,(LPOVERLAPPED)((longlong)(int)uVar7 * 0x4038 + 0x9a8 + param_1))
    ;
    *(uint *)((longlong)puVar6 + 0x14) = uVar3 & 0xff;
    uVar7 = uVar7 + 1;
    *(uint *)(puVar6 + 2) = (uint)((uVar3 & 0xff) == 0);
    puVar8 = puVar8 + 1;
    puVar6 = puVar6 + 0x807;
    if (3 < uVar7) {
      return 1;
    }
  } while( true );
}



// ===== sub_34490  FUN_7ff7fa8d4490  size=160 =====

uint FUN_7ff7fa8d4490(HANDLE param_1,LPOVERLAPPED param_2)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 uVar5;
  
  BVar2 = ConnectNamedPipe(param_1,param_2);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0x217) {
      uVar4 = SetEvent(param_2->hEvent);
      if (uVar4 != 0) {
        return uVar4 & 0xffffff00;
      }
    }
    else if (DVar3 == 0x3e5) {
      return 0x301;
    }
    DVar3 = GetLastError();
    cVar1 = (char)DVar3;
    uVar5 = 0x2b4;
  }
  else {
    DVar3 = GetLastError();
    cVar1 = (char)DVar3;
    uVar5 = 0x2a1;
  }
  uVar4 = FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",uVar5,
                           L"[pipe-console], cannot connect pipe; ConnectNamedPipe failed, error:%d"
                           ,cVar1);
  return uVar4 & 0xffffff00;
}



// ===== sub_34530  FUN_7ff7fa8d4530  size=97 =====

void FUN_7ff7fa8d4530(LPOVERLAPPED param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  
  BVar1 = DisconnectNamedPipe((HANDLE)param_1[1].Internal);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_7ff7fa8c44c0(0,L"source\\PipeConsole.cpp",0x2bf,
                     L"[pipe-console], disconnect named pipe failed, error:%d",(char)DVar2);
  }
  uVar3 = FUN_7ff7fa8d4490((HANDLE)param_1[1].Internal,param_1);
  param_1[1].u.s.OffsetHigh = uVar3 & 0xff;
  param_1[1].u.s.Offset = (uint)((uVar3 & 0xff) == 0);
  return;
}



// ===== sub_345A0  FUN_7ff7fa8d45a0  size=311 =====

void FUN_7ff7fa8d45a0(longlong param_1,wchar_t *param_2,char param_3)

{
  short sVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (param_3 == '\0') {
    for (plVar5 = *(longlong **)(param_1 + 0x60); plVar5 != (longlong *)(param_1 + 0x278);
        plVar5 = (longlong *)*plVar5) {
      plVar3 = plVar5 + 2;
      lVar4 = (longlong)param_2 - (longlong)plVar3;
      do {
        lVar2 = *plVar3;
        sVar1 = *(short *)((longlong)plVar3 + lVar4);
        if ((short)lVar2 != sVar1) break;
        plVar3 = (longlong *)((longlong)plVar3 + 2);
      } while (sVar1 != 0);
      if ((short)lVar2 == sVar1) {
        if (plVar5 != (longlong *)0x0) {
          *(longlong *)(*plVar5 + 8) = plVar5[1];
          *(longlong *)plVar5[1] = *plVar5;
          (**(code **)(*DAT_7ff7fa914458 + 0x38))
                    (DAT_7ff7fa914458,plVar5,L"source\\PipeConsole.cpp",0x32c);
        }
        break;
      }
    }
  }
  else {
    plVar5 = *(longlong **)(param_1 + 0x60);
    if (plVar5 == (longlong *)(param_1 + 0x278)) {
LAB_7ff7fa8d462a:
      FUN_7ff7fa8d46e0((longlong *)(param_1 + 0x60),param_2);
    }
    else {
      do {
        plVar3 = plVar5 + 2;
        lVar4 = (longlong)param_2 - (longlong)plVar3;
        do {
          lVar2 = *plVar3;
          sVar1 = *(short *)((longlong)plVar3 + lVar4);
          if ((short)lVar2 != sVar1) break;
          plVar3 = (longlong *)((longlong)plVar3 + 2);
        } while (sVar1 != 0);
        if ((short)lVar2 == sVar1) {
          if (plVar5 == (longlong *)0x0) goto LAB_7ff7fa8d462a;
          goto LAB_7ff7fa8d46b9;
        }
        plVar5 = (longlong *)*plVar5;
      } while (plVar5 != (longlong *)(param_1 + 0x278));
      FUN_7ff7fa8d46e0((longlong *)(param_1 + 0x60),param_2);
    }
  }
LAB_7ff7fa8d46b9:
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d46d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



// ===== sub_346E0  FUN_7ff7fa8d46e0  size=183 =====

undefined8 FUN_7ff7fa8d46e0(longlong *param_1,wchar_t *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)
           (**(code **)(*DAT_7ff7fa914458 + 0x20))
                     (DAT_7ff7fa914458,0x218,L"source\\PipeConsole.cpp",0x331);
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  wcsncpy_s((wchar_t *)(plVar2 + 2),0x81,param_2,0x80);
  *(undefined2 *)(plVar2 + 0x22) = 0;
  wcsncpy_s((wchar_t *)((longlong)plVar2 + 0x112),0x81,L"",0x80);
  *(undefined2 *)((longlong)plVar2 + 0x212) = 0;
  lVar1 = *param_1;
  plVar2[1] = (longlong)param_1;
  *plVar2 = lVar1;
  lVar1 = *param_1;
  *(longlong **)(lVar1 + 8) = plVar2;
  *param_1 = (longlong)plVar2;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_347A0  FUN_7ff7fa8d47a0  size=145 =====

void FUN_7ff7fa8d47a0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 0x43;
  plVar3 = (longlong *)*param_1;
  while (plVar3 != plVar1) {
    plVar2 = (longlong *)*plVar3;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,plVar3,L"source\\PipeConsole.cpp",0x34d);
    plVar3 = plVar2;
  }
  param_1[1] = (longlong)param_1;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((longlong)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((longlong)param_1 + 0x32a) = 0;
  *param_1 = (longlong)plVar1;
  param_1[0x44] = (longlong)param_1;
  *plVar1 = (longlong)plVar1;
  return;
}



// ===== sub_34840  FUN_7ff7fa8d4840  size=468 =====

void FUN_7ff7fa8d4840(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  DWORD DVar3;
  longlong *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  FUN_7ff7fa8d47a0((longlong *)(param_1 + 0x60));
  FUN_7ff7fa8d47a0((longlong *)(param_1 + 0x490));
  lVar8 = 4;
  puVar6 = (undefined8 *)(param_1 + 0x9c8);
  lVar7 = 4;
  do {
    DisconnectNamedPipe((HANDLE)*puVar6);
    CloseHandle((HANDLE)*puVar6);
    *puVar6 = 0xffffffffffffffff;
    puVar6 = puVar6 + 0x807;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar6 = (undefined8 *)(param_1 + 0x10a88);
  do {
    CloseHandle((HANDLE)*puVar6);
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  puVar1 = *(uint **)(DAT_7ff7fa914860 + 0x18);
  if (puVar1 != (uint *)0x0) {
    if (*(char *)(param_1 + 0x8f0) != '\0') {
      uVar5 = 0;
      if (*puVar1 != 0) {
        plVar2 = *(longlong **)(puVar1 + 2);
        plVar4 = plVar2;
        do {
          if ((*plVar4 != 0) && (*(longlong *)(*plVar4 + 8) == *(longlong *)(param_1 + 0x8d0))) {
            if ((-1 < (int)uVar5) &&
               ((lVar7 = (longlong)(int)uVar5, plVar2[lVar7] != 0 &&
                (*(longlong *)(*(longlong *)(puVar1 + 4) + lVar7 * 8) != 0)))) {
              (**(code **)(*(longlong *)plVar2[lVar7] + 0x20))();
              DVar3 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),2000);
              if (DVar3 != 0) {
                TerminateThread(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),0);
              }
              *(undefined8 *)(*(longlong *)(puVar1 + 2) + lVar7 * 8) = 0;
              LOCK();
              puVar1[1] = puVar1[1] - 1;
              UNLOCK();
            }
            break;
          }
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar5 < *puVar1);
      }
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar5 = 0;
      if (*puVar1 != 0) {
        plVar2 = *(longlong **)(puVar1 + 2);
        plVar4 = plVar2;
        do {
          if ((*plVar4 != 0) && (*(longlong *)(*plVar4 + 8) == *(longlong *)(param_1 + 8))) {
            if ((int)uVar5 < 0) {
              return;
            }
            lVar7 = (longlong)(int)uVar5;
            if (plVar2[lVar7] == 0) {
              return;
            }
            if (*(longlong *)(*(longlong *)(puVar1 + 4) + lVar7 * 8) == 0) {
              return;
            }
            (**(code **)(*(longlong *)plVar2[lVar7] + 0x20))();
            DVar3 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),2000);
            if (DVar3 != 0) {
              TerminateThread(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),0);
            }
            *(undefined8 *)(*(longlong *)(puVar1 + 2) + lVar7 * 8) = 0;
            LOCK();
            puVar1[1] = puVar1[1] - 1;
            UNLOCK();
            return;
          }
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar5 < *puVar1);
      }
    }
  }
  return;
}



// ===== sub_34A20  FUN_7ff7fa8d4a20  size=43 =====

void FUN_7ff7fa8d4a20(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x100,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_34A50  FUN_7ff7fa8d4a50  size=43 =====

void FUN_7ff7fa8d4a50(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x80,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_34A80  FUN_7ff7fa8d4a80  size=23 =====

undefined8 * FUN_7ff7fa8d4a80(undefined8 *param_1)

{
  FUN_7ff7fa8d4ae0(param_1);
  return param_1;
}



// ===== sub_34AA0  FUN_7ff7fa8d4aa0  size=62 =====

void FUN_7ff7fa8d4aa0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,*param_1,
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


