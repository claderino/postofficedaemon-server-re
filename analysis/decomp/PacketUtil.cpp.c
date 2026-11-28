// #### module: PacketUtil.cpp   (19 functions) ####

// ===== sub_01380  FUN_7ff7fa8a1380  size=71 =====

undefined8 * FUN_7ff7fa8a1380(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7fa903420;
  if (param_1[3] != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[3],L"source\\PacketUtil.cpp",0x12e);
    param_1[3] = 0;
  }
  return param_1;
}



// ===== sub_013D0  FUN_7ff7fa8a13d0  size=68 =====

void FUN_7ff7fa8a13d0(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7fa903420;
  if (param_1[3] != 0) {
    (**(code **)(*DAT_7ff7fa914458 + 0x38))
              (DAT_7ff7fa914458,param_1[3],L"source\\PacketUtil.cpp",0x12e);
    param_1[3] = 0;
  }
  return;
}



// ===== sub_01420  FUN_7ff7fa8a1420  size=50 =====

void FUN_7ff7fa8a1420(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  (*(code *)**(undefined8 **)(param_1 + 0x28))(param_1 + 0x28);
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



// ===== sub_20F40  FUN_7ff7fa8c0f40  size=247 =====

void FUN_7ff7fa8c0f40(longlong param_1)

{
  char cVar1;
  int iVar2;
  char unaff_DIL;
  wchar_t *pwVar3;
  
  iVar2 = 1;
  if (*(char *)((longlong)*(int *)(param_1 + 0x14) + -1 + *(longlong *)(param_1 + 8)) != 'C') {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x18,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x18,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x18,L"",pwVar3);
  }
  do {
    cVar1 = *(char *)((longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8));
    if (cVar1 == '\0') {
      pwVar3 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x1c,L"== CRASH == ASSERT CRASH",unaff_DIL);
      FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x1c,L"== CRASH == ASSERT CRASH",pwVar3);
      FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x1c,L"",pwVar3);
      return;
    }
    if (cVar1 == 'C') {
      iVar2 = iVar2 + 1;
    }
    else if (cVar1 == ';') {
      iVar2 = iVar2 + -1;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  } while (0 < iVar2);
  return;
}



// ===== sub_21040  FUN_7ff7fa8c1040  size=708 =====

void FUN_7ff7fa8c1040(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  char cVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  char in_stack_ffffffffffffffd8;
  longlong lVar8;
  
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x31,L"[packet], packet is null pointer",
                     in_stack_ffffffffffffffd8);
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x32,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x32,L"== CRASH == ASSERT CRASH",pwVar7);
    uVar6 = 0x32;
    goto LAB_7ff7fa8c12ed;
  }
  psVar4 = *(short **)(param_2 + 8);
  if (psVar4 == (short *)0x0) {
LAB_7ff7fa8c1288:
    cVar5 = '\0';
  }
  else {
    if (1 < (ushort)(4000U - *psVar4)) {
      if (2 < iVar2) {
        FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x3b,
                         L"[packet], too many nested Repeat Format, current depth:%d, format:%s",
                         (char)iVar2);
        return;
      }
      iVar3 = *(int *)(param_1 + 0xa0);
      if (iVar3 < 0) {
        lVar8 = *(longlong *)(param_1 + 8);
        if (*(char *)(*(int *)(param_1 + 0x14) + lVar8) != 'C') {
          FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x3f,
                           L"[packet], invalid PushRepeatCount call when format is not \'C\', format:%s, index:%d"
                           ,(char)lVar8);
          pwVar7 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x40,L"== CRASH == ASSERT CRASH",(char)lVar8)
          ;
          FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x40,L"== CRASH == ASSERT CRASH",pwVar7);
          uVar6 = 0x40;
          goto LAB_7ff7fa8c12ed;
        }
        if (iVar3 < 0) goto LAB_7ff7fa8c1210;
      }
      if (*(char *)((longlong)*(int *)((longlong)iVar3 * 0x20 + 0x58 + param_1) +
                   *(longlong *)((longlong)iVar3 * 0x20 + 0x50 + param_1)) == 'C') {
LAB_7ff7fa8c1210:
        *(longlong *)(param_1 + 0x18 + (longlong)iVar2 * 8) =
             (longlong)**(short **)(param_2 + 8) + (longlong)*(short **)(param_2 + 8);
        if (*(int *)(param_1 + 0xa0) < 0) {
          *(undefined4 *)(param_1 + 0x30 + (longlong)*(int *)(param_1 + 0x3c) * 4) =
               *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x30 + (longlong)*(int *)(param_1 + 0x3c) * 4) =
               *(undefined4 *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1);
          piVar1 = (int *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1);
          *piVar1 = *piVar1 + 1;
        }
        **(undefined2 **)(param_1 + 0x18 + (longlong)*(int *)(param_1 + 0x3c) * 8) = 0;
        FUN_7ff7fa8c0cb0(param_2,2);
        return;
      }
      cVar5 = (char)*(undefined8 *)(param_1 + 8);
      FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x45,
                       L"[packet], invalid PushRepeatCount call when inner format is not \'C\', format:%s, index:%d, innerFormat:%s, innerIndex:%d"
                       ,cVar5);
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x46,L"== CRASH == ASSERT CRASH",cVar5);
      FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x46,L"== CRASH == ASSERT CRASH",pwVar7);
      uVar6 = 0x46;
      goto LAB_7ff7fa8c12ed;
    }
    if (psVar4 == (short *)0x0) goto LAB_7ff7fa8c1288;
    cVar5 = -0x60 - (char)*psVar4;
  }
  FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x36,
                   L"[packet], not enough free size in packet, free size:%d, format:%s",cVar5);
  pwVar7 = L"== CRASH == ASSERT CRASH";
  FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x37,L"== CRASH == ASSERT CRASH",cVar5);
  FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x37,L"== CRASH == ASSERT CRASH",pwVar7);
  uVar6 = 0x37;
