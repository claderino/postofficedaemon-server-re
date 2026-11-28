// #### module: LogMedia.cpp   (4 functions) ####

// ===== sub_2F3D0  FUN_7ff7fa8cf3d0  size=155 =====

undefined8 FUN_7ff7fa8cf3d0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  FUN_7ff7fa8a1890(param_2,L"source\\LogMedia.cpp",0x28);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  if (-1 < *(int *)(param_1 + 8)) {
    *(undefined8 *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8) = 0;
  }
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    *(longlong *)(param_1 + 0xa8) = param_2;
    uVar1 = 1;
  }
  else if (-1 < *(int *)(param_1 + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x20 + (longlong)*(int *)(param_1 + 8) * 8) =
         param_2;
  }
  *(longlong *)(param_1 + 0xb0) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  return uVar1;
}



// ===== sub_2F470  FUN_7ff7fa8cf470  size=159 =====

void FUN_7ff7fa8cf470(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  plVar3 = (longlong *)param_1[0x15];
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,plVar3);
    do {
      iVar1 = (int)param_1[1];
      if (iVar1 < 0) {
        plVar2 = (longlong *)0x0;
      }
      else {
        plVar2 = (longlong *)plVar3[(longlong)iVar1 + 4];
        plVar3[(longlong)iVar1 + 4] = 0;
      }
      FUN_7ff7fa8a1970(plVar3,L"source\\LogMedia.cpp",0x53);
      plVar3 = plVar2;
    } while (plVar2 != (longlong *)0x0);
  }
  return;
}



// ===== sub_2F520  FUN_7ff7fa8cf520  size=33 =====

undefined8 * FUN_7ff7fa8cf520(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907f18;
  FUN_7ff7fa8cf950((longlong)param_1);
  return param_1;
}



// ===== sub_2F550  FUN_7ff7fa8cf550  size=409 =====

longlong FUN_7ff7fa8cf550(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 local_res18;
  
  lVar5 = 0;
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"source\\SessionBuffer.cpp",0x5e,
                     L"== CRASH == [session], send parameter is invalid, count %d, pbufferList: %p",
                     '\x01');
    FUN_7ff7fa8c38b0(L"source\\SessionBuffer.cpp",0x5e,
                     L"== CRASH == [session], send parameter is invalid, count %d, pbufferList: %p",
                     1);
    return 0;
  }
  local_res18 = 0;
  if (*(longlong *)(param_1 + 0x98) == 0) {
    pcVar4 = (char *)(param_1 + 0x48);
  }
  else {
    pcVar4 = *(char **)(*(longlong *)(param_1 + 0x98) + 0x20);
  }
  for (lVar2 = *param_2; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0xfd0)) {
    if (*(uint *)(pcVar4 + 4) <= *(int *)(pcVar4 + 8) + 1U) {
      FUN_7ff7fa8cfa10(pcVar4);
    }
    FUN_7ff7fa8a1890(lVar2,L"source\\SessionBuffer.cpp",0x74);
    lVar3 = *(longlong *)(lVar2 + 0xfc8);
    if (lVar3 == 0) {
      lVar3 = lVar2 + 0x20;
    }
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x40) + 0x30))
                      (*(longlong **)(param_1 + 0x40),0,lVar2 + 0x18,0xfa8,lVar3,&local_res18);
    *(undefined4 *)(*(longlong *)(pcVar4 + 0x10) + (ulonglong)*(uint *)(pcVar4 + 8) * 0x10) = uVar1;
    *(undefined8 *)(*(longlong *)(pcVar4 + 0x10) + 8 + (ulonglong)*(uint *)(pcVar4 + 8) * 0x10) =
         local_res18;
    *(longlong *)(*(longlong *)(pcVar4 + 0x18) + (ulonglong)*(uint *)(pcVar4 + 8) * 8) = lVar2;
    *(int *)(pcVar4 + 8) = *(int *)(pcVar4 + 8) + 1;
  }
  if ((*(longlong *)(param_1 + 0x98) == 0) && (*(int *)(pcVar4 + 8) != 0)) {
    *(char **)(param_1 + 0x98) = pcVar4;
    *(char **)(param_1 + 0x38) = pcVar4;
    lVar5 = param_1 + 8;
  }
  lVar3 = (ulonglong)*(uint *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x50);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (*(longlong *)(param_1 + 0xa0) < lVar3) {
    lVar2 = lVar3;
  }
  *(longlong *)(param_1 + 0xa0) = lVar2;
  return lVar5;
}


