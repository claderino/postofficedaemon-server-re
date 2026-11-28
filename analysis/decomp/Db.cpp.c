// #### module: Db.cpp   (21 functions) ####

// ===== sub_2AA30  FUN_7ff7fa8caa30  size=376 =====

undefined8 FUN_7ff7fa8caa30(wchar_t *param_1)

{
  wchar_t wVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  wchar_t *_Dest;
  ulonglong uVar4;
  char unaff_BL;
  wchar_t *pwVar5;
  
  if (param_1 == (wchar_t *)0x0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x29,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\Db.cpp",0x29,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Db.cpp",0x29,L"",pwVar5);
  }
  if (DAT_7ff7fa914878 != (undefined8 *)0x0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x2a,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\Db.cpp",0x2a,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7fa8c2b40("source\\Db.cpp",0x2a,L"",pwVar5);
  }
  if (DAT_7ff7fa9149b8 == 0) {
    uVar2 = FUN_7ff7fa8cb050();
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
  }
  puVar3 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x38,L"source\\Db.cpp");
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    InitializeCriticalSection((LPCRITICAL_SECTION)(puVar3 + 1));
    *puVar3 = 0;
    puVar3[6] = 0;
  }
  DAT_7ff7fa914878 = puVar3;
  puVar3[6] = 0;
  uVar4 = 0xffffffffffffffff;
  pwVar5 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  _Dest = (wchar_t *)
          (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                    (&PTR_PTR_7ff7fa9136f8,~uVar4 * 2,L"source\\Db.cpp",0x35);
  uVar4 = 0xffffffffffffffff;
  *DAT_7ff7fa914878 = _Dest;
  pwVar5 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  pwVar5 = wcsncpy(_Dest,param_1,~uVar4);
  return CONCAT71((int7)((ulonglong)pwVar5 >> 8),1);
}



// ===== sub_2ABB0  FUN_7ff7fa8cabb0  size=251 =====

void FUN_7ff7fa8cabb0(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  
  if (param_1 == 0) {
    uVar1 = 1;
    if (DAT_7ff7fa9149b8 != 0) {
      SQLFreeHandle(1);
      DAT_7ff7fa9149b8 = 0;
    }
    plVar3 = &DAT_7ff7fa914878;
    do {
      if (*plVar3 != 0) {
        FUN_7ff7fa8cabb0(uVar1);
      }
      uVar1 = uVar1 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar1 < 0x29);
  }
  else if (param_1 < 0x29) {
    uVar2 = (ulonglong)param_1;
    plVar3 = *(longlong **)(&DAT_7ff7fa914870 + uVar2 * 8);
    if (plVar3 != (longlong *)0x0) {
      FUN_7ff7fa8cb130((longlong)plVar3);
      if (*plVar3 != 0) {
        (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                  (&PTR_PTR_7ff7fa9136f8,*plVar3,L"source\\Db.cpp",0x24);
        *plVar3 = 0;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(plVar3 + 1));
      (**(code **)(*DAT_7ff7fa914458 + 0x38))
                (DAT_7ff7fa914458,*(undefined8 *)(&DAT_7ff7fa914870 + uVar2 * 8),L"source\\Db.cpp",
                 0x4e);
      *(undefined8 *)(&DAT_7ff7fa914870 + uVar2 * 8) = 0;
    }
  }
  return;
}



// ===== sub_2ACB0  FUN_7ff7fa8cacb0  size=273 =====

uint * FUN_7ff7fa8cacb0(undefined8 param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 uVar3;
  
  if (DAT_7ff7fa914878 == (undefined8 *)0x0) {
    FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x55,L"Invalid DB ID, %d, %p",'\x01');
    return (uint *)0x0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_7ff7fa914878 + 1));
  lVar1 = DAT_7ff7fa914878[6];
  puVar2 = (uint *)0x0;
  if (lVar1 != 0) {
    puVar2 = *(uint **)(lVar1 + 0x20);
    if (*(uint **)(puVar2 + 8) == puVar2) {
      DAT_7ff7fa914878[6] = 0;
    }
    else {
      *(uint **)(lVar1 + 0x20) = *(uint **)(puVar2 + 8);
    }
    puVar2[8] = 0;
    puVar2[9] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_7ff7fa914878 + 1));
  if (puVar2 == (uint *)0x0) {
    param_4 = 0x60;
    param_3 = L"source\\Db.cpp";
    puVar2 = (uint *)(**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0x28);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = 1;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      *(undefined2 *)(puVar2 + 6) = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
    }
  }
  uVar3 = FUN_7ff7fa8cb5b0((longlong)puVar2,*DAT_7ff7fa914878,param_3,param_4);
  if ((char)uVar3 == '\0') {
    FUN_7ff7fa8cadd0(puVar2);
    return (uint *)0x0;
  }
  return puVar2;
}



