// #### module: RelayTimeoutEvent.cpp   (2 functions) ####

// ===== sub_1CA10  FUN_7ff7fa8bca10  size=84 =====

undefined8 * FUN_7ff7fa8bca10(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa900630;
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    FUN_7ff7fa8a1970((longlong *)param_1[4],L"RelayTimeoutEvent.cpp",0x1f);
    param_1[4] = 0;
  }
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_1CA70  RelayTimeoutEvent::HandleEvent  size=208 =====

undefined8 RelayTimeoutEvent__HandleEvent(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  FUN_7ff7fa8c44c0(1,L"RelayTimeoutEvent.cpp",0x26,L"[%s], %s; <BEGIN EVENT HANDLER>",-0x68);
  uVar2 = RelayContext__ProcessRelayTimeout((longlong *)param_1[4]);
  if ((char)uVar2 == '\0') {
    FUN_7ff7fa8c44c0(0,L"RelayTimeoutEvent.cpp",0x29,
                     L"[%s], %s; failed to process relay timeout, relayTid:0x%I64X",-0x68);
  }
  FUN_7ff7fa8c44c0(1,L"RelayTimeoutEvent.cpp",0x2c,L"[%s], %s; <END EVENT HANDLER>",-0x68);
  iVar1 = FUN_7ff7fa8a1970(param_1,L"RelayTimeoutEvent.cpp",0x2e);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}


