// #### module: Port.cpp   (41 functions) ####

// ===== sub_2FEA0  FUN_7ff7fa8cfea0  size=237 =====

void FUN_7ff7fa8cfea0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_7ff7fa908308;
  if (*(char *)((longlong)param_1 + 0x1c) != '\0') {
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x2b,L"== CRASH == [port], not cleared, id: %d",
                     (char)*(undefined4 *)(param_1 + 3));
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x2b,L"== CRASH == [port], not cleared, id: %d",
                     (ulonglong)*(uint *)(param_1 + 3));
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
    *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  }
  puVar1 = param_1 + 0x14;
  FUN_7ff7fa8d1100((longlong)puVar1);
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*puVar1,
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  *puVar1 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xf));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  *param_1 = &PTR_FUN_7ff7fa9082e8;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_2FF90  FUN_7ff7fa8cff90  size=294 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff7fa8cff90(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  LPVOID pvVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x36,
                     L"== CRASH == [port], session pool is already initialized, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    uVar2 = FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x36,
                             L"== CRASH == [port], session pool is already initialized, id: %d",
                             (ulonglong)*(uint *)(param_1 + 0x18));
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x1d) = 0;
  uVar1 = (param_2 * param_3) / 100;
  uVar2 = (ulonglong)(uint)-(param_2 * param_3 >> 0x1f);
  if (0 < (int)uVar1) {
    uVar5 = (ulonglong)uVar1;
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
      if (*(ulonglong *)(param_1 + 0x70) <= *(ulonglong *)(param_1 + 0x68)) {
        pvVar3 = VirtualAlloc((LPVOID)0x0,*(SIZE_T *)(param_1 + 0x60),0x3000,4);
        *(LPVOID *)(param_1 + 0x68) = pvVar3;
        *(longlong *)(param_1 + 0x70) = (longlong)pvVar3 + *(longlong *)(param_1 + 0x60);
      }
      puVar4 = *(undefined8 **)(param_1 + 0x68);
      *(longlong *)(param_1 + 0x68) = (longlong)puVar4 + *(longlong *)(param_1 + 0x58);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar4 = FUN_7ff7fa8c4780(puVar4);
      }
      uVar2 = FUN_7ff7fa8d0370(param_1,puVar4);
      LOCK();
      _DAT_7ff7fa914680 = _DAT_7ff7fa914680 + 1;
      UNLOCK();
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_300C0  FUN_7ff7fa8d00c0  size=514 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7fa8d00c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  DWORD local_res8 [2];
  undefined8 local_38 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (*(char *)(param_1 + 0x1c) == '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x59,L"[port], cannot make session, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    return (undefined8 *)0x0;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    puVar3 = *(undefined8 **)(param_1 + 0x20);
    if (puVar3 != (undefined8 *)0x0) {
      lVar2 = puVar3[0xc];
      *(longlong *)(param_1 + 0x20) = lVar2;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      goto LAB_7ff7fa8d023f;
    }
  }
  else if (*(longlong *)(param_1 + 0xc0) != 0) {
    plVar1 = FUN_7ff7fa8d0fa0((undefined8 *)(param_1 + 0xa0),local_38);
    if ((longlong *)*plVar1 == (longlong *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(longlong *)*plVar1;
    }
    uVar4 = (ulonglong)plVar1[2] >> 1;
    if (*(ulonglong *)(lVar2 + 0x10) <= uVar4) {
      uVar4 = uVar4 - *(ulonglong *)(lVar2 + 0x10);
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)(*(longlong *)(lVar2 + 8) + uVar4 * 8) +
              (ulonglong)((uint)plVar1[2] & 1) * 8);
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + 1;
      uVar4 = *(ulonglong *)(param_1 + 0xb8);
      lVar2 = *(longlong *)(param_1 + 0xc0) + -1;
      if ((ulonglong)(*(longlong *)(param_1 + 0xb0) * 2) <= uVar4) {
        uVar4 = 0;
      }
      *(longlong *)(param_1 + 0xc0) = lVar2;
      *(ulonglong *)(param_1 + 0xb8) = uVar4;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
    }
    local_res8[0] = 0;
    VirtualProtect(puVar3,*(SIZE_T *)(param_1 + 0x58),4,local_res8);
    goto LAB_7ff7fa8d023f;
  }
  puVar3 = (undefined8 *)FUN_7ff7fa8d15b0((longlong *)(param_1 + 0x58));
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = FUN_7ff7fa8c4780(puVar3);
  }
  LOCK();
  _DAT_7ff7fa914680 = _DAT_7ff7fa914680 + 1;
  UNLOCK();
