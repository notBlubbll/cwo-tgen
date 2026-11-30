// FUN_1800e0a90 @ 1800e0a90 size 4857\n// from decomp-noise-core.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
float * FUN_1800e0a90(float *param_1,uint param_2,uint param_3,int param_4,float param_5,
                     uint param_6,float param_7,float param_8,float param_9)
{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  undefined1 in_ZMM3 [64];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  float local_108;
  float fStack_104;
  float local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  dVar15 = (double)param_3;
  dVar16 = (double)param_2;
  dVar9 = dVar16 * DAT_1804ff000 + DAT_1804ff010;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,dVar9);
  fVar4 = (fVar4 + DAT_1804fb290) * DAT_1804fb6e8;
  fVar14 = fVar4 * DAT_1804fe6a4;
  fVar11 = fVar14 + _DAT_1804ff040;
  fVar12 = fVar14 + _UNK_1804ff044;
  fVar13 = fVar14 + _UNK_1804ff048;
  fVar14 = fVar14 + _UNK_1804ff04c;
  fVar4 = fVar4 * 0.0 + DAT_1804fe550;
  local_e0 = dVar15 * DAT_1804ff050;
  dVar9 = local_e0 + DAT_1804ff058;
  local_e8 = dVar16 * DAT_1804ff050;
  dVar10 = local_e8 + DAT_1804ff060;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  auVar19 = ZEXT464(param_6);
  auVar18 = ZEXT464((uint)param_5);
  fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar9);
  fVar17 = auVar18._0_4_;
  auVar6 = auVar19._0_16_;
  fVar5 = fVar5 * DAT_1804fe558 + DAT_1804fe558;
  auVar20._0_4_ = fVar11 + fVar5;
  auVar20._4_4_ = fVar12 + fVar5;
  auVar20._8_4_ = fVar13 + fVar5;
  auVar20._12_4_ = fVar14 + fVar5;
  auVar24 = ZEXT1664(auVar20);
  uVar1 = vmovlps_avx(auVar20);
  *(undefined8 *)param_1 = uVar1;
  auVar25 = ZEXT464((uint)(fVar4 + fVar5));
  param_1[2] = fVar4 + fVar5;
  if (param_4 < 600) {
    auVar6._0_4_ = (float)(param_4 + -500) / DAT_1804fe704;
    auVar6._4_12_ = in_ZMM3._4_12_;
    auVar6 = vmaxss_avx(ZEXT416(0),auVar6);
    fVar4 = auVar6._0_4_ * auVar6._0_4_;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar14 = (float)FUN_1800e2850(&DAT_18059bb38,dVar16 * DAT_1804ff068 + DAT_1804ff070,
                                  dVar15 * DAT_1804ff068 + DAT_1804ff078);
    fVar17 = auVar18._0_4_;
    auVar6 = auVar19._0_16_;
    fVar11 = (fVar14 + DAT_1804fb290) * DAT_1804fb6e8 * DAT_1804fe618;
    fVar14 = fVar11 + DAT_1804fe704;
    fVar4 = DAT_1804fb290 - fVar4;
    auVar7._0_4_ = fVar11 + _DAT_1804ff080;
    auVar7._4_4_ = fVar11 + _UNK_1804ff084;
    auVar7._8_4_ = fVar11 + _UNK_1804ff088;
    auVar7._12_4_ = fVar11 + _UNK_1804ff08c;
    auVar20 = vsubps_avx(auVar7,auVar24._0_16_);
    auVar21._0_4_ = auVar24._0_4_ + fVar4 * auVar20._0_4_;
    auVar21._4_4_ = auVar24._4_4_ + fVar4 * auVar20._4_4_;
    auVar21._8_4_ = auVar24._8_4_ + fVar4 * auVar20._8_4_;
    auVar21._12_4_ = auVar24._12_4_ + fVar4 * auVar20._12_4_;
    auVar24 = ZEXT1664(auVar21);
    uVar1 = vmovlps_avx(auVar21);
    *(undefined8 *)param_1 = uVar1;
    fVar4 = auVar25._0_4_ + fVar4 * (fVar14 - auVar25._0_4_);
    auVar25 = ZEXT464((uint)fVar4);
    param_1[2] = fVar4;
  }
  auVar18 = ZEXT464((uint)DAT_1804fb290);
  auVar6 = vminss_avx(ZEXT416((uint)(DAT_1804fb290 - fVar17)),auVar6);
  if (auVar6._0_4_ < DAT_1804fe5fc) {
    auVar8._0_4_ = auVar6._0_4_ / DAT_1804fe5fc;
    auVar8._4_12_ = auVar6._4_12_;
    auVar6 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar8);
    auVar19 = ZEXT1664(auVar6);
    fVar4 = auVar6._0_4_;
    fVar14 = auVar24._0_4_ * fVar4;
    fVar11 = auVar24._4_4_ * fVar4;
    fVar12 = auVar24._8_4_ * fVar4;
    fVar13 = auVar24._12_4_ * fVar4;
    fVar4 = auVar25._0_4_ * fVar4;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar5 = (float)FUN_1800e2850(&DAT_18059bb38,dVar16 * DAT_1804ff068 + DAT_1804ff070,
                                 dVar15 * DAT_1804ff068 + DAT_1804ff078);
    fVar5 = (auVar18._0_4_ + fVar5) * DAT_1804fb6e8 * DAT_1804fe618;
    fVar17 = auVar18._0_4_ - auVar19._0_4_;
    fVar4 = fVar4 + fVar17 * (fVar5 + DAT_1804fe704);
    auVar25 = ZEXT464((uint)fVar4);
    auVar22._0_4_ = fVar14 + fVar17 * (fVar5 + _DAT_1804ff080);
    auVar22._4_4_ = fVar11 + fVar17 * (fVar5 + _UNK_1804ff084);
    auVar22._8_4_ = fVar12 + fVar17 * (fVar5 + _UNK_1804ff088);
    auVar22._12_4_ = fVar13 + fVar17 * (fVar5 + _UNK_1804ff08c);
    auVar24 = ZEXT1664(auVar22);
    uVar1 = vmovlps_avx(auVar22);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    fVar17 = param_5;
  }
  if (fVar17 < DAT_1804fe760) {
    auVar6 = vmaxss_avx(ZEXT816(0),ZEXT416((uint)(auVar18._0_4_ + fVar17 * DAT_1804fbef8)));
    auVar19 = ZEXT1664(auVar6);
    fVar11 = auVar18._0_4_ - auVar6._0_4_;
    fVar4 = auVar25._0_4_ * fVar11;
    FUN_1800e1d90(&local_108,param_2,param_3,param_4,fVar17,param_6,param_7,param_8);
    fVar14 = auVar19._0_4_ * DAT_1804fb6e8;
    fVar4 = fVar4 + fVar14 * (local_100 + DAT_1804ff090);
    auVar25 = ZEXT464((uint)fVar4);
    auVar23._0_4_ = auVar24._0_4_ * fVar11 + fVar14 * (local_108 + (float)DAT_1804ff0a0);
    auVar23._4_4_ = auVar24._4_4_ * fVar11 + fVar14 * (fStack_104 + DAT_1804ff0a0._4_4_);
    auVar23._8_4_ = auVar24._8_4_ * fVar11 + fVar14 * (_UNK_1804ff0a8 + 0.0);
    auVar23._12_4_ = auVar24._12_4_ * fVar11 + fVar14 * (_UNK_1804ff0ac + 0.0);
    auVar24 = ZEXT1664(auVar23);
    uVar1 = vmovlps_avx(auVar23);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar4;
    auVar6 = vmovshdup_avx(auVar23);
    auVar19 = ZEXT1664(auVar6);
    if (DAT_1804fb6e0 < param_8) goto LAB_1800e0fe1;
LAB_1800e0e2c:
    fVar4 = auVar25._0_4_;
    fVar11 = auVar19._0_4_;
    fVar14 = auVar24._0_4_;
    fVar13 = auVar18._0_4_;
    if (DAT_1804fb6e0 < param_9) {
LAB_1800e110d:
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,local_e8,local_e0);
      fVar4 = (fVar4 + DAT_1804fb290) * DAT_1804fe704;
      dVar9 = dVar15 * DAT_1804ff0b0 + DAT_1804ff0b8;
      dVar15 = dVar16 * DAT_1804ff0b0 + DAT_1804ff0c0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      fVar14 = (float)FUN_1800e2850(&DAT_18059bb38,dVar15,dVar9);
      fVar13 = auVar18._0_4_;
      fVar12 = (fVar13 + fVar14) * DAT_1804fe6a4;
      fVar5 = fVar13 - param_9;
      fVar14 = auVar24._0_4_ * fVar5 + param_9 * ((fVar4 + DAT_1804ff0c8) - fVar12 * DAT_1804fb6e8);
      fVar11 = param_9 * DAT_1804ff0c8 + fVar5 * auVar19._0_4_;
      fVar4 = param_9 * (fVar4 * DAT_1804fb6e8 + DAT_1804ff0c8 + fVar12) + auVar25._0_4_ * fVar5;
      *param_1 = fVar14;
      param_1[1] = fVar11;
      param_1[2] = fVar4;
      if (param_7 <= DAT_1804fb6e0) {
        return param_1;
      }
      goto LAB_1800e0e4d;
    }
  }
  else {
    auVar6 = vmovshdup_avx(auVar24._0_16_);
    auVar19 = ZEXT1664(auVar6);
    if (param_8 <= DAT_1804fb6e0) goto LAB_1800e0e2c;
LAB_1800e0fe1:
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar4 = (float)FUN_1800e2850(&DAT_18059bb38,local_e8,local_e0);
    fVar4 = (fVar4 + DAT_1804fb290) * DAT_1804fb340;
    dVar9 = dVar15 * DAT_1804ff0b0 + DAT_1804ff0b8;
    dVar10 = dVar16 * DAT_1804ff0b0 + DAT_1804ff0c0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar14 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar9);
    fVar13 = auVar18._0_4_;
    fVar12 = (fVar13 + fVar14) * DAT_1804fb340;
    fVar5 = fVar13 - param_8;
    fVar11 = (float)((uint)fVar12 ^ DAT_1804fb400) * DAT_1804fb6e8;
    fVar14 = auVar24._0_4_ * fVar5 + param_8 * (fVar11 + fVar4 * DAT_1804fb6e8 + DAT_1804ff0c8);
    auVar24 = ZEXT464((uint)fVar14);
    fVar11 = fVar5 * auVar19._0_4_ + param_8 * (fVar11 + DAT_1804ff0c8);
    auVar19 = ZEXT464((uint)fVar11);
    fVar4 = param_8 * (fVar4 + DAT_1804ff0c8 + fVar12) + auVar25._0_4_ * fVar5;
    auVar25 = ZEXT464((uint)fVar4);
    *param_1 = fVar14;
    param_1[1] = fVar11;
    param_1[2] = fVar4;
    if (DAT_1804fb6e0 < param_9) goto LAB_1800e110d;
  }
  if (param_7 <= DAT_1804fb6e0) {
    return param_1;
  }
LAB_1800e0e4d:
  fVar13 = fVar13 - param_7;
  fVar14 = fVar14 * fVar13;
  fVar11 = fVar13 * fVar11;
  fVar4 = fVar4 * fVar13;
  FUN_1800e1d90(&local_108,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = fVar14 + param_7 * local_108;
  param_1[1] = fVar11 + param_7 * fStack_104;
  param_1[2] = fVar4 + param_7 * local_100;
  return param_1;
}
 (GhidraScript)  
INFO  DecompTargets.java>
