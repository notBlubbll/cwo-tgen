 === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0001804ae1ad) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
undefined4
FUN_1804a1ce0(longlong param_1,longlong param_2,uint param_3,ulonglong param_4,uint param_5,
             double *param_6)
{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  ushort uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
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
  double dVar37;
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined2 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  PSRWLOCK pRVar49;
  char cVar50;
  undefined1 uVar51;
  char cVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  int iVar59;
  int iVar60;
  uint uVar61;
  int iVar62;
  undefined1 *puVar63;
  undefined1 (*pauVar64) [16];
  void *pvVar65;
  longlong lVar66;
  double *pdVar67;
  ulonglong uVar68;
  ulonglong uVar69;
  ulonglong uVar70;
  double *pdVar71;
  double *extraout_RAX;
  double *extraout_RAX_00;
  undefined1 uVar72;
  int iVar73;
  int iVar74;
  ulonglong uVar75;
  ulonglong uVar76;
  longlong lVar77;
  undefined1 uVar78;
  uint uVar79;
  ulonglong uVar80;
  ulonglong uVar81;
  uint uVar82;
  longlong lVar83;
  double *pdVar84;
  double *pdVar85;
  undefined2 *puVar86;
  ushort uVar87;
  undefined2 *puVar88;
  uint uVar89;
  ulonglong uVar90;
  double *pdVar91;
  double *pdVar92;
  uint uVar93;
  uint uVar94;
  double dVar95;
  longlong lVar96;
  uint uVar97;
  uint uVar98;
  byte bVar99;
  uint uVar100;
  ushort *puVar101;
  ulonglong uVar102;
  ulonglong uVar103;
  byte bVar104;
  ulonglong uVar105;
  ushort *puVar106;
  int iVar107;
  double dVar108;
  ulonglong uVar109;
  ulonglong uVar110;
  int iVar111;
  double dVar112;
  double dVar113;
  PSRWLOCK pRVar114;
  ulonglong uVar115;
  undefined2 *puVar116;
  bool bVar117;
  bool bVar118;
  bool bVar119;
  bool bVar120;
  float fVar121;
  float fVar122;
  undefined4 uVar123;
  float fVar124;
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [32];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  double dVar152;
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  float fVar180;
  double dVar181;
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar211 [64];
  float fVar212;
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [12];
  double dVar231;
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  double dVar232;
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  double dVar239;
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [64];
  float fVar243;
  undefined8 uVar244;
  double dVar245;
  undefined1 auVar246 [64];
  undefined1 auVar247 [64];
  double dVar248;
  undefined1 in_ZMM8 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar249 [64];
  undefined1 auVar250 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar251 [64];
  double dVar252;
  undefined1 in_ZMM11 [64];
  undefined1 auVar253 [64];
  undefined1 auVar254 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar255 [64];
  undefined1 auVar256 [64];
  undefined1 in_ZMM13 [64];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 in_ZMM14 [64];
  undefined1 auVar259 [64];
  float *in_stack_fffffffffffe7958;
  float *pfVar260;
  undefined4 uVar261;
  undefined1 auStack_186a0 [4];
  uint uStack_1869c;
  undefined8 uStack_18698;
  ulonglong uStack_18690;
  undefined1 auStack_18688 [8];
  undefined1 auStack_18680 [6];
  undefined2 uStack_1867a;
  undefined4 uStack_18678;
  float fStack_18674;
  float fStack_18670;
  undefined1 auStack_1866c [8];
  undefined4 uStack_18664;
  undefined1 auStack_1865e [2];
  undefined4 uStack_1865c;
  int iStack_18658;
  uint uStack_18650;
  float fStack_18648;
  float fStack_18644;
  float fStack_18640;
  float fStack_18624;
  float fStack_18620;
  float fStack_1861c;
  char cStack_1860e;
  uint uStack_185e0;
  uint uStack_185d8;
  uint uStack_185d4;
  uint uStack_185cc;
  byte bStack_18598;
  byte bStack_18597;
  byte bStack_18596;
  byte bStack_18595;
  undefined1 auStack_1805e [96750];
  undefined4 local_670;
  undefined4 local_66c;
  longlong *local_668;
  undefined4 local_65c;
  void *pvStack_658;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  longlong local_648;
  undefined1 local_63c [16];
  undefined4 local_62c;
  undefined1 local_628 [12];
  undefined1 local_61c [16];
  undefined4 local_60c;
  undefined1 local_608 [12];
  undefined1 local_5fc [16];
  undefined4 local_5ec;
  undefined1 local_5e8 [12];
  undefined1 local_5dc [16];
  undefined4 local_5cc;
  undefined1 local_5c8 [12];
  undefined1 local_5bc [16];
  undefined4 local_5ac;
  undefined1 local_5a8 [12];
  undefined1 local_59c [16];
  undefined4 local_58c;
  undefined1 local_588 [12];
  undefined1 local_57c [16];
  undefined4 local_56c;
  undefined1 local_568 [12];
  undefined1 local_55c [16];
  undefined4 local_54c;
  undefined1 local_548 [16];
  undefined1 local_538 [16];
  float local_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float local_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  ulonglong local_500;
  ulonglong local_4f8;
  ulonglong local_4f0;
  ulonglong local_4e8;
  ulonglong local_4e0;
  longlong local_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  double *local_4c0;
  double local_4b8;
  double local_4b0;
  ulonglong local_4a8;
  double local_4a0;
  double local_498;
  double local_490;
  double local_488;
  ulonglong local_480;
  ulonglong local_478;
  ulonglong local_470;
  float local_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float local_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float local_440;
  float local_43c;
  PSRWLOCK local_438;
  undefined4 local_430;
  float local_42c;
  float local_428;
  undefined1 local_424 [12];
  float fStack_418;
  float local_414;
  float local_410;
  float local_40c;
  undefined1 local_408 [16];
  uint local_3f4;
  int local_3f0;
  int local_3ec;
  int local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3dc;
  float local_3d8;
  float local_3d4;
  uint local_3d0;
  uint local_3cc;
  uint local_3c8;
  uint local_3c4;
  uint local_3c0;
  int local_3bc;
  undefined4 local_3b8;
  int local_3b4;
  uint local_3b0;
  uint local_3ac;
  uint local_3a8;
  uint local_3a4;
  int local_3a0;
  uint local_39c;
  float local_398;
  int local_394;
  int local_390;
  int local_38c;
  int local_388;
  int local_384;
  int local_380;
  int local_37c;
  double *local_378;
  ulonglong local_370;
  ulonglong local_368;
  ulonglong local_360;
  ulonglong local_358;
  ulonglong local_350;
  undefined1 local_348 [8];
  float fStack_340;
  float fStack_33c;
  undefined1 local_338 [16];
  PSRWLOCK local_328;
  char local_320;
  uint local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  undefined1 local_308 [16];
  float local_2f4;
  float local_2f0;
  float local_2ec;
  uint local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  uint local_2c4;
  int local_2c0;
  uint local_2bc;
  ulonglong local_2b8;
  double *local_2b0;
  undefined8 local_2a8;
  uint local_29c;
  uint local_298;
  uint local_294;
  ulonglong local_290;
  ulonglong local_288;
  ulonglong local_280;
  double *local_278;
  ulonglong local_270;
  float local_268;
  float fStack_264;
  float local_260;
  byte local_25c;
  float local_258;
  int local_254;
  undefined8 local_250;
  float local_248;
  undefined1 *local_240;
  float local_238 [2];
  ulonglong local_230;
  float local_224;
  undefined8 local_220;
  float local_218;
  double *local_210;
  undefined1 local_208 [16];
  byte local_1f5;
  uint local_1f4;
  double *local_1f0;
  double local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  double local_1d0;
  undefined1 local_1c8 [16];
  ulonglong local_1b8;
  PSRWLOCK local_1b0;
  ulonglong local_1a8;
  char local_199;
  void *local_198;
  double *local_190;
  undefined1 local_188 [16];
  undefined8 local_170;
  ulonglong local_168;
  double local_160;
  undefined8 local_158;
  undefined8 local_140;
  longlong local_138;
  ulonglong local_130;
  undefined1 local_128 [16];
  longlong local_118;
  double *local_110;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  ulonglong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 uStack_48;
  uStack_48 = 0x1804a1cf6;
  local_68 = in_ZMM14._0_16_;
  local_78 = in_ZMM13._0_16_;
  local_88 = in_ZMM12._0_16_;
  local_98 = in_ZMM11._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_b8 = in_ZMM9._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_f0 = 0xfffffffffffffffe;
  pdVar84 = (double *)(param_4 & 0xffffffff);
  pdVar67 = (double *)(ulonglong)param_3;
  param_3 = param_3 + param_5 * -0x12;
  local_350 = (ulonglong)param_3;
  local_298 = (int)param_4 + param_5 * -0x12;
  uVar93 = param_3 - 0x100;
  if (param_3 < 0x100) {
    uVar93 = 0;
  }
  uVar97 = local_298 - 0x100;
  if (local_298 < 0x100) {
    uVar97 = 0;
  }
  *(uint *)(param_2 + 0x518f0) = uVar93 >> 8;
  *(uint *)(param_2 + 0x518f8) = uVar97 >> 8;
  *(int *)(param_2 + 0x518f4) = (int)((ulonglong)(param_3 + param_5 * 0x22) + 0x100 >> 8);
  *(int *)(param_2 + 0x518fc) = (int)((ulonglong)(param_5 * 0x22 + local_298) + 0x100 >> 8);
  memcpy((void *)(param_2 + 0x52390),param_6,0x208);
  *(undefined1 *)(param_2 + 0x52598) = 0;
  if (*(int *)(param_2 + 0x5259c) != -1) {
    FUN_1800df0a0(&DAT_18072ef68);
    *(undefined4 *)(param_2 + 0x5259c) = 0xffffffff;
  }
  *(undefined1 *)(param_2 + 0x53250) = 0;
  local_198 = (void *)(param_2 + 0x14);
  memset(local_198,0,0x518d4);
  if (*(longlong *)(param_2 + 0x51f00) != 0) {
    puVar63 = (undefined1 *)(param_2 + 0x51916);
    uVar75 = 0;
    do {
      *(undefined2 *)(puVar63 + -0x16) = 0x7f;
      puVar63[-0x14] = 0;
      *(undefined1 (*) [16])(puVar63 + -0x12) = (undefined1  [16])0x0;
      *(undefined2 *)(puVar63 + -2) = 1;
      *puVar63 = 0;
      uVar75 = uVar75 + 1;
      puVar63 = puVar63 + 0x18;
    } while (uVar75 < *(ulonglong *)(param_2 + 0x51f00));
  }
  *(undefined8 *)(param_2 + 0x51f00) = 0;
  if (*(longlong *)(param_2 + 0x52388) != 0) {
    pauVar64 = (undefined1 (*) [16])(param_2 + 0x51f0c);
    uVar75 = 0;
    do {
      pauVar64[-1][0xc] = 0;
      *pauVar64 = (undefined1  [16])0x0;
      *(undefined1 (*) [16])(*pauVar64 + 0xd) = (undefined1  [16])0x0;
      uVar75 = uVar75 + 1;
      pauVar64 = (undefined1 (*) [16])(pauVar64[2] + 4);
    } while (uVar75 < *(ulonglong *)(param_2 + 0x52388));
  }
  *(undefined8 *)(param_2 + 0x52388) = 0;
  *(undefined4 *)(param_2 + 0x518e8) = 0;
  pdVar91 = (double *)(ulonglong)(param_5 * 0x13);
  local_138 = param_1;
  local_118 = param_2;
[TLS]
      auVar179._0_8_ = (auVar251._0_8_ * _DAT_1804ff140 + dVar95 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar179._8_8_ = (auVar251._8_8_ * _UNK_1804ff148 + dVar95 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar203 = vshufpd_avx(auVar179,auVar179,1);
      dVar95 = (auVar179._0_8_ + auVar203._0_8_) * DAT_18059c558;
      auVar176._0_8_ = auVar179._0_8_ + dVar95;
      auVar176._8_8_ = auVar179._8_8_ + dVar95;
      auVar182._0_4_ = (int)auVar176._0_8_;
      auVar182._4_4_ = (int)auVar176._8_8_;
      auVar182._8_8_ = 0;
      auVar203 = vcvtdq2pd_avx(auVar182);
      auVar203 = vcmppd_avx(auVar176,auVar203,1);
      auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
      auVar174._0_4_ = auVar203._0_4_ + auVar182._0_4_;
      auVar174._4_4_ = auVar203._4_4_ + auVar182._4_4_;
      auVar174._8_4_ = auVar203._8_4_;
      auVar174._12_4_ = auVar203._12_4_;
      dVar95 = DAT_18059c560 * (double)(int)(auVar174._0_4_ + auVar174._4_4_);
      auVar203 = vcvtdq2pd_avx(auVar174);
      auVar213._8_8_ = dVar95;
      auVar213._0_8_ = dVar95;
      auVar203 = vsubpd_avx(auVar203,auVar213);
      auVar176 = vsubpd_avx(auVar179,auVar203);
      auVar203 = vshufpd_avx(auVar176,auVar176,1);
      dVar248 = auVar176._0_8_;
      dVar113 = auVar203._0_8_;
      dVar95 = 0.0;
      dVar108 = auVar242._0_8_;
      if (dVar248 <= dVar113) {
        dVar252 = dVar108;
        dVar108 = 0.0;
      }
      else {
        dVar252 = 0.0;
      }
      uVar89 = auVar174._0_4_ & 0xff;
      uVar75 = (ulonglong)(auVar174._4_4_ & 0xff);
      dVar152 = (DAT_1804fb5c8 - dVar248 * dVar248) - dVar113 * dVar113;
      if (0.0 <= dVar152) {
        dVar95 = (dVar248 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)uVar89 + (ulonglong)(byte)(&DAT_18059c158)[uVar75]] *
                             0x18) +
                 dVar113 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar89 + (ulonglong)(byte)(&DAT_18059c158)[uVar75]] *
                            0x18)) * dVar152 * dVar152 * dVar152 * dVar152;
      }
      dVar108 = DAT_18059c560 + (dVar248 - dVar108);
      dVar252 = DAT_18059c560 + (dVar113 - dVar252);
      dVar231 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar252 * dVar252;
      dVar181 = 0.0;
      dVar152 = 0.0;
      if (0.0 <= dVar231) {
        dVar152 = (dVar108 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar113 < dVar248) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar248 <= dVar113) + uVar75] + uVar89
                                     )] * 0x18) +
                  dVar252 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar113 < dVar248) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar248 <= dVar113) + uVar75] + uVar89)
                                   ] * 0x18)) * dVar231 * dVar231 * dVar231 * dVar231;
      }
      dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar248;
      dVar113 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar113;
      dVar248 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar113 * dVar113;
      if (0.0 <= dVar248) {
        dVar181 = dVar248 * dVar248 * dVar248 * dVar248 *
                  (dVar108 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar75] + (ulonglong)uVar89]
                              * 0x18) +
                  dVar113 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c359)
                                   [(ulonglong)(byte)(&DAT_18059c159)[uVar75] + (ulonglong)uVar89] *
                             0x18));
      }
      dVar95 = (dVar95 + dVar152 + dVar181) * DAT_1804ff160;
[TLS]
      auVar183._0_8_ = (auVar249._0_8_ + dVar112 * DAT_180501b78 * _DAT_1804ff140) * _DAT_1804ff150;
      auVar183._8_8_ = (auVar249._8_8_ + dVar112 * DAT_180501b78 * _UNK_1804ff148) * _UNK_1804ff158;
      auVar203 = vshufpd_avx(auVar183,auVar183,1);
      dVar112 = (auVar183._0_8_ + auVar203._0_8_) * DAT_18059c558;
      auVar153._0_8_ = auVar183._0_8_ + dVar112;
      auVar153._8_8_ = auVar183._8_8_ + dVar112;
      auVar214._0_4_ = (int)auVar153._0_8_;
      auVar214._4_4_ = (int)auVar153._8_8_;
      auVar214._8_8_ = 0;
      auVar203 = vcvtdq2pd_avx(auVar214);
      fStack_18674 = (float)dVar95 * DAT_1804fe5c0;
      auVar203 = vcmppd_avx(auVar153,auVar203,1);
      auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
      auVar198._0_4_ = auVar203._0_4_ + auVar214._0_4_;
      auVar198._4_4_ = auVar203._4_4_ + auVar214._4_4_;
      auVar198._8_4_ = auVar203._8_4_;
      auVar198._12_4_ = auVar203._12_4_;
      dVar95 = DAT_18059c560 * (double)(int)(auVar198._0_4_ + auVar198._4_4_);
      auVar203 = vcvtdq2pd_avx(auVar198);
      auVar233._8_8_ = dVar95;
      auVar233._0_8_ = dVar95;
      auVar203 = vsubpd_avx(auVar203,auVar233);
      auVar174 = vsubpd_avx(auVar183,auVar203);
      auVar203 = vshufpd_avx(auVar174,auVar174,1);
      dVar113 = auVar174._0_8_;
      dVar108 = auVar203._0_8_;
      dVar95 = 0.0;
      dVar112 = auVar242._0_8_;
      if (dVar113 <= dVar108) {
        dVar248 = dVar112;
        dVar112 = 0.0;
      }
      else {
        dVar248 = 0.0;
      }
      uVar89 = auVar198._0_4_ & 0xff;
      uVar75 = (ulonglong)(auVar198._4_4_ & 0xff);
      dVar252 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar108 * dVar108;
      if (0.0 <= dVar252) {
        dVar95 = (dVar113 * *(double *)
                             (&DAT_18059bb38 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)uVar89 + (ulonglong)(byte)(&DAT_18059c158)[uVar75]] *
                             0x18) +
                 dVar108 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar89 + (ulonglong)(byte)(&DAT_18059c158)[uVar75]] *
                            0x18)) * dVar252 * dVar252 * dVar252 * dVar252;
      }
      dVar112 = DAT_18059c560 + (dVar113 - dVar112);
      dVar248 = DAT_18059c560 + (dVar108 - dVar248);
      dVar181 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar248 * dVar248;
      dVar152 = 0.0;
      dVar252 = 0.0;
      if (0.0 <= dVar181) {
        dVar252 = dVar181 * dVar181 * dVar181 * dVar181 *
                  (dVar112 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar108 < dVar113) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar113 <= dVar108) + uVar75] + uVar89
                                     )] * 0x18) +
                  dVar248 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar108 < dVar113) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar113 <= dVar108) + uVar75] + uVar89)
                                   ] * 0x18));
      }
      dVar112 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar113;
      dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar108;
      dVar113 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar108 * dVar108;
      if (0.0 <= dVar113) {
        dVar152 = dVar113 * dVar113 * dVar113 * dVar113 *
                  (dVar112 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar75] + (ulonglong)uVar89]
                              * 0x18) +
                  dVar108 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c359)
                                   [(ulonglong)(byte)(&DAT_18059c159)[uVar75] + (ulonglong)uVar89] *
                             0x18));
      }
      fVar122 = (float)((dVar252 + dVar95 + dVar152) * DAT_1804ff160) * DAT_1804fe5c0;
      uStack_18678._0_2_ = SUB42(fVar122,0);
      uStack_18678._2_1_ = (undefined1)((uint)fVar122 >> 0x10);
      uStack_18678._3_1_ = (undefined1)((uint)fVar122 >> 0x18);
      fVar122 = (float)FUN_1804cb910(pvVar65,uVar97,uVar79,&uStack_18678);
      uVar79 = (uint)(longlong)(DAT_1804fb6e8 + fVar122);
      if (uVar79 < 0x1f5) {
        uVar79 = 500;
      }
      if (fVar122 <= auVar246._0_4_) {
        uVar79 = 500;
      }
      if (uVar93 <= uVar79) {
        uVar79 = uVar93;
      }
      uVar93 = uVar79;
      iVar59 = iVar59 + 1;
    } while (iVar59 < 0x23);
    iVar59 = local_128._0_4_ + 1;
  }
  uVar93 = uVar93 - uVar93 % param_5;
  local_140 = (double *)(ulonglong)uVar93;
  *(uint *)(local_118 + 0x518e8) = uVar93;
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0620) = *(int *)(DAT_18061d600 + 0x100f0620) + 1;
  UNLOCK();
  local_4b8 = (double)(longlong)local_140;
  local_4b0 = (double)(longlong)local_2a8;
  local_308._0_4_ = (BADTYPE)(longlong)local_2a8;
  local_308._4_12_ = in_ZMM14._4_12_;
  local_548._0_4_ = (BADTYPE)(longlong)local_140;
  local_548._4_12_ = in_ZMM14._4_12_;
  local_3d4 = (float)local_308._0_4_ * DAT_1804fe5a0;
  local_3bc = param_5 + (param_5 == 0);
  local_3d8 = (float)local_308._0_4_ * DAT_1804fb6e8;
  local_2ec = (float)(int)uVar93;
  local_3a0 = (param_5 >> 1) + (uint)(param_5 >> 1 == 0);
  local_4e0 = (ulonglong)(int)param_5;
  local_2bc = param_5 + 0xf;
  local_2e8 = 0x10;
  if ((int)param_5 < 0x10) {
    local_2e8 = param_5;
  }
  uVar75 = 0xfffffffe;
  auVar242 = ZEXT864(0);
  local_528 = (float)local_548._0_4_;
  fStack_524 = (float)local_548._0_4_;
  fStack_520 = (float)local_548._0_4_;
  fStack_51c = (float)local_548._0_4_;
  local_518 = (float)local_308._0_4_;
  fStack_514 = (float)local_308._0_4_;
  fStack_510 = (float)local_308._0_4_;
  fStack_50c = (float)local_308._0_4_;
  do {
    local_254 = (int)uVar75;
    iVar60 = local_254 * param_5;
    iVar59 = (int)local_350;
    local_2cc = iVar60 + iVar59 + -1;
    local_2c8 = iVar60 + iVar59 + 1;
    local_3d0 = iVar60 + iVar59;
    local_f8 = (double *)(ulonglong)local_3d0;
    dVar95 = (double)(longlong)local_f8;
    local_4a0 = dVar95 * DAT_180501b68 + DAT_1805324f8;
    local_39c = local_3d0 >> 6;
    uVar93 = local_3d0 >> 1;
    local_480 = (ulonglong)(uVar93 * 3);
    local_394 = uVar93 * 0x165667b1;
    local_398 = (float)(uVar93 & 1) * DAT_1804fe518 + DAT_1804feeb8;
    local_488 = dVar95 * DAT_1804ff050;
    local_498 = local_488 + DAT_180527220;
    local_490 = local_488 + DAT_180527238;
    local_294 = local_3d0 >> 4;
    local_1a8 = (ulonglong)local_294;
    local_3b4 = local_3d0 * 0x165667b1 + -0x6958a407;
    dVar95 = dVar95 * DAT_1805271f8 + DAT_180527200;
    local_1f5 = (byte)local_3d0 & 0xf;
    iVar59 = local_294 * 0x165667b1;
    local_390 = iVar59 + -0x52e73c1;
    local_38c = iVar59 + -0xa5ce782;
    local_388 = iVar59 + -0xf8b5b43;
    local_384 = iVar59 + -0x14b9cf04;
    local_380 = iVar59 + -0x19e842c5;
    local_37c = iVar59 + -0x1f16b686;
    local_470 = (ulonglong)(iVar59 + 0xdbbad5b9);
    local_2c0 = (local_3d0 >> 10) * 0x165667b1;
    local_478 = ~(ulonglong)local_f8;
    local_368 = (ulonglong)(local_3d0 & 0xf);
    local_3d0 = local_3d0 & 0xfffffff0;
    local_538._8_8_ = dVar95;
    local_538._0_8_ = dVar95;
    local_2c4 = local_254 - 0x23;
    local_254 = local_254 + 0x4c;
    local_3b0 = local_294 - 3;
    local_3ac = local_294 + 3;
    local_3a8 = local_294 - 2;
    local_3a4 = local_294 + 2;
    local_1f4 = local_294 - 1;
    local_294 = local_294 + 1;
    uVar90 = 0xfffffffe;
    local_4a8 = uVar75;
    while ((int)uVar90 < 0x23) {
      local_100 = (ulonglong)((int)uVar90 * param_5 + local_298);
      uStack_18678._0_2_ = uVar46;
      uStack_18678._2_1_ = uVar47;
      uStack_18678._3_1_ = uVar48;
      fStack_18674 = fVar124;
      local_280 = uVar90;
      local_258 = (float)FUN_1804ce920(local_f8,local_100,0x100,&uStack_18678);
      fVar122 = local_258 * DAT_1804fbfc8 * local_258 -
                local_258 * (local_258 + local_258) * local_258;
      auVar246 = ZEXT464((uint)(fVar122 * DAT_1804fbfc8));
      local_208 = ZEXT416((uint)((fVar122 * DAT_1804fbfc8 * fVar122 -
                                 fVar122 * (fVar122 + fVar122) * fVar122) * DAT_1804fe5a0 +
                                DAT_1804fe530));
      FUN_180112830(local_238,local_f8,local_100);
      FUN_1804cc390(pvVar65,&local_430,local_f8,local_100,local_238);
      fVar122 = (float)FUN_1804cb910(pvVar65,local_f8,local_100,local_238);
      uVar93 = (uint)(longlong)(auVar249._0_4_ + fVar122);
      if (fVar122 <= auVar242._0_4_) {
        uVar93 = 0;
      }
      uVar97 = 500;
      if (500 < uVar93) {
        uVar97 = uVar93;
      }
      FUN_180112830(&uStack_18678,local_2cc,local_100);
      auVar251._0_8_ = FUN_1804cb910(pvVar65,local_2cc,local_100,&uStack_18678);
      auVar251._8_56_ = extraout_var;
      auVar251 = ZEXT1664(auVar251._0_16_);
      FUN_180112830(&uStack_18678,local_2c8,local_100);
      auVar253._0_8_ = FUN_1804cb910(pvVar65,local_2c8,local_100,&uStack_18678);
      auVar253._8_56_ = extraout_var_00;
      auVar253 = ZEXT1664(auVar253._0_16_);
      iVar59 = (int)local_100 + -1;
      FUN_180112830(&uStack_18678,local_f8,iVar59);
      auVar255._0_8_ = FUN_1804cb910(pvVar65,local_f8,iVar59,&uStack_18678);
      auVar255._8_56_ = extraout_var_01;
      auVar255 = ZEXT1664(auVar255._0_16_);
      iVar59 = (int)local_100 + 1;
      FUN_180112830(&uStack_18678,local_f8,iVar59);
      fVar122 = (float)FUN_1804cb910(pvVar65,local_f8,iVar59,&uStack_18678);
      iVar59 = uVar97 - uVar97 % param_5;
      local_190 = (double *)((ulonglong)(iVar59 - (uint)local_140) / (ulonglong)param_5);
      if (uVar93 < 0x1f5) {
        iVar59 = (int)local_280;
        bVar117 = 0xffffffda < iVar59 - 0x23U;
        iVar60 = (int)local_190;
        if (bVar117 && 0xffffffda < local_2c4) {
          *(int *)(local_118 + 0x50384 + (ulonglong)(uint)(iVar59 * 0x25 + local_254) * 4) = iVar60;
        }
        fVar122 = 0.0;
        if (uVar93 < 500) {
          auVar125._0_4_ = (float)(int)(500 - uVar93) / DAT_1804fe704;
          auVar125._4_12_ = auVar246._4_12_;
          auVar203 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar125);
          fVar122 = auVar203._0_4_;
        }
        fVar121 = local_208._0_4_;
        if (bVar117 && 0xffffffda < local_2c4) {
          fVar243 = (DAT_1804fb290 - fVar121) + (DAT_1804fb290 - fVar121);
          auVar203 = ZEXT416((uint)(fVar243 + fVar121 * (DAT_1804fb290 - fVar122) * DAT_1804fe6a4));
          auVar213 = ZEXT416(DAT_1804fef74);
          auVar179 = vminss_avx(auVar213,auVar203);
          auVar198 = auVar242._0_16_;
          auVar203 = vcmpss_avx(auVar203,auVar198,1);
          auVar174 = ZEXT416((uint)(fVar243 + fVar121 * (DAT_1804fb290 - fVar122) * DAT_1804fe5cc));
          auVar182 = vminss_avx(auVar213,auVar174);
          auVar174 = vcmpss_avx(auVar174,auVar198,1);
          auVar176 = ZEXT416((uint)(fVar121 * DAT_1804fe78c + fVar243));
          auVar213 = vminss_avx(auVar213,auVar176);
          auVar176 = vcmpss_avx(auVar176,auVar198,1);
          uVar75 = (ulonglong)(uint)(iVar59 * 0x25 + local_254);
          uVar93 = iVar60 - *(int *)(local_118 + 0x50384 + uVar75 * 4);
          uVar51 = (undefined1)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
          uVar72 = (undefined1)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
          uVar78 = (undefined1)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
          if (uVar93 < 0x50) {
            lVar77 = (uVar93 * 0x559 + uVar75) * 3;
            *(undefined1 *)((longlong)local_198 + lVar77) = uVar51;
            *(undefined1 *)((longlong)local_198 + lVar77 + 1) = uVar72;
            *(undefined1 *)((longlong)local_198 + lVar77 + 2) = uVar78;
          }
          uVar93 = (iVar60 - *(int *)(local_118 + 0x50384 + uVar75 * 4)) + 1;
          if (uVar93 < 0x50) {
            lVar77 = (uVar93 * 0x559 + uVar75) * 3;
            *(undefined1 *)((longlong)local_198 + lVar77) = uVar51;
            *(undefined1 *)((longlong)local_198 + lVar77 + 1) = uVar72;
            *(undefined1 *)((longlong)local_198 + lVar77 + 2) = uVar78;
          }
        }
      }
      else {
        FUN_1804cc780(pvVar65,&local_328,local_f8,local_100,local_238);
        auVar246 = ZEXT464(local_318);
        auVar254 = ZEXT464(local_314);
        auVar250 = ZEXT464(local_310);
        auVar259 = ZEXT464(local_30c);
        uVar123 = FUN_1804ccb70(pvVar65,local_f8,local_100,local_238);
        local_188._0_4_ = uVar123;
        pfVar260 = local_238;
        FUN_1804d2070(pvVar65,&uStack_18678,local_f8,local_100,pfVar260);
        local_128._0_4_ = fStack_18674;
        auStack_18680._0_4_ = local_188._0_4_;
        uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar259._0_4_);
        uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar250._0_4_);
        _auStack_186a0 = CONCAT44(uStack_1869c,auVar254._0_4_);
        in_stack_fffffffffffe7958 =
             (float *)CONCAT44((int)((ulonglong)pfVar260 >> 0x20),auVar246._0_4_);
        auStack_18688 = (undefined1  [8])((ulonglong)auStack_18688 & 0xffffffff00000000);
        FUN_1800e0800(&local_268,local_f8,local_100,(longlong)(auVar249._0_4_ + (float)uVar93),
                      in_stack_fffffffffffe7958);
        bVar117 = true;
        local_224 = auVar246._0_4_;
        uVar123 = (undefined4)local_100;
        local_1d8 = local_100 & 0xffffffff;
        if (DAT_1804fe5fc <= local_224) {
LAB_1804a5770:
          if (auVar249._0_4_ < (float)local_128._0_4_) goto LAB_1804a5783;
LAB_1804a5840:
          FUN_1804d2070(pvVar65,&uStack_18678,local_f8,uVar123,local_238);
          if ((float)auStack_1866c._4_4_ <= auVar249._0_4_) {
            auVar251 = ZEXT464((uint)local_268);
            auVar253 = ZEXT864(CONCAT44(local_260,fStack_264));
            if (auVar249._0_4_ < local_42c) {
              FUN_180112d90(&uStack_18678,local_f8,local_100 & 0xffffffff,local_100,auVar259._0_4_);
              auVar203 = auVar253._0_16_;
              fVar122 = auVar251._0_4_;
              goto LAB_1804a5916;
            }
          }
          else {
            _auStack_186a0 = CONCAT71(stack0xfffffffffffe7961,1);
            fVar122 = (float)FUN_1804cce90(pvVar65,local_f8,local_100,local_238,4);
            auVar251 = ZEXT464((uint)local_268);
            auVar253 = ZEXT864(CONCAT44(local_260,fStack_264));
            if (auVar249._0_4_ < fVar122) {
              FUN_180112d90(&uStack_18678,local_f8,local_100,auVar254._0_8_,auVar259._0_4_);
              auVar203 = auVar253._0_16_;
              fVar122 = auVar251._0_4_;
LAB_1804a5916:
              auVar253 = ZEXT1664(CONCAT412(auVar203._12_4_ * _UNK_1804fbe4c + 0.0,
                                            CONCAT48(auVar203._8_4_ * _UNK_1804fbe48 + 0.0,
                                                     CONCAT44(auVar203._4_4_ * _UNK_1804fbe44 +
                                                              fStack_18670,
                                                              auVar203._0_4_ * _DAT_1804fbe40 +
                                                              fStack_18674))));
              auVar251 = ZEXT464((uint)(fVar122 * auVar242._0_4_ +
                                       (float)CONCAT13(uStack_18678._3_1_,
                                                       CONCAT12(uStack_18678._2_1_,
                                                                (undefined2)uStack_18678))));
            }
          }
          in_stack_fffffffffffe7958 = local_238;
          FUN_1804d2070(pvVar65,&uStack_18678,local_f8,local_100,in_stack_fffffffffffe7958);
          auVar203 = auVar251._0_16_;
          auVar257 = auVar253._0_16_;
          fVar122 = auVar249._0_4_;
          if ((float)auStack_1866c._4_4_ <= fVar122) {
            uVar123 = (undefined4)((ulonglong)in_stack_fffffffffffe7958 >> 0x20);
            if (fVar122 < local_42c) {
              auVar255 = ZEXT864(CONCAT44(fStack_264,local_268));
              in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar123,auVar259._0_4_);
              fVar122 = local_260;
              FUN_180112d90(&uStack_18678,local_f8,local_100 & 0xffffffff,auVar254._0_8_,
                            in_stack_fffffffffffe7958);
              auVar203 = auVar251._0_16_;
              auVar257 = auVar253._0_16_;
              auVar174 = auVar255._0_16_;
              fVar122 = fVar122 * auVar242._0_4_;
              goto LAB_1804a5a1e;
            }
            if (fVar122 <=
                auVar242._0_4_ + (float)local_424._8_4_ + fStack_418 + local_414 + local_410 +
                local_40c) {
              fVar122 = local_398;
              if ((((uint)(local_100 >> 6) & 0x3ffffff) + local_39c & 1) == 0) {
                fVar122 = (float)((uint)(local_100 >> 1) & 1) * DAT_1804fe518 + DAT_1804feeb8;
              }
              auVar255 = ZEXT464((uint)fVar122);
              uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar259._0_4_);
              uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar250._0_4_);
              _auStack_186a0 = CONCAT44(uStack_1869c,auVar254._0_4_);
              in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar123,auVar246._0_4_);
              auStack_18688 = (undefined1  [8])((ulonglong)auStack_18688 & 0xffffffff00000000);
              FUN_1800e0a90(&uStack_18678,local_f8,local_100 & 0xffffffff,iVar59,
                            in_stack_fffffffffffe7958);
              auVar203 = auVar251._0_16_;
              auVar257 = auVar253._0_16_;
              fVar122 = auVar255._0_4_;
              auVar126._0_4_ =
                   fVar122 * (float)CONCAT13(uStack_18678._3_1_,
                                             CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
              auVar126._4_4_ = fVar122 * fStack_18674;
              auVar126._8_4_ = fVar122 * 0.0;
              auVar126._12_4_ = fVar122 * 0.0;
              local_1d0 = (double)CONCAT44(local_1d0._4_4_,fVar122 * fStack_18670);
              bVar56 = 5;
            }
            else if ((float)local_424._0_4_ <= auVar242._0_4_) {
              auVar154._8_8_ = 0;
              auVar154._0_8_ = CONCAT44(fStack_264,local_268);
              auVar126._8_8_ = 0;
              auVar126._0_8_ = CONCAT44(fStack_264,local_268);
              local_1d0 = (double)CONCAT44(local_1d0._4_4_,local_260);
              bVar56 = local_25c;
              if (fVar122 < (float)local_424._0_4_ + local_428) goto LAB_1804a5d18;
            }
            else {
              local_188 = vminss_avx(ZEXT416((uint)((float)local_424._0_4_ + (float)local_424._0_4_)
                                            ),ZEXT416((uint)DAT_1804fb290));
              dVar95 = (double)(longlong)local_1d8;
              pdVar67 = (double *)(dVar95 * DAT_1804ff050 + DAT_180527218);
              fVar122 = (float)local_424._0_4_;
              if (*(int *)(*(longlong *)
[TLS]
              }
              fVar121 = (float)FUN_1800e2850(&DAT_18059bb38,local_498,pdVar67);
              local_110 = (double *)
                          CONCAT44(local_110._4_4_,fVar121 * DAT_1804fe654 + DAT_180527228);
              dVar112 = dVar95 * DAT_1804ff050 + DAT_180527230;
              if (*(int *)(*(longlong *)
[TLS]
              }
              local_158 = (double)FUN_1800e2850(&DAT_18059bb38,local_490,dVar112);
              dVar112 = dVar95 * DAT_1804ff050;
              if (*(int *)(*(longlong *)
[TLS]
              }
              auVar211._0_8_ = FUN_1800e2850(&DAT_18059bb38,local_488,dVar112);
              auVar203 = auVar251._0_16_;
              auVar257 = auVar253._0_16_;
              auVar211._8_56_ = extraout_var_02;
              auVar174 = vinsertps_avx(auVar211._0_16_,ZEXT416((uint)local_158),0x10);
              fVar243 = local_188._0_4_;
              fVar121 = DAT_1804fb290 - fVar243;
              auVar126._0_4_ =
                   fVar243 * (auVar174._0_4_ * DAT_1804fe654 + DAT_180527228) + fVar121 * local_268;
              auVar126._4_4_ =
                   fVar243 * (auVar174._4_4_ * DAT_1804fe654 + DAT_180527228) + fVar121 * fStack_264
              ;
              auVar126._8_4_ =
                   fVar243 * (auVar174._8_4_ * DAT_1804fe654 + DAT_180527228) + fVar121 * 0.0;
              auVar126._12_4_ =
                   fVar243 * (auVar174._12_4_ * DAT_1804fe654 + DAT_180527228) + fVar121 * 0.0;
              fVar121 = fVar243 * local_110._0_4_ + fVar121 * local_260;
              uVar97 = (uint)(local_100 >> 1) & 0x7fffffff;
              if (((int)local_480 + uVar97) * -0x33333333 < 0x33333334) {
                uVar97 = uVar97 * 0x27d4eb2f + local_394;
                uVar97 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
                auVar174 = vmaxss_avx(ZEXT416((uint)((float)((uVar97 >> 0x10 ^ uVar97) % 1000) /
                                                     DAT_18050ae90 + DAT_1804fe540)),auVar242._0_16_
                                     );
                fVar243 = auVar174._0_4_ * DAT_1804fb340;
                auVar126._0_4_ = fVar243 + auVar126._0_4_;
                auVar126._4_4_ = fVar243 + auVar126._4_4_;
                auVar126._8_4_ = fVar243 + auVar126._8_4_;
                auVar126._12_4_ = fVar243 + auVar126._12_4_;
                fVar121 = fVar243 + fVar121;
              }
              local_1d0 = (double)CONCAT44(local_1d0._4_4_,fVar121);
              bVar56 = 0;
              auVar154 = auVar126;
              if (auVar249._0_4_ < fVar122 + local_428) {
LAB_1804a5d18:
                auVar126 = auVar154;
                bVar56 = 0x11;
              }
            }
          }
          else {
            _auStack_186a0 = CONCAT71(stack0xfffffffffffe7961,1);
            in_stack_fffffffffffe7958 =
                 (float *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffe7958 >> 8),4);
            fVar122 = (float)FUN_1804cce90(pvVar65,local_f8,local_100,local_238,
                                           in_stack_fffffffffffe7958);
            auVar203 = auVar251._0_16_;
            auVar257 = auVar253._0_16_;
            auVar126._4_4_ = fStack_264;
            auVar126._0_4_ = local_268;
            auVar126._8_8_ = 0;
            auVar255 = ZEXT1664(auVar126);
            local_1d0 = (double)CONCAT44(local_1d0._4_4_,local_260);
            if (fVar122 <= auVar249._0_4_) {
              bVar56 = local_25c;
              goto LAB_1804a5d30;
            }
            in_stack_fffffffffffe7958 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffe7958 >> 0x20),
                                   auVar259._0_4_);
            FUN_180112d90(&uStack_18678,local_f8,local_100,auVar254._0_8_,in_stack_fffffffffffe7958)
            ;
            auVar203 = auVar251._0_16_;
            auVar257 = auVar253._0_16_;
            auVar174 = auVar255._0_16_;
            fVar122 = auVar242._0_4_ * local_1d0._0_4_;
