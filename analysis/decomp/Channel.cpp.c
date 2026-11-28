// #### module: Channel.cpp   (8 functions) ####

// ===== sub_29EE0  FUN_7ff7fa8c9ee0  size=137 =====

void FUN_7ff7fa8c9ee0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_7ff7fa906800;
  plVar1 = (longlong *)param_1[3];
  if (plVar1 != (longlong *)0x0) {
    param_1[3] = 0;
    plVar2 = (longlong *)plVar1[0x18];
    if (plVar2 != (longlong *)0x0) {
      plVar1[0x18] = 0;
      FUN_7ff7fa8a1970(plVar2,L"source\\Channel.cpp",0x62);
    }
    FUN_7ff7fa8a1970(plVar1,L"source\\Channel.cpp",100);
  }
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_29F70  FUN_7ff7fa8c9f70  size=270 =====

ulonglong FUN_7ff7fa8c9f70(longlong param_1,_struct_1249 param_2,u_short param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  wchar_t *pwVar3;
  char in_stack_ffffffffffffffd8;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Channel.cpp",0x1e,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Channel.cpp",0x1e,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Channel.cpp",0x1e,L"",pwVar3);
  }
  if (*(undefined4 **)(DAT_7ff7fa914820 + 0x10) == (undefined4 *)0x0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"source\\Channel.cpp",0x24,L"[channel], cannot find port, port:%d",
                             '\x01');
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = FUN_7ff7fa8d08b0(*(undefined4 **)(DAT_7ff7fa914820 + 0x10),param_2,param_3,param_1,
                             (undefined8 *)(param_1 + 0x18));
    if ((char)uVar2 == '\0') {
      FUN_7ff7fa8c7740((in_addr)param_2);
      uVar1 = FUN_7ff7fa8c44c0(0,L"source\\Channel.cpp",0x2c,
                               L"[channel], cannot make session, port:%d, ip:%s, portno:%d",'\x01');
      uVar1 = uVar1 & 0xffffffffffffff00;
    }
    else {
      uVar1 = CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
  }
  return uVar1;
}



// ===== sub_2A080  FUN_7ff7fa8ca080  size=177 =====

void FUN_7ff7fa8ca080(longlong param_1,longlong param_2)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if ((param_2 == 0) || (*(longlong *)(param_1 + 0x18) != 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Channel.cpp",0x35,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Channel.cpp",0x35,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\Channel.cpp",0x35,L"",pwVar1);
  }
  FUN_7ff7fa8a1890(param_2,L"source\\Channel.cpp",0x37);
  *(longlong *)(param_1 + 0x18) = param_2;
  if (*(longlong *)(param_2 + 0xc0) == 0) {
    FUN_7ff7fa8a1890(param_1,L"source\\Session.cpp",0x3ef);
    *(longlong *)(param_2 + 0xc0) = param_1;
  }
  return;
}



// ===== sub_2A140  FUN_7ff7fa8ca140  size=327 =====

void FUN_7ff7fa8ca140(_LIST_ENTRY *param_1,_LIST_ENTRY *param_2,char param_3)

{
  _LIST_ENTRY *p_Var1;
  _LIST_ENTRY *p_Var2;
  longlong lVar3;
  ULONGLONG UVar4;
  
  if ((param_2 != (_LIST_ENTRY *)0x0) && (param_2 != param_1[1].Blink)) {
    (*(code *)param_1->Flink[3].Blink)();
    FUN_7ff7fa8c44c0(0,L"source\\Channel.cpp",0x44,
                     L"Channel(%p, %I64X), session(%p, %I64X), removing session(%p, %I64X)",
                     (char)param_1);
  }
  lVar3 = DAT_7ff7fa914860;
  if ((param_3 == '\0') && (*(char *)&param_1[2].Flink != '\0')) {
    p_Var1 = param_1[1].Blink;
    if (p_Var1 != (_LIST_ENTRY *)0x0) {
      *(undefined1 *)((longlong)&param_1[2].Flink + 1) = 1;
      *(undefined1 *)&p_Var1[0xd].Flink = 1;
      p_Var1 = param_1[1].Blink;
      UVar4 = GetTickCount64();
      FUN_7ff7fa8d27a0(*(LPCRITICAL_SECTION *)(lVar3 + 0x720),
                       (_RTL_CRITICAL_SECTION *)(UVar4 - *(longlong *)(DAT_7ff7fa914860 + 0x38)),
                       param_1,(longlong)p_Var1);
      return;
    }
  }
  else {
    p_Var1 = param_1[1].Blink;
    if (p_Var1 != (_LIST_ENTRY *)0x0) {
      param_1[1].Blink = (_LIST_ENTRY *)0x0;
      p_Var2 = p_Var1[0xc].Flink;
      if (p_Var2 != (_LIST_ENTRY *)0x0) {
        p_Var1[0xc].Flink = (_LIST_ENTRY *)0x0;
        FUN_7ff7fa8a1970((longlong *)p_Var2,L"source\\Channel.cpp",0x62);
      }
      FUN_7ff7fa8a1970((longlong *)p_Var1,L"source\\Channel.cpp",100);
    }
  }
  return;
}



// ===== sub_2A290  FUN_7ff7fa8ca290  size=83 =====

void FUN_7ff7fa8ca290(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    plVar2 = (longlong *)plVar1[0x18];
    if (plVar2 != (longlong *)0x0) {
      plVar1[0x18] = 0;
      FUN_7ff7fa8a1970(plVar2,L"source\\Channel.cpp",0x62);
    }
    FUN_7ff7fa8a1970(plVar1,L"source\\Channel.cpp",100);
  }
  return;
}



// ===== sub_2A2F0  FUN_7ff7fa8ca2f0  size=59 =====

longlong FUN_7ff7fa8ca2f0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 == 0) || (*(char *)(param_1 + 0x21) != '\0')) {
    return 0;
  }
  FUN_7ff7fa8a1890(lVar1,L"source\\Channel.cpp",0x70);
  return lVar1;
}



// ===== sub_2A330  FUN_7ff7fa8ca330  size=115 =====

undefined8 FUN_7ff7fa8ca330(undefined8 param_1,longlong param_2,longlong *param_3)

{
  int iVar1;
  undefined4 extraout_var;
  longlong local_res10 [3];
  
  FUN_7ff7fa8ce320(*(longlong *)(param_2 + 0x10),(longlong *)param_3[0x21],(longlong *)param_3[0x24]
                  );
  local_res10[0] = *(longlong *)(param_2 + 0x10);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_3 + 3));
  FUN_7ff7fa8c65e0((longlong)param_3,local_res10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_3 + 3));
  iVar1 = FUN_7ff7fa8a1970(param_3,
                           L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_2A3B0  FUN_7ff7fa8ca3b0  size=136 =====

void FUN_7ff7fa8ca3b0(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,0,0);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar1 + 3));
    uVar2 = FUN_7ff7fa8c56c0((longlong)plVar1,'\0');
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar1 + 3));
    if ((char)uVar2 != '\0') {
      FUN_7ff7fa8d09c0((undefined4 *)plVar1[0x17],plVar1);
    }
    FUN_7ff7fa8a1970(plVar1,
                     L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                     ,0x34);
  }
  return;
}


