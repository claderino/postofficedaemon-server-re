// #### module: PacketBuffer.cpp   (14 functions) ####

// ===== sub_2D250  FUN_7ff7fa8cd250  size=808 =====

ulonglong FUN_7ff7fa8cd250(float *param_1,uint param_2,char *param_3,ulonglong param_4,
                          longlong param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  short *_Src;
  void *pvVar3;
  size_t _Size;
  short sVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 uVar7;
  short *psVar8;
  short *psVar9;
  char *pcVar10;
  float *pfVar11;
  float *pfVar12;
  wchar_t *pwVar13;
  float *pfVar14;
  char cVar15;
  undefined4 in_stack_ffffffffffffffc8;
  
  pfVar14 = (float *)((ulonglong)param_2 + (longlong)param_1);
  if (param_4 == 0) {
    uVar5 = 0xffffffffffffffff;
    pcVar10 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar15 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar15 != '\0');
    param_4 = ~uVar5 - 1;
  }
  pfVar12 = param_1;
  if (*param_3 != '\0') {
    psVar8 = (short *)(param_5 + -8);
    pcVar10 = param_3;
    pfVar11 = param_1;
    do {
      cVar15 = (char)in_stack_ffffffffffffffc8;
      pfVar12 = pfVar11;
      if (param_4 <= (ulonglong)((longlong)pcVar10 - (longlong)param_3)) break;
      psVar9 = psVar8;
      switch(*pcVar10) {
      case ';':
        break;
      default:
        cVar15 = *pcVar10;
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0xb1,L"Unknown type %C",cVar15);
        pwVar13 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0xb2,L"== CRASH == ASSERT CRASH",cVar15);
        FUN_7ff7fa8c38b0(L"source\\PacketBuffer.cpp",0xb2,L"== CRASH == ASSERT CRASH",pwVar13);
        uVar7 = 0xb2;
        goto LAB_7ff7fa8cd55b;
      case 'C':
      case 'E':
      case 'U':
      case 'h':
      case 'u':
        pfVar12 = (float *)((longlong)pfVar11 + 2);
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        psVar9 = psVar8 + 4;
        *(short *)pfVar11 = psVar8[4];
        break;
      case 'K':
      case 'b':
        sVar4 = psVar8[8];
        pvVar3 = *(void **)(psVar8 + 4);
        psVar9 = psVar8 + 8;
        pfVar12 = (float *)((longlong)sVar4 + 2U + (longlong)pfVar11);
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        *(short *)pfVar11 = sVar4;
        memcpy((short *)((longlong)pfVar11 + 2),pvVar3,(longlong)sVar4);
        break;
      case 'P':
        if ((float *)((longlong)pfVar11 + 1U) <= pfVar14) {
          pfVar1 = (float *)((longlong)pfVar11 + 3);
          *(char *)pfVar11 = (char)psVar8[4];
          if (pfVar1 <= pfVar14) {
            psVar9 = psVar8 + 0x10;
            *(short *)((longlong)pfVar11 + 1U) = psVar8[8];
            sVar4 = *psVar9;
            pvVar3 = *(void **)(psVar8 + 0xc);
            pfVar12 = (float *)((longlong)sVar4 + 2U + (longlong)pfVar1);
            if (pfVar12 <= pfVar14) {
              *(short *)pfVar1 = sVar4;
              memcpy((undefined1 *)((longlong)pfVar11 + 5),pvVar3,(longlong)sVar4);
              break;
            }
          }
        }
LAB_7ff7fa8cd4ab:
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0xbc,L"Compose overflow.",cVar15);
        pwVar13 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0xbd,L"== CRASH == ASSERT CRASH",cVar15);
        FUN_7ff7fa8c38b0(L"source\\PacketBuffer.cpp",0xbd,L"== CRASH == ASSERT CRASH",pwVar13);
        uVar7 = 0xbd;
