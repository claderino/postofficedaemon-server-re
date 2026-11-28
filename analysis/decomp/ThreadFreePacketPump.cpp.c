// #### module: ThreadFreePacketPump.cpp   (15 functions) ####

// ===== sub_01AD0  FUN_7ff7fa8a1ad0  size=77 =====

undefined8 * FUN_7ff7fa8a1ad0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8e75f0;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[5],L"..\\Shared\\ThreadFreePacketPump.cpp",0x1f);
  }
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_01B20  FUN_7ff7fa8a1b20  size=73 =====

void FUN_7ff7fa8a1b20(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8e75f0;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[5],L"..\\Shared\\ThreadFreePacketPump.cpp",0x1f);
  }
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_01B70  FUN_7ff7fa8a1b70  size=193 =====

ulonglong FUN_7ff7fa8a1b70(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_var;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  if (param_2 == 0) {
    cVar1 = '\0';
  }
  else {
    if (param_3 != 0) {
      *(longlong *)(param_1 + 0x28) = param_2;
      *(longlong *)(param_1 + 0x30) = param_3;
      iVar2 = FUN_7ff7fa8a1890(param_2,L"..\\Shared\\ThreadFreePacketPump.cpp",0x2d);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
    }
    cVar1 = (char)*(undefined8 *)(param_2 + 0x68);
  }
  FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0x26,
                   L"== CRASH == [packet-pump], 0x%016I64X, invalid parameter, session:0x%p, handler:0x%p"
                   ,cVar1);
  if (param_2 != 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x68);
  }
  uVar3 = FUN_7ff7fa8c38b0(L"..\\Shared\\ThreadFreePacketPump.cpp",0x26,
                           L"== CRASH == [packet-pump], 0x%016I64X, invalid parameter, session:0x%p, handler:0x%p"
                           ,uVar4);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_01C40  FUN_7ff7fa8a1c40  size=23 =====

undefined8 * FUN_7ff7fa8a1c40(undefined8 *param_1)

{
  FUN_7ff7fa8a1c60(param_1);
  return param_1;
}



// ===== sub_01C60  FUN_7ff7fa8a1c60  size=128 =====

void FUN_7ff7fa8a1c60(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7fa8e7628;
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    FUN_7ff7fa8c0680((longlong *)param_1[7]);
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[7],L"..\\Shared\\ThreadFreePacketPump.cpp",0x3f,uVar1);
  }
  *param_1 = &PTR_FUN_7ff7fa8e75f0;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[5],L"..\\Shared\\ThreadFreePacketPump.cpp",0x1f);
  }
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_01CE0  FUN_7ff7fa8a1ce0  size=197 =====

ulonglong FUN_7ff7fa8a1ce0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if (param_3 == 0) {
    if (param_2 == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = (char)*(undefined8 *)(param_2 + 0x68);
    }
    FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0x46,
                     L"== CRASH == [packet-pump], 0x%016I64X, invalid parameter, session:0x%p, packet:0x%p, handler:0x%p"
                     ,cVar1);
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x68);
    }
    uVar2 = FUN_7ff7fa8c38b0(L"..\\Shared\\ThreadFreePacketPump.cpp",0x46,
                             L"== CRASH == [packet-pump], 0x%016I64X, invalid parameter, session:0x%p, packet:0x%p, handler:0x%p"
                             ,uVar3);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_4);
    if ((char)uVar2 != '\0') {
      param_1[7] = param_3;
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_01DB0  FUN_7ff7fa8a1db0  size=180 =====

undefined8 FUN_7ff7fa8a1db0(longlong *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  
  FUN_7ff7fa8c44c0(1,L"..\\Shared\\ThreadFreePacketPump.cpp",0x57,
                   L"[packet-pump], handle start, %I64u, session:0x%016I64X, command:%d",
                   (char)param_1[4]);
  (*(code *)param_1[6])(param_1[5],param_1[7]);
  FUN_7ff7fa8c44c0(1,L"..\\Shared\\ThreadFreePacketPump.cpp",0x5d,
                   L"[packet-pump], handle end, %I64u, session:0x%016I64X, command:%d",
                   (char)param_1[4]);
  iVar1 = FUN_7ff7fa8a1970(param_1,L"..\\Shared\\ThreadFreePacketPump.cpp",0x60);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_01E70  FUN_7ff7fa8a1e70  size=23 =====

undefined8 *
FUN_7ff7fa8a1e70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff7fa8a1e90(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_01E90  FUN_7ff7fa8a1e90  size=134 =====

void FUN_7ff7fa8a1e90(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_7ff7fa8e7660;
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,1,param_3,param_4,0xfffffffffffffffe);
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[7],L"..\\Shared\\ThreadFreePacketPump.cpp",0x72);
  }
  *param_1 = &PTR_FUN_7ff7fa8e75f0;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[5],L"..\\Shared\\ThreadFreePacketPump.cpp",0x1f);
  }
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_01F20  FUN_7ff7fa8a1f20  size=197 =====

