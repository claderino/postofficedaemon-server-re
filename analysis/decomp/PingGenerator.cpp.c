// #### module: PingGenerator.cpp   (2 functions) ####

// ===== sub_03ED0  PingGenerator::HandleEvent  size=338 =====

ulonglong PingGenerator__HandleEvent(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(DAT_7ff7fa914860 + 0x20);
  lVar3 = DAT_7ff7fa914860;
  if ((((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 2)) && (iVar1 != 1)) {
    FUN_7ff7fa8c44c0(1,L"PingGenerator.cpp",0x19,L"[%s], %s; <BEGIN TIMER HANDLER>",'\b');
    uVar2 = PingGenerator__sendPing(param_1);
    lVar3 = FUN_7ff7fa8c44c0(1,L"PingGenerator.cpp",0x1d,L"[%s], %s; <END TIMER HANDLER>",'\b');
    if ((char)uVar2 == '\0') {
      iVar1 = *(int *)(DAT_7ff7fa914860 + 0x20);
      lVar3 = DAT_7ff7fa914860;
      if (((iVar1 != 7) && (iVar1 != 8)) && ((iVar1 != 2 && (iVar1 != 1)))) {
        lVar3 = FUN_7ff7fa8d4e90(*(longlong *)(DAT_7ff7fa914800 + 0x718),
                                 *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x34) * 1000,
                                 param_1);
        if ((char)lVar3 == '\0') {
          uVar2 = FUN_7ff7fa8c44c0(0,L"PingGenerator.cpp",0x22,
                                   L"[%s], %s; failed to add ping generator timer, wid:%u",'\b');
          return uVar2 & 0xffffffffffffff00;
        }
      }
    }
  }
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



// ===== sub_04030  PingGenerator::sendPing  size=580 =====

ulonglong PingGenerator__sendPing(longlong param_1)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  PRTL_CRITICAL_SECTION_DEBUG p_Var5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong lVar9;
  undefined4 uStack_3c;
  
  p_Var5 = PostOfficeDaemon__checkCacheGateServiceState(DAT_7ff7fa914800);
  if (p_Var5 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    uVar6 = FUN_7ff7fa8c44c0(0,L"PingGenerator.cpp",0x31,
                             L"[%s], %s; cannot send ping relay request, wid:%u",'\b');
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    LOCK();
    UNLOCK();
    lVar9 = DAT_7ff7fa914808 + 1;
    lVar1 = DAT_7ff7fa914808 + 1;
    if (lVar9 == 0) {
      LOCK();
      UNLOCK();
      lVar9 = DAT_7ff7fa914808 + 2;
      lVar1 = DAT_7ff7fa914808 + 2;
    }
    DAT_7ff7fa914808 = lVar1;
    uVar2 = *(undefined2 *)(DAT_7ff7fa914800 + 0x730);
    uVar3 = *(undefined2 *)(param_1 + 0x38);
    LOCK();
    plVar7 = (longlong *)(param_1 + 0x40);
    lVar1 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    plVar7 = (longlong *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x88,L"PingGenerator.cpp");
    if (plVar7 == (longlong *)0x0) {
      plVar7 = (longlong *)0x0;
    }
    else {
      *(undefined4 *)((longlong)plVar7 + 0xc) = 1;
      *(undefined4 *)(plVar7 + 1) = 10;
      plVar7[2] = 0;
      *plVar7 = (longlong)&PTR_FUN_7ff7fa8efa80;
      InitializeCriticalSection((LPCRITICAL_SECTION)(plVar7 + 3));
      plVar7[8] = CONCAT44(uStack_3c,CONCAT22(uVar3,uVar2));
      plVar7[9] = lVar9;
      *(undefined4 *)(plVar7 + 10) = 0;
      plVar7[0xb] = 0;
      *plVar7 = (longlong)&PTR_FUN_7ff7fa8efaf0;
      plVar7[0xc] = (longlong)&PTR_LAB_7ff7fa907f20;
      plVar7[0xd] = lVar1 + 1;
      *(undefined4 *)(plVar7 + 0xf) = 0;
      *(undefined2 *)((longlong)plVar7 + 0x7c) = 0;
      plVar7[0xe] = (longlong)&PTR_LAB_7ff7fa907f20;
      plVar7[0x10] = 0;
    }
    uVar8 = RelayContext__ProcessRelayRequest(plVar7,(longlong)p_Var5);
    if ((char)uVar8 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PingGenerator.cpp",0x40,
                       L"[%s], %s; failed to send ping relay request, relayTid:0x%I64X, wid:%u, pingSeq:%I64u"
                       ,'\b');
      FUN_7ff7fa8a1970(plVar7,L"PingGenerator.cpp",0x41);
      iVar4 = FUN_7ff7fa8a1970((longlong *)p_Var5,L"PingGenerator.cpp",0x42);
      uVar6 = CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
    }
    else {
      FUN_7ff7fa8a1970(plVar7,L"PingGenerator.cpp",0x46);
      iVar4 = FUN_7ff7fa8a1970((longlong *)p_Var5,L"PingGenerator.cpp",0x49);
      uVar6 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar4) >> 8),1);
    }
  }
  return uVar6;
}