LAB_7ff7fa8c12ed:
  FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",uVar6,L"",pwVar7);
  return;
}



// ===== sub_21310  FUN_7ff7fa8c1310  size=463 =====

void FUN_7ff7fa8c1310(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  wchar_t *pwVar3;
  char cVar4;
  
  iVar1 = *(int *)((longlong)param_1 + 0x3c);
  lVar2 = (longlong)iVar1;
  if (iVar1 < 0) {
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x59,L"[packet], invalid pop opertion , top:%d",
                     (char)iVar1);
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x5a,L"== CRASH == ASSERT CRASH",(char)iVar1);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x5a,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x5a,L"",pwVar3);
    return;
  }
  iVar1 = (int)param_1[0x14];
  if (iVar1 < 0) {
    if (*(char *)((longlong)*(int *)((longlong)param_1 + lVar2 * 4 + 0x30) + param_1[1]) != 'C') {
      cVar4 = (char)param_1[1];
      FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x5e,
                       L"[packet], invalid pop repeat operation when format\'s start[top] is not \'C\', format:%s, top:%d, start[top]:%d"
                       ,cVar4);
      pwVar3 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x5f,L"== CRASH == ASSERT CRASH",cVar4);
      FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x5f,L"== CRASH == ASSERT CRASH",pwVar3);
      FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x5f,L"",pwVar3);
      return;
    }
    if (iVar1 < 0) goto LAB_7ff7fa8c14c8;
  }
  if (*(char *)((longlong)*(int *)((longlong)param_1 + lVar2 * 4 + 0x30) +
               param_1[(longlong)iVar1 * 4 + 10]) != 'C') {
    lVar2 = param_1[1];
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",99,
                     L"[packet], invalid pop repeat operation when sub format\'s start[top] is not \'C\', format:%s, subformat:%s, top:%d, start[top]:%d"
                     ,(char)lVar2);
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",100,L"== CRASH == ASSERT CRASH",(char)lVar2);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",100,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",100,L"",pwVar3);
    return;
  }
LAB_7ff7fa8c14c8:
  param_1[lVar2 + 3] = 0;
  *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + -1;
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8c14db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))();
  return;
}



// ===== sub_214E0  FUN_7ff7fa8c14e0  size=148 =====

longlong FUN_7ff7fa8c14e0(longlong param_1)