ulonglong FUN_7ff7fa8a1f20(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if (param_3 == 0) {
    if (param_2 == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = (char)*(undefined8 *)(param_2 + 0x68);
    }
    FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0x79,
                     L"== CRASH == [packet-pump], 0x%016I64X, invalid parameter, session:0x%p, fpc:0x%p, handler:0x%p"
                     ,cVar1);
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x68);
    }
    uVar2 = FUN_7ff7fa8c38b0(L"..\\Shared\\ThreadFreePacketPump.cpp",0x79,
                             L"== CRASH == [packet-pump], 0x%016I64X, invalid parameter, session:0x%p, fpc:0x%p, handler:0x%p"
                             ,uVar3);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_4);
    if ((char)uVar2 != '\0') {
      param_1[7] = param_3;
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_01FF0  FUN_7ff7fa8a1ff0  size=178 =====

undefined8 FUN_7ff7fa8a1ff0(longlong *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  
  FUN_7ff7fa8c44c0(1,L"..\\Shared\\ThreadFreePacketPump.cpp",0x8a,
                   L"[packet-pump], handle start, %I64u, session:0x%016I64X, command:%d",
                   (char)param_1[4]);
  (*(code *)param_1[6])(param_1[5],param_1[7]);
  FUN_7ff7fa8c44c0(1,L"..\\Shared\\ThreadFreePacketPump.cpp",0x90,
                   L"[packet-pump], handle end, %I64u, session:0x%016I64X, command:%d",
                   (char)param_1[4]);
  iVar1 = FUN_7ff7fa8a1970(param_1,L"..\\Shared\\ThreadFreePacketPump.cpp",0x93);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_020B0  FUN_7ff7fa8a20b0  size=566 =====

ulonglong FUN_7ff7fa8a20b0(HANDLE param_1,longlong param_2,longlong param_3,undefined4 param_4,
                          undefined *param_5)

{
  byte bVar1;
  int iVar2;
  BOOL BVar3;
  longlong *plVar4;
  longlong *dwCompletionKey;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  ulonglong uVar7;
  undefined4 extraout_var_00;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar9;
  undefined8 uVar8;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  plVar4 = (longlong *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x20,L"..\\Shared\\ThreadFreePacketPump.cpp",0xac);
  if (plVar4 == (longlong *)0x0) {
    plVar4 = (longlong *)0x0;
  }
  else {
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[2] = 0;
    plVar4[3] = 0;
  }
  FUN_7ff7fa8c0810(plVar4);
  FUN_7ff7fa8c0be0((longlong)plVar4,*(short **)(param_3 + 8) + 1,**(short **)(param_3 + 8) - 2);
  dwCompletionKey =
       (longlong *)
       (**(code **)(*DAT_7ff7fa914458 + 0x18))
                 (DAT_7ff7fa914458,0x40,L"..\\Shared\\ThreadFreePacketPump.cpp");
  if (dwCompletionKey == (longlong *)0x0) {
    dwCompletionKey = (longlong *)0x0;
  }
  else {
    LOCK();
    UNLOCK();
    lVar5 = DAT_7ff7fa9146c8 + 1;
    DAT_7ff7fa9146c8 = DAT_7ff7fa9146c8 + 1;
    *(undefined4 *)((longlong)dwCompletionKey + 0xc) = 1;
    *(undefined4 *)(dwCompletionKey + 1) = 10;
    dwCompletionKey[4] = lVar5;
    dwCompletionKey[2] = 0;
    dwCompletionKey[3] = 0x82;
    dwCompletionKey[5] = 0;
    dwCompletionKey[6] = 0;
    *dwCompletionKey = (longlong)&PTR_FUN_7ff7fa8e7628;
    dwCompletionKey[7] = 0;
  }
  uVar6 = FUN_7ff7fa8a1ce0(dwCompletionKey,param_2,(longlong)plVar4,param_5);
  if ((char)uVar6 == '\0') {
    uVar6 = *(undefined8 *)(param_2 + 0x68);
    uVar8 = CONCAT44(uVar9,0x82);
    FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0xb3,
                     L"[packet-pump], pump packet fail; init pump fail, event-id:%u, iocp:%I64u, session:0x%016I64X, cmd:%d"
                     ,-0x7e);
    if (plVar4 != (longlong *)0x0) {
      FUN_7ff7fa8c0680(plVar4);
      (**(code **)(*DAT_7ff7fa914458 + 0x38))
                (DAT_7ff7fa914458,plVar4,L"..\\Shared\\ThreadFreePacketPump.cpp",0xb5,uVar8,param_1,
                 uVar6,param_4);
    }
    iVar2 = FUN_7ff7fa8a1970(dwCompletionKey,L"..\\Shared\\ThreadFreePacketPump.cpp",0xb6);
    uVar7 = CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"..\\Shared\\ThreadFreePacketPump.cpp",0xbb,L"[packet-pump], post, %I64u",
                     (char)dwCompletionKey[4]);
    BVar3 = PostQueuedCompletionStatus(param_1,0,(ULONG_PTR)dwCompletionKey,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) {
      FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0xc0,
                       L"[packet-pump], post packet pump fail; switch to dedicated thread handing, event-id:%u, iocp:%I64u, session:0x%016I64X, cmd:%d"
                       ,-0x7e);
      bVar1 = (*(code *)param_5)(param_2,plVar4);
      FUN_7ff7fa8a1970(dwCompletionKey,L"..\\Shared\\ThreadFreePacketPump.cpp",0xc2);
      uVar7 = (ulonglong)bVar1;
    }
    else {
      uVar7 = CONCAT71((int7)(CONCAT44(extraout_var_00,BVar3) >> 8),1);
    }
  }
  return uVar7;
}



