// #### module: SessionBuffer.cpp   (9 functions) ####

// ===== sub_2F6F0  FUN_7ff7fa8cf6f0  size=434 =====

longlong FUN_7ff7fa8cf6f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  if (*(longlong *)(param_1 + 0x98) == 0) {
    FUN_7ff7fa8c44c0(0,L"source\\SessionBuffer.cpp",0xa3,
                     L"== CRASH == [session], cannot remove send buffer; curSendingList is NULL, session-id:%I64X, sent-size:%u, context-buffer:0x%p, context-buffer-count:%d"
                     ,(char)*(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x68));
    FUN_7ff7fa8c38b0(L"source\\SessionBuffer.cpp",0xa3,
                     L"== CRASH == [session], cannot remove send buffer; curSendingList is NULL, session-id:%I64X, sent-size:%u, context-buffer:0x%p, context-buffer-count:%d"
                     ,*(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x68));
    return 0;
  }
  uVar4 = 0;
  if (*(int *)(*(longlong *)(param_1 + 0x98) + 8) != 0) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x18);
      if (*(longlong *)(lVar1 + lVar3) != 0) {
        FUN_7ff7fa8a1970(*(longlong **)(lVar1 + lVar3),L"source\\SessionBuffer.cpp",0xaf);
      }
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x10;
      *(undefined8 *)(lVar3 + *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x18)) = 0;
      *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x98) + 0x10) + -8 + lVar2) = 0;
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x98) + 0x10) + -0x10 + lVar2) = 0;
      lVar3 = lVar3 + 8;
    } while (uVar4 < *(uint *)(*(longlong *)(param_1 + 0x98) + 8));
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x98) + 8) = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x20);
  if (*(int *)(lVar3 + 8) == 0) {
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    return 0;
  }
  *(longlong *)(param_1 + 0x98) = lVar3;
  *(longlong *)(param_1 + 0x38) = lVar3;
  return param_1 + 8;
}



// ===== sub_2F8B0  FUN_7ff7fa8cf8b0  size=155 =====

ulonglong FUN_7ff7fa8cf8b0(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  wchar_t *pwVar5;
  char in_stack_fffffffffffffff8;
  
  uVar4 = 0;
  lVar3 = param_1 + 0x50;
  do {
    if (*(int *)(lVar3 + -4) != 0) {
      pwVar5 = L"== CRASH == [session], SessionSendBuffer Initialize error";
      FUN_7ff7fa8c44c0(0,L"source\\SessionBuffer.cpp",0xd8,
                       L"== CRASH == [session], SessionSendBuffer Initialize error",
                       in_stack_fffffffffffffff8);
      uVar2 = FUN_7ff7fa8c38b0(L"source\\SessionBuffer.cpp",0xd8,
                               L"== CRASH == [session], SessionSendBuffer Initialize error",pwVar5);
      return uVar2 & 0xffffffffffffff00;
    }
    uVar1 = uVar4 - 1;
    *(longlong *)(lVar3 + 8) = param_2;
    *(longlong *)(lVar3 + 0x10) = param_2 + 0x2a0;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(lVar3 + -8) = 0;
    *(undefined8 *)(lVar3 + -4) = 0x2a;
    param_2 = param_2 + 0x3f0;
    *(ulonglong *)(lVar3 + 0x18) = param_1 + 0x48 + (ulonglong)(uVar1 & 1) * 0x28;
    lVar3 = lVar3 + 0x28;
  } while (uVar4 < 2);
  return 1;
}



// ===== sub_2F950  FUN_7ff7fa8cf950  size=185 =====

void FUN_7ff7fa8cf950(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x60);
  uVar2 = 0;
  do {
    FUN_7ff7fa8cfb80(param_1 + 0x48 + (longlong)(int)uVar2 * 0x28);
    if ((char)plVar1[-3] != '\0') {
      if (plVar1[-1] != 0) {
        (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                  (&PTR_PTR_7ff7fa9136f8,plVar1[-1],L"source\\SessionBuffer.cpp",0xff);
        plVar1[-1] = 0;
      }
      if (*plVar1 != 0) {
        (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))
                  (&PTR_PTR_7ff7fa9136f8,*plVar1,L"source\\SessionBuffer.cpp",0x104);
        *plVar1 = 0;
      }
      *(undefined4 *)((longlong)plVar1 + -0x14) = 0;
      *(undefined1 *)(plVar1 + -3) = 0;
    }
    uVar2 = uVar2 + 1;
    plVar1 = plVar1 + 5;
  } while (uVar2 < 2);
  *(undefined8 *)(param_1 + 0x98) = 0;
  return;
}



// ===== sub_2FA10  FUN_7ff7fa8cfa10  size=368 =====

