// #### module: LogBuffer.cpp   (8 functions) ####

// ===== sub_2EDE0  FUN_7ff7fa8cede0  size=33 =====

undefined4 FUN_7ff7fa8cede0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_7ff7fa8a1890(param_1 + -0x18,L"source\\LogBuffer.cpp",100);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_2EE30  FUN_7ff7fa8cee30  size=217 =====

bool FUN_7ff7fa8cee30(longlong param_1,wchar_t *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = FUN_7ff7fa8c6740(param_2,param_3,L"%04d/%02d/%02d-%02d:%02d:%02d.%03d%s%s",
                           *(ulonglong *)(param_1 + 0x50) & 0xffff);
  return 0 < iVar1;
}



// ===== sub_2EF10  FUN_7ff7fa8cef10  size=220 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7fa8cef10(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*param_1 != 0) {
      FUN_7ff7fa8c44c0(0,L"source\\LogBuffer.cpp",0xae,
                       L"== CRASH == [LogBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(char)*param_1);
      FUN_7ff7fa8c38b0(L"source\\LogBuffer.cpp",0xae,
                       L"== CRASH == [LogBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(ulonglong)*param_1);
    }
    puVar2 = FUN_7ff7fa8cf210();
    *param_1 = 0x10;
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  puVar2 = *(undefined8 **)(param_1 + 2);
  uVar1 = puVar2[4];
  *param_1 = *param_1 - 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  puVar2[4] = 0;
  LOCK();
  *(int *)((longlong)puVar2 + 0xc) = *(int *)((longlong)puVar2 + 0xc) + 1;
  UNLOCK();
  puVar2[2] = 0;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *(undefined4 *)(puVar2 + 1) = 0x10a;
  *(undefined1 *)((longlong)puVar2 + 0x8c) = 0;
  *puVar2 = &PTR_FUN_7ff7fa907bc0;
  puVar2[3] = &PTR_FUN_7ff7fa907be0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  LOCK();
  _DAT_7ff7fa914ac0 = _DAT_7ff7fa914ac0 + 1;
  UNLOCK();
  return puVar2;
}



// ===== sub_2EFF0  FUN_7ff7fa8ceff0  size=230 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7fa8ceff0(int *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 *puVar5;
  
  LOCK();
  _DAT_7ff7fa914ac0 = _DAT_7ff7fa914ac0 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  param_2[4] = *(undefined8 *)(param_1 + 2);
  *param_1 = *param_1 + 1;
  *(undefined8 **)(param_1 + 2) = param_2;
  if (0x200 < *param_1) {
    puVar5 = (undefined8 *)0x0;
    if (0 < *param_1 / 2) {
      uVar3 = (ulonglong)(uint)(*param_1 / 2);
      do {
        puVar5 = param_2;
        uVar3 = uVar3 - 1;
        param_2 = (undefined8 *)puVar5[4];
      } while (uVar3 != 0);
    }
    puVar5[4] = 0;
    iVar4 = 1;
    *param_1 = *param_1 / 2;
    lVar1 = param_2[4];
    puVar5 = param_2;
    while (lVar1 != 0) {
      puVar5 = (undefined8 *)puVar5[4];
      iVar4 = iVar4 + 1;
      lVar1 = puVar5[4];
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
    _DAT_7ff7fa914a48 = _DAT_7ff7fa914a48 + iVar4;
    puVar2 = param_2;
    puVar5[4] = DAT_7ff7fa914a10;
    DAT_7ff7fa914a10 = puVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
  }
  return;
}



// ===== sub_2F0E0  FUN_7ff7fa8cf0e0  size=107 =====

void FUN_7ff7fa8cf0e0(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 0x20) == 0) {
    puVar2 = (undefined4 *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0x10,L"source\\LogBuffer.cpp",0xeb);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 2) = 0;
    }
    *(undefined4 **)(lVar1 + 0x20) = puVar2;
  }
  FUN_7ff7fa8cf150();
  return;
}



// ===== sub_2F150  FUN_7ff7fa8cf150  size=192 =====

void FUN_7ff7fa8cf150(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
  if (DAT_7ff7fa914a08 == (ulonglong *)0x0) {
    uVar3 = 0x400;
    do {
      uVar3 = uVar3 * 2;
    } while (uVar3 < 0x1000);
    puVar1 = (ulonglong *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0x48,L"source\\LogBuffer.cpp",0x105);
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 4));
      uVar2 = (ulonglong)DAT_7ff7fa91466c;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = uVar2;
    }
    DAT_7ff7fa914a08 = puVar1;
    FUN_7ff7fa8d14c0(puVar1,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8cf209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
  return;
}



// ===== sub_2F210  FUN_7ff7fa8cf210  size=400 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7fa8cf210(void)

{
  longlong *plVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
  puVar5 = DAT_7ff7fa914a10;
  puVar6 = (undefined8 *)0x0;
  for (iVar3 = 0; (DAT_7ff7fa914a10 != (undefined8 *)0x0 && (iVar3 < 0x10)); iVar3 = iVar3 + 1) {
    puVar6 = DAT_7ff7fa914a10;
    DAT_7ff7fa914a10 = (undefined8 *)DAT_7ff7fa914a10[4];
  }
  _DAT_7ff7fa914a48 = _DAT_7ff7fa914a48 - iVar3;
  if (DAT_7ff7fa914a10 != (undefined8 *)0x0) {
    puVar6[4] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cd8);
  if (iVar3 < 0x10) {
    uVar7 = (ulonglong)(0x10 - iVar3);
    do {
      plVar1 = DAT_7ff7fa914a08;
      EnterCriticalSection((LPCRITICAL_SECTION)(DAT_7ff7fa914a08 + 4));
      if ((ulonglong)plVar1[3] <= (ulonglong)plVar1[2]) {
        pvVar2 = VirtualAlloc((LPVOID)0x0,plVar1[1],0x3000,4);
        plVar1[2] = (longlong)pvVar2;
        plVar1[3] = (longlong)pvVar2 + plVar1[1];
      }
      puVar4 = (undefined8 *)plVar1[2];
      plVar1[2] = (longlong)puVar4 + *plVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar1 + 4));
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
        puVar4[2] = 0;
        *(undefined4 *)(puVar4 + 1) = 0x10a;
        *(undefined1 *)((longlong)puVar4 + 0x8c) = 0;
        *puVar4 = &PTR_FUN_7ff7fa907bc0;
        puVar4[3] = &PTR_FUN_7ff7fa907be0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        puVar4[0xc] = 0;
      }
      LOCK();
      *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + -1;
      UNLOCK();
      if (puVar6 == (undefined8 *)0x0) {
        puVar5 = puVar4;
      }
      else {
        puVar6[4] = puVar4;
      }
      LOCK();
      _DAT_7ff7fa914a80 = _DAT_7ff7fa914a80 + 1;
      UNLOCK();
      uVar7 = uVar7 - 1;
      puVar6 = puVar4;
    } while (uVar7 != 0);
  }
  return puVar5;
}



// ===== sub_2F3A0  FUN_7ff7fa8cf3a0  size=39 =====

undefined8 * FUN_7ff7fa8cf3a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907c70;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return param_1;
}