// ===== sub_022F0  FUN_7ff7fa8a22f0  size=947 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_7ff7fa8a22f0(HANDLE param_1,longlong param_2,longlong param_3,undefined8 param_4,
                undefined *param_5)

{
  undefined1 uVar1;
  BOOL BVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  undefined1 auStack_118 [32];
  char local_d8 [8];
  undefined8 local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_64;
  ulonglong local_48;
  
  local_d0 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_118;
  local_d8[0] = '\0';
  plVar3 = *(longlong **)(param_2 + 0xf0);
  if (plVar3 == (longlong *)0x0) {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_a0 = &PTR_LAB_7ff7fa9033e0;
    local_6c = 0xffffffff;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_c8 = &PTR_FUN_7ff7fa8e6148;
    local_68 = 0;
    local_64 = 0;
    plVar3 = (longlong *)FUN_7ff7fa8c6390(param_2,(longlong *)&local_c8);
    local_c8 = &PTR_LAB_7ff7fa903420;
    if (local_b0 != 0) {
      (**(code **)(*DAT_7ff7fa914458 + 0x38))
                (DAT_7ff7fa914458,local_b0,L"source\\PacketUtil.cpp",0x12e);
      local_b0 = 0;
    }
  }
  uVar4 = FUN_7ff7fa8a1460(plVar3,param_3,local_d8);
  if ((char)uVar4 == '\0') {
    pwVar8 = 
    L"[packet-pump], concatenate fragment packet fail, event-id:%u, iocp:%I64u, session:0x%016I64X, cmd:%d"
    ;
    uVar7 = 0xd9;
  }
  else {
    if (local_d8[0] == '\0') {
      return 1;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,0x68,L"..\\Shared\\ThreadFreePacketPump.cpp");
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      plVar5[6] = 0;
      plVar5[7] = 0;
      *(undefined4 *)(plVar5 + 8) = 0;
      plVar5[5] = (longlong)&PTR_LAB_7ff7fa9033e0;
      *(undefined4 *)((longlong)plVar5 + 0x5c) = 0xffffffff;
      plVar5[1] = 0;
      *(undefined4 *)(plVar5 + 2) = 0;
      plVar5[3] = 0;
      *(undefined4 *)(plVar5 + 4) = 0;
      *plVar5 = (longlong)&PTR_FUN_7ff7fa8e6148;
      *(undefined2 *)(plVar5 + 0xc) = 0;
      *(undefined4 *)((longlong)plVar5 + 100) = 0;
    }
    uVar4 = FUN_7ff7fa8a1600((longlong)plVar5,(longlong)plVar3);
    if ((char)uVar4 != '\0') {
      (**(code **)*plVar3)(plVar3);
      plVar3 = (longlong *)
               (**(code **)(*DAT_7ff7fa914458 + 0x18))
                         (DAT_7ff7fa914458,0x40,L"..\\Shared\\ThreadFreePacketPump.cpp",0xe9);
      if (plVar3 == (longlong *)0x0) {
        plVar3 = (longlong *)0x0;
      }
      else {
        LOCK();
        UNLOCK();
        lVar6 = DAT_7ff7fa9146c8 + 1;
        DAT_7ff7fa9146c8 = DAT_7ff7fa9146c8 + 1;
        *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
        *(undefined4 *)(plVar3 + 1) = 10;
        plVar3[2] = 0;
        *(undefined4 *)(plVar3 + 3) = 0x82;
        *(undefined4 *)((longlong)plVar3 + 0x1c) = 1;
        plVar3[4] = lVar6;
        plVar3[5] = 0;
        plVar3[6] = 0;
        *plVar3 = (longlong)&PTR_FUN_7ff7fa8e7660;
        plVar3[7] = 0;
      }
      uVar4 = FUN_7ff7fa8a1f20(plVar3,param_2,(longlong)plVar5,param_5);
      if ((char)uVar4 != '\0') {
        FUN_7ff7fa8c44c0(1,L"..\\Shared\\ThreadFreePacketPump.cpp",0xf4,
                         L"[packet-pump], post, %I64u",(char)plVar3[4]);
        BVar2 = PostQueuedCompletionStatus(param_1,0,(ULONG_PTR)plVar3,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) {
          FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0xf9,
                           L"[packet-pump], post fragment packet pump fail; switch to dedicated thread handing, event-id:%u, iocp:%I64u, session:0x%016I64X, cmd:%d"
                           ,-0x7e);
          uVar1 = (*(code *)param_5)(param_2,plVar5);
          FUN_7ff7fa8a1970(plVar3,L"..\\Shared\\ThreadFreePacketPump.cpp",0xfb);
          return uVar1;
        }
        return 1;
      }
      FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0xec,
                       L"[packet-pump], pump fragment packet fail; init pump fail, event-id:%u, iocp:%I64u, session:0x%016I64X, cmd:%d"
                       ,-0x7e);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x20))(plVar5,1);
        (**(code **)(*DAT_7ff7fa914458 + 0x38))
                  (DAT_7ff7fa914458,plVar5,L"..\\Shared\\ThreadFreePacketPump.cpp",0xee);
      }
      FUN_7ff7fa8a1970(plVar3,L"..\\Shared\\ThreadFreePacketPump.cpp",0xef);
      return 1;
    }
    pwVar8 = 
    L"[packet-pump], fragment packet concatenater copy fail, event-id:%u, iocp:%I64u, session:0x%016I64X, cmd:%d"
    ;
    uVar7 = 0xe3;
  }
  FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",uVar7,pwVar8,-0x7e);
  (**(code **)*plVar3)(plVar3);
  return 1;
}



