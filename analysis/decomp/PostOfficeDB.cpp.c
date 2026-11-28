// #### module: PostOfficeDB.cpp   (9 functions) ####

// ===== sub_13C70  PostOfficeDB::LoadPostList  size=4432 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDB__LoadPostList
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  short sVar4;
  uint *puVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  char *pcVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  wchar_t *pwVar18;
  undefined1 auStackY_5eb8 [32];
  char cVar19;
  longlong local_5e38;
  undefined1 local_5e30 [8];
  undefined1 local_5e28;
  undefined1 local_5e27 [7];
  undefined1 local_5e20 [24];
  undefined1 local_5e08 [2];
  undefined1 local_5e06 [6];
  undefined1 local_5e00 [8];
  undefined1 local_5df8 [16];
  undefined1 local_5de8 [66];
  undefined1 local_5da6 [66];
  ushort local_5d64 [2];
  undefined1 local_5d60 [8];
  undefined1 local_5d58 [66];
  undefined1 local_5d16 [130];
  undefined1 local_5c94 [2060];
  undefined8 local_5488;
  undefined8 local_5480;
  undefined8 local_5478;
  undefined8 local_5470;
  undefined8 local_5468;
  undefined8 local_5460;
  undefined8 local_5458;
  undefined8 local_5450;
  undefined8 local_5448;
  undefined8 local_5440;
  undefined8 local_5438;
  undefined8 local_5430;
  undefined8 local_5428;
  undefined8 local_5420;
  undefined8 local_5418;
  undefined8 local_5410;
  undefined8 local_5408;
  longlong local_53f8 [6];
  longlong local_53c8 [64];
  char local_51c8 [8];
  undefined1 local_51c0 [8];
  undefined1 local_51b8 [4];
  undefined1 local_51b4 [4];
  undefined1 local_51b0 [8];
  undefined1 local_51a8 [20848];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x7ff7fa8b3c8c;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_5eb8;
  puVar5 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar5 == (uint *)0x0) {
    uVar6 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1d,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b4d8e;
  }
  uVar17 = 0;
  uVar7 = 0;
  SQLSetStmtAttrW(*(undefined8 *)(puVar5 + 4),0);
  uVar3 = FUN_7ff7fa8cb2b0((longlong)puVar5,L"{?=CALL dbo.usp_LoadPostList}",uVar7,uVar17);
  if ((char)uVar3 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x23,L"[%s], %s; failed to prepare sql, query:%s",-0x18);
  }
  else {
    local_5488 = 0;
    memset(&local_5480,0,0x80);
    local_53f8[0] = 0;
    memset(local_53f8 + 1,0,0x228);
    local_5410 = 0xfffffffffffffffd;
    local_5418 = 0xfffffffffffffffd;
    local_5420 = 0xfffffffffffffffd;
    local_5438 = 0xfffffffffffffffd;
    local_5440 = 0xfffffffffffffffd;
    FUN_7ff7fa8b0080(&local_5e38);
    iVar10 = 9;
    pcVar14 = local_51c8 + 2;
    do {
      pcVar14[-2] = '\0';
      pcVar14[-1] = '\0';
      *pcVar14 = '\0';
      pcVar14[6] = '\0';
      pcVar14[7] = '\0';
      pcVar14[8] = '\0';
      pcVar14[9] = '\0';
      pcVar14[10] = '\0';
      pcVar14[0xb] = '\0';
      pcVar14[0xc] = '\0';
      pcVar14[0xd] = '\0';
      pcVar14[0xe] = '\0';
      pcVar14[0xf] = '\0';
      pcVar14[0x10] = '\0';
      pcVar14[0x11] = '\0';
      pcVar14[0x12] = '\0';
      pcVar14[0x13] = '\0';
      pcVar14[0x16] = '\0';
      pcVar14[0x17] = '\0';
      pcVar14[0x18] = '\0';
      pcVar14[0x19] = '\0';
      pcVar14[0x1a] = '\0';
      pcVar14[0x1b] = '\0';
      pcVar14[0x1c] = '\0';
      pcVar14[0x1d] = '\0';
      memset(pcVar14 + 0x1e,0,0x802);
      pcVar14 = pcVar14 + 0x828;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
    cVar19 = '\0';
    uVar7 = FUN_7ff7fa8cb360((longlong)puVar5,1,4);
    if ((char)uVar7 != '\0') {
      if (*(longlong *)(puVar5 + 4) == 0) {
LAB_7ff7fa8b4d1b:
        FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x11e,L"DbTransaction::BindCol(), Not initialized",
                         cVar19);
      }
      else {
        local_5488 = 0xfffffffffffffffd;
        cVar19 = '\0';
        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),1,0xffffffe7,&local_5e38);
        if ((sVar4 == 0) || (sVar4 == 1)) {
          *(undefined1 *)(puVar5 + 6) = 1;
          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
          local_5480 = 0xfffffffffffffffd;
          cVar19 = '\0';
          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),2,0xffffffe7,local_5e30);
          if ((sVar4 == 0) || (sVar4 == 1)) {
            *(undefined1 *)(puVar5 + 6) = 1;
            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
            local_5478 = 0xfffffffffffffffd;
            cVar19 = '\0';
            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),3,0xffffffe6,&local_5e28);
            if ((sVar4 == 0) || (sVar4 == 1)) {
              *(undefined1 *)(puVar5 + 6) = 1;
              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
              local_5470 = 0xfffffffffffffffd;
              cVar19 = '\0';
              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),4,0xffffffe6,local_5e27);
              if ((sVar4 == 0) || (sVar4 == 1)) {
                *(undefined1 *)(puVar5 + 6) = 1;
                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                local_5468 = 0xfffffffffffffffd;
                cVar19 = '\0';
                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),5,0xffffffe7,local_5e20);
                if ((sVar4 == 0) || (sVar4 == 1)) {
                  *(undefined1 *)(puVar5 + 6) = 1;
                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                  local_5460 = 0xfffffffffffffffd;
                  cVar19 = '\0';
                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),6,0xffffffe6,local_5e08);
                  if ((sVar4 == 0) || (sVar4 == 1)) {
                    *(undefined1 *)(puVar5 + 6) = 1;
                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                    local_5458 = 0xfffffffffffffffd;
                    cVar19 = '\0';
                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),7,0xfffffff1,local_5e06);
                    if ((sVar4 == 0) || (sVar4 == 1)) {
                      *(undefined1 *)(puVar5 + 6) = 1;
                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                      local_5450 = 0xfffffffffffffffd;
                      cVar19 = '\0';
                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),8,0xffffffe7,local_5e00);
                      if ((sVar4 == 0) || (sVar4 == 1)) {
                        *(undefined1 *)(puVar5 + 6) = 1;
                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                        local_5448 = 0xfffffffffffffffd;
                        cVar19 = '\0';
                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),9,0xfffffff5,local_5df8);
                        if ((sVar4 == 0) || (sVar4 == 1)) {
                          *(undefined1 *)(puVar5 + 6) = 1;
                          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                          local_5440 = 0xfffffffffffffffd;
                          cVar19 = 'B';
                          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),10,0xfffffff8,local_5de8);
                          if ((sVar4 == 0) || (sVar4 == 1)) {
                            *(undefined1 *)(puVar5 + 6) = 1;
                            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                            local_5438 = 0xfffffffffffffffd;
                            cVar19 = 'B';
                            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xb,0xfffffff8,local_5da6
                                              );
                            if ((sVar4 == 0) || (sVar4 == 1)) {
                              *(undefined1 *)(puVar5 + 6) = 1;
                              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                              local_5430 = 0xfffffffffffffffd;
                              cVar19 = '\0';
                              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xc,0xfffffff1,
                                                 local_5d64);
                              if ((sVar4 == 0) || (sVar4 == 1)) {
                                *(undefined1 *)(puVar5 + 6) = 1;
                                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                                local_5428 = 0xfffffffffffffffd;
                                cVar19 = '\0';
                                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xd,0xffffffe7,
                                                   local_5d60);
                                if ((sVar4 == 0) || (sVar4 == 1)) {
                                  *(undefined1 *)(puVar5 + 6) = 1;
                                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                                  local_5420 = 0xfffffffffffffffd;
                                  cVar19 = 'B';
                                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xe,0xfffffff8,
                                                     local_5d58);
                                  if ((sVar4 == 0) || (sVar4 == 1)) {
                                    *(undefined1 *)(puVar5 + 6) = 1;
                                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                                    local_5418 = 0xfffffffffffffffd;
                                    cVar19 = -0x7e;
                                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xf,0xfffffff8,
                                                       local_5d16);
                                    if ((sVar4 == 0) || (sVar4 == 1)) {
                                      *(undefined1 *)(puVar5 + 6) = 1;
                                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                                      local_5410 = 0xfffffffffffffffd;
                                      cVar19 = '\x02';
                                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x10,0xfffffff8
                                                         ,local_5c94);
                                      if ((sVar4 == 0) || (sVar4 == 1)) {
                                        *(undefined1 *)(puVar5 + 6) = 1;
                                        uVar13 = 0x11;
                                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b4d1b;
                                        local_5408 = 0xfffffffffffffffd;
                                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x11,
                                                           0xffffffe6);
                                        if ((sVar4 == 0) || (sVar4 == 1)) {
                                          *(undefined1 *)(puVar5 + 6) = 1;
                                          iVar10 = 0;
                                          plVar15 = local_53f8 + 6;
                                          do {
                                            lVar11 = (longlong)iVar10;
                                            lVar12 = lVar11 * 0x828;
                                            uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                     (ulonglong)(uVar13 + 1),
                                                                     local_51c8 + lVar12 + 1,0,
                                                                     0xffffffe6,
                                                                     local_53f8 + lVar11 * 7);
                                            if ((((((char)uVar3 == '\0') ||
                                                  (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                            (ulonglong)(uVar13 + 2),
                                                                            local_51c8 + lVar12 + 2,
                                                                            0,0xffffffe6,
                                                                            local_53f8 +
                                                                            lVar11 * 7 + 1),
                                                  (char)uVar3 == '\0')) ||
                                                 (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar13 + 3),
                                                                           local_51c0 + lVar12,0,
                                                                           0xffffffe7,
                                                                           local_53f8 +
                                                                           lVar11 * 7 + 2),
                                                 (char)uVar3 == '\0')) ||
                                                ((uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar13 + 4),
                                                                           local_51b8 + lVar12,0,
                                                                           0xfffffff0,
                                                                           local_53f8 +
                                                                           lVar11 * 7 + 3),
                                                 (char)uVar3 == '\0' ||
                                                 (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar13 + 5),
                                                                           local_51b4 + lVar12,0,
                                                                           0xfffffff1,
                                                                           local_53f8 +
                                                                           lVar11 * 7 + 4),
                                                 (char)uVar3 == '\0')))) ||
                                               (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                         (ulonglong)(uVar13 + 6),
                                                                         local_51b0 + lVar12,0,
                                                                         0xffffffe7,
                                                                         local_53f8 + lVar11 * 7 + 5
                                                                        ), (char)uVar3 == '\0'))
                                            goto LAB_7ff7fa8b4d36;
                                            *plVar15 = -3;
                                            uVar13 = uVar13 + 7;
                                            puVar16 = local_51a8 + lVar12;
                                            pwVar18 = (wchar_t *)0x802;
                                            uVar6 = (ulonglong)uVar13;
                                            uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,uVar6,puVar16,
                                                                     0x802,0xfffffff8,
                                                                     local_53f8 + lVar11 * 7 + 6);
                                            if ((char)uVar3 == '\0') goto LAB_7ff7fa8b4d36;
                                            iVar10 = iVar10 + 1;
                                            plVar15 = plVar15 + 7;
                                          } while (iVar10 < 10);
                                          uVar3 = FUN_7ff7fa8cb4a0((longlong)puVar5,uVar6,puVar16,
                                                                   pwVar18);
                                          if ((char)uVar3 == '\0') {
                                            FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x58,
                                                                                                                          
                                                  L"[%s], %s; failed to execute stored procedure, dbRetValue:%d"
                                                  ,-0x18);
                                          }
                                          else {
                                            piVar1 = *(int **)(DAT_7ff7fa914800 + 0x828);
                                            while( true ) {
                                              plVar15 = (longlong *)0x0;
                                              memset(&local_5e38,0,0x9a8);
                                              uVar7 = 0;
                                              uVar17 = 0x5190;
                                              memset(local_51c8,0,0x5190);
                                              uVar7 = FUN_7ff7fa8cb520((longlong)puVar5,uVar7,uVar17
                                                                       ,pwVar18);
                                              if ((int)uVar7 == -1) break;
                                              if ((int)uVar7 == 0) {
                                                if (*param_1 == 0) {
                                                  SQLSetStmtAttrW(*(undefined8 *)(puVar5 + 4),0,0,0)
                                                  ;
                                                  uVar7 = FUN_7ff7fa8cadd0(puVar5);
                                                  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
                                                }
                                                goto LAB_7ff7fa8b4d77;
                                              }
                                              uVar7 = 0;
                                              puVar8 = (undefined8 *)
                                                       (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                 (DAT_7ff7fa914458,0x9f8,
                                                                  L"PostOfficeDB.cpp",0x6d);
                                              if (puVar8 == (undefined8 *)0x0) {
                                                plVar9 = plVar15;
                                              }
                                              else {
                                                plVar9 = FUN_7ff7fa8b0450(puVar8);
                                              }
                                              memcpy(plVar9 + 8,&local_5e38,0x9a8);
                                              do {
                                                iVar10 = (int)plVar15;
                                                if (local_53f8[(longlong)iVar10 * 7] == -1) break;
                                                local_51c8[(longlong)iVar10 * 0x828] =
                                                     (char)plVar15 + '\x01';
                                                *(int *)(plVar9 + 0x13e) = (int)plVar9[0x13e] + 1;
                                                plVar15 = (longlong *)(ulonglong)(iVar10 + 1U);
                                              } while ((int)(iVar10 + 1U) < 10);
                                              iVar10 = (int)plVar9[0x13e];
                                              if (0 < iVar10) {
                                                uVar7 = 0;
                                                lVar11 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                   (DAT_7ff7fa914458,
                                                                    (longlong)iVar10 * 0x828 + 8,
                                                                    L"PostOfficeDB.cpp",0x79);
                                                if ((lVar11 != 0) &&
                                                   (iVar10 = iVar10 + -1, -1 < iVar10)) {
                                                  puVar16 = (undefined1 *)(lVar11 + 2);
                                                  do {
                                                    *(undefined2 *)(puVar16 + -2) = 0;
                                                    *puVar16 = 0;
                                                    *(undefined8 *)(puVar16 + 6) = 0;
                                                    *(undefined4 *)(puVar16 + 0xe) = 0;
                                                    *(undefined2 *)(puVar16 + 0x12) = 0;
                                                    *(undefined8 *)(puVar16 + 0x16) = 0;
                                                    memset(puVar16 + 0x1e,0,0x802);
                                                    puVar16 = puVar16 + 0x828;
                                                    iVar10 = iVar10 + -1;
                                                  } while (-1 < iVar10);
                                                }
                                                plVar9[0x13d] = lVar11;
                                                iVar10 = 0;
                                                if (0 < (int)plVar9[0x13e]) {
                                                  do {
                                                    FUN_7ff7fa8b0020((undefined1 *)
                                                                     ((longlong)iVar10 * 0x828 +
                                                                     plVar9[0x13d]),
                                                                     local_51c8 +
                                                                     (longlong)iVar10 * 0x828);
                                                    iVar10 = iVar10 + 1;
                                                  } while (iVar10 < (int)plVar9[0x13e]);
                                                }
                                              }
                                              bVar2 = PostContextManager__AddContext
                                                                (piVar1,(longlong)plVar9);
                                              if (bVar2) {
                                                FUN_7ff7fa8a1970(plVar9,L"PostOfficeDB.cpp",0x84);
                                                pwVar18 = (wchar_t *)
                                                          CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
                                                uVar7 = UnsentPostContextManager__RegisterUnsentPost
                                                                  (*(longlong *)
                                                                    (DAT_7ff7fa914800 + 0x840),
                                                                   local_5d64[0],local_5e38,1);
                                                if ((char)uVar7 == '\0') {
                                                  pwVar18 = 
                                                  L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                                                  ;
                                                  FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x87,
                                                                                                                                      
                                                  L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                                                  ,-0x18);
                                                  uVar7 = PostContextManager__RemoveContext
                                                                    (piVar1,local_5e38);
                                                  if ((char)uVar7 == '\0') {
                                                    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x8a,
                                                                                                                                          
                                                  L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                                  ,-0x18);
                                                  pwVar18 = L"postoffice db";
                                                  FUN_7ff7fa8c38b0(L"PostOfficeDB.cpp",0x8a,
                                                                                                                                      
                                                  L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                                  ,L"postoffice db");
                                                  }
                                                }
                                              }
                                              else {
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x7f,
                                                                                                                                  
                                                  L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                                                  ,-0x18);
                                                pwVar18 = L"postoffice db";
                                                FUN_7ff7fa8c38b0(L"PostOfficeDB.cpp",0x7f,
                                                                                                                                  
                                                  L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                                                  ,L"postoffice db");
                                                FUN_7ff7fa8a1970(plVar9,L"PostOfficeDB.cpp",0x80);
                                              }
                                            }
                                            FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x67,
                                                             L"[%s], %s; failed to fetch",-0x18);
                                          }
                                          goto LAB_7ff7fa8b4d77;
                                        }
                                        FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                         L"SQLBindCol(%d, %d, %d, %p, %p)",0x11,
                                                         0xffffffe6);
                                      }
                                      else {
                                        FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                         L"SQLBindCol(%d, %d, %d, %p, %p)",0x10,
                                                         0xfffffff8);
                                      }
                                    }
                                    else {
                                      FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                       L"SQLBindCol(%d, %d, %d, %p, %p)",0xf,
                                                       0xfffffff8);
                                    }
                                  }
                                  else {
                                    FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                     L"SQLBindCol(%d, %d, %d, %p, %p)",0xe,
                                                     0xfffffff8);
                                  }
                                }
                                else {
                                  FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                   L"SQLBindCol(%d, %d, %d, %p, %p)",0xd,0xffffffe7)
                                  ;
                                }
                              }
                              else {
                                FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",
                                                 0xc,0xfffffff1);
                              }
                            }
                            else {
                              FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",
                                               0xb,0xfffffff8);
                            }
                          }
                          else {
                            FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",10,
                                             0xfffffff8);
                          }
                        }
                        else {
                          FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",9,
                                           0xfffffff5);
                        }
                      }
                      else {
                        FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",8,
                                         0xffffffe7);
                      }
                    }
                    else {
                      FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",7,
                                       0xfffffff1);
                    }
                  }
                  else {
                    FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",6,0xffffffe6
                                    );
                  }
                }
                else {
                  FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",5,0xffffffe7);
                }
              }
              else {
                FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",4,0xffffffe6);
              }
            }
            else {
              FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",3,0xffffffe6);
            }
          }
          else {
            FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",2,0xffffffe7);
          }
        }
        else {
          FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",1,0xffffffe7);
        }
      }
    }
