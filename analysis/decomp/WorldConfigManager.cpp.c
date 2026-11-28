// #### module: WorldConfigManager.cpp   (16 functions) ####

// ===== sub_0C9B0  FUN_7ff7fa8ac9b0  size=346 =====

void FUN_7ff7fa8ac9b0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 local_res10;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  plVar4 = (longlong *)**(longlong **)(param_1 + 8);
  if (plVar4 != *(longlong **)(param_1 + 8)) {
    do {
      if (plVar4[4] != 0) {
        (**(code **)(*DAT_7ff7fa914458 + 0x38))
                  (DAT_7ff7fa914458,plVar4[4],L"WorldConfigManager.cpp",0x21,uVar5);
      }
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        plVar2 = (longlong *)plVar4[2];
        if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          plVar4 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x29);
            plVar4 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar1 = *(char *)(plVar4[1] + 0x29);
          plVar3 = (longlong *)plVar4[1];
          plVar2 = plVar4;
          while ((plVar4 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar4[2]))) {
            cVar1 = *(char *)(plVar4[1] + 0x29);
            plVar3 = (longlong *)plVar4[1];
            plVar2 = plVar4;
          }
        }
      }
    } while (plVar4 != *(longlong **)(param_1 + 8));
  }
  plVar4 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar4 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7fa8be310(param_1,(longlong *)plVar4[2]);
    plVar2 = (longlong *)*plVar4;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,plVar4,
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar4 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_7ff7fa8be3e0(param_1,&local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8acb06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_0CB10  WorldConfigManager::initConfigManager  size=183 =====

ulonglong WorldConfigManager__initConfigManager(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  
  uVar3 = WorldConfigManager__setWorldConfigFilePath(param_1);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x4c,
                             L"[%s], %s; failed to set world config file path",'h');
    return uVar3 & 0xffffffffffffff00;
  }
  iVar1 = _waccess((LPCWSTR)(param_1 + 0x238),0);
  if (iVar1 == 0) {
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
  }
  uVar2 = WorldConfigManager__createWorldConfigFile((LPCWSTR)(param_1 + 0x238));
  uVar3 = CONCAT44(extraout_var_00,uVar2);
  if ((char)uVar2 == '\0') {
    uVar3 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x52,
                             L"[%s], %s; failed to create world config xml file, filePath:%s",'h');
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_0CBD0  WorldConfigManager::updateWorldList  size=1184 =====

undefined8 WorldConfigManager__updateWorldList(LPCRITICAL_SECTION param_1,longlong param_2)