{
  longlong lVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if (*(int *)(param_1 + 0xa0) < 0) {
    return (longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8);
  }
  if (*(longlong *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x50 + param_1) == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x90,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x90,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x90,L"",pwVar2);
  }
  lVar1 = (longlong)*(int *)(param_1 + 0xa0) * 0x20;
  return (longlong)*(int *)(lVar1 + 0x58 + param_1) + *(longlong *)(lVar1 + 0x50 + param_1);
}



// ===== sub_21580  FUN_7ff7fa8c1580  size=129 =====

void FUN_7ff7fa8c1580(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  
  if ((-1 < *(int *)(param_1 + 0xa0)) && (iVar3 = 0, -1 < *(int *)(param_1 + 0xa0))) {
    plVar2 = (longlong *)(param_1 + 0x48);
    do {
      *(char *)plVar2[-1] = *(char *)plVar2[-1] + (param_3 - (char)*plVar2);
      lVar1 = FUN_7ff7fa8c0650(param_2);
      iVar3 = iVar3 + 1;
      *plVar2 = lVar1;
      plVar2 = plVar2 + 4;
    } while (iVar3 <= *(int *)(param_1 + 0xa0));
  }
  return;
}



// ===== sub_21610  FUN_7ff7fa8c1610  size=318 =====

void FUN_7ff7fa8c1610(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  wchar_t *pwVar7;
  char unaff_R12B;
  
  iVar4 = 1;
  if (*(int *)(param_1 + 0xa0) < 0) {
    lVar5 = *(longlong *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0x14);
  }
  else {
    lVar2 = (longlong)*(int *)(param_1 + 0xa0) * 0x20;
    lVar5 = *(longlong *)(lVar2 + 0x50 + param_1);
    iVar6 = *(int *)(lVar2 + 0x58 + param_1);
  }
  if (*(char *)((longlong)iVar6 + -1 + lVar5) != 'C') {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0xd7,L"== CRASH == ASSERT CRASH",unaff_R12B);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0xd7,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0xd7,L"",pwVar7);
  }
  pcVar3 = (char *)(iVar6 + lVar5);
  do {
    cVar1 = *pcVar3;
    if (cVar1 == '\0') {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0xdb,L"== CRASH == ASSERT CRASH",unaff_R12B);
      FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0xdb,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0xdb,L"",pwVar7);
      return;
    }
    if (cVar1 == 'C') {
      iVar4 = iVar4 + 1;
    }
    else if (cVar1 == ';') {
      iVar4 = iVar4 + -1;
    }
    iVar6 = iVar6 + 1;
    pcVar3 = pcVar3 + 1;
  } while (0 < iVar4);
  if (*(int *)(param_1 + 0xa0) < 0) {
    *(int *)(param_1 + 0x14) = iVar6;
  }
  else {
    *(int *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1) = iVar6;
  }
  return;
}



// ===== sub_21750  FUN_7ff7fa8c1750  size=136 =====

undefined2 FUN_7ff7fa8c1750(longlong *param_1)

{
  undefined2 uVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if ((*(int *)((longlong)param_1 + 0x34) < 0) ||
     (*(char *)((longlong)
                *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x34) * 4 + 0x28
                        ) + param_1[1]) != 'C')) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0xf8,L"",pwVar2);
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  uVar1 = *(undefined2 *)
           ((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x34) * 2 + 0x20);
  *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + -1;
  return uVar1;
}



// ===== sub_217E0  FUN_7ff7fa8c17e0  size=395 =====

ulonglong FUN_7ff7fa8c17e0(longlong param_1,undefined2 *param_2,uint param_3)

{
  wchar_t *pwVar1;
  char in_stack_ffffffffffffffe8;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  if (param_3 < 2) {
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x108,L"[packet], invalid buffer size, size:%d",
                     (char)param_3);
    return 0xffffffff;
  }
  if (*(char *)((longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8)) != 'C') {
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x10f,
                     L"== CRASH == [packet], invalid format index, index:%d, char:%d",
                     (char)*(int *)(param_1 + 0x14));
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x10f,
                     L"== CRASH == [packet], invalid format index, index:%d, char:%d",
                     (longlong)*(int *)(param_1 + 0x14));
    return 0xffffffff;
  }
  if (2 < *(int *)(param_1 + 0x34)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x113,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x113,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x113,L"",pwVar1);
  }
  if (param_2 == (undefined2 *)0x0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x114,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x114,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x114,L"",pwVar1);
  }
  *(undefined2 *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x34) * 2) = *param_2;
  *(undefined4 *)(param_1 + 0x28 + (longlong)*(int *)(param_1 + 0x34) * 4) =
       *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 2;
  return (ulonglong)*(ushort *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x34) * 2);
}



