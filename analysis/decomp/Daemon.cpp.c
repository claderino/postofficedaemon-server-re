// #### module: Daemon.cpp   (16 functions) ####

// ===== sub_27E80  FUN_7ff7fa8c7e80  size=322 =====

undefined8 * FUN_7ff7fa8c7e80(void)

{
  undefined8 *puVar1;
  wchar_t *pwVar2;
  char in_stack_fffffffffffffff8;
  
  if (DAT_7ff7fa914668 == 0) {
    puVar1 = (undefined8 *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0xe8,L"source\\Daemon.cpp");
    if (puVar1 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    FUN_7ff7fa8d2c90(puVar1);
    puVar1[0x17] = 0;
    puVar1[0x1c] = 0;
    *puVar1 = &PTR_FUN_7ff7fa909df0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    *(undefined4 *)(puVar1 + 0x1b) = 0;
    return puVar1;
  }
  if (DAT_7ff7fa914668 == 1) {
    puVar1 = (undefined8 *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0x8c8,L"source\\Daemon.cpp",0x78);
    if (puVar1 != (undefined8 *)0x0) {
      puVar1 = FUN_7ff7fa8d2d30(puVar1);
      return puVar1;
    }
  }
  else if (DAT_7ff7fa914668 == 2) {
    puVar1 = (undefined8 *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0x118,L"source\\Daemon.cpp",0x7a);
    if (puVar1 != (undefined8 *)0x0) {
      puVar1 = FUN_7ff7fa8d5760(puVar1);
      return puVar1;
    }
  }
  else {
    pwVar2 = L"== CRASH == [daemon], invalid run mode";
    FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x7d,L"== CRASH == [daemon], invalid run mode",
                     in_stack_fffffffffffffff8);
    FUN_7ff7fa8c38b0(L"source\\Daemon.cpp",0x7d,L"== CRASH == [daemon], invalid run mode",pwVar2);
  }
  return (undefined8 *)0x0;
}



// ===== sub_283D0  FUN_7ff7fa8c83d0  size=458 =====

undefined8 * FUN_7ff7fa8c83d0(undefined8 *param_1)

{
  DWORD DVar1;
  ULONGLONG UVar2;
  __time64_t _Var3;
  wchar_t *pwVar4;
  
  *param_1 = &PTR_FUN_7ff7fa906500;
  param_1[5] = 0;
  if (DAT_7ff7fa914860 != (undefined8 *)0x0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x107,L"== CRASH == ASSERT CRASH",-2);
    FUN_7ff7fa8c38b0(L"source\\Daemon.cpp",0x107,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Daemon.cpp",0x107,L"",pwVar4);
  }
  DAT_7ff7fa914860 = param_1;
  DAT_7ff7fa914868 = _time64((__time64_t *)0x0);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 6) = DVar1;
  UVar2 = GetTickCount64();
  param_1[7] = UVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  _Var3 = _time64((__time64_t *)0x0);
  param_1[9] = _Var3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  memset(param_1 + 0x13,0,0x200);
  *(undefined8 *)((longlong)param_1 + 0x29c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2b4) = 0;
  *(undefined8 *)((longlong)param_1 + 700) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  memset(param_1 + 0x5e,0,0x410);
  *(undefined4 *)(param_1 + 0x53) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c4) = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe0] = 0;
  *(undefined2 *)(param_1 + 0xe2) = 0;
  param_1[0xe1] = 0;
  FUN_7ff7fa8c93f0((undefined2 *)(param_1 + 10),(wchar_t *)(param_1 + 0xb));
  return param_1;
}



// ===== sub_285A0  FUN_7ff7fa8c85a0  size=62 =====

undefined8 * FUN_7ff7fa8c85a0(undefined8 *param_1)

{
  DAT_7ff7fa914860 = 0;
  *param_1 = &PTR_FUN_7ff7fa906500;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    param_1[5] = 0;
  }
  return param_1;
}



// ===== sub_285E0  FUN_7ff7fa8c85e0  size=59 =====

void FUN_7ff7fa8c85e0(undefined8 *param_1)

{
  DAT_7ff7fa914860 = 0;
  *param_1 = &PTR_FUN_7ff7fa906500;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    param_1[5] = 0;
  }
  return;
}



// ===== sub_28620  FUN_7ff7fa8c8620  size=476 =====