// ===== sub_2ADD0  FUN_7ff7fa8cadd0  size=207 =====

void FUN_7ff7fa8cadd0(uint *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_1 != (uint *)0x0) {
    uVar2 = (ulonglong)*param_1;
    EnterCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 8));
    if (*(longlong *)(param_1 + 4) != 0) {
      SQLFreeStmt(*(longlong *)(param_1 + 4),0);
      if ((char)param_1[6] != '\0') {
        SQLFreeStmt(*(undefined8 *)(param_1 + 4),2);
        *(undefined1 *)(param_1 + 6) = 0;
      }
      if (*(char *)((longlong)param_1 + 0x19) != '\0') {
        SQLFreeStmt(*(undefined8 *)(param_1 + 4),3);
        *(undefined1 *)((longlong)param_1 + 0x19) = 0;
      }
    }
    lVar1 = *(longlong *)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 0x30);
    if (lVar1 == 0) {
      *(uint **)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 0x30) = param_1;
      *(longlong *)(*(longlong *)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 0x30) + 0x20) =
           *(longlong *)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 0x30);
    }
    else {
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar1 + 0x20);
      *(uint **)(*(longlong *)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 0x30) + 0x20) =
           param_1;
      *(uint **)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 0x30) = param_1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(&DAT_7ff7fa914870 + uVar2 * 8) + 8));
  }
  return;
}



// ===== sub_2AEA0  FUN_7ff7fa8caea0  size=364 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8caea0(undefined2 param_1,undefined8 param_2,wchar_t *param_3,va_list param_4)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined1 auStackY_8c8 [32];
  undefined1 local_880 [24];
  wchar_t local_868 [1040];
  ulonglong local_48;
  
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_8c8;
  if ((param_3 != (wchar_t *)0x0) &&
     (iVar2 = _vswprintf_c_l(local_868,0x200,param_3,(_locale_t)0x0,param_4), iVar2 < 1)) {
    local_868[0] = L'\0';
  }
  sVar3 = 1;
  sVar1 = SQLGetDiagRecW(param_1,param_2,1,local_880);
  while ((sVar1 != 100 && (sVar3 = sVar3 + 1, sVar1 != -1))) {
    FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0xba,L"%s: [%d] %s, %s",(char)local_868);
    sVar1 = SQLGetDiagRecW(param_1,param_2,sVar3,local_880);
  }
  return;
}



// ===== sub_2B010  FUN_7ff7fa8cb010  size=54 =====

void FUN_7ff7fa8cb010(wchar_t *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7fa8caea0(1,DAT_7ff7fa9149b8,param_1,(va_list)&local_res10);
  return;
}



// ===== sub_2B050  FUN_7ff7fa8cb050  size=223 =====

undefined8 FUN_7ff7fa8cb050(void)