LAB_7ff7fa8b4d36:
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x96,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b4d77:
  SQLSetStmtAttrW(*(undefined8 *)(puVar5 + 4),0,0,0);
  uVar6 = FUN_7ff7fa8cadd0(puVar5);
LAB_7ff7fa8b4d8e:
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_14DC0  PostOfficeDB::LoadSinglePost  size=3965 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDB__LoadSinglePost
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  short sVar4;
  uint *puVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auStackY_5ed8 [32];
  char cVar18;
  undefined8 local_5e48;
  undefined1 local_5e40 [8];
  undefined1 local_5e38;
  undefined1 local_5e37 [7];
  undefined1 local_5e30 [24];
  undefined1 local_5e18 [2];
  undefined1 local_5e16 [6];
  undefined1 local_5e10 [8];
  undefined1 local_5e08 [16];
  undefined1 local_5df8 [66];
  undefined1 local_5db6 [66];
  undefined1 local_5d74 [4];
  undefined1 local_5d70 [8];
  undefined1 local_5d68 [66];
  undefined1 local_5d26 [130];
  undefined1 local_5ca4 [2060];
  undefined8 local_5498;
  undefined8 local_5490;
  undefined8 local_5488;
  undefined8 local_5480;
  undefined8 local_5478;
  undefined8 local_5470;
  undefined8 local_5468;
  undefined8 local_5460;
  undefined8 local_5458;
  undefined8 local_5450;
  undefined8 local_5448;
  undefined8 local_5440;
  undefined8 local_5438;
  undefined8 local_5430;
  undefined8 local_5428;
  undefined8 local_5420;
  undefined8 local_5418;
  longlong local_5408 [70];
  char local_51d8 [20880];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x7ff7fa8b4dde;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_5ed8;
  puVar5 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar5 == (uint *)0x0) {
    uVar6 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x9e,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b5d11;
  }
  uVar3 = FUN_7ff7fa8cb2b0((longlong)puVar5,L"{?=CALL dbo.usp_LoadSinglePost(?)}",param_3,param_4);
  if ((char)uVar3 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0xa4,L"[%s], %s; failed to prepare sql, query:%s",-0x18);
  }
  else {
    iVar13 = 0;
    local_5498 = 0;
    memset(&local_5490,0,0x80);
    local_5408[0] = 0;
    memset(local_5408 + 1,0,0x228);
    local_5420 = 0xfffffffffffffffd;
    local_5428 = 0xfffffffffffffffd;
    local_5430 = 0xfffffffffffffffd;
    local_5448 = 0xfffffffffffffffd;
    local_5450 = 0xfffffffffffffffd;
    FUN_7ff7fa8b0080(&local_5e48);
    iVar15 = 9;
    pcVar11 = local_51d8 + 2;
    do {
      pcVar11[-2] = '\0';
      pcVar11[-1] = '\0';
      *pcVar11 = '\0';
      pcVar11[6] = '\0';
      pcVar11[7] = '\0';
      pcVar11[8] = '\0';
      pcVar11[9] = '\0';
      pcVar11[10] = '\0';
      pcVar11[0xb] = '\0';
      pcVar11[0xc] = '\0';
      pcVar11[0xd] = '\0';
      pcVar11[0xe] = '\0';
      pcVar11[0xf] = '\0';
      pcVar11[0x10] = '\0';
      pcVar11[0x11] = '\0';
      pcVar11[0x12] = '\0';
      pcVar11[0x13] = '\0';
      pcVar11[0x16] = '\0';
      pcVar11[0x17] = '\0';
      pcVar11[0x18] = '\0';
      pcVar11[0x19] = '\0';
      pcVar11[0x1a] = '\0';
      pcVar11[0x1b] = '\0';
      pcVar11[0x1c] = '\0';
      pcVar11[0x1d] = '\0';
      memset(pcVar11 + 0x1e,0,0x802);
      pcVar11 = pcVar11 + 0x828;
      iVar15 = iVar15 + -1;
    } while (-1 < iVar15);
    uVar7 = FUN_7ff7fa8cb360((longlong)puVar5,1,4);
    if ((char)uVar7 != '\0') {
      cVar18 = '\0';
      uVar7 = FUN_7ff7fa8cb360((longlong)puVar5,2,1);
      if ((char)uVar7 != '\0') {
        if (*(longlong *)(puVar5 + 4) == 0) {
LAB_7ff7fa8b5010:
          FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x11e,L"DbTransaction::BindCol(), Not initialized",
                           cVar18);
        }
        else {
          local_5498 = 0xfffffffffffffffd;
          cVar18 = '\0';
          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),1,0xffffffe7,&local_5e48);
          if ((sVar4 == 0) || (sVar4 == 1)) {
            *(undefined1 *)(puVar5 + 6) = 1;
            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
            local_5490 = 0xfffffffffffffffd;
            cVar18 = '\0';
            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),2,0xffffffe7,local_5e40);
            if ((sVar4 == 0) || (sVar4 == 1)) {
              *(undefined1 *)(puVar5 + 6) = 1;
              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
              local_5488 = 0xfffffffffffffffd;
              cVar18 = '\0';
              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),3,0xffffffe6,&local_5e38);
              if ((sVar4 == 0) || (sVar4 == 1)) {
                *(undefined1 *)(puVar5 + 6) = 1;
                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                local_5480 = 0xfffffffffffffffd;
                cVar18 = '\0';
                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),4,0xffffffe6,local_5e37);
                if ((sVar4 == 0) || (sVar4 == 1)) {
                  *(undefined1 *)(puVar5 + 6) = 1;
                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                  local_5478 = 0xfffffffffffffffd;
                  cVar18 = '\0';
                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),5,0xffffffe7,local_5e30);
                  if ((sVar4 == 0) || (sVar4 == 1)) {
                    *(undefined1 *)(puVar5 + 6) = 1;
                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                    local_5470 = 0xfffffffffffffffd;
                    cVar18 = '\0';
                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),6,0xffffffe6,local_5e18);
                    if ((sVar4 == 0) || (sVar4 == 1)) {
                      *(undefined1 *)(puVar5 + 6) = 1;
                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                      local_5468 = 0xfffffffffffffffd;
                      cVar18 = '\0';
                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),7,0xfffffff1,local_5e16);
                      if ((sVar4 == 0) || (sVar4 == 1)) {
                        *(undefined1 *)(puVar5 + 6) = 1;
                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                        local_5460 = 0xfffffffffffffffd;
                        cVar18 = '\0';
                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),8,0xffffffe7,local_5e10);
                        if ((sVar4 == 0) || (sVar4 == 1)) {
                          *(undefined1 *)(puVar5 + 6) = 1;
                          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                          local_5458 = 0xfffffffffffffffd;
                          cVar18 = '\0';
                          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),9,0xfffffff5,local_5e08);
                          if ((sVar4 == 0) || (sVar4 == 1)) {
                            *(undefined1 *)(puVar5 + 6) = 1;
                            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                            local_5450 = 0xfffffffffffffffd;
                            cVar18 = 'B';
                            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),10,0xfffffff8,local_5df8)
                            ;
                            if ((sVar4 == 0) || (sVar4 == 1)) {
                              *(undefined1 *)(puVar5 + 6) = 1;
                              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                              local_5448 = 0xfffffffffffffffd;
                              cVar18 = 'B';
                              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xb,0xfffffff8,
                                                 local_5db6);
                              if ((sVar4 == 0) || (sVar4 == 1)) {
                                *(undefined1 *)(puVar5 + 6) = 1;
                                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                                local_5440 = 0xfffffffffffffffd;
                                cVar18 = '\0';
                                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xc,0xfffffff1,
                                                   local_5d74);
                                if ((sVar4 == 0) || (sVar4 == 1)) {
                                  *(undefined1 *)(puVar5 + 6) = 1;
                                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                                  local_5438 = 0xfffffffffffffffd;
                                  cVar18 = '\0';
                                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xd,0xffffffe7,
                                                     local_5d70);
                                  if ((sVar4 == 0) || (sVar4 == 1)) {
                                    *(undefined1 *)(puVar5 + 6) = 1;
                                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                                    local_5430 = 0xfffffffffffffffd;
                                    cVar18 = 'B';
                                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xe,0xfffffff8,
                                                       local_5d68);
                                    if ((sVar4 == 0) || (sVar4 == 1)) {
                                      *(undefined1 *)(puVar5 + 6) = 1;
                                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                                      local_5428 = 0xfffffffffffffffd;
                                      cVar18 = -0x7e;
                                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xf,0xfffffff8,
                                                         local_5d26);
                                      if ((sVar4 == 0) || (sVar4 == 1)) {
                                        *(undefined1 *)(puVar5 + 6) = 1;
                                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                                        local_5420 = 0xfffffffffffffffd;
                                        cVar18 = '\x02';
                                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x10,
                                                           0xfffffff8,local_5ca4);
                                        if ((sVar4 == 0) || (sVar4 == 1)) {
                                          *(undefined1 *)(puVar5 + 6) = 1;
                                          uVar10 = 0x11;
                                          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b5010;
                                          local_5418 = 0xfffffffffffffffd;
                                          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x11,
                                                             0xffffffe6);
                                          if ((sVar4 == 0) || (sVar4 == 1)) {
                                            *(undefined1 *)(puVar5 + 6) = 1;
                                            iVar15 = 0;
                                            plVar9 = local_5408 + 6;
                                            do {
                                              lVar16 = (longlong)iVar15;
                                              lVar17 = lVar16 * 0x828;
                                              uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                       (ulonglong)(uVar10 + 1),
                                                                       local_51d8 + lVar17 + 1,0,
                                                                       0xffffffe6,
                                                                       local_5408 + lVar16 * 7);
                                              if (((((char)uVar3 == '\0') ||
                                                   (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                             (ulonglong)(uVar10 + 2)
                                                                             ,local_51d8 +
                                                                              lVar17 + 2,0,
                                                                             0xffffffe6,
                                                                             local_5408 +
                                                                             lVar16 * 7 + 1),
                                                   (char)uVar3 == '\0')) ||
                                                  (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                            (ulonglong)(uVar10 + 3),
                                                                            local_51d8 + lVar17 + 8,
                                                                            0,0xffffffe7,
                                                                            local_5408 +
                                                                            lVar16 * 7 + 2),
                                                  (char)uVar3 == '\0')) ||
                                                 (((uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                             (ulonglong)(uVar10 + 4)
                                                                             ,local_51d8 +
                                                                              lVar17 + 0x10,0,
                                                                             0xfffffff0,
                                                                             local_5408 +
                                                                             lVar16 * 7 + 3),
                                                   (char)uVar3 == '\0' ||
                                                   (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                             (ulonglong)(uVar10 + 5)
                                                                             ,local_51d8 +
                                                                              lVar17 + 0x14,0,
                                                                             0xfffffff1,
                                                                             local_5408 +
                                                                             lVar16 * 7 + 4),
                                                   (char)uVar3 == '\0')) ||
                                                  (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                            (ulonglong)(uVar10 + 6),
                                                                            local_51d8 +
                                                                            lVar17 + 0x18,0,
                                                                            0xffffffe7,
                                                                            local_5408 +
                                                                            lVar16 * 7 + 5),
                                                  (char)uVar3 == '\0')))) goto LAB_7ff7fa8b5cd5;
                                              *plVar9 = -3;
                                              uVar10 = uVar10 + 7;
                                              pcVar11 = local_51d8 + lVar17 + 0x20;
                                              uVar7 = 0x802;
                                              uVar6 = (ulonglong)uVar10;
                                              uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,uVar6,
                                                                       pcVar11,0x802,0xfffffff8,
                                                                       local_5408 + lVar16 * 7 + 6);
                                              if ((char)uVar3 == '\0') goto LAB_7ff7fa8b5cd5;
                                              iVar15 = iVar15 + 1;
                                              plVar9 = plVar9 + 7;
                                            } while (iVar15 < 10);
                                            uVar3 = FUN_7ff7fa8cb4a0((longlong)puVar5,uVar6,pcVar11,
                                                                     uVar7);
                                            if ((char)uVar3 == '\0') {
                                              FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0xdb,
                                                                                                                              
                                                  L"[%s], %s; failed to execute stored procedure, dbRetValue:%d"
                                                  ,-0x18);
                                            }
                                            else {
                                              uVar7 = FUN_7ff7fa8cb520((longlong)puVar5,uVar6,
                                                                       pcVar11,uVar7);
                                              if ((int)uVar7 == -1) {
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0xe4,
                                                                 L"[%s], %s; failed to fetch",-0x18)
                                                ;
                                              }
                                              else if ((int)uVar7 == 0) {
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0xe8,
                                                                                                                                  
                                                  L"[%s], %s; there is no such post, postId:0x%I64X"
                                                  ,-0x18);
                                              }
                                              else if (*param_1 == 0) {
                                                piVar1 = *(int **)(DAT_7ff7fa914800 + 0x828);
                                                puVar8 = (undefined8 *)
                                                         (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                   (DAT_7ff7fa914458,0x9f8,
                                                                    L"PostOfficeDB.cpp",0xf2);
                                                if (puVar8 == (undefined8 *)0x0) {
                                                  plVar9 = (longlong *)0x0;
                                                }
                                                else {
                                                  plVar9 = FUN_7ff7fa8b0450(puVar8);
                                                }
                                                memcpy(plVar9 + 8,&local_5e48,0x9a8);
                                                iVar15 = 0;
                                                do {
                                                  if (local_5408[(longlong)iVar15 * 7] == -1) break;
                                                  local_51d8[(longlong)iVar15 * 0x828] =
                                                       (char)iVar15 + '\x01';
                                                  *(int *)(plVar9 + 0x13e) = (int)plVar9[0x13e] + 1;
                                                  iVar15 = iVar15 + 1;
                                                } while (iVar15 < 10);
                                                iVar15 = (int)plVar9[0x13e];
                                                if (0 < iVar15) {
                                                  lVar16 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                     (DAT_7ff7fa914458,
                                                                      (longlong)iVar15 * 0x828 + 8,
                                                                      L"PostOfficeDB.cpp",0xfe);
                                                  if (lVar16 == 0) {
                                                    lVar16 = 0;
                                                  }
                                                  else {
                                                    iVar15 = iVar15 + -1;
                                                    if (-1 < iVar15) {
                                                      puVar12 = (undefined1 *)(lVar16 + 2);
                                                      do {
                                                        *(undefined2 *)(puVar12 + -2) = 0;
                                                        *puVar12 = 0;
                                                        *(undefined8 *)(puVar12 + 6) = 0;
                                                        *(undefined4 *)(puVar12 + 0xe) = 0;
                                                        *(undefined2 *)(puVar12 + 0x12) = 0;
                                                        *(undefined8 *)(puVar12 + 0x16) = 0;
                                                        memset(puVar12 + 0x1e,0,0x802);
                                                        puVar12 = puVar12 + 0x828;
                                                        iVar15 = iVar15 + -1;
                                                      } while (-1 < iVar15);
                                                    }
                                                  }
                                                  plVar9[0x13d] = lVar16;
                                                  if (0 < (int)plVar9[0x13e]) {
                                                    do {
                                                      FUN_7ff7fa8b0020((undefined1 *)
                                                                       ((longlong)iVar13 * 0x828 +
                                                                       plVar9[0x13d]),
                                                                       local_51d8 +
                                                                       (longlong)iVar13 * 0x828);
                                                      iVar13 = iVar13 + 1;
                                                    } while (iVar13 < (int)plVar9[0x13e]);
                                                  }
                                                }
                                                bVar2 = PostContextManager__AddContext
                                                                  (piVar1,(longlong)plVar9);
                                                if (bVar2) {
                                                  FUN_7ff7fa8a1970(plVar9,L"PostOfficeDB.cpp",0x109)
                                                  ;
                                                  uVar7 = FUN_7ff7fa8cadd0(puVar5);
                                                  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
                                                }
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x104,
                                                                                                                                  
                                                  L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                                                  ,-0x18);
                                                FUN_7ff7fa8c38b0(L"PostOfficeDB.cpp",0x104,
                                                                                                                                  
                                                  L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                                                  ,L"postoffice db");
                                                FUN_7ff7fa8a1970(plVar9,L"PostOfficeDB.cpp",0x105);
                                              }
                                            }
                                            goto LAB_7ff7fa8b5d09;
                                          }
                                          uVar14 = 0xffffffe6;
                                          uVar7 = 0x11;
                                        }
                                        else {
                                          uVar14 = 0xfffffff8;
                                          uVar7 = 0x10;
                                        }
                                      }
                                      else {
                                        uVar14 = 0xfffffff8;
                                        uVar7 = 0xf;
                                      }
                                    }
                                    else {
                                      uVar14 = 0xfffffff8;
                                      uVar7 = 0xe;
                                    }
                                  }
                                  else {
                                    uVar14 = 0xffffffe7;
                                    uVar7 = 0xd;
                                  }
                                }
                                else {
                                  uVar14 = 0xfffffff1;
                                  uVar7 = 0xc;
                                }
                              }
                              else {
                                uVar14 = 0xfffffff8;
                                uVar7 = 0xb;
                              }
                            }
                            else {
                              uVar14 = 0xfffffff8;
                              uVar7 = 10;
                            }
                          }
                          else {
                            uVar14 = 0xfffffff5;
                            uVar7 = 9;
                          }
                        }
                        else {
                          uVar14 = 0xffffffe7;
                          uVar7 = 8;
                        }
                      }
                      else {
                        uVar14 = 0xfffffff1;
                        uVar7 = 7;
                      }
                    }
                    else {
                      uVar14 = 0xffffffe6;
                      uVar7 = 6;
                    }
                  }
                  else {
                    uVar14 = 0xffffffe7;
                    uVar7 = 5;
                  }
                }
                else {
                  uVar14 = 0xffffffe6;
                  uVar7 = 4;
                }
              }
              else {
                uVar14 = 0xffffffe6;
                uVar7 = 3;
              }
            }
            else {
              uVar14 = 0xffffffe7;
              uVar7 = 2;
            }
          }
          else {
            uVar14 = 0xffffffe7;
            uVar7 = 1;
          }
          FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",uVar7,uVar14);
        }
      }
    }