{
  ushort uVar1;
  short *psVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  PRTL_CRITICAL_SECTION_DEBUG p_Var6;
  undefined8 uVar7;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  ulonglong extraout_RAX_01;
  undefined8 extraout_RAX_02;
  longlong *plVar8;
  wchar_t *pwVar9;
  int iVar10;
  bool bVar11;
  char cVar12;
  short *in_stack_ffffffffffffff78;
  
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",(char)in_stack_ffffffffffffff78);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x71,L"",pwVar9);
  }
  EnterCriticalSection(param_1);
  plVar8 = (longlong *)**(longlong **)(param_2 + 8);
  bVar11 = plVar8 == *(longlong **)(param_2 + 8);
  while( true ) {
    if (bVar11) {
      if (param_1 == (LPCRITICAL_SECTION)0x0) {
        pwVar9 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,
                         L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"== CRASH == ASSERT CRASH",(char)in_stack_ffffffffffffff78);
        FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
        FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                         ,0x7a,L"",pwVar9);
      }
      LeaveCriticalSection(param_1);
      return CONCAT71((int7)((ulonglong)extraout_RAX_02 >> 8),1);
    }
    uVar1 = *(ushort *)(plVar8 + 3);
    psVar2 = (short *)plVar8[4];
    uVar4 = uVar1 / 1000;
    iVar10 = (uint)uVar1 + uVar4 * -1000;
    if (0x20 < uVar4) break;
    p_Var6 = (&param_1[1].DebugInfo)[(int)uVar4];
    if (p_Var6 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      p_Var6 = (PRTL_CRITICAL_SECTION_DEBUG)
               (**(code **)(*DAT_7ff7fa914458 + 0x20))
                         (DAT_7ff7fa914458,8000,L"WorldConfigManager.cpp",0x70);
      (&param_1[1].DebugInfo)[(int)uVar4] = p_Var6;
    }
    in_stack_ffffffffffffff78 = psVar2;
    if (*(longlong *)(&p_Var6->Type + (longlong)iVar10 * 4) == 0) {
      uVar7 = WorldConfigManager__addWorldConfig((longlong)param_1,uVar1,uVar4,iVar10,psVar2);
      if ((char)uVar7 == '\0') {
        FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(psVar2 + 2))->S_un_b);
        FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x75,
                         L"== CRASH == [%s], %s; failed to add world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u"
                         ,'h');
        FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(psVar2 + 2))->S_un_b);
        cVar12 = '\0';
        FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x75,
                         L"== CRASH == [%s], %s; failed to add world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u"
                         ,L"world config manager");
        if (param_1 == (LPCRITICAL_SECTION)0x0) {
          pwVar9 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",cVar12);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"",pwVar9);
        }
        LeaveCriticalSection(param_1);
        return extraout_RAX & 0xffffffffffffff00;
      }
    }
    else {
      uVar7 = WorldConfigManager__updateWorldConfig((longlong)param_1,uVar1,uVar4,iVar10,psVar2);
      if ((char)uVar7 == '\0') {
        FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(psVar2 + 2))->S_un_b);
        FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x7b,
                         L"== CRASH == [%s], %s; failed to update world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u"
                         ,'h');
        FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(psVar2 + 2))->S_un_b);
        cVar12 = '\0';
        FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x7b,
                         L"== CRASH == [%s], %s; failed to update world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u"
                         ,L"world config manager");
        if (param_1 == (LPCRITICAL_SECTION)0x0) {
          pwVar9 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,
                           L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",cVar12);
          FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
          FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,0x7a,L"",pwVar9);
        }
        LeaveCriticalSection(param_1);
        return extraout_RAX_00 & 0xffffffffffffff00;
      }
    }
    if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
      plVar3 = (longlong *)plVar8[2];
      if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
        cVar12 = *(char *)(*plVar3 + 0x29);
        plVar8 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar12 == '\0') {
          cVar12 = *(char *)(*plVar3 + 0x29);
          plVar8 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar12 = *(char *)(plVar8[1] + 0x29);
        plVar5 = (longlong *)plVar8[1];
        plVar3 = plVar8;
        while ((plVar8 = plVar5, cVar12 == '\0' && (plVar3 == (longlong *)plVar8[2]))) {
          cVar12 = *(char *)(plVar8[1] + 0x29);
          plVar5 = (longlong *)plVar8[1];
          plVar3 = plVar8;
        }
      }
    }
    bVar11 = plVar8 == *(longlong **)(param_2 + 8);
  }
  cVar12 = 'h';
  FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x6b,
                   L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",'h');
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",cVar12);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"",pwVar9);
  }
  LeaveCriticalSection(param_1);
  return extraout_RAX_01 & 0xffffffffffffff00;
}



// ===== sub_0D070  WorldConfigManager::addWorldConfig  size=444 =====

ulonglong WorldConfigManager__addWorldConfig
                    (longlong param_1,short param_2,int param_3,int param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar7 = (longlong)param_3;
  if ((((param_2 == 0) || (0x20 < param_3)) || (999 < param_4)) || (param_5 == (undefined2 *)0x0)) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x88,
                     L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d, worldConfig:0x%p"
                     ,'h');
    uVar6 = FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x88,
                             L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d, worldConfig:0x%p"
                             ,L"world config manager");
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    puVar4 = (undefined2 *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))(DAT_7ff7fa914458,0xc,L"WorldConfigManager.cpp")
    ;
    if (puVar4 == (undefined2 *)0x0) {
      puVar4 = (undefined2 *)0x0;
    }
    else {
      uVar1 = param_5[4];
      uVar2 = *(undefined4 *)(param_5 + 2);
      *puVar4 = *param_5;
      *(undefined4 *)(puVar4 + 2) = uVar2;
      puVar4[4] = uVar1;
    }
    *(undefined2 **)(*(longlong *)(param_1 + 0x28 + lVar7 * 8) + (longlong)param_4 * 8) = puVar4;
    iVar3 = *(int *)(param_1 + 0x130 + lVar7 * 8);
    if ((iVar3 == -1) || (param_4 < iVar3)) {
      *(int *)(param_1 + 0x130 + lVar7 * 8) = param_4;
    }
    iVar3 = *(int *)(param_1 + 0x134 + lVar7 * 8);
    if (iVar3 < param_4) {
      iVar3 = param_4;
    }
    *(int *)(param_1 + 0x134 + lVar7 * 8) = iVar3;
    FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(param_5 + 2))->S_un_b);
    uVar5 = FUN_7ff7fa8c44c0(1,L"WorldConfigManager.cpp",0x96,
                             L"[%s], %s; succeeded to add world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u"
                             ,'h');
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar6;
}



