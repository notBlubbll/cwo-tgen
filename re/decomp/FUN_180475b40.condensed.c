// FUN_180475b40 @ 180475b40 size 8201\n// from decomp-zone-column.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180475b40(undefined8 *param_1,uint param_2)
{
  undefined8 *_Dst;
  byte bVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  uint uVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  uint uVar29;
  longlong lVar30;
  uint uVar31;
  undefined8 *puVar32;
  undefined1 uVar33;
  uint uVar34;
  undefined8 *puVar35;
  undefined1 uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined8 *puVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  int iVar45;
  uint uVar46;
  undefined8 *puVar47;
  undefined1 *puVar48;
  uint uVar49;
  undefined8 *puVar50;
  longlong lVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  bool bVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  undefined1 auVar63 [64];
  undefined1 in_ZMM8 [64];
  undefined1 auVar64 [64];
  float fVar65;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_148;
  undefined8 *local_138;
  uint local_130;
  uint local_c4;
  ulonglong local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  float local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  float local_90;
  undefined4 local_8c;
  undefined1 local_68 [16];
  uVar4 = _UNK_18052f3f8;
  local_68 = in_ZMM8._0_16_;
  *param_1 = _DAT_18052f3f0;
  param_1[1] = uVar4;
  _Dst = param_1 + 0xc002;
  puVar9 = param_1 + 2;
  memset(puVar9,0,0x8778);
  uVar13 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar5 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar5 = uVar5 >> 0xf ^ uVar5;
  auVar57._0_4_ = param_2 + _DAT_180513450;
  auVar57._4_4_ = param_2 + _UNK_180513454;
  auVar57._8_4_ = param_2 + _UNK_180513458;
  auVar57._12_4_ = param_2 + _UNK_18051345c;
  auVar63 = ZEXT1664(auVar57);
  uVar13 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar10 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar10 = uVar10 >> 0xf ^ uVar10;
  iVar11 = uVar10 % 3 + 0x15;
  uVar13 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar12 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  iVar6 = uVar5 % 3 + 9;
  auVar64._16_48_ = in_ZMM8._16_48_;
  auVar64._0_16_ = vpsrld_avx(auVar57,0x10);
  uVar13 = (param_2 + 5 >> 0x10 ^ param_2 + 5 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  fVar65 = ((float)((uVar13 >> 0xf ^ uVar13) % 1000) / DAT_18052f3b0) * DAT_1804fe760 +
           DAT_1804fe514;
  fVar62 = fVar65 * (float)((uVar12 >> 0xf ^ uVar12) % 6 + 0xa0);
  uVar13 = (param_2 + 6 >> 0x10 ^ param_2 + 6 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar21 = (uVar13 >> 0xf ^ uVar13) & 1;
  iVar7 = uVar21 + 3;
  uVar13 = (param_2 + 7 >> 0x10 ^ param_2 + 7 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  uVar22 = uVar13 % 3;
  iVar45 = uVar13 % 3 + 6;
  memset(_Dst,0,0x4000);
  uVar13 = (param_2 + 8 >> 0x10 ^ param_2 + 8 ^ 0x3d) * 9;
  uVar12 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar12 = uVar12 >> 0xf ^ uVar12;
  iVar23 = (int)((ulonglong)uVar12 / 3);
  iVar37 = uVar12 + iVar23 * -3;
  uVar39 = uVar12 + iVar23 * -3 + 5;
  uVar16 = (ulonglong)uVar39;
  local_ac = 0;
  auVar56._4_4_ = DAT_1805019e0;
  auVar56._0_4_ = DAT_1805019e0;
  auVar56._8_4_ = DAT_1805019e0;
  auVar56._12_4_ = DAT_1805019e0;
  auVar57 = auVar64._0_16_ ^ auVar63._0_16_ ^ auVar56;
  auVar56 = vpslld_avx(auVar57,3);
  auVar3._0_4_ = auVar57._0_4_ + auVar56._0_4_;
  auVar3._4_4_ = auVar57._4_4_ + auVar56._4_4_;
  auVar3._8_4_ = auVar57._8_4_ + auVar56._8_4_;
  auVar3._12_4_ = auVar57._12_4_ + auVar56._12_4_;
  auVar57 = vpsrld_avx(auVar3,4);
  auVar58._4_4_ = DAT_1805019e4;
  auVar58._0_4_ = DAT_1805019e4;
  auVar58._8_4_ = DAT_1805019e4;
  auVar58._12_4_ = DAT_1805019e4;
  auVar57 = vpmulld_avx(auVar57 ^ auVar3,auVar58);
  auVar56 = vpsrld_avx(auVar57,0xf);
  auVar56 = auVar56 ^ auVar57;
  auVar57 = vpshufd_avx(auVar56,0xf5);
  auVar59._4_4_ = DAT_180513200;
  auVar59._0_4_ = DAT_180513200;
  auVar59._8_4_ = DAT_180513200;
  auVar59._12_4_ = DAT_180513200;
  auVar57 = vpmuludq_avx(auVar57,auVar59);
  auVar3 = vpmuludq_avx(auVar56,auVar59);
  auVar3 = vpshufd_avx(auVar3,0xf5);
  auVar57 = vpblendd_avx2(auVar3,auVar57,10);
  auVar60._4_4_ = DAT_180516b90;
  auVar60._0_4_ = DAT_180516b90;
  auVar60._8_4_ = DAT_180516b90;
  auVar60._12_4_ = DAT_180516b90;
  auVar57 = vpsrld_avx(auVar57,2);
  auVar57 = vpmulld_avx(auVar57,auVar60);
  auVar61._4_4_ = DAT_18052f390;
  auVar61._0_4_ = DAT_18052f390;
  auVar61._8_4_ = DAT_18052f390;
  auVar61._12_4_ = DAT_18052f390;
  auVar57 = vpsubd_avx(auVar56,auVar57);
  auVar57 = vpor_avx(auVar57,auVar61);
  auVar57 = vcvtdq2ps_avx(auVar57);
  auVar55._0_4_ = fVar65 * auVar57._0_4_;
  auVar55._4_4_ = fVar65 * auVar57._4_4_;
  auVar55._8_4_ = fVar65 * auVar57._8_4_;
  auVar55._12_4_ = fVar65 * auVar57._12_4_;
  local_a8 = vmovlps_avx(auVar55);
  local_9c = 0;
  local_98 = vmovlps_avx(auVar55);
  local_8c = 0;
  uVar8 = param_2 + 10;
  uVar13 = (param_2 + 9 >> 0x10 ^ param_2 + 9 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar13 = uVar13 >> 0xf ^ uVar13;
  local_c4 = uVar8;
  local_a0 = fVar62;
  local_90 = fVar62;
  switch(~((uVar13 / 5) * 5) + uVar13) {
  case 0:
    local_130 = iVar11 + iVar6;
    uVar16 = (ulonglong)(local_130 - uVar39);
    uVar25 = (ulonglong)(uVar21 ^ 5);
    iVar23 = iVar7 * 2 - uVar21;
    uVar13 = uVar22 ^ 3;
    local_160 = (undefined8 *)(ulonglong)uVar13;
    fVar65 = auVar55._0_4_ * DAT_1804fb6e8;
    auVar57 = vmovshdup_avx(auVar55);
    fVar62 = fVar62 * DAT_1804fb6e8;
    puVar24 = (undefined8 *)(ulonglong)(uint)(int)fVar65;
    uVar12 = (uint)(auVar57._0_4_ * DAT_1804fb6e8);
    puVar35 = (undefined8 *)(ulonglong)uVar12;
    uVar17 = (ulonglong)(uint)(int)fVar62;
    lVar51 = uVar16 * 0x121 + uVar25;
    lVar30 = (longlong)param_1 + uVar25 * 3 + uVar16 * 0x363 + 0x10;
    do {
      uVar8 = 2 - uVar22;
      do {
        uVar20 = (undefined1)(int)fVar65;
        uVar33 = (undefined1)uVar12;
        uVar36 = (undefined1)(int)fVar62;
        if (uVar8 < 0x11) {
          uVar15 = lVar51 + (ulonglong)uVar8 * 0x11;
          puVar52 = (undefined1 *)((ulonglong)uVar8 * 0x33 + lVar30);
          uVar43 = uVar16;
          do {
            if (uVar43 < 0x28) {
              *puVar52 = uVar20;
              puVar52[1] = uVar33;
              puVar52[2] = uVar36;
              bVar1 = (byte)uVar15 & 0x3f;
              _Dst[uVar15 >> 6] =
                   _Dst[uVar15 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar43 = uVar43 + 1;
            uVar15 = uVar15 + 0x121;
            puVar52 = puVar52 + 0x363;
          } while (uVar43 < iVar37 + 3 + (local_130 - uVar39));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar13 + iVar45 * 2);
      uVar25 = uVar25 + 1;
      lVar51 = lVar51 + 1;
      lVar30 = lVar30 + 3;
    } while (iVar23 + 6 != (int)uVar25);
    puVar42 = (undefined8 *)(ulonglong)((local_130 - iVar37) - 6);
    local_158 = (undefined8 *)(ulonglong)(6 - uVar21);
    local_148 = (undefined8 *)(ulonglong)(iVar23 + 5);
    puVar32 = (undefined8 *)(ulonglong)((iVar45 * 2 + uVar13) - 1);
    puVar28 = (undefined8 *)((longlong)puVar42 * 0x121);
    puVar9 = (undefined8 *)((longlong)local_160 * 0x11);
    lVar30 = (longlong)puVar9 + (longlong)local_158;
    uVar16 = (longlong)puVar28 + lVar30;
    puVar52 = (undefined1 *)((longlong)param_1 + uVar16 * 3 + 0x12);
    puVar47 = local_160;
    do {
      if (puVar47 < (undefined8 *)0x11) {
        puVar52[-2] = uVar20;
        puVar52[-1] = uVar33;
        *puVar52 = uVar36;
        puVar50 = puVar9;
        if (0x1ffff < uVar16) goto LAB_1804766a5;
        bVar1 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      puVar47 = (undefined8 *)((longlong)puVar47 + 1);
      uVar16 = uVar16 + 0x11;
      puVar52 = puVar52 + 0x33;
    } while (puVar47 < puVar32);
LAB_1804766aa:
    iVar23 = (int)local_158;
    uVar20 = SUB81(puVar24,0);
    uVar33 = SUB81(puVar35,0);
    uVar36 = (undefined1)uVar17;
    if ((int)local_148 != iVar23 + 1) {
      puVar27 = (undefined8 *)((longlong)puVar28 + (longlong)puVar9);
      uVar16 = (longlong)puVar27 + (longlong)local_158 + 1;
      puVar42 = (undefined8 *)
                ((longlong)local_158 * 3 + (longlong)local_160 * 0x33 + (longlong)puVar42 * 0x363);
      puVar52 = (undefined1 *)((longlong)param_1 + (longlong)puVar42 + 0x15);
      puVar47 = local_160;
      do {
        puVar28 = puVar27;
        puVar50 = puVar9;
        if (puVar47 < (undefined8 *)0x11) {
          puVar52[-2] = uVar20;
          puVar52[-1] = uVar33;
          *puVar52 = uVar36;
          if (0x1ffff < uVar16) goto LAB_1804766a5;
          bVar1 = (byte)uVar16 & 0x3f;
          _Dst[uVar16 >> 6] =
               _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        puVar47 = (undefined8 *)((longlong)puVar47 + 1);
        uVar16 = uVar16 + 0x11;
        puVar52 = puVar52 + 0x33;
      } while (puVar47 < puVar32);
      if ((int)local_148 != iVar23 + 2) {
        uVar16 = (longlong)puVar27 + (longlong)local_158 + 2;
        puVar52 = (undefined1 *)((longlong)param_1 + (longlong)puVar42 + 0x18);
        puVar47 = local_160;
        do {
          if (puVar47 < (undefined8 *)0x11) {
            puVar52[-2] = uVar20;
            puVar52[-1] = uVar33;
            *puVar52 = uVar36;
            puVar28 = local_158;
            if (0x1ffff < uVar16) goto LAB_1804766a5;
            bVar1 = (byte)uVar16 & 0x3f;
            _Dst[uVar16 >> 6] =
                 _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          puVar47 = (undefined8 *)((longlong)puVar47 + 1);
          uVar16 = uVar16 + 0x11;
          puVar52 = puVar52 + 0x33;
        } while (puVar47 < puVar32);
        puVar28 = local_158;
        if ((int)local_148 != iVar23 + 3) {
          uVar16 = (longlong)puVar27 + (longlong)local_158 + 3;
          puVar52 = (undefined1 *)((longlong)param_1 + (longlong)puVar42 + 0x1b);
          puVar47 = local_160;
          do {
            if (puVar47 < (undefined8 *)0x11) {
              puVar52[-2] = uVar20;
              puVar52[-1] = uVar33;
              *puVar52 = uVar36;
              if (0x1ffff < uVar16) goto LAB_1804766a5;
              bVar1 = (byte)uVar16 & 0x3f;
              _Dst[uVar16 >> 6] =
                   _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            puVar47 = (undefined8 *)((longlong)puVar47 + 1);
            uVar16 = uVar16 + 0x11;
            puVar52 = puVar52 + 0x33;
          } while (puVar47 < puVar32);
          if ((int)local_148 != iVar23 + 4) {
            uVar16 = (longlong)puVar27 + (longlong)local_158 + 4;
            puVar52 = (undefined1 *)((longlong)param_1 + (longlong)puVar42 + 0x1e);
            puVar47 = local_160;
            do {
              if (puVar47 < (undefined8 *)0x11) {
                puVar52[-2] = uVar20;
                puVar52[-1] = uVar33;
                *puVar52 = uVar36;
                if (0x1ffff < uVar16) goto LAB_1804766a5;
                bVar1 = (byte)uVar16 & 0x3f;
                _Dst[uVar16 >> 6] =
                     _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              puVar47 = (undefined8 *)((longlong)puVar47 + 1);
              uVar16 = uVar16 + 0x11;
              puVar52 = puVar52 + 0x33;
            } while (puVar47 < puVar32);
            if ((int)local_148 != iVar23 + 5) {
              uVar16 = (longlong)puVar27 + (longlong)local_158 + 5;
              puVar52 = (undefined1 *)((longlong)param_1 + (longlong)puVar42 + 0x21);
              puVar47 = local_160;
              do {
                if (puVar47 < (undefined8 *)0x11) {
                  puVar52[-2] = uVar20;
                  puVar52[-1] = uVar33;
                  *puVar52 = uVar36;
                  if (0x1ffff < uVar16) goto LAB_1804766a5;
                  bVar1 = (byte)uVar16 & 0x3f;
                  _Dst[uVar16 >> 6] =
                       _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                puVar47 = (undefined8 *)((longlong)puVar47 + 1);
                uVar16 = uVar16 + 0x11;
                puVar52 = puVar52 + 0x33;
              } while (puVar47 < puVar32);
              if ((int)local_148 != iVar23 + 6) {
                uVar16 = (longlong)puVar27 + (longlong)local_158 + 6;
                puVar52 = (undefined1 *)((longlong)param_1 + (longlong)puVar42 + 0x24);
                puVar47 = local_160;
                do {
                  if (puVar47 < (undefined8 *)0x11) {
                    puVar52[-2] = uVar20;
                    puVar52[-1] = uVar33;
                    *puVar52 = uVar36;
                    if (0x1ffff < uVar16) goto LAB_1804766a5;
                    bVar1 = (byte)uVar16 & 0x3f;
                    puVar42 = (undefined8 *)(uVar16 >> 6);
                    _Dst[(longlong)puVar42] =
                         _Dst[(longlong)puVar42] &
                         (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  puVar47 = (undefined8 *)((longlong)puVar47 + 1);
                  uVar16 = uVar16 + 0x11;
                  puVar52 = puVar52 + 0x33;
                } while (puVar47 < puVar32);
              }
            }
          }
        }
      }
    }
    puVar50 = (undefined8 *)((ulonglong)(local_130 - 2) * 0x121);
    uVar16 = lVar30 + (longlong)puVar50;
    puVar52 = (undefined1 *)((longlong)param_1 + uVar16 * 3 + 0x12);
    puVar42 = local_160;
    do {
      if (puVar42 < (undefined8 *)0x11) {
        puVar52[-2] = uVar20;
        puVar52[-1] = uVar33;
        *puVar52 = uVar36;
        if (0x1ffff < uVar16) goto LAB_1804766a5;
        bVar1 = (byte)uVar16 & 0x3f;
        _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1)
        ;
      }
      puVar42 = (undefined8 *)((longlong)puVar42 + 1);
      uVar16 = uVar16 + 0x11;
      puVar52 = puVar52 + 0x33;
    } while (puVar42 < puVar32);
    if ((int)local_148 != iVar23 + 1) {
      lVar51 = (longlong)puVar50 + (longlong)puVar9;
      uVar16 = (longlong)local_158 + lVar51 + 1;
      lVar30 = (longlong)local_158 * 3 +
               (longlong)local_160 * 0x33 + (ulonglong)(local_130 - 2) * 0x363;
      puVar52 = (undefined1 *)((longlong)param_1 + lVar30 + 0x15);
      puVar50 = local_160;
      do {
        if (puVar50 < (undefined8 *)0x11) {
          puVar52[-2] = uVar20;
          puVar52[-1] = uVar33;
          *puVar52 = uVar36;
          puVar28 = local_158;
          if (0x1ffff < uVar16) goto LAB_1804766a5;
          bVar1 = (byte)uVar16 & 0x3f;
          puVar42 = (undefined8 *)(uVar16 >> 6);
          _Dst[(longlong)puVar42] =
               _Dst[(longlong)puVar42] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
        }
        puVar50 = (undefined8 *)((longlong)puVar50 + 1);
        uVar16 = uVar16 + 0x11;
        puVar52 = puVar52 + 0x33;
      } while (puVar50 < puVar32);
      if ((int)local_148 != iVar23 + 2) {
        uVar16 = (longlong)local_158 + lVar51 + 2;
        puVar52 = (undefined1 *)((longlong)param_1 + lVar30 + 0x18);
        puVar50 = local_160;
        do {
          if (puVar50 < (undefined8 *)0x11) {
            puVar52[-2] = uVar20;
            puVar52[-1] = uVar33;
            *puVar52 = uVar36;
            puVar28 = local_158;
            if (0x1ffff < uVar16) goto LAB_1804766a5;
            bVar1 = (byte)uVar16 & 0x3f;
            puVar42 = (undefined8 *)(uVar16 >> 6);
            _Dst[(longlong)puVar42] =
                 _Dst[(longlong)puVar42] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          puVar50 = (undefined8 *)((longlong)puVar50 + 1);
          uVar16 = uVar16 + 0x11;
          puVar52 = puVar52 + 0x33;
        } while (puVar50 < puVar32);
        if ((int)local_148 != iVar23 + 3) {
          uVar16 = (longlong)local_158 + lVar51 + 3;
          puVar52 = (undefined1 *)((longlong)param_1 + lVar30 + 0x1b);
          puVar50 = local_160;
          do {
            if (puVar50 < (undefined8 *)0x11) {
              puVar52[-2] = uVar20;
              puVar52[-1] = uVar33;
              *puVar52 = uVar36;
              puVar28 = local_158;
              if (0x1ffff < uVar16) goto LAB_1804766a5;
              bVar1 = (byte)uVar16 & 0x3f;
              puVar42 = (undefined8 *)(uVar16 >> 6);
              _Dst[(longlong)puVar42] =
                   _Dst[(longlong)puVar42] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            puVar50 = (undefined8 *)((longlong)puVar50 + 1);
            uVar16 = uVar16 + 0x11;
            puVar52 = puVar52 + 0x33;
          } while (puVar50 < puVar32);
          if ((int)local_148 != iVar23 + 4) {
            uVar16 = (longlong)local_158 + lVar51 + 4;
            puVar52 = (undefined1 *)((longlong)param_1 + lVar30 + 0x1e);
            puVar50 = local_160;
            do {
              if (puVar50 < (undefined8 *)0x11) {
                puVar52[-2] = uVar20;
                puVar52[-1] = uVar33;
                *puVar52 = uVar36;
                puVar28 = local_158;
                if (0x1ffff < uVar16) goto LAB_1804766a5;
                bVar1 = (byte)uVar16 & 0x3f;
                puVar42 = (undefined8 *)(uVar16 >> 6);
                _Dst[(longlong)puVar42] =
                     _Dst[(longlong)puVar42] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              puVar50 = (undefined8 *)((longlong)puVar50 + 1);
              uVar16 = uVar16 + 0x11;
              puVar52 = puVar52 + 0x33;
            } while (puVar50 < puVar32);
            if ((int)local_148 != iVar23 + 5) {
              uVar16 = (longlong)local_158 + lVar51 + 5;
              puVar52 = (undefined1 *)((longlong)param_1 + lVar30 + 0x21);
              puVar50 = local_160;
              do {
                if (puVar50 < (undefined8 *)0x11) {
                  puVar52[-2] = uVar20;
                  puVar52[-1] = uVar33;
                  *puVar52 = uVar36;
                  puVar28 = local_158;
                  if (0x1ffff < uVar16) goto LAB_1804766a5;
                  bVar1 = (byte)uVar16 & 0x3f;
                  puVar42 = (undefined8 *)(uVar16 >> 6);
                  _Dst[(longlong)puVar42] =
                       _Dst[(longlong)puVar42] &
                       (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                puVar50 = (undefined8 *)((longlong)puVar50 + 1);
                uVar16 = uVar16 + 0x11;
                puVar52 = puVar52 + 0x33;
              } while (puVar50 < puVar32);
              if ((int)local_148 != iVar23 + 6) {
                uVar16 = (longlong)local_158 + lVar51 + 6;
                puVar52 = (undefined1 *)((longlong)param_1 + lVar30 + 0x24);
                puVar28 = param_1;
                do {
                  if (local_160 < (undefined8 *)0x11) {
                    puVar52[-2] = uVar20;
                    puVar52[-1] = uVar33;
                    *puVar52 = uVar36;
                    if (0x1ffff < uVar16) goto LAB_1804766a5;
                    bVar1 = (byte)uVar16 & 0x3f;
                    puVar28 = (undefined8 *)(uVar16 >> 6);
                    _Dst[(longlong)puVar28] =
                         _Dst[(longlong)puVar28] &
                         (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  local_160 = (undefined8 *)((longlong)local_160 + 1);
                  uVar16 = uVar16 + 0x11;
                  puVar52 = puVar52 + 0x33;
                  if (puVar32 <= local_160) break;
                } while( true );
              }
            }
          }
        }
      }
    }
    break;
  case 1:
    iVar23 = (iVar6 + iVar11) - iVar37;
    local_130 = 2 - uVar22;
    uVar8 = uVar22 ^ 3;
    uVar29 = (iVar23 + uVar39) - 6;
    puVar42 = (undefined8 *)(ulonglong)uVar29;
    fVar65 = auVar55._0_4_ * DAT_1804fb6e8;
    auVar57 = vmovshdup_avx(auVar55);
    puVar32 = (undefined8 *)(ulonglong)(uint)(int)fVar65;
    fVar62 = fVar62 * DAT_1804fb6e8;
    uVar26 = (uint)(auVar57._0_4_ * DAT_1804fb6e8);
    puVar35 = (undefined8 *)(ulonglong)uVar26;
    uVar17 = (ulonglong)(uint)(int)fVar62;
    uVar14 = (iVar7 * 2 - uVar21) + 5;
    local_148 = (undefined8 *)(ulonglong)uVar14;
    uVar12 = ((uVar8 * 0x11 + (uVar10 + uVar5) * 0x121 + (uVar12 / 3) * 0x363) - uVar21) +
             uVar12 * -0x121 + (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b1d;
    puVar28 = local_148;
    uVar13 = uVar21 ^ 5;
    do {
      local_158 = (undefined8 *)(ulonglong)uVar13;
      local_160 = (undefined8 *)CONCAT44(local_160._4_4_,uVar12);
      uVar31 = uVar12;
      uVar10 = uVar8;
      do {
        uVar20 = (undefined1)(int)fVar65;
        uVar33 = (undefined1)uVar26;
        uVar36 = (undefined1)(int)fVar62;
        uVar34 = iVar23 - 6;
        uVar38 = uVar31;
        if (uVar10 < 0x11) {
          do {
            puVar24 = (undefined8 *)(ulonglong)uVar34;
            if (uVar34 < 0x28) {
              lVar30 = (ulonglong)uVar38 * 3;
              *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
              puVar50 = (undefined8 *)(ulonglong)uVar10;
              local_c0 = uVar16;
              if (0x1ffff < uVar38) goto LAB_1804766a5;
              bVar1 = (byte)uVar38 & 0x3f;
              puVar28 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              _Dst[uVar38 >> 6] = _Dst[uVar38 >> 6] & (ulonglong)puVar28;
            }
            uVar34 = uVar34 + 1;
            uVar38 = uVar38 + 0x121;
          } while ((int)uVar34 < (int)uVar29);
        }
        uVar10 = uVar10 + 1;
        uVar31 = uVar31 + 0x11;
      } while (uVar10 < (iVar45 * 2 - uVar22) + 2);
      uVar12 = uVar12 + 1;
      bVar54 = uVar13 != uVar14;
      uVar13 = uVar13 + 1;
    } while (bVar54);
    uVar39 = (iVar6 + iVar11) - uVar39;
    uVar17 = (ulonglong)uVar39;
    iVar23 = -uVar21;
    uVar15 = (ulonglong)(iVar23 + 6);
    uVar8 = uVar8 + iVar45 * 2;
    uVar25 = (ulonglong)(iVar37 + uVar39 + 3);
    iVar7 = uVar21 + 0xb;
    lVar30 = uVar17 * 0x121;
    uVar13 = local_130;
    do {
      if (uVar13 < 0x11) {
        uVar18 = (ulonglong)uVar13 * 0x11 + uVar15 + lVar30;
        puVar52 = (undefined1 *)((longlong)param_1 + uVar18 * 3 + 0x12);
        uVar43 = uVar17;
        do {
          if (uVar43 < 0x28) {
            puVar52[-2] = uVar20;
            puVar52[-1] = uVar33;
            *puVar52 = uVar36;
            bVar1 = (byte)uVar18 & 0x3f;
            _Dst[uVar18 >> 6] =
                 _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar43 = uVar43 + 1;
          puVar52 = puVar52 + 0x363;
          uVar18 = uVar18 + 0x121;
        } while (uVar43 < uVar25);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar8);
    local_c0 = uVar16;
    if (iVar7 != iVar23 + 7) {
      lVar51 = uVar15 * 3 + uVar17 * 0x363;
      uVar13 = local_130;
      do {
        if (uVar13 < 0x11) {
          uVar43 = lVar30 + uVar15 + 1 + (ulonglong)uVar13 * 0x11;
          puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar51 + 0x15);
          uVar18 = uVar17;
          do {
            if (uVar18 < 0x28) {
              puVar52[-2] = uVar20;
              puVar52[-1] = uVar33;
              *puVar52 = uVar36;
              bVar1 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar18 = uVar18 + 1;
            uVar43 = uVar43 + 0x121;
            puVar52 = puVar52 + 0x363;
          } while (uVar18 < uVar25);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar8);
      if (iVar7 != iVar23 + 8) {
        uVar13 = local_130;
        do {
          if (uVar13 < 0x11) {
            uVar43 = lVar30 + uVar15 + 2 + (ulonglong)uVar13 * 0x11;
            puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar51 + 0x18);
            uVar18 = uVar17;
            do {
              if (uVar18 < 0x28) {
                puVar52[-2] = uVar20;
                puVar52[-1] = uVar33;
                *puVar52 = uVar36;
                bVar1 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar18 = uVar18 + 1;
              uVar43 = uVar43 + 0x121;
              puVar52 = puVar52 + 0x363;
            } while (uVar18 < uVar25);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar8);
        if (iVar7 != iVar23 + 9) {
          uVar13 = local_130;
          do {
            if (uVar13 < 0x11) {
              uVar43 = lVar30 + uVar15 + 3 + (ulonglong)uVar13 * 0x11;
              puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar51 + 0x1b)
              ;
              uVar18 = uVar17;
              do {
                if (uVar18 < 0x28) {
                  puVar52[-2] = uVar20;
                  puVar52[-1] = uVar33;
                  *puVar52 = uVar36;
                  bVar1 = (byte)uVar43 & 0x3f;
                  _Dst[uVar43 >> 6] =
                       _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar18 = uVar18 + 1;
                uVar43 = uVar43 + 0x121;
                puVar52 = puVar52 + 0x363;
              } while (uVar18 < uVar25);
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar8);
          if (iVar7 != iVar23 + 10) {
            uVar13 = local_130;
            do {
              if (uVar13 < 0x11) {
                uVar43 = lVar30 + uVar15 + 4 + (ulonglong)uVar13 * 0x11;
                puVar52 = (undefined1 *)
                          ((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar51 + 0x1e);
                uVar18 = uVar17;
                do {
                  if (uVar18 < 0x28) {
                    puVar52[-2] = uVar20;
                    puVar52[-1] = uVar33;
                    *puVar52 = uVar36;
                    bVar1 = (byte)uVar43 & 0x3f;
                    _Dst[uVar43 >> 6] =
                         _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                  }
                  uVar18 = uVar18 + 1;
                  uVar43 = uVar43 + 0x121;
                  puVar52 = puVar52 + 0x363;
                } while (uVar18 < uVar25);
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar8);
            if (iVar7 != iVar23 + 0xb) {
              uVar13 = local_130;
              do {
                if (uVar13 < 0x11) {
                  uVar43 = lVar30 + uVar15 + 5 + (ulonglong)uVar13 * 0x11;
                  puVar52 = (undefined1 *)
                            ((longlong)param_1 + (ulonglong)uVar13 * 0x33 + lVar51 + 0x21);
                  uVar18 = uVar17;
                  do {
                    if (uVar18 < 0x28) {
                      puVar52[-2] = uVar20;
                      puVar52[-1] = uVar33;
                      *puVar52 = uVar36;
                      bVar1 = (byte)uVar43 & 0x3f;
                      _Dst[uVar43 >> 6] =
                           _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                    }
                    uVar18 = uVar18 + 1;
                    uVar43 = uVar43 + 0x121;
                    puVar52 = puVar52 + 0x363;
                  } while (uVar18 < uVar25);
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar8);
              if (iVar7 != iVar23 + 0xc) {
                do {
                  if (local_130 < 0x11) {
                    uVar43 = lVar30 + uVar15 + 6 + (ulonglong)local_130 * 0x11;
                    puVar52 = (undefined1 *)
                              ((longlong)param_1 + (ulonglong)local_130 * 0x33 + lVar51 + 0x24);
                    uVar18 = uVar17;
                    do {
                      if (uVar18 < 0x28) {
                        puVar52[-2] = uVar20;
                        puVar52[-1] = uVar33;
                        *puVar52 = uVar36;
                        bVar1 = (byte)uVar43 & 0x3f;
                        _Dst[uVar43 >> 6] =
                             _Dst[uVar43 >> 6] &
                             (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                      }
                      uVar18 = uVar18 + 1;
                      uVar43 = uVar43 + 0x121;
                      puVar52 = puVar52 + 0x363;
                    } while (uVar18 < uVar25);
                  }
                  local_130 = local_130 + 1;
                } while (local_130 < uVar8);
              }
            }
          }
        }
      }
    }
    break;
  case 2:
    local_148 = (undefined8 *)(ulonglong)(uint)(iVar7 * 2);
    uVar34 = iVar11 + iVar6;
    local_160 = (undefined8 *)(ulonglong)uVar34;
    local_b4 = 2 - uVar22;
    uVar49 = uVar22 ^ 3;
    local_b0 = uVar21 ^ 5;
    uVar46 = iVar45 * 2 - uVar22;
    local_158 = (undefined8 *)(ulonglong)uVar46;
    uVar29 = uVar46 + 2;
    local_130 = (uVar10 + uVar5) * 0x121;
    iVar23 = uVar49 * 0x11;
    uVar31 = ((uVar34 - iVar37) + uVar39) - 6;
    puVar32 = (undefined8 *)(ulonglong)uVar31;
    uVar14 = (uVar34 - iVar37) - 6;
    fVar65 = auVar55._0_4_ * DAT_1804fb6e8;
    auVar57 = vmovshdup_avx(auVar55);
    fVar62 = fVar62 * DAT_1804fb6e8;
    uVar26 = (((uVar12 / 3) * 0x363 + local_130 + iVar23) - uVar21) + uVar12 * -0x121 +
             (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b1e;
    puVar35 = (undefined8 *)(ulonglong)(uint)(int)fVar65;
    uVar38 = (uint)(auVar57._0_4_ * DAT_1804fb6e8);
    uVar17 = (ulonglong)uVar38;
    uVar8 = uVar21 + 10;
    puVar24 = (undefined8 *)(ulonglong)uVar14;
    uVar13 = uVar22 ^ 3;
    do {
      uVar20 = (undefined1)(int)fVar65;
      uVar33 = (undefined1)uVar38;
      uVar36 = (undefined1)(int)fVar62;
      if (uVar49 < 0x11) {
        puVar42 = puVar24;
        puVar47 = (undefined8 *)(ulonglong)uVar26;
        do {
          uVar41 = (uint)puVar47;
          if ((uint)puVar42 < 0x28) {
            lVar30 = (longlong)puVar47 * 3;
            *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
            puVar28 = (undefined8 *)(ulonglong)uVar26;
            puVar50 = (undefined8 *)(ulonglong)uVar49;
            local_c0 = uVar16;
            if (0x1ffff < uVar41) goto LAB_1804766a5;
            bVar1 = (byte)puVar47 & 0x3f;
            _Dst[uVar41 >> 6] =
                 _Dst[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar40 = (uint)puVar42 + 1;
          puVar42 = (undefined8 *)(ulonglong)uVar40;
          puVar47 = (undefined8 *)(ulonglong)(uVar41 + 0x121);
        } while ((int)uVar40 < (int)uVar31);
      }
      uVar49 = uVar49 + 1;
      uVar26 = uVar26 + 0x11;
    } while (uVar49 < uVar29);
    uVar38 = uVar21 ^ 7;
    uVar25 = (ulonglong)uVar38;
    puVar24 = (undefined8 *)(ulonglong)uVar14;
    puVar28 = (undefined8 *)
              (ulonglong)
              (local_130 + uVar38 + iVar23 + (uVar12 / 3) * 0x363 + uVar12 * -0x121 +
               (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b18);
    uVar26 = uVar13;
    do {
      if (uVar26 < 0x11) {
        puVar47 = puVar28;
        uVar49 = uVar14;
        do {
          puVar42 = (undefined8 *)(ulonglong)uVar49;
          uVar41 = (uint)puVar47;
          if (uVar49 < 0x28) {
            lVar30 = (longlong)puVar47 * 3;
            *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
            puVar50 = (undefined8 *)(ulonglong)uVar26;
            local_c0 = uVar16;
            if (0x1ffff < uVar41) goto LAB_1804766a5;
            bVar1 = (byte)puVar47 & 0x3f;
            _Dst[uVar41 >> 6] =
                 _Dst[uVar41 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar49 = uVar49 + 1;
          puVar47 = (undefined8 *)(ulonglong)(uVar41 + 0x121);
        } while ((int)uVar49 < (int)uVar31);
      }
      uVar26 = uVar26 + 1;
      puVar28 = (undefined8 *)(ulonglong)((int)puVar28 + 0x11);
    } while (uVar26 < uVar29);
    local_b8 = 8 - uVar21;
    local_130 = local_130 + iVar23;
    puVar24 = (undefined8 *)(ulonglong)uVar14;
    uVar49 = (((uVar12 / 3) * 0x363 + local_130) - uVar21) + uVar12 * -0x121 +
             (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b20;
    uVar26 = uVar13;
    do {
      if (uVar26 < 0x11) {
        puVar42 = puVar24;
        puVar47 = (undefined8 *)(ulonglong)uVar49;
        do {
          uVar41 = (uint)puVar47;
          if ((uint)puVar42 < 0x28) {
            lVar30 = (longlong)puVar47 * 3;
            *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
            *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
            puVar50 = (undefined8 *)(ulonglong)uVar49;
            local_c0 = uVar16;
            if (0x1ffff < uVar41) goto LAB_1804766a5;
            bVar1 = (byte)puVar47 & 0x3f;
            puVar28 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            _Dst[uVar41 >> 6] = _Dst[uVar41 >> 6] & (ulonglong)puVar28;
          }
          uVar40 = (uint)puVar42 + 1;
          puVar42 = (undefined8 *)(ulonglong)uVar40;
          puVar47 = (undefined8 *)(ulonglong)(uVar41 + 0x121);
        } while ((int)uVar40 < (int)uVar31);
      }
      uVar26 = uVar26 + 1;
      uVar49 = uVar49 + 0x11;
    } while (uVar26 < uVar29);
    if (local_b8 != uVar8) {
      puVar28 = (undefined8 *)
                (ulonglong)
                ((((uVar12 / 3) * 0x363 + local_130) - uVar21) + uVar12 * -0x121 +
                 (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b21);
      uVar26 = uVar13;
      do {
        if (uVar26 < 0x11) {
          puVar42 = puVar24;
          puVar50 = puVar28;
          do {
            uVar49 = (uint)puVar50;
            if ((uint)puVar42 < 0x28) {
              lVar30 = (longlong)puVar50 * 3;
              *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
              local_c0 = uVar16;
              if (0x1ffff < uVar49) goto LAB_1804766a5;
              bVar1 = (byte)puVar50 & 0x3f;
              _Dst[uVar49 >> 6] =
                   _Dst[uVar49 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar41 = (uint)puVar42 + 1;
            puVar42 = (undefined8 *)(ulonglong)uVar41;
            puVar50 = (undefined8 *)(ulonglong)(uVar49 + 0x121);
          } while ((int)uVar41 < (int)uVar31);
        }
        uVar26 = uVar26 + 1;
        puVar28 = (undefined8 *)(ulonglong)((int)puVar28 + 0x11);
      } while (uVar26 < uVar29);
      puVar24 = (undefined8 *)(ulonglong)uVar14;
      uVar49 = (((uVar12 / 3) * 0x363 + local_130) - uVar21) + uVar12 * -0x121 +
               (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b22;
      uVar26 = uVar13;
      do {
        uVar41 = uVar14;
        uVar40 = uVar49;
        if (uVar26 < 0x11) {
          do {
            puVar42 = (undefined8 *)(ulonglong)uVar41;
            if (uVar41 < 0x28) {
              lVar30 = (ulonglong)uVar40 * 3;
              *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
              *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
              puVar50 = (undefined8 *)(ulonglong)uVar26;
              local_c0 = uVar16;
              if (0x1ffff < uVar40) goto LAB_1804766a5;
              bVar1 = (byte)uVar40 & 0x3f;
              puVar28 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              _Dst[uVar40 >> 6] = _Dst[uVar40 >> 6] & (ulonglong)puVar28;
            }
            uVar41 = uVar41 + 1;
            uVar40 = uVar40 + 0x121;
          } while ((int)uVar41 < (int)uVar31);
        }
        uVar26 = uVar26 + 1;
        uVar49 = uVar49 + 0x11;
      } while (uVar26 < uVar29);
      if (10 - uVar21 != uVar8) {
        puVar24 = (undefined8 *)(ulonglong)uVar14;
        uVar26 = (((uVar12 / 3) * 0x363 + local_130) - uVar21) + uVar12 * -0x121 +
                 (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b23;
        uVar14 = uVar13;
        do {
          if (uVar14 < 0x11) {
            puVar42 = puVar24;
            uVar49 = uVar26;
            do {
              if ((uint)puVar42 < 0x28) {
                lVar30 = (ulonglong)uVar49 * 3;
                *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
                *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
                puVar50 = (undefined8 *)(ulonglong)uVar14;
                local_c0 = uVar16;
                if (0x1ffff < uVar49) goto LAB_1804766a5;
                bVar1 = (byte)uVar49 & 0x3f;
                puVar28 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                _Dst[uVar49 >> 6] = _Dst[uVar49 >> 6] & (ulonglong)puVar28;
              }
              uVar41 = (uint)puVar42 + 1;
              puVar42 = (undefined8 *)(ulonglong)uVar41;
              uVar49 = uVar49 + 0x121;
            } while ((int)uVar41 < (int)uVar31);
          }
          uVar14 = uVar14 + 1;
          uVar26 = uVar26 + 0x11;
        } while (uVar14 < uVar29);
        if ((uVar21 ^ 0xb) != uVar8) {
          uVar10 = (((uVar12 / 3) * 0x363 + local_130) - uVar21) + uVar12 * -0x121 +
                   (uVar5 / 3 + uVar10 / 3) * -0x363 + 0x1b24;
          uVar12 = uVar13;
          do {
            if (uVar12 < 0x11) {
              puVar42 = puVar24;
              puVar50 = (undefined8 *)(ulonglong)uVar10;
              do {
                uVar14 = (uint)puVar50;
                if ((uint)puVar42 < 0x28) {
                  lVar30 = (longlong)puVar50 * 3;
                  *(undefined1 *)((longlong)puVar9 + lVar30) = uVar20;
                  *(undefined1 *)((longlong)param_1 + lVar30 + 0x11) = uVar33;
                  *(undefined1 *)((longlong)param_1 + lVar30 + 0x12) = uVar36;
                  puVar28 = (undefined8 *)(ulonglong)uVar10;
                  local_c0 = uVar16;
                  if (0x1ffff < uVar14) goto LAB_1804766a5;
                  bVar1 = (byte)puVar50 & 0x3f;
                  _Dst[uVar14 >> 6] =
                       _Dst[uVar14 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar26 = (uint)puVar42 + 1;
                puVar42 = (undefined8 *)(ulonglong)uVar26;
                puVar50 = (undefined8 *)(ulonglong)(uVar14 + 0x121);
              } while ((int)uVar26 < (int)uVar31);
            }
            uVar12 = uVar12 + 1;
            uVar10 = uVar10 + 0x11;
          } while (uVar12 < uVar29);
        }
      }
    }
    uVar17 = (ulonglong)(uVar34 - uVar39);
    uVar13 = uVar13 + iVar45 * 2;
    uVar15 = (ulonglong)(iVar37 + (uVar34 - uVar39) + 3);
    lVar30 = uVar17 * 0x121;
    uVar12 = local_b4;
    do {
      if (uVar12 < 0x11) {
        uVar18 = (ulonglong)uVar12 * 0x11 + lVar30 + uVar25;
        puVar52 = (undefined1 *)((longlong)param_1 + uVar18 * 3 + 0x12);
        uVar43 = uVar17;
        do {
          if (uVar43 < 0x28) {
            puVar52[-2] = uVar20;
            puVar52[-1] = uVar33;
            *puVar52 = uVar36;
            bVar1 = (byte)uVar18 & 0x3f;
            _Dst[uVar18 >> 6] =
                 _Dst[uVar18 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
          }
          uVar43 = uVar43 + 1;
          puVar52 = puVar52 + 0x363;
          uVar18 = uVar18 + 0x121;
        } while (uVar43 < uVar15);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar13);
    if (uVar38 + 1 != uVar8) {
      lVar51 = uVar25 * 3 + uVar17 * 0x363;
      uVar12 = local_b4;
      do {
        if (uVar12 < 0x11) {
          uVar43 = uVar25 + lVar30 + 1 + (ulonglong)uVar12 * 0x11;
          puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar12 * 0x33 + lVar51 + 0x15);
          uVar18 = uVar17;
          do {
            if (uVar18 < 0x28) {
              puVar52[-2] = uVar20;
              puVar52[-1] = uVar33;
              *puVar52 = uVar36;
              bVar1 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar18 = uVar18 + 1;
            uVar43 = uVar43 + 0x121;
            puVar52 = puVar52 + 0x363;
          } while (uVar18 < uVar15);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar13);
      uVar12 = local_b4;
      do {
        if (uVar12 < 0x11) {
          uVar43 = lVar30 + uVar25 + 2 + (ulonglong)uVar12 * 0x11;
          puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar12 * 0x33 + lVar51 + 0x18);
          uVar18 = uVar17;
          do {
            if (uVar18 < 0x28) {
              puVar52[-2] = uVar20;
              puVar52[-1] = uVar33;
              *puVar52 = uVar36;
              bVar1 = (byte)uVar43 & 0x3f;
              _Dst[uVar43 >> 6] =
                   _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar18 = uVar18 + 1;
            uVar43 = uVar43 + 0x121;
            puVar52 = puVar52 + 0x363;
          } while (uVar18 < uVar15);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar13);
      if (uVar38 + 3 != uVar8) {
        uVar12 = local_b4;
        do {
          if (uVar12 < 0x11) {
            uVar43 = uVar25 + lVar30 + 3 + (ulonglong)uVar12 * 0x11;
            puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar12 * 0x33 + lVar51 + 0x1b);
            uVar18 = uVar17;
            do {
              if (uVar18 < 0x28) {
                puVar52[-2] = uVar20;
                puVar52[-1] = uVar33;
                *puVar52 = uVar36;
                bVar1 = (byte)uVar43 & 0x3f;
                _Dst[uVar43 >> 6] =
                     _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              }
              uVar18 = uVar18 + 1;
              uVar43 = uVar43 + 0x121;
              puVar52 = puVar52 + 0x363;
            } while (uVar18 < uVar15);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
        if (uVar38 + 4 != uVar8) {
          uVar12 = local_b4;
          do {
            if (uVar12 < 0x11) {
              uVar43 = uVar25 + lVar30 + 4 + (ulonglong)uVar12 * 0x11;
              puVar52 = (undefined1 *)((longlong)param_1 + (ulonglong)uVar12 * 0x33 + lVar51 + 0x1e)
              ;
              uVar18 = uVar17;
              do {
                if (uVar18 < 0x28) {
                  puVar52[-2] = uVar20;
                  puVar52[-1] = uVar33;
                  *puVar52 = uVar36;
                  bVar1 = (byte)uVar43 & 0x3f;
                  _Dst[uVar43 >> 6] =
                       _Dst[uVar43 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
                }
                uVar18 = uVar18 + 1;
                uVar43 = uVar43 + 0x121;
                puVar52 = puVar52 + 0x363;
              } while (uVar18 < uVar15);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar13);
        }
      }
    }
    uVar43 = (ulonglong)local_b0;
    uVar25 = lVar30 + uVar43 + (ulonglong)(4 - uVar22) * 0x11;
    puVar52 = (undefined1 *)((longlong)param_1 + uVar25 * 3 + 0x12);
    do {
      uVar18 = (ulonglong)(4 - uVar22);
      uVar44 = uVar25;
      puVar53 = puVar52;
      do {
        uVar13 = (uint)uVar18;
        if (uVar13 < 0x11) {
          uVar18 = uVar17;
          uVar19 = uVar44;
          puVar48 = puVar53;
          do {
            if (uVar18 < 0x28) {
              puVar48[-2] = uVar20;
              puVar48[-1] = uVar33;
              *puVar48 = uVar36;
              bVar1 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
            }
            uVar18 = uVar18 + 1;
            puVar48 = puVar48 + 0x363;
            uVar19 = uVar19 + 0x121;
          } while (uVar18 < uVar15);
        }
        puVar53 = puVar53 + 0x33;
        uVar44 = uVar44 + 0x11;
        uVar18 = (ulonglong)(uVar13 + 1);
      } while (uVar13 < uVar46);
      uVar43 = uVar43 + 1;
      puVar52 = puVar52 + 3;
      uVar25 = uVar25 + 1;
      local_c0 = uVar16;
    } while ((iVar7 * 2 - uVar21) + 6 != (int)uVar43);
    break;
  case 3:
    local_c4 = param_2 + 0xb;
    uVar13 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    iVar7 = iVar7 + ((uVar13 >> 0xf ^ uVar13) & 1);
    uVar13 = iVar7 * 2 + 4;
    iVar23 = iVar7 * 2 + 5;
    FUN_1804828e0(param_1,&local_ac,6 - iVar7,6 - iVar7,~uVar13 + iVar11 + iVar6,iVar23,iVar23,
                  uVar13);
    break;
  default:
    iVar37 = uVar5 % 3 - iVar37;
    puVar9 = (undefined8 *)(ulonglong)(iVar37 + iVar11 + 3);
    local_158 = (undefined8 *)CONCAT44(local_158._4_4_,2 - uVar22);
    puVar24 = (undefined8 *)(ulonglong)(uVar21 ^ 5);
    uVar12 = (iVar7 * 2 - uVar21) + 6;
    local_148 = (undefined8 *)(ulonglong)uVar12;
    uVar13 = (uVar22 ^ 3) + iVar45 * 2;
    puVar32 = (undefined8 *)(ulonglong)uVar13;
    puVar35 = (undefined8 *)(ulonglong)(uVar39 + iVar37 + iVar11 + 3);
    fVar65 = auVar55._0_4_ * DAT_1804fb6e8;
    auVar57 = vmovshdup_avx(auVar55);
    fVar2 = auVar57._0_4_ * DAT_1804fb6e8;
    fVar62 = fVar62 * DAT_1804fb6e8;
    uVar17 = (ulonglong)(uint)(int)fVar65;
    lVar30 = (longlong)puVar9 * 0x121 + (longlong)puVar24;
    puVar50 = (undefined8 *)
              ((longlong)param_1 + (longlong)puVar24 * 3 + (longlong)puVar9 * 0x363 + 0x10);
    local_138 = puVar24;
    do {
      uVar8 = 2 - uVar22;
      do {
        if (uVar8 < 0x11) {
          uVar16 = lVar30 + (ulonglong)uVar8 * 0x11;
          puVar52 = (undefined1 *)((ulonglong)uVar8 * 0x33 + (longlong)puVar50);
          puVar42 = puVar9;
          do {
            if (puVar42 < (undefined8 *)0x28) {
              *puVar52 = (char)(int)fVar65;
              puVar52[1] = (char)(int)fVar2;
              puVar52[2] = (char)(int)fVar62;
              puVar28 = (undefined8 *)(ulonglong)(uint)(int)fVar62;
              if (0x1ffff < uVar16) goto LAB_1804766a5;
              bVar1 = (byte)uVar16 & 0x3f;
              puVar24 = (undefined8 *)(-2L << bVar1 | 0xfffffffffffffffeU >> 0x40 - bVar1);
              _Dst[uVar16 >> 6] = _Dst[uVar16 >> 6] & (ulonglong)puVar24;
            }
            puVar42 = (undefined8 *)((longlong)puVar42 + 1);
            uVar16 = uVar16 + 0x121;
            puVar52 = puVar52 + 0x363;
          } while (puVar42 < puVar35);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar13);
      local_138 = (undefined8 *)((longlong)local_138 + 1);
      lVar30 = lVar30 + 1;
      puVar50 = (undefined8 *)((longlong)puVar50 + 3);
    } while (uVar12 != (uint)local_138);
  }
  FUN_18046afb0(param_1,&local_c4,iVar11,uVar5 % 3 + 1,iVar6);
  FUN_1803a62b0(param_1,1);
  return;
LAB_1804766a5:
  lVar30 = FUN_18013ae60();
  puVar9 = puVar50;
  goto LAB_1804766aa;
}
 (GhidraScript)  
INFO  DecompTargets.java>