LAB_7ff7fa8b5cd5:
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x10f,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b5d09:
  uVar6 = FUN_7ff7fa8cadd0(puVar5);
LAB_7ff7fa8b5d11:
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_15D40  PostOfficeDB::RegisterPost  size=3266 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDB__RegisterPost
                    (int *param_1,longlong param_2,wchar_t *param_3,undefined8 param_4)

{
  short sVar1;
  wchar_t wVar2;
  char cVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  short *psVar10;
  wchar_t *pwVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined1 auStack_3b8 [32];
  int local_368;
  wchar_t *local_360;
  longlong local_348;
  undefined8 local_310 [3];
  undefined8 local_2f8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_288;
  undefined1 local_280 [8];
  undefined8 local_278 [68];
  ulonglong local_58;
  
  local_58 = DAT_7ff7fa913020 ^ (ulonglong)auStack_3b8;
  uVar12 = (uint)param_4;
  if (uVar12 < 0xb) {
    if (((int)uVar12 < 1) || (param_3 != (wchar_t *)0x0)) {
      pwVar11 = param_3;
      puVar5 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
      if (puVar5 == (uint *)0x0) {
        uVar7 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x122,
                                 L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
      }
      else {
        uVar4 = FUN_7ff7fa8cb2b0((longlong)puVar5,
                                 L"{?=CALL dbo.usp_RegisterPost(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)}"
                                 ,pwVar11,param_4);
        if ((char)uVar4 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x132,L"[%s], %s; failed to prepare sql, query:%s",
                           -0x18);
          uVar7 = FUN_7ff7fa8cadd0(puVar5);
        }
        else {
          memset(local_310,0,0x80);
          local_288 = 0;
          memset(local_280,0,0x228);
          local_2b0 = 0xfffffffffffffffd;
          if (*(longlong *)(param_2 + 8) == 0) {
            local_310[0] = 0xffffffffffffffff;
          }
          if (*(longlong *)(param_2 + 0x18) == 0) {
            local_2f8 = 0xffffffffffffffff;
          }
          if (*(longlong *)(param_2 + 0x38) == 0) {
            local_2e0 = 0xffffffffffffffff;
          }
          if ((*(longlong *)(param_2 + 0x40) == 0) && (*(longlong *)(param_2 + 0x48) == 0)) {
            local_2d8 = 0xffffffffffffffff;
          }
          lVar8 = -1;
          psVar10 = (short *)(param_2 + 0x50);
          do {
            if (lVar8 == 0) break;
            lVar8 = lVar8 + -1;
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar1 != 0);
          local_2d0 = 0xfffffffffffffffd;
          if (lVar8 == -2) {
            local_2d0 = 0xffffffffffffffff;
          }
          lVar8 = -1;
          psVar10 = (short *)(param_2 + 0x92);
          do {
            if (lVar8 == 0) break;
            lVar8 = lVar8 + -1;
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar1 != 0);
          local_2c8 = 0xfffffffffffffffd;
          if (lVar8 == -2) {
            local_2c8 = 0xffffffffffffffff;
          }
          lVar8 = -1;
          psVar10 = (short *)(param_2 + 0x122);
          do {
            if (lVar8 == 0) break;
            lVar8 = lVar8 + -1;
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar1 != 0);
          local_2a8 = 0xfffffffffffffffd;
          if (lVar8 == -2) {
            local_2a8 = 0xffffffffffffffff;
          }
          lVar8 = -1;
          psVar10 = (short *)(param_2 + 0x1a4);
          do {
            if (lVar8 == 0) break;
            lVar8 = lVar8 + -1;
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar1 != 0);
          local_2a0 = 0xfffffffffffffffd;
          if (lVar8 == -2) {
            local_2a0 = 0xffffffffffffffff;
          }
          uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,1,4);
          if (((((((((char)uVar6 != '\0') &&
                   (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,2,4), (char)uVar6 != '\0')) &&
                  (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,3,1), (char)uVar6 != '\0')) &&
                 ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,4,1), (char)uVar6 != '\0' &&
                  (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,5,1), (char)uVar6 != '\0')))) &&
                (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,6,1), (char)uVar6 != '\0')) &&
               (((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,7,1), (char)uVar6 != '\0' &&
                 (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,8,1), (char)uVar6 != '\0')) &&
                ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,9,1), (char)uVar6 != '\0' &&
                 (((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,10,1), (char)uVar6 != '\0' &&
                   (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0xb,1), (char)uVar6 != '\0')) &&
                  (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0xc,1), (char)uVar6 != '\0')))))))) &&
              ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0xd,1), (char)uVar6 != '\0' &&
               (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0xe,1), (char)uVar6 != '\0')))) &&
             ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0xf,1), (char)uVar6 != '\0' &&
              (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0x10,1), (char)uVar6 != '\0')))) {
            iVar9 = 0x11;
            uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,0x11,1);
            if ((char)uVar6 != '\0') {
              local_368 = 0;
              local_348 = 0;
              puVar13 = local_278;
              local_360 = param_3 + 8;
              do {
                if (local_348 < (int)uVar12) {
                  if (*(longlong *)(local_360 + -4) == 0) {
                    *puVar13 = 0xffffffffffffffff;
                  }
                  if (*(int *)local_360 == 0) {
                    puVar13[1] = 0xffffffffffffffff;
                  }
                  if (local_360[2] == L'\0') {
                    puVar13[2] = 0xffffffffffffffff;
                  }
                  lVar8 = -1;
                  pwVar11 = param_3 + (longlong)local_368 * 0x414 + 0x10;
                  do {
                    if (lVar8 == 0) break;
                    lVar8 = lVar8 + -1;
                    wVar2 = *pwVar11;
                    pwVar11 = pwVar11 + 1;
                  } while (wVar2 != L'\0');
                  uVar6 = 0xfffffffffffffffd;
                  if (lVar8 == -2) {
                    uVar6 = 0xffffffffffffffff;
                  }
                  puVar13[4] = uVar6;
                  uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 1),1);
                  if ((((char)uVar6 == '\0') ||
                      (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 2),1),
                      (char)uVar6 == '\0')) ||
                     ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 3),1),
                      (char)uVar6 == '\0' ||
                      (((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 4),1),
                        (char)uVar6 == '\0' ||
                        (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 5),1),
                        (char)uVar6 == '\0')) ||
                       (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 6),1),
                       (char)uVar6 == '\0')))))) goto LAB_7ff7fa8b6942;
                  pwVar11 = param_3 + (longlong)local_368 * 0x414 + 0x10;
                  uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 7),1);
                  cVar3 = (char)uVar6;
                }
                else {
                  puVar13[-2] = 0xffffffffffffffff;
                  puVar13[-1] = 0xffffffffffffffff;
                  *puVar13 = 0xffffffffffffffff;
                  puVar13[1] = 0xffffffffffffffff;
                  puVar13[2] = 0xffffffffffffffff;
                  puVar13[3] = 0xffffffffffffffff;
                  puVar13[4] = 0xffffffffffffffff;
                  uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 1),1);
                  if (((((char)uVar6 == '\0') ||
                       (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 2),1),
                       (char)uVar6 == '\0')) ||
                      ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 3),1),
                       (char)uVar6 == '\0' ||
                       ((uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 4),1),
                        (char)uVar6 == '\0' ||
                        (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 5),1),
                        (char)uVar6 == '\0')))))) ||
                     (uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 6),1),
                     (char)uVar6 == '\0')) goto LAB_7ff7fa8b6942;
                  pwVar11 = (wchar_t *)0x0;
                  uVar6 = FUN_7ff7fa8cb360((longlong)puVar5,(ulonglong)(iVar9 + 7),1);
                  cVar3 = (char)uVar6;
                }
                if (cVar3 == '\0') goto LAB_7ff7fa8b6942;
                iVar9 = iVar9 + 7;
                local_368 = local_368 + 1;
                local_348 = local_348 + 1;
                local_360 = local_360 + 0x414;
                puVar13 = puVar13 + 7;
              } while (local_368 < 10);
              uVar4 = FUN_7ff7fa8cb4a0((longlong)puVar5,local_348,(longlong)(int)uVar12,pwVar11);
              if ((char)uVar4 == '\0') {
                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x18a,
                                 L"[%s], %s; failed to execute stored procedure, dbRetValue:%d",
                                 -0x18);
                uVar7 = FUN_7ff7fa8cadd0(puVar5);
              }
              else {
                if (*param_1 == 0) {
                  uVar6 = FUN_7ff7fa8cadd0(puVar5);
                  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
                }
                uVar7 = FUN_7ff7fa8cadd0(puVar5);
              }
              goto LAB_7ff7fa8b69dd;
            }
          }
