// #### module: ManagementSessionHandler.cpp   (10 functions) ####

// ===== sub_0FB20  ManagementSessionHandler::OnAccept  size=89 =====

undefined8 ManagementSessionHandler__OnAccept(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(3,L"ManagementSessionHandler.cpp",0x19,
                           L"[%s], %s; accepted management session, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,' ');
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_0FB80  ManagementSessionHandler::OnConnect  size=87 =====

ulonglong ManagementSessionHandler__OnConnect(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_7ff7fa8c44c0(0,L"ManagementSessionHandler.cpp",0x1f,
                           L"[%s], %s; cannot use ManagementSessionHandler::OnConnect handler, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                           ,' ');
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_0FBE0  ManagementSessionHandler::OnClose  size=87 =====

void ManagementSessionHandler__OnClose(void)

{
  FUN_7ff7fa8c44c0(3,L"ManagementSessionHandler.cpp",0x25,
                   L"[%s], %s; closed management session, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                   ,' ');
  return;
}



// ===== sub_0FC40  ManagementSessionHandler::PacketHandler  size=661 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong ManagementSessionHandler__PacketHandler
                    (undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined4 uVar7;
  wchar_t *_Format;
  undefined1 auStack_358 [32];
  longlong local_308;
  undefined8 *local_300;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  undefined8 local_2e0;
  wchar_t local_2d8;
  undefined1 local_2d6 [126];
  undefined2 local_258;
  wchar_t local_248;
  undefined1 local_246 [526];
  ulonglong local_38;
  
  local_2e0 = 0xfffffffffffffffe;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStack_358;
  local_2d8 = L'\0';
  memset(local_2d6,0,0x80);
  local_248 = L'\0';
  memset(local_246,0,0x200);
  sVar1 = FUN_7ff7fa8c0ea0(param_3,"s",&local_2d8,0x41);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"ManagementSessionHandler.cpp",0x2e,
                     L"[%s], %s; failed to decompose command, session:0x%I64X, portId:%u, sessionIndex:%u"
                     ,' ');
    _Format = L"failed to decompose command";
  }
  else {
    iVar6 = 1;
    ppuVar5 = &PTR_u_Hello_7ff7fa9133a8;
    do {
      iVar2 = _wcsicmp(&local_2d8,(wchar_t *)*ppuVar5);
      if (iVar2 == 0) break;
      iVar6 = iVar6 + 1;
      ppuVar5 = ppuVar5 + 1;
    } while ((longlong)ppuVar5 < 0x7ff7fa913420);
    if (iVar6 == 0x10) {
      uVar7 = 0x3d;
    }
    else {
      if (*(code **)(&DAT_7ff7fa913420 + (longlong)iVar6 * 8) != (code *)0x0) {
        uVar4 = (**(code **)(&DAT_7ff7fa913420 + (longlong)iVar6 * 8))(param_2,param_3);
        return uVar4;
      }
      uVar7 = 0x44;
    }
    FUN_7ff7fa8c44c0(0,L"ManagementSessionHandler.cpp",uVar7,
                     L"[%s], %s; invalid packet command of management session, command:%s, session:0x%I64X, portId:%u, sessionIndex:%u"
                     ,' ');
    _Format = L"invalid packet command";
  }
  _snwprintf_s(&local_248,0x101,0xffffffffffffffff,_Format);
  local_300 = (undefined8 *)0x0;
  local_308 = 0;
  local_2f8 = (undefined8 *)0x0;
  local_2f0 = (undefined8 *)0x0;
  puVar3 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  local_300 = puVar3 + 4;
  *(undefined2 *)local_300 = 2;
  local_258 = 0;
  local_2f8 = puVar3;
  local_2f0 = puVar3;
  FUN_7ff7fa8c0b30((longlong)&local_308,"ss");
  FUN_7ff7fa8ce320((longlong)puVar3,*(longlong **)(param_2 + 0x108),*(longlong **)(param_2 + 0x120))
  ;
  local_2e8 = puVar3;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x18));
  FUN_7ff7fa8c65e0(param_2,(longlong *)&local_2e8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x18));
  uVar4 = FUN_7ff7fa8c0680(&local_308);
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_0FF00  FUN_7ff7fa8aff00  size=285 =====

undefined8 FUN_7ff7fa8aff00(longlong param_1)

{
  short sVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  short *psVar5;
  
  cVar2 = *(char *)(param_1 + 1);
  if (((('\x03' < cVar2) || (cVar3 = *(char *)(param_1 + 2), cVar3 < '\x01')) || ('\x06' < cVar3))
     || (*(longlong *)(param_1 + 0x18) < 1)) {
    return 1;
  }
  if (cVar2 == '\x01') {
    if (((cVar3 == '\x01') && (*(longlong *)(param_1 + 8) == 0)) &&
       ((*(int *)(param_1 + 0x10) == 0 && (*(short *)(param_1 + 0x14) == 0)))) {
      lVar4 = -1;
      psVar5 = (short *)(param_1 + 0x20);
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      if (lVar4 == -2) {
        return 0;
      }
    }
    return 2;
  }
  if (cVar2 != '\x02') {
    if (cVar2 != '\x03') {
      return 5;
    }
    if (((cVar3 != '\x01') && (*(longlong *)(param_1 + 8) != 0)) &&
       ((*(int *)(param_1 + 0x10) != 0 && (0 < *(short *)(param_1 + 0x14))))) {
      lVar4 = -1;
      psVar5 = (short *)(param_1 + 0x20);
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      if (lVar4 != -2) {
        return 0;
      }
    }
    return 4;
  }
  if ((((cVar3 != '\x01') && (*(longlong *)(param_1 + 8) != 0)) && (*(int *)(param_1 + 0x10) != 0))
     && (0 < *(short *)(param_1 + 0x14))) {
    lVar4 = -1;
    psVar5 = (short *)(param_1 + 0x20);
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    if (lVar4 == -2) {
      return 0;
    }
  }
  return 3;
}



// ===== sub_10020  FUN_7ff7fa8b0020  size=87 =====

undefined1 * FUN_7ff7fa8b0020(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  wcsncpy((wchar_t *)(param_1 + 0x20),(wchar_t *)(param_2 + 0x20),0x401);
  return param_1;
}



// ===== sub_10080  FUN_7ff7fa8b0080  size=323 =====

undefined8 * FUN_7ff7fa8b0080(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined2 *)((longlong)param_1 + 0x32) = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  *(undefined2 *)((longlong)param_1 + 0xd4) = 0;
  param_1[9] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)((longlong)param_1 + 0x9a6) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined8 *)((longlong)param_1 + 0x92) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9a) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa2) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaa) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined8 *)((longlong)param_1 + 0xba) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc2) = 0;
  *(undefined8 *)((longlong)param_1 + 0xca) = 0;
  *(undefined2 *)((longlong)param_1 + 0xd2) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  memset((void *)((longlong)param_1 + 0x122),0,0x82);
  memset((void *)((longlong)param_1 + 0x1a4),0,0x802);
  return param_1;
}



