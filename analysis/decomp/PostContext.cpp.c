// #### module: PostContext.cpp   (15 functions) ####

// ===== sub_104D0  FUN_7ff7fa8b04d0  size=137 =====

void FUN_7ff7fa8b04d0(undefined8 *param_1)

{
  longlong lVar1;
  
  *param_1 = &PTR_FUN_7ff7fa8fa328;
  lVar1 = param_1[0x13d];
  if (lVar1 != 0) {
    *(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x10) = lVar1;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,lVar1,L"PostContext.cpp",0xe9,0xfffffffffffffffe);
    param_1[0x13d] = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_10560  PostContext::InitAttachedItemInfo  size=185 =====

undefined1 PostContext__InitAttachedItemInfo(longlong param_1,longlong param_2,int param_3)

{
  if ((param_2 == 0) || (param_3 < 1)) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0xef,
                     L"== CRASH == [%s], %s; invalid parameter, attachedItemList:0x%p, attachedItemCount:%d"
                     ,'\x10');
    FUN_7ff7fa8c38b0(L"PostContext.cpp",0xef,
                     L"== CRASH == [%s], %s; invalid parameter, attachedItemList:0x%p, attachedItemCount:%d"
                     ,L"post context");
    return 0;
  }
  *(longlong *)(param_1 + 0x9e8) = param_2;
  *(int *)(param_1 + 0x9f0) = param_3;
  return 1;
}



// ===== sub_10620  PostContext::ComposeDeliveryPacket  size=1496 =====

ulonglong PostContext__ComposeDeliveryPacket(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  short *psVar8;
  int iVar9;
  
  sVar2 = FUN_7ff7fa8a6110(param_2,0x11,*(undefined8 *)(param_1 + 0x40),
                           (ulonglong)(uint)(int)*(char *)(param_1 + 0x50));
  if (sVar2 == 0) {
    uVar4 = FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x10d,
                             L"[%s], %s; failed to compose post body packet, postId:0x%I64X",'\x10')
    ;
    return uVar4 & 0xffffffffffffff00;
  }
  FUN_7ff7fa8c44c0(1,L"PostContext.cpp",0x110,
                   L"[%s], %s; composed post body packet, postId:0x%I64X, invoiceId:0x%I64X, postType:%d, deliveryReason:%d, postHint:0x%I64X, reservedHint:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderServiceType:%d, senderWid:%d, senderPcId:0x%I64X, senderAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderWorldName:%s, senderName:%s, recipientWid:%d, recipientPcId:0x%I64X, recipientName:%s, postTitle:%s, postMessage:%s"
                   ,'\x10');
  if ((*(short **)(param_2 + 0x10) == (short *)0x0) ||
     ((ushort)(4000U - **(short **)(param_2 + 0x10)) < 2)) {
    FUN_7ff7fa8c08b0((longlong *)(param_2 + 8),(longlong *)(param_2 + 0x48));
  }
  FUN_7ff7fa8c1040(param_2 + 0x48,param_2 + 8);
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x9f0)) {
    lVar7 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x9e8);
      uVar3 = FUN_7ff7fa8afee0(param_2);
      uVar4 = 0xffffffffffffffff;
      psVar8 = (short *)(lVar7 + 0x20 + lVar1);
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      if ((ulonglong)(uVar3 & 0xffff) <= ~uVar4 * 2 + 0x18) {
        FUN_7ff7fa8c08b0((longlong *)(param_2 + 8),(longlong *)(param_2 + 0x48));
      }
      sVar2 = FUN_7ff7fa8a6110(param_2,7,(ulonglong)(uint)(int)*(char *)(lVar7 + 1 + lVar1),
                               (ulonglong)(uint)(int)*(char *)(lVar7 + 2 + lVar1));
      if (sVar2 == 0) {
        uVar4 = FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x126,
                                 L"[%s], %s; failed to compose post attachment packet, postId:0x%I64X"
                                 ,'\x10');
        return uVar4 & 0xffffffffffffff00;
      }
      FUN_7ff7fa8c44c0(1,L"PostContext.cpp",0x129,
                       L"[%s], %s; composed post attachment packet, postId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                       ,'\x10');
      iVar6 = *(int *)(param_2 + 0x78 + (longlong)*(int *)(param_2 + 0x84) * 4) + 1;
      if (*(int *)(param_2 + 0xe8) < 0) {
        *(int *)(param_2 + 0x5c) = iVar6;
      }
      else {
        *(int *)((longlong)*(int *)(param_2 + 0xe8) * 0x20 + 0xa0 + param_2) = iVar6;
      }
      iVar9 = iVar9 + 1;
      lVar7 = lVar7 + 0x828;
      psVar8 = *(short **)(param_2 + 0x60 + (longlong)*(int *)(param_2 + 0x84) * 8);
      *psVar8 = *psVar8 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x9f0));
  }
  uVar5 = FUN_7ff7fa8c1310((longlong *)(param_2 + 0x48));
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_10C00  PostContextManager::initContextManager  size=395 =====