LAB_7ff7fa8b6942:
          FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x194,L"[%s], %s; failed to bind parameter",-0x18);
          uVar7 = FUN_7ff7fa8cadd0(puVar5);
        }
      }
      goto LAB_7ff7fa8b69dd;
    }
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x11b,
                     L"== CRASH == [%s], %s; invalid parameter, attachedItemList:0x%p",-0x18);
    pwVar11 = L"== CRASH == [%s], %s; invalid parameter, attachedItemList:0x%p";
    uVar12 = 0x11b;
  }
  else {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x116,
                     L"== CRASH == [%s], %s; invalid parameter, attachedItemCount:%d",-0x18);
    pwVar11 = L"== CRASH == [%s], %s; invalid parameter, attachedItemCount:%d";
    uVar12 = 0x116;
  }
  uVar7 = FUN_7ff7fa8c38b0(L"PostOfficeDB.cpp",uVar12,pwVar11,L"postoffice db");
LAB_7ff7fa8b69dd:
  return uVar7 & 0xffffffffffffff00;
}



// ===== sub_16A10  PostOfficeDB::UpdateStatusToDeliverySuccess  size=522 =====

ulonglong PostOfficeDB__UpdateStatusToDeliverySuccess
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 local_res10;
  
  local_res10 = param_2;
  puVar2 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar2 == (uint *)0x0) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x19c,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b6c03;
  }
  uVar1 = FUN_7ff7fa8cb2b0((longlong)puVar2,L"{?=CALL dbo.usp_UpdateStatusToDeliverySuccess(?)}",
                           param_3,param_4);
  if ((char)uVar1 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1a2,L"[%s], %s; failed to prepare sql, query:%s",-0x18)
    ;
  }
  else {
    uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,1,4);
    if ((char)uVar4 != '\0') {
      puVar7 = &local_res10;
      uVar5 = 2;
      uVar6 = 1;
      uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,2,1);
      if ((char)uVar4 != '\0') {
        uVar1 = FUN_7ff7fa8cb4a0((longlong)puVar2,uVar5,uVar6,puVar7);
        if ((char)uVar1 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1b5,
                           L"[%s], %s; failed to execute stored procedure, dbRetValue:%d",-0x18);
        }
        else if (*param_1 == 0) {
          uVar4 = FUN_7ff7fa8cadd0(puVar2);
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        goto LAB_7ff7fa8b6bfb;
      }
    }
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1bf,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b6bfb:
  uVar3 = FUN_7ff7fa8cadd0(puVar2);
