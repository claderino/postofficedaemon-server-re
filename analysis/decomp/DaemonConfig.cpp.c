// #### module: DaemonConfig.cpp   (5 functions) ####

// ===== sub_11DB0  FUN_7ff7fa8b1db0  size=211 =====

void FUN_7ff7fa8b1db0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  
  *param_1 = &PTR_FUN_7ff7fa8fbff0;
  if (param_1[0xe5] != 0) {
    (**(code **)(*DAT_7ff7fa914450 + 0x38))
              (DAT_7ff7fa914450,param_1[0xe5],L"source\\DaemonConfig.cpp",0x73,0xfffffffffffffffe);
    param_1[0xe5] = 0;
  }
  plVar2 = param_1 + 0xe7;
  lVar3 = 0x19;
  do {
    puVar1 = (undefined8 *)*plVar2;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
      (**(code **)(*DAT_7ff7fa914450 + 0x38))(DAT_7ff7fa914450,*plVar2,L"PostOfficeDaemon.cpp",0x4e)
      ;
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *param_1 = &PTR_FUN_7ff7fa906500;
  DAT_7ff7fa914860 = lVar3;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    param_1[5] = 0;
  }
  return;
}



// ===== sub_11E90  FUN_7ff7fa8b1e90  size=119 =====

void FUN_7ff7fa8b1e90(void)

{
  wprintf(L"packet postoffice %d.0\n");
  wprintf(L"packet postoffice-service %d.0\n");
  wprintf(L"packet cachegate %d.0\n");
  wprintf(L"packet cache-economy %d.0\n");
  wprintf(L"packet economy-common %d.0\n");
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8b1f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  wprintf(L"lib xmlreader %s.0\n");
  return;
}



// ===== sub_2CF50  FUN_7ff7fa8ccf50  size=611 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8ccf50(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  char *lpMultiByteStr;
  wchar_t *pwVar3;
  undefined1 auStackY_878 [32];
  WCHAR local_838 [1023];
  undefined2 local_3a;
  ulonglong local_38;
  
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_878;
  plVar1 = &DAT_7ff7fa913718;
  do {
    if (*plVar1 == 0) {
      if (plVar1[3] != 0) {
        FUN_7ff7fa8c44c0(1,L"source\\DaemonConfig.cpp",0x84,L"[%s], ==== %s ====",-0x80);
      }
      goto switchD_7ff7fa8cd000_default;
    }
    switch((int)plVar1[1]) {
    case 1:
      pwVar3 = L"[%s], %s : %d";
      uVar2 = 0x8d;
      goto LAB_7ff7fa8cd164;
    case 2:
      pwVar3 = L"[%s], %s : %I64d";
      uVar2 = 0x8e;
      goto LAB_7ff7fa8cd164;
    case 3:
      pwVar3 = L"[%s], %s : %f";
      uVar2 = 0x8f;
      goto LAB_7ff7fa8cd164;
    case 4:
      uVar2 = 0x90;
      break;
    case 5:
      if (*(longlong *)(param_1 + plVar1[-1]) == 0) {
        uVar2 = 0x94;
      }
      else {
        FUN_7ff7fa8c7740((in_addr)SUB84(*(longlong *)(param_1 + plVar1[-1]),0).S_un_b);
        uVar2 = 0x94;
      }
      break;
    case 6:
    case 7:
      uVar2 = 0x9c;
      break;
    case 8:
      local_838[0] = L'\0';
      lpMultiByteStr = *(char **)(param_1 + plVar1[-1]);
      if ((lpMultiByteStr == (char *)0x0) || (*lpMultiByteStr == '\0')) {
        lpMultiByteStr = "N/A";
      }
      local_3a = 0;
      MultiByteToWideChar(0,0,lpMultiByteStr,-1,local_838,0x3ff);
      local_3a = 0;
      uVar2 = 0xa4;
      break;
    default:
      goto switchD_7ff7fa8cd000_default;
    }
    pwVar3 = L"[%s], %s : %s";
LAB_7ff7fa8cd164:
    FUN_7ff7fa8c44c0(1,L"source\\DaemonConfig.cpp",uVar2,pwVar3,-0x80);
switchD_7ff7fa8cd000_default:
    plVar1 = plVar1 + 5;
    if (0x7ff7fa913aaf < (longlong)plVar1) {
      return;
    }
  } while( true );
}



// ===== sub_2D1E0  FUN_7ff7fa8cd1e0  size=43 =====

void FUN_7ff7fa8cd1e0(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x30c,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_2D220  FUN_7ff7fa8cd220  size=48 =====

undefined8 * FUN_7ff7fa8cd220(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907ac0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  param_1[0x1f9] = 0;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}


