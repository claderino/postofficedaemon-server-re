// #### module: WorldPacketHandler.cpp   (6 functions) ####

// ===== sub_1E7C0  HandlePostOfficeServiceHelloReq  size=1330 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8be92e) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be975) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be97c) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be935) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be913) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be91c) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be925) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be9bc) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8bea2a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8bea4d) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8bea8c) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8beb66) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8beaaa) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8beb35) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8bead0) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8be9dd) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8beca0) */

ulonglong HandlePostOfficeServiceHelloReq(longlong param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  short local_34 [2];
  undefined2 local_30 [2];
  _struct_1249 local_2c;
  
  FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x27,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  local_30[0] = 0;
  local_34[0] = 0;
  local_2c.s_b1 = '\0';
  local_2c.s_b2 = '\0';
  local_2c.s_b3 = '\0';
  local_2c.s_b4 = '\0';
  sVar1 = FUN_7ff7fa8c0e00(param_2,"hhhhih",local_30,local_34);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x39,L"[%s], %s; failed to decompose packet",'`');
    sVar1 = 2;
  }
  else {
    FUN_7ff7fa8c7740((in_addr)local_2c);
    FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x3e,
                     L"[%s], %s; decomposed packet, postoffice-service-packet-version:%d, economy-common-packet-version:%d, wid:%u, ipAddress:%s, portNo:%u"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x43,
                     L"[%s], %s; invalid parameter, postoffice-service-packet-version:%d, economy-common-packet-version:%d, wid:%u, ipAddress:%d, portNo:%u"
                     ,'`');
    sVar1 = 5;
  }
  FUN_7ff7fa8c61c0(param_1,"hh",3,(ulonglong)(uint)(int)sVar1);
  FUN_7ff7fa8c44c0(3,L"WorldPacketHandler.cpp",0x79,
                   L"[%s], %s; sent hello failure ack, wid:%u, failReason:%d",'`');
  uVar2 = FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x7e,L"[%s], %s; <END PACKET HANDLER>",'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_1ED00  HandlePostOfficeServiceRetrieveCharacterInfoReq  size=1152 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 HandlePostOfficeServiceRetrieveCharacterInfoReq(longlong param_1,longlong param_2)

{
  ushort uVar1;
  short sVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  short *psVar8;
  undefined1 auStack_118 [32];
  undefined2 local_c8 [4];
  undefined2 local_c0;
  ushort local_be;
  longlong local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  longlong local_a0;
  ushort local_98;
  ushort uStack_96;
  short local_94 [38];
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_118;
  FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x85,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  plVar5 = (longlong *)0x0;
  local_c8[0] = 0;
  local_a8 = &PTR_LAB_7ff7fa907f20;
  local_a0 = 0;
  local_98 = 0;
  uStack_96 = 0;
  memset(local_94,0,0x42);
  uVar1 = FUN_7ff7fa8bd1a0(param_1);
  if (uVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x8d,
                     L"[%s], %s; unknown world channel, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                     ,'`');
  }
  else {
    sVar2 = FUN_7ff7fa8c0e00(param_2,"hqhs",local_c8,&local_a0);
    if (sVar2 == 0) {
      FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x96,L"[%s], %s; failed to decompose packet",'`')
      ;
    }
    else {
      FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x9a,
                       L"[%s], %s; decomposed packet, requestWid:%u, gameTid:0x%I64X, targetWid:%u, targetCharacterName:%s"
                       ,'`');
      if ((local_a0 != 0) && (uStack_96 != 0)) {
        lVar7 = -1;
        psVar8 = local_94;
        do {
          if (lVar7 == 0) break;
          lVar7 = lVar7 + -1;
          sVar2 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar2 != 0);
        if (lVar7 != -2) {
          if (uVar1 == uStack_96) {
            FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xa3,
                             L"[%s], %s; from-wid and to-wid are same, gameTid:0x%I64X, fromWid:%u, toWid:%u"
                             ,'`');
          }
          else {
            local_98 = uVar1;
            p_Var3 = PostOfficeDaemon__checkDestinationServiceState(uStack_96);
            if (p_Var3 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xad,
                               L"[%s], %s; cannot send retrieve character info relay request",'`');
            }
            else {
              LOCK();
              UNLOCK();
              local_b8 = DAT_7ff7fa914808 + 1;
              lVar7 = DAT_7ff7fa914808 + 1;
              if (local_b8 == 0) {
                LOCK();
                UNLOCK();
                local_b8 = DAT_7ff7fa914808 + 2;
                lVar7 = DAT_7ff7fa914808 + 2;
              }
              DAT_7ff7fa914808 = lVar7;
              local_c0 = *(undefined2 *)(DAT_7ff7fa914800 + 0x730);
              local_be = uStack_96;
              puVar4 = (undefined8 *)
                       (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                 (DAT_7ff7fa914458,0xd0,L"WorldPacketHandler.cpp");
              if (puVar4 != (undefined8 *)0x0) {
                plVar5 = FUN_7ff7fa8be580(puVar4,(undefined8 *)&local_c0,(longlong)&local_a8);
              }
              uVar6 = RelayContext__ProcessRelayRequest(plVar5,(longlong)p_Var3);
              if ((char)uVar6 != '\0') {
                FUN_7ff7fa8a1970(plVar5,L"WorldPacketHandler.cpp",0xc0);
                FUN_7ff7fa8a1970((longlong *)p_Var3,L"WorldPacketHandler.cpp",0xc1);
                uVar6 = FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0xc4,
                                         L"[%s], %s; <END PACKET HANDLER>",'`');
                goto LAB_7ff7fa8bf157;
              }
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xb8,
                               L"[%s], %s; failed to send retrieve character info relay request, relayTid:0x%I64X"
                               ,'`');
              FUN_7ff7fa8a1970(plVar5,L"WorldPacketHandler.cpp",0xb9);
              FUN_7ff7fa8a1970((longlong *)p_Var3,L"WorldPacketHandler.cpp",0xba);
            }
          }
          goto LAB_7ff7fa8bf0d1;
        }
      }
      FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x9e,
                       L"[%s], %s; invalid parameter, requestWid:%u, gameTid:0x%I64X, targetWid:%u, targetCharacterName:%s"
                       ,'`');
    }
  }
