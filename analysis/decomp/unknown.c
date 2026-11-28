// #### module: unknown   (150 functions) ####

// ===== sub_01370  FUN_7ff7fa8a1370  size=9 =====

void FUN_7ff7fa8a1370(longlong param_1)

{
  FUN_7ff7fa8c0680((longlong *)(param_1 + 8));
  return;
}



// ===== sub_02E80  FUN_7ff7fa8a2e80  size=6 =====

undefined8 FUN_7ff7fa8a2e80(void)

{
  return 1;
}



// ===== sub_03D40  FUN_7ff7fa8a3d40  size=15 =====

void FUN_7ff7fa8a3d40(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa8efa60;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_0AE40  FUN_7ff7fa8aae40  size=86 =====

void FUN_7ff7fa8aae40(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x31) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}



// ===== sub_0AEA0  FUN_7ff7fa8aaea0  size=90 =====

void FUN_7ff7fa8aaea0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x31) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_0E2A0  FUN_7ff7fa8ae2a0  size=31 =====

void FUN_7ff7fa8ae2a0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8ae2bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_0E630  FUN_7ff7fa8ae630  size=86 =====

void FUN_7ff7fa8ae630(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x29) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}



// ===== sub_0FEE0  FUN_7ff7fa8afee0  size=22 =====

int FUN_7ff7fa8afee0(longlong param_1)

{
  if (*(short **)(param_1 + 0x10) == (short *)0x0) {
    return 0;
  }
  return 4000 - **(short **)(param_1 + 0x10);
}



// ===== sub_11C70  FUN_7ff7fa8b1c70  size=6 =====

undefined8 FUN_7ff7fa8b1c70(void)

{
  return 3;
}



// ===== sub_1BF90  FUN_7ff7fa8bbf90  size=31 =====

void FUN_7ff7fa8bbf90(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8bbfab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7fa914458 + 0x38))
            (DAT_7ff7fa914458,*(undefined8 *)(param_1 + 8),
             L"E:\\DailyBuild01\\PostOfficeDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_1E380  FUN_7ff7fa8be380  size=90 =====

void FUN_7ff7fa8be380(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x29) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_1E570  FUN_7ff7fa8be570  size=11 =====

void FUN_7ff7fa8be570(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7fa907f20;
  return;
}



// ===== sub_20650  FUN_7ff7fa8c0650  size=22 =====

longlong FUN_7ff7fa8c0650(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  return (longlong)**(short **)(param_1 + 8) + (longlong)*(short **)(param_1 + 8);
}



// ===== sub_235A0  FUN_7ff7fa8c35a0  size=11 =====

void FUN_7ff7fa8c35a0(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7fa903ca8;
  return;
}



// ===== sub_2A440  FUN_7ff7fa8ca440  size=6 =====

undefined8 FUN_7ff7fa8ca440(void)

{
  return 8;
}



// ===== sub_2FCF0  FUN_7ff7fa8cfcf0  size=15 =====

void FUN_7ff7fa8cfcf0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa9082e8;
  FUN_7ff7fa8a17a0(param_1);
  return;
}



// ===== sub_30FA0  FUN_7ff7fa8d0fa0  size=26 =====

undefined8 * FUN_7ff7fa8d0fa0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  param_2[1] = 0;
  *param_2 = uVar1;
  param_2[2] = uVar2;
  return param_2;
}



// ===== sub_31420  FUN_7ff7fa8d1420  size=16 =====

void FUN_7ff7fa8d1420(longlong param_1,SIZE_T param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d1429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(*(HANDLE *)(param_1 + 8),0,param_2);
  return;
}



// ===== sub_31430  FUN_7ff7fa8d1430  size=19 =====

void FUN_7ff7fa8d1430(longlong param_1,SIZE_T param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d143c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(*(HANDLE *)(param_1 + 8),8,param_2);
  return;
}



// ===== sub_31470  FUN_7ff7fa8d1470  size=39 =====

void FUN_7ff7fa8d1470(longlong param_1,longlong param_2,SIZE_T param_3)

