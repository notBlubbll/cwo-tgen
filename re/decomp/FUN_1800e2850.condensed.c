// FUN_1800e2850 @ 1800e2850 size 577\n// from decomp-noise-core.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
longlong FUN_1800e2850(longlong param_1,double param_2,double param_3)
{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  auVar6._0_8_ = (param_2 * _DAT_1804ff140 + param_3 * _DAT_1804ff130) * _DAT_1804ff150;
  auVar6._8_8_ = (param_2 * _UNK_1804ff148 + param_3 * _UNK_1804ff138) * _UNK_1804ff158;
  auVar4 = vshufpd_avx(auVar6,auVar6,1);
  dVar2 = (auVar6._0_8_ + auVar4._0_8_) * *(double *)(param_1 + 0xa20);
  auVar8._0_8_ = auVar6._0_8_ + dVar2;
  auVar8._8_8_ = auVar6._8_8_ + dVar2;
  auVar10._0_4_ = (int)auVar8._0_8_;
  auVar10._4_4_ = (int)auVar8._8_8_;
  auVar10._8_8_ = 0;
  auVar4 = vcvtdq2pd_avx(auVar10);
  auVar4 = vcmppd_avx(auVar8,auVar4,1);
  auVar4 = vshufps_avx(auVar4,auVar4,0xe8);
  auVar3._0_4_ = auVar4._0_4_ + auVar10._0_4_;
  auVar3._4_4_ = auVar4._4_4_ + auVar10._4_4_;
  auVar3._8_4_ = auVar4._8_4_;
  auVar3._12_4_ = auVar4._12_4_;
  dVar2 = *(double *)(param_1 + 0xa28);
  dVar7 = dVar2 * (double)(int)(auVar3._0_4_ + auVar3._4_4_);
  auVar4 = vcvtdq2pd_avx(auVar3);
  auVar11._8_8_ = dVar7;
  auVar11._0_8_ = dVar7;
  auVar4 = vsubpd_avx(auVar4,auVar11);
  auVar6 = vsubpd_avx(auVar6,auVar4);
  auVar4 = vshufpd_avx(auVar6,auVar6,1);
  lVar5 = 0;
  dVar12 = auVar6._0_8_;
  dVar13 = auVar4._0_8_;
  dVar7 = DAT_1804fb580;
  if (dVar12 <= dVar13) {
    dVar7 = 0.0;
  }
  dVar9 = DAT_1804fb580;
  if (dVar13 < dVar12) {
    dVar9 = 0.0;
  }
  dVar7 = dVar2 + (dVar12 - dVar7);
  dVar9 = dVar2 + (dVar13 - dVar9);
  dVar1 = dVar2 + dVar2 + DAT_1804fb630 + dVar12;
  dVar2 = DAT_1804fb630 + dVar13 + dVar2 + dVar2;
  if (0.0 <= (DAT_1804fb5c8 - dVar7 * dVar7) - dVar9 * dVar9) {
    lVar5 = (ulonglong)
            *(byte *)(param_1 + 0x820 +
                     (ulonglong)(dVar13 < dVar12) +
                     (ulonglong)
                     ((uint)*(byte *)((ulonglong)(dVar12 <= dVar13) + 0x620 +
                                     param_1 + (ulonglong)(auVar3._4_4_ & 0xff)) +
                     (auVar3._0_4_ & 0xff))) * 3;
  }
  if (0.0 <= (DAT_1804fb5c8 - dVar1 * dVar1) - dVar2 * dVar2) {
    lVar5 = (ulonglong)
            *(byte *)(param_1 + 0x821 +
                     (ulonglong)(auVar3._0_4_ & 0xff) +
                     (ulonglong)*(byte *)(param_1 + 0x621 + (ulonglong)(auVar3._4_4_ & 0xff))) * 3;
  }
  return lVar5;
}
 (GhidraScript)  
INFO  DecompTargets.java>