ulonglong FUN_7ff7fa8c8620(longlong *param_1,char param_2)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  uint *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  wchar_t *pwVar9;
  undefined8 uVar10;
  char in_stack_ffffffffffffffe8;
  
  plVar2 = DAT_7ff7fa914860;
  if (param_1 == (longlong *)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x13f,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\Daemon.cpp",0x13f,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("source\\Daemon.cpp",0x13f,L"",pwVar9);
  }
  puVar4 = (uint *)(**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                             (&PTR_PTR_7ff7fa9136f8,0x20,L"source\\Daemon.cpp",0x143);
  puVar7 = (undefined8 *)0x0;
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
    uVar5 = 0;
  }
  else {
    puVar4[0] = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    uVar5 = _time64((__time64_t *)0x0);
    *(ulonglong *)(puVar4 + 6) = uVar5;
  }
  plVar2[3] = (longlong)puVar4;
  if ((puVar4 != (uint *)0x0) && (uVar5 = FUN_7ff7fa8ce950(puVar4,0x80), (char)uVar5 != '\0')) {
    pwVar9 = L"source\\Daemon.cpp";
    uVar10 = 0x148;
    uVar8 = 0x10aa8;
    puVar6 = (undefined8 *)(**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))(&PTR_PTR_7ff7fa9136f8);
    if (puVar6 != (undefined8 *)0x0) {
      puVar7 = FUN_7ff7fa8d35a0(puVar6);
    }
    plVar2[2] = (longlong)puVar7;
    uVar5 = 0;
    if ((puVar7 != (undefined8 *)0x0) &&
       (uVar5 = FUN_7ff7fa8d3780(puVar7,uVar8,pwVar9,uVar10), (char)uVar5 != '\0')) {
      plVar2[1] = (longlong)param_1;
      cVar3 = (**(code **)(*param_1 + 0x30))(param_1);
      if (cVar3 != '\0') {
        if (param_2 == '\0') {
          uVar5 = FUN_7ff7fa8c9340(plVar2);
        }
        else {
          uVar5 = FUN_7ff7fa8c8a10(plVar2);
          if ((char)uVar5 == '\0') {
            lVar1 = *param_1;
            uVar8 = (**(code **)(*plVar2 + 0x20))(plVar2);
            uVar10 = (**(code **)(*plVar2 + 0x10))(plVar2);
            (**(code **)(lVar1 + 0x48))(param_1,0,L"[%s], cannot start, daemon: %s",uVar10,uVar8);
            uVar5 = (**(code **)(*param_1 + 0x38))(param_1);
            goto LAB_7ff7fa8c878b;
          }
        }
        return CONCAT71((int7)(uVar5 >> 8),1);
      }
      lVar1 = *param_1;
      uVar8 = (**(code **)(*plVar2 + 0x20))();
      uVar10 = (**(code **)(*plVar2 + 0x10))(plVar2);
      uVar5 = (**(code **)(lVar1 + 0x48))
                        (param_1,0,L"[%s], cannot open console, daemon: %s",uVar10,uVar8);
    }
  }
LAB_7ff7fa8c878b:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_28800  FUN_7ff7fa8c8800  size=278 =====

ulonglong FUN_7ff7fa8c8800(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 extraout_RAX;
  
  plVar3 = DAT_7ff7fa914860;
  if ((int)DAT_7ff7fa914860[4] != 4) {
    cVar4 = (**(code **)(*DAT_7ff7fa914860 + 0x10))();
    uVar5 = FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x16a,L"[%s], reload failed; not running",cVar4
                            );
    return uVar5 & 0xffffffffffffff00;
  }
  lVar1 = DAT_7ff7fa914860[2];
  *(undefined4 *)(DAT_7ff7fa914860 + 4) = 9;
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
    *(undefined4 *)(lVar1 + 0x58) = 9;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
  }
  plVar2 = (longlong *)plVar3[1];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x40))(plVar2,9);
  }
  uVar6 = (**(code **)(*plVar3 + 0x70))(plVar3,param_1,param_2);
  if ((char)uVar6 != '\0') {
    lVar1 = plVar3[2];
    *(undefined4 *)(plVar3 + 4) = 4;
    if (lVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
      *(undefined4 *)(lVar1 + 0x58) = 4;
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
      uVar6 = extraout_RAX;
    }
    plVar3 = (longlong *)plVar3[1];
    if (plVar3 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar3 + 0x40))(plVar3,4);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_28920  FUN_7ff7fa8c8920  size=235 =====

ulonglong FUN_7ff7fa8c8920(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 extraout_RAX;
  
  plVar3 = DAT_7ff7fa914860;
  if ((int)DAT_7ff7fa914860[4] != 4) {
    cVar4 = (**(code **)(*DAT_7ff7fa914860 + 0x10))();
    uVar5 = FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",399,L"[%s], cooldown failed; not running",cVar4
                            );
    return uVar5 & 0xffffffffffffff00;
  }
  lVar1 = DAT_7ff7fa914860[2];
  *(undefined4 *)(DAT_7ff7fa914860 + 4) = 7;
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
    *(undefined4 *)(lVar1 + 0x58) = 7;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
  }
  plVar2 = (longlong *)plVar3[1];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x40))(plVar2,7);
  }
  uVar6 = (**(code **)(*plVar3 + 0x78))(plVar3);
  if ((char)uVar6 != '\0') {
    lVar1 = plVar3[2];
    *(undefined4 *)(plVar3 + 4) = 8;
    if (lVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
      *(undefined4 *)(lVar1 + 0x58) = 8;
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
      uVar6 = extraout_RAX;
    }
    plVar3 = (longlong *)plVar3[1];
    if (plVar3 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar3 + 0x40))(plVar3,8);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_28A10  FUN_7ff7fa8c8a10  size=2341 =====

ulonglong FUN_7ff7fa8c8a10(longlong *param_1)

