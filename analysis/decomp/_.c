// #### module: ?   (2 functions) ####

// ===== sub_01000  FUN_7ff7fa8a1000  size=59 =====

void FUN_7ff7fa8a1000(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR";
  FUN_7ff7fa8c44c0(0,
                   L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xa5,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",
                   in_stack_fffffffffffffff8);
  FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xa5,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",pwVar1);
  return;
}



// ===== sub_01040  FUN_7ff7fa8a1040  size=225 =====

void FUN_7ff7fa8a1040(longlong param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char unaff_DIL;
  wchar_t *pwVar4;
  
  if ((param_2 == (char *)0x0) || (param_3 < 0)) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"",pwVar4);
  }
  lVar3 = -1;
  *(char **)(param_1 + 8) = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(int *)(param_1 + 0x14) = param_3;
  iVar2 = ~(uint)lVar3 - 1;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 <= param_3) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7fa8c44c0(0,
                     L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7fa8c38b0(L"e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7fa8c2b40("e:\\dailybuild01\\postofficedaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"",pwVar4);
  }
  return;
}


