// #### module: PostOfficeDaemon.cpp   (16 functions) ####

// ===== sub_11F10  PostOfficeDaemon::FailedEventObjectHandler  size=220 =====

void PostOfficeDaemon__FailedEventObjectHandler(longlong *param_1)

{
  int iVar1;
  
  if (param_1 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x85,
                     L"== CRASH == [%s], %s; invalid parameter, eventObject:0x%p",'H');
    FUN_7ff7fa8c38b0(L"PostOfficeDaemon.cpp",0x85,
                     L"== CRASH == [%s], %s; invalid parameter, eventObject:0x%p",L"postofficed");
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if ((iVar1 != 3) && (iVar1 != 5)) {
    (**(code **)(*param_1 + 0x20))();
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x90,
                     L"[%s], %s; unknown event object id, id:%u, object:0x%p",'H');
  }
  return;
}



// ===== sub_11FF0  PostOfficeDaemon::initLog  size=460 =====

ulonglong PostOfficeDaemon__initLog
                    (longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong *plVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  
  uVar3 = (**(code **)(*DAT_7ff7fa914860 + 0x10))();
  puVar4 = (undefined8 *)FUN_7ff7fa8ccb60(uVar3,param_2,param_3,param_4);
  *(undefined8 **)(param_1 + 0x728) = puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x98,
                             L"[%s], %s; failed to load config, config:0x%p",'H');
  }
  else {
    SetCurrentDirectoryW((LPCWSTR)*puVar4);
    lVar2 = DAT_7ff7fa914810;
    uVar8 = 0x105;
    uVar5 = *(ulonglong *)(param_1 + 0x728);
    iVar1 = *(int *)(uVar5 + 0x2c);
    if (-1 < iVar1) {
      if (1 < iVar1) {
        if (iVar1 != 2) goto LAB_7ff7fa8b21af;
        uVar8 = 0x147;
      }
      *(undefined4 *)(DAT_7ff7fa914810 + 0x218) = 7;
      *(undefined4 *)(lVar2 + 0x21c) = uVar8;
      FUN_7ff7fa8c2980(*(wchar_t **)(*(longlong *)(param_1 + 0x728) + 8));
      puVar4 = (undefined8 *)
               (**(code **)(*DAT_7ff7fa914458 + 0x18))
                         (DAT_7ff7fa914458,0x508,L"PostOfficeDaemon.cpp",0xb2);
      if (puVar4 == (undefined8 *)0x0) {
        plVar6 = (longlong *)0x0;
      }
      else {
        plVar6 = FUN_7ff7fa8cb930(puVar4,*(wchar_t **)(*(longlong *)(param_1 + 0x728) + 8));
      }
      *(undefined1 *)((longlong)plVar6 + 0x72) = 0;
      uVar3 = FUN_7ff7fa8c4200(*(longlong **)(param_1 + 8));
      if ((char)uVar3 == '\0') {
        pwVar7 = L"[%s], %s; failed to initialize console media";
        uVar8 = 0xc0;
      }
      else {
        uVar3 = FUN_7ff7fa8c4200(plVar6);
        if ((char)uVar3 == '\0') {
          pwVar7 = L"[%s], %s; failed to initialize log file media";
          uVar8 = 0xc4;
        }
        else {
          lVar2 = *(longlong *)(param_1 + 0x728);
          if ((((-1 < *(int *)(lVar2 + 0x20)) && (-1 < *(int *)(lVar2 + 0x24))) &&
              (-1 < *(int *)(lVar2 + 0x28))) &&
             (((-1 < *(int *)(lVar2 + 0x30) && (0 < *(int *)(lVar2 + 0x34))) &&
              ((0 < *(int *)(lVar2 + 0x38) && (*(int *)(lVar2 + 0x50) != 0)))))) {
            return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
          }
          pwVar7 = L"[%s], %s; invalid configuration";
          uVar8 = 0xc9;
        }
      }
      uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",uVar8,pwVar7,'H');
    }
  }
LAB_7ff7fa8b21af:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_121C0  PostOfficeDaemon::initialize  size=722 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b2361) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b2371) */

