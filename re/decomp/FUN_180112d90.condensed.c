// FUN_180112d90 @ 180112d90 size 2720\n// from decomp-noise-core.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
undefined8 *
FUN_180112d90(undefined8 *param_1,uint param_2,uint param_3,float param_4,float param_5)
{
  undefined8 uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  float fVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [64];
  double dVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  dVar15 = (double)param_3;
  dVar11 = dVar15 * DAT_180501dd8 + DAT_180501de0;
  dVar16 = (double)param_2;
  dVar10 = dVar16 * DAT_180501dd8 + DAT_180501de8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  }
  fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);
  fVar7 = (fVar6 + DAT_1804fb290) * DAT_1804fb6e8;
  fVar7 = fVar7 * fVar7;
  fVar6 = param_4 + DAT_1804fe540;
  dVar11 = dVar15 * DAT_1804ff100 + DAT_180501df0;
  dVar10 = dVar16 * DAT_1804ff100 + DAT_180501df8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  }
  fVar6 = fVar6 + fVar7;
  fVar7 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);
  fVar7 = (DAT_1804fb6e8 - param_4) + (fVar7 + DAT_1804fb290) * DAT_1804fb6e8;
  dVar12 = dVar15 * DAT_1804ff050;
  dVar11 = dVar12 + DAT_180501e00;
  dVar14 = dVar16 * DAT_1804ff050;
  dVar10 = dVar14 + DAT_180501e08;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  }
  fVar8 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);
  fVar17 = DAT_1804fb290;
  fVar8 = (DAT_1804fb290 + fVar8) * DAT_1804fb6e8 * DAT_1804fe558;
  fVar4 = DAT_1804fb290 - fVar7;
  auVar3 = vblendps_avx(ZEXT416((uint)(fVar6 * DAT_1804fe7b8 + DAT_180501e10)),_DAT_180501e40,0xe);
  auVar18._0_4_ = auVar3._0_4_ * fVar7 + (fVar6 * _DAT_180501e20 + _DAT_180501e30) * fVar4 + fVar8;
  auVar18._4_4_ = auVar3._4_4_ * fVar7 + (fVar6 * _UNK_180501e24 + _UNK_180501e34) * fVar4 + fVar8;
  auVar18._8_4_ = auVar3._8_4_ * fVar7 + (fVar6 * _UNK_180501e28 + _UNK_180501e38) * fVar4 + fVar8;
  auVar18._12_4_ = auVar3._12_4_ * fVar7 + (fVar6 * _UNK_180501e2c + _UNK_180501e3c) * fVar4 + fVar8
  ;
  auVar19 = ZEXT1664(auVar18);
  fVar8 = fVar7 * DAT_1804fe558 + (fVar6 * DAT_1804fe5cc + DAT_1804fe55c) * fVar4 + fVar8;
  uVar1 = vmovlps_avx(auVar18);
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar8;
  if (DAT_1804fe644 < param_5) {
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    }
    fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar14,dVar12);
    auVar13 = ZEXT464((uint)((fVar6 + DAT_1804fb290) * DAT_1804fe558));
    dVar11 = dVar15 * DAT_1804ff0b0 + DAT_1804ff0b8;
    dVar10 = dVar16 * DAT_1804ff0b0 + DAT_1804ff0c0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
    }
    fVar6 = (float)FUN_1800e2850(&DAT_18059bb38,dVar10,dVar11);
    fVar7 = (fVar17 + fVar6) * DAT_1804fe558;
    fVar17 = fVar17 - param_5;
    auVar3 = vmaxss_avx(ZEXT416((uint)fVar7),auVar13._0_16_);
    fVar6 = auVar3._0_4_ + DAT_1804ff0c8;
    auVar3 = vblendps_avx(ZEXT416((uint)((auVar13._0_4_ + DAT_1804ff0c8) - fVar7)),_DAT_180501e50,
                          0xe);
    auVar9._0_4_ = param_5 * auVar3._0_4_ + auVar19._0_4_ * fVar17;
    auVar9._4_4_ = param_5 * auVar3._4_4_ + auVar19._4_4_ * fVar17;
    auVar9._8_4_ = param_5 * auVar3._8_4_ + auVar19._8_4_ * fVar17;
    auVar9._12_4_ = param_5 * auVar3._12_4_ + auVar19._12_4_ * fVar17;
    uVar1 = vmovlps_avx(auVar9);
    *param_1 = uVar1;
    *(float *)(param_1 + 1) = fVar8 * fVar17 + param_5 * fVar6;
  }
  return param_1;
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)
