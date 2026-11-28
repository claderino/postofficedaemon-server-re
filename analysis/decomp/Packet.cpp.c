// #### module: Packet.cpp   (11 functions) ####

// ===== sub_208B0  FUN_7ff7fa8c08b0  size=179 =====

longlong FUN_7ff7fa8c08b0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char unaff_SIL;
  longlong lVar2;
  wchar_t *pwVar3;
  
  if (param_2 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x41,L"== CRASH == ASSERT CRASH",unaff_SIL);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x41,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x41,L"",pwVar3);
  }
  if (param_1[1] == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (longlong)*(short *)param_1[1] + param_1[1];
  }
  lVar1 = FUN_7ff7fa8c0810(param_1);
  if (lVar1 != 0) {
    (**(code **)(*param_2 + 0x20))(param_2,param_1,lVar2);
  }
  return lVar1;
}



// ===== sub_20970  FUN_7ff7fa8c0970  size=183 =====

ulonglong FUN_7ff7fa8c0970(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  char in_stack_ffffffffffffffd8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x6c,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x6c,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x6c,L"",pwVar3);
  }
  sVar1 = **(short **)(param_1 + 8);
  uVar2 = FUN_7ff7fa8cd250((float *)((longlong)sVar1 + (longlong)*(short **)(param_1 + 8)),
                           4000 - (int)sVar1,param_2,0xffffffffffffffff,(longlong)&local_res18);
  FUN_7ff7fa8c0cb0(param_1,(short)uVar2);
  return uVar2 & 0xffff;
}



// ===== sub_20A30  FUN_7ff7fa8c0a30  size=255 =====

ulonglong FUN_7ff7fa8c0a30(longlong param_1,longlong *param_2,int param_3,longlong param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  char *pcVar4;
  ulonglong uVar5;
  wchar_t *pwVar6;
  char in_stack_ffffffffffffffd8;
  
  if ((param_2 == (longlong *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x8b,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x8b,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x8b,L"",pwVar6);
  }
  if (param_3 < 0) {
    iVar3 = (int)param_2[2] - *(int *)((longlong)param_2 + 0x14);
  }
  else {
    iVar3 = param_3;
  }
  psVar2 = *(short **)(param_1 + 8);
  sVar1 = *psVar2;
  pcVar4 = (char *)(**(code **)(*param_2 + 0x28))(param_2);
  uVar5 = FUN_7ff7fa8cd250((float *)((longlong)psVar2 + (longlong)sVar1),4000 - (int)sVar1,pcVar4,
                           (longlong)iVar3,param_4);
  (**(code **)(*param_2 + 0x10))(param_2,param_3);
  FUN_7ff7fa8c0cb0(param_1,(short)uVar5);
  return uVar5 & 0xffff;
}



// ===== sub_20B30  FUN_7ff7fa8c0b30  size=174 =====

ulonglong FUN_7ff7fa8c0b30(longlong param_1,char *param_2)

{
  short sVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  char in_stack_ffffffffffffffe8;
  
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x98,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x98,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x98,L"",pwVar3);
  }
  sVar1 = **(short **)(param_1 + 8);
  uVar2 = FUN_7ff7fa8cda60((undefined2 *)((longlong)sVar1 + (longlong)*(short **)(param_1 + 8)),
                           4000 - (int)sVar1,param_2);
  FUN_7ff7fa8c0cb0(param_1,(short)uVar2);
  return uVar2 & 0xffff;
}



// ===== sub_20BE0  FUN_7ff7fa8c0be0  size=207 =====

void FUN_7ff7fa8c0be0(longlong param_1,void *param_2,ushort param_3)

{
  char unaff_DIL;
  uint uVar1;
  wchar_t *pwVar2;
  
  if (param_3 < 0x8000) {
    if (*(short **)(param_1 + 8) == (short *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4000 - (int)**(short **)(param_1 + 8);
    }
    if ((int)(short)param_3 <= (int)(uVar1 & 0xffff)) goto LAB_7ff7fa8c0c76;
  }
  pwVar2 = L"== CRASH == ASSERT CRASH";
  FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0xe2,L"== CRASH == ASSERT CRASH",unaff_DIL);
  FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0xe2,L"== CRASH == ASSERT CRASH",pwVar2);
  FUN_7ff7fa8c2b40("source\\Packet.cpp",0xe2,L"",pwVar2);
LAB_7ff7fa8c0c76:
  if (0 < (short)param_3) {
    memcpy((void *)((longlong)**(short **)(param_1 + 8) + (longlong)*(short **)(param_1 + 8)),
           param_2,(longlong)(short)param_3);
    **(short **)(param_1 + 8) = **(short **)(param_1 + 8) + param_3;
  }
  return;
}



// ===== sub_20CB0  FUN_7ff7fa8c0cb0  size=153 =====

void FUN_7ff7fa8c0cb0(longlong param_1,short param_2)

{
  short *psVar1;
  char unaff_DIL;
  wchar_t *pwVar2;
  
  psVar1 = *(short **)(param_1 + 8);
  if ((psVar1 == (short *)0x0) || ((int)(uint)(ushort)(4000 - *psVar1) < (int)param_2)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0xf6,L"",pwVar2);
    **(short **)(param_1 + 8) = **(short **)(param_1 + 8) + param_2;
    return;
  }
  *psVar1 = *psVar1 + param_2;
  return;
}



// ===== sub_20D50  FUN_7ff7fa8c0d50  size=173 =====

void FUN_7ff7fa8c0d50(longlong param_1,uint param_2,int param_3,char *param_4,undefined1 param_5)