ulonglong PostContextManager__initContextManager(int *param_1)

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
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x28 + 8,L"PostContext.cpp",0x15a)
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
                              (DAT_7ff7fa914458,(longlong)iVar1 * 0x20 + 8,L"PostContext.cpp",0x15b)
    ;
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar5 = piVar2 + 2;
      _eh_vector_constructor_iterator_(piVar5,0x20,iVar1,FUN_7ff7fa8bbf30,FUN_7ff7fa8bb5a0);
      uVar3 = extraout_RAX;
    }
    *(int **)(param_1 + 4) = piVar5;
    uVar4 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  else {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x156,
                     L"== CRASH == [%s], %s; post context manager is already initialized, lockList:0x%p, containerList:0x%p"
                     ,'\x10');
    uVar4 = FUN_7ff7fa8c38b0(L"PostContext.cpp",0x156,
                             L"== CRASH == [%s], %s; post context manager is already initialized, lockList:0x%p, containerList:0x%p"
                             ,L"post context");
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_10D90  PostContextManager::GetContext  size=614 =====

longlong PostContextManager__GetContext(int *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *local_res10;
  undefined8 *local_res18;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x163,
                     L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",'\x10');
    FUN_7ff7fa8c38b0(L"PostContext.cpp",0x163,
                     L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",L"post context");
    return 0;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x167,
                     L"== CRASH == [%s], %s; invalid post context manager, lockList:0x%p, containerList:0x%p"
                     ,'\x10');
    FUN_7ff7fa8c38b0(L"PostContext.cpp",0x167,
                     L"== CRASH == [%s], %s; invalid post context manager, lockList:0x%p, containerList:0x%p"
                     ,L"post context");
    return 0;
  }
  lVar8 = 0;
  lVar6 = (longlong)(int)(param_2 % (longlong)*param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  lVar2 = *(longlong *)(param_1 + 4);
  lVar7 = lVar6 * 0x20;
  local_res10 = *(undefined8 **)(lVar2 + 8 + lVar7);
  puVar5 = (undefined8 *)local_res10[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  while (cVar1 == '\0') {
    if ((longlong)puVar5[3] < param_2) {
      puVar3 = (undefined8 *)puVar5[2];
      puVar5 = local_res10;
    }
    else {
      puVar3 = (undefined8 *)*puVar5;
    }
    local_res10 = puVar5;
    puVar5 = puVar3;
    cVar1 = *(char *)((longlong)puVar3 + 0x29);
  }
  puVar5 = *(undefined8 **)(lVar2 + 8 + lVar7);
  if ((local_res10 == puVar5) || (param_2 < (longlong)local_res10[3])) {
    local_res18 = puVar5;
    ppuVar4 = &local_res18;
  }
  else {
    ppuVar4 = &local_res10;
  }
  if (*ppuVar4 != *(undefined8 **)(lVar2 + 8 + lVar7)) {
    lVar8 = (*ppuVar4)[4];
    if (lVar8 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
      FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x174,
                       L"== CRASH == [%s], %s; post context is null, postId:0x%I64X, postContext:0x%p"
                       ,'\x10');
      FUN_7ff7fa8c38b0(L"PostContext.cpp",0x174,
                       L"== CRASH == [%s], %s; post context is null, postId:0x%I64X, postContext:0x%p"
                       ,L"post context");
      return 0;
    }
    FUN_7ff7fa8a1890(lVar8,L"PostContext.cpp",0x177);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar6 * 0x28));
  return lVar8;
}



// ===== sub_11000  PostContextManager::AddContext  size=644 =====

