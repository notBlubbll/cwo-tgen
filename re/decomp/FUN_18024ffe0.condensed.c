 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
undefined8 * FUN_18024ffe0(undefined8 *param_1,int param_2,int param_3,uint param_4,int param_5)
{
  undefined8 uVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 auVar7 [64];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [64];
  double dVar13;
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  double dVar17;
  dVar13 = (double)(uint)(param_3 * 0x40 + param_5);
  dVar11 = dVar13 * DAT_1804ff0d8;
  dVar10 = dVar11 + DAT_180513468;
  dVar17 = (double)(param_2 * 0x40 + param_4);
  dVar9 = dVar17 * DAT_1804ff0d8;
  dVar8 = dVar9 + DAT_180513470;
[TLS]
  }
  auVar12._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar8,dVar10);
  auVar12._8_56_ = extraout_var;
  auVar12 = ZEXT1664(auVar12._0_16_);
  dVar13 = dVar13 * DAT_1804fe6f0;
  dVar10 = dVar13 + DAT_180513478;
  dVar17 = dVar17 * DAT_1804fe6f0;
  dVar8 = dVar17 + DAT_180513480;
[TLS]
  }
  auVar14._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar8,dVar10);
  auVar14._8_56_ = extraout_var_00;
  auVar14 = ZEXT1664(auVar14._0_16_);
  dVar11 = dVar11 + DAT_180513488;
  dVar9 = dVar9 + DAT_180513490;
[TLS]
  }
  auVar15._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar9,dVar11);
  auVar15._8_56_ = extraout_var_01;
  auVar15 = ZEXT1664(auVar15._0_16_);
[TLS]
  }
  auVar3 = vcvtdq2ps_avx(ZEXT416(param_4));
  auVar16 = ZEXT1664(auVar3);
  auVar7._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar17 + DAT_180513498,dVar13 + DAT_1805134a0);
  auVar7._8_56_ = extraout_var_02;
  auVar3 = vinsertps_avx(auVar15._0_16_,auVar12._0_16_,0x10);
  auVar4 = vinsertps_avx(auVar7._0_16_,auVar14._0_16_,0x10);
  auVar6._0_4_ = auVar4._0_4_ * DAT_1804fe5d4 + auVar16._0_4_ + auVar3._0_4_ * DAT_1804fe5dc;
  auVar6._4_4_ = auVar4._4_4_ * DAT_1804fe5d4 + auVar16._4_4_ + auVar3._4_4_ * DAT_1804fe5dc;
  auVar6._8_4_ = auVar4._8_4_ * DAT_1804fe5d4 + auVar16._8_4_ + auVar3._8_4_ * DAT_1804fe5dc;
  auVar6._12_4_ = auVar4._12_4_ * DAT_1804fe5d4 + auVar16._12_4_ + auVar3._12_4_ * DAT_1804fe5dc;
  uVar1 = vmovlps_avx(auVar6);
  *param_1 = uVar1;
  return param_1;
}
 (GhidraScript)  
INFO  DecompTargets.java> 