// ===== sub_0D230  WorldConfigManager::updateWorldConfig  size=374 =====

ulonglong WorldConfigManager__updateWorldConfig
                    (longlong param_1,short param_2,int param_3,int param_4,short *param_5)

{
  short *psVar1;
  ulonglong uVar2;
  
  if ((((param_2 == 0) || (0x20 < param_3)) || (999 < param_4)) || (param_5 == (short *)0x0)) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x9e,
                     L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d, worldConfig:0x%p"
                     ,'h');
    uVar2 = FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x9e,
                             L"== CRASH == [%s], %s; invalid parameter, wid:%u, bucketIndex:%d, worldIndex:%d, worldConfig:0x%p"
                             ,L"world config manager");
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    psVar1 = *(short **)
              (*(longlong *)(param_1 + 0x28 + (longlong)param_3 * 8) + (longlong)param_4 * 8);
    if (((*psVar1 != *param_5) || (*(int *)(psVar1 + 2) != *(int *)(param_5 + 2))) ||
       (uVar2 = (ulonglong)(ushort)param_5[4], psVar1[4] != param_5[4])) {
      *(undefined4 *)(psVar1 + 2) = *(undefined4 *)(param_5 + 2);
      psVar1[4] = param_5[4];
      FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(param_5 + 2))->S_un_b);
      uVar2 = FUN_7ff7fa8c44c0(1,L"WorldConfigManager.cpp",0xa7,
                               L"[%s], %s; succeeded to update world config, wid:%u, bucketIndex:%d, worldIndex:%d, ipAddr:%s, port:%u"
                               ,'h');
    }
    uVar2 = CONCAT71((int7)(uVar2 >> 8),1);
  }
  return uVar2;
}



// ===== sub_0D3B0  WorldConfigManager::getWorldConfig  size=280 =====

undefined8 WorldConfigManager__getWorldConfig(longlong param_1,ushort param_2)

{
  longlong lVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0xb0,L"[%s], %s; invalid parameter, wid:%u",'h');
    return 0;
  }
  uVar2 = param_2 / 1000;
  if (0x20 < uVar2) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0xba,
                     L"[%s], %s; wid out of range, wid:%u, bucketIndex:%d, bucketCount:%d",'h');
    return 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x28 + (longlong)(int)uVar2 * 8);
  if (lVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0xbf,
                     L"[%s], %s; no such container list, wid:%u, bucketIndex:%d",'h');
    return 0;
  }
  return *(undefined8 *)(lVar1 + (longlong)(int)((uint)param_2 + uVar2 * -1000) * 8);
}



// ===== sub_0D4D0  WorldConfigManager::CheckWorldConfig  size=300 =====

ulonglong WorldConfigManager__CheckWorldConfig
                    (longlong param_1,ushort param_2,in_addr param_3,ushort param_4)

