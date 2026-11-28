// #### module: FragmentPacket.cpp   (11 functions) ####

// ===== sub_011D0  FUN_7ff7fa8a11d0  size=278 =====

ulonglong FUN_7ff7fa8a11d0(longlong param_1,short *param_2,short *param_3)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  char in_stack_fffffffffffffff8;
  
  if (*(short *)(param_1 + 8) == 0) {
    pwVar5 = L"== CRASH == [fragment-packet-splitter], add buffer; command is null";
    FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",0x39,
                     L"== CRASH == [fragment-packet-splitter], add buffer; command is null",
                     in_stack_fffffffffffffff8);
    uVar4 = FUN_7ff7fa8c38b0(L"..\\..\\Packet\\FragmentPacket.cpp",0x39,
                             L"== CRASH == [fragment-packet-splitter], add buffer; command is null",
                             pwVar5);
    return uVar4 & 0xffffffffffffff00;
  }
  if (param_3 == (short *)0x0) {
    pwVar5 = L"== CRASH == [fragment-packet-splitter], add buffer; newHeader is null";
    FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",0x3f,
                     L"== CRASH == [fragment-packet-splitter], add buffer; newHeader is null",
                     in_stack_fffffffffffffff8);
    uVar4 = FUN_7ff7fa8c38b0(L"..\\..\\Packet\\FragmentPacket.cpp",0x3f,
                             L"== CRASH == [fragment-packet-splitter], add buffer; newHeader is null"
                             ,pwVar5);
    return uVar4 & 0xffffffffffffff00;
  }
  *(longlong *)(param_1 + 0x18) = (longlong)*param_3 + 2 + (longlong)param_3;
  *(short *)((longlong)*param_3 + (longlong)param_3) = *(short *)(param_1 + 8);
  **(undefined4 **)(param_1 + 0x18) = 0xffffffff;
  *param_3 = *param_3 + 6;
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x10) = puVar3;
    *puVar3 = 0;
    return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
  }
  if (param_2 == (short *)0x0) {
    pwVar5 = L"== CRASH == [fragment-packet-splitter], add buffer; prev header is null";
    FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",0x51,
                     L"== CRASH == [fragment-packet-splitter], add buffer; prev header is null",
                     in_stack_fffffffffffffff8);
    uVar4 = FUN_7ff7fa8c38b0(L"..\\..\\Packet\\FragmentPacket.cpp",0x51,
                             L"== CRASH == [fragment-packet-splitter], add buffer; prev header is null"
                             ,pwVar5);
    return uVar4 & 0xffffffffffffff00;
  }
  sVar1 = *param_2;
  *piVar2 = *piVar2 + sVar1 + -8;
  return CONCAT71((uint7)(uint3)((uint)(sVar1 + -8) >> 8),1);
}



// ===== sub_012F0  FUN_7ff7fa8a12f0  size=112 =====

