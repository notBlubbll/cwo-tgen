// FUN_18022f2d0 @ 18022f2d0 size 28084\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
ulonglong FUN_18022f2d0(undefined8 param_1,int param_2,int param_3,longlong param_4,char param_5)
{
  longlong lVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  double dVar24;
  undefined1 auVar25 [32];
  ulonglong uVar26;
  char cVar27;
  char cVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  undefined4 uVar37;
  longlong lVar38;
  ulonglong uVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  ushort uVar46;
  int iVar47;
  longlong lVar48;
  ulonglong uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  longlong lVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  int iVar61;
  int iVar62;
  ushort *puVar63;
  ulonglong uVar64;
  int iVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  ulonglong uVar69;
  uint uVar70;
  ulonglong uVar71;
  int iVar72;
  uint uVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  uint uVar77;
  bool bVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float extraout_XMM0_Da;
  uint extraout_XMM0_Da_00;
  float fVar85;
  float extraout_XMM0_Da_01;
  float fVar86;
  double dVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar93 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  double dVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [32];
  undefined1 auVar112 [32];
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  float fVar115;
  float fVar116;
  double dVar117;
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  float fVar133;
  float fVar134;
  float fVar135;
  double dVar136;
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
  undefined1 auVar150 [64];
  float fVar151;
  float fVar152;
  float fVar153;
  double dVar154;
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  double dVar155;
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
  undefined1 auVar170 [32];
  float fVar171;
  float fVar172;
  double dVar173;
  float fVar174;
  double dVar175;
  undefined8 uVar177;
  undefined1 auVar176 [64];
  float fVar178;
  undefined1 auVar179 [64];
  undefined1 auVar180 [64];
  float fVar181;
  double dVar182;
  float fVar183;
  undefined1 auVar184 [64];
  float fVar185;
  double dVar186;
  undefined1 auVar187 [64];
  double dVar188;
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined8 uVar197;
  float fVar198;
  double dVar199;
  double dVar200;
  undefined1 auVar201 [64];
  uint local_314;
  ulonglong local_300;
  uint local_2f8;
  int local_2f0;
  uint local_1f8;
  undefined1 local_108 [12];
  undefined1 local_fc [12];
  float fStack_f0;
  float local_ec;
  iVar56 = param_2 * 0x165667b1;
  iVar61 = param_3 * 0x27d4eb2f;
  uVar29 = iVar56 + iVar61 + 0xf935f0a2;
  uVar29 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
  uVar29 = uVar29 >> 0x10 ^ uVar29;
  uVar30 = iVar56 + iVar61 + 0x52e81374;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar30 = uVar30 >> 0x10 ^ uVar30;
  uVar31 = iVar56 + iVar61 + 0xe2df88f1;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar50 = (uVar31 >> 0x10 ^ uVar31) % 0x3c;
  uVar31 = iVar56 + iVar61 + 0x3c91abc3;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar32 = iVar56 + iVar61 + 0xf8c5853;
  uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
  uVar51 = (uVar32 >> 0x10 ^ uVar32) % 0x3c;
  uVar32 = iVar56 + iVar61 + 0x693e7b25;
  uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
  uVar33 = iVar56 + iVar61 + 0xd1610573;
  uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
  uVar34 = iVar56 + iVar61 + 0x2b132845;
  uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
  uVar52 = (uVar34 >> 0x10 ^ uVar34) % 0x3c;
  uVar34 = iVar56 + iVar61 + 0x210adbd1;
  uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
  uVar35 = iVar56 + iVar61 + 0x7abcfea3;
  uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
  uVar35 = (uVar35 >> 0x10 ^ uVar35) % 0x3c;
  uVar53 = uVar30 % 0x3c;
  iVar54 = uVar30 % 0x3c + 2;
  uVar37 = 0;
  uVar30 = uVar29 % 0x3c;
  iVar65 = uVar29 % 0x3c + 2;
  iVar36 = (uVar31 >> 0x10 ^ uVar31) % 0x3c - 0x3e;
  iVar62 = (uVar32 >> 0x10 ^ uVar32) % 0x3c + 0x42;
  iVar74 = (uVar33 >> 0x10 ^ uVar33) % 0x3c - 0x3e;
  iVar47 = (uVar34 >> 0x10 ^ uVar34) % 0x3c + 0x42;
  uVar29 = param_3 << 6;
  iVar75 = iVar56 + -0x165667b1 + iVar61;
  iVar72 = iVar56 + 0x165667b1 + iVar61;
  iVar76 = iVar61 + 0x27d4eb2f;
  if (param_5 == '\0') {
    auVar88 = (undefined1  [16])0x0;
  }
  else {
    auVar176 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)iVar74));
    auVar179 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)iVar36));
    FUN_1801b3ae0(param_4);
    FUN_1801b3ae0(param_4,CONCAT44(uVar37,(int)auVar179._0_4_),uVar50 + 2);
    FUN_1801b3ae0(param_4,iVar62,uVar51 + 2);
    FUN_1801b3ae0(param_4,uVar52 + 2,(int)auVar176._0_4_);
    FUN_1801b3ae0(param_4,uVar35 + 2,iVar47);
    auVar97 = vpshufd_avx(ZEXT416((uint)(iVar61 + iVar56)),0xc4);
    auVar88._0_4_ = _DAT_1805131f0 + auVar97._0_4_;
    auVar88._4_4_ = _UNK_1805131f4 + auVar97._4_4_;
    auVar88._8_4_ = _UNK_1805131f8 + auVar97._8_4_;
    auVar88._12_4_ = _UNK_1805131fc + auVar97._12_4_;
    auVar97 = vpsrld_avx(auVar88,0xd);
    auVar120._4_4_ = DAT_180501d50;
    auVar120._0_4_ = DAT_180501d50;
    auVar120._8_4_ = DAT_180501d50;
    auVar120._12_4_ = DAT_180501d50;
    auVar88 = vpmulld_avx(auVar97 ^ auVar88,auVar120);
    auVar97 = vpsrld_avx(auVar88,0x10);
    auVar118._4_4_ = DAT_1804fb6f8;
    auVar118._0_4_ = DAT_1804fb6f8;
    auVar118._8_4_ = DAT_1804fb6f8;
    auVar118._12_4_ = DAT_1804fb6f8;
    auVar88 = vpand_avx(auVar97 ^ auVar88,auVar118);
    auVar88 = vpcmpeqd_avx(auVar88,(undefined1  [16])0x0);
  }
  uVar31 = iVar56 + iVar61 + 0x599e952f;
  uVar32 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar32 = uVar32 >> 0x10 ^ uVar32;
  uVar31 = iVar56 + iVar61 + 0x43af8784;
  uVar33 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar33 = uVar33 >> 0x10 ^ uVar33;
  uVar31 = iVar75 + 0x599e952f;
  uVar34 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = iVar75 + 0x43af8784;
  uVar70 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = iVar72 + 0x599e952f;
  uVar73 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = iVar72 + 0x43af8784;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar77 = uVar33 % 0x38;
  iVar75 = uVar33 % 0x38 + 4;
  iVar72 = iVar56 + 0x2e13c79b;
  auVar119._4_4_ = iVar72;
  auVar119._0_4_ = iVar72;
  auVar119._8_4_ = iVar72;
  auVar119._12_4_ = iVar72;
  fVar171 = (float)(iVar36 - iVar54);
  fVar174 = (float)(int)(uVar50 - uVar30);
  fVar178 = (float)(iVar62 - iVar54);
  fVar181 = (float)(int)(uVar51 - uVar30);
  fVar183 = (float)(int)(uVar52 - uVar53);
  iVar74 = iVar74 - iVar65;
  uVar30 = uVar32 % 0x38;
  auVar120 = vpshufd_avx(auVar119,0xe0);
  auVar97._0_4_ = iVar76 + auVar120._0_4_;
  auVar97._4_4_ = auVar120._4_4_;
  auVar97._8_4_ = auVar120._8_4_;
  auVar97._12_4_ = auVar120._12_4_;
  auVar120 = vpsrld_avx(auVar97,0xd);
  auVar156._4_4_ = DAT_180501d50;
  auVar156._0_4_ = DAT_180501d50;
  auVar156._8_4_ = DAT_180501d50;
  auVar156._12_4_ = DAT_180501d50;
  auVar97 = vpmulld_avx(auVar120 ^ auVar97,auVar156);
  auVar120 = vpsrld_avx(auVar97,0x10);
  auVar121._4_4_ = DAT_180513200;
  auVar121._0_4_ = DAT_180513200;
  auVar121._8_4_ = DAT_180513200;
  auVar121._12_4_ = DAT_180513200;
  auVar157._4_4_ = DAT_180513204;
  auVar157._0_4_ = DAT_180513204;
  auVar157._8_4_ = DAT_180513204;
  auVar157._12_4_ = DAT_180513204;
  auVar120 = vpmulld_avx(auVar120 ^ auVar97,auVar121);
  fVar185 = (float)(int)(uVar35 - uVar53);
  auVar97 = vpminud_avx(auVar120,auVar157);
  auVar97 = vpcmpeqd_avx(auVar120,auVar97);
  uVar33 = vmovmskps_avx(auVar97);
  fVar198 = fVar171 * fVar171 + fVar174 * fVar174;
  fVar85 = fVar178 * fVar178 + fVar181 * fVar181;
  fVar86 = fVar183 * fVar183 + (float)(iVar74 * iVar74);
  iVar47 = iVar47 - iVar65;
  fVar133 = (float)(int)(((uVar70 >> 0x10 ^ uVar70) % 0x38 - iVar75) + -0x3c);
  fVar151 = (float)(int)((uVar34 >> 0x10 ^ uVar34) % 0x38 - uVar30);
  fVar9 = fVar185 * fVar185 + (float)(iVar47 * iVar47);
  fVar172 = (float)(int)(((uVar31 >> 0x10 ^ uVar31) % 0x38 - iVar75) + 0x44);
  fVar152 = (float)(int)((uVar73 >> 0x10 ^ uVar73) % 0x38 - uVar30);
  fVar10 = fVar133 * fVar133 + fVar151 * fVar151;
  fVar11 = fVar172 * fVar172 + fVar152 * fVar152;
  uVar30 = iVar61 + -0x27d4eb2f + iVar56 + 0x599e952f;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar31 = iVar61 + -0x27d4eb2f + iVar56 + 0x43af8784;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  iVar36 = uVar32 % 0x38 + 4;
  fVar115 = (float)(int)((uVar31 >> 0x10 ^ uVar31) % 0x38 - uVar77);
  iVar62 = ((uVar30 >> 0x10 ^ uVar30) % 0x38 - iVar36) + -0x3c;
  fVar12 = fVar115 * fVar115 + (float)(iVar62 * iVar62);
  uVar30 = iVar56 + iVar76 + 0x599e952f;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar31 = iVar56 + iVar76 + 0x43af8784;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  iVar72 = ((uVar30 >> 0x10 ^ uVar30) % 0x38 - iVar36) + 0x44;
  fVar116 = (float)(int)((uVar31 >> 0x10 ^ uVar31) % 0x38 - uVar77);
  fVar13 = fVar116 * fVar116 + (float)(iVar72 * iVar72);
  auVar88 = vpslld_avx(auVar88,0x1f);
  uVar31 = vmovmskps_avx(auVar88);
  uVar30 = param_2 << 6;
  bVar40 = (byte)uVar33;
  bVar41 = (bVar40 & 2) >> 1;
  bVar42 = (bVar40 & 4) >> 2;
  lVar1 = param_4 + 6;
  uVar26 = (ulonglong)uVar29;
  bVar43 = (byte)uVar31;
  bVar44 = (bVar43 & 2) >> 1;
  bVar45 = (bVar43 & 4) >> 2;
  lVar48 = 0;
  fVar79 = (float)iVar54;
  fVar80 = (float)iVar65;
  fVar81 = (float)iVar75;
  fVar82 = (float)iVar36;
  auVar179 = ZEXT864((ulonglong)DAT_1804ff0d8);
  auVar201 = ZEXT864((ulonglong)DAT_180501b68);
  auVar176 = ZEXT864(DAT_1804fb580);
  fVar134 = DAT_1804fb6e8;
  do {
    uVar34 = (uint)lVar48;
    uVar35 = uVar30 | uVar34;
    dVar154 = (double)uVar35;
    dVar186 = dVar154 * DAT_1804ff0d0 + DAT_180513208;
    dVar87 = auVar179._0_8_ * dVar154;
    dVar182 = dVar87 + DAT_180513210;
    dVar200 = dVar87 + DAT_180513218;
    dVar5 = dVar87 + DAT_180513220;
    dVar87 = dVar87 + DAT_180513228;
    dVar14 = auVar201._0_8_ * dVar154;
    dVar6 = dVar14 + DAT_180513230;
    dVar14 = dVar14 + DAT_180513238;
    dVar175 = dVar154 * DAT_180513240 + DAT_180513248;
    uVar32 = 0x3e;
    if (uVar34 < 0x3e) {
      uVar32 = uVar34;
    }
    uVar50 = 0x3c;
    if (uVar34 < 0x3c) {
      uVar50 = uVar34;
    }
    dVar7 = dVar154 * DAT_180513250 + DAT_180513258;
    dVar8 = dVar154 * DAT_180513260 + DAT_180513258;
    dVar154 = dVar154 * DAT_180513268 + DAT_180513270;
    auVar180 = ZEXT864(0);
    local_2f0 = 3;
    local_314 = 0xffffffc0;
    iVar36 = 7;
    local_2f8 = 0xffffff40;
    lVar58 = 0;
    do {
      uVar52 = (uint)lVar58;
      uVar51 = 0x3c;
      if (uVar52 < 0x3c) {
        uVar51 = uVar52;
      }
      uVar53 = 0x3e;
      if (uVar52 < 0x3e) {
        uVar53 = uVar52;
      }
      lVar38 = lVar58 * 0x40 + lVar48;
      puVar63 = (ushort *)(lVar38 * 0x18 + lVar1);
      _local_fc = ZEXT816(0);
      local_ec = 0.0;
      uVar70 = uVar29 | uVar52;
      FUN_1802390b0(param_1,uVar35,uVar70,local_108);
      auVar119 = auVar180._0_16_;
      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._0_4_));
      auVar88 = vcmpss_avx(ZEXT416(DAT_180502364),ZEXT416((uint)local_fc._0_4_),1);
      auVar122._4_4_ = DAT_180513278;
      auVar122._0_4_ = DAT_180513278;
      auVar122._8_4_ = DAT_180513278;
      auVar122._12_4_ = DAT_180513278;
      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_)),auVar122,auVar88);
      *(short *)(lVar1 + lVar38 * 0x18) = (short)(int)auVar88._0_4_;
      fVar83 = DAT_1804fef74;
      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._4_4_));
      auVar120 = ZEXT416((uint)DAT_1804fb290);
      auVar88 = vcmpss_avx(auVar120,ZEXT416((uint)local_fc._4_4_),1);
      auVar118 = ZEXT416(DAT_18051327c);
      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_ * DAT_1804fef74)),auVar118,
                              auVar88);
      *(char *)(param_4 + 0xc + lVar38 * 0x18) = (char)(int)auVar88._0_4_;
      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._8_4_));
      auVar88 = vcmpss_avx(auVar120,ZEXT416((uint)local_fc._8_4_),1);
      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_ * fVar83)),auVar118,auVar88);
      *(char *)(param_4 + 0xd + lVar38 * 0x18) = (char)(int)auVar88._0_4_;
      if (DAT_1804fe518 < local_ec) {
        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x40;
      }
      if (DAT_1804fe518 < fStack_f0) {
        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x80;
      }
      auVar187 = ZEXT1664(CONCAT88(auVar176._8_8_,(double)uVar70));
      dVar136 = (double)uVar70 * DAT_1804ff0d0 + DAT_180513280;
      fVar134 = (float)local_fc._8_4_;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      auVar98._0_8_ = (dVar186 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar98._8_8_ = (dVar186 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar88 = vshufpd_avx(auVar98,auVar98,1);
      dVar136 = (auVar98._0_8_ + auVar88._0_8_) * DAT_18059c558;
      auVar89._0_8_ = auVar98._0_8_ + dVar136;
      auVar89._8_8_ = auVar98._8_8_ + dVar136;
      auVar123._0_4_ = (int)auVar89._0_8_;
      auVar123._4_4_ = (int)auVar89._8_8_;
      auVar123._8_8_ = 0;
      auVar88 = vcvtdq2pd_avx(auVar123);
      auVar88 = vcmppd_avx(auVar89,auVar88,1);
      auVar88 = vshufps_avx(auVar88,auVar88,0xe8);
      auVar15._0_4_ = auVar88._0_4_ + auVar123._0_4_;
      auVar15._4_4_ = auVar88._4_4_ + auVar123._4_4_;
      auVar15._8_4_ = auVar88._8_4_;
      auVar15._12_4_ = auVar88._12_4_;
      dVar136 = DAT_18059c560 * (double)(int)(auVar15._0_4_ + auVar15._4_4_);
      auVar88 = vcvtdq2pd_avx(auVar15);
      auVar138._8_8_ = dVar136;
      auVar138._0_8_ = dVar136;
      auVar88 = vsubpd_avx(auVar88,auVar138);
      auVar97 = vsubpd_avx(auVar98,auVar88);
      auVar88 = vshufpd_avx(auVar97,auVar97,1);
      dVar117 = auVar97._0_8_;
      dVar96 = auVar88._0_8_;
      dVar136 = 0.0;
      dVar199 = auVar176._0_8_;
      if (dVar117 <= dVar96) {
        dVar173 = dVar199;
        dVar199 = 0.0;
      }
      else {
        dVar173 = 0.0;
      }
      uVar73 = auVar15._0_4_ & 0xff;
      uVar71 = (ulonglong)(auVar15._4_4_ & 0xff);
      dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
      if (0.0 <= dVar188) {
        dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                  (dVar117 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]] *
                            0x18));
      }
      dVar199 = DAT_18059c560 + (dVar117 - dVar199);
      dVar173 = DAT_18059c560 + (dVar96 - dVar173);
      dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
      dVar155 = 0.0;
      dVar188 = 0.0;
      if (0.0 <= dVar24) {
        dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                  (dVar199 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar96 < dVar117) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73)
                                    ] * 0x18) +
                  dVar173 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar96 < dVar117) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73)]
                             * 0x18));
      }
      dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
      dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
      dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
      if (0.0 <= dVar117) {
        dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                  (dVar199 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73] *
                            0x18));
      }
      *(char *)((longlong)puVar63 + 0xd) =
           ((float)((dVar136 + dVar188 + dVar155) * DAT_1804ff160) * DAT_1804fe628 + fVar134 <=
           DAT_1804fe530) * '\x03' + '\x01';
      dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_180513288;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      auVar99._0_8_ = (dVar182 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar99._8_8_ = (dVar182 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar88 = vshufpd_avx(auVar99,auVar99,1);
      dVar136 = (auVar99._0_8_ + auVar88._0_8_) * DAT_18059c558;
      auVar90._0_8_ = auVar99._0_8_ + dVar136;
      auVar90._8_8_ = auVar99._8_8_ + dVar136;
      auVar124._0_4_ = (int)auVar90._0_8_;
      auVar124._4_4_ = (int)auVar90._8_8_;
      auVar124._8_8_ = 0;
      auVar88 = vcvtdq2pd_avx(auVar124);
      auVar88 = vcmppd_avx(auVar90,auVar88,1);
      auVar88 = vshufps_avx(auVar88,auVar88,0xe8);
      auVar16._0_4_ = auVar88._0_4_ + auVar124._0_4_;
      auVar16._4_4_ = auVar88._4_4_ + auVar124._4_4_;
      auVar16._8_4_ = auVar88._8_4_;
      auVar16._12_4_ = auVar88._12_4_;
      dVar136 = DAT_18059c560 * (double)(int)(auVar16._0_4_ + auVar16._4_4_);
      auVar88 = vcvtdq2pd_avx(auVar16);
      auVar139._8_8_ = dVar136;
      auVar139._0_8_ = dVar136;
      auVar88 = vsubpd_avx(auVar88,auVar139);
      auVar97 = vsubpd_avx(auVar99,auVar88);
      auVar88 = vshufpd_avx(auVar97,auVar97,1);
      dVar117 = auVar97._0_8_;
      dVar96 = auVar88._0_8_;
      dVar136 = 0.0;
      dVar199 = auVar176._0_8_;
      if (dVar117 <= dVar96) {
        dVar173 = dVar199;
        dVar199 = 0.0;
      }
      else {
        dVar173 = 0.0;
      }
      uVar73 = auVar16._0_4_ & 0xff;
      uVar71 = (ulonglong)(auVar16._4_4_ & 0xff);
      dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
      if (0.0 <= dVar188) {
        dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                  (dVar117 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]] *
                            0x18));
      }
      dVar199 = DAT_18059c560 + (dVar117 - dVar199);
      dVar173 = DAT_18059c560 + (dVar96 - dVar173);
      dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
      dVar155 = 0.0;
      dVar188 = 0.0;
      if (0.0 <= dVar24) {
        dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                  (dVar199 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar96 < dVar117) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73)
                                    ] * 0x18) +
                  dVar173 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar96 < dVar117) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73)]
                             * 0x18));
      }
      dVar199 = DAT_18059c560 + DAT_18059c560 + dVar117 + DAT_1804fb630;
      dVar96 = DAT_18059c560 + DAT_18059c560 + dVar96 + DAT_1804fb630;
      dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
      if (0.0 <= dVar117) {
        dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                  (dVar199 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73] *
                            0x18));
      }
      fVar134 = (float)((dVar136 + dVar188 + dVar155) * DAT_1804ff160) * DAT_1804fe5dc;
      dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_180513290;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
      auVar100._0_8_ = (dVar200 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar100._8_8_ = (dVar200 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar88 = vshufpd_avx(auVar100,auVar100,1);
      dVar136 = (auVar100._0_8_ + auVar88._0_8_) * DAT_18059c558;
      auVar91._0_8_ = auVar100._0_8_ + dVar136;
      auVar91._8_8_ = auVar100._8_8_ + dVar136;
      auVar125._0_4_ = (int)auVar91._0_8_;
      auVar125._4_4_ = (int)auVar91._8_8_;
      auVar125._8_8_ = 0;
      auVar88 = vcvtdq2pd_avx(auVar125);
      auVar88 = vcmppd_avx(auVar91,auVar88,1);
      auVar88 = vshufps_avx(auVar88,auVar88,0xe8);
      auVar17._0_4_ = auVar88._0_4_ + auVar125._0_4_;
      auVar17._4_4_ = auVar88._4_4_ + auVar125._4_4_;
      auVar17._8_4_ = auVar88._8_4_;
      auVar17._12_4_ = auVar88._12_4_;
      dVar136 = DAT_18059c560 * (double)(int)(auVar17._0_4_ + auVar17._4_4_);
      auVar88 = vcvtdq2pd_avx(auVar17);
      auVar140._8_8_ = dVar136;
      auVar140._0_8_ = dVar136;
      auVar88 = vsubpd_avx(auVar88,auVar140);
      auVar97 = vsubpd_avx(auVar100,auVar88);
      auVar88 = vshufpd_avx(auVar97,auVar97,1);
      dVar117 = auVar97._0_8_;
      dVar96 = auVar88._0_8_;
      dVar136 = 0.0;
      dVar199 = auVar176._0_8_;
      if (dVar117 <= dVar96) {
        dVar173 = dVar199;
        dVar199 = 0.0;
      }
      else {
        dVar173 = 0.0;
      }
      uVar73 = auVar17._0_4_ & 0xff;
      uVar71 = (ulonglong)(auVar17._4_4_ & 0xff);
      dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
      if (0.0 <= dVar188) {
        dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                  (dVar117 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]] *
                            0x18));
      }
      dVar199 = DAT_18059c560 + (dVar117 - dVar199);
      dVar173 = DAT_18059c560 + (dVar96 - dVar173);
      dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
      dVar155 = 0.0;
      dVar188 = 0.0;
      if (0.0 <= dVar24) {
        dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                  (dVar199 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar96 < dVar117) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73)
                                    ] * 0x18) +
                  dVar173 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar96 < dVar117) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73)]
                             * 0x18));
      }
      dVar199 = DAT_18059c560 + DAT_18059c560 + dVar117 + DAT_1804fb630;
      dVar96 = DAT_18059c560 + DAT_18059c560 + dVar96 + DAT_1804fb630;
      dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
      if (0.0 <= dVar117) {
        dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                  (dVar199 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73] *
                            0x18));
      }
      fVar83 = (float)((dVar136 + dVar188 + dVar155) * DAT_1804ff160) * DAT_1804fe5dc;
      uVar73 = uVar35 * 0x165667b1 + 0x62e63861 + uVar70 * 0x27d4eb2f;
      uVar73 = (uVar73 >> 0xd ^ uVar73) * 0x4bf19f61;
      uVar73 = (((uVar73 >> 0x10 ^ uVar73) % 3 + uVar35) / 3) * 3;
      uVar77 = uVar70 * 0x27d4eb2f + uVar35 * 0x165667b1 + -0x20ad2fc2;
      uVar77 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
      uVar77 = (((uVar77 >> 0x10 ^ uVar77) % 3 + uVar70) / 3) * 3;
      auVar180._0_8_ = FUN_1802394a0(param_1,uVar73,uVar77);
      auVar180._8_56_ = extraout_var;
      auVar88 = auVar180._0_16_;
      fVar84 = (float)auVar180._0_8_;
      if (0.0 < fVar84) {
        fVar153 = (fVar84 + DAT_180513298) * DAT_1804fe5dc;
        auVar179 = ZEXT464((uint)fVar153);
        auVar97 = ZEXT416((uint)fVar153);
        fVar153 = fVar84 * DAT_1804fe778;
        dVar136 = (double)uVar77 * DAT_1805132a0 + DAT_1805132a8;
        dVar199 = (double)uVar73 * DAT_1805132a0 + DAT_1805132b0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        auVar126._0_8_ = (dVar199 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar126._8_8_ = (dVar199 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar120 = vshufpd_avx(auVar126,auVar126,1);
        dVar136 = (auVar126._0_8_ + auVar120._0_8_) * DAT_18059c558;
        auVar101._0_8_ = auVar126._0_8_ + dVar136;
        auVar101._8_8_ = auVar126._8_8_ + dVar136;
        auVar141._0_4_ = (int)auVar101._0_8_;
        auVar141._4_4_ = (int)auVar101._8_8_;
        auVar141._8_8_ = 0;
        auVar120 = vcvtdq2pd_avx(auVar141);
        auVar120 = vcmppd_avx(auVar101,auVar120,1);
        auVar120 = vshufps_avx(auVar120,auVar120,0xe8);
        auVar18._0_4_ = auVar120._0_4_ + auVar141._0_4_;
        auVar18._4_4_ = auVar120._4_4_ + auVar141._4_4_;
        auVar18._8_4_ = auVar120._8_4_;
        auVar18._12_4_ = auVar120._12_4_;
        dVar136 = DAT_18059c560 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
        auVar120 = vcvtdq2pd_avx(auVar18);
        auVar158._8_8_ = dVar136;
        auVar158._0_8_ = dVar136;
        auVar120 = vsubpd_avx(auVar120,auVar158);
        auVar118 = vsubpd_avx(auVar126,auVar120);
        auVar120 = vshufpd_avx(auVar118,auVar118,1);
        dVar117 = auVar118._0_8_;
        dVar96 = auVar120._0_8_;
        dVar136 = 0.0;
        dVar199 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar199;
          dVar199 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar73 = auVar18._0_4_ & 0xff;
        uVar71 = (ulonglong)(auVar18._4_4_ & 0xff);
        dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18));
        }
        dVar199 = DAT_18059c560 + (dVar117 - dVar199);
        dVar173 = DAT_18059c560 + (dVar96 - dVar173);
        dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] +
                                       uVar73)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
        dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
        dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18));
        }
        auVar97 = vmaxss_avx(auVar97,ZEXT816(0));
        *puVar63 = (ushort)(int)(fVar153 * ((DAT_1804fb290 - auVar97._0_4_) *
                                            ((float)((dVar188 + dVar136 + dVar155) * DAT_1804ff160)
                                             * DAT_1804fb6e8 + DAT_1804fb6e8) + auVar97._0_4_) +
                                (float)*puVar63);
        auVar179 = ZEXT864((ulonglong)DAT_1804ff0d8);
        auVar201 = ZEXT864((ulonglong)DAT_180501b68);
      }
      auVar97 = ZEXT816(0);
      auVar180 = ZEXT1664(CONCAT124(auVar176._4_12_,(float)(int)uVar52));
      fVar84 = auVar88._0_4_;
      if (fVar84 < DAT_1804fb290) {
        fVar134 = fVar134 + (float)(int)uVar34;
        fVar83 = (float)(int)uVar52 + fVar83;
        auVar150 = ZEXT464(DAT_1805132b8);
        auVar120 = ZEXT416(DAT_1805132b8);
        if ((uVar31 & 1) == 0) {
          if (bVar44 != 0) goto LAB_180231c67;
LAB_180230ba8:
          auVar120 = auVar150._0_16_;
          if (bVar45 != 0) goto LAB_180231d1e;
LAB_180230bb6:
          auVar120 = auVar150._0_16_;
          if (bVar43 >> 3 != 0) goto LAB_180231dd2;
LAB_180230bc1:
          fVar134 = auVar150._0_4_;
        }
        else {
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar198) {
            auVar148._0_4_ = ((fVar134 - fVar79) * fVar171 + (fVar83 - fVar80) * fVar174) / fVar198;
            auVar148._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar120 = vmaxss_avx(ZEXT816(0),auVar148);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar148,1);
            auVar189._4_4_ = DAT_1804fb290;
            auVar189._0_4_ = DAT_1804fb290;
            auVar189._8_4_ = DAT_1804fb290;
            auVar189._12_4_ = DAT_1804fb290;
            auVar120 = vblendvps_avx(auVar120,auVar189,auVar97);
            fVar153 = auVar120._0_4_ * fVar171 + fVar79;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar120._0_4_ * fVar174;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),
                                ZEXT416(DAT_1805132b8));
          auVar150 = ZEXT1664(auVar120);
          if (bVar44 == 0) goto LAB_180230ba8;