LAB_1804a5a1e:
            auVar126._0_4_ =
                 auVar174._0_4_ * _DAT_1804fbe40 +
                 (float)CONCAT13(uStack_18678._3_1_,
                                 CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
            auVar126._4_4_ = auVar174._4_4_ * _UNK_1804fbe44 + fStack_18674;
            auVar126._8_4_ = auVar174._8_4_ * _UNK_1804fbe48 + 0.0;
            auVar126._12_4_ = auVar174._12_4_ * _UNK_1804fbe4c + 0.0;
            local_1d0 = (double)CONCAT44(local_1d0._4_4_,fVar122 + fStack_18670);
            bVar56 = 3;
          }
        }
        else {
          if ((((fVar122 + auVar255._0_4_ + auVar253._0_4_ + auVar251._0_4_) * DAT_1804fe530 <=
                DAT_180532500) ||
              (DAT_1804fbfd8 <= (float)((uint)(auVar251._0_4_ - auVar253._0_4_) & DAT_1804fe928)))
             || (DAT_1804fbfd8 <= (float)((uint)(auVar255._0_4_ - fVar122) & DAT_1804fe928)))
          goto LAB_1804a5770;
          if (local_224 < DAT_1804fe518) {
            bVar117 = false;
            goto LAB_1804a5770;
          }
          dVar95 = (double)local_1d8 * DAT_180501b68 + DAT_180532508;
          if (*(int *)(*(longlong *)
[TLS]
          }
          fVar122 = (float)FUN_1800e2850(&DAT_18059bb38,local_4a0,dVar95);
          bVar117 = fVar122 * DAT_1804fe628 + DAT_1804fe760 <= auVar246._0_4_;
          uVar123 = (undefined4)local_100;
          if ((float)local_128._0_4_ <= auVar249._0_4_) goto LAB_1804a5840;
LAB_1804a5783:
          auVar126._4_4_ = fStack_264;
          auVar126._0_4_ = local_268;
          auVar126._8_8_ = 0;
          auVar257._4_4_ = local_260;
          auVar257._0_4_ = fStack_264;
          auVar257._8_8_ = 0;
          local_1d0 = (double)CONCAT44(local_1d0._4_4_,local_260);
          bVar56 = local_25c;
          auVar203 = auVar126;
        }
LAB_1804a5d30:
        bVar118 = (int)local_280 - 0x23U < 0xffffffdb;
        local_110 = (double *)CONCAT71(local_110._1_7_,bVar118 || local_2c4 < 0xffffffdb);
        if (!bVar118 && local_2c4 >= 0xffffffdb) {
          *(int *)(local_118 + 0x50384 + (ulonglong)(uint)((int)local_280 * 0x25 + local_254) * 4) =
               (int)local_190;
        }
        local_130 = local_100 >> 4 & 0xfffffff;
        if (*(char *)((longlong)pvVar65 +
                     ((ulonglong)(uint)((int)local_130 - *(int *)((longlong)pvVar65 + 0x6000004)) *
                      0x800 + (ulonglong)
                              (uint)((int)local_1a8 - *(int *)((longlong)pvVar65 + 0x6000000))) *
                     0x18 + 0x15) == '$') {
          if (((DAT_1804fe5a0 < auVar246._0_4_) && (auVar254._0_4_ < DAT_1804fe518)) &&
             ((bVar56 & 0xfb) != 0x11)) {
            uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar259._0_4_);
            uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar250._0_4_);
            _auStack_186a0 = CONCAT44(uStack_1869c,auVar254._0_4_);
            in_stack_fffffffffffe7958 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffe7958 >> 0x20),
                                   auVar246._0_4_);
            auStack_18688 = (undefined1  [8])((ulonglong)auStack_18688 & 0xffffffff00000000);
            FUN_1800e0a90(&uStack_18678,local_f8,local_100 & 0xffffffff,uVar93,
                          in_stack_fffffffffffe7958);
            auVar126[2] = uStack_18678._2_1_;
            auVar126._0_2_ = (undefined2)uStack_18678;
            auVar126[3] = uStack_18678._3_1_;
            auVar126._4_4_ = fStack_18674;
            auVar126._8_8_ = 0;
            auVar257._4_4_ = fStack_18670;
            auVar257._0_4_ = fStack_18674;
            auVar257._8_8_ = 0;
            local_1d0 = (double)CONCAT44(local_1d0._4_4_,fStack_18670);
            bVar56 = 9;
            auVar203 = auVar126;
          }
        }
        if (!(bool)(bVar117 | (bVar56 & 0xfb) == 0x11)) {
          local_1d0 = (double)CONCAT44(local_1d0._4_4_,DAT_1804ff090);
          auVar203 = ZEXT416(DAT_180501e10);
          auVar126._8_8_ = 0;
          auVar126._0_8_ = DAT_1804ff0a0;
          auVar257._8_8_ = 0;
          auVar257._0_8_ = DAT_180532510;
        }
        iVar59 = (int)local_190;
        local_288 = (ulonglong)(iVar59 + 2U);
        fVar122 = auVar249._0_4_;
        uVar93 = iVar59 + 1;
        if ((float)local_128._0_4_ <= fVar122) {
          uVar93 = iVar59 + 2U;
        }
        local_1e0 = CONCAT44(local_1e0._4_4_,iVar59 + 0x4f);
        auVar174 = vmovshdup_avx(auVar257);
        auVar174 = ZEXT416((uint)(fVar122 * auVar174._0_4_));
        auVar213 = ZEXT416(DAT_1804fef74);
        auVar179 = vminss_avx(auVar213,auVar174);
        auVar198 = auVar242._0_16_;
        auVar174 = vcmpss_avx(auVar174,auVar198,1);
        local_458 = (DAT_1804fb290 - (float)local_208._0_4_) +
                    (DAT_1804fb290 - (float)local_208._0_4_);
        auVar251 = ZEXT464((uint)local_458);
        auVar203 = vinsertps_avx(auVar257,auVar203,0x10);
        auVar155._0_4_ = auVar203._0_4_ * DAT_1804fb6e8;
        auVar155._4_4_ = auVar203._4_4_ * DAT_1804fb6e8;
        auVar155._8_4_ = auVar203._8_4_ * DAT_1804fb6e8;
        auVar155._12_4_ = auVar203._12_4_ * DAT_1804fb6e8;
        auVar184._4_4_ = DAT_1804fef74;
        auVar184._0_4_ = DAT_1804fef74;
        auVar184._8_4_ = DAT_1804fef74;
        auVar184._12_4_ = DAT_1804fef74;
        auVar176 = vminps_avx(auVar184,auVar155);
        auVar203 = vcmpps_avx(auVar155,ZEXT816(0),5);
        local_468 = (float)local_208._0_4_;
        fStack_464 = (float)local_208._0_4_;
        fStack_460 = (float)local_208._0_4_;
        fStack_45c = (float)local_208._0_4_;
        auVar156._0_4_ =
             local_458 + (float)local_208._0_4_ * (float)(auVar203._0_4_ & auVar176._0_4_);
        auVar156._4_4_ =
             local_458 + (float)local_208._0_4_ * (float)(auVar203._4_4_ & auVar176._4_4_);
        auVar156._8_4_ =
             local_458 + (float)local_208._0_4_ * (float)(auVar203._8_4_ & auVar176._8_4_);
        auVar156._12_4_ =
             local_458 + (float)local_208._0_4_ * (float)(auVar203._12_4_ & auVar176._12_4_);
        auVar203 = vmovshdup_avx(auVar156);
        auVar176 = vminss_avx(auVar213,auVar203);
        auVar203 = vcmpps_avx(auVar156,ZEXT816(0),1);
        auVar203 = vshufps_avx(auVar203,auVar203,0x50);
        uVar97 = vmovmskpd_avx(auVar203);
        auVar182 = vminss_avx(auVar213,auVar156);
        auVar203 = ZEXT416((uint)(local_458 +
                                 (float)local_208._0_4_ * (float)(~auVar174._0_4_ & auVar179._0_4_))
                          );
        auVar174 = vminss_avx(auVar213,auVar203);
        uVar51 = (undefined1)(int)auVar176._0_4_;
        auVar203 = vcmpss_avx(auVar203,auVar198,1);
        if ((uVar97 & 2) != 0) {
          uVar51 = 0;
        }
        uVar72 = (undefined1)(int)auVar182._0_4_;
        if ((uVar97 & 1) != 0) {
          uVar72 = 0;
        }
        local_158 = (double)(ulonglong)(uint)((int)local_280 * 0x25 + local_254);
        uVar75 = (ulonglong)local_190 & 0xffffffff;
        do {
          if (((char)local_110 == '\0') &&
             (uVar97 = (int)uVar75 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
             uVar97 < 0x50)) {
            lVar77 = ((ulonglong)(uVar97 * 0x559) + (longlong)local_158) * 3;
            *(undefined1 *)((longlong)local_198 + lVar77) = uVar51;
            *(undefined1 *)((longlong)local_198 + lVar77 + 1) = uVar72;
            *(char *)((longlong)local_198 + lVar77 + 2) =
                 (char)(int)(float)(~auVar203._0_4_ & auVar174._0_4_);
          }
          uVar97 = (int)uVar75 + 1;
          uVar75 = (ulonglong)uVar97;
        } while ((int)uVar97 < (int)uVar93);
        local_348._0_4_ = auVar126._0_4_;
        local_348._4_4_ = auVar126._4_4_;
        fStack_340 = auVar126._8_4_;
        fStack_33c = auVar126._12_4_;
        auVar157._0_8_ =
             CONCAT44(DAT_1804fb6e8 * (float)local_348._4_4_ * (float)local_208._0_4_ + local_458,
                      DAT_1804fb6e8 * (float)local_348._0_4_ * (float)local_208._0_4_ + local_458);
        auVar157._8_4_ = DAT_1804fb6e8 * fStack_340 * (float)local_208._0_4_ + local_458;
        auVar157._12_4_ = DAT_1804fb6e8 * fStack_33c * (float)local_208._0_4_ + local_458;
        auVar185._4_4_ = DAT_1804fef74;
        auVar185._0_4_ = DAT_1804fef74;
        auVar185._8_4_ = DAT_1804fef74;
        auVar185._12_4_ = DAT_1804fef74;
        auVar203 = vcmpps_avx(auVar185,auVar157,1);
        auVar203 = vshufps_avx(auVar203,auVar203,0x50);
        uVar97 = vmovmskpd_avx(auVar203);
        uVar75 = (ulonglong)DAT_1804fef74;
        if ((uVar97 & 1) == 0) {
          uVar75 = auVar157._0_8_;
        }
        auVar203 = vmovshdup_avx(auVar157);
        uVar79 = DAT_1804fef74;
        if ((uVar97 & 2) == 0) {
          uVar79 = auVar203._0_4_;
        }
        auVar174 = vcmpss_avx(auVar157,auVar198,1);
        auVar203 = vcmpss_avx(auVar203,auVar198,1);
        auVar176 = ZEXT416((uint)(local_458 + fVar122 * local_1d0._0_4_ * (float)local_208._0_4_));
        auVar179 = vminss_avx(ZEXT416(DAT_1804fef74),auVar176);
        auVar176 = vcmpss_avx(auVar176,auVar198,1);
        local_2e4 = (int)(float)(~auVar174._0_4_ & (uint)uVar75);
        local_2e0 = (int)(float)(~auVar203._0_4_ & uVar79);
        local_2dc = (int)(float)(~auVar176._0_4_ & auVar179._0_4_);
        if (((char)local_110 == '\0') &&
           (uVar93 = uVar93 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4), uVar93 < 0x50
           )) {
          lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
          *(char *)((longlong)local_198 + lVar77) = (char)local_2e4;
          *(char *)((longlong)local_198 + lVar77 + 1) = (char)local_2e0;
          *(char *)((longlong)local_198 + lVar77 + 2) = (char)local_2dc;
        }
        fStack_454 = local_458;
        fStack_450 = local_458;
        fStack_44c = local_458;
        _local_348 = auVar126;
        if (fVar122 < (float)local_128._0_4_) {
          fVar122 = (float)FUN_1804cd1d0(pvVar65,local_f8,local_100 & 0xffffffff,local_238);
          auVar127._8_8_ = 0;
          auVar127._0_8_ = ((double)fVar122 + DAT_1804fb5c8) - local_4b8;
          auVar203 = vroundsd_avx(auVar127,auVar127,9);
          iVar59 = (int)(auVar203._0_8_ / local_4b0);
          iVar60 = (int)local_190 + 4;
          if (iVar59 < iVar60) {
            iVar59 = iVar60;
          }
          if ((int)local_288 < iVar59 + -1) {
            fVar122 = auVar251._0_4_;
            auVar203 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * DAT_1804fe6a4));
            auVar213 = ZEXT416(DAT_1804fef74);
            auVar179 = vminss_avx(auVar213,auVar203);
            auVar198 = auVar242._0_16_;
            auVar203 = vcmpss_avx(auVar203,auVar198,1);
            auVar174 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * DAT_1804fe5cc));
            auVar182 = vminss_avx(auVar213,auVar174);
            auVar174 = vcmpss_avx(auVar174,auVar198,1);
            auVar176 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * DAT_1804fe78c));
            auVar213 = vminss_avx(auVar213,auVar176);
            auVar176 = vcmpss_avx(auVar176,auVar198,1);
            uVar75 = local_288;
            do {
              if (((char)local_110 == '\0') &&
                 (uVar93 = (int)uVar75 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                 uVar93 < 0x50)) {
                lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                *(char *)((longlong)local_198 + lVar77) =
                     (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                *(char *)((longlong)local_198 + lVar77 + 1) =
                     (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                *(char *)((longlong)local_198 + lVar77 + 2) =
                     (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
              }
              uVar93 = (int)uVar75 + 1;
              uVar75 = (ulonglong)uVar93;
            } while ((int)uVar93 < iVar59 + -1);
          }
        }
        uVar93 = *(uint *)((longlong)pvVar65 + 0x6000000);
        uVar97 = *(uint *)((longlong)pvVar65 + 0x6000004);
        uVar79 = uVar93;
        if (uVar93 < local_3b0) {
          uVar79 = local_3b0;
        }
        if ((uint)local_f8 < 0x40) {
          uVar79 = uVar93;
        }
        local_3cc = *(int *)((longlong)pvVar65 + 0x6000008) - 1;
        if (local_3ac <= local_3cc) {
          local_3cc = local_3ac;
        }
        local_3c8 = (int)local_130 - 3;
        if (local_3c8 <= uVar97) {
          local_3c8 = uVar97;
        }
        local_408 = vmovshdup_avx(_local_348);
        auVar255 = ZEXT1664(local_208);
        fVar122 = local_208._0_4_;
        fVar121 = auVar251._0_4_;
        auVar203 = ZEXT416((uint)(fVar121 + fVar122 * local_348._0_4_ * DAT_1804fe530));
        auVar198 = ZEXT416(DAT_1804fef74);
        auVar179 = vminss_avx(auVar198,auVar203);
        auVar153 = auVar242._0_16_;
        auVar203 = vcmpss_avx(auVar203,auVar153,1);
        auVar174 = ZEXT416((uint)(fVar121 + fVar122 * local_408._0_4_ * DAT_1804fe530));
        auVar182 = vminss_avx(auVar198,auVar174);
        auVar174 = vcmpss_avx(auVar174,auVar153,1);
        auVar176 = ZEXT416((uint)(fVar121 + fVar122 * local_1d0._0_4_ * DAT_1804fe530));
        auVar213 = vminss_avx(auVar198,auVar176);
        auVar176 = vcmpss_avx(auVar176,auVar153,1);
        local_2d8 = (int)(float)(~auVar203._0_4_ & auVar179._0_4_);
        local_2d4 = (int)(float)(~auVar174._0_4_ & auVar182._0_4_);
        local_2d0 = (int)(float)(~auVar176._0_4_ & auVar213._0_4_);
        auVar203 = ZEXT416((uint)(fVar121 + fVar122 * DAT_180502000));
        auVar179 = vminss_avx(auVar198,auVar203);
        auVar203 = vcmpss_avx(auVar203,auVar153,1);
        auVar174 = ZEXT416((uint)(fVar121 + fVar122 * DAT_18051fe1c));
        auVar182 = vminss_avx(auVar198,auVar174);
        auVar174 = vcmpss_avx(auVar174,auVar153,1);
        auVar176 = ZEXT416((uint)(fVar121 + fVar122 * DAT_1804feb90));
        auVar213 = vminss_avx(auVar198,auVar176);
        auVar253 = ZEXT1664(auVar213);
        auVar176 = vcmpss_avx(auVar176,auVar153,1);
        if ((uint)local_100 < 0x40) {
          local_3c8 = uVar97;
        }
        uVar93 = *(int *)((longlong)pvVar65 + 0x600000c) - 1;
        uVar97 = (int)local_130 + 3;
        if (uVar97 <= uVar93) {
          uVar93 = uVar97;
        }
        local_240 = (undefined1 *)CONCAT44(local_240._4_4_,uVar93);
        local_3f0 = (int)(float)(~auVar203._0_4_ & auVar179._0_4_);
        local_3ec = (int)(float)(~auVar174._0_4_ & auVar182._0_4_);
        local_3e8 = (int)(float)(~auVar176._0_4_ & auVar213._0_4_);
        auVar203 = ZEXT416((uint)(fVar121 + fVar122 * DAT_1804fe750));
        auVar176 = vminss_avx(auVar198,auVar203);
        auVar203 = vcmpss_avx(auVar203,auVar153,1);
        auVar174 = ZEXT416((uint)(fVar121 + fVar122 * DAT_1804fe5cc));
        auVar179 = vminss_avx(auVar198,auVar174);
        auVar174 = vcmpss_avx(auVar174,auVar153,1);
        local_3e4 = (int)(float)(~auVar203._0_4_ & auVar176._0_4_);
        auVar203 = ZEXT416((uint)(fVar121 + fVar122 * DAT_1804fe55c));
        auVar176 = vminss_avx(auVar198,auVar203);
        auVar203 = vcmpss_avx(auVar203,auVar153,1);
        auVar211 = ZEXT1664(auVar203);
        uVar93 = (uint)local_100 * 0x27d4eb2f + local_3b4;
        local_3c4 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61;
        local_3c4 = local_3c4 >> 0x10 ^ local_3c4;
        local_3c0 = local_3c4 >> 2;
        local_3e0 = (int)(float)(~auVar174._0_4_ & auVar179._0_4_);
        local_3dc = (int)(float)(~auVar203._0_4_ & auVar176._0_4_);
        uVar75 = local_100;
        for (; uVar79 <= local_3cc; uVar79 = uVar79 + 1) {
          uVar93 = (uint)local_1a8;
          local_3f4 = uVar79 - uVar93;
          if (uVar79 < uVar93) {
            local_3f4 = uVar93 - uVar79;
          }
          iVar59 = uVar79 * 0x165667b1;
          local_290 = (ulonglong)(iVar59 + 0x42eeca09);
          local_2a8 = (double)(CONCAT44(local_2a8._4_4_,uVar79 << 4) | 5);
          local_2b8 = (ulonglong)(iVar59 + 0x79351b1a);
          local_230 = (ulonglong)(iVar59 + 0x2206e214);
          local_4f0 = (ulonglong)(iVar59 + 0x3b0b357e);
          local_4d0 = (ulonglong)uVar79;
          local_4e8 = local_4d0 << 0x20;
          local_4c8 = local_4d0 - 1;
          local_4d0 = local_4d0 + 1;
          local_270 = CONCAT44(local_270._4_4_,uVar79);
          uVar93 = local_3c8;
          while (uVar93 <= (uint)local_240) {
            local_1b8 = CONCAT44(local_1b8._4_4_,uVar93);
            lVar77 = (ulonglong)(uVar93 - *(int *)((longlong)pvVar65 + 0x6000004)) * 0x800 +
                     (ulonglong)(uVar79 - *(int *)((longlong)pvVar65 + 0x6000000));
            cVar52 = *(char *)((longlong)pvVar65 + lVar77 * 0x18 + 0xe);
            if ((byte)(cVar52 - 1U) < 6) {
              pdVar67 = (double *)((longlong)pvVar65 + lVar77 * 0x18);
              cVar50 = *(char *)((longlong)pdVar67 + 0x15);
              if (cVar50 == '\x0e') {
                iVar59 = uVar93 * 0x27d4eb2f;
                uVar97 = (int)local_290 + iVar59;
                uVar97 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
                iVar60 = uVar93 * 0x10 + (uVar97 >> 0x10 ^ uVar97) % 6;
                uVar97 = (int)local_2b8 + iVar59;
                uVar79 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
                uVar97 = (iVar59 + (uint)local_230 >> 0xd ^ iVar59 + (uint)local_230) * 0x4bf19f61;
                bVar56 = *(byte *)(pdVar67 + 1);
                uVar79 = uVar79 >> 0x10 ^ uVar79;
                fVar122 = auVar249._0_4_ * (float)bVar56 +
                          (float)((uVar97 >> 0x10 ^ uVar97) % 7 + 10);
              }
              else {
                uVar79 = (uint)local_130;
                uVar97 = uVar93 - uVar79;
                if (uVar93 < uVar79) {
                  uVar97 = uVar79 - uVar93;
                }
                if ((1 < local_3f4) || (1 < uVar97)) goto LAB_1804a6550;
                iVar59 = uVar93 * 0x27d4eb2f;
                uVar97 = (int)local_290 + iVar59;
                uVar97 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
                iVar60 = uVar93 * 0x10 + (uVar97 >> 0x10 ^ uVar97) % 6;
                uVar97 = (int)local_2b8 + iVar59;
                uVar79 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
                uVar97 = (iVar59 + (uint)local_230 >> 0xd ^ iVar59 + (uint)local_230) * 0x4bf19f61;
                uVar79 = uVar79 >> 0x10 ^ uVar79;
                fVar122 = (float)((uVar97 >> 0x10 ^ uVar97) % 7 + 10) * DAT_1804fe5a0;
                bVar56 = *(byte *)(pdVar67 + 1);
              }
              local_168 = (ulonglong)(iVar60 + 5);
              auVar256 = ZEXT464((uint)fVar122);
              pRVar114 = (PSRWLOCK)(ulonglong)(uVar79 % 6 + (int)local_2a8);
              local_210 = (double *)CONCAT44(local_210._4_4_,(uint)bVar56);
              local_1f0 = pdVar67;
              local_1b0 = pRVar114;
              if (cVar52 != '\x02') {
                if (cVar50 != '\x0e') {
                  if (*(char *)((longlong)pdVar67 + 0x17) == '\0') {
                    if (*(char *)((longlong)pdVar67 + 0xf) == '\0') {
                      iVar59 = uVar93 * 0x27d4eb2f;
                      uVar97 = (int)local_4f0 + iVar59;
                      uVar79 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
                      uVar97 = (uVar79 ^ 0x3d) * 9;
                      uVar97 = (uVar97 >> 4 ^ uVar97) * 0x27d4eb2d;
                      uVar97 = (uVar97 >> 0xf ^ uVar97) % 100;
                      if (uVar97 < 2) {
                        uVar93 = (iVar59 + (uint)local_230 >> 0xd ^ iVar59 + (uint)local_230) *
                                 0x4bf19f61;
                        uVar93 = uVar93 >> 0x10 ^ uVar93;
                        auVar203 = vmaxss_avx(ZEXT416((uint)((float)((longlong)
                                                                     (auVar249._0_4_ * (float)bVar56
                                                                     + (float)(uVar93 % 7 + 10)) &
                                                                    0xffffffff) * DAT_1804fe518)),
                                              ZEXT416((uint)DAT_1804fb290));
                        auVar247 = ZEXT1664(auVar203);
                        local_358 = (ulonglong)(auVar203._0_4_ + DAT_1804fb290);
                        local_29c = (uint)CONCAT71((uint7)(uint3)((uVar93 / 7) * -7 >> 8),1);
                        local_360 = 0;
LAB_1804a68e8:
                        uVar123 = auVar247._0_4_;
                        pdVar67 = (double *)(local_168 & 0xffffffff);
                        auVar242 = ZEXT1664(CONCAT88(auVar211._8_8_,(double)(longlong)pdVar67));
                        uVar75 = (ulonglong)pRVar114 & 0xffffffff;
                        dVar108 = (double)uVar75;
                        dVar95 = (double)(longlong)pdVar67 * DAT_180501b68 + DAT_180501b70;
                        dVar112 = dVar108 * DAT_180501b78;
                        if (*(int *)(*(longlong *)
[TLS]
                        }
                        auVar176 = auVar251._0_16_;
                        dVar252 = auVar242._0_8_;
                        auVar158._0_8_ =
                             (dVar112 * _DAT_1804ff140 + dVar95 * _DAT_1804ff130) * _DAT_1804ff150;
                        auVar158._8_8_ =
                             (dVar112 * _UNK_1804ff148 + dVar95 * _UNK_1804ff138) * _UNK_1804ff158;
                        auVar203 = vshufpd_avx(auVar158,auVar158,1);
                        dVar95 = (auVar158._0_8_ + auVar203._0_8_) * DAT_18059c558;
                        auVar128._0_8_ = auVar158._0_8_ + dVar95;
                        auVar128._8_8_ = auVar158._8_8_ + dVar95;
                        auVar186._0_4_ = (int)auVar128._0_8_;
                        auVar186._4_4_ = (int)auVar128._8_8_;
                        auVar186._8_8_ = 0;
                        auVar203 = vcvtdq2pd_avx(auVar186);
                        auVar203 = vcmppd_avx(auVar128,auVar203,1);
                        auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                        auVar13._0_4_ = auVar203._0_4_ + auVar186._0_4_;
                        auVar13._4_4_ = auVar203._4_4_ + auVar186._4_4_;
                        auVar13._8_4_ = auVar203._8_4_;
                        auVar13._12_4_ = auVar203._12_4_;
                        dVar95 = DAT_18059c560 * (double)(int)(auVar13._0_4_ + auVar13._4_4_);
                        auVar203 = vcvtdq2pd_avx(auVar13);
                        auVar215._8_8_ = dVar95;
                        auVar215._0_8_ = dVar95;
                        auVar203 = vsubpd_avx(auVar203,auVar215);
                        auVar174 = vsubpd_avx(auVar158,auVar203);
                        auVar203 = vshufpd_avx(auVar174,auVar174,1);
                        dVar248 = auVar174._0_8_;
                        dVar113 = auVar203._0_8_;
                        dVar95 = 0.0;
                        dVar112 = DAT_1804fb580;
                        if (dVar248 <= dVar113) {
                          dVar112 = 0.0;
                        }
                        local_128._0_4_ = uVar123;
                        dVar152 = DAT_1804fb580;
                        if (dVar113 < dVar248) {
                          dVar152 = 0.0;
                        }
                        uVar93 = auVar13._0_4_ & 0xff;
                        uVar90 = (ulonglong)(auVar13._4_4_ & 0xff);
                        dVar181 = (DAT_1804fb5c8 - dVar248 * dVar248) - dVar113 * dVar113;
                        if (0.0 <= dVar181) {
                          dVar95 = dVar181 * dVar181 * dVar181 * dVar181 *
                                   (dVar248 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)uVar93 +
                                                      (ulonglong)(byte)(&DAT_18059c158)[uVar90]] *
                                               0x18) +
                                   dVar113 * *(double *)
                                              (&DAT_18059bb40 +
                                              (ulonglong)
                                              (byte)(&DAT_18059c358)
                                                    [(ulonglong)uVar93 +
                                                     (ulonglong)(byte)(&DAT_18059c158)[uVar90]] *
                                              0x18));
                        }
                        dVar112 = DAT_18059c560 + (dVar248 - dVar112);
                        dVar152 = DAT_18059c560 + (dVar113 - dVar152);
                        dVar245 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar152 * dVar152;
                        dVar231 = 0.0;
                        dVar181 = 0.0;
                        if (0.0 <= dVar245) {
                          dVar181 = dVar245 * dVar245 * dVar245 * dVar245 *
                                    (dVar112 * *(double *)
                                                (&DAT_18059bb38 +
                                                (ulonglong)
                                                (byte)(&DAT_18059c358)
                                                      [(ulonglong)(dVar113 < dVar248) +
                                                       (ulonglong)
                                                       ((byte)(&DAT_18059c158)
                                                              [(dVar248 <= dVar113) + uVar90] +
                                                       uVar93)] * 0x18) +
                                    dVar152 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar113 < dVar248) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar248 <= dVar113) + uVar90] +
                                                      uVar93)] * 0x18));
                        }
                        dVar112 = DAT_18059c560 + DAT_18059c560 + dVar248 + DAT_1804fb630;
                        dVar113 = DAT_18059c560 + DAT_18059c560 + dVar113 + DAT_1804fb630;
                        dVar248 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar113 * dVar113;
                        if (0.0 <= dVar248) {
                          dVar231 = dVar248 * dVar248 * dVar248 * dVar248 *
                                    (dVar112 * *(double *)
                                                (&DAT_18059bb38 +
                                                (ulonglong)
                                                (byte)(&DAT_18059c359)
                                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar90] +
                                                       (ulonglong)uVar93] * 0x18) +
                                    dVar113 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c359)
                                                     [(ulonglong)(byte)(&DAT_18059c159)[uVar90] +
                                                      (ulonglong)uVar93] * 0x18));
                        }
                        dVar95 = (dVar95 + dVar181 + dVar231) * DAT_1804ff160;
                        if (*(int *)(*(longlong *)
[TLS]
                        }
                        dVar112 = dVar108 * DAT_180501b68 + DAT_180501b88;
                        auVar187._0_8_ =
                             (dVar252 * DAT_180501b78 * _DAT_1804ff140 + dVar112 * _DAT_1804ff130) *
                             _DAT_1804ff150;
                        auVar187._8_8_ =
                             (dVar252 * DAT_180501b78 * _UNK_1804ff148 + dVar112 * _UNK_1804ff138) *
                             _UNK_1804ff158;
                        auVar203 = vshufpd_avx(auVar187,auVar187,1);
                        dVar112 = (auVar187._0_8_ + auVar203._0_8_) * DAT_18059c558;
                        auVar159._0_8_ = auVar187._0_8_ + dVar112;
                        auVar159._8_8_ = auVar187._8_8_ + dVar112;
                        auVar216._0_4_ = (int)auVar159._0_8_;
                        auVar216._4_4_ = (int)auVar159._8_8_;
                        auVar216._8_8_ = 0;
                        auVar203 = vcvtdq2pd_avx(auVar216);
                        fStack_18674 = (float)dVar95 * DAT_1804fe5c0;
                        auVar203 = vcmppd_avx(auVar159,auVar203,1);
                        auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                        auVar14._0_4_ = auVar203._0_4_ + auVar216._0_4_;
                        auVar14._4_4_ = auVar203._4_4_ + auVar216._4_4_;
                        auVar14._8_4_ = auVar203._8_4_;
                        auVar14._12_4_ = auVar203._12_4_;
                        dVar95 = DAT_18059c560 * (double)(int)(auVar14._0_4_ + auVar14._4_4_);
                        auVar203 = vcvtdq2pd_avx(auVar14);
                        auVar234._8_8_ = dVar95;
                        auVar234._0_8_ = dVar95;
                        auVar203 = vsubpd_avx(auVar203,auVar234);
                        auVar174 = vsubpd_avx(auVar187,auVar203);
                        auVar203 = vshufpd_avx(auVar174,auVar174,1);
                        dVar112 = auVar174._0_8_;
                        dVar95 = auVar203._0_8_;
                        auVar256 = ZEXT864(0);
                        if (dVar112 <= dVar95) {
                          dVar248 = DAT_1804fb580;
                          dVar113 = 0.0;
                        }
                        else {
                          dVar248 = 0.0;
                          dVar113 = DAT_1804fb580;
                        }
                        uVar93 = auVar14._0_4_ & 0xff;
                        uVar90 = (ulonglong)(auVar14._4_4_ & 0xff);
                        dVar152 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar95 * dVar95;
                        if (0.0 <= dVar152) {
                          auVar256 = ZEXT864((ulonglong)
                                             (dVar152 * dVar152 * dVar152 * dVar152 *
                                             (dVar112 * *(double *)
                                                         (&DAT_18059bb38 +
                                                         (ulonglong)
                                                         (byte)(&DAT_18059c358)
                                                               [(ulonglong)uVar93 +
                                                                (ulonglong)
                                                                (byte)(&DAT_18059c158)[uVar90]] *
                                                         0x18) +
                                             dVar95 * *(double *)
                                                       (&DAT_18059bb40 +
                                                       (ulonglong)
                                                       (byte)(&DAT_18059c358)
                                                             [(ulonglong)uVar93 +
                                                              (ulonglong)
                                                              (byte)(&DAT_18059c158)[uVar90]] * 0x18
                                                       ))));
                        }
                        dVar113 = DAT_18059c560 + (dVar112 - dVar113);
                        dVar248 = DAT_18059c560 + (dVar95 - dVar248);
                        dVar231 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                        dVar181 = 0.0;
                        dVar152 = 0.0;
                        if (0.0 <= dVar231) {
                          dVar152 = dVar231 * dVar231 * dVar231 * dVar231 *
                                    (dVar113 * *(double *)
                                                (&DAT_18059bb38 +
                                                (ulonglong)
                                                (byte)(&DAT_18059c358)
                                                      [(ulonglong)(dVar95 < dVar112) +
                                                       (ulonglong)
                                                       ((byte)(&DAT_18059c158)
                                                              [(dVar112 <= dVar95) + uVar90] +
                                                       uVar93)] * 0x18) +
                                    dVar248 * *(double *)
                                               (&DAT_18059bb40 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar95 < dVar112) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar112 <= dVar95) + uVar90] + uVar93
                                                      )] * 0x18));
                        }
                        dVar112 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar112;
                        dVar95 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar95;
                        dVar113 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar95 * dVar95;
                        if (0.0 <= dVar113) {
                          dVar113 = dVar113 * dVar113 * dVar113 * dVar113;
                          dVar181 = dVar113 * (dVar112 * *(double *)
                                                          (&DAT_18059bb38 +
                                                          (ulonglong)
                                                          (byte)(&DAT_18059c359)
                                                                [(ulonglong)
                                                                 (byte)(&DAT_18059c159)[uVar90] +
                                                                 (ulonglong)uVar93] * 0x18) +
                                              dVar95 * *(double *)
                                                        (&DAT_18059bb40 +
                                                        (ulonglong)
                                                        (byte)(&DAT_18059c359)
                                                              [(ulonglong)
                                                               (byte)(&DAT_18059c159)[uVar90] +
                                                               (ulonglong)uVar93] * 0x18));
                        }
                        auVar253 = ZEXT864((ulonglong)dVar113);
                        fVar122 = (float)((auVar256._0_8_ + dVar152 + dVar181) * DAT_1804ff160) *
                                  DAT_1804fe5c0;
                        uStack_18678._0_2_ = SUB42(fVar122,0);
                        uStack_18678._2_1_ = (undefined1)((uint)fVar122 >> 0x10);
                        uStack_18678._3_1_ = (undefined1)((uint)fVar122 >> 0x18);
                        auVar242 = ZEXT1664(ZEXT816(0));
                        auVar249 = ZEXT464((uint)DAT_1804fb6e8);
                        uVar123 = local_128._0_4_;
                        if ((0.0 <= fVar122) ||
                           ((double)CONCAT44((uint)((ulonglong)(double)fVar122 >> 0x20) ^
                                             _UNK_1804fb5f4,
                                             SUB84((double)fVar122,0) ^ _DAT_1804fb5f0) <= dVar108))
                        {
                          if ((fVar122 <= 0.0) ||
                             (uVar90 = 0xffffffff00000000,
                             (double)fVar122 + dVar108 <= DAT_180501d20)) {
                            uVar90 = (longlong)(fVar122 * DAT_1804fede4) +
                                     ((longlong)pRVar114 << 0x20);
                          }
                        }
                        else {
                          uVar90 = 0;
                        }
                        auVar255 = ZEXT464((uint)local_128._0_4_);
                        auVar251 = ZEXT1664(auVar176);
                        auVar246 = ZEXT464((uint)local_224);
                        local_338._0_8_ = uVar75;
                        if ((0.0 <= fStack_18674) ||
                           (dVar95 = (double)CONCAT44((uint)((ulonglong)(double)fStack_18674 >> 0x20
                                                            ) ^ _UNK_1804fb5f4,
                                                      SUB84((double)fStack_18674,0) ^ _DAT_1804fb5f0
                                                     ),
                           auVar211 = ZEXT1664(CONCAT412(_UNK_1804fb5fc,
                                                         CONCAT48(_UNK_1804fb5f8,dVar95))),
                           dVar95 <= dVar252)) {
                          if (0.0 < fStack_18674) {
                            auVar211 = ZEXT864((ulonglong)(dVar252 + (double)fStack_18674));
                            uVar76 = 0xffffffff00000000;
                            if (DAT_180501d20 < dVar252 + (double)fStack_18674) goto LAB_1804a7901;
                          }
                          auVar211 = ZEXT464((uint)(fStack_18674 * DAT_1804fede4));
                          uVar76 = (longlong)(fStack_18674 * DAT_1804fede4) + (local_168 << 0x20);
                        }
                        else {
                          uVar76 = 0;
                        }
