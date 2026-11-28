// #### module: ManagementPacketHandler.cpp   (5 functions) ####

// ===== sub_08910  HandlePostOfficeManagementHelloReq  size=366 =====

undefined8 HandlePostOfficeManagementHelloReq(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_res8;
  longlong local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x1b,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x30);
  local_28 = (undefined8 *)0x0;
  local_30 = 0;
  local_20 = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  puVar1 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  local_28 = puVar1 + 4;
  *(undefined2 *)local_28 = 2;
  local_20 = puVar1;
  local_18 = puVar1;
  FUN_7ff7fa8c0b30((longlong)&local_30,"ss");
  FUN_7ff7fa8ce320((longlong)puVar1,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  local_res8 = puVar1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c65e0(param_1,(longlong *)&local_res8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",0x21,L"[%s], %s; sent hello success ask",-0x30);
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x23,L"[%s], %s; <END PACKET HANDLER>",-0x30);
  uVar2 = FUN_7ff7fa8c0680(&local_30);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_08A80  HandlePostOfficeManagementResetPostStatusReq  size=1329 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8c4a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8c53) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8cc9) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8d7f) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8cef) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8c71) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a8f3e) */

undefined8 HandlePostOfficeManagementResetPostStatusReq(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_388 [32];
  undefined8 *local_318;
  longlong local_310;
  undefined8 *local_308;
  undefined8 *local_300;
  undefined8 *local_2f8;
  undefined8 local_2f0;
  undefined2 local_2e8;
  undefined1 local_2e6 [142];
  wchar_t local_258;
  undefined1 local_256 [526];
  ulonglong local_48;
  
  local_2f0 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_388;
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x2a,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x30);
  local_308 = (undefined8 *)0x0;
  local_310 = 0;
  local_300 = (undefined8 *)0x0;
  local_2f8 = (undefined8 *)0x0;
  puVar2 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  local_308 = puVar2 + 4;
  *(undefined2 *)local_308 = 2;
  local_2e8 = 0;
  local_300 = puVar2;
  local_2f8 = puVar2;
  memset(local_2e6,0,0x80);
  local_258 = L'\0';
  memset(local_256,0,0x200);
  sVar1 = FUN_7ff7fa8c0ea0(param_2,"sqqq",&local_2e8,0x41);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0x3b,L"[%s], %s; failed to decompose packet",
                     -0x30);
    _snwprintf_s(&local_258,0x101,0xffffffffffffffff,L"failed to decompose packet");
  }
  else {
    FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x3f,
                     L"[%s], %s; decomposed packet, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X"
                     ,-0x30);
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0x43,
                     L"[%s], %s; invalid parameter, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X"
                     ,-0x30);
    _snwprintf_s(&local_258,0x101,0xffffffffffffffff,
                 L"invalid parameter, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X");
  }
  FUN_7ff7fa8c0b30((longlong)&local_310,"ss");
  FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  local_318 = puVar2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c65e0(param_1,(longlong *)&local_318);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",99,
                   L"[%s], %s; sent post status update failure ack [retry ready status]",-0x30);
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x68,L"[%s], %s; <END PACKET HANDLER>",-0x30);
  uVar3 = FUN_7ff7fa8c0680(&local_310);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_08FC0  HandlePostOfficeManagementLoadRetryReadySinglePostReq  size=1334 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a918b) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a9194) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a920a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a92c0) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a9230) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a91b2) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a9482) */