LAB_7ff7fa8d023f:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (puVar3 == (undefined8 *)0x0) {
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x85,L"[port], cannot make session, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    return (undefined8 *)0x0;
  }
  LOCK();
  _DAT_7ff7fa9146c0 = _DAT_7ff7fa9146c0 + 1;
  UNLOCK();
  FUN_7ff7fa8c48a0(puVar3,*(undefined4 *)(param_1 + 0x18),param_2);
  FUN_7ff7fa8a1890(param_1,L"source\\Port.cpp",0x8c);
  return puVar3;
}



// ===== sub_302D0  FUN_7ff7fa8d02d0  size=153 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7fa8d02d0(longlong *param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x95,
                     L"== CRASH == [port], invalid session in removing, id: %d",(char)param_1[3]);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x95,
                     L"== CRASH == [port], invalid session in removing, id: %d",
                     (ulonglong)*(uint *)(param_1 + 3));
    return;
  }
  LOCK();
  _DAT_7ff7fa9146c0 = _DAT_7ff7fa9146c0 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  FUN_7ff7fa8d0370((longlong)param_1,param_2);
  FUN_7ff7fa8a1970(param_1,L"source\\Port.cpp",0x9c);
  return;
}



// ===== sub_30370  FUN_7ff7fa8d0370  size=146 =====

void FUN_7ff7fa8d0370(longlong param_1,LPVOID param_2)