{
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d147e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapAlloc(*(HANDLE *)(param_1 + 8),8,param_3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d1490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapReAlloc(*(HANDLE *)(param_1 + 8),8,param_2,param_3);
  return;
}



// ===== sub_314A0  FUN_7ff7fa8d14a0  size=16 =====

void FUN_7ff7fa8d14a0(longlong param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d14a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(*(undefined8 *)(param_1 + 8),0,param_2);
  return;
}



// ===== sub_314B0  FUN_7ff7fa8d14b0  size=11 =====

void FUN_7ff7fa8d14b0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d14b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// ===== sub_31630  FUN_7ff7fa8d1630  size=11 =====

void FUN_7ff7fa8d1630(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7fa908850;
  return;
}



// ===== sub_32D00  FUN_7ff7fa8d2d00  size=22 =====

void FUN_7ff7fa8d2d00(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7fa907c70;
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8d2d0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_371F0  FUN_7ff7fa8d71f0  size=6 =====

undefined8 FUN_7ff7fa8d71f0(void)

{
  return 0x14;
}



// ===== sub_37200  FUN_7ff7fa8d7200  size=18 =====

int FUN_7ff7fa8d7200(longlong param_1,int param_2)

{
  return ((*(int *)(param_1 + 0x18) + -1 + param_2) / *(int *)(param_1 + 0x18)) *
         *(int *)(param_1 + 0x1c);
}



// ===== sub_38160  FUN_7ff7fa8d8160  size=6 =====

undefined8 FUN_7ff7fa8d8160(void)

{
  return 0x41;
}



// ===== sub_3A100  FUN_7ff7fa8da100  size=11 =====

void FUN_7ff7fa8da100(undefined8 *param_1)

{
  *param_1 = Ripemd160::vftable;
  return;
}



// ===== sub_3A3D0  FUN_7ff7fa8da3d0  size=7 =====

uint FUN_7ff7fa8da3d0(undefined8 param_1,int param_2)

{
  return param_2 + 0xfU & 0xfffffff0;
}



// ===== sub_3E7A0  FUN_7ff7fa8de7a0  size=20 =====

undefined8 * FUN_7ff7fa8de7a0(undefined8 *param_1)

{
  *param_1 = CryptoEncoder::vftable;
  param_1[1] = 0;
  return param_1;
}



// ===== sub_40420  FUN_7ff7fa8e0420  size=6 =====

undefined8 FUN_7ff7fa8e0420(void)

{
  return 4;
}



// ===== sub_40430  FUN_7ff7fa8e0430  size=7 =====

uint FUN_7ff7fa8e0430(undefined8 param_1,int param_2)

{
  return param_2 + 7U & 0xfffffff8;
}



// ===== sub_41920  FUN_7ff7fa8e1920  size=3 =====

undefined8 FUN_7ff7fa8e1920(void)

{
  return 0;
}



// ===== sub_41930  FUN_7ff7fa8e1930  size=6 =====

undefined8 FUN_7ff7fa8e1930(void)

{
  return 0x10;
}



// ===== sub_437D0  Unwind@7ff7fa8e37d0  size=12 =====

void Unwind_7ff7fa8e37d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c35a0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_437E0  Unwind@7ff7fa8e37e0  size=12 =====

void Unwind_7ff7fa8e37e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c35a0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_437F0  Unwind@7ff7fa8e37f0  size=16 =====

void Unwind_7ff7fa8e37f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c40b0((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}



// ===== sub_43800  Unwind@7ff7fa8e3800  size=16 =====

void Unwind_7ff7fa8e3800(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}



// ===== sub_43850  Unwind@7ff7fa8e3850  size=14 =====

void Unwind_7ff7fa8e3850(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e3857. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x40));
  return;
}



// ===== sub_43860  Unwind@7ff7fa8e3860  size=12 =====

void Unwind_7ff7fa8e3860(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d11b0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43870  Unwind@7ff7fa8e3870  size=14 =====

void Unwind_7ff7fa8e3870(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e3877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x40));
  return;
}



// ===== sub_43880  Unwind@7ff7fa8e3880  size=12 =====

void Unwind_7ff7fa8e3880(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c85e0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_438D0  Unwind@7ff7fa8e38d0  size=12 =====

void Unwind_7ff7fa8e38d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c35a0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_438E0  Unwind@7ff7fa8e38e0  size=16 =====

void Unwind_7ff7fa8e38e0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}



// ===== sub_438F0  Unwind@7ff7fa8e38f0  size=19 =====