undefined8 HandlePostOfficeManagementLoadRetryReadySinglePostReq(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_388 [32];
  undefined8 *local_318;
  longlong local_310;
  undefined8 *local_308;
  undefined8 *local_300;
  undefined8 *local_2f8;
  undefined8 local_2f0;
  undefined2 local_2e8;
  undefined1 local_2e6 [142];
  wchar_t local_258;
  undefined1 local_256 [526];
  ulonglong local_48;
  
  local_2f0 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_388;
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x6e,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x30);
  local_308 = (undefined8 *)0x0;
  local_310 = 0;
  local_300 = (undefined8 *)0x0;
  local_2f8 = (undefined8 *)0x0;
  puVar2 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  local_308 = puVar2 + 4;
  *(undefined2 *)local_308 = 2;
  local_2e8 = 0;
  local_300 = puVar2;
  local_2f8 = puVar2;
  memset(local_2e6,0,0x80);
  local_258 = L'\0';
  memset(local_256,0,0x200);
  sVar1 = FUN_7ff7fa8c0ea0(param_2,"sqqq",&local_2e8,0x41);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0x7f,L"[%s], %s; failed to decompose packet",
                     -0x30);
    _snwprintf_s(&local_258,0x101,0xffffffffffffffff,L"failed to decompose packet");
  }
  else {
    FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x83,
                     L"[%s], %s; decomposed packet, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X"
                     ,-0x30);
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0x87,
                     L"[%s], %s; invalid parameter, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X"
                     ,-0x30);
    _snwprintf_s(&local_258,0x101,0xffffffffffffffff,
                 L"invalid parameter, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X");
  }
  FUN_7ff7fa8c0b30((longlong)&local_310,"ss");
  FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  local_318 = puVar2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c65e0(param_1,(longlong *)&local_318);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",0xa7,
                   L"[%s], %s; sent retry ready single post load failure ack",-0x30);
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xac,L"[%s], %s; <END PACKET HANDLER>",-0x30);
  uVar3 = FUN_7ff7fa8c0680(&local_310);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_09500  HandlePostOfficeManagementResetAllPostStatusReq  size=879 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 HandlePostOfficeManagementResetAllPostStatusReq(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined1 auStack_358 [32];
  int local_318 [2];
  undefined8 *local_310;
  longlong local_308;
  undefined8 *local_300;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  undefined8 local_2e8;
  undefined2 local_2d8;
  undefined1 local_2d6 [142];
  wchar_t local_248;
  undefined1 local_246 [526];
  ulonglong local_38;
  
  local_2e8 = 0xfffffffffffffffe;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStack_358;
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xb2,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x30);
  local_300 = (undefined8 *)0x0;
  local_308 = 0;
  local_2f8 = (undefined8 *)0x0;
  local_2f0 = (undefined8 *)0x0;
  puVar2 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  local_300 = puVar2 + 4;
  *(undefined2 *)local_300 = 2;
  local_2d8 = 0;
  local_2f8 = puVar2;
  local_2f0 = puVar2;
  memset(local_2d6,0,0x80);
  local_248 = L'\0';
  memset(local_246,0,0x200);
  sVar1 = FUN_7ff7fa8c0ea0(param_2,"s",&local_2d8,0x41);
  pwVar4 = L"ManagementPacketHandler.cpp";
  local_310 = puVar2;
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0xbb,L"[%s], %s; failed to decompose packet",
                     -0x30);
    _snwprintf_s(&local_248,0x101,0xffffffffffffffff,L"failed to decompose packet");
  }
  else {
    pwVar6 = L"[%s], %s; decomposed packet";
    pwVar5 = (wchar_t *)0xbf;
    FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xbf,L"[%s], %s; decomposed packet",-0x30);
    local_318[0] = 0;
    uVar3 = PostOfficeDB__ResetAllDeliveryFailurePost(local_318,pwVar4,pwVar5,pwVar6);
    if ((char)uVar3 != '\0') {
      _snwprintf_s(&local_248,0x101,0xffffffffffffffff,
                   L"succeeded to reset all delivery failure post [retry ready status]");
      FUN_7ff7fa8c0b30((longlong)&local_308,"ss");
      FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),
                       *(longlong **)(param_1 + 0x120));
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
      FUN_7ff7fa8c65e0(param_1,(longlong *)&local_310);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
      FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",0xcd,
                       L"[%s], %s; sent all delivery failure post reset success ack [retry ready status]"
                       ,-0x30);
      FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xcf,L"[%s], %s; <END PACKET HANDLER>",-0x30
                      );
      goto LAB_7ff7fa8a9838;
    }
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0xc3,
                     L"[%s], %s; failed to reset all delivery failure post [retry ready status], dbRetValue:%d"
                     ,-0x30);
    _snwprintf_s(&local_248,0x101,0xffffffffffffffff,
                 L"failed to reset all delivery failure post [retry ready status], dbRetValue:%d");
  }
  FUN_7ff7fa8c0b30((longlong)&local_308,"ss");
  FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c65e0(param_1,(longlong *)&local_310);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",0xd5,
                   L"[%s], %s; sent all delivery failure post reset failure ack [retry ready status]"
                   ,-0x30);
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xd7,L"[%s], %s; <END PACKET HANDLER>",-0x30);
LAB_7ff7fa8a9838:
  uVar3 = FUN_7ff7fa8c0680(&local_308);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_09870  HandlePostOfficeManagementLoadRetryReadyPostListReq  size=879 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 HandlePostOfficeManagementLoadRetryReadyPostListReq(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined1 auStack_358 [32];
  int local_318 [2];
  undefined8 *local_310;
  longlong local_308;
  undefined8 *local_300;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  undefined8 local_2e8;
  undefined2 local_2d8;
  undefined1 local_2d6 [142];
  wchar_t local_248;
  undefined1 local_246 [526];
  ulonglong local_38;
  
  local_2e8 = 0xfffffffffffffffe;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStack_358;
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xdd,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x30);
  local_300 = (undefined8 *)0x0;
  local_308 = 0;
  local_2f8 = (undefined8 *)0x0;
  local_2f0 = (undefined8 *)0x0;
  puVar2 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  local_300 = puVar2 + 4;
  *(undefined2 *)local_300 = 2;
  local_2d8 = 0;
  local_2f8 = puVar2;
  local_2f0 = puVar2;
  memset(local_2d6,0,0x80);
  local_248 = L'\0';
  memset(local_246,0,0x200);
  sVar1 = FUN_7ff7fa8c0ea0(param_2,"s",&local_2d8,0x41);
  pwVar4 = L"ManagementPacketHandler.cpp";
  local_310 = puVar2;
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0xe6,L"[%s], %s; failed to decompose packet",
                     -0x30);
    _snwprintf_s(&local_248,0x101,0xffffffffffffffff,L"failed to decompose packet");
  }
  else {
    pwVar6 = L"[%s], %s; decomposed packet";
    pwVar5 = (wchar_t *)0xea;
    FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xea,L"[%s], %s; decomposed packet",-0x30);
    local_318[0] = 0;
    uVar3 = PostOfficeDB__LoadRetryReadyPostList(local_318,pwVar4,pwVar5,pwVar6);
    if ((char)uVar3 != '\0') {
      _snwprintf_s(&local_248,0x101,0xffffffffffffffff,L"succeeded to load retry ready post list");
      FUN_7ff7fa8c0b30((longlong)&local_308,"ss");
      FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),
                       *(longlong **)(param_1 + 0x120));
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
      FUN_7ff7fa8c65e0(param_1,(longlong *)&local_310);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
      FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",0xf8,
                       L"[%s], %s; sent retry ready post list load success ack",-0x30);
      FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0xfa,L"[%s], %s; <END PACKET HANDLER>",-0x30
                      );
      goto LAB_7ff7fa8a9ba8;
    }
    FUN_7ff7fa8c44c0(0,L"ManagementPacketHandler.cpp",0xee,
                     L"[%s], %s; failed to load retry ready post list, dbRetValue:%d",-0x30);
    _snwprintf_s(&local_248,0x101,0xffffffffffffffff,
                 L"failed to load retry ready post list, dbRetValue:%d");
  }
  FUN_7ff7fa8c0b30((longlong)&local_308,"ss");
  FUN_7ff7fa8ce320((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c65e0(param_1,(longlong *)&local_310);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff7fa8c44c0(3,L"ManagementPacketHandler.cpp",0x100,
                   L"[%s], %s; sent retry ready post list load failure ack",-0x30);
  FUN_7ff7fa8c44c0(1,L"ManagementPacketHandler.cpp",0x102,L"[%s], %s; <END PACKET HANDLER>",-0x30);
LAB_7ff7fa8a9ba8:
  uVar3 = FUN_7ff7fa8c0680(&local_308);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}