{
  DWORD local_res8 [2];
  LPVOID local_res10;
  
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (*(char *)(param_1 + 0x1d) == '\0') {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      *(LPVOID *)(param_1 + 0x20) = param_2;
      *(LPVOID *)(param_1 + 0x28) = param_2;
    }
    else {
      *(LPVOID *)(*(longlong *)(param_1 + 0x28) + 0x60) = param_2;
      *(LPVOID *)(param_1 + 0x28) = param_2;
    }
  }
  else {
    local_res8[0] = 0;
    VirtualProtect(param_2,*(SIZE_T *)(param_1 + 0x58),2,local_res8);
    FUN_7ff7fa8d0ee0(param_1 + 0xa0,&local_res10);
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d03fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



// ===== sub_30410  FUN_7ff7fa8d0410  size=640 =====

undefined8
FUN_7ff7fa8d0410(undefined4 *param_1,undefined4 param_2,u_short param_3,undefined4 param_4,
                int param_5,undefined1 param_6,HANDLE param_7,longlong param_8,longlong *param_9)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  wchar_t *pwVar6;
  int iVar7;
  char cVar8;
  
  cVar8 = -2;
  iVar7 = 100;
  if ((*(longlong *)(param_1 + 0x18) != 0) || (param_8 == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    cVar8 = -2;
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0xd8,L"== CRASH == ASSERT CRASH",-2);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0xd8,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7fa8c2b40("source\\Port.cpp",0xd8,L"",pwVar6);
  }
  *param_1 = param_2;
  *(u_short *)(param_1 + 1) = param_3;
  *(undefined1 *)((longlong)param_1 + 0x12) = param_6;
  param_1[6] = param_4;
  *(longlong *)(param_1 + 0x1c) = param_8;
  uVar1 = (**(code **)(*param_9 + 8))(param_9,0);
  *(undefined8 *)(param_1 + 0x1e) = uVar1;
  plVar5 = (longlong *)0x0;
  if (param_5 == 0) {
    param_1[5] = 2;
  }
  else if (param_5 == 1) {
    param_1[5] = 1;
  }
  else if ((param_5 < 2) || (3 < param_5)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0xef,L"== CRASH == ASSERT CRASH",cVar8);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0xef,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7fa8c2b40("source\\Port.cpp",0xef,L"",pwVar6);
  }
  else {
    param_1[5] = 1;
    iVar7 = 0;
  }
  puVar2 = (undefined8 *)
           (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                     (&PTR_PTR_7ff7fa9136f8,0xd0,L"source\\Port.cpp");
  if (puVar2 == (undefined8 *)0x0) {
    plVar3 = plVar5;
  }
  else {
    plVar3 = FUN_7ff7fa8cfd80(puVar2,*param_1);
  }
  *(longlong **)(param_1 + 0x16) = plVar3;
  FUN_7ff7fa8cff90((longlong)plVar3,param_1[6],iVar7);
  param_1[7] = 1;
  uVar1 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x20))
                    (&PTR_PTR_7ff7fa9136f8,(ulonglong)(uint)param_1[6] << 3,L"source\\Port.cpp",0xf8
                    );
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(HANDLE *)(param_1 + 2) = param_7;
  if (param_3 != 0) {
    plVar3 = (longlong *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,0x6428,L"source\\Port.cpp",0xff);
    if (plVar3 != (longlong *)0x0) {
      *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
      plVar3[2] = 0;
      *plVar3 = (longlong)&PTR_FUN_7ff7fa90a100;
      *(undefined4 *)(plVar3 + 1) = 0x30a;
      plVar3[3] = 0;
      plVar3[4] = -1;
      memset(plVar3 + 5,0,0x6400);
      plVar5 = plVar3;
    }
    *(longlong **)(param_1 + 0x18) = plVar5;
    uVar1 = FUN_7ff7fa8d69e0(plVar5,(longlong)param_1,param_7,param_3);
    if ((char)uVar1 == '\0') {
      FUN_7ff7fa8d0690(param_1);
      uVar4 = FUN_7ff7fa8d0e20((longlong)param_1);
      return uVar4 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_30690  FUN_7ff7fa8d0690  size=330 =====

void FUN_7ff7fa8d0690(undefined4 *param_1)

{
  SOCKET s;
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 4) = 0;
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    s = plVar1[4];
    plVar1[4] = 0xffffffffffffffff;
    UNLOCK();
    if (s != 0xffffffffffffffff) {
      closesocket(s);
      plVar1[3] = 0;
      FUN_7ff7fa8a1970(plVar1,L"source\\Listener.cpp",0x71);
    }
    FUN_7ff7fa8a1970(*(longlong **)(param_1 + 0x18),L"source\\Port.cpp",0x118);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    uVar3 = 0;
    if (param_1[6] != 0) {
      lVar2 = 0;
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0x14) + lVar2) != 0) {
          FUN_7ff7fa8d09c0(param_1,*(longlong **)(*(longlong *)(param_1 + 0x14) + lVar2));
        }
        uVar3 = uVar3 + 1;
        lVar2 = lVar2 + 8;
      } while (uVar3 < (uint)param_1[6]);
    }
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(param_1 + 0x14),L"source\\Port.cpp",0x127);
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  plVar1 = *(longlong **)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x1c) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    *(undefined8 *)(param_1 + 0x1e) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x16);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x30));
    *(undefined1 *)(lVar2 + 0x1c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x30));
    FUN_7ff7fa8a1970(*(longlong **)(param_1 + 0x16),L"source\\Port.cpp",0x13f);
    *(undefined8 *)(param_1 + 0x16) = 0;
  }
  return;
}



// ===== sub_307E0  FUN_7ff7fa8d07e0  size=198 =====

longlong *
FUN_7ff7fa8d07e0(undefined4 *param_1,undefined8 *param_2,in_addr param_3,short param_4,
                undefined4 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong local_18 [2];
  
  local_18[0] = 0;
  plVar1 = FUN_7ff7fa8d0cb0(param_1,(longlong *)local_18);
  if (plVar1 != (longlong *)0x0) {
    FUN_7ff7fa8a1890((longlong)plVar1,L"source\\Port.cpp",0x183);
    uVar2 = FUN_7ff7fa8c5080((ULONG_PTR)plVar1,param_1,local_18[0],param_2,param_3,param_4,param_5);
    if ((char)uVar2 != '\0') {
      return plVar1;
    }
    FUN_7ff7fa8a1970(plVar1,L"source\\Port.cpp",0x186);
    FUN_7ff7fa8d09c0(param_1,plVar1);
  }
  return (longlong *)0x0;
}



