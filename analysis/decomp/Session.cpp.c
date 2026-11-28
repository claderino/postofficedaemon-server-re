// #### module: Session.cpp   (16 functions) ####

// ===== sub_248A0  FUN_7ff7fa8c48a0  size=404 =====

undefined8 * FUN_7ff7fa8c48a0(undefined8 *param_1,undefined4 param_2,longlong *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  uVar3 = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7fa9051e0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  param_1[0x12] = &PTR_LAB_7ff7fa9088a0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 1) = 0x70a;
  param_1[0xd] = 0;
  param_1[0x1c] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xc] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_7ff7fa8d1640((longlong)(param_1 + 0x12),(longlong)param_1,&PTR_PTR_7ff7fa9136f8);
  if (param_3 != (longlong *)0x0) {
    lVar2 = (**(code **)*param_3)(param_3);
    if (lVar2 != 0) {
      lVar2 = param_1[0x12];
      uVar3 = (**(code **)*param_3)(param_3);
      uVar3 = (**(code **)(lVar2 + 0x18))(param_1 + 0x12,uVar3,L"source\\Session.cpp",0x45,uVar5);
    }
    plVar4 = (longlong *)(**(code **)(*param_3 + 8))(param_3,uVar3);
    param_1[0x1d] = plVar4;
    uVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *(undefined4 *)(param_1 + 0xf) = uVar1;
  }
  *(undefined4 *)(param_1 + 0xe) = param_2;
  return param_1;
}



// ===== sub_24A40  FUN_7ff7fa8c4a40  size=575 =====

void FUN_7ff7fa8c4a40(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  *param_1 = &PTR_FUN_7ff7fa9051e0;
  if ((param_1[0x17] != 0) &&
     (plVar1 = *(longlong **)(param_1[0x17] + 0x70), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_3,param_4,0xfffffffffffffffe);
  }
  lVar2 = param_1[8];
  if (lVar2 != 0) {
    if (*(SOCKET *)(lVar2 + 8) != 0xffffffffffffffff) {
      closesocket(*(SOCKET *)(lVar2 + 8));
      *(undefined8 *)(lVar2 + 8) = 0xffffffffffffffff;
    }
    param_1[8] = 0;
  }
  if ((longlong *)param_1[0x18] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[0x18],L"source\\Session.cpp",0x6f);
    param_1[0x18] = 0;
  }
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  if (param_1[9] != 0) {
    FUN_7ff7fa8cf950(param_1[9]);
    param_1[9] = 0;
  }
  param_1[0x1b] = 0;
  plVar1 = (longlong *)param_1[0x1d];
  if (plVar1 != (longlong *)0x0) {
    if ((plVar1 < (longlong *)param_1[0x13]) ||
       (plVar4 = plVar1, (longlong *)param_1[0x14] <= plVar1)) {
      plVar4 = (longlong *)0x0;
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,plVar4);
    param_1[0x1d] = 0;
  }
  plVar1 = (longlong *)param_1[0x1e];
  if (plVar1 != (longlong *)0x0) {
    if ((plVar1 < (longlong *)param_1[0x13]) ||
       (plVar4 = plVar1, (longlong *)param_1[0x14] <= plVar1)) {
      plVar4 = (longlong *)0x0;
    }
    (**(code **)(*plVar1 + 0x18))(plVar1,plVar4);
    param_1[0x1e] = 0;
  }
  if ((longlong *)param_1[0x1f] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[0x1f],L"source\\Session.cpp",0xb6);
    param_1[0x1f] = 0;
  }
  param_1[0x21] = 0;
  plVar1 = (longlong *)param_1[0x22];
  if (plVar1 != (longlong *)0x0) {
    iVar3 = (**(code **)*plVar1)(plVar1);
    if ((iVar3 == 0) || ((iVar3 != 1 && (((iVar3 == 2 || (iVar3 == 3)) || (iVar3 == 4)))))) {
      (**(code **)(*plVar1 + 0x30))(plVar1,0);
    }
    (**(code **)(param_1[0x12] + 0x38))(param_1 + 0x12,plVar1,L"source\\Session.cpp",0x50f);
    param_1[0x22] = 0;
  }
  plVar1 = (longlong *)param_1[0x23];
  if (plVar1 != (longlong *)0x0) {
    iVar3 = (**(code **)*plVar1)(plVar1);
    if ((iVar3 == 0) || ((iVar3 != 1 && (((iVar3 == 2 || (iVar3 == 3)) || (iVar3 == 4)))))) {
      (**(code **)(*plVar1 + 0x30))(plVar1,0);
    }
    (**(code **)(param_1[0x12] + 0x38))(param_1 + 0x12,plVar1,L"source\\Session.cpp",0x50f);
    param_1[0x23] = 0;
  }
  param_1[0x24] = 0;
  param_1[0xd] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x12] = &PTR_LAB_7ff7fa908850;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_24C80  FUN_7ff7fa8c4c80  size=431 =====