LAB_7ff7fa8cd55b:
        FUN_7ff7fa8c2b40("source\\PacketBuffer.cpp",uVar7,L"",pwVar13);
        return 0;
      case 'Q':
      case 'c':
        pfVar12 = (float *)((longlong)pfVar11 + 1);
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        psVar9 = psVar8 + 4;
        *(char *)pfVar11 = (char)psVar8[4];
        break;
      case 'd':
      case 'i':
        pfVar12 = pfVar11 + 1;
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        psVar9 = psVar8 + 4;
        *pfVar11 = *(float *)(psVar8 + 4);
        break;
      case 'f':
        pfVar12 = pfVar11 + 1;
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        psVar9 = psVar8 + 4;
        *pfVar11 = (float)*(double *)(psVar8 + 4);
        break;
      case 'o':
        pfVar12 = pfVar11 + 4;
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        puVar2 = *(undefined8 **)(psVar8 + 4);
        psVar9 = psVar8 + 4;
        *(undefined8 *)pfVar11 = *puVar2;
        *(undefined8 *)(pfVar11 + 2) = puVar2[1];
        break;
      case 'q':
        pfVar12 = pfVar11 + 2;
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        psVar9 = psVar8 + 4;
        *(undefined8 *)pfVar11 = *(undefined8 *)(psVar8 + 4);
        break;
      case 's':
        _Src = *(short **)(psVar8 + 4);
        lVar6 = -1;
        psVar9 = psVar8 + 4;
        psVar8 = _Src;
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar4 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar4 != 0);
        sVar4 = ~(ushort)lVar6 - 1;
        _Size = (longlong)sVar4 * 2;
        pfVar12 = (float *)(_Size + 2 + (longlong)pfVar11);
        if (pfVar14 < pfVar12) goto LAB_7ff7fa8cd4ab;
        *(short *)pfVar11 = sVar4;
        memcpy((short *)((longlong)pfVar11 + 2),_Src,_Size);
      }
      pcVar10 = pcVar10 + 1;
      psVar8 = psVar9;
      pfVar11 = pfVar12;
    } while (*pcVar10 != '\0');
  }
  return (longlong)pfVar12 - (longlong)param_1 & 0xffff;
}



// ===== sub_2D5E0  FUN_7ff7fa8cd5e0  size=1047 =====