// ===== sub_308B0  FUN_7ff7fa8d08b0  size=265 =====

ulonglong FUN_7ff7fa8d08b0(undefined4 *param_1,_struct_1249 param_2,u_short param_3,longlong param_4
                          ,undefined8 *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint7 extraout_var;
  ulonglong uVar4;
  longlong local_28 [2];
  
  local_28[0] = 0;
  plVar2 = FUN_7ff7fa8d0cb0(param_1,local_28);
  uVar4 = 0;
  if (plVar2 != (longlong *)0x0) {
    if (param_5 != (undefined8 *)0x0) {
      FUN_7ff7fa8a1890((longlong)plVar2,L"source\\Port.cpp",0x1a0);
      if (param_4 != 0) {
        FUN_7ff7fa8c6170((longlong)plVar2,param_4);
      }
      *param_5 = plVar2;
      uVar3 = FUN_7ff7fa8c4e30((longlong)plVar2,param_1,local_28[0],param_2,param_3);
      if ((char)uVar3 != '\0') {
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
      plVar1 = (longlong *)plVar2[0x18];
      if (plVar1 != (longlong *)0x0) {
        plVar2[0x18] = 0;
        FUN_7ff7fa8a1970(plVar1,L"source\\Port.cpp",0x1ab);
      }
      *param_5 = 0;
      FUN_7ff7fa8a1970(plVar2,L"source\\Port.cpp",0x1ae);
      FUN_7ff7fa8d09c0(param_1,plVar2);
      plVar2 = (longlong *)((ulonglong)extraout_var << 8);
    }
    uVar4 = (ulonglong)plVar2 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_309C0  FUN_7ff7fa8d09c0  size=360 =====

bool FUN_7ff7fa8d09c0(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  wchar_t *pwVar3;
  char in_stack_ffffffffffffffd8;
  
  if (param_2 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x1c2,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x1c2,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Port.cpp",0x1c2,L"",pwVar3);
  }
  uVar1 = *(uint *)(param_2 + 0xd);
  if ((uint)param_1[6] <= uVar1) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x1c5,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x1c5,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Port.cpp",0x1c5,L"",pwVar3);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar1 * 8);
  if (plVar2 == param_2) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar1 * 8) = 0;
    param_1[8] = param_1[8] + -1;
    FUN_7ff7fa8a1970(plVar2,L"source\\Port.cpp",0x1ce);
  }
  else {
    plVar2 = (longlong *)0x0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  if (plVar2 != (longlong *)0x0) {
    FUN_7ff7fa8c44c0(1,L"source\\Port.cpp",0x1dc,
                     L"[session], removed, port-id:%u, session-id:%I64x, session:%p",(char)*param_1)
    ;
  }
  return plVar2 != (longlong *)0x0;
}



// ===== sub_30B30  FUN_7ff7fa8d0b30  size=383 =====

void FUN_7ff7fa8d0b30(int *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  char unaff_DIL;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  if ((int)(param_2 >> 0x20) != *param_1) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x222,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x222,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Port.cpp",0x222,L"",pwVar4);
  }
  if ((uint)param_1[6] <= (uint)param_2) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x223,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Port.cpp",0x223,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Port.cpp",0x223,L"",pwVar4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x14) + (param_2 & 0xffffffff) * 8);
  if ((((plVar2 == (longlong *)0x0) || (plVar2[0xd] != param_2)) ||
      (*(int *)((longlong)plVar2 + 0x54) != 2)) ||
     (((int)plVar2[10] == 5 && (*(longlong *)(plVar2[8] + 8) != -1)))) {
    plVar2 = (longlong *)0x0;
  }
  else {
    FUN_7ff7fa8a1890((longlong)plVar2,L"source\\Port.cpp",0x22b);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  if (plVar2 != (longlong *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 3));
    uVar1 = FUN_7ff7fa8c54d0((longlong)plVar2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 3));
    if ((char)uVar1 == '\0') {
      FUN_7ff7fa8d09c0(param_1,plVar2);
      uVar3 = 0x23a;
    }
    else {
      uVar3 = 0x23e;
    }
    FUN_7ff7fa8a1970(plVar2,L"source\\Port.cpp",uVar3);
  }
  return;
}