bool PostOfficeDaemon__initialize(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  errno_t eVar4;
  size_t sVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 auStackY_1078 [32];
  FILE *local_1030;
  undefined4 local_1028;
  undefined1 local_1018;
  undefined1 local_1017 [1023];
  undefined1 local_c18 [1008];
  WCHAR local_828;
  undefined1 local_826 [2044];
  undefined2 local_2a;
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x7ff7fa8b21de;
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_1078;
  local_828 = L'\0';
  memset(local_826,0,0x7fe);
  local_1018 = 0;
  memset(local_1017,0,0x3ff);
  pcVar2 = *(char **)(*(longlong *)(param_1 + 0x728) + 0x18);
  local_1028 = 0x400;
  _time64((__time64_t *)0x0);
  local_1030 = (FILE *)0x0;
  if (pcVar2 == (char *)0x0) {
    iVar9 = 2;
  }
  else {
    eVar4 = fopen_s(&local_1030,pcVar2,"rb");
    if (((eVar4 == 0) && (local_1030 != (FILE *)0x0)) &&
       (sVar5 = fread(local_c18,1,1000,local_1030), 0 < (int)sVar5)) {
      fclose(local_1030);
      puVar8 = local_c18;
      goto LAB_7ff7fa8b23b1;
    }
    iVar9 = 3;
  }
  lVar3 = *(longlong *)(param_1 + 0x728);
  uVar7 = 0xffffffffffffffff;
  pcVar2 = *(char **)(lVar3 + 0x18);
  puVar8 = (undefined1 *)0x0;
  pcVar10 = pcVar2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  memset(pcVar2,0,~uVar7 - 1);
  *(undefined8 *)(lVar3 + 0x18) = 0;
  if (iVar9 != 0) {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0xe0,L"[%s], %s; cannot execute, error:%d",'H');
    return false;
  }
  *(undefined2 *)(param_1 + 0x730) = *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x50);
  FUN_7ff7fa8ccf50(*(longlong *)(param_1 + 0x728));
LAB_7ff7fa8b23b1:
  local_2a = 0;
  MultiByteToWideChar(0,0,(LPCSTR)((ulonglong)puVar8 & 0xffffffff),-1,&local_828,0x3ff);
  memset(&local_1018,0,0x400);
  uVar6 = FUN_7ff7fa8caa30(&local_828);
  bVar11 = (char)uVar6 != '\0';
  if (bVar11) {
    FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0xfb,L"[%s], %s; daemon initialization success",'H');
  }
  else {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0xf2,L"[%s], %s; failed to initialize db, dbId:%d",
                     'H');
  }
  return bVar11;
}



