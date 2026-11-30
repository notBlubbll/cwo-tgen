// FUN_180117220 @ 180117220 size 1066\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
bool FUN_180117220(uint param_1,uint param_2)
{
  byte bVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  float extraout_XMM0_Da;
  float fVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  dVar10 = (double)param_2;
  dVar9 = dVar10 * DAT_1804fe6f0 + DAT_1805022b8;
  dVar11 = (double)param_1;
  dVar7 = dVar11 * DAT_1804fe6f0 + DAT_1805022c0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  }
  uVar5 = FUN_1800e2850(&DAT_18059bb38,dVar7,dVar9);
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
  }
  fVar4 = (float)uVar5 + DAT_1804fb6e8;
  FUN_1800e2850(uVar5,dVar11 * DAT_1804fb5c8 + DAT_1805022d0,dVar10 * DAT_1804fb5c8 + DAT_1805022c8)
  ;
  auVar6 = ZEXT416((uint)(extraout_XMM0_Da * DAT_1804fe518 + fVar4));
  auVar2 = vcmpss_avx(auVar6,ZEXT416(DAT_1804fb3c0),1);
  auVar6 = vminss_avx(ZEXT416(DAT_1804fb290),auVar6);
  auVar8._4_4_ = DAT_1804fb3c0;
  auVar8._0_4_ = DAT_1804fb3c0;
  auVar8._8_4_ = DAT_1804fb3c0;
  auVar8._12_4_ = DAT_1804fb3c0;
  auVar2 = vblendvps_avx(auVar6,auVar8,auVar2);
  fVar4 = auVar2._0_4_;
  auVar2 = vmaxss_avx(ZEXT416((uint)(fVar4 * fVar4 * fVar4 * DAT_1804fe788)),ZEXT416(DAT_1805022d8))
  ;
  return auVar2._0_4_ + DAT_1804fe708 < DAT_180502300;
}
 (GhidraScript)  
INFO  DecompTargets.java>