LAB_7ff7fa8b6c03:
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_16C20  PostOfficeDB::UpdateStatusToDeliveryFailure  size=522 =====

ulonglong PostOfficeDB__UpdateStatusToDeliveryFailure
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 local_res10;
  
  local_res10 = param_2;
  puVar2 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar2 == (uint *)0x0) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1c7,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b6e13;
  }
  uVar1 = FUN_7ff7fa8cb2b0((longlong)puVar2,L"{?=CALL dbo.usp_UpdateStatusToDeliveryFailure(?)}",
                           param_3,param_4);
  if ((char)uVar1 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1cd,L"[%s], %s; failed to prepare sql, query:%s",-0x18)
    ;
  }
  else {
    uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,1,4);
    if ((char)uVar4 != '\0') {
      puVar7 = &local_res10;
      uVar5 = 2;
      uVar6 = 1;
      uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,2,1);
      if ((char)uVar4 != '\0') {
        uVar1 = FUN_7ff7fa8cb4a0((longlong)puVar2,uVar5,uVar6,puVar7);
        if ((char)uVar1 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1e0,
                           L"[%s], %s; failed to execute stored procedure, dbRetValue:%d",-0x18);
        }
        else if (*param_1 == 0) {
          uVar4 = FUN_7ff7fa8cadd0(puVar2);
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        goto LAB_7ff7fa8b6e0b;
      }
    }
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1ea,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b6e0b:
  uVar3 = FUN_7ff7fa8cadd0(puVar2);
