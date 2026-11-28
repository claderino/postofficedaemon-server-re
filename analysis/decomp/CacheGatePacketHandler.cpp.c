// #### module: CacheGatePacketHandler.cpp   (9 functions) ####

// ===== sub_06FD0  CacheGateChannel::SetServiceState  size=295 =====

undefined8 CacheGateChannel__SetServiceState(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7fa8a1890(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *(undefined4 *)(plVar1 + 5) = 1;
      UNLOCK();
      FUN_7ff7fa8c44c0(3,L"CacheGateChannel.cpp",0x24,
                       L"[%s], %s; current cachegate service state:%s",-0x78);
      FUN_7ff7fa8a1970(plVar1,L"CacheGatePacketHandler.cpp",0x2f);
      uVar2 = FUN_7ff7fa8c44c0(3,L"CacheGatePacketHandler.cpp",0x31,L"[%s], %s; hello success",-0x40
                              );
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
  }
  uVar3 = FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x2a,
                           L"[%s], %s; cachegate channel is null, cachegateChannel:0x%p",-0x40);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_07100  HandleCacheGateHelloFail  size=164 =====

ulonglong HandleCacheGateHelloFail(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  undefined2 local_res18 [4];
  undefined2 local_res20 [4];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  sVar1 = FUN_7ff7fa8c0e00(param_2,"hE",local_res20,local_res18);
  if (sVar1 == 0) {
    uVar2 = FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x3d,
                             L"[%s], %s; failed to decompose packet",-0x40);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x41,
                           L"[%s], %s; hello failure, failReason:%d",-0x40);
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_071B0  HandleCacheGateRelay  size=589 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a737f) */

undefined8 HandleCacheGateRelay(undefined8 param_1,longlong param_2)

{
  short sVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined2 local_res20 [4];
  undefined4 local_48;
  undefined8 local_40;
  undefined2 local_38;
  undefined8 local_30;
  
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x49,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  local_res20[0] = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  sVar1 = FUN_7ff7fa8c0e00(param_2,"hhhqhqh",local_res20,&local_48);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x56,L"[%s], %s; failed to decompose packet",
                     -0x40);
    uVar3 = 0x6d;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x59,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u, economyCmd:%d"
                     ,-0x40);
    if (*(short *)(DAT_7ff7fa914800 + 0x730) == local_48._2_2_) {
      (*(code *)0x6b8c000043522)(param_1,param_2);
      uVar3 = 0x69;
    }
    else {
      FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x5d,
                       L"[%s], %s; invalid destination, postofficeServiceWid:%u, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                       ,-0x40);
      uVar3 = 0x6d;
    }
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",uVar3,L"[%s], %s; <END PACKET HANDLER>",
                           -0x40);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_07400  HandleCacheGateFragmentRelay  size=631 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a75f0) */

undefined8 HandleCacheGateFragmentRelay(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined8 local_30;
  undefined2 local_28;
  undefined8 local_20;
  
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x74,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  (**(code **)(param_2[5] + 8))(param_2 + 5,"hihhqhqh",2);
  uVar1 = FUN_7ff7fa8c1aa0((longlong)param_2,6,&local_38,(longlong)&local_38 + 2);
  if ((char)uVar1 == '\0') {
    FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x9b,L"[%s], %s; failed to decompose packet",
                     -0x40);
    (**(code **)*param_2)(param_2);
    uVar2 = 0xb5;
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x9e,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u, economyCmd:%d"
                     ,-0x40);
    if (*(short *)(DAT_7ff7fa914800 + 0x730) == local_38._2_2_) {
      (*(code *)0x6b8c000043522)(param_1,param_2);
      uVar2 = 0xae;
    }
    else {
      FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xa2,
                       L"[%s], %s; invalid destination, postofficeServiceWid:%u, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                       ,-0x40);
      (**(code **)*param_2)(param_2);
      uVar2 = 0xb5;
    }
  }
  uVar1 = FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",uVar2,L"[%s], %s; <END PACKET HANDLER>",
                           -0x40);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_07680  HandleCacheGateRelayFail  size=1307 =====

undefined8 HandleCacheGateRelayFail(undefined8 param_1,longlong param_2)