// ===== sub_30CB0  FUN_7ff7fa8d0cb0  size=355 =====

longlong * FUN_7ff7fa8d0cb0(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  
  if ((uint)param_1[6] <= (uint)param_1[8]) {
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x25d,L"Session List if full, %d",(char)param_1[6]);
    return (longlong *)0x0;
  }
  iVar4 = 0;
  plVar3 = FUN_7ff7fa8d00c0(*(longlong *)(param_1 + 0x16),*(longlong **)(param_1 + 0x1e));
  if (plVar3 != (longlong *)0x0) {
    *param_2 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
    uVar1 = param_1[6];
    if (0 < (int)uVar1) {
      do {
        uVar2 = param_1[7];
        if ((uVar2 != 0) &&
           (*(longlong *)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar2 * 8) == 0)) {
          *(longlong **)(*(longlong *)(param_1 + 0x14) + (ulonglong)(uint)param_1[7] * 8) = plVar3;
          iVar4 = param_1[7];
          param_1[8] = param_1[8] + 1;
          *param_2 = CONCAT44(*param_1,iVar4);
          param_1[7] = (iVar4 + 1U) % (uint)param_1[6];
          break;
        }
        iVar4 = iVar4 + 1;
        param_1[7] = (uVar2 + 1) % uVar1;
      } while (iVar4 < (int)uVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
    if (*param_2 != 0) {
      FUN_7ff7fa8c44c0(1,L"source\\Port.cpp",0x288,
                       L"[session], created, port-id:%u, session-id:%I64x, session:%p",
                       (char)*param_1);
      return plVar3;
    }
    FUN_7ff7fa8a1970(plVar3,L"source\\Port.cpp",0x282);
    FUN_7ff7fa8c44c0(0,L"source\\Port.cpp",0x283,
                     L"[port], Cannot find empty slot in session list, id: %d",(char)*param_1);
  }
  return (longlong *)0x0;
}



// ===== sub_30E20  FUN_7ff7fa8d0e20  size=97 =====

void FUN_7ff7fa8d0e20(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
    *(undefined1 *)(lVar1 + 0x1c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
    FUN_7ff7fa8a1970(*(longlong **)(param_1 + 0x58),L"source\\Port.cpp",0x293);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}



// ===== sub_30E90  FUN_7ff7fa8d0e90  size=70 =====

void FUN_7ff7fa8d0e90(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_7ff7fa8d1100((longlong)param_1);
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*param_1,
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,uVar1);
  *param_1 = 0;
  return;
}



// ===== sub_30EE0  FUN_7ff7fa8d0ee0  size=188 =====

void FUN_7ff7fa8d0ee0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (((*(char *)(param_1 + 0x18) + (char)*(longlong *)(param_1 + 0x20) & 1U) == 0) &&
     (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 2U >> 1)) {
    FUN_7ff7fa8d0fc0(param_1);
  }
  uVar3 = *(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20);
  uVar4 = uVar3 >> 1;
  if (*(ulonglong *)(param_1 + 0x10) <= uVar4) {
    uVar4 = uVar4 - *(ulonglong *)(param_1 + 0x10);
  }
  if (*(longlong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) == 0) {
    uVar2 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                      (DAT_7ff7fa914458,0x10,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      );
    *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = uVar2;
  }
  puVar1 = (undefined8 *)
           (*(longlong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) + (ulonglong)((uint)uVar3 & 1) * 8
           );
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *param_2;
  }
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}



// ===== sub_30FC0  FUN_7ff7fa8d0fc0  size=319 =====