ulonglong FUN_7ff7fa8cd5e0(short *param_1,uint param_2,char *param_3,ulonglong param_4,
                          longlong param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined8 *puVar4;
  undefined2 *_Dst;
  short *psVar5;
  char *pcVar6;
  short *psVar7;
  short sVar8;
  longlong lVar9;
  ulonglong uVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  size_t _Size;
  wchar_t *pwVar17;
  undefined4 in_stack_ffffffffffffff98;
  
  psVar13 = (short *)((ulonglong)param_2 + (longlong)param_1);
  if (param_4 == 0) {
    uVar10 = 0xffffffffffffffff;
    pcVar14 = param_3;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    param_4 = ~uVar10 - 1;
  }
  psVar12 = param_1;
  if (*param_3 != '\0') {
    puVar15 = (undefined8 *)(param_5 + -8);
    psVar11 = param_1;
    pcVar14 = param_3;
    do {
      psVar12 = psVar11;
      if (param_4 <= (ulonglong)((longlong)pcVar14 - (longlong)param_3)) break;
      switch(*pcVar14) {
      case ';':
        break;
      default:
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x193,L"Unknown type %C",*pcVar14);
        return 0;
      case 'C':
      case 'E':
      case 'U':
      case 'h':
      case 'u':
        psVar12 = psVar11 + 1;
        if (psVar13 < psVar12) {
LAB_7ff7fa8cd9ba:
          pwVar17 = L"Decompose overflow.";
          uVar16 = 0x19d;
LAB_7ff7fa8cd922:
          FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",uVar16,pwVar17,
                           (char)in_stack_ffffffffffffff98);
          return 0;
        }
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(short *)*puVar4 = *psVar11;
        break;
      case 'K':
      case 'b':
        if (psVar13 < psVar11 + 1) goto LAB_7ff7fa8cd9ba;
        sVar2 = *psVar11;
        puVar4 = puVar15 + 1;
        psVar5 = (short *)puVar15[2];
        puVar15 = puVar15 + 2;
        if (sVar2 < 0) {
          pwVar17 = L"src size underflow";
          uVar16 = 300;
LAB_7ff7fa8cd8f4:
          FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",uVar16,pwVar17,
                           (char)in_stack_ffffffffffffff98);
          return 0;
        }
        if (*psVar5 < sVar2) {
          pwVar17 = L"not enough buffer";
          uVar16 = 0x131;
          goto LAB_7ff7fa8cd8f4;
        }
        psVar12 = (short *)((longlong)sVar2 + 2U + (longlong)psVar11);
        if (psVar13 < psVar12) {
          pwVar17 = L"buffer overflow";
          uVar16 = 0x136;
          goto LAB_7ff7fa8cd8f4;
        }
        memcpy((void *)*puVar4,psVar11 + 1,(longlong)sVar2);
        *psVar5 = sVar2;
        break;
      case 'P':
        if (psVar13 < (short *)((longlong)psVar11 + 5U)) goto LAB_7ff7fa8cd9ba;
        pcVar6 = (char *)puVar15[1];
        sVar8 = *psVar11;
        puVar4 = puVar15 + 3;
        sVar2 = *(short *)((longlong)psVar11 + 1);
        sVar3 = *(short *)((longlong)psVar11 + 3);
        psVar5 = (short *)puVar15[2];
        puVar15 = puVar15 + 4;
        psVar7 = (short *)*puVar15;
        if ((char)sVar8 < '\x01') {
          pwVar17 = L"invalid property type id";
          uVar16 = 0x150;
          goto LAB_7ff7fa8cd8f4;
        }
        if (sVar2 < 0) {
          pwVar17 = L"src count underflow";
          uVar16 = 0x155;
          goto LAB_7ff7fa8cd8f4;
        }
        if (sVar3 < 0) {
          pwVar17 = L"src size underflow";
          uVar16 = 0x15a;
          goto LAB_7ff7fa8cd8f4;
        }
        if (*psVar7 < sVar3) {
          pwVar17 = L"not enough buffer";
          uVar16 = 0x15f;
          goto LAB_7ff7fa8cd8f4;
        }
        _Size = (size_t)sVar3;
        if (psVar13 < (short *)((longlong)psVar11 + _Size + 4)) {
          pwVar17 = L"buffer overflow";
          uVar16 = 0x164;
          goto LAB_7ff7fa8cd8f4;
        }
        memcpy((void *)*puVar4,*(void **)((longlong)psVar11 + 5U),_Size);
        psVar12 = (short *)((longlong)psVar11 + _Size + 5);
        *pcVar6 = (char)sVar8;
        *psVar7 = sVar3;
        *psVar5 = sVar2;
        break;
      case 'Q':
      case 'c':
        psVar12 = (short *)((longlong)psVar11 + 1);
        if (psVar13 < psVar12) goto LAB_7ff7fa8cd9ba;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(char *)*puVar4 = (char)*psVar11;
        break;
      case 'd':
      case 'f':
      case 'i':
        psVar12 = psVar11 + 2;
        if (psVar13 < psVar12) goto LAB_7ff7fa8cd9ba;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(undefined4 *)*puVar4 = *(undefined4 *)psVar11;
        break;
      case 'o':
        psVar12 = psVar11 + 8;
        if (psVar13 < psVar12) goto LAB_7ff7fa8cd9ba;
        puVar4 = (undefined8 *)puVar15[1];
        puVar15 = puVar15 + 1;
        *puVar4 = *(undefined8 *)psVar11;
        puVar4[1] = *(undefined8 *)(psVar11 + 4);
        break;
      case 'q':
        psVar12 = psVar11 + 4;
        if (psVar13 < psVar12) goto LAB_7ff7fa8cd9ba;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(undefined8 *)*puVar4 = *(undefined8 *)psVar11;
        break;
      case 's':
        if (psVar13 < psVar11 + 1) goto LAB_7ff7fa8cd9ba;
        sVar2 = *psVar11;
        _Dst = (undefined2 *)puVar15[1];
        sVar3 = *(short *)(puVar15 + 2);
        puVar15 = puVar15 + 2;
        *_Dst = 0;
        if (sVar2 < 0) {
          pwVar17 = L"length underflow";
          uVar16 = 0x10c;
          goto LAB_7ff7fa8cd922;
        }
        if ((int)sVar3 < sVar2 + 1) {
          pwVar17 = L"string buffer is too small";
          uVar16 = 0x111;
          goto LAB_7ff7fa8cd922;
        }
        lVar9 = (longlong)sVar2;
        psVar12 = psVar11 + lVar9 + 1;
        if (psVar13 < psVar12) {
          pwVar17 = L"length overflow";
          uVar16 = 0x116;
          goto LAB_7ff7fa8cd8f4;
        }
        memcpy(_Dst,psVar11 + 1,lVar9 * 2);
        _Dst[lVar9] = 0;
      }
      pcVar14 = pcVar14 + 1;
      psVar11 = psVar12;
    } while (*pcVar14 != '\0');
  }
  return (longlong)psVar12 - (longlong)param_1 & 0xffff;
}