{
  short sVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined2 local_res20 [4];
  int local_58;
  undefined2 local_54;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_40;
  short local_38;
  undefined8 local_30;
  
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0xbc,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  local_res20[0] = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  sVar1 = FUN_7ff7fa8c0e00(param_2,"hhhqhqE",local_res20,&local_48);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xca,L"[%s], %s; failed to decompose packet",
                     -0x40);
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0xcd,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u, relayFailReason:%d"
                     ,-0x40);
    if (*(short *)(DAT_7ff7fa914800 + 0x730) == local_48._2_2_) {
      plVar2 = (longlong *)
               RelayContextManager__GetContext(*(int **)(DAT_7ff7fa914800 + 0x830),local_40);
      if (plVar2 == (longlong *)0x0) {
        FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xd8,
                         L"[%s], %s; no such relay context, relayTid:0x%I64X, relayContext:0x%p",
                         -0x40);
      }
      else {
        if (local_38 == 0x407) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xe0,
                           L"[%s], %s; ping relay error, relayTid:0x%I64X, relayFailReason:%d",-0x40
                          );
          local_58 = 3;
          local_54 = 0;
          local_50 = 0;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_58);
          if ((char)uVar3 != '\0') {
LAB_7ff7fa8a7b45:
            FUN_7ff7fa8a1970(plVar2,L"CacheGatePacketHandler.cpp",0x113);
            uVar4 = 0x115;
            goto LAB_7ff7fa8a7b60;
          }
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xe5,
                           L"[%s], %s; failed to process ping relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else if (local_38 == 0x40d) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xec,
                           L"[%s], %s; retrieve character info relay error, relayTid:0x%I64X, relayFailReason:%d"
                           ,-0x40);
          local_58 = 3;
          local_54 = 0;
          local_50 = 0;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_58);
          if ((char)uVar3 != '\0') goto LAB_7ff7fa8a7b45;
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xf1,
                           L"[%s], %s; failed to process retrieve character info relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else if (local_38 == 0x410) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xf8,
                           L"[%s], %s; check post capacity relay error, relayTid:0x%I64X, relayFailReason:%d"
                           ,-0x40);
          local_58 = 3;
          local_54 = 0;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_58);
          if ((char)uVar3 != '\0') goto LAB_7ff7fa8a7b45;
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xfd,
                           L"[%s], %s; failed to process check post capacity relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else if (local_38 == 0x413) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x104,
                           L"[%s], %s; deliver post relay error, relayTid:0x%I64X, relayFailReason:%d"
                           ,-0x40);
          local_58 = 3;
          local_54 = 0;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_58);
          if ((char)uVar3 != '\0') goto LAB_7ff7fa8a7b45;
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x109,
                           L"[%s], %s; failed to process deliver post relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x10f,
                           L"[%s], %s; invalid request packet command, command:%d",-0x40);
        }
        FUN_7ff7fa8a1970(plVar2,L"CacheGatePacketHandler.cpp",0x11a);
      }
    }
    else {
      FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0xd1,
                       L"[%s], %s; invalid destination, postofficeServiceWid:%u, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                       ,-0x40);
    }
  }
  uVar4 = 0x11c;
LAB_7ff7fa8a7b60:
  uVar3 = FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",uVar4,L"[%s], %s; <END PACKET HANDLER>",
                           -0x40);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_07BA0  HandleCacheGateRelayInvalid  size=1334 =====

undefined8 HandleCacheGateRelayInvalid(undefined8 param_1,longlong param_2)