// ===== sub_124A0  PostOfficeDaemon::initNetwork  size=1643 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDaemon__initNetwork(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  PRTL_CRITICAL_SECTION_DEBUG p_Var7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong lVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  bool bVar11;
  undefined1 auStackY_d8 [32];
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78 [2];
  undefined **local_68;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  ulonglong local_38;
  
  local_80 = 0xfffffffffffffffe;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_d8;
  uVar4 = FUN_7ff7fa8c6d80(*(uint *)(*(longlong *)(param_1 + 0x728) + 0x20));
  if ((char)uVar4 == '\0') {
    uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x103,
                             L"[%s], %s; failed to initialize network",'H');
  }
  else {
    uVar5 = PostOfficeDaemon__initWorldConfigDependencyManager(param_1);
    if (((char)uVar5 != '\0') &&
       (uVar5 = PostOfficeDaemon__initChannelManager(param_1,*DAT_7ff7fa914820), (char)uVar5 != '\0'
       )) {
      local_88 = &PTR_FUN_7ff7fa8fbe68;
      local_78[0] = &PTR_LAB_7ff7fa8fbea0;
      local_68 = &PTR_FUN_7ff7fa905608;
      local_60 = 2;
      local_58 = 0x200;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      puVar6 = (undefined8 *)
               (**(code **)(*DAT_7ff7fa914450 + 0x18))
                         (DAT_7ff7fa914450,8,L"PostOfficeDaemon.cpp",0x115);
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        *puVar6 = &PTR_LAB_7ff7fa8fc0e0;
      }
      *(undefined8 **)(param_1 + 0x740) = puVar6;
      uVar5 = FUN_7ff7fa8c71b0(1,0,2,(longlong)puVar6,(longlong *)&local_88,0,'\x01',0);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x118,
                                 L"[%s], %s; failed to open cachegate connection port, portId:%u",
                                 'H');
      }
      else {
        lVar1 = *(longlong *)(DAT_7ff7fa914800 + 0x10);
        if (lVar1 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
          for (puVar6 = *(undefined8 **)(lVar1 + 0x60);
              bVar11 = puVar6 == (undefined8 *)(lVar1 + 0x278), !bVar11;
              puVar6 = (undefined8 *)*puVar6) {
            lVar8 = 0x17;
            pwVar9 = (wchar_t *)(puVar6 + 2);
            pwVar10 = L"disconnected cachegate";
            do {
              if (lVar8 == 0) break;
              lVar8 = lVar8 + -1;
              bVar11 = *pwVar9 == *pwVar10;
              pwVar9 = pwVar9 + 1;
              pwVar10 = pwVar10 + 1;
            } while (bVar11);
            if (bVar11) {
              if (puVar6 != (undefined8 *)0x0) goto LAB_7ff7fa8b26c3;
              break;
            }
          }
          FUN_7ff7fa8d46e0((longlong *)(lVar1 + 0x60),L"disconnected cachegate");
LAB_7ff7fa8b26c3:
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
        }
        p_Var7 = (PRTL_CRITICAL_SECTION_DEBUG)
                 (**(code **)(*DAT_7ff7fa914458 + 0x18))
                           (DAT_7ff7fa914458,0x30,L"PostOfficeDaemon.cpp",0x11f);
        if (p_Var7 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          p_Var7 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        }
        else {
          *(undefined4 *)((longlong)&p_Var7->CriticalSection + 4) = 1;
          *(undefined4 *)&p_Var7->CriticalSection = 10;
          (p_Var7->ProcessLocksList).Flink = (_LIST_ENTRY *)0x0;
          (p_Var7->ProcessLocksList).Blink = (_LIST_ENTRY *)0x0;
          *(undefined2 *)&p_Var7->EntryCount = 0;
          *(undefined ***)p_Var7 = &PTR_FUN_7ff7fa8fbf10;
          p_Var7->Flags = 0;
        }
        uVar4 = FUN_7ff7fa8c9f70((longlong)p_Var7,
                                 *(_struct_1249 *)(*(longlong *)(param_1 + 0x728) + 0x48),
                                 *(u_short *)(*(longlong *)(param_1 + 0x728) + 0x4c));
        if ((char)uVar4 == '\0') {
          FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(*(longlong *)(param_1 + 0x728) + 0x48))->S_un_b
                          );
          FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x121,
                           L"[%s], %s; failed to make cachegate session, portId:%u, cachegateIpAddr:%s, cachegatePort:%u"
                           ,'H');
          iVar2 = FUN_7ff7fa8a1970((longlong *)p_Var7,L"PostOfficeDaemon.cpp",0x122);
          uVar5 = CONCAT44(extraout_var,iVar2);
        }
        else {
          uVar3 = CacheGateChannelManager__SetCacheGateChannel
                            (*(LPCRITICAL_SECTION *)(param_1 + 0x820),p_Var7);
          if ((char)uVar3 == '\0') {
            FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x127,
                             L"[%s], %s; failed to set cachegate channel",'H');
            FUN_7ff7fa8ca3b0((longlong *)p_Var7);
            iVar2 = FUN_7ff7fa8a1970((longlong *)p_Var7,L"PostOfficeDaemon.cpp",0x129);
            uVar5 = CONCAT44(extraout_var_00,iVar2);
          }
          else {
            FUN_7ff7fa8a1970((longlong *)p_Var7,L"PostOfficeDaemon.cpp",300);
            puVar6 = (undefined8 *)
                     (**(code **)(*DAT_7ff7fa914450 + 0x18))
                               (DAT_7ff7fa914450,8,L"PostOfficeDaemon.cpp",0x137);
            if (puVar6 == (undefined8 *)0x0) {
              puVar6 = (undefined8 *)0x0;
            }
            else {
              *puVar6 = &PTR_LAB_7ff7fa8fc070;
            }
            *(undefined8 **)(param_1 + 0x748) = puVar6;
            uVar5 = FUN_7ff7fa8c71b0(2,*(u_short *)(*(longlong *)(param_1 + 0x728) + 0x3c),2,
                                     (longlong)puVar6,(longlong *)&local_88,
                                     *(uint *)(*(longlong *)(param_1 + 0x728) + 0x24),'\0',0);
            if ((char)uVar5 == '\0') {
              uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x13a,
                                       L"[%s], %s; failed to open agent listen port, portId:%u, postNumber:%u"
                                       ,'H');
            }
            else {
              puVar6 = (undefined8 *)
                       (**(code **)(*DAT_7ff7fa914450 + 0x18))
                                 (DAT_7ff7fa914450,8,L"PostOfficeDaemon.cpp",0x141);
              if (puVar6 == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)0x0;
              }
              else {
                *puVar6 = &PTR_LAB_7ff7fa8fc0a8;
              }
              *(undefined8 **)(param_1 + 0x750) = puVar6;
              uVar5 = FUN_7ff7fa8c71b0(3,*(u_short *)(*(longlong *)(param_1 + 0x728) + 0x40),2,
                                       (longlong)puVar6,(longlong *)&local_88,
                                       *(uint *)(*(longlong *)(param_1 + 0x728) + 0x28),'\0',0);
              if ((char)uVar5 == '\0') {
                uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x144,
                                         L"[%s], %s; failed to open world listen port, portId:%u, postNumber:%u"
                                         ,'H');
              }
              else {
                puVar6 = (undefined8 *)
                         (**(code **)(*DAT_7ff7fa914450 + 0x18))
                                   (DAT_7ff7fa914450,8,L"PostOfficeDaemon.cpp",0x14b);
                if (puVar6 == (undefined8 *)0x0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  *puVar6 = &PTR_LAB_7ff7fa8fc118;
                }
                *(undefined8 **)(param_1 + 0x758) = puVar6;
                uVar5 = FUN_7ff7fa8c71b0(4,*(u_short *)(*(longlong *)(param_1 + 0x728) + 0x44),3,
                                         (longlong)puVar6,(longlong *)local_78,0,'\x01',1);
                if ((char)uVar5 != '\0') {
                  FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0x151,
                                   L"[%s], %s; opened management port successfully, portId:%u, portNumber:%u"
                                   ,'H');
                  uVar4 = FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0x154,
                                           L"[%s], %s; network initialization success",'H');
                  local_68 = &PTR_FUN_7ff7fa905608;
                  if (local_40 != 0) {
                    uVar4 = (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[local_60] + 0x38))
                                      ((longlong *)(&DAT_7ff7fa914448)[local_60],local_40,
                                       L"source\\Memory.cpp",0x6d);
                  }
                  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
                }
                uVar5 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x14e,
                                         L"[%s], %s; failed to open management port, portId:%u, postNumber:%u"
                                         ,'H');
              }
            }
          }
        }
      }
      local_68 = &PTR_FUN_7ff7fa905608;
      if (local_40 != 0) {
        uVar5 = (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[local_60] + 0x38))
                          ((longlong *)(&DAT_7ff7fa914448)[local_60],local_40,L"source\\Memory.cpp",
                           0x6d);
      }
      return uVar5 & 0xffffffffffffff00;
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_12B10  FUN_7ff7fa8b2b10  size=77 =====