LAB_7ff7fa8b6e13:
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_16E30  PostOfficeDB::LoadRetryReadySinglePost  size=4319 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDB__LoadRetryReadySinglePost
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  short sVar4;
  uint *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  wchar_t *pwVar13;
  undefined8 uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined1 auStackY_5f08 [32];
  char cVar19;
  longlong local_5e78;
  undefined1 local_5e70 [8];
  undefined1 local_5e68;
  undefined1 local_5e67 [7];
  undefined1 local_5e60 [24];
  undefined1 local_5e48 [2];
  undefined1 local_5e46 [6];
  undefined1 local_5e40 [8];
  undefined1 local_5e38 [16];
  undefined1 local_5e28 [66];
  undefined1 local_5de6 [66];
  ushort local_5da4 [2];
  undefined1 local_5da0 [8];
  undefined1 local_5d98 [66];
  undefined1 local_5d56 [130];
  undefined1 local_5cd4 [2060];
  undefined8 local_54c8;
  undefined8 local_54c0;
  undefined8 local_54b8;
  undefined8 local_54b0;
  undefined8 local_54a8;
  undefined8 local_54a0;
  undefined8 local_5498;
  undefined8 local_5490;
  undefined8 local_5488;
  undefined8 local_5480;
  undefined8 local_5478;
  undefined8 local_5470;
  undefined8 local_5468;
  undefined8 local_5460;
  undefined8 local_5458;
  undefined8 local_5450;
  undefined8 local_5448;
  undefined8 local_5438;
  undefined8 local_5430;
  undefined8 local_5428;
  undefined8 local_5420;
  longlong local_5418 [70];
  char local_51e8 [20880];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x7ff7fa8b6e4f;
  local_58 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_5f08;
  pwVar13 = param_3;
  puVar5 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar5 == (uint *)0x0) {
    uVar6 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1f2,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b7eea;
  }
  uVar3 = FUN_7ff7fa8cb2b0((longlong)puVar5,L"{?=CALL dbo.usp_LoadRetryReadySinglePost(?,?,?)}",
                           pwVar13,param_4);
  if ((char)uVar3 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x1f8,L"[%s], %s; failed to prepare sql, query:%s",-0x18)
    ;
  }
  else {
    iVar12 = 0;
    local_5438 = 0;
    uVar18 = 0;
    local_5430 = 0;
    local_5420 = 0;
    local_54c8 = 0;
    memset(&local_54c0,0,0x80);
    local_5418[0] = 0;
    memset(local_5418 + 1,0,0x228);
    local_5450 = 0xfffffffffffffffd;
    local_5458 = 0xfffffffffffffffd;
    local_5460 = 0xfffffffffffffffd;
    local_5478 = 0xfffffffffffffffd;
    local_5480 = 0xfffffffffffffffd;
    FUN_7ff7fa8b0080(&local_5e78);
    iVar15 = 9;
    pcVar10 = local_51e8 + 2;
    do {
      pcVar10[-2] = '\0';
      pcVar10[-1] = '\0';
      *pcVar10 = '\0';
      pcVar10[6] = '\0';
      pcVar10[7] = '\0';
      pcVar10[8] = '\0';
      pcVar10[9] = '\0';
      pcVar10[10] = '\0';
      pcVar10[0xb] = '\0';
      pcVar10[0xc] = '\0';
      pcVar10[0xd] = '\0';
      pcVar10[0xe] = '\0';
      pcVar10[0xf] = '\0';
      pcVar10[0x10] = '\0';
      pcVar10[0x11] = '\0';
      pcVar10[0x12] = '\0';
      pcVar10[0x13] = '\0';
      pcVar10[0x16] = '\0';
      pcVar10[0x17] = '\0';
      pcVar10[0x18] = '\0';
      pcVar10[0x19] = '\0';
      pcVar10[0x1a] = '\0';
      pcVar10[0x1b] = '\0';
      pcVar10[0x1c] = '\0';
      pcVar10[0x1d] = '\0';
      memset(pcVar10 + 0x1e,0,0x802);
      pcVar10 = pcVar10 + 0x828;
      iVar15 = iVar15 + -1;
    } while (-1 < iVar15);
    if (param_3 == (wchar_t *)0x0) {
      uVar18 = 0xffffffffffffffff;
    }
    local_5428 = uVar18;
    uVar18 = FUN_7ff7fa8cb360((longlong)puVar5,1,4);
    if ((((char)uVar18 != '\0') &&
        (uVar18 = FUN_7ff7fa8cb360((longlong)puVar5,2,1), (char)uVar18 != '\0')) &&
       (uVar18 = FUN_7ff7fa8cb360((longlong)puVar5,3,1), (char)uVar18 != '\0')) {
      cVar19 = '\0';
      uVar18 = FUN_7ff7fa8cb360((longlong)puVar5,4,1);
      if ((char)uVar18 != '\0') {
        if (*(longlong *)(puVar5 + 4) == 0) {
LAB_7ff7fa8b712e:
          FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x11e,L"DbTransaction::BindCol(), Not initialized",
                           cVar19);
        }
        else {
          local_54c8 = 0xfffffffffffffffd;
          cVar19 = '\0';
          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),1,0xffffffe7,&local_5e78);
          if ((sVar4 == 0) || (sVar4 == 1)) {
            *(undefined1 *)(puVar5 + 6) = 1;
            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
            local_54c0 = 0xfffffffffffffffd;
            cVar19 = '\0';
            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),2,0xffffffe7,local_5e70);
            if ((sVar4 == 0) || (sVar4 == 1)) {
              *(undefined1 *)(puVar5 + 6) = 1;
              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
              local_54b8 = 0xfffffffffffffffd;
              cVar19 = '\0';
              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),3,0xffffffe6,&local_5e68);
              if ((sVar4 == 0) || (sVar4 == 1)) {
                *(undefined1 *)(puVar5 + 6) = 1;
                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                local_54b0 = 0xfffffffffffffffd;
                cVar19 = '\0';
                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),4,0xffffffe6,local_5e67);
                if ((sVar4 == 0) || (sVar4 == 1)) {
                  *(undefined1 *)(puVar5 + 6) = 1;
                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                  local_54a8 = 0xfffffffffffffffd;
                  cVar19 = '\0';
                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),5,0xffffffe7,local_5e60);
                  if ((sVar4 == 0) || (sVar4 == 1)) {
                    *(undefined1 *)(puVar5 + 6) = 1;
                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                    local_54a0 = 0xfffffffffffffffd;
                    cVar19 = '\0';
                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),6,0xffffffe6,local_5e48);
                    if ((sVar4 == 0) || (sVar4 == 1)) {
                      *(undefined1 *)(puVar5 + 6) = 1;
                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                      local_5498 = 0xfffffffffffffffd;
                      cVar19 = '\0';
                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),7,0xfffffff1,local_5e46);
                      if ((sVar4 == 0) || (sVar4 == 1)) {
                        *(undefined1 *)(puVar5 + 6) = 1;
                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                        local_5490 = 0xfffffffffffffffd;
                        cVar19 = '\0';
                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),8,0xffffffe7,local_5e40);
                        if ((sVar4 == 0) || (sVar4 == 1)) {
                          *(undefined1 *)(puVar5 + 6) = 1;
                          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                          local_5488 = 0xfffffffffffffffd;
                          cVar19 = '\0';
                          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),9,0xfffffff5,local_5e38);
                          if ((sVar4 == 0) || (sVar4 == 1)) {
                            *(undefined1 *)(puVar5 + 6) = 1;
                            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                            local_5480 = 0xfffffffffffffffd;
                            cVar19 = 'B';
                            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),10,0xfffffff8,local_5e28)
                            ;
                            if ((sVar4 == 0) || (sVar4 == 1)) {
                              *(undefined1 *)(puVar5 + 6) = 1;
                              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                              local_5478 = 0xfffffffffffffffd;
                              cVar19 = 'B';
                              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xb,0xfffffff8,
                                                 local_5de6);
                              if ((sVar4 == 0) || (sVar4 == 1)) {
                                *(undefined1 *)(puVar5 + 6) = 1;
                                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                                local_5470 = 0xfffffffffffffffd;
                                cVar19 = '\0';
                                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xc,0xfffffff1,
                                                   local_5da4);
                                if ((sVar4 == 0) || (sVar4 == 1)) {
                                  *(undefined1 *)(puVar5 + 6) = 1;
                                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                                  local_5468 = 0xfffffffffffffffd;
                                  cVar19 = '\0';
                                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xd,0xffffffe7,
                                                     local_5da0);
                                  if ((sVar4 == 0) || (sVar4 == 1)) {
                                    *(undefined1 *)(puVar5 + 6) = 1;
                                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                                    local_5460 = 0xfffffffffffffffd;
                                    cVar19 = 'B';
                                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xe,0xfffffff8,
                                                       local_5d98);
                                    if ((sVar4 == 0) || (sVar4 == 1)) {
                                      *(undefined1 *)(puVar5 + 6) = 1;
                                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                                      local_5458 = 0xfffffffffffffffd;
                                      cVar19 = -0x7e;
                                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xf,0xfffffff8,
                                                         local_5d56);
                                      if ((sVar4 == 0) || (sVar4 == 1)) {
                                        *(undefined1 *)(puVar5 + 6) = 1;
                                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                                        local_5450 = 0xfffffffffffffffd;
                                        cVar19 = '\x02';
                                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x10,
                                                           0xfffffff8,local_5cd4);
                                        if ((sVar4 == 0) || (sVar4 == 1)) {
                                          *(undefined1 *)(puVar5 + 6) = 1;
                                          uVar9 = 0x11;
                                          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b712e;
                                          local_5448 = 0xfffffffffffffffd;
                                          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x11,
                                                             0xffffffe6);
                                          if ((sVar4 == 0) || (sVar4 == 1)) {
                                            *(undefined1 *)(puVar5 + 6) = 1;
                                            iVar15 = 0;
                                            plVar8 = local_5418 + 6;
                                            do {
                                              lVar16 = (longlong)iVar15;
                                              lVar17 = lVar16 * 0x828;
                                              uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                       (ulonglong)(uVar9 + 1),
                                                                       local_51e8 + lVar17 + 1,0,
                                                                       0xffffffe6,
                                                                       local_5418 + lVar16 * 7);
                                              if ((((((char)uVar3 == '\0') ||
                                                    (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                              (ulonglong)(uVar9 + 2)
                                                                              ,local_51e8 +
                                                                               lVar17 + 2,0,
                                                                              0xffffffe6,
                                                                              local_5418 +
                                                                              lVar16 * 7 + 1),
                                                    (char)uVar3 == '\0')) ||
                                                   (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                             (ulonglong)(uVar9 + 3),
                                                                             local_51e8 + lVar17 + 8
                                                                             ,0,0xffffffe7,
                                                                             local_5418 +
                                                                             lVar16 * 7 + 2),
                                                   (char)uVar3 == '\0')) ||
                                                  ((uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                             (ulonglong)(uVar9 + 4),
                                                                             local_51e8 +
                                                                             lVar17 + 0x10,0,
                                                                             0xfffffff0,
                                                                             local_5418 +
                                                                             lVar16 * 7 + 3),
                                                   (char)uVar3 == '\0' ||
                                                   (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                             (ulonglong)(uVar9 + 5),
                                                                             local_51e8 +
                                                                             lVar17 + 0x14,0,
                                                                             0xfffffff1,
                                                                             local_5418 +
                                                                             lVar16 * 7 + 4),
                                                   (char)uVar3 == '\0')))) ||
                                                 (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar9 + 6),
                                                                           local_51e8 +
                                                                           lVar17 + 0x18,0,
                                                                           0xffffffe7,
                                                                           local_5418 +
                                                                           lVar16 * 7 + 5),
                                                 (char)uVar3 == '\0')) goto LAB_7ff7fa8b7eae;
                                              *plVar8 = -3;
                                              uVar9 = uVar9 + 7;
                                              pcVar10 = local_51e8 + lVar17 + 0x20;
                                              uVar18 = 0x802;
                                              uVar6 = (ulonglong)uVar9;
                                              uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,uVar6,
                                                                       pcVar10,0x802,0xfffffff8,
                                                                       local_5418 + lVar16 * 7 + 6);
                                              if ((char)uVar3 == '\0') goto LAB_7ff7fa8b7eae;
                                              iVar15 = iVar15 + 1;
                                              plVar8 = plVar8 + 7;
                                            } while (iVar15 < 10);
                                            uVar3 = FUN_7ff7fa8cb4a0((longlong)puVar5,uVar6,pcVar10,
                                                                     uVar18);
                                            if ((char)uVar3 == '\0') {
                                              FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x237,
                                                                                                                              
                                                  L"[%s], %s; failed to execute stored procedure, dbRetValue:%d"
                                                  ,-0x18);
                                            }
                                            else {
                                              uVar18 = FUN_7ff7fa8cb520((longlong)puVar5,uVar6,
                                                                        pcVar10,uVar18);
                                              if ((int)uVar18 == -1) {
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x240,
                                                                 L"[%s], %s; failed to fetch",-0x18)
                                                ;
                                              }
                                              else if ((int)uVar18 == 0) {
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x244,
                                                                                                                                  
                                                  L"[%s], %s; there is no such post, postId:0x%I64X, invoiceId:0x%I64X, recipientPcId:0x%I64X"
                                                  ,-0x18);
                                              }
                                              else if (*param_1 == 0) {
                                                piVar1 = *(int **)(DAT_7ff7fa914800 + 0x828);
                                                puVar7 = (undefined8 *)
                                                         (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                   (DAT_7ff7fa914458,0x9f8,
                                                                    L"PostOfficeDB.cpp",0x24e);
                                                if (puVar7 == (undefined8 *)0x0) {
                                                  plVar8 = (longlong *)0x0;
                                                }
                                                else {
                                                  plVar8 = FUN_7ff7fa8b0450(puVar7);
                                                }
                                                memcpy(plVar8 + 8,&local_5e78,0x9a8);
                                                iVar15 = 0;
                                                do {
                                                  if (local_5418[(longlong)iVar15 * 7] == -1) break;
                                                  local_51e8[(longlong)iVar15 * 0x828] =
                                                       (char)iVar15 + '\x01';
                                                  *(int *)(plVar8 + 0x13e) = (int)plVar8[0x13e] + 1;
                                                  iVar15 = iVar15 + 1;
                                                } while (iVar15 < 10);
                                                iVar15 = (int)plVar8[0x13e];
                                                if (0 < iVar15) {
                                                  lVar16 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                     (DAT_7ff7fa914458,
                                                                      (longlong)iVar15 * 0x828 + 8,
                                                                      L"PostOfficeDB.cpp",0x25a);
                                                  if (lVar16 == 0) {
                                                    lVar16 = 0;
                                                  }
                                                  else {
                                                    iVar15 = iVar15 + -1;
                                                    if (-1 < iVar15) {
                                                      puVar11 = (undefined1 *)(lVar16 + 2);
                                                      do {
                                                        *(undefined2 *)(puVar11 + -2) = 0;
                                                        *puVar11 = 0;
                                                        *(undefined8 *)(puVar11 + 6) = 0;
                                                        *(undefined4 *)(puVar11 + 0xe) = 0;
                                                        *(undefined2 *)(puVar11 + 0x12) = 0;
                                                        *(undefined8 *)(puVar11 + 0x16) = 0;
                                                        memset(puVar11 + 0x1e,0,0x802);
                                                        puVar11 = puVar11 + 0x828;
                                                        iVar15 = iVar15 + -1;
                                                      } while (-1 < iVar15);
                                                    }
                                                  }
                                                  plVar8[0x13d] = lVar16;
                                                  if (0 < (int)plVar8[0x13e]) {
                                                    do {
                                                      FUN_7ff7fa8b0020((undefined1 *)
                                                                       ((longlong)iVar12 * 0x828 +
                                                                       plVar8[0x13d]),
                                                                       local_51e8 +
                                                                       (longlong)iVar12 * 0x828);
                                                      iVar12 = iVar12 + 1;
                                                    } while (iVar12 < (int)plVar8[0x13e]);
                                                  }
                                                }
                                                bVar2 = PostContextManager__AddContext
                                                                  (piVar1,(longlong)plVar8);
                                                if (bVar2) {
                                                  FUN_7ff7fa8a1970(plVar8,L"PostOfficeDB.cpp",0x265)
                                                  ;
                                                  uVar18 = 
                                                  UnsentPostContextManager__RegisterUnsentPost
                                                            (*(longlong *)(DAT_7ff7fa914800 + 0x840)
                                                             ,local_5da4[0],local_5e78,1);
                                                  if ((char)uVar18 != '\0') {
                                                    uVar18 = FUN_7ff7fa8cadd0(puVar5);
                                                    return CONCAT71((int7)((ulonglong)uVar18 >> 8),1
                                                                   );
                                                  }
                                                  FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x268,
                                                                                                                                      
                                                  L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                                                  ,-0x18);
                                                  uVar18 = PostContextManager__RemoveContext
                                                                     (piVar1,local_5e78);
                                                  if ((char)uVar18 == '\0') {
                                                    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x26b,
                                                                                                                                          
                                                  L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                                  ,-0x18);
                                                  FUN_7ff7fa8c38b0(L"PostOfficeDB.cpp",0x26b,
                                                                                                                                      
                                                  L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                                  ,L"postoffice db");
                                                  }
                                                }
                                                else {
                                                  FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x260,
                                                                                                                                      
                                                  L"[%s], %s; exception occurred; failed to add post context; post context already exists, postId:0x%I64X"
                                                  ,-0x18);
                                                  FUN_7ff7fa8a1970(plVar8,L"PostOfficeDB.cpp",0x261)
                                                  ;
                                                }
                                              }
                                            }
                                            goto LAB_7ff7fa8b7ee2;
                                          }
                                          uVar14 = 0xffffffe6;
                                          uVar18 = 0x11;
                                        }
                                        else {
                                          uVar14 = 0xfffffff8;
                                          uVar18 = 0x10;
                                        }
                                      }
                                      else {
                                        uVar14 = 0xfffffff8;
                                        uVar18 = 0xf;
                                      }
                                    }
                                    else {
                                      uVar14 = 0xfffffff8;
                                      uVar18 = 0xe;
                                    }
                                  }
                                  else {
                                    uVar14 = 0xffffffe7;
                                    uVar18 = 0xd;
                                  }
                                }
                                else {
                                  uVar14 = 0xfffffff1;
                                  uVar18 = 0xc;
                                }
                              }
                              else {
                                uVar14 = 0xfffffff8;
                                uVar18 = 0xb;
                              }
                            }
                            else {
                              uVar14 = 0xfffffff8;
                              uVar18 = 10;
                            }
                          }
                          else {
                            uVar14 = 0xfffffff5;
                            uVar18 = 9;
                          }
                        }
                        else {
                          uVar14 = 0xffffffe7;
                          uVar18 = 8;
                        }
                      }
                      else {
                        uVar14 = 0xfffffff1;
                        uVar18 = 7;
                      }
                    }
                    else {
                      uVar14 = 0xffffffe6;
                      uVar18 = 6;
                    }
                  }
                  else {
                    uVar14 = 0xffffffe7;
                    uVar18 = 5;
                  }
                }
                else {
                  uVar14 = 0xffffffe6;
                  uVar18 = 4;
                }
              }
              else {
                uVar14 = 0xffffffe6;
                uVar18 = 3;
              }
            }
            else {
              uVar14 = 0xffffffe7;
              uVar18 = 2;
            }
          }
          else {
            uVar14 = 0xffffffe7;
            uVar18 = 1;
          }
          FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",uVar18,uVar14);
        }
      }
    }
LAB_7ff7fa8b7eae:
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x274,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b7ee2:
  uVar6 = FUN_7ff7fa8cadd0(puVar5);