ulonglong FUN_7ff7fa8c4c80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4
                          )

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)(param_1 + 0x188);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)(param_1 + 400) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x198) = 0;
    *puVar1 = &PTR_FUN_7ff7fa908b28;
    *(undefined2 *)(param_1 + 0x19c) = 0;
  }
  *(undefined8 **)(param_1 + 0x40) = puVar1;
  puVar1 = (undefined8 *)(param_1 + 0x1000);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1048) = 0;
    *puVar1 = &PTR_LAB_7ff7fa907f20;
    *(undefined8 *)(param_1 + 0x1008) = 0;
    *(undefined8 *)(param_1 + 0x1010) = 0;
    *(undefined8 *)(param_1 + 0x1018) = 0;
    *(undefined8 *)(param_1 + 0x1020) = 0;
    *(undefined8 *)(param_1 + 0x1028) = 0;
    *(undefined8 *)(param_1 + 0x1038) = 0;
    *(undefined8 *)(param_1 + 0x1040) = 0;
    *(undefined4 *)(param_1 + 0x1028) = 0x10;
    *(longlong *)(param_1 + 0x1030) = param_1;
  }
  puVar3 = (undefined8 *)(param_1 + 0x1a0);
  *(undefined8 **)(param_1 + 0xe0) = puVar1;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_7ff7fa907f18;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0x12;
    *(longlong *)(param_1 + 0x1d0) = param_1;
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    puVar1 = memset((void *)(param_1 + 0x1e8),0,0x50);
  }
  *(undefined8 **)(param_1 + 0x48) = puVar3;
  if ((((*(longlong *)(param_1 + 0x40) == 0) || (*(longlong *)(param_1 + 0xe0) == 0)) ||
      (puVar3 == (undefined8 *)0x0)) ||
     (puVar1 = (undefined8 *)FUN_7ff7fa8cf8b0((longlong)puVar3,param_1 + 0x800),
     (char)puVar1 == '\0')) {
    return (ulonglong)puVar1 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x68) = param_3;
  *(undefined8 *)(param_1 + 0xb8) = param_2;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x100) = param_4;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x18))();
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_24E30  FUN_7ff7fa8c4e30  size=577 =====

undefined8
FUN_7ff7fa8c4e30(longlong param_1,undefined4 *param_2,undefined8 param_3,_struct_1249 param_4,
                u_short param_5)