void Unwind_7ff7fa8e38f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d3220((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x8c8));
  return;
}



// ===== sub_43910  Unwind@7ff7fa8e3910  size=12 =====

void Unwind_7ff7fa8e3910(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c35a0(*(undefined8 **)(param_2 + 0x48));
  return;
}



// ===== sub_43920  Unwind@7ff7fa8e3920  size=16 =====

void Unwind_7ff7fa8e3920(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c40b0((undefined8 *)(*(longlong *)(param_2 + 0x48) + 0x30));
  return;
}



// ===== sub_43930  Unwind@7ff7fa8e3930  size=16 =====

void Unwind_7ff7fa8e3930(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x48) + 0x38));
  return;
}



// ===== sub_43940  Unwind@7ff7fa8e3940  size=16 =====

void Unwind_7ff7fa8e3940(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x48) + 8));
  return;
}



// ===== sub_43970  Unwind@7ff7fa8e3970  size=12 =====

void Unwind_7ff7fa8e3970(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_43990  Unwind@7ff7fa8e3990  size=12 =====

void Unwind_7ff7fa8e3990(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x2b0);
  return;
}



// ===== sub_439A0  Unwind@7ff7fa8e39a0  size=12 =====

void Unwind_7ff7fa8e39a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x6d0);
  return;
}



// ===== sub_439B0  Unwind@7ff7fa8e39b0  size=12 =====

void Unwind_7ff7fa8e39b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x8e0);
  return;
}



// ===== sub_439C0  Unwind@7ff7fa8e39c0  size=12 =====

void Unwind_7ff7fa8e39c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0xaf0);
  return;
}



// ===== sub_439D0  Unwind@7ff7fa8e39d0  size=12 =====

void Unwind_7ff7fa8e39d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x4c0);
  return;
}



// ===== sub_439F0  Unwind@7ff7fa8e39f0  size=12 =====

void Unwind_7ff7fa8e39f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8da3e0((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_43A10  Unwind@7ff7fa8e3a10  size=16 =====

void Unwind_7ff7fa8e3a10(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d4aa0((longlong *)(*(longlong *)(param_2 + 0x50) + 0x50));
  return;
}



// ===== sub_43A50  Unwind@7ff7fa8e3a50  size=12 =====

void Unwind_7ff7fa8e3a50(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a17a0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43A60  Unwind@7ff7fa8e3a60  size=16 =====

void Unwind_7ff7fa8e3a60(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}



// ===== sub_43A70  Unwind@7ff7fa8e3a70  size=19 =====

void Unwind_7ff7fa8e3a70(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d1630((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x90));
  return;
}



// ===== sub_43A90  Unwind@7ff7fa8e3a90  size=12 =====

void Unwind_7ff7fa8e3a90(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8ae2a0(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_43AA0  Unwind@7ff7fa8e3aa0  size=12 =====

void Unwind_7ff7fa8e3aa0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8bbf90(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_43AC0  Unwind@7ff7fa8e3ac0  size=16 =====

void Unwind_7ff7fa8e3ac0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}



// ===== sub_43AD0  Unwind@7ff7fa8e3ad0  size=12 =====

void Unwind_7ff7fa8e3ad0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a17a0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43B10  Unwind@7ff7fa8e3b10  size=12 =====

void Unwind_7ff7fa8e3b10(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x60);
  return;
}



// ===== sub_43B20  Unwind@7ff7fa8e3b20  size=12 =====

void Unwind_7ff7fa8e3b20(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x270);
  return;
}



// ===== sub_43B40  Unwind@7ff7fa8e3b40  size=12 =====

void Unwind_7ff7fa8e3b40(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0xca0);
  return;
}



// ===== sub_43B50  Unwind@7ff7fa8e3b50  size=12 =====

void Unwind_7ff7fa8e3b50(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x880);
  return;
}



// ===== sub_43B60  Unwind@7ff7fa8e3b60  size=12 =====

void Unwind_7ff7fa8e3b60(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0xa90);
  return;
}



// ===== sub_43B70  Unwind@7ff7fa8e3b70  size=12 =====

void Unwind_7ff7fa8e3b70(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x250);
  return;
}



// ===== sub_43B80  Unwind@7ff7fa8e3b80  size=12 =====

