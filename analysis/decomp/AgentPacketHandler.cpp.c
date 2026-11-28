// #### module: AgentPacketHandler.cpp   (2 functions) ####

// ===== sub_19510  HandlePostOfficeHelloReq  size=936 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8b96e5) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b973c) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b9709) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b973f) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b964e) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b965d) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8b968a) */

ulonglong HandlePostOfficeHelloReq(longlong param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  short local_34 [2];
  undefined2 local_30;
  undefined2 local_2c [2];
  
  FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",0x26,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x58);
  local_2c[0] = 0;
  local_34[0] = 0;
  local_30 = 0;
  sVar1 = FUN_7ff7fa8c0e00(param_2,"hhhhhQ",local_2c,local_34);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x38,L"[%s], %s; failed to decompose packet",-0x58)
    ;
    sVar1 = 2;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",0x3d,
                     L"[%s], %s; decomposed packet, postoffice-packet-version:%d, postofficeAgent-packet-version:%d, economy-common-packet-version:%d, agentWid:%u, connectionType:%d"
                     ,-0x58);
    FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x49,
                     L"[%s], %s; invalid packet version, my postoffice-packet-version:%d, client version:%d, my economy-common-packet-version:%d, client version:%d"
                     ,-0x58);
    sVar1 = 5;
  }
  FUN_7ff7fa8c61c0(param_1,"hh",3,(ulonglong)(uint)(int)sVar1);
  FUN_7ff7fa8c44c0(3,L"AgentPacketHandler.cpp",0x80,
                   L"[%s], %s; sent hello failure ack, agentWid:%u, connectionType:%d, failReason:%d"
                   ,-0x58);
  uVar2 = FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",0x85,L"[%s], %s; <END PACKET HANDLER>",-0x58)
  ;
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_198C0  HandlePostOfficeRegisterPostReq  size=4231 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 HandlePostOfficeRegisterPostReq(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  short *psVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  wchar_t *pwVar8;
  PRTL_CRITICAL_SECTION_DEBUG p_Var9;
  undefined8 *puVar10;
  longlong *plVar11;
  uint uVar12;
  wchar_t *pwVar13;
  longlong *plVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined1 auStack_13b8 [32];
  undefined8 local_1258;
  wchar_t *local_1250;
  int local_1248 [2];
  undefined8 *local_1240;
  longlong local_1238;
  longlong local_1228;
  undefined1 local_1220 [8];
  char local_1218;
  ushort local_1154;
  undefined1 local_882;
  char local_878;
  undefined2 local_877;
  undefined8 local_870;
  undefined4 local_868;
  wchar_t local_864;
  undefined8 local_860;
  wchar_t local_858 [1032];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x7ff7fa8b98e2;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_13b8;
  local_1240 = param_2;
  local_1238 = param_1;
  FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",0x8c,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x58);
  local_1258 = 0;
  FUN_7ff7fa8b0080(&local_1228);
  local_1250 = (wchar_t *)0x0;
  (**(code **)(param_2[5] + 8))(param_2 + 5,"hiqqQcqoQhqosshqsssCQQqihqs;",2);
  uVar6 = FUN_7ff7fa8c1aa0((longlong)param_2,0x11,&local_1258,local_1220);
  if ((char)uVar6 == '\0') {
    FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xc2,L"[%s], %s; failed to decompose packet",-0x58)
    ;
    pwVar8 = (wchar_t *)0x0;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",0xc6,
                     L"[%s], %s; decomposed post data packet, tid:0x%I64X, invoiceId:0x%I64X, postType:%d, deliveryReason:%d, postHint:0x%I64X, reservedHint:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderServiceType:%d, senderWid:%d, senderPcId:0x%I64X, senderAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderWorldName:%s, senderName:%s, recipientWid:%d, recipientPcId:0x%I64X, recipientName:%s, postTitle:%s, postMessage:%s"
                     ,-0x58);
    if ((local_1218 < '\x01') ||
       (uVar7 = FUN_7ff7fa8b01d0((longlong)&local_1228), param_2 = local_1240, (char)uVar7 == '\0'))
    {
      FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xc9,
                       L"[%s], %s; invalid post data, tid:0x%I64X, invoiceId:0x%I64X, postType:%d, deliveryReason:%d, postHint:0x%I64X, reservedHint:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderServiceType:%d, senderWid:%d, senderPcId:0x%I64X, senderAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderWorldName:%s, senderName:%s, recipientWid:%d, recipientPcId:0x%I64X, recipientName:%s, postTitle:%s, postMessage:%s"
                       ,-0x58);
      pwVar8 = local_1250;
      param_2 = local_1240;
    }
    else {
      plVar1 = local_1240 + 5;
      uVar7 = FUN_7ff7fa8c17e0((longlong)plVar1,
                               (undefined2 *)((ulonglong)*(uint *)(local_1240 + 8) + local_1240[1]),
                               *(int *)(local_1240 + 2) - *(uint *)(local_1240 + 8));
      uVar5 = (ushort)uVar7;
      if (uVar5 < 0xb) {
        if ((short)uVar5 < 1) {
LAB_7ff7fa8b9d41:
          pwVar8 = (wchar_t *)0x0;
          puVar10 = param_2;
        }
        else {
          pwVar8 = (wchar_t *)
                   (**(code **)(*DAT_7ff7fa914458 + 0x18))
                             (DAT_7ff7fa914458,(longlong)(short)uVar5 * 0x828 + 8,
                              L"AgentPacketHandler.cpp",0xd6);
          if (pwVar8 == (wchar_t *)0x0) {
            local_1250 = (wchar_t *)0x0;
            goto LAB_7ff7fa8b9d41;
          }
          iVar17 = (short)uVar5 + -1;
          local_1250 = pwVar8;
          if (-1 < iVar17) {
            pwVar13 = pwVar8 + 1;
            do {
              pwVar13[-1] = L'\0';
              *(undefined1 *)pwVar13 = 0;
              pwVar13[3] = L'\0';
              pwVar13[4] = L'\0';
              pwVar13[5] = L'\0';
              pwVar13[6] = L'\0';
              pwVar13[7] = L'\0';
              pwVar13[8] = L'\0';
              pwVar13[9] = L'\0';
              pwVar13[0xb] = L'\0';
              pwVar13[0xc] = L'\0';
              pwVar13[0xd] = L'\0';
              pwVar13[0xe] = L'\0';
              memset(pwVar13 + 0xf,0,0x802);
              pwVar13 = pwVar13 + 0x414;
              iVar17 = iVar17 + -1;
            } while (-1 < iVar17);
          }
          puVar10 = local_1240;
        }
        plVar11 = (longlong *)0x0;
        uVar16 = (uint)(short)uVar5;
        plVar14 = plVar11;
        if (0 < (short)uVar5) {
          do {
            local_877 = 0;
            local_870 = 0;
            local_868 = 0;
            local_864 = L'\0';
            local_860 = 0;
            memset(local_858,0,0x802);
            local_878 = (char)plVar14 + '\x01';
            uVar6 = FUN_7ff7fa8c1aa0((longlong)puVar10,7,&local_877,(longlong)&local_877 + 1);
            if ((char)uVar6 == '\0') {
              FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xe3,
                               L"[%s], %s; failed to decompose packet",-0x58);
              pwVar8 = local_1250;
              param_2 = puVar10;
              goto LAB_7ff7fa8ba83b;
            }
            FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",0xe7,
                             L"[%s], %s; decomposed item data packet, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                             ,-0x58);
            if ((char)local_877 < '\x01') {
              iVar17 = 1;
LAB_7ff7fa8ba00c:
              if (iVar17 == 1) {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xed,
                                 L"[%s], %s; invalid item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,-0x58);
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 2) {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xf1,
                                 L"[%s], %s; invalid money item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,-0x58);
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 3) {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xf5,
                                 L"[%s], %s; invalid default item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,-0x58);
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 4) {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xf9,
                                 L"[%s], %s; invalid custom item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,-0x58);
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 5) {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xfd,
                                 L"[%s], %s; unknown item type, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,-0x58);
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x101,
                                 L"[%s], %s; unknown error, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,-0x58);
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              goto LAB_7ff7fa8ba83b;
            }
            cVar3 = (char)local_877;
            uVar6 = FUN_7ff7fa8aff00((longlong)&local_878);
            iVar17 = (int)uVar6;
            if (iVar17 != 0) goto LAB_7ff7fa8ba00c;
            pwVar13 = pwVar8 + (longlong)(int)plVar14 * 0x414;
            *(char *)pwVar13 = local_878;
            *(char *)((longlong)pwVar13 + 1) = cVar3;
            *(char *)(pwVar13 + 1) = local_877._1_1_;
            *(undefined8 *)(pwVar13 + 4) = local_870;
            *(undefined4 *)(pwVar13 + 8) = local_868;
            pwVar13[10] = local_864;
            *(undefined8 *)(pwVar13 + 0xc) = local_860;
            wcsncpy(pwVar13 + 0x10,local_858,0x401);
            uVar12 = (int)plVar14 + 1;
            *(int *)((longlong)param_2 + 0x3c) =
                 *(int *)((longlong)param_2 +
                         (longlong)*(int *)((longlong)param_2 + 0x5c) * 4 + 0x50) + 1;
            psVar2 = (short *)((longlong)param_2 +
                              (longlong)*(int *)((longlong)param_2 + 0x5c) * 2 + 0x48);
            *psVar2 = *psVar2 + -1;
            plVar14 = (longlong *)(ulonglong)uVar12;
          } while ((int)uVar12 < (int)uVar16);
        }
        FUN_7ff7fa8c1750(plVar1);
        (**(code **)*puVar10)(puVar10);
        pwVar8 = local_1250;
        local_1248[0] = 0;
        uVar6 = PostOfficeDB__RegisterPost
                          (local_1248,(longlong)&local_1228,local_1250,(ulonglong)uVar16);
        if ((char)uVar6 != '\0') {
          local_882 = 1;
          FUN_7ff7fa8c61c0(local_1238,"hqq",5,local_1258);
          FUN_7ff7fa8c44c0(3,L"AgentPacketHandler.cpp",0x122,
                           L"[%s], %s; sent post registration success ack, tid:0x%I64X, invoiceId:0x%I64X, postId:0x%I64X"
                           ,-0x58);
          p_Var9 = PostOfficeDaemon__checkDestinationServiceState(local_1154);
          if (p_Var9 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
            FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x140,
                             L"[%s], %s; cannot send deliver post relay request, recipientWid:%u, postId:0x%I64X"
                             ,-0x58);
            *(wchar_t **)(*(longlong *)ThreadLocalStoragePointer + 0x10) = pwVar8;
            (**(code **)(*DAT_7ff7fa914458 + 0x38))
                      (DAT_7ff7fa914458,pwVar8,L"AgentPacketHandler.cpp");
            uVar6 = UnsentPostContextManager__RegisterUnsentPost
                              (*(longlong *)(DAT_7ff7fa914800 + 0x840),local_1154,local_1228,0);
            if ((char)uVar6 == '\0') {
              FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x144,
                               L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                               ,-0x58);
            }
          }
          else {
            puVar10 = (undefined8 *)
                      (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                (DAT_7ff7fa914458,0x9f8,L"AgentPacketHandler.cpp",0x128);
            if (puVar10 != (undefined8 *)0x0) {
              plVar11 = FUN_7ff7fa8b0450(puVar10);
            }
            memcpy(plVar11 + 8,&local_1228,0x9a8);
            if ((0 < (int)uVar16) &&
               (cVar3 = PostContext__InitAttachedItemInfo((longlong)plVar11,(longlong)pwVar8,uVar16)
               , cVar3 == '\0')) {
              FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",300,
                               L"== CRASH == [%s], %s; exception occurred; failed to initialize attached item info, tid:0x%I64X, postId:0x%I64X"
                               ,-0x58);
              FUN_7ff7fa8c38b0(L"AgentPacketHandler.cpp",300,
                               L"== CRASH == [%s], %s; exception occurred; failed to initialize attached item info, tid:0x%I64X, postId:0x%I64X"
                               ,L"agent packet handler");
            }
            bVar4 = PostContextManager__AddContext
                              (*(int **)(DAT_7ff7fa914800 + 0x828),(longlong)plVar11);
            if (!bVar4) {
              FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x130,
                               L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                               ,-0x58);
              FUN_7ff7fa8c38b0(L"AgentPacketHandler.cpp",0x130,
                               L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                               ,L"agent packet handler");
            }
            uVar7 = PostDeliveryEvent__OccurEvent((longlong)plVar11,(longlong)p_Var9);
            if ((char)uVar7 == '\0') {
              FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x134,
                               L"[%s], %s; failed to occur post delivery event, postId:0x%I64X",
                               -0x58);
              uVar6 = PostContextManager__RemoveContext
                                (*(int **)(DAT_7ff7fa914800 + 0x828),local_1228);
              if ((char)uVar6 == '\0') {
                FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x137,
                                 L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                 ,-0x58);
                FUN_7ff7fa8c38b0(L"AgentPacketHandler.cpp",0x137,
                                 L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                 ,L"agent packet handler");
              }
            }
            FUN_7ff7fa8a1970(plVar11,L"AgentPacketHandler.cpp",0x13b);
            FUN_7ff7fa8a1970((longlong *)p_Var9,L"AgentPacketHandler.cpp",0x13c);
          }
          uVar15 = 0x148;
          goto LAB_7ff7fa8ba908;
        }
        FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0x110,
                         L"[%s], %s; failed to register post, dbRetValue:%d, tid:0x%I64X, invoiceId:0x%I64X"
                         ,-0x58);
        param_2 = (undefined8 *)0x0;
      }
      else {
        FUN_7ff7fa8c44c0(0,L"AgentPacketHandler.cpp",0xd0,
                         L"[%s], %s; invalid attached item count, attachedItemCount:%d, maxAttachedItemCount:%d"
                         ,-0x58);
        pwVar8 = local_1250;
      }
    }
  }
LAB_7ff7fa8ba83b:
  FUN_7ff7fa8c61c0(local_1238,"hqqE",6,local_1258);
  FUN_7ff7fa8c44c0(3,L"AgentPacketHandler.cpp",0x14d,
                   L"[%s], %s; sent post registration failure ack, tid:0x%I64X, postId:0x%I64X, failReason:%d"
                   ,-0x58);
  if (param_2 != (undefined8 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  if (pwVar8 != (wchar_t *)0x0) {
    *(wchar_t **)(*(longlong *)ThreadLocalStoragePointer + 0x10) = pwVar8;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))(DAT_7ff7fa914458,pwVar8,L"AgentPacketHandler.cpp",0x152)
    ;
  }
  uVar15 = 0x154;
LAB_7ff7fa8ba908:
  uVar6 = FUN_7ff7fa8c44c0(1,L"AgentPacketHandler.cpp",uVar15,L"[%s], %s; <END PACKET HANDLER>",
                           -0x58);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}