void FUN_7ff7fa8b2b10(longlong param_1)

{
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_7ff7fa905608;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    (**(code **)(*(longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 0x18)] + 0x38))
              ((longlong *)(&DAT_7ff7fa914448)[*(int *)(param_1 + 0x18)],
               *(longlong *)(param_1 + 0x38),L"source\\Memory.cpp",0x6d);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  return;
}



// ===== sub_12B60  PostOfficeDaemon::onStart  size=130 =====

ulonglong PostOfficeDaemon__onStart
                    (longlong param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar4 = (ulonglong)*DAT_7ff7fa914820;
  lVar3 = param_1;
  uVar1 = PostOfficeDaemon__initContextManager(param_1,*DAT_7ff7fa914820);
  if ((char)uVar1 != '\0') {
    uVar1 = PostOfficeDaemon__loadAllUnsentPostFromDB(lVar3,uVar4,param_3,param_4);
    if ((char)uVar1 != '\0') {
      uVar1 = PostOfficeDaemon__openListenPort();
      if ((char)uVar1 != '\0') {
        uVar1 = PostOfficeDaemon__startTimer(param_1);
        if ((char)uVar1 != '\0') {
          uVar2 = FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0x168,L"[%s], %s; service ready",'H');
          return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
        }
      }
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_12BF0  PostOfficeDaemon::initWorldConfigDependencyManager  size=859 =====

ulonglong PostOfficeDaemon__initWorldConfigDependencyManager(longlong param_1)

{
  LPCRITICAL_SECTION p_Var1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 local_30 [8];
  longlong local_28;
  undefined8 local_20;
  
  p_Var1 = (LPCRITICAL_SECTION)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x440,L"PostOfficeDaemon.cpp",0x170);
  if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
    p_Var1 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    InitializeCriticalSection(p_Var1);
    memset(p_Var1 + 1,0,0x108);
    memset(&p_Var1[7].LockSemaphore,-1,0x108);
    memset(&p_Var1[0xe].LockCount,0,0x208);
  }
  *(LPCRITICAL_SECTION *)(param_1 + 0x800) = p_Var1;
  uVar2 = WorldConfigManager__initConfigManager((longlong)p_Var1);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x172,
                             L"[%s], %s; failed to initialize world config manager",'H');
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    local_20 = 0;
    local_28 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                         (DAT_7ff7fa914458,0x30,
                          L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                         );
    *(longlong *)local_28 = local_28;
    *(longlong *)(local_28 + 8) = local_28;
    *(longlong *)(local_28 + 0x10) = local_28;
    *(undefined1 *)(local_28 + 0x28) = 1;
    *(undefined1 *)(local_28 + 0x29) = 1;
    uVar3 = FUN_7ff7fa8ad690(*(longlong *)(param_1 + 0x800),(longlong)local_30);
    if ((char)uVar3 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x178,L"[%s], %s; failed to load world config file"
                       ,'H');
      uVar2 = FUN_7ff7fa8ac9b0((longlong)local_30);
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
    else {
      uVar3 = WorldConfigManager__updateWorldList
                        (*(LPCRITICAL_SECTION *)(param_1 + 0x800),(longlong)local_30);
      if ((char)uVar3 == '\0') {
        FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x17c,
                         L"[%s], %s; failed to update world config manager",'H');
        uVar2 = FUN_7ff7fa8ac9b0((longlong)local_30);
        uVar2 = uVar2 & 0xffffffffffffff00;
      }
      else {
        p_Var1 = (LPCRITICAL_SECTION)
                 (**(code **)(*DAT_7ff7fa914458 + 0x18))
                           (DAT_7ff7fa914458,0x238,L"PostOfficeDaemon.cpp",0x180);
        if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
          p_Var1 = (LPCRITICAL_SECTION)0x0;
        }
        else {
          InitializeCriticalSection(p_Var1);
          memset(p_Var1 + 1,0,0x108);
          memset(&p_Var1[7].LockSemaphore,-1,0x108);
        }
        *(LPCRITICAL_SECTION *)(param_1 + 0x808) = p_Var1;
        uVar3 = CachedWatchdogManager__initWatchdogManager(p_Var1,(longlong)local_30);
        if ((char)uVar3 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x182,
                           L"[%s], %s; failed to initialize cached watchdog manager",'H');
          uVar2 = FUN_7ff7fa8ac9b0((longlong)local_30);
          uVar2 = uVar2 & 0xffffffffffffff00;
        }
        else {
          p_Var1 = (LPCRITICAL_SECTION)
                   (**(code **)(*DAT_7ff7fa914458 + 0x18))
                             (DAT_7ff7fa914458,0x238,L"PostOfficeDaemon.cpp",0x186);
          if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
            p_Var1 = (LPCRITICAL_SECTION)0x0;
          }
          else {
            InitializeCriticalSection(p_Var1);
            memset(p_Var1 + 1,0,0x108);
            memset(&p_Var1[7].LockSemaphore,-1,0x108);
          }
          *(LPCRITICAL_SECTION *)(param_1 + 0x840) = p_Var1;
          uVar3 = UnsentPostContextManager__initContextManager(p_Var1,(longlong)local_30);
          if ((char)uVar3 == '\0') {
            FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x188,
                             L"[%s], %s; failed to initialize unsent post context manager",'H');
            uVar2 = FUN_7ff7fa8ac9b0((longlong)local_30);
            uVar2 = uVar2 & 0xffffffffffffff00;
          }
          else {
            uVar3 = FUN_7ff7fa8ac9b0((longlong)local_30);
            uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
          }
        }
      }
    }
  }
  return uVar2;
}