bool PostContextManager__AddContext(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  longlong local_28;
  longlong local_20;
  undefined8 local_18;
  char local_10;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x181,
                     L"== CRASH == [%s], %s; invalid parameter, postContext:0x%p",'\x10');
    FUN_7ff7fa8c38b0(L"PostContext.cpp",0x181,
                     L"== CRASH == [%s], %s; invalid parameter, postContext:0x%p",L"post context");
    return false;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x185,
                     L"== CRASH == [%s], %s; invalid post context manager, lockList:0x%p, containerList:0x%p"
                     ,'\x10');
    FUN_7ff7fa8c38b0(L"PostContext.cpp",0x185,
                     L"== CRASH == [%s], %s; invalid post context manager, lockList:0x%p, containerList:0x%p"
                     ,L"post context");
    return false;
  }
  lVar1 = *(longlong *)(param_2 + 0x40);
  if (lVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x18b,
                     L"== CRASH == [%s], %s; invalid post Id, postId:0x%I64X",'\x10');
    FUN_7ff7fa8c38b0(L"PostContext.cpp",0x18b,
                     L"== CRASH == [%s], %s; invalid post Id, postId:0x%I64X",L"post context");
    bVar5 = false;
  }
  else {
    lVar3 = (longlong)(int)(lVar1 % (longlong)*param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
    lVar4 = lVar3 * 0x20 + *(longlong *)(param_1 + 4);
    local_28 = lVar1;
    local_20 = param_2;
    plVar2 = FUN_7ff7fa8bc390(lVar4,&local_28);
    FUN_7ff7fa8b1a90(lVar4,&local_18,plVar2);
    bVar5 = local_10 != '\0';
    if (bVar5) {
      FUN_7ff7fa8a1890(param_2,L"PostContext.cpp",0x19a);
      LOCK();
      param_1[6] = param_1[6] + 1;
      UNLOCK();
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar3 * 0x28));
      FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x196,
                       L"[%s], %s; failed to add post context, postId:0x%I64X",'\x10');
    }
  }
  return bVar5;
}



// ===== sub_11290  PostContextManager::RemoveContext  size=673 =====

ulonglong PostContextManager__RemoveContext(int *param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 extraout_RAX;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong **pplVar8;
  wchar_t *pwVar9;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 local_res20;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x1a6,
                     L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",'\x10');
    uVar3 = FUN_7ff7fa8c38b0(L"PostContext.cpp",0x1a6,
                             L"== CRASH == [%s], %s; invalid parameter, postId:0x%I64X",
                             L"post context");
    return uVar3 & 0xffffffffffffff00;
  }
  if ((*(longlong *)(param_1 + 2) == 0) || (*(longlong *)(param_1 + 4) == 0)) {
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x1aa,
                     L"== CRASH == [%s], %s; invalid post context manager, lockList:0x%p, containerList:0x%p"
                     ,'\x10');
    pwVar9 = 
    L"== CRASH == [%s], %s; invalid post context manager, lockList:0x%p, containerList:0x%p";
    uVar6 = 0x1aa;
  }
  else {
    lVar7 = (longlong)(int)(param_2 % (longlong)*param_1);
    EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
    plVar2 = *(longlong **)(lVar7 * 0x20 + 8 + *(longlong *)(param_1 + 4));
    cVar1 = *(char *)(plVar2[1] + 0x29);
    local_res10 = plVar2;
    plVar5 = (longlong *)plVar2[1];
    while (cVar1 == '\0') {
      if (plVar5[3] < param_2) {
        plVar4 = (longlong *)plVar5[2];
        plVar5 = local_res10;
      }
      else {
        plVar4 = (longlong *)*plVar5;
      }
      local_res10 = plVar5;
      plVar5 = plVar4;
      cVar1 = *(char *)((longlong)plVar4 + 0x29);
    }
    if ((local_res10 == plVar2) || (param_2 < local_res10[3])) {
      local_res18 = plVar2;
      pplVar8 = &local_res18;
    }
    else {
      pplVar8 = &local_res10;
    }
    plVar5 = *pplVar8;
    if (plVar5 == plVar2) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
      uVar3 = FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x1b4,
                               L"[%s], %s; no such post context, postId:0x%I64X",'\x10');
      return uVar3 & 0xffffffffffffff00;
    }
    plVar2 = (longlong *)plVar5[4];
    if (plVar2 != (longlong *)0x0) {
      FUN_7ff7fa8b1540(lVar7 * 0x20 + *(longlong *)(param_1 + 4),&local_res20,plVar5);
      FUN_7ff7fa8a1970(plVar2,L"PostContext.cpp",0x1c0);
      LOCK();
      param_1[6] = param_1[6] + -1;
      UNLOCK();
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
      return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 2) + lVar7 * 0x28));
    FUN_7ff7fa8c44c0(0,L"PostContext.cpp",0x1bb,
                     L"== CRASH == [%s], %s; post context is null, postId:0x%I64X, postContext:0x%p"
                     ,'\x10');
    pwVar9 = L"== CRASH == [%s], %s; post context is null, postId:0x%I64X, postContext:0x%p";
    uVar6 = 0x1bb;
  }
  uVar3 = FUN_7ff7fa8c38b0(L"PostContext.cpp",uVar6,pwVar9,L"post context");
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_11540  FUN_7ff7fa8b1540  size=879 =====

