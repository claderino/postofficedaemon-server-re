// #### module: CacheEconomyPacketHandler.cpp   (14 functions) ####

// ===== sub_04280  HandleCacheEconomyPingOk  size=879 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4444) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4494) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a44b2) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a44bc) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4546) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a44c6) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4509) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a44e1) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4598) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4462) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyPingOk(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x22,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqq",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x2e,L"[%s], %s; failed to decompose packet"
                     ,'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x31,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, pingSeq:%I64u"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x35,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x55,L"[%s], %s; <END PACKET HANDLER>"
                           ,'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_045F0  HandleCacheEconomyPingFail  size=862 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a47a7) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a47f7) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4812) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a481c) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a489f) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4822) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4861) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4839) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a48f1) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a47c5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyPingFail(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x5c,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqqE",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x69,L"[%s], %s; failed to decompose packet"
                     ,'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x6c,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, pingSeq:%I64u, failReason:%d"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x70,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x90,L"[%s], %s; <END PACKET HANDLER>"
                           ,'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_04950  HandleCacheEconomyRetrieveCharacterInfoOk  size=902 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4aeb) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4af4) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4afd) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4b4f) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4b6a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4b74) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4bf7) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4b7a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4bb9) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4b91) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4c49) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4b1b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyRetrieveCharacterInfoOk(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x97,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqqq",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0xa5,L"[%s], %s; failed to decompose packet"
                     ,'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0xa8,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, resultPcId:0x%I64X"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0xac,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X, gameTid:0x%I64X, resultPcId:0x%I64X"
                     ,'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0xcc,L"[%s], %s; <END PACKET HANDLER>"
                           ,'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_04CE0  HandleCacheEconomyRetrieveCharacterInfoFail  size=854 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4e76) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4e7f) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4eb4) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4ecf) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4ed9) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4f5c) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4edf) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4f1e) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4ef6) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4fae) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a4e9d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyRetrieveCharacterInfoFail(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0xd3,L"[%s], %s; <BEGIN PACKET HANDLER>",'`');
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqqE",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0xe1,L"[%s], %s; failed to decompose packet"
                     ,'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0xe4,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, failReason:%d"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0xe8,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X, gameTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x108,
                           L"[%s], %s; <END PACKET HANDLER>",'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_05040  HandleCacheEconomyCheckPostCapacityOk  size=881 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a51e5) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a51ee) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5223) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5241) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a524b) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a52d6) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5255) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5298) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5270) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5328) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a520c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyCheckPostCapacityOk(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x10f,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqq",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x11c,
                     L"[%s], %s; failed to decompose packet",'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x11f,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x123,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X, gameTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x143,
                           L"[%s], %s; <END PACKET HANDLER>",'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_053C0  HandleCacheEconomyCheckPostCapacityFail  size=850 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5552) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a555b) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5590) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a55ab) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a55b5) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5638) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a55bb) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a55fa) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a55d2) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a568a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5579) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyCheckPostCapacityFail(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x14a,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqqE",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x158,
                     L"[%s], %s; failed to decompose packet",'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x15b,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, gameTid:0x%I64X, failReason:%d"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x15f,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X, gameTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x17f,
                           L"[%s], %s; <END PACKET HANDLER>",'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_05720  HandleCacheEconomyDeliverPostOk  size=853 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a58c6) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5918) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5936) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5940) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a59cb) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a594a) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a598d) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5965) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5a1d) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a58e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyDeliverPostOk(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x186,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhq",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x191,
                     L"[%s], %s; failed to decompose packet",'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x194,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X",'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x198,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x1b8,
                           L"[%s], %s; <END PACKET HANDLER>",'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_05A80  HandleCacheEconomyDeliverPostFail  size=878 =====

/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5c3f) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5c91) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5caf) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5cb9) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5d44) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5cc3) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5d06) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5cde) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5d96) */
/* WARNING: Removing unreachable block (ram,0x7ff7fa8a5c5d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong HandleCacheEconomyDeliverPostFail(undefined8 param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x1bf,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  if ((DAT_7ff7fa914d20 & 1) == 0) {
    DAT_7ff7fa914d20 = DAT_7ff7fa914d20 | 1;
    _DAT_7ff7fa914d00 = 0;
    _DAT_7ff7fa914d08 = 0;
    _DAT_7ff7fa914d10 = 0;
    _DAT_7ff7fa914d18 = 0;
  }
  sVar1 = FUN_7ff7fa8c0d50(param_2,0x18,6,"hhhqE",0x18);
  if (sVar1 == 0) {
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x1cb,
                     L"[%s], %s; failed to decompose packet",'`');
  }
  else {
    FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x1ce,
                     L"[%s], %s; decomposed packet, fromWid:%u, toWid:%u, relayTid:0x%I64X, failReason:%d"
                     ,'`');
    FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x1d2,
                     L"[%s], %s; invalid parameter, relayTid:0x%I64X",'`');
  }
  uVar2 = FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x1f2,
                           L"[%s], %s; <END PACKET HANDLER>",'`');
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_05DF0  HandleCacheEconomyHelloOk  size=154 =====

undefined1 HandleCacheEconomyHelloOk(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x1fe,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x200,L"[%s], %s; not support packet command",
                   '`');
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x202,L"[%s], %s; <END PACKET HANDLER>",'`');
  return 1;
}



// ===== sub_05E90  HandleCacheEconomyHelloFail  size=154 =====

undefined1 HandleCacheEconomyHelloFail(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x209,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x20b,L"[%s], %s; not support packet command",
                   '`');
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x20d,L"[%s], %s; <END PACKET HANDLER>",'`');
  return 1;
}



// ===== sub_05F30  HandleCacheEconomyFail  size=154 =====

undefined1 HandleCacheEconomyFail(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x214,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x216,L"[%s], %s; not support packet command",
                   '`');
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x218,L"[%s], %s; <END PACKET HANDLER>",'`');
  return 1;
}



// ===== sub_05FD0  HandleCacheEconomyRemovePawnOk  size=154 =====

undefined1 HandleCacheEconomyRemovePawnOk(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x21f,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x221,L"[%s], %s; not support packet command",
                   '`');
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x223,L"[%s], %s; <END PACKET HANDLER>",'`');
  return 1;
}



// ===== sub_06070  HandleCacheEconomyRemovePawnFail  size=154 =====

undefined1 HandleCacheEconomyRemovePawnFail(void)

{
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x22a,L"[%s], %s; <BEGIN PACKET HANDLER>",'`')
  ;
  FUN_7ff7fa8c44c0(0,L"CacheEconomyPacketHandler.cpp",0x22c,L"[%s], %s; not support packet command",
                   '`');
  FUN_7ff7fa8c44c0(1,L"CacheEconomyPacketHandler.cpp",0x22e,L"[%s], %s; <END PACKET HANDLER>",'`');
  return 1;
}



// ===== sub_06110  FUN_7ff7fa8a6110  size=44 =====

void FUN_7ff7fa8a6110(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7fa8c0a30(param_1 + 8,(longlong *)(param_1 + 0x48),param_2,(longlong)&local_res18);
  return;
}