LAB_180231c67:
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar85) {
            auVar164._0_4_ = ((fVar134 - fVar79) * fVar178 + (fVar83 - fVar80) * fVar181) / fVar85;
            auVar164._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar164);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar164,1);
            auVar190._4_4_ = DAT_1804fb290;
            auVar190._0_4_ = DAT_1804fb290;
            auVar190._8_4_ = DAT_1804fb290;
            auVar190._12_4_ = DAT_1804fb290;
            auVar118 = vblendvps_avx(auVar118,auVar190,auVar97);
            fVar153 = fVar79 + auVar118._0_4_ * fVar178;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar118._0_4_ * fVar181;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),auVar120);
          auVar150 = ZEXT1664(auVar120);
          if (bVar45 == 0) goto LAB_180230bb6;
LAB_180231d1e:
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar86) {
            auVar165._0_4_ =
                 ((fVar134 - fVar79) * fVar183 + (fVar83 - fVar80) * (float)iVar74) / fVar86;
            auVar165._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar165);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar165,1);
            auVar191._4_4_ = DAT_1804fb290;
            auVar191._0_4_ = DAT_1804fb290;
            auVar191._8_4_ = DAT_1804fb290;
            auVar191._12_4_ = DAT_1804fb290;
            auVar118 = vblendvps_avx(auVar118,auVar191,auVar97);
            fVar153 = fVar79 + auVar118._0_4_ * fVar183;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar118._0_4_ * (float)iVar74;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),auVar120);
          auVar150 = ZEXT1664(auVar120);
          if (bVar43 >> 3 == 0) goto LAB_180230bc1;