undefined8 * FUN_7ff7fa8b1540(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x29) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x29);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x29);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x29);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x29);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
    if (*(char *)(*plVar9 + 0x29) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[5];
        *(char *)(plVar8 + 5) = (char)param_3[5];
        *(char *)(param_3 + 5) = (char)lVar2;
        goto LAB_7ff7fa8b170f;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x29);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x29);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff7fa8b170f:
  if ((char)param_3[5] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[5] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff7fa8ae630(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(*plVar7 + 0x28) != '\x01') || (*(char *)(plVar7[2] + 0x28) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x28) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x28) = 1;
                *(undefined1 *)(plVar7 + 5) = 0;
                FUN_7ff7fa8be380(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 5) = (char)plVar9[5];
              *(undefined1 *)(plVar9 + 5) = 1;
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              FUN_7ff7fa8ae630(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff7fa8b1800:
            *(undefined1 *)(plVar7 + 5) = 0;
          }
        }
        else {
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff7fa8be380(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(plVar7[2] + 0x28) == '\x01') && (*(char *)(*plVar7 + 0x28) == '\x01'))
            goto LAB_7ff7fa8b1800;
            if (*(char *)(*plVar7 + 0x28) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              *(undefined1 *)(plVar7 + 5) = 0;
              FUN_7ff7fa8ae630(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 5) = (char)plVar9[5];
            *(undefined1 *)(plVar9 + 5) = 1;
            *(undefined1 *)(*plVar7 + 0x28) = 1;
            FUN_7ff7fa8be380(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 5) = 1;
  }
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,param_3,
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_118B0  FUN_7ff7fa8b18b0  size=135 =====

void FUN_7ff7fa8b18b0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7fa8b1940(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,plVar2,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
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



// ===== sub_11940  FUN_7ff7fa8b1940  size=101 =====

void FUN_7ff7fa8b1940(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7fa8b1940(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_2,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  return;
}



// ===== sub_119B0  FUN_7ff7fa8b19b0  size=218 =====

undefined8 *
FUN_7ff7fa8b19b0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff7fa8b18b0(param_1);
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
    FUN_7ff7fa8b1540(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_11A90  FUN_7ff7fa8b1a90  size=298 =====

undefined8 * FUN_7ff7fa8b1a90(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  bool bVar6;
  longlong *plVar7;
  undefined8 local_res8;
  
  plVar7 = *(longlong **)(param_1 + 8);
  bVar6 = true;
  if (*(char *)(plVar7[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar4;
      bVar6 = param_3[3] < plVar7[3];
      if (bVar6) {
        plVar4 = (longlong *)*plVar7;
      }
      else {
        plVar4 = (longlong *)plVar7[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar7;
  if (bVar6 != false) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar6 = true;
      goto LAB_7ff7fa8b1af7;
    }
    if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x29);
        plVar3 = (longlong *)plVar7[1];
        plVar4 = plVar7;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar7[2];
    }
  }
  if (param_3[3] <= plVar4[3]) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_3,
               L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff7fa8b1af7:
  puVar5 = FUN_7ff7fa8bc0e0(param_1,&local_res8,bVar6,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_11C40  FUN_7ff7fa8b1c40  size=33 =====

undefined8 * FUN_7ff7fa8b1c40(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8fbf10;
  FUN_7ff7fa8c9ee0(param_1);
  return param_1;
}



// ===== sub_11C80  FUN_7ff7fa8b1c80  size=266 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7fa8b1c80(int param_1,undefined8 *param_2,undefined8 param_3,wchar_t *param_4)

{
  undefined8 uVar1;
  undefined1 auStack_8a8 [32];
  undefined8 local_888;
  undefined **local_878 [229];
  undefined8 local_150;
  undefined2 local_148;
  undefined1 local_140 [200];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_888 = 0xfffffffffffffffe;
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStack_8a8;
  FUN_7ff7fa8c83d0(local_878);
  local_878[0] = &PTR_FUN_7ff7fa8fbff0;
  local_150 = 0;
  local_148 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uVar1 = 200;
  memset(local_140,0,200);
  DAT_7ff7fa914800 = local_878;
  FUN_7ff7fa8c7fd0(param_1,param_2,uVar1,param_4);
  FUN_7ff7fa8b1db0(local_878);
  return 0;
}



// ===== sub_11D90  FUN_7ff7fa8b1d90  size=23 =====

undefined8 * FUN_7ff7fa8b1d90(undefined8 *param_1)

{
  FUN_7ff7fa8b1db0(param_1);
  return param_1;
}