void Unwind_7ff7fa8e3b80(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x670);
  return;
}



// ===== sub_43B90  Unwind@7ff7fa8e3b90  size=12 =====

void Unwind_7ff7fa8e3b90(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x40);
  return;
}



// ===== sub_43BA0  Unwind@7ff7fa8e3ba0  size=12 =====

void Unwind_7ff7fa8e3ba0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x460);
  return;
}



// ===== sub_43BB0  Unwind@7ff7fa8e3bb0  size=12 =====

void Unwind_7ff7fa8e3bb0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x10c0);
  return;
}



// ===== sub_43BC0  Unwind@7ff7fa8e3bc0  size=12 =====

void Unwind_7ff7fa8e3bc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x12d0);
  return;
}



// ===== sub_43BE0  Unwind@7ff7fa8e3be0  size=12 =====

void Unwind_7ff7fa8e3be0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0xa90);
  return;
}



// ===== sub_43BF0  Unwind@7ff7fa8e3bf0  size=12 =====

void Unwind_7ff7fa8e3bf0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x460);
  return;
}



// ===== sub_43C00  Unwind@7ff7fa8e3c00  size=12 =====

void Unwind_7ff7fa8e3c00(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x670);
  return;
}



// ===== sub_43C10  Unwind@7ff7fa8e3c10  size=12 =====

void Unwind_7ff7fa8e3c10(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x250);
  return;
}



// ===== sub_43C20  Unwind@7ff7fa8e3c20  size=12 =====

void Unwind_7ff7fa8e3c20(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x40);
  return;
}



// ===== sub_43C30  Unwind@7ff7fa8e3c30  size=12 =====

void Unwind_7ff7fa8e3c30(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0xca0);
  return;
}



// ===== sub_43C40  Unwind@7ff7fa8e3c40  size=12 =====

void Unwind_7ff7fa8e3c40(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a3dd0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43C50  Unwind@7ff7fa8e3c50  size=16 =====

void Unwind_7ff7fa8e3c50(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x60));
  return;
}



// ===== sub_43C60  Unwind@7ff7fa8e3c60  size=16 =====

void Unwind_7ff7fa8e3c60(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x68));
  return;
}



// ===== sub_43C70  Unwind@7ff7fa8e3c70  size=12 =====

void Unwind_7ff7fa8e3c70(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8bd430(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_43C80  Unwind@7ff7fa8e3c80  size=12 =====

void Unwind_7ff7fa8e3c80(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8ae2a0(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_43C90  Unwind@7ff7fa8e3c90  size=12 =====

void Unwind_7ff7fa8e3c90(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a1b20(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43CA0  Unwind@7ff7fa8e3ca0  size=12 =====

void Unwind_7ff7fa8e3ca0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a17a0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43CC0  Unwind@7ff7fa8e3cc0  size=12 =====

void Unwind_7ff7fa8e3cc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x260);
  return;
}



// ===== sub_43CD0  Unwind@7ff7fa8e3cd0  size=12 =====

void Unwind_7ff7fa8e3cd0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x470);
  return;
}



// ===== sub_43CE0  Unwind@7ff7fa8e3ce0  size=12 =====

void Unwind_7ff7fa8e3ce0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x60);
  return;
}



// ===== sub_43CF0  Unwind@7ff7fa8e3cf0  size=12 =====

void Unwind_7ff7fa8e3cf0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x270);
  return;
}



// ===== sub_43D00  Unwind@7ff7fa8e3d00  size=12 =====

void Unwind_7ff7fa8e3d00(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d7f80(param_2 + 0x480);
  return;
}



// ===== sub_43D20  Unwind@7ff7fa8e3d20  size=16 =====

void Unwind_7ff7fa8e3d20(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}



// ===== sub_43D30  Unwind@7ff7fa8e3d30  size=16 =====

void Unwind_7ff7fa8e3d30(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d14b0(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}



// ===== sub_43D40  Unwind@7ff7fa8e3d40  size=19 =====

void Unwind_7ff7fa8e3d40(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d0e90((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xa0));
  return;
}



// ===== sub_43D60  Unwind@7ff7fa8e3d60  size=12 =====

void Unwind_7ff7fa8e3d60(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d11b0(*(undefined8 **)(param_2 + 0x58));
  return;
}



// ===== sub_43D70  Unwind@7ff7fa8e3d70  size=14 =====

void Unwind_7ff7fa8e3d70(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e3d77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x58));
  return;
}



