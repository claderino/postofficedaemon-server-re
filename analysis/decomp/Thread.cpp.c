// #### module: Thread.cpp   (9 functions) ####

// ===== sub_2E8D0  FUN_7ff7fa8ce8d0  size=119 =====

void FUN_7ff7fa8ce8d0(uint *param_1)

{
  FUN_7ff7fa8ceb60(param_1,2000);
  if (*(longlong *)(param_1 + 2) != 0) {
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,*(longlong *)(param_1 + 2),L"source\\Thread.cpp",0x2c);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (*(longlong *)(param_1 + 4) != 0) {
    (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
              (&PTR_PTR_7ff7fa9136f8,*(longlong *)(param_1 + 4),L"source\\Thread.cpp",0x31);
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}



// ===== sub_2E950  FUN_7ff7fa8ce950  size=112 =====

ulonglong FUN_7ff7fa8ce950(uint *param_1,uint param_2)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    *param_1 = param_2;
    uVar1 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x20))
                      (&PTR_PTR_7ff7fa9136f8,(ulonglong)param_2 << 3,L"source\\Thread.cpp",0x3b);
    *(undefined8 *)(param_1 + 2) = uVar1;
    uVar1 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x20))
                      (&PTR_PTR_7ff7fa9136f8,(ulonglong)*param_1 << 3,L"source\\Thread.cpp",0x3c);
    *(undefined8 *)(param_1 + 4) = uVar1;
    return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_2E9C0  FUN_7ff7fa8ce9c0  size=253 =====

ulonglong FUN_7ff7fa8ce9c0(uint *param_1,void *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *in_RAX;
  uintptr_t uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint local_res10 [2];
  
  if (((param_2 == (void *)0x0) || (in_RAX = *(longlong **)(param_1 + 2), in_RAX == (longlong *)0x0)
      ) || (uVar1 = *param_1, uVar1 <= param_1[1])) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (*in_RAX == 0) break;
      uVar4 = uVar4 + 1;
      in_RAX = in_RAX + 1;
    } while (uVar4 < uVar1);
  }
  if (uVar1 <= uVar4) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  uVar5 = (ulonglong)uVar4;
  *(void **)(*(longlong *)(param_1 + 2) + uVar5 * 8) = param_2;
  *(uint **)(*(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) + 0x20) = param_1;
  uVar3 = _beginthreadex((void *)0x0,0,FUN_7ff7fa8cecc0,param_2,0,local_res10);
  *(uintptr_t *)(*(longlong *)(param_1 + 4) + uVar5 * 8) = uVar3;
  if (*(longlong *)(*(longlong *)(param_1 + 4) + uVar5 * 8) == 0) {
    *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) + 0x20) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 2) + uVar5 * 8) = 0;
    uVar2 = *(ulonglong *)(param_1 + 4);
    *(undefined8 *)(uVar2 + uVar5 * 8) = 0;
    return uVar2 & 0xffffffffffffff00;
  }
  LOCK();
  param_1[1] = param_1[1] + 1;
  UNLOCK();
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 4) >> 8),1);
}



// ===== sub_2EAC0  FUN_7ff7fa8ceac0  size=157 =====

ulonglong FUN_7ff7fa8ceac0(uint *param_1,longlong param_2,DWORD param_3,char param_4,char param_5)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  uint uVar2;
  ulonglong *puVar3;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    puVar3 = *(ulonglong **)(param_1 + 2);
    do {
      if ((*puVar3 != 0) && (in_RAX = *puVar3, *(longlong *)(in_RAX + 8) == param_2)) {
        if ((-1 < (int)uVar2) &&
           (((*(ulonglong **)(param_1 + 2))[(int)uVar2] != 0 &&
            (in_RAX = *(ulonglong *)(param_1 + 4),
            *(longlong *)(in_RAX + (longlong)(int)uVar2 * 8) != 0)))) {
          uVar1 = FUN_7ff7fa8cec30((longlong)param_1,uVar2,param_3,param_4,param_5);
          return uVar1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 < *param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_2EB60  FUN_7ff7fa8ceb60  size=201 =====

void FUN_7ff7fa8ceb60(uint *param_1,DWORD param_2)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 2)) != 0) {
        (**(code **)(**(longlong **)(lVar3 + *(longlong *)(param_1 + 2)) + 0x20))();
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *param_1);
  }
  uVar2 = 0;
  if (*param_1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 2)) != 0) {
        (**(code **)(**(longlong **)(lVar3 + *(longlong *)(param_1 + 2)) + 0x20))();
        DVar1 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(param_1 + 4) + lVar3),param_2);
        if (DVar1 != 0) {
          TerminateThread(*(HANDLE *)(*(longlong *)(param_1 + 4) + lVar3),0);
        }
        *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 2)) = 0;
        LOCK();
        param_1[1] = param_1[1] - 1;
        UNLOCK();
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *param_1);
  }
  return;
}



// ===== sub_2EC30  FUN_7ff7fa8cec30  size=138 =====

ulonglong FUN_7ff7fa8cec30(longlong param_1,int param_2,DWORD param_3,char param_4,char param_5)

{
  DWORD DVar1;
  BOOL BVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  (**(code **)(**(longlong **)(*(longlong *)(param_1 + 8) + lVar4 * 8) + 0x20))();
  DVar1 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(param_1 + 0x10) + lVar4 * 8),param_3);
  uVar3 = CONCAT44(extraout_var,DVar1);
  if (DVar1 != 0) {
    if (param_4 == '\0') {
      return uVar3 & 0xffffffffffffff00;
    }
    BVar2 = TerminateThread(*(HANDLE *)(*(longlong *)(param_1 + 0x10) + lVar4 * 8),0);
    uVar3 = CONCAT44(extraout_var_00,BVar2);
  }
  if (param_5 != '\0') {
    uVar3 = *(ulonglong *)(param_1 + 8);
    *(undefined8 *)(uVar3 + lVar4 * 8) = 0;
    LOCK();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    UNLOCK();
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



// ===== sub_2ECC0  FUN_7ff7fa8cecc0  size=92 =====

undefined8 FUN_7ff7fa8cecc0(longlong *param_1)

{
  DWORD DVar1;
  
  if (param_1 != (longlong *)0x0) {
    *(longlong **)(*(longlong *)ThreadLocalStoragePointer + 0x30) = param_1;
    DVar1 = GetCurrentThreadId();
    param_1[1] = (ulonglong)DVar1;
    *(undefined1 *)(param_1 + 5) = 1;
    param_1[2] = *(longlong *)(param_1[4] + 0x18);
    (**(code **)(*param_1 + 0x18))(param_1);
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return 0;
}



// ===== sub_2ED30  FUN_7ff7fa8ced30  size=44 =====

undefined8 * FUN_7ff7fa8ced30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907bc0;
  param_1[3] = &PTR_FUN_7ff7fa907be0;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_2ED60  FUN_7ff7fa8ced60  size=87 =====

void FUN_7ff7fa8ced60(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  GetLocalTime((LPSYSTEMTIME)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x88) = param_4;
  *(undefined8 *)(param_1 + 0x80) = param_3;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  return;
}


