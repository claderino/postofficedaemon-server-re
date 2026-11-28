// #### module: MemoryManager.cpp   (6 functions) ####

// ===== sub_314C0  FUN_7ff7fa8d14c0  size=237 =====

ulonglong FUN_7ff7fa8d14c0(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffffe8;
  
  if (*param_1 != 0) {
    pwVar4 = L"== CRASH == [memory], Page Pool Memory Manager already initialized";
    FUN_7ff7fa8c44c0(0,L"source\\MemoryManager.cpp",0x10a,
                     L"== CRASH == [memory], Page Pool Memory Manager already initialized",
                     in_stack_ffffffffffffffe8);
    uVar2 = FUN_7ff7fa8c38b0(L"source\\MemoryManager.cpp",0x10a,
                             L"== CRASH == [memory], Page Pool Memory Manager already initialized",
                             pwVar4);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = 0x400;
  if ((param_2 < 0x400) || (uVar1 = param_1[1], uVar1 < param_2)) {
    FUN_7ff7fa8c44c0(0,L"source\\MemoryManager.cpp",0x10f,
                     L"== CRASH == [memory], Page Pool Memory Manager initialization failed, size: %d"
                     ,(char)param_2);
    pwVar4 = L"== CRASH == [memory], Page Pool Memory Manager initialization failed, size: %d";
    uVar3 = 0x10f;
LAB_7ff7fa8d1596:
    uVar2 = FUN_7ff7fa8c38b0(L"source\\MemoryManager.cpp",uVar3,pwVar4,param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  if (0x400 < uVar1) {
    do {
      if (uVar2 == param_2) break;
      if (param_2 < uVar2) {
        FUN_7ff7fa8c44c0(0,L"source\\MemoryManager.cpp",0x117,
                         L"== CRASH == [memory], Page Pool Memory Manager allocation size is invalid, size: %d"
                         ,(char)param_2);
        pwVar4 = 
        L"== CRASH == [memory], Page Pool Memory Manager allocation size is invalid, size: %d";
        uVar3 = 0x117;
        goto LAB_7ff7fa8d1596;
      }
      uVar2 = uVar2 * 2;
    } while (uVar2 < uVar1);
  }
  *param_1 = param_2;
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_315B0  FUN_7ff7fa8d15b0  size=118 =====

longlong FUN_7ff7fa8d15b0(longlong *param_1)

{
  longlong lVar1;
  LPVOID pvVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  if ((ulonglong)param_1[3] <= (ulonglong)param_1[2]) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,param_1[1],0x3000,4);
    param_1[2] = (longlong)pvVar2;
    param_1[3] = (longlong)pvVar2 + param_1[1];
  }
  lVar1 = param_1[2];
  param_1[2] = lVar1 + *param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return lVar1;
}



// ===== sub_31640  FUN_7ff7fa8d1640  size=152 =====

ulonglong FUN_7ff7fa8d1640(longlong param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"source\\MemoryManager.cpp",0x14e,
                     L"== CRASH == [memory], static page memory manager initialization failed, page: %p, size: %d, allocated: %d"
                     ,'\0');
    uVar1 = FUN_7ff7fa8c38b0(L"source\\MemoryManager.cpp",0x14e,
                             L"== CRASH == [memory], static page memory manager initialization failed, page: %p, size: %d, allocated: %d"
                             ,0);
    return uVar1 & 0xffffffffffffff00;
  }
  *(longlong *)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x20) = param_3;
  *(longlong *)(param_1 + 0x10) = param_2 + 0x800;
  *(longlong *)(param_1 + 0x18) = param_2 + 0x250;
  return CONCAT71((int7)((ulonglong)(param_2 + 0x250) >> 8),1);
}



// ===== sub_316E0  FUN_7ff7fa8d16e0  size=154 =====

longlong FUN_7ff7fa8d16e0(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char in_stack_ffffffffffffffe8;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    FUN_7ff7fa8c44c0(0,L"source\\MemoryManager.cpp",0x160,
                     L"[memory], static page memory not initialized",in_stack_ffffffffffffffe8);
    return 0;
  }
  uVar4 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18);
  uVar3 = param_2 + 0xfU & 0xfffffffffffffff0;
  if (uVar3 <= uVar4) {
    lVar2 = *(longlong *)(param_1 + 0x18) + uVar3;
    *(longlong *)(param_1 + 0x18) = lVar2;
    return lVar2 - uVar3;
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"source\\MemoryManager.cpp",0x16a,
                     L"[memory], static page memory full, free size: %d, size: %d",(char)uVar4);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d173b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,uVar3,param_3);
  return lVar2;
}



// ===== sub_31790  FUN_7ff7fa8d1790  size=31 =====

void FUN_7ff7fa8d1790(longlong param_1,ulonglong param_2)

{
  if ((param_2 < *(ulonglong *)(param_1 + 8)) || (*(ulonglong *)(param_1 + 0x10) <= param_2)) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}



// ===== sub_317B0  FUN_7ff7fa8d17b0  size=52 =====

undefined8 * FUN_7ff7fa8d17b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa908b28;
  if (param_1[1] != 0xffffffffffffffff) {
    closesocket(param_1[1]);
    param_1[1] = 0xffffffffffffffff;
  }
  return param_1;
}