{
  longlong *plVar1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  BOOL BVar8;
  __time64_t _Var9;
  HANDLE pvVar10;
  ULONGLONG UVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ULONGLONG UVar15;
  undefined8 *puVar16;
  LPCRITICAL_SECTION p_Var17;
  undefined4 *puVar18;
  undefined4 extraout_var;
  longlong lVar19;
  wchar_t *pwVar20;
  longlong lVar21;
  longlong *plVar22;
  
  _Var9 = _time64((__time64_t *)0x0);
  srand((uint)_Var9);
  FUN_7ff7fa8cf0e0();
  FUN_7ff7fa8ce620();
  pvVar10 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  param_1[5] = (longlong)pvVar10;
  FUN_7ff7fa8d2280((LPWSTR)(param_1 + 0x13));
  FUN_7ff7fa8d2700((longlong *)param_1[1]);
  *(undefined4 *)(param_1 + 4) = 3;
  lVar21 = param_1[2];
  if (lVar21 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
    *(undefined4 *)(lVar21 + 0x58) = 3;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
  }
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x40))(plVar1,3);
  }
  UVar11 = GetTickCount64();
  lVar21 = *(longlong *)param_1[1];
  plVar1 = param_1 + 0xb;
  uVar12 = (**(code **)(*param_1 + 0x20))(param_1);
  uVar13 = (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(lVar21 + 0x48))
            (param_1[1],1,L"[%s], starting, daemon: %s, version: %s",uVar13,uVar12,plVar1);
  if (DAT_7ff7fa914448 == (longlong *)0x0) {
    DAT_7ff7fa914448 = FUN_7ff7fa8c6ab0(0);
  }
  else {
    FUN_7ff7fa8c44c0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",'\0');
    FUN_7ff7fa8c38b0(L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",0);
  }
  FUN_7ff7fa8c40f0();
  if (DAT_7ff7fa914818 != 0) {
    *(undefined1 *)(DAT_7ff7fa914818 + 0x30) = 1;
  }
  if (DAT_7ff7fa914668 == 0) {
    FUN_7ff7fa8c9580();
  }
  cVar3 = (**(code **)(*param_1 + 0x40))(param_1);
  if (cVar3 == '\0') {
    lVar21 = *(longlong *)param_1[1];
    uVar12 = (**(code **)(*param_1 + 0x20))();
    uVar13 = (**(code **)(*param_1 + 0x10))(param_1);
    uVar14 = (**(code **)(lVar21 + 0x48))
                       (param_1[1],0,L"[%s], log initialize failed, daemon: %s",uVar13,uVar12);
  }
  else {
    FUN_7ff7fa8c9660(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    FUN_7ff7fa8c44c0(1,L"source\\Daemon.cpp",0x1e3,
                     L"[%s], Starting, daemon: %s, version: %s, desc: %s",cVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    FUN_7ff7fa8c44c0(1,L"source\\Daemon.cpp",0x1e4,
                     L"[%s], Network Configuration, daemon: %s, hostname: %s, public: %s, internal: %s"
                     ,cVar3);
    cVar3 = (**(code **)(*param_1 + 0x50))(param_1);
    if (cVar3 == '\0') {
      (**(code **)(*param_1 + 0x20))(param_1);
      cVar3 = (**(code **)(*param_1 + 0x10))();
      pwVar20 = L"[%s], initialize error, daemon: %s";
      uVar7 = 0x1ee;
    }
    else {
      DVar4 = GetTickCount();
      *(DWORD *)(param_1 + 6) = DVar4;
      UVar15 = GetTickCount64();
      param_1[7] = UVar15;
      *(undefined4 *)(param_1 + 8) = 0;
      iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
      if (iVar5 != 0) {
        puVar16 = (undefined8 *)
                  (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                            (&PTR_PTR_7ff7fa9136f8,0x78,L"source\\Daemon.cpp",0x1f9);
        if (puVar16 == (undefined8 *)0x0) {
          puVar16 = (undefined8 *)0x0;
        }
        else {
          *puVar16 = &PTR_FUN_7ff7fa909868;
          InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puVar16 + 2),4000);
          puVar16[10] = 0;
          puVar16[0xb] = 0;
          puVar16[0xc] = 0;
          *(undefined1 *)(puVar16 + 0xe) = 0;
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined4 *)(puVar16 + 7) = 0;
          puVar16[8] = 0;
          *(undefined4 *)(puVar16 + 9) = 0;
        }
        param_1[0xe3] = (longlong)puVar16;
        iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
        iVar6 = (**(code **)(*param_1 + 0x30))(param_1);
        uVar7 = (**(code **)(*param_1 + 0x28))(param_1);
        FUN_7ff7fa8d4c10(param_1[0xe3],uVar7,iVar6 * (int)(1000 / (longlong)iVar5) + 1);
      }
      p_Var17 = (LPCRITICAL_SECTION)
                (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                          (&PTR_PTR_7ff7fa9136f8,0x50,L"source\\Daemon.cpp",0x1fe);
      if (p_Var17 == (LPCRITICAL_SECTION)0x0) {
        p_Var17 = (LPCRITICAL_SECTION)0x0;
      }
      else {
        InitializeCriticalSection(p_Var17);
        p_Var17[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        p_Var17[1].LockCount = 0;
        p_Var17[1].RecursionCount = 0;
        *(undefined4 *)&p_Var17[1].OwningThread = 0;
        p_Var17[1].LockSemaphore = (HANDLE)0x0;
        *(undefined4 *)&p_Var17[1].SpinCount = 1000;
        *(undefined4 *)((longlong)&p_Var17[1].SpinCount + 4) = 10000;
      }
      param_1[0xe4] = (longlong)p_Var17;
      puVar18 = FUN_7ff7fa8c77d0(param_1[3]);
      if ((puVar18 != (undefined4 *)0x0) &&
         (cVar3 = (**(code **)(*param_1 + 0x58))(param_1), cVar3 != '\0')) {
        cVar3 = (**(code **)(*param_1 + 0x60))(param_1);
        if (cVar3 != '\0') {
          if (DAT_7ff7fa914448 != (longlong *)0x0) {
            (**(code **)(*DAT_7ff7fa914448 + 0x10))();
            if (DAT_7ff7fa914448 != (longlong *)0x0) {
              (**(code **)*DAT_7ff7fa914448)(DAT_7ff7fa914448,1);
            }
            (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                      (&PTR_PTR_7ff7fa9136f8,DAT_7ff7fa914448,L"source\\Memory.cpp",0x55);
            DAT_7ff7fa914448 = (longlong *)0x0;
          }
          *(undefined4 *)(param_1 + 4) = 4;
          lVar21 = param_1[2];
          if (lVar21 != 0) {
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
            *(undefined4 *)(lVar21 + 0x58) = 4;
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
          }
          plVar22 = (longlong *)param_1[1];
          if (plVar22 != (longlong *)0x0) {
            (**(code **)(*plVar22 + 0x40))(plVar22,4);
          }
          UVar15 = GetTickCount64();
          lVar19 = UVar15 - UVar11;
          (**(code **)(*param_1 + 0x20))(param_1);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          plVar22 = plVar1;
          FUN_7ff7fa8c44c0(1,L"source\\Daemon.cpp",0x212,
                           L"[%s], start, daemon: %s, version: %s, loading time: %I64d",cVar3);
          lVar21 = *(longlong *)param_1[1];
          uVar12 = (**(code **)(*param_1 + 0x20))(param_1);
          uVar13 = (**(code **)(*param_1 + 0x10))(param_1);
          (**(code **)(lVar21 + 0x48))
                    (param_1[1],1,L"[%s], start, daemon: %s, version: %s",uVar13,uVar12,plVar1,
                     plVar22,lVar19);
          iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
          if (iVar5 == 0) {
            FUN_7ff7fa8c9ae0((longlong)param_1);
          }
          else {
            FUN_7ff7fa8c9c30(param_1,(longlong)puVar18);
          }
          (**(code **)(*param_1 + 0x20))(param_1);
          cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          plVar22 = plVar1;
          FUN_7ff7fa8c44c0(1,L"source\\Daemon.cpp",0x21a,L"[%s], stop, daemon: %s, version: %s",
                           cVar3);
          lVar21 = *(longlong *)param_1[1];
          uVar12 = (**(code **)(*param_1 + 0x20))(param_1);
          uVar13 = (**(code **)(*param_1 + 0x10))(param_1);
          (**(code **)(lVar21 + 0x48))
                    (param_1[1],1,L"[%s], stopping, daemon: %s, version: %s",uVar13,uVar12,plVar1,
                     plVar22);
          *(undefined4 *)(param_1 + 4) = 2;
          lVar21 = param_1[2];
          if (lVar21 != 0) {
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
            *(undefined4 *)(lVar21 + 0x58) = 2;
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
          }
          plVar22 = (longlong *)param_1[1];
          if (plVar22 != (longlong *)0x0) {
            (**(code **)(*plVar22 + 0x40))(plVar22,2);
          }
          (**(code **)(*param_1 + 0x68))(param_1);
          FUN_7ff7fa8d2a30((LPCRITICAL_SECTION)param_1[0xe4]);
          FUN_7ff7fa8c42d0();
          FUN_7ff7fa8c3700(0x7ff7fa914b00);
          FUN_7ff7fa8d4840(param_1[2]);
          FUN_7ff7fa8ceb60((uint *)param_1[3],3000);
          if ((uint *)param_1[3] != (uint *)0x0) {
            FUN_7ff7fa8ce8d0((uint *)param_1[3]);
          }
          (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                    (&PTR_PTR_7ff7fa9136f8,param_1[3],L"source\\Daemon.cpp",0x22b);
          param_1[3] = 0;
          puVar16 = (undefined8 *)param_1[2];
          if (puVar16 != (undefined8 *)0x0) {
            (**(code **)*puVar16)(puVar16,1);
          }
          (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                    (&PTR_PTR_7ff7fa9136f8,param_1[2],L"source\\Daemon.cpp",0x22c);
          param_1[2] = 0;
          puVar16 = (undefined8 *)param_1[0xe3];
          if (puVar16 != (undefined8 *)0x0) {
            (**(code **)*puVar16)(puVar16,1);
          }
          (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                    (&PTR_PTR_7ff7fa9136f8,param_1[0xe3],L"source\\Daemon.cpp",0x22d);
          param_1[0xe3] = 0;
          p_Var17 = (LPCRITICAL_SECTION)param_1[0xe4];
          if (p_Var17 != (LPCRITICAL_SECTION)0x0) {
            EnterCriticalSection(p_Var17);
            p_Var2 = p_Var17[1].DebugInfo;
            p_Var17[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
            p_Var17[1].LockCount = 0;
            p_Var17[1].RecursionCount = 0;
            *(undefined4 *)&p_Var17[1].OwningThread = 0;
            LeaveCriticalSection(p_Var17);
            FUN_7ff7fa8d2a70((longlong *)p_Var2);
            DeleteCriticalSection(p_Var17);
          }
          (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                    (&PTR_PTR_7ff7fa9136f8,param_1[0xe4],L"source\\Daemon.cpp",0x22e);
          param_1[0xe4] = 0;
          *(undefined4 *)(param_1 + 4) = 1;
          lVar21 = param_1[2];
          if (lVar21 != 0) {
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
            *(undefined4 *)(lVar21 + 0x58) = 1;
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar21 + 0x30));
          }
          plVar22 = (longlong *)param_1[1];
          if (plVar22 != (longlong *)0x0) {
            (**(code **)(*plVar22 + 0x40))(plVar22,1);
          }
          lVar21 = *(longlong *)param_1[1];
          uVar12 = (**(code **)(*param_1 + 0x20))(param_1);
          uVar13 = (**(code **)(*param_1 + 0x10))(param_1);
          (**(code **)(lVar21 + 0x48))
                    (param_1[1],1,L"[%s], stopped, daemon: %s, version: %s",uVar13,uVar12,plVar1);
          uVar12 = (**(code **)(*(longlong *)param_1[1] + 0x38))();
          return CONCAT71((int7)((ulonglong)uVar12 >> 8),1);
        }
        (**(code **)(*param_1 + 0x20))(param_1);
        cVar3 = (**(code **)(*param_1 + 0x10))();
        FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x20a,L"[%s], onStart fail, daemon: %s",cVar3);
        uVar14 = FUN_7ff7fa8c42d0();
        goto LAB_7ff7fa8c9315;
      }
      (**(code **)(*param_1 + 0x20))(param_1);
      cVar3 = (**(code **)(*param_1 + 0x10))();
      pwVar20 = L"[%s], network initialize error, daemon: %s";
      uVar7 = 0x203;
    }
    uVar14 = FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",uVar7,pwVar20,cVar3);
    lVar21 = DAT_7ff7fa914818;
    if (DAT_7ff7fa914818 != 0) {
      if (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0') {
        *(undefined1 *)(DAT_7ff7fa914818 + 0x31) = 1;
        if (*(HANDLE *)(lVar21 + 0x38) != (HANDLE)0x0) {
          BVar8 = SetEvent(*(HANDLE *)(lVar21 + 0x38));
          uVar14 = CONCAT44(extraout_var,BVar8);
          lVar21 = DAT_7ff7fa914818;
        }
      }
      *(undefined1 *)(lVar21 + 0x30) = 0;
    }
  }
LAB_7ff7fa8c9315:
  return uVar14 & 0xffffffffffffff00;
}



// ===== sub_29340  FUN_7ff7fa8c9340  size=171 =====

ulonglong FUN_7ff7fa8c9340(longlong *param_1)

{
  longlong lVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  SERVICE_TABLE_ENTRYW local_28;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28.lpServiceName = (LPWSTR)(**(code **)(*param_1 + 8))();
  local_28.lpServiceProc = FUN_7ff7fa8d5fb0;
  local_18 = 0;
  local_10 = 0;
  BVar2 = StartServiceCtrlDispatcherW(&local_28);
  if (BVar2 == 0) {
    lVar1 = *(longlong *)param_1[1];
    DVar3 = GetLastError();
    uVar4 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar5 = (**(code **)(*param_1 + 0x10))(param_1);
    uVar6 = (**(code **)(lVar1 + 0x48))
                      (param_1[1],0,L"[%s], service control dispatcher faild, daemon: %s, code: %s",
                       uVar5,uVar4,DVar3);
    return uVar6 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar2) >> 8),1);
}



// ===== sub_293F0  FUN_7ff7fa8c93f0  size=398 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c93f0(undefined2 *param_1,wchar_t *param_2)

{
  LPVOID lpData;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  DWORD DVar5;
  BOOL BVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  wchar_t *pwVar9;
  undefined8 uStack_490;
  undefined1 auStack_488 [32];
  char in_stack_fffffffffffffb98;
  uint auStack_460 [6];
  uint local_448 [2];
  LPVOID local_440;
  DWORD local_438 [4];
  WCHAR local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)local_448;
  puVar8 = auStack_488;
  if ((param_1 != (undefined2 *)0x0) && (puVar8 = auStack_488, param_2 != (wchar_t *)0x0)) {
    uStack_490 = 0x7ff7fa8c9442;
    DVar5 = GetModuleFileNameW((HMODULE)0x0,local_428,0x200);
    if (DVar5 == 0x200) {
      pwVar9 = L"== CRASH == ASSERT CRASH";
      uStack_490 = 0x7ff7fa8c9462;
      FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x27e,L"== CRASH == ASSERT CRASH",
                       in_stack_fffffffffffffb98);
      uStack_490 = 0x7ff7fa8c947a;
      FUN_7ff7fa8c38b0(L"source\\Daemon.cpp",0x27e,L"== CRASH == ASSERT CRASH",pwVar9);
      uStack_490 = 0x7ff7fa8c9492;
      FUN_7ff7fa8c2b40("source\\Daemon.cpp",0x27e,L"",pwVar9);
    }
    uStack_490 = 0x7ff7fa8c94a0;
    DVar5 = GetFileVersionInfoSizeW(local_428,local_438);
    puVar8 = auStack_488;
    if (DVar5 != 0) {
      uVar7 = (ulonglong)DVar5 + 0xf;
      if (uVar7 <= DVar5) {
        uVar7 = 0xffffffffffffff0;
      }
      uStack_490 = 0x7ff7fa8c94c7;
      lVar4 = -(uVar7 & 0xfffffffffffffff0);
      puVar8 = auStack_488 + lVar4;
      lpData = (LPVOID)((longlong)local_448 + lVar4);
      if (lpData != (LPVOID)0x0) {
        *(undefined8 *)(auStack_488 + lVar4 + -8) = 0x7ff7fa8c94e7;
        BVar6 = GetFileVersionInfoW(local_428,0,DVar5,lpData);
        puVar8 = auStack_488 + lVar4;
        if (BVar6 != 0) {
          *(undefined8 *)(auStack_488 + lVar4 + -8) = 0x7ff7fa8c9503;
          BVar6 = VerQueryValueW(lpData,L"\\",&local_440,local_448);
          puVar8 = auStack_488 + lVar4;
          if (BVar6 != 0) {
            *param_1 = *(undefined2 *)((longlong)local_440 + 10);
            uVar1 = *(ushort *)((longlong)local_440 + 8);
            param_1[1] = uVar1;
            uVar2 = *(ushort *)((longlong)local_440 + 0xe);
            param_1[2] = uVar2;
            uVar3 = *(ushort *)((longlong)local_440 + 0xc);
            param_1[3] = uVar3;
            *(uint *)((longlong)auStack_460 + lVar4 + 8) = (uint)uVar3;
            *(uint *)((longlong)auStack_460 + lVar4) = (uint)uVar2;
            *(uint *)(auStack_488 + lVar4 + 0x20) = (uint)uVar1;
            *(undefined8 *)(auStack_488 + lVar4 + -8) = 0x7ff7fa8c955d;
            swprintf_s(param_2,0x20,L"%d.%d.%d.%d");
            puVar8 = auStack_488 + lVar4;
          }
        }
      }
    }
  }
  *(undefined8 *)(puVar8 + -8) = 0x7ff7fa8c956c;
  return;
}



// ===== sub_29580  FUN_7ff7fa8c9580  size=209 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c9580(void)

{
  undefined1 auStackY_ac8 [32];
  wchar_t local_a78 [8];
  wchar_t local_a68 [264];
  wchar_t local_858 [264];
  WCHAR local_648 [264];
  wchar_t local_438 [264];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_ac8;
  GetModuleFileNameW((HMODULE)0x0,local_648,0x104);
  _wsplitpath_s(local_648,local_a78,3,local_a68,0x104,local_228,0x104,local_438,0x104);
  swprintf_s(local_858,0x104,L"%s%s");
  SetCurrentDirectoryW(local_858);
  return;
}



// ===== sub_29660  FUN_7ff7fa8c9660  size=1138 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c9660(longlong *param_1)

{
  _struct_1249 hostlong;
  void *pvVar1;
  char cVar2;
  u_long uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *_Dst;
  _struct_1249 _Var7;
  uint uVar8;
  wchar_t *lpWideCharStr;
  _struct_1249 *p_Var9;
  _struct_1249 _Var10;
  _struct_1249 in;
  longlong lVar11;
  ulonglong uVar12;
  bool bVar13;
  undefined1 uStack0000000000000000;
  undefined1 auStackY_f8 [32];
  uint local_c8 [4];
  _struct_1249 local_b8 [16];
  undefined4 auStack_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_f8;
  _Var7.s_b1 = '\0';
  _Var7.s_b2 = '\0';
  _Var7.s_b3 = '\0';
  _Var7.s_b4 = '\0';
  local_c8[0] = 0x10;
  _Var10.s_b1 = '\0';
  _Var10.s_b2 = '\0';
  _Var10.s_b3 = '\0';
  _Var10.s_b4 = '\0';
  in.s_b1 = '\0';
  in.s_b2 = '\0';
  in.s_b3 = '\0';
  in.s_b4 = '\0';
  if (&uStack0000000000000000 != (undefined1 *)0xc8) {
    FUN_7ff7fa8d23e0((LPCWSTR)(param_1 + 0x13),(int *)local_c8,(longlong)local_b8);
  }
  if (((char)param_1[0xe2] != '\0') && (iVar5 = 0, 0 < (int)local_c8[0])) {
    p_Var9 = local_b8;
    do {
      if ((*(uint *)(param_1 + 0xe0) & *(uint *)((longlong)param_1 + 0x704)) ==
          (*(uint *)((longlong)param_1 + 0x704) & (uint)*p_Var9)) {
        _Var7 = *p_Var9;
        break;
      }
      iVar5 = iVar5 + 1;
      p_Var9 = p_Var9 + 1;
    } while (iVar5 < (int)local_c8[0]);
  }
  if (*(char *)((longlong)param_1 + 0x711) != '\0') {
    iVar5 = 0;
    if ((int)local_c8[0] < 1) goto LAB_7ff7fa8c994d;
    p_Var9 = local_b8;
    do {
      if ((*(uint *)(param_1 + 0xe1) & *(uint *)((longlong)param_1 + 0x70c)) ==
          (*(uint *)((longlong)param_1 + 0x70c) & (uint)*p_Var9)) {
        _Var10 = *p_Var9;
        break;
      }
      iVar5 = iVar5 + 1;
      p_Var9 = p_Var9 + 1;
    } while (iVar5 < (int)local_c8[0]);
  }
  in = _Var10;
  if (0 < (int)local_c8[0]) {
    uVar12 = (ulonglong)local_c8[0];
    lVar11 = 0;
    _Var10 = in;
    do {
      hostlong = *(_struct_1249 *)(&local_b8[0].s_b1 + lVar11);
      uVar3 = htonl((u_long)hostlong);
      if ((((uVar3 & 0xff000000) == 0xa000000) ||
          (uVar3 = htonl((u_long)hostlong), (uVar3 & 0xfff00000) + 0x53f00000 < 0xf0001)) ||
         (uVar3 = htonl((u_long)hostlong), (uVar3 & 0xffff0000) == 0xc0a80000)) {
        if (((char)param_1[0xe2] == '\0') || (_Var7 == (_struct_1249)0x0)) {
          if (_Var7 != (_struct_1249)0x0) {
            uVar3 = htonl((u_long)_Var7);
            if ((uVar3 & 0xff000000) == 0xa000000) {
              uVar8 = 3;
            }
            else {
              uVar3 = htonl((u_long)_Var7);
              if ((uVar3 & 0xfff00000) + 0x53f00000 < 0xf0001) {
                uVar8 = 2;
              }
              else {
                uVar3 = htonl((u_long)_Var7);
                uVar8 = 0;
                if ((uVar3 & 0xffff0000) == 0xc0a80000) {
                  uVar8 = 1;
                }
              }
            }
            uVar3 = htonl((u_long)hostlong);
            if ((uVar3 & 0xff000000) == 0xa000000) {
              uVar6 = 3;
            }
            else {
              uVar3 = htonl((u_long)hostlong);
              if ((uVar3 & 0xfff00000) + 0x53f00000 < 0xf0001) {
                uVar6 = 2;
              }
              else {
                uVar3 = htonl((u_long)hostlong);
                uVar6 = 0;
                if ((uVar3 & 0xffff0000) == 0xc0a80000) {
                  uVar6 = 1;
                }
              }
            }
            if (uVar6 <= uVar8) goto LAB_7ff7fa8c9930;
          }
          _Var7 = hostlong;
        }
      }
      else {
        uVar3 = htonl((u_long)hostlong);
        if (((((uVar3 & 0xffff0000) != 0xa9fe0000) &&
             (uVar3 = htonl((u_long)hostlong), (uVar3 & 0xff000000) != 0x7f000000)) &&
            ((uVar3 = htonl((u_long)hostlong), (uVar3 & 0xf0000000) != 0xe0000000 &&
             (uVar3 = htonl((u_long)hostlong), (uVar3 & 0xf0000000) != 0xf0000000)))) &&
           (((*(char *)((longlong)param_1 + 0x711) == '\0' || (in == (_struct_1249)0x0)) &&
            (bVar13 = in == (_struct_1249)0x0, *(undefined4 *)((longlong)auStack_78 + lVar11) = 2,
            in = _Var10, bVar13)))) {
          in = hostlong;
          _Var10 = hostlong;
        }
      }
LAB_7ff7fa8c9930:
      lVar11 = lVar11 + 4;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_7ff7fa8c994d:
  if (_Var7 == (_struct_1249)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x10))();
    FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x349,
                     L"[%s], internal address is not found; set public address",cVar2);
    if (in == (_struct_1249)0x0) {
      cVar2 = (**(code **)(*param_1 + 0x10))();
      FUN_7ff7fa8c44c0(0,L"source\\Daemon.cpp",0x34d,L"[%s], public address is not found",cVar2);
    }
    *(_struct_1249 *)((longlong)param_1 + 0x2c4) = in;
  }
  else {
    *(_struct_1249 *)((longlong)param_1 + 0x2c4) = _Var7;
  }
  pvVar1 = ThreadLocalStoragePointer;
  *(_struct_1249 *)(param_1 + 0x53) = in;
  lVar11 = *(longlong *)pvVar1;
  lpWideCharStr = (wchar_t *)(lVar11 + 0x60);
  _Dst = (char *)(lVar11 + 0x40);
  *lpWideCharStr = L'\0';
  *_Dst = '\0';
  pcVar4 = inet_ntoa((in_addr)in);
  if (pcVar4 != (char *)0x0) {
    strcpy_s(_Dst,0x20,pcVar4);
  }
  if (_Dst != (char *)0x0) {
    *(undefined2 *)(lVar11 + 0x9e) = 0;
    MultiByteToWideChar(0,0,_Dst,-1,lpWideCharStr,0x1f);
  }
  wcsncpy((wchar_t *)((longlong)param_1 + 0x29c),lpWideCharStr,0x14);
  _Var7 = ((_union_1248 *)((longlong)param_1 + 0x2c4))->S_un_b;
  *lpWideCharStr = L'\0';
  *_Dst = '\0';
  pcVar4 = inet_ntoa((in_addr)_Var7);
  if (pcVar4 != (char *)0x0) {
    strcpy_s(_Dst,0x20,pcVar4);
  }
  if (_Dst != (char *)0x0) {
    *(undefined2 *)(lVar11 + 0x9e) = 0;
    MultiByteToWideChar(0,0,_Dst,-1,lpWideCharStr,0x1f);
  }
  wcsncpy((wchar_t *)(param_1 + 0x59),lpWideCharStr,0x14);
  return;
}



