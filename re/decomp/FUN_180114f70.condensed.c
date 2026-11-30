// FUN_180114f70 @ 180114f70 size 7918\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
ulonglong FUN_180114f70(uint param_1,uint param_2,ulonglong *param_3)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined8 in_XMM0_Qb;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined8 in_XMM1_Qb;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  auVar18 = ZEXT1664(CONCAT88(in_XMM0_Qb,(double)param_2));
  dVar17 = (double)param_2 * DAT_180502290;
  dVar16 = dVar17 + DAT_180502298;
  auVar19 = ZEXT1664(CONCAT88(in_XMM1_Qb,(double)param_1));
  dVar14 = (double)param_1 * DAT_180502290;
  dVar13 = dVar14 + DAT_1805022a0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  dVar16 = auVar19._0_8_ + (double)fVar9;
  uVar2 = 0;
  if ((0.0 < dVar16) && (uVar2 = 0xffffffff, dVar16 < DAT_180501d20)) {
    uVar2 = (uint)(longlong)dVar16;
  }
  dVar16 = dVar17 + DAT_1805022a8;
  dVar13 = dVar14 + DAT_1805022b0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  dVar16 = auVar18._0_8_ + (double)fVar9;
  uVar8 = 0;
  if ((0.0 < dVar16) && (uVar8 = 0x3fffffff, dVar16 < DAT_180501d20)) {
    uVar8 = (ulonglong)(longlong)dVar16 >> 2 & 0x3fffffff;
  }
  *param_3 = (ulonglong)(uVar2 & 0xfffffffc) | uVar8 << 0x22;
  dVar16 = auVar18._0_8_ * DAT_1804fe6f0 + DAT_1805022b8;
  dVar13 = auVar19._0_8_ * DAT_1804fe6f0 + DAT_1805022c0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  fVar9 = fVar9 + DAT_1804fb6e8;
  dVar16 = auVar18._0_8_ * DAT_1804fb5c8;
  auVar20 = ZEXT864((ulonglong)dVar16);
  dVar16 = dVar16 + DAT_1805022c8;
  dVar13 = auVar19._0_8_ * DAT_1804fb5c8;
  auVar21 = ZEXT864((ulonglong)dVar13);
  dVar13 = dVar13 + DAT_1805022d0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar10 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  auVar11 = ZEXT416((uint)(fVar9 + fVar10 * DAT_1804fe518));
  auVar12 = vcmpss_avx(auVar11,ZEXT416(DAT_1804fb3c0),1);
  auVar11 = vminss_avx(ZEXT416(DAT_1804fb290),auVar11);
  auVar15._4_4_ = DAT_1804fb3c0;
  auVar15._0_4_ = DAT_1804fb3c0;
  auVar15._8_4_ = DAT_1804fb3c0;
  auVar15._12_4_ = DAT_1804fb3c0;
  auVar12 = vblendvps_avx(auVar11,auVar15,auVar12);
  fVar9 = auVar12._0_4_;
  auVar12 = vmaxss_avx(ZEXT416((uint)(fVar9 * fVar9 * fVar9 * DAT_1804fe788)),ZEXT416(DAT_1805022d8)
                      );
  *(float *)((longlong)param_3 + 0xc) = auVar12._0_4_ + DAT_1804fe708;
  dVar16 = dVar17 + DAT_1805022e0;
  dVar13 = dVar14 + DAT_1805022e8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  *(float *)(param_3 + 2) = fVar9 * DAT_1804fe530 + DAT_1804fb6e8;
  dVar17 = dVar17 + DAT_1805022f0;
  dVar14 = dVar14 + DAT_1805022f8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar14,dVar17);
  *(float *)((longlong)param_3 + 0x14) = fVar9 * DAT_1804fe530 + DAT_1804fb6e8;
  if (*(float *)((longlong)param_3 + 0xc) < DAT_180502300) {
    auVar12 = vminss_avx(ZEXT416(DAT_1804fe754),ZEXT416((uint)*(float *)((longlong)param_3 + 0xc)));
    *(int *)((longlong)param_3 + 0xc) = auVar12._0_4_;
    *(undefined1 *)(param_3 + 1) = 0xd;
    *param_3 = *param_3 + 1;
    uVar8 = FUN_180116f90(param_1,param_2);
    if ((char)uVar8 == '\0') {
      return uVar8;
    }
    *param_3 = CONCAT44(param_2,param_1);
    *(undefined4 *)((longlong)param_3 + 0xc) = 0x440fc000;
    uVar2 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xaaee2e8;
    uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
    uVar2 = (uVar2 >> 0x10 ^ uVar2) % 5;
    uVar8 = (ulonglong)uVar2;
    if (3 < uVar2) {
      *(undefined1 *)(param_3 + 1) = 0x13;
      *(undefined4 *)((longlong)param_3 + 0x14) = 0x3f000000;
      *(undefined8 *)((longlong)param_3 + 0xc) = DAT_180502350;
      return uVar8;
    }
    uVar5 = (longlong)&switchD_180115336::switchdataD_180502650 +
            (longlong)(int)(&switchD_180115336::switchdataD_180502650)[uVar8];
    switch(uVar8) {
    case 0:
      *(undefined1 *)(param_3 + 1) = 0xf;
      auVar11._4_4_ = DAT_180502304;
      auVar11._0_4_ = DAT_180502304;
      auVar11._8_4_ = DAT_180502304;
      auVar11._12_4_ = DAT_180502304;
      uVar8 = vmovlps_avx(auVar11);
      param_3[2] = uVar8;
      return uVar5;
    case 1:
      *(undefined1 *)(param_3 + 1) = 0x10;
      auVar12._4_4_ = DAT_1804fb6e8;
      auVar12._0_4_ = DAT_1804fb6e8;
      auVar12._8_4_ = DAT_1804fb6e8;
      auVar12._12_4_ = DAT_1804fb6e8;
      uVar8 = vmovlps_avx(auVar12);
      param_3[2] = uVar8;
      return uVar5;
    case 2:
      *(undefined1 *)(param_3 + 1) = 0x11;
      param_3[2] = DAT_180502340;
      return uVar5;
    case 3:
      *(undefined1 *)(param_3 + 1) = 0x12;
      param_3[2] = DAT_180502330;
      return uVar5;
    }
  }
  uVar2 = (uVar2 >> 2) * 0x165667b1 + (int)uVar8 * 0x27d4eb2f + 0x6b5e9844;
  uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) % 0x14;
  dVar16 = auVar20._0_8_;
  dVar13 = auVar21._0_8_;
  if (uVar2 == 1) {
    *(undefined1 *)(param_3 + 1) = 3;
    dVar16 = dVar16 + DAT_1805022e0;
    dVar13 = dVar13 + DAT_1805022e8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * DAT_1804fe628 + DAT_180502304;
    dVar16 = auVar20._0_8_ + DAT_180502308;
    dVar13 = auVar21._0_8_ + DAT_180502310;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
    fVar9 = fVar9 * DAT_1804fe604 + DAT_1804fe604;
LAB_18011556c:
    *(float *)((longlong)param_3 + 0x14) = fVar9;
  }
  else if (uVar2 == 2) {
    *(undefined1 *)(param_3 + 1) = 4;
    dVar16 = dVar16 + DAT_1805022e0;
    dVar13 = dVar13 + DAT_1805022e8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
    *(float *)(param_3 + 2) = fVar9 * DAT_1804fe628 + DAT_1804fe628;
  }
  else {
    if (uVar2 == 3) {
      *(undefined1 *)(param_3 + 1) = 0xb;
      dVar16 = dVar16 + DAT_1805022e0;
      dVar13 = dVar13 + DAT_1805022e8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * DAT_1804fe628 + DAT_180502304;
      dVar16 = auVar20._0_8_ + DAT_180502308;
      dVar13 = auVar21._0_8_ + DAT_180502310;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
      fVar9 = fVar9 * DAT_1804fe604 + DAT_1804fe530;
      goto LAB_18011556c;
    }
    *(undefined1 *)(param_3 + 1) = 0;
  }
  dVar16 = auVar20._0_8_ + DAT_180502318;
  dVar13 = auVar21._0_8_ + DAT_180502320;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  dVar16 = auVar19._0_8_ + (double)fVar9;
  iVar7 = -0x48624fd9;
  if ((0.0 < dVar16) && (iVar7 = 0x21474876, dVar16 < DAT_180501d20)) {
    iVar7 = ((uint)((ulonglong)(longlong)dVar16 >> 1) & 0x7fffffff) * 0x165667b1 + -0x48624fd9;
  }
  dVar16 = auVar20._0_8_ + DAT_180502328;
  dVar13 = auVar21._0_8_ + DAT_180501b70;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
  dVar16 = auVar18._0_8_ + (double)fVar9;
  iVar3 = -0x33fce00f;
  if ((0.0 < dVar16) && (iVar3 = 0x242e34c2, dVar16 < DAT_180501d20)) {
    iVar3 = ((uint)((ulonglong)(longlong)dVar16 >> 1) & 0x7fffffff) * 0x27d4eb2f + -0x33fce00f;
  }
  uVar2 = ((uint)(iVar3 + iVar7) >> 0xd ^ iVar3 + iVar7) * 0x4bf19f61;
  uVar2 = (uVar2 >> 0x10 ^ uVar2) & 7;
  if (uVar2 < 2) {
    switch((char)param_3[1]) {
    case '\x03':
    case '\v':
      *(undefined1 *)(param_3 + 1) = 10;
      dVar16 = auVar20._0_8_ + DAT_1805022e0;
      dVar13 = auVar21._0_8_ + DAT_1805022e8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
      *(float *)(param_3 + 2) = fVar9 * DAT_1804fe628 + DAT_1804fe514;
      dVar16 = auVar20._0_8_ + DAT_180502308;
      dVar13 = auVar21._0_8_ + DAT_180502310;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      fVar9 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar16);
      *(float *)((longlong)param_3 + 0x14) = fVar9 * DAT_1804fe628 + DAT_1804fe514;
      break;
    case '\x04':
      *(undefined1 *)(param_3 + 1) = 5;
      break;
    default:
      *(undefined1 *)(param_3 + 1) = 2;
      break;
    case '\b':
      *(undefined1 *)(param_3 + 1) = 9;
    }
  }
  else {
    if (uVar2 != 2) goto LAB_1801157d4;
    *(undefined1 *)(param_3 + 1) = 6;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + DAT_1804fe55c;
  }
  *param_3 = *param_3 + 1;
LAB_1801157d4:
  uVar2 = 10;
  if ((char)param_3[1] == '\x06') {
    uVar2 = 4;
  }
  uVar4 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x33acae61;
  uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  uVar4 = uVar4 >> 0x10 ^ uVar4;
  if (uVar4 % uVar2 == 0) {
    *(undefined1 *)(param_3 + 1) = 0xe;
    *(float *)((longlong)param_3 + 0xc) = *(float *)((longlong)param_3 + 0xc) + DAT_1804fe704;
    *param_3 = *param_3 + 1;
  }
  return (ulonglong)uVar4 / (ulonglong)uVar2;
}
 (GhidraScript)  
INFO  DecompTargets.java>