LAB_7ff7fa8b7eea:
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_17F10  PostOfficeDB::LoadRetryReadyPostList  size=4391 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDB__LoadRetryReadyPostList
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  short sVar4;
  uint *puVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  char *pcVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  wchar_t *pwVar18;
  undefined1 auStackY_5eb8 [32];
  char cVar19;
  longlong local_5e38;
  undefined1 local_5e30 [8];
  undefined1 local_5e28;
  undefined1 local_5e27 [7];
  undefined1 local_5e20 [24];
  undefined1 local_5e08 [2];
  undefined1 local_5e06 [6];
  undefined1 local_5e00 [8];
  undefined1 local_5df8 [16];
  undefined1 local_5de8 [66];
  undefined1 local_5da6 [66];
  ushort local_5d64 [2];
  undefined1 local_5d60 [8];
  undefined1 local_5d58 [66];
  undefined1 local_5d16 [130];
  undefined1 local_5c94 [2060];
  undefined8 local_5488;
  undefined8 local_5480;
  undefined8 local_5478;
  undefined8 local_5470;
  undefined8 local_5468;
  undefined8 local_5460;
  undefined8 local_5458;
  undefined8 local_5450;
  undefined8 local_5448;
  undefined8 local_5440;
  undefined8 local_5438;
  undefined8 local_5430;
  undefined8 local_5428;
  undefined8 local_5420;
  undefined8 local_5418;
  undefined8 local_5410;
  undefined8 local_5408;
  longlong local_53f8 [6];
  longlong local_53c8 [64];
  char local_51c8 [8];
  undefined1 local_51c0 [8];
  undefined1 local_51b8 [4];
  undefined1 local_51b4 [4];
  undefined1 local_51b0 [8];
  undefined1 local_51a8 [20848];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x7ff7fa8b7f2c;
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_5eb8;
  puVar5 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar5 == (uint *)0x0) {
    uVar6 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x27c,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b9005;
  }
  uVar17 = 0;
  uVar7 = 0;
  SQLSetStmtAttrW(*(undefined8 *)(puVar5 + 4),0);
  uVar3 = FUN_7ff7fa8cb2b0((longlong)puVar5,L"{?=CALL dbo.usp_LoadRetryReadyPostList}",uVar7,uVar17)
  ;
  if ((char)uVar3 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x282,L"[%s], %s; failed to prepare sql, query:%s",-0x18)
    ;
  }
  else {
    local_5488 = 0;
    memset(&local_5480,0,0x80);
    local_53f8[0] = 0;
    memset(local_53f8 + 1,0,0x228);
    local_5410 = 0xfffffffffffffffd;
    local_5418 = 0xfffffffffffffffd;
    local_5420 = 0xfffffffffffffffd;
    local_5438 = 0xfffffffffffffffd;
    local_5440 = 0xfffffffffffffffd;
    FUN_7ff7fa8b0080(&local_5e38);
    iVar10 = 9;
    pcVar14 = local_51c8 + 2;
    do {
      pcVar14[-2] = '\0';
      pcVar14[-1] = '\0';
      *pcVar14 = '\0';
      pcVar14[6] = '\0';
      pcVar14[7] = '\0';
      pcVar14[8] = '\0';
      pcVar14[9] = '\0';
      pcVar14[10] = '\0';
      pcVar14[0xb] = '\0';
      pcVar14[0xc] = '\0';
      pcVar14[0xd] = '\0';
      pcVar14[0xe] = '\0';
      pcVar14[0xf] = '\0';
      pcVar14[0x10] = '\0';
      pcVar14[0x11] = '\0';
      pcVar14[0x12] = '\0';
      pcVar14[0x13] = '\0';
      pcVar14[0x16] = '\0';
      pcVar14[0x17] = '\0';
      pcVar14[0x18] = '\0';
      pcVar14[0x19] = '\0';
      pcVar14[0x1a] = '\0';
      pcVar14[0x1b] = '\0';
      pcVar14[0x1c] = '\0';
      pcVar14[0x1d] = '\0';
      memset(pcVar14 + 0x1e,0,0x802);
      pcVar14 = pcVar14 + 0x828;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
    cVar19 = '\0';
    uVar7 = FUN_7ff7fa8cb360((longlong)puVar5,1,4);
    if ((char)uVar7 != '\0') {
      if (*(longlong *)(puVar5 + 4) == 0) {
LAB_7ff7fa8b8f92:
        FUN_7ff7fa8c44c0(0,L"source\\Db.cpp",0x11e,L"DbTransaction::BindCol(), Not initialized",
                         cVar19);
      }
      else {
        local_5488 = 0xfffffffffffffffd;
        cVar19 = '\0';
        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),1,0xffffffe7,&local_5e38);
        if ((sVar4 == 0) || (sVar4 == 1)) {
          *(undefined1 *)(puVar5 + 6) = 1;
          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
          local_5480 = 0xfffffffffffffffd;
          cVar19 = '\0';
          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),2,0xffffffe7,local_5e30);
          if ((sVar4 == 0) || (sVar4 == 1)) {
            *(undefined1 *)(puVar5 + 6) = 1;
            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
            local_5478 = 0xfffffffffffffffd;
            cVar19 = '\0';
            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),3,0xffffffe6,&local_5e28);
            if ((sVar4 == 0) || (sVar4 == 1)) {
              *(undefined1 *)(puVar5 + 6) = 1;
              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
              local_5470 = 0xfffffffffffffffd;
              cVar19 = '\0';
              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),4,0xffffffe6,local_5e27);
              if ((sVar4 == 0) || (sVar4 == 1)) {
                *(undefined1 *)(puVar5 + 6) = 1;
                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                local_5468 = 0xfffffffffffffffd;
                cVar19 = '\0';
                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),5,0xffffffe7,local_5e20);
                if ((sVar4 == 0) || (sVar4 == 1)) {
                  *(undefined1 *)(puVar5 + 6) = 1;
                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                  local_5460 = 0xfffffffffffffffd;
                  cVar19 = '\0';
                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),6,0xffffffe6,local_5e08);
                  if ((sVar4 == 0) || (sVar4 == 1)) {
                    *(undefined1 *)(puVar5 + 6) = 1;
                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                    local_5458 = 0xfffffffffffffffd;
                    cVar19 = '\0';
                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),7,0xfffffff1,local_5e06);
                    if ((sVar4 == 0) || (sVar4 == 1)) {
                      *(undefined1 *)(puVar5 + 6) = 1;
                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                      local_5450 = 0xfffffffffffffffd;
                      cVar19 = '\0';
                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),8,0xffffffe7,local_5e00);
                      if ((sVar4 == 0) || (sVar4 == 1)) {
                        *(undefined1 *)(puVar5 + 6) = 1;
                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                        local_5448 = 0xfffffffffffffffd;
                        cVar19 = '\0';
                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),9,0xfffffff5,local_5df8);
                        if ((sVar4 == 0) || (sVar4 == 1)) {
                          *(undefined1 *)(puVar5 + 6) = 1;
                          if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                          local_5440 = 0xfffffffffffffffd;
                          cVar19 = 'B';
                          sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),10,0xfffffff8,local_5de8);
                          if ((sVar4 == 0) || (sVar4 == 1)) {
                            *(undefined1 *)(puVar5 + 6) = 1;
                            if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                            local_5438 = 0xfffffffffffffffd;
                            cVar19 = 'B';
                            sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xb,0xfffffff8,local_5da6
                                              );
                            if ((sVar4 == 0) || (sVar4 == 1)) {
                              *(undefined1 *)(puVar5 + 6) = 1;
                              if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                              local_5430 = 0xfffffffffffffffd;
                              cVar19 = '\0';
                              sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xc,0xfffffff1,
                                                 local_5d64);
                              if ((sVar4 == 0) || (sVar4 == 1)) {
                                *(undefined1 *)(puVar5 + 6) = 1;
                                if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                                local_5428 = 0xfffffffffffffffd;
                                cVar19 = '\0';
                                sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xd,0xffffffe7,
                                                   local_5d60);
                                if ((sVar4 == 0) || (sVar4 == 1)) {
                                  *(undefined1 *)(puVar5 + 6) = 1;
                                  if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                                  local_5420 = 0xfffffffffffffffd;
                                  cVar19 = 'B';
                                  sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xe,0xfffffff8,
                                                     local_5d58);
                                  if ((sVar4 == 0) || (sVar4 == 1)) {
                                    *(undefined1 *)(puVar5 + 6) = 1;
                                    if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                                    local_5418 = 0xfffffffffffffffd;
                                    cVar19 = -0x7e;
                                    sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0xf,0xfffffff8,
                                                       local_5d16);
                                    if ((sVar4 == 0) || (sVar4 == 1)) {
                                      *(undefined1 *)(puVar5 + 6) = 1;
                                      if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                                      local_5410 = 0xfffffffffffffffd;
                                      cVar19 = '\x02';
                                      sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x10,0xfffffff8
                                                         ,local_5c94);
                                      if ((sVar4 == 0) || (sVar4 == 1)) {
                                        *(undefined1 *)(puVar5 + 6) = 1;
                                        uVar13 = 0x11;
                                        if (*(longlong *)(puVar5 + 4) == 0) goto LAB_7ff7fa8b8f92;
                                        local_5408 = 0xfffffffffffffffd;
                                        sVar4 = SQLBindCol(*(undefined8 *)(puVar5 + 4),0x11,
                                                           0xffffffe6);
                                        if ((sVar4 == 0) || (sVar4 == 1)) {
                                          *(undefined1 *)(puVar5 + 6) = 1;
                                          iVar10 = 0;
                                          plVar15 = local_53f8 + 6;
                                          do {
                                            lVar11 = (longlong)iVar10;
                                            lVar12 = lVar11 * 0x828;
                                            uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                     (ulonglong)(uVar13 + 1),
                                                                     local_51c8 + lVar12 + 1,0,
                                                                     0xffffffe6,
                                                                     local_53f8 + lVar11 * 7);
                                            if ((((((char)uVar3 == '\0') ||
                                                  (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                            (ulonglong)(uVar13 + 2),
                                                                            local_51c8 + lVar12 + 2,
                                                                            0,0xffffffe6,
                                                                            local_53f8 +
                                                                            lVar11 * 7 + 1),
                                                  (char)uVar3 == '\0')) ||
                                                 (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar13 + 3),
                                                                           local_51c0 + lVar12,0,
                                                                           0xffffffe7,
                                                                           local_53f8 +
                                                                           lVar11 * 7 + 2),
                                                 (char)uVar3 == '\0')) ||
                                                ((uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar13 + 4),
                                                                           local_51b8 + lVar12,0,
                                                                           0xfffffff0,
                                                                           local_53f8 +
                                                                           lVar11 * 7 + 3),
                                                 (char)uVar3 == '\0' ||
                                                 (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                           (ulonglong)(uVar13 + 5),
                                                                           local_51b4 + lVar12,0,
                                                                           0xfffffff1,
                                                                           local_53f8 +
                                                                           lVar11 * 7 + 4),
                                                 (char)uVar3 == '\0')))) ||
                                               (uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,
                                                                         (ulonglong)(uVar13 + 6),
                                                                         local_51b0 + lVar12,0,
                                                                         0xffffffe7,
                                                                         local_53f8 + lVar11 * 7 + 5
                                                                        ), (char)uVar3 == '\0'))
                                            goto LAB_7ff7fa8b8fad;
                                            *plVar15 = -3;
                                            uVar13 = uVar13 + 7;
                                            puVar16 = local_51a8 + lVar12;
                                            pwVar18 = (wchar_t *)0x802;
                                            uVar6 = (ulonglong)uVar13;
                                            uVar3 = FUN_7ff7fa8cb1e0((longlong)puVar5,uVar6,puVar16,
                                                                     0x802,0xfffffff8,
                                                                     local_53f8 + lVar11 * 7 + 6);
                                            if ((char)uVar3 == '\0') goto LAB_7ff7fa8b8fad;
                                            iVar10 = iVar10 + 1;
                                            plVar15 = plVar15 + 7;
                                          } while (iVar10 < 10);
                                          uVar3 = FUN_7ff7fa8cb4a0((longlong)puVar5,uVar6,puVar16,
                                                                   pwVar18);
                                          if ((char)uVar3 == '\0') {
                                            FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2b7,
                                                                                                                          
                                                  L"[%s], %s; failed to execute stored procedure, dbRetValue:%d"
                                                  ,-0x18);
                                          }
                                          else {
                                            piVar1 = *(int **)(DAT_7ff7fa914800 + 0x828);
                                            while( true ) {
                                              plVar15 = (longlong *)0x0;
                                              memset(&local_5e38,0,0x9a8);
                                              uVar7 = 0;
                                              uVar17 = 0x5190;
                                              memset(local_51c8,0,0x5190);
                                              uVar7 = FUN_7ff7fa8cb520((longlong)puVar5,uVar7,uVar17
                                                                       ,pwVar18);
                                              if ((int)uVar7 == -1) break;
                                              if ((int)uVar7 == 0) {
                                                if (*param_1 == 0) {
                                                  SQLSetStmtAttrW(*(undefined8 *)(puVar5 + 4),0,0,0)
                                                  ;
                                                  uVar7 = FUN_7ff7fa8cadd0(puVar5);
                                                  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
                                                }
                                                goto LAB_7ff7fa8b8fee;
                                              }
                                              uVar7 = 0x2cc;
                                              puVar8 = (undefined8 *)
                                                       (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                 (DAT_7ff7fa914458,0x9f8,
                                                                  L"PostOfficeDB.cpp",0x2cc);
                                              if (puVar8 == (undefined8 *)0x0) {
                                                plVar9 = plVar15;
                                              }
                                              else {
                                                plVar9 = FUN_7ff7fa8b0450(puVar8);
                                              }
                                              memcpy(plVar9 + 8,&local_5e38,0x9a8);
                                              do {
                                                iVar10 = (int)plVar15;
                                                if (local_53f8[(longlong)iVar10 * 7] == -1) break;
                                                local_51c8[(longlong)iVar10 * 0x828] =
                                                     (char)plVar15 + '\x01';
                                                *(int *)(plVar9 + 0x13e) = (int)plVar9[0x13e] + 1;
                                                plVar15 = (longlong *)(ulonglong)(iVar10 + 1U);
                                              } while ((int)(iVar10 + 1U) < 10);
                                              iVar10 = (int)plVar9[0x13e];
                                              if (0 < iVar10) {
                                                uVar7 = 0x2d8;
                                                lVar11 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                                                   (DAT_7ff7fa914458,
                                                                    (longlong)iVar10 * 0x828 + 8,
                                                                    L"PostOfficeDB.cpp",0x2d8);
                                                if ((lVar11 != 0) &&
                                                   (iVar10 = iVar10 + -1, -1 < iVar10)) {
                                                  puVar16 = (undefined1 *)(lVar11 + 2);
                                                  do {
                                                    *(undefined2 *)(puVar16 + -2) = 0;
                                                    *puVar16 = 0;
                                                    *(undefined8 *)(puVar16 + 6) = 0;
                                                    *(undefined4 *)(puVar16 + 0xe) = 0;
                                                    *(undefined2 *)(puVar16 + 0x12) = 0;
                                                    *(undefined8 *)(puVar16 + 0x16) = 0;
                                                    memset(puVar16 + 0x1e,0,0x802);
                                                    puVar16 = puVar16 + 0x828;
                                                    iVar10 = iVar10 + -1;
                                                  } while (-1 < iVar10);
                                                }
                                                plVar9[0x13d] = lVar11;
                                                iVar10 = 0;
                                                if (0 < (int)plVar9[0x13e]) {
                                                  do {
                                                    FUN_7ff7fa8b0020((undefined1 *)
                                                                     ((longlong)iVar10 * 0x828 +
                                                                     plVar9[0x13d]),
                                                                     local_51c8 +
                                                                     (longlong)iVar10 * 0x828);
                                                    iVar10 = iVar10 + 1;
                                                  } while (iVar10 < (int)plVar9[0x13e]);
                                                }
                                              }
                                              bVar2 = PostContextManager__AddContext
                                                                (piVar1,(longlong)plVar9);
                                              if (bVar2) {
                                                FUN_7ff7fa8a1970(plVar9,L"PostOfficeDB.cpp",0x2e3);
                                                pwVar18 = (wchar_t *)
                                                          CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
                                                uVar7 = UnsentPostContextManager__RegisterUnsentPost
                                                                  (*(longlong *)
                                                                    (DAT_7ff7fa914800 + 0x840),
                                                                   local_5d64[0],local_5e38,1);
                                                if ((char)uVar7 == '\0') {
                                                  pwVar18 = 
                                                  L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                                                  ;
                                                  FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2e6,
                                                                                                                                      
                                                  L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                                                  ,-0x18);
                                                  uVar7 = PostContextManager__RemoveContext
                                                                    (piVar1,local_5e38);
                                                  if ((char)uVar7 == '\0') {
                                                    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2e9,
                                                                                                                                          
                                                  L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                                  ,-0x18);
                                                  pwVar18 = L"postoffice db";
                                                  FUN_7ff7fa8c38b0(L"PostOfficeDB.cpp",0x2e9,
                                                                                                                                      
                                                  L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                                  ,L"postoffice db");
                                                  }
                                                }
                                              }
                                              else {
                                                pwVar18 = 
                                                L"[%s], %s; exception occurred; failed to add post context; post context already exists, postId:0x%I64X"
                                                ;
                                                FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2de,
                                                                                                                                  
                                                  L"[%s], %s; exception occurred; failed to add post context; post context already exists, postId:0x%I64X"
                                                  ,-0x18);
                                                FUN_7ff7fa8a1970(plVar9,L"PostOfficeDB.cpp",0x2df);
                                              }
                                            }
                                            FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2c6,
                                                             L"[%s], %s; failed to fetch",-0x18);
                                          }
                                          goto LAB_7ff7fa8b8fee;
                                        }
                                        FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                         L"SQLBindCol(%d, %d, %d, %p, %p)",0x11,
                                                         0xffffffe6);
                                      }
                                      else {
                                        FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                         L"SQLBindCol(%d, %d, %d, %p, %p)",0x10,
                                                         0xfffffff8);
                                      }
                                    }
                                    else {
                                      FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                       L"SQLBindCol(%d, %d, %d, %p, %p)",0xf,
                                                       0xfffffff8);
                                    }
                                  }
                                  else {
                                    FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                     L"SQLBindCol(%d, %d, %d, %p, %p)",0xe,
                                                     0xfffffff8);
                                  }
                                }
                                else {
                                  FUN_7ff7fa8cb8f0((longlong)puVar5,
                                                   L"SQLBindCol(%d, %d, %d, %p, %p)",0xd,0xffffffe7)
                                  ;
                                }
                              }
                              else {
                                FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",
                                                 0xc,0xfffffff1);
                              }
                            }
                            else {
                              FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",
                                               0xb,0xfffffff8);
                            }
                          }
                          else {
                            FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",10,
                                             0xfffffff8);
                          }
                        }
                        else {
                          FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",9,
                                           0xfffffff5);
                        }
                      }
                      else {
                        FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",8,
                                         0xffffffe7);
                      }
                    }
                    else {
                      FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",7,
                                       0xfffffff1);
                    }
                  }
                  else {
                    FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",6,0xffffffe6
                                    );
                  }
                }
                else {
                  FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",5,0xffffffe7);
                }
              }
              else {
                FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",4,0xffffffe6);
              }
            }
            else {
              FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",3,0xffffffe6);
            }
          }
          else {
            FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",2,0xffffffe7);
          }
        }
        else {
          FUN_7ff7fa8cb8f0((longlong)puVar5,L"SQLBindCol(%d, %d, %d, %p, %p)",1,0xffffffe7);
        }
      }
    }