LAB_180231dd2:
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar9) {
            auVar166._0_4_ =
                 ((fVar134 - fVar79) * fVar185 + (fVar83 - fVar80) * (float)iVar47) / fVar9;
            auVar166._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar166);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar166,1);
            auVar192._4_4_ = DAT_1804fb290;
            auVar192._0_4_ = DAT_1804fb290;
            auVar192._8_4_ = DAT_1804fb290;
            auVar192._12_4_ = DAT_1804fb290;
            auVar118 = vblendvps_avx(auVar118,auVar192,auVar97);
            fVar153 = fVar79 + auVar118._0_4_ * fVar185;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar118._0_4_ * (float)iVar47;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),auVar120);
          fVar134 = auVar120._0_4_;
        }
        if (fVar134 <= DAT_1805132bc) {
          *(undefined1 *)((longlong)puVar63 + 0xd) = 2;
          auVar120 = vminss_avx(ZEXT416((uint)DAT_1804fe550),ZEXT416((uint)(fVar84 * DAT_1804fe704))
                               );
          auVar97 = vcmpss_avx(ZEXT416((uint)(fVar84 * DAT_1804fe704)),auVar97,1);
          *(char *)(puVar63 + 6) = (char)(int)(float)(~auVar97._0_4_ & auVar120._0_4_);
        }
      }
      auVar150 = ZEXT464((uint)DAT_1804fb290);
      if (DAT_1804fb6e8 <= fVar84) {
LAB_180231140:
        fVar83 = auVar150._0_4_ * DAT_1804fe654;
        dVar136 = auVar187._0_8_ * auVar201._0_8_ + DAT_1805132d8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        fVar134 = DAT_1804fb6e8;
        fVar84 = auVar150._0_4_;
        auVar129._0_8_ = (dVar6 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar129._8_8_ = (dVar6 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar97 = vshufpd_avx(auVar129,auVar129,1);
        dVar136 = (auVar129._0_8_ + auVar97._0_8_) * DAT_18059c558;
        auVar105._0_8_ = auVar129._0_8_ + dVar136;
        auVar105._8_8_ = auVar129._8_8_ + dVar136;
        auVar144._0_4_ = (int)auVar105._0_8_;
        auVar144._4_4_ = (int)auVar105._8_8_;
        auVar144._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar144);
        auVar97 = vcmppd_avx(auVar105,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar21._0_4_ = auVar97._0_4_ + auVar144._0_4_;
        auVar21._4_4_ = auVar97._4_4_ + auVar144._4_4_;
        auVar21._8_4_ = auVar97._8_4_;
        auVar21._12_4_ = auVar97._12_4_;
        dVar136 = DAT_18059c560 * (double)(int)(auVar21._0_4_ + auVar21._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar21);
        auVar161._8_8_ = dVar136;
        auVar161._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar161);
        auVar120 = vsubpd_avx(auVar129,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar199 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar199;
          dVar199 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar73 = auVar21._0_4_ & 0xff;
        uVar71 = (ulonglong)(auVar21._4_4_ & 0xff);
        dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18));
        }
        dVar199 = DAT_18059c560 + (dVar117 - dVar199);
        dVar173 = DAT_18059c560 + (dVar96 - dVar173);
        dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] +
                                       uVar73)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
        dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
        dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18));
        }
        auVar97 = ZEXT416((uint)(fVar83 * ((float)((dVar188 + dVar136 + dVar155) * DAT_1804ff160) +
                                          DAT_1804fb290) + (float)*puVar63));
        auVar120 = vmaxss_avx(ZEXT816(0),auVar97);
        auVar97 = vcmpss_avx(ZEXT416(DAT_180502364),auVar97,1);
        auVar145._4_4_ = DAT_180513278;
        auVar145._0_4_ = DAT_180513278;
        auVar145._8_4_ = DAT_180513278;
        auVar145._12_4_ = DAT_180513278;
        auVar97 = vblendvps_avx(ZEXT416((uint)(DAT_1804fb6e8 + auVar120._0_4_)),auVar145,auVar97);
        *puVar63 = (ushort)(int)auVar97._0_4_;
        dVar136 = auVar187._0_8_ * auVar201._0_8_ + DAT_180501df8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        auVar130._0_8_ = (dVar14 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar130._8_8_ = (dVar14 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar97 = vshufpd_avx(auVar130,auVar130,1);
        dVar136 = (auVar130._0_8_ + auVar97._0_8_) * DAT_18059c558;
        auVar106._0_8_ = auVar130._0_8_ + dVar136;
        auVar106._8_8_ = auVar130._8_8_ + dVar136;
        auVar146._0_4_ = (int)auVar106._0_8_;
        auVar146._4_4_ = (int)auVar106._8_8_;
        auVar146._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar146);
        auVar97 = vcmppd_avx(auVar106,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar22._0_4_ = auVar97._0_4_ + auVar146._0_4_;
        auVar22._4_4_ = auVar97._4_4_ + auVar146._4_4_;
        auVar22._8_4_ = auVar97._8_4_;
        auVar22._12_4_ = auVar97._12_4_;
        dVar136 = DAT_18059c560 * (double)(int)(auVar22._0_4_ + auVar22._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar22);
        auVar162._8_8_ = dVar136;
        auVar162._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar162);
        auVar120 = vsubpd_avx(auVar130,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar199 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar199;
          dVar199 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar73 = auVar22._0_4_ & 0xff;
        uVar71 = (ulonglong)(auVar22._4_4_ & 0xff);
        dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18));
        }
        dVar199 = DAT_18059c560 + (dVar117 - dVar199);
        dVar173 = DAT_18059c560 + (dVar96 - dVar173);
        dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] +
                                       uVar73)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73
                                      )] * 0x18));
        }
        dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
        dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
        dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18));
        }
        auVar97 = vminss_avx(ZEXT416((uint)(auVar88._0_4_ * DAT_1804fe550)),
                             ZEXT416((uint)DAT_1804fb290));
        fVar83 = auVar97._0_4_ +
                 fVar134 * ((float)((dVar136 + dVar188 + dVar155) * DAT_1804ff160) + DAT_1804fb290);
        if ((*(byte *)((longlong)puVar63 + 0xd) & 0xfe) == 2) {
          fVar83 = fVar134 * fVar83;
        }
        fVar83 = fVar84 * fVar83 * DAT_1804fb340;
        dVar136 = auVar187._0_8_ * DAT_180513240 + DAT_1805132e0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        auVar131._0_8_ = (dVar175 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar131._8_8_ = (dVar175 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar97 = vshufpd_avx(auVar131,auVar131,1);
        dVar136 = (auVar131._0_8_ + auVar97._0_8_) * DAT_18059c558;
        auVar107._0_8_ = auVar131._0_8_ + dVar136;
        auVar107._8_8_ = auVar131._8_8_ + dVar136;
        auVar147._0_4_ = (int)auVar107._0_8_;
        auVar147._4_4_ = (int)auVar107._8_8_;
        auVar147._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar147);
        auVar97 = vcmppd_avx(auVar107,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar23._0_4_ = auVar97._0_4_ + auVar147._0_4_;
        auVar23._4_4_ = auVar97._4_4_ + auVar147._4_4_;
        auVar23._8_4_ = auVar97._8_4_;
        auVar23._12_4_ = auVar97._12_4_;
        dVar136 = DAT_18059c560 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar23);
        auVar163._8_8_ = dVar136;
        auVar163._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar163);
        auVar120 = vsubpd_avx(auVar131,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar199 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar199;
          dVar199 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar73 = auVar23._0_4_ & 0xff;
        uVar71 = (ulonglong)(auVar23._4_4_ & 0xff);
        dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18));
        }
        dVar199 = DAT_18059c560 + (dVar117 - dVar199);
        dVar173 = DAT_18059c560 + (dVar96 - dVar173);
        dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] +
                                       uVar73)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
        dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
        dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18));
        }
        auVar180 = ZEXT1664(ZEXT816(0));
        auVar97 = ZEXT416((uint)(fVar83 * (float)((dVar188 + dVar136 + dVar155) * DAT_1804ff160) +
                                (float)*puVar63));
        auVar120 = vmaxss_avx(ZEXT816(0),auVar97);
        auVar97 = vcmpss_avx(ZEXT416(DAT_180502364),auVar97,1);
        auVar137._4_4_ = DAT_180513278;
        auVar137._0_4_ = DAT_180513278;
        auVar137._8_4_ = DAT_180513278;
        auVar137._12_4_ = DAT_180513278;
        auVar97 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar120._0_4_)),auVar137,auVar97);
        *puVar63 = (ushort)(int)auVar97._0_4_;
        if (((char)puVar63[9] == '\0') && (4 < (byte)(*(char *)((longlong)puVar63 + 0xd) - 5U))) {
          uVar73 = 0x3e;
          if (uVar52 < 0x3e) {
            uVar73 = uVar52;
          }
          if ((uVar34 - 1 <= uVar32 + 1) && (uVar52 - 1 <= uVar73 + 1)) {
            uVar73 = uVar34 - 1;
            do {
              uVar77 = local_314;
              iVar54 = uVar53 + local_2f0;
              do {
                if ((*(byte *)(param_4 + 0x13 + (ulonglong)(uVar77 & 0xfc0 | uVar73 & 0x3f) * 0x18)
                    & 0xfe) == 2) goto LAB_18022ff8c;
                uVar77 = uVar77 + 0x40;
                iVar54 = iVar54 + -1;
              } while (iVar54 != 0);
              bVar78 = uVar73 != uVar32 + 1;
              uVar73 = uVar73 + 1;
            } while (bVar78);
          }
          uVar53 = 0x3c;
          if (uVar52 < 0x3c) {
            uVar53 = uVar52;
          }
          if ((uVar34 - 3 <= uVar50 + 3) && (uVar52 - 3 <= uVar53 + 3)) {
            uVar52 = uVar34 - 3;
            do {
              uVar53 = local_2f8;
              iVar54 = uVar51 + iVar36;
              do {
                if ((byte)(*(char *)(param_4 + 0x13 +
                                    (ulonglong)(uVar53 & 0xfc0 | uVar52 & 0x3f) * 0x18) - 5U) < 5)
                goto LAB_18022ff8c;
                uVar53 = uVar53 + 0x40;
                iVar54 = iVar54 + -1;
              } while (iVar54 != 0);
              bVar78 = uVar52 != uVar50 + 3;
              uVar52 = uVar52 + 1;
            } while (bVar78);
          }
          auVar150 = ZEXT1664(auVar88);
          dVar136 = auVar187._0_8_ * DAT_180513250 + DAT_180513220;
          dVar199 = DAT_180513220;
          if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
          }
          auVar184._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar7,dVar136);
          auVar184._8_56_ = extraout_var_00;
          auVar184 = ZEXT1664(auVar184._0_16_);
          dVar199 = auVar187._0_8_ * DAT_180513260 + dVar199;
          if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
          }
          fVar83 = (float)FUN_1800e2850(&DAT_18059bb38,dVar8,dVar199);
          auVar180 = ZEXT1664(ZEXT816(0));
          fVar83 = auVar184._0_4_ * DAT_1804fe514 + fVar83 * DAT_1804fe518 + DAT_1804fe540;
          auVar88 = ZEXT416((uint)(fVar83 + fVar83));
          auVar97 = vminss_avx(ZEXT416(DAT_1804fbfd8),auVar88);
          auVar88 = vcmpss_avx(auVar88,ZEXT816(0),1);
          fVar83 = (float)(~auVar88._0_4_ & auVar97._0_4_);
          if (0.0 < auVar150._0_4_) {
            dVar136 = auVar187._0_8_ * DAT_180513268 + DAT_1805132e8;
            if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
            }
            fVar84 = (float)FUN_1800e2850(&DAT_18059bb38,dVar136,dVar154);
            auVar88 = ZEXT416((uint)((fVar134 + fVar84) * DAT_1804fe5a0));
            auVar97 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar88);
            auVar88 = vcmpss_avx(auVar88,auVar180._0_16_,1);
            fVar84 = (float)(~auVar88._0_4_ & auVar97._0_4_);
            fVar83 = fVar83 + auVar150._0_4_ * fVar84 * fVar84 * fVar84;
          }
          if (auVar180._0_4_ < fVar83) {
            auVar88 = ZEXT416((uint)(fVar83 * DAT_1804fe6a4 + DAT_1804fe550 +
                                    (float)(byte)puVar63[6]));
            auVar97 = vmaxss_avx(auVar180._0_16_,auVar88);
            auVar88 = vcmpss_avx(ZEXT416((uint)DAT_1804fef74),auVar88,1);
            auVar132._4_4_ = DAT_1804fef74;
            auVar132._0_4_ = DAT_1804fef74;
            auVar132._8_4_ = DAT_1804fef74;
            auVar132._12_4_ = DAT_1804fef74;
            auVar88 = vblendvps_avx(auVar97,auVar132,auVar88);
            *(char *)(puVar63 + 6) = (char)(int)auVar88._0_4_;
            *(undefined1 *)(puVar63 + 5) = 0;
            if (DAT_1804fe6b8 < fVar83) {
              if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
              fVar83 = (float)FUN_1800e2850(&DAT_18059bb38,(double)(uVar35 * 7 + 0x18080),
                                            (double)(uVar70 * 7 + 0x2727));
              if (auVar180._0_4_ < fVar83) {
                *(undefined1 *)((longlong)puVar63 + 0xd) = 4;
              }
            }
          }
        }
      }
      else {
        dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_1805132c0;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        fVar134 = auVar180._0_4_;
        auVar127._0_8_ = (dVar5 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar127._8_8_ = (dVar5 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar97 = vshufpd_avx(auVar127,auVar127,1);
        dVar136 = (auVar127._0_8_ + auVar97._0_8_) * DAT_18059c558;
        auVar102._0_8_ = auVar127._0_8_ + dVar136;
        auVar102._8_8_ = auVar127._8_8_ + dVar136;
        auVar142._0_4_ = (int)auVar102._0_8_;
        auVar142._4_4_ = (int)auVar102._8_8_;
        auVar142._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar142);
        auVar97 = vcmppd_avx(auVar102,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar19._0_4_ = auVar97._0_4_ + auVar142._0_4_;
        auVar19._4_4_ = auVar97._4_4_ + auVar142._4_4_;
        auVar19._8_4_ = auVar97._8_4_;
        auVar19._12_4_ = auVar97._12_4_;
        dVar136 = DAT_18059c560 * (double)(int)(auVar19._0_4_ + auVar19._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar19);
        auVar159._8_8_ = dVar136;
        auVar159._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar159);
        auVar120 = vsubpd_avx(auVar127,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar199 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar199;
          dVar199 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar73 = auVar19._0_4_ & 0xff;
        uVar71 = (ulonglong)(auVar19._4_4_ & 0xff);
        dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18));
        }
        dVar199 = DAT_18059c560 + (dVar117 - dVar199);
        dVar173 = DAT_18059c560 + (dVar96 - dVar173);
        dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] +
                                       uVar73)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73
                                      )] * 0x18));
        }
        dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
        dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
        dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18));
        }
        fVar83 = (float)((dVar136 + dVar188 + dVar155) * DAT_1804ff160) * DAT_1804fe550;
        dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_1805132c8;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        auVar128._0_8_ = (dVar87 * _DAT_1804ff140 + dVar136 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar128._8_8_ = (dVar87 * _UNK_1804ff148 + dVar136 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar97 = vshufpd_avx(auVar128,auVar128,1);
        dVar136 = (auVar128._0_8_ + auVar97._0_8_) * DAT_18059c558;
        auVar103._0_8_ = auVar128._0_8_ + dVar136;
        auVar103._8_8_ = auVar128._8_8_ + dVar136;
        auVar143._0_4_ = (int)auVar103._0_8_;
        auVar143._4_4_ = (int)auVar103._8_8_;
        auVar143._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar143);
        auVar97 = vcmppd_avx(auVar103,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar20._0_4_ = auVar97._0_4_ + auVar143._0_4_;
        auVar20._4_4_ = auVar97._4_4_ + auVar143._4_4_;
        auVar20._8_4_ = auVar97._8_4_;
        auVar20._12_4_ = auVar97._12_4_;
        dVar136 = DAT_18059c560 * (double)(int)(auVar20._0_4_ + auVar20._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar20);
        auVar160._8_8_ = dVar136;
        auVar160._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar160);
        auVar120 = vsubpd_avx(auVar128,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar199 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar199;
          dVar199 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar73 = auVar20._0_4_ & 0xff;
        uVar71 = (ulonglong)(auVar20._4_4_ & 0xff);
        dVar188 = (DAT_1804fb5c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar73 + (ulonglong)(byte)(&DAT_18059c158)[uVar71]]
                              * 0x18));
        }
        dVar199 = DAT_18059c560 + (dVar117 - dVar199);
        dVar173 = DAT_18059c560 + (dVar96 - dVar173);
        dVar24 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] +
                                       uVar73)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar117 <= dVar96) + uVar71] + uVar73
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar199 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar117;
        dVar96 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar96;
        dVar117 = (DAT_1804fb5c8 - dVar199 * dVar199) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar199 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar71] + (ulonglong)uVar73]
                              * 0x18));
        }
        fVar83 = fVar83 + (float)(int)uVar34;
        fVar134 = fVar134 + (float)((dVar188 + dVar136 + dVar155) * DAT_1804ff160) * DAT_1804fe550;
        auVar150 = ZEXT464(DAT_1805132b8);
        auVar97 = ZEXT416(DAT_1805132b8);
        auVar180 = ZEXT1664(ZEXT816(0));
        if (bVar40 >> 3 == 0) {
          if (bVar42 != 0) goto LAB_180231f42;
LAB_1802310df:
          auVar97 = auVar150._0_16_;
          if (bVar41 != 0) goto LAB_180231fe9;
LAB_1802310ed:
          auVar97 = auVar150._0_16_;
          if ((uVar33 & 1) != 0) goto LAB_180232090;
LAB_1802310fb:
          fVar134 = auVar150._0_4_;
        }
        else {
          fVar84 = fVar81;
          fVar153 = fVar82;
          if (0.0 < fVar10) {
            auVar149._0_4_ = ((fVar83 - fVar81) * fVar133 + (fVar134 - fVar82) * fVar151) / fVar10;
            auVar149._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar120 = vmaxss_avx(ZEXT816(0),auVar149);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar149,1);
            auVar193._4_4_ = DAT_1804fb290;
            auVar193._0_4_ = DAT_1804fb290;
            auVar193._8_4_ = DAT_1804fb290;
            auVar193._12_4_ = DAT_1804fb290;
            auVar97 = vblendvps_avx(auVar120,auVar193,auVar97);
            fVar84 = fVar81 + auVar97._0_4_ * fVar133;
            fVar153 = fVar82 + auVar97._0_4_ * fVar151;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),
                               ZEXT416(DAT_1805132b8));
          auVar150 = ZEXT1664(auVar97);
          if (bVar42 == 0) goto LAB_1802310df;