// ===== sub_2DA60  FUN_7ff7fa8cda60  size=576 =====

ulonglong FUN_7ff7fa8cda60(undefined2 *param_1,uint param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  wchar_t *_Dst;
  char *pcVar3;
  wchar_t *_Format;
  wchar_t *pwVar4;
  char cVar5;
  undefined4 in_stack_ffffffffffffffc8;
  
  pwVar4 = param_1 + 1;
  _Dst = pwVar4;
  if (*param_3 != '\0') {
    pcVar3 = param_3;
    do {
      if ((longlong)pcVar3 - (longlong)param_3 == -1) break;
      switch(*pcVar3) {
      case ';':
        goto switchD_7ff7fa8cdae3_caseD_3b;
      default:
        cVar5 = *pcVar3;
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x263,L"Unknown type %C",cVar5);
        pwVar4 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x264,L"== CRASH == ASSERT CRASH",cVar5);
        FUN_7ff7fa8c38b0(L"source\\PacketBuffer.cpp",0x264,L"== CRASH == ASSERT CRASH",pwVar4);
        uVar2 = 0x264;
        goto LAB_7ff7fa8cdc5a;
      case 'C':
      case 'h':
        break;
      case 'c':
        break;
      case 'd':
      case 'i':
        break;
      case 'f':
        iVar1 = swprintf_s(_Dst,(longlong)
                                ((longlong)param_1 + ((ulonglong)param_2 - (longlong)_Dst)) >> 1,
                           L"%f ");
        goto LAB_7ff7fa8cdb77;
      case 'q':
        _Format = L"%I64d ";
        goto LAB_7ff7fa8cdb5d;
      case 's':
        _Format = L"%s ";
LAB_7ff7fa8cdb5d:
        iVar1 = swprintf_s(_Dst,(longlong)
                                ((longlong)param_1 + ((ulonglong)param_2 - (longlong)_Dst)) >> 1,
                           _Format);
        goto LAB_7ff7fa8cdb77;
      }
      iVar1 = swprintf_s(_Dst,(longlong)((longlong)param_1 + ((ulonglong)param_2 - (longlong)_Dst))
                              >> 1,L"%d ");
LAB_7ff7fa8cdb77:
      cVar5 = (char)in_stack_ffffffffffffffc8;
      if (iVar1 < 0) {
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x276,L"Compose Text overflow.",cVar5);
        pwVar4 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x277,L"== CRASH == ASSERT CRASH",cVar5);
        FUN_7ff7fa8c38b0(L"source\\PacketBuffer.cpp",0x277,L"== CRASH == ASSERT CRASH",pwVar4);
        uVar2 = 0x277;
LAB_7ff7fa8cdc5a:
        FUN_7ff7fa8c2b40("source\\PacketBuffer.cpp",uVar2,L"",pwVar4);
        return 0;
      }
      _Dst = _Dst + iVar1;
switchD_7ff7fa8cdae3_caseD_3b:
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  if (_Dst == pwVar4) {
    *param_1 = 0;
  }
  else {
    _Dst = _Dst + -1;
    *param_1 = (short)((longlong)_Dst - (longlong)param_1 >> 1);
  }
  return (longlong)_Dst - (longlong)param_1 & 0xffff;
}



// ===== sub_2DD00  FUN_7ff7fa8cdd00  size=120 =====

ulonglong FUN_7ff7fa8cdd00(wchar_t *param_1)