{
  short sVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined2 local_78 [4];
  undefined8 local_70;
  undefined **local_68;
  int local_60;
  undefined2 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_48;
  short local_40;
  undefined8 local_38;
  
  local_70 = 0xfffffffffffffffe;
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x123,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  local_78[0] = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  sVar1 = FUN_7ff7fa8c0e00(param_2,"hhhqhqhh",local_78,&local_50);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x133,L"[%s], %s; failed to decompose packet",
                     -0x40);
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x136,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u, toWid:%u, relayInvalidReason:%d"
                     ,-0x40);
    if (*(short *)(DAT_7ff7fa914800 + 0x730) == local_50._2_2_) {
      plVar2 = (longlong *)
               RelayContextManager__GetContext(*(int **)(DAT_7ff7fa914800 + 0x830),local_48);
      if (plVar2 == (longlong *)0x0) {
        FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x141,
                         L"[%s], %s; no such relay context, relayTid:0x%I64X, relayContext:0x%p",
                         -0x40);
      }
      else {
        if (local_40 == 0x407) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x149,
                           L"[%s], %s; invalid ping relay, relayTid:0x%I64X, relayFailReason:%d",
                           -0x40);
          local_60 = 3;
          local_5c = 0;
          local_68 = &PTR_LAB_7ff7fa907f20;
          local_58 = 0;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_60);
          if ((char)uVar3 != '\0') {
LAB_7ff7fa8a8080:
            FUN_7ff7fa8a1970(plVar2,L"CacheGatePacketHandler.cpp",0x17c);
            uVar4 = 0x17e;
            goto LAB_7ff7fa8a809b;
          }
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x14e,
                           L"[%s], %s; failed to process ping relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else if (local_40 == 0x40d) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x155,
                           L"[%s], %s; invalid retrieve character info relay, relayTid:0x%I64X, relayFailReason:%d"
                           ,-0x40);
          local_60 = 3;
          local_5c = 0;
          local_68 = &PTR_LAB_7ff7fa907f20;
          local_58 = 0;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_60);
          if ((char)uVar3 != '\0') goto LAB_7ff7fa8a8080;
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x15a,
                           L"[%s], %s; failed to process retrieve character info relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else if (local_40 == 0x410) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x161,
                           L"[%s], %s; invalid check post capacity relay, relayTid:0x%I64X, relayFailReason:%d"
                           ,-0x40);
          local_60 = 3;
          local_5c = 0;
          local_68 = &PTR_LAB_7ff7fa907f20;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_60);
          if ((char)uVar3 != '\0') goto LAB_7ff7fa8a8080;
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x166,
                           L"[%s], %s; failed to process check post capacity relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else if (local_40 == 0x413) {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x16d,
                           L"[%s], %s; invalid deliver post relay, relayTid:0x%I64X, relayFailReason:%d"
                           ,-0x40);
          local_60 = 3;
          local_5c = 0;
          local_68 = &PTR_LAB_7ff7fa907f20;
          uVar3 = RelayContext__ProcessRelayResponse(plVar2,&local_60);
          if ((char)uVar3 != '\0') goto LAB_7ff7fa8a8080;
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x172,
                           L"[%s], %s; failed to process deliver post relay error response, relayTid:0x%I64X"
                           ,-0x40);
        }
        else {
          FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x178,
                           L"[%s], %s; invalid request packet command, command:%d",-0x40);
        }
        FUN_7ff7fa8a1970(plVar2,L"CacheGatePacketHandler.cpp",0x183);
      }
    }
    else {
      FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x13a,
                       L"[%s], %s; invalid destination, postofficeServiceWid:%u, fromWid:%u, toWid:%u, relayTid:0x%I64X, hint:%u, reserved:%I64u"
                       ,-0x40);
    }
  }
  uVar4 = 0x185;
LAB_7ff7fa8a809b:
  uVar3 = FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",uVar4,L"[%s], %s; <END PACKET HANDLER>",
                           -0x40);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_080E0  HandleCacheGateHello  size=154 =====

undefined1 HandleCacheGateHello(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x191,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x193,L"[%s], %s; not support packet",-0x40);
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x195,L"[%s], %s; <END PACKET HANDLER>",-0x40);
  return 1;
}



// ===== sub_08180  HandleCacheGateTheOtherSideListReq  size=154 =====

undefined1 HandleCacheGateTheOtherSideListReq(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x19c,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x19e,L"[%s], %s; not support packet",-0x40);
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x1a0,L"[%s], %s; <END PACKET HANDLER>",-0x40);
  return 1;
}



// ===== sub_08220  HandleCacheGateTheOtherSideListAck  size=154 =====

undefined1 HandleCacheGateTheOtherSideListAck(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x1a7,L"[%s], %s; <BEGIN PACKET HANDLER>",-0x40);
  FUN_7ff7fa8c44c0(0,L"CacheGatePacketHandler.cpp",0x1a9,L"[%s], %s; not support packet",-0x40);
  FUN_7ff7fa8c44c0(1,L"CacheGatePacketHandler.cpp",0x1ab,L"[%s], %s; <END PACKET HANDLER>",-0x40);
  return 1;
}