// ===== sub_026B0  FUN_7ff7fa8a26b0  size=298 =====

ulonglong FUN_7ff7fa8a26b0(HANDLE param_1,longlong param_2,longlong param_3,uint param_4,
                          longlong param_5,longlong param_6)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined7 extraout_var;
  ulonglong uVar3;
  
  if ((((param_1 == (HANDLE)0xffffffffffffffff) || (param_2 == 0)) || (param_3 == 0)) ||
     (((param_5 == 0 || (param_6 == 0)) || ((int)param_4 < 0)))) {
    FUN_7ff7fa8c44c0(0,L"..\\Shared\\ThreadFreePacketPump.cpp",0x106,
                     L"== CRASH == [packet-pump], invalid parameter, event-id:%u, iocp:%I64u, session:0x%p, packet:0x%p, cmd:%d, offset:%d, PH:0x%p, fragmentPH:0x%p"
                     ,-0x7e);
    uVar3 = FUN_7ff7fa8c38b0(L"..\\Shared\\ThreadFreePacketPump.cpp",0x106,
                             L"== CRASH == [packet-pump], invalid parameter, event-id:%u, iocp:%I64u, session:0x%p, packet:0x%p, cmd:%d, offset:%d, PH:0x%p, fragmentPH:0x%p"
                             ,0x82);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    puVar1 = *(undefined **)(param_6 + (longlong)(int)param_4 * 8);
    if (puVar1 == (undefined *)0x0) {
      uVar3 = FUN_7ff7fa8a20b0(param_1,param_2,param_3,param_4,
                               *(undefined **)(param_5 + (longlong)(int)param_4 * 8));
    }
    else {
      uVar2 = FUN_7ff7fa8a22f0(param_1,param_2,param_3,(ulonglong)param_4,puVar1);
      uVar3 = CONCAT71(extraout_var,uVar2);
    }
  }
  return uVar3;
}



// ===== sub_027E0  FUN_7ff7fa8a27e0  size=151 =====

ulonglong FUN_7ff7fa8a27e0(longlong param_1)

{
  ulonglong uVar1;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    return 1;
  }
  FUN_7ff7fa8c44c0(0,L"AgentChannel.cpp",0x2e,
                   L"== CRASH == [%s], %s; agent channel manager is already initialized, postAgentChannel:0x%p"
                   ,-0x68);
  uVar1 = FUN_7ff7fa8c38b0(L"AgentChannel.cpp",0x2e,
                           L"== CRASH == [%s], %s; agent channel manager is already initialized, postAgentChannel:0x%p"
                           ,L"agent channel");
  return uVar1 & 0xffffffffffffff00;
}