{
  int iVar1;
  undefined **in_RAX;
  undefined4 extraout_var;
  longlong lVar2;
  
  lVar2 = 0;
  if (PTR_DAT_7ff7fa9130b0 != (undefined *)0x0) {
    in_RAX = &PTR_DAT_7ff7fa9130b0;
    do {
      iVar1 = wcsncmp(param_1,(wchar_t *)*in_RAX,2);
      if (iVar1 == 0) {
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
      }
      lVar2 = lVar2 + 1;
      in_RAX = &PTR_DAT_7ff7fa9130b0 + lVar2;
    } while ((&PTR_DAT_7ff7fa9130b0)[lVar2] != (undefined *)0x0);
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



// ===== sub_2DD80  FUN_7ff7fa8cdd80  size=228 =====

ulonglong FUN_7ff7fa8cdd80(ushort *param_1,ushort *param_2,longlong *param_3)

{
  ushort _C;
  wint_t wVar1;
  int iVar2;
  ushort *puVar3;
  
  if (param_2 <= param_1) {
    return 0xffffffff;
  }
  puVar3 = param_1 + 2;
  _C = *puVar3;
  *param_3 = 0;
  while (_C != 0) {
    if (_C == 0x20) goto LAB_7ff7fa8cde3c;
    if (param_2 <= puVar3) break;
    *param_3 = *param_3 << 4;
    iVar2 = iswdigit(_C);
    if (iVar2 == 0) {
      wVar1 = towupper(*puVar3);
      if ((wVar1 < 0x41) || (wVar1 = towupper(*puVar3), 0x46 < wVar1)) {
        return 0xffffffff;
      }
      wVar1 = towupper(*puVar3);
      iVar2 = wVar1 - 0x37;
    }
    else {
      iVar2 = *puVar3 - 0x30;
    }
    _C = puVar3[1];
    puVar3 = puVar3 + 1;
    *param_3 = *param_3 + (longlong)iVar2;
  }
  if (*puVar3 == 0x20) {
LAB_7ff7fa8cde3c:
    puVar3 = puVar3 + 1;
  }
  return (longlong)puVar3 - (longlong)param_1 >> 1 & 0xffffffff;
}



// ===== sub_2DE70  FUN_7ff7fa8cde70  size=218 =====

ulonglong FUN_7ff7fa8cde70(ushort *param_1,ushort *param_2,longlong *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  
  if (param_2 <= param_1) {
    return 0xffffffff;
  }
  iVar4 = 1;
  if (*param_1 == 0x2d) {
    iVar4 = -1;
  }
  else {
    puVar3 = param_1;
    if (*param_1 != 0x2b) goto LAB_7ff7fa8cdec0;
  }
  puVar3 = param_1 + 1;
LAB_7ff7fa8cdec0:
  uVar1 = *puVar3;
  *param_3 = 0;
  while (uVar1 != 0) {
    if (uVar1 == 0x20) goto LAB_7ff7fa8cdf13;
    if (param_2 <= puVar3) break;
    iVar2 = iswdigit(uVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    *param_3 = (longlong)(int)(uVar1 - 0x30) + *param_3 * 10;
    uVar1 = *puVar3;
  }
  if (*puVar3 == 0x20) {
LAB_7ff7fa8cdf13:
    puVar3 = puVar3 + 1;
  }
  *param_3 = *param_3 * (longlong)iVar4;
  return (longlong)puVar3 - (longlong)param_1 >> 1 & 0xffffffff;
}



// ===== sub_2DF50  FUN_7ff7fa8cdf50  size=131 =====

ulonglong FUN_7ff7fa8cdf50(short *param_1,short *param_2,short *param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  
  psVar1 = param_3 + param_4;
  if (param_2 <= param_1) {
    return 0xffffffff;
  }
  sVar2 = *param_1;
  psVar4 = param_1;
  if (sVar2 == 0x22) {
    psVar4 = param_1 + 1;
  }
  sVar3 = *psVar4;
  do {
    if ((sVar3 == 0) || (param_2 <= psVar4)) goto LAB_7ff7fa8cdfb8;
    if (sVar2 == 0x22) {
      if (sVar3 == 0x22) {
        psVar4 = psVar4 + 1;
LAB_7ff7fa8cdfb8:
        *param_3 = 0;
        if (*psVar4 == 0x20) {
          psVar4 = psVar4 + 1;
        }
        return (longlong)psVar4 - (longlong)param_1 >> 1 & 0xffffffff;
      }
    }
    else if (sVar3 == 0x20) goto LAB_7ff7fa8cdfb8;
    *param_3 = sVar3;
    param_3 = param_3 + 1;
    psVar4 = psVar4 + 1;
    if (psVar1 <= param_3) {
      return 0xffffffff;
    }
    sVar3 = *psVar4;
  } while( true );
}



// ===== sub_2DFE0  FUN_7ff7fa8cdfe0  size=744 =====

ulonglong FUN_7ff7fa8cdfe0(short *param_1,char *param_2,longlong param_3)

{
  undefined8 *puVar1;
  short *psVar2;
  wchar_t *pwVar3;
  int iVar4;
  ulonglong uVar5;
  char cVar6;
  longlong lVar7;
  char *pcVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  longlong local_res8;
  char in_stack_ffffffffffffffc8;
  
  pwVar10 = param_1 + 1;
  pwVar3 = pwVar10 + *param_1;
  if (*param_2 != '\0') {
    lVar7 = param_3 + -8;
    pcVar8 = param_2;
    do {
      if ((longlong)pcVar8 - (longlong)param_2 == -1) break;
      switch(*pcVar8) {
      case 'C':
      case 'h':
        if (pwVar3 <= pwVar10) {
LAB_7ff7fa8ce264:
          FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",899,L"Decompose Text overflow.",
                           in_stack_ffffffffffffffc8);
          return 0;
        }
        uVar5 = FUN_7ff7fa8cdd00(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff7fa8cde70((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff7fa8cdd80((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff7fa8ce264;
        pwVar10 = pwVar10 + iVar4;
        if (0xffff < local_res8 + 0x8000U) {
          uVar9 = 0x310;
LAB_7ff7fa8ce231:
          cVar6 = (char)local_res8;
          pwVar10 = L"Decompose Text, format(\'%C\'), value(%I64d)";
LAB_7ff7fa8ce23d:
          FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",uVar9,pwVar10,cVar6);
          return 0;
        }
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        *(short *)*puVar1 = (short)local_res8;
        break;
      default:
        cVar6 = *pcVar8;
        pwVar10 = L"Unknown type %C";
        uVar9 = 0x379;
        goto LAB_7ff7fa8ce23d;
      case 'c':
        if (pwVar3 <= pwVar10) goto LAB_7ff7fa8ce264;
        uVar5 = FUN_7ff7fa8cdd00(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff7fa8cde70((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff7fa8cdd80((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff7fa8ce264;
        pwVar10 = pwVar10 + iVar4;
        if (0xff < local_res8 + 0x80U) {
          uVar9 = 0x308;
          goto LAB_7ff7fa8ce231;
        }
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        *(char *)*puVar1 = (char)local_res8;
        break;
      case 'd':
      case 'i':
        if (pwVar3 <= pwVar10) goto LAB_7ff7fa8ce264;
        uVar5 = FUN_7ff7fa8cdd00(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff7fa8cde70((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff7fa8cdd80((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff7fa8ce264;
        pwVar10 = pwVar10 + iVar4;
        if (0xffffffff < local_res8 + 0x80000000U) {
          uVar9 = 0x318;
          goto LAB_7ff7fa8ce231;
        }
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        *(int *)*puVar1 = (int)local_res8;
        break;
      case 'q':
        if (pwVar3 <= pwVar10) goto LAB_7ff7fa8ce264;
        uVar5 = FUN_7ff7fa8cdd00(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff7fa8cde70((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff7fa8cdd80((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff7fa8ce264;
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        pwVar10 = pwVar10 + iVar4;
        *(longlong *)*puVar1 = local_res8;
        break;
      case 's':
        puVar1 = (undefined8 *)(lVar7 + 8);
        psVar2 = (short *)(lVar7 + 0x10);
        lVar7 = lVar7 + 0x10;
        uVar5 = FUN_7ff7fa8cdf50(pwVar10,pwVar3,(short *)*puVar1,*psVar2);
        iVar4 = (int)uVar5;
        if (iVar4 == -2) {
          FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x33e,L"Decompose Text, invalid string",
                           in_stack_ffffffffffffffc8);
          return 0;
        }
        if (iVar4 < 0) goto LAB_7ff7fa8ce264;
        pwVar10 = pwVar10 + iVar4;
      }
      pcVar8 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
  }
  return (longlong)pwVar10 - (longlong)param_1 & 0xffff;
}



// ===== sub_2E320  FUN_7ff7fa8ce320  size=261 =====

undefined8 FUN_7ff7fa8ce320(longlong param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  int iVar3;
  undefined1 local_res10 [8];
  uint local_res20 [2];
  int local_28 [4];
  
  if (param_2 != (longlong *)0x0) {
    local_res10[0] = 0;
    for (; param_1 != 0; param_1 = *(longlong *)(param_1 + 0xfd0)) {
      if (*(longlong *)(param_1 + 0xfc8) == 0) {
        local_res20[0] = 0xfa2;
        iVar3 = (int)*(short *)(param_1 + 0x20);
        if (param_3 != (longlong *)0x0) {
          local_28[0] = iVar3 + -2;
          iVar1 = (**(code **)(*param_3 + 8))(param_3,param_1 + 0x22,local_28,local_res10);
          if (iVar1 == 0) {
            iVar3 = local_28[0] + 2;
          }
        }
        iVar3 = (**(code **)(*param_2 + 0x20))
                          (param_2,param_1 + 0x1e,local_res20,iVar3,local_res10[0]);
        if (iVar3 != 0) {
          uVar2 = FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x3c7,
                                   L"PacketBuffer, cannot ecrypt packet, error-code:%d",(char)iVar3)
          ;
          return uVar2 & 0xffffffffffffff00;
        }
        in_RAX = (ulonglong)local_res20[0];
        *(longlong *)(param_1 + 0xfc8) = param_1 + 0x1e;
        *(uint *)(param_1 + 0xfc0) = local_res20[0];
      }
    }
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_2E450  FUN_7ff7fa8ce450  size=200 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7fa8ce450(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*param_1 != 0) {
      FUN_7ff7fa8c44c0(0,L"source\\PacketBuffer.cpp",0x407,
                       L"== CRASH == [PacketBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(char)*param_1);
      FUN_7ff7fa8c38b0(L"source\\PacketBuffer.cpp",0x407,
                       L"== CRASH == [PacketBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(ulonglong)*param_1);
    }
    puVar2 = FUN_7ff7fa8ce740();
    *param_1 = 0x10;
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  puVar2 = *(undefined8 **)(param_1 + 2);
  uVar1 = puVar2[0x1fa];
  *param_1 = *param_1 - 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  puVar2[0x1fa] = 0;
  LOCK();
  *(int *)((longlong)puVar2 + 0xc) = *(int *)((longlong)puVar2 + 0xc) + 1;
  UNLOCK();
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  puVar2[2] = 0;
  *puVar2 = &PTR_FUN_7ff7fa907ac0;
  *(undefined4 *)(puVar2 + 1) = 0x50a;
  *(undefined4 *)(puVar2 + 0x1f8) = 0;
  puVar2[0x1f9] = 0;
  puVar2[3] = 0;
  *(undefined2 *)(puVar2 + 4) = 0;
  puVar2[0x1fa] = 0;
  LOCK();
  _DAT_7ff7fa914a40 = _DAT_7ff7fa914a40 + 1;
  UNLOCK();
  return puVar2;
}



// ===== sub_2E520  FUN_7ff7fa8ce520  size=251 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7fa8ce520(int *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 *puVar6;
  
  LOCK();
  _DAT_7ff7fa914a40 = _DAT_7ff7fa914a40 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  param_2[0x1fa] = *(undefined8 *)(param_1 + 2);
  *param_1 = *param_1 + 1;
  *(undefined8 **)(param_1 + 2) = param_2;
  if (0x40 < *param_1) {
    puVar6 = (undefined8 *)0x0;
    if (0 < *param_1 / 2) {
      uVar4 = (ulonglong)(uint)(*param_1 / 2);
      do {
        puVar6 = param_2;
        uVar4 = uVar4 - 1;
        param_2 = (undefined8 *)puVar6[0x1fa];
      } while (uVar4 != 0);
    }
    puVar6[0x1fa] = 0;
    iVar5 = 1;
    *param_1 = *param_1 / 2;
    plVar1 = param_2 + 0x1fa;
    lVar2 = *plVar1;
    puVar6 = param_2;
    while (lVar2 != 0) {
      puVar6 = (undefined8 *)*plVar1;
      iVar5 = iVar5 + 1;
      plVar1 = puVar6 + 0x1fa;
      lVar2 = *plVar1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cb0);
    _DAT_7ff7fa9149d0 = _DAT_7ff7fa9149d0 + iVar5;
    puVar3 = param_2;
    puVar6[0x1fa] = DAT_7ff7fa9149c8;
    DAT_7ff7fa9149c8 = puVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cb0);
  }
  return;
}



// ===== sub_2E620  FUN_7ff7fa8ce620  size=107 =====

void FUN_7ff7fa8ce620(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 0x28) == 0) {
    puVar2 = (undefined4 *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0x10,L"source\\PacketBuffer.cpp",0x448);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 2) = 0;
    }
    *(undefined4 **)(lVar1 + 0x28) = puVar2;
  }
  FUN_7ff7fa8ce690();
  return;
}



// ===== sub_2E690  FUN_7ff7fa8ce690  size=164 =====

void FUN_7ff7fa8ce690(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (DAT_7ff7fa9149c0 == (ulonglong *)0x0) {
    uVar3 = 0x400;
    do {
      uVar3 = uVar3 * 2;
    } while (uVar3 < 0xfd8);
    puVar1 = (ulonglong *)
             (**(code **)(PTR_PTR_7ff7fa9136f8 + 0x18))
                       (&PTR_PTR_7ff7fa9136f8,0x48,L"source\\PacketBuffer.cpp",0x460);
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 4));
      uVar2 = (ulonglong)DAT_7ff7fa91466c;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = uVar2;
    }
    DAT_7ff7fa9149c0 = puVar1;
    FUN_7ff7fa8d14c0(puVar1,uVar3);
  }
  return;
}



// ===== sub_2E740  FUN_7ff7fa8ce740  size=387 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7fa8ce740(void)

{
  longlong *plVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cb0);
  puVar5 = DAT_7ff7fa9149c8;
  puVar6 = (undefined8 *)0x0;
  for (iVar3 = 0; (DAT_7ff7fa9149c8 != (undefined8 *)0x0 && (iVar3 < 0x10)); iVar3 = iVar3 + 1) {
    puVar6 = DAT_7ff7fa9149c8;
    DAT_7ff7fa9149c8 = (undefined8 *)DAT_7ff7fa9149c8[0x1fa];
  }
  _DAT_7ff7fa9149d0 = _DAT_7ff7fa9149d0 - iVar3;
  if (DAT_7ff7fa9149c8 != (undefined8 *)0x0) {
    puVar6[0x1fa] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff7fa914cb0);
  if (iVar3 < 0x10) {
    uVar7 = (ulonglong)(0x10 - iVar3);
    do {
      plVar1 = DAT_7ff7fa9149c0;
      EnterCriticalSection((LPCRITICAL_SECTION)(DAT_7ff7fa9149c0 + 4));
      if ((ulonglong)plVar1[3] <= (ulonglong)plVar1[2]) {
        pvVar2 = VirtualAlloc((LPVOID)0x0,plVar1[1],0x3000,4);
        plVar1[2] = (longlong)pvVar2;
        plVar1[3] = (longlong)pvVar2 + plVar1[1];
      }
      puVar4 = (undefined8 *)plVar1[2];
      plVar1[2] = (longlong)puVar4 + *plVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar1 + 4));
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
        puVar4[2] = 0;
        *puVar4 = &PTR_FUN_7ff7fa907ac0;
        *(undefined4 *)(puVar4 + 1) = 0x50a;
        *(undefined4 *)(puVar4 + 0x1f8) = 0;
        puVar4[0x1f9] = 0;
        puVar4[3] = 0;
        *(undefined2 *)(puVar4 + 4) = 0;
        puVar4[0x1fa] = 0;
      }
      LOCK();
      *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + -1;
      UNLOCK();
      if (puVar6 == (undefined8 *)0x0) {
        puVar5 = puVar4;
      }
      else {
        puVar6[0x1fa] = puVar4;
      }
      LOCK();
      _DAT_7ff7fa914a00 = _DAT_7ff7fa914a00 + 1;
      UNLOCK();
      uVar7 = uVar7 - 1;
      puVar6 = puVar4;
    } while (uVar7 != 0);
  }
  return puVar5;
}


