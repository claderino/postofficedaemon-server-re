// #### module: UnsentPostChecker.cpp   (1 functions) ####

// ===== sub_0C860  UnsentPostChecker::HandleEvent  size=321 =====

ulonglong UnsentPostChecker__HandleEvent(longlong param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  
  iVar1 = *(int *)(DAT_7ff7fa914860 + 0x20);
  uVar3 = DAT_7ff7fa914860;
  if ((((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 2)) && (iVar1 != 1)) {
    pwVar5 = (wchar_t *)0x17;
    pwVar6 = L"[%s], %s; <BEGIN TIMER HANDLER>";
    pwVar4 = L"UnsentPostChecker.cpp";
    FUN_7ff7fa8c44c0(1,L"UnsentPostChecker.cpp",0x17,L"[%s], %s; <BEGIN TIMER HANDLER>",'0');
    UnsentPostContextManager__CheckUnsentPost
              (*(longlong *)(DAT_7ff7fa914800 + 0x840),pwVar4,pwVar5,pwVar6);
    FUN_7ff7fa8c44c0(1,L"UnsentPostChecker.cpp",0x1b,L"[%s], %s; <END TIMER HANDLER>",'0');
    uVar2 = *(uint *)(DAT_7ff7fa914860 + 0x20);
    uVar3 = (ulonglong)uVar2;
    if (((uVar2 != 7) && (uVar2 != 8)) && ((uVar2 != 2 && (uVar2 != 1)))) {
      uVar3 = FUN_7ff7fa8d4e90(*(longlong *)(DAT_7ff7fa914800 + 0x718),
                               *(int *)(*(longlong *)(DAT_7ff7fa914800 + 0x728) + 0x38) * 1000,
                               param_1);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_7ff7fa8c44c0(0,L"UnsentPostChecker.cpp",0x20,
                                 L"[%s], %s; failed to add unsent post checker timer",'0');
        return uVar3 & 0xffffffffffffff00;
      }
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}