{
  ushort *puVar1;
  ulonglong uVar2;
  
  if (((param_2 == 0) || (param_3.S_un == 0)) || (param_4 == 0)) {
    FUN_7ff7fa8c7740(param_3);
    uVar2 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0xc9,
                             L"[%s], %s; invalid parameter, wid:%u, ipAddr:%s, port:%u",'h');
    return uVar2 & 0xffffffffffffff00;
  }
  puVar1 = (ushort *)WorldConfigManager__getWorldConfig(param_1,param_2);
  if (puVar1 == (ushort *)0x0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0xcf,
                             L"[%s], %s; no such world config, wid:%u, worldConfig:0x%p",'h');
    return uVar2 & 0xffffffffffffff00;
  }
  if (((*puVar1 == param_2) && ((_union_1248)*(_struct_1249 *)(puVar1 + 2) == param_3.S_un)) &&
     (puVar1[4] == param_4)) {
    return 1;
  }
  return 0;
}



// ===== sub_0D600  WorldConfigManager::setWorldConfigFilePath  size=139 =====

ulonglong WorldConfigManager__setWorldConfigFilePath(longlong param_1)

{
  errno_t eVar1;
  DWORD DVar2;
  undefined4 extraout_var;
  ulonglong uVar3;
  
  eVar1 = _wmakepath_s((wchar_t *)(param_1 + 0x238),0x104,(wchar_t *)0x0,
                       *(wchar_t **)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x10),
                       L"gamed-list.config.xml",(wchar_t *)0x0);
  if (eVar1 == 0) {
    return CONCAT71((int7)(CONCAT44(extraout_var,eVar1) >> 8),1);
  }
  DVar2 = GetLastError();
  uVar3 = FUN_7ff7fa8c4590(L"WorldConfigManager.cpp",0xea,DVar2,
                           L"[%s], %s; failed to make config file path",'h');
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_0D690  FUN_7ff7fa8ad690  size=695 =====

undefined8 FUN_7ff7fa8ad690(longlong param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  longlong *plVar6;
  wchar_t *_Str1;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar9 = 0;
  plVar7 = (longlong *)0x0;
  hModule = LoadLibraryW(L"XmlReader_sv64.dll");
  if (hModule == (HMODULE)0x0) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0xfb,
                     L"[%s], %s; failed to initialize xml reader interface, dll name:%s",'h');
  }
  else {
    pFVar3 = GetProcAddress(hModule,"GetInterfaceVersion");
    pFVar4 = GetProcAddress(hModule,"CreateXmlReader");
    pFVar5 = GetProcAddress(hModule,"DestroyXmlReader");
    plVar6 = (longlong *)(*pFVar4)();
    if (plVar6 == (longlong *)0x0) {
      FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x101,L"[%s], %s; failed to create xml reader",
                       'h');
    }
    else {
      _Str1 = (wchar_t *)(*pFVar3)();
      iVar2 = _wcsicmp(_Str1,L"13");
      if (iVar2 == 0) {
        cVar1 = (**(code **)*plVar6)(plVar6,0,0,0);
        if (cVar1 == '\0') {
          FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x10c,
                           L"[%s], %s; failed to initialize xml reader",'h');
        }
        else {
          plVar7 = (longlong *)(**(code **)(*plVar6 + 0x30))(plVar6,param_1 + 0x238);
          if (plVar7 == (longlong *)0x0) {
            FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x112,
                             L"[%s], %s; failed to read world config xml file, filePath:%s",'h');
          }
          else {
            uVar8 = WorldConfigManager__setupWorldConfigList(plVar7,param_2);
            if ((char)uVar8 == '\0') {
              FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x117,
                               L"[%s], %s; failed to setup world config list",'h');
            }
            else {
              FUN_7ff7fa8c44c0(3,L"WorldConfigManager.cpp",0x11b,
                               L"[%s], %s; completed to load world config from xml file, filePath:%s"
                               ,'h');
              uVar9 = 1;
            }
          }
        }
      }
      else {
        FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x107,
                         L"[%s], %s; xml interface version mismatch, current-version:%s, load-version:%s"
                         ,'h');
      }
    }
    if (plVar6 != (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x40))(plVar6,plVar7);
      }
      (*pFVar5)(plVar6);
    }
    FreeLibrary(hModule);
  }
  return uVar9;
}



// ===== sub_0D950  WorldConfigManager::setupWorldConfigList  size=1308 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong WorldConfigManager__setupWorldConfigList(longlong *param_1,longlong param_2)