LAB_180231f42:
          fVar84 = fVar81;
          fVar153 = fVar82;
          if (0.0 < fVar11) {
            auVar167._0_4_ = ((fVar83 - fVar81) * fVar172 + (fVar134 - fVar82) * fVar152) / fVar11;
            auVar167._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar167);
            auVar120 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar167,1);
            auVar194._4_4_ = DAT_1804fb290;
            auVar194._0_4_ = DAT_1804fb290;
            auVar194._8_4_ = DAT_1804fb290;
            auVar194._12_4_ = DAT_1804fb290;
            auVar120 = vblendvps_avx(auVar118,auVar194,auVar120);
            fVar84 = fVar81 + auVar120._0_4_ * fVar172;
            auVar180 = ZEXT864(0);
            fVar153 = fVar82 + auVar120._0_4_ * fVar152;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),auVar97);
          auVar150 = ZEXT1664(auVar97);
          if (bVar41 == 0) goto LAB_1802310ed;
LAB_180231fe9:
          fVar84 = fVar81;
          fVar153 = fVar82;
          if (0.0 < fVar12) {
            auVar168._0_4_ =
                 ((fVar83 - fVar81) * fVar115 + (fVar134 - fVar82) * (float)iVar62) / fVar12;
            auVar168._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar168);
            auVar120 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar168,1);
            auVar195._4_4_ = DAT_1804fb290;
            auVar195._0_4_ = DAT_1804fb290;
            auVar195._8_4_ = DAT_1804fb290;
            auVar195._12_4_ = DAT_1804fb290;
            auVar120 = vblendvps_avx(auVar118,auVar195,auVar120);
            fVar84 = fVar81 + auVar120._0_4_ * fVar115;
            auVar180 = ZEXT864(0);
            fVar153 = fVar82 + auVar120._0_4_ * (float)iVar62;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),auVar97);
          auVar150 = ZEXT1664(auVar97);
          if ((uVar33 & 1) == 0) goto LAB_1802310fb;
