// #### module: AlertSender.cpp   (9 functions) ####

// ===== sub_23700  FUN_7ff7fa8c3700  size=283 =====

void FUN_7ff7fa8c3700(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (((DAT_7ff7fa914860 != 0) && (*(uint **)(DAT_7ff7fa914860 + 0x18) != (uint *)0x0)) &&
     (*(char *)(param_1 + 0x28) != '\0')) {
    FUN_7ff7fa8ceac0(*(uint **)(DAT_7ff7fa914860 + 0x18),*(longlong *)(param_1 + 0x48),2000,'\x01',
                     '\x01');
  }
  if (*(SOCKET *)(param_1 + 0x30) != 0xffffffffffffffff) {
    closesocket(*(SOCKET *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    WSACloseEvent();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (*(HANDLE *)(param_1 + 0x40) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  puVar2 = *(undefined8 **)(param_1 + 0x198);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))(DAT_7ff7fa914458,puVar2,L"source\\AlertSender.cpp",0x5f)
    ;
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8c3814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  return;
}



// ===== sub_23820  FUN_7ff7fa8c3820  size=138 =====

bool FUN_7ff7fa8c3820(longlong param_1)

{
  int iVar1;
  SOCKET SVar2;
  longlong lVar3;
  
  if (*(SOCKET *)(param_1 + 0x30) != 0xffffffffffffffff) {
    closesocket(*(SOCKET *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    WSACloseEvent();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  SVar2 = socket(2,1,6);
  *(SOCKET *)(param_1 + 0x30) = SVar2;
  lVar3 = WSACreateEvent();
  *(longlong *)(param_1 + 0x38) = lVar3;
  if ((*(longlong *)(param_1 + 0x30) == -1) || (lVar3 == 0)) {
    return false;
  }
  iVar1 = WSAEventSelect(*(longlong *)(param_1 + 0x30),lVar3,0x33);
  return iVar1 != -1;
}



// ===== sub_238B0  FUN_7ff7fa8c38b0  size=29 =====

void FUN_7ff7fa8c38b0(wchar_t *param_1,uint param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  FUN_7ff7fa8c38d0(param_1,param_2,param_3,(wchar_t *)&local_res20);
  return;
}



// ===== sub_238D0  FUN_7ff7fa8c38d0  size=878 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7fa8c38d0(wchar_t *param_1,uint param_2,wchar_t *param_3,wchar_t *param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  short sVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_16f8 [32];
  wchar_t local_16a8 [64];
  wchar_t local_1628 [264];
  wchar_t local_1418 [264];
  wchar_t local_1208 [264];
  wchar_t local_ff8 [2000];
  ulonglong local_58;
  
  local_58 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_16f8;
  if ((DAT_7ff7fa914b54 != '\0') && (DAT_7ff7fa914b28 != '\0')) {
    if (param_1 == (wchar_t *)0x0) {
      local_1628[0] = L'\0';
      sVar2 = 0;
      pwVar7 = param_4;
    }
    else {
      _wsplitpath_s(param_1,(wchar_t *)0x0,0,(wchar_t *)0x0,0,local_1208,0x104,local_1418,0x104);
      pwVar7 = local_1418;
      sVar2 = FUN_7ff7fa8c4050(local_1628,L"%s%s",local_1208,pwVar7);
      if (sVar2 < 0) {
        return;
      }
      sVar2 = sVar2 * 2;
    }
    sVar3 = FUN_7ff7fa8c4080(local_16a8,L"%d,",(ulonglong)param_2,pwVar7);
    if (-1 < sVar3) {
      iVar4 = vswprintf_s(local_ff8,2000,param_3,(va_list)param_4);
      sVar3 = (short)iVar4;
      if (-1 < sVar3) {
        sVar6 = DAT_7ff7fa914b66 + DAT_7ff7fa914be8 + sVar3 * 2 + sVar2 + 0x14;
        puVar5 = (undefined8 *)
                 (**(code **)(*DAT_7ff7fa914458 + 0x20))
                           (DAT_7ff7fa914458,(longlong)sVar6 + 0x18,L"source\\AlertSender.cpp",399);
        if (puVar5 != (undefined8 *)0x0) {
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = sVar6;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          *(undefined2 *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = 2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               DAT_7ff7fa914b66;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          sVar6 = DAT_7ff7fa914b66;
          memcpy((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                 &DAT_7ff7fa914b68,(longlong)DAT_7ff7fa914b66);
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + (int)sVar6;
          *(undefined4 *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               DAT_7ff7fa914c6c;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 4;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               DAT_7ff7fa914be8;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          sVar6 = DAT_7ff7fa914be8;
          memcpy((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                 &DAT_7ff7fa914bea,(longlong)DAT_7ff7fa914be8);
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + (int)sVar6;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = sVar2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          memcpy((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                 local_1628,(longlong)sVar2);
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + (int)sVar2;
          *(uint *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = param_2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 4;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               sVar3 * 2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          memcpy((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                 local_ff8,(longlong)(sVar3 * 2));
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + sVar3 * 2;
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914c70);
          if (DAT_7ff7fa914ca8 < DAT_7ff7fa914b50) {
            if (DAT_7ff7fa914ca0 == (undefined8 *)0x0) {
              DAT_7ff7fa914ca8 = 1;
              _DAT_7ff7fa914c98 = puVar5;
              DAT_7ff7fa914ca0 = puVar5;
            }
            else {
              *DAT_7ff7fa914ca0 = puVar5;
              DAT_7ff7fa914ca0 = puVar5;
              *puVar5 = 0;
              DAT_7ff7fa914ca8 = DAT_7ff7fa914ca8 + 1;
            }
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914c70);
          if (bVar1) {
            SetEvent(DAT_7ff7fa914b40);
          }
          else {
            (**(code **)(*DAT_7ff7fa914458 + 0x38))
                      (DAT_7ff7fa914458,puVar5,L"source\\AlertSender.cpp",0x1ab);
          }
        }
      }
    }
  }
  return;
}



// ===== sub_23C40  FUN_7ff7fa8c3c40  size=667 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c3c40(longlong *param_1)

{
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 *local_70;
  int local_68;
  HANDLE local_60;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = DAT_7ff7fa913020 ^ (ulonglong)auStack_98;
  puVar6 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  iVar8 = 0;
  local_78 = (undefined8 *)0x0;
  local_68 = 0;
  cVar1 = (char)param_1[5];
  do {
    if (cVar1 == '\0') {
      while (puVar6 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)*puVar6;
        (**(code **)(*DAT_7ff7fa914458 + 0x38))
                  (DAT_7ff7fa914458,puVar6,L"source\\AlertSender.cpp",0x5f);
        puVar6 = puVar7;
      }
      return;
    }
    local_60 = (HANDLE)param_1[7];
    local_58 = param_1[8];
    bVar2 = false;
    DVar3 = WaitForMultipleObjects(2,&local_60,0,1000);
    if (DVar3 == 0xffffffff) {
LAB_7ff7fa8c3e5f:
      (**(code **)(*param_1 + 0x20))(param_1);
    }
    else {
      param_1[2] = *(longlong *)(param_1[4] + 0x18);
      DVar3 = WaitForSingleObject((HANDLE)param_1[8],0);
      if ((DVar3 == 0) || (DVar3 == 0x102)) {
        ResetEvent((HANDLE)param_1[8]);
        uVar5 = FUN_7ff7fa8c3ee0((longlong)param_1,(longlong *)&local_78);
        bVar2 = (char)uVar5 == '\0';
        puVar6 = local_78;
        iVar8 = local_68;
      }
      else if (DVar3 == 0xffffffff) goto LAB_7ff7fa8c3e5f;
      DVar3 = WaitForSingleObject((HANDLE)param_1[7],0);
      if (DVar3 != 0) {
        if (DVar3 != 0xffffffff) goto LAB_7ff7fa8c3db2;
        goto LAB_7ff7fa8c3e5f;
      }
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      iVar4 = WSAEnumNetworkEvents(param_1[6],param_1[7]);
      if (iVar4 == -1) {
LAB_7ff7fa8c3dbb:
        Sleep(3000);
        puVar7 = puVar6;
        if ((int)param_1[10] < iVar8) {
          do {
            puVar7 = puVar6;
            if (puVar6 != (undefined8 *)0x0) {
              if (puVar6 == local_70) {
                puVar7 = (undefined8 *)0x0;
                local_70 = (undefined8 *)0x0;
                local_68 = 0;
              }
              else {
                puVar7 = (undefined8 *)*puVar6;
                local_68 = iVar8 + -1;
              }
              iVar8 = local_68;
              local_78 = puVar7;
              (**(code **)(*DAT_7ff7fa914458 + 0x38))
                        (DAT_7ff7fa914458,puVar6,L"source\\AlertSender.cpp",0x55);
            }
            puVar6 = puVar7;
          } while ((int)param_1[10] < iVar8);
        }
        for (; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)*puVar7) {
          *(undefined4 *)(puVar7 + 1) = 0;
        }
        bVar2 = FUN_7ff7fa8c3820((longlong)param_1);
        if (((!bVar2) ||
            (iVar4 = connect(param_1[6],(sockaddr *)((longlong)param_1 + 0x56),0x10), iVar4 == -1))
           && (iVar4 = WSAGetLastError(), iVar4 != 0x2733)) goto LAB_7ff7fa8c3e5f;
      }
      else {
        if ((local_50 & 0x10) != 0) {
          if (local_40._4_4_ == 0) {
            uVar5 = FUN_7ff7fa8c3ee0((longlong)param_1,(longlong *)&local_78);
            bVar2 = (char)uVar5 == '\0';
            puVar6 = local_78;
            iVar8 = local_68;
            goto LAB_7ff7fa8c3db2;
          }
          goto LAB_7ff7fa8c3dbb;
        }
        if ((local_50 & 2) == 0) {
          if ((local_50 & 0x20) == 0) goto LAB_7ff7fa8c3db2;
          goto LAB_7ff7fa8c3dbb;
        }
        if ((int)local_48 != 0) goto LAB_7ff7fa8c3dbb;
        uVar5 = FUN_7ff7fa8c3ee0((longlong)param_1,(longlong *)&local_78);
        bVar2 = (char)uVar5 == '\0';
        puVar6 = local_78;
        iVar8 = local_68;
LAB_7ff7fa8c3db2:
        if (bVar2) goto LAB_7ff7fa8c3dbb;
      }
    }
    cVar1 = (char)param_1[5];
  } while( true );
}



// ===== sub_23EE0  FUN_7ff7fa8c3ee0  size=362 =====

undefined8 FUN_7ff7fa8c3ee0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong extraout_RAX;
  ulonglong uVar4;
  undefined4 extraout_var;
  int local_res8 [2];
  int local_18 [2];
  longlong local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  lVar1 = *(longlong *)(param_1 + 0x198);
  if (lVar1 != 0) {
    if ((longlong *)param_2[1] == (longlong *)0x0) {
      *param_2 = lVar1;
      param_2[1] = *(longlong *)(param_1 + 0x1a0);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x1a8);
    }
    else {
      *(longlong *)param_2[1] = lVar1;
      param_2[1] = *(longlong *)(param_1 + 0x1a0);
      *(int *)(param_2 + 2) = (int)param_2[2] + *(int *)(param_1 + 0x1a8);
    }
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  lVar1 = *param_2;
  uVar4 = extraout_RAX;
  do {
    if (lVar1 == 0) {
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
    lVar1 = *param_2;
    local_18[0] = *(int *)(lVar1 + 0xc) - *(int *)(lVar1 + 8);
    local_res8[0] = 0;
    local_10 = (longlong)*(int *)(lVar1 + 8) + 0x10 + lVar1;
    iVar3 = WSASend(*(undefined8 *)(param_1 + 0x30),local_18,1,local_res8,0,0,0);
    if (iVar3 == 0) {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + local_res8[0];
      uVar4 = (ulonglong)*(uint *)(lVar1 + 8);
      if ((*(int *)(lVar1 + 0xc) <= (int)*(uint *)(lVar1 + 8)) &&
         (plVar2 = (longlong *)*param_2, plVar2 != (longlong *)0x0)) {
        if (plVar2 == (longlong *)param_2[1]) {
          *param_2 = 0;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
        }
        else {
          lVar1 = *plVar2;
          *(int *)(param_2 + 2) = (int)param_2[2] + -1;
          *param_2 = lVar1;
        }
        uVar4 = (**(code **)(*DAT_7ff7fa914458 + 0x38))
                          (DAT_7ff7fa914458,plVar2,L"source\\AlertSender.cpp",0x55);
      }
    }
    else {
      iVar3 = WSAGetLastError();
      uVar4 = CONCAT44(extraout_var,iVar3);
      if (iVar3 != 0x2733) {
        return uVar4 & 0xffffffffffffff00;
      }
    }
    lVar1 = *param_2;
  } while( true );
}



// ===== sub_24050  FUN_7ff7fa8c4050  size=43 =====

void FUN_7ff7fa8c4050(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x104,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_24080  FUN_7ff7fa8c4080  size=43 =====

void FUN_7ff7fa8c4080(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x40,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_240B0  FUN_7ff7fa8c40b0  size=36 =====

void FUN_7ff7fa8c40b0(undefined8 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}


