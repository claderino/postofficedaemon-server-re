// #### module: WorldChannel.cpp   (19 functions) ####

// ===== sub_1D280  FUN_7ff7fa8bd280  size=422 =====

ulonglong FUN_7ff7fa8bd280(longlong *param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 *local_res10;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x32,
                     L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p",-0x28);
    uVar2 = FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x32,
                             L"== CRASH == [%s], %s; invalid parameter, relayContext:0x%p",
                             L"world channel");
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    local_28 = (undefined8 *)0x0;
    local_30 = (undefined8 *)0x0;
    local_20 = (undefined8 *)0x0;
    local_18 = (undefined8 *)0x0;
    puVar3 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    if (local_20 == (undefined8 *)0x0) {
      local_20 = puVar3;
    }
    else {
      *(undefined8 **)((longlong)local_18 + 0xfd0) = puVar3;
    }
    local_28 = puVar3 + 4;
    *(undefined2 *)local_28 = 2;
    local_18 = puVar3;
    if (local_30 != (undefined8 *)0x0) {
      (**(code **)*local_30)(local_30,0,local_28);
    }
    cVar1 = (**(code **)(*param_2 + 0x48))(param_2,&local_30);
    if (cVar1 == '\0') {
      uVar2 = FUN_7ff7fa8c0680((longlong *)&local_30);
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
    else {
      plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))(param_1);
      if (plVar4 != (longlong *)0x0) {
        FUN_7ff7fa8ce320((longlong)local_20,(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_res10 = local_20;
        EnterCriticalSection((LPCRITICAL_SECTION)(plVar4 + 3));
        FUN_7ff7fa8c65e0((longlong)plVar4,(longlong *)&local_res10);
        LeaveCriticalSection((LPCRITICAL_SECTION)(plVar4 + 3));
        FUN_7ff7fa8a1970(plVar4,
                         L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
      }
      uVar5 = FUN_7ff7fa8c0680((longlong *)&local_30);
      uVar2 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
  return uVar2;
}



// ===== sub_1D430  FUN_7ff7fa8bd430  size=79 =====

void FUN_7ff7fa8bd430(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff7fa8be3e0(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8bd47b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_1D480  WorldChannelManager::initChannelManager  size=395 =====

ulonglong WorldChannelManager__initChannelManager(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 extraout_RAX;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar5;
  
  if ((*(longlong *)(param_1 + 2) == 0) && (*(longlong *)(param_1 + 4) == 0)) {
    iVar1 = *param_1;
    piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x28 + 8,L"WorldChannel.cpp",0x69)
    ;
    piVar5 = (int *)0x0;
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = iVar1;
      piVar2 = piVar2 + 2;
      _eh_vector_constructor_iterator_(piVar2,0x28,iVar1,FUN_7ff7fa8a2d80,DeleteCriticalSection);
    }
    *(int **)(param_1 + 2) = piVar2;
    iVar1 = *param_1;
    piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x20 + 8,L"WorldChannel.cpp",0x6a)
    ;
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar5 = piVar2 + 2;
      _eh_vector_constructor_iterator_(piVar5,0x20,iVar1,FUN_7ff7fa8be220,FUN_7ff7fa8bd430);
      uVar3 = extraout_RAX;
    }
    *(int **)(param_1 + 4) = piVar5;
    uVar4 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  else {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x65,
                     L"== CRASH == [%s], %s; world channel manager is already initialized, lockList:0x%p, containerList:0x%p"
                     ,-0x28);
    uVar4 = FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x65,
                             L"== CRASH == [%s], %s; world channel manager is already initialized, lockList:0x%p, containerList:0x%p"
                             ,L"world channel");
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_1D610  WorldChannelManager::GetWorldChannel  size=621 =====

longlong WorldChannelManager__GetWorldChannel(int *param_1,ushort param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *local_res18;
  undefined8 *local_res20;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x72,L"== CRASH == [%s], %s; invalid parameter, wid:%u",
                     -0x28);
    FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x72,L"== CRASH == [%s], %s; invalid parameter, wid:%u",
                     L"world channel");
    return 0;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x76,
                     L"== CRASH == [%s], %s; invalid world channel manager, lockList:0x%p, containerList:0x%p"
                     ,-0x28);
    FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x76,
                     L"== CRASH == [%s], %s; invalid world channel manager, lockList:0x%p, containerList:0x%p"
                     ,L"world channel");
    return 0;
  }
  lVar8 = 0;
  lVar6 = (longlong)(int)(0 % (longlong)*param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  lVar2 = *(longlong *)(param_1 + 4);
  lVar7 = lVar6 * 0x20;
  local_res18 = *(undefined8 **)(lVar2 + 8 + lVar7);
  puVar5 = (undefined8 *)local_res18[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  while (cVar1 == '\0') {
    if (*(ushort *)(puVar5 + 3) < param_2) {
      puVar3 = (undefined8 *)puVar5[2];
      puVar5 = local_res18;
    }
    else {
      puVar3 = (undefined8 *)*puVar5;
    }
    local_res18 = puVar5;
    puVar5 = puVar3;
    cVar1 = *(char *)((longlong)puVar3 + 0x29);
  }
  puVar5 = *(undefined8 **)(lVar2 + 8 + lVar7);
  if ((local_res18 == puVar5) || (param_2 < *(ushort *)(local_res18 + 3))) {
    local_res20 = puVar5;
    ppuVar4 = &local_res20;
  }
  else {
    ppuVar4 = &local_res18;
  }
  if (*ppuVar4 != *(undefined8 **)(lVar2 + 8 + lVar7)) {
    lVar8 = (*ppuVar4)[4];
    if (lVar8 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
      FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x83,
                       L"== CRASH == [%s], %s; world channel is null, wid:%u, worldChannel:0x%p",
                       -0x28);
      FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x83,
                       L"== CRASH == [%s], %s; world channel is null, wid:%u, worldChannel:0x%p",
                       L"world channel");
      return 0;
    }
    FUN_7ff7fa8a1890(lVar8,L"WorldChannel.cpp",0x86);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  return lVar8;
}