// ===== sub_12F50  PostOfficeDaemon::initChannelManager  size=482 =====

ulonglong PostOfficeDaemon__initChannelManager(longlong param_1,int param_2)

{
  ulonglong uVar1;
  LPCRITICAL_SECTION p_Var2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  
  if (param_2 < 1) {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x1a5,
                     L"== CRASH == [%s], %s; invalid parameter, bucketCount:%d",'H');
    uVar1 = FUN_7ff7fa8c38b0(L"PostOfficeDaemon.cpp",0x1a5,
                             L"== CRASH == [%s], %s; invalid parameter, bucketCount:%d",
                             L"postofficed");
  }
  else {
    p_Var2 = (LPCRITICAL_SECTION)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,0x30,L"PostOfficeDaemon.cpp",0x1a9);
    if (p_Var2 == (LPCRITICAL_SECTION)0x0) {
      p_Var2 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      InitializeCriticalSectionAndSpinCount(p_Var2,4000);
      p_Var2[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    *(LPCRITICAL_SECTION *)(param_1 + 0x810) = p_Var2;
    uVar1 = FUN_7ff7fa8a27e0((longlong)p_Var2);
    if ((char)uVar1 == '\0') {
      pwVar6 = L"[%s], %s; failed to initialize agent channel manager";
      uVar5 = 0x1ab;
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                                (DAT_7ff7fa914458,0x20,L"PostOfficeDaemon.cpp",0x1af);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = param_2;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
      }
      *(int **)(param_1 + 0x818) = piVar3;
      uVar4 = WorldChannelManager__initChannelManager(piVar3);
      if ((char)uVar4 == '\0') {
        pwVar6 = L"[%s], %s; failed to initialize world channel manager";
        uVar5 = 0x1b1;
      }
      else {
        p_Var2 = (LPCRITICAL_SECTION)
                 (**(code **)(*DAT_7ff7fa914458 + 0x18))
                           (DAT_7ff7fa914458,0x30,L"PostOfficeDaemon.cpp",0x1b5);
        if (p_Var2 == (LPCRITICAL_SECTION)0x0) {
          p_Var2 = (LPCRITICAL_SECTION)0x0;
        }
        else {
          InitializeCriticalSectionAndSpinCount(p_Var2,4000);
          p_Var2[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
        }
        *(LPCRITICAL_SECTION *)(param_1 + 0x820) = p_Var2;
        uVar1 = FUN_7ff7fa8a6880((longlong)p_Var2);
        if ((char)uVar1 != '\0') {
          return CONCAT71((int7)(uVar1 >> 8),1);
        }
        pwVar6 = L"[%s], %s; failed to initialize cachegate channel manager";
        uVar5 = 0x1b7;
      }
    }
    uVar1 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",uVar5,pwVar6,'H');
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_13140  PostOfficeDaemon::initContextManager  size=477 =====

ulonglong PostOfficeDaemon__initContextManager(longlong param_1,int param_2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  if (param_2 < 1) {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x1c1,
                     L"== CRASH == [%s], %s; invalid parameter, bucketCount:%d",'H');
    uVar1 = FUN_7ff7fa8c38b0(L"PostOfficeDaemon.cpp",0x1c1,
                             L"== CRASH == [%s], %s; invalid parameter, bucketCount:%d",
                             L"postofficed");
    return uVar1 & 0xffffffffffffff00;
  }
  piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                            (DAT_7ff7fa914458,0x20,L"PostOfficeDaemon.cpp",0x1c5);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = param_2;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
  }
  *(int **)(param_1 + 0x828) = piVar2;
  uVar3 = PostContextManager__initContextManager(piVar2);
  if ((char)uVar3 == '\0') {
    pwVar5 = L"[%s], %s; failed to initialize post context manager";
    uVar4 = 0x1c7;
  }
  else {
    piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                              (DAT_7ff7fa914458,0x20,L"PostOfficeDaemon.cpp",0x1cb);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = param_2;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
    }
    *(int **)(param_1 + 0x830) = piVar2;
    uVar3 = RelayContextManager__initContextManager(piVar2);
    if ((char)uVar3 == '\0') {
      pwVar5 = L"[%s], %s; failed to initialize relay context manager";
      uVar4 = 0x1cd;
    }
    else {
      piVar2 = (int *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                                (DAT_7ff7fa914458,0x20,L"PostOfficeDaemon.cpp",0x1d1);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        *piVar2 = param_2;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2[5] = 0;
        piVar2[6] = 0;
      }
      *(int **)(param_1 + 0x838) = piVar2;
      uVar3 = RelayTimeContextManager__initContextManager(piVar2);
      if ((char)uVar3 != '\0') {
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
      pwVar5 = L"[%s], %s; failed to initialize relaytime context manager";
      uVar4 = 0x1d3;
    }
  }
  uVar1 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",uVar4,pwVar5,'H');
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_13320  PostOfficeDaemon::loadAllUnsentPostFromDB  size=182 =====

ulonglong PostOfficeDaemon__loadAllUnsentPostFromDB
                    (undefined8 param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int local_res8 [8];
  
  _time64((__time64_t *)0x0);
  local_res8[0] = 0;
  uVar1 = PostOfficeDB__LoadPostList(local_res8,param_2,param_3,param_4);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x1e1,
                             L"[%s], %s; failed to load unsent post list, dbRetValue:%d",'H');
    return uVar2 & 0xffffffffffffff00;
  }
  _time64((__time64_t *)0x0);
  uVar1 = FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0x1e8,
                           L"[%s], %s; database loading time:%I64dsec",'H');
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_133E0  PostOfficeDaemon::openListenPort  size=313 =====