{
  void *_Dst;
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  u_short uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  uVar5 = FUN_7ff7fa8c4c80(param_1,param_2,param_3,1);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
  (**(code **)(*plVar2 + 8))(plVar2,param_1);
  *(undefined4 *)(param_1 + 0x50) = 3;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x54) = 2;
  puVar6 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x40,L"source\\Session.cpp",0x16b);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
    puVar6[2] = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    *(undefined1 *)((longlong)puVar6 + 0x34) = 0;
    puVar6[5] = 0;
    *puVar6 = &PTR_FUN_7ff7fa905210;
    puVar6[4] = 0;
    *(undefined4 *)(puVar6 + 6) = 0xffffffff;
    *(undefined4 *)(puVar6 + 1) = 0x1020a;
    puVar6[7] = param_3;
  }
  _Dst = (void *)(param_1 + 0x128);
  *(undefined8 **)(param_1 + 0xf8) = puVar6;
  *(void **)(param_1 + 0xd8) = _Dst;
  if (_Dst == (void *)0x0) {
    uVar7 = (ulonglong)puVar6 & 0xffffffffffffff00;
  }
  else {
    memset(_Dst,0,0x60);
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x20) = 3;
    *(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x28) = param_1;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x30) = 0xffffffffffffffff;
    *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48) = 1;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x50) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x58) = 0;
    lVar3 = *(longlong *)(param_1 + 0xd8);
    *(undefined8 *)(lVar3 + 0x38) = 0;
    *(undefined8 *)(lVar3 + 0x40) = 0;
    *(undefined2 *)(lVar3 + 0x38) = 2;
    uVar4 = ntohs(param_5);
    *(_struct_1249 *)(lVar3 + 0x3c) = param_4;
    *(u_short *)(lVar3 + 0x3a) = uVar4;
    *(undefined1 *)(param_1 + 0x5a) = 1;
    uVar5 = FUN_7ff7fa8d1950(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8),
                             *(char *)((longlong)param_2 + 0x12));
    if ((char)uVar5 == '\0') {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined1 *)(param_1 + 0x5a) = 0;
      WSAGetLastError();
      uVar7 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x18b,
                               L"[session], Connection::AsyncConnect failed, id:%I64x, this:%p, error:%d"
                               ,(char)param_3);
      uVar7 = uVar7 & 0xffffffffffffff00;
    }
    else {
      uVar1 = *param_2;
      FUN_7ff7fa8c7740((in_addr)param_4);
      uVar5 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x1af,
                               L"[session], connect to, port id: %u, id:%I64x, this:%p, ip:%s, port:%d"
                               ,(char)uVar1);
      uVar7 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
  return uVar7;
}



// ===== sub_25080  FUN_7ff7fa8c5080  size=577 =====

undefined8
FUN_7ff7fa8c5080(ULONG_PTR param_1,undefined4 *param_2,ulonglong param_3,undefined8 *param_4,
                in_addr param_5,short param_6,undefined4 param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  SOCKET s;
  char cVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ULONGLONG UVar8;
  ushort uVar9;
  
  uVar6 = FUN_7ff7fa8c4c80(param_1,param_2,param_3,param_7);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
  (**(code **)(*plVar3 + 8))(plVar3,param_1);
  uVar6 = FUN_7ff7fa8d17f0(*(longlong *)(param_1 + 0x40),param_1,(HANDLE)*param_4,(int)param_5.S_un,
                           param_6);
  if ((char)uVar6 == '\0') {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    WSAGetLastError();
    uVar7 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x1c0,
                             L"[session], Connection::Accept failed, id:%I64x, this:%p, error:%d",
                             (char)uVar6);
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
    *param_4 = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x50) = 5;
    cVar5 = (**(code **)(**(longlong **)(param_2 + 0x1c) + 0x18))
                      (*(longlong **)(param_2 + 0x1c),param_1);
    if (cVar5 == '\0') {
      lVar4 = *(longlong *)(param_1 + 0x40);
      s = *(SOCKET *)(lVar4 + 8);
      if (s != 0xffffffffffffffff) {
        closesocket(s);
        *(undefined8 *)(lVar4 + 8) = 0xffffffffffffffff;
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      uVar7 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x1cc,
                               L"[session], OnAccept failed, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      uVar7 = uVar7 & 0xffffffffffffff00;
    }
    else {
      if (*(longlong *)(param_2 + 0x1a) != 0) {
        UVar8 = GetTickCount64();
        *(ULONGLONG *)(param_1 + 0x80) = UVar8 - *(longlong *)(DAT_7ff7fa914860 + 0x38);
        lVar4 = *(longlong *)(param_2 + 0x1a);
        uVar9 = (ushort)param_3 & 3;
        uVar7 = param_3 >> 2 & 0x3fffffff;
        pbVar1 = (byte *)(uVar7 + *(longlong *)(lVar4 + 0x18));
        *pbVar1 = *pbVar1 & ~(&DAT_7ff7fa8e7708)[(short)uVar9];
        pbVar1 = (byte *)(uVar7 + *(longlong *)(lVar4 + 0x18));
        *pbVar1 = *pbVar1 | '\x01' << (('\x03' - (char)uVar9) * '\x02' & 0x1fU);
        *(ulonglong *)(param_1 + 0x88) =
             CONCAT44((int)uVar7,CONCAT22((ushort)param_3,(short)(param_3 >> 0x20))) &
             0xffffffff0003ffff;
      }
      uVar2 = *param_2;
      FUN_7ff7fa8c7740(param_5);
      uVar6 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x1d7,
                               L"[session], accepted from, port id: %u, session id:%I64x, this:%p, ip:%s, port:%d, socket:%p"
                               ,(char)uVar2);
      uVar7 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    }
  }
  return uVar7;
}



