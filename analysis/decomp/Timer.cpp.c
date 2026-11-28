// #### module: Timer.cpp   (13 functions) ####

// ===== sub_34AE0  FUN_7ff7fa8d4ae0  size=290 =====

void FUN_7ff7fa8d4ae0(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7fa909868;
  FUN_7ff7fa8d52a0((longlong)param_1);
  if (param_1[8] != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 7) != 0) {
      lVar4 = 0;
      do {
        lVar1 = param_1[8];
        while (plVar2 = *(longlong **)(lVar4 + 8 + lVar1), plVar2 != (longlong *)0x0) {
          lVar3 = plVar2[4];
          *(longlong *)(lVar4 + 8 + lVar1) = lVar3;
          if (lVar3 == 0) {
            *(undefined8 *)(lVar4 + 0x10 + lVar1) = 0;
          }
          plVar2[5] = 0;
          plVar2[4] = 0;
          *(undefined4 *)(plVar2 + 6) = 0xffffffff;
          (**(code **)(*plVar2 + 0x40))(plVar2);
          FUN_7ff7fa8a1970(plVar2,L"source\\Timer.cpp",0x138);
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x18;
      } while (uVar5 < *(uint *)(param_1 + 7));
    }
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[8],L"source\\Timer.cpp",0x23,uVar6);
    param_1[8] = 0;
  }
  if (param_1[10] != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[10],
               L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d4bfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return;
}



// ===== sub_34C10  FUN_7ff7fa8d4c10  size=217 =====

undefined8 FUN_7ff7fa8d4c10(longlong param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  char unaff_DIL;
  wchar_t *pwVar4;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Timer.cpp",0x29,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Timer.cpp",0x29,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Timer.cpp",0x29,L"",pwVar4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0x38) = param_3;
  lVar1 = (**(code **)(*DAT_7ff7fa914458 + 0x20))
                    (DAT_7ff7fa914458,(ulonglong)param_3 * 0x18,L"source\\Timer.cpp",0x2e);
  uVar2 = 0;
  *(longlong *)(param_1 + 0x40) = lVar1;
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x40);
      *(uint *)(lVar3 + lVar1) = uVar2;
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_34CF0  FUN_7ff7fa8d4cf0  size=406 =====

void FUN_7ff7fa8d4cf0(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  uVar6 = (ulonglong)(*(int *)(param_1 + 0x48) + 1) % (ulonglong)*(uint *)(param_1 + 0x38);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (param_2 == 0) {
    FUN_7ff7fa8d5110(*(longlong *)(param_1 + 0x40) + uVar6 * 0x18);
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar3 = *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x18);
    lVar4 = *(longlong *)(lVar2 + 8 + uVar6 * 0x18);
    *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x18) = 0;
    *(undefined8 *)(param_2 + 0x10) = uVar3;
    uVar1 = *(uint *)(param_1 + 0x48);
    *(longlong *)(param_2 + 8) = lVar4;
    *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 8 + (ulonglong)uVar1 * 0x18) = 0;
    for (; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x20)) {
      *(undefined4 *)(lVar4 + 0x30) = 0xffffffff;
    }
  }
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
    do {
      plVar5 = (longlong *)**(undefined8 **)(param_1 + 0x50);
      if (*(int *)(DAT_7ff7fa914860 + 0x40) + *(int *)(param_1 + 0x38) <= (int)plVar5[6]) break;
      if (8 < (longlong)
              (*(longlong *)(param_1 + 0x58) - (longlong)*(undefined8 **)(param_1 + 0x50) &
              0xfffffffffffffff8U)) {
        FUN_7ff7fa8d54b0(*(undefined8 **)(param_1 + 0x50),*(longlong *)(param_1 + 0x58));
      }
      if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + -8;
      }
      if (*(char *)((longlong)plVar5 + 0x34) != '\0') {
        lVar7 = plVar5[3];
        *(undefined1 *)((longlong)plVar5 + 0x34) = 0;
        uVar6 = (ulonglong)((*(uint *)(param_1 + 0x38) - 1) + *(int *)(param_1 + 0x48)) %
                (ulonglong)*(uint *)(param_1 + 0x38);
        lVar2 = *(longlong *)(param_1 + 0x40);
        lVar4 = *(longlong *)(lVar2 + 0x10 + uVar6 * 0x18);
        if (lVar4 == 0) {
          *(longlong **)(lVar2 + 8 + uVar6 * 0x18) = plVar5;
        }
        else {
          *(longlong **)(lVar4 + 0x20) = plVar5;
          plVar5[5] = *(longlong *)(lVar2 + 0x10 + uVar6 * 0x18);
        }
        *(longlong **)(lVar2 + 0x10 + uVar6 * 0x18) = plVar5;
        *(int *)(plVar5 + 3) = (int)lVar7;
        *(undefined4 *)(plVar5 + 6) = *(undefined4 *)(lVar2 + uVar6 * 0x18);
        FUN_7ff7fa8a1890((longlong)plVar5,L"source\\Timer.cpp",0x120);
      }
      FUN_7ff7fa8a1970(plVar5,L"source\\Timer.cpp",0x72);
    } while (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58));
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d4e7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_34E90  FUN_7ff7fa8d4e90  size=283 =====