ulonglong PostOfficeDaemon__openListenPort(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_7ff7fa8c74b0(2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x1f0,
                             L"[%s], %s; failed to open agent port, portId:%u, portNumber:%u",'H');
    return uVar1 & 0xffffffffffffff00;
  }
  FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",499,
                   L"[%s], %s; opened agent port successfully, portId:%u, portNumber:%u",'H');
  uVar1 = FUN_7ff7fa8c74b0(3);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x1f6,
                             L"[%s], %s; failed to open world port, portId:%u, portNumber:%u",'H');
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(3,L"PostOfficeDaemon.cpp",0x1f9,
                           L"[%s], %s; opened world port successfully, portId:%u, portNumber:%u",'H'
                          );
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_13520  PostOfficeDaemon::startTimer  size=368 =====

ulonglong PostOfficeDaemon__startTimer(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  if (0 < *(int *)(*(longlong *)(param_1 + 0x728) + 0x30)) {
    puVar1 = (undefined8 *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,0x38,L"PostOfficeDaemon.cpp",0x201);
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)((longlong)puVar1 + 0xc) = 1;
      *(undefined4 *)(puVar1 + 1) = 10;
      puVar1[2] = 0;
      *(undefined4 *)(puVar1 + 3) = 0;
      *(undefined1 *)((longlong)puVar1 + 0x34) = 0;
      *puVar1 = &PTR_FUN_7ff7fa8fbf50;
      puVar1[5] = 0;
      puVar1[4] = 0;
      *(undefined4 *)(puVar1 + 6) = 0xffffffff;
    }
    *(undefined8 **)(param_1 + 0x848) = puVar1;
    uVar2 = FUN_7ff7fa8d4e90(*(longlong *)(param_1 + 0x718),1000,(longlong)puVar1);
    if ((char)uVar2 == '\0') {
      pwVar5 = L"[%s], %s; failed to add relay timeout checker timer";
      uVar4 = 0x203;
      goto LAB_7ff7fa8b35c4;
    }
  }
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x38,L"PostOfficeDaemon.cpp",0x209);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)((longlong)puVar1 + 0xc) = 1;
    *(undefined4 *)(puVar1 + 1) = 10;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x34) = 0;
    *puVar1 = &PTR_FUN_7ff7fa8fbfa0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    *(undefined4 *)(puVar1 + 6) = 0xffffffff;
  }
  *(undefined8 **)(param_1 + 0x850) = puVar1;
  uVar2 = FUN_7ff7fa8d4e90(*(longlong *)(param_1 + 0x718),1000,(longlong)puVar1);
  if ((char)uVar2 != '\0') {
    return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  pwVar5 = L"[%s], %s; failed to add unsent post checker timer";
  uVar4 = 0x20b;
LAB_7ff7fa8b35c4:
  uVar3 = FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",uVar4,pwVar5,'H');
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_13690  PostOfficeDaemon::checkDestinationServiceState  size=341 =====

PRTL_CRITICAL_SECTION_DEBUG PostOfficeDaemon__checkDestinationServiceState(ushort param_1)

{
  longlong lVar1;
  longlong lVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  
  lVar1 = DAT_7ff7fa914800;
  if (param_1 == 0) {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x216,
                     L"== CRASH == [%s], %s; invalid parameter, destinationWid:%u",'H');
    FUN_7ff7fa8c38b0(L"PostOfficeDaemon.cpp",0x216,
                     L"== CRASH == [%s], %s; invalid parameter, destinationWid:%u",L"postofficed");
    return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  }
  lVar2 = CachedWatchdogManager__getCachedWatchdog(*(longlong *)(DAT_7ff7fa914800 + 0x808),param_1);
  if (lVar2 == 0) {
    FUN_7ff7fa8c44c0(0,L"CachedWatchdog.cpp",0xe2,
                     L"[%s], %s; no such cached watchdog, wid:%u, cachedWatchdog:0x%p",'0');
  }
  else if (*(int *)(lVar2 + 4) == 1) {
    p_Var3 = PostOfficeDaemon__checkCacheGateServiceState(lVar1);
    return p_Var3;
  }
  FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x21b,
                   L"[%s], %s; cached service state is unavailable, destinationWid:%u",'H');
  return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
}