// ===== sub_43D80  Unwind@7ff7fa8e3d80  size=12 =====

void Unwind_7ff7fa8e3d80(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8cfcf0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_43D90  Unwind@7ff7fa8e3d90  size=16 =====

void Unwind_7ff7fa8e3d90(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}



// ===== sub_43DA0  Unwind@7ff7fa8e3da0  size=16 =====

void Unwind_7ff7fa8e3da0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d14b0(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}



// ===== sub_43DB0  Unwind@7ff7fa8e3db0  size=14 =====

void Unwind_7ff7fa8e3db0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7fa8e3db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x60));
  return;
}



// ===== sub_43DC0  Unwind@7ff7fa8e3dc0  size=19 =====

void Unwind_7ff7fa8e3dc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d0e90((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xa0));
  return;
}



// ===== sub_43DE0  Unwind@7ff7fa8e3de0  size=12 =====

void Unwind_7ff7fa8e3de0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d2d00(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_43DF0  Unwind@7ff7fa8e3df0  size=16 =====

void Unwind_7ff7fa8e3df0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x60) + 0x28));
  return;
}



// ===== sub_43E00  Unwind@7ff7fa8e3e00  size=12 =====

void Unwind_7ff7fa8e3e00(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a17a0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_43E10  Unwind@7ff7fa8e3e10  size=16 =====

void Unwind_7ff7fa8e3e10(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x18));
  return;
}



// ===== sub_43E20  Unwind@7ff7fa8e3e20  size=19 =====

void Unwind_7ff7fa8e3e20(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d1630((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0x90));
  return;
}



// ===== sub_43F10  Unwind@7ff7fa8e3f10  size=12 =====

void Unwind_7ff7fa8e3f10(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a17a0(*(undefined8 **)(param_2 + 0x70));
  return;
}



// ===== sub_43F60  Unwind@7ff7fa8e3f60  size=12 =====

void Unwind_7ff7fa8e3f60(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a2db0((longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_43FC0  Unwind@7ff7fa8e3fc0  size=12 =====

void Unwind_7ff7fa8e3fc0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a2db0((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_44030  Unwind@7ff7fa8e4030  size=12 =====

void Unwind_7ff7fa8e4030(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_44040  Unwind@7ff7fa8e4040  size=12 =====

void Unwind_7ff7fa8e4040(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_44050  Unwind@7ff7fa8e4050  size=12 =====

void Unwind_7ff7fa8e4050(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_44060  Unwind@7ff7fa8e4060  size=12 =====

void Unwind_7ff7fa8e4060(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_44070  Unwind@7ff7fa8e4070  size=12 =====

void Unwind_7ff7fa8e4070(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_44080  Unwind@7ff7fa8e4080  size=12 =====

void Unwind_7ff7fa8e4080(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_44090  Unwind@7ff7fa8e4090  size=12 =====

void Unwind_7ff7fa8e4090(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_440A0  Unwind@7ff7fa8e40a0  size=12 =====

void Unwind_7ff7fa8e40a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_440B0  Unwind@7ff7fa8e40b0  size=12 =====

void Unwind_7ff7fa8e40b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x78));
  return;
}



// ===== sub_440D0  Unwind@7ff7fa8e40d0  size=12 =====

void Unwind_7ff7fa8e40d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8d8900((undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_440E0  Unwind@7ff7fa8e40e0  size=12 =====

void Unwind_7ff7fa8e40e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a3d40(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_440F0  Unwind@7ff7fa8e40f0  size=16 =====

void Unwind_7ff7fa8e40f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c40b0((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x28));
  return;
}



// ===== sub_44100  Unwind@7ff7fa8e4100  size=12 =====

void Unwind_7ff7fa8e4100(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a2db0((longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_44110  Unwind@7ff7fa8e4110  size=12 =====

void Unwind_7ff7fa8e4110(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x90));
  return;
}



// ===== sub_44170  Unwind@7ff7fa8e4170  size=16 =====

void Unwind_7ff7fa8e4170(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x60) + 8));
  return;
}



// ===== sub_441A0  Unwind@7ff7fa8e41a0  size=12 =====

void Unwind_7ff7fa8e41a0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8a2db0((longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_441E0  Unwind@7ff7fa8e41e0  size=12 =====

void Unwind_7ff7fa8e41e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8c35a0(*(undefined8 **)(param_2 + 0x98));
  return;
}



// ===== sub_44220  Unwind@7ff7fa8e4220  size=12 =====

void Unwind_7ff7fa8e4220(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_2 + 0x58));
  return;
}



// ===== sub_44250  Unwind@7ff7fa8e4250  size=16 =====

void Unwind_7ff7fa8e4250(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x60) + 0x28));
  return;
}



// ===== sub_44260  Unwind@7ff7fa8e4260  size=16 =====

void Unwind_7ff7fa8e4260(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x60) + 0x28));
  return;
}



// ===== sub_44270  Unwind@7ff7fa8e4270  size=16 =====

void Unwind_7ff7fa8e4270(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x60) + 0x28));
  return;
}