LAB_1804a7901:
                        uVar102 = uVar90 - 0x800000000;
                        if (uVar90 < 0x800000000) {
                          uVar102 = 0;
                        }
                        uVar93 = *(uint *)((longlong)pvVar65 + 0x6000000);
                        uVar103 = CONCAT44(0,uVar93);
                        uVar97 = (uint)(uVar102 >> 0x20);
                        local_128._0_8_ = uVar103;
                        uVar79 = uVar97 >> 4;
                        if (uVar97 >> 4 < uVar93) {
                          uVar79 = uVar93;
                        }
                        uVar97 = *(uint *)((longlong)pvVar65 + 0x6000004);
                        local_210 = (double *)(ulonglong)uVar97;
                        uVar89 = *(int *)((longlong)pvVar65 + 0x6000008) - 1;
                        if (0xfffffff6ffffffff < uVar90) {
                          uVar90 = 0xfffffff700000000;
                        }
                        uVar90 = uVar90 + 0x800000000;
                        uVar100 = (uint)(uVar90 >> 0x24);
                        local_1f0 = (double *)CONCAT44(local_1f0._4_4_,uVar89);
                        if (uVar89 < uVar100) {
                          uVar100 = uVar89;
                        }
                        uVar109 = uVar76 - 0x800000000;
                        if (uVar76 < 0x800000000) {
                          uVar109 = 0;
                        }
                        pdVar84 = (double *)(uVar109 >> 0x24);
                        uVar94 = (uint)(uVar109 >> 0x20);
                        local_188._0_8_ = pdVar84;
                        uVar61 = uVar94 >> 4;
                        if (uVar94 >> 4 < uVar97) {
                          uVar61 = uVar97;
                        }
                        uVar94 = *(int *)((longlong)pvVar65 + 0x600000c) - 1;
                        if (0xfffffff6ffffffff < uVar76) {
                          uVar76 = 0xfffffff700000000;
                        }
                        uVar76 = uVar76 + 0x800000000;
                        uVar98 = (uint)(uVar76 >> 0x24);
                        local_2b0 = (double *)CONCAT44(local_2b0._4_4_,uVar94);
                        if (uVar94 < uVar98) {
                          uVar98 = uVar94;
                        }
                        local_1e8 = dVar108;
                        local_170 = pdVar67;
                        if ((uVar100 < uVar79) || (uVar98 < uVar61)) {
LAB_1804a7e4b:
                          lVar77 = local_1d8 - (longlong)pdVar67;
                          lVar83 = (longlong)local_f8 - uVar75;
                          auVar203 = vmaxss_avx(ZEXT416((uint)local_3d8),ZEXT416((uint)uVar123));
                          fVar122 = auVar203._0_4_;
                          if ((local_29c & 0xff) - 2 < 2) {
                            lVar66 = lVar83;
                            if ((char)local_29c == '\x02') {
                              lVar66 = lVar77;
                              lVar77 = lVar83;
                            }
                            dVar95 = (double)lVar66 + DAT_1804fb990;
                            uVar75 = local_360 >> 1 & 0x7fffffff;
                            if (((-(int)uVar75 <= lVar77) && (lVar77 < (longlong)uVar75)) &&
                               (auVar211 = ZEXT864((ulonglong)dVar95 & _DAT_1804fbff0),
                               (double)((ulonglong)dVar95 & _DAT_1804fbff0) <= (double)fVar122)) {
                              auVar3._8_8_ = 0;
                              auVar3._0_8_ = DAT_180501ef0;
                              auVar129._8_8_ = 0;
                              auVar129._0_8_ =
                                   (double)((float)uVar123 * (float)uVar123) - dVar95 * dVar95;
                              auVar174 = vmaxsd_avx(auVar129,auVar3);
                              auVar203 = vmaxss_avx(ZEXT416((uint)(((float)uVar123 + DAT_1804fe5d8)
                                                                  - (float)SQRT(auVar174._0_8_))),
                                                    ZEXT816(0));
                              auVar256 = ZEXT464((uint)((float)uVar123 + DAT_1804fe5d8 +
                                                       (float)SQRT(auVar174._0_8_)));
LAB_1804a7f6a:
                              auVar247 = ZEXT1664(auVar203);
                              fVar122 = (float)FUN_1804cb910(pvVar65,(ulonglong)pRVar114 &
                                                                     0xffffffff,local_168,
                                                             &uStack_18678);
                              auVar203 = vcvtdq2ps_avx(ZEXT416((uint)(int)(fVar122 + DAT_1804fe5d4))
                                                      );
                              auVar253 = ZEXT464((uint)local_2ec);
                              auVar211 = ZEXT1664(local_308);
                              auVar160._0_4_ =
                                   ((auVar247._0_4_ + auVar203._0_4_) - local_2ec) / local_308._0_4_
                              ;
                              auVar160._4_12_ = SUB6012((undefined1  [60])0x0,0);
                              auVar174 = vroundss_avx(auVar160,auVar160,9);
                              iVar59 = (int)auVar174._0_4_ + 2;
                              if (iVar59 < (int)local_190) {
                                iVar59 = (int)local_190;
                              }
                              auVar130._0_4_ =
                                   ((auVar256._0_4_ + auVar203._0_4_) - local_2ec) / local_308._0_4_
                              ;
                              auVar130._4_12_ = SUB6012((undefined1  [60])0x0,0);
                              auVar203 = vroundss_avx(auVar130,auVar130,9);
                              iVar60 = (int)auVar203._0_4_ + 2;
                              if ((int)(uint)local_1e0 <= iVar60) {
                                iVar60 = (uint)local_1e0;
                              }
                              if (iVar59 <= iVar60) {
                                do {
                                  if (((char)local_110 == '\0') &&
                                     (uVar93 = iVar59 - *(int *)(local_118 + 0x50384 +
                                                                (longlong)local_158 * 4),
                                     uVar93 < 0x50)) {
                                    lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3
                                    ;
                                    *(char *)((longlong)local_198 + lVar77) = (char)local_3e4;
                                    *(char *)((longlong)local_198 + lVar77 + 1) = (char)local_3e0;
                                    *(char *)((longlong)local_198 + lVar77 + 2) = (char)local_3dc;
                                  }
                                  bVar117 = iVar59 < iVar60;
                                  iVar59 = iVar59 + 1;
                                } while (bVar117);
                              }
                            }
                          }
                          else if ((local_29c & 0xff) == 1) {
                            auVar253 = ZEXT864((ulonglong)DAT_1804fb5c8);
                            dVar95 = ((double)lVar77 + DAT_1804fb5c8) *
                                     ((double)lVar77 + DAT_1804fb5c8);
                            auVar211 = ZEXT864((ulonglong)dVar95);
                            if (((double)lVar83 + DAT_1804fb5c8) * ((double)lVar83 + DAT_1804fb5c8)
                                + dVar95 <= (double)(fVar122 * fVar122)) {
                              auVar256 = ZEXT1664(CONCAT124(auVar250._4_12_,
                                                            (float)((int)local_358 - 1)));
                              auVar203 = ZEXT816(0);
                              goto LAB_1804a7f6a;
                            }
                          }
                        }
                        else {
                          if (pdVar84 <= local_210) {
                            pdVar84 = local_210;
                          }
                          uVar105 = uVar102 >> 0x24;
                          if (uVar102 >> 0x24 <= uVar103) {
                            uVar105 = uVar103;
                          }
                          iVar59 = (int)uVar105;
                          uVar110 = CONCAT44(0,~uVar98 + uVar61);
                          local_1c8._0_8_ = uVar110;
                          uVar61 = (int)pdVar84 - uVar97;
                          local_160 = (double)CONCAT44(local_160._4_4_,uVar61);
                          local_188._0_8_ = CONCAT44(0,(int)pdVar84 * 0x10 + 0x10);
                          auVar211 = ZEXT864(0);
                          auVar253 = ZEXT864(0);
                          do {
                            uVar68 = uVar105 << 0x24;
                            if (uVar105 << 0x24 <= uVar102) {
                              uVar68 = uVar102;
                            }
                            uVar115 = (ulonglong)((int)uVar105 * 0x10 + 0x10) << 0x20;
                            if (uVar90 < uVar115) {
                              uVar115 = uVar90;
                            }
                            if (uVar68 <= uVar115 && uVar115 - uVar68 != 0) {
                              uVar81 = uVar110;
                              uVar70 = local_188._0_8_;
                              uVar98 = uVar61;
                              do {
                                uVar80 = (ulonglong)((int)uVar70 - 0x10) << 0x20;
                                if (uVar80 <= uVar109) {
                                  uVar80 = uVar109;
                                }
                                uVar69 = uVar70 << 0x20;
                                if (uVar76 < uVar70 << 0x20) {
                                  uVar69 = uVar76;
                                }
                                if (uVar80 <= uVar69 && uVar69 - uVar80 != 0) {
                                  auVar9._8_8_ = 0;
                                  auVar9._0_8_ = uVar69 - uVar80;
                                  auVar11._8_8_ = 0;
                                  auVar11._0_8_ = uVar115 - uVar68;
                                  fVar121 = (float)(SUB168(auVar9 * auVar11,8) << 0x20 |
                                                   SUB168(auVar9 * auVar11,0) >> 0x20) *
                                            DAT_1804fe4e4 * DAT_180501d28;
                                  fVar121 = fVar121 * fVar121;
                                  auVar256 = ZEXT464((uint)fVar121);
                                  if ((*(byte *)((longlong)pvVar65 +
                                                ((ulonglong)uVar98 * 0x800 +
                                                (ulonglong)((int)uVar105 - uVar93)) * 0x18 + 0x14) &
                                      0x20) != 0) {
                                    auVar253 = ZEXT464((uint)(auVar253._0_4_ + fVar121));
                                  }
                                  auVar211 = ZEXT464((uint)(auVar211._0_4_ + fVar121));
                                }
                                uVar98 = uVar98 + 1;
                                uVar70 = (ulonglong)((int)uVar70 + 0x10);
                                uVar82 = (int)uVar81 + 1;
                                uVar81 = (ulonglong)uVar82;
                              } while (uVar82 != 0);
                            }
                            uVar105 = uVar105 + 1;
                          } while ((iVar59 - uVar79) + uVar100 + 1 != (int)uVar105);
                          pRVar114 = local_1b0;
                          if ((auVar211._0_4_ <= 0.0) ||
                             (fVar121 = auVar253._0_4_ / auVar211._0_4_,
                             auVar211 = ZEXT1664(CONCAT124(auVar253._4_12_,fVar121)), fVar121 <= 0.0
                             )) goto LAB_1804a7e4b;
                          if ((0.0 <= fVar122) ||
                             (dVar95 = (double)CONCAT44((uint)((ulonglong)(double)fVar122 >> 0x20) ^
                                                        _UNK_1804fb5f4,
                                                        SUB84((double)fVar122,0) ^ _DAT_1804fb5f0),
                             auVar211 = ZEXT1664(CONCAT412(_UNK_1804fb5fc,
                                                           CONCAT48(_UNK_1804fb5f8,dVar95))),
                             dVar95 <= dVar108)) {
                            if (0.0 < fVar122) {
                              auVar211 = ZEXT864((ulonglong)((double)fVar122 + dVar108));
                              uVar90 = 0xffffffff00000000;
                              if (DAT_180501d20 < (double)fVar122 + dVar108) goto LAB_1804a7be4;
                            }
                            uVar90 = (longlong)(fVar122 * DAT_1804fede4) +
                                     ((longlong)local_1b0 << 0x20);
                          }
                          else {
                            uVar90 = 0;
                          }
LAB_1804a7be4:
                          if ((0.0 <= fStack_18674) ||
                             ((double)CONCAT44((uint)((ulonglong)(double)fStack_18674 >> 0x20) ^
                                               _UNK_1804fb5f4,
                                               SUB84((double)fStack_18674,0) ^ _DAT_1804fb5f0) <=
                              dVar252)) {
                            if ((fStack_18674 <= 0.0) ||
                               (uVar76 = 0xffffffff00000000,
                               dVar252 + (double)fStack_18674 <= DAT_180501d20)) {
                              uVar76 = (longlong)(fStack_18674 * DAT_1804fede4) +
                                       (local_168 << 0x20);
                            }
                          }
                          else {
                            uVar76 = 0;
                          }
                          uVar102 = uVar90 - 0x1000000000;
                          if (uVar90 < 0x1000000000) {
                            uVar102 = 0;
                          }
                          uVar79 = (uint)(uVar102 >> 0x20);
                          uVar100 = uVar79 >> 4;
                          if (uVar79 >> 4 < uVar93) {
                            uVar100 = uVar93;
                          }
                          if (0xffffffeeffffffff < uVar90) {
                            uVar90 = 0xffffffef00000000;
                          }
                          uVar90 = uVar90 + 0x1000000000;
                          uVar79 = (uint)(uVar90 >> 0x24);
                          if (uVar89 < uVar79) {
                            uVar79 = uVar89;
                          }
                          uVar109 = uVar76 - 0x1000000000;
                          if (uVar76 < 0x1000000000) {
                            uVar109 = 0;
                          }
                          uVar61 = (uint)(uVar109 >> 0x20);
                          uVar98 = uVar61 >> 4;
                          uVar89 = uVar98;
                          if (uVar61 >> 4 < uVar97) {
                            uVar89 = uVar97;
                          }
                          if (0xffffffeeffffffff < uVar76) {
                            uVar76 = 0xffffffef00000000;
                          }
                          uVar76 = uVar76 + 0x1000000000;
                          uVar61 = (uint)(uVar76 >> 0x24);
                          if (uVar94 < uVar61) {
                            uVar61 = uVar94;
                          }
                          if ((uVar79 < uVar100) || (uVar61 < uVar89)) goto LAB_1804a7e4b;
                          if ((double *)(uVar109 >> 0x24) <= local_210) {
                            uVar98 = uVar97;
                          }
                          if (uVar103 < uVar102 >> 0x24) {
                            uVar103 = uVar102 >> 0x24;
                          }
                          iVar59 = (int)uVar103;
                          local_1c8._0_8_ = CONCAT44(0,~uVar61 + uVar89);
                          local_160 = (double)CONCAT44(local_160._4_4_,uVar98 - uVar97);
                          local_188._0_8_ = CONCAT44(0,uVar98 * 0x10 + 0x10);
                          fVar122 = 0.0;
                          fVar121 = 0.0;
                          do {
                            uVar105 = uVar103 << 0x24;
                            if (uVar103 << 0x24 <= uVar102) {
                              uVar105 = uVar102;
                            }
                            uVar110 = (ulonglong)((int)uVar103 * 0x10 + 0x10) << 0x20;
                            if (uVar90 < uVar110) {
                              uVar110 = uVar90;
                            }
                            if (uVar105 <= uVar110 && uVar110 - uVar105 != 0) {
                              uVar68 = local_1c8._0_8_;
                              uVar115 = local_188._0_8_;
                              uVar89 = uVar98 - uVar97;
                              do {
                                uVar81 = (ulonglong)((int)uVar115 - 0x10) << 0x20;
                                if (uVar81 <= uVar109) {
                                  uVar81 = uVar109;
                                }
                                uVar70 = uVar115 << 0x20;
                                if (uVar76 < uVar115 << 0x20) {
                                  uVar70 = uVar76;
                                }
                                if (uVar81 <= uVar70 && uVar70 - uVar81 != 0) {
                                  auVar10._8_8_ = 0;
                                  auVar10._0_8_ = uVar70 - uVar81;
                                  auVar12._8_8_ = 0;
                                  auVar12._0_8_ = uVar110 - uVar105;
                                  fVar243 = (float)(SUB168(auVar10 * auVar12,8) << 0x20 |
                                                   SUB168(auVar10 * auVar12,0) >> 0x20) *
                                            DAT_1804fe4e4 * DAT_180501d28;
                                  fVar212 = (float)*(byte *)((longlong)pvVar65 +
                                                            ((ulonglong)uVar89 * 0x800 +
                                                            (ulonglong)((int)uVar103 - uVar93)) *
                                                            0x18 + 0xc);
                                  auVar253 = ZEXT1664(CONCAT124(auVar256._4_12_,fVar212));
                                  fVar243 = fVar243 * fVar243;
                                  fVar122 = fVar122 + fVar243;
                                  fVar243 = fVar243 * fVar212;
                                  auVar211 = ZEXT464((uint)fVar243);
                                  fVar121 = fVar243 + fVar121;
                                }
                                uVar89 = uVar89 + 1;
                                uVar115 = (ulonglong)((int)uVar115 + 0x10);
                                uVar94 = (int)uVar68 + 1;
                                uVar68 = (ulonglong)uVar94;
                              } while (uVar94 != 0);
                            }
                            uVar103 = uVar103 + 1;
                          } while ((iVar59 - uVar100) + uVar79 + 1 != (int)uVar103);
                          if ((fVar122 <= 0.0) || (fVar121 / fVar122 <= 0.0)) goto LAB_1804a7e4b;
                        }
                        uVar75 = local_100;
                        goto LAB_1804a6550;
                      }
                      if (uVar97 < 4) {
                        uVar75 = (ulonglong)uVar93;
                        local_220 = local_4e8 | uVar75;
                        FUN_1804d23b0(&local_670,&uStack_18678,&local_220);
                        fVar122 = auVar256._0_4_;
                        lVar77 = CONCAT44(fStack_18674,
                                          CONCAT13(uStack_18678._3_1_,
                                                   CONCAT12(uStack_18678._2_1_,
                                                            (undefined2)uStack_18678)));
                        pRVar114 = local_1b0;
                        if (fStack_18670._0_1_ == '\0') {
                          bVar56 = *(byte *)(lVar77 + 0x18);
                          auVar247 = ZEXT464(*(uint *)(lVar77 + 0x1c));
                          local_358 = (ulonglong)*(uint *)(lVar77 + 0x24);
                          uVar90 = (ulonglong)*(uint *)(lVar77 + 0x20);
                          uVar97 = (uint)bVar56;
                          uVar75 = local_360;
                          uVar93 = local_29c;
                        }
                        else {
                          local_358 = 0;
                          auVar247 = ZEXT864(0);
                          local_4d8 = lVar77;
                          if (*(char *)((longlong)local_1f0 + 0xe) == '\x02') {
LAB_1804a80ba:
                            uVar90 = 0;
                            pRVar114 = local_1b0;
                            uVar97 = 0;
                            uVar123 = 0;
                          }
                          else if (((((byte)(*(char *)((longlong)local_1f0 + 0xe) - 1U) < 6) &&
                                    (*(char *)((longlong)local_1f0 + 0x15) != '\x0e')) &&
                                   (*(char *)((longlong)local_1f0 + 0x17) == '\0')) &&
                                  (*(char *)((longlong)local_1f0 + 0xf) == '\0')) {
                            uVar79 = uVar79 >> 0x10 ^ uVar79;
                            uVar93 = (int)local_230 + iVar59;
                            uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61;
                            local_360 = (ulonglong)
                                        (auVar249._0_4_ * (float)*(byte *)(local_1f0 + 1) +
                                        (float)((uVar93 >> 0x10 ^ uVar93) % 7 + 10));
                            uVar93 = (uVar79 + 1 >> 0x10 ^ uVar79 + 1 ^ 0x3d) * 9;
                            uVar93 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
                            uVar97 = (uVar93 >> 0xf ^ uVar93) & 1;
                            local_29c = uVar97 ^ 3;
                            uVar93 = (uVar79 + 2 >> 0x10 ^ uVar79 + 2 ^ 0x3d) * 9;
                            uVar93 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
                            uVar89 = (uVar93 >> 0xf ^ uVar93) & 3;
                            uVar100 = uVar89 + 2;
                            uVar93 = (uVar79 + 3 >> 0x10 ^ uVar79 + 3 ^ 0x3d) * 9;
                            uVar93 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
                            uVar93 = (uVar93 >> 0xf ^ uVar93) * -0x55555555;
                            local_3b8 = CONCAT31((int3)(uVar93 >> 8),uVar93 < 0x55555556);
                            uVar93 = (int)local_290 + iVar59;
                            uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61;
                            uVar90 = (ulonglong)
                                     ((uVar93 >> 0x10 ^ uVar93) % 6 | (int)local_1b8 << 4);
                            uVar93 = ((uint)(iVar59 + (int)local_2b8) >> 0xd ^
                                     iVar59 + (int)local_2b8) * 0x4bf19f61;
                            uVar76 = (ulonglong)((uVar93 >> 0x10 ^ uVar93) % 6 + (int)local_2a8);
                            auVar258._0_4_ = (float)uVar100;
                            auVar258._4_12_ = auVar211._4_12_;
                            in_ZMM14 = ZEXT1664(auVar258);
                            lVar83 = (ulonglong)uVar89 + 5 + (local_360 >> 1 & 0x7fffffff);
                            lVar77 = (ulonglong)uVar100 * 2 + 3;
                            lVar66 = lVar77;
                            if (uVar97 == 0) {
                              lVar66 = lVar83;
                              lVar83 = lVar77;
                            }
                            lVar96 = uVar76 - lVar83;
                            lVar77 = lVar96 + 0xf;
                            if (-1 < lVar96) {
                              lVar77 = lVar96;
                            }
                            uVar102 = lVar77 >> 4;
                            if ((longlong)local_4c8 <= lVar77 >> 4) {
                              uVar102 = local_4c8;
                            }
                            if ((longlong)uVar102 < 1) {
                              uVar102 = 0;
                            }
                            lVar96 = (uVar90 + 5) - lVar66;
                            lVar77 = lVar96 + 0xf;
                            if (-1 < lVar96) {
                              lVar77 = lVar96;
                            }
                            local_4c0 = (double *)(lVar77 >> 4);
                            if ((longlong)(uVar75 - 1) <= lVar77 >> 4) {
                              local_4c0 = (double *)(uVar75 - 1);
                            }
                            if ((longlong)local_4c0 < 1) {
                              local_4c0 = (double *)0x0;
                            }
                            uVar76 = lVar83 + uVar76 >> 4;
                            if ((longlong)uVar76 < (longlong)local_4d0) {
                              uVar76 = local_4d0;
                            }
                            if (0xffffffe < (longlong)uVar76) {
                              uVar76 = 0xfffffff;
                            }
                            pdVar67 = (double *)(lVar66 + uVar90 + 5 >> 4);
                            pdVar84 = (double *)(uVar75 + 1);
                            if ((double *)(uVar75 + 1) <= pdVar67) {
                              pdVar84 = pdVar67;
                            }
                            if ((double *)0xffffffe < pdVar84) {
                              pdVar84 = (double *)0xfffffff;
                            }
                            local_4f8 = uVar76;
                            local_2b0 = pdVar84;
                            local_199 = cVar50;
                            if (uVar102 <= uVar76) {
                              do {
                                local_128._0_8_ = uVar102 >> 6 & 0x3ffffff;
                                local_378 = (double *)(uVar102 >> 7 & 0x1ffffff);
                                local_370 = (ulonglong)((uint)uVar102 & 0x3f);
                                pdVar67 = local_4c0;
                                local_500 = uVar102;
LAB_1804a7190:
                                fVar122 = auVar256._0_4_;
                                auVar258 = in_ZMM14._0_16_;
                                if (pdVar67 <= local_2b0) {
                                  uVar75 = (ulonglong)pdVar67 >> 6 & 0x3ffffff;
                                  local_188._0_8_ = uVar75;
                                  local_1e8 = (double)((uVar75 << 0x20) + local_128._0_8_);
                                  uVar75 = ((local_128._0_8_ << 0x20 | (ulonglong)local_1e8 >> 0x20)
                                           ^ (ulonglong)local_378) * -0xae502812aa7333;
                                  uVar75 = (uVar75 >> 0x21 ^ uVar75) * -0x3b314601e57a13ad;
                                  uVar75 = uVar75 >> 0x21 ^ uVar75;
                                  local_338._0_8_ = pdVar67;
                                  local_160 = (double)((((uint)pdVar67 & 0x3f) << 6) + local_370);
                                  auVar45._12_4_ = 0;
                                  auVar45._0_12_ = local_1c8._4_12_;
                                  local_1c8 = auVar45 << 0x20;
                                  cVar52 = '\0';
                                  uVar93 = 0;
LAB_1804a7242:
                                  uStack_18678._0_2_ = SUB82(local_438,0);
                                  uStack_18678._2_1_ = (undefined1)((ulonglong)local_438 >> 0x10);
                                  uStack_18678._3_1_ = (undefined1)((ulonglong)local_438 >> 0x18);
                                  fStack_18674 = (float)((ulonglong)local_438 >> 0x20);
                                  fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
                                  AcquireSRWLockExclusive(local_438);
                                  fStack_18670 = (float)CONCAT31(fStack_18670._1_3_,1);
                                  lVar77 = 0;
LAB_1804a727f:
                                  uVar97 = *(uint *)(local_138 + 0x89df928 +
                                                    (ulonglong)((int)lVar77 + (int)uVar75 & 0x3ff) *
                                                    4);
                                  pdVar92 = (double *)(longlong)(int)uVar97;
                                  if (pdVar92 == (double *)&DAT_fffffffffffffffe)
                                  goto LAB_1804a7270;
                                  if (uVar97 != 0xffffffff) {
                                    if (((*(char *)(local_278 + (longlong)pdVar92 * 0x3018 + 0x3002)
                                          != '\x01') ||
                                        (pdVar67 = local_278 + (longlong)pdVar92 * 0x3018,
                                        *(int *)pdVar67 != local_128._0_4_)) ||
                                       (*(int *)((longlong)pdVar67 + 4) != local_188._0_4_))
                                    goto LAB_1804a7270;
                                    local_170 = pdVar67 + 0x3005;
                                    iVar59 = _Mtx_lock();
                                    pdVar71 = local_170;
                                    if (iVar59 != 0) goto LAB_1804aff7c;
                                    if (*(int *)((longlong)pdVar67 + 0x18074) == 0x7fffffff)
                                    goto LAB_1804aff86;
                                    *(int *)(pdVar67 + 0x3003) = *(int *)(pdVar67 + 0x3003) + 1;
                                    if (*(int *)((longlong)pdVar67 + 0x18014) != 2) {
                                      pRVar114 = (PSRWLOCK)
                                                 CONCAT44(fStack_18674,
                                                          CONCAT13(uStack_18678._3_1_,
                                                                   CONCAT12(uStack_18678._2_1_,
                                                                            (undefined2)uStack_18678
                                                                           )));
                                      pdVar92 = local_170;
                                      if ((pRVar114 != (PSRWLOCK)0x0) &&
                                         (fStack_18670._0_1_ != '\0')) {
                                        ReleaseSRWLockExclusive(pRVar114);
                                        fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
                                        pdVar84 = pdVar67 + 0x300f;
                                        iVar59 = *(int *)((longlong)pdVar67 + 0x18014);
                                        while (iVar59 != 2) {
                                          _Cnd_wait(pdVar84);
                                          iVar59 = *(int *)((longlong)pdVar67 + 0x18014);
                                        }
                                        _Mtx_unlock(pdVar71);
                                        auVar203 = local_1c8;
                                        local_1c8._1_3_ = 0;
                                        local_1c8[0] = *(byte *)((longlong)pdVar67 +
                                                                (longlong)local_160 * 0x18 + 0x1c);
                                        local_1c8._4_12_ = auVar203._4_12_;
                                        cVar52 = *(char *)((longlong)pdVar67 +
                                                          (longlong)local_160 * 0x18 + 0x1d);
                                        uVar93 = *(uint *)((longlong)pdVar67 +
                                                          (longlong)local_160 * 0x18 + 0x22);
                                        iVar59 = _Mtx_lock(pdVar71);
                                        if (iVar59 != 0) goto LAB_1804b0017;
                                        if (*(int *)((longlong)pdVar67 + 0x18074) != 0x7fffffff) {
                                          *(int *)(pdVar67 + 0x3003) =
                                               *(int *)(pdVar67 + 0x3003) + -1;
                                          goto LAB_1804a76dc;
                                        }
                                        goto LAB_1804b0044;
                                      }
                                      goto LAB_1804aff6b;
                                    }
                                    uVar93 = *(uint *)(local_138 + 0x89e092c);
                                    if (uVar97 != uVar93) {
                                      uVar90 = (ulonglong)uVar97;
                                      lVar77 = uVar90 * 0x180c0;
                                      uVar79 = *(uint *)((longlong)local_278 + lVar77 + 0x1801c);
                                      uVar89 = *(uint *)(local_278 + uVar90 * 0x3018 + 0x3004);
                                      if ((ulonglong)uVar79 != 0xffffffff) {
                                        *(uint *)(local_138 + 0x59df948 +
                                                 (ulonglong)uVar79 * 0x180c0) = uVar89;
                                      }
                                      if (uVar89 != 0xffffffff) {
                                        *(uint *)(local_138 + 0x59df944 +
                                                 (ulonglong)uVar89 * 0x180c0) = uVar79;
                                      }
                                      uVar79 = *(uint *)(local_138 + 0x89e0930);
                                      if (uVar79 == uVar97) {
                                        uVar79 = *(uint *)((longlong)local_278 + lVar77 + 0x1801c);
                                        *(uint *)(local_138 + 0x89e0930) = uVar79;
                                      }
                                      *(undefined4 *)((longlong)local_278 + lVar77 + 0x1801c) =
                                           0xffffffff;
                                      *(uint *)(local_278 + uVar90 * 0x3018 + 0x3004) = uVar93;
                                      if (uVar93 != 0xffffffff) {
                                        *(uint *)(local_138 + 0x59df944 +
                                                 (ulonglong)uVar93 * 0x180c0) = uVar97;
                                      }
                                      *(uint *)(local_138 + 0x89e092c) = uVar97;
                                      if (uVar79 == 0xffffffff) {
                                        *(uint *)(local_138 + 0x89e0930) = uVar97;
                                      }
                                    }
                                    pRVar114 = (PSRWLOCK)
                                               CONCAT44(fStack_18674,
                                                        CONCAT13(uStack_18678._3_1_,
                                                                 CONCAT12(uStack_18678._2_1_,
                                                                          (undefined2)uStack_18678))
                                                       );
                                    if ((pRVar114 == (PSRWLOCK)0x0) || (fStack_18670._0_1_ == '\0'))
                                    goto LAB_1804aff9b;
                                    ReleaseSRWLockExclusive(pRVar114);
                                    pdVar71 = local_170;
                                    fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
                                    _Mtx_unlock(local_170);
                                    auVar203 = local_1c8;
                                    local_1c8._1_3_ = 0;
                                    local_1c8[0] = *(byte *)((longlong)pdVar67 +
                                                            (longlong)local_160 * 0x18 + 0x1c);
                                    local_1c8._4_12_ = auVar203._4_12_;
                                    cVar52 = *(char *)((longlong)pdVar67 +
                                                      (longlong)local_160 * 0x18 + 0x1d);
                                    uVar93 = *(uint *)((longlong)pdVar67 +
                                                      (longlong)local_160 * 0x18 + 0x22);
                                    iVar59 = _Mtx_lock(pdVar71);
                                    if (iVar59 != 0) goto LAB_1804b0006;
                                    if (*(int *)((longlong)pdVar67 + 0x18074) == 0x7fffffff)
                                    goto LAB_1804b0028;
                                    *(int *)(pdVar67 + 0x3003) = *(int *)(pdVar67 + 0x3003) + -1;
                                    _Mtx_unlock(pdVar71);
                                    pdVar84 = pdVar67 + 0x300f;
                                    goto LAB_1804a76e1;
                                  }
                                  goto LAB_1804a7490;
                                }
                                uVar102 = local_500 + 1;
                                if (uVar76 < uVar102) break;
                              } while( true );
                            }
                            auVar247 = ZEXT1664(auVar258);
                            uVar90 = local_360;
                            uVar97 = local_29c;
                            uVar123 = local_3b8;
                          }
                          else {
                            uVar97 = 0;
                            uVar123 = 0;
                            uVar90 = 0;
                          }
LAB_1804a80c1:
                          bVar56 = (byte)uVar97;
                          *(byte *)(local_4d8 + 0x18) = bVar56;
                          *(int *)(local_4d8 + 0x1c) = auVar247._0_4_;
                          *(int *)(local_4d8 + 0x20) = (int)uVar90;
                          *(undefined4 *)(local_4d8 + 0x24) = 0;
                          *(char *)(local_4d8 + 0x28) = (char)uVar123;
                          *(undefined2 *)(local_4d8 + 0x29) = (undefined2)uStack_18678;
                          *(undefined1 *)(local_4d8 + 0x2b) = uStack_18678._2_1_;
                          uVar75 = local_360;
                          uVar93 = local_29c;
                        }
                        local_29c = uVar97;
                        local_360 = uVar90;
                        if (bVar56 != 0) goto LAB_1804a68e8;
                        cVar52 = *(char *)((longlong)local_1f0 + 0xe);
                        local_360 = uVar75;
                        local_29c = uVar93;
                      }
                    }
                  }
                }
              }
              pRVar49 = local_1b0;
              uVar90 = (ulonglong)fVar122;
              iVar59 = (int)uVar90;
              uVar75 = local_100;
              if (cVar52 == '\x05') {
                uVar76 = (longlong)local_f8 - ((ulonglong)pRVar114 & 0xffffffff);
                uVar102 = local_1d8 - (local_168 & 0xffffffff);
                uVar103 = uVar102 * uVar102 + uVar76 * uVar76;
                local_128._0_8_ = uVar90 & 0xffffffff;
                if (uVar103 <= (ulonglong)(local_128._0_8_ * local_128._0_8_)) {
                  if (((char)local_110 == '\0') &&
                     (uVar93 = (int)local_288 -
                               *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                     uVar93 < 0x50)) {
                    lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                    *(char *)((longlong)local_198 + lVar77) = (char)local_2d8;
                    *(char *)((longlong)local_198 + lVar77 + 1) = (char)local_2d4;
                    *(char *)((longlong)local_198 + lVar77 + 2) = (char)local_2d0;
                  }
                  dVar95 = (double)(local_168 & 0xffffffff);
                  local_188._0_8_ = dVar95;
                  dVar108 = (double)((ulonglong)pRVar114 & 0xffffffff);
                  dVar95 = dVar95 * DAT_180501b68 + DAT_180501b70;
                  dVar112 = dVar108 * DAT_180501b78;
                  if ((*(int *)(*(longlong *)
[TLS]
                  local_1c8._0_8_ =
                       (dVar112 * _DAT_1804ff140 + dVar95 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_1c8._8_8_ =
                       (dVar112 * _UNK_1804ff148 + dVar95 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar203 = vshufpd_avx(local_1c8,local_1c8,1);
                  local_160 = (double)local_1c8._0_8_ + auVar203._0_8_;
                  auVar131._0_8_ = (double)local_1c8._0_8_ + local_160 * DAT_18059c558;
                  auVar131._8_8_ = (double)local_1c8._8_8_ + local_160 * DAT_18059c558;
                  auVar161._0_4_ = (int)auVar131._0_8_;
                  auVar161._4_4_ = (int)auVar131._8_8_;
                  auVar161._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar161);
                  auVar203 = vcmppd_avx(auVar131,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar15._0_4_ = auVar203._0_4_ + auVar161._0_4_;
                  auVar15._4_4_ = auVar203._4_4_ + auVar161._4_4_;
                  auVar15._8_4_ = auVar203._8_4_;
                  auVar15._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar15._0_4_ + auVar15._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar15);
                  auVar188._8_8_ = dVar95;
                  auVar188._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar188);
                  auVar174 = vsubpd_avx(local_1c8,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar113 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar113 <= dVar112) {
                    dVar252 = DAT_1804fb580;
                    dVar248 = 0.0;
                  }
                  else {
                    dVar252 = 0.0;
                    dVar248 = DAT_1804fb580;
                  }
                  uVar93 = auVar15._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar15._4_4_ & 0xff);
                  dVar152 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar112 * dVar112;
                  if (0.0 <= dVar152) {
                    dVar95 = dVar152 * dVar152 * dVar152 * dVar152 *
                             (dVar113 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar93 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar93 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar248 = DAT_18059c560 + (dVar113 - dVar248);
                  dVar252 = DAT_18059c560 + (dVar112 - dVar252);
                  dVar231 = (DAT_1804fb5c8 - dVar248 * dVar248) - dVar252 * dVar252;
                  dVar181 = 0.0;
                  dVar152 = 0.0;
                  if (0.0 <= dVar231) {
                    dVar152 = dVar231 * dVar231 * dVar231 * dVar231 *
                              (dVar248 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar113) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar113 <= dVar112) + uVar75] + uVar93)] *
                                          0x18) +
                              dVar252 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar113) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar113 <= dVar112) + uVar75] + uVar93)] *
                                         0x18));
                  }
                  dVar113 = DAT_18059c560 + DAT_18059c560 + dVar113 + DAT_1804fb630;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + dVar112 + DAT_1804fb630;
                  dVar248 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar112 * dVar112;
                  if (0.0 <= dVar248) {
                    dVar181 = dVar248 * dVar248 * dVar248 * dVar248 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                 (ulonglong)uVar93] * 0x18) +
                              dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar93] * 0x18));
                  }
                  dVar95 = (dVar95 + dVar152 + dVar181) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