// ===== sub_29AE0  FUN_7ff7fa8c9ae0  size=334 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c9ae0(longlong param_1)

{
  longlong lVar1;
  __time64_t _Var2;
  __time64_t _Var3;
  ULONGLONG UVar4;
  DWORD DVar5;
  int iVar6;
  undefined1 auStack_68 [32];
  longlong local_48;
  tm local_40;
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_68;
  iVar6 = 1;
  local_48 = *(longlong *)(DAT_7ff7fa914860 + 0x48) + 600;
  _localtime64_s(&local_40,&local_48);
  local_40.tm_sec = 0;
  local_40.tm_min = 0;
  _Var2 = _mktime64(&local_40);
  do {
    _Var3 = _time64((__time64_t *)0x0);
    DVar5 = *(DWORD *)(*(longlong *)(param_1 + 0x720) + 0x48);
    if (((int)_Var2 - (int)_Var3) * 1000 < (int)DVar5) {
      _Var3 = _time64((__time64_t *)0x0);
      DVar5 = ((int)_Var2 - (int)_Var3) * 1000;
    }
    if (*(HANDLE *)(param_1 + 0x28) != (HANDLE)0x0) {
      DVar5 = WaitForSingleObject(*(HANDLE *)(param_1 + 0x28),DVar5);
      if (DVar5 == 0) {
        return;
      }
    }
    _Var3 = _time64((__time64_t *)0x0);
    *(__time64_t *)(*(longlong *)(param_1 + 0x18) + 0x18) = _Var3;
    DAT_7ff7fa914868 = _Var3;
    UVar4 = GetTickCount64();
    FUN_7ff7fa8d28d0(*(LPCRITICAL_SECTION *)(param_1 + 0x720),
                     (HANDLE)(UVar4 - *(longlong *)(DAT_7ff7fa914860 + 0x38)));
    lVar1 = DAT_7ff7fa914818;
    if (_Var2 <= _Var3) {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
        if ((DAT_7ff7fa914818 != 0) && (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0')) {
          *(undefined1 *)(DAT_7ff7fa914818 + 0x31) = 1;
          if (*(HANDLE *)(lVar1 + 0x38) != (HANDLE)0x0) {
            SetEvent(*(HANDLE *)(lVar1 + 0x38));
          }
        }
        iVar6 = 1;
      }
      _Var2 = _Var2 + 600;
    }
  } while( true );
}



