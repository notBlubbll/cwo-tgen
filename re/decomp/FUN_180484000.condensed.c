 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180484000(undefined8 param_1,uint param_2,float *param_3,float *param_4,float param_5,
                  float param_6,float param_7,float param_8)
{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar39 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 unaff_00001404 [12];
  auVar35._4_4_ = DAT_180501ac0;
  auVar35._0_4_ = DAT_180501ac0;
  auVar35._8_4_ = DAT_180501ac0;
  auVar35._12_4_ = DAT_180501ac0;
  auVar26 = vpmulld_avx(ZEXT416(param_2),auVar35);
  auVar36._0_4_ = auVar26._0_4_ + _DAT_18052fb10;
  auVar36._4_4_ = auVar26._4_4_ + _UNK_18052fb14;
  auVar36._8_4_ = auVar26._8_4_ + _UNK_18052fb18;
  auVar36._12_4_ = auVar26._12_4_ + _UNK_18052fb1c;
  auVar35 = vpsrld_avx(auVar36,0x10);
  auVar23._4_4_ = DAT_1805019e0;
  auVar23._0_4_ = DAT_1805019e0;
  auVar23._8_4_ = DAT_1805019e0;
  auVar23._12_4_ = DAT_1805019e0;
  auVar35 = auVar36 ^ auVar23 ^ auVar35;
  auVar36 = vpslld_avx(auVar35,3);
  auVar26._0_4_ = auVar35._0_4_ + auVar36._0_4_;
  auVar26._4_4_ = auVar35._4_4_ + auVar36._4_4_;
  auVar26._8_4_ = auVar35._8_4_ + auVar36._8_4_;
  auVar26._12_4_ = auVar35._12_4_ + auVar36._12_4_;
  auVar36 = vpsrld_avx(auVar26,4);
  auVar27._4_4_ = DAT_1805019e4;
  auVar27._0_4_ = DAT_1805019e4;
  auVar27._8_4_ = DAT_1805019e4;
  auVar27._12_4_ = DAT_1805019e4;
  auVar36 = vpmulld_avx(auVar36 ^ auVar26,auVar27);
  auVar35 = vpsrld_avx(auVar36,0xf);
  auVar26 = vpshufd_avx(auVar35 ^ auVar36,0x55);
  uVar8 = SUB164(auVar35 ^ auVar36,0) + auVar26._0_4_;
  uVar9 = uVar8 + 1;
  uVar7 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
  uVar10 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar7 = uVar9;
  auVar39 = unaff_00001404;
  if (((float)((uVar10 >> 0xf ^ uVar10) % 1000) / DAT_1804fb784 <
       (param_5 + DAT_180525ac8) * DAT_1804fe5c0) ||
     (uVar7 = uVar8 + 2, uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9,
     uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d, (uVar9 >> 0xf ^ uVar9) * -0x55555555 < 0x55555556))
  {
    uVar9 = (uVar7 + 2 >> 0x10 ^ uVar7 + 2 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    fVar22 = (float)((uVar9 >> 0xf ^ uVar9) % 0x1e);
    uVar9 = (uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    iVar11 = (uVar9 >> 0xf ^ uVar9) % 0x3c + 100;
    uVar9 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    param_3[1] = (float)iVar11;
    param_3[2] = fVar22;
    fVar6 = DAT_1804fb6e8;
    fVar5 = DAT_1804fb6e8 - param_6;
    fVar16 = fVar5 * DAT_1804fe5cc + (float)((uVar9 >> 0xf ^ uVar9) % 0x14);
    *param_3 = fVar16;
    if (fVar6 < param_6) {
      fVar22 = fVar22 + fVar5 * DAT_1804fe678;
      param_3[2] = fVar22;
      fVar22 = fVar22 + 0.0;
    }
    uVar9 = (uVar7 + 3 >> 0x10 ^ uVar7 + 3 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar9 = uVar9 >> 0xf ^ uVar9;
    uVar7 = uVar7 + 4;
    *param_4 = fVar16 + (float)(uVar9 % 100 + 0x32);
    param_4[1] = (float)(iVar11 + uVar9 % 100 + 0x32);
    param_4[2] = fVar22;
    param_3[2] = param_3[2] + DAT_1804fe5cc;
    auVar38._0_4_ = (float)*(ulonglong *)param_3 + DAT_1804fe6a0;
    auVar38._4_4_ = (float)(*(ulonglong *)param_3 >> 0x20) + DAT_1804fe6a0;
    auVar38._8_4_ = DAT_1804fe6a0 + 0.0;
    auVar38._12_4_ = DAT_1804fe6a0 + 0.0;
    uVar1 = vmovlps_avx(auVar38);
    *(ulonglong *)param_3 = uVar1;
  }
  else if (param_6 < DAT_1804fb6e8) {
    uVar9 = (uVar8 + 4 >> 0x10 ^ uVar8 + 4 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    fVar16 = (float)((uVar9 >> 0xf ^ uVar9) % 0x32);
    uVar9 = (uVar8 + 3 >> 0x10 ^ uVar8 + 3 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar10 = (uVar9 >> 0xf ^ uVar9) % 0x96;
    uVar9 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    iVar11 = (uVar9 >> 0xf ^ uVar9) % 0x37 + 200;
    *param_3 = (float)iVar11;
    param_3[1] = (float)uVar10;
    param_3[2] = fVar16;
    uVar7 = uVar8 + 6;
    uVar9 = (uVar8 + 5 >> 0x10 ^ uVar8 + 5 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    iVar13 = (uVar9 >> 0xf ^ uVar9) % 100 + 0x3c;
    *param_4 = (float)(iVar11 + iVar13);
    param_4[1] = (float)(uVar10 + iVar13);
    param_4[2] = fVar16;
  }
  else {
    uVar9 = uVar8 + 3;
    uVar7 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    if (((uVar7 >> 0xf ^ uVar7) & 1) == 0) {
      uVar7 = (uVar8 + 4 >> 0x10 ^ uVar8 + 4 ^ 0x3d) * 9;
      uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
      uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
      uVar10 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
      uVar9 = (uVar8 + 5 >> 0x10 ^ uVar8 + 5 ^ 0x3d) * 9;
      uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
      uVar12 = (uVar9 >> 0xf ^ uVar9) % 0x50;
      iVar13 = (uVar10 >> 0xf ^ uVar10) % 100 + uVar12 + 0x96;
      *param_3 = (float)iVar13;
      iVar11 = (uVar7 >> 0xf ^ uVar7) % 0xe6 + uVar12;
      param_3[1] = (float)uVar12;
      param_3[2] = (float)iVar11;
      uVar7 = uVar8 + 7;
      uVar9 = (uVar8 + 6 >> 0x10 ^ uVar8 + 6 ^ 0x3d) * 9;
      uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
      iVar14 = (uVar9 >> 0xf ^ uVar9) % 0x32 + 100;
      *param_4 = (float)(iVar13 + iVar14);
      param_4[1] = (float)(uVar12 + iVar14);
      param_4[2] = (float)(iVar11 + iVar14);
    }
    else {
      uVar7 = (uVar8 + 5 >> 0x10 ^ uVar8 + 5 ^ 0x3d) * 9;
      uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
      iVar11 = (uVar7 >> 0xf ^ uVar7) % 0x32 + 0xf0;
      auVar38 = vpsrld_avx(ZEXT416(uVar9),0x10);
      auVar36 = ZEXT416(uVar9) ^ auVar23 ^ auVar38;
      auVar26 = vpslld_avx(auVar36,3);
      auVar2._0_4_ = auVar36._0_4_ + auVar26._0_4_;
      auVar2._4_4_ = auVar36._4_4_ + auVar26._4_4_;
      auVar2._8_4_ = auVar36._8_4_ + auVar26._8_4_;
      auVar2._12_4_ = auVar36._12_4_ + auVar26._12_4_;
      auVar36 = vpsrld_avx(auVar2,4);
      auVar36 = vpmulld_avx(auVar36 ^ auVar2,auVar27);
      auVar35 = vpsrld_avx(auVar36,0xf);
      auVar35 = auVar35 ^ auVar36;
      auVar36 = vpshufd_avx(auVar35,0xf5);
      auVar28._4_4_ = DAT_1805019e8;
      auVar28._0_4_ = DAT_1805019e8;
      auVar28._8_4_ = DAT_1805019e8;
      auVar28._12_4_ = DAT_1805019e8;
      auVar36 = vpmuludq_avx(auVar36,auVar28);
      auVar26 = vpmuludq_avx(auVar35,auVar28);
      auVar26 = vpshufd_avx(auVar26,0xf5);
      auVar36 = vpblendd_avx2(auVar26,auVar36,10);
      auVar36 = vpsrld_avx(auVar36,4);
      auVar29._4_4_ = DAT_1805019f0;
      auVar29._0_4_ = DAT_1805019f0;
      auVar29._8_4_ = DAT_1805019f0;
      auVar29._12_4_ = DAT_1805019f0;
      auVar36 = vpmulld_avx(auVar36,auVar29);
      auVar36 = vpsubd_avx(auVar35,auVar36);
      auVar3._0_4_ = auVar36._0_4_ + _DAT_18052fb20;
      auVar3._4_4_ = auVar36._4_4_ + _UNK_18052fb24;
      auVar3._8_4_ = auVar36._8_4_ + _UNK_18052fb28;
      auVar3._12_4_ = auVar36._12_4_ + _UNK_18052fb2c;
      auVar36 = vcvtdq2ps_avx(auVar3);
      uVar1 = vmovlps_avx(auVar36);
      *(ulonglong *)param_3 = uVar1;
      param_3[2] = (float)iVar11;
      uVar9 = (uVar8 + 6 >> 0x10 ^ uVar8 + 6 ^ 0x3d) * 9;
      uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
      iVar13 = (uVar9 >> 0xf ^ uVar9) % 0x32 + 100;
      uVar7 = uVar8 + 7;
      auVar4._0_4_ = auVar3._0_4_ + iVar13;
      auVar4._4_4_ = auVar3._4_4_ + iVar13;
      auVar4._8_4_ = auVar3._8_4_ + iVar13;
      auVar4._12_4_ = auVar3._12_4_ + iVar13;
      auVar36 = vcvtdq2ps_avx(auVar4);
      uVar1 = vmovlps_avx(auVar36);
      *(ulonglong *)param_4 = uVar1;
      param_4[2] = (float)(iVar11 + iVar13);
      auVar39 = auVar38._4_12_;
    }
  }
  if (DAT_1804fe604 < param_7) {
    uVar9 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar1 = *(ulonglong *)param_3;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = uVar1;
    auVar17._4_4_ = DAT_1804fe704;
    auVar17._0_4_ = DAT_1804fe704;
    auVar17._8_4_ = DAT_1804fe704;
    auVar17._12_4_ = DAT_1804fe704;
    auVar36 = vsubps_avx(auVar17,auVar30);
    auVar37._0_4_ = param_7 * auVar36._0_4_;
    auVar37._4_4_ = param_7 * auVar36._4_4_;
    auVar37._8_4_ = param_7 * auVar36._8_4_;
    auVar37._12_4_ = param_7 * auVar36._12_4_;
    auVar39 = auVar37._4_12_;
    auVar31._0_4_ = (float)uVar1 + auVar37._0_4_;
    auVar31._4_4_ = (float)(uVar1 >> 0x20) + auVar37._4_4_;
    auVar31._8_4_ = auVar37._8_4_ + 0.0;
    auVar31._12_4_ = auVar37._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar31);
    *(ulonglong *)param_3 = uVar1;
    param_3[2] = param_3[2] + param_7 * ((float)((uVar9 >> 0xf ^ uVar9) % 0x50 + 0x8c) - param_3[2])
    ;
    uVar9 = (uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar7 = uVar7 + 2;
    uVar1 = *(ulonglong *)param_4;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar1;
    auVar32._4_4_ = DAT_1804fe618;
    auVar32._0_4_ = DAT_1804fe618;
    auVar32._8_4_ = DAT_1804fe618;
    auVar32._12_4_ = DAT_1804fe618;
    auVar36 = vsubps_avx(auVar32,auVar24);
    auVar18._0_4_ = (float)uVar1 + param_7 * auVar36._0_4_;
    auVar18._4_4_ = (float)(uVar1 >> 0x20) + param_7 * auVar36._4_4_;
    auVar18._8_4_ = param_7 * auVar36._8_4_ + 0.0;
    auVar18._12_4_ = param_7 * auVar36._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar18);
    *(ulonglong *)param_4 = uVar1;
    param_4[2] = param_4[2] + param_7 * ((float)((uVar9 >> 0xf ^ uVar9) % 0x1e + 0x3c) - param_4[2])
    ;
  }
  if (param_5 < DAT_1804fe5fc) {
    *(ulonglong *)param_3 = DAT_1804ff0a0;
    param_3[2] = 320.0;
    *(ulonglong *)param_4 = *(ulonglong *)param_3;
    param_4[2] = 320.0;
  }
  if (DAT_1804fe5fc < param_8) {
    uVar9 = (uVar7 + 1 >> 0x10 ^ uVar7 + 1 ^ 0x3d) * 9;
    uVar8 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar9 = (uVar7 >> 0x10 ^ uVar7 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    auVar19._0_4_ = (float)((uVar9 >> 0xf ^ uVar9) % 0x37 + 200);
    auVar19._4_12_ = unaff_00001404;
    uVar1 = *(ulonglong *)param_3;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar1;
    auVar36 = vblendps_avx(ZEXT816(0),auVar19,1);
    auVar36 = vsubps_avx(auVar36,auVar33);
    auVar20._0_4_ = (float)uVar1 + param_8 * auVar36._0_4_;
    auVar20._4_4_ = (float)(uVar1 >> 0x20) + param_8 * auVar36._4_4_;
    auVar20._8_4_ = param_8 * auVar36._8_4_ + 0.0;
    auVar20._12_4_ = param_8 * auVar36._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar20);
    *(ulonglong *)param_3 = uVar1;
    param_3[2] = param_3[2] + param_8 * ((float)((uVar8 >> 0xf ^ uVar8) % 200) - param_3[2]);
    uVar9 = (uVar7 + 4 >> 0x10 ^ uVar7 + 4 ^ 0x3d) * 9;
    uVar8 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar9 = (uVar7 + 3 >> 0x10 ^ uVar7 + 3 ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    auVar25._0_4_ = (float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 100);
    auVar25._4_12_ = auVar39;
    uVar1 = *(ulonglong *)param_4;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar1;
    auVar34._4_4_ = DAT_1804fe704;
    auVar34._0_4_ = DAT_1804fe704;
    auVar34._8_4_ = DAT_1804fe704;
    auVar34._12_4_ = DAT_1804fe704;
    auVar36 = vinsertps_avx(auVar34,auVar25,0x10);
    auVar36 = vsubps_avx(auVar36,auVar21);
    auVar15._0_4_ = (float)uVar1 + param_8 * auVar36._0_4_;
    auVar15._4_4_ = (float)(uVar1 >> 0x20) + param_8 * auVar36._4_4_;
    auVar15._8_4_ = param_8 * auVar36._8_4_ + 0.0;
    auVar15._12_4_ = param_8 * auVar36._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar15);
    *(ulonglong *)param_4 = uVar1;
    param_4[2] = param_4[2] + param_8 * ((float)((uVar8 >> 0xf ^ uVar8) % 0x37 + 200) - param_4[2]);
  }
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 