// ===== sub_137F0  PostOfficeDaemon::checkCacheGateServiceState  size=242 =====

PRTL_CRITICAL_SECTION_DEBUG PostOfficeDaemon__checkCacheGateServiceState(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)(param_1 + 0x820);
  p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  EnterCriticalSection(lpCriticalSection);
  if (lpCriticalSection[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    FUN_7ff7fa8a1890((longlong)lpCriticalSection[1].DebugInfo,L"CacheGateChannel.cpp",0xa8);
    p_Var1 = lpCriticalSection[1].DebugInfo;
  }
  LeaveCriticalSection(lpCriticalSection);
  if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x226,
                     L"[%s], %s; cachegate service state is unavailable",'H');
    return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  }
  if (p_Var1->Flags == 1) {
    return p_Var1;
  }
  FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x22b,
                   L"[%s], %s; cachegate service state is unavailable",'H');
  FUN_7ff7fa8a1970((longlong *)p_Var1,L"PostOfficeDaemon.cpp",0x22c);
  return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
}



// ===== sub_13A40  PostOfficeDaemon::reload  size=467 =====

undefined8 PostOfficeDaemon__reload(longlong param_1)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  undefined8 uVar3;
  undefined1 local_30 [8];
  longlong local_28;
  undefined8 local_20;
  
  uVar3 = 0xfffffffffffffffe;
  pwVar2 = L"PostOfficeDaemon::reload";
  pwVar1 = L"postofficed";
  FUN_7ff7fa8c44c0(1,L"PostOfficeDaemon.cpp",0x24b,L"[%s], %s; Reload start",'H');
  local_20 = 0;
  local_28 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,0x30,
                        L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,pwVar1,pwVar2,uVar3);
  *(longlong *)local_28 = local_28;
  *(longlong *)(local_28 + 8) = local_28;
  *(longlong *)(local_28 + 0x10) = local_28;
  *(undefined1 *)(local_28 + 0x28) = 1;
  *(undefined1 *)(local_28 + 0x29) = 1;
  uVar3 = FUN_7ff7fa8ad690(*(longlong *)(param_1 + 0x800),(longlong)local_30);
  if ((char)uVar3 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x24f,L"[%s], %s; failed to load world config file",
                     'H');
  }
  else {
    uVar3 = UnsentPostContextManager__updateWorldList
                      (*(LPCRITICAL_SECTION *)(param_1 + 0x840),(longlong)local_30);
    if ((char)uVar3 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x254,
                       L"[%s], %s; failed to update world list of unsent post context manager",'H');
    }
    else {
      uVar3 = CachedWatchdogManager__updateWorldList
                        (*(LPCRITICAL_SECTION *)(param_1 + 0x808),(longlong)local_30);
      if ((char)uVar3 == '\0') {
        FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",600,
                         L"[%s], %s; failed to update world list of cached watchdog manager",'H');
      }
      else {
        uVar3 = WorldConfigManager__updateWorldList
                          (*(LPCRITICAL_SECTION *)(param_1 + 0x800),(longlong)local_30);
        if ((char)uVar3 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDaemon.cpp",0x25c,
                           L"[%s], %s; failed to update world list of world config manager",'H');
        }
        else {
          FUN_7ff7fa8c44c0(1,L"PostOfficeDaemon.cpp",0x260,L"[%s], %s; Reload success",'H');
        }
      }
    }
  }
  uVar3 = FUN_7ff7fa8ac9b0((longlong)local_30);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_13C20  FUN_7ff7fa8b3c20  size=65 =====

void FUN_7ff7fa8b3c20(longlong *param_1)

{
  if (*param_1 != 0) {
    if ((int)param_1[1] != 10) {
      SQLSetStmtAttrW(*(undefined8 *)(*param_1 + 0x10),0,(longlong)(int)param_1[1],0);
    }
    FUN_7ff7fa8cadd0((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