// ===== sub_29C30  FUN_7ff7fa8c9c30  size=600 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c9c30(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  HANDLE CompletionPort;
  char cVar3;
  int iVar4;
  __time64_t _Var5;
  ULONGLONG UVar6;
  ULONGLONG UVar7;
  __time64_t _Var8;
  DWORD DVar9;
  longlong *dwCompletionKey;
  undefined8 uVar10;
  int iVar11;
  undefined1 auStack_c8 [32];
  longlong local_88;
  longlong *local_80;
  ULONGLONG local_78;
  HANDLE local_70;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_7ff7fa913020 ^ (ulonglong)auStack_c8;
  local_70 = *(HANDLE *)(param_2 + 0xd8);
  iVar11 = 1;
  local_88 = *(longlong *)(DAT_7ff7fa914860 + 0x48) + 600;
  local_80 = param_1;
  _localtime64_s((tm *)local_68,&local_88);
  local_68._0_4_ = 0;
  local_68._4_4_ = 0;
  _Var5 = _mktime64((tm *)local_68);
  iVar4 = (**(code **)(*param_1 + 0x28))(param_1);
  UVar6 = GetTickCount64();
  *(undefined4 *)(param_1 + 8) = 0;
  local_88 = (longlong)iVar4;
  do {
    UVar6 = UVar6 + local_88;
    local_78 = UVar6;
    UVar7 = GetTickCount64();
    DVar9 = (int)UVar6 - (int)UVar7;
    if ((int)DVar9 < 1) {
      cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
      FUN_7ff7fa8c44c0(1,L"source\\Daemon.cpp",0x3e0,
                       L"[%s], no wait; wait interval is less than threshold, wait: %d, threshold: %d"
                       ,cVar3);
    }
    else if ((HANDLE)param_1[5] != (HANDLE)0x0) {
      DVar9 = WaitForSingleObject((HANDLE)param_1[5],DVar9);
      if (DVar9 == 0) {
        return;
      }
    }
    _Var8 = _time64((__time64_t *)0x0);
    *(__time64_t *)(param_1[3] + 0x18) = _Var8;
    DAT_7ff7fa914868 = _Var8;
    UVar6 = GetTickCount64();
    FUN_7ff7fa8d28d0((LPCRITICAL_SECTION)param_1[0xe4],
                     (HANDLE)(UVar6 - *(longlong *)(DAT_7ff7fa914860 + 0x38)));
    *(int *)(param_1 + 8) = (int)param_1[8] + 1;
    FUN_7ff7fa8d4cf0(param_1[0xe3],(longlong)local_68);
    CompletionPort = local_70;
    dwCompletionKey = (longlong *)local_68._8_8_;
    uVar10 = local_68._16_8_;
    while (UVar6 = local_78, param_1 = local_80, lVar2 = DAT_7ff7fa914818,
          dwCompletionKey != (longlong *)0x0) {
      dwCompletionKey[5] = 0;
      plVar1 = (longlong *)dwCompletionKey[4];
      dwCompletionKey[4] = 0;
      *(undefined4 *)(dwCompletionKey + 6) = 0xffffffff;
      if (plVar1 == (longlong *)0x0) {
        uVar10._0_4_ = 0;
        uVar10._4_4_ = 0;
      }
      local_68._16_8_ = uVar10;
      (**(code **)(*dwCompletionKey + 0x40))(dwCompletionKey);
      PostQueuedCompletionStatus(CompletionPort,0,(ULONG_PTR)dwCompletionKey,(LPOVERLAPPED)0x0);
      FUN_7ff7fa8a1970(dwCompletionKey,L"source\\Daemon.cpp",0x3fa);
      dwCompletionKey = plVar1;
    }
    local_68._8_8_ = dwCompletionKey;
    if (_Var5 <= _Var8) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        if ((DAT_7ff7fa914818 != 0) && (*(char *)(DAT_7ff7fa914818 + 0x30) != '\0')) {
          *(undefined1 *)(DAT_7ff7fa914818 + 0x31) = 1;
          if (*(HANDLE *)(lVar2 + 0x38) != (HANDLE)0x0) {
            SetEvent(*(HANDLE *)(lVar2 + 0x38));
          }
        }
        iVar11 = 1;
      }
      _Var5 = _Var5 + 600;
    }
  } while( true );
}



// ===== sub_29E90  FUN_7ff7fa8c9e90  size=43 =====

void FUN_7ff7fa8c9e90(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x208,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_29EC0  FUN_7ff7fa8c9ec0  size=23 =====

undefined8 * FUN_7ff7fa8c9ec0(undefined8 *param_1)

{
  FUN_7ff7fa8c9ee0(param_1);
  return param_1;
}