[TLS]
                  }
                  dVar113 = (double)local_188._0_8_ * DAT_180501b78;
                  dVar112 = dVar108 * DAT_180501b68 + DAT_180501b88;
                  local_188._0_8_ =
                       (dVar113 * _DAT_1804ff140 + dVar112 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_188._8_8_ =
                       (dVar113 * _UNK_1804ff148 + dVar112 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar203 = vshufpd_avx(local_188,local_188,1);
                  local_1e8 = (double)local_188._0_8_ + auVar203._0_8_;
                  auVar162._0_8_ = (double)local_188._0_8_ + local_1e8 * DAT_18059c558;
                  auVar162._8_8_ = (double)local_188._8_8_ + local_1e8 * DAT_18059c558;
                  auVar189._0_4_ = (int)auVar162._0_8_;
                  auVar189._4_4_ = (int)auVar162._8_8_;
                  auVar189._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar189);
                  fStack_18674 = (float)dVar95 * DAT_1804fe5c0;
                  auVar203 = vcmppd_avx(auVar162,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar16._0_4_ = auVar203._0_4_ + auVar189._0_4_;
                  auVar16._4_4_ = auVar203._4_4_ + auVar189._4_4_;
                  auVar16._8_4_ = auVar203._8_4_;
                  auVar16._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar16._0_4_ + auVar16._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar16);
                  auVar217._8_8_ = dVar95;
                  auVar217._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar217);
                  auVar174 = vsubpd_avx(local_188,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar108 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar108 <= dVar112) {
                    dVar248 = DAT_1804fb580;
                    dVar113 = 0.0;
                  }
                  else {
                    dVar248 = 0.0;
                    dVar113 = DAT_1804fb580;
                  }
                  uVar93 = auVar16._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar16._4_4_ & 0xff);
                  dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar95 = dVar252 * dVar252 * dVar252 * dVar252 *
                             (dVar108 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar93 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar93 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar113 = DAT_18059c560 + (dVar108 - dVar113);
                  dVar248 = DAT_18059c560 + (dVar112 - dVar248);
                  dVar152 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                  auVar255 = ZEXT864(0);
                  dVar252 = 0.0;
                  if (0.0 <= dVar152) {
                    dVar252 = dVar152 * dVar152 * dVar152 * dVar152 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar108) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar108 <= dVar112) + uVar75] + uVar93)] *
                                          0x18) +
                              dVar248 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar108) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar108 <= dVar112) + uVar75] + uVar93)] *
                                         0x18));
                  }
                  dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar108;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar112;
                  dVar113 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar113) {
                    dVar113 = dVar113 * dVar113 * dVar113 * dVar113;
                    dVar112 = dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar93] * 0x18);
                    auVar255 = ZEXT864((ulonglong)
                                       (dVar113 *
                                       (dVar108 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar75]
                                                          + (ulonglong)uVar93] * 0x18) + dVar112)));
                  }
                  auVar253 = ZEXT864((ulonglong)dVar113);
                  auVar211 = ZEXT864((ulonglong)dVar112);
                  fVar122 = (float)((dVar95 + dVar252 + auVar255._0_8_) * DAT_1804ff160) *
                            DAT_1804fe5c0;
                  uStack_18678._0_2_ = SUB42(fVar122,0);
                  uStack_18678._2_1_ = (undefined1)((uint)fVar122 >> 0x10);
                  uStack_18678._3_1_ = (undefined1)((uint)fVar122 >> 0x18);
                  fVar122 = (float)FUN_1804cb910(pvVar65,local_1b0,local_168,&uStack_18678);
                  pRVar114 = local_1b0;
                  auVar249 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar242 = ZEXT864(0);
                  iVar111 = (int)(DAT_1804fb6e8 + fVar122);
                  iVar60 = (iVar111 - (int)local_140) / (int)param_5 + 2;
                  if (iVar60 <= (int)local_190) {
                    iVar60 = (int)local_190;
                  }
                  iVar62 = (((int)((float)(int)(uint)local_210 * DAT_1804fe6cc) - (int)local_140) +
                           iVar111) / (int)param_5 + 1;
                  if ((int)(uint)local_1e0 < iVar62) {
                    iVar62 = (uint)local_1e0;
                  }
                  if ((((uint)local_f8 == (int)local_1b0) && ((int)local_168 == (int)local_100)) &&
                     (iVar60 <= iVar62)) {
                    do {
                      if (((char)local_110 == '\0') &&
                         (uVar93 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar93 < 0x50)) {
                        lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar77) = (char)local_3f0;
                        *(char *)((longlong)local_198 + lVar77 + 1) = (char)local_3ec;
                        *(char *)((longlong)local_198 + lVar77 + 2) = (char)local_3e8;
                      }
                      bVar117 = iVar60 < iVar62;
                      iVar60 = iVar60 + 1;
                    } while (bVar117);
                  }
                  if ((uVar76 | local_4e0) >> 0x20 == 0) {
                    uVar76 = (uVar76 & 0xffffffff) / (ulonglong)param_5;
                    if ((uVar102 | local_4e0) >> 0x20 != 0) goto LAB_1804a87ce;
LAB_1804a8ef5:
                    uVar102 = (uVar102 & 0xffffffff) / (ulonglong)param_5;
                  }
                  else {
                    uVar76 = (longlong)uVar76 / (longlong)local_4e0;
                    if ((uVar102 | local_4e0) >> 0x20 == 0) goto LAB_1804a8ef5;
LAB_1804a87ce:
                    uVar102 = (longlong)uVar102 / (longlong)local_4e0;
                  }
                  if ((uVar76 != 0) && (uVar102 != 0)) {
                    uVar90 = -uVar76;
                    if ((longlong)-uVar76 < 0) {
                      uVar90 = uVar76;
                    }
                    uVar76 = -uVar102;
                    if ((longlong)-uVar102 < 0) {
                      uVar76 = uVar102;
                    }
                    uVar75 = local_100;
                    if (uVar90 != uVar76) goto LAB_1804a6550;
                  }
                  local_170 = (double *)CONCAT44(local_170._4_4_,(float)(int)(uint)local_210);
                  local_220 = 0;
                  local_218 = 0.0;
                  local_250 = 0;
                  local_248 = 0.0;
                  if ((*(int *)(*(longlong *)
[TLS]
                  auVar133._0_8_ = local_1c8._0_8_ + local_160 * DAT_18059c558;
                  auVar133._8_8_ = local_1c8._8_8_ + local_160 * DAT_18059c558;
                  auVar165._0_4_ = (int)auVar133._0_8_;
                  auVar165._4_4_ = (int)auVar133._8_8_;
                  auVar165._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar165);
                  auVar203 = vcmppd_avx(auVar133,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar19._0_4_ = auVar203._0_4_ + auVar165._0_4_;
                  auVar19._4_4_ = auVar203._4_4_ + auVar165._4_4_;
                  auVar19._8_4_ = auVar203._8_4_;
                  auVar19._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar19._0_4_ + auVar19._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar19);
                  auVar192._8_8_ = dVar95;
                  auVar192._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar192);
                  auVar174 = vsubpd_avx(local_1c8,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar108 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar108 <= dVar112) {
                    dVar248 = DAT_1804fb580;
                    dVar113 = 0.0;
                  }
                  else {
                    dVar248 = 0.0;
                    dVar113 = DAT_1804fb580;
                  }
                  uVar93 = auVar19._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar19._4_4_ & 0xff);
                  dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar95 = dVar252 * dVar252 * dVar252 * dVar252 *
                             (dVar108 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar93 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar93 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar113 = DAT_18059c560 + (dVar108 - dVar113);
                  dVar248 = DAT_18059c560 + (dVar112 - dVar248);
                  dVar181 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                  dVar152 = 0.0;
                  dVar252 = 0.0;
                  if (0.0 <= dVar181) {
                    dVar252 = dVar181 * dVar181 * dVar181 * dVar181 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar108) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar108 <= dVar112) + uVar75] + uVar93)] *
                                          0x18) +
                              dVar248 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar108) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar108 <= dVar112) + uVar75] + uVar93)] *
                                         0x18));
                  }
                  dVar108 = DAT_18059c560 + DAT_18059c560 + dVar108 + DAT_1804fb630;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + dVar112 + DAT_1804fb630;
                  dVar113 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar113) {
                    dVar152 = dVar113 * dVar113 * dVar113 * dVar113 *
                              (dVar108 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                 (ulonglong)uVar93] * 0x18) +
                              dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar93] * 0x18));
                  }
                  dVar95 = (dVar95 + dVar252 + dVar152) * DAT_1804ff160;
                  if ((*(int *)(*(longlong *)
[TLS]
                  auVar166._0_8_ = local_188._0_8_ + local_1e8 * DAT_18059c558;
                  auVar166._8_8_ = local_188._8_8_ + local_1e8 * DAT_18059c558;
                  auVar193._0_4_ = (int)auVar166._0_8_;
                  auVar193._4_4_ = (int)auVar166._8_8_;
                  auVar193._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar193);
                  local_2f0 = (float)dVar95 * DAT_1804fe5c0;
                  auVar203 = vcmppd_avx(auVar166,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar20._0_4_ = auVar203._0_4_ + auVar193._0_4_;
                  auVar20._4_4_ = auVar203._4_4_ + auVar193._4_4_;
                  auVar20._8_4_ = auVar203._8_4_;
                  auVar20._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar20._0_4_ + auVar20._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar20);
                  auVar219._8_8_ = dVar95;
                  auVar219._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar219);
                  auVar174 = vsubpd_avx(local_188,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar108 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar108 <= dVar112) {
                    dVar248 = DAT_1804fb580;
                    dVar113 = 0.0;
                  }
                  else {
                    dVar248 = 0.0;
                    dVar113 = DAT_1804fb580;
                  }
                  uVar93 = auVar20._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar20._4_4_ & 0xff);
                  dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar95 = dVar252 * dVar252 * dVar252 * dVar252 *
                             (dVar108 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar93 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar93 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar113 = DAT_18059c560 + (dVar108 - dVar113);
                  dVar248 = DAT_18059c560 + (dVar112 - dVar248);
                  dVar152 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                  auVar255 = ZEXT864(0);
                  dVar252 = 0.0;
                  if (0.0 <= dVar152) {
                    dVar252 = dVar152 * dVar152 * dVar152 * dVar152 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar108) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar108 <= dVar112) + uVar75] + uVar93)] *
                                          0x18) +
                              dVar248 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar108) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar108 <= dVar112) + uVar75] + uVar93)] *
                                         0x18));
                  }
                  dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar108;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar112;
                  dVar113 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar113) {
                    auVar255 = ZEXT864((ulonglong)
                                       (dVar113 * dVar113 * dVar113 * dVar113 *
                                       (dVar108 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar75]
                                                          + (ulonglong)uVar93] * 0x18) +
                                       dVar112 * *(double *)
                                                  (&DAT_18059bb40 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                         (ulonglong)uVar93] * 0x18))));
                  }
                  local_2f4 = (float)((dVar95 + dVar252 + auVar255._0_8_) * DAT_1804ff160) *
                              DAT_1804fe5c0;
                  pfVar260 = &local_2f4;
                  FUN_1804cc780(pvVar65,&uStack_18678,(ulonglong)pRVar114 & 0xffffffff,local_168,
                                pfVar260);
                  auVar249 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar242 = ZEXT864(0);
                  uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar259._0_4_);
                  _auStack_186a0 = CONCAT44(uStack_1869c,uStack_18664);
                  in_stack_fffffffffffe7958 =
                       (float *)CONCAT44((int)((ulonglong)pfVar260 >> 0x20),auStack_1866c._4_4_);
                  uStack_18690 = uStack_18690 & 0xffffffff00000000;
                  FUN_180484000(local_1b0,local_168,&local_220,&local_250,in_stack_fffffffffffe7958)
                  ;
                  auVar253 = ZEXT464((uint)((float)local_170 * DAT_1804fe6cc));
                  fVar122 = (float)local_170 * DAT_1804fe6cc + (float)iVar111;
                  auVar211 = ZEXT464((uint)fVar122);
                  auVar134._0_4_ =
                       ((fVar122 +
                        ((float)(longlong)uVar103 / (float)(uint)(iVar59 * iVar59)) *
                        (float)(longlong)local_128._0_8_ * DAT_1804fe610) - (float)local_548._0_4_)
                       / (float)local_308._0_4_;
                  auVar134._4_12_ = SUB6012((undefined1  [60])0x0,0);
                  auVar203 = vroundss_avx(auVar134,auVar134,9);
                  iVar60 = (int)auVar203._0_4_ + 2;
                  iVar59 = iVar60;
                  if ((int)(uint)local_1e0 < iVar60) {
                    iVar59 = (uint)local_1e0;
                  }
                  uVar75 = local_100;
                  if ((int)(uint)local_190 <= iVar60) {
                    uVar90 = (ulonglong)(iVar59 - 1U);
                    if ((int)(iVar59 - 1U) <= (int)(uint)local_190) {
                      uVar90 = (ulonglong)local_190 & 0xffffffff;
                    }
                    auVar167._0_4_ =
                         ((float)local_220 + (float)local_250) * DAT_1804fe530 * local_468 +
                         local_458;
                    auVar167._4_4_ =
                         ((float)(local_220 >> 0x20) + (float)(local_250 >> 0x20)) * DAT_1804fe530 *
                         fStack_464 + fStack_454;
                    auVar167._8_4_ = DAT_1804fe530 * 0.0 * fStack_460 + fStack_450;
                    auVar167._12_4_ = DAT_1804fe530 * 0.0 * fStack_45c + fStack_44c;
                    auVar194._4_4_ = DAT_1804fef74;
                    auVar194._0_4_ = DAT_1804fef74;
                    auVar194._8_4_ = DAT_1804fef74;
                    auVar194._12_4_ = DAT_1804fef74;
                    auVar203 = vcmpps_avx(auVar194,auVar167,1);
                    auVar203 = vshufps_avx(auVar203,auVar203,0x50);
                    uVar93 = vmovmskpd_avx(auVar203);
                    auVar203 = ZEXT416(DAT_1804fef74);
                    if ((uVar93 & 1) == 0) {
                      auVar203 = auVar167;
                    }
                    auVar174 = vmovshdup_avx(auVar167);
                    auVar176 = ZEXT416(DAT_1804fef74);
                    if ((uVar93 & 2) == 0) {
                      auVar176 = auVar174;
                    }
                    auVar182 = auVar242._0_16_;
                    auVar179 = vcmpss_avx(auVar167,auVar182,1);
                    auVar174 = vcmpss_avx(auVar174,auVar182,1);
                    fVar122 = (float)(~auVar174._0_4_ & auVar176._0_4_);
                    auVar211 = ZEXT1664(CONCAT412(~auVar174._12_4_ & auVar176._12_4_,
                                                  CONCAT48(~auVar174._8_4_ & auVar176._8_4_,
                                                           CONCAT44(~auVar174._4_4_ & auVar176._4_4_
                                                                    ,fVar122))));
                    auVar174 = ZEXT416((uint)(auVar251._0_4_ +
                                             (local_218 + local_248) * DAT_1804fe530 *
                                             (float)local_208._0_4_));
                    auVar176 = vminss_avx(ZEXT416(DAT_1804fef74),auVar174);
                    auVar253 = ZEXT1664(auVar176);
                    auVar174 = vcmpss_avx(auVar174,auVar182,1);
                    do {
                      iVar60 = (int)uVar90;
                      if (((char)local_110 == '\0') &&
                         (uVar93 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar93 < 0x50)) {
                        lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar77) =
                             (char)(int)(float)(~auVar179._0_4_ & auVar203._0_4_);
                        *(char *)((longlong)local_198 + lVar77 + 1) = (char)(int)fVar122;
                        *(char *)((longlong)local_198 + lVar77 + 2) =
                             (char)(int)(float)(~auVar174._0_4_ & auVar176._0_4_);
                      }
                      uVar90 = (ulonglong)(iVar60 + 1);
                    } while (iVar60 < iVar59);
                  }
                }
              }
              else {
                iVar60 = (int)pRVar114 - (uint)local_f8;
                iVar111 = (int)local_168 - (int)local_100;
                uVar93 = iVar111 * iVar111 + iVar60 * iVar60;
                if (uVar93 <= (uint)(iVar59 * iVar59)) {
                  if (((char)local_110 == '\0') &&
                     (uVar97 = (int)local_288 -
                               *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                     uVar97 < 0x50)) {
                    lVar77 = ((ulonglong)(uVar97 * 0x559) + (longlong)local_158) * 3;
                    *(char *)((longlong)local_198 + lVar77) = (char)local_2d8;
                    *(char *)((longlong)local_198 + lVar77 + 1) = (char)local_2d4;
                    *(char *)((longlong)local_198 + lVar77 + 2) = (char)local_2d0;
                  }
                  local_220 = 0;
                  local_218 = 0.0;
                  local_250 = 0;
                  local_248 = 0.0;
                  local_128._0_8_ = (double)(local_168 & 0xffffffff);
                  dVar108 = (double)((ulonglong)local_1b0 & 0xffffffff);
                  dVar95 = (double)(local_168 & 0xffffffff) * DAT_180501b68 + DAT_180501b70;
                  dVar112 = dVar108 * DAT_180501b78;
                  if ((*(int *)(*(longlong *)
[TLS]
                  local_188._0_8_ =
                       (dVar112 * _DAT_1804ff140 + dVar95 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_188._8_8_ =
                       (dVar112 * _UNK_1804ff148 + dVar95 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar203 = vshufpd_avx(local_188,local_188,1);
                  dVar95 = (double)local_188._0_8_ + auVar203._0_8_;
                  local_1c8._0_8_ = dVar95;
                  dVar95 = dVar95 * DAT_18059c558;
                  auVar132._0_8_ = (double)local_188._0_8_ + dVar95;
                  auVar132._8_8_ = (double)local_188._8_8_ + dVar95;
                  auVar163._0_4_ = (int)auVar132._0_8_;
                  auVar163._4_4_ = (int)auVar132._8_8_;
                  auVar163._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar163);
                  auVar203 = vcmppd_avx(auVar132,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar17._0_4_ = auVar203._0_4_ + auVar163._0_4_;
                  auVar17._4_4_ = auVar203._4_4_ + auVar163._4_4_;
                  auVar17._8_4_ = auVar203._8_4_;
                  auVar17._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar17._0_4_ + auVar17._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar17);
                  auVar190._8_8_ = dVar95;
                  auVar190._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar190);
                  auVar174 = vsubpd_avx(local_188,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar113 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar113 <= dVar112) {
                    dVar252 = DAT_1804fb580;
                    dVar248 = 0.0;
                  }
                  else {
                    dVar252 = 0.0;
                    dVar248 = DAT_1804fb580;
                  }
                  uVar97 = auVar17._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar17._4_4_ & 0xff);
                  dVar152 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar112 * dVar112;
                  if (0.0 <= dVar152) {
                    dVar95 = dVar152 * dVar152 * dVar152 * dVar152 *
                             (dVar113 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar97 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar97 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar248 = DAT_18059c560 + (dVar113 - dVar248);
                  dVar252 = DAT_18059c560 + (dVar112 - dVar252);
                  dVar231 = (DAT_1804fb5c8 - dVar248 * dVar248) - dVar252 * dVar252;
                  dVar181 = 0.0;
                  dVar152 = 0.0;
                  if (0.0 <= dVar231) {
                    dVar152 = dVar231 * dVar231 * dVar231 * dVar231 *
                              (dVar248 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar113) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar113 <= dVar112) + uVar75] + uVar97)] *
                                          0x18) +
                              dVar252 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar113) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar113 <= dVar112) + uVar75] + uVar97)] *
                                         0x18));
                  }
                  dVar113 = DAT_18059c560 + DAT_18059c560 + dVar113 + DAT_1804fb630;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + dVar112 + DAT_1804fb630;
                  dVar248 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar112 * dVar112;
                  if (0.0 <= dVar248) {
                    dVar181 = dVar248 * dVar248 * dVar248 * dVar248 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                 (ulonglong)uVar97] * 0x18) +
                              dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar97] * 0x18));
                  }
                  dVar95 = (dVar95 + dVar152 + dVar181) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
[TLS]
                  }
                  dVar113 = (double)local_128._0_8_ * DAT_180501b78;
                  dVar112 = dVar108 * DAT_180501b68 + DAT_180501b88;
                  local_128._0_8_ =
                       (dVar113 * _DAT_1804ff140 + dVar112 * _DAT_1804ff130) * _DAT_1804ff150;
                  local_128._8_8_ =
                       (dVar113 * _UNK_1804ff148 + dVar112 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar203 = vshufpd_avx(local_128,local_128,1);
                  local_160 = (double)local_128._0_8_ + auVar203._0_8_;
                  auVar164._0_8_ = (double)local_128._0_8_ + local_160 * DAT_18059c558;
                  auVar164._8_8_ = (double)local_128._8_8_ + local_160 * DAT_18059c558;
                  auVar191._0_4_ = (int)auVar164._0_8_;
                  auVar191._4_4_ = (int)auVar164._8_8_;
                  auVar191._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar191);
                  local_2f0 = (float)dVar95 * DAT_1804fe5c0;
                  auVar203 = vcmppd_avx(auVar164,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar18._0_4_ = auVar203._0_4_ + auVar191._0_4_;
                  auVar18._4_4_ = auVar203._4_4_ + auVar191._4_4_;
                  auVar18._8_4_ = auVar203._8_4_;
                  auVar18._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar18);
                  auVar218._8_8_ = dVar95;
                  auVar218._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar218);
                  auVar174 = vsubpd_avx(local_128,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar108 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar108 <= dVar112) {
                    dVar248 = DAT_1804fb580;
                    dVar113 = 0.0;
                  }
                  else {
                    dVar248 = 0.0;
                    dVar113 = DAT_1804fb580;
                  }
                  uVar97 = auVar18._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar18._4_4_ & 0xff);
                  dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar95 = dVar252 * dVar252 * dVar252 * dVar252 *
                             (dVar108 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar97 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar97 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar113 = DAT_18059c560 + (dVar108 - dVar113);
                  dVar248 = DAT_18059c560 + (dVar112 - dVar248);
                  dVar181 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                  dVar152 = 0.0;
                  dVar252 = 0.0;
                  if (0.0 <= dVar181) {
                    dVar252 = dVar181 * dVar181 * dVar181 * dVar181 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar108) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar108 <= dVar112) + uVar75] + uVar97)] *
                                          0x18) +
                              dVar248 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar108) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar108 <= dVar112) + uVar75] + uVar97)] *
                                         0x18));
                  }
                  dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar108;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar112;
                  dVar113 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar113) {
                    dVar152 = dVar113 * dVar113 * dVar113 * dVar113 *
                              (dVar108 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                 (ulonglong)uVar97] * 0x18) +
                              dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar97] * 0x18));
                  }
                  local_2f4 = (float)((dVar95 + dVar252 + dVar152) * DAT_1804ff160) * DAT_1804fe5c0;
                  in_stack_fffffffffffe7958 = &local_2f4;
                  FUN_1804cc780(pvVar65,&uStack_18678,(ulonglong)pRVar49 & 0xffffffff,local_168,
                                in_stack_fffffffffffe7958);
                  uVar123 = auVar259._0_4_;
                  uVar261 = (undefined4)((ulonglong)in_stack_fffffffffffe7958 >> 0x20);
                  if (*(char *)((longlong)local_1f0 + 0xe) == '\x03') {
                    if (DAT_1804fe5fc <= (float)auStack_1866c._4_4_) {
                      in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar261,uVar123);
                      _auStack_186a0 = (ulonglong)uStack_1869c << 0x20;
                      FUN_180484a60(local_1b0,local_168,&local_220,&local_250,
                                    in_stack_fffffffffffe7958);
                    }
                    else {
                      local_220 = DAT_1804ff0a0;
                      local_218 = 320.0;
                      local_250 = DAT_1804ff0a0;
                      local_248 = 320.0;
                    }
                  }
                  else if (*(char *)((longlong)local_1f0 + 0xe) == '\x04') {
                    _auStack_186a0 = CONCAT44(uStack_1869c,uVar123);
                    in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar261,auStack_1866c._4_4_);
                    uStack_18698 = (ulonglong)uStack_18698._4_4_ << 0x20;
                    FUN_180484f70(local_1b0,local_168,&local_220,&local_250,
                                  in_stack_fffffffffffe7958);
                  }
                  else {
                    uStack_18698 = CONCAT44(uStack_18698._4_4_,uVar123);
                    _auStack_186a0 = CONCAT44(uStack_1869c,uStack_18664);
                    in_stack_fffffffffffe7958 = (float *)CONCAT44(uVar261,auStack_1866c._4_4_);
                    uStack_18690 = uStack_18690 & 0xffffffff00000000;
                    FUN_180484000(local_1b0,local_168,&local_220,&local_250,
                                  in_stack_fffffffffffe7958);
                  }
                  pRVar114 = local_1b0;
                  if ((*(int *)(*(longlong *)
[TLS]
                  auVar135._0_8_ = local_188._0_8_ + (double)local_1c8._0_8_ * DAT_18059c558;
                  auVar135._8_8_ = local_188._8_8_ + (double)local_1c8._0_8_ * DAT_18059c558;
                  auVar168._0_4_ = (int)auVar135._0_8_;
                  auVar168._4_4_ = (int)auVar135._8_8_;
                  auVar168._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar168);
                  auVar203 = vcmppd_avx(auVar135,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar21._0_4_ = auVar203._0_4_ + auVar168._0_4_;
                  auVar21._4_4_ = auVar203._4_4_ + auVar168._4_4_;
                  auVar21._8_4_ = auVar203._8_4_;
                  auVar21._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar21._0_4_ + auVar21._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar21);
                  auVar195._8_8_ = dVar95;
                  auVar195._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar195);
                  auVar174 = vsubpd_avx(local_188,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar108 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar108 <= dVar112) {
                    dVar248 = DAT_1804fb580;
                    dVar113 = 0.0;
                  }
                  else {
                    dVar248 = 0.0;
                    dVar113 = DAT_1804fb580;
                  }
                  uVar97 = auVar21._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar21._4_4_ & 0xff);
                  dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar95 = dVar252 * dVar252 * dVar252 * dVar252 *
                             (dVar108 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar97 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar97 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar113 = DAT_18059c560 + (dVar108 - dVar113);
                  dVar248 = DAT_18059c560 + (dVar112 - dVar248);
                  dVar181 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                  dVar152 = 0.0;
                  dVar252 = 0.0;
                  if (0.0 <= dVar181) {
                    dVar252 = dVar181 * dVar181 * dVar181 * dVar181 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar108) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar108 <= dVar112) + uVar75] + uVar97)] *
                                          0x18) +
                              dVar248 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar108) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar108 <= dVar112) + uVar75] + uVar97)] *
                                         0x18));
                  }
                  dVar108 = DAT_18059c560 + DAT_18059c560 + dVar108 + DAT_1804fb630;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + dVar112 + DAT_1804fb630;
                  dVar113 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar113) {
                    dVar152 = dVar113 * dVar113 * dVar113 * dVar113 *
                              (dVar108 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                 (ulonglong)uVar97] * 0x18) +
                              dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar97] * 0x18));
                  }
                  dVar95 = (dVar95 + dVar252 + dVar152) * DAT_1804ff160;
                  if ((*(int *)(*(longlong *)
[TLS]
                  auVar169._0_8_ = local_128._0_8_ + local_160 * DAT_18059c558;
                  auVar169._8_8_ = local_128._8_8_ + local_160 * DAT_18059c558;
                  auVar196._0_4_ = (int)auVar169._0_8_;
                  auVar196._4_4_ = (int)auVar169._8_8_;
                  auVar196._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar196);
                  local_43c = (float)dVar95 * DAT_1804fe5c0;
                  auVar203 = vcmppd_avx(auVar169,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar22._0_4_ = auVar203._0_4_ + auVar196._0_4_;
                  auVar22._4_4_ = auVar203._4_4_ + auVar196._4_4_;
                  auVar22._8_4_ = auVar203._8_4_;
                  auVar22._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar22._0_4_ + auVar22._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar22);
                  auVar220._8_8_ = dVar95;
                  auVar220._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar220);
                  auVar174 = vsubpd_avx(local_128,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar108 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar108 <= dVar112) {
                    dVar248 = DAT_1804fb580;
                    dVar113 = 0.0;
                  }
                  else {
                    dVar248 = 0.0;
                    dVar113 = DAT_1804fb580;
                  }
                  uVar97 = auVar22._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar22._4_4_ & 0xff);
                  dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar95 = dVar252 * dVar252 * dVar252 * dVar252 *
                             (dVar108 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar97 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar97 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar113 = DAT_18059c560 + (dVar108 - dVar113);
                  dVar248 = DAT_18059c560 + (dVar112 - dVar248);
                  dVar152 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar248 * dVar248;
                  auVar255 = ZEXT864(0);
                  dVar252 = 0.0;
                  if (0.0 <= dVar152) {
                    dVar252 = dVar152 * dVar152 * dVar152 * dVar152 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar108) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar108 <= dVar112) + uVar75] + uVar97)] *
                                          0x18) +
                              dVar248 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar108) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar108 <= dVar112) + uVar75] + uVar97)] *
                                         0x18));
                  }
                  dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar108;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar112;
                  dVar113 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar112 * dVar112;
                  if (0.0 <= dVar113) {
                    dVar113 = dVar113 * dVar113 * dVar113 * dVar113;
                    auVar255 = ZEXT864((ulonglong)
                                       (dVar113 *
                                       (dVar108 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar75]
                                                          + (ulonglong)uVar97] * 0x18) +
                                       dVar112 * *(double *)
                                                  (&DAT_18059bb40 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                         (ulonglong)uVar97] * 0x18))));
                  }
                  auVar253 = ZEXT864((ulonglong)dVar113);
                  local_440 = (float)((dVar95 + dVar252 + auVar255._0_8_) * DAT_1804ff160) *
                              DAT_1804fe5c0;
                  fVar121 = (float)FUN_1804cb910(pvVar65,(ulonglong)pRVar114 & 0xffffffff,local_168,
                                                 &local_440);
                  fVar122 = DAT_1804fb6e8;
                  auVar249 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar174 = ZEXT816(0);
                  auVar242 = ZEXT1664(auVar174);
                  uVar90 = uVar90 & 0xffffffff;
                  auVar203 = ZEXT416((uint)DAT_1804fb290);
                  if (cVar50 == '\x0e') {
                    auVar203 = vmaxss_avx(ZEXT416((uint)((float)uVar90 * DAT_1804fe518)),
                                          ZEXT416((uint)DAT_1804fb290));
                  }
                  iVar111 = (int)(DAT_1804fb6e8 + fVar121);
                  fVar121 = (float)(int)uVar93;
                  auVar203 = vmaxss_avx(ZEXT416((uint)local_3d4),auVar203);
                  fVar243 = auVar251._0_4_;
                  iVar60 = (int)local_190;
                  if (fVar121 <= auVar203._0_4_ * auVar203._0_4_) {
                    uVar93 = (iVar111 - (int)local_140) / (int)param_5 + 2;
                    iVar62 = (int)(((uint)local_210 - (int)local_140) + iVar111) / (int)param_5 + 2;
                    uVar75 = (ulonglong)uVar93;
                    if ((int)uVar93 <= iVar60) {
                      uVar75 = (ulonglong)local_190 & 0xffffffff;
                    }
                    if ((int)(uint)local_1e0 < iVar62) {
                      iVar62 = (uint)local_1e0;
                    }
                    if ((int)uVar75 <= iVar62) {
                      lVar77 = (ulonglong)(*(char *)((longlong)local_1f0 + 0xe) == '\x04') * 4;
                      auVar255 = ZEXT464(DAT_1804fef74);
                      auVar203 = ZEXT416((uint)(fVar243 +
                                               (float)local_208._0_4_ *
                                               *(float *)(&DAT_180532520 + lVar77)));
                      auVar198 = ZEXT416(DAT_1804fef74);
                      auVar182 = vminss_avx(auVar198,auVar203);
                      auVar203 = vcmpss_avx(auVar203,auVar174,1);
                      auVar176 = ZEXT416((uint)(fVar243 +
                                               (float)local_208._0_4_ *
                                               *(float *)(&DAT_180532528 + lVar77)));
                      auVar213 = vminss_avx(auVar198,auVar176);
                      auVar176 = vcmpss_avx(auVar176,auVar174,1);
                      auVar179 = ZEXT416((uint)(fVar243 +
                                               (float)local_208._0_4_ *
                                               *(float *)(&DAT_180532530 + lVar77)));
                      auVar198 = vminss_avx(auVar198,auVar179);
                      auVar179 = vcmpss_avx(auVar179,auVar174,1);
                      fVar212 = (float)(~auVar179._0_4_ & auVar198._0_4_);
                      auVar253 = ZEXT1664(CONCAT412(~auVar179._12_4_ & auVar198._12_4_,
                                                    CONCAT48(~auVar179._8_4_ & auVar198._8_4_,
                                                             CONCAT44(~auVar179._4_4_ &
                                                                      auVar198._4_4_,fVar212))));
                      do {
                        iVar73 = (int)uVar75;
                        if (((char)local_110 == '\0') &&
                           (uVar93 = iVar73 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4
                                                      ), uVar93 < 0x50)) {
                          lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                          *(char *)((longlong)local_198 + lVar77) =
                               (char)(int)(float)(~auVar203._0_4_ & auVar182._0_4_);
                          *(char *)((longlong)local_198 + lVar77 + 1) =
                               (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                          *(char *)((longlong)local_198 + lVar77 + 2) = (char)(int)fVar212;
                        }
                        uVar75 = (ulonglong)(iVar73 + 1);
                      } while (iVar73 < iVar62);
                    }
                  }
                  if (*(char *)((longlong)local_1f0 + 0xe) == '\x03') {
                    fVar212 = (float)iVar111;
                    auVar197._0_4_ = (float)(int)(uint)local_210;
                    auVar197._4_12_ = auVar246._4_12_;
                    auVar211 = ZEXT1664(auVar197);
                    auVar203 = vinsertps_avx(ZEXT416((uint)((DAT_1804fb290 -
                                                            SQRT(fVar121) / (float)uVar90) *
                                                           auVar197._0_4_)),auVar197,0x10);
                    auVar136._0_4_ = auVar203._0_4_ * _DAT_180532540 + fVar212;
                    auVar136._4_4_ = auVar203._4_4_ * _UNK_180532544 + fVar212;
                    auVar136._8_4_ = auVar203._8_4_ * _UNK_180532548 + fVar212;
                    auVar136._12_4_ = auVar203._12_4_ * _UNK_18053254c + fVar212;
                    auVar41._4_4_ = fStack_524;
                    auVar41._0_4_ = local_528;
                    auVar41._8_4_ = fStack_520;
                    auVar41._12_4_ = fStack_51c;
                    auVar203 = vsubps_avx(auVar136,auVar41);
                    auVar43._4_4_ = fStack_514;
                    auVar43._0_4_ = local_518;
                    auVar43._8_4_ = fStack_510;
                    auVar43._12_4_ = fStack_50c;
                    auVar203 = vdivps_avx(auVar203,auVar43);
                    auVar203 = vroundps_avx(auVar203,9);
                    iVar59 = (int)auVar203._0_4_ + DAT_180512264;
                    iVar111 = (int)auVar203._4_4_ + DAT_180512264;
                  }
                  else {
                    fVar121 = fVar121 / (float)(uint)(iVar59 * iVar59);
                    fVar212 = DAT_1804fb290 - fVar121 * fVar121;
                    fVar121 = (float)uVar90 *
                              *(float *)(&DAT_180532538 + (ulonglong)(cVar50 == '\x0e') * 4);
                    fVar180 = (float)(iVar111 + (uint)local_210);
                    auVar211 = ZEXT1664(CONCAT124(auVar246._4_12_,fVar180));
                    auVar221._0_4_ = (uint)fVar212 ^ DAT_1804fb400;
                    auVar221._4_4_ = DAT_1804fb400;
                    auVar221._8_4_ = DAT_1804fb400;
                    auVar221._12_4_ = DAT_1804fb400;
                    auVar253 = ZEXT1664(auVar221);
                    auVar203 = vinsertps_avx(ZEXT416((uint)fVar212),auVar221,0x10);
                    auVar137._0_4_ = auVar203._0_4_ * fVar121 + fVar180;
                    auVar137._4_4_ = auVar203._4_4_ * fVar121 + fVar180;
                    auVar137._8_4_ = auVar203._8_4_ * fVar121 + fVar180;
                    auVar137._12_4_ = auVar203._12_4_ * fVar121 + fVar180;
                    auVar42._4_4_ = fStack_524;
                    auVar42._0_4_ = local_528;
                    auVar42._8_4_ = fStack_520;
                    auVar42._12_4_ = fStack_51c;
                    auVar203 = vsubps_avx(auVar137,auVar42);
                    auVar44._4_4_ = fStack_514;
                    auVar44._0_4_ = local_518;
                    auVar44._8_4_ = fStack_510;
                    auVar44._12_4_ = fStack_50c;
                    auVar203 = vdivps_avx(auVar203,auVar44);
                    auVar203 = vroundps_avx(auVar203,9);
                    iVar59 = (int)auVar203._0_4_ + DAT_180501af0;
                    iVar111 = (int)auVar203._4_4_ + DAT_180501af0;
                    if ((*(char *)((longlong)local_1f0 + 0xe) == '\x06') && ((local_3c4 & 3) == 0))
                    {
                    }
                  }
                  if (iVar111 <= iVar60) {
                    iVar111 = iVar60;
                  }
                  if ((int)(uint)local_1e0 < iVar59) {
                    iVar59 = (uint)local_1e0;
                  }
                  uVar75 = local_100;
                  if (iVar111 <= iVar59 + 1) {
                    auVar203 = ZEXT416((uint)(fVar243 +
                                             (float)local_208._0_4_ * fVar122 * (float)local_250));
                    auVar213 = ZEXT416(DAT_1804fef74);
                    auVar179 = vminss_avx(auVar213,auVar203);
                    auVar203 = vcmpss_avx(auVar203,auVar174,1);
                    auVar176 = ZEXT416((uint)(fVar243 +
                                             (float)local_208._0_4_ * fVar122 * local_250._4_4_));
                    auVar182 = vminss_avx(auVar213,auVar176);
                    auVar176 = vcmpss_avx(auVar176,auVar174,1);
                    auVar198 = ZEXT416((uint)(fVar243 + (float)local_208._0_4_ * fVar122 * local_248
                                             ));
                    auVar213 = vminss_avx(auVar213,auVar198);
                    auVar253 = ZEXT1664(auVar213);
                    auVar174 = vcmpss_avx(auVar198,auVar174,1);
                    fVar122 = (float)(~auVar174._0_4_ & auVar213._0_4_);
                    auVar211 = ZEXT1664(CONCAT412(~auVar174._12_4_ & auVar213._12_4_,
                                                  CONCAT48(~auVar174._8_4_ & auVar213._8_4_,
                                                           CONCAT44(~auVar174._4_4_ & auVar213._4_4_
                                                                    ,fVar122))));
                    do {
                      if (((char)local_110 == '\0') &&
                         (uVar93 = iVar111 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4)
                         , uVar93 < 0x50)) {
                        lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar77) =
                             (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                        *(char *)((longlong)local_198 + lVar77 + 1) =
                             (char)(int)(float)(~auVar176._0_4_ & auVar182._0_4_);
                        *(char *)((longlong)local_198 + lVar77 + 2) = (char)(int)fVar122;
                      }
                      bVar117 = iVar111 <= iVar59;
                      iVar111 = iVar111 + 1;
                    } while (bVar117);
                  }
                }
              }
            }