ulonglong FUN_7ff7fa8a12f0(longlong param_1,short *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  char in_stack_fffffffffffffff8;
  
  if ((*(short *)(param_1 + 8) == 0) || (piVar1 = *(int **)(param_1 + 0x10), piVar1 == (int *)0x0))
  {
    pwVar4 = L"== CRASH == [fragment-packet-splitter], finalize; command or total size is 0";
    FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",0x5f,
                     L"== CRASH == [fragment-packet-splitter], finalize; command or total size is 0"
                     ,in_stack_fffffffffffffff8);
    uVar3 = FUN_7ff7fa8c38b0(L"..\\..\\Packet\\FragmentPacket.cpp",0x5f,
                             L"== CRASH == [fragment-packet-splitter], finalize; command or total size is 0"
                             ,pwVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  *piVar1 = *piVar1 + *param_2 + -8;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != *(undefined4 **)(param_1 + 0x10)) {
    *puVar2 = 0;
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
}



// ===== sub_01460  FUN_7ff7fa8a1460  size=408 =====

ulonglong FUN_7ff7fa8a1460(longlong *param_1,longlong param_2,undefined1 *param_3)

{
  short *psVar1;
  int iVar2;
  longlong lVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  short sVar8;
  char unaff_DIL;
  undefined4 uVar9;
  wchar_t *pwVar10;
  
  lVar3 = *(longlong *)(param_2 + 8);
  *param_3 = 0;
  iVar2 = *(int *)(lVar3 + 4);
  if (iVar2 == 0) {
    uVar6 = FUN_7ff7fa8c1990(param_1,(longlong)(*(short **)(param_2 + 8) + 1),
                             **(short **)(param_2 + 8) + -2);
    if ((char)uVar6 == '\0') {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, END_DATA";
      uVar9 = 0xac;
LAB_7ff7fa8a15d5:
      uVar7 = FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",uVar9,pwVar10,unaff_DIL);
      return uVar7 & 0xffffffffffffff00;
    }
    uVar5 = *(uint *)((longlong)param_1 + 100);
    if (*(uint *)(param_1 + 2) != uVar5) {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, Size != total";
      uVar9 = 0xb0;
      goto LAB_7ff7fa8a15d5;
    }
  }
  else {
    if (iVar2 == -1) {
      if ((int)param_1[2] == 0) {
        pwVar10 = L"FragmentPacketConcatenater::Add() failed, Size = 0";
        uVar9 = 0xb8;
        goto LAB_7ff7fa8a15d5;
      }
      uVar7 = FUN_7ff7fa8c1990(param_1,(longlong)(*(short **)(param_2 + 8) + 1),
                               **(short **)(param_2 + 8) + -2);
      if ((char)uVar7 == '\0') {
        pwVar10 = L"FragmentPacketConcatenater::Add() failed, MORE_DATA";
        uVar9 = 0xbc;
        goto LAB_7ff7fa8a15d5;
      }
      goto LAB_7ff7fa8a1587;
    }
    if (iVar2 < 1) {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, total < 0";
      uVar9 = 0xd2;
      goto LAB_7ff7fa8a15d5;
    }
    if (((ushort)(**(short **)(param_2 + 8) - 2) - 6 != iVar2) || ((int)param_1[2] != 0)) {
      uVar7 = FUN_7ff7fa8c1990(param_1,(longlong)(*(short **)(param_2 + 8) + 1),
                               **(short **)(param_2 + 8) + -2);
      if ((char)uVar7 != '\0') goto LAB_7ff7fa8a1587;
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, FIRST";
      uVar9 = 0xcc;
      goto LAB_7ff7fa8a15d5;
    }
    psVar1 = *(short **)(param_2 + 8) + 1;
    sVar8 = **(short **)(param_2 + 8) + -2;
    uVar4 = (**(code **)(*param_1 + 0x28))(param_1,psVar1,sVar8);
    if (0x7fff < uVar4) {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, add failed";
      uVar9 = 0xc4;
      goto LAB_7ff7fa8a15d5;
    }
    uVar5 = (uint)(short)uVar4;
    param_1[1] = (longlong)(short)uVar4 + (longlong)psVar1;
    *(uint *)(param_1 + 2) = (int)sVar8 - uVar5;
  }
  uVar7 = (ulonglong)uVar5;
  *param_3 = 1;
LAB_7ff7fa8a1587:
  return CONCAT71((int7)(uVar7 >> 8),1);
}



// ===== sub_01600  FUN_7ff7fa8a1600  size=149 =====

undefined8 FUN_7ff7fa8a1600(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char unaff_DIL;
  wchar_t *pwVar3;
  
  if (param_2 == 0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",0xdb,L"== CRASH == ASSERT CRASH",
                     unaff_DIL);
    FUN_7ff7fa8c38b0(L"..\\..\\Packet\\FragmentPacket.cpp",0xdb,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("..\\..\\Packet\\FragmentPacket.cpp",0xdb,L"",pwVar3);
  }
  uVar2 = FUN_7ff7fa8c1b70(param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x60);
  uVar1 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 100) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



// ===== sub_01700  FUN_7ff7fa8a1700  size=143 =====

undefined8 * FUN_7ff7fa8a1700(undefined8 param_1,undefined8 *param_2)

{
  wchar_t *pwVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    pwVar1 = L"== CRASH == [network], FragmentPacketConcatenater Clone() failed";
    FUN_7ff7fa8c44c0(0,L"..\\..\\Packet\\FragmentPacket.cpp",0x104,
                     L"== CRASH == [network], FragmentPacketConcatenater Clone() failed",-2);
    FUN_7ff7fa8c38b0(L"..\\..\\Packet\\FragmentPacket.cpp",0x104,
                     L"== CRASH == [network], FragmentPacketConcatenater Clone() failed",pwVar1);
    param_2 = (undefined8 *)0x0;
  }
  else {
    param_2[6] = 0;
    param_2[7] = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    param_2[5] = &PTR_LAB_7ff7fa9033e0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xffffffff;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    param_2[3] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *param_2 = &PTR_FUN_7ff7fa8e6148;
    *(undefined2 *)(param_2 + 0xc) = 0;
    *(undefined4 *)((longlong)param_2 + 100) = 0;
  }
  return param_2;
}