LAB_7ff7fa8b8fad:
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2f5,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b8fee:
  SQLSetStmtAttrW(*(undefined8 *)(puVar5 + 4),0,0,0);
  uVar6 = FUN_7ff7fa8cadd0(puVar5);
LAB_7ff7fa8b9005:
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_19040  PostOfficeDB::UpdateStatusToRetryReady  size=721 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong PostOfficeDB__UpdateStatusToRetryReady
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  wchar_t *pwVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 auStack_c8 [32];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  uint *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_60 = 0xfffffffffffffffe;
  local_28 = DAT_7ff7fa913020 ^ (ulonglong)auStack_c8;
  pwVar6 = param_3;
  local_70 = param_4;
  local_68 = param_2;
  puVar2 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  local_50 = 10;
  local_58 = puVar2;
  if (puVar2 == (uint *)0x0) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x2fd,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    goto LAB_7ff7fa8b92f4;
  }
  uVar1 = FUN_7ff7fa8cb2b0((longlong)puVar2,L"{?=CALL dbo.usp_UpdateStatusToRetryReady(?,?,?)}",
                           pwVar6,param_4);
  if ((char)uVar1 == '\0') {
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x303,L"[%s], %s; failed to prepare sql, query:%s",-0x18)
    ;
  }
  else {
    local_48 = 0;
    local_38 = 0;
    local_40 = 0;
    local_30 = 0;
    if (param_3 == (wchar_t *)0x0) {
      local_38 = 0xffffffffffffffff;
    }
    uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,1,4);
    if ((((char)uVar4 != '\0') &&
        (uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,2,1), (char)uVar4 != '\0')) &&
       (uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,3,1), (char)uVar4 != '\0')) {
      puVar8 = &local_70;
      uVar5 = 4;
      uVar7 = 1;
      uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,4,1);
      if ((char)uVar4 != '\0') {
        uVar1 = FUN_7ff7fa8cb4a0((longlong)puVar2,uVar5,uVar7,puVar8);
        if ((char)uVar1 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x31e,
                           L"[%s], %s; failed to execute stored procedure, dbRetValue:%d",-0x18);
        }
        else if (*param_1 == 0) {
          uVar4 = FUN_7ff7fa8cadd0(puVar2);
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        goto LAB_7ff7fa8b92ec;
      }
    }
    FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x328,L"[%s], %s; failed to bind parameter",-0x18);
  }
LAB_7ff7fa8b92ec:
  uVar3 = FUN_7ff7fa8cadd0(puVar2);
LAB_7ff7fa8b92f4:
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_19320  PostOfficeDB::ResetAllDeliveryFailurePost  size=477 =====

ulonglong PostOfficeDB__ResetAllDeliveryFailurePost
                    (int *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  
  puVar2 = FUN_7ff7fa8cacb0(param_1,param_2,param_3,param_4);
  if (puVar2 == (uint *)0x0) {
    uVar3 = FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x330,
                             L"[%s], %s; failed to acquire transaction, dbId:%d",-0x18);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    uVar1 = FUN_7ff7fa8cb2b0((longlong)puVar2,L"{?=CALL dbo.usp_ResetAllDeliveryFailurePost}",
                             param_3,param_4);
    if ((char)uVar1 == '\0') {
      FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x336,L"[%s], %s; failed to prepare sql, query:%s",
                       -0x18);
      uVar3 = FUN_7ff7fa8cadd0(puVar2);
      uVar3 = uVar3 & 0xffffffffffffff00;
    }
    else {
      uVar5 = 1;
      uVar6 = 4;
      piVar7 = param_1;
      uVar4 = FUN_7ff7fa8cb360((longlong)puVar2,1,4);
      if ((char)uVar4 == '\0') {
        FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x351,L"[%s], %s; failed to bind parameter",-0x18);
        uVar3 = FUN_7ff7fa8cadd0(puVar2);
        uVar3 = uVar3 & 0xffffffffffffff00;
      }
      else {
        uVar1 = FUN_7ff7fa8cb4a0((longlong)puVar2,uVar5,uVar6,piVar7);
        if ((char)uVar1 == '\0') {
          FUN_7ff7fa8c44c0(0,L"PostOfficeDB.cpp",0x347,
                           L"[%s], %s; failed to execute stored procedure, dbRetValue:%d",-0x18);
          uVar3 = FUN_7ff7fa8cadd0(puVar2);
          uVar3 = uVar3 & 0xffffffffffffff00;
        }
        else if (*param_1 == 0) {
          uVar4 = FUN_7ff7fa8cadd0(puVar2);
          uVar3 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        else {
          uVar3 = FUN_7ff7fa8cadd0(puVar2);
          uVar3 = uVar3 & 0xffffffffffffff00;
        }
      }
    }
  }
  return uVar3;
}