LAB_180232090:
          fVar153 = fVar82;
          fVar84 = fVar81;
          if (0.0 < fVar13) {
            auVar169._0_4_ =
                 ((fVar83 - fVar81) * fVar116 + (fVar134 - fVar82) * (float)iVar72) / fVar13;
            auVar169._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar169);
            auVar120 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar169,1);
            auVar196._4_4_ = DAT_1804fb290;
            auVar196._0_4_ = DAT_1804fb290;
            auVar196._8_4_ = DAT_1804fb290;
            auVar196._12_4_ = DAT_1804fb290;
            auVar120 = vblendvps_avx(auVar118,auVar196,auVar120);
            auVar180 = ZEXT864(0);
            fVar84 = fVar81 + auVar120._0_4_ * fVar116;
            fVar153 = fVar82 + auVar120._0_4_ * (float)iVar72;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),auVar97);
          fVar134 = auVar97._0_4_;
        }
        if (DAT_1804fe5dc < fVar134) {
          auVar150 = ZEXT464((uint)DAT_1804fb290);
          if (fVar134 <= DAT_180512d70) {
            auVar104._0_4_ = (fVar134 + DAT_1804fe544) / DAT_1805132d0;
            auVar104._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar97 = vminss_avx(auVar104,ZEXT416((uint)DAT_1804fb290));
            auVar150 = ZEXT1664(auVar97);
          }
          goto LAB_180231140;
        }
        *(undefined1 *)(puVar63 + 9) = 1;
        *(undefined1 *)(puVar63 + 5) = 0xf6;
        auVar88 = ZEXT416((uint)(auVar88._0_4_ * DAT_1804fe704));
        auVar97 = vminss_avx(ZEXT416((uint)DAT_1804fe550),auVar88);
        auVar88 = vcmpss_avx(auVar88,auVar180._0_16_,1);
        *(char *)(puVar63 + 6) = (char)(int)(float)(~auVar88._0_4_ & auVar97._0_4_);
        fVar134 = DAT_1804fb6e8;
        if ((ushort)(*puVar63 - 10) < 0x1ea) {
          iVar54 = 0x1ea - (uint)*puVar63;
          *(byte *)(puVar63 + 5) = (byte)(iVar54 >> 0x1f) & (byte)iVar54;
        }
      }