undefined8 FUN_7ff7fa8d4e90(longlong param_1,int param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 extraout_RAX;
  char unaff_DIL;
  wchar_t *pwVar6;
  
  if ((param_3 == 0) || (-1 < *(int *)(param_3 + 0x30))) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Timer.cpp",0x9b,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\Timer.cpp",0x9b,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7fa8c2b40("source\\Timer.cpp",0x9b,L"",pwVar6);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  uVar5 = param_2 / *(int *)(param_1 + 8);
  if (uVar5 < *(uint *)(param_1 + 0x38)) {
    uVar1 = *(undefined4 *)(DAT_7ff7fa914860 + 0x40);
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar4 = (ulonglong)(*(int *)(param_1 + 0x48) + uVar5) % (ulonglong)*(uint *)(param_1 + 0x38);
    lVar3 = *(longlong *)(lVar2 + 0x10 + uVar4 * 0x18);
    if (lVar3 == 0) {
      *(longlong *)(lVar2 + 8 + uVar4 * 0x18) = param_3;
    }
    else {
      *(longlong *)(lVar3 + 0x20) = param_3;
      *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(lVar2 + 0x10 + uVar4 * 0x18);
    }
    *(longlong *)(lVar2 + 0x10 + uVar4 * 0x18) = param_3;
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(lVar2 + uVar4 * 0x18);
    FUN_7ff7fa8a1890(param_3,L"source\\Timer.cpp",0x120);
  }
  else {
    FUN_7ff7fa8d5180(param_1,uVar5,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_34FB0  FUN_7ff7fa8d4fb0  size=236 =====

ulonglong FUN_7ff7fa8d4fb0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 extraout_RAX;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffffe8;
  
  if (param_2 == (longlong *)0x0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\Timer.cpp",0xb7,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\Timer.cpp",0xb7,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\Timer.cpp",0xb7,L"",pwVar4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  lVar2 = param_2[6];
  iVar1 = (int)lVar2;
  if (iVar1 < 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    uVar3 = FUN_7ff7fa8c44c0(1,L"source\\Timer.cpp",0xc4,
                             L"TimerQueue::Remove() Error, timer index = %d",(char)lVar2);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    if (iVar1 < *(int *)(param_1 + 0x38)) {
      FUN_7ff7fa8d50a0(*(longlong *)(param_1 + 0x40) + (longlong)iVar1 * 0x18,param_2);
    }
    else {
      *(undefined1 *)((longlong)param_2 + 0x34) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    uVar3 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar3;
}



// ===== sub_350A0  FUN_7ff7fa8d50a0  size=103 =====

void FUN_7ff7fa8d50a0(longlong param_1,longlong *param_2)

{
  if (*(longlong **)(param_1 + 8) == param_2) {
    *(longlong *)(param_1 + 8) = param_2[4];
  }
  if (*(longlong **)(param_1 + 0x10) == param_2) {
    *(longlong *)(param_1 + 0x10) = param_2[5];
  }
  if (param_2[4] != 0) {
    *(longlong *)(param_2[4] + 0x28) = param_2[5];
  }
  if (param_2[5] != 0) {
    *(longlong *)(param_2[5] + 0x20) = param_2[4];
  }
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[5] = 0;
  param_2[4] = 0;
  FUN_7ff7fa8a1970(param_2,L"source\\Timer.cpp",0x130);
  return;
}



// ===== sub_35110  FUN_7ff7fa8d5110  size=109 =====

void FUN_7ff7fa8d5110(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  while (plVar1 = *(longlong **)(param_1 + 8), plVar1 != (longlong *)0x0) {
    lVar2 = plVar1[4];
    *(longlong *)(param_1 + 8) = lVar2;
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    plVar1[5] = 0;
    plVar1[4] = 0;
    *(undefined4 *)(plVar1 + 6) = 0xffffffff;
    (**(code **)(*plVar1 + 0x40))(plVar1);
    FUN_7ff7fa8a1970(plVar1,L"source\\Timer.cpp",0x138);
  }
  return;
}



// ===== sub_35180  FUN_7ff7fa8d5180  size=276 =====

void FUN_7ff7fa8d5180(longlong param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_res18 [2];
  
  lVar3 = DAT_7ff7fa914860;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(DAT_7ff7fa914860 + 0x40);
  *(int *)(param_3 + 0x30) = param_2 + *(int *)(lVar3 + 0x40);
  *(undefined1 *)(param_3 + 0x34) = 1;
  local_res18[0] = param_3;
  FUN_7ff7fa8a1890(param_3,L"source\\Timer.cpp",0x146);
  plVar1 = *(longlong **)(param_1 + 0x58);
  if ((local_res18 < plVar1) && (plVar2 = *(longlong **)(param_1 + 0x50), plVar2 <= local_res18)) {
    if (plVar1 == *(longlong **)(param_1 + 0x60)) {
      FUN_7ff7fa8d5330((longlong *)(param_1 + 0x50));
    }
    if (*(undefined8 **)(param_1 + 0x58) != (undefined8 *)0x0) {
      **(undefined8 **)(param_1 + 0x58) =
           *(undefined8 *)
            (*(longlong *)(param_1 + 0x50) + ((longlong)local_res18 - (longlong)plVar2 >> 3) * 8);
    }
  }
  else {
    if (plVar1 == *(longlong **)(param_1 + 0x60)) {
      FUN_7ff7fa8d5330((longlong *)(param_1 + 0x50));
    }
    if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
      **(longlong **)(param_1 + 0x58) = param_3;
    }
  }
  *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 8;
  lVar3 = *(longlong *)(param_1 + 0x50);
  lVar4 = *(longlong *)(param_1 + 0x58);
  if ((lVar3 != lVar4) && (lVar7 = (lVar4 + -8) - lVar3 >> 3, 0 < lVar7)) {
    lVar4 = *(longlong *)(lVar4 + -8);
    do {
      lVar6 = (lVar7 + -1) / 2;
      lVar5 = *(longlong *)(lVar3 + lVar6 * 8);
      if (*(int *)(lVar5 + 0x30) <= *(int *)(lVar4 + 0x30)) break;
      *(longlong *)(lVar3 + lVar7 * 8) = lVar5;
      lVar7 = lVar6;
    } while (0 < lVar6);
    *(longlong *)(lVar3 + lVar7 * 8) = lVar4;
  }
  return;
}



// ===== sub_352A0  FUN_7ff7fa8d52a0  size=132 =====

void FUN_7ff7fa8d52a0(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
    do {
      puVar1 = *(undefined8 **)(param_1 + 0x50);
      plVar2 = (longlong *)*puVar1;
      if (8 < (longlong)(*(longlong *)(param_1 + 0x58) - (longlong)puVar1 & 0xfffffffffffffff8U)) {
        FUN_7ff7fa8d54b0(puVar1,*(longlong *)(param_1 + 0x58));
      }
      if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + -8;
      }
      FUN_7ff7fa8a1970(plVar2,L"source\\Timer.cpp",0x156);
    } while (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58));
  }
  return;
}



// ===== sub_35330  FUN_7ff7fa8d5330  size=137 =====

void FUN_7ff7fa8d5330(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 3;
  if (0x1ffffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 3;
  if (uVar2 < uVar3) {
    if (0x1fffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_7ff7fa8d53c0(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_7ff7fa8d53c0(param_1,uVar2);
  }
  return;
}



// ===== sub_353C0  FUN_7ff7fa8d53c0  size=225 =====

void FUN_7ff7fa8d53c0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0x1fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < param_2) {
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff7fa914458 + 0x18))
                       (DAT_7ff7fa914458,param_2 * 8,
                        L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff7fa8d11f0((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff7fa914458 + 0x38))
                (DAT_7ff7fa914458,lVar1,
                 L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2);
    param_1[1] = (longlong)(puVar4 + (lVar2 - lVar1 >> 3));
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_354B0  FUN_7ff7fa8d54b0  size=169 =====

void FUN_7ff7fa8d54b0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar1 = *(longlong *)(param_2 + -8);
  *(undefined8 *)(param_2 + -8) = *param_1;
  lVar2 = 2;
  lVar3 = 0;
  lVar5 = (param_2 - (longlong)param_1) + -8 >> 3;
  bVar6 = lVar5 == 2;
  lVar4 = lVar3;
  if (2 < lVar5) {
    do {
      lVar3 = lVar2;
      if (*(int *)(param_1[lVar2 + -1] + 0x30) < *(int *)(param_1[lVar2] + 0x30)) {
        lVar3 = lVar2 + -1;
      }
      param_1[lVar4] = param_1[lVar3];
      lVar2 = lVar3 * 2 + 2;
      bVar6 = lVar2 == lVar5;
      lVar4 = lVar3;
    } while (lVar2 < lVar5);
  }
  if (bVar6) {
    param_1[lVar3] = param_1[lVar5 + -1];
    lVar3 = lVar5 + -1;
  }
  while (0 < lVar3) {
    lVar2 = (lVar3 + -1) / 2;
    if (*(int *)(param_1[lVar2] + 0x30) <= *(int *)(lVar1 + 0x30)) break;
    param_1[lVar3] = param_1[lVar2];
    lVar3 = lVar2;
  }
  param_1[lVar3] = lVar1;
  return;
}



// ===== sub_35570  FUN_7ff7fa8d5570  size=23 =====

undefined8 * FUN_7ff7fa8d5570(undefined8 *param_1)

{
  FUN_7ff7fa8d5590(param_1);
  return param_1;
}