// ===== sub_44280  Unwind@7ff7fa8e4280  size=12 =====

void Unwind_7ff7fa8e4280(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8c0680((longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_44290  Unwind@7ff7fa8e4290  size=12 =====

void Unwind_7ff7fa8e4290(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8ac9b0(param_2 + 0x38);
  return;
}



// ===== sub_442A0  Unwind@7ff7fa8e42a0  size=12 =====

void Unwind_7ff7fa8e42a0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8c0680((longlong *)(param_2 + 0x38));
  return;
}



// ===== sub_442B0  Unwind@7ff7fa8e42b0  size=12 =====

void Unwind_7ff7fa8e42b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_442C0  Unwind@7ff7fa8e42c0  size=12 =====

void Unwind_7ff7fa8e42c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8be570((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_442D0  Unwind@7ff7fa8e42d0  size=12 =====

void Unwind_7ff7fa8e42d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b3c20((longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_442E0  Unwind@7ff7fa8e42e0  size=12 =====

void Unwind_7ff7fa8e42e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b3c20((longlong *)(param_2 + 0x70));
  return;
}



// ===== sub_442F0  Unwind@7ff7fa8e42f0  size=12 =====

void Unwind_7ff7fa8e42f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b3c20((longlong *)(param_2 + 0x50));
  return;
}



// ===== sub_44300  Unwind@7ff7fa8e4300  size=12 =====

void Unwind_7ff7fa8e4300(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b3c20((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_44310  Unwind@7ff7fa8e4310  size=12 =====

void Unwind_7ff7fa8e4310(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b3c20((longlong *)(param_2 + 0x88));
  return;
}



// ===== sub_44320  Unwind@7ff7fa8e4320  size=12 =====

void Unwind_7ff7fa8e4320(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b2b10(param_2 + 0x60);
  return;
}



// ===== sub_44330  Unwind@7ff7fa8e4330  size=12 =====

void Unwind_7ff7fa8e4330(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8b1db0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_44340  Unwind@7ff7fa8e4340  size=12 =====

void Unwind_7ff7fa8e4340(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8c0680((longlong *)(param_2 + 0x50));
  return;
}



// ===== sub_44350  Unwind@7ff7fa8e4350  size=12 =====

void Unwind_7ff7fa8e4350(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8c0680((longlong *)(param_2 + 0x78));
  return;
}



// ===== sub_44360  Unwind@7ff7fa8e4360  size=12 =====

void Unwind_7ff7fa8e4360(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a13d0((undefined8 *)(param_2 + 0x50));
  return;
}



// ===== sub_443C0  Unwind@7ff7fa8e43c0  size=16 =====

void Unwind_7ff7fa8e43c0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7fa8c0680((longlong *)(param_2 + 0x78));
  return;
}



// ===== sub_443D0  Unwind@7ff7fa8e43d0  size=12 =====

void Unwind_7ff7fa8e43d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7fa8a1370(param_2 + 0x70);
  return;
}



// ===== sub_443E0  Unwind@7ff7fa8e43e0  size=12 =====

void Unwind_7ff7fa8e43e0(void)

{
  FUN_7ff7fa8c35a0(&PTR_PTR_7ff7fa914b00);
  return;
}