LAB_1804a6550:
            uVar79 = (uint)local_270;
            uVar93 = (int)local_1b8 + 1;
          }
        }
        uVar93 = *(uint *)((longlong)pvVar65 + 0x6000000);
        uVar97 = *(uint *)((longlong)pvVar65 + 0x6000004);
        uVar79 = uVar93;
        if (uVar93 < local_3a8) {
          uVar79 = local_3a8;
        }
        if ((uint)local_f8 < 0x30) {
          uVar79 = uVar93;
        }
        uVar93 = (int)local_130 - 2;
        if (uVar93 <= uVar97) {
          uVar93 = uVar97;
        }
        if ((uint)uVar75 < 0x30) {
          uVar93 = uVar97;
        }
        local_230 = CONCAT44(local_230._4_4_,uVar93);
        uVar93 = *(int *)((longlong)pvVar65 + 0x6000008) - 1;
        if (local_3a4 <= uVar93) {
          uVar93 = local_3a4;
        }
        local_1f0 = (double *)CONCAT44(local_1f0._4_4_,uVar93);
        uVar93 = *(int *)((longlong)pvVar65 + 0x600000c) - 1;
        uVar97 = (int)local_130 + 2;
        if (uVar97 <= uVar93) {
          uVar93 = uVar97;
        }
        dVar95 = (double)(longlong)local_1d8 * DAT_1805271f8 + DAT_180527208;
        local_338._0_8_ =
             ((double)local_538._0_8_ * _DAT_1804ff140 + dVar95 * _DAT_1804ff130) * _DAT_1804ff150;
        local_338._8_8_ =
             ((double)local_538._8_8_ * _UNK_1804ff148 + dVar95 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar203 = vshufpd_avx(local_338,local_338,1);
        local_210 = (double *)((double)local_338._0_8_ + auVar203._0_8_);
        local_270 = CONCAT44(local_270._4_4_,uVar93);
        while( true ) {
          uVar97 = (uint)uVar75;
          if ((uint)local_1f0 < uVar79) break;
          iVar59 = uVar79 * 0x165667b1;
          local_1e8 = (double)(ulonglong)(iVar59 + 0xcc8624d2);
          local_170 = (double *)(CONCAT44(local_170._4_4_,uVar79 << 4) | 5);
          local_1b8 = (ulonglong)(iVar59 + 0xbbb20554);
          local_160 = (double)(ulonglong)(iVar59 + 0x865a8b2a);
          local_240 = (undefined1 *)CONCAT44(local_240._4_4_,uVar79);
          uVar97 = (uint)local_230;
          if ((uint)local_230 <= uVar93) {
            do {
              while( true ) {
                lVar77 = (ulonglong)(uVar97 - *(int *)((longlong)pvVar65 + 0x6000004)) * 0x800 +
                         (ulonglong)(uVar79 - *(int *)((longlong)pvVar65 + 0x6000000));
                bVar56 = *(byte *)((longlong)pvVar65 + lVar77 * 0x18 + 0xe);
                if (bVar56 < 0xc) break;
LAB_1804aae0c:
                uVar97 = uVar97 + 1;
                if (uVar93 < uVar97) goto LAB_1804aad80;
              }
              if ((0xb80U >> (bVar56 & 0x1f) & 1) == 0) goto LAB_1804aae0c;
              puVar106 = (ushort *)((longlong)pvVar65 + lVar77 * 0x18);
              iVar59 = uVar97 * 0x27d4eb2f;
              uVar89 = SUB84(local_1e8,0) + iVar59;
              uVar89 = (uVar89 >> 0xd ^ uVar89) * 0x4bf19f61;
              uVar100 = uVar97 * 0x10 + (uVar89 >> 0x10 ^ uVar89) % 6 + 5;
              uVar76 = CONCAT44(0,uVar100);
              uVar89 = (int)local_1b8 + iVar59;
              uVar89 = (uVar89 >> 0xd ^ uVar89) * 0x4bf19f61;
              uVar89 = (uVar89 >> 0x10 ^ uVar89) % 6 + (int)(float)local_170;
              uVar90 = CONCAT44(0,uVar89);
              if (bVar56 != 7) {
                uVar94 = ((uint)(iVar59 + local_160._0_4_) >> 0xd ^ iVar59 + local_160._0_4_) *
                         0x4bf19f61;
                if ((byte)puVar106[4] != 0) {
                  uVar93 = (uint)(byte)puVar106[4];
                  local_168 = CONCAT44(local_168._4_4_,
                                       (uVar94 >> 0x10 ^ uVar94) % 7 + 5 >> (bVar56 == 0xb));
                  local_128._0_8_ = uVar76;
                  dVar108 = (double)uVar76;
                  local_188._0_8_ = uVar90;
                  auVar242 = ZEXT1664(CONCAT88(auVar255._8_8_,(double)uVar90));
                  dVar95 = dVar108 * DAT_180501b68 + DAT_180501b70;
                  dVar112 = (double)uVar90 * DAT_180501b78;
                  if ((*(int *)(*(longlong *)
[TLS]
                  dVar248 = auVar242._0_8_;
                  auVar171._0_8_ =
                       (dVar112 * _DAT_1804ff140 + dVar95 * _DAT_1804ff130) * _DAT_1804ff150;
                  auVar171._8_8_ =
                       (dVar112 * _UNK_1804ff148 + dVar95 * _UNK_1804ff138) * _UNK_1804ff158;
                  auVar203 = vshufpd_avx(auVar171,auVar171,1);
                  dVar95 = (auVar171._0_8_ + auVar203._0_8_) * DAT_18059c558;
                  auVar140._0_8_ = auVar171._0_8_ + dVar95;
                  auVar140._8_8_ = auVar171._8_8_ + dVar95;
                  auVar200._0_4_ = (int)auVar140._0_8_;
                  auVar200._4_4_ = (int)auVar140._8_8_;
                  auVar200._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar200);
                  auVar203 = vcmppd_avx(auVar140,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar24._0_4_ = auVar203._0_4_ + auVar200._0_4_;
                  auVar24._4_4_ = auVar203._4_4_ + auVar200._4_4_;
                  auVar24._8_4_ = auVar203._8_4_;
                  auVar24._12_4_ = auVar203._12_4_;
                  dVar95 = DAT_18059c560 * (double)(int)(auVar24._0_4_ + auVar24._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar24);
                  auVar222._8_8_ = dVar95;
                  auVar222._0_8_ = dVar95;
                  auVar203 = vsubpd_avx(auVar203,auVar222);
                  auVar174 = vsubpd_avx(auVar171,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar113 = auVar174._0_8_;
                  dVar112 = auVar203._0_8_;
                  dVar95 = 0.0;
                  if (dVar113 <= dVar112) {
                    dVar152 = DAT_1804fb580;
                    dVar252 = 0.0;
                  }
                  else {
                    dVar152 = 0.0;
                    dVar252 = DAT_1804fb580;
                  }
                  uVar79 = auVar24._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar24._4_4_ & 0xff);
                  dVar181 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar112 * dVar112;
                  if (0.0 <= dVar181) {
                    dVar95 = dVar181 * dVar181 * dVar181 * dVar181 *
                             (dVar113 * *(double *)
                                         (&DAT_18059bb38 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)uVar79 +
                                                (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18) +
                             dVar112 * *(double *)
                                        (&DAT_18059bb40 +
                                        (ulonglong)
                                        (byte)(&DAT_18059c358)
                                              [(ulonglong)uVar79 +
                                               (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18));
                  }
                  dVar252 = DAT_18059c560 + (dVar113 - dVar252);
                  dVar152 = DAT_18059c560 + (dVar112 - dVar152);
                  dVar245 = (DAT_1804fb5c8 - dVar252 * dVar252) - dVar152 * dVar152;
                  dVar231 = 0.0;
                  dVar181 = 0.0;
                  if (0.0 <= dVar245) {
                    dVar181 = dVar245 * dVar245 * dVar245 * dVar245 *
                              (dVar252 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar112 < dVar113) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar113 <= dVar112) + uVar75] + uVar79)] *
                                          0x18) +
                              dVar152 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar112 < dVar113) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar113 <= dVar112) + uVar75] + uVar79)] *
                                         0x18));
                  }
                  dVar113 = DAT_18059c560 + DAT_18059c560 + dVar113 + DAT_1804fb630;
                  dVar112 = DAT_18059c560 + DAT_18059c560 + dVar112 + DAT_1804fb630;
                  dVar252 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar112 * dVar112;
                  if (0.0 <= dVar252) {
                    dVar231 = dVar252 * dVar252 * dVar252 * dVar252 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c359)
                                                [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                 (ulonglong)uVar79] * 0x18) +
                              dVar112 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c359)
                                               [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                (ulonglong)uVar79] * 0x18));
                  }
                  dVar95 = (dVar95 + dVar181 + dVar231) * DAT_1804ff160;
                  if (*(int *)(*(longlong *)
[TLS]
                  }
                  dVar112 = dVar248 * DAT_180501b68 + DAT_180501b88;
                  auVar201._0_8_ =
                       (dVar108 * DAT_180501b78 * _DAT_1804ff140 + dVar112 * _DAT_1804ff130) *
                       _DAT_1804ff150;
                  auVar201._8_8_ =
                       (dVar108 * DAT_180501b78 * _UNK_1804ff148 + dVar112 * _UNK_1804ff138) *
                       _UNK_1804ff158;
                  auVar203 = vshufpd_avx(auVar201,auVar201,1);
                  dVar112 = (auVar201._0_8_ + auVar203._0_8_) * DAT_18059c558;
                  auVar172._0_8_ = auVar201._0_8_ + dVar112;
                  auVar172._8_8_ = auVar201._8_8_ + dVar112;
                  auVar223._0_4_ = (int)auVar172._0_8_;
                  auVar223._4_4_ = (int)auVar172._8_8_;
                  auVar223._8_8_ = 0;
                  auVar203 = vcvtdq2pd_avx(auVar223);
                  auVar203 = vcmppd_avx(auVar172,auVar203,1);
                  auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                  auVar25._0_4_ = auVar203._0_4_ + auVar223._0_4_;
                  auVar25._4_4_ = auVar203._4_4_ + auVar223._4_4_;
                  auVar25._8_4_ = auVar203._8_4_;
                  auVar25._12_4_ = auVar203._12_4_;
                  dVar112 = DAT_18059c560 * (double)(int)(auVar25._0_4_ + auVar25._4_4_);
                  auVar203 = vcvtdq2pd_avx(auVar25);
                  auVar235._8_8_ = dVar112;
                  auVar235._0_8_ = dVar112;
                  auVar203 = vsubpd_avx(auVar203,auVar235);
                  auVar174 = vsubpd_avx(auVar201,auVar203);
                  auVar203 = vshufpd_avx(auVar174,auVar174,1);
                  dVar113 = auVar174._0_8_;
                  dVar108 = auVar203._0_8_;
                  dVar112 = 0.0;
                  if (dVar113 <= dVar108) {
                    dVar252 = DAT_1804fb580;
                    dVar248 = 0.0;
                  }
                  else {
                    dVar252 = 0.0;
                    dVar248 = DAT_1804fb580;
                  }
                  uVar79 = auVar25._0_4_ & 0xff;
                  uVar75 = (ulonglong)(auVar25._4_4_ & 0xff);
                  dVar152 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar108 * dVar108;
                  if (0.0 <= dVar152) {
                    dVar112 = dVar152 * dVar152 * dVar152 * dVar152 *
                              (dVar113 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)uVar79 +
                                                 (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18)
                              + dVar108 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar79 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18)
                              );
                  }
                  dVar248 = DAT_18059c560 + (dVar113 - dVar248);
                  dVar252 = DAT_18059c560 + (dVar108 - dVar252);
                  dVar181 = (DAT_1804fb5c8 - dVar248 * dVar248) - dVar252 * dVar252;
                  auVar255 = ZEXT864(0);
                  dVar152 = 0.0;
                  if (0.0 <= dVar181) {
                    dVar152 = dVar181 * dVar181 * dVar181 * dVar181 *
                              (dVar248 * *(double *)
                                          (&DAT_18059bb38 +
                                          (ulonglong)
                                          (byte)(&DAT_18059c358)
                                                [(ulonglong)(dVar108 < dVar113) +
                                                 (ulonglong)
                                                 ((byte)(&DAT_18059c158)
                                                        [(dVar113 <= dVar108) + uVar75] + uVar79)] *
                                          0x18) +
                              dVar252 * *(double *)
                                         (&DAT_18059bb40 +
                                         (ulonglong)
                                         (byte)(&DAT_18059c358)
                                               [(ulonglong)(dVar108 < dVar113) +
                                                (ulonglong)
                                                ((byte)(&DAT_18059c158)
                                                       [(dVar113 <= dVar108) + uVar75] + uVar79)] *
                                         0x18));
                  }
                  local_1b0 = (PSRWLOCK)CONCAT44(local_1b0._4_4_,uVar97);
                  dVar113 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar113;
                  dVar108 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar108;
                  dVar248 = (DAT_1804fb5c8 - dVar113 * dVar113) - dVar108 * dVar108;
                  if (0.0 <= dVar248) {
                    auVar255 = ZEXT864((ulonglong)
                                       (dVar248 * dVar248 * dVar248 * dVar248 *
                                       (dVar113 * *(double *)
                                                   (&DAT_18059bb38 +
                                                   (ulonglong)
                                                   (byte)(&DAT_18059c359)
                                                         [(ulonglong)(byte)(&DAT_18059c159)[uVar75]
                                                          + (ulonglong)uVar79] * 0x18) +
                                       dVar108 * *(double *)
                                                  (&DAT_18059bb40 +
                                                  (ulonglong)
                                                  (byte)(&DAT_18059c359)
                                                        [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                         (ulonglong)uVar79] * 0x18))));
                  }
                  local_220 = CONCAT44((float)dVar95 * DAT_1804fe5c0,
                                       (float)((dVar112 + dVar152 + auVar255._0_8_) * DAT_1804ff160)
                                       * DAT_1804fe5c0);
                  fVar122 = (float)FUN_1804cb910(pvVar65,uVar89,uVar100,&local_220);
                  auVar249 = ZEXT464((uint)DAT_1804fb6e8);
                  auVar242 = ZEXT864(0);
                  iVar60 = (int)(DAT_1804fb6e8 + fVar122);
                  fVar121 = (float)uVar93;
                  auVar211 = ZEXT1664(CONCAT124(auVar246._4_12_,fVar121));
                  auVar203 = vcvtdq2ps_avx(ZEXT416((uint)(int)(DAT_1804fb6e8 + fVar122)));
                  auVar253 = ZEXT1664(local_308);
                  auVar202._0_4_ =
                       ((auVar203._0_4_ - (fVar121 + fVar121)) - local_2ec) / local_308._0_4_;
                  auVar202._4_12_ = SUB6012((undefined1  [60])0x0,0);
                  auVar174 = vroundss_avx(auVar202,auVar202,9);
                  iVar59 = (int)auVar174._0_4_;
                  if ((int)auVar174._0_4_ < (int)local_190) {
                    iVar59 = (int)local_190;
                  }
                  auVar141._0_4_ =
                       ((fVar121 + fVar121 + auVar203._0_4_) - local_2ec) / local_308._0_4_;
                  auVar141._4_12_ = SUB6012((undefined1  [60])0x0,0);
                  auVar203 = vroundss_avx(auVar141,auVar141,9);
                  iVar111 = (int)auVar203._0_4_ + 2;
                  if ((int)(uint)local_1e0 < iVar111) {
                    iVar111 = (uint)local_1e0;
                  }
                  local_1c8._0_4_ = uVar93 - iVar60;
                  uVar75 = local_168 & 0xffffffff;
                  if ((char)puVar106[7] == '\t') {
                    for (; iVar59 <= iVar111; iVar59 = iVar59 + 1) {
                      iVar62 = iVar59 * param_5 + (uint)local_140;
                      _auStack_186a0 = (longlong)iVar60;
                      uStack_18698 = uVar75;
                      uStack_18690 = uVar75;
                      auStack_18688 = (undefined1  [8])(ulonglong)uVar93;
                      cVar52 = FUN_180368d60(local_f8,local_1d8,(longlong)iVar62,local_188._0_8_,
                                             local_128._0_8_);
                      if (cVar52 != '\0') {
                        uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar259._0_4_);
                        uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar250._0_4_);
                        _auStack_186a0 = CONCAT44(uStack_1869c,auVar254._0_4_);
                        FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar62,auVar246._0_4_);
                        if (((char)local_110 == '\0') &&
                           (uVar97 = iVar59 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4
                                                      ), uVar97 < 0x50)) {
                          fVar212 = auVar249._0_4_;
                          auVar203 = ZEXT416((uint)(fVar212 +
                                                   (float)(iVar62 + local_1c8._0_4_) /
                                                   auVar211._0_4_));
                          auVar198 = auVar242._0_16_;
                          auVar174 = vmaxss_avx(auVar198,auVar203);
                          auVar203 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar203,1);
                          auVar224._4_4_ = DAT_1804fb290;
                          auVar224._0_4_ = DAT_1804fb290;
                          auVar224._8_4_ = DAT_1804fb290;
                          auVar224._12_4_ = DAT_1804fb290;
                          auVar203 = vblendvps_avx(auVar174,auVar224,auVar203);
                          fVar121 = auVar203._0_4_;
                          fVar122 = DAT_1804fb290 - fVar121;
                          fVar243 = auVar251._0_4_;
                          auVar203 = ZEXT416((uint)(fVar243 +
                                                   (float)local_208._0_4_ *
                                                   fVar212 * (fVar122 * (float)local_348._0_4_ +
                                                             fVar121 * (float)CONCAT13(uStack_18678.
                                                                                       _3_1_,
                                                  CONCAT12(uStack_18678._2_1_,
                                                           (undefined2)uStack_18678)))));
                          auVar213 = ZEXT416(DAT_1804fef74);
                          auVar179 = vminss_avx(auVar213,auVar203);
                          auVar203 = vcmpss_avx(auVar203,auVar198,1);
                          auVar174 = ZEXT416((uint)(fVar243 +
                                                   (float)local_208._0_4_ *
                                                   fVar212 * (fVar122 * (float)local_408._0_4_ +
                                                             fVar121 * fStack_18674)));
                          auVar182 = vminss_avx(auVar213,auVar174);
                          auVar174 = vcmpss_avx(auVar174,auVar198,1);
                          auVar176 = ZEXT416((uint)(fVar243 +
                                                   (float)local_208._0_4_ *
                                                   fVar212 * (fVar122 * local_1d0._0_4_ +
                                                             fVar121 * fStack_18670)));
                          auVar213 = vminss_avx(auVar213,auVar176);
                          auVar253 = ZEXT1664(auVar213);
                          auVar176 = vcmpss_avx(auVar176,auVar198,1);
                          lVar77 = ((ulonglong)(uVar97 * 0x559) + (longlong)local_158) * 3;
                          *(char *)((longlong)local_198 + lVar77) =
                               (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                          *(char *)((longlong)local_198 + lVar77 + 1) =
                               (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                          *(char *)((longlong)local_198 + lVar77 + 2) =
                               (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                        }
                      }
                    }
                  }
                  else {
                    for (; iVar59 <= iVar111; iVar59 = iVar59 + 1) {
                      iVar62 = iVar59 * param_5 + (uint)local_140;
                      _auStack_186a0 = (longlong)iVar60;
                      uStack_18698 = uVar75;
                      uStack_18690 = uVar75;
                      auStack_18688 = (undefined1  [8])(ulonglong)uVar93;
                      cVar52 = FUN_1803686c0(local_f8,local_1d8,(longlong)iVar62,local_188._0_8_,
                                             local_128._0_8_);
                      if (cVar52 != '\0') {
                        uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar259._0_4_);
                        uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar250._0_4_);
                        _auStack_186a0 = CONCAT44(uStack_1869c,auVar254._0_4_);
                        FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar62,auVar246._0_4_);
                        if (((char)local_110 == '\0') &&
                           (uVar97 = iVar59 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4
                                                      ), uVar97 < 0x50)) {
                          fVar212 = auVar249._0_4_;
                          auVar203 = ZEXT416((uint)(fVar212 +
                                                   (float)(iVar62 + local_1c8._0_4_) /
                                                   auVar211._0_4_));
                          auVar198 = auVar242._0_16_;
                          auVar174 = vmaxss_avx(auVar198,auVar203);
                          auVar203 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar203,1);
                          auVar225._4_4_ = DAT_1804fb290;
                          auVar225._0_4_ = DAT_1804fb290;
                          auVar225._8_4_ = DAT_1804fb290;
                          auVar225._12_4_ = DAT_1804fb290;
                          auVar203 = vblendvps_avx(auVar174,auVar225,auVar203);
                          fVar121 = auVar203._0_4_;
                          fVar122 = DAT_1804fb290 - fVar121;
                          fVar243 = auVar251._0_4_;
                          auVar203 = ZEXT416((uint)(fVar243 +
                                                   (float)local_208._0_4_ *
                                                   fVar212 * (fVar122 * (float)local_348._0_4_ +
                                                             fVar121 * (float)CONCAT13(uStack_18678.
                                                                                       _3_1_,
                                                  CONCAT12(uStack_18678._2_1_,
                                                           (undefined2)uStack_18678)))));
                          auVar213 = ZEXT416(DAT_1804fef74);
                          auVar179 = vminss_avx(auVar213,auVar203);
                          auVar203 = vcmpss_avx(auVar203,auVar198,1);
                          auVar174 = ZEXT416((uint)(fVar243 +
                                                   (float)local_208._0_4_ *
                                                   fVar212 * (fVar122 * (float)local_408._0_4_ +
                                                             fVar121 * fStack_18674)));
                          auVar182 = vminss_avx(auVar213,auVar174);
                          auVar174 = vcmpss_avx(auVar174,auVar198,1);
                          auVar176 = ZEXT416((uint)(fVar243 +
                                                   (float)local_208._0_4_ *
                                                   fVar212 * (fVar122 * local_1d0._0_4_ +
                                                             fVar121 * fStack_18670)));
                          auVar213 = vminss_avx(auVar213,auVar176);
                          auVar253 = ZEXT1664(auVar213);
                          auVar176 = vcmpss_avx(auVar176,auVar198,1);
                          lVar77 = ((ulonglong)(uVar97 * 0x559) + (longlong)local_158) * 3;
                          *(char *)((longlong)local_198 + lVar77) =
                               (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                          *(char *)((longlong)local_198 + lVar77 + 1) =
                               (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                          *(char *)((longlong)local_198 + lVar77 + 2) =
                               (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                        }
                      }
                    }
                  }
                  uVar75 = local_100;
                  uVar93 = (uint)local_270;
                  uVar97 = (uint)local_1b0;
                  uVar79 = (uint)local_240;
                }
                goto LAB_1804aae0c;
              }
              uVar89 = ((uint)(iVar59 + local_160._0_4_) >> 0xd ^ iVar59 + local_160._0_4_) *
                       0x4bf19f61;
              uVar87 = puVar106[4];
              uVar102 = (longlong)
                        (auVar249._0_4_ * (float)(byte)uVar87 +
                        (float)((uVar89 >> 0x10 ^ uVar89) % 7 + 5)) & 0xffffffff;
              if (uVar102 * uVar102 <
                  (local_1d8 - uVar76) * (local_1d8 - uVar76) +
                  ((longlong)local_f8 - uVar90) * ((longlong)local_f8 - uVar90)) goto LAB_1804aae0c;
              uVar8 = *puVar106;
              if ((*(int *)(*(longlong *)
[TLS]
              auVar138._0_8_ = local_338._0_8_ + (double)local_210 * DAT_18059c558;
              auVar138._8_8_ = local_338._8_8_ + (double)local_210 * DAT_18059c558;
              auVar170._0_4_ = (int)auVar138._0_8_;
              auVar170._4_4_ = (int)auVar138._8_8_;
              auVar170._8_8_ = 0;
              auVar203 = vcvtdq2pd_avx(auVar170);
              auVar203 = vcmppd_avx(auVar138,auVar203,1);
              auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
              auVar23._0_4_ = auVar203._0_4_ + auVar170._0_4_;
              auVar23._4_4_ = auVar203._4_4_ + auVar170._4_4_;
              auVar23._8_4_ = auVar203._8_4_;
              auVar23._12_4_ = auVar203._12_4_;
              dVar95 = DAT_18059c560 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
              auVar203 = vcvtdq2pd_avx(auVar23);
              auVar199._8_8_ = dVar95;
              auVar199._0_8_ = dVar95;
              auVar203 = vsubpd_avx(auVar203,auVar199);
              auVar174 = vsubpd_avx(local_338,auVar203);
              auVar203 = vshufpd_avx(auVar174,auVar174,1);
              dVar112 = auVar174._0_8_;
              dVar95 = auVar203._0_8_;
              auVar253 = ZEXT864(0);
              if (dVar112 <= dVar95) {
                dVar113 = DAT_1804fb580;
                dVar108 = 0.0;
              }
              else {
                dVar113 = 0.0;
                dVar108 = DAT_1804fb580;
              }
              uVar93 = auVar23._0_4_ & 0xff;
              uVar75 = (ulonglong)(auVar23._4_4_ & 0xff);
              dVar248 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar95 * dVar95;
              if (0.0 <= dVar248) {
                auVar253 = ZEXT864((ulonglong)
                                   (dVar248 * dVar248 * dVar248 * dVar248 *
                                   (dVar112 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)uVar93 +
                                                      (ulonglong)(byte)(&DAT_18059c158)[uVar75]] *
                                               0x18) +
                                   dVar95 * *(double *)
                                             (&DAT_18059bb40 +
                                             (ulonglong)
                                             (byte)(&DAT_18059c358)
                                                   [(ulonglong)uVar93 +
                                                    (ulonglong)(byte)(&DAT_18059c158)[uVar75]] *
                                             0x18))));
              }
              dVar108 = DAT_18059c560 + (dVar112 - dVar108);
              dVar113 = DAT_18059c560 + (dVar95 - dVar113);
              dVar252 = (DAT_1804fb5c8 - dVar108 * dVar108) - dVar113 * dVar113;
              dVar248 = 0.0;
              auVar255 = ZEXT864(0);
              if (0.0 <= dVar252) {
                auVar255 = ZEXT864((ulonglong)
                                   (dVar252 * dVar252 * dVar252 * dVar252 *
                                   (dVar108 * *(double *)
                                               (&DAT_18059bb38 +
                                               (ulonglong)
                                               (byte)(&DAT_18059c358)
                                                     [(ulonglong)(dVar95 < dVar112) +
                                                      (ulonglong)
                                                      ((byte)(&DAT_18059c158)
                                                             [(dVar112 <= dVar95) + uVar75] + uVar93
                                                      )] * 0x18) +
                                   dVar113 * *(double *)
                                              (&DAT_18059bb40 +
                                              (ulonglong)
                                              (byte)(&DAT_18059c358)
                                                    [(ulonglong)(dVar95 < dVar112) +
                                                     (ulonglong)
                                                     ((byte)(&DAT_18059c158)
                                                            [(dVar112 <= dVar95) + uVar75] + uVar93)
                                                    ] * 0x18))));
              }
              dVar112 = DAT_18059c560 + DAT_18059c560 + dVar112 + DAT_1804fb630;
              dVar95 = DAT_18059c560 + DAT_18059c560 + dVar95 + DAT_1804fb630;
              dVar108 = (DAT_1804fb5c8 - dVar112 * dVar112) - dVar95 * dVar95;
              if (0.0 <= dVar108) {
                dVar248 = dVar108 * dVar108 * dVar108 * dVar108 *
                          (dVar112 * *(double *)
                                      (&DAT_18059bb38 +
                                      (ulonglong)
                                      (byte)(&DAT_18059c359)
                                            [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                             (ulonglong)uVar93] * 0x18) +
                          dVar95 * *(double *)
                                    (&DAT_18059bb40 +
                                    (ulonglong)
                                    (byte)(&DAT_18059c359)
                                          [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                           (ulonglong)uVar93] * 0x18));
              }
              auVar139._0_4_ =
                   (float)(int)(((byte)uVar87 - (uint)local_140) + (uint)uVar8 +
                               (int)((float)((auVar253._0_8_ + auVar255._0_8_ + dVar248) *
                                            DAT_1804ff160) * DAT_1804fe550)) /
                   (float)local_308._0_4_;
              auVar139._4_12_ = auVar246._4_12_;
              auVar203 = vroundss_avx(auVar139,auVar139,9);
              iVar60 = (int)auVar203._0_4_ + 2;
              iVar59 = iVar60;
              if ((int)(uint)local_1e0 < iVar60) {
                iVar59 = (uint)local_1e0;
              }
              auVar249 = ZEXT464((uint)DAT_1804fb6e8);
              auVar242 = ZEXT864(0);
              uVar75 = local_288 & 0xffffffff;
              while (iVar111 = (int)uVar75, iVar111 < iVar59) {
                uStack_18690 = CONCAT44(uStack_18690._4_4_,auVar259._0_4_);
                uStack_18698 = CONCAT44(uStack_18698._4_4_,auVar250._0_4_);
                _auStack_186a0 = CONCAT44(uStack_1869c,auVar254._0_4_);
                FUN_1800e1d90(&uStack_18678,local_f8,local_100,iVar111 * param_5 + (uint)local_140,
                              auVar246._0_4_);
                if (((char)local_110 == '\0') &&
                   (uVar93 = iVar111 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                   uVar93 < 0x50)) {
                  fVar121 = auVar249._0_4_;
                  fVar122 = auVar251._0_4_;
                  auVar203 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ *
                                           fVar121 * (float)CONCAT13(uStack_18678._3_1_,
                                                                     CONCAT12(uStack_18678._2_1_,
                                                                              (undefined2)
                                                                              uStack_18678))));
                  auVar213 = ZEXT416(DAT_1804fef74);
                  auVar179 = vminss_avx(auVar213,auVar203);
                  auVar198 = auVar242._0_16_;
                  auVar203 = vcmpss_avx(auVar203,auVar198,1);
                  auVar174 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18674));
                  auVar182 = vminss_avx(auVar213,auVar174);
                  auVar174 = vcmpss_avx(auVar174,auVar198,1);
                  auVar176 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18670));
                  auVar213 = vminss_avx(auVar213,auVar176);
                  auVar253 = ZEXT1664(auVar213);
                  auVar176 = vcmpss_avx(auVar176,auVar198,1);
                  lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                  *(char *)((longlong)local_198 + lVar77) =
                       (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                  *(char *)((longlong)local_198 + lVar77 + 1) =
                       (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                  *(char *)((longlong)local_198 + lVar77 + 2) =
                       (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                }
                uVar75 = (ulonglong)(iVar111 + 1);
              }
              uVar75 = local_100;
              uVar93 = (uint)local_270;
              uVar79 = (uint)local_240;
              if ((iVar60 < (int)(uint)local_190 || local_42c <= auVar249._0_4_) ||
                  (char)local_110 != '\0') goto LAB_1804aae0c;
              uVar89 = iVar59 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4);
              if (0x4f < uVar89) goto LAB_1804aae0c;
              lVar77 = ((ulonglong)(uVar89 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar77) = (char)local_2e4;
              *(char *)((longlong)local_198 + lVar77 + 1) = (char)local_2e0;
              *(char *)((longlong)local_198 + lVar77 + 2) = (char)local_2dc;
              uVar97 = uVar97 + 1;
            } while (uVar97 <= (uint)local_270);
          }