{
  short sVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  char unaff_DIL;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (DAT_7ff7fa9149b8 != 0) {
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  sVar1 = SQLAllocHandle(1,0,&DAT_7ff7fa9149b8);
  if ((sVar1 != 0) && (sVar1 != 1)) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0xcf,L"SQLAllocHandle(SQL_HANDLE_ENV)",unaff_DIL);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar4 = 0;
  uVar3 = 3;
  sVar1 = SQLSetEnvAttr(DAT_7ff7fa9149b8,200);
  if ((sVar1 == 0) || (sVar1 == 1)) {
    return 1;
  }
  uVar2 = FUN_7ff7fa8cb010(L"SQLSetEnvAttr(SQL_ATTR_ODBC_VERSION, %d)",3,uVar3,uVar4);
  if (DAT_7ff7fa9149b8 != 0) {
    uVar2 = SQLFreeHandle(1);
    DAT_7ff7fa9149b8 = 0;
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_2B130  FUN_7ff7fa8cb130  size=161 =====

void FUN_7ff7fa8cb130(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  lVar1 = *(longlong *)(param_1 + 0x30);
  while (lVar1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    lVar2 = 0;
    if (lVar1 != 0) {
      lVar2 = *(longlong *)(lVar1 + 0x20);
      if (*(longlong *)(lVar2 + 0x20) == lVar2) {
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
      else {
        *(longlong *)(lVar1 + 0x20) = *(longlong *)(lVar2 + 0x20);
      }
      *(undefined8 *)(lVar2 + 0x20) = 0;
      FUN_7ff7fa8cb770(lVar2);
    }
    (**(code **)(*DAT_7ff7fa914458 + 0x38))(DAT_7ff7fa914458,lVar2,L"source\\Db.cpp",0xea);
    lVar1 = *(longlong *)(param_1 + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8cb1ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}



// ===== sub_2B1E0  FUN_7ff7fa8cb1e0  size=207 =====

ushort FUN_7ff7fa8cb1e0(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                       uint param_5,undefined8 *param_6)

{
  ushort uVar1;
  short sVar2;
  char in_stack_ffffffffffffffd8;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x11e,L"DbTransaction::BindCol(), Not initialized",
                             in_stack_ffffffffffffffd8);
    uVar1 = uVar1 & 0xff00;
  }
  else {
    *param_6 = 0xfffffffffffffffd;
    sVar2 = SQLBindCol(*(undefined8 *)(param_1 + 0x10),param_2,(undefined2)param_5,param_3,param_4,
                       param_6);
    if ((sVar2 == 0) || (sVar2 == 1)) {
      *(undefined1 *)(param_1 + 0x18) = 1;
      uVar1 = CONCAT11((char)((ushort)sVar2 >> 8),1);
    }
    else {
      uVar1 = FUN_7ff7fa8cb8f0(param_1,L"SQLBindCol(%d, %d, %d, %p, %p)",param_2 & 0xffffffff,
                               (ulonglong)param_5);
      uVar1 = uVar1 & 0xff00;
    }
  }
  return uVar1;
}



// ===== sub_2B2B0  FUN_7ff7fa8cb2b0  size=163 =====

ushort FUN_7ff7fa8cb2b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  short sVar2;
  char unaff_DIL;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    pwVar4 = L"DbTransaction::Prepare(), Not initialized";
    uVar3 = 0x147;
  }
  else {
    if (*(char *)(param_1 + 0x19) == '\0') {
      sVar2 = SQLPrepareW(*(longlong *)(param_1 + 0x10),param_2,0xfffffffd);
      if ((sVar2 == 0) || (sVar2 == 1)) {
        *(undefined1 *)(param_1 + 0x19) = 1;
        return CONCAT11((char)((ushort)sVar2 >> 8),1);
      }
      uVar1 = FUN_7ff7fa8cb8f0(param_1,L"SQLPrepare(%s)",param_2,param_4);
      return uVar1 & 0xff00;
    }
    pwVar4 = L"DbTransaction::Prepare(), Already called";
    uVar3 = 0x14b;
  }
  uVar1 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",uVar3,pwVar4,unaff_DIL);
  return uVar1 & 0xff00;
}



// ===== sub_2B360  FUN_7ff7fa8cb360  size=319 =====

ulonglong FUN_7ff7fa8cb360(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffff98;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    pwVar4 = L"DbTransaction::BindParam(), Not initialized";
    uVar3 = 0x175;
  }
  else {
    if (*(char *)(param_1 + 0x19) != '\0') {
      uVar2 = SQLBindParameter();
      if (((short)uVar2 == 0) || ((short)uVar2 == 1)) {
        uVar1 = CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
      }
      else {
        uVar1 = FUN_7ff7fa8cb8f0(param_1,L"SQLBindParameter(%d, %d, %d, %d, %d, %d, %p, %d, %p)",
                                 param_2 & 0xffffffff,param_3 & 0xffffffff);
        uVar1 = uVar1 & 0xffffffffffffff00;
      }
      return uVar1;
    }
    pwVar4 = L"DbTransaction::BindParam(), Not prepared";
    uVar3 = 0x179;
  }
  uVar1 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",uVar3,pwVar4,in_stack_ffffffffffffff98);
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_2B4A0  FUN_7ff7fa8cb4a0  size=113 =====

ushort FUN_7ff7fa8cb4a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  ushort uVar2;
  char unaff_BL;
  
  if ((*(longlong *)(param_1 + 0x10) == 0) || (*(char *)(param_1 + 0x19) == '\0')) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x19f,L"DbTransaction::Execute(), Not initialized",
                             unaff_BL);
    return uVar2 & 0xff00;
  }
  sVar1 = SQLExecute();
  if ((sVar1 == 0) || (sVar1 == 1)) {
    return CONCAT11((char)((ushort)sVar1 >> 8),1);
  }
  uVar2 = FUN_7ff7fa8cb8f0(param_1,L"SQLExecute()",param_3,param_4);
  return uVar2 & 0xff00;
}