// ===== sub_1D880  WorldChannelManager::AddWorldChannel  size=610 =====

bool WorldChannelManager__AddWorldChannel(int *param_1,longlong param_2)

{
  ushort uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ushort local_38 [4];
  longlong local_30;
  undefined8 local_28;
  char local_20;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x90,
                     L"== CRASH == [%s], %s; invalid parameter, worldChannel:0x%p",-0x28);
    FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x90,
                     L"== CRASH == [%s], %s; invalid parameter, worldChannel:0x%p",L"world channel")
    ;
    return false;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x94,
                     L"== CRASH == [%s], %s; invalid world channel manager, lockList:0x%p, containerList:0x%p"
                     ,-0x28);
    FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0x94,
                     L"== CRASH == [%s], %s; invalid world channel manager, lockList:0x%p, containerList:0x%p"
                     ,L"world channel");
    return false;
  }
  uVar1 = *(ushort *)(param_2 + 0x28);
  if (uVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x9a,L"[%s], %s; invalid world Id, wid:%u",-0x28);
    return false;
  }
  lVar3 = (longlong)(int)((longlong)(ulonglong)uVar1 % (longlong)*param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
  lVar4 = lVar3 * 0x20 + *(longlong *)(param_1 + 4);
  local_38[0] = uVar1;
  local_30 = param_2;
  plVar2 = FUN_7ff7fa8be4c0(lVar4,local_38);
  FUN_7ff7fa8ae690(lVar4,&local_28,plVar2);
  if (local_20 != '\0') {
    FUN_7ff7fa8a1890(param_2,L"WorldChannel.cpp",0xa9);
    LOCK();
    param_1[6] = param_1[6] + 1;
    UNLOCK();
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xa5,L"[%s], %s; failed to add world channel, wid:%u",
                     -0x28);
  }
  return local_20 != '\0';
}



// ===== sub_1DAF0  WorldChannelManager::RemoveWorldChannel  size=711 =====

