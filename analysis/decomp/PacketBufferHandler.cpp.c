// #### module: PacketBufferHandler.cpp   (4 functions) ####

// ===== sub_2A450  FUN_7ff7fa8ca450  size=80 =====

undefined8 * FUN_7ff7fa8ca450(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_7ff7fa8fbe68;
    return param_2;
  }
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,8,L"source\\PacketBufferHandler.cpp");
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar1 = &PTR_FUN_7ff7fa8fbe68;
  return puVar1;
}



// ===== sub_2A4A0  FUN_7ff7fa8ca4a0  size=44 =====

void FUN_7ff7fa8ca4a0(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1,L"source\\PacketBufferHandler.cpp",0x2e);
  }
  return;
}



// ===== sub_2A4D0  FUN_7ff7fa8ca4d0  size=181 =====

int FUN_7ff7fa8ca4d0(undefined8 param_1,longlong param_2,short *param_3,int param_4,
                    undefined8 param_5,undefined8 *param_6)

{
  short sVar1;
  
  if (1 < param_4) {
    sVar1 = *param_3;
    if ((sVar1 < 2) || (4000 < sVar1)) {
      FUN_7ff7fa8c44c0(0,L"source\\PacketBufferHandler.cpp",0x3f,
                       L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d"
                       ,(char)*(undefined8 *)(param_2 + 0x68));
      FUN_7ff7fa8c38b0(L"source\\PacketBufferHandler.cpp",0x3f,
                       L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d"
                       ,*(undefined8 *)(param_2 + 0x68));
      return -1;
    }
    if (sVar1 <= param_4) {
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = param_3;
      }
      return (int)*param_3;
    }
  }
  return 0;
}



// ===== sub_2A5C0  FUN_7ff7fa8ca5c0  size=167 =====

undefined8 * FUN_7ff7fa8ca5c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_LAB_7ff7fa8fbea0;
    *(undefined4 *)(param_2 + 3) = 2;
    param_2[2] = &PTR_FUN_7ff7fa905608;
    param_2[4] = 0x200;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    return param_2;
  }
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x40,L"source\\PacketBufferHandler.cpp",0xf9);
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar1 = &PTR_LAB_7ff7fa8fbea0;
  *(undefined4 *)(puVar1 + 3) = 2;
  puVar1[2] = &PTR_FUN_7ff7fa905608;
  puVar1[4] = 0x200;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  return puVar1;
}