void FUN_7ff7fa8cfa10(char *param_1)

{
  uint uVar1;
  void *_Src;
  void *_Src_00;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar4 = (ulonglong)uVar1;
  if (*param_1 != '\0') {
    *(uint *)(param_1 + 4) = uVar1 * 2;
    uVar3 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x30))
                      (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(param_1 + 0x10),
                       (ulonglong)(uVar1 * 2) << 4,uVar4 << 4,L"source\\SessionBuffer.cpp",0x131);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x30))
                      (&PTR_PTR_7ff7fa9136f8,*(undefined8 *)(param_1 + 0x18),
                       (ulonglong)*(uint *)(param_1 + 4) << 3,uVar4 * 8,L"source\\SessionBuffer.cpp"
                       ,0x132);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    return;
  }
  uVar2 = 2;
  _Src = *(void **)(param_1 + 0x10);
  _Src_00 = *(void **)(param_1 + 0x18);
  param_1[4] = '\x02';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (2 < uVar1 * 2) {
    do {
      uVar2 = uVar2 * 2;
      *(uint *)(param_1 + 4) = uVar2;
    } while (uVar2 < uVar1 * 2);
  }
  *param_1 = '\x01';
  uVar3 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x20))
                    (&PTR_PTR_7ff7fa9136f8,(ulonglong)*(uint *)(param_1 + 4) << 4,
                     L"source\\SessionBuffer.cpp",0x121);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x20))
                    (&PTR_PTR_7ff7fa9136f8,(ulonglong)*(uint *)(param_1 + 4) << 3,
                     L"source\\SessionBuffer.cpp",0x122);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  if (_Src != (void *)0x0) {
    memcpy(*(void **)(param_1 + 0x10),_Src,uVar4 << 4);
  }
  if (_Src_00 != (void *)0x0) {
    memcpy(*(void **)(param_1 + 0x18),_Src_00,uVar4 << 3);
  }
  return;
}



// ===== sub_2FB80  FUN_7ff7fa8cfb80  size=353 =====

void FUN_7ff7fa8cfb80(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      lVar4 = 0;
      do {
        if (*(longlong *)(lVar4 + *(longlong *)(param_1 + 0x18)) != 0) {
          plVar3 = *(longlong **)(lVar4 + *(longlong *)(param_1 + 0x18));
          if (*(int *)((longlong)plVar3 + 0xc) < 1) {
            FUN_7ff7fa8c44c0(0,
                             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                             ,0xa7,
                             L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                             ,(char)plVar3);
            FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                             ,0xa7,
                             L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                             ,plVar3);
          }
          else {
            LOCK();
            piVar1 = (int *)((longlong)plVar3 + 0xc);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if ((uint *)plVar3[2] != (uint *)0x0) {
              FUN_7ff7fa8c6770((uint *)plVar3[2],(short)(iVar2 + -1),L"source\\SessionBuffer.cpp",
                               0x141,2);
            }
            if (iVar2 + -1 == 0) {
              (**(code **)(*plVar3 + 8))(plVar3,L"source\\SessionBuffer.cpp",0x141);
            }
          }
          *(undefined8 *)(lVar4 + *(longlong *)(param_1 + 0x18)) = 0;
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *(uint *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== sub_2FD00  FUN_7ff7fa8cfd00  size=73 =====

void FUN_7ff7fa8cfd00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)*param_1)(param_1,0);
  (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x38))(&PTR_PTR_7ff7fa9136f8,param_2,param_3,param_4);
  return;
}



// ===== sub_2FD50  FUN_7ff7fa8cfd50  size=33 =====

undefined8 * FUN_7ff7fa8cfd50(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa9082e8;
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}



// ===== sub_2FD80  FUN_7ff7fa8cfd80  size=255 =====

undefined8 * FUN_7ff7fa8cfd80(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7fa908308;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xf));
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = (longlong)DAT_7ff7fa91466c;
  puVar1 = param_1 + 0x14;
  *puVar1 = 0;
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7fa914458 + 0x18))
                     (DAT_7ff7fa914458,0x10,
                      L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,uVar3);
  *puVar1 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  *(undefined8 **)*puVar1 = puVar1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 1) = 0x80a;
  *(undefined4 *)(param_1 + 3) = param_2;
  *(undefined2 *)((longlong)param_1 + 0x1c) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_7ff7fa8d14c0(param_1 + 0xb,0x2000);
  return param_1;
}



// ===== sub_2FE80  FUN_7ff7fa8cfe80  size=23 =====

undefined8 * FUN_7ff7fa8cfe80(undefined8 *param_1)

{
  FUN_7ff7fa8cfea0(param_1);
  return param_1;
}