// ===== sub_101D0  FUN_7ff7fa8b01d0  size=631 =====

ulonglong FUN_7ff7fa8b01d0(longlong param_1)

{
  short sVar1;
  char cVar2;
  char cVar3;
  ulonglong in_RAX;
  longlong lVar4;
  short *psVar5;
  
  if ((((('\x02' < *(char *)(param_1 + 0x10)) || (cVar2 = *(char *)(param_1 + 0x11), cVar2 < '\x01')
        ) || (cVar3 = *(char *)(param_1 + 0x30), cVar3 < '\x01')) ||
      (('\a' < cVar3 || (*(short *)(param_1 + 0x32) == 0)))) ||
     ((*(short *)(param_1 + 0xd4) == 0 || (*(longlong *)(param_1 + 0xd8) == 0))))
  goto LAB_7ff7fa8b029a;
  lVar4 = -1;
  in_RAX = 0;
  psVar5 = (short *)(param_1 + 0xe0);
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  if (lVar4 == -2) goto LAB_7ff7fa8b029a;
  if (cVar3 == '\x03') {
    if (((*(longlong *)(param_1 + 8) != 0) || (*(longlong *)(param_1 + 0x38) == 0)) ||
       ((*(longlong *)(param_1 + 0x40) == 0 && (in_RAX = 0, *(longlong *)(param_1 + 0x48) == 0))))
    goto LAB_7ff7fa8b029a;
    lVar4 = -1;
    in_RAX = 0;
    psVar5 = (short *)(param_1 + 0x50);
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    if (lVar4 == -2) goto LAB_7ff7fa8b029a;
    psVar5 = (short *)(param_1 + 0x92);
LAB_7ff7fa8b0287:
    lVar4 = -1;
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
  }
  else {
    if (*(longlong *)(param_1 + 8) == 0) {
      return 0;
    }
    if (cVar3 == '\x01') {
      if (((cVar2 < '\x03') && (*(longlong *)(param_1 + 0x18) != 0)) &&
         ((*(longlong *)(param_1 + 0x38) == 0 &&
          ((in_RAX = *(ulonglong *)(param_1 + 0x40), in_RAX == 0 &&
           (in_RAX = *(ulonglong *)(param_1 + 0x48), in_RAX == 0)))))) {
        lVar4 = -1;
        in_RAX = 0;
        psVar5 = (short *)(param_1 + 0x50);
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          sVar1 = *psVar5;
          psVar5 = psVar5 + 1;
        } while (sVar1 != 0);
        if (lVar4 == -2) {
          lVar4 = -1;
          psVar5 = (short *)(param_1 + 0x92);
          do {
            if (lVar4 == 0) break;
            lVar4 = lVar4 + -1;
            sVar1 = *psVar5;
            psVar5 = psVar5 + 1;
          } while (sVar1 != 0);
          if (lVar4 == -2) {
            return 1;
          }
          return 0;
        }
      }
      goto LAB_7ff7fa8b029a;
    }
    if (cVar3 == '\x02') {
      if (((('\a' < cVar2) || (*(longlong *)(param_1 + 0x18) == 0)) ||
          (*(longlong *)(param_1 + 0x38) != 0)) ||
         ((in_RAX = *(ulonglong *)(param_1 + 0x40), in_RAX != 0 ||
          (in_RAX = *(ulonglong *)(param_1 + 0x48), in_RAX != 0)))) goto LAB_7ff7fa8b029a;
      lVar4 = -1;
      in_RAX = 0;
      psVar5 = (short *)(param_1 + 0x50);
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      if (lVar4 != -2) goto LAB_7ff7fa8b029a;
      lVar4 = -1;
      psVar5 = (short *)(param_1 + 0x92);
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      if (lVar4 != -2) goto LAB_7ff7fa8b029a;
      lVar4 = -1;
      psVar5 = (short *)(param_1 + 0x122);
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      if (lVar4 == -2) goto LAB_7ff7fa8b029a;
      psVar5 = (short *)(param_1 + 0x1a4);
      goto LAB_7ff7fa8b0287;
    }
    if (cVar3 != '\a') {
      return 1;
    }
    if ((('\x05' < cVar2) || (*(longlong *)(param_1 + 0x38) != 0)) ||
       ((in_RAX = *(ulonglong *)(param_1 + 0x40), in_RAX != 0 ||
        (in_RAX = *(ulonglong *)(param_1 + 0x48), in_RAX != 0)))) goto LAB_7ff7fa8b029a;
    lVar4 = -1;
    in_RAX = 0;
    psVar5 = (short *)(param_1 + 0x50);
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    if (lVar4 != -2) goto LAB_7ff7fa8b029a;
    lVar4 = -1;
    psVar5 = (short *)(param_1 + 0x92);
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    if (lVar4 != -2) goto LAB_7ff7fa8b029a;
    lVar4 = -1;
    psVar5 = (short *)(param_1 + 0x1a4);
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
  }
  in_RAX = 0;
  if (lVar4 != -2) {
    return 1;
  }
LAB_7ff7fa8b029a:
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_10450  FUN_7ff7fa8b0450  size=90 =====

undefined8 * FUN_7ff7fa8b0450(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7fa8fa328;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  FUN_7ff7fa8b0080(param_1 + 8);
  param_1[0x13d] = 0;
  *(undefined4 *)(param_1 + 0x13e) = 0;
  return param_1;
}



// ===== sub_104B0  FUN_7ff7fa8b04b0  size=23 =====

undefined8 * FUN_7ff7fa8b04b0(undefined8 *param_1)

{
  FUN_7ff7fa8b04d0(param_1);
  return param_1;
}