// ===== sub_252D0  FUN_7ff7fa8c52d0  size=510 =====

ulonglong FUN_7ff7fa8c52d0(longlong param_1)

{
  longlong lVar1;
  ULONGLONG UVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  
  ntohs(*(u_short *)(*(longlong *)(param_1 + 0xd8) + 0x3a));
  FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(*(longlong *)(param_1 + 0xd8) + 0x3c))->S_un_b);
  FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x203,
                   L"[session], trying to reconnect after %d msec, id:%I64x, this:%p, addr:(%s:%d)",
                   -0x78);
  if (DAT_7ff7fa914838 == '\0') {
    pwVar6 = L"[session], network module is terminated; cancel reconnect, id:%I64x, this:%p";
    uVar5 = 0x207;
  }
  else if ((*(int *)(param_1 + 0x54) == 2) && (*(longlong *)(param_1 + 0xf8) != 0)) {
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar4 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x213,
                               L"[session], connect is alive; cannot reconnect, id:%I64x, this:%p, state:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      return uVar4 & 0xffffffffffffff00;
    }
    if ((0 < *(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x50)) &&
       (UVar2 = GetTickCount64(),
       (longlong)
       (*(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x50) -
       (UVar2 - *(longlong *)(DAT_7ff7fa914860 + 0x38))) < 1)) {
      uVar4 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x219,
                               L"[session], connect timeout, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar4 & 0xffffffffffffff00;
    }
    lVar1 = DAT_7ff7fa914860;
    *(undefined4 *)(param_1 + 0x50) = 4;
    if (*(int *)(param_1 + 0x74) == 0) {
      uVar3 = FUN_7ff7fa8c54d0(param_1);
      return uVar3;
    }
    uVar3 = FUN_7ff7fa8d4e90(*(longlong *)(lVar1 + 0x718),5000,*(longlong *)(param_1 + 0xf8));
    if ((char)uVar3 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
    pwVar6 = L"[session], reconnect failed; add to global timer error, id:%I64x, this:%p";
    uVar5 = 0x224;
  }
  else {
    pwVar6 = 
    L"[session], cannot reconnect session; option is not set or no timer, id:%I64x, this:%p";
    uVar5 = 0x20d;
  }
  uVar4 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",uVar5,pwVar6,
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_254D0  FUN_7ff7fa8c54d0  size=490 =====