LAB_1804aad80:
          uVar79 = uVar79 + 1;
        }
        uVar93 = *(uint *)((longlong)pvVar65 + 0x6000000);
        uVar79 = (uint)local_1a8;
        fVar122 = auVar249._0_4_;
        uVar89 = (uint)local_130;
        if ((uVar79 < uVar93) ||
           (uVar90 = (ulonglong)(uVar89 - *(uint *)((longlong)pvVar65 + 0x6000004)),
           uVar89 < *(uint *)((longlong)pvVar65 + 0x6000004))) {
          bVar117 = fVar122 < local_258;
          if (param_5 < 9) {
            puVar88 = &DAT_18059b2e0;
            puVar86 = &DAT_18059b2e0;
            cVar52 = DAT_18059b2f5;
            if (fVar122 < local_258) goto joined_r0x0001804ac1cd;
          }
          else {
            puVar86 = &DAT_18059b2e0;
          }
        }
        else {
          puVar86 = &DAT_18059b2e0;
          if ((uVar79 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
             (puVar86 = &DAT_18059b2e0, uVar89 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
            puVar86 = (undefined2 *)
                      ((longlong)pvVar65 + (uVar90 * 0x800 + (ulonglong)(uVar79 - uVar93)) * 0x18);
          }
          bVar117 = fVar122 < local_258;
          if ((param_5 < 9) && (fVar122 < local_258)) {
            if ((*(int *)((longlong)pvVar65 + 0x6000008) - 1U < uVar79) ||
               (*(int *)((longlong)pvVar65 + 0x600000c) - 1U < uVar89)) {
              puVar88 = &DAT_18059b2e0;
            }
            else {
              puVar88 = (undefined2 *)
                        ((longlong)pvVar65 + (uVar90 * 0x800 + (ulonglong)(uVar79 - uVar93)) * 0x18)
              ;
            }
            cVar52 = *(char *)((longlong)puVar88 + 0x15);
joined_r0x0001804ac1cd:
            bVar117 = true;
            if (cVar52 == ' ') {
              bVar117 = true;
              local_128._0_8_ = puVar86;
              bVar57 = (byte)param_5;
              bVar53 = local_1f5 / bVar57;
              bVar54 = ((byte)uVar75 & 0xf) / bVar57;
              bVar55 = (byte)(8 / bVar57);
              bVar56 = *(byte *)(puVar88 + 10);
              bVar99 = bVar53 == bVar55 & (byte)((bVar56 & 8) >> 3);
              bVar104 = bVar54 == bVar55 & (byte)((bVar56 & 0x10) >> 4);
              if ((~bVar56 & 0x18) == 0) {
                if (bVar54 < bVar55) {
                  if (0xf < (uint)local_100) {
                    puVar116 = &DAT_18059b2e0;
                    if (uVar93 <= uVar79) {
                      uVar97 = uVar89 - 1;
                      local_188._0_4_ = uVar97;
                      puVar116 = &DAT_18059b2e0;
                      if (((*(uint *)((longlong)pvVar65 + 0x6000004) <= uVar97) &&
                          (puVar116 = &DAT_18059b2e0,
                          uVar79 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U)) &&
                         (puVar116 = &DAT_18059b2e0,
                         uVar97 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                        puVar116 = (undefined2 *)
                                   ((longlong)pvVar65 +
                                   ((ulonglong)(uVar97 - *(uint *)((longlong)pvVar65 + 0x6000004)) *
                                    0x800 + (ulonglong)(uVar79 - uVar93)) * 0x18);
                      }
                    }
                    if (((*(char *)((longlong)puVar116 + 0x15) == ' ') &&
                        (*(char *)(puVar116 + 0xb) == *(char *)(puVar88 + 0xb))) &&
                       ((*(byte *)(puVar116 + 10) & 8) != 0)) goto LAB_1804ac2f9;
                  }
                  bVar99 = 0;
                }
LAB_1804ac2f9:
                if (bVar55 < bVar54) {
                  local_188[0] = bVar53;
                  puVar116 = &DAT_18059b2e0;
                  if (uVar93 <= uVar79) {
                    puVar116 = &DAT_18059b2e0;
                    if (((*(uint *)((longlong)pvVar65 + 0x6000004) <= uVar89 + 1) &&
                        (puVar116 = &DAT_18059b2e0,
                        uVar79 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U)) &&
                       (puVar116 = &DAT_18059b2e0,
                       uVar89 < *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                      puVar116 = (undefined2 *)
                                 ((longlong)pvVar65 +
                                 ((ulonglong)
                                  ((uVar89 + 1) - *(uint *)((longlong)pvVar65 + 0x6000004)) * 0x800
                                 + (ulonglong)(uVar79 - uVar93)) * 0x18);
                    }
                  }
                  if ((*(char *)((longlong)puVar116 + 0x15) == ' ') &&
                     (*(char *)(puVar116 + 0xb) == *(char *)(puVar88 + 0xb))) {
                    bVar99 = bVar99 & (*(byte *)(puVar116 + 10) & 8) >> 3;
                  }
                  else {
                    bVar99 = 0;
                  }
                }
                if (bVar53 < bVar55) {
                  if (0xf < (uint)local_f8) {
                    puVar116 = &DAT_18059b2e0;
                    if (uVar93 <= local_1f4) {
                      puVar116 = &DAT_18059b2e0;
                      if (*(uint *)((longlong)pvVar65 + 0x6000004) <= uVar89) {
                        local_188[0] = bVar54;
                        puVar116 = &DAT_18059b2e0;
                        if ((local_1f4 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                           (puVar116 = &DAT_18059b2e0,
                           uVar89 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                          puVar116 = (undefined2 *)
                                     ((longlong)pvVar65 +
                                     ((ulonglong)(uVar89 - *(uint *)((longlong)pvVar65 + 0x6000004))
                                      * 0x800 + (ulonglong)(local_1f4 - uVar93)) * 0x18);
                        }
                      }
                    }
                    if (((*(char *)((longlong)puVar116 + 0x15) == ' ') &&
                        (*(char *)(puVar116 + 0xb) == *(char *)(puVar88 + 0xb))) &&
                       ((*(byte *)(puVar116 + 10) & 0x10) != 0)) goto LAB_1804ac523;
                  }
                  bVar104 = 0;
                }
LAB_1804ac523:
                if (bVar55 < bVar53) {
                  puVar116 = &DAT_18059b2e0;
                  if (uVar93 <= local_294) {
                    puVar116 = &DAT_18059b2e0;
                    if (((*(uint *)((longlong)pvVar65 + 0x6000004) <= uVar89) &&
                        (puVar116 = &DAT_18059b2e0,
                        uVar79 < *(int *)((longlong)pvVar65 + 0x6000008) - 1U)) &&
                       (puVar116 = &DAT_18059b2e0,
                       uVar89 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                      puVar116 = (undefined2 *)
                                 ((longlong)pvVar65 +
                                 ((ulonglong)(uVar89 - *(uint *)((longlong)pvVar65 + 0x6000004)) *
                                  0x800 + (ulonglong)(local_294 - uVar93)) * 0x18);
                    }
                  }
                  if ((*(char *)((longlong)puVar116 + 0x15) == ' ') &&
                     (*(char *)(puVar116 + 0xb) == *(char *)(puVar88 + 0xb))) {
                    bVar104 = bVar104 & (*(byte *)(puVar116 + 10) & 0x10) >> 4;
                  }
                  else {
                    bVar104 = 0;
                  }
                }
              }
              fVar122 = DAT_180520ec8;
              fVar121 = DAT_180512f94;
              fVar243 = DAT_1804fe670;
              uVar97 = (uint)local_100;
              if ((bVar99 == 0) && (bVar104 == 0)) {
                if ((4 < param_5) ||
                   ((((bVar56 != 0 || ((*(byte *)((longlong)puVar88 + 0xd) & 0xfe) == 2)) ||
                     (*(char *)((longlong)puVar88 + 0x17) != '\0')) ||
                    ((*(char *)((longlong)puVar88 + 0xf) != '\0' || (*(char *)(puVar88 + 7) != '\0')
                     ))))) goto LAB_1804acb50;
                bVar56 = (byte)(0x10 / bVar57);
                uVar93 = (uint)(bVar56 >> 1);
                if (3 < uVar93) {
                  uVar93 = 4;
                }
                bVar55 = (byte)uVar93;
                bVar99 = bVar55 * '\x02';
                bVar57 = (byte)((ushort)(0x10 / bVar57) / (ushort)bVar99);
                uVar100 = (uint)(bVar56 >> 2);
                uVar79 = (uint)bVar54;
                fVar122 = DAT_180532550;
                fVar121 = DAT_180520d5c;
                fVar243 = DAT_180512fa4;
                if ((bVar57 != bVar53) || (uVar100 != uVar79)) {
                  bVar54 = (byte)(uVar93 >> 1);
                  bVar104 = (byte)((bVar54 | 1) * bVar56) / bVar99;
                  local_188[0] = bVar104;
                  if ((bVar104 != bVar53) ||
                     ((uVar100 != uVar79 ||
                      (uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f +
                                local_390, uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61,
                      0x4a < (uVar93 >> 0x10 ^ uVar93) % 100)))) {
                    bVar58 = (byte)((bVar55 | 1) * bVar56) / bVar99;
                    if ((bVar58 == bVar53) && (uVar100 == uVar79)) {
                      uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f +
                               local_38c;
                      local_1c8[0] = bVar58;
                      uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61;
                      if ((uVar93 >> 0x10 ^ uVar93) % 100 < 0x4b) goto LAB_1804aca4a;
                    }
                    bVar99 = (byte)((bVar54 + bVar55 | 1) * bVar56) / bVar99;
                    if ((((((bVar99 != bVar53) || (uVar100 != uVar79)) ||
                          (uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f
                                    + local_388, uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61,
                          0x4a < (uVar93 >> 0x10 ^ uVar93) % 100)) &&
                         (((bVar57 != bVar53 || ((uint)bVar56 * 3 >> 2 != uVar79)) ||
                          (uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f
                                    + local_384, uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61,
                          0x4a < (uVar93 >> 0x10 ^ uVar93) % 100)))) &&
                        (((bVar104 != bVar53 || ((uint)bVar56 * 3 >> 2 != uVar79)) ||
                         (uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f
                                   + local_380, uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61,
                         0x4a < (uVar93 >> 0x10 ^ uVar93) % 100)))) &&
                       ((((bVar58 != bVar53 || ((uint)bVar56 * 3 >> 2 != uVar79)) ||
                         (uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f
                                   + local_37c, uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61,
                         0x4a < (uVar93 >> 0x10 ^ uVar93) % 100)) &&
                        (((bVar99 != bVar53 || ((uint)bVar56 * 3 >> 2 != uVar79)) ||
                         (uVar93 = ((uint)*(byte *)(puVar88 + 0xb) * 0x19919 + uVar89) * 0x27d4eb2f
                                   + (int)local_470, uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61,
                         0x4a < (uVar93 >> 0x10 ^ uVar93) % 100)))))) goto LAB_1804acb50;
                  }
                }
              }
LAB_1804aca4a:
              if (((char)local_110 == '\0') &&
                 (uVar93 = ((int)local_190 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4)
                           ) + 3, uVar93 < 0x50)) {
                fVar212 = auVar251._0_4_;
                auVar203 = ZEXT416((uint)(fVar212 + (float)local_208._0_4_ * fVar121));
                auVar213 = ZEXT416(DAT_1804fef74);
                auVar179 = vminss_avx(auVar213,auVar203);
                auVar198 = auVar242._0_16_;
                auVar203 = vcmpss_avx(auVar203,auVar198,1);
                auVar174 = ZEXT416((uint)(fVar212 + (float)local_208._0_4_ * fVar122));
                auVar182 = vminss_avx(auVar213,auVar174);
                auVar174 = vcmpss_avx(auVar174,auVar198,1);
                auVar176 = ZEXT416((uint)(fVar212 + (float)local_208._0_4_ * fVar243));
                auVar213 = vminss_avx(auVar213,auVar176);
                auVar253 = ZEXT1664(auVar213);
                auVar176 = vcmpss_avx(auVar176,auVar198,1);
                lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                *(char *)((longlong)local_198 + lVar77) =
                     (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                *(char *)((longlong)local_198 + lVar77 + 1) =
                     (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                *(char *)((longlong)local_198 + lVar77 + 2) =
                     (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
              }
            }
          }
        }
LAB_1804acb50:
        local_128._0_8_ = puVar86;
        iVar59 = FUN_1804cd4f0(puVar86,local_f8,uVar97,param_5,bVar117);
        auVar230 = auVar253._4_12_;
        uVar93 = (uint)local_100;
        if (0 < iVar59) {
          uVar97 = ((uint)(local_100 >> 10) & 0x3fffff) * 0x27d4eb2f + local_2c0;
          uVar97 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
          uVar79 = uVar97 >> 0x10 ^ (byte)*(ushort *)(local_128._0_8_ + 0x16) ^ uVar97;
          uVar97 = (uVar79 + 0x2c4 >> 0x10 ^ uVar79 + 0x2c4 ^ 0x3d) * 9;
          uVar97 = (uVar97 >> 4 ^ uVar97) * 0x27d4eb2d;
          iVar60 = (uVar97 >> 0xf ^ uVar97) % 0x46 + 0x5a;
          auVar26._0_4_ = uVar79 + _DAT_180532560;
          auVar26._4_4_ = uVar79 + _UNK_180532564;
          auVar26._8_4_ = uVar79 + _UNK_180532568;
          auVar26._12_4_ = uVar79 + _UNK_18053256c;
          auVar173._4_4_ = DAT_1805019e0;
          auVar173._0_4_ = DAT_1805019e0;
          auVar173._8_4_ = DAT_1805019e0;
          auVar173._12_4_ = DAT_1805019e0;
          auVar203 = vpsrld_avx(auVar26,0x10);
          auVar203 = vpunpckldq_avx(ZEXT416(uVar79 + 0xdf >> 0x10 ^ uVar79 + 0xdf ^ 0x3d),
                                    auVar26 ^ auVar173 ^ auVar203);
          auVar203 = vpshufd_avx(auVar203,0x34);
          auVar174 = vpslld_avx(auVar203,3);
          auVar27._0_4_ = auVar203._0_4_ + auVar174._0_4_;
          auVar27._4_4_ = auVar203._4_4_ + auVar174._4_4_;
          auVar27._8_4_ = auVar203._8_4_ + auVar174._8_4_;
          auVar27._12_4_ = auVar203._12_4_ + auVar174._12_4_;
          auVar203 = vpsrld_avx(auVar27,4);
          auVar175._4_4_ = DAT_1805019e4;
          auVar175._0_4_ = DAT_1805019e4;
          auVar175._8_4_ = DAT_1805019e4;
          auVar175._12_4_ = DAT_1805019e4;
          auVar203 = vpmulld_avx(auVar203 ^ auVar27,auVar175);
          auVar176 = vpsrld_avx(auVar203,0xf);
          auVar176 = auVar176 ^ auVar203;
          auVar203 = vpshufd_avx(auVar176,0xf5);
          auVar204._4_4_ = DAT_1805019e8;
          auVar204._0_4_ = DAT_1805019e8;
          auVar204._8_4_ = DAT_1805019e8;
          auVar204._12_4_ = DAT_1805019e8;
          auVar203 = vpmuludq_avx(auVar203,auVar204);
          auVar174 = vpmuludq_avx(auVar176,auVar204);
          auVar174 = vpshufd_avx(auVar174,0xf5);
          auVar203 = vpblendd_avx2(auVar174,auVar203,10);
          auVar205._4_4_ = DAT_180501c40;
          auVar205._0_4_ = DAT_180501c40;
          auVar205._8_4_ = DAT_180501c40;
          auVar205._12_4_ = DAT_180501c40;
          auVar203 = vpsrld_avx(auVar203,3);
          auVar203 = vpmulld_avx(auVar203,auVar205);
          auVar203 = vpsubd_avx(auVar176,auVar203);
          auVar28._0_4_ = iVar60 + auVar203._0_4_;
          auVar28._4_4_ = iVar60 + auVar203._4_4_;
          auVar28._8_4_ = iVar60 + auVar203._8_4_;
          auVar28._12_4_ = iVar60 + auVar203._12_4_;
          auVar203 = vcvtdq2ps_avx(auVar28);
          auVar142._0_4_ = auVar203._0_4_ * DAT_1804fb6e8 * local_468 + local_458;
          auVar142._4_4_ = auVar203._4_4_ * DAT_1804fb6e8 * fStack_464 + fStack_454;
          auVar142._8_4_ = auVar203._8_4_ * DAT_1804fb6e8 * fStack_460 + fStack_450;
          auVar142._12_4_ = auVar203._12_4_ * DAT_1804fb6e8 * fStack_45c + fStack_44c;
          auVar203 = vshufpd_avx(auVar142,auVar142,1);
          auVar230 = (undefined1  [12])0x0;
          auVar176 = ZEXT416(DAT_1804fef74);
          auVar174 = vminss_avx(auVar176,auVar203);
          auVar203 = vcmpps_avx(auVar142,_DAT_18052fb90,1);
          uVar97 = vmovmskps_avx(auVar203);
          auVar203 = vshufps_avx(auVar142,auVar142,0xff);
          auVar203 = vcmpss_avx(auVar176,auVar203,1);
          auVar236._4_4_ = DAT_1804fef74;
          auVar236._0_4_ = DAT_1804fef74;
          auVar236._8_4_ = DAT_1804fef74;
          auVar236._12_4_ = DAT_1804fef74;
          auVar203 = vblendvps_avx(auVar142,auVar236,auVar203);
          uVar51 = (undefined1)(int)auVar174._0_4_;
          auVar174 = vmovshdup_avx(auVar142);
          if ((uVar97 & 4) != 0) {
            uVar51 = 0;
          }
          auVar174 = vminss_avx(auVar176,auVar174);
          uVar72 = (undefined1)(int)auVar174._0_4_;
          if ((uVar97 & 2) != 0) {
            uVar72 = 0;
          }
          uVar78 = (undefined1)(int)auVar203._0_4_;
          if ((uVar97 & 1) != 0) {
            uVar78 = 0;
          }
          iVar60 = 1;
          do {
            iVar111 = (int)local_288 + iVar60;
            if ((int)(uint)local_1e0 < iVar111) break;
            if (((char)local_110 == '\0') &&
               (uVar97 = iVar111 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
               uVar97 < 0x50)) {
              lVar77 = ((ulonglong)(uVar97 * 0x559) + (longlong)local_158) * 3;
              *(undefined1 *)((longlong)local_198 + lVar77) = uVar51;
              *(undefined1 *)((longlong)local_198 + lVar77 + 1) = uVar72;
              *(undefined1 *)((longlong)local_198 + lVar77 + 2) = uVar78;
            }
            iVar60 = iVar60 + 1;
            iVar59 = iVar59 + -1;
          } while (iVar59 != 0);
        }
        if (bVar117 != false) {
          if ((char)*(ushort *)(local_128._0_8_ + 0xe) == '\n') {
            uVar97 = *(uint *)((longlong)pvVar65 + 0x6000000);
            puVar86 = &DAT_18059b2e0;
            if (uVar97 <= local_1f4) {
              puVar86 = &DAT_18059b2e0;
              if (((*(uint *)((longlong)pvVar65 + 0x6000004) <= (uint)local_130) &&
                  (puVar86 = &DAT_18059b2e0,
                  local_1f4 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U)) &&
                 (puVar86 = &DAT_18059b2e0,
                 (uint)local_130 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                puVar86 = (undefined2 *)
                          ((longlong)pvVar65 +
                          ((ulonglong)((uint)local_130 - *(uint *)((longlong)pvVar65 + 0x6000004)) *
                           0x800 + (ulonglong)(local_1f4 - uVar97)) * 0x18);
              }
            }
            bVar117 = true;
            if (*(char *)(puVar86 + 7) != '\n') {
              puVar86 = &DAT_18059b2e0;
              if (uVar97 <= local_294) {
                puVar86 = &DAT_18059b2e0;
                if (((*(uint *)((longlong)pvVar65 + 0x6000004) <= (uint)local_130) &&
                    (puVar86 = &DAT_18059b2e0,
                    (uint)local_1a8 < *(int *)((longlong)pvVar65 + 0x6000008) - 1U)) &&
                   (puVar86 = &DAT_18059b2e0,
                   (uint)local_130 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                  puVar86 = (undefined2 *)
                            ((longlong)pvVar65 +
                            ((ulonglong)((uint)local_130 - *(uint *)((longlong)pvVar65 + 0x6000004))
                             * 0x800 + (ulonglong)(local_294 - uVar97)) * 0x18);
                }
              }
              bVar117 = *(char *)(puVar86 + 7) == '\n';
            }
            uVar79 = ((uint)(local_100 >> 10) & 0x3fffff) * 0x27d4eb2f + local_2c0;
            uVar79 = (uVar79 >> 0xd ^ uVar79) * 0x4bf19f61;
            uVar100 = (uint)*(byte *)(local_128._0_8_ + 0xb) + (uVar79 >> 0x10 ^ uVar79) % 100000;
            uVar79 = (uVar100 >> 0x10 ^ uVar100 ^ 0x3d) * 9;
            uVar79 = (uVar79 >> 4 ^ uVar79) * 0x27d4eb2d;
            uVar89 = (uVar79 >> 0xf ^ uVar79) & 1;
            iVar59 = uVar100 - uVar89;
            uVar79 = (iVar59 + 0x14U >> 0x10 ^ iVar59 + 0x14U ^ 0x3d) * 9;
            uVar100 = (uVar79 >> 4 ^ uVar79) * 0x27d4eb2d;
            uVar79 = (uint)local_f8;
            if (bVar117) {
              uVar79 = uVar93;
            }
            iVar111 = (uVar79 & 0xf) - 8;
            iVar60 = -iVar111;
            if (iVar60 < 0) {
              iVar60 = iVar111;
            }
            if (iVar60 <= (int)(((uVar100 >> 0xf ^ uVar100) % 6 + 10 >> 1) + local_3a0)) {
              uVar79 = (uint)*(byte *)(local_128._0_8_ + 9) + (uint)*(ushort *)(local_128._0_8_ + 2)
              ;
              uVar100 = (uint)(byte)*(ushort *)(local_128._0_8_ + 8) +
                        (uint)*(ushort *)local_128._0_8_;
              if (uVar79 < uVar100) {
                uVar79 = uVar100;
              }
              if (*(char *)(local_128._0_8_ + 0xf) == '\0') {
                uVar79 = uVar100;
              }
              if (bVar117) {
                if ((local_1f4 < uVar97) ||
                   (uVar75 = (ulonglong)((uint)local_130 - *(uint *)((longlong)pvVar65 + 0x6000004))
                   , (uint)local_130 < *(uint *)((longlong)pvVar65 + 0x6000004))) {
                  puVar106 = &DAT_18059b2e0;
                  if (DAT_18059b2ee == '\n') goto LAB_1804adbb0;
                }
                else {
                  puVar86 = &DAT_18059b2e0;
                  if ((local_1f4 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                     (puVar86 = &DAT_18059b2e0,
                     (uint)local_130 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                    puVar86 = (undefined2 *)
                              ((longlong)pvVar65 +
                              (uVar75 * 0x800 + (ulonglong)(local_1f4 - uVar97)) * 0x18);
                  }
                  if (*(char *)(puVar86 + 7) == '\n') {
                    puVar106 = &DAT_18059b2e0;
                    if ((local_1f4 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                       (puVar106 = &DAT_18059b2e0,
                       (uint)local_130 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                      puVar106 = (ushort *)
                                 ((longlong)pvVar65 +
                                 (uVar75 * 0x800 + (ulonglong)(local_1f4 - uVar97)) * 0x18);
                    }
LAB_1804adbb0:
                    uVar100 = (uint)*(byte *)((longlong)puVar106 + 9) + (uint)puVar106[1];
                    uVar94 = (uint)(byte)puVar106[4] + (uint)*puVar106;
                    if (uVar100 < uVar94) {
                      uVar100 = uVar94;
                    }
                    if (*(char *)((longlong)puVar106 + 0xf) == '\0') {
                      uVar100 = uVar94;
                    }
                    if (uVar79 <= uVar100) {
                      uVar79 = uVar100;
                    }
                  }
                }
                uVar75 = (ulonglong)(local_294 - uVar97);
                if ((local_294 < uVar97) ||
                   (uVar90 = (ulonglong)((uint)local_130 - *(uint *)((longlong)pvVar65 + 0x6000004))
                   , (uint)local_130 < *(uint *)((longlong)pvVar65 + 0x6000004))) {
                  puVar106 = &DAT_18059b2e0;
                  if (DAT_18059b2ee != '\n') goto LAB_1804aec91;
                  goto LAB_1804aec62;
                }
                puVar86 = &DAT_18059b2e0;
                if (((uint)local_1a8 < *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                   (puVar86 = &DAT_18059b2e0,
                   (uint)local_130 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                  puVar86 = (undefined2 *)((longlong)pvVar65 + (uVar90 * 0x800 + uVar75) * 0x18);
                }
                if (*(char *)(puVar86 + 7) == '\n') {
                  if (((uint)local_1a8 < *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                     ((uint)local_130 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U))
                  goto LAB_1804af0a1;
                  goto LAB_1804aec5b;
                }
              }
              else {
                uVar75 = (ulonglong)((uint)local_1a8 - uVar97);
                if ((uint)local_1a8 < uVar97) {
                  puVar106 = &DAT_18059b2e0;
                  if (DAT_18059b2ee == '\n') goto LAB_1804aeb67;
                  puVar86 = &DAT_18059b2e0;
                }
                else {
                  uVar100 = (uint)local_130 - 1;
                  uVar90 = (ulonglong)(uVar100 - *(uint *)((longlong)pvVar65 + 0x6000004));
                  if (uVar100 < *(uint *)((longlong)pvVar65 + 0x6000004)) {
                    puVar106 = &DAT_18059b2e0;
                    if (DAT_18059b2ee != '\n') goto LAB_1804aebc0;
LAB_1804aeb67:
                    uVar100 = (uint)*(byte *)((longlong)puVar106 + 9) + (uint)puVar106[1];
                    uVar94 = (uint)(byte)puVar106[4] + (uint)*puVar106;
                    if (uVar100 < uVar94) {
                      uVar100 = uVar94;
                    }
                    if (*(char *)((longlong)puVar106 + 0xf) == '\0') {
                      uVar100 = uVar94;
                    }
                    if (uVar79 <= uVar100) {
                      uVar79 = uVar100;
                    }
                    puVar86 = &DAT_18059b2e0;
                    if ((uint)local_1a8 < uVar97) goto LAB_1804aec13;
                    uVar100 = ((uint)local_130 + 1) - *(uint *)((longlong)pvVar65 + 0x6000004);
                    if (*(uint *)((longlong)pvVar65 + 0x6000004) <= (uint)local_130 + 1) {
LAB_1804aebd7:
                      if (((uint)local_1a8 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                         ((uint)local_130 < *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                        puVar86 = (undefined2 *)
                                  ((longlong)pvVar65 + ((ulonglong)uVar100 * 0x800 + uVar75) * 0x18)
                        ;
                        goto LAB_1804aec13;
                      }
                    }
                  }
                  else {
                    puVar86 = &DAT_18059b2e0;
                    if (((uint)local_1a8 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                       (puVar86 = &DAT_18059b2e0,
                       uVar100 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                      puVar86 = (undefined2 *)((longlong)pvVar65 + (uVar90 * 0x800 + uVar75) * 0x18)
                      ;
                    }
                    if (*(char *)(puVar86 + 7) == '\n') {
                      puVar106 = &DAT_18059b2e0;
                      if (((uint)local_1a8 <= *(int *)((longlong)pvVar65 + 0x6000008) - 1U) &&
                         (puVar106 = &DAT_18059b2e0,
                         uVar100 <= *(int *)((longlong)pvVar65 + 0x600000c) - 1U)) {
                        puVar106 = (ushort *)((longlong)pvVar65 + (uVar90 * 0x800 + uVar75) * 0x18);
                      }
                      goto LAB_1804aeb67;
                    }
LAB_1804aebc0:
                    uVar100 = ((uint)local_130 + 1) - *(uint *)((longlong)pvVar65 + 0x6000004);
                    if (*(uint *)((longlong)pvVar65 + 0x6000004) <= (uint)local_130 + 1)
                    goto LAB_1804aebd7;
                  }
                  puVar86 = &DAT_18059b2e0;
                }
LAB_1804aec13:
                uVar100 = (uint)local_130 + 1;
                if (*(char *)(puVar86 + 7) == '\n') {
                  uVar75 = (ulonglong)((uint)local_1a8 - uVar97);
                  if (((((uint)local_1a8 < uVar97) ||
                       (uVar90 = (ulonglong)(uVar100 - *(uint *)((longlong)pvVar65 + 0x6000004)),
                       uVar100 < *(uint *)((longlong)pvVar65 + 0x6000004))) ||
                      (*(int *)((longlong)pvVar65 + 0x6000008) - 1U < (uint)local_1a8)) ||
                     (*(int *)((longlong)pvVar65 + 0x600000c) - 1U < uVar100)) {
LAB_1804aec5b:
                    puVar106 = &DAT_18059b2e0;
                  }
                  else {
LAB_1804af0a1:
                    puVar106 = (ushort *)((longlong)pvVar65 + (uVar90 * 0x800 + uVar75) * 0x18);
                  }
LAB_1804aec62:
                  uVar97 = (uint)*(byte *)((longlong)puVar106 + 9) + (uint)puVar106[1];
                  uVar100 = (uint)(byte)puVar106[4] + (uint)*puVar106;
                  if (uVar97 < uVar100) {
                    uVar97 = uVar100;
                  }
                  if (*(char *)((longlong)puVar106 + 0xf) == '\0') {
                    uVar97 = uVar100;
                  }
                  if (uVar79 <= uVar97) {
                    uVar79 = uVar97;
                  }
                }
              }
LAB_1804aec91:
              iVar60 = (int)(uVar79 - (uint)local_140) / (int)param_5 + 2;
              if (((int)(uint)local_190 <= iVar60) && (iVar60 <= (int)(uint)local_1e0)) {
                auVar31._0_4_ = iVar59 + _DAT_180532570;
                auVar31._4_4_ = iVar59 + _UNK_180532574;
                auVar31._8_4_ = iVar59 + _UNK_180532578;
                auVar31._12_4_ = iVar59 + _UNK_18053257c;
                auVar203 = vpsrld_avx(auVar31,0x10);
                auVar208._4_4_ = DAT_1805019e0;
                auVar208._0_4_ = DAT_1805019e0;
                auVar208._8_4_ = DAT_1805019e0;
                auVar208._12_4_ = DAT_1805019e0;
                auVar203 = auVar31 ^ auVar208 ^ auVar203;
                auVar174 = vpslld_avx(auVar203,3);
                auVar32._0_4_ = auVar203._0_4_ + auVar174._0_4_;
                auVar32._4_4_ = auVar203._4_4_ + auVar174._4_4_;
                auVar32._8_4_ = auVar203._8_4_ + auVar174._8_4_;
                auVar32._12_4_ = auVar203._12_4_ + auVar174._12_4_;
                auVar174 = vpsrld_avx(auVar32,4);
                auVar228._4_4_ = auVar32._4_4_;
                auVar228._0_4_ = auVar32._0_4_;
                auVar228._8_4_ = auVar32._8_4_;
                auVar228._12_4_ = auVar32._12_4_;
                auVar33._0_4_ = iVar59 + _DAT_180532580;
                auVar33._4_4_ = iVar59 + _UNK_180532584;
                auVar33._8_4_ = iVar59 + _UNK_180532588;
                auVar33._12_4_ = iVar59 + _UNK_18053258c;
                auVar203 = vpsrld_avx(auVar33,0x10);
                auVar203 = auVar33 ^ auVar208 ^ auVar203;
                auVar176 = vpslld_avx(auVar203,3);
                auVar34._0_8_ =
                     CONCAT44(auVar203._4_4_ + auVar176._4_4_,auVar203._0_4_ + auVar176._0_4_);
                auVar34._8_4_ = auVar203._8_4_ + auVar176._8_4_;
                auVar34._12_4_ = auVar203._12_4_ + auVar176._12_4_;
                auVar209._8_4_ = auVar34._8_4_;
                auVar209._0_8_ = auVar34._0_8_;
                auVar209._12_4_ = auVar34._12_4_;
                auVar179 = vpsrld_avx(auVar34,4);
                auVar229._4_4_ = DAT_1805019e4;
                auVar229._0_4_ = DAT_1805019e4;
                auVar229._8_4_ = DAT_1805019e4;
                auVar229._12_4_ = DAT_1805019e4;
                auVar203 = vpshufd_avx(auVar174 ^ auVar228,0x24);
                auVar203 = vpmulld_avx(auVar203,auVar229);
                auVar176 = vpsrld_avx(auVar203,0xf);
                auVar176 = auVar176 ^ auVar203;
                auVar203 = vpshufd_avx(auVar176,0xf5);
                auVar240._4_4_ = DAT_180501b10;
                auVar240._0_4_ = DAT_180501b10;
                auVar240._8_4_ = DAT_180501b10;
                auVar240._12_4_ = DAT_180501b10;
                auVar203 = vpmuludq_avx(auVar203,auVar240);
                auVar174 = vpmuludq_avx(auVar176,auVar240);
                auVar174 = vpshufd_avx(auVar174,0xf5);
                auVar203 = vpblendd_avx2(auVar174,auVar203,10);
                auVar203 = vpsrld_avx(auVar203,5);
                auVar241._4_4_ = DAT_180501f30;
                auVar241._0_4_ = DAT_180501f30;
                auVar241._8_4_ = DAT_180501f30;
                auVar241._12_4_ = DAT_180501f30;
                auVar203 = vpmulld_avx(auVar203,auVar241);
                auVar203 = vpsubd_avx(auVar176,auVar203);
                auVar35._0_4_ = auVar203._0_4_ + _DAT_180532590;
                auVar35._4_4_ = auVar203._4_4_ + _UNK_180532594;
                auVar35._8_4_ = auVar203._8_4_ + _UNK_180532598;
                auVar35._12_4_ = auVar203._12_4_ + _UNK_18053259c;
                auVar203 = vpshufd_avx(auVar179 ^ auVar209,0x24);
                auVar203 = vpmulld_avx(auVar203,auVar229);
                auVar176 = vpsrld_avx(auVar203,0xf);
                auVar176 = auVar176 ^ auVar203;
                auVar203 = vpshufd_avx(auVar176,0xf5);
                auVar203 = vpmuludq_avx(auVar203,auVar240);
                auVar174 = vpmuludq_avx(auVar176,auVar240);
                auVar174 = vpshufd_avx(auVar174,0xf5);
                auVar203 = vpblendd_avx2(auVar174,auVar203,10);
                auVar203 = vpsrld_avx(auVar203,5);
                auVar203 = vpmulld_avx(auVar203,auVar241);
                auVar242 = ZEXT1664((undefined1  [16])0x0);
                auVar203 = vpsubd_avx(auVar176,auVar203);
                auVar36._0_4_ = auVar203._0_4_ + DAT_180501f60;
                auVar36._4_4_ = auVar203._4_4_ + DAT_180501f60;
                auVar36._8_4_ = auVar203._8_4_ + DAT_180501f60;
                auVar36._12_4_ = auVar203._12_4_ + DAT_180501f60;
                bVar117 = uVar89 == 0;
                auVar210[1] = bVar117;
                auVar210[0] = bVar117;
                auVar210[2] = bVar117;
                auVar210[3] = bVar117;
                auVar210[4] = bVar117;
                auVar210[5] = bVar117;
                auVar210[6] = bVar117;
                auVar210[7] = bVar117;
                auVar210[8] = bVar117;
                auVar210[9] = bVar117;
                auVar210[10] = bVar117;
                auVar210[0xb] = bVar117;
                auVar210[0xc] = bVar117;
                auVar210[0xd] = bVar117;
                auVar210[0xe] = bVar117;
                auVar210[0xf] = bVar117;
                auVar203 = vpslld_avx(auVar210,0x1f);
                auVar203 = vblendvps_avx(auVar35,auVar36,auVar203);
                auVar203 = vcvtdq2ps_avx(auVar203);
                auVar150._0_4_ = auVar203._0_4_ * DAT_1804fb6e8 * local_468 + local_458;
                auVar150._4_4_ = auVar203._4_4_ * DAT_1804fb6e8 * fStack_464 + fStack_454;
                auVar150._8_4_ = auVar203._8_4_ * DAT_1804fb6e8 * fStack_460 + fStack_450;
                auVar150._12_4_ = auVar203._12_4_ * DAT_1804fb6e8 * fStack_45c + fStack_44c;
                auVar203 = vshufpd_avx(auVar150,auVar150,1);
                auVar230 = (undefined1  [12])0x0;
                auVar176 = ZEXT416(DAT_1804fef74);
                auVar174 = vminss_avx(auVar176,auVar203);
                auVar203 = vcmpps_avx(auVar150,_DAT_18052fb90,1);
                uVar97 = vmovmskps_avx(auVar203);
                auVar203 = vshufps_avx(auVar150,auVar150,0xff);
                auVar203 = vcmpss_avx(auVar176,auVar203,1);
                auVar238._4_4_ = DAT_1804fef74;
                auVar238._0_4_ = DAT_1804fef74;
                auVar238._8_4_ = DAT_1804fef74;
                auVar238._12_4_ = DAT_1804fef74;
                auVar203 = vblendvps_avx(auVar150,auVar238,auVar203);
                uVar51 = (undefined1)(int)auVar174._0_4_;
                auVar174 = vmovshdup_avx(auVar150);
                if ((uVar97 & 4) != 0) {
                  uVar51 = 0;
                }
                auVar174 = vminss_avx(auVar176,auVar174);
                uVar72 = (undefined1)(int)auVar174._0_4_;
                if ((uVar97 & 2) != 0) {
                  uVar72 = 0;
                }
                uVar78 = (undefined1)(int)auVar203._0_4_;
                if ((uVar97 & 1) != 0) {
                  uVar78 = 0;
                }
                if (((char)local_110 == '\0') &&
                   (uVar97 = iVar60 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                   uVar97 < 0x50)) {
                  lVar77 = ((ulonglong)(uVar97 * 0x559) + (longlong)local_158) * 3;
                  *(undefined1 *)((longlong)local_198 + lVar77) = uVar51;
                  *(undefined1 *)((longlong)local_198 + lVar77 + 1) = uVar72;
                  *(undefined1 *)((longlong)local_198 + lVar77 + 2) = uVar78;
                }
              }
            }
          }
          bVar56 = *(byte *)(local_128._0_8_ + 0xf);
          if ((byte)(bVar56 - 0x1d) < 3) {
            local_1d8 = (ulonglong)(uVar93 & 0xf);
            uVar75 = (ulonglong)(uVar93 & 0xfffffff0);
            dVar95 = 0.0;
            local_100 = uVar75;
            while (SUB84(dVar95,0) < (int)local_2e8) {
              uVar93 = SUB84(dVar95,0) + (int)local_1d8;
              uVar90 = CONCAT44(0,uVar93 & 0xe | (uint)uVar75);
              local_1c8._0_8_ = uVar90;
              dVar108 = (double)uVar90;
              dVar112 = dVar108 * DAT_180501b68 + DAT_180501b70;
              dVar248 = dVar112 * _DAT_1804ff130;
              dVar112 = dVar112 * _UNK_1804ff138;
              dVar108 = dVar108 * DAT_180501b78;
              uVar90 = 0;
              dVar113 = dVar108;
              local_160 = dVar95;
              while ((int)uVar90 < (int)local_2e8) {
                local_188._0_8_ = uVar90;
                uVar97 = (int)uVar90 + (int)local_368;
                if ((uVar97 < 0x10) && (uVar93 < 0x10)) {
                  if (*(char *)(local_128._0_8_ + 0xf) == '\x1f') {
                    uVar79 = uVar97 & 0xe | local_3d0;
                    dVar252 = (double)uVar79;
                    dVar95 = dVar252 * DAT_180501b78;
                    if ((*(int *)(*(longlong *)
[TLS]
                    auVar177._0_8_ = (dVar248 + dVar95 * _DAT_1804ff140) * _DAT_1804ff150;
                    auVar177._8_8_ = (dVar112 + dVar95 * _UNK_1804ff148) * _UNK_1804ff158;
                    auVar203 = vshufpd_avx(auVar177,auVar177,1);
                    dVar95 = (auVar177._0_8_ + auVar203._0_8_) * DAT_18059c558;
                    auVar143._0_8_ = auVar177._0_8_ + dVar95;
                    auVar143._8_8_ = auVar177._8_8_ + dVar95;
                    auVar206._0_4_ = (int)auVar143._0_8_;
                    auVar206._4_4_ = (int)auVar143._8_8_;
                    auVar206._8_8_ = 0;
                    auVar203 = vcvtdq2pd_avx(auVar206);
                    auVar203 = vcmppd_avx(auVar143,auVar203,1);
                    auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                    auVar29._0_4_ = auVar203._0_4_ + auVar206._0_4_;
                    auVar29._4_4_ = auVar203._4_4_ + auVar206._4_4_;
                    auVar29._8_4_ = auVar203._8_4_;
                    auVar29._12_4_ = auVar203._12_4_;
                    dVar95 = DAT_18059c560 * (double)(int)(auVar29._0_4_ + auVar29._4_4_);
                    auVar203 = vcvtdq2pd_avx(auVar29);
                    auVar226._8_8_ = dVar95;
                    auVar226._0_8_ = dVar95;
                    auVar203 = vsubpd_avx(auVar203,auVar226);
                    auVar174 = vsubpd_avx(auVar177,auVar203);
                    auVar203 = vshufpd_avx(auVar174,auVar174,1);
                    dVar181 = auVar174._0_8_;
                    dVar152 = auVar203._0_8_;
                    dVar95 = 0.0;
                    if (dVar181 <= dVar152) {
                      dVar245 = DAT_1804fb580;
                      dVar231 = 0.0;
                    }
                    else {
                      dVar245 = 0.0;
                      dVar231 = DAT_1804fb580;
                    }
                    uVar89 = auVar29._0_4_ & 0xff;
                    uVar75 = (ulonglong)(auVar29._4_4_ & 0xff);
                    dVar239 = (DAT_1804fb5c8 - dVar181 * dVar181) - dVar152 * dVar152;
                    if (0.0 <= dVar239) {
                      dVar95 = dVar239 * dVar239 * dVar239 * dVar239 *
                               (dVar181 * *(double *)
                                           (&DAT_18059bb38 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar89 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18)
                               + dVar152 * *(double *)
                                            (&DAT_18059bb40 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)uVar89 +
                                                   (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18
                                            ));
                    }
                    dVar231 = DAT_18059c560 + (dVar181 - dVar231);
                    dVar245 = DAT_18059c560 + (dVar152 - dVar245);
                    dVar37 = (DAT_1804fb5c8 - dVar231 * dVar231) - dVar245 * dVar245;
                    dVar232 = 0.0;
                    dVar239 = 0.0;
                    if (0.0 <= dVar37) {
                      dVar239 = dVar37 * dVar37 * dVar37 * dVar37 *
                                (dVar231 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)(dVar152 < dVar181) +
                                                   (ulonglong)
                                                   ((byte)(&DAT_18059c158)
                                                          [(dVar181 <= dVar152) + uVar75] + uVar89)]
                                            * 0x18) +
                                dVar245 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)(dVar152 < dVar181) +
                                                  (ulonglong)
                                                  ((byte)(&DAT_18059c158)
                                                         [(dVar181 <= dVar152) + uVar75] + uVar89)]
                                           * 0x18));
                    }
                    dVar181 = DAT_18059c560 + DAT_18059c560 + dVar181 + DAT_1804fb630;
                    dVar152 = DAT_18059c560 + DAT_18059c560 + dVar152 + DAT_1804fb630;
                    dVar231 = (DAT_1804fb5c8 - dVar181 * dVar181) - dVar152 * dVar152;
                    if (0.0 <= dVar231) {
                      dVar232 = dVar231 * dVar231 * dVar231 * dVar231 *
                                (dVar181 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c359)
                                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                   (ulonglong)uVar89] * 0x18) +
                                dVar152 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c359)
                                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                  (ulonglong)uVar89] * 0x18));
                    }
                    dVar95 = (dVar95 + dVar239 + dVar232) * DAT_1804ff160;
                    if ((*(int *)(*(longlong *)
[TLS]
                    dVar252 = dVar252 * DAT_180501b68 + DAT_180501b88;
                    auVar207._0_8_ =
                         (dVar108 * _DAT_1804ff140 + dVar252 * _DAT_1804ff130) * _DAT_1804ff150;
                    auVar207._8_8_ =
                         (dVar113 * _UNK_1804ff148 + dVar252 * _UNK_1804ff138) * _UNK_1804ff158;
                    auVar203 = vshufpd_avx(auVar207,auVar207,1);
                    dVar252 = (auVar207._0_8_ + auVar203._0_8_) * DAT_18059c558;
                    auVar178._0_8_ = auVar207._0_8_ + dVar252;
                    auVar178._8_8_ = auVar207._8_8_ + dVar252;
                    auVar227._0_4_ = (int)auVar178._0_8_;
                    auVar227._4_4_ = (int)auVar178._8_8_;
                    auVar227._8_8_ = 0;
                    auVar203 = vcvtdq2pd_avx(auVar227);
                    fStack_18674 = (float)dVar95 * DAT_1804fe5c0;
                    auVar203 = vcmppd_avx(auVar178,auVar203,1);
                    auVar203 = vshufps_avx(auVar203,auVar203,0xe8);
                    auVar30._0_4_ = auVar203._0_4_ + auVar227._0_4_;
                    auVar30._4_4_ = auVar203._4_4_ + auVar227._4_4_;
                    auVar30._8_4_ = auVar203._8_4_;
                    auVar30._12_4_ = auVar203._12_4_;
                    dVar95 = DAT_18059c560 * (double)(int)(auVar30._0_4_ + auVar30._4_4_);
                    auVar203 = vcvtdq2pd_avx(auVar30);
                    auVar237._8_8_ = dVar95;
                    auVar237._0_8_ = dVar95;
                    auVar203 = vsubpd_avx(auVar203,auVar237);
                    auVar174 = vsubpd_avx(auVar207,auVar203);
                    auVar203 = vshufpd_avx(auVar174,auVar174,1);
                    dVar152 = auVar174._0_8_;
                    dVar252 = auVar203._0_8_;
                    dVar95 = 0.0;
                    if (dVar152 <= dVar252) {
                      dVar231 = DAT_1804fb580;
                      dVar181 = 0.0;
                    }
                    else {
                      dVar231 = 0.0;
                      dVar181 = DAT_1804fb580;
                    }
                    uVar89 = auVar30._0_4_ & 0xff;
                    uVar75 = (ulonglong)(auVar30._4_4_ & 0xff);
                    dVar245 = (DAT_1804fb5c8 - dVar152 * dVar152) - dVar252 * dVar252;
                    if (0.0 <= dVar245) {
                      dVar95 = dVar245 * dVar245 * dVar245 * dVar245 *
                               (dVar152 * *(double *)
                                           (&DAT_18059bb38 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)uVar89 +
                                                  (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18)
                               + dVar252 * *(double *)
                                            (&DAT_18059bb40 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)uVar89 +
                                                   (ulonglong)(byte)(&DAT_18059c158)[uVar75]] * 0x18
                                            ));
                    }
                    dVar181 = DAT_18059c560 + (dVar152 - dVar181);
                    dVar231 = DAT_18059c560 + (dVar252 - dVar231);
                    dVar232 = (DAT_1804fb5c8 - dVar181 * dVar181) - dVar231 * dVar231;
                    dVar239 = 0.0;
                    dVar245 = 0.0;
                    if (0.0 <= dVar232) {
                      dVar245 = dVar232 * dVar232 * dVar232 * dVar232 *
                                (dVar181 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c358)
                                                  [(ulonglong)(dVar252 < dVar152) +
                                                   (ulonglong)
                                                   ((byte)(&DAT_18059c158)
                                                          [(dVar152 <= dVar252) + uVar75] + uVar89)]
                                            * 0x18) +
                                dVar231 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c358)
                                                 [(ulonglong)(dVar252 < dVar152) +
                                                  (ulonglong)
                                                  ((byte)(&DAT_18059c158)
                                                         [(dVar152 <= dVar252) + uVar75] + uVar89)]
                                           * 0x18));
                    }
                    dVar152 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar152;
                    dVar252 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar252;
                    dVar181 = (DAT_1804fb5c8 - dVar152 * dVar152) - dVar252 * dVar252;
                    if (0.0 <= dVar181) {
                      dVar239 = dVar181 * dVar181 * dVar181 * dVar181 *
                                (dVar152 * *(double *)
                                            (&DAT_18059bb38 +
                                            (ulonglong)
                                            (byte)(&DAT_18059c359)
                                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                   (ulonglong)uVar89] * 0x18) +
                                dVar252 * *(double *)
                                           (&DAT_18059bb40 +
                                           (ulonglong)
                                           (byte)(&DAT_18059c359)
                                                 [(ulonglong)(byte)(&DAT_18059c159)[uVar75] +
                                                  (ulonglong)uVar89] * 0x18));
                    }
                    fVar122 = (float)((dVar95 + dVar245 + dVar239) * DAT_1804ff160) * DAT_1804fe5c0;
                    uStack_18678._0_2_ = SUB42(fVar122,0);
                    uStack_18678._2_1_ = (undefined1)((uint)fVar122 >> 0x10);
                    uStack_18678._3_1_ = (undefined1)((uint)fVar122 >> 0x18);
                    fVar122 = (float)FUN_1804cb910(pvVar65,uVar79,local_1c8._0_8_,&uStack_18678);
                    auVar242 = ZEXT864(0);
                    auVar203 = ZEXT416((uint)(auVar249._0_4_ + fVar122));
                    auVar203 = vroundss_avx(auVar203,auVar203,9);
                    uVar79 = (uint)auVar203._0_4_;
                  }
                  else {
                    uVar79 = (uint)*(ushort *)(local_128._0_8_ + 2);
                  }
                  iVar111 = (int)local_140;
                  iVar60 = uVar79 - iVar111;
                  auVar144._0_4_ = (float)(iVar60 + -4) / local_308._0_4_;
                  auVar144._4_12_ = auVar251._4_12_;
                  auVar203 = vroundss_avx(auVar144,auVar144,9);
                  iVar59 = (int)auVar203._0_4_ + 2;
                  if (iVar59 < (int)local_190) {
                    iVar59 = (int)local_190;
                  }
                  auVar145._0_4_ =
                       (float)(int)((uint)*(byte *)(local_128._0_8_ + 9) + iVar60) / local_308._0_4_
                  ;
                  auVar145._4_12_ = auVar251._4_12_;
                  auVar203 = vroundss_avx(auVar145,auVar145,10);
                  iVar60 = (int)auVar203._0_4_ + 2;
                  if ((int)(uint)local_1e0 <= iVar60) {
                    iVar60 = (uint)local_1e0;
                  }
                  for (; iVar59 <= iVar60; iVar59 = iVar59 + 1) {
                    iVar62 = (iVar59 + -2) * param_5 + (iVar111 - uVar79);
                    uVar123 = FUN_1801108b0(local_128._0_8_,uVar97,uVar93,iVar62);
                    if ((char)uVar123 != '\0') {
                      _auStack_186a0 = CONCAT44(uStack_1869c,iVar62);
                      FUN_180110d90(&uStack_18678,local_128._0_8_,uVar123,uVar97,uVar93);
                      if (((char)local_110 == '\0') &&
                         (uVar89 = iVar59 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                         uVar89 < 0x50)) {
                        fVar121 = auVar249._0_4_;
                        fVar122 = auVar251._0_4_;
                        auVar203 = ZEXT416((uint)(fVar122 +
                                                 (float)local_208._0_4_ *
                                                 fVar121 * (float)CONCAT13(uStack_18678._3_1_,
                                                                           CONCAT12(uStack_18678.
                                                                                    _2_1_,(
                                                  undefined2)uStack_18678))));
                        auVar213 = ZEXT416(DAT_1804fef74);
                        auVar179 = vminss_avx(auVar213,auVar203);
                        auVar198 = auVar242._0_16_;
                        auVar203 = vcmpss_avx(auVar203,auVar198,1);
                        auVar174 = ZEXT416((uint)(fVar122 +
                                                 (float)local_208._0_4_ * fVar121 * fStack_18674));
                        auVar182 = vminss_avx(auVar213,auVar174);
                        auVar174 = vcmpss_avx(auVar174,auVar198,1);
                        auVar176 = ZEXT416((uint)(fVar122 +
                                                 (float)local_208._0_4_ * fVar121 * fStack_18670));
                        auVar213 = vminss_avx(auVar213,auVar176);
                        auVar176 = vcmpss_avx(auVar176,auVar198,1);
                        lVar77 = ((ulonglong)(uVar89 * 0x559) + (longlong)local_158) * 3;
                        *(char *)((longlong)local_198 + lVar77) =
                             (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                        *(char *)((longlong)local_198 + lVar77 + 1) =
                             (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                        *(char *)((longlong)local_198 + lVar77 + 2) =
                             (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                      }
                    }
                  }
                }
                uVar75 = local_100;
                uVar90 = (ulonglong)(local_188._0_4_ + 1);
              }
              dVar95 = (double)(ulonglong)(SUB84(local_160,0) + 1);
            }
          }
          else if ((bVar56 == 0x1c) && (*(char *)(local_128._0_8_ + 0x15) == '#')) {
            iVar111 = (uint)local_1a8 -
                      ((uint)local_1a8 - (byte)*(ushort *)(local_128._0_8_ + 0x16) & 7);
            iVar62 = (uint)local_130 -
                     ((uint)local_130 - (byte)((byte)*(ushort *)(local_128._0_8_ + 0x16) >> 3) & 7);
            iVar59 = iVar111 * 0x165667b1;
            iVar60 = iVar62 * 0x27d4eb2f;
            uVar93 = iVar60 + iVar59 + 0x11ccc865;
            uVar93 = (uVar93 >> 0xd ^ uVar93) * 0x4bf19f61;
            uVar93 = uVar93 >> 0x10 ^ uVar93;
            dVar95 = (double)(longlong)((longlong)local_f8 - (ulonglong)(iVar111 * 0x10 + 0x20)) +
                     DAT_1804fb5c8;
            dVar112 = (double)(longlong)(local_1d8 - (iVar62 * 0x10 + 0x20)) + DAT_1804fb5c8;
            dVar95 = SQRT(dVar95 * dVar95 + dVar112 * dVar112);
            if (dVar95 <= (double)(uVar93 % 10 + 0x15)) {
              uVar97 = iVar59 + iVar60 + 0x7e250778;
              uVar97 = (uVar97 >> 0xd ^ uVar97) * 0x4bf19f61;
              uVar97 = uVar97 >> 0x10 ^ uVar97;
              uVar87 = *(ushort *)(local_128._0_8_ + 2);
              uVar93 = uVar93 % 10;
              if ((uVar97 & 3) == 0) {
                iVar59 = (uint)uVar87 + (uint)((double)(uVar93 + 0x12) <= dVar95) * 4 + 0x49;
              }
              else {
                auVar4._8_8_ = 0;
                auVar4._0_8_ = DAT_180501ef0;
                auVar146._8_8_ = 0;
                auVar146._0_8_ = (double)(uVar93 + 0x14) - dVar95;
                auVar203 = vmaxsd_avx(auVar146,auVar4);
                auVar147._8_8_ = 0;
                auVar147._0_8_ = auVar203._0_8_ + auVar203._0_8_;
                auVar203 = vroundsd_avx(auVar147,auVar147,9);
                iVar59 = (int)auVar203._0_8_ + (uint)uVar87 + 0x48;
                if (iVar59 < 0) goto LAB_1804a5200;
              }
              uVar93 = (uVar97 + 0x1bfb >> 0x10 ^ uVar97 + 0x1bfb ^ 0x3d) * 9;
              uVar93 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
              uVar100 = (uVar93 >> 0xf ^ uVar93) % 3;
              uVar93 = (uVar97 + 0x110e >> 0x10 ^ uVar97 + 0x110e ^ 0x3d) * 9;
              uVar79 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
              uVar79 = uVar79 >> 0xf ^ uVar79;
              uVar93 = (uVar97 + 0x291 >> 0x10 ^ uVar97 + 0x291 ^ 0x3d) * 9;
              uVar89 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
              uVar89 = uVar89 >> 0xf ^ uVar89;
              uVar93 = (uVar97 + 0x20b3 >> 0x10 ^ uVar97 + 0x20b3 ^ 0x3d) * 9;
              uVar93 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
              uVar93 = uVar93 >> 0xf ^ uVar93;
              if (uVar100 == 1) {
                local_128._0_4_ = uVar79 % 100 + 0x96;
                local_188._0_4_ = uVar89 % 0x14 + 100;
                iVar60 = uVar93 % 0x14 + 100;
              }
              else if (uVar100 == 2) {
                local_128._0_4_ = uVar79 % 0x1e + 0x32;
                local_188._0_4_ = uVar89 % 0x1e + 100;
                iVar60 = uVar93 % 0x32 + 0x82;
              }
              else {
                local_128._0_4_ = uVar79 % 0x14 + 0x32;
                local_188._0_4_ = uVar89 % 0x14 + 0x32;
                iVar60 = uVar93 % 0x14 + 0x32;
              }
              auVar148._0_4_ = (float)(int)(uVar87 - (uint)local_140) / local_308._0_4_;
              auVar148._4_12_ = auVar230;
              auVar203 = vroundss_avx(auVar148,auVar148,9);
              uVar93 = (int)auVar203._0_4_ + 2;
              uVar75 = (ulonglong)uVar93;
              if ((int)uVar93 < (int)(uint)local_190) {
                uVar75 = (ulonglong)local_190 & 0xffffffff;
              }
              auVar149._0_4_ = (float)(int)(iVar59 - (uint)local_140) / local_308._0_4_;
              auVar149._4_4_ = (int)((ulonglong)DAT_1804fb5c8 >> 0x20);
              auVar149._8_8_ = 0;
              auVar203 = vroundss_avx(auVar149,auVar149,9);
              iVar59 = (int)auVar203._0_4_ + 2;
              if ((int)(uint)local_1e0 <= iVar59) {
                iVar59 = (uint)local_1e0;
              }
              if ((int)uVar75 <= iVar59) {
                uVar93 = (uVar97 + 0x2c4 >> 0x10 ^ uVar97 + 0x2c4 ^ 0x3d) * 9;
                uVar79 = (uVar97 + 0xdf >> 0x10 ^ uVar97 + 0xdf ^ 0x3d) * 9;
                uVar89 = (uVar97 + 0x7b >> 0x10 ^ uVar97 + 0x7b ^ 0x3d) * 9;
                uVar100 = (uVar97 + 0x14cb >> 0x10 ^ uVar97 + 0x14cb ^ 0x3d) * 9;
                uVar93 = (uVar93 >> 4 ^ uVar93) * 0x27d4eb2d;
                uVar79 = (uVar79 >> 4 ^ uVar79) * 0x27d4eb2d;
                uVar94 = (uVar89 >> 4 ^ uVar89) * 0x27d4eb2d;
                uVar89 = (uVar100 >> 4 ^ uVar100) * 0x27d4eb2d;
                uVar79 = uVar79 >> 0xf ^ uVar79;
                local_100 = (ulonglong)uVar79 * 0x51eb851f;
                iVar111 = (uVar93 >> 0xf ^ uVar93) % 0x46 + 0x5a;
                do {
                  bVar118 = (uVar97 & 3) != 0;
                  iVar62 = (int)uVar75;
                  bVar117 = (int)(uVar87 + 0x48) < (int)((iVar62 + -2) * param_5 + (uint)local_140);
                  iVar73 = (uVar89 >> 0xf ^ uVar89) % 0x19 + iVar111;
                  if (bVar118 && bVar117) {
                    iVar73 = iVar60;
                  }
                  iVar107 = (uVar94 >> 0xf ^ uVar94) % 0x19 + iVar111;
                  if (bVar118 && bVar117) {
                    iVar107 = local_188._0_4_;
                  }
                  iVar74 = uVar79 % 0x19 + iVar111;
                  if (bVar118 && bVar117) {
                    iVar74 = local_128._0_4_;
                  }
                  if ((char)local_110 == '\0') {
                    uVar93 = iVar62 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4);
                    local_100 = uVar75;
                    if (uVar93 < 0x50) {
                      fVar121 = auVar249._0_4_;
                      fVar122 = auVar251._0_4_;
                      auVar203 = ZEXT416((uint)(fVar122 +
                                               (float)local_208._0_4_ * fVar121 * (float)iVar73));
                      auVar213 = ZEXT416(DAT_1804fef74);
                      auVar179 = vminss_avx(auVar213,auVar203);
                      auVar198 = auVar242._0_16_;
                      auVar203 = vcmpss_avx(auVar203,auVar198,1);
                      auVar174 = ZEXT416((uint)(fVar122 +
                                               (float)local_208._0_4_ * fVar121 * (float)iVar107));
                      auVar182 = vminss_avx(auVar213,auVar174);
                      auVar174 = vcmpss_avx(auVar174,auVar198,1);
                      auVar176 = ZEXT416((uint)(fVar122 +
                                               (float)local_208._0_4_ * fVar121 * (float)iVar74));
                      auVar213 = vminss_avx(auVar213,auVar176);
                      auVar176 = vcmpss_avx(auVar176,auVar198,1);
                      lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                      *(char *)((longlong)local_198 + lVar77) =
                           (char)(int)(float)(~auVar203._0_4_ & auVar179._0_4_);
                      *(char *)((longlong)local_198 + lVar77 + 1) =
                           (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                      *(char *)((longlong)local_198 + lVar77 + 2) =
                           (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                    }
                  }
                  uVar75 = (ulonglong)(iVar62 + 1);
                } while (iVar62 < iVar59);
              }
            }
          }
          else if ((((bVar56 < 0x21) &&
                    ((0x1106007eaU >> ((ulonglong)(uint)bVar56 & 0x3f) & 1) != 0)) ||
                   ((byte)(bVar56 - 0x11) < 4)) ||
                  ((bVar56 < 0x1d && ((0x1001c000U >> (bVar56 & 0x1f) & 1) != 0)))) {
            FUN_1804cd850(&uStack_18678,pvVar65,local_1a8,local_130);
            cVar52 = *(char *)(local_128._0_8_ + 0xf);
            fVar121 = auVar249._0_4_;
            fVar122 = auVar251._0_4_;
            auVar203 = auVar242._0_16_;
            if ((0xfb < (byte)(cVar52 - 0x15U)) &&
               (((char)local_110 == '\0' &&
                (uVar93 = (int)local_288 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                uVar93 < 0x50)))) {
              auVar174 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18648));
              auVar198 = ZEXT416(DAT_1804fef74);
              auVar182 = vminss_avx(auVar198,auVar174);
              auVar174 = vcmpss_avx(auVar174,auVar203,1);
              auVar176 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18644));
              auVar213 = vminss_avx(auVar198,auVar176);
              auVar176 = vcmpss_avx(auVar176,auVar203,1);
              auVar179 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18640));
              auVar198 = vminss_avx(auVar198,auVar179);
              auVar179 = vcmpss_avx(auVar179,auVar203,1);
              lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar77) =
                   (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
              *(char *)((longlong)local_198 + lVar77 + 1) =
                   (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
              *(char *)((longlong)local_198 + lVar77 + 2) =
                   (char)(int)(float)(~auVar179._0_4_ & auVar198._0_4_);
            }
            uVar97 = auStack_1866c._4_4_ + (int)fStack_18670;
            uVar93 = uVar97;
            if ((cStack_1860e != ' ') &&
               ((0xb < uStack_18650 || ((0xd20U >> (uStack_18650 & 0x1f) & 1) == 0)))) {
              bVar118 = true;
              bVar117 = true;
              if (((ulonglong)bStack_18597 < 0x21) &&
                 (bVar117 = true, (0x111f9c7eaU >> ((ulonglong)bStack_18597 & 0x3f) & 1) != 0)) {
                bVar117 = uStack_185d8 < uVar97;
              }
              if (((ulonglong)bStack_18596 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18596 & 0x3f) & 1) != 0)) {
                bVar118 = uStack_185d4 < uVar97;
              }
              uVar93 = CONCAT13(uStack_18678._3_1_,
                                CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678));
              uVar75 = (ulonglong)uVar93;
              if (local_f8 < (double *)(((uint)auStack_1866c._0_4_ >> 1) + uVar75)) {
                if (!(bool)(bVar117 | (uint)local_f8 < uVar93)) goto LAB_1804af055;
                lVar77 = (longlong)local_f8 - uVar75;
              }
              else if (!(bool)(bVar118 | (double *)((uint)auStack_1866c._0_4_ + uVar75) <= local_f8)
                      ) {
LAB_1804af055:
                lVar77 = (ulonglong)((uint)auStack_1866c._0_4_ >> 1) - 1;
              }
              else {
                lVar77 = (longlong)((uint)auStack_1866c._0_4_ + uVar75) + local_478;
              }
              uVar90 = (ulonglong)(iStack_18658 + (uint)(iStack_18658 == 0));
              uVar75 = lVar77 - (lVar77 >> 0x3f & uVar90 - 1);
              if (uVar75 >> 0x20 == 0) {
                uVar75 = (uVar75 & 0xffffffff) / uVar90;
              }
              else {
                uVar75 = (longlong)uVar75 / (longlong)uVar90;
              }
              lVar77 = uVar97 + uVar75;
              if (lVar77 < 0) {
                lVar77 = -1;
              }
              uVar93 = (uint)lVar77;
            }
            iVar59 = (int)((uVar93 - (uint)local_140) + 1) / (int)param_5;
            iVar60 = (int)local_190;
            if ((byte)(cVar52 - 0x15U) < 0xfc) {
              if (cVar52 != ' ') goto LAB_1804addd2;
LAB_1804addfa:
              bVar56 = *(byte *)(local_128._0_8_ + 0xf);
            }
            else {
              bVar56 = *(byte *)(local_128._0_8_ + 0xf);
              if (bVar56 == 0x14) {
LAB_1804addd2:
                iVar62 = iVar59 + 2;
                iVar111 = iVar62;
                if ((int)(uint)local_1e0 < iVar62) {
                  iVar111 = (uint)local_1e0;
                }
                if (iVar60 + 3 <= iVar62) {
                  auVar174 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18648));
                  auVar198 = ZEXT416(DAT_1804fef74);
                  auVar182 = vminss_avx(auVar198,auVar174);
                  auVar174 = vcmpss_avx(auVar174,auVar203,1);
                  auVar176 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18644));
                  auVar213 = vminss_avx(auVar198,auVar176);
                  auVar176 = vcmpss_avx(auVar176,auVar203,1);
                  auVar179 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18640));
                  auVar198 = vminss_avx(auVar198,auVar179);
                  auVar179 = vcmpss_avx(auVar179,auVar203,1);
                  iVar62 = iVar60 + 3;
                  do {
                    if (((char)local_110 == '\0') &&
                       (uVar93 = iVar62 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                       uVar93 < 0x50)) {
                      lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                      *(char *)((longlong)local_198 + lVar77) =
                           (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                      *(char *)((longlong)local_198 + lVar77 + 1) =
                           (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                      *(char *)((longlong)local_198 + lVar77 + 2) =
                           (char)(int)(float)(~auVar179._0_4_ & auVar198._0_4_);
                    }
                    bVar117 = iVar62 < iVar111;
                    iVar62 = iVar62 + 1;
                  } while (bVar117);
                }
                goto LAB_1804addfa;
              }
            }
            if ((((bVar56 < 0x21) && ((0x111f9c7eaU >> ((ulonglong)bVar56 & 0x3f) & 1) != 0)) &&
                (iVar111 = iVar59 + 3, iVar60 <= iVar111)) &&
               (((iVar111 <= (int)(uint)local_1e0 && ((char)local_110 == '\0')) &&
                (uVar93 = iVar111 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                uVar93 < 0x50)))) {
              auVar174 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18624));
              auVar198 = ZEXT416(DAT_1804fef74);
              auVar182 = vminss_avx(auVar198,auVar174);
              auVar174 = vcmpss_avx(auVar174,auVar203,1);
              auVar176 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18620));
              auVar213 = vminss_avx(auVar198,auVar176);
              auVar176 = vcmpss_avx(auVar176,auVar203,1);
              auVar179 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_1861c));
              auVar198 = vminss_avx(auVar198,auVar179);
              auVar179 = vcmpss_avx(auVar179,auVar203,1);
              lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar77) =
                   (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
              *(char *)((longlong)local_198 + lVar77 + 1) =
                   (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
              *(char *)((longlong)local_198 + lVar77 + 2) =
                   (char)(int)(float)(~auVar179._0_4_ & auVar198._0_4_);
            }
            if (cVar52 == ' ') {
LAB_1804adf22:
              uVar89 = local_2bc / param_5;
              iVar111 = uVar89 + (uVar89 == 0);
              uVar93 = (uint)((local_368 & 0xffffffff) / (ulonglong)param_5);
              uVar79 = iVar111 - 1;
              if (uVar79 <= uVar93) {
                uVar93 = uVar79;
              }
              uVar100 = ((uint)local_100 & 0xf) / param_5;
              if (uVar100 < uVar79) {
                uVar79 = uVar100;
              }
              if (uVar89 < 3 && cVar52 == ' ') {
                if ((uVar93 != 0) || (bVar117 = true, bStack_18597 == 0x20)) {
                  bVar117 = bStack_18596 != 0x20 && uVar93 + 1 == iVar111;
                }
                if ((uVar79 != 0) || (bVar118 = true, bStack_18598 == 0x20)) {
                  bVar118 = bStack_18595 != 0x20 && uVar79 + 1 == iVar111;
                }
              }
              else {
                bVar117 = uVar93 + 1 == iVar111 || uVar93 == 0;
                bVar118 = uVar79 + 1 == iVar111 || uVar79 == 0;
              }
              if ((bVar117) && (bVar118)) {
                iVar62 = (int)(uVar97 - (uint)local_140) / (int)param_5 + 2;
                iVar111 = iVar62;
                if ((int)(uint)local_1e0 < iVar62) {
                  iVar111 = (uint)local_1e0;
                }
                if (iVar60 + 3 <= iVar62) {
                  auVar174 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18648));
                  auVar198 = ZEXT416(DAT_1804fef74);
                  auVar182 = vminss_avx(auVar198,auVar174);
                  auVar174 = vcmpss_avx(auVar174,auVar203,1);
                  auVar176 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18644));
                  auVar213 = vminss_avx(auVar198,auVar176);
                  auVar176 = vcmpss_avx(auVar176,auVar203,1);
                  auVar179 = ZEXT416((uint)(fVar122 +
                                           (float)local_208._0_4_ * fVar121 * fStack_18640));
                  auVar198 = vminss_avx(auVar198,auVar179);
                  auVar179 = vcmpss_avx(auVar179,auVar203,1);
                  iVar62 = iVar60 + 3;
                  do {
                    if (((char)local_110 == '\0') &&
                       (uVar93 = iVar62 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                       uVar93 < 0x50)) {
                      lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
                      *(char *)((longlong)local_198 + lVar77) =
                           (char)(int)(float)(~auVar174._0_4_ & auVar182._0_4_);
                      *(char *)((longlong)local_198 + lVar77 + 1) =
                           (char)(int)(float)(~auVar176._0_4_ & auVar213._0_4_);
                      *(char *)((longlong)local_198 + lVar77 + 2) =
                           (char)(int)(float)(~auVar179._0_4_ & auVar198._0_4_);
                    }
                    bVar117 = iVar62 < iVar111;
                    iVar62 = iVar62 + 1;
                  } while (bVar117);
                }
              }
              if (cVar52 != ' ') {
                bVar56 = *(byte *)(local_128._0_8_ + 0xf);
                goto LAB_1804ae042;
              }
            }
            else {
              bVar56 = *(byte *)(local_128._0_8_ + 0xf);
              if ((bVar56 < 0x16) && ((0x3a0000U >> (bVar56 & 0x1f) & 1) != 0)) goto LAB_1804adf22;
LAB_1804ae042:
              if (((0x1c < bVar56) || ((0x1041c000U >> (bVar56 & 0x1f) & 1) == 0)) &&
                 (1 < (byte)(bVar56 - 0x17))) goto LAB_1804a5200;
            }
            if (cStack_1860e == ' ') {
              bVar117 = bStack_18597 == 0x20;
              bVar118 = bStack_18596 == 0x20;
              bVar119 = bStack_18598 == 0x20;
              bVar120 = bStack_18595 == 0x20;
            }
            else {
              bVar117 = false;
              if ((bStack_18597 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)(uint)bStack_18597 & 0x3f) & 1) != 0)) {
                bVar117 = uVar97 <= uStack_185d8;
              }
              bVar118 = false;
              if (((ulonglong)bStack_18596 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18596 & 0x3f) & 1) != 0)) {
                bVar118 = uVar97 <= uStack_185d4;
              }
              bVar119 = false;
              if (((ulonglong)bStack_18598 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18598 & 0x3f) & 1) != 0)) {
                bVar119 = uVar97 <= uStack_185e0;
              }
              bVar120 = false;
              if (((ulonglong)bStack_18595 < 0x21) &&
                 ((0x111f9c7eaU >> ((ulonglong)bStack_18595 & 0x3f) & 1) != 0)) {
                bVar120 = uVar97 <= uStack_185cc;
              }
            }
            uVar79 = local_2bc / param_5;
            uVar97 = (uint)((local_368 & 0xffffffff) / (ulonglong)param_5);
            uVar93 = uVar79 - 1;
            if (uVar79 == 0) {
              uVar93 = 0;
            }
            if (uVar93 <= uVar97) {
              uVar97 = uVar93;
            }
            uVar89 = ((uint)local_100 & 0xf) / param_5;
            if (uVar89 < uVar93) {
              uVar93 = uVar89;
            }
            if (((((uVar93 & 1) == 0) &&
                 ((bool)(uVar97 == 0 & (bVar117 ^ 1U) | ~bVar118 & uVar79 <= uVar97 + 1))) ||
                ((((bool)(uVar93 == 0 & (bVar119 ^ 1U)) || ((bool)(~bVar120 & uVar79 <= uVar93 + 1))
                  ) && ((uVar97 & 1) == 0)))) &&
               ((((iVar59 = iVar59 + 4, iVar60 <= iVar59 && (iVar59 <= (int)(uint)local_1e0)) &&
                 ((char)local_110 == '\0')) &&
                (uVar93 = iVar59 - *(int *)(local_118 + 0x50384 + (longlong)local_158 * 4),
                uVar93 < 0x50)))) {
              auVar174 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18648));
              auVar213 = ZEXT416(DAT_1804fef74);
              auVar179 = vminss_avx(auVar213,auVar174);
              auVar174 = vcmpss_avx(auVar174,auVar203,1);
              auVar176 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18644));
              auVar182 = vminss_avx(auVar213,auVar176);
              auVar176 = vcmpss_avx(auVar176,auVar203,1);
              auVar198 = ZEXT416((uint)(fVar122 + (float)local_208._0_4_ * fVar121 * fStack_18640));
              auVar213 = vminss_avx(auVar213,auVar198);
              auVar203 = vcmpss_avx(auVar198,auVar203,1);
              lVar77 = ((ulonglong)(uVar93 * 0x559) + (longlong)local_158) * 3;
              *(char *)((longlong)local_198 + lVar77) =
                   (char)(int)(float)(~auVar174._0_4_ & auVar179._0_4_);
              *(char *)((longlong)local_198 + lVar77 + 1) =
                   (char)(int)(float)(~auVar176._0_4_ & auVar182._0_4_);
              *(char *)((longlong)local_198 + lVar77 + 2) =
                   (char)(int)(float)(~auVar203._0_4_ & auVar213._0_4_);
            }
          }
        }
      }