{
  wchar_t wVar1;
  WCHAR WVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  wchar_t *pwVar10;
  LPCWSTR lpWideCharStr;
  wchar_t *_Str;
  short *psVar11;
  longlong lVar12;
  LPCWSTR pWVar13;
  wchar_t *pwVar14;
  undefined4 uVar15;
  undefined1 auStackY_d8 [32];
  short local_80 [4];
  short *local_78;
  undefined8 local_70;
  char local_68;
  CHAR local_60 [30];
  undefined2 local_42;
  ulonglong local_40;
  
  local_40 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_d8;
  if (param_1 == (longlong *)0x0) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x12e,
                     L"== CRASH == [%s], %s; invalid parameter, xml doc:0x%p",'h');
    uVar7 = FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x12e,
                             L"== CRASH == [%s], %s; invalid parameter, xml doc:0x%p",
                             L"world config manager");
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
    plVar8 = (longlong *)(**(code **)(*param_1 + 0x10))();
    if (plVar8 == (longlong *)0x0) {
      uVar7 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x134,
                               L"[%s], %s; root element is nothing",'h');
      uVar7 = uVar7 & 0xffffffffffffff00;
    }
    else {
      for (plVar8 = (longlong *)(**(code **)(*plVar8 + 8))(); plVar8 != (longlong *)0x0;
          plVar8 = (longlong *)(**(code **)(*plVar8 + 0x10))(plVar8)) {
        plVar9 = (longlong *)(**(code **)(*plVar8 + 0x58))(plVar8);
        cVar3 = (**(code **)(*plVar9 + 8))(plVar9);
        if (cVar3 == '\0') {
          (**(code **)(*plVar8 + 0x20))();
          uVar7 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x13b,
                                   L"[%s], %s; invalid xml node, line:%d",'h');
          return uVar7 & 0xffffffffffffff00;
        }
        pwVar10 = (wchar_t *)(**(code **)(*plVar8 + 0x18))();
        iVar4 = _wcsicmp(pwVar10,L"gamed");
        if (iVar4 != 0) {
          (**(code **)(*plVar8 + 0x20))(plVar8);
          (**(code **)(*plVar8 + 0x18))();
          uVar7 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x141,
                                   L"[%s], %s; unknown element, elementName:%s, line:%d",'h');
          return uVar7 & 0xffffffffffffff00;
        }
        pwVar10 = (wchar_t *)(**(code **)(*plVar8 + 0x40))(plVar8,&DAT_7ff7fa8f7968);
        lpWideCharStr = (LPCWSTR)(**(code **)(*plVar8 + 0x40))(plVar8,L"ip-address");
        _Str = (wchar_t *)(**(code **)(*plVar8 + 0x40))(plVar8,L"internal-port");
        if (((pwVar10 == (wchar_t *)0x0) || (lpWideCharStr == (LPCWSTR)0x0)) ||
           (_Str == (wchar_t *)0x0)) {
          (**(code **)(*plVar8 + 0x20))();
          pwVar10 = 
          L"[%s], %s; invalid attribute; attribute string is null, widStr:0x%p, ipAddrStr:0x%p, portStr:0x%p, line:%d"
          ;
          uVar15 = 0x14a;
          goto LAB_7ff7fa8addc3;
        }
        lVar12 = -1;
        pwVar14 = pwVar10;
        do {
          if (lVar12 == 0) break;
          lVar12 = lVar12 + -1;
          wVar1 = *pwVar14;
          pwVar14 = pwVar14 + 1;
        } while (wVar1 != L'\0');
        if (lVar12 == -2) {
LAB_7ff7fa8add93:
          (**(code **)(*plVar8 + 0x20))();
          pwVar10 = 
          L"[%s], %s; invalid attribute; string length is zero, widStr:%s, ipAddressStr:%s, portStr:%s, line:%d"
          ;
          uVar15 = 0x14e;
LAB_7ff7fa8addc3:
          uVar7 = FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",uVar15,pwVar10,'h');
          return uVar7 & 0xffffffffffffff00;
        }
        lVar12 = -1;
        pWVar13 = lpWideCharStr;
        do {
          if (lVar12 == 0) break;
          lVar12 = lVar12 + -1;
          WVar2 = *pWVar13;
          pWVar13 = pWVar13 + 1;
        } while (WVar2 != L'\0');
        if (lVar12 == -2) goto LAB_7ff7fa8add93;
        lVar12 = -1;
        pwVar14 = _Str;
        do {
          if (lVar12 == 0) break;
          lVar12 = lVar12 + -1;
          wVar1 = *pwVar14;
          pwVar14 = pwVar14 + 1;
        } while (wVar1 != L'\0');
        if (lVar12 == -2) goto LAB_7ff7fa8add93;
        psVar11 = (short *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                                     (DAT_7ff7fa914458,0xc,L"WorldConfigManager.cpp",0x152);
        if (psVar11 == (short *)0x0) {
          psVar11 = (short *)0x0;
        }
        else {
          local_42 = 0;
          WideCharToMultiByte(0,0,lpWideCharStr,-1,local_60,0x1f,(LPCSTR)0x0,(LPBOOL)0x0);
          uVar5 = inet_addr(local_60);
          iVar4 = _wtoi(_Str);
          iVar6 = _wtoi(pwVar10);
          *(ulong *)(psVar11 + 2) = uVar5;
          *psVar11 = (short)iVar6;
          psVar11[4] = (short)iVar4;
        }
        if (((*psVar11 == 0) || (*(int *)(psVar11 + 2) == 0)) || (psVar11[4] == 0)) {
          FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x154,
                           L"[%s], %s; invalid world config, wid:%u, ipAddress:%d, port:%u",'h');
          uVar7 = (**(code **)(*DAT_7ff7fa914458 + 0x38))
                            (DAT_7ff7fa914458,psVar11,L"WorldConfigManager.cpp",0x155);
          return uVar7 & 0xffffffffffffff00;
        }
        local_80[0] = *psVar11;
        local_78 = psVar11;
        plVar9 = FUN_7ff7fa8be4c0(param_2,local_80);
        FUN_7ff7fa8ae690(param_2,&local_70,plVar9);
        if (local_68 == '\0') {
          FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x15c,
                           L"[%s], %s; failed to add world config, wid:%u",'h');
          uVar7 = (**(code **)(*DAT_7ff7fa914458 + 0x38))
                            (DAT_7ff7fa914458,psVar11,L"WorldConfigManager.cpp",0x15d);
          return uVar7 & 0xffffffffffffff00;
        }
        FUN_7ff7fa8c7740((in_addr)((_union_1248 *)(psVar11 + 2))->S_un_b);
        FUN_7ff7fa8c44c0(1,L"WorldConfigManager.cpp",0x160,
                         L"[%s], %s; loaded world config, wid:%u, ipAddress:%s, port:%u",'h');
      }
      uVar7 = 1;
    }
  }
  return uVar7;
}