LAB_7ff7fa8bf0d1:
  FUN_7ff7fa8c61c0(param_1,"hqE",6,local_a0);
  FUN_7ff7fa8c44c0(3,L"WorldPacketHandler.cpp",0xc9,
                   L"[%s], %s; sent retrieve character info failure ack, requestWid:%u, gameTid:0x%I64X, failReason:%d"
                   ,'`');
  uVar6 = FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0xcb,L"[%s], %s; <END PACKET HANDLER>",'`');
LAB_7ff7fa8bf157:
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_1F180  HandlePostOfficeServiceCheckPostCapacityReq  size=1232 =====

undefined8 HandlePostOfficeServiceCheckPostCapacityReq(longlong param_1,longlong param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  ushort uVar3;
  short sVar4;
  PRTL_CRITICAL_SECTION_DEBUG p_Var5;
  longlong *plVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined2 local_res18 [4];
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 uStack_5c;
  longlong local_48;
  ushort local_40;
  ushort uStack_3e;
  longlong local_38;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0xd2,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  local_res18[0] = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_3e = 0;
  local_38 = 0;
  uVar3 = FUN_7ff7fa8bd1a0(param_1);
  if (uVar3 == 0) {
    FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xda,
                     L"[%s], %s; unknown world channel, sessionId:0x%I64X, portId:%u, sessionIndex:%u"
                     ,'`');
  }
  else {
    sVar4 = FUN_7ff7fa8c0e00(param_2,"hqhq",local_res18,&local_48);
    if (sVar4 == 0) {
      FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xe3,L"[%s], %s; failed to decompose packet",'`')
      ;
    }
    else {
      uVar8 = (uint)uStack_3e;
      uVar7 = CONCAT44(uVar12,(uint)uVar3);
      pwVar11 = L"HandlePostOfficeServiceCheckPostCapacityReq";
      pwVar10 = L"world packet handler";
      lVar13 = local_48;
      lVar14 = local_38;
      FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0xe7,
                       L"[%s], %s; decomposed packet, requestWid:%u, gameTid:0x%I64X, targetWid:%u, targetPcId:0x%I64X"
                       ,'`');
      if (((local_48 == 0) || (uStack_3e == 0)) || (local_38 == 0)) {
        FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xeb,
                         L"[%s], %s; invalid parameter, requestWid:%u, gameTid:0x%I64X, targetWid:%u, targetPcId:0x%I64X"
                         ,'`');
      }
      else if (uVar3 == uStack_3e) {
        FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xf0,
                         L"[%s], %s; from-wid and to-wid are same, gameTid:0x%I64X, fromWid:%u, toWid:%u"
                         ,'`');
      }
      else {
        local_40 = uVar3;
        p_Var5 = PostOfficeDaemon__checkDestinationServiceState(uStack_3e);
        uVar3 = uStack_3e;
        if (p_Var5 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
          FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0xfa,
                           L"[%s], %s; cannot send check post capacity relay request",'`');
        }
        else {
          LOCK();
          UNLOCK();
          lVar9 = DAT_7ff7fa914808 + 1;
          lVar2 = DAT_7ff7fa914808 + 1;
          if (lVar9 == 0) {
            LOCK();
            UNLOCK();
            lVar9 = DAT_7ff7fa914808 + 2;
            lVar2 = DAT_7ff7fa914808 + 2;
          }
          DAT_7ff7fa914808 = lVar2;
          uVar1 = *(undefined2 *)(DAT_7ff7fa914800 + 0x730);
          plVar6 = (longlong *)
                   (**(code **)(*DAT_7ff7fa914458 + 0x18))
                             (DAT_7ff7fa914458,0x90,L"WorldPacketHandler.cpp",0x102,pwVar10,pwVar11,
                              uVar7,lVar13,uVar8,lVar14);
          if (plVar6 != (longlong *)0x0) {
            *(undefined4 *)((longlong)plVar6 + 0xc) = 1;
            *(undefined4 *)(plVar6 + 1) = 10;
            plVar6[2] = 0;
            *plVar6 = (longlong)&PTR_FUN_7ff7fa8efa80;
            InitializeCriticalSection((LPCRITICAL_SECTION)(plVar6 + 3));
            plVar6[8] = CONCAT44(uStack_5c,CONCAT22(uVar3,uVar1));
            plVar6[9] = lVar9;
            *(undefined4 *)(plVar6 + 10) = 0;
            plVar6[0xb] = 0;
            *plVar6 = (longlong)&PTR_FUN_7ff7fa902cd0;
            plVar6[0xc] = (longlong)&PTR_LAB_7ff7fa907f20;
            plVar6[0xd] = local_48;
            *(ushort *)(plVar6 + 0xe) = local_40;
            *(ushort *)((longlong)plVar6 + 0x72) = uStack_3e;
            plVar6[0xf] = local_38;
            *(undefined4 *)(plVar6 + 0x11) = 0;
            *(undefined2 *)((longlong)plVar6 + 0x8c) = 0;
            plVar6[0x10] = (longlong)&PTR_LAB_7ff7fa907f20;
          }
          uVar7 = RelayContext__ProcessRelayRequest(plVar6,(longlong)p_Var5);
          if ((char)uVar7 != '\0') {
            FUN_7ff7fa8a1970(plVar6,L"WorldPacketHandler.cpp",0x10d);
            FUN_7ff7fa8a1970((longlong *)p_Var5,L"WorldPacketHandler.cpp",0x10e);
            uVar7 = FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x111,
                                     L"[%s], %s; <END PACKET HANDLER>",'`');
            goto LAB_7ff7fa8bf62d;
          }
          FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x105,
                           L"[%s], %s; failed to send check post capacity relay request, relayTid:0x%I64X"
                           ,'`');
          FUN_7ff7fa8a1970(plVar6,L"WorldPacketHandler.cpp",0x106);
          FUN_7ff7fa8a1970((longlong *)p_Var5,L"WorldPacketHandler.cpp",0x107);
        }
      }
    }
  }
  FUN_7ff7fa8c61c0(param_1,"hqE",9,local_48);
  FUN_7ff7fa8c44c0(3,L"WorldPacketHandler.cpp",0x116,
                   L"[%s], %s; sent check post capacity failure ack, requestWid:%u, gameTid:0x%I64X, failReason:%d"
                   ,'`');
  uVar7 = FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x118,L"[%s], %s; <END PACKET HANDLER>",'`');