LAB_1804a5200:
      uVar90 = (ulonglong)((int)local_280 + 1);
    }
    uVar93 = (int)local_4a8 + 1;
    uVar75 = (ulonglong)uVar93;
    if (0x22 < (int)uVar93) {
      LOCK();
      *(int *)(DAT_18061d600 + 0x100f0620) = *(int *)(DAT_18061d600 + 0x100f0620) + -1;
      UNLOCK();
      *(undefined4 *)(local_118 + 0x518ec) = 0;
      auVar246 = ZEXT864(0);
      lVar77 = 0x14119;
      auVar249 = ZEXT864(0);
      auVar251 = ZEXT864(0);
      auVar242 = ZEXT864(0);
      do {
        auVar151 = vpmaxud_avx2(auVar246._0_32_,
                                *(undefined1 (*) [32])(local_118 + -0xe0 + lVar77 * 4));
        auVar38 = vpmaxud_avx2(auVar249._0_32_,
                               *(undefined1 (*) [32])(local_118 + -0xc0 + lVar77 * 4));
        auVar39 = vpmaxud_avx2(auVar251._0_32_,
                               *(undefined1 (*) [32])(local_118 + -0xa0 + lVar77 * 4));
        auVar40 = vpmaxud_avx2(auVar242._0_32_,
                               *(undefined1 (*) [32])(local_118 + -0x80 + lVar77 * 4));
        auVar151 = vpmaxud_avx2(auVar151,*(undefined1 (*) [32])(local_118 + -0x60 + lVar77 * 4));
        auVar246 = ZEXT3264(auVar151);
        auVar38 = vpmaxud_avx2(auVar38,*(undefined1 (*) [32])(local_118 + -0x40 + lVar77 * 4));
        auVar249 = ZEXT3264(auVar38);
        auVar39 = vpmaxud_avx2(auVar39,*(undefined1 (*) [32])(local_118 + -0x20 + lVar77 * 4));
        auVar251 = ZEXT3264(auVar39);
        auVar40 = vpmaxud_avx2(auVar40,*(undefined1 (*) [32])(local_118 + lVar77 * 4));
        auVar242 = ZEXT3264(auVar40);
        lVar77 = lVar77 + 0x40;
      } while (lVar77 != 0x14659);
      auVar151 = vpmaxud_avx2(auVar151,auVar38);
      auVar38 = vpmaxud_avx2(auVar39,auVar40);
      auVar151 = vpmaxud_avx2(auVar151,auVar38);
      auVar203 = vpmaxud_avx(auVar151._0_16_,auVar151._16_16_);
      auVar174 = vpshufd_avx(auVar203,0xee);
      auVar203 = vpmaxud_avx(auVar203,auVar174);
      auVar174 = vpshufd_avx(auVar203,0x55);
      auVar203 = vpmaxud_avx(auVar203,auVar174);
      auVar151._0_4_ = auVar203._0_4_;
      auVar151._4_4_ = auVar151._0_4_;
      auVar151._8_4_ = auVar151._0_4_;
      auVar151._12_4_ = auVar151._0_4_;
      auVar151._16_4_ = auVar151._0_4_;
      auVar151._20_4_ = auVar151._0_4_;
      auVar151._24_4_ = auVar151._0_4_;
      auVar151._28_4_ = auVar151._0_4_;
      auVar151 = vpmaxud_avx2(auVar151,*(undefined1 (*) [32])(local_118 + 0x51884));
      auVar151 = vpmaxud_avx2(auVar151,*(undefined1 (*) [32])(local_118 + 0x518a4));
      auVar151 = vpmaxud_avx2(auVar151,*(undefined1 (*) [32])(local_118 + 0x518c4));
      auVar203 = vpmaxud_avx(auVar151._0_16_,auVar151._16_16_);
      auVar174 = vpshufd_avx(auVar203,0xee);
      auVar203 = vpmaxud_avx(auVar203,auVar174);
      auVar174 = vpshufd_avx(auVar203,0x55);
      auVar203 = vpmaxud_avx(auVar203,auVar174);
      uVar93 = *(uint *)(local_118 + 0x518e4);
      if (*(uint *)(local_118 + 0x518e4) < auVar203._0_4_) {
        uVar93 = auVar203._0_4_;
      }
      *(uint *)(local_118 + 0x518ec) = uVar93;
      uVar123 = FUN_1804b0ae0(local_138,local_118,2,2,0x20);
      if (pvStack_658 != (void *)0x0) {
        pvVar65 = pvStack_658;
        if ((0xfff < (ulonglong)(local_648 - (longlong)pvStack_658)) &&
           (pvVar65 = *(void **)((longlong)pvStack_658 + -8),
           0x1f < (ulonglong)((longlong)pvStack_658 + (-8 - (longlong)pvVar65)))) {
LAB_1804b0205:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar65);
        pvStack_658 = (void *)0x0;
        uStack_650 = 0;
        uStack_64c = 0;
        local_648 = 0;
      }
      *(undefined8 *)local_668[1] = 0;
      puVar1 = (undefined8 *)*local_668;
      while (puVar1 != (undefined8 *)0x0) {
        puVar2 = (undefined8 *)*puVar1;
        free(puVar1);
        puVar1 = puVar2;
      }
      free(local_668);
      return uVar123;
    }
  } while( true );
LAB_1804a2340:
  lVar77 = lVar77 + 1;
  if (lVar77 == 0x800) goto LAB_1804a2600;
  goto LAB_1804a234f;