// ===== sub_0DE70  WorldConfigManager::createWorldConfigFile  size=351 =====

uint WorldConfigManager__createWorldConfigFile(LPCWSTR param_1)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE hObject;
  
  if (param_1 == (LPCWSTR)0x0) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x16b,
                     L"== CRASH == [%s], %s; invalid parameter, worldConfigFilePath:0x%p",'h');
    uVar1 = FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x16b,
                             L"== CRASH == [%s], %s; invalid parameter, worldConfigFilePath:0x%p",
                             L"world config manager");
    return uVar1 & 0xffffff00;
  }
  hObject = CreateFileW(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffffffffffff) {
    DVar2 = GetLastError();
    uVar1 = FUN_7ff7fa8c4590(L"WorldConfigManager.cpp",0x171,DVar2,
                             L"[%s], %s; failed to create world config xml file, worldConfigFilePath:%s"
                             ,'h');
    return uVar1 & 0xffffff00;
  }
  FUN_7ff7fa8adfd0(hObject);
  BVar3 = CloseHandle(hObject);
  if (BVar3 == 0) {
    DVar2 = GetLastError();
    uVar1 = FUN_7ff7fa8c4590(L"WorldConfigManager.cpp",0x178,DVar2,
                             L"[%s], %s; failed to close file handle",'h');
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)BVar3 >> 8),1);
}



// ===== sub_0DFD0  FUN_7ff7fa8adfd0  size=176 =====

void FUN_7ff7fa8adfd0(HANDLE param_1)

{
  if (param_1 == (HANDLE)0xffffffffffffffff) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",0x182,L"== CRASH == [%s], %s; invalid file handle",
                     'h');
    FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",0x182,L"== CRASH == [%s], %s; invalid file handle",
                     L"world config manager");
    return;
  }
  FUN_7ff7fa8ae080(param_1,L"<?xml version=\'1.0\' encoding=\'UTF-8\'?>\r\n");
  FUN_7ff7fa8ae080(param_1,L"<gamed-list>\r\n");
  FUN_7ff7fa8ae080(param_1,
                   L"    <!-- <gamed wid=\'[world-id]\' ip-address=\'[internal-IP]\' internal-port=\'[internal-port]\'/> -->\r\n"
                  );
  FUN_7ff7fa8ae080(param_1,L"</gamed-list>\r\n");
  return;
}



// ===== sub_0E080  FUN_7ff7fa8ae080  size=533 =====

ulonglong FUN_7ff7fa8ae080(HANDLE param_1,LPCWSTR param_2)

{
  int cbMultiByte;
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  LPSTR lpMultiByteStr;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  DWORD local_res8 [2];
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  
  if ((param_1 == (HANDLE)0xffffffffffffffff) || (param_2 == (LPCWSTR)0x0)) {
    FUN_7ff7fa8c44c0(0,L"WorldConfigManager.cpp",399,
                     L"== CRASH == [%s], %s; invalid parameter, configString:0x%p",'h');
    uVar5 = FUN_7ff7fa8c38b0(L"WorldConfigManager.cpp",399,
                             L"== CRASH == [%s], %s; invalid parameter, configString:0x%p",
                             L"world config manager");
    return uVar5 & 0xffffffffffffff00;
  }
  cbMultiByte = WideCharToMultiByte(0xfde9,0,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  lpMultiByteStr =
       (LPSTR)(**(code **)(*DAT_7ff7fa914458 + 0x20))
                        (DAT_7ff7fa914458,(longlong)cbMultiByte,L"WorldConfigManager.cpp",0x194);
  iVar1 = WideCharToMultiByte(0xfde9,0,param_2,-1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0
                             );
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    pwVar8 = L"WorldConfigManager::writeConfigString";
    pwVar7 = L"world config manager";
    FUN_7ff7fa8c4590(L"WorldConfigManager.cpp",0x196,DVar2,
                     L"[%s], %s; failed to convert string, configString:%s",'h');
    lVar4 = *DAT_7ff7fa914458;
    uVar6 = 0x197;
  }
  else {
    local_res8[0] = 0;
    BVar3 = WriteFile(param_1,lpMultiByteStr,cbMultiByte - 1,local_res8,(LPOVERLAPPED)0x0);
    if (BVar3 != 0) {
      uVar6 = (**(code **)(*DAT_7ff7fa914458 + 0x38))
                        (DAT_7ff7fa914458,lpMultiByteStr,L"WorldConfigManager.cpp",0x1a2);
      return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    }
    DVar2 = GetLastError();
    pwVar8 = L"WorldConfigManager::writeConfigString";
    pwVar7 = L"world config manager";
    FUN_7ff7fa8c4590(L"WorldConfigManager.cpp",0x19d,DVar2,
                     L"[%s], %s; failed to write config string, configString:%s",'h');
    lVar4 = *DAT_7ff7fa914458;
    uVar6 = 0x19e;
  }
  uVar5 = (**(code **)(lVar4 + 0x38))
                    (DAT_7ff7fa914458,lpMultiByteStr,L"WorldConfigManager.cpp",uVar6,pwVar7,pwVar8,
                     param_2);
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_0E2C0  FUN_7ff7fa8ae2c0  size=879 =====

undefined8 * FUN_7ff7fa8ae2c0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x29) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x29);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x29);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x29);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x29);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
    if (*(char *)(*plVar9 + 0x29) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[5];
        *(char *)(plVar8 + 5) = (char)param_3[5];
        *(char *)(param_3 + 5) = (char)lVar2;
        goto LAB_7ff7fa8ae48f;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x29);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x29);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff7fa8ae48f:
  if ((char)param_3[5] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[5] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff7fa8ae630(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(*plVar7 + 0x28) != '\x01') || (*(char *)(plVar7[2] + 0x28) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x28) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x28) = 1;
                *(undefined1 *)(plVar7 + 5) = 0;
                FUN_7ff7fa8be380(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 5) = (char)plVar9[5];
              *(undefined1 *)(plVar9 + 5) = 1;
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              FUN_7ff7fa8ae630(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff7fa8ae580:
            *(undefined1 *)(plVar7 + 5) = 0;
          }
        }
        else {
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff7fa8be380(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(plVar7[2] + 0x28) == '\x01') && (*(char *)(*plVar7 + 0x28) == '\x01'))
            goto LAB_7ff7fa8ae580;
            if (*(char *)(*plVar7 + 0x28) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              *(undefined1 *)(plVar7 + 5) = 0;
              FUN_7ff7fa8ae630(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 5) = (char)plVar9[5];
            *(undefined1 *)(plVar9 + 5) = 1;
            *(undefined1 *)(*plVar7 + 0x28) = 1;
            FUN_7ff7fa8be380(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 5) = 1;
  }
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,param_3,
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_0E690  FUN_7ff7fa8ae690  size=299 =====

undefined8 * FUN_7ff7fa8ae690(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  bool bVar7;
  undefined8 local_res8;
  
  plVar6 = *(longlong **)(param_1 + 8);
  bVar7 = true;
  if (*(char *)(plVar6[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar6[1];
    do {
      plVar6 = plVar4;
      bVar7 = *(ushort *)(param_3 + 3) < *(ushort *)(plVar6 + 3);
      if (bVar7) {
        plVar4 = (longlong *)*plVar6;
      }
      else {
        plVar4 = (longlong *)plVar6[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar6;
  if (bVar7 != false) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar7 = true;
      goto LAB_7ff7fa8ae6f8;
    }
    if (*(char *)((longlong)plVar6 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar6;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x29);
        plVar3 = (longlong *)plVar6[1];
        plVar4 = plVar6;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar6[2];
    }
  }
  if (*(ushort *)(param_3 + 3) <= *(ushort *)(plVar4 + 3)) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_3,
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff7fa8ae6f8:
  puVar5 = FUN_7ff7fa8ae7c0(param_1,&local_res8,bVar7,plVar6,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_0E7C0  FUN_7ff7fa8ae7c0  size=674 =====

undefined8 *
FUN_7ff7fa8ae7c0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0xffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_5,
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff7fa8ae85e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff7fa8ae85e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff7fa8ae85e:
  cVar1 = *(char *)(param_5[1] + 0x28);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x28) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x28) == '\0') goto LAB_7ff7fa8ae962;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x29) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar7;
        }
        else {
          plVar8 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)*plVar8) {
            *plVar8 = (longlong)plVar7;
          }
          else {
            plVar8[2] = (longlong)plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar7;
        plVar7 = plVar6;
      }
      *(undefined1 *)(plVar7[1] + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x29) == '\0') {
        *(longlong **)(plVar8[2] + 8) = plVar6;
      }
      plVar8[1] = plVar6[1];
      if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        plVar8[2] = (longlong)plVar6;
      }
      else {
        plVar2 = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          *plVar2 = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
      }
LAB_7ff7fa8aea38:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x28) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x29) == '\0') {
            *(longlong **)(*(longlong *)(lVar5 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar5 + 8) = plVar6[1];
          if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar5;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar7[2]) {
              plVar7[2] = lVar5;
            }
            else {
              *plVar7 = lVar5;
            }
          }
          *(longlong **)(lVar5 + 0x10) = plVar6;
          plVar6[1] = lVar5;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x29) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar8;
          }
          else {
            puVar4[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_7ff7fa8aea38;
      }
LAB_7ff7fa8ae962:
      *(undefined1 *)(plVar6 + 5) = 1;
      *(undefined1 *)(lVar5 + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x28);
  } while( true );
}