// ===== sub_21990  FUN_7ff7fa8c1990  size=271 =====

ulonglong FUN_7ff7fa8c1990(longlong *param_1,longlong param_2,short param_3)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[3] == 0) {
    *(undefined4 *)(param_1 + 4) = 4000;
    lVar2 = (**(code **)(*DAT_7ff7fa914458 + 0x18))
                      (DAT_7ff7fa914458,4000,L"source\\PacketUtil.cpp",0x14b);
    param_1[3] = lVar2;
  }
  if (param_1[1] != param_1[3]) {
    param_1[1] = param_1[3];
    *(undefined4 *)(param_1 + 2) = 0;
  }
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
  sVar1 = (short)uVar3;
  if (sVar1 < 0) {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    iVar5 = (int)param_1[4];
    iVar6 = (int)param_3 - (int)sVar1;
    if (iVar5 - (int)param_1[2] < iVar6) {
      do {
        iVar5 = iVar5 * 2;
      } while (iVar5 - (int)param_1[2] < iVar6);
      *(int *)(param_1 + 4) = iVar5;
      lVar2 = (**(code **)(*DAT_7ff7fa914458 + 0x28))
                        (DAT_7ff7fa914458,param_1[3],(longlong)iVar5,L"source\\PacketUtil.cpp",0x15a
                        );
      param_1[3] = lVar2;
      param_1[1] = lVar2;
    }
    pvVar4 = memcpy((void *)((longlong)(int)param_1[2] + param_1[3]),(void *)(sVar1 + param_2),
                    (longlong)iVar6);
    *(int *)(param_1 + 2) = (int)param_1[2] + ((int)param_3 - (int)sVar1);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar4 >> 8),1);
  }
  return uVar3;
}



// ===== sub_21AA0  FUN_7ff7fa8c1aa0  size=196 =====

undefined8 FUN_7ff7fa8c1aa0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  char in_stack_ffffffffffffffc8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((*(longlong *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x40))) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x168,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffc8);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x168,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x168,L"",pwVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  pcVar2 = (char *)(**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(param_1 + 0x28);
  uVar3 = FUN_7ff7fa8cd5e0((short *)((ulonglong)uVar1 + *(longlong *)(param_1 + 8)),
                           *(int *)(param_1 + 0x10) - uVar1,pcVar2,(longlong)param_2,
                           (longlong)&local_res18);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + param_2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)(uVar3 & 0xffff);
  return CONCAT71((int7)((uVar3 & 0xffff) >> 8),1);
}



// ===== sub_21B70  FUN_7ff7fa8c1b70  size=343 =====

undefined8 FUN_7ff7fa8c1b70(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  void *_Dst;
  char unaff_DIL;
  wchar_t *pwVar2;
  
  if (param_2 == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x1b2,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x1b2,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x1b2,L"",pwVar2);
  }
  if (*(longlong *)(param_2 + 8) == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x1b3,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x1b3,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x1b3,L"",pwVar2);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,L"source\\PacketUtil.cpp",0x1b4,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"source\\PacketUtil.cpp",0x1b4,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7fa8c2b40("source\\PacketUtil.cpp",0x1b4,L"",pwVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x10);
  _Dst = (void *)(**(code **)(*DAT_7ff7fa914458 + 0x18))
                           (DAT_7ff7fa914458,(longlong)*(int *)(param_2 + 0x10),
                            L"source\\PacketUtil.cpp",0x1b7);
  *(void **)(param_1 + 0x18) = _Dst;
  memcpy(_Dst,*(void **)(param_2 + 8),(longlong)*(int *)(param_2 + 0x10));
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



// ===== sub_21CE0  FUN_7ff7fa8c1ce0  size=373 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c1ce0(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined1 auStackY_8b8 [32];
  wchar_t local_868 [8];
  wchar_t local_858 [263];
  wchar_t awStack_64a [265];
  wchar_t local_438 [264];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_8b8;
  _wsplitpath_s(param_1,local_868,3,awStack_64a + 1,0x104,local_228,0x104,local_438,0x104);
  lVar3 = -1;
  pwVar5 = local_868;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  if (lVar3 == -2) {
    GetCurrentDirectoryW(0x104,local_858);
    uVar4 = 0xffffffffffffffff;
    pwVar5 = local_858;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_858,L"\\",0x104 - (~uVar4 - 1));
    uVar4 = 0xffffffffffffffff;
    pwVar5 = local_858;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_858,u_D__log_PostOfficeDaemon_fatal__7ff7fa914240,0x104 - (~uVar4 - 1));
    FUN_7ff7fa8c1ce0(local_858);
  }
  else {
    lVar3 = -1;
    pwVar5 = awStack_64a;
    do {
      pwVar5 = pwVar5 + 1;
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
    } while (*pwVar5 != L'\0');
    iVar2 = ~(uint)lVar3 - 1;
    if (1 < iVar2) {
      awStack_64a[iVar2] = L'\0';
      FUN_7ff7fa8c6740(local_858,0x104,L"%s%s",local_868);
      FUN_7ff7fa8c1ce0(local_858);
      CreateDirectoryW(local_858,(LPSECURITY_ATTRIBUTES)0x0);
    }
  }
  return;
}



// ===== sub_21E60  FUN_7ff7fa8c1e60  size=301 =====

char * FUN_7ff7fa8c1e60(uint param_1)

{
  if (param_1 < 0xc0000006) {
    if (param_1 == 0xc0000005) {
      return "ACCESS_VIOLATION";
    }
    if (param_1 == 0x80000001) {
      return "GUARD_PAGE";
    }
    if (param_1 == 0x80000002) {
      return "DATATYPE_MISALIGNMENT";
    }
    if (param_1 == 0x80000003) {
      return "BREAKPOINT";
    }
    if (param_1 == 0x80000004) {
      return "SINGLE_STEP";
    }
  }
  else if (param_1 < 0xc0010000) {
    if (param_1 == 0xc000ffff) {
      return "USER_ASSERT_FAILED";
    }
    switch(param_1) {
    case 0xc0000006:
      return "IN_PAGE_ERROR";
    case 0xc0000008:
      return "INVALID_HANDLE";
    case 0xc000001d:
      return "ILLEGAL_INSTRUCTION";
    case 0xc0000025:
      return "NONCONTINUABLE_EXCEPTION";
    case 0xc0000026:
      return "INVALID_DISPOSITION";
    case 0xc000008c:
      return "ARRAY_BOUNDS_EXCEEDED";
    case 0xc000008d:
      return "FLT_DENORMAL_OPERAND";
    case 0xc000008e:
      return "FLT_DIVIDE_BY_ZERO";
    case 0xc000008f:
      return "FLT_INEXACT_RESULT";
    case 0xc0000090:
      return "FLT_INVALID_OPERATION";
    case 0xc0000091:
      return "FLT_OVERFLOW";
    case 0xc0000092:
      return "FLT_STACK_CHECK";
    case 0xc0000093:
      return "FLT_UNDERFLOW";
    case 0xc0000094:
      return "INT_DIVIDE_BY_ZERO";
    case 0xc0000095:
      return "INT_OVERFLOW";
    case 0xc0000096:
      return "PRIV_INSTRUCTION";
    case 0xc00000fd:
      return "STACK_OVERFLOW";
    }
  }
  return "?";
}



// ===== sub_220D0  FUN_7ff7fa8c20d0  size=427 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c20d0(HANDLE param_1)

{
  DWORD DVar1;
  undefined1 auStackY_8d8 [32];
  DWORD local_828 [4];
  char local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_8d8;
  DVar1 = sprintf_s(local_818,0x800,"\r\n\r\nRegisters:\r\n");
  if (DVar1 != 0) {
    WriteFile(param_1,local_818,DVar1,local_828,(LPOVERLAPPED)0x0);
  }
  DVar1 = sprintf_s(local_818,0x800,
                    "RAX=%016I64X  RBX=%016I64X  RCX=%016I64X  RDX=%016I64X\r\nRSI=%016I64X  RDI=%016I64X  RBP=%016I64X  RSP=%016I64X\r\nRIP=%016I64X  FLG=%016X   R8=%016I64X   R9=%016I64X\r\nR10=%016I64X  R11=%016I64X  R12=%016I64X  R13=%016I64X\r\nR14=%016I64X  R15=%016I64X\r\n"
                   );
  if (DVar1 != 0) {
    WriteFile(param_1,local_818,DVar1,local_828,(LPOVERLAPPED)0x0);
  }
  return;
}



// ===== sub_22280  FUN_7ff7fa8c2280  size=411 =====

bool FUN_7ff7fa8c2280(uint *param_1,LPCWSTR param_2)

{
  uint uVar1;
  int iVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  HANDLE pvVar5;
  
  pHVar3 = LoadLibraryW(L"dbghelp.dll");
  *(HMODULE *)(param_1 + 2) = pHVar3;
  if (pHVar3 != (HMODULE)0x0) {
    pFVar4 = GetProcAddress(pHVar3,"SymInitialize");
    pHVar3 = *(HMODULE *)(param_1 + 2);
    *(FARPROC *)(param_1 + 4) = pFVar4;
    if (pFVar4 != (FARPROC)0x0) {
      pFVar4 = GetProcAddress(pHVar3,"SymCleanup");
      pHVar3 = *(HMODULE *)(param_1 + 2);
      *(FARPROC *)(param_1 + 6) = pFVar4;
      if (pFVar4 != (FARPROC)0x0) {
        pFVar4 = GetProcAddress(pHVar3,"StackWalk64");
        pHVar3 = *(HMODULE *)(param_1 + 2);
        *(FARPROC *)(param_1 + 8) = pFVar4;
        if (pFVar4 != (FARPROC)0x0) {
          pFVar4 = GetProcAddress(pHVar3,"SymFunctionTableAccess64");
          pHVar3 = *(HMODULE *)(param_1 + 2);
          *(FARPROC *)(param_1 + 10) = pFVar4;
          if (pFVar4 != (FARPROC)0x0) {
            pFVar4 = GetProcAddress(pHVar3,"SymGetModuleBase64");
            pHVar3 = *(HMODULE *)(param_1 + 2);
            *(FARPROC *)(param_1 + 0xc) = pFVar4;
            if (pFVar4 != (FARPROC)0x0) {
              pFVar4 = GetProcAddress(pHVar3,"SymGetSymFromAddr64");
              pHVar3 = *(HMODULE *)(param_1 + 2);
              *(FARPROC *)(param_1 + 0xe) = pFVar4;
              if (pFVar4 != (FARPROC)0x0) {
                pFVar4 = GetProcAddress(pHVar3,"SymGetLineFromAddr64");
                pHVar3 = *(HMODULE *)(param_1 + 2);
                *(FARPROC *)(param_1 + 0x10) = pFVar4;
                if (pFVar4 != (FARPROC)0x0) {
                  pFVar4 = GetProcAddress(pHVar3,"SymGetOptions");
                  pHVar3 = *(HMODULE *)(param_1 + 2);
                  *(FARPROC *)(param_1 + 0x12) = pFVar4;
                  if (pFVar4 != (FARPROC)0x0) {
                    pFVar4 = GetProcAddress(pHVar3,"SymSetOptions");
                    pHVar3 = *(HMODULE *)(param_1 + 2);
                    *(FARPROC *)(param_1 + 0x14) = pFVar4;
                    if (pFVar4 != (FARPROC)0x0) {
                      pFVar4 = GetProcAddress(pHVar3,"MiniDumpWriteDump");
                      *(FARPROC *)(param_1 + 0x16) = pFVar4;
                      if (pFVar4 != (FARPROC)0x0) {
                        uVar1 = (**(code **)(param_1 + 0x12))();
                        *param_1 = uVar1 | 0x14;
                        (**(code **)(param_1 + 0x14))(uVar1 | 0x14);
                        SetCurrentDirectoryW(param_2);
                        pvVar5 = GetCurrentProcess();
                        iVar2 = (**(code **)(param_1 + 4))(pvVar5,0,1);
                        return iVar2 != 0;
                      }
                      pHVar3 = *(HMODULE *)(param_1 + 2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FreeLibrary(pHVar3);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return false;
}



// ===== sub_22420  FUN_7ff7fa8c2420  size=917 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7fa8c2420(HANDLE param_1,longlong param_2,longlong param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  longlong lVar5;
  undefined1 auStackY_bf8 [32];
  DWORD local_ba8;
  int local_ba4;
  undefined8 local_ba0;
  undefined8 local_b98;
  undefined8 local_b90;
  undefined8 local_b88;
  undefined8 local_b80;
  longlong local_b78 [2];
  undefined8 local_b68;
  undefined4 local_b5c;
  longlong local_b48;
  undefined4 local_b3c;
  undefined8 local_b38;
  undefined4 local_b2c;
  undefined4 local_a58 [6];
  undefined4 local_a40;
  char local_838 [2048];
  ulonglong local_38;
  
  local_38 = DAT_7ff7fa913020 ^ (ulonglong)auStackY_bf8;
  lVar5 = *(longlong *)(param_3 + 8);
  memset(&local_b68,0,0x108);
  local_b68 = *(undefined8 *)(lVar5 + 0xf8);
  local_b5c = 3;
  local_b38 = *(undefined8 *)(lVar5 + 0x98);
  local_b2c = 3;
  local_b48 = *(longlong *)(lVar5 + 0xa0);
  local_b3c = 3;
  DVar1 = sprintf_s(local_838,0x800,"\r\n\r\nCall Stacks:\r\n");
  if (DVar1 != 0) {
    WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
  }
  pvVar3 = GetCurrentProcess();
  pvVar4 = GetCurrentThread();
  iVar2 = (**(code **)(param_2 + 0x20))(0x8664,pvVar3,pvVar4,&local_b68);
  while (((iVar2 != 0 && (local_b48 != 0)) &&
         (lVar5 = (**(code **)(param_2 + 0x30))(pvVar3,local_b68), lVar5 != 0))) {
    DVar1 = sprintf_s(local_838,0x800,"0x%016I64X");
    if (DVar1 != 0) {
      WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
    }
    local_a58[0] = 0x220;
    local_a40 = 0x200;
    iVar2 = (**(code **)(param_2 + 0x38))(pvVar3,local_b68,local_b78,local_a58);
    if (iVar2 != 0) {
      if (local_b78[0] == 0) {
        DVar1 = sprintf_s(local_838,0x800,"  %s");
      }
      else {
        DVar1 = sprintf_s(local_838,0x800,"  %s() + %I64d byte(s)");
      }
      if (DVar1 != 0) {
        WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
      }
    }
    DVar1 = sprintf_s(local_838,0x800,"\r\n\t[0x%016I64X 0x%016I64X 0x%016I64X 0x%016I64X]");
    if (DVar1 != 0) {
      WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
    }
    local_b98 = 0;
    local_b90 = 0;
    local_b88 = 0;
    local_b80 = 0;
    local_ba0 = 0x28;
    iVar2 = (**(code **)(param_2 + 0x40))(pvVar3,local_b68,&local_ba4,&local_ba0);
    if (iVar2 != 0) {
      if (local_ba4 == 0) {
        DVar1 = sprintf_s(local_838,0x800,"\r\n\t{%s, line %d}");
      }
      else {
        DVar1 = sprintf_s(local_838,0x800,"\r\n\t{%s, line %d + %d byte(s)}");
      }
      if (DVar1 != 0) {
        WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
      }
    }
    DVar1 = sprintf_s(local_838,0x800,"\r\n\r\n");
    if (DVar1 != 0) {
      WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
    }
    pvVar4 = GetCurrentThread();
    iVar2 = (**(code **)(param_2 + 0x20))(0x8664,pvVar3,pvVar4,&local_b68);
  }
  return;
}