LAB_1804a2600:
  pdVar67 = *(double **)(local_138 + 0x59c7918);
  if (pdVar67 < (double *)0x400) {
    *(undefined1 **)(local_138 + 0x59c7918) = (undefined1 *)((longlong)pdVar67 + 1);
  }
  else {
    uVar97 = FUN_1804d07f0(uVar75,&local_328);
    pdVar67 = (double *)(ulonglong)uVar97;
    if (uVar97 == 0xffffffff) {
      bVar117 = false;
      dVar112 = local_160;
      goto joined_r0x0001804a2d28;
    }
  }
  uVar123 = SUB84(pdVar67,0);
  pdVar92 = (double *)(((ulonglong)pdVar67 & 0xffffffff) * 0xc0b8);
  local_170 = (double *)((longlong)pdVar92 + uVar75 + 0xc020);
  iVar59 = _Mtx_lock();
  pdVar91 = local_170;
  if (iVar59 != 0) goto LAB_1804affac;
  pdVar84 = (double *)(uVar75 + (longlong)pdVar92);
  pdVar71 = pdVar92;
  if (*(int *)((longlong)pdVar84 + 0xc06c) == 0x7fffffff) goto LAB_1804affb6;
  *pdVar84 = (double)local_240;
  *(undefined1 *)(pdVar84 + 0x1801) = 1;
  ((int *)((longlong)pdVar84 + 0xc00c))[0] = 1;
  ((int *)((longlong)pdVar84 + 0xc00c))[1] = 1;
  _Mtx_unlock(local_170);
  *(int *)((longlong)pdVar84 + 0xc014) = -1;
  uVar97 = *(uint *)(local_138 + 0x59c790c);
  *(uint *)(pdVar84 + 0x1803) = uVar97;
  if ((ulonglong)uVar97 != 0xffffffff) {
    *(undefined4 *)(local_138 + 0x29a391c + (ulonglong)uVar97 * 0xc0b8) = uVar123;
  }
  *(undefined4 *)(local_138 + 0x59c790c) = uVar123;
  if (*(int *)(local_138 + 0x59c7910) == -1) {
    *(undefined4 *)(local_138 + 0x59c7910) = uVar123;
  }
  lVar77 = 0x800;
  dVar95 = local_160;
  do {
    uVar97 = SUB84(dVar95,0);
    uVar75 = (ulonglong)(uVar97 & 0x7ff);
    if ((((0xfffffffd < *(uint *)(local_138 + 0x59c5908 + (ulonglong)(uVar97 & 0x7ff) * 4)) ||
         (uVar75 = (ulonglong)(uVar97 + 1 & 0x7ff),
         0xfffffffd < *(uint *)(local_138 + 0x59c5908 + uVar75 * 4))) ||
        (uVar75 = (ulonglong)(uVar97 + 2 & 0x7ff),
        0xfffffffd < *(uint *)(local_138 + 0x59c5908 + uVar75 * 4))) ||
       (uVar75 = (ulonglong)(uVar97 + 3 & 0x7ff),
       0xfffffffd < *(uint *)(local_138 + 0x59c5908 + uVar75 * 4))) {
      *(undefined4 *)(local_138 + 0x59c5908 + uVar75 * 4) = uVar123;
      break;
    }
    dVar95 = (double)((longlong)dVar95 + 4);
    lVar77 = lVar77 + -4;
  } while (lVar77 != 0);
  if ((local_328 == (PSRWLOCK)0x0) || (local_320 == '\0')) goto LAB_1804aff61;
  ReleaseSRWLockExclusive(local_328);
  local_320 = '\0';
  uStack_18678._0_2_ = 0;
  uStack_18678._2_1_ = 0;
  uStack_18678._3_1_ = 0;
  fStack_18674 = (float)((uint)fStack_18674 & 0xffffff00);
  lVar77 = 0x32;
  do {
    *(undefined4 *)(auStack_186a0 + lVar77 + -4) = 0;
    *(undefined2 *)(auStack_186a0 + lVar77) = 0;
    *(undefined8 *)(auStack_186a0 + lVar77 + 2) = 0x10000f600007f7f;
    *(undefined4 *)(auStack_186a0 + lVar77 + 10) = 0;
    *(undefined2 *)(auStack_18688 + lVar77 + -10) = 0x400;
    *(undefined8 *)(auStack_18688 + lVar77 + -8) = 0;
    *(undefined2 *)(auStack_18688 + lVar77) = 0;
    *(undefined8 *)(auStack_18688 + lVar77 + 2) = 0x10000f600007f7f;
    *(undefined4 *)(auStack_18680 + lVar77 + 2) = 0;
    *(undefined2 *)(auStack_18680 + lVar77 + 6) = 0x400;
    *(undefined4 *)(auStack_18680 + lVar77 + 8) = 0;
    lVar77 = lVar77 + 0x30;
  } while (lVar77 != 0x18032);
  puVar63 = auStack_1805e;
  lVar77 = 0;
  do {
    lVar83 = 0;
    do {
      *(undefined4 *)(puVar63 + lVar83 + -0x614) = 0;
      *(undefined2 *)(puVar63 + lVar83 + -0x610) = 0;
      *(undefined8 *)(puVar63 + lVar83 + -0x60e) = 0x10000f600007f7f;
      *(undefined4 *)(puVar63 + lVar83 + -0x606) = 0;
      *(undefined2 *)(puVar63 + lVar83 + -0x602) = 0x400;
      *(undefined4 *)(puVar63 + lVar83 + -0x600) = 0;
      *(undefined4 *)(puVar63 + lVar83 + -0x14) = 0;
      *(undefined2 *)(puVar63 + lVar83 + -0x10) = 0;
      *(undefined8 *)(puVar63 + lVar83 + -0xe) = 0x10000f600007f7f;
      *(undefined4 *)(puVar63 + lVar83 + -6) = 0;
      *(undefined2 *)(puVar63 + lVar83 + -2) = 0x400;
      *(undefined4 *)(puVar63 + lVar83) = 0;
      lVar83 = lVar83 + 0xc00;
    } while (lVar83 != 0x18000);
    lVar77 = lVar77 + 1;
    puVar63 = puVar63 + 0x18;
  } while (lVar77 != 0x40);
  _local_424 = auVar242._0_16_;
  local_414 = 0.0;
  FUN_180114f70(local_110,local_140,&local_430);
  uStack_18678._0_2_ = (undefined2)local_430;
  uStack_18678._2_1_ = (undefined1)((uint)local_430 >> 0x10);
  uStack_18678._3_1_ = (undefined1)((uint)local_430 >> 0x18);
  fStack_18674 = (float)CONCAT31(fStack_18674._1_3_,local_428._0_1_);
  local_670 = SUB84(local_110,0);
  local_66c = SUB84(local_140,0);
  local_63c = auVar242._0_16_;
  local_65c = auVar242._0_4_;
  pvStack_658 = auVar242._4_8_;
  uStack_650 = auVar242._12_4_;
  uStack_64c = 0;
  local_62c = 0;
  local_60c = 0;
  local_5ec = 0;
  local_5cc = 0;
  local_5ac = 0;
  local_58c = 0;
  local_56c = 0;
  local_54c = 0;
  local_61c = local_63c;
  local_5fc = local_63c;
  local_5dc = local_63c;
  local_5bc = local_63c;
  local_59c = local_63c;
  local_57c = local_63c;
  local_55c = local_63c;
  FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_1c8._0_4_,&local_668);
  FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_140,&local_648);
  FUN_180114f70((ulonglong)local_1e8 & 0xffffffff,local_100 & 0xffffffff,local_628);
  FUN_180114f70(local_110,local_1c8._0_4_,local_608);
  FUN_180114f70(local_110,local_140,local_5e8);
  FUN_180114f70(local_110,local_100 & 0xffffffff,local_5c8);
  FUN_180114f70(local_1d8 & 0xffffffff,local_1c8._0_4_,local_5a8);
  FUN_180114f70(local_1d8 & 0xffffffff,local_140,local_588);
  FUN_180114f70(local_1d8 & 0xffffffff,local_100 & 0xffffffff,local_568);
  in_stack_fffffffffffe7958 = (float *)((ulonglong)in_stack_fffffffffffe7958 & 0xffffffffffffff00);
  FUN_18022f2d0(&local_670,local_110,local_140,&uStack_18678,in_stack_fffffffffffe7958);
  FUN_180236130(local_110,local_140,&uStack_18678,0);
  pdVar67 = pdVar84 + 1;
  pdVar71 = (double *)((longlong)pdVar92 + local_270);
  puVar63 = auStack_1865e;
  lVar77 = 0;
  do {
    lVar83 = 0;
    do {
      *(undefined2 *)((longlong)pdVar71 + lVar83 + -0xb) =
           *(undefined2 *)(puVar63 + lVar83 * 2 + -0x14);
      auVar203 = vpmovzxwd_avx(ZEXT416(*(uint *)(puVar63 + lVar83 * 2 + -0xe)));
      auVar203 = vpinsrb_avx(auVar203,(uint)(byte)puVar63[lVar83 * 2 + -0xc],2);
      auVar203 = vpinsrb_avx(auVar203,(uint)(byte)puVar63[lVar83 * 2 + -10],3);
      auVar203 = vpinsrb_avx(auVar203,(uint)*(ushort *)(puVar63 + lVar83 * 2 + -8),4);
      auVar203 = vpinsrb_avx(auVar203,(uint)(*(ushort *)(puVar63 + lVar83 * 2 + -8) >> 8),5);
      auVar203 = vpinsrb_avx(auVar203,(uint)(byte)puVar63[lVar83 * 2 + -6],6);
      auVar203 = vpinsrb_avx(auVar203,(uint)(byte)puVar63[lVar83 * 2 + -2],7);
      *(longlong *)((longlong)pdVar71 + lVar83 + -9) = auVar203._0_8_;
      *(undefined1 *)((longlong)pdVar71 + lVar83 + -1) = puVar63[lVar83 * 2 + -1];
      *(undefined1 *)((longlong)pdVar71 + lVar83) = puVar63[lVar83 * 2];
      lVar83 = lVar83 + 0x300;
    } while (lVar83 != 0xc000);
    lVar77 = lVar77 + 1;
    puVar63 = puVar63 + 0x18;
    pdVar71 = (double *)((longlong)pdVar71 + 0xc);
  } while (lVar77 != 0x40);
  iVar59 = _Mtx_lock(pdVar91);
  if (iVar59 != 0) goto LAB_1804affd4;
  if (*(int *)((longlong)pdVar84 + 0xc06c) == 0x7fffffff) goto LAB_1804afff2;
  *(int *)((longlong)pdVar84 + 0xc00c) = 2;
  _Mtx_unlock(pdVar91);
  local_208._0_8_ = pdVar84 + 0x180e;
  _Cnd_broadcast();
  pdVar71 = local_170;
  uVar75 = local_1b8;
  do {
    uVar97 = (uint)uVar75;
    pdVar91 = local_f8;
    uVar75 = local_188._0_8_;
    do {
      uVar90 = (ulonglong)((uint)pdVar91 & 0xfc0 | uVar97 & 0x3f);
      bVar56 = *(byte *)((longlong)pdVar84 + uVar90 * 0xc + 0x10);
      lVar77 = (ulonglong)(uint)((int)uVar75 - *(int *)((longlong)pvVar65 + 0x6000004)) * 0x800 +
               (ulonglong)(uVar97 - *(int *)((longlong)pvVar65 + 0x6000000));
      uVar87 = *(ushort *)((longlong)pdVar84 + uVar90 * 0xc + 0xe);
      uVar7 = *(undefined2 *)((longlong)pdVar84 + uVar90 * 0xc + 0x11);
      uVar79 = *(uint *)((longlong)pdVar84 + uVar90 * 0xc + 10);
      bVar53 = *(byte *)((longlong)pdVar84 + uVar90 * 0xc + 0x13);
      *(short *)((longlong)pvVar65 + lVar77 * 0x18) =
           (short)*(int *)((longlong)pdVar67 + uVar90 * 0xc);
      auVar203 = vpunpcklbw_avx(ZEXT416(uVar79),ZEXT216(uVar87));
      *(undefined4 *)((longlong)pvVar65 + lVar77 * 0x18 + 2) = 0;
      auVar203 = vpshufb_avx(auVar203,auVar246._0_16_);
      *(longlong *)((longlong)pvVar65 + lVar77 * 0x18 + 6) = auVar203._0_8_;
      *(uint *)((longlong)pvVar65 + lVar77 * 0x18 + 0xe) = (uint)bVar56;
      *(undefined2 *)((longlong)pvVar65 + lVar77 * 0x18 + 0x12) = uVar7;
      *(uint *)((longlong)pvVar65 + lVar77 * 0x18 + 0x14) = (uint)bVar53;
      uVar79 = (int)uVar75 + 1;
      uVar75 = (ulonglong)uVar79;
      pdVar91 = (double *)(ulonglong)((uint)pdVar91 + 0x40);
    } while (uVar79 < uVar93);
    uVar75 = (ulonglong)(uVar97 + 1);
  } while (uVar97 + 1 < (uint)local_128._0_4_);
  iVar59 = _Mtx_lock(local_170);
  if (iVar59 != 0) goto LAB_1804affca;
  if (*(int *)((longlong)pdVar84 + 0xc06c) == 0x7fffffff) goto LAB_1804affde;
  *(int *)(pdVar84 + 0x1802) = *(int *)(pdVar84 + 0x1802) + -1;
LAB_1804a2ce4:
  _Mtx_unlock(pdVar71);
  pdVar67 = (double *)local_208._0_8_;
LAB_1804a2cf0:
  _Cnd_broadcast(pdVar67);
  bVar117 = true;
  uVar75 = local_168;
  dVar112 = local_160;
joined_r0x0001804a2d28:
  local_160 = dVar112;
  if (local_320 == '\x01') {
    ReleaseSRWLockExclusive(local_328);
  }
  if (bVar117) goto LAB_1804a2ea0;
  goto LAB_1804a2315;
LAB_1804a2ea0:
  uVar90 = local_1b8 >> 4 & 0xfffffff;
  uVar97 = (uint)((ulonglong)(local_128._0_8_ * 0x10 + -1) >> 8);
  if ((uint)uVar90 <= uVar97) {
    uVar79 = (uint)((ulonglong)local_188._0_8_ >> 4);
    local_f8 = (double *)(CONCAT44(local_f8._4_4_,uVar79) & 0xffffffff0fffffff);
    uVar89 = (uint)(uVar109 * 0x10 + -1 >> 8);
    if ((uVar79 & 0xfffffff) <= uVar89) {
      dVar95 = local_158;
      if ((ulonglong)local_158 < (ulonglong)local_1d0) {
        dVar95 = local_1d0;
      }
      uVar79 = *(uint *)(param_6 + 0x40);
      uVar76 = CONCAT44(0,(SUB84(dVar95,0) & 0x3ffffff0) << 2);
      local_1c8._0_8_ = uVar76;
      local_170 = (double *)CONCAT44(local_170._4_4_,uVar79);
      do {
        while( true ) {
          uVar100 = (uint)uVar90;
          if (uVar100 < uVar79) break;
          uVar90 = uVar76;
          uVar94 = (uint)local_f8;
          do {
            uVar75 = local_168;
            if (((*(uint *)((longlong)param_6 + 0x204) <= uVar94) &&
                ((uVar94 - *(uint *)((longlong)param_6 + 0x204) | uVar100 - uVar79) < 0x40)) &&
               ((*(ulonglong *)((longlong)param_6 + (ulonglong)(((uint)uVar90 & 0xfc0) >> 3)) >>
                 (uVar100 & 0x3f) & 1) != 0)) {
              if ((ulonglong)local_158 < (ulonglong)local_1d0) {
                local_158 = local_1d0;
              }
              local_158 = (double)(ulonglong)(uint)(SUB84(local_158,0) << 6);
              pdVar71 = param_6;
              dVar95 = local_160;
              goto LAB_1804a3049;
            }
            uVar94 = uVar94 + 1;
            uVar90 = (ulonglong)((uint)uVar90 + 0x40);
          } while (uVar94 <= uVar89);
          uVar90 = (ulonglong)(uVar100 + 1);
          if (uVar97 < uVar100 + 1) goto LAB_1804a2ee3;
        }
        uVar90 = (ulonglong)(uVar100 + 1);
      } while (uVar100 < uVar97);
    }
  }
LAB_1804a2ee3:
  LOCK();
  *(int *)((longlong)local_348 + 0x100f061c) = *(int *)((longlong)local_348 + 0x100f061c) + -1;
  UNLOCK();
  dVar95 = (double)((longlong)local_1d0 + 0x40);
  pdVar84 = (double *)(local_100 & 0xffffffff);
  uVar76 = local_338._0_8_;
  uVar102 = local_308._0_8_;
  uVar90 = local_408._0_8_;
  if (local_408._0_4_ < (uint)local_100) goto LAB_1804a2140;
  goto LAB_1804a21d5;
LAB_1804a3049:
  pdVar67 = local_110;
  uStack_18678._0_2_ = SUB82(local_438,0);
  uStack_18678._2_1_ = (undefined1)((ulonglong)local_438 >> 0x10);
  uStack_18678._3_1_ = (undefined1)((ulonglong)local_438 >> 0x18);
  fStack_18674 = (float)((ulonglong)local_438 >> 0x20);
  fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
  AcquireSRWLockExclusive(local_438);
  fStack_18670 = (float)CONCAT31(fStack_18670._1_3_,1);
  lVar77 = 0;
LAB_1804a307f:
  uVar97 = *(uint *)(local_138 + 0x89df928 + (ulonglong)(SUB84(dVar95,0) + (int)lVar77 & 0x3ff) * 4)
  ;
  lVar83 = (longlong)(int)uVar97;
  if (lVar83 == -2) goto LAB_1804a3070;
  if (uVar97 == 0xffffffff) goto LAB_1804a3330;
  if (((*(char *)(local_278 + lVar83 * 0x3018 + 0x3002) != '\x01') ||
      (pdVar84 = local_278 + lVar83 * 0x3018, *(int *)pdVar84 != (int)pdVar67)) ||
     (*(int *)((longlong)pdVar84 + 4) != (int)local_140)) goto LAB_1804a3070;
  pdVar67 = pdVar84 + 0x3005;
  iVar59 = _Mtx_lock(pdVar67);
  if (iVar59 != 0) goto LAB_1804b0198;
  if (*(int *)((longlong)pdVar84 + 0x18074) != 0x7fffffff) {
    *(int *)(pdVar84 + 0x3003) = *(int *)(pdVar84 + 0x3003) + 1;
    local_1c8._0_8_ = pdVar67;
    pdVar71 = pdVar84;
    local_170 = pdVar84;
    if (*(int *)((longlong)pdVar84 + 0x18014) == 2) {
      uVar79 = *(uint *)(local_138 + 0x89e092c);
      if (uVar97 != uVar79) {
        uVar75 = (ulonglong)uVar97;
        lVar77 = uVar75 * 0x180c0;
        uVar89 = *(uint *)((longlong)local_278 + lVar77 + 0x1801c);
        uVar100 = *(uint *)(local_278 + uVar75 * 0x3018 + 0x3004);
        if ((ulonglong)uVar89 != 0xffffffff) {
          *(uint *)(local_138 + 0x59df948 + (ulonglong)uVar89 * 0x180c0) = uVar100;
        }
        if (uVar100 != 0xffffffff) {
          *(uint *)(local_138 + 0x59df944 + (ulonglong)uVar100 * 0x180c0) = uVar89;
        }
        uVar89 = *(uint *)(local_138 + 0x89e0930);
        if (uVar89 == uVar97) {
          uVar89 = *(uint *)((longlong)local_278 + lVar77 + 0x1801c);
          *(uint *)(local_138 + 0x89e0930) = uVar89;
        }
        *(undefined4 *)((longlong)local_278 + lVar77 + 0x1801c) = 0xffffffff;
        *(uint *)(local_278 + uVar75 * 0x3018 + 0x3004) = uVar79;
        if (uVar79 != 0xffffffff) {
          *(uint *)(local_138 + 0x59df944 + (ulonglong)uVar79 * 0x180c0) = uVar97;
        }
        *(uint *)(local_138 + 0x89e092c) = uVar97;
        if (uVar89 == 0xffffffff) {
          *(uint *)(local_138 + 0x89e0930) = uVar97;
        }
      }
      pRVar114 = (PSRWLOCK)
                 CONCAT44(fStack_18674,
                          CONCAT13(uStack_18678._3_1_,
                                   CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
      if ((pRVar114 != (PSRWLOCK)0x0) && (fStack_18670._0_1_ != '\0')) {
        ReleaseSRWLockExclusive(pRVar114);
        fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
        _Mtx_unlock(pdVar67);
        uVar75 = local_1b8;
        do {
          uVar79 = (uint)uVar75;
          uVar97 = (uint)(uVar75 >> 4);
          uVar89 = uVar97 & 0xfffffff;
          if (*(uint *)(param_6 + 0x40) <= uVar89) {
            dVar95 = local_158;
            pdVar71 = (double *)local_188._0_8_;
            do {
              if (*(uint *)(param_6 + 0x40) <= uVar89) {
                uVar100 = (uint)((ulonglong)pdVar71 >> 4);
                uVar94 = uVar100 & 0xfffffff;
                if (((*(uint *)((longlong)param_6 + 0x204) <= uVar94) &&
                    ((uVar94 - *(uint *)((longlong)param_6 + 0x204) |
                     uVar89 - *(uint *)(param_6 + 0x40)) < 0x40)) &&
                   (((ulonglong)param_6[uVar100 & 0x3f] >> (ulonglong)(uVar97 & 0x3f) & 1) != 0)) {
                  uVar75 = (ulonglong)(SUB84(dVar95,0) & 0xfc0 | uVar79 & 0x3f);
                  lVar77 = (ulonglong)(uint)((int)pdVar71 - *(int *)((longlong)pvVar65 + 0x6000004))
                           * 0x800 + (ulonglong)(uVar79 - *(int *)((longlong)pvVar65 + 0x6000000));
                  *(undefined8 *)((longlong)pvVar65 + lVar77 * 0x18 + 0x10) =
                       *(undefined8 *)((longlong)pdVar84 + uVar75 * 0x18 + 0x1e);
                  puVar1 = (undefined8 *)((longlong)pdVar84 + uVar75 * 0x18 + 0xe);
                  uVar244 = puVar1[1];
                  puVar2 = (undefined8 *)((longlong)pvVar65 + lVar77 * 0x18);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar244;
                }
              }
              uVar100 = (int)pdVar71 + 1;
              pdVar71 = (double *)(ulonglong)uVar100;
              dVar95 = (double)(ulonglong)(SUB84(dVar95,0) + 0x40);
            } while (uVar100 < uVar93);
          }
          uVar75 = (ulonglong)(uVar79 + 1);
        } while (uVar79 + 1 < (uint)local_128._0_4_);
        uVar244 = local_1c8._0_8_;
        iVar59 = _Mtx_lock(local_1c8._0_8_);
        pdVar67 = local_170;
        if (iVar59 != 0) goto LAB_1804b01c8;
        if (*(int *)((longlong)local_170 + 0x18074) != 0x7fffffff) {
          *(int *)(local_170 + 0x3003) = *(int *)(local_170 + 0x3003) + -1;
          _Mtx_unlock(uVar244);
          pdVar67 = pdVar67 + 0x300f;
          goto LAB_1804a3693;
        }
        goto LAB_1804b01d9;
      }
    }
    else {
      pRVar114 = (PSRWLOCK)
                 CONCAT44(fStack_18674,
                          CONCAT13(uStack_18678._3_1_,
                                   CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
      if ((pRVar114 != (PSRWLOCK)0x0) && (fStack_18670._0_1_ != '\0')) {
        ReleaseSRWLockExclusive(pRVar114);
        fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
        iVar59 = *(int *)((longlong)pdVar84 + 0x18014);
        while (iVar59 != 2) {
          _Cnd_wait(pdVar84 + 0x300f,pdVar67);
          iVar59 = *(int *)((longlong)pdVar84 + 0x18014);
        }
        local_f8 = pdVar84 + 0x300f;
        _Mtx_unlock(pdVar67);
        uVar75 = local_1b8;
        do {
          uVar79 = (uint)uVar75;
          uVar97 = (uint)(uVar75 >> 4);
          uVar89 = uVar97 & 0xfffffff;
          if (*(uint *)(param_6 + 0x40) <= uVar89) {
            dVar95 = local_158;
            pdVar71 = (double *)local_188._0_8_;
            do {
              if (*(uint *)(param_6 + 0x40) <= uVar89) {
                uVar100 = (uint)((ulonglong)pdVar71 >> 4);
                uVar94 = uVar100 & 0xfffffff;
                if (((*(uint *)((longlong)param_6 + 0x204) <= uVar94) &&
                    ((uVar94 - *(uint *)((longlong)param_6 + 0x204) |
                     uVar89 - *(uint *)(param_6 + 0x40)) < 0x40)) &&
                   (((ulonglong)param_6[uVar100 & 0x3f] >> (ulonglong)(uVar97 & 0x3f) & 1) != 0)) {
                  uVar75 = (ulonglong)(SUB84(dVar95,0) & 0xfc0 | uVar79 & 0x3f);
                  lVar77 = (ulonglong)(uint)((int)pdVar71 - *(int *)((longlong)pvVar65 + 0x6000004))
                           * 0x800 + (ulonglong)(uVar79 - *(int *)((longlong)pvVar65 + 0x6000000));
                  *(undefined8 *)((longlong)pvVar65 + lVar77 * 0x18 + 0x10) =
                       *(undefined8 *)((longlong)pdVar84 + uVar75 * 0x18 + 0x1e);
                  puVar1 = (undefined8 *)((longlong)pdVar84 + uVar75 * 0x18 + 0xe);
                  uVar244 = puVar1[1];
                  puVar2 = (undefined8 *)((longlong)pvVar65 + lVar77 * 0x18);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar244;
                }
              }
              uVar100 = (int)pdVar71 + 1;
              pdVar71 = (double *)(ulonglong)uVar100;
              dVar95 = (double)(ulonglong)(SUB84(dVar95,0) + 0x40);
            } while (uVar100 < uVar93);
          }
          uVar75 = (ulonglong)(uVar79 + 1);
        } while (uVar79 + 1 < (uint)local_128._0_4_);
        pdVar91 = (double *)local_1c8._0_8_;
        iVar59 = _Mtx_lock(local_1c8._0_8_);
        if (iVar59 == 0) {
          if (*(int *)((longlong)local_170 + 0x18074) != 0x7fffffff) goto LAB_1804a367e;
          *(int *)((longlong)local_170 + 0x18074) = 0x7ffffffe;
          local_102 = 0;
          std::_Throw_Cpp_error(6);
          goto LAB_1804a38c2;
        }
        goto LAB_1804b01f4;
      }
LAB_1804b0187:
      local_102 = 1;
      FUN_1801233f0(1);
      pdVar71 = pdVar84;
LAB_1804b0198:
      pdVar84 = pdVar71;
      std::_Throw_Cpp_error(5);
    }
    local_102 = 1;
    FUN_1801233f0(1);
  }
  *(int *)((longlong)pdVar84 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b01c8:
  local_102 = 0;
  std::_Throw_Cpp_error(5);
  pdVar67 = extraout_RAX_00;
LAB_1804b01d9:
  *(int *)((longlong)pdVar67 + 0x18074) = 0x7ffffffe;
  local_102 = 0;
  std::_Throw_Cpp_error(6);
LAB_1804b01f4:
  local_102 = 0;
  std::_Throw_Cpp_error(5);
  goto LAB_1804b0205;
LAB_1804a3070:
  lVar77 = lVar77 + 1;
  if (lVar77 == 0x400) goto LAB_1804a3330;
  goto LAB_1804a307f;
LAB_1804a3330:
  pdVar67 = *(double **)(local_138 + 0x89e0938);
  if (pdVar67 < (double *)0x200) {
    *(undefined1 **)(local_138 + 0x89e0938) = (undefined1 *)((longlong)pdVar67 + 1);
  }
  else {
    uVar97 = FUN_1804d0b00(local_278,&uStack_18678);
    pdVar67 = (double *)(ulonglong)uVar97;
    if (uVar97 == 0xffffffff) {
      bVar118 = false;
      bVar117 = false;
      dVar95 = local_160;
      goto joined_r0x0001804a36c5;
    }
  }
  pdVar91 = local_278;
  uVar123 = SUB84(pdVar67,0);
  pdVar84 = (double *)(((ulonglong)pdVar67 & 0xffffffff) * 0x180c0);
  pdVar92 = local_278 + ((ulonglong)pdVar67 & 0xffffffff) * 0x3018 + 0x3005;
  iVar59 = _Mtx_lock(pdVar92);
  if (iVar59 != 0) goto LAB_1804b007e;
  pdVar84 = (double *)((longlong)pdVar84 + (longlong)pdVar91);
  if (*(int *)((longlong)pdVar84 + 0x18074) == 0x7fffffff) goto LAB_1804b006a;
  *pdVar84 = (double)local_240;
  *(undefined1 *)(pdVar84 + 0x3002) = 1;
  ((int *)((longlong)pdVar84 + 0x18014))[0] = 1;
  ((int *)((longlong)pdVar84 + 0x18014))[1] = 1;
  _Mtx_unlock(pdVar92);
  pdVar91 = local_110;
  *(int *)((longlong)pdVar84 + 0x1801c) = -1;
  uVar97 = *(uint *)(local_138 + 0x89e092c);
  *(uint *)(pdVar84 + 0x3004) = uVar97;
  if ((ulonglong)uVar97 != 0xffffffff) {
    *(undefined4 *)(local_138 + 0x59df944 + (ulonglong)uVar97 * 0x180c0) = uVar123;
  }
  *(undefined4 *)(local_138 + 0x89e092c) = uVar123;
  if (*(int *)(local_138 + 0x89e0930) == -1) {
    *(undefined4 *)(local_138 + 0x89e0930) = uVar123;
  }
  lVar77 = 0x400;
  dVar95 = local_160;
  do {
    uVar97 = SUB84(dVar95,0);
    uVar75 = (ulonglong)(uVar97 & 0x3ff);
    if (((0xfffffffd < *(uint *)(local_138 + 0x89df928 + (ulonglong)(uVar97 & 0x3ff) * 4)) ||
        (uVar75 = (ulonglong)(uVar97 + 1 & 0x3ff),
        0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar75 * 4))) ||
       ((uVar75 = (ulonglong)(uVar97 + 2 & 0x3ff),
        0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar75 * 4) ||
        (uVar75 = (ulonglong)(uVar97 + 3 & 0x3ff),
        0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar75 * 4))))) {
      *(undefined4 *)(local_138 + 0x89df928 + uVar75 * 4) = uVar123;
      break;
    }
    dVar95 = (double)((longlong)dVar95 + 4);
    lVar77 = lVar77 + -4;
  } while (lVar77 != 0);
  pRVar114 = (PSRWLOCK)
             CONCAT44(fStack_18674,
                      CONCAT13(uStack_18678._3_1_,
                               CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
  if ((pRVar114 == (PSRWLOCK)0x0) || (fStack_18670._0_1_ == '\0')) goto LAB_1804b0060;
  ReleaseSRWLockExclusive(pRVar114);
  fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
  FUN_18022f120((ulonglong)pdVar91 & 0xffffffff,local_140,pdVar84 + 1,0);
  iVar59 = _Mtx_lock(pdVar92);
  if (iVar59 != 0) goto LAB_1804b0088;
  pdVar85 = pdVar84;
  if (*(int *)((longlong)pdVar84 + 0x18074) == 0x7fffffff) goto LAB_1804b0092;
  *(int *)((longlong)pdVar84 + 0x18014) = 2;
  local_1c8._0_8_ = pdVar92;
  _Mtx_unlock(pdVar92);
  local_f8 = pdVar84 + 0x300f;
  _Cnd_broadcast();
  uVar75 = local_1b8;
  do {
    uVar79 = (uint)uVar75;
    uVar97 = (uint)(uVar75 >> 4);
    uVar89 = uVar97 & 0xfffffff;
    if (*(uint *)(param_6 + 0x40) <= uVar89) {
      dVar95 = local_158;
      pdVar71 = (double *)local_188._0_8_;
      do {
        uVar100 = uVar89 - *(uint *)(param_6 + 0x40);
        pdVar67 = (double *)(ulonglong)uVar100;
        if (*(uint *)(param_6 + 0x40) <= uVar89) {
          pdVar85 = (double *)((ulonglong)pdVar71 >> 4 & 0xfffffff);
          uVar94 = (uint)pdVar85;
          if (((*(uint *)((longlong)param_6 + 0x204) <= uVar94) &&
              ((uVar94 - *(uint *)((longlong)param_6 + 0x204) | uVar100) < 0x40)) &&
             (pdVar85 = (double *)(ulonglong)(uVar94 & 0x3f),
             ((ulonglong)param_6[(longlong)pdVar85] >> (ulonglong)(uVar97 & 0x3f) & 1) != 0)) {
            uVar75 = (ulonglong)(SUB84(dVar95,0) & 0xfc0 | uVar79 & 0x3f);
            lVar77 = (ulonglong)(uint)((int)pdVar71 - *(int *)((longlong)pvVar65 + 0x6000004)) *
                     0x800 + (ulonglong)(uVar79 - *(int *)((longlong)pvVar65 + 0x6000000));
            pdVar85 = (double *)(lVar77 * 3);
            pdVar67 = *(double **)((longlong)pdVar84 + uVar75 * 0x18 + 0x1e);
            *(double **)((longlong)pvVar65 + lVar77 * 0x18 + 0x10) = pdVar67;
            puVar1 = (undefined8 *)((longlong)pdVar84 + uVar75 * 0x18 + 0xe);
            uVar244 = puVar1[1];
            puVar2 = (undefined8 *)((longlong)pvVar65 + lVar77 * 0x18);
            *puVar2 = *puVar1;
            puVar2[1] = uVar244;
          }
        }
        uVar100 = (int)pdVar71 + 1;
        pdVar71 = (double *)(ulonglong)uVar100;
        dVar95 = (double)(ulonglong)(SUB84(dVar95,0) + 0x40);
      } while (uVar100 < uVar93);
    }
    uVar75 = (ulonglong)(uVar79 + 1);
  } while (uVar79 + 1 < (uint)local_128._0_4_);
  pdVar91 = (double *)local_1c8._0_8_;
  local_170 = pdVar84;
  iVar59 = _Mtx_lock(local_1c8._0_8_);
  if (iVar59 != 0) goto LAB_1804b00ba;
  pdVar84 = local_170;
  if (*(int *)((longlong)local_170 + 0x18074) == 0x7fffffff) goto LAB_1804b00a6;
LAB_1804a367e:
  *(int *)(local_170 + 0x3003) = *(int *)(local_170 + 0x3003) + -1;
  _Mtx_unlock(pdVar91);
  pdVar67 = local_f8;
LAB_1804a3693:
  _Cnd_broadcast(pdVar67);
  bVar118 = true;
  bVar117 = true;
  uVar75 = local_168;
  dVar95 = local_160;
joined_r0x0001804a36c5:
  local_160 = dVar95;
  if (fStack_18670._0_1_ == '\x01') {
    ReleaseSRWLockExclusive
              ((PSRWLOCK)
               CONCAT44(fStack_18674,
                        CONCAT13(uStack_18678._3_1_,
                                 CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678))));
    bVar117 = bVar118;
  }
  if (bVar117) goto LAB_1804a2ee3;
  goto LAB_1804a3049;
LAB_1804a7270:
  lVar77 = lVar77 + 1;
  if (lVar77 == 0x400) goto LAB_1804a7490;
  goto LAB_1804a727f;
LAB_1804a7490:
  pdVar84 = *(double **)(local_138 + 0x89e0938);
  if (pdVar84 < (double *)0x200) {
    *(longlong *)(local_138 + 0x89e0938) = (longlong)pdVar84 + 1;
  }
  else {
    uVar97 = FUN_1804d0b00();
    pdVar84 = (double *)(ulonglong)uVar97;
    if (uVar97 == 0xffffffff) {
      bVar118 = false;
      bVar117 = false;
      goto joined_r0x0001804a7701;
    }
  }
  pdVar67 = local_278;
  uVar123 = SUB84(pdVar84,0);
  pdVar92 = (double *)(((ulonglong)pdVar84 & 0xffffffff) * 0x180c0);
  pdVar71 = local_278 + ((ulonglong)pdVar84 & 0xffffffff) * 0x3018 + 0x3005;
  iVar59 = _Mtx_lock(pdVar71);
  if (iVar59 == 0) {
    pdVar92 = (double *)((longlong)pdVar92 + (longlong)pdVar67);
    if (*(int *)((longlong)pdVar92 + 0x18074) == 0x7fffffff) {
LAB_1804aff07:
      *(int *)((longlong)pdVar92 + 0x18074) = 0x7ffffffe;
      std::_Throw_Cpp_error(6);
      goto LAB_1804aff1b;
    }
    *pdVar92 = local_1e8;
    *(undefined1 *)(pdVar92 + 0x3002) = 1;
    ((int *)((longlong)pdVar92 + 0x18014))[0] = 1;
    ((int *)((longlong)pdVar92 + 0x18014))[1] = 1;
    _Mtx_unlock(pdVar71);
    *(int *)((longlong)pdVar92 + 0x1801c) = -1;
    uVar93 = *(uint *)(local_138 + 0x89e092c);
    *(uint *)(pdVar92 + 0x3004) = uVar93;
    if ((ulonglong)uVar93 != 0xffffffff) {
      *(undefined4 *)(local_138 + 0x59df944 + (ulonglong)uVar93 * 0x180c0) = uVar123;
    }
    *(undefined4 *)(local_138 + 0x89e092c) = uVar123;
    if (*(int *)(local_138 + 0x89e0930) == -1) {
      *(undefined4 *)(local_138 + 0x89e0930) = uVar123;
    }
    lVar77 = 0x400;
    uVar90 = uVar75;
    do {
      uVar93 = (uint)uVar90;
      uVar76 = (ulonglong)(uVar93 & 0x3ff);
      if ((((0xfffffffd < *(uint *)(local_138 + 0x89df928 + (ulonglong)(uVar93 & 0x3ff) * 4)) ||
           (uVar76 = (ulonglong)(uVar93 + 1 & 0x3ff),
           0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar76 * 4))) ||
          (uVar76 = (ulonglong)(uVar93 + 2 & 0x3ff),
          0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar76 * 4))) ||
         (uVar76 = (ulonglong)(uVar93 + 3 & 0x3ff),
         0xfffffffd < *(uint *)(local_138 + 0x89df928 + uVar76 * 4))) {
        *(undefined4 *)(local_138 + 0x89df928 + uVar76 * 4) = uVar123;
        break;
      }
      uVar90 = uVar90 + 4;
      lVar77 = lVar77 + -4;
    } while (lVar77 != 0);
    pRVar114 = (PSRWLOCK)
               CONCAT44(fStack_18674,
                        CONCAT13(uStack_18678._3_1_,
                                 CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678)));
    if ((pRVar114 == (PSRWLOCK)0x0) || (fStack_18670._0_1_ == '\0')) {
      FUN_1801233f0(1);
      goto LAB_1804aff07;
    }
    ReleaseSRWLockExclusive(pRVar114);
    fStack_18670 = (float)((uint)fStack_18670 & 0xffffff00);
    FUN_18022f120(local_128._0_8_,local_188._0_8_,pdVar92 + 1,0);
    iVar59 = _Mtx_lock(pdVar71);
    if (iVar59 != 0) goto LAB_1804aff39;
    if (*(int *)((longlong)pdVar92 + 0x18074) == 0x7fffffff) goto LAB_1804aff25;
    *(int *)((longlong)pdVar92 + 0x18014) = 2;
    _Mtx_unlock(pdVar71);
    pdVar84 = pdVar92 + 0x300f;
    _Cnd_broadcast(pdVar84);
    auVar203 = local_1c8;
    local_1c8._1_3_ = 0;
    local_1c8[0] = *(byte *)((longlong)pdVar92 + (longlong)local_160 * 0x18 + 0x1c);
    local_1c8._4_12_ = auVar203._4_12_;
    cVar52 = *(char *)((longlong)pdVar92 + (longlong)local_160 * 0x18 + 0x1d);
    uVar93 = *(uint *)((longlong)pdVar92 + (longlong)local_160 * 0x18 + 0x22);
    iVar59 = _Mtx_lock(pdVar71);
    if (iVar59 != 0) goto LAB_1804aff57;
    if (*(int *)((longlong)pdVar92 + 0x18074) != 0x7fffffff) {
      *(int *)(pdVar92 + 0x3003) = *(int *)(pdVar92 + 0x3003) + -1;
LAB_1804a76dc:
      _Mtx_unlock(pdVar71);
LAB_1804a76e1:
      _Cnd_broadcast();
      bVar118 = true;
      bVar117 = true;
joined_r0x0001804a7701:
      if (fStack_18670._0_1_ == '\x01') {
        ReleaseSRWLockExclusive
                  ((PSRWLOCK)
                   CONCAT44(fStack_18674,
                            CONCAT13(uStack_18678._3_1_,
                                     CONCAT12(uStack_18678._2_1_,(undefined2)uStack_18678))));
        bVar117 = bVar118;
      }
      fVar122 = auVar256._0_4_;
      if (bVar117) goto LAB_1804a77c0;
      goto LAB_1804a7242;
    }
  }
  else {
LAB_1804aff1b:
    std::_Throw_Cpp_error(5);
LAB_1804aff25:
    *(int *)((longlong)pdVar92 + 0x18074) = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
LAB_1804aff39:
    std::_Throw_Cpp_error(5);
  }
  *(int *)((longlong)pdVar92 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804aff57:
  std::_Throw_Cpp_error(5);
  pdVar67 = pdVar71;
  goto LAB_1804aff61;
LAB_1804a77c0:
  pRVar114 = local_1b0;
  cVar50 = local_199;
  if (cVar52 != '\0') {
    uVar90 = 0;
    uVar97 = 0;
    uVar123 = 0;
    goto LAB_1804a80c1;
  }
  if (local_1c8[0] == '\n') goto LAB_1804a80ba;
  pdVar67 = (double *)(local_338._0_8_ + 1);
  uVar76 = local_4f8;
  if ((uVar93 & 0x1b) != 0) {
    uVar90 = 0;
    uVar97 = 0;
    uVar123 = 0;
    goto LAB_1804a80c1;
  }
  goto LAB_1804a7190;
LAB_1804aff61:
  FUN_1801233f0(1);
LAB_1804aff6b:
  local_103 = 1;
  FUN_1801233f0(1);
LAB_1804aff7c:
  std::_Throw_Cpp_error(5);
LAB_1804aff86:
  *(int *)((longlong)pdVar67 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804aff9b:
  local_103 = 1;
  FUN_1801233f0(1);
LAB_1804affac:
  std::_Throw_Cpp_error(5);
  pdVar71 = pdVar92;
LAB_1804affb6:
  *(int *)((longlong)pdVar84 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804affca:
  std::_Throw_Cpp_error(5);
LAB_1804affd4:
  std::_Throw_Cpp_error(5);
LAB_1804affde:
  *(int *)((longlong)pdVar84 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804afff2:
  *(int *)((longlong)pdVar84 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b0006:
  local_103 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804b0017:
  local_103 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804b0028:
  *(int *)((longlong)pdVar67 + 0x18074) = 0x7ffffffe;
  local_103 = 0;
  std::_Throw_Cpp_error(6);
LAB_1804b0044:
  *(int *)((longlong)pdVar67 + 0x18074) = 0x7ffffffe;
  local_103 = 0;
  std::_Throw_Cpp_error(6);
  pdVar91 = pdVar71;
LAB_1804b0060:
  FUN_1801233f0(1);
LAB_1804b006a:
  *(int *)((longlong)pdVar84 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b007e:
  std::_Throw_Cpp_error(5);
LAB_1804b0088:
  std::_Throw_Cpp_error(5);
  pdVar85 = pdVar84;
LAB_1804b0092:
  *(int *)((longlong)pdVar85 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pdVar84 = extraout_RAX;
LAB_1804b00a6:
  *(int *)((longlong)pdVar84 + 0x18074) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b00ba:
  std::_Throw_Cpp_error(5);
  pdVar84 = pdVar85;
LAB_1804b00c4:
  local_101 = 1;
  FUN_1801233f0(1);
LAB_1804b00d5:
  std::_Throw_Cpp_error(5);
LAB_1804b00df:
  local_101 = 1;
  FUN_1801233f0(1);
LAB_1804b00f0:
  *(int *)((longlong)pdVar91 + 0xc06c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
LAB_1804b0104:
  *(undefined1 *)
[TLS]