// ===== sub_017A0  FUN_7ff7fa8a17a0  size=133 =====

void FUN_7ff7fa8a17a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8e75d0;
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0xf0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x7f,
                     L"== CRASH == [ref obj], destructring with not zero reference count, this:0x%p, ref:%d, tag:0x%08x"
                     ,(char)param_1);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x7f,
                     L"== CRASH == [ref obj], destructring with not zero reference count, this:0x%p, ref:%d, tag:0x%08x"
                     ,param_1);
  }
  param_1[2] = 0;
  return;
}



// ===== sub_01830  FUN_7ff7fa8a1830  size=93 =====

void FUN_7ff7fa8a1830(undefined8 param_1)

{
  FUN_7ff7fa8c44c0(0,
                   L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                   ,0x89,
                   L"== CRASH == [ref obj], DO NOT USE DELETE on RefCntObject, file:%s, line:%d",
                   (char)param_1);
  FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                   ,0x89,
                   L"== CRASH == [ref obj], DO NOT USE DELETE on RefCntObject, file:%s, line:%d",
                   param_1);
  return;
}



// ===== sub_01890  FUN_7ff7fa8a1890  size=222 =====

int FUN_7ff7fa8a1890(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x92,
                     L"== CRASH == [ref obj], cannot add reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,(char)param_1);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x92,
                     L"== CRASH == [ref obj], cannot add reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,param_1);
    return 0;
  }
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_7ff7fa8c6770(*(uint **)(param_1 + 0x10),(short)iVar2 + 1,param_2,param_3,1);
  }
  return iVar2 + 1;
}



// ===== sub_01970  FUN_7ff7fa8a1970  size=240 =====

int FUN_7ff7fa8a1970(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((longlong)param_1 + 0xc) < 1) {
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0xa7,
                     L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,(char)param_1);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0xa7,
                     L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,param_1);
    return 0;
  }
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if ((uint *)param_1[2] != (uint *)0x0) {
    FUN_7ff7fa8c6770((uint *)param_1[2],(short)iVar2,param_2,param_3,2);
  }
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  }
  return iVar2;
}



// ===== sub_01A70  FUN_7ff7fa8a1a70  size=29 =====

void FUN_7ff7fa8a1a70(longlong param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_7ff7fa8c6810(*(int **)(param_1 + 0x10),param_1);
  }
  return;
}



// ===== sub_01A90  FUN_7ff7fa8a1a90  size=23 =====

undefined8 * FUN_7ff7fa8a1a90(undefined8 *param_1)

{
  FUN_7ff7fa8a17a0(param_1);
  return param_1;
}