LAB_18022ff8c:
      lVar58 = lVar58 + 1;
      local_2f0 = local_2f0 + -1;
      local_314 = local_314 + 0x40;
      iVar36 = iVar36 + -1;
      local_2f8 = local_2f8 + 0x40;
    } while (lVar58 != 0x40);
    lVar48 = lVar48 + 1;
  } while (lVar48 != 0x40);
  lVar48 = 1;
  lVar58 = param_4;
  do {
    lVar38 = lVar48 + 1;
    iVar36 = ((uint)lVar48 | uVar30) * 0x165667b1;
    uVar31 = 1;
    lVar48 = 0xc30;
    do {
      if (((*(char *)(lVar58 + -0x600 + lVar48) == '\x01') &&
          (*(char *)(lVar58 + -0x604 + lVar48) == '\0')) &&
         ((*(byte *)(lVar58 + -0x605 + lVar48) & 0xfe) != 2)) {
        iVar47 = (int)*(char *)(lVar58 + -0x608 + lVar48) +
                 (uint)*(ushort *)(lVar58 + -0x612 + lVar48);
        uVar32 = 0;
        if (*(char *)(lVar58 + -0x618 + lVar48) == '\x01') {
          iVar54 = (int)*(char *)(lVar58 + -0x620 + lVar48) +
                   (uint)*(ushort *)(lVar58 + -0x62a + lVar48);
          uVar32 = iVar54 - iVar47;
          if (iVar54 < iVar47) {
            uVar32 = iVar47 - iVar54;
          }
          if (*(char *)(lVar58 + -0x5e8 + lVar48) != '\x01') goto LAB_1802334e3;
LAB_180233539:
          iVar54 = (int)*(char *)(lVar58 + -0x5f0 + lVar48) +
                   (uint)*(ushort *)(lVar58 + -0x5fa + lVar48);
          uVar33 = iVar54 - iVar47;
          if (iVar54 < iVar47) {
            uVar33 = iVar47 - iVar54;
          }
          if (uVar32 <= uVar33) {
            uVar32 = uVar33;
          }
          if (*(char *)(lVar58 + -0xc00 + lVar48) != '\x01') goto LAB_1802334ee;
LAB_18023356d:
          iVar54 = (int)*(char *)(lVar58 + -0xc08 + lVar48) +
                   (uint)*(ushort *)(lVar58 + -0xc12 + lVar48);
          uVar33 = iVar54 - iVar47;
          if (iVar54 < iVar47) {
            uVar33 = iVar47 - iVar54;
          }
          if (uVar32 <= uVar33) {
            uVar32 = uVar33;
          }
          cVar27 = *(char *)(lVar58 + lVar48);
        }
        else {
          if (*(char *)(lVar58 + -0x5e8 + lVar48) == '\x01') goto LAB_180233539;
LAB_1802334e3:
          if (*(char *)(lVar58 + -0xc00 + lVar48) == '\x01') goto LAB_18023356d;
LAB_1802334ee:
          cVar27 = *(char *)(lVar58 + lVar48);
        }
        if (cVar27 == '\x01') {
          iVar54 = (int)*(char *)(lVar58 + -8 + lVar48) + (uint)*(ushort *)(lVar58 + -0x12 + lVar48)
          ;
          uVar33 = iVar54 - iVar47;
          if (iVar54 < iVar47) {
            uVar33 = iVar47 - iVar54;
          }
          if (uVar32 <= uVar33) {
            uVar32 = uVar33;
          }
        }
        if (uVar32 != 0) {
          uVar33 = (uint)(uVar32 == 1) * 4 + 5;
          if (3 < uVar32) {
            uVar33 = 3;
          }
          iVar47 = (uVar29 | uVar31) * 0x27d4eb2f;
          uVar32 = iVar36 + -0x2344ab44 + iVar47;
          uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
          if ((uVar32 >> 0x10 ^ uVar32) % uVar33 == 0) {
            *(undefined1 *)(lVar58 + -0x604 + lVar48) = 0xb;
            uVar32 = iVar47 + iVar36 + 0x1acd3def;
            uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
            uVar32 = uVar32 >> 0x10 ^ uVar32;
            *(char *)(lVar58 + -0x60a + lVar48) = (char)uVar32 + (char)(uVar32 / 5) * -5 + '\x06';
          }
        }
      }
      uVar31 = uVar31 + 1;
      lVar48 = lVar48 + 0x600;
    } while (lVar48 != 0x18030);
    lVar58 = lVar58 + 0x18;
    lVar48 = lVar38;
  } while (lVar38 != 0x3f);
  uVar31 = iVar56 + iVar61 + 0xc4dffe0a;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  local_300 = (ulonglong)(uVar31 >> 0x10 ^ uVar31);
  auVar176 = ZEXT464(DAT_1804fe760);
  uVar71 = 0;
  fVar198 = DAT_1804fe5f0;
  dVar182 = DAT_1804ff050;
  dVar186 = DAT_1805132f0;
  dVar200 = DAT_180501ee8;
  do {
    uVar33 = (uint)uVar71;
    uVar32 = uVar30 | uVar33;
    uVar31 = 0x3e;
    if (uVar33 < 0x3e) {
      uVar31 = uVar33;
    }
    dVar87 = (double)uVar32;
    dVar175 = dVar87 * DAT_180513240;
    uVar177 = 0;
    iVar36 = uVar32 * 0x165667b1 + 0x1acd3def;
    dVar5 = dVar186 + dVar87 * DAT_1804ff0d8;
    dVar87 = dVar200 * dVar87 + DAT_1805132f8;
    dVar6 = dVar182 * (double)(int)uVar33 + DAT_180513300;
    dVar14 = (double)(int)uVar33 * DAT_180501b68 + DAT_180513308;
    uVar69 = 2;
    iVar47 = 1;
    iVar54 = 0;
    uVar64 = 0;
    do {
      uVar34 = (uint)uVar64;
      uVar39 = uVar64 + 2;
      uVar35 = (uint)(uVar34 != 0);
      uVar49 = (ulonglong)((uVar34 - uVar35) + 1);
      if (uVar49 < uVar39) {
        uVar49 = uVar39;
      }
      lVar48 = uVar64 * 0x40 + uVar71;
      if (*(char *)(param_4 + 0x18 + lVar48 * 0x18) == '\x01') goto LAB_1802337e0;
      puVar63 = (ushort *)(lVar48 * 0x18 + lVar1);
      uVar50 = (uint)*(byte *)((longlong)puVar63 + 0xd);
      if ((*(byte *)((longlong)puVar63 + 0xd) & 0xfe) == 2) goto LAB_1802337e0;
      local_1f8 = uVar34 | uVar29;
      if (((uVar64 != 0x3f) && (uVar64 != 0 && (uVar71 != 0x3f && uVar71 != 0))) &&
         ((bVar40 = (byte)puVar63[6], 0xc < bVar40 &&
          (((uVar34 * 3 + uVar33) * -0x33333333 < 0x33333334 &&
           (uVar51 = local_1f8 * 0x27d4eb2f + uVar32 * 0x165667b1 + 0x7ee1e9c0,
           uVar51 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61, ((uVar51 >> 0x10 ^ uVar51) & 7) == 0)))))
         ) {
        uVar51 = uVar34 - 1;
        if (uVar34 == 0) {
          uVar51 = 0;
        }
        if (uVar71 <= uVar31 + 2) {
          uVar35 = (int)uVar49 + (uVar35 - uVar34);
          uVar53 = uVar35 & 0xffffffe0;
          uVar52 = uVar51 * 0x40;
          uVar70 = (uint)(uVar34 != 0);
          uVar49 = (ulonglong)(iVar47 - uVar70);
          if (uVar49 < uVar69) {
            uVar49 = uVar69;
          }
          uVar46 = *puVar63;
          auVar92._4_2_ = uVar46;
          auVar92._0_4_ = CONCAT22(0,uVar46);
          auVar92._6_2_ = 0;
          auVar92._8_2_ = uVar46;
          auVar92._10_2_ = 0;
          auVar92._12_2_ = uVar46;
          auVar92._14_2_ = 0;
          auVar93._16_2_ = uVar46;
          auVar93._0_16_ = auVar92;
          auVar93._18_2_ = 0;
          auVar93._20_2_ = uVar46;
          auVar93._22_2_ = 0;
          auVar93._24_2_ = uVar46;
          auVar93._26_2_ = 0;
          auVar93._28_2_ = uVar46;
          auVar93._30_2_ = 0;
          uVar73 = 0;
          uVar77 = uVar33 - 1;
          do {
            uVar66 = uVar77 & 0x3f;
            if (uVar35 < 2) {
              uVar55 = uVar51;
LAB_18023436d:
              uVar59 = (ulonglong)uVar55;
              uVar55 = uVar55 << 6;
              do {
                uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar55 & 0xfc0 | uVar66) * 0x18);
                uVar67 = (uint)uVar4 - (uint)uVar46;
                if ((uint)uVar4 < (uint)uVar46) {
                  uVar67 = CONCAT22(0,uVar46) - (uint)uVar4;
                }
                if (uVar73 <= uVar67) {
                  uVar73 = uVar67;
                }
                uVar59 = uVar59 + 1;
                uVar55 = uVar55 + 0x40;
              } while (uVar59 < uVar39);
            }
            else {
              uVar67 = 0;
              if (uVar35 < 0x20) {
LAB_1802342de:
                auVar108._4_4_ = uVar73;
                auVar108._0_4_ = uVar73;
                auVar108._8_4_ = uVar73;
                auVar108._12_4_ = uVar73;
                iVar56 = uVar67 - ((int)uVar49 + iVar54 + uVar70 & 0xfffffffe);
                uVar73 = (uVar67 + (uVar34 - (uVar34 != 0))) * 0x40;
                do {
                  auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                 (lVar1 + (ulonglong)(uVar73 & 0xfc0 | uVar66) *
                                                          0x18)),
                                        (uint)*(ushort *)
                                               (lVar1 + (ulonglong)(uVar73 + 0x40 & 0xfc0 | uVar66)
                                                        * 0x18),1);
                  auVar88 = vpmovzxwd_avx(auVar88);
                  auVar88 = vpsubd_avx(auVar88,auVar92);
                  auVar88 = vpabsd_avx(auVar88);
                  auVar108 = vpmaxud_avx(auVar108,auVar88);
                  uVar73 = uVar73 + 0x80;
                  iVar56 = iVar56 + 2;
                } while (iVar56 != 0);
                auVar88 = vpshufd_avx(auVar108,0x55);
                auVar88 = vpmaxud_avx(auVar108,auVar88);
                uVar73 = auVar88._0_4_;
                uVar55 = uVar51 + (uVar35 & 0xfffffffe);
                if (uVar35 != (uVar35 & 0xfffffffe)) goto LAB_18023436d;
              }
              else {
                auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar52 + 0x600 & 0xfc0 | uVar66)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar52 + 0x640 & 0xfc0 | uVar66) *
                                                      0x18),1);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x680 & 0xfc0 | uVar66) *
                                                              0x18),2);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x6c0 & 0xfc0 | uVar66) *
                                                              0x18),3);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x700 & 0xfc0 | uVar66) *
                                                              0x18),4);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x740 & 0xfc0 | uVar66) *
                                                              0x18),5);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x780 & 0xfc0 | uVar66) *
                                                              0x18),6);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x7c0 & 0xfc0 | uVar66) *
                                                              0x18),7);
                auVar97 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar52 + 0x400 & 0xfc0 | uVar66)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar52 + 0x440 & 0xfc0 | uVar66) *
                                                      0x18),1);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x480 & 0xfc0 | uVar66) *
                                                              0x18),2);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x4c0 & 0xfc0 | uVar66) *
                                                              0x18),3);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x500 & 0xfc0 | uVar66) *
                                                              0x18),4);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x540 & 0xfc0 | uVar66) *
                                                              0x18),5);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x580 & 0xfc0 | uVar66) *
                                                              0x18),6);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x5c0 & 0xfc0 | uVar66) *
                                                              0x18),7);
                auVar120 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                (lVar1 + (ulonglong)
                                                         (uVar52 + 0x200 & 0xfc0 | uVar66) * 0x18)),
                                       (uint)*(ushort *)
                                              (lVar1 + (ulonglong)(uVar52 + 0x240 & 0xfc0 | uVar66)
                                                       * 0x18),1);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x280 & 0xfc0 | uVar66) *
                                                                0x18),2);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x2c0 & 0xfc0 | uVar66) *
                                                                0x18),3);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x300 & 0xfc0 | uVar66) *
                                                                0x18),4);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x340 & 0xfc0 | uVar66) *
                                                                0x18),5);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x380 & 0xfc0 | uVar66) *
                                                                0x18),6);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x3c0 & 0xfc0 | uVar66) *
                                                                0x18),7);
                auVar170._4_4_ = uVar73;
                auVar170._0_4_ = uVar73;
                auVar170._8_4_ = uVar73;
                auVar170._12_4_ = uVar73;
                auVar170._16_4_ = uVar73;
                auVar170._20_4_ = uVar73;
                auVar170._24_4_ = uVar73;
                auVar170._28_4_ = uVar73;
                auVar94 = vpmovzxwd_avx2(auVar88);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar111 = vpmaxud_avx2(auVar170,auVar94);
                auVar94 = vpmovzxwd_avx2(auVar97);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar94 = vpmaxud_avx2(auVar170,auVar94);
                auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar52 & 0xfc0 | uVar66) * 0x18)
                                             ),(uint)*(ushort *)
                                                      (lVar1 + (ulonglong)
                                                               (uVar52 + 0x40 & 0xfc0 | uVar66) *
                                                               0x18),1);
                auVar111 = vpmaxud_avx2(auVar94,auVar111);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x80 & 0xfc0 | uVar66) *
                                                              0x18),2);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0xc0 & 0xfc0 | uVar66) *
                                                              0x18),3);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x100 & 0xfc0 | uVar66) *
                                                              0x18),4);
                auVar94 = vpmovzxwd_avx2(auVar120);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x140 & 0xfc0 | uVar66) *
                                                              0x18),5);
                auVar170 = vpmaxud_avx2(auVar170,auVar94);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x180 & 0xfc0 | uVar66) *
                                                              0x18),6);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x1c0 & 0xfc0 | uVar66) *
                                                              0x18),7);
                auVar94 = vpmovzxwd_avx2(auVar88);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar94 = vpmaxud_avx2(auVar170,auVar94);
                auVar94 = vpmaxud_avx2(auVar94,auVar111);
                auVar88 = vpmaxud_avx(auVar94._0_16_,auVar94._16_16_);
                auVar97 = vpshufd_avx(auVar88,0xee);
                auVar88 = vpmaxud_avx(auVar88,auVar97);
                auVar97 = vpshufd_avx(auVar88,0x55);
                auVar88 = vpmaxud_avx(auVar88,auVar97);
                uVar73 = auVar88._0_4_;
                if (uVar35 != uVar53) {
                  uVar55 = uVar51 + uVar53;
                  uVar67 = uVar53;
                  if ((uVar35 & 0x1e) == 0) goto LAB_18023436d;
                  goto LAB_1802342de;
                }
              }
            }
            uVar77 = uVar77 + 1;
          } while (uVar77 < uVar31 + 2);
          if (0xf < (int)uVar73) goto LAB_180233900;
        }
        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x20;
        uVar39 = uVar64 & 0xffffffff;
        uVar49 = uVar71;
        uVar35 = 0;
        while( true ) {
          uVar52 = (uint)uVar49;
          uVar51 = (uint)uVar39;
          uVar59 = 0;
          bVar41 = bVar40;
          if (uVar52 != 0) {
            bVar41 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar51 & 0x3f) << 6 | uVar52 - 1 & 0x3f) * 0x18);
            uVar59 = (ulonglong)(uVar52 - 1);
            if (bVar40 < bVar41) {
              uVar59 = uVar49 & 0xffffffff;
              bVar41 = bVar40;
            }
          }
          if (uVar51 == 0) {
            uVar60 = 0;
          }
          else {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar51 - 1 & 0x3f) << 6 | uVar52 & 0x3f) * 0x18);
            uVar60 = uVar39;
            if (bVar42 <= bVar41) {
              uVar60 = (ulonglong)(uVar51 - 1);
              uVar59 = uVar49 & 0xffffffff;
              bVar41 = bVar42;
            }
          }
          if (uVar52 + 1 < 0x40) {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar51 & 0x3f) << 6 | uVar52 + 1) * 0x18);
            if (bVar42 <= bVar41) {
              uVar59 = (ulonglong)(uVar52 + 1);
              uVar60 = uVar39;
              bVar41 = bVar42;
            }
          }
          uVar53 = uVar51 + 1;
          if ((uVar53 < 0x40) &&
             (*(byte *)(param_4 + 0x12 + (ulonglong)(uVar53 * 0x40 | uVar52 & 0x3f) * 0x18) <=
              bVar41)) {
            uVar59 = uVar49 & 0xffffffff;
            uVar60 = (ulonglong)uVar53;
          }
          uVar53 = (uint)uVar59;
          uVar70 = (uint)uVar60;
          if ((uVar52 == uVar53) && (uVar51 == uVar70)) break;
          uVar51 = 1;
          if (1 < (int)uVar53) {
            uVar51 = uVar53;
          }
          uVar52 = 1;
          if (1 < (int)uVar70) {
            uVar52 = uVar70;
          }
          uVar73 = uVar53 + 2;
          if (0x3f < uVar73) {
            uVar73 = 0x40;
          }
          uVar77 = uVar70 + 2;
          if (0x3f < uVar77) {
            uVar77 = 0x40;
          }
          uVar70 = (uVar70 & 0x3f) << 6;
          if ((uVar73 < uVar51) || (uVar77 < uVar52)) {
            uVar39 = (ulonglong)(uVar70 | uVar53 & 0x3f);
          }
          else {
            iVar56 = uVar52 - 1;
            uVar51 = uVar51 - 1;
            uVar39 = (ulonglong)(uVar70 | uVar53 & 0x3f);
            uVar46 = *(ushort *)(lVar1 + uVar39 * 0x18);
            uVar67 = (uVar77 - uVar52) + 1;
            uVar70 = uVar67 & 0xe0;
            auVar94._4_2_ = uVar46;
            auVar94._0_4_ = CONCAT22(0,uVar46);
            auVar94._6_2_ = 0;
            auVar94._8_2_ = uVar46;
            auVar94._10_2_ = 0;
            auVar94._12_2_ = uVar46;
            auVar94._14_2_ = 0;
            auVar94._16_2_ = uVar46;
            auVar94._18_2_ = 0;
            auVar94._20_2_ = uVar46;
            auVar94._22_2_ = 0;
            auVar94._24_2_ = uVar46;
            auVar94._26_2_ = 0;
            auVar94._28_2_ = uVar46;
            auVar94._30_2_ = 0;
            uVar66 = uVar67 & 0xf8;
            uVar52 = uVar52 * 0x40;
            uVar53 = 0;
            do {
              uVar55 = uVar51 & 0x3f;
              if (uVar67 < 8) {
                iVar61 = iVar56;
LAB_180234ca0:
                iVar62 = uVar77 - iVar61;
                uVar57 = iVar61 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar57 & 0xfc0 | uVar55) * 0x18);
                  uVar68 = (uint)uVar4 - (uint)uVar46;
                  if ((uint)uVar4 < (uint)uVar46) {
                    uVar68 = CONCAT22(0,uVar46) - (uint)uVar4;
                  }
                  if (uVar53 <= uVar68) {
                    uVar53 = uVar68;
                  }
                  uVar57 = uVar57 + 0x40;
                  iVar62 = iVar62 + -1;
                } while (iVar62 != 0);
              }
              else {
                uVar57 = 0;
                if (uVar67 < 0x20) {
LAB_180234b1b:
                  auVar112._4_4_ = uVar53;
                  auVar112._0_4_ = uVar53;
                  auVar112._8_4_ = uVar53;
                  auVar112._12_4_ = uVar53;
                  auVar112._16_4_ = uVar53;
                  auVar112._20_4_ = uVar53;
                  auVar112._24_4_ = uVar53;
                  auVar112._28_4_ = uVar53;
                  iVar61 = uVar57 - uVar66;
                  iVar62 = uVar57 << 6;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar52 + iVar62) - 0x40 & 0xfc0 |
                                                            uVar55) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar52 + iVar62 & 0xfc0 | uVar55) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x40 + iVar62 & 0xfc0 |
                                                                  uVar55) * 0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x80 + iVar62 & 0xfc0 |
                                                                  uVar55) * 0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0xc0 + iVar62 & 0xfc0 |
                                                                  uVar55) * 0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + iVar62 + 0x100 & 0xfc0 |
                                                                  uVar55) * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + iVar62 + 0x140 & 0xfc0 |
                                                                  uVar55) * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + iVar62 + 0x180 & 0xfc0 |
                                                                  uVar55) * 0x18),7);
                    auVar93 = vpmovzxwd_avx2(auVar88);
                    auVar93 = vpsubd_avx2(auVar93,auVar94);
                    auVar93 = vpabsd_avx2(auVar93);
                    auVar112 = vpmaxud_avx2(auVar112,auVar93);
                    iVar62 = iVar62 + 0x200;
                    iVar61 = iVar61 + 8;
                  } while (iVar61 != 0);
                  auVar88 = vpmaxud_avx(auVar112._0_16_,auVar112._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar53 = auVar88._0_4_;
                  iVar61 = iVar56 + uVar66;
                  if (uVar67 != uVar66) goto LAB_180234ca0;
                }
                else {
                  auVar111._4_4_ = uVar53;
                  auVar111._0_4_ = uVar53;
                  auVar111._8_4_ = uVar53;
                  auVar111._12_4_ = uVar53;
                  auVar111._16_4_ = uVar53;
                  auVar111._20_4_ = uVar53;
                  auVar111._24_4_ = uVar53;
                  auVar111._28_4_ = uVar53;
                  uVar53 = uVar52;
                  auVar93 = auVar111;
                  auVar170 = auVar111;
                  auVar112 = auVar111;
                  uVar57 = uVar70;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar53 - 0x40 & 0xfc0 | uVar55) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar53 & 0xfc0 | uVar55) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x40 & 0xfc0 | uVar55) *
                                                                  0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x80 & 0xfc0 | uVar55) *
                                                                  0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0xc0 & 0xfc0 | uVar55) *
                                                                  0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x100 & 0xfc0 | uVar55)
                                                                  * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x140 & 0xfc0 | uVar55)
                                                                  * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x180 & 0xfc0 | uVar55)
                                                                  * 0x18),7);
                    auVar97 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar53 + 0x1c0 & 0xfc0 | uVar55) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar53 + 0x200 & 0xfc0 | uVar55) * 0x18),
                                          1);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x240 & 0xfc0 | uVar55)
                                                                  * 0x18),2);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x280 & 0xfc0 | uVar55)
                                                                  * 0x18),3);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x2c0 & 0xfc0 | uVar55)
                                                                  * 0x18),4);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x300 & 0xfc0 | uVar55)
                                                                  * 0x18),5);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x340 & 0xfc0 | uVar55)
                                                                  * 0x18),6);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar53 + 0x380 & 0xfc0 | uVar55)
                                                                  * 0x18),7);
                    auVar120 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar53 + 0x3c0 & 0xfc0 | uVar55) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar53 + 0x400 & 0xfc0 | uVar55) * 0x18)
                                           ,1);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x440 & 0xfc0 | uVar55
                                                                    ) * 0x18),2);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x480 & 0xfc0 | uVar55
                                                                    ) * 0x18),3);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x4c0 & 0xfc0 | uVar55
                                                                    ) * 0x18),4);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x500 & 0xfc0 | uVar55
                                                                    ) * 0x18),5);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x540 & 0xfc0 | uVar55
                                                                    ) * 0x18),6);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x580 & 0xfc0 | uVar55
                                                                    ) * 0x18),7);
                    auVar118 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar53 + 0x5c0 & 0xfc0 | uVar55) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar53 + 0x600 & 0xfc0 | uVar55) * 0x18)
                                           ,1);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x640 & 0xfc0 | uVar55
                                                                    ) * 0x18),2);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x680 & 0xfc0 | uVar55
                                                                    ) * 0x18),3);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x6c0 & 0xfc0 | uVar55
                                                                    ) * 0x18),4);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x700 & 0xfc0 | uVar55
                                                                    ) * 0x18),5);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x740 & 0xfc0 | uVar55
                                                                    ) * 0x18),6);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar53 + 0x780 & 0xfc0 | uVar55
                                                                    ) * 0x18),7);
                    auVar95 = vpmovzxwd_avx2(auVar88);
                    auVar113 = vpmovzxwd_avx2(auVar97);
                    auVar114 = vpmovzxwd_avx2(auVar120);
                    auVar25 = vpmovzxwd_avx2(auVar118);
                    auVar95 = vpsubd_avx2(auVar95,auVar94);
                    auVar113 = vpsubd_avx2(auVar113,auVar94);
                    auVar114 = vpsubd_avx2(auVar114,auVar94);
                    auVar25 = vpsubd_avx2(auVar25,auVar94);
                    auVar95 = vpabsd_avx2(auVar95);
                    auVar111 = vpmaxud_avx2(auVar111,auVar95);
                    auVar95 = vpabsd_avx2(auVar113);
                    auVar93 = vpmaxud_avx2(auVar93,auVar95);
                    auVar95 = vpabsd_avx2(auVar114);
                    auVar170 = vpmaxud_avx2(auVar170,auVar95);
                    auVar95 = vpabsd_avx2(auVar25);
                    auVar112 = vpmaxud_avx2(auVar112,auVar95);
                    uVar53 = uVar53 + 0x800;
                    uVar57 = uVar57 - 0x20;
                  } while (uVar57 != 0);
                  auVar93 = vpmaxud_avx2(auVar111,auVar93);
                  auVar111 = vpmaxud_avx2(auVar170,auVar112);
                  auVar93 = vpmaxud_avx2(auVar93,auVar111);
                  auVar88 = vpmaxud_avx(auVar93._0_16_,auVar93._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar53 = auVar88._0_4_;
                  if (uVar67 != uVar70) {
                    iVar61 = uVar70 + iVar56;
                    uVar57 = uVar70;
                    if ((uVar67 & 0x18) == 0) goto LAB_180234ca0;
                    goto LAB_180234b1b;
                  }
                }
              }
              uVar51 = uVar51 + 1;
            } while (uVar51 != uVar73);
            if (0x10 < (int)uVar53) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar39 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          if ((*(char *)(param_4 + 0x12 + uVar39 * 0x18) == '\0') ||
             (bVar78 = 8 < uVar35, uVar39 = uVar60, uVar49 = uVar59, uVar35 = uVar35 + 1, bVar78))
          break;
        }
        iVar56 = 0;
        uVar49 = uVar64 & 0xffffffff;
        uVar39 = uVar71;
        do {
          uVar35 = (uint)uVar39;
          uVar51 = (uint)uVar49;
          uVar59 = 0;
          bVar41 = bVar40;
          if (uVar35 != 0) {
            bVar41 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar51 & 0x3f) << 6 | uVar35 - 1 & 0x3f) * 0x18);
            uVar59 = (ulonglong)(uVar35 - 1);
            if (bVar41 < bVar40) {
              uVar59 = uVar39 & 0xffffffff;
              bVar41 = bVar40;
            }
          }
          if (uVar51 == 0) {
            uVar60 = 0;
          }
          else {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar51 - 1 & 0x3f) << 6 | uVar35 & 0x3f) * 0x18);
            uVar60 = uVar49;
            if (bVar41 <= bVar42) {
              uVar60 = (ulonglong)(uVar51 - 1);
              uVar59 = uVar39 & 0xffffffff;
              bVar41 = bVar42;
            }
          }
          if (uVar35 + 1 < 0x40) {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar51 & 0x3f) << 6 | uVar35 + 1) * 0x18);
            if (bVar41 <= bVar42) {
              uVar59 = (ulonglong)(uVar35 + 1);
              uVar60 = uVar49;
              bVar41 = bVar42;
            }
          }
          uVar52 = uVar51 + 1;
          if ((uVar52 < 0x40) &&
             (bVar41 <= *(byte *)(param_4 + 0x12 + (ulonglong)(uVar52 * 0x40 | uVar35 & 0x3f) * 0x18
                                 ))) {
            uVar59 = uVar39 & 0xffffffff;
            uVar60 = (ulonglong)uVar52;
          }
          uVar53 = (uint)uVar59;
          uVar52 = (uint)uVar60;
          if ((uVar35 == uVar53) && (uVar51 == uVar52)) break;
          uVar35 = 1;
          if (1 < (int)uVar53) {
            uVar35 = uVar53;
          }
          uVar51 = 1;
          if (1 < (int)uVar52) {
            uVar51 = uVar52;
          }
          uVar70 = uVar53 + 2;
          if (0x3f < uVar70) {
            uVar70 = 0x40;
          }
          uVar73 = uVar52 + 2;
          if (0x3f < uVar73) {
            uVar73 = 0x40;
          }
          uVar52 = (uVar52 & 0x3f) << 6;
          if ((uVar70 < uVar35) || (uVar73 < uVar51)) {
            uVar39 = (ulonglong)(uVar52 | uVar53 & 0x3f);
          }
          else {
            iVar61 = uVar51 - 1;
            uVar35 = uVar35 - 1;
            uVar39 = (ulonglong)(uVar52 | uVar53 & 0x3f);
            uVar46 = *(ushort *)(lVar1 + uVar39 * 0x18);
            uVar66 = (uVar73 - uVar51) + 1;
            uVar53 = uVar66 & 0xe0;
            auVar95._4_2_ = uVar46;
            auVar95._0_4_ = CONCAT22(0,uVar46);
            auVar95._6_2_ = 0;
            auVar95._8_2_ = uVar46;
            auVar95._10_2_ = 0;
            auVar95._12_2_ = uVar46;
            auVar95._14_2_ = 0;
            auVar95._16_2_ = uVar46;
            auVar95._18_2_ = 0;
            auVar95._20_2_ = uVar46;
            auVar95._22_2_ = 0;
            auVar95._24_2_ = uVar46;
            auVar95._26_2_ = 0;
            auVar95._28_2_ = uVar46;
            auVar95._30_2_ = 0;
            uVar77 = uVar66 & 0xf8;
            uVar51 = uVar51 * 0x40;
            uVar52 = 0;
            do {
              uVar67 = uVar35 & 0x3f;
              if (uVar66 < 8) {
                iVar62 = iVar61;
LAB_1802355d1:
                iVar65 = uVar73 - iVar62;
                uVar55 = iVar62 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar55 & 0xfc0 | uVar67) * 0x18);
                  uVar57 = (uint)uVar4 - (uint)uVar46;
                  if ((uint)uVar4 < (uint)uVar46) {
                    uVar57 = CONCAT22(0,uVar46) - (uint)uVar4;
                  }
                  if (uVar52 <= uVar57) {
                    uVar52 = uVar57;
                  }
                  uVar55 = uVar55 + 0x40;
                  iVar65 = iVar65 + -1;
                } while (iVar65 != 0);
              }
              else {
                uVar55 = 0;
                if (uVar66 < 0x20) {
LAB_18023544d:
                  auVar114._4_4_ = uVar52;
                  auVar114._0_4_ = uVar52;
                  auVar114._8_4_ = uVar52;
                  auVar114._12_4_ = uVar52;
                  auVar114._16_4_ = uVar52;
                  auVar114._20_4_ = uVar52;
                  auVar114._24_4_ = uVar52;
                  auVar114._28_4_ = uVar52;
                  iVar65 = uVar55 - uVar77;
                  iVar62 = uVar55 << 6;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar51 + iVar62) - 0x40 & 0xfc0 |
                                                            uVar67) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar51 + iVar62 & 0xfc0 | uVar67) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x40 + iVar62 & 0xfc0 |
                                                                  uVar67) * 0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x80 + iVar62 & 0xfc0 |
                                                                  uVar67) * 0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0xc0 + iVar62 & 0xfc0 |
                                                                  uVar67) * 0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + iVar62 + 0x100 & 0xfc0 |
                                                                  uVar67) * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + iVar62 + 0x140 & 0xfc0 |
                                                                  uVar67) * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + iVar62 + 0x180 & 0xfc0 |
                                                                  uVar67) * 0x18),7);
                    auVar93 = vpmovzxwd_avx2(auVar88);
                    auVar93 = vpsubd_avx2(auVar93,auVar95);
                    auVar93 = vpabsd_avx2(auVar93);
                    auVar114 = vpmaxud_avx2(auVar114,auVar93);
                    iVar62 = iVar62 + 0x200;
                    iVar65 = iVar65 + 8;
                  } while (iVar65 != 0);
                  auVar88 = vpmaxud_avx(auVar114._0_16_,auVar114._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar52 = auVar88._0_4_;
                  iVar62 = iVar61 + uVar77;
                  if (uVar66 != uVar77) goto LAB_1802355d1;
                }
                else {
                  auVar113._4_4_ = uVar52;
                  auVar113._0_4_ = uVar52;
                  auVar113._8_4_ = uVar52;
                  auVar113._12_4_ = uVar52;
                  auVar113._16_4_ = uVar52;
                  auVar113._20_4_ = uVar52;
                  auVar113._24_4_ = uVar52;
                  auVar113._28_4_ = uVar52;
                  uVar52 = uVar51;
                  auVar93 = auVar113;
                  auVar94 = auVar113;
                  auVar111 = auVar113;
                  uVar55 = uVar53;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar52 - 0x40 & 0xfc0 | uVar67) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar52 & 0xfc0 | uVar67) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x40 & 0xfc0 | uVar67) *
                                                                  0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x80 & 0xfc0 | uVar67) *
                                                                  0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0xc0 & 0xfc0 | uVar67) *
                                                                  0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x100 & 0xfc0 | uVar67)
                                                                  * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x140 & 0xfc0 | uVar67)
                                                                  * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x180 & 0xfc0 | uVar67)
                                                                  * 0x18),7);
                    auVar97 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar52 + 0x1c0 & 0xfc0 | uVar67) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar52 + 0x200 & 0xfc0 | uVar67) * 0x18),
                                          1);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x240 & 0xfc0 | uVar67)
                                                                  * 0x18),2);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x280 & 0xfc0 | uVar67)
                                                                  * 0x18),3);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x2c0 & 0xfc0 | uVar67)
                                                                  * 0x18),4);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x300 & 0xfc0 | uVar67)
                                                                  * 0x18),5);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x340 & 0xfc0 | uVar67)
                                                                  * 0x18),6);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x380 & 0xfc0 | uVar67)
                                                                  * 0x18),7);
                    auVar120 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar52 + 0x3c0 & 0xfc0 | uVar67) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar52 + 0x400 & 0xfc0 | uVar67) * 0x18)
                                           ,1);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x440 & 0xfc0 | uVar67
                                                                    ) * 0x18),2);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x480 & 0xfc0 | uVar67
                                                                    ) * 0x18),3);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x4c0 & 0xfc0 | uVar67
                                                                    ) * 0x18),4);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x500 & 0xfc0 | uVar67
                                                                    ) * 0x18),5);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x540 & 0xfc0 | uVar67
                                                                    ) * 0x18),6);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x580 & 0xfc0 | uVar67
                                                                    ) * 0x18),7);
                    auVar118 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar52 + 0x5c0 & 0xfc0 | uVar67) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar52 + 0x600 & 0xfc0 | uVar67) * 0x18)
                                           ,1);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x640 & 0xfc0 | uVar67
                                                                    ) * 0x18),2);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x680 & 0xfc0 | uVar67
                                                                    ) * 0x18),3);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x6c0 & 0xfc0 | uVar67
                                                                    ) * 0x18),4);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x700 & 0xfc0 | uVar67
                                                                    ) * 0x18),5);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x740 & 0xfc0 | uVar67
                                                                    ) * 0x18),6);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x780 & 0xfc0 | uVar67
                                                                    ) * 0x18),7);
                    auVar170 = vpmovzxwd_avx2(auVar88);
                    auVar112 = vpmovzxwd_avx2(auVar97);
                    auVar114 = vpmovzxwd_avx2(auVar120);
                    auVar25 = vpmovzxwd_avx2(auVar118);
                    auVar170 = vpsubd_avx2(auVar170,auVar95);
                    auVar112 = vpsubd_avx2(auVar112,auVar95);
                    auVar114 = vpsubd_avx2(auVar114,auVar95);
                    auVar25 = vpsubd_avx2(auVar25,auVar95);
                    auVar170 = vpabsd_avx2(auVar170);
                    auVar113 = vpmaxud_avx2(auVar113,auVar170);
                    auVar170 = vpabsd_avx2(auVar112);
                    auVar93 = vpmaxud_avx2(auVar93,auVar170);
                    auVar170 = vpabsd_avx2(auVar114);
                    auVar94 = vpmaxud_avx2(auVar94,auVar170);
                    auVar170 = vpabsd_avx2(auVar25);
                    auVar111 = vpmaxud_avx2(auVar111,auVar170);
                    uVar52 = uVar52 + 0x800;
                    uVar55 = uVar55 - 0x20;
                  } while (uVar55 != 0);
                  auVar93 = vpmaxud_avx2(auVar113,auVar93);
                  auVar94 = vpmaxud_avx2(auVar94,auVar111);
                  auVar93 = vpmaxud_avx2(auVar93,auVar94);
                  auVar88 = vpmaxud_avx(auVar93._0_16_,auVar93._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar52 = auVar88._0_4_;
                  if (uVar66 != uVar53) {
                    uVar55 = uVar53;
                    iVar62 = uVar53 + iVar61;
                    if ((uVar66 & 0x18) == 0) goto LAB_1802355d1;
                    goto LAB_18023544d;
                  }
                }
              }
              uVar35 = uVar35 + 1;
            } while (uVar35 != uVar70);
            if (0x10 < (int)uVar52) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar39 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          iVar56 = iVar56 + 1;
          uVar49 = uVar60;
          uVar39 = uVar59;
        } while (iVar56 != 10);
      }