LAB_7ff7fa8bf62d:
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}



// ===== sub_1F650  HandlePostOfficeServiceRegisterPostReq  size=4088 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 HandlePostOfficeServiceRegisterPostReq(longlong param_1,undefined8 *param_2)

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
  
  uStack_40 = 0x7ff7fa8bf672;
  local_48 = DAT_7ff7fa913020 ^ (ulonglong)auStack_13b8;
  local_1240 = param_2;
  local_1238 = param_1;
  FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x11f,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  local_1258 = 0;
  FUN_7ff7fa8b0080(&local_1228);
  local_1250 = (wchar_t *)0x0;
  (**(code **)(param_2[5] + 8))(param_2 + 5,"hiqqQcqoQhqosshqsssCQQqihqs;",2);
  uVar6 = FUN_7ff7fa8c1aa0((longlong)param_2,0x11,&local_1258,local_1220);
  if ((char)uVar6 == '\0') {
    FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x155,L"[%s], %s; failed to decompose packet",'`');
    pwVar8 = (wchar_t *)0x0;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x159,
                     L"[%s], %s; decomposed post data packet, tid:0x%I64X, invoiceId:0x%I64X, postType:%d, deliveryReason:%d, postHint:0x%I64X, reservedHint:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderServiceType:%d, senderWid:%d, senderPcId:0x%I64X, senderAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderWorldName:%s, senderName:%s, recipientWid:%d, recipientPcId:0x%I64X, recipientName:%s, postTitle:%s, postMessage:%s"
                     ,'`');
    if ((local_1218 < '\x01') ||
       (uVar7 = FUN_7ff7fa8b01d0((longlong)&local_1228), param_2 = local_1240, (char)uVar7 == '\0'))
    {
      FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x15c,
                       L"[%s], %s; invalid post data, tid:0x%I64X, invoiceId:0x%I64X, postType:%d, deliveryReason:%d, postHint:0x%I64X, reservedHint:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderServiceType:%d, senderWid:%d, senderPcId:0x%I64X, senderAccountId:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, senderWorldName:%s, senderName:%s, recipientWid:%d, recipientPcId:0x%I64X, recipientName:%s, postTitle:%s, postMessage:%s"
                       ,'`');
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
LAB_7ff7fa8bfad1:
          pwVar8 = (wchar_t *)0x0;
          puVar10 = param_2;
        }
        else {
          pwVar8 = (wchar_t *)
                   (**(code **)(*DAT_7ff7fa914458 + 0x18))
                             (DAT_7ff7fa914458,(longlong)(short)uVar5 * 0x828 + 8,
                              L"WorldPacketHandler.cpp",0x169);
          if (pwVar8 == (wchar_t *)0x0) {
            local_1250 = (wchar_t *)0x0;
            goto LAB_7ff7fa8bfad1;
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
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x176,
                               L"[%s], %s; failed to decompose packet",'`');
              pwVar8 = local_1250;
              param_2 = puVar10;
              goto LAB_7ff7fa8c0556;
            }
            FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",0x17a,
                             L"[%s], %s; decomposed item data packet, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                             ,'`');
            if ((char)local_877 < '\x01') {
              iVar17 = 1;
LAB_7ff7fa8bfd7c:
              if (iVar17 == 1) {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x180,
                                 L"[%s], %s; invalid item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,'`');
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 2) {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x184,
                                 L"[%s], %s; invalid money item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,'`');
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 3) {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x188,
                                 L"[%s], %s; invalid default item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,'`');
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 4) {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x18c,
                                 L"[%s], %s; invalid custom item data, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,'`');
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else if (iVar17 == 5) {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",400,
                                 L"[%s], %s; unknown item type, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,'`');
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              else {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x194,
                                 L"[%s], %s; unknown error, tid:0x%I64X, invoiceId:0x%I64X, itemNo:%d, itemType:%d, itemCategory:%d, itemInstanceId:0x%I64X, itemDataId:%d, itemLevel:%d, itemAmount:%I64d, itemXmlData:%s"
                                 ,'`');
                pwVar8 = local_1250;
                param_2 = puVar10;
              }
              goto LAB_7ff7fa8c0556;
            }
            cVar3 = (char)local_877;
            uVar6 = FUN_7ff7fa8aff00((longlong)&local_878);
            iVar17 = (int)uVar6;
            if (iVar17 != 0) goto LAB_7ff7fa8bfd7c;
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
            plVar14 = (longlong *)(ulonglong)uVar12;
            *(int *)((longlong)param_2 + 0x3c) =
                 *(int *)((longlong)param_2 +
                         (longlong)*(int *)((longlong)param_2 + 0x5c) * 4 + 0x50) + 1;
            psVar2 = (short *)((longlong)param_2 +
                              (longlong)*(int *)((longlong)param_2 + 0x5c) * 2 + 0x48);
            *psVar2 = *psVar2 + -1;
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
          FUN_7ff7fa8c61c0(local_1238,"hqq",0xb,local_1258);
          FUN_7ff7fa8c44c0(3,L"WorldPacketHandler.cpp",0x1b5,
                           L"[%s], %s; sent post registration success ack, tid:0x%I64X, invoiceId:0x%I64X, postId:0x%I64X"
                           ,'`');
          p_Var9 = PostOfficeDaemon__checkDestinationServiceState(local_1154);
          if (p_Var9 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
            FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1d4,
                             L"[%s], %s; cannot send deliver post relay request, recipientWid:%u, postId:0x%I64X"
                             ,'`');
            *(wchar_t **)(*(longlong *)ThreadLocalStoragePointer + 0x10) = pwVar8;
            (**(code **)(*DAT_7ff7fa914458 + 0x38))
                      (DAT_7ff7fa914458,pwVar8,L"WorldPacketHandler.cpp");
            uVar6 = UnsentPostContextManager__RegisterUnsentPost
                              (*(longlong *)(DAT_7ff7fa914800 + 0x840),local_1154,local_1228,0);
            if ((char)uVar6 == '\0') {
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1d8,
                               L"[%s], %s; exception occurred; failed to register unsent post, recipientWid:%u, postId:0x%I64X"
                               ,'`');
            }
          }
          else {
            puVar10 = (undefined8 *)
                      (**(code **)(*DAT_7ff7fa914458 + 0x18))
                                (DAT_7ff7fa914458,0x9f8,L"WorldPacketHandler.cpp",0x1bb);
            if (puVar10 != (undefined8 *)0x0) {
              plVar11 = FUN_7ff7fa8b0450(puVar10);
            }
            memcpy(plVar11 + 8,&local_1228,0x9a8);
            if ((0 < (int)uVar16) &&
               (cVar3 = PostContext__InitAttachedItemInfo((longlong)plVar11,(longlong)pwVar8,uVar16)
               , cVar3 == '\0')) {
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1bf,
                               L"== CRASH == [%s], %s; exception occurred; failed to initialize attached item info, tid:0x%I64X, postId:0x%I64X"
                               ,'`');
              FUN_7ff7fa8c38b0(L"WorldPacketHandler.cpp",0x1bf,
                               L"== CRASH == [%s], %s; exception occurred; failed to initialize attached item info, tid:0x%I64X, postId:0x%I64X"
                               ,L"world packet handler");
            }
            bVar4 = PostContextManager__AddContext
                              (*(int **)(DAT_7ff7fa914800 + 0x828),(longlong)plVar11);
            if (!bVar4) {
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1c4,
                               L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                               ,'`');
              FUN_7ff7fa8c38b0(L"WorldPacketHandler.cpp",0x1c4,
                               L"== CRASH == [%s], %s; exception occurred; failed to add post context, postId:0x%I64X"
                               ,L"world packet handler");
            }
            uVar7 = PostDeliveryEvent__OccurEvent((longlong)plVar11,(longlong)p_Var9);
            if ((char)uVar7 == '\0') {
              FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1c8,
                               L"[%s], %s; exception occurred; failed to occur post delivery event, postId:0x%I64X"
                               ,'`');
              uVar6 = PostContextManager__RemoveContext
                                (*(int **)(DAT_7ff7fa914800 + 0x828),local_1228);
              if ((char)uVar6 == '\0') {
                FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1cb,
                                 L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                 ,'`');
                FUN_7ff7fa8c38b0(L"WorldPacketHandler.cpp",0x1cb,
                                 L"== CRASH == [%s], %s; exception occurred; failed to remove post context, postId:0x%I64X"
                                 ,L"world packet handler");
              }
            }
            FUN_7ff7fa8a1970(plVar11,L"WorldPacketHandler.cpp",0x1cf);
            FUN_7ff7fa8a1970((longlong *)p_Var9,L"WorldPacketHandler.cpp",0x1d0);
          }
          uVar15 = 0x1dc;
          goto LAB_7ff7fa8c0609;
        }
        FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x1a3,
                         L"[%s], %s; failed to register post, dbRetValue:%d, tid:0x%I64X, invoiceId:0x%I64X"
                         ,'`');
        param_2 = (undefined8 *)0x0;
      }
      else {
        FUN_7ff7fa8c44c0(0,L"WorldPacketHandler.cpp",0x163,
                         L"[%s], %s; invalid attached item count, attachedItemCount:%d, maxAttachedItemCount:%d"
                         ,'`');
        pwVar8 = local_1250;
      }
    }
  }