{
  wchar_t *pwVar1;
  char in_stack_ffffffffffffffd8;
  
  if (((param_4 == (char *)0x0) || (*(short **)(param_1 + 8) == (short *)0x0)) ||
     (**(short **)(param_1 + 8) + -2 <= (int)param_2)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x19b,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x19b,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x19b,L"",pwVar1);
  }
  FUN_7ff7fa8cd5e0((short *)((ulonglong)param_2 + 2 + (longlong)*(short **)(param_1 + 8)),
                   ((int)**(short **)(param_1 + 8) - param_2) - 2,param_4,(longlong)param_3,
                   (longlong)&param_5);
  return;
}



// ===== sub_20E00  FUN_7ff7fa8c0e00  size=157 =====

void FUN_7ff7fa8c0e00(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t *pwVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  char in_stack_ffffffffffffffe8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x1a9,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x1a9,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x1a9,L"",pwVar1);
  }
  FUN_7ff7fa8cd5e0(*(short **)(param_1 + 8) + 1,(int)**(short **)(param_1 + 8) - 2,param_2,
                   0xffffffffffffffff,(longlong)&local_res18);
  return;
}



// ===== sub_20EA0  FUN_7ff7fa8c0ea0  size=139 =====

void FUN_7ff7fa8c0ea0(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  char unaff_BL;
  wchar_t *pwVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x227,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x227,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0x227,L"",pwVar1);
  }
  FUN_7ff7fa8cdfe0((short *)(*(longlong *)(param_1 + 8) + 2),param_2,(longlong)&local_res18);
  return;
}



// ===== sub_25F60  FUN_7ff7fa8c5f60  size=528 =====

ulonglong FUN_7ff7fa8c5f60(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  wchar_t *pwVar9;
  longlong local_res8;
  ulonglong uVar10;
  longlong local_30;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  uVar7 = 0;
  local_28 = 0;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar8 = *(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48);
  if (*(uint *)(param_1 + 0x78) <= uVar8) {
    do {
      uVar7 = (uint)uVar6;
      uVar10 = (ulonglong)(0xfa8 - *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48));
      iVar4 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x28))
                        (*(longlong **)(param_1 + 0xe8),param_1,
                         uVar6 + 0x4c + *(longlong *)(param_1 + 0xe0),uVar8,uVar10,&local_res8);
      lVar2 = local_res8;
      if (iVar4 < 0) goto LAB_7ff7fa8c614e;
      if (iVar4 == 0) break;
      if (local_res8 == 0) {
        pwVar9 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0x235,L"== CRASH == ASSERT CRASH",(char)uVar10);
        FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0x235,L"== CRASH == ASSERT CRASH",pwVar9);
        FUN_7ff7fa8c2b40("source\\Packet.cpp",0x235,L"",pwVar9);
      }
      FUN_7ff7fa8c0680(&local_30);
      local_28 = lVar2;
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      cVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1,&local_30);
      if (cVar3 == '\0') {
        FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x3c4,
                         L"[session], packet handler failed, id:%I64x, this:%p, port-running:%s",
                         (char)*(undefined8 *)(param_1 + 0x68));
        goto LAB_7ff7fa8c614e;
      }
      uVar7 = uVar7 + iVar4;
      uVar6 = (ulonglong)uVar7;
      uVar8 = *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48) - uVar7;
    } while (*(uint *)(param_1 + 0x78) <= uVar8);
  }
  lVar2 = *(longlong *)(param_1 + 0xe0);
  uVar8 = *(uint *)(lVar2 + 0x48);
  if (uVar8 < uVar7) {
    FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x3d2,
                     L"[session], clear recv buffer error, id:%I64x, this:%p",
                     (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7fa8c614e:
    uVar6 = FUN_7ff7fa8c0680(&local_30);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    if (uVar7 < uVar8) {
      memcpy((void *)(lVar2 + 0x4c),(void *)((ulonglong)uVar7 + 0x4c + lVar2),
             (ulonglong)(uVar8 - uVar7));
    }
    *(int *)(lVar2 + 0x48) = *(int *)(lVar2 + 0x48) - uVar7;
    uVar5 = FUN_7ff7fa8c0680(&local_30);
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar6;
}



// ===== sub_261F0  FUN_7ff7fa8c61f0  size=415 =====

void FUN_7ff7fa8c61f0(longlong param_1,char *param_2,longlong param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined8 *local_res8;
  char in_stack_ffffffffffffffa8;
  longlong local_40;
  short *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (param_2 == (char *)0x0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x46d,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff7fa8c38b0(L"source\\Session.cpp",0x46d,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Session.cpp",0x46d,L"",pwVar4);
  }
  local_38 = (short *)0x0;
  local_40 = 0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  puVar2 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  psVar1 = (short *)(puVar2 + 4);
  *psVar1 = 2;
  local_38 = psVar1;
  local_30 = puVar2;
  local_28 = puVar2;
  uVar3 = FUN_7ff7fa8cd250((float *)((longlong)puVar2 + 0x22),0xf9e,param_2,0xffffffffffffffff,
                           param_3);
  if ((int)(uint)(ushort)(4000 - *psVar1) < (int)(short)uVar3) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",(char)param_3);
    FUN_7ff7fa8c38b0(L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Packet.cpp",0xf6,L"",pwVar4);
  }
  *psVar1 = *psVar1 + (short)uVar3;
  FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  local_res8 = puVar2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c65e0(param_1,(longlong *)&local_res8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c0680(&local_40);
  return;
}