LAB_180233900:
      uVar39 = (ulonglong)*puVar63;
      uVar46 = 500;
      if (*(char *)(param_4 + 4) == '\x0f') {
        uVar46 = 0x200;
      }
      if ((*puVar63 <= uVar46) ||
         (((uVar39 = (ulonglong)uVar50, uVar50 != 4 && (uVar50 != 1)) || ((char)puVar63[7] != '\0'))
         )) goto LAB_1802337e0;
      auVar176 = ZEXT1664(auVar176._0_16_);
      auVar179._0_8_ = FUN_180239f70(param_1,uVar32,uVar64 & 0xffffffff | uVar26);
      auVar179._8_56_ = extraout_var_01;
      auVar179 = ZEXT1664(auVar179._0_16_);
      uVar35 = 100;
      if (-1 < (char)puVar63[10]) {
        uVar35 = 400;
      }
      FUN_1802394a0(param_1,uVar32,uVar64 & 0xffffffff | uVar26);
      if (DAT_1804fe530 < extraout_XMM0_Da) {
        dVar154 = (double)(uVar64 & 0xffffffff | uVar26) * DAT_180513240;
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
        }
        FUN_1800e2850(&DAT_18059bb38,dVar175,dVar154);
        uVar35 = 0x14;
        if ((float)(extraout_XMM0_Da_00 & DAT_1804fe928) < auVar176._0_4_) {
          *(undefined1 *)(puVar63 + 7) = 9;
          uVar50 = local_1f8 * 0x27d4eb2f + iVar36;
          uVar50 = (uVar50 >> 0xd ^ uVar50) * 0x4bf19f61;
          uVar50 = uVar50 >> 0x10 ^ uVar50;
          *(char *)(puVar63 + 4) = (char)uVar50 + (char)(uVar50 / 0x12) * -0x12 + '\x02';
        }
      }
      uVar39 = (ulonglong)(uVar64 == 0x3f);
      if ((uVar64 == 0 || (uVar71 == 0x3f || uVar71 == 0)) || uVar64 == 0x3f) {
        cVar27 = (char)puVar63[10];
        uVar49 = local_300;
joined_r0x000180233ad9:
        if (cVar27 < '\0') {
          local_300 = uVar49;
        }
        else {
          uVar35 = (uint)uVar49;
          uVar51 = uVar35 + 1;
          local_300 = (ulonglong)uVar51;
          uVar50 = ((uint)(uVar49 >> 0x10) ^ uVar35 ^ 0x3d) * 9;
          uVar50 = (uVar50 >> 4 ^ uVar50) * 0x27d4eb2d;
          uVar50 = (uVar50 >> 0xf ^ uVar50) * -0x3d70a3d7;
          if ((uVar50 >> 1 | (uint)((uVar50 & 1) != 0) << 0x1f) < 0x51eb852) {
LAB_1802343c0:
            fVar85 = auVar179._0_4_;
            auVar88 = vpmovzxbd_avx(ZEXT416(*(uint *)(puVar63 + 3)));
            auVar88 = vcvtdq2ps_avx(auVar88);
            auVar109._4_4_ = DAT_1804fef74;
            auVar109._0_4_ = DAT_1804fef74;
            auVar109._8_4_ = DAT_1804fef74;
            auVar109._12_4_ = DAT_1804fef74;
            auVar97 = vdivps_avx(auVar88,auVar109);
            auVar110._4_4_ = DAT_1804fbfd4;
            auVar110._0_4_ = DAT_1804fbfd4;
            auVar110._8_4_ = DAT_1804fbfd4;
            auVar110._12_4_ = DAT_1804fbfd4;
            auVar88 = vcmpps_avx(auVar110,auVar97,1);
            auVar88 = vshufps_avx(auVar88,auVar88,0x50);
            uVar37 = vmovmskpd_avx(auVar88);
            bVar40 = (byte)uVar37;
            uVar50 = (uint)local_300;
            uVar35 = (uint)(local_300 >> 0x10);
            if ((bVar40 >> 1 & bVar40) == 1) {
              uVar34 = (uVar35 ^ uVar50 ^ 0x3d) * 9;
              uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
              cVar27 = '\x06' - (((byte)(uVar34 >> 0xf) ^ (byte)uVar34) & 1);
LAB_18023442c:
              *(char *)(puVar63 + 7) = cVar27;
              local_300 = (ulonglong)(uVar50 + 1);
            }
            else {
              auVar88 = vmovshdup_avx(auVar97);
              if ((~bVar40 & 1) != 0 || auVar176._0_4_ <= auVar88._0_4_) {
                if (DAT_1804fe5a0 < auVar97._0_4_) {
                  uVar34 = (uVar35 ^ uVar50 ^ 0x3d) * 9;
                  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                  cVar27 = ((uVar34 >> 0xf ^ uVar34) * -0x55555555 < 0x55555556) * '\x04' + '\x01';
                  goto LAB_18023442c;
                }
                dVar154 = (double)(int)uVar34;
                dVar186 = dVar154 * dVar182 + DAT_180513328;
                if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                auVar201._0_8_ = FUN_1800e2850(&DAT_18059bb38,dVar6,dVar186);
                auVar201._8_56_ = extraout_var_02;
                auVar201 = ZEXT1664(auVar201._0_16_);
                dVar186 = dVar154 * DAT_180501b68 + DAT_180513330;
                if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                }
                fVar86 = (float)FUN_1800e2850(&DAT_18059bb38,dVar14,dVar186);
                dVar186 = DAT_1805132f0;
                fVar85 = auVar179._0_4_;
                if (fVar86 <= DAT_1804fb6e8) {
                  uVar34 = (uVar35 ^ uVar50 ^ 0x3d) * 9;
                  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                  uVar34 = uVar34 >> 0xf ^ uVar34;
                  if (auVar201._0_4_ <= auVar176._0_4_) {
                    uVar34 = uVar34 & 7;
                    cVar27 = (uVar34 == 2) * '\x03' + '\x01';
                    cVar28 = '\x03';
                  }
                  else {
                    uVar34 = uVar34 % 10;
                    cVar28 = (char)uVar34;
                    cVar27 = (uVar34 == 2) + '\x03';
                  }
                  if (uVar34 == 1) {
                    cVar27 = cVar28;
                  }
                }
                else {
                  uVar34 = (uVar35 ^ uVar50 ^ 0x3d) * 9;
                  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                  uVar34 = (uVar34 >> 0xf ^ uVar34) % 10;
                  cVar27 = '\x04' - (uVar34 == 2);
                  if (uVar34 == 1) {
                    cVar27 = '\x01';
                  }
                }
                *(char *)(puVar63 + 7) = cVar27;
                local_300 = (ulonglong)(uVar50 + 1);
              }
              else {
                *(undefined1 *)(puVar63 + 7) = 5;
              }
            }
            uVar34 = local_1f8 * 0x27d4eb2f + iVar36;
            uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
            uVar34 = (uint)(fVar85 * fVar198 + (float)((uVar34 >> 0x10 ^ uVar34) & 7 | 8));
            uVar39 = (ulonglong)uVar34;
            *(char *)(puVar63 + 4) = (char)uVar34;
          }
          else {
            local_300 = (ulonglong)(uVar35 + 2);
            uVar35 = (uVar51 >> 0x10 ^ uVar51 ^ 0x3d) * 9;
            uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
            uVar39 = (ulonglong)uVar35;
            if (((uVar35 >> 0xf ^ uVar35) & 1) == 0) {
              dVar186 = (double)(uVar64 & 0xffffffff | uVar26);
              auVar201 = ZEXT1664(CONCAT88(uVar177,dVar186));
              dVar186 = dVar186 * DAT_1804ff0d8 + DAT_180513310;
              if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
              fVar85 = (float)FUN_1800e2850(&DAT_18059bb38,dVar5,dVar186);
              dVar186 = auVar201._0_8_ * dVar200 + DAT_180513318;
              uVar197 = extraout_XMM0_Qb;
              if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
              }
              auVar201 = ZEXT1664(CONCAT88(uVar197,(double)fVar85));
              uVar39 = FUN_1800e2850(&DAT_18059bb38,dVar87,dVar186);
              dVar186 = DAT_1805132f0;
              if ((double)(auVar179._0_4_ * DAT_180513320 + DAT_1804fe5a0) <
                  auVar201._0_8_ + (double)extraout_XMM0_Da_01 * DAT_1804fb5c8) goto LAB_1802343c0;
            }
          }
        }
        goto LAB_1802337e0;
      }
      uVar51 = (uint)local_300 + 1;
      uVar50 = ((uint)(local_300 >> 0x10) ^ (uint)local_300 ^ 0x3d) * 9;
      uVar50 = (uVar50 >> 4 ^ uVar50) * 0x27d4eb2d;
      uVar50 = uVar50 >> 0xf ^ uVar50;
      uVar39 = (ulonglong)uVar50 / (ulonglong)uVar35;
      if (uVar50 % uVar35 != 0) {
        uVar49 = (ulonglong)uVar51;
        cVar27 = (char)puVar63[10];
        goto joined_r0x000180233ad9;
      }
      uVar34 = local_1f8 * 0x27d4eb2f + iVar36;
      uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
      uVar34 = uVar34 >> 0x10 ^ uVar34;
      cVar27 = (char)uVar34;
      switch(uVar51 & 3) {
      case 0:
        *(undefined1 *)(puVar63 + 7) = 7;
        cVar27 = cVar27 + (char)(uVar34 / 0x14) * -0x14 + '\n';
        break;
      case 1:
        *(undefined1 *)(puVar63 + 7) = 8;
        goto LAB_1802356f5;
      case 2:
        *(undefined1 *)(puVar63 + 7) = 9;
LAB_1802356f5:
        cVar27 = cVar27 + (char)(uVar34 / 0xd) * -0xd + '\b';
        break;
      case 3:
        *(undefined1 *)(puVar63 + 7) = 0xb;
        cVar27 = cVar27 + (char)(uVar34 / 6) * -6 + '\x04';
      }
      *(char *)(puVar63 + 4) = cVar27;
      uVar39 = (ulonglong)uVar51;
      local_300 = uVar39;
LAB_1802337e0:
      uVar64 = uVar64 + 1;
      iVar54 = iVar54 + -1;
      uVar69 = uVar69 + 1;
      iVar47 = iVar47 + 1;
    } while (uVar64 != 0x40);
    uVar71 = uVar71 + 1;
    if (uVar71 == 0x40) {
      return uVar39;
    }
  } while( true );
}
 (GhidraScript)  
INFO  DecompTargets.java>