// ===== sub_2B520  FUN_7ff7fa8cb520  size=133 =====

undefined8
FUN_7ff7fa8cb520(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  char unaff_DIL;
  undefined8 uVar2;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x1b1,L"DbTransaction::Fetch(), Not initialized",unaff_DIL)
    ;
    return 0xffffffff;
  }
  sVar1 = SQLFetch();
  uVar2 = 0xffffffff;
  if ((sVar1 == -1) || (uVar2 = 1, sVar1 == 1)) {
    FUN_7ff7fa8cb8f0(param_1,L"SQLFetch()",param_3,param_4);
  }
  else if (sVar1 != 0) {
    return 0;
  }
  return uVar2;
}



// ===== sub_2B5B0  FUN_7ff7fa8cb5b0  size=175 =====

ulonglong FUN_7ff7fa8cb5b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                          )

{
  ushort uVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  undefined6 extraout_var;
  longlong lVar3;
  int local_res8 [2];
  
  lVar3 = DAT_7ff7fa9149b8;
  if (*(longlong *)(param_1 + 8) != 0) {
    param_4 = 4;
    in_RAX = SQLGetConnectAttrW(*(longlong *)(param_1 + 8),0x4b9,local_res8,4,0);
    if (((short)in_RAX != 0) || (local_res8[0] == 1)) {
      in_RAX = FUN_7ff7fa8cb770(param_1);
    }
  }
  if (*(longlong *)(param_1 + 8) != 0) {
LAB_7ff7fa8cb64d:
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  uVar2 = FUN_7ff7fa8cb660(param_1,lVar3,param_2,param_4);
  if ((char)uVar2 != '\0') {
    uVar1 = FUN_7ff7fa8cb800(param_1,lVar3,param_2,param_4);
    in_RAX = CONCAT62(extraout_var,uVar1);
    if ((char)uVar1 != '\0') goto LAB_7ff7fa8cb64d;
    uVar2 = FUN_7ff7fa8cb770(param_1);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_2B660  FUN_7ff7fa8cb660  size=270 =====

ulonglong FUN_7ff7fa8cb660(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x1fc,
                             L"DbConnection::connect(%p), Environment is not initialized",'\0');
    return uVar2 & 0xffffffffffffff00;
  }
  if (*(longlong *)(param_1 + 8) == 0) {
    lVar3 = param_1 + 8;
    sVar1 = SQLAllocHandle(2);
    if ((sVar1 == 0) || (sVar1 == 1)) {
      uVar4 = 0xfffffffd;
      sVar1 = SQLDriverConnectW(*(undefined8 *)(param_1 + 8),0,param_3,0xfffffffd,0,0,0,0);
      if ((sVar1 == 0) || (sVar1 == 1)) {
        uVar2 = 1;
      }
      else {
        FUN_7ff7fa8cb8c0(param_1,L"SQLDriverConnect()",param_3,uVar4);
        uVar2 = SQLFreeHandle(2,*(undefined8 *)(param_1 + 8));
        *(undefined8 *)(param_1 + 8) = 0;
        uVar2 = uVar2 & 0xffffffffffffff00;
      }
    }
    else {
      uVar2 = FUN_7ff7fa8cb010(L"SQLAllocHandle(SQL_HANDLE_DBC, %p)",param_2,lVar3,param_4);
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
  }
  else {
    uVar2 = CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  return uVar2;
}



// ===== sub_2B770  FUN_7ff7fa8cb770  size=143 =====

void FUN_7ff7fa8cb770(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    SQLFreeStmt(*(longlong *)(param_1 + 0x10),0);
    if (*(char *)(param_1 + 0x18) != '\0') {
      SQLFreeStmt(*(undefined8 *)(param_1 + 0x10),2);
      *(undefined1 *)(param_1 + 0x18) = 0;
    }
    if (*(char *)(param_1 + 0x19) != '\0') {
      SQLFreeStmt(*(undefined8 *)(param_1 + 0x10),3);
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    SQLFreeHandle(3,*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    SQLDisconnect();
    SQLFreeHandle(2,*(undefined8 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== sub_2B800  FUN_7ff7fa8cb800  size=178 =====

ushort FUN_7ff7fa8cb800(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 in_AX;
  undefined1 uVar3;
  ushort uVar1;
  short sVar2;
  undefined1 extraout_AH;
  char unaff_BL;
  
  uVar3 = (undefined1)((ushort)in_AX >> 8);
  if (*(longlong *)(param_1 + 8) == 0) {
    uVar1 = FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x226,
                             L"DbConnection::initStatement(), Connection is not initialized",
                             unaff_BL);
    return uVar1 & 0xff00;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
    sVar2 = SQLAllocHandle(3,*(longlong *)(param_1 + 8),param_1 + 0x10);
    if ((sVar2 != 0) && (sVar2 != 1)) {
      uVar1 = FUN_7ff7fa8cb8c0(param_1,L"SQLAllocHandle(SQL_HANDLE_STMT, %p)",
                               *(undefined8 *)(param_1 + 8),param_4);
      return uVar1 & 0xff00;
    }
    SQLSetStmtAttrW(*(undefined8 *)(param_1 + 0x10),7);
    SQLSetStmtAttrW(*(undefined8 *)(param_1 + 0x10),0,10);
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,1);
}



// ===== sub_2B8C0  FUN_7ff7fa8cb8c0  size=46 =====

void FUN_7ff7fa8cb8c0(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7fa8caea0(2,*(undefined8 *)(param_1 + 8),param_2,(va_list)&local_res18);
  return;
}



// ===== sub_2B8F0  FUN_7ff7fa8cb8f0  size=46 =====

void FUN_7ff7fa8cb8f0(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7fa8caea0(3,*(undefined8 *)(param_1 + 0x10),param_2,(va_list)&local_res18);
  return;
}



// ===== sub_2B930  FUN_7ff7fa8cb930  size=219 =====

undefined8 * FUN_7ff7fa8cb930(undefined8 *param_1,wchar_t *param_2)

{
  *param_1 = &PTR_FUN_7ff7fa907c70;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10),4000);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  memset(param_1 + 2,0,0x60);
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff7fa9071e8;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  FUN_7ff7fa8cbad0((longlong)param_1,param_2);
  return param_1;
}



// ===== sub_2BA10  FUN_7ff7fa8cba10  size=23 =====

undefined8 * FUN_7ff7fa8cba10(undefined8 *param_1)

{
  FUN_7ff7fa8cba30(param_1);
  return param_1;
}