void FUN_7ff7fa8d0fc0(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar7 = 1;
  if (uVar1 == 0xfffffffffffffff) {
    std::_Xlength_error("deque<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar3 = uVar1 >> 1;
  if (uVar3 < 8) {
    uVar3 = 8;
  }
  else if (uVar3 < 2) goto LAB_7ff7fa8d1025;
  if (uVar1 <= 0xfffffffffffffff - uVar3) {
    uVar7 = uVar3;
  }
LAB_7ff7fa8d1025:
  uVar3 = *(ulonglong *)(param_1 + 0x18) >> 1;
  puVar4 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,(uVar1 + uVar7) * 8,
                      L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c);
  puVar5 = FUN_7ff7fa8d11f0((undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8),
                            (undefined8 *)
                            (*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8),
                            puVar4 + uVar3);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (uVar7 < uVar3) {
    FUN_7ff7fa8d11f0(puVar6,puVar6 + uVar7,puVar5);
    puVar6 = FUN_7ff7fa8d11f0((undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8),
                              (undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8),puVar4);
    uVar3 = uVar7;
  }
  else {
    puVar6 = FUN_7ff7fa8d11f0(puVar6,puVar6 + uVar3,puVar5);
    FUN_7ff7fa8d1230(puVar6,uVar7 - uVar3);
    puVar6 = puVar4;
  }
  FUN_7ff7fa8d1230(puVar6,uVar3);
  if (*(longlong *)(param_1 + 8) != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,*(longlong *)(param_1 + 8),
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar7;
  *(undefined8 **)(param_1 + 8) = puVar4;
  return;
}



// ===== sub_31100  FUN_7ff7fa8d1100  size=172 =====

void FUN_7ff7fa8d1100(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  lVar1 = lVar2;
  while (lVar1 != 0) {
    if (lVar2 != 0) {
      lVar2 = lVar2 + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0x20);
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  while (lVar2 != 0) {
    lVar2 = lVar2 + -1;
    if (*(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8) != 0) {
      (**(code **)(*DAT_7ff7fa914458 + 0x38))
                (DAT_7ff7fa914458,*(undefined8 *)(*(longlong *)(param_1 + 8) + lVar2 * 8),
                 L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,*(longlong *)(param_1 + 8),
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_311B0  FUN_7ff7fa8d11b0  size=64 =====

void FUN_7ff7fa8d11b0(undefined8 *param_1)

{
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*param_1,
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,0xfffffffffffffffe);
  *param_1 = 0;
  return;
}



// ===== sub_311F0  FUN_7ff7fa8d11f0  size=50 =====

undefined8 * FUN_7ff7fa8d11f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_31230  FUN_7ff7fa8d1230  size=43 =====

void FUN_7ff7fa8d1230(undefined8 *param_1,longlong param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = 0;
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_31270  FUN_7ff7fa8d1270  size=62 =====

undefined1 FUN_7ff7fa8d1270(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7fa8c44c0(0,
                   L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x70,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7fa8c38b0(L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x70,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_312B0  FUN_7ff7fa8d12b0  size=59 =====

void FUN_7ff7fa8d12b0(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7fa8c44c0(0,
                   L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x71,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7fa8c38b0(L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x71,L"== CRASH == [memory], do not use this function",pwVar1);
  return;
}



// ===== sub_312F0  FUN_7ff7fa8d12f0  size=62 =====

undefined8 FUN_7ff7fa8d12f0(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7fa8c44c0(0,
                   L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x75,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7fa8c38b0(L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x75,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_31330  FUN_7ff7fa8d1330  size=62 =====

undefined8 FUN_7ff7fa8d1330(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7fa8c44c0(0,
                   L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x76,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7fa8c38b0(L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x76,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_31370  FUN_7ff7fa8d1370  size=62 =====

undefined8 FUN_7ff7fa8d1370(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7fa8c44c0(0,
                   L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x77,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7fa8c38b0(L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x77,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_313B0  FUN_7ff7fa8d13b0  size=48 =====

undefined8 * FUN_7ff7fa8d13b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907c00;
  HeapDestroy((HANDLE)param_1[1]);
  *param_1 = &PTR_LAB_7ff7fa908850;
  return param_1;
}



// ===== sub_313E0  FUN_7ff7fa8d13e0  size=51 =====

undefined4 FUN_7ff7fa8d13e0(longlong param_1,longlong param_2)

{
  BOOL in_EAX;
  undefined4 local_res10 [6];
  
  if (param_2 == 2) {
    local_res10[0] = 2;
    in_EAX = HeapSetInformation(*(HANDLE *)(param_1 + 8),HeapCompatibilityInformation,local_res10,4)
    ;
    if (in_EAX == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// ===== sub_441F0  Unwind@7ff7fa8e41f0  size=40 =====

void Unwind_7ff7fa8e41f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a1830(*(undefined8 *)(param_2 + 0x88));
  return;
}



// ===== sub_44230  Unwind@7ff7fa8e4230  size=28 =====

void Unwind_7ff7fa8e4230(void)

{
  FUN_7ff7fa8a1000();
  return;
}



// ===== sub_44370  Unwind@7ff7fa8e4370  size=34 =====

void Unwind_7ff7fa8e4370(void)

{
  FUN_7ff7fa8a1000();
  return;
}



// ===== sub_443A0  Unwind@7ff7fa8e43a0  size=28 =====

void Unwind_7ff7fa8e43a0(void)

{
  FUN_7ff7fa8a1000();
  return;
}



// ===== sub_443F0  FUN_7ff7fa8e43f0  size=33 =====

void FUN_7ff7fa8e43f0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914ad0);
  atexit(FUN_7ff7fa8e44e0);
  return;
}



// ===== sub_44420  FUN_7ff7fa8e4420  size=25 =====

void FUN_7ff7fa8e4420(void)

{
  FUN_7ff7fa8c35f0();
  atexit(FUN_7ff7fa8e44f0);
  return;
}



// ===== sub_44440  FUN_7ff7fa8e4440  size=38 =====

void FUN_7ff7fa8e4440(void)

{
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_7ff7fa914cb0,4000);
  atexit(FUN_7ff7fa8e4540);
  return;
}



// ===== sub_44470  FUN_7ff7fa8e4470  size=38 =====

void FUN_7ff7fa8e4470(void)

{
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8,4000);
  atexit(FUN_7ff7fa8e4550);
  return;
}



// ===== sub_444A0  FUN_7ff7fa8e44a0  size=54 =====

void FUN_7ff7fa8e44a0(void)

{
  DAT_7ff7fa913700 = HeapCreate(0,0,0);
  PTR_PTR_7ff7fa9136f8 = (undefined *)&PTR_FUN_7ff7fa907c00;
  atexit(FUN_7ff7fa8e4560);
  return;
}



// ===== sub_444E0  FUN_7ff7fa8e44e0  size=14 =====

void FUN_7ff7fa8e44e0(void)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e44e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914ad0);
  return;
}



// ===== sub_444F0  FUN_7ff7fa8e44f0  size=72 =====

void FUN_7ff7fa8e44f0(void)

{
  PTR_PTR_7ff7fa914b00 = (undefined *)&PTR_FUN_7ff7fa903cd0;
  FUN_7ff7fa8c3700(0x7ff7fa914b00);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914c70);
  PTR_PTR_7ff7fa914b00 = (undefined *)&PTR_LAB_7ff7fa903ca8;
  return;
}



// ===== sub_44540  FUN_7ff7fa8e4540  size=14 =====

void FUN_7ff7fa8e4540(void)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e4547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cb0);
  return;
}



// ===== sub_44550  FUN_7ff7fa8e4550  size=14 =====

void FUN_7ff7fa8e4550(void)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e4557. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
  return;
}



// ===== sub_44560  FUN_7ff7fa8e4560  size=50 =====

void FUN_7ff7fa8e4560(void)

{
  PTR_PTR_7ff7fa9136f8 = (undefined *)&PTR_FUN_7ff7fa907c00;
  HeapDestroy(DAT_7ff7fa913700);
  PTR_PTR_7ff7fa9136f8 = (undefined *)&PTR_LAB_7ff7fa908850;
  return;
}