ulonglong WorldChannelManager__RemoveWorldChannel(int *param_1,ushort param_2)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 extraout_RAX;
  longlong *plVar5;
  longlong lVar6;
  longlong **pplVar7;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 local_28 [2];
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xb5,L"== CRASH == [%s], %s; invalid parameter, wid:%u",
                     -0x28);
    uVar3 = FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0xb5,
                             L"== CRASH == [%s], %s; invalid parameter, wid:%u",L"world channel");
    return uVar3 & 0xffffffffffffff00;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xb9,
                     L"== CRASH == [%s], %s; invalid world channel manager, lockList:0x%p, containerList:0x%p"
                     ,-0x28);
    uVar3 = FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0xb9,
                             L"== CRASH == [%s], %s; invalid world channel manager, lockList:0x%p, containerList:0x%p"
                             ,L"world channel");
    return uVar3 & 0xffffffffffffff00;
  }
  lVar6 = (longlong)(int)(0 % (longlong)*param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  plVar2 = *(longlong **)(lVar6 * 0x20 + 8 + *(longlong *)(param_1 + 4));
  cVar1 = *(char *)(plVar2[1] + 0x29);
  local_res18 = plVar2;
  plVar5 = (longlong *)plVar2[1];
  while (cVar1 == '\0') {
    if (*(ushort *)(plVar5 + 3) < param_2) {
      plVar4 = (longlong *)plVar5[2];
      plVar5 = local_res18;
    }
    else {
      plVar4 = (longlong *)*plVar5;
    }
    local_res18 = plVar5;
    plVar5 = plVar4;
    cVar1 = *(char *)((longlong)plVar4 + 0x29);
  }
  if ((local_res18 == plVar2) || (param_2 < *(ushort *)(local_res18 + 3))) {
    local_res20 = plVar2;
    pplVar7 = &local_res20;
  }
  else {
    pplVar7 = &local_res18;
  }
  plVar5 = *pplVar7;
  if (plVar5 == plVar2) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
    uVar3 = FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xc3,L"[%s], %s; no such world channel, wid:%u",
                             -0x28);
  }
  else {
    plVar2 = (longlong *)plVar5[4];
    if (plVar2 != (longlong *)0x0) {
      FUN_7ff7fa8ae2c0(lVar6 * 0x20 + *(longlong *)(param_1 + 4),local_28,plVar5);
      FUN_7ff7fa8a1970(plVar2,L"WorldChannel.cpp",0xcf);
      LOCK();
      param_1[6] = param_1[6] + -1;
      UNLOCK();
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
      return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
    FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xca,
                     L"== CRASH == [%s], %s; world channel is null, wid:%u, worldChannel:0x%p",-0x28
                    );
    uVar3 = FUN_7ff7fa8c38b0(L"WorldChannel.cpp",0xca,
                             L"== CRASH == [%s], %s; world channel is null, wid:%u, worldChannel:0x%p"
                             ,L"world channel");
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_1DDC0  WorldSessionHandler::OnAccept  size=90 =====

undefined8 WorldSessionHandler__OnAccept(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(3,L"WorldChannel.cpp",0xe0,
                           L"[%s], %s; accepted world session, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,-0x28);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_1DE20  WorldSessionHandler::OnConnect  size=87 =====

ulonglong WorldSessionHandler__OnConnect(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xe6,
                           L"[%s], %s; cannot use WorldSessionHandler::OnConnect handler, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,-0x28);
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_1DE80  FUN_7ff7fa8bde80  size=332 =====

void FUN_7ff7fa8bde80(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  if ((*(longlong *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0xd0) == '\0')) {
    FUN_7ff7fa8a1890(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_2 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      WorldChannelManager__RemoveWorldChannel
                (*(int **)(DAT_7ff7fa914800 + 0x818),*(ushort *)(plVar1 + 5));
      (**(code **)(*plVar1 + 0x28))(plVar1,param_2,0);
      FUN_7ff7fa8a1970(plVar1,L"WorldChannel.cpp",0xf2);
      FUN_7ff7fa8c44c0(3,L"WorldChannel.cpp",0xf4,
                       L"[%s], %s; closed connection with world session, wid:%u, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                       ,-0x28);
      return;
    }
  }
  FUN_7ff7fa8c44c0(3,L"WorldChannel.cpp",0xf7,
                   L"[%s], %s; closed connection with unknown world session, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                   ,-0x28);
  return;
}



// ===== sub_1DFD0  WorldSessionHandler::PacketHandler  size=585 =====

ulonglong WorldSessionHandler__PacketHandler(undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong *plVar4;
  short *psVar5;
  HANDLE pvVar6;
  
  pvVar6 = (HANDLE)0x0;
  psVar5 = (short *)(*(longlong *)(param_3 + 8) + 2);
  if (psVar5 == (short *)0x0) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0xff,
                             L"[%s], %s; invalid packet; command is null, cmd:0x%p, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                             ,-0x28);
    return uVar3 & 0xffffffffffffff00;
  }
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar4 = (longlong *)0x0;
  }
  else {
    FUN_7ff7fa8a1890(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar4 = *(longlong **)(param_2 + 0xc0);
  }
  bVar2 = 0;
  if (plVar4 == (longlong *)0x0) {
    if ((*psVar5 == 1) && (PTR_HandlePostOfficeServiceHelloReq_7ff7fa913268 != (undefined *)0x0)) {
      bVar2 = (*(code *)PTR_HandlePostOfficeServiceHelloReq_7ff7fa913268)(param_2,param_3);
    }
    else {
      FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x110,
                       L"[%s], %s; invalid packet command of not authorized world session, command:%d, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                       ,-0x28);
    }
  }
  else {
    sVar1 = *psVar5;
    if (((sVar1 < 1) || (0xc < sVar1)) ||
       (*(longlong *)(&DAT_7ff7fa913260 + (longlong)sVar1 * 8) == 0)) {
      FUN_7ff7fa8c44c0(0,L"WorldChannel.cpp",0x11c,
                       L"[%s], %s; invalid packet command of world session, command:%d, wid:%u, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                       ,-0x28);
    }
    else {
      if (DAT_7ff7fa914820 != 0) {
        pvVar6 = *(HANDLE *)(DAT_7ff7fa914820 + 0xd8);
      }
      uVar3 = FUN_7ff7fa8a26b0(pvVar6,param_2,param_3,(int)sVar1,0x7ff7fa913260,0x7ff7fa913300);
      bVar2 = (byte)uVar3;
    }
    FUN_7ff7fa8a1970(plVar4,L"WorldChannel.cpp",0x11f);
  }
  return (ulonglong)bVar2;
}



// ===== sub_1E220  FUN_7ff7fa8be220  size=95 =====

longlong FUN_7ff7fa8be220(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar1 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                    (DAT_7ff7fa914458,0x30,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x28) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29) = 1;
  return param_1;
}



// ===== sub_1E280  FUN_7ff7fa8be280  size=135 =====

void FUN_7ff7fa8be280(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7fa8be310(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,plVar2,
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x29);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_1E310  FUN_7ff7fa8be310  size=101 =====

void FUN_7ff7fa8be310(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7fa8be310(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_2,
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  return;
}



// ===== sub_1E3E0  FUN_7ff7fa8be3e0  size=218 =====

undefined8 *
FUN_7ff7fa8be3e0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff7fa8be280(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x29) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x29) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x29);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x29);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x29);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff7fa8ae2c0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_1E4C0  FUN_7ff7fa8be4c0  size=127 =====

undefined8 * FUN_7ff7fa8be4c0(longlong param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x30,
                      L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar2 = *(undefined8 *)(param_1 + 8);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar2 + 5) = 0;
  uVar1 = *(undefined8 *)(param_2 + 4);
  if (puVar2 + 3 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar2 + 3) = *param_2;
    puVar2[4] = uVar1;
  }
  return puVar2;
}



// ===== sub_1E540  FUN_7ff7fa8be540  size=33 =====

undefined8 * FUN_7ff7fa8be540(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa902c20;
  FUN_7ff7fa8c9ee0(param_1);
  return param_1;
}



// ===== sub_1E580  FUN_7ff7fa8be580  size=287 =====

undefined8 * FUN_7ff7fa8be580(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  param_1[2] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  param_1[8] = *param_2;
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[9] = uVar1;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_7ff7fa902c60;
  param_1[0xc] = &PTR_LAB_7ff7fa907f20;
  param_1[0xd] = *(undefined8 *)(param_3 + 8);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_3 + 0x10);
  *(undefined2 *)((longlong)param_1 + 0x72) = *(undefined2 *)(param_3 + 0x12);
  *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)(param_3 + 0x14);
  *(undefined8 *)((longlong)param_1 + 0x7c) = *(undefined8 *)(param_3 + 0x1c);
  *(undefined8 *)((longlong)param_1 + 0x84) = *(undefined8 *)(param_3 + 0x24);
  *(undefined8 *)((longlong)param_1 + 0x8c) = *(undefined8 *)(param_3 + 0x2c);
  *(undefined8 *)((longlong)param_1 + 0x94) = *(undefined8 *)(param_3 + 0x34);
  *(undefined8 *)((longlong)param_1 + 0x9c) = *(undefined8 *)(param_3 + 0x3c);
  *(undefined8 *)((longlong)param_1 + 0xa4) = *(undefined8 *)(param_3 + 0x44);
  *(undefined8 *)((longlong)param_1 + 0xac) = *(undefined8 *)(param_3 + 0x4c);
  *(undefined2 *)((longlong)param_1 + 0xb4) = *(undefined2 *)(param_3 + 0x54);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x19] = 0;
  param_1[0x17] = &PTR_LAB_7ff7fa907f20;
  return param_1;
}



// ===== sub_1E6E0  FUN_7ff7fa8be6e0  size=82 =====

undefined8 * FUN_7ff7fa8be6e0(undefined8 *param_1)

{
  param_1[0x17] = &PTR_LAB_7ff7fa907f20;
  param_1[0xc] = &PTR_LAB_7ff7fa907f20;
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_1E770  FUN_7ff7fa8be770  size=79 =====

undefined8 * FUN_7ff7fa8be770(undefined8 *param_1)

{
  param_1[0x10] = &PTR_LAB_7ff7fa907f20;
  param_1[0xc] = &PTR_LAB_7ff7fa907f20;
  *param_1 = &PTR_FUN_7ff7fa8efa80;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}