LAB_7ff7fa8c0556:
  FUN_7ff7fa8c61c0(local_1238,"hqE",0xc,local_1258);
  FUN_7ff7fa8c44c0(3,L"WorldPacketHandler.cpp",0x1e1,
                   L"[%s], %s; sent post registration failure ack, tid:0x%I64X, failReason:%d",'`');
  if (param_2 != (undefined8 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  if (pwVar8 != (wchar_t *)0x0) {
    *(wchar_t **)(*(longlong *)ThreadLocalStoragePointer + 0x10) = pwVar8;
    (**(code **)(*DAT_7ff7fa914458 + 0x38))(DAT_7ff7fa914458,pwVar8,L"WorldPacketHandler.cpp",0x1e6)
    ;
  }
  uVar15 = 0x1e8;
LAB_7ff7fa8c0609:
  uVar6 = FUN_7ff7fa8c44c0(1,L"WorldPacketHandler.cpp",uVar15,L"[%s], %s; <END PACKET HANDLER>",'`')
  ;
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_20680  FUN_7ff7fa8c0680  size=394 =====

void FUN_7ff7fa8c0680(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  DWORD DVar7;
  undefined8 *puVar8;
  int iVar9;
  
  plVar5 = (longlong *)param_1[2];
  while (plVar5 != (longlong *)0x0) {
    param_1[2] = plVar5[0x1fa];
    if (*(int *)((longlong)plVar5 + 0xc) < 1) {
      FUN_7ff7fa8c44c0(0,
                       L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                       ,0xa7,
                       L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                       ,(char)plVar5);
      FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                       ,0xa7,
                       L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                       ,plVar5);
    }
    else {
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      piVar1 = (int *)plVar5[2];
      iVar9 = iVar3 + -1;
      if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
        LOCK();
        piVar2 = piVar1 + 1;
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        iVar6 = iVar4 + 1;
        if ((0 < iVar6) && (iVar6 <= piVar1[2])) {
          puVar8 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
          *puVar8 = DAT_7ff7fa914868;
          DVar7 = GetCurrentThreadId();
          puVar8[1] = L"source\\Packet.cpp";
          *(undefined4 *)(puVar8 + 2) = 0x23;
          *(short *)(puVar8 + 3) = (short)iVar9;
          *(undefined1 *)((longlong)puVar8 + 0x1a) = 2;
          *(DWORD *)((longlong)puVar8 + 0x14) = DVar7;
        }
      }
      if (iVar9 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5,L"source\\Packet.cpp",iVar3 + 0x22);
      }
    }
    plVar5 = (longlong *)param_1[2];
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
  }
  return;
}



// ===== sub_20810  FUN_7ff7fa8c0810  size=146 =====

longlong FUN_7ff7fa8c0810(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  puVar3 = FUN_7ff7fa8ce450(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
  if (param_1[2] == 0) {
    param_1[2] = (longlong)puVar3;
  }
  else {
    *(undefined8 **)(param_1[3] + 0xfd0) = puVar3;
  }
  param_1[3] = (longlong)puVar3;
  param_1[1] = (longlong)(puVar3 + 4);
  *(undefined2 *)(puVar3 + 4) = 2;
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    cVar2 = (**(code **)*puVar3)(puVar3,lVar1,param_1[1]);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return (longlong)*(short *)param_1[1] + param_1[1];
}