ulonglong FUN_7ff7fa8c54d0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (DAT_7ff7fa914838 == '\0') {
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x23a,
                             L"[session], network module is terminated; cancel reconnect, id:%I64x, this:%p"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  if (*(int *)(param_1 + 0x50) != 4) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x240,
                             L"[session], invalid state; cancel reconnect, id:%I64x, this:%p, state:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 0xd8) + 0x58);
  *piVar1 = *piVar1 + 1;
  if (5 < *(int *)(*(longlong *)(param_1 + 0xd8) + 0x58)) {
    closesocket(*(SOCKET *)(*(longlong *)(param_1 + 0xd8) + 0x30));
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x30) = 0xffffffffffffffff;
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 3;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48) = 0;
  uVar4 = FUN_7ff7fa8d1950(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8),
                           *(char *)(*(longlong *)(param_1 + 0xb8) + 0x12));
  if ((char)uVar4 != '\0') {
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  ntohs(*(u_short *)(*(longlong *)(param_1 + 0xd8) + 0x3a));
  FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(*(longlong *)(param_1 + 0xd8) + 0x3c))->S_un_b);
  FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x254,
                   L"[session], trying to reconnect after %d msec, id:%I64x, this:%p, addr:(%s:%d)",
                   -0x78);
  lVar2 = DAT_7ff7fa914860;
  *(undefined4 *)(param_1 + 0x50) = 4;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  uVar4 = FUN_7ff7fa8d4e90(*(longlong *)(lVar2 + 0x718),5000,*(longlong *)(param_1 + 0xf8));
  if ((char)uVar4 == '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x68);
    WSAGetLastError();
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x25a,
                             L"[session], reconnect failed; add to global timer error, id:%I64x, this:%p, error:%d"
                             ,(char)uVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_256C0  FUN_7ff7fa8c56c0  size=469 =====

ulonglong FUN_7ff7fa8c56c0(longlong param_1,char param_2)

{
  longlong lVar1;
  SOCKET s;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((*(int *)(param_1 + 0x50) == 2) || (param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x50) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 1;
    if (*(char *)(param_1 + 0x59) != '\0') {
      FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x281,
                       L"[session], something remain to send, id:%I64x, this:%p",
                       (char)*(undefined8 *)(param_1 + 0x68));
      goto LAB_7ff7fa8c5734;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x40);
  s = *(SOCKET *)(lVar1 + 8);
  if (s != 0xffffffffffffffff) {
    closesocket(s);
    *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
  }
LAB_7ff7fa8c5734:
  if (*(int *)(param_1 + 0x50) == 4) {
    if (*(longlong **)(param_1 + 0xf8) != (longlong *)0x0) {
      uVar2 = FUN_7ff7fa8d4fb0(*(longlong *)(DAT_7ff7fa914860 + 0x718),
                               *(longlong **)(param_1 + 0xf8));
      FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x292,
                       L"[session], close called; stop reconnect, id:%I64x, this:%p, state:%d, result:%s"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      return uVar2 & 0xff;
    }
  }
  else if ((((*(int *)(param_1 + 0x50) != 0) && (*(char *)(param_1 + 0x58) == '\0')) &&
           (*(char *)(param_1 + 0x59) == '\0')) &&
          ((*(char *)(param_1 + 0x5a) == '\0' &&
           (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x48) = 0;
    FUN_7ff7fa8cf950(*(longlong *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x50) = 0;
    if ((*(int *)(param_1 + 0x54) != 2) || (uVar3 = FUN_7ff7fa8c52d0(param_1), (char)uVar3 == '\0'))
    {
      uVar3 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x2b1,
                               L"[session], close called; remove session, id:%I64x, this:%p, state:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x2b6,
                           L"[session], close called; don\'t remove session, id:%I64x, this:%p, state:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_258A0  FUN_7ff7fa8c58a0  size=60 =====

ulonglong FUN_7ff7fa8c58a0(longlong param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  uVar1 = FUN_7ff7fa8c58e0(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar1 & 0xff;
}



// ===== sub_258E0  FUN_7ff7fa8c58e0  size=237 =====

ulonglong FUN_7ff7fa8c58e0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (((*(int *)(param_1 + 0x50) != 5) || (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1))
     || (lVar1 = *(longlong *)(param_1 + 0xe0), lVar1 == 0)) {
    uVar3 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x2c8,
                             L"[session], recv error, not connected, id:%I64x, this:%p, state:%d",
                             (char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  *(int *)(lVar1 + 0x38) = 0xfa8 - *(int *)(lVar1 + 0x48);
  *(ulonglong *)(lVar1 + 0x40) =
       (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48) + 0x4c +
       *(longlong *)(param_1 + 0xe0);
  uVar2 = FUN_7ff7fa8d1c00(*(longlong *)(param_1 + 0x40),lVar1 + 8);
  if ((char)uVar2 == '\0') {
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    WSAGetLastError();
    uVar3 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x2d3,
                             L"[session], recv error; Connection::AsyncRecv failed, id:%I64x, this:%p, error:%d"
                             ,(char)uVar2);
    return uVar3 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_259D0  FUN_7ff7fa8c59d0  size=1025 =====

undefined8 FUN_7ff7fa8c59d0(longlong param_1,longlong param_2,int param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong extraout_RAX;
  ulonglong uVar8;
  ULONGLONG UVar9;
  longlong extraout_RAX_00;
  uint uVar10;
  undefined4 uVar11;
  wchar_t *pwVar12;
  longlong lVar13;
  
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 3) {
    uVar2 = *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48);
    uVar8 = FUN_7ff7fa8d1b40(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8));
    if ((char)uVar8 == '\0') {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      pwVar12 = L"[session], CompleteAsyncConnect failed, id:%I64x, this:%p, error:%d";
      uVar11 = 0x324;
LAB_7ff7fa8c5c5e:
      uVar8 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",uVar11,pwVar12,cVar5);
      return uVar8 & 0xffffffffffffff00;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x50) = 5;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x50) = 0;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
    cVar5 = (**(code **)(*plVar4 + 0x20))(plVar4,param_1,uVar2);
    if (cVar5 == '\0') {
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      (**(code **)(*plVar4 + 0x28))(plVar4,param_1,*(int *)(param_1 + 0x54) == 2);
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      pwVar12 = L"[session], OnConnect failed, id:%I64x, this:%p";
      uVar11 = 0x332;
      goto LAB_7ff7fa8c5ac6;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    uVar7 = FUN_7ff7fa8c58e0(param_1);
    if ((char)uVar7 != '\0') {
      *(undefined1 *)(param_1 + 0x5a) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    lVar6 = extraout_RAX_00;
    if ((char)uVar7 == '\0') {
      WSAGetLastError();
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      (**(code **)(*plVar4 + 0x28))(plVar4,param_1,*(int *)(param_1 + 0x54) == 2);
      uVar8 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x342,
                               L"[session], first recv error, id:%I64x, this:%p, error:%d",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else if (iVar3 == 0x10) {
    if (param_3 == 0) {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      pwVar12 = L"[session], recv zero; socket has closed, id:%I64x, this:%p";
      uVar11 = 0x2f8;
LAB_7ff7fa8c5ac6:
      uVar8 = FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",uVar11,pwVar12,cVar5);
      return uVar8 & 0xffffffffffffff00;
    }
    uVar10 = param_3 + *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48);
    if ((0xfa8 < uVar10) || (*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48) = uVar10, uVar10 == 0))
    {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      pwVar12 = L"[session], invalid received size, id:%I64x, this:%p, bytes:%d";
      uVar11 = 0x2fd;
      goto LAB_7ff7fa8c5c5e;
    }
    uVar7 = FUN_7ff7fa8c5f60(param_1);
    if ((char)uVar7 == '\0') {
      uVar8 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",0x303,
                               L"[session], handle packet failed, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar8 & 0xffffffffffffff00;
    }
    uVar8 = FUN_7ff7fa8c58a0(param_1);
    if ((char)uVar8 == '\0') {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      pwVar12 = L"[session], next recv error, id:%I64x, this:%p, error:%d";
      uVar11 = 0x308;
      goto LAB_7ff7fa8c5b7f;
    }
    lVar6 = *(longlong *)(param_1 + 0xb8);
    if (*(longlong *)(lVar6 + 0x68) != 0) {
      UVar9 = GetTickCount64();
      *(ULONGLONG *)(param_1 + 0x80) = UVar9 - *(longlong *)(DAT_7ff7fa914860 + 0x38);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x68);
      uVar7 = *(undefined8 *)(param_1 + 0x88);
      lVar13 = (longlong)(int)((ulonglong)uVar7 >> 0x20);
      pbVar1 = (byte *)(lVar13 + *(longlong *)(lVar6 + 0x18));
      *pbVar1 = *pbVar1 & ~(&DAT_7ff7fa8e7708)[(short)((ulonglong)uVar7 >> 0x10)];
      pbVar1 = (byte *)(lVar13 + *(longlong *)(lVar6 + 0x18));
      *pbVar1 = *pbVar1 | '\x01' << (('\x03' - (char)((ulonglong)uVar7 >> 0x10)) * '\x02' & 0x1fU);
      return 1;
    }
  }
  else if (iVar3 == 0x12) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    uVar7 = FUN_7ff7fa8c6510(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    lVar6 = extraout_RAX;
    if ((char)uVar7 == '\0') {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      pwVar12 = L"[session], next send error, id:%I64x, this:%p, error:%d";
      uVar11 = 0x31a;
LAB_7ff7fa8c5b7f:
      uVar8 = FUN_7ff7fa8c44c0(1,L"source\\Session.cpp",uVar11,pwVar12,cVar5);
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else {
    FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x34a,
                     L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                     (char)*(undefined8 *)(param_1 + 0x68));
    lVar6 = FUN_7ff7fa8c38b0(L"source\\Session.cpp",0x34a,
                             L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                             *(undefined8 *)(param_1 + 0x68));
  }
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
}



// ===== sub_25DE0  FUN_7ff7fa8c5de0  size=377 =====

void FUN_7ff7fa8c5de0(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  iVar2 = *(int *)(param_2 + 0x20);
  if (iVar2 == 3) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  }
  else if (iVar2 == 0x10) {
    lVar3 = *(longlong *)(param_1[0x17] + 0x68);
    if (lVar3 != 0) {
      uVar4 = param_1[0xd] & 0xffffffffffff0003;
      uVar5 = (ulonglong)param_1[0xd] >> 2 & 0x3fffffff;
      pbVar1 = (byte *)(uVar5 + *(longlong *)(lVar3 + 0x18));
      *pbVar1 = *pbVar1 & ~(&DAT_7ff7fa8e7708)[(short)uVar4];
      pbVar1 = (byte *)(uVar5 + *(longlong *)(lVar3 + 0x18));
      *pbVar1 = *pbVar1 | '\0' << (('\x03' - (char)uVar4) * '\x02' & 0x1fU);
    }
    (**(code **)(**(longlong **)(param_1[0x17] + 0x70) + 0x28))
              (*(longlong **)(param_1[0x17] + 0x70),param_1,*(int *)((longlong)param_1 + 0x54) == 2)
    ;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  else {
    if (iVar2 != 0x12) {
      FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x38c,
                       L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                       (char)param_1[0xd]);
      FUN_7ff7fa8c38b0(L"source\\Session.cpp",0x38c,
                       L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                       param_1[0xd]);
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    *(undefined1 *)((longlong)param_1 + 0x59) = 0;
    FUN_7ff7fa8cf950(param_1[9]);
  }
  uVar4 = FUN_7ff7fa8c56c0((longlong)param_1,'\0');
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  if ((char)uVar4 != '\0') {
    FUN_7ff7fa8d09c0((undefined4 *)param_1[0x17],param_1);
  }
  return;
}



// ===== sub_26170  FUN_7ff7fa8c6170  size=80 =====

uint FUN_7ff7fa8c6170(longlong param_1,longlong param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (*(longlong *)(param_1 + 0xc0) == 0) {
    iVar1 = FUN_7ff7fa8a1890(param_2,L"source\\Session.cpp",0x3ef);
    *(longlong *)(param_1 + 0xc0) = param_2;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// ===== sub_261C0  FUN_7ff7fa8c61c0  size=34 =====

void FUN_7ff7fa8c61c0(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7fa8c61f0(param_1,param_2,(longlong)&local_res18);
  return;
}



// ===== sub_26390  FUN_7ff7fa8c6390  size=317 =====

undefined8 FUN_7ff7fa8c6390(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x495,
                     L"== CRASH == [session], packet concatenater parameter is NULL, id:%I64x, this:%p"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    FUN_7ff7fa8c38b0(L"source\\Session.cpp",0x495,
                     L"== CRASH == [session], packet concatenater parameter is NULL, id:%I64x, this:%p"
                     ,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    FUN_7ff7fa8c44c0(0,L"source\\Session.cpp",0x49b,
                     L"== CRASH == [session], packet concatenater is already set, id:%I64x, this:%p"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    FUN_7ff7fa8c38b0(L"source\\Session.cpp",0x49b,
                     L"== CRASH == [session], packet concatenater is already set, id:%I64x, this:%p"
                     ,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  uVar2 = 0;
  lVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (lVar1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x90);
    uVar2 = (**(code **)(*param_2 + 8))(param_2);
    uVar2 = (**(code **)(lVar1 + 0x18))(param_1 + 0x90,uVar2,L"source\\Session.cpp",0x4a2);
  }
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2,uVar2);
  *(undefined8 *)(param_1 + 0xf0) = uVar2;
  return uVar2;
}



// ===== sub_264D0  FUN_7ff7fa8c64d0  size=55 =====

void FUN_7ff7fa8c64d0(undefined8 *param_1)

{
  longlong lVar1;
  
  if ((*(int *)(param_1 + 0xe) - 1U < 0x18) &&
     (lVar1 = *(longlong *)(DAT_7ff7fa914820 + 0x10 + (ulonglong)(*(int *)(param_1 + 0xe) - 1) * 8),
     lVar1 != 0)) {
    FUN_7ff7fa8d02d0(*(longlong **)(lVar1 + 0x58),param_1);
  }
  return;
}


