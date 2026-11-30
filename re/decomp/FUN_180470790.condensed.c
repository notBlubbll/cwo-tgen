// FUN_180470790 @ 180470790 size 8254\n// from decomp-zone-column.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180470790(undefined8 *param_1,uint param_2)
{
  undefined8 *_Dst;
  byte bVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 *_Dst_00;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  undefined1 uVar23;
  int iVar24;
  ulonglong uVar25;
  undefined1 *puVar26;
  ulonglong uVar27;
  int iVar28;
  int iVar29;
  ulonglong uVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [64];
  float fVar47;
  longlong local_108;
  undefined4 local_bc;
  undefined8 local_b8;
  float local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  float local_a0;
  undefined4 local_9c;
  uVar3 = _UNK_18052f3c8;
  *param_1 = _DAT_18052f3c0;
  param_1[1] = uVar3;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x7e9);
  uVar5 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar20 = (uVar5 >> 0xf ^ uVar5) & 1;
  uVar30 = (ulonglong)uVar20;
  uVar5 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar19 = (uVar5 >> 0xf ^ uVar5) & 3;
  uVar5 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  iVar28 = (uVar19 - uVar20) + 0xd;
  uVar5 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar11 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar31 = uVar20 + 7;
  uVar27 = (ulonglong)uVar31;
  uVar5 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  fVar44 = ((float)((uVar5 >> 0xf ^ uVar5) % 1000) / DAT_18052f3b0) * DAT_1804fe760 + DAT_1804fe514;
  fVar42 = fVar44 * (float)((uVar6 >> 0xf ^ uVar6) % 6 + 0xa0);
  fVar43 = fVar44 * (float)((uVar11 >> 0xf ^ uVar11) % 6 + 0xa0);
  fVar44 = fVar44 * (float)((uVar10 >> 0xf ^ uVar10) % 6 + 0xa0);
  uVar5 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar6 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  memset(_Dst,0,0x4000);
  fVar33 = DAT_1804fb6e8;
  uVar5 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  if ((uVar6 >> 0xf ^ uVar6) * -0x55555555 + 0x55555555 < 0x55555555) {
    fVar34 = fVar42 * DAT_1804fb6e8;
    fVar38 = fVar43 * DAT_1804fb6e8;
    fVar47 = fVar44 * DAT_1804fb6e8;
    uVar14 = uVar30 * 0x1b + 199;
    lVar21 = 0;
    do {
      uVar4 = (undefined1)(int)fVar34;
      *(undefined1 *)((longlong)param_1 + lVar21 + uVar30 * 0x51 + 0x265) = uVar4;
      uVar16 = (undefined1)(int)fVar38;
      *(undefined1 *)((longlong)param_1 + lVar21 + uVar30 * 0x51 + 0x266) = uVar16;
      uVar23 = (undefined1)(int)fVar47;
      *(undefined1 *)((longlong)param_1 + lVar21 + uVar30 * 0x51 + 0x267) = uVar23;
      bVar1 = (byte)uVar14 & 0x3f;
      _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      lVar21 = lVar21 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while ((uVar19 - uVar30) * 0x51 + 0x41d != lVar21);
    uVar6 = param_2 + 8;
    iVar28 = iVar28 - (uVar5 & 1);
    puVar26 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x270);
    uVar15 = uVar30 * 0x1b + 0xca;
    uVar14 = uVar27;
    do {
      puVar26[-2] = uVar4;
      puVar26[-1] = uVar16;
      *puVar26 = uVar23;
      bVar1 = (byte)uVar15 & 0x3f;
      _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar14 = uVar14 + 1;
      puVar26 = puVar26 + 0x51;
      uVar15 = uVar15 + 0x1b;
    } while (uVar14 < uVar31 + iVar28);
    fVar44 = fVar44 * DAT_1804fef7c;
    fVar43 = fVar43 * DAT_1804fef7c;
    fVar42 = fVar42 * DAT_1804fef7c;
    puVar26 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x279);
    uVar14 = uVar30 * 0x1b + 0xcd;
    do {
      puVar26[-2] = (char)(int)(fVar42 * fVar33);
      puVar26[-1] = (char)(int)(fVar43 * fVar33);
      *puVar26 = (char)(int)(fVar44 * fVar33);
      bVar1 = (byte)uVar14 & 0x3f;
      _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      uVar27 = uVar27 + 1;
      puVar26 = puVar26 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar27 < uVar20 + iVar28 + 6);
  }
  else {
    uVar25 = (ulonglong)(iVar28 + uVar31 + ~(uVar5 % 3));
    fVar34 = fVar42 * DAT_1804fb6e8;
    fVar38 = fVar43 * DAT_1804fb6e8;
    fVar47 = fVar44 * DAT_1804fb6e8;
    puVar26 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x267);
    uVar14 = uVar30 * 0x1b + 199;
    uVar15 = uVar27;
    do {
      uVar4 = (undefined1)(int)fVar34;
      uVar16 = (undefined1)(int)fVar38;
      uVar23 = (undefined1)(int)fVar47;
      if (uVar15 < 0x19) {
        puVar26[-2] = uVar4;
        puVar26[-1] = uVar16;
        *puVar26 = uVar23;
        bVar1 = (byte)uVar14 & 0x3f;
        _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar15 = uVar15 + 1;
      puVar26 = puVar26 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar15 < uVar25);
    puVar26 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x279);
    uVar14 = uVar30 * 0x1b + 0xcd;
    do {
      if (uVar27 < 0x19) {
        puVar26[-2] = uVar4;
        puVar26[-1] = uVar16;
        *puVar26 = uVar23;
        bVar1 = (byte)uVar14 & 0x3f;
        _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar27 = uVar27 + 1;
      puVar26 = puVar26 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar27 < uVar25);
    uVar6 = param_2 + 9;
    uVar5 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    fVar34 = ((float)((uVar5 >> 0xf ^ uVar5) % 1000) / DAT_18052f3b0) * DAT_1804fe760 +
             DAT_1804fe514;
    uVar27 = uVar30 * 0x1b + 0xca;
    lVar21 = 0;
    do {
      *(char *)((longlong)param_1 + lVar21 + uVar30 * 0x51 + 0x26e) =
           (char)(int)(fVar34 * fVar42 * fVar33);
      *(char *)((longlong)param_1 + lVar21 + uVar30 * 0x51 + 0x26f) =
           (char)(int)(fVar34 * fVar43 * fVar33);
      *(char *)((longlong)param_1 + lVar21 + uVar30 * 0x51 + 0x270) =
           (char)(int)(fVar44 * fVar34 * fVar33);
      bVar1 = (byte)uVar27 & 0x3f;
      _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      lVar21 = lVar21 + 0x51;
      uVar27 = uVar27 + 0x1b;
    } while ((uVar19 - uVar30) * 0x51 + 0x41d != lVar21);
  }
  uVar5 = (uVar6 >> 0x10 ^ uVar6 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar5 >> 0xf ^ uVar5) % 3;
  if (uVar5 != 0) {
    uVar25 = (ulonglong)(uVar5 + uVar31);
    uVar27 = uVar30 + 7;
    puVar26 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x267);
    uVar15 = uVar30 * 0x1b + 199;
    uVar14 = uVar27;
    do {
      if (uVar14 < 0x19) {
        *(undefined2 *)(puVar26 + -2) = 0;
        *puVar26 = 0;
        bVar1 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar14 = uVar14 + 1;
      puVar26 = puVar26 + 0x51;
      uVar15 = uVar15 + 0x1b;
    } while (uVar14 < uVar25);
    puVar26 = (undefined1 *)((longlong)param_1 + uVar30 * 0x51 + 0x279);
    uVar14 = uVar30 * 0x1b + 0xcd;
    do {
      if (uVar27 < 0x19) {
        *(undefined2 *)(puVar26 + -2) = 0;
        *puVar26 = 0;
        bVar1 = (byte)uVar14 & 0x3f;
        _Dst[uVar14 >> 6] = _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      uVar27 = uVar27 + 1;
      puVar26 = puVar26 + 0x51;
      uVar14 = uVar14 + 0x1b;
    } while (uVar27 < uVar25);
  }
  uVar5 = (uVar6 + 3 >> 0x10 ^ uVar6 + 3 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  fVar44 = (float)((uVar5 >> 0xf ^ uVar5) % 0x50 + 0x50);
  auVar35 = vpsrld_avx(ZEXT416(uVar6 + 1),0x10);
  auVar36._4_4_ = DAT_1805019e0;
  auVar36._0_4_ = DAT_1805019e0;
  auVar36._8_4_ = DAT_1805019e0;
  auVar36._12_4_ = DAT_1805019e0;
  auVar36 = ZEXT416(uVar6 + 1) ^ auVar35 ^ auVar36;
  auVar35 = vpslld_avx(auVar36,3);
  auVar45._0_4_ = auVar36._0_4_ + auVar35._0_4_;
  auVar45._4_4_ = auVar36._4_4_ + auVar35._4_4_;
  auVar45._8_4_ = auVar36._8_4_ + auVar35._8_4_;
  auVar45._12_4_ = auVar36._12_4_ + auVar35._12_4_;
  auVar35 = vpsrld_avx(auVar45,4);
  auVar39._4_4_ = DAT_1805019e4;
  auVar39._0_4_ = DAT_1805019e4;
  auVar39._8_4_ = DAT_1805019e4;
  auVar39._12_4_ = DAT_1805019e4;
  auVar35 = vpmulld_avx(auVar35 ^ auVar45,auVar39);
  auVar37 = vpsrld_avx(auVar35,0xf);
  auVar37 = auVar37 ^ auVar35;
  auVar35 = vpshufd_avx(auVar37,0xf5);
  auVar40._4_4_ = DAT_180501b10;
  auVar40._0_4_ = DAT_180501b10;
  auVar40._8_4_ = DAT_180501b10;
  auVar40._12_4_ = DAT_180501b10;
  auVar35 = vpmuludq_avx(auVar35,auVar40);
  auVar45 = vpmuludq_avx(auVar37,auVar40);
  auVar45 = vpshufd_avx(auVar45,0xf5);
  auVar35 = vpblendd_avx2(auVar45,auVar35,10);
  auVar35 = vpsrld_avx(auVar35,6);
  auVar41._4_4_ = DAT_18052f230;
  auVar41._0_4_ = DAT_18052f230;
  auVar41._8_4_ = DAT_18052f230;
  auVar41._12_4_ = DAT_18052f230;
  auVar35 = vpmulld_avx(auVar35,auVar41);
  auVar35 = vpsubd_avx(auVar37,auVar35);
  auVar37._0_4_ = auVar35._0_4_ + DAT_18052f230;
  auVar37._4_4_ = auVar35._4_4_ + DAT_18052f230;
  auVar37._8_4_ = auVar35._8_4_ + DAT_18052f230;
  auVar37._12_4_ = auVar35._12_4_ + DAT_18052f230;
  auVar35 = vcvtdq2ps_avx(auVar37);
  uVar30 = uVar30 | 6;
  uVar5 = uVar6 + 4;
  fVar43 = DAT_1804fb6e8;
  fVar42 = DAT_1804fe514;
  fVar33 = DAT_1804fe514;
  fVar34 = DAT_1804fe514;
  fVar38 = DAT_1804fe514;
  fVar47 = DAT_1804fe514;
  uVar6 = 0;
  do {
    uVar10 = uVar5;
    auVar46 = ZEXT1664(auVar35);
    uVar5 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
    uVar19 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar19 = uVar19 >> 0xf ^ uVar19;
    uVar31 = uVar19 % 3;
    uVar5 = (uVar10 + 1 >> 0x10 ^ uVar10 + 1 ^ 0x3d) * 9;
    uVar11 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = uVar31 * 2 + 6;
    if (((uVar11 >> 0xf ^ uVar11) & 1) == 0) {
      local_bc = 0;
      local_b8 = vmovlps_avx(auVar35);
      local_ac = 0;
      local_a8 = vmovlps_avx(auVar35);
      local_9c = 0;
      local_b0 = fVar44;
      local_a0 = fVar44;
      FUN_1804825a0(param_1,&local_bc,0,1 - uVar31,(uVar20 + 6) - uVar6,3,uVar5 | 1,1);
      auVar45 = auVar46._0_16_;
    }
    else {
      iVar28 = *(int *)((longlong)param_1 + 4);
      auVar45 = auVar35;
      if (0 < iVar28) {
        iVar22 = 1 - uVar31;
        iVar7 = (uVar5 - uVar31) + 2;
        auVar37 = vmovshdup_avx(auVar35);
        iVar8 = *(int *)(param_1 + 1);
        iVar12 = *(int *)((longlong)param_1 + 0xc);
        iVar29 = (int)uVar30;
        uVar11 = (((uVar19 / 3) * 3 + iVar8 * iVar29) - uVar19) + 1;
        uVar5 = iVar28 * uVar11;
        puVar17 = param_1;
        iVar24 = iVar22;
        do {
          uVar4 = (undefined1)(int)(auVar35._0_4_ * fVar43);
          uVar16 = (undefined1)(int)(auVar37._0_4_ * fVar43);
          uVar23 = (undefined1)(int)(fVar44 * fVar43);
          if (((-1 < iVar24) && (iVar24 < iVar8)) && (iVar29 < iVar12)) {
            puVar17 = (undefined8 *)((ulonglong)uVar5 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar4;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar17) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar17) = uVar23;
            if (0x1ffff < uVar5) goto LAB_1804712da;
            bVar1 = (byte)uVar5 & 0x3f;
            puVar17 = (undefined8 *)(ulonglong)(uVar5 >> 6);
            _Dst[(longlong)puVar17] =
                 _Dst[(longlong)puVar17] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          iVar24 = iVar24 + 1;
          uVar5 = uVar5 + iVar28;
        } while (iVar24 < iVar7);
        if (iVar28 != 1) {
          uVar5 = iVar28 * uVar11;
          iVar24 = iVar22;
          do {
            if (((-1 < iVar24) && (iVar24 < iVar8)) && (iVar29 < iVar12)) {
              uVar19 = uVar5 + 1;
              puVar17 = (undefined8 *)((ulonglong)uVar19 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar4;
              *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar17) = uVar16;
              *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar17) = uVar23;
              if (0x1fffe < uVar5) goto LAB_1804712da;
              bVar1 = (byte)uVar19 & 0x3f;
              puVar17 = (undefined8 *)(ulonglong)(uVar19 >> 6);
              _Dst[(longlong)puVar17] =
                   _Dst[(longlong)puVar17] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            iVar24 = iVar24 + 1;
            uVar5 = uVar5 + iVar28;
          } while (iVar24 < iVar7);
          if (2 < iVar28) {
            uVar11 = uVar11 * iVar28;
            do {
              if (((-1 < iVar22) && (iVar22 < iVar8)) && (iVar29 < iVar12)) {
                uVar5 = uVar11 + 2;
                lVar21 = (ulonglong)uVar5 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                if (0x1fffd < uVar11) goto LAB_1804712da;
                bVar1 = (byte)uVar5 & 0x3f;
                _Dst[uVar5 >> 6] =
                     _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              iVar22 = iVar22 + 1;
              uVar11 = uVar11 + iVar28;
            } while (iVar22 < iVar7);
          }
        }
      }
    }
    uVar5 = uVar10 + 2;
    auVar35._0_4_ = auVar45._0_4_ * fVar33;
    auVar35._4_4_ = auVar45._4_4_ * fVar34;
    auVar35._8_4_ = auVar45._8_4_ * fVar38;
    auVar35._12_4_ = auVar45._12_4_ * fVar47;
    fVar44 = fVar44 * fVar42;
    uVar30 = uVar30 - 1;
    bVar32 = uVar6 != uVar20;
    puVar17 = param_1;
    uVar11 = uVar10;
    uVar6 = uVar6 + 1;
  } while (bVar32);
  do {
    fVar44 = DAT_1804fe518;
    uVar6 = (uVar11 + 4 >> 0x10 ^ uVar11 + 4 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar33 = (float)((uVar6 >> 0xf ^ uVar6) % 0x50 + 0x50);
    uVar6 = (uVar11 + 3 >> 0x10 ^ uVar11 + 3 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar34 = (float)((uVar6 >> 0xf ^ uVar6) % 0x50 + 0x50);
    uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    fVar38 = (float)((uVar5 >> 0xf ^ uVar5) % 0x50 + 0x50);
    uVar5 = (uVar11 + 5 >> 0x10 ^ uVar11 + 5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar19 = (uVar5 >> 0xf ^ uVar5) & 1;
    uVar5 = uVar19 + 3;
    uVar6 = (uVar11 + 6 >> 0x10 ^ uVar11 + 6 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar19 = uVar19 ^ 3;
    if (((uVar6 >> 0xf ^ uVar6) & 1) == 0) {
      uVar6 = *(uint *)((longlong)puVar17 + 4);
      uVar20 = *(uint *)(puVar17 + 1);
      iVar28 = *(int *)((longlong)puVar17 + 0xc);
      local_108 = (longlong)iVar28;
      iVar12 = uVar20 * uVar19;
      iVar24 = (iVar12 + 3) * uVar6;
      iVar8 = (iVar12 + 5) * uVar6;
      iVar12 = (iVar12 + 4) * uVar6;
      iVar7 = 0;
      uVar31 = 0;
LAB_18047149f:
      fVar47 = (float)(uVar31 & 1) * fVar44 + fVar42;
      if ((int)uVar6 < 1) goto LAB_180471490;
      uVar9 = iVar24 + iVar7;
      uVar30 = (ulonglong)uVar9;
      iVar22 = uVar19 + uVar31;
      uVar11 = (uint)(fVar47 * fVar38 * fVar43);
      uVar16 = (undefined1)uVar11;
      uVar23 = (undefined1)(int)(fVar47 * fVar34 * fVar43);
      uVar4 = (undefined1)(int)(fVar47 * fVar33 * fVar43);
      if ((int)uVar20 < 4) {
LAB_1804715f0:
        if (uVar6 < 2) goto LAB_180471490;
        if (3 < (int)uVar20) goto LAB_18047161a;
LAB_180471743:
        if (3 < (int)uVar20 && 2 < uVar6) goto LAB_180471766;
      }
      else {
        if (iVar22 < iVar28) {
          lVar21 = uVar30 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar23;
          *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar4;
          if (0x1ffff < uVar9) goto LAB_1804712da;
          bVar1 = (byte)uVar9 & 0x3f;
          puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (ulonglong)puVar17;
        }
        if (4 < uVar20) {
          if (iVar22 < iVar28) {
            uVar9 = iVar12 + iVar7;
            lVar21 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar4;
            puVar17 = _Dst_00;
            if (0x1ffff < uVar9) goto LAB_1804712da;
            bVar1 = (byte)uVar9 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (ulonglong)puVar17;
          }
          if (5 < uVar20) {
            if (iVar22 < iVar28) {
              uVar9 = iVar8 + iVar7;
              lVar21 = (ulonglong)uVar9 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar4;
              puVar17 = _Dst_00;
              if (uVar9 < 0x20000) {
                bVar1 = (byte)uVar9 & 0x3f;
                puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (ulonglong)puVar17;
                goto LAB_1804715f0;
              }
              goto LAB_1804712da;
            }
            goto LAB_1804715f0;
          }
        }
        if (uVar6 < 2) goto LAB_180471490;
LAB_18047161a:
        if (iVar22 < iVar28) {
          uVar27 = uVar30 + 1;
          puVar17 = (undefined8 *)(uVar27 * 3);
          *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar16;
          *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar17) = uVar23;
          *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar17) = uVar4;
          if (0x1ffff < iVar24 + iVar7 + 1U) goto LAB_1804712da;
          bVar1 = (byte)uVar27 & 0x3f;
          puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (ulonglong)puVar17;
        }
        if (4 < uVar20) {
          if (iVar22 < iVar28) {
            uVar27 = (ulonglong)(uint)(iVar12 + iVar7) + 1;
            puVar17 = (undefined8 *)(uVar27 * 3);
            *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar16;
            *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar17) = uVar23;
            *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar17) = uVar4;
            if (0x1ffff < iVar12 + iVar7 + 1U) goto LAB_1804712da;
            bVar1 = (byte)uVar27 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (ulonglong)puVar17;
          }
          if (5 < uVar20) {
            if (iVar22 < iVar28) {
              uVar27 = (ulonglong)(uint)(iVar8 + iVar7) + 1;
              puVar17 = (undefined8 *)(uVar27 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar17) = uVar16;
              *(undefined1 *)((longlong)param_1 + 0x11 + (longlong)puVar17) = uVar23;
              *(undefined1 *)((longlong)param_1 + 0x12 + (longlong)puVar17) = uVar4;
              if (iVar8 + iVar7 + 1U < 0x20000) {
                bVar1 = (byte)uVar27 & 0x3f;
                puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                _Dst[uVar27 >> 6] = _Dst[uVar27 >> 6] & (ulonglong)puVar17;
                goto LAB_180471743;
              }
              goto LAB_1804712da;
            }
            goto LAB_180471743;
          }
        }
        if (2 < uVar6) {
LAB_180471766:
          if (iVar22 < iVar28) {
            uVar30 = uVar30 + 2;
            lVar21 = uVar30 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar23;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar4;
            puVar17 = _Dst_00;
            if (0x1ffff < iVar24 + iVar7 + 2U) goto LAB_1804712da;
            bVar1 = (byte)uVar30 & 0x3f;
            puVar17 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar30 >> 6] = _Dst[uVar30 >> 6] & (ulonglong)puVar17;
          }
          if (4 < uVar20) {
            if (iVar22 < iVar28) {
              uVar30 = (ulonglong)(uint)(iVar12 + iVar7) + 2;
              lVar21 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar4;
              puVar17 = _Dst_00;
              if (0x1ffff < iVar12 + iVar7 + 2U) goto LAB_1804712da;
              bVar1 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            if ((5 < uVar20) && (iVar22 < iVar28)) {
              uVar30 = (ulonglong)(uint)(iVar8 + iVar7) + 2;
              lVar21 = uVar30 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar23;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar4;
              if (0x1ffff < iVar8 + iVar7 + 2U) goto LAB_1804712da;
              bVar1 = (byte)uVar30 & 0x3f;
              _Dst[uVar30 >> 6] =
                   _Dst[uVar30 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
          }
        }
      }
LAB_180471490:
      uVar31 = uVar31 + 1;
      iVar7 = iVar7 + uVar20 * uVar6;
      if (uVar5 == uVar31) break;
      goto LAB_18047149f;
    }
    uVar5 = uVar5 + uVar19;
    uVar31 = (uint)(fVar38 * fVar43);
    uVar6 = *(uint *)((longlong)puVar17 + 4);
    uVar20 = *(uint *)(puVar17 + 1);
    iVar28 = *(int *)((longlong)puVar17 + 0xc);
    local_108 = (longlong)iVar28;
    uVar30 = (ulonglong)uVar19;
    uVar16 = (undefined1)(int)(fVar34 * fVar43);
    uVar23 = (undefined1)(int)(fVar33 * fVar43);
    uVar4 = (undefined1)uVar31;
    if ((int)uVar6 < 2) {
LAB_180471e97:
      if ((int)uVar6 < 1) goto LAB_18047246b;
      if (4 < (int)uVar20) {
        if ((int)uVar19 < iVar28) {
          uVar9 = (uVar20 * uVar19 + 4) * uVar6;
          lVar21 = (ulonglong)uVar9 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
          *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
          if (0x1ffff < uVar9) goto LAB_1804712da;
          bVar1 = (byte)uVar9 & 0x3f;
          _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
          ;
        }
        uVar14 = (ulonglong)uVar5;
        uVar27 = uVar30 + 1;
        if (uVar27 != uVar14) {
          if ((longlong)uVar27 < local_108) {
            uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
            lVar21 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
            if (0x1ffff < uVar9) goto LAB_1804712da;
            bVar1 = (byte)uVar9 & 0x3f;
            _Dst[uVar9 >> 6] =
                 _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar27 = uVar30 + 2;
          if (uVar27 != uVar14) {
            if ((longlong)uVar27 < local_108) {
              uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
              lVar21 = (ulonglong)uVar9 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
              if (0x1ffff < uVar9) goto LAB_1804712da;
              bVar1 = (byte)uVar9 & 0x3f;
              _Dst[uVar9 >> 6] =
                   _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar27 = uVar30 + 3;
            if (uVar27 != uVar14) {
              if ((longlong)uVar27 < local_108) {
                uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                if (0x1ffff < uVar9) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar27 = uVar30 | 4;
              if ((longlong)uVar27 < local_108 && uVar27 != uVar14) {
                uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                if (0x1ffff < uVar9) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
            }
          }
        }
      }
      if ((int)uVar6 < 2) goto LAB_18047246b;
      puVar18 = puVar17;
      if (4 < (int)uVar20) {
        if ((int)uVar19 < iVar28) {
          uVar13 = (uVar20 * uVar19 + 4) * uVar6;
          uVar9 = uVar13 + 1;
          lVar21 = (ulonglong)uVar9 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
          *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
          if (0x1fffe < uVar13) goto LAB_1804712da;
          bVar1 = (byte)uVar9 & 0x3f;
          _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
          ;
        }
        uVar14 = (ulonglong)uVar5;
        uVar27 = uVar30 + 1;
        if (uVar27 != uVar14) {
          if ((longlong)uVar27 < local_108) {
            uVar13 = ((int)uVar27 * uVar20 + 4) * uVar6;
            uVar9 = uVar13 + 1;
            lVar21 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
            puVar17 = (undefined8 *)(ulonglong)uVar31;
            if (0x1fffe < uVar13) goto LAB_1804712da;
            bVar1 = (byte)uVar9 & 0x3f;
            _Dst[uVar9 >> 6] =
                 _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            puVar18 = (undefined8 *)(ulonglong)uVar31;
          }
          puVar17 = (undefined8 *)(ulonglong)uVar31;
          uVar27 = uVar30 + 2;
          if (uVar27 != uVar14) {
            if ((longlong)uVar27 < local_108) {
              uVar13 = ((int)uVar27 * uVar20 + 4) * uVar6;
              uVar9 = uVar13 + 1;
              lVar21 = (ulonglong)uVar9 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
              if (0x1fffe < uVar13) goto LAB_1804712da;
              bVar1 = (byte)uVar9 & 0x3f;
              _Dst[uVar9 >> 6] =
                   _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              puVar18 = puVar17;
            }
            puVar17 = (undefined8 *)(ulonglong)uVar31;
            uVar27 = uVar30 + 3;
            if (uVar27 != uVar14) {
              if ((longlong)uVar27 < local_108) {
                uVar13 = ((int)uVar27 * uVar20 + 4) * uVar6;
                uVar9 = uVar13 + 1;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                if (0x1fffe < uVar13) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                puVar18 = puVar17;
              }
              puVar17 = puVar18;
              uVar27 = uVar30 | 4;
              puVar18 = puVar17;
              if ((longlong)uVar27 < local_108 && uVar27 != uVar14) {
                uVar13 = ((int)uVar27 * uVar20 + 4) * uVar6;
                uVar9 = uVar13 + 1;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                if (0x1fffe < uVar13) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
            }
          }
        }
      }
LAB_180472268:
      puVar17 = puVar18;
      if ((int)uVar20 < 5 || (int)uVar6 < 3) goto LAB_18047246b;
      if ((int)uVar19 < iVar28) {
        uVar13 = (uVar20 * uVar19 + 4) * uVar6;
        uVar9 = uVar13 + 2;
        lVar21 = (ulonglong)uVar9 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
        if (0x1fffd < uVar13) goto LAB_1804712da;
        bVar1 = (byte)uVar9 & 0x3f;
        _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar14 = (ulonglong)uVar5;
      uVar27 = uVar30 + 1;
      if (uVar27 == uVar14) goto LAB_18047246b;
      if ((longlong)uVar27 < local_108) {
        uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
        uVar5 = uVar9 + 2;
        lVar21 = (ulonglong)uVar5 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
        if (0x1fffd < uVar9) goto LAB_1804712da;
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar27 = uVar30 + 2;
      if (uVar27 == uVar14) goto LAB_18047246b;
      if ((longlong)uVar27 < local_108) {
        uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
        uVar5 = uVar9 + 2;
        lVar21 = (ulonglong)uVar5 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
        if (0x1fffd < uVar9) goto LAB_1804712da;
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar27 = uVar30 + 3;
      if (uVar27 == uVar14) goto LAB_18047246b;
      if ((longlong)uVar27 < local_108) {
        uVar9 = ((int)uVar27 * uVar20 + 4) * uVar6;
        uVar5 = uVar9 + 2;
        lVar21 = (ulonglong)uVar5 * 3;
        puVar17 = (undefined8 *)(ulonglong)uVar31;
        *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
        if (0x1fffd < uVar9) goto LAB_1804712da;
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
      }
      uVar30 = uVar30 | 4;
      if (local_108 <= (longlong)uVar30 || uVar30 == uVar14) goto LAB_18047246b;
      uVar31 = (uVar20 * (int)uVar30 + 4) * uVar6;
      uVar5 = uVar31 + 2;
      lVar21 = (ulonglong)uVar5 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
      *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
      *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
      if (uVar31 < 0x1fffe) {
        bVar1 = (byte)uVar5 & 0x3f;
        _Dst[uVar5 >> 6] = _Dst[uVar5 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        goto LAB_18047246b;
      }
    }
    else {
      puVar18 = puVar17;
      if ((int)uVar20 < 4) goto LAB_180472268;
      if (iVar28 <= (int)uVar19) {
LAB_180471925:
        uVar14 = (ulonglong)uVar5;
        uVar27 = uVar30 + 1;
        iVar8 = (int)uVar27;
        if (uVar27 != uVar14) {
          if ((longlong)uVar27 < local_108) {
            uVar13 = (uVar20 * iVar8 + 3) * uVar6;
            uVar9 = uVar13 + 1;
            lVar21 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
            puVar17 = (undefined8 *)(ulonglong)uVar31;
            if (0x1fffe < uVar13) goto LAB_1804712da;
            bVar1 = (byte)uVar9 & 0x3f;
            _Dst[uVar9 >> 6] =
                 _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar15 = uVar30 + 2;
          if (uVar15 != uVar14) {
            if ((longlong)uVar15 < local_108) {
              uVar13 = ((int)uVar15 * uVar20 + 3) * uVar6;
              uVar9 = uVar13 + 1;
              lVar21 = (ulonglong)uVar9 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
              puVar17 = (undefined8 *)(ulonglong)uVar31;
              if (0x1fffe < uVar13) goto LAB_1804712da;
              bVar1 = (byte)uVar9 & 0x3f;
              _Dst[uVar9 >> 6] =
                   _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar15 = uVar30 + 3;
            if (uVar15 != uVar14) {
              if ((longlong)uVar15 < local_108) {
                uVar13 = ((int)uVar15 * uVar20 + 3) * uVar6;
                uVar9 = uVar13 + 1;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                puVar17 = (undefined8 *)(ulonglong)uVar31;
                if (0x1fffe < uVar13) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar15 = uVar30 | 4;
              if ((longlong)uVar15 < local_108 && uVar15 != uVar14) {
                uVar13 = ((int)uVar15 * uVar20 + 3) * uVar6;
                uVar9 = uVar13 + 1;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                puVar17 = (undefined8 *)(ulonglong)uVar31;
                if (0x1fffe < uVar13) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
            }
          }
        }
        if (uVar20 != 4) {
          if ((int)uVar19 < iVar28) {
            uVar13 = (uVar20 * uVar19 + 4) * uVar6;
            uVar9 = uVar13 + 1;
            lVar21 = (ulonglong)uVar9 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
            puVar17 = (undefined8 *)(ulonglong)uVar31;
            if (0x1fffe < uVar13) goto LAB_1804712da;
            bVar1 = (byte)uVar9 & 0x3f;
            _Dst[uVar9 >> 6] =
                 _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          if (uVar27 != uVar14) {
            if ((longlong)uVar27 < local_108) {
              uVar13 = (uVar20 * iVar8 + 4) * uVar6;
              uVar9 = uVar13 + 1;
              lVar21 = (ulonglong)uVar9 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
              puVar17 = (undefined8 *)(ulonglong)uVar31;
              if (0x1fffe < uVar13) goto LAB_1804712da;
              bVar1 = (byte)uVar9 & 0x3f;
              _Dst[uVar9 >> 6] =
                   _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar15 = uVar30 + 2;
            if (uVar15 != uVar14) {
              if ((longlong)uVar15 < local_108) {
                uVar13 = ((int)uVar15 * uVar20 + 4) * uVar6;
                uVar9 = uVar13 + 1;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                puVar17 = (undefined8 *)(ulonglong)uVar31;
                if (0x1fffe < uVar13) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar15 = uVar30 + 3;
              if (uVar15 != uVar14) {
                if ((longlong)uVar15 < local_108) {
                  uVar13 = ((int)uVar15 * uVar20 + 4) * uVar6;
                  uVar9 = uVar13 + 1;
                  lVar21 = (ulonglong)uVar9 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                  puVar17 = (undefined8 *)(ulonglong)uVar31;
                  if (0x1fffe < uVar13) goto LAB_1804712da;
                  bVar1 = (byte)uVar9 & 0x3f;
                  _Dst[uVar9 >> 6] =
                       _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar15 = uVar30 | 4;
                if ((longlong)uVar15 < local_108 && uVar15 != uVar14) {
                  uVar13 = ((int)uVar15 * uVar20 + 4) * uVar6;
                  uVar9 = uVar13 + 1;
                  lVar21 = (ulonglong)uVar9 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                  puVar17 = (undefined8 *)(ulonglong)uVar31;
                  if (0x1fffe < uVar13) goto LAB_1804712da;
                  bVar1 = (byte)uVar9 & 0x3f;
                  _Dst[uVar9 >> 6] =
                       _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
              }
            }
          }
          if (5 < (int)uVar20) {
            if ((int)uVar19 < iVar28) {
              uVar13 = (uVar20 * uVar19 + 5) * uVar6;
              uVar9 = uVar13 + 1;
              lVar21 = (ulonglong)uVar9 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
              *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
              puVar17 = (undefined8 *)(ulonglong)uVar31;
              if (0x1fffe < uVar13) goto LAB_1804712da;
              bVar1 = (byte)uVar9 & 0x3f;
              _Dst[uVar9 >> 6] =
                   _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            if (uVar27 != uVar14) {
              if ((longlong)uVar27 < local_108) {
                uVar13 = (iVar8 * uVar20 + 5) * uVar6;
                uVar9 = uVar13 + 1;
                lVar21 = (ulonglong)uVar9 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                if (0x1fffe < uVar13) goto LAB_1804712da;
                bVar1 = (byte)uVar9 & 0x3f;
                _Dst[uVar9 >> 6] =
                     _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar27 = uVar30 + 2;
              if (uVar27 != uVar14) {
                if ((longlong)uVar27 < local_108) {
                  uVar13 = ((int)uVar27 * uVar20 + 5) * uVar6;
                  uVar9 = uVar13 + 1;
                  lVar21 = (ulonglong)uVar9 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                  *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                  *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                  if (0x1fffe < uVar13) goto LAB_1804712da;
                  bVar1 = (byte)uVar9 & 0x3f;
                  _Dst[uVar9 >> 6] =
                       _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar27 = uVar30 + 3;
                if (uVar27 != uVar14) {
                  if ((longlong)uVar27 < local_108) {
                    uVar13 = ((int)uVar27 * uVar20 + 5) * uVar6;
                    uVar9 = uVar13 + 1;
                    lVar21 = (ulonglong)uVar9 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                    *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                    *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                    if (0x1fffe < uVar13) goto LAB_1804712da;
                    bVar1 = (byte)uVar9 & 0x3f;
                    _Dst[uVar9 >> 6] =
                         _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  uVar27 = uVar30 | 4;
                  if ((longlong)uVar27 < local_108 && uVar27 != uVar14) {
                    uVar13 = ((int)uVar27 * uVar20 + 5) * uVar6;
                    uVar9 = uVar13 + 1;
                    lVar21 = (ulonglong)uVar9 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
                    *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
                    *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
                    if (0x1fffe < uVar13) goto LAB_1804712da;
                    bVar1 = (byte)uVar9 & 0x3f;
                    _Dst[uVar9 >> 6] =
                         _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                }
              }
            }
          }
        }
        goto LAB_180471e97;
      }
      uVar13 = (uVar20 * uVar19 + 3) * uVar6;
      uVar9 = uVar13 + 1;
      lVar21 = (ulonglong)uVar9 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar21) = uVar4;
      *(undefined1 *)((longlong)param_1 + lVar21 + 0x11) = uVar16;
      *(undefined1 *)((longlong)param_1 + lVar21 + 0x12) = uVar23;
      if (uVar13 < 0x1ffff) {
        bVar1 = (byte)uVar9 & 0x3f;
        _Dst[uVar9 >> 6] = _Dst[uVar9 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        goto LAB_180471925;
      }
    }
LAB_1804712da:
    uVar5 = FUN_18013ae60();
  } while( true );
  uVar11 = uVar10;
LAB_18047246b:
  uVar5 = (uVar11 + 9 >> 0x10 ^ uVar11 + 9 ^ 0x3d) * 9;
  uVar31 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar11 + 8 >> 0x10 ^ uVar11 + 8 ^ 0x3d) * 9;
  uVar9 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar11 + 7 >> 0x10 ^ uVar11 + 7 ^ 0x3d) * 9;
  uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (uVar11 + 10 >> 0x10 ^ uVar11 + 10 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar5 = (~(uVar5 >> 0xf ^ uVar5) | 0xfffffffe) + uVar19;
  uVar30 = (ulonglong)uVar5;
  iVar28 = (int)((float)((uVar10 >> 0xf ^ uVar10) % 0x50 + 0x50) * fVar43);
  iVar12 = uVar5 * uVar20;
  lVar21 = uVar30 + 1;
  uVar5 = (uint)lVar21;
  iVar24 = uVar20 * uVar5;
  uVar10 = (iVar12 + 4) * uVar6;
  uVar11 = (iVar12 + 5) * uVar6;
  iVar8 = 0;
  do {
    if (iVar8 < (int)uVar6 && 3 < (int)uVar20) {
      uVar4 = (undefined1)iVar28;
      uVar16 = (undefined1)(int)((float)((uVar9 >> 0xf ^ uVar9) % 0x50 + 0x50) * fVar43);
      uVar23 = (undefined1)(int)((float)((uVar31 >> 0xf ^ uVar31) % 0x50 + 0x50) * fVar43);
      if ((longlong)uVar30 < local_108) {
        uVar13 = (iVar12 + 3) * uVar6 + iVar8;
        lVar2 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar23;
        puVar17 = _Dst_00;
        if (0x1ffff < uVar13) goto LAB_1804712da;
        bVar1 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      if ((uVar19 != uVar5) && (lVar21 < local_108)) {
        uVar13 = (iVar24 + 3) * uVar6 + iVar8;
        lVar2 = (ulonglong)uVar13 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
        *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
        *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar23;
        puVar17 = _Dst_00;
        if (0x1ffff < uVar13) goto LAB_1804712da;
        bVar1 = (byte)uVar13 & 0x3f;
        _Dst[uVar13 >> 6] = _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      if (4 < (int)uVar20) {
        if ((longlong)uVar30 < local_108) {
          uVar13 = uVar10 + iVar8;
          lVar2 = (ulonglong)uVar13 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
          *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar23;
          puVar17 = _Dst_00;
          if (0x1ffff < uVar13) goto LAB_1804712da;
          bVar1 = (byte)uVar13 & 0x3f;
          _Dst[uVar13 >> 6] =
               _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        if ((uVar19 != uVar5) && (lVar21 < local_108)) {
          uVar13 = (iVar24 + 4) * uVar6 + iVar8;
          lVar2 = (ulonglong)uVar13 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
          *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
          *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar23;
          puVar17 = _Dst_00;
          if (0x1ffff < uVar13) goto LAB_1804712da;
          bVar1 = (byte)uVar13 & 0x3f;
          _Dst[uVar13 >> 6] =
               _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        if (5 < (int)uVar20) {
          if ((longlong)uVar30 < local_108) {
            uVar13 = uVar11 + iVar8;
            lVar2 = (ulonglong)uVar13 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar23;
            puVar17 = _Dst_00;
            if (0x1ffff < uVar13) goto LAB_1804712da;
            bVar1 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          if ((uVar19 != uVar5) && (lVar21 < local_108)) {
            uVar13 = (iVar24 + 5) * uVar6 + iVar8;
            lVar2 = (ulonglong)uVar13 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar2) = uVar4;
            *(undefined1 *)((longlong)param_1 + lVar2 + 0x11) = uVar16;
            *(undefined1 *)((longlong)param_1 + lVar2 + 0x12) = uVar23;
            puVar17 = _Dst_00;
            if (0x1ffff < uVar13) goto LAB_1804712da;
            bVar1 = (byte)uVar13 & 0x3f;
            _Dst[uVar13 >> 6] =
                 _Dst[uVar13 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
        }
      }
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 3) {
      FUN_1803a62b0(param_1,CONCAT71((uint7)(uint3)((uint)iVar28 >> 8),1));
      return;
    }
  } while( true );
}
 (GhidraScript)  
INFO  DecompTargets.java>
