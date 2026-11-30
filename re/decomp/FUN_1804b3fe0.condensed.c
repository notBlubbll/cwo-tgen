 === (GhidraScript)  
INFO  DecompBig.java>   [style=decompile] OK (GhidraScript)  
INFO  DecompBig.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
void FUN_1804b3fe0(float *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                  undefined4 param_5,float param_6,float *param_7,float param_8,double param_9,
                  double param_10,uint param_11,int param_12,byte param_13,void *param_14,
                  longlong param_15,longlong param_16,longlong param_17,longlong param_18,
                  longlong param_19,char param_20,int param_21,char param_22,uint param_23,
                  uint param_24,undefined8 param_25)
{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort uVar5;
  undefined8 *puVar6;
  bool bVar7;
  code *pcVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [13];
  float **ppfVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [8];
  char cVar37;
  byte bVar38;
  int iVar39;
  int iVar40;
  undefined4 uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  longlong lVar44;
  uint *puVar45;
  float *pfVar46;
  float *pfVar47;
  longlong lVar48;
  longlong *plVar49;
  double *pdVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  longlong *plVar53;
  undefined8 uVar54;
  size_t _Size;
  float *pfVar55;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  longlong extraout_RAX_01;
  uint uVar56;
  int iVar57;
  uint uVar58;
  ulonglong uVar59;
  longlong **pplVar60;
  ulonglong uVar61;
  ulonglong *puVar62;
  longlong *plVar63;
  undefined8 *puVar64;
  undefined4 uVar65;
  int iVar66;
  uint uVar67;
  ulonglong uVar68;
  longlong **pplVar69;
  float fVar70;
  float *pfVar71;
  ulonglong uVar72;
  ulonglong *puVar73;
  int iVar74;
  char *pcVar75;
  uint uVar76;
  undefined1 auVar77 [8];
  undefined7 uVar81;
  ulonglong uVar78;
  longlong lVar79;
  undefined8 uVar80;
  uint uVar82;
  ulonglong *puVar83;
  ulonglong uVar84;
  ulonglong uVar85;
  ulonglong *puVar86;
  ulonglong uVar87;
  ulonglong uVar88;
  ulonglong uVar89;
  ulonglong uVar90;
  int iVar91;
  ushort *puVar92;
  uint uVar93;
  ulonglong uVar94;
  ushort *puVar95;
  float fVar96;
  undefined8 extraout_XMM0_Qa;
  undefined4 extraout_XMM0_Dc;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  float fVar97;
  undefined1 auVar101 [16];
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  undefined4 extraout_XMM0_Dc_01;
  undefined4 extraout_XMM0_Dd_01;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar113 [16];
  undefined1 auVar112 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [32];
  undefined1 extraout_var [56];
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
  float fVar145;
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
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
  double dVar166;
  float fVar190;
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  double dVar167;
  double dVar168;
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  float fVar191;
  float fVar202;
  float fVar203;
  undefined1 auVar192 [16];
  float fVar204;
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  float fVar205;
  float fVar206;
  double dVar207;
  float fVar223;
  float fVar224;
  float fVar225;
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  float fVar226;
  float fVar227;
  float fVar228;
  undefined1 auVar222 [64];
  undefined4 uVar239;
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  undefined1 auVar237 [64];
  undefined1 auVar238 [64];
  float fVar240;
  float fVar241;
  float fVar253;
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
  float fVar249;
  float fVar250;
  float fVar251;
  float fVar252;
  float fVar254;
  undefined1 auVar247 [64];
  undefined1 auVar248 [64];
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [64];
  undefined1 auVar263 [64];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [64];
  float fVar267;
  float fVar270;
  float fVar271;
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined8 uVar272;
  undefined1 auVar273 [16];
  undefined1 auVar274 [64];
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  float fVar279;
  undefined1 auVar277 [64];
  undefined1 auVar278 [64];
  float fVar280;
  float fVar281;
  float fVar285;
  float fVar286;
  float fVar287;
  float fVar288;
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  float fVar289;
  float fVar290;
  float fVar291;
  undefined1 auVar284 [64];
  undefined1 auVar292 [16];
  undefined8 uVar295;
  undefined1 auVar293 [64];
  undefined1 auVar294 [64];
  float fVar296;
  float fVar298;
  float fVar299;
  undefined1 auVar297 [16];
  float fVar300;
  undefined8 uStack_4c3c;
  undefined1 auStack_4c34 [4];
  undefined1 auStack_4c30 [9];
  undefined1 auStack_4c27 [35];
  undefined8 uStack_4c04;
  undefined1 auStack_4bfc [4];
  undefined1 auStack_4bf8 [9];
  undefined1 auStack_4bef [31];
  undefined1 auStack_4bd0 [12];
  undefined1 auStack_4bc4 [4];
  undefined1 auStack_4bc0 [9];
  undefined1 auStack_4bb7 [15];
  ushort *local_4ba8;
  undefined4 *local_4ba0;
  undefined1 local_4b98 [12];
  undefined1 auStack_4b8c [4];
  float local_4b88;
  float fStack_4b84;
  undefined1 auStack_4b80 [4];
  undefined8 uStack_4b7c;
  float afStack_4b74 [2];
  undefined1 auStack_4b6c [8];
  float afStack_4b64 [2];
  undefined8 uStack_4b5c;
  char acStack_4b54 [4];
  undefined8 *puStack_4b50;
  longlong *local_1388 [98];
  ulonglong local_1078;
  longlong *local_1068 [98];
  ulonglong local_d58;
  float local_d48;
  float fStack_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float local_d28;
  float fStack_d24;
  float fStack_d20;
  float fStack_d1c;
  float fStack_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float local_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  undefined1 local_cf8 [16];
  undefined1 local_ce8 [16];
  undefined1 local_cd8 [16];
  undefined1 local_cc8 [16];
  longlong *local_cb8;
  undefined8 uStack_cb0;
  longlong *local_ca8;
  undefined8 uStack_ca0;
  longlong *local_c98;
  longlong *aplStack_c90 [3];
  undefined8 local_c78;
  float fStack_c70;
  uint uStack_c6c;
  undefined8 local_c68;
  undefined4 local_c60;
  undefined8 local_c58;
  undefined4 local_c50;
  undefined8 local_c48;
  undefined4 local_c40;
  undefined8 local_c38;
  undefined4 local_c30;
  undefined8 local_c28;
  undefined4 local_c20;
  undefined8 local_c18;
  undefined4 local_c10;
  undefined8 local_c08;
  undefined4 local_c00;
  undefined8 local_bf8;
  undefined4 local_bf0;
  undefined8 local_be8;
  undefined4 local_be0;
  undefined8 local_bd8;
  undefined4 local_bd0;
  undefined8 local_bc8;
  undefined4 local_bc0;
  undefined8 local_bb8;
  undefined4 local_bb0;
  undefined8 local_ba8;
  undefined4 local_ba0;
  undefined8 local_b98;
  undefined4 local_b90;
  undefined8 local_b88;
  undefined4 local_b80;
  undefined8 local_b78;
  undefined4 local_b70;
  undefined8 local_b68;
  undefined4 local_b60;
  undefined8 local_b58;
  undefined4 local_b50;
  undefined8 local_b48;
  undefined4 local_b40;
  undefined8 local_b38;
  undefined4 local_b30;
  undefined8 local_b28;
  undefined4 local_b20;
  undefined8 local_b18;
  undefined4 local_b10;
  undefined8 local_b08;
  undefined4 local_b00;
  undefined8 local_af8;
  undefined4 local_af0;
  undefined8 local_ae8;
  undefined4 local_ae0;
  undefined8 local_ad8;
  undefined4 local_ad0;
  undefined8 local_ac8;
  undefined4 local_ac0;
  undefined8 local_ab8;
  undefined4 local_ab0;
  undefined8 local_aa8;
  undefined4 local_aa0;
  undefined8 local_a98;
  undefined4 local_a90;
  undefined8 local_a88;
  undefined4 local_a80;
  undefined8 local_a78;
  undefined4 local_a70;
  undefined8 local_a68;
  undefined4 local_a60;
  undefined8 local_a58;
  undefined4 local_a50;
  undefined8 local_a48;
  undefined4 local_a40;
  undefined8 local_a38;
  undefined4 local_a30;
  undefined8 local_a28;
  undefined4 local_a20;
  undefined8 local_a18;
  undefined4 local_a10;
  undefined8 local_a08;
  undefined4 local_a00;
  undefined8 local_9f8;
  undefined4 local_9f0;
  undefined8 local_9e8;
  undefined4 local_9e0;
  undefined8 local_9d8;
  undefined4 local_9d0;
  undefined8 local_9c8;
  undefined4 local_9c0;
  undefined8 local_9b8;
  undefined4 local_9b0;
  undefined8 local_9a8;
  undefined4 local_9a0;
  undefined8 local_998;
  undefined4 local_990;
  ulonglong local_988;
  float *local_978;
  undefined8 local_970;
  uint local_968;
  uint uStack_964;
  uint uStack_960;
  uint uStack_95c;
  longlong *local_958;
  undefined8 uStack_950;
  undefined1 local_948 [16];
  float *local_938;
  float *pfStack_930;
  uint *puStack_928;
  float *pfStack_920;
  uint *local_918;
  float *local_910;
  float **local_908;
  float *local_900;
  float *local_8f8;
  undefined4 *local_8f0;
  double *local_8e8;
  double *local_8e0;
  undefined8 *local_8d8;
  float *local_8d0;
  undefined1 *local_8c8;
  float *local_8c0;
  float *local_8b8;
  float *local_8b0;
  undefined8 *local_8a8;
  longlong local_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  ulonglong local_888;
  undefined8 local_878;
  float fStack_870;
  float fStack_86c;
  undefined8 local_868;
  float fStack_860;
  float fStack_85c;
  undefined1 local_858 [16];
  undefined1 local_848 [16];
  float local_838;
  float local_834;
  float local_828;
  float local_824;
  float local_818;
  float local_814;
  float local_808;
  float local_804;
  float local_7f8;
  float fStack_7f4;
  float fStack_7f0;
  undefined4 uStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7e0;
  undefined4 uStack_7dc;
  float local_7d8;
  float fStack_7d4;
  float fStack_7d0;
  undefined4 uStack_7cc;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7c0;
  undefined4 uStack_7bc;
  undefined1 local_7b8 [16];
  longlong *local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  float fStack_790;
  float fStack_78c;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  float *pfStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined4 *local_758;
  float *local_750;
  double *local_748;
  double *local_740;
  undefined8 *local_738;
  float *local_730;
  bool *local_728;
  float *local_720;
  float *local_718;
  float *local_710;
  float **local_708;
  longlong local_700;
  undefined1 *local_6f8;
  undefined8 local_6e8;
  float fStack_6e0;
  undefined4 uStack_6dc;
  float *local_6d8;
  uint *local_6d0;
  float *local_6c8;
  uint *local_6c0;
  float *local_6b8;
  float **local_6b0;
  float *local_6a8;
  float *local_6a0;
  undefined4 *local_698;
  double *local_690;
  double *local_688;
  undefined8 *local_680;
  float *local_678;
  undefined1 *local_670;
  longlong *local_660;
  undefined1 (*local_658) [32];
  ulonglong local_650;
  longlong local_648;
  longlong *plStack_640;
  float *local_638;
  undefined8 local_630;
  void *local_628;
  undefined8 *local_620;
  undefined8 local_618;
  undefined8 local_608;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  undefined2 uStack_5f4;
  char cStack_5f2;
  char cStack_5f1;
  float fStack_5f0;
  float fStack_5ec;
  float local_5e8;
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float *local_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  float *local_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  char local_588;
  undefined1 auStack_587 [27];
  undefined4 uStack_56c;
  undefined1 local_568 [28];
  undefined4 uStack_54c;
  undefined1 local_548 [28];
  undefined4 uStack_52c;
  float *local_528;
  undefined1 auStack_520 [20];
  undefined4 uStack_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 local_500;
  undefined8 local_4fc;
  undefined4 local_4f4;
  undefined1 local_4f0;
  float **local_3f0;
  longlong local_3e8;
  float *local_3e0;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  undefined4 local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  undefined4 local_37c;
  float *local_378;
  float *local_370;
  float *local_368;
  float *local_360;
  ulonglong local_358;
  ulonglong local_350;
  float *local_348;
  float ***pppfStack_340;
  longlong lStack_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined1 local_318 [8];
  float fStack_310;
  float fStack_30c;
  undefined1 local_308 [16];
  undefined1 local_2f8 [16];
  undefined1 local_2e8 [7];
  undefined1 uStack_2e1;
  undefined1 auStack_2e0 [8];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  float fStack_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  undefined8 local_2a8;
  ulonglong local_2a0;
  undefined8 local_298;
  float fStack_290;
  float fStack_28c;
  undefined1 local_288 [16];
  undefined8 local_278;
  float fStack_270;
  float fStack_26c;
  float local_260;
  float local_25c;
  longlong local_258;
  longlong local_250;
  undefined1 local_248 [16];
  undefined8 local_238;
  float local_230;
  undefined1 local_228 [8];
  float fStack_220;
  float fStack_21c;
  undefined1 local_218 [16];
  undefined8 local_208;
  float local_200;
  float local_1fc;
  undefined8 local_1f8;
  float fStack_1f0;
  float fStack_1ec;
  undefined8 local_1e8;
  undefined4 local_1e0;
  float local_1dc;
  undefined1 local_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  uint local_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  undefined1 local_1b8 [8];
  float fStack_1b0;
  float fStack_1ac;
  uint local_19c;
  undefined1 local_198 [8];
  float fStack_190;
  float fStack_18c;
  float local_184;
  float local_180;
  float local_17c;
  double local_178;
  double local_170;
  undefined1 local_168 [4];
  undefined1 auStack_164 [8];
  float fStack_15c;
  undefined1 local_158 [8];
  float fStack_150;
  float fStack_14c;
  float local_144;
  float *local_140;
  uint local_134;
  uint local_130;
  float local_12c;
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  float local_104;
  bool local_fd;
  float local_fc;
  float *local_f8;
  undefined8 local_f0;
  undefined8 uStack_48;
  uStack_48 = 0x1804b3ff6;
  local_f0 = 0xfffffffffffffffe;
  local_1b8._0_4_ = param_2;
  auVar107._8_8_ = 0;
  auVar107._0_8_ = param_10;
  auVar247 = ZEXT1664(auVar107);
  auVar188._8_8_ = 0;
  auVar188._0_8_ = param_9;
  auVar262 = ZEXT1664(auVar188);
  local_178 = param_9;
  local_170 = param_10;
  local_260 = param_6;
  local_25c = *(float *)(DAT_18061d600 + 0x100ed2e4);
  local_1fc = *(float *)(DAT_18061d600 + 0x100ed2e0);
  auVar237 = ZEXT464((uint)DAT_1804fb290);
  local_12c = DAT_1804fb290;
  if (param_13 == 0) {
    local_12c = local_25c;
  }
  local_12c = local_12c * local_1fc;
  fVar70 = (float)(param_12 + (uint)(param_12 == 0));
  local_638 = param_1;
  local_37c = param_4;
  local_1c8 = param_3;
  local_f8 = param_1;
  if (param_1[0x230f7c7] == 0.0) {
    param_1[0x230f7c7] = fVar70;
    local_630 = param_25;
    local_628 = param_14;
    local_620 = &param_15;
  }
  else {
    local_630 = param_25;
    local_628 = param_14;
    local_620 = &param_15;
    if (param_1[0x230f7c7] != fVar70) {
      auVar143 = vmaxsd_avx(ZEXT816(0),auVar188);
      auVar98._8_8_ = 0;
      auVar98._0_8_ = DAT_180501d20;
      auVar188 = vcmpsd_avx(auVar98,auVar188,1);
      auVar188 = vblendvpd_avx(auVar143,_DAT_180512280,auVar188);
      uVar93 = (int)fVar70 * 0x20;
      uVar94 = (ulonglong)uVar93;
      uVar42 = (ulonglong)auVar188._0_8_;
      uVar42 = (longlong)(auVar188._0_8_ - DAT_1804fba50) & (longlong)uVar42 >> 0x3f | uVar42;
      uVar88 = (ulonglong)(((uint)fVar70 & 0x7ffffff) << 4);
      uVar43 = uVar88 + uVar42;
      uVar59 = 0xffffffff;
      if (uVar43 < 0xffffffff) {
        uVar59 = uVar43;
      }
      if (param_13 != 0) {
        uVar59 = uVar42;
      }
      if (uVar59 >> 0x20 == 0) {
        iVar91 = (int)((uVar59 & 0xffffffff) % (ulonglong)uVar93);
      }
      else {
        iVar91 = (int)(uVar59 % uVar94);
      }
      auVar188 = vmaxsd_avx(ZEXT816(0),auVar107);
      auVar107 = vcmpsd_avx(auVar98,auVar107,1);
      auVar107 = vblendvpd_avx(auVar188,_DAT_180512280,auVar107);
      uVar43 = (ulonglong)auVar107._0_8_;
      uVar43 = (longlong)(auVar107._0_8_ - DAT_1804fba50) & (longlong)uVar43 >> 0x3f | uVar43;
      uVar88 = uVar88 + uVar43;
      if (0xfffffffe < uVar88) {
        uVar88 = 0xffffffff;
      }
      if (param_13 != 0) {
        uVar88 = uVar43;
      }
      if (uVar88 >> 0x20 == 0) {
        uVar43 = (uVar88 & 0xffffffff) / (ulonglong)uVar93;
        iVar66 = (int)((uVar88 & 0xffffffff) % (ulonglong)uVar93);
      }
      else {
        uVar43 = uVar88 / uVar94;
        iVar66 = (int)(uVar88 % uVar94);
      }
      auVar77 = (undefined1  [8])CONCAT44(0,(int)uVar59 - iVar91);
      uVar59 = CONCAT44(0,(int)uVar88 - iVar66);
      iVar91 = -3;
      local_118._0_4_ = (int)CONCAT71((int7)(uVar43 >> 8),1);
      local_128._0_8_ = uVar59;
      local_198 = auVar77;
      do {
        local_168 = (undefined1  [4])iVar91;
        iVar74 = 7;
        iVar66 = -3;
        do {
          auStack_4bd0._0_8_ = 0x1804b42fc;
          lVar44 = FUN_1804bef00(&local_638,iVar91 * uVar93 + SUB84(auVar77,0),
                                 iVar66 * uVar93 + (int)uVar59,fVar70);
          if ((lVar44 == 0) || (*(int *)(lVar44 + 0x10) == -1)) {
            auVar143._12_4_ = 0;
            auVar143._0_12_ = local_118._4_12_;
            local_118 = auVar143 << 0x20;
          }
          else if ((*(byte *)(lVar44 + 0x53250) & 1) != 0) {
            lVar48 = lVar44 + 0x53258;
            auStack_4bd0._0_8_ = 0x1804b4329;
            iVar39 = _Mtx_trylock(lVar48);
            if (iVar39 == 0) {
              if ((*(byte *)(lVar44 + 0x53250) & 1) == 0) {
                auStack_4bd0._0_8_ = 0x1804b441f;
                _Mtx_unlock(lVar48);
              }
              else {
                local_158._0_4_ = *(undefined4 *)(lVar44 + 0x10);
                *(undefined4 *)(lVar44 + 0x10) = *(undefined4 *)(lVar44 + 0x5259c);
                *(undefined4 *)(lVar44 + 0x5259c) = 0xffffffff;
                *(undefined8 *)(lVar44 + 0x518e8) = *(undefined8 *)(lVar44 + 0x525a0);
                *(undefined8 *)(lVar44 + 0x518f0) = *(undefined8 *)(lVar44 + 0x525a8);
                *(undefined8 *)(lVar44 + 0x518f8) = *(undefined8 *)(lVar44 + 0x525b0);
                auStack_4bd0._0_8_ = 0x1804b4398;
                memcpy((void *)(lVar44 + 0x51900),(void *)(lVar44 + 0x525b8),0x608);
                auStack_4bd0._0_8_ = 0x1804b43b1;
                memcpy((void *)(lVar44 + 0x51f08),(void *)(lVar44 + 0x52bc0),0x488);
                auStack_4bd0._0_8_ = 0x1804b43cd;
                memcpy((void *)(lVar44 + 0x52390),(void *)(lVar44 + 0x53048),0x208);
                *(undefined8 *)(lVar44 + 0x532a8) = *(undefined8 *)(lVar44 + 0x532b0);
                *(undefined8 *)(lVar44 + 0x532b8) = 0;
                *(undefined1 *)(lVar44 + 0x52598) = 0;
                *(undefined1 *)(lVar44 + 0x53250) = 0;
                auStack_4bd0._0_8_ = 0x1804b43fe;
                _Mtx_unlock(lVar48);
                if (local_158._0_4_ != -1) {
                  auStack_4bd0._0_8_ = 0x1804b4415;
                  FUN_1800df0a0(&DAT_18072ef68);
                }
              }
            }
            uVar59 = local_128._0_8_;
          }
          auVar107 = auVar247._0_16_;
          auVar188 = auVar262._0_16_;
          iVar66 = iVar66 + 1;
          iVar74 = iVar74 + -1;
        } while (iVar74 != 0);
        iVar91 = (int)local_168 + 1;
        auVar77 = local_198;
      } while (iVar91 != 4);
      if ((local_118[0] & 1) == 0) {
        fVar70 = local_f8[0x230f7c7];
      }
      else {
        local_f8[0x230f7c7] = fVar70;
      }
    }
  }
  lVar44 = DAT_18061d600;
  auVar143 = vmaxsd_avx(ZEXT816(0),auVar188);
  auVar101._8_8_ = 0;
  auVar101._0_8_ = DAT_180501d20;
  auVar188 = vcmpsd_avx(auVar101,auVar188,1);
  auVar188 = vblendvpd_avx(auVar143,_DAT_180512280,auVar188);
  local_144 = (float)((int)fVar70 << 5);
  uVar42 = (ulonglong)auVar188._0_8_;
  uVar42 = (longlong)(auVar188._0_8_ - DAT_1804fba50) & (longlong)uVar42 >> 0x3f | uVar42;
  uVar59 = (ulonglong)(((uint)fVar70 & 0x7ffffff) << 4);
  uVar43 = uVar59 + uVar42;
  uVar88 = 0xffffffff;
  if (uVar43 < 0xffffffff) {
    uVar88 = uVar43;
  }
  if (param_13 != 0) {
    uVar88 = uVar42;
  }
  if (uVar88 >> 0x20 == 0) {
    iVar91 = (int)((uVar88 & 0xffffffff) % (ulonglong)(uint)local_144);
  }
  else {
    iVar91 = (int)(uVar88 % (ulonglong)(uint)local_144);
  }
  local_134 = (int)uVar88 - iVar91;
  auVar188 = vmaxsd_avx(ZEXT816(0),auVar107);
  auVar107 = vcmpsd_avx(auVar101,auVar107,1);
  auVar107 = vblendvpd_avx(auVar188,_DAT_180512280,auVar107);
  uVar43 = (ulonglong)auVar107._0_8_;
  uVar43 = (longlong)(auVar107._0_8_ - DAT_1804fba50) & (longlong)uVar43 >> 0x3f | uVar43;
  uVar59 = uVar59 + uVar43;
  if (0xfffffffe < uVar59) {
    uVar59 = 0xffffffff;
  }
  if (param_13 != 0) {
    uVar59 = uVar43;
  }
  if (uVar59 >> 0x20 == 0) {
    iVar91 = (int)((uVar59 & 0xffffffff) % (ulonglong)(uint)local_144);
  }
  else {
    iVar91 = (int)(uVar59 % (ulonglong)(uint)local_144);
  }
  local_130 = (int)uVar59 - iVar91;
  auStack_4bd0._0_8_ = 0x1804b4569;
  local_fc = fVar70;
  cVar37 = FUN_18014d950(DAT_18061d600);
  local_8a0 = lVar44;
  if (cVar37 == '\0') {
    auStack_4bd0._0_8_ = 0x1804b4587;
    local_250 = FUN_1801611c0(lVar44,0);
  }
  else {
    local_250 = lVar44 + 0x443ad0;
  }
  pfVar55 = local_f8;
  fVar70 = local_fc;
  uVar56 = local_130;
  uVar93 = local_134;
  uVar54 = *(undefined8 *)(local_250 + 0x20);
  uVar80 = *(undefined8 *)(local_250 + 0x28);
  lVar44 = *(longlong *)(local_f8 + 0x230f7c8);
  auStack_4bd0._0_8_ = 0x1804b45cc;
  iVar91 = _Mtx_trylock(lVar44 + 8);
  uVar58 = (uint)((ulonglong)uVar54 >> 0x24);
  uVar76 = (uint)((ulonglong)uVar80 >> 0x24);
  if (iVar91 == 0) {
    lVar48 = *(longlong *)(pfVar55 + 0x230f7c8);
    lVar79 = *(longlong *)(lVar48 + 0x58);
    if (lVar79 != 0) {
      uVar54 = *(undefined8 *)(lVar48 + 0x60);
      *(undefined8 *)(lVar48 + 0x58) = 0;
      *(undefined8 *)(lVar48 + 0x60) = 0;
      *(longlong *)(local_f8 + 0x230f7cc) = lVar79;
      plVar49 = *(longlong **)(local_f8 + 0x230f7ce);
      *(undefined8 *)(local_f8 + 0x230f7ce) = uVar54;
      if (plVar49 != (longlong *)0x0) {
        LOCK();
        plVar53 = plVar49 + 1;
        *(int *)plVar53 = (int)*plVar53 + -1;
        UNLOCK();
        if ((int)*plVar53 == 0) {
          auStack_4bd0._0_8_ = 0x1804b4630;
          (**(code **)*plVar49)(plVar49);
          LOCK();
          piVar1 = (int *)((longlong)plVar49 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x1804b463f;
            (**(code **)(*plVar49 + 8))(plVar49);
          }
        }
      }
    }
    auStack_4bd0._0_8_ = 0x1804b4647;
    _Mtx_unlock(lVar44 + 8);
    puVar45 = *(uint **)(local_f8 + 0x230f7cc);
    if (puVar45 != (uint *)0x0) goto LAB_1804b465a;
LAB_1804b467a:
    auVar107 = auVar237._0_16_;
    LOCK();
    bVar38 = **(byte **)(local_f8 + 0x230f7c8);
    **(byte **)(local_f8 + 0x230f7c8) = 1;
    UNLOCK();
    if ((bVar38 & 1) == 0) {
      if (*(longlong *)(local_f8 + 0x230f7ca) == 0) {
        local_1068[1] = (longlong *)0x0;
      }
      else {
        LOCK();
        piVar1 = (int *)(*(longlong *)(local_f8 + 0x230f7ca) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        local_1068[1] = *(longlong **)(local_f8 + 0x230f7ca);
      }
      local_1068[0] = *(longlong **)(local_f8 + 0x230f7c8);
      if (*(longlong *)(local_f8 + 0x230f7ce) == 0) {
        local_1388[1] = (longlong *)0x0;
      }
      else {
        LOCK();
        piVar1 = (int *)(*(longlong *)(local_f8 + 0x230f7ce) + 8);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        local_1388[1] = *(longlong **)(local_f8 + 0x230f7ce);
      }
      local_1388[0] = *(longlong **)(local_f8 + 0x230f7cc);
      if (local_1068[1] == (longlong *)0x0) {
        aplStack_c90[0] = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(local_1068[1] + 1) = (int)local_1068[1][1] + 1;
        UNLOCK();
        aplStack_c90[0] = local_1068[1];
      }
      if (local_1388[1] == (longlong *)0x0) {
        plVar49 = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(local_1388[1] + 1) = (int)local_1388[1][1] + 1;
        UNLOCK();
        plVar49 = local_1388[1];
      }
      local_c78 = CONCAT44(uVar56,uVar93);
      fStack_c70 = fVar70;
      local_c68 = CONCAT44(local_c68._4_4_,uVar76);
      puStack_4b50 = (undefined8 *)0x0;
      auStack_4bd0._0_8_ = 0x1804b47b4;
      local_c98 = local_1068[0];
      aplStack_c90[1] = local_1388[0];
      aplStack_c90[2] = plVar49;
      uStack_c6c = uVar58;
      puStack_4b50 = operator_new(0x40);
      *puStack_4b50 =
           std::
           _Func_impl_no_alloc<class_`public:_void___cdecl_plasma::world_map_metadata::async_cache::update<class_`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,struct_w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,struct_plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,struct_plasma::inventory_const&___ptr64,class_w::array<struct_w::vec3<unsigned_int>,32>_const&___ptr64,class_w::array<struct_plasma::travel::account_reference,32>_const&___ptr64,class_w::array<struct_plasma::world_map_entity_info,8>_const&___ptr64,bool,enum_plasma::it,bool,unsigned_int,unsigned_int,class_plasma::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_20>,class_`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,struct_w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,struct_plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,struct_plasma::inventory_const&___ptr64,class_w:...::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_21>)___ptr64'::`1'::<lambda_1>,void>
           ::vftable;
      puStack_4b50[1] = 0;
      puStack_4b50[2] = 0;
      if (aplStack_c90[0] == (longlong *)0x0) {
        plVar53 = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(aplStack_c90[0] + 1) = (int)aplStack_c90[0][1] + 1;
        UNLOCK();
        plVar53 = aplStack_c90[0];
        plVar49 = aplStack_c90[2];
      }
      puStack_4b50[1] = local_c98;
      puStack_4b50[2] = plVar53;
      puStack_4b50[3] = 0;
      puStack_4b50[4] = 0;
      if (plVar49 == (longlong *)0x0) {
        plVar49 = (longlong *)0x0;
      }
      else {
        LOCK();
        *(int *)(plVar49 + 1) = (int)plVar49[1] + 1;
        UNLOCK();
        plVar49 = aplStack_c90[2];
      }
      puStack_4b50[3] = aplStack_c90[1];
      puStack_4b50[4] = plVar49;
      puStack_4b50[5] = local_c78;
      puStack_4b50[6] = CONCAT44(uStack_c6c,fStack_c70);
      *(undefined4 *)(puStack_4b50 + 7) = (undefined4)local_c68;
      auStack_4bd0._0_8_ = 0x1804b484c;
      cVar37 = FUN_1804d33f0(param_25,0,&local_4b88);
      if (plVar49 != (longlong *)0x0) {
        LOCK();
        plVar53 = plVar49 + 1;
        *(int *)plVar53 = (int)*plVar53 + -1;
        UNLOCK();
        if ((int)*plVar53 == 0) {
          auStack_4bd0._0_8_ = 0x1804b4861;
          (**(code **)*plVar49)(plVar49);
          LOCK();
          piVar1 = (int *)((longlong)plVar49 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x1804b4870;
            (**(code **)(*plVar49 + 8))(plVar49);
          }
        }
      }
      plVar49 = aplStack_c90[0];
      if (aplStack_c90[0] != (longlong *)0x0) {
        LOCK();
        plVar53 = aplStack_c90[0] + 1;
        *(int *)plVar53 = (int)*plVar53 + -1;
        UNLOCK();
        if ((int)*plVar53 == 0) {
          auStack_4bd0._0_8_ = 0x1804b488a;
          (**(code **)*aplStack_c90[0])(aplStack_c90[0]);
          LOCK();
          piVar1 = (int *)((longlong)plVar49 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x1804b4899;
            (**(code **)(*plVar49 + 8))(plVar49);
          }
        }
      }
      plVar49 = local_1388[1];
      if (cVar37 == '\0') {
        *(undefined1 *)local_1068[0] = 0;
      }
      if (local_1388[1] != (longlong *)0x0) {
        LOCK();
        plVar53 = local_1388[1] + 1;
        *(int *)plVar53 = (int)*plVar53 + -1;
        UNLOCK();
        if ((int)*plVar53 == 0) {
          auStack_4bd0._0_8_ = 0x1804b48c1;
          (**(code **)*local_1388[1])(local_1388[1]);
          LOCK();
          piVar1 = (int *)((longlong)plVar49 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x1804b48d0;
            (**(code **)(*plVar49 + 8))(plVar49);
          }
        }
      }
      plVar49 = local_1068[1];
      auVar107 = auVar237._0_16_;
      if (local_1068[1] != (longlong *)0x0) {
        LOCK();
        plVar53 = local_1068[1] + 1;
        *(int *)plVar53 = (int)*plVar53 + -1;
        UNLOCK();
        if ((int)*plVar53 == 0) {
          auStack_4bd0._0_8_ = 0x1804b48ea;
          (**(code **)*local_1068[1])(local_1068[1]);
          auVar107 = auVar237._0_16_;
          LOCK();
          piVar1 = (int *)((longlong)plVar49 + 0xc);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (*piVar1 == 0) {
            auStack_4bd0._0_8_ = 0x1804b48f9;
            (**(code **)(*plVar49 + 8))(plVar49);
            auVar107 = auVar237._0_16_;
          }
        }
      }
    }
  }
  else {
    puVar45 = *(uint **)(pfVar55 + 0x230f7cc);
    if (puVar45 == (uint *)0x0) goto LAB_1804b467a;
LAB_1804b465a:
    auVar107 = auVar237._0_16_;
    if ((((*puVar45 != uVar93) || (puVar45[1] != uVar56)) || ((float)puVar45[2] != fVar70)) ||
       ((puVar45[3] != uVar58 || (puVar45[4] != uVar76)))) goto LAB_1804b467a;
  }
  pfVar55 = local_f8;
  if (*(longlong *)(local_f8 + 0x230f7ce) == 0) {
    plStack_640 = (longlong *)0x0;
  }
  else {
    LOCK();
    piVar1 = (int *)(*(longlong *)(local_f8 + 0x230f7ce) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    plStack_640 = *(longlong **)(local_f8 + 0x230f7ce);
  }
  local_648 = *(longlong *)(local_f8 + 0x230f7cc);
  uVar93 = (uint)((ulonglong)*(undefined8 *)(local_250 + 0x20) >> 0x20);
  uVar56 = (uint)((ulonglong)*(undefined8 *)(local_250 + 0x28) >> 0x20);
  if (((local_648 != 0) && (fVar70 = (float)(uVar93 >> 4), *(float *)(local_648 + 0xc) == fVar70))
     && ((fVar267 = (float)(uVar56 >> 4), *(float *)(local_648 + 0x10) == fVar267 &&
         (cVar37 = *(char *)(local_648 + 0x4ca8), *(char *)(local_f8 + 0x230f7d0) = cVar37,
         cVar37 == '\x01')))) {
    local_f8[0x230f7d1] = fVar70;
    local_f8[0x230f7d2] = fVar267;
    *(undefined1 *)(local_f8 + 0x230f7d4) = *(undefined1 *)(local_648 + 0x4ca9);
    *(undefined8 *)(local_f8 + 0x230f7d6) = *(undefined8 *)(local_648 + 0x4cb0);
  }
  fVar70 = local_f8[0x230f7d1];
  fVar270 = (float)(uVar93 >> 4);
  fVar267 = fVar70;
  if ((uint)fVar70 < (uint)fVar270) {
    fVar267 = fVar270;
  }
  local_7b8 = vmaxss_avx(ZEXT416(param_11),auVar107);
  if ((uint)fVar270 <= (uint)fVar70) {
    fVar70 = fVar270;
  }
  fVar270 = local_f8[0x230f7d2];
  fVar271 = (float)(uVar56 >> 4);
  fVar204 = fVar270;
  if ((uint)fVar270 < (uint)fVar271) {
    fVar204 = fVar271;
  }
  if ((uint)fVar270 < (uint)fVar271) {
    fVar271 = fVar270;
  }
  if (((ulonglong)(uint)fVar267 - (ulonglong)(uint)fVar70 < 3) &&
     ((ulonglong)(uint)fVar204 - (ulonglong)(uint)fVar271 < 3)) {
    local_360 = (float *)0x0;
    if (((uint)local_f8[0x230f7d0] & 1) != 0) {
      local_360 = local_f8 + 0x230f7d4;
    }
  }
  else {
    *(undefined1 *)(local_f8 + 0x230f7d0) = 0;
    local_360 = (float *)0x0;
  }
  local_888 = *(ulonglong *)(local_250 + 0x30);
  local_898 = *(undefined8 *)(local_250 + 0x20);
  uStack_890 = *(undefined8 *)(local_250 + 0x28);
  local_184 = (float)(uint)DAT_18071ed88;
  local_180 = (float)DAT_18071ed88._4_4_;
  fVar70 = (float)(int)local_1b8._0_4_ / local_184 + (float)(int)local_1b8._0_4_ / local_184 +
           DAT_1804fb3c0;
  fVar270 = DAT_1804fb290 - ((float)(int)local_1c8 / local_180 + (float)(int)local_1c8 / local_180);
  auStack_4bd0._0_8_ = 0x1804b4ab0;
  FUN_1800dd7d0(&local_838);
  local_7f8 = (float)_DAT_18071eabc;
  fStack_7f4 = (float)((ulonglong)_DAT_18071eabc >> 0x20);
  fStack_7f0 = (float)ram0x00018071eac4;
  uStack_7ec = (undefined4)((ulonglong)ram0x00018071eac4 >> 0x20);
  fStack_7e8 = (float)_DAT_18071eacc;
  fStack_7e4 = (float)((ulonglong)_DAT_18071eacc >> 0x20);
  fStack_7e0 = (float)ram0x00018071ead4;
  uStack_7dc = (undefined4)((ulonglong)ram0x00018071ead4 >> 0x20);
  local_7d8 = (float)_DAT_18071eadc;
  fStack_7d4 = (float)((ulonglong)_DAT_18071eadc >> 0x20);
  fStack_7d0 = (float)ram0x00018071eae4;
  uStack_7cc = (undefined4)((ulonglong)ram0x00018071eae4 >> 0x20);
  fStack_7c8 = (float)_DAT_18071eaec;
  fStack_7c4 = (float)((ulonglong)_DAT_18071eaec >> 0x20);
  fStack_7c0 = (float)ram0x00018071eaf4;
  uStack_7bc = (undefined4)((ulonglong)ram0x00018071eaf4 >> 0x20);
  fVar267 = local_818 * 0.0 + fVar70 * local_838 + fVar270 * local_828 + local_808;
  fVar70 = local_814 * 0.0 + fVar70 * local_834 + fVar270 * local_824 + local_804;
  fVar270 = fVar267 * local_7f8 + fVar70 * fStack_7e8 + local_7d8;
  uVar41 = 0;
  uVar65 = 0;
  uVar239 = 0;
  param_6 = param_6 * DAT_1804fe5dc * ((float)(uint)local_fc / (float)local_7b8._0_4_);
  auVar275._4_4_ = fStack_7f0;
  auVar275._0_4_ = fStack_7f4;
  auVar275._8_8_ = 0;
  auVar297._4_4_ = fStack_7e0;
  auVar297._0_4_ = fStack_7e4;
  auVar297._8_8_ = 0;
  auVar282._4_4_ = fStack_7d0;
  auVar282._0_4_ = fStack_7d4;
  auVar282._8_8_ = 0;
  auVar264._4_4_ = fStack_7c0;
  auVar264._0_4_ = fStack_7c4;
  auVar264._8_8_ = 0;
  auVar235._8_8_ = 0;
  auVar235._0_8_ = DAT_18071eb3c;
  auVar107 = vpmovzxdq_avx(auVar235);
  local_218 = vpsllq_avx(auVar107,0x20);
  local_208 = (ulonglong)DAT_18071eb44 << 0x20;
  local_cf8._8_8_ = 0;
  local_cf8._0_8_ = local_170;
  local_ce8._8_8_ = 0;
  local_ce8._0_8_ = local_178;
  auVar146._8_8_ = 0;
  auVar146._0_8_ = local_888;
  auVar112._8_8_ = _UNK_180502078;
  auVar112._0_8_ = DAT_180502070;
  auVar107 = vunpcklps_avx(auVar146,auVar112);
  auVar188 = vsubpd_avx(auVar107,_DAT_180502080);
  auVar143 = vunpcklpd_avx(ZEXT416(local_134),ZEXT416(local_130));
  auVar107 = vshufpd_avx(auVar188,auVar188,1);
  auVar147._8_8_ = DAT_180501b60;
  auVar147._0_8_ = DAT_180501b60;
  auVar143 = vsubpd_avx(auVar143 | auVar147,auVar147);
  auVar98 = vunpcklpd_avx(local_ce8,local_cf8);
  auVar143 = vsubpd_avx(auVar143,auVar98);
  auVar148._0_8_ = (double)(uint)local_fc;
  local_230 = (float)(((auVar107._0_8_ + auVar188._0_8_) * DAT_1805325a0) / auVar148._0_8_);
  auVar148._8_8_ = auVar148._0_8_;
  auVar107 = vdivpd_avx(auVar143,auVar148);
  auVar107 = vcvtpd2ps_avx(auVar107);
  local_238 = vmovlpd_avx(auVar107);
  uVar43 = (ulonglong)local_134 / (ulonglong)(uint)((int)local_fc << 5);
  uVar59 = (ulonglong)local_130 / (ulonglong)(uint)((int)local_fc << 5);
  *(undefined1 *)(pfVar55 + 0x230f7be) = 0;
  pfVar55[0x230f7c6] = -NAN;
  pfVar55[0x21] = 0.0;
  pfVar55[0x22] = 0.0;
  pfVar55[0] = 0.0;
  pfVar55[1] = 0.0;
  pfVar55[2] = 0.0;
  pfVar55[3] = 0.0;
  pfVar55[4] = 0.0;
  pfVar55[5] = 0.0;
  pfVar55[6] = 0.0;
  pfVar55[7] = 0.0;
  pfVar55[8] = 0.0;
  pfVar55[9] = 0.0;
  pfVar55[10] = 0.0;
  pfVar55[0xb] = 0.0;
  pfVar55[0xc] = 0.0;
  pfVar55[0xd] = 0.0;
  pfVar55[0xe] = 0.0;
  pfVar55[0xf] = 0.0;
  pfVar55[0x10] = 0.0;
  pfVar55[0x11] = 0.0;
  pfVar55[0x12] = 0.0;
  pfVar55[0x13] = 0.0;
  pfVar55[0x14] = 0.0;
  pfVar55[0x15] = 0.0;
  pfVar55[0x16] = 0.0;
  pfVar55[0x17] = 0.0;
  pfVar55[0x18] = 0.0;
  pfVar55[0x19] = 0.0;
  pfVar55[0x1a] = 0.0;
  pfVar55[0x1b] = 0.0;
  pfVar55[0x1c] = 0.0;
  pfVar55[0x1d] = 0.0;
  pfVar55[0x1e] = 0.0;
  pfVar55[0x1f] = 0.0;
  *(undefined2 *)(pfVar55 + 0x20) = 0;
  *(undefined1 *)(pfVar55 + 0x230f58d) = 0;
  local_fd = false;
  local_378 = &local_184;
  local_370 = &local_180;
  local_288 = ZEXT816(0);
  local_248 = ZEXT816(0);
  local_2f8 = ZEXT816(0);
  local_308 = ZEXT816(0);
  local_1f8._0_4_ = 0.0;
  local_1f8._4_4_ = 0.0;
  fStack_1f0 = 0.0;
  fStack_1ec = 0.0;
  fVar204 = fStack_7c8;
  if (param_13 != 0) {
    local_288 = ZEXT816(0);
    local_248 = ZEXT816(0);
    local_2f8 = ZEXT816(0);
    local_308 = ZEXT816(0);
    local_1f8._0_4_ = 0.0;
    local_1f8._4_4_ = 0.0;
    local_1f8 = (float *)0x0;
    fStack_1f0 = 0.0;
    fStack_1ec = 0.0;
    if (*(longlong *)(DAT_18061d600 + 0x9e4868) != 0) {
      if ((*(byte *)(DAT_18061d600 + 0x9e47ac) & 1) == 0) {
        plVar49 = *(longlong **)(DAT_18061d600 + 0x9e4868);
        if (plVar49 == (longlong *)0x0) {
LAB_1804be296:
                    /* WARNING: Subroutine does not return */
          auStack_4bd0._0_8_ = 0x1804be29e;
          std::_Xbad_function_call();
        }
        uVar41 = 0;
        uVar65 = 0;
        uVar239 = 0;
        auVar237 = ZEXT1664(auVar264);
        auVar247 = ZEXT1664(auVar275);
        auVar262 = ZEXT1664(auVar282);
        auVar222 = ZEXT1664(auVar297);
        auStack_4bd0._0_8_ = 0x1804b4dbb;
        (**(code **)(*plVar49 + 0x10))(plVar49,&local_4b88);
        auVar264 = auVar237._0_16_;
        auVar297 = auVar222._0_16_;
        auVar282 = auVar262._0_16_;
        auVar275 = auVar247._0_16_;
        fVar271 = fStack_4b84;
        fVar145 = local_4b88;
      }
      else {
        fVar271 = local_180 * DAT_1804fbe50;
        fVar145 = local_184 * DAT_1804fb6e8;
      }
      fVar145 = fVar145 / local_184 + fVar145 / local_184 + DAT_1804fb3c0;
      fVar271 = fVar271 / local_180 + fVar271 / local_180 + DAT_1804fb3c0;
      local_808 = local_818 * 0.0 + fVar145 * local_838 + fVar271 * local_828 + local_808;
      local_804 = local_814 * 0.0 + fVar145 * local_834 + fVar271 * local_824 + local_804;
      fVar271 = fStack_7c0 * 0.0 + local_808 * fStack_7f0 + local_804 * fStack_7e0 + fStack_7d0;
      local_1f8._0_4_ =
           fStack_7c8 * 0.0 + local_7d8 + local_7f8 * local_808 + local_804 * fStack_7e8;
      local_1f8._4_4_ =
           fStack_7c4 * 0.0 + fStack_7d4 + fStack_7f4 * local_808 + local_804 * fStack_7e4;
      fStack_1f0 = local_808 * 0.0 + local_804 * 0.0 + 0.0 + 0.0;
      fStack_1ec = local_808 * 0.0 + local_804 * 0.0 + 0.0 + 0.0;
      auVar149._0_4_ = (float)local_1f8 * (float)local_1f8;
      auVar149._4_4_ = local_1f8._4_4_ * local_1f8._4_4_;
      auVar149._8_4_ = fStack_1f0 * fStack_1f0;
      auVar149._12_4_ = fStack_1ec * fStack_1ec;
      auVar107 = vmovshdup_avx(auVar149);
      fVar145 = DAT_1804fb290 /
                SQRT(fVar271 * fVar271 + (float)local_1f8 * (float)local_1f8 + auVar107._0_4_);
      local_1f8._0_4_ = (float)local_1f8 * fVar145;
      local_1f8._4_4_ = local_1f8._4_4_ * fVar145;
      fStack_1f0 = fStack_1f0 * fVar145;
      fStack_1ec = fStack_1ec * fVar145;
      fVar271 = fVar271 * fVar145;
      auVar99._0_4_ = (float)local_1f8 * (float)local_1f8;
      auVar99._4_4_ = local_1f8._4_4_ * local_1f8._4_4_;
      auVar99._8_4_ = fStack_1f0 * fStack_1f0;
      auVar99._12_4_ = fStack_1ec * fStack_1ec;
      auVar107 = vmovshdup_avx(auVar99);
      local_248 = ZEXT416((uint)fVar271);
      local_fd = DAT_1804fe644 <
                 fVar271 * fVar271 + (float)local_1f8 * (float)local_1f8 + auVar107._0_4_;
      local_308 = vmovshdup_avx(auVar264);
      local_288._4_4_ = uVar41;
      local_288._0_4_ = fVar204;
      local_288._8_4_ = uVar65;
      local_288._12_4_ = uVar239;
      local_2f8 = auVar264;
    }
  }
  auVar237 = ZEXT1664(auVar264);
  auVar247 = ZEXT1664(auVar275);
  auVar262 = ZEXT1664(auVar282);
  auVar222 = ZEXT1664(auVar297);
  auStack_4bd0._0_8_ = 0x1804b4f4b;
  FUN_1800dd7d0(&local_4b88);
  auVar143 = auVar262._0_16_;
  auVar188 = auVar247._0_16_;
  auVar98 = auVar222._0_16_;
  auVar107 = auVar237._0_16_;
  auVar14._4_4_ = fStack_4b84;
  auVar14._0_4_ = local_4b88;
  auVar14._8_24_ = _auStack_4b80;
  auVar15._24_8_ = puStack_4b50;
  auVar15._0_24_ = stack0xffffffffffffb498;
  auVar127 = vshufps_avx(auVar14,auVar14,0x55);
  auVar12 = vshufps_avx(auVar14,auVar14,0);
  auVar13 = vshufps_avx(auVar14,auVar14,0xaa);
  auVar14 = vshufps_avx(auVar14,auVar14,0xff);
  local_d48 = auVar13._0_4_ * _DAT_18071ea1c +
              auVar12._0_4_ * DAT_18071e9fc + auVar127._0_4_ * _DAT_18071ea0c +
              auVar14._0_4_ * _DAT_18071ea2c;
  fStack_d44 = auVar13._4_4_ * fRam000000018071ea20 +
               auVar12._4_4_ * fRam000000018071ea00 + auVar127._4_4_ * DAT_18071ea10 +
               auVar14._4_4_ * fRam000000018071ea30;
  fStack_d40 = auVar13._8_4_ * fRam000000018071ea24 +
               auVar12._8_4_ * fRam000000018071ea04 + auVar127._8_4_ * fRam000000018071ea14 +
               auVar14._8_4_ * fRam000000018071ea34;
  fStack_d3c = auVar13._12_4_ * fRam000000018071ea28 +
               auVar12._12_4_ * fRam000000018071ea08 + auVar127._12_4_ * fRam000000018071ea18 +
               auVar14._12_4_ * fRam000000018071ea38;
  fStack_d38 = auVar13._16_4_ * _DAT_18071ea1c +
               auVar12._16_4_ * DAT_18071e9fc + auVar127._16_4_ * _DAT_18071ea0c +
               auVar14._16_4_ * _DAT_18071ea2c;
  fStack_d34 = auVar13._20_4_ * fRam000000018071ea20 +
               auVar12._20_4_ * fRam000000018071ea00 + auVar127._20_4_ * DAT_18071ea10 +
               auVar14._20_4_ * fRam000000018071ea30;
  fStack_d30 = auVar13._24_4_ * fRam000000018071ea24 +
               auVar12._24_4_ * fRam000000018071ea04 + auVar127._24_4_ * fRam000000018071ea14 +
               auVar14._24_4_ * fRam000000018071ea34;
  fStack_d2c = auVar13._28_4_ * fRam000000018071ea28 +
               auVar12._28_4_ * fRam000000018071ea08 + auVar127._28_4_ * fRam000000018071ea18 +
               auVar14._28_4_ * fRam000000018071ea38;
  auVar127 = vshufps_avx(auVar15,auVar15,0x55);
  auVar12 = vshufps_avx(auVar15,auVar15,0);
  auVar13 = vshufps_avx(auVar15,auVar15,0xaa);
  auVar14 = vshufps_avx(auVar15,auVar15,0xff);
  local_d28 = auVar14._0_4_ * _DAT_18071ea2c +
              auVar13._0_4_ * _DAT_18071ea1c +
              auVar12._0_4_ * DAT_18071e9fc + _DAT_18071ea0c * auVar127._0_4_;
  fStack_d24 = auVar14._4_4_ * fRam000000018071ea30 +
               auVar13._4_4_ * fRam000000018071ea20 +
               auVar12._4_4_ * fRam000000018071ea00 + DAT_18071ea10 * auVar127._4_4_;
  fStack_d20 = auVar14._8_4_ * fRam000000018071ea34 +
               auVar13._8_4_ * fRam000000018071ea24 +
               auVar12._8_4_ * fRam000000018071ea04 + fRam000000018071ea14 * auVar127._8_4_;
  fStack_d1c = auVar14._12_4_ * fRam000000018071ea38 +
               auVar13._12_4_ * fRam000000018071ea28 +
               auVar12._12_4_ * fRam000000018071ea08 + fRam000000018071ea18 * auVar127._12_4_;
  fStack_d18 = auVar14._16_4_ * _DAT_18071ea2c +
               auVar13._16_4_ * _DAT_18071ea1c +
               auVar12._16_4_ * DAT_18071e9fc + _DAT_18071ea0c * auVar127._16_4_;
  fStack_d14 = auVar14._20_4_ * fRam000000018071ea30 +
               auVar13._20_4_ * fRam000000018071ea20 +
               auVar12._20_4_ * fRam000000018071ea00 + DAT_18071ea10 * auVar127._20_4_;
  fStack_d10 = auVar14._24_4_ * fRam000000018071ea34 +
               auVar13._24_4_ * fRam000000018071ea24 +
               auVar12._24_4_ * fRam000000018071ea04 + fRam000000018071ea14 * auVar127._24_4_;
  fStack_d0c = auVar14._28_4_ * fRam000000018071ea38 +
               auVar13._28_4_ * fRam000000018071ea28 +
               auVar12._28_4_ * fRam000000018071ea08 + fRam000000018071ea18 * auVar127._28_4_;
  auVar100 = ZEXT416(0);
  if (*(longlong *)(DAT_18061d600 + 0x9e4868) == 0) {
LAB_1804b5029:
    local_2a8 = vmovlps_avx(auVar100);
  }
  else {
    if ((*(byte *)(DAT_18061d600 + 0x9e47ac) & 1) != 0) {
      auVar101 = vinsertps_avx(ZEXT416((uint)*local_378),ZEXT416((uint)*local_370),0x10);
      auVar100._0_4_ = auVar101._0_4_ * _DAT_180525b40;
      auVar100._4_4_ = auVar101._4_4_ * _UNK_180525b44;
      auVar100._8_4_ = auVar101._8_4_ * _UNK_180525b48;
      auVar100._12_4_ = auVar101._12_4_ * _UNK_180525b4c;
      goto LAB_1804b5029;
    }
    if (*(longlong **)(DAT_18061d600 + 0x9e4868) == (longlong *)0x0) {
LAB_1804be252:
                    /* WARNING: Subroutine does not return */
      auStack_4bd0._0_8_ = 0x1804be25a;
      std::_Xbad_function_call();
    }
    auVar237 = ZEXT1664(auVar107);
    auVar247 = ZEXT1664(auVar188);
    auVar262 = ZEXT1664(auVar143);
    auVar222 = ZEXT1664(auVar98);
    auStack_4bd0._0_8_ = 0x1804b5062;
    (**(code **)(**(longlong **)(DAT_18061d600 + 0x9e4868) + 0x10))();
    auVar143 = auVar262._0_16_;
    auVar188 = auVar247._0_16_;
    auVar98 = auVar222._0_16_;
    auVar107 = auVar237._0_16_;
  }
  pfVar55 = local_f8;
  local_968 = DAT_1804fb400;
  uStack_964 = DAT_1804fb400;
  uStack_960 = DAT_1804fb400;
  uStack_95c = DAT_1804fb400;
  auVar101 = ZEXT416((uint)((float)local_7b8._0_4_ +
                           (float)(local_7b8._0_4_ & DAT_1804fb400 | DAT_1804fed44)));
  auVar101 = vroundss_avx(auVar101,auVar101,0xb);
  local_258 = (longlong)auVar101._0_4_;
  fVar270 = fVar270 + fVar204 * 0.0;
  auVar128._0_4_ =
       auVar107._0_4_ * 0.0 + auVar143._0_4_ + auVar188._0_4_ * fVar267 + auVar98._0_4_ * fVar70;
  auVar128._4_4_ =
       auVar107._4_4_ * 0.0 + auVar143._4_4_ + auVar188._4_4_ * fVar267 + auVar98._4_4_ * fVar70;
  auVar128._8_4_ =
       auVar107._8_4_ * 0.0 + auVar143._8_4_ + auVar188._8_4_ * fVar267 + auVar98._8_4_ * fVar70;
  auVar128._12_4_ =
       auVar107._12_4_ * 0.0 + auVar143._12_4_ + auVar188._12_4_ * fVar267 + auVar98._12_4_ * fVar70
  ;
  auVar188 = vmovshdup_avx(auVar128);
  fVar70 = DAT_1804fb290 /
           SQRT(auVar188._0_4_ * auVar188._0_4_ +
                fVar270 * fVar270 + auVar128._0_4_ * auVar128._0_4_);
  fVar204 = fVar204 + fVar270 * fVar70 * DAT_1804fe654;
  fVar267 = auVar107._0_4_ + auVar128._0_4_ * fVar70 * DAT_1804fe654;
  fVar270 = auVar107._4_4_ + auVar128._4_4_ * fVar70 * DAT_1804fe654;
  fVar271 = auVar107._8_4_ + auVar128._8_4_ * fVar70 * DAT_1804fe654;
  fVar70 = auVar107._12_4_ + auVar128._12_4_ * fVar70 * DAT_1804fe654;
  local_8c0 = &local_d48;
  local_8b8 = &local_184;
  local_8b0 = &local_180;
  local_8a8 = &local_2a8;
  local_658 = (undefined1 (*) [32])((longlong)local_f8 + 1);
  auVar107 = ZEXT816(0);
  lVar44 = 0xb4;
  do {
    *(undefined8 *)(auStack_4c34 + lVar44 + -8) = 0;
    auStack_4c34[lVar44] = 0;
    *(undefined1 (*) [32])(auStack_4c30 + lVar44) = ZEXT1632(auVar107);
    *(undefined1 (*) [32])(auStack_4c27 + lVar44) = ZEXT1632(auVar107);
    *(undefined8 *)(auStack_4c27 + lVar44 + 0x23) = 0;
    auStack_4bfc[lVar44] = 0;
    auVar127 = ZEXT1632(auVar107);
    *(undefined1 (*) [32])(auStack_4bf8 + lVar44) = auVar127;
    *(undefined1 (*) [32])(auStack_4bef + lVar44) = auVar127;
    *(undefined8 *)(auStack_4bd0 + lVar44 + 4) = 0;
    auStack_4bc4[lVar44] = 0;
    *(undefined1 (*) [32])(auStack_4bc0 + lVar44) = auVar127;
    *(undefined1 (*) [32])(auStack_4bb7 + lVar44) = auVar127;
    *(undefined8 *)(local_4b98 + lVar44 + 4) = 0;
    auStack_4b8c[lVar44] = 0;
    *(undefined1 (*) [32])(auStack_4b8c + lVar44 + 4) = ZEXT1632(auVar107);
    *(undefined1 (*) [32])(auStack_4b80 + lVar44 + 1) = ZEXT1632(auVar107);
    lVar44 = lVar44 + 0xe0;
  } while (lVar44 != 0x38b4);
  local_c98 = (longlong *)0x0;
  aplStack_c90[0] = (longlong *)((ulonglong)aplStack_c90[0] & 0xffffffff00000000);
  aplStack_c90[1] = (longlong *)0x0;
  aplStack_c90[2] = (longlong *)((ulonglong)aplStack_c90[2] & 0xffffffff00000000);
  local_c78 = 0;
  fStack_c70 = 0.0;
  local_c68 = 0;
  local_c60 = 0;
  local_c58 = 0;
  local_c50 = 0;
  local_c48 = 0;
  local_c40 = 0;
  local_c38 = 0;
  local_c30 = 0;
  local_c28 = 0;
  local_c20 = 0;
  local_c18 = 0;
  local_c10 = 0;
  local_c08 = 0;
  local_c00 = 0;
  local_bf8 = 0;
  local_bf0 = 0;
  local_be8 = 0;
  local_be0 = 0;
  local_bd8 = 0;
  local_bd0 = 0;
  local_bc8 = 0;
  local_bc0 = 0;
  local_bb8 = 0;
  local_bb0 = 0;
  local_ba8 = 0;
  local_ba0 = 0;
  local_b98 = 0;
  local_b90 = 0;
  local_b88 = 0;
  local_b80 = 0;
  local_b78 = 0;
  local_b70 = 0;
  local_b68 = 0;
  local_b60 = 0;
  local_b58 = 0;
  local_b50 = 0;
  local_b48 = 0;
  local_b40 = 0;
  local_b38 = 0;
  local_b30 = 0;
  local_b28 = 0;
  local_b20 = 0;
  local_b18 = 0;
  local_b10 = 0;
  local_b08 = 0;
  local_b00 = 0;
  local_af8 = 0;
  local_af0 = 0;
  local_ae8 = 0;
  local_ae0 = 0;
  local_ad8 = 0;
  local_ad0 = 0;
  local_ac8 = 0;
  local_ac0 = 0;
  local_ab8 = 0;
  local_ab0 = 0;
  local_aa8 = 0;
  local_aa0 = 0;
  local_a98 = 0;
  local_a90 = 0;
  local_a88 = 0;
  local_a80 = 0;
  local_a78 = 0;
  local_a70 = 0;
  local_a68 = 0;
  local_a60 = 0;
  local_a58 = 0;
  local_a50 = 0;
  local_a48 = 0;
  local_a40 = 0;
  local_a38 = 0;
  local_a30 = 0;
  local_a28 = 0;
  local_a20 = 0;
  local_a18 = 0;
  local_a10 = 0;
  local_a08 = 0;
  local_a00 = 0;
  local_9f8 = 0;
  local_9f0 = 0;
  local_9e8 = 0;
  local_9e0 = 0;
  local_9d8 = 0;
  local_9d0 = 0;
  local_9c8 = 0;
  local_9c0 = 0;
  local_9b8 = 0;
  local_9b0 = 0;
  local_9a8 = 0;
  local_9a0 = 0;
  local_998 = 0;
  local_990 = 0;
  local_988 = 0;
  local_2a0 = 0;
  auStack_4bd0._0_8_ = 0x1804b5647;
  memset(local_1068,0,0x318);
  auVar77 = (undefined1  [8])0x0;
  auStack_4bd0._0_8_ = 0x1804b565b;
  memset(local_1388,0,0x318);
  pfVar46 = param_7;
  local_17c = DAT_1804fb290;
  if (param_13 == 0) {
    local_17c = DAT_1804fb6e8;
  }
  local_17c = local_17c *
              (((float)local_7b8._0_4_ * DAT_1804fbfc8) / (float)(uint)local_fc + DAT_1804fe5a0);
  fVar145 = DAT_1804fe554 * param_7[2];
  auStack_4bd0._0_8_ = 0x1804b56c9;
  fVar224 = DAT_1804fe554;
  local_118._0_4_ = cosf(fVar145);
  local_118._4_4_ = extraout_XMM0_Db;
  local_118._8_4_ = extraout_XMM0_Dc;
  local_118._12_4_ = extraout_XMM0_Dd;
  auStack_4bd0._0_8_ = 0x1804b56de;
  local_128._0_4_ = sinf(fVar145);
  local_128._4_4_ = extraout_XMM0_Db_00;
  local_128._8_4_ = extraout_XMM0_Dc_00;
  local_128._12_4_ = extraout_XMM0_Dd_00;
  fVar224 = fVar224 * *pfVar46;
  auStack_4bd0._0_8_ = 0x1804b56f1;
  fVar96 = cosf(fVar224);
  auStack_4bd0._0_8_ = 0x1804b56fb;
  fVar97 = sinf(fVar224);
  auVar247 = ZEXT864(0);
  fVar228 = param_6 * 0.0 + 0.0;
  fVar226 = fVar204 * 0.0;
  fVar145 = fVar226 + fVar228;
  _local_228 = ZEXT416((uint)fVar145);
  auVar107 = vinsertps_avx(ZEXT416((uint)param_6),ZEXT416((uint)(param_6 * 0.0)),0x10);
  auVar208._0_4_ = auVar107._0_4_ + 0.0;
  auVar208._4_4_ = auVar107._4_4_ + 0.0;
  auVar208._8_4_ = auVar107._8_4_ + 0.0;
  auVar208._12_4_ = auVar107._12_4_ + 0.0;
  fVar224 = fVar226 + auVar208._0_4_;
  auVar107 = vmovshdup_avx(auVar208);
  fVar190 = auVar107._0_4_;
  fVar226 = fVar226 + fVar190;
  auVar102._4_4_ = auVar208._0_4_;
  auVar102._0_4_ = auVar208._0_4_;
  auVar102._8_4_ = auVar208._0_4_;
  auVar102._12_4_ = auVar208._0_4_;
  auVar107 = vblendps_avx(auVar102,ZEXT416((uint)fVar228),1);
  fVar228 = fVar228 + 0.0;
  fVar240 = fVar267 * 0.0;
  fVar249 = fVar270 * 0.0;
  fVar251 = fVar271 * 0.0;
  fVar253 = fVar70 * 0.0;
  auVar103._0_4_ = fVar240 + auVar107._0_4_;
  auVar103._4_4_ = fVar249 + auVar107._4_4_;
  auVar103._8_4_ = fVar251 + auVar107._8_4_;
  auVar103._12_4_ = fVar253 + auVar107._12_4_;
  auVar192._4_4_ = fVar228;
  auVar192._0_4_ = fVar228;
  auVar192._8_4_ = fVar228;
  auVar192._12_4_ = fVar228;
  auVar283._0_4_ = fVar240 + fVar228;
  auVar283._4_4_ = fVar249 + fVar228;
  auVar283._8_4_ = fVar251 + fVar228;
  auVar283._12_4_ = fVar253 + fVar228;
  auVar169._0_4_ = fVar240 + auVar208._0_4_;
  auVar169._4_4_ = fVar249 + auVar208._4_4_;
  auVar169._8_4_ = fVar251 + auVar208._8_4_;
  auVar169._12_4_ = fVar253 + auVar208._12_4_;
  local_1d8._4_4_ = fVar270;
  local_1d8._0_4_ = fVar267;
  fStack_1d0 = fVar271;
  fStack_1cc = fVar70;
  auVar268._0_4_ = auVar283._0_4_ * 0.0;
  auVar268._4_4_ = auVar283._4_4_ * 0.0;
  auVar268._8_4_ = auVar283._8_4_ * 0.0;
  auVar268._12_4_ = auVar283._12_4_ * 0.0;
  auVar273._0_4_ = fVar97 * auVar169._0_4_;
  auVar273._4_4_ = fVar97 * auVar169._4_4_;
  auVar273._8_4_ = fVar97 * auVar169._8_4_;
  auVar273._12_4_ = fVar97 * auVar169._12_4_;
  auVar188 = vsubps_avx(auVar268,auVar273);
  fVar240 = fVar228 * 0.0;
  auVar107 = vmovlhps_avx(ZEXT416((uint)fVar226),auVar169);
  auVar107 = vshufps_avx(auVar107,auVar169,0xd8);
  auVar107 = vinsertps_avx(auVar107,auVar208,0x70);
  auVar104._0_4_ = auVar107._0_4_ * _DAT_1804fbe40;
  auVar104._4_4_ = auVar107._4_4_ * _UNK_1804fbe44;
  auVar104._8_4_ = auVar107._8_4_ * _UNK_1804fbe48;
  auVar104._12_4_ = auVar107._12_4_ * _UNK_1804fbe4c;
  fVar249 = (fVar204 + 0.0) * 0.0;
  _local_158 = ZEXT416((uint)(fVar249 + fVar96 * fVar145 + (fVar224 * 0.0 - fVar226 * fVar97)));
  _local_198 = ZEXT416((uint)(fVar249 + fVar145 * 0.0 + fVar224 + auVar104._0_4_));
  auVar107 = vshufps_avx(auVar104,auVar104,0xe9);
  auVar229._0_4_ = fVar267 + 0.0;
  auVar229._4_4_ = fVar270 + 0.0;
  auVar229._8_4_ = fVar271 + 0.0;
  auVar229._12_4_ = fVar70 + 0.0;
  fVar70 = auVar229._0_4_ * 0.0;
  fVar267 = auVar229._4_4_ * 0.0;
  fVar270 = auVar229._8_4_ * 0.0;
  fVar271 = auVar229._12_4_ * 0.0;
  auVar255._0_4_ = fVar70 + fVar97 * auVar103._0_4_ + auVar268._0_4_ + fVar96 * auVar169._0_4_;
  auVar255._4_4_ = fVar267 + fVar97 * auVar103._4_4_ + auVar268._4_4_ + fVar96 * auVar169._4_4_;
  auVar255._8_4_ = fVar270 + fVar97 * auVar103._8_4_ + auVar268._8_4_ + fVar96 * auVar169._8_4_;
  auVar255._12_4_ = fVar271 + fVar97 * auVar103._12_4_ + auVar268._12_4_ + fVar96 * auVar169._12_4_;
  auVar269._0_4_ = auVar188._0_4_ + fVar96 * auVar103._0_4_ + fVar70;
  auVar269._4_4_ = auVar188._4_4_ + fVar96 * auVar103._4_4_ + fVar267;
  auVar269._8_4_ = auVar188._8_4_ + fVar96 * auVar103._8_4_ + fVar270;
  auVar269._12_4_ = auVar188._12_4_ + fVar96 * auVar103._12_4_ + fVar271;
  auVar237 = ZEXT1664(auVar269);
  auVar209._0_4_ = auVar103._0_4_ * 0.0 + auVar283._0_4_ + auVar107._0_4_ + fVar70;
  auVar209._4_4_ = auVar103._4_4_ * 0.0 + auVar283._4_4_ + auVar107._4_4_ + fVar267;
  auVar209._8_4_ = auVar103._8_4_ * 0.0 + auVar283._8_4_ + auVar107._8_4_ + fVar270;
  auVar209._12_4_ = auVar103._12_4_ * 0.0 + auVar283._12_4_ + auVar107._12_4_ + fVar271;
  auVar143 = vshufps_avx(auVar104,auVar104,0xff);
  auVar107 = vmovlhps_avx(ZEXT416((uint)fVar224),auVar283);
  auVar107 = vshufps_avx(auVar107,auVar283,0xd8);
  auVar107 = vblendps_avx(auVar107,auVar192,8);
  auVar188 = vblendps_avx(auVar192,_local_228,3);
  auVar188 = vshufps_avx(auVar188,auVar103,0x4c);
  auVar98 = vshufps_avx(auVar188,auVar188,0x78);
  auVar188 = vblendps_avx(ZEXT416((uint)(fVar204 + 0.0)),_DAT_1804fe560,0xc);
  auVar188 = vshufps_avx(auVar188,auVar229,0x4c);
  auVar188 = vshufps_avx(auVar188,auVar188,0x78);
  local_3a8 = auVar98._0_4_ * 0.0 + auVar107._0_4_ * 0.0 + auVar104._0_4_ + auVar188._0_4_;
  fStack_3a4 = auVar98._4_4_ * 0.0 + auVar107._4_4_ * 0.0 + auVar104._4_4_ + auVar188._4_4_;
  fStack_3a0 = auVar98._8_4_ * 0.0 + auVar107._8_4_ * 0.0 + auVar104._8_4_ + auVar188._8_4_;
  fStack_39c = auVar98._12_4_ * 0.0 + auVar107._12_4_ * 0.0 + auVar104._12_4_ + auVar188._12_4_;
  auVar107 = vmovlhps_avx(ZEXT416((uint)(fVar249 +
                                        fVar97 * fVar145 + fVar224 * 0.0 + fVar96 * fVar226)),
                          auVar255);
  auVar107 = vshufps_avx(auVar107,auVar255,0xd8);
  auVar107 = vinsertps_avx(auVar107,ZEXT416((uint)(fVar228 * fVar97 + fVar96 * fVar190 + fVar240 +
                                                  0.0)),0x30);
  auVar188 = vmovlhps_avx(_local_198,auVar209);
  auVar188 = vshufps_avx(auVar188,auVar209,0xd8);
  auVar188 = vinsertps_avx(auVar188,ZEXT416((uint)(fVar228 + auVar143._0_4_ + fVar240 + 0.0)),0x30);
  fVar70 = auVar188._0_4_ * 0.0 + auVar107._0_4_ * 0.0;
  fVar267 = auVar188._4_4_ * 0.0 + auVar107._4_4_ * 0.0;
  fVar270 = auVar188._8_4_ * 0.0 + auVar107._8_4_ * 0.0;
  fVar204 = auVar188._12_4_ * 0.0 + auVar107._12_4_ * 0.0;
  auVar230._4_4_ = local_128._0_4_;
  auVar230._0_4_ = local_128._0_4_;
  auVar230._8_4_ = local_128._0_4_;
  auVar230._12_4_ = local_128._0_4_;
  auVar143 = vshufps_avx(auVar230,local_118,0);
  auVar127 = vpermpd_avx2(ZEXT1632(auVar143),0x50);
  auVar12 = vpermpd_avx2(ZEXT1632(auVar107),0x44);
  auVar231._0_4_ = local_128._0_4_ ^ local_968;
  auVar231._4_4_ = local_128._0_4_ ^ uStack_964;
  auVar231._8_4_ = local_128._0_4_ ^ uStack_960;
  auVar231._12_4_ = local_128._0_4_ ^ uStack_95c;
  auVar107 = vshufps_avx(local_118,auVar231,0x50);
  auVar13 = vpermpd_avx2(ZEXT1632(auVar107),0x50);
  auVar14 = vpermpd_avx2(ZEXT1632(auVar188),0x44);
  auVar107 = vmovlhps_avx(_local_158,auVar269);
  auVar107 = vshufps_avx(auVar107,auVar269,0xd8);
  auVar107 = vinsertps_avx(auVar107,ZEXT416((uint)(fVar96 * fVar228 + (fVar240 - fVar190 * fVar97) +
                                                  0.0)),0x30);
  auVar262 = ZEXT1664(auVar107);
  auVar15 = vpermpd_avx2(ZEXT1632(auVar107),0x44);
  auVar238 = ZEXT864(0);
  fVar271 = auVar15._0_4_ * 0.0;
  fVar145 = auVar15._4_4_ * 0.0;
  fVar224 = auVar15._8_4_ * 0.0;
  fVar226 = auVar15._12_4_ * 0.0;
  fVar228 = auVar15._16_4_ * 0.0;
  fVar240 = auVar15._20_4_ * 0.0;
  fVar249 = auVar15._24_4_ * 0.0;
  fVar96 = auVar15._28_4_ * 0.0;
  auVar222 = ZEXT3264(CONCAT428(fVar96,CONCAT424(fVar249,CONCAT420(fVar240,CONCAT416(fVar228,
                                                  CONCAT412(fVar226,CONCAT48(fVar224,CONCAT44(
                                                  fVar145,fVar271))))))));
  local_3d8 = local_3a8 * 0.0 +
              fVar271 + auVar13._0_4_ * auVar14._0_4_ + auVar127._0_4_ * auVar12._0_4_;
  fStack_3d4 = fStack_3a4 * 0.0 +
               fVar145 + auVar13._4_4_ * auVar14._4_4_ + auVar127._4_4_ * auVar12._4_4_;
  fStack_3d0 = fStack_3a0 * 0.0 +
               fVar224 + auVar13._8_4_ * auVar14._8_4_ + auVar127._8_4_ * auVar12._8_4_;
  fStack_3cc = fStack_39c * 0.0 +
               fVar226 + auVar13._12_4_ * auVar14._12_4_ + auVar127._12_4_ * auVar12._12_4_;
  fStack_3c8 = local_3a8 * 0.0 +
               fVar228 + auVar13._16_4_ * auVar14._16_4_ + auVar127._16_4_ * auVar12._16_4_;
  fStack_3c4 = fStack_3a4 * 0.0 +
               fVar240 + auVar13._20_4_ * auVar14._20_4_ + auVar127._20_4_ * auVar12._20_4_;
  fStack_3c0 = fStack_3a0 * 0.0 +
               fVar249 + auVar13._24_4_ * auVar14._24_4_ + auVar127._24_4_ * auVar12._24_4_;
  fStack_3bc = fStack_39c * 0.0 +
               fVar96 + auVar13._28_4_ * auVar14._28_4_ + auVar127._28_4_ * auVar12._28_4_;
  local_3b8 = local_3a8 * 0.0 + auVar107._0_4_ + fVar70;
  fStack_3b4 = fStack_3a4 * 0.0 + auVar107._4_4_ + fVar267;
  fStack_3b0 = fStack_3a0 * 0.0 + auVar107._8_4_ + fVar270;
  fStack_3ac = fStack_39c * 0.0 + auVar107._12_4_ + fVar204;
  local_3a8 = local_3a8 + auVar107._0_4_ * 0.0 + fVar70;
  fStack_3a4 = fStack_3a4 + auVar107._4_4_ * 0.0 + fVar267;
  fStack_3a0 = fStack_3a0 + auVar107._8_4_ * 0.0 + fVar270;
  fStack_39c = fStack_39c + auVar107._12_4_ * 0.0 + fVar204;
  iVar66 = (int)uVar43;
  iVar91 = (int)(uVar43 * 0x24924925 >> 0x20);
  local_618 = (ulonglong)(iVar66 + (((uint)(iVar66 - iVar91) >> 1) + iVar91 >> 2) * -7 + 7);
  iVar66 = (int)uVar59;
  iVar91 = (int)(uVar59 * 0x24924925 >> 0x20);
  pplVar60 = (longlong **)
             CONCAT44(0,iVar66 + (((uint)(iVar66 - iVar91) >> 1) + iVar91 >> 2) * -7 + 7);
  _fStack_1b0 = 0;
  local_1b8 = (undefined1  [8])(pfVar55 + 0x28);
  local_368 = pfVar55 + 0xa65e2e;
  local_878 = (undefined8 *)CONCAT44(local_308._0_4_,local_308._0_4_);
  fStack_870 = (float)local_308._0_4_;
  fStack_86c = (float)local_308._0_4_;
  local_868 = CONCAT44(local_288._0_4_,local_288._0_4_);
  fStack_860 = (float)local_288._0_4_;
  fStack_85c = (float)local_288._0_4_;
  local_278 = (longlong **)CONCAT44(local_248._0_4_,local_248._0_4_);
  fStack_270 = (float)local_248._0_4_;
  fStack_26c = (float)local_248._0_4_;
  auVar30._4_4_ = local_1f8._4_4_;
  auVar30._0_4_ = (float)local_1f8;
  auVar30._8_4_ = fStack_1f0;
  auVar30._12_4_ = fStack_1ec;
  fStack_290 = (float)local_1f8;
  local_298 = (longlong **)CONCAT44((float)local_1f8,(float)local_1f8);
  local_d08 = (float)local_2f8._0_4_;
  fStack_d04 = (float)local_2f8._0_4_;
  fStack_d00 = (float)local_2f8._0_4_;
  fStack_cfc = (float)local_2f8._0_4_;
  _local_318 = vmovshdup_avx(auVar30);
  pfVar46 = (float *)0xfffffffd;
  local_650 = 0;
  local_1c8 = 0;
  local_858 = ZEXT816(0);
  local_848 = ZEXT816(0);
  stack0xfffffffffffffea0 = 0;
  _local_168 = pplVar60;
  fStack_28c = fStack_290;
  while( true ) {
    uVar41 = (undefined4)((ulonglong)auVar77 >> 0x20);
    iVar91 = (int)pfVar46;
    if (3 < iVar91) break;
    uVar43 = CONCAT44(0,((int)local_618 + iVar91) % 7);
    local_228 = (undefined1  [8])pfVar46;
    iVar66 = -iVar91;
    if (-iVar91 < 0) {
      iVar66 = iVar91;
    }
    auVar266 = ZEXT1664(CONCAT124(auVar237._4_12_,(float)iVar66));
    local_198._0_4_ = (float)(iVar91 << 5) + DAT_18050236c;
    auVar274 = ZEXT464((uint)(iVar91 << 5));
    uVar88 = 0xfffffffd;
    local_118._0_8_ = uVar43;
    auVar77 = (undefined1  [8])pfVar46;
LAB_1804b5be3:
    while( true ) {
      iVar91 = (int)uVar88;
      if (3 < iVar91) break;
      uVar59 = (ulonglong)(uint)(iVar91 << 5);
      auVar129._4_4_ = local_fc;
      auVar129._0_4_ = local_fc;
      auVar129._8_4_ = local_fc;
      auVar129._12_4_ = local_fc;
      auVar107 = vpmulld_avx(auVar274._0_16_,auVar129);
      fVar70 = (float)(auVar107._0_4_ + local_134);
      fVar267 = auVar107._4_4_;
      if ((local_648 == 0) || (*(float *)(local_648 + 8) != local_fc)) {
LAB_1804b5c90:
        pfVar71 = (float *)0x0;
      }
      else {
        lVar44 = 0x4b00;
        for (pfVar71 = (float *)(local_648 + 0x1a8);
            (pfVar71[-100] != fVar70 || (pfVar71[-99] != fVar267)); pfVar71 = pfVar71 + 200) {
          if (lVar44 == 0) goto LAB_1804b5c90;
          if ((*pfVar71 == fVar70) && (pfVar71[1] == fVar267)) goto LAB_1804b5c92;
          lVar44 = lVar44 + -800;
        }
        pfVar71 = pfVar71 + -100;
      }
LAB_1804b5c92:
      fVar270 = pfVar55[(ulonglong)(uint)((((int)pplVar60 + iVar91) % 7) * 7 + (int)uVar43) +
                        0x2278252];
      uVar42 = CONCAT44(0,fVar270);
      if (auVar266._0_4_ <= local_17c) {
        iVar66 = -iVar91;
        if (-iVar91 < 0) {
          iVar66 = iVar91;
        }
        auVar237 = ZEXT1264(ZEXT812(0)) << 0x20;
        if (local_17c < (float)iVar66) goto LAB_1804b5cf8;
        local_158 = (undefined1  [8])uVar42;
        local_128._0_8_ = uVar88;
        uVar43 = (ulonglong)(uint)fVar70;
        auVar77 = (undefined1  [8])0x0;
        auVar262 = ZEXT1664(auVar262._0_16_);
        auVar222 = ZEXT1664(auVar222._0_16_);
        auVar238 = ZEXT1664(auVar238._0_16_);
        auVar266 = ZEXT1664(auVar266._0_16_);
        auVar237 = ZEXT1264(ZEXT812(0)) << 0x20;
        auVar274 = ZEXT1664(auVar274._0_16_);
        auVar284 = ZEXT1664(CONCAT412(auVar107._12_4_,
                                      CONCAT48(auVar107._8_4_,CONCAT44(fVar267,fVar70))));
        auVar247 = ZEXT1664(auVar247._0_16_);
        auStack_4bd0._0_8_ = 0x1804b5e0e;
        pfVar47 = (float *)FUN_1804bef00(&local_638);
        pfVar55 = local_f8;
        if (pfVar47 != (float *)0x0) {
          if (((uint)pfVar47[0x14c94] & 1) == 0) {
LAB_1804b5e36:
            if (pfVar47[4] != -NAN) goto LAB_1804b5e40;
LAB_1804b6046:
            *(byte *)(pfVar47 + 0x14966) = 1;
            if (*(longlong *)(pfVar47 + 0x14caa) != param_15) goto LAB_1804b605d;
LAB_1804b608b:
            auVar107 = auVar284._0_16_;
            pplVar60 = _local_168;
            if (*(byte *)(pfVar47 + 0x14966) != 1) goto LAB_1804b6498;
LAB_1804b609f:
            auStack_4bd0._0_8_ = 0x1804b60a4;
            uVar88 = _Query_perf_frequency();
            auStack_4bd0._0_8_ = 0x1804b60ac;
            uVar42 = _Query_perf_counter();
            auVar188 = _local_1d8;
            auVar107 = auVar284._0_16_;
            if (uVar88 == 10000000) {
              lVar44 = uVar42 * 100;
            }
            else {
              if (uVar88 == 24000000) {
                auVar77 = (undefined1  [8])((longlong)uVar42 / 24000000);
                uVar88 = (longlong)auVar77 * 1000000000;
                lVar44 = (((longlong)uVar42 % 24000000) * 1000000000) / 24000000;
              }
              else {
                if ((uVar42 | uVar88) >> 0x20 == 0) {
                  uVar94 = (uVar42 & 0xffffffff) / (uVar88 & 0xffffffff);
                  uVar42 = (uVar42 & 0xffffffff) % (uVar88 & 0xffffffff);
                }
                else {
                  uVar94 = (longlong)uVar42 / (longlong)uVar88;
                  uVar42 = (longlong)uVar42 % (longlong)uVar88;
                }
                uVar42 = uVar42 * 1000000000;
                if ((uVar88 | uVar42) >> 0x20 == 0) {
                  uVar88 = (uVar42 & 0xffffffff) / (uVar88 & 0xffffffff);
                }
                else {
                  uVar88 = (longlong)uVar42 / (longlong)uVar88;
                }
                lVar44 = uVar94 * 1000000000;
              }
              lVar44 = lVar44 + uVar88;
            }
            pplVar69 = _local_168;
            pplVar60 = _local_168;
            if ((((ulonglong)(lVar44 / 1000000) < *(ulonglong *)(pfVar47 + 2)) ||
                ((*(byte *)((longlong)pfVar47 + 0x53251) & 1) != 0)) ||
               (((uint)pfVar47[0x14c94] & 1) != 0)) goto LAB_1804b6498;
            local_1d8._4_4_ = 0;
            local_1d8._0_4_ = local_fc;
            _fStack_1d0 = auVar188._8_8_;
            auStack_4bd0._0_8_ = 0x1804b611c;
            iVar66 = _Mtx_lock(local_368);
            if (iVar66 != 0) {
              auStack_4bd0._0_8_ = 0x1804be0c0;
              std::_Throw_Cpp_error(5);
LAB_1804be0c0:
              local_f8[0xa65e41] = NAN;
              auStack_4bd0._0_8_ = 0x1804be0db;
              std::_Throw_Cpp_error(6);
LAB_1804be0db:
              auStack_4bd0._0_8_ = 0x1804be0e5;
              std::_Throw_Cpp_error(5);
LAB_1804be0e5:
              *(undefined4 *)(uVar59 + 0x640b4) = 0x7ffffffe;
              auStack_4bd0._0_8_ = 0x1804be0fa;
              std::_Throw_Cpp_error(6);
              uVar59 = extraout_RAX;
              goto LAB_1804be0fa;
            }
            if (local_f8[0xa65e41] == NAN) goto LAB_1804be0c0;
            uVar43 = (longlong)local_1d8 * 0x4f9ffb7 ^ (ulonglong)(uint)fVar70 * 0x466f45d ^
                     (ulonglong)(uint)fVar267 * 0x127409f;
            uVar43 = (uVar43 >> 0x21 ^ uVar43) * -0xae502812aa7333;
            lVar44 = (uVar43 >> 0x21 ^ uVar43) * -0x3b314601e57a13ad;
            auVar77 = (undefined1  [8])0x0;
            do {
              fVar270 = local_f8[(ulonglong)
                                 (((uint)((ulonglong)lVar44 >> 0x21) ^ (uint)lVar44) +
                                  SUB84(auVar77,0) & 0xff) + 0xa65d28];
              lVar48 = (longlong)(int)fVar270;
              pplVar60 = _local_168;
              if (lVar48 != -2) {
                if (fVar270 == -NAN) break;
                if (((*(byte *)((longlong)local_1b8 + (lVar48 * 0x14cba + 0x14cb4) * 4) == 1) &&
                    (pfVar55 = (float *)((longlong)local_1b8 + lVar48 * 0x14cba * 4),
                    *pfVar55 == fVar70)) &&
                   ((pfVar55[1] == fVar267 && (pfVar55[2] == local_1d8._0_4_)))) {
                  uVar43 = (ulonglong)(uint)fVar270;
                  fVar70 = local_f8[0xa65e29];
                  if (fVar270 == fVar70) {
LAB_1804b62c1:
                    bVar38 = *(byte *)(pfVar55 + 0x14cb9);
                  }
                  else {
                    fVar267 = *(float *)((longlong)local_1b8 + (uVar43 * 0x14cba + 0x14cb5) * 4);
                    fVar204 = *(float *)((longlong)local_1b8 + (uVar43 * 0x14cba + 0x14cb6) * 4);
                    if ((ulonglong)(uint)fVar267 != 0xffffffff) {
                      local_f8[((ulonglong)(uint)fVar267 * 0xa65d + 0xa66f) * 2] = fVar204;
                    }
                    if (fVar204 != -NAN) {
                      local_f8[(ulonglong)(uint)fVar204 * 0x14cba + 0x14cdd] = fVar267;
                    }
                    auVar77 = (undefined1  [8])((longlong)local_1b8 + uVar43 * 0x14cba * 4);
                    fVar267 = local_f8[0xa65e2a];
                    if (fVar267 == fVar270) {
                      fVar267 = *(float *)((longlong)auVar77 + 0x532d4);
                      local_f8[0xa65e2a] = fVar267;
                    }
                    *(float *)((longlong)auVar77 + 0x532d4) = -NAN;
                    *(float *)((longlong)auVar77 + 0x532d8) = fVar70;
                    if (fVar70 != -NAN) {
                      local_f8[(ulonglong)(uint)fVar70 * 0x14cba + 0x14cdd] = fVar270;
                    }
                    local_f8[0xa65e29] = fVar270;
                    if (fVar267 != -NAN) goto LAB_1804b62c1;
                    local_f8[0xa65e2a] = fVar270;
                    bVar38 = *(byte *)(pfVar55 + 0x14cb9);
                  }
                  if ((bVar38 & 1) != 0) goto LAB_1804b6ebb;
                  local_1d8 = (undefined1  [8])((longlong)pfVar47 + 0x53251);
                  pfVar55[0x14cb8] = (float)((int)pfVar55[0x14cb8] + 1);
                  fVar70 = pfVar55[0x14cb7];
                  auStack_4bd0._0_8_ = 0x1804b62f5;
                  _Mtx_unlock(local_368);
                  pfVar55 = local_f8;
                  auVar107 = auVar284._0_16_;
                  if (fVar70 == 0.0) goto LAB_1804b6498;
                  local_608._0_2_ = (ushort)local_f8;
                  local_608._2_1_ = (char)((ulonglong)local_f8 >> 0x10);
                  local_608._3_1_ = (char)((ulonglong)local_f8 >> 0x18);
                  local_608._4_4_ = (float)((ulonglong)local_f8 >> 0x20);
                  auStack_4bd0._0_8_ = 0x1804b6324;
                  fStack_600 = fVar270;
                  fStack_5fc = fVar70;
                  plVar49 = operator_new(0x28);
                  fVar267 = local_fc;
                  plVar49[2] = (longlong)pfVar55;
                  plVar49[3] = CONCAT44(fVar70,fVar270);
                  plVar49[1] = 0x100000001;
                  *plVar49 = (longlong)
                             std::
                             _Ref_count_resource<struct_plasma::world_map::map_tile*___ptr64,class_`public:_<auto>___cdecl_`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,struct_w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,struct_plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,struct_plasma::inventory_const&___ptr64,class_w::array<struct_w::vec3<unsigned_int>,32>_const&___ptr64,class_w::array<struct_plasma::travel::account_reference,32>_const&___ptr64,class_w::array<struct_plasma::world_map_entity_info,8>_const&___ptr64,bool,enum_plasma::it,bool,unsigned_int,unsigned_int,class_plasma::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_1>::operator()(struct_plasma::world_map::map_tile*___ptr64,unsigned_int,unsigned_int)const___ptr64'::`1'::<lambda_2>_>
                             ::vftable;
                  plVar49[4] = (longlong)pfVar47;
                  local_6e8._0_4_ = SUB84(pfVar47,0);
                  local_6e8._4_4_ = (undefined4)((ulonglong)pfVar47 >> 0x20);
                  fStack_6e0 = SUB84(plVar49,0);
                  uStack_6dc = (undefined4)((ulonglong)plVar49 >> 0x20);
                  *(longlong *)(pfVar47 + 0x14cae) = param_15;
                  LOCK();
                  *(int *)(plVar49 + 1) = (int)plVar49[1] + 1;
                  UNLOCK();
                  auVar238 = ZEXT1664(CONCAT412(uStack_6dc,CONCAT48(fStack_6e0,pfVar47)));
                  auStack_4bd0._0_8_ = 0x1804b6397;
                  memcpy((void *)((longlong)&local_608 + 4),param_14,0x208);
                  lVar44 = param_15;
                  uStack_760 = (float *)0x0;
                  auStack_4bd0._0_8_ = 0x1804b63c1;
                  local_7a8 = plVar49;
                  local_660 = plVar49;
                  pfVar46 = operator_new(0x240);
                  *(undefined ***)pfVar46 =
                       std::
                       _Func_impl_no_alloc<class_`public:_<auto>___cdecl_`public:_void___cdecl_plasma::world_map::draw(int,int,int,int,float,struct_w::vec3<float>_const&___ptr64,float,double,double,float,unsigned_int,bool,struct_plasma::replicated::area_exploration_buffer_const&___ptr64,unsigned___int64,struct_plasma::inventory_const&___ptr64,class_w::array<struct_w::vec3<unsigned_int>,32>_const&___ptr64,class_w::array<struct_plasma::travel::account_reference,32>_const&___ptr64,class_w::array<struct_plasma::world_map_entity_info,8>_const&___ptr64,bool,enum_plasma::it,bool,unsigned_int,unsigned_int,class_plasma::scheduler::world_thread_pool&___ptr64)___ptr64'::`1'::<lambda_1>::operator()(struct_plasma::world_map::map_tile*___ptr64,unsigned_int,unsigned_int)const___ptr64'::`1'::<lambda_3>,void>
                       ::vftable;
                  *(float **)(pfVar46 + 2) = pfVar55;
                  *(undefined1 (*) [16])(pfVar46 + 4) = auVar238._0_16_;
                  *(longlong *)(pfVar46 + 8) = auVar284._0_8_;
                  pfVar46[10] = fVar267;
                  auStack_4bd0._0_8_ = 0x1804b63fc;
                  memcpy(pfVar46 + 0xb,&local_608,0x20c);
                  *(longlong *)(pfVar46 + 0x8e) = lVar44;
                  local_660 = (longlong *)0x0;
                  auVar77 = (undefined1  [8])&local_798;
                  auStack_4bd0._0_8_ = 0x1804b6431;
                  uStack_760 = pfVar46;
                  cVar37 = FUN_180378040(param_25,0,auVar77,local_1d8);
                  plVar49 = local_7a8;
                  auVar107 = auVar284._0_16_;
                  if (cVar37 == '\0') {
                    pfVar47[0x14cae] = 0.0;
                    pfVar47[0x14caf] = 0.0;
                  }
                  pplVar60 = _local_168;
                  if (local_7a8 == (longlong *)0x0) goto LAB_1804b6498;
                  LOCK();
                  plVar53 = local_7a8 + 1;
                  *(int *)plVar53 = (int)*plVar53 + -1;
                  UNLOCK();
                  if ((int)*plVar53 != 0) goto LAB_1804b6498;
                  auStack_4bd0._0_8_ = 0x1804b6462;
                  (**(code **)*local_7a8)(local_7a8);
                  auVar107 = auVar284._0_16_;
                  LOCK();
                  piVar1 = (int *)((longlong)plVar49 + 0xc);
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (*piVar1 != 0) goto LAB_1804b6498;
                  auStack_4bd0._0_8_ = 0x1804b6472;
                  (**(code **)(*plVar49 + 8))(plVar49);
                  auVar143 = auVar274._0_16_;
                  auVar188 = auVar266._0_16_;
                  fVar267 = auVar247._0_4_;
                  auVar107 = auVar284._0_16_;
                  fVar70 = pfVar47[4];
                  goto joined_r0x0001804b6476;
                }
              }
              auVar77 = (undefined1  [8])((longlong)auVar77 + 1);
            } while (auVar77 != (undefined1  [8])0x100);
            uVar43 = *(ulonglong *)(local_f8 + 0xa65e2c);
            pplVar60 = pplVar69;
            if (uVar43 < 0x80) {
              *(byte *)((longlong)local_1b8 + (uVar43 * 0x14cba + 0x14cb4) * 4) = 0;
              ((float *)((longlong)local_1b8 + (uVar43 * 0x14cba + 0x14cb5) * 4))[0] = -NAN;
              ((float *)((longlong)local_1b8 + (uVar43 * 0x14cba + 0x14cb5) * 4))[1] = -NAN;
              *(byte *)((longlong)local_1b8 + (uVar43 * 0x14cba + 0x14cb9) * 4) = 0;
            }
            else {
              fVar70 = local_f8[0xa65e2a];
              while (fVar70 != -NAN) {
                pfVar55 = (float *)((longlong)local_1b8 + (ulonglong)(uint)fVar70 * 0x14cba * 4);
                if (((*(byte *)((longlong)local_1b8 +
                               ((ulonglong)(uint)fVar70 * 0x14cba + 0x14cb4) * 4) == 1) &&
                    (pfVar55[0x14cb8] == 0.0)) && (((uint)pfVar55[0x14cb9] & 1) == 0)) {
                  fVar267 = *pfVar55;
                  fVar270 = pfVar55[1];
                  fVar204 = pfVar55[2];
                  uVar43 = (ulonglong)(uint)fVar204 * 0x4f9ffb7 ^
                           (ulonglong)(uint)fVar270 * 0x127409f ^
                           (ulonglong)(uint)fVar267 * 0x466f45d;
                  uVar43 = (uVar43 >> 0x21 ^ uVar43) * -0xae502812aa7333;
                  uVar43 = (uVar43 >> 0x21 ^ uVar43) * -0x3b314601e57a13ad;
                  uVar43 = uVar43 >> 0x21 ^ uVar43;
                  lVar44 = 0;
                  goto LAB_1804b6c4c;
                }
                auVar77 = local_1b8;
                fVar70 = pfVar55[0x14cb5];
              }
            }
            goto LAB_1804b6ebb;
          }
          pfVar55 = pfVar47 + 0x14c96;
          auStack_4bd0._0_8_ = 0x1804b5e2e;
          iVar66 = _Mtx_trylock(pfVar55);
          if (iVar66 != 0) goto LAB_1804b5e36;
          local_1d8 = (undefined1  [8])pfVar55;
          if (((uint)pfVar47[0x14c94] & 1) != 0) {
            fVar270 = pfVar47[4];
            pfVar47[4] = pfVar47[0x14967];
            pfVar47[0x14967] = -NAN;
            *(undefined8 *)(pfVar47 + 0x1463a) = *(undefined8 *)(pfVar47 + 0x14968);
            *(undefined8 *)(pfVar47 + 0x1463c) = *(undefined8 *)(pfVar47 + 0x1496a);
            *(undefined8 *)(pfVar47 + 0x1463e) = *(undefined8 *)(pfVar47 + 0x1496c);
            auStack_4bd0._0_8_ = 0x1804b5fad;
            memcpy(pfVar47 + 0x14640,pfVar47 + 0x1496e,0x608);
            auStack_4bd0._0_8_ = 0x1804b5fc6;
            memcpy(pfVar47 + 0x147c2,pfVar47 + 0x14af0,0x488);
            auVar77 = (undefined1  [8])0x0;
            auStack_4bd0._0_8_ = 0x1804b5fdf;
            memcpy(pfVar47 + 0x148e4,pfVar47 + 0x14c12,0x208);
            *(undefined8 *)(pfVar47 + 0x14caa) = *(undefined8 *)(pfVar47 + 0x14cac);
            pfVar47[0x14cae] = 0.0;
            pfVar47[0x14caf] = 0.0;
            *(byte *)(pfVar47 + 0x14966) = 0;
            *(byte *)(pfVar47 + 0x14c94) = 0;
            auStack_4bd0._0_8_ = 0x1804b6012;
            _Mtx_unlock(local_1d8);
            if (fVar270 != -NAN) {
              auStack_4bd0._0_8_ = 0x1804b602b;
              FUN_1800df0a0(&DAT_18072ef68);
            }
            goto LAB_1804b5e36;
          }
          auStack_4bd0._0_8_ = 0x1804b603c;
          _Mtx_unlock(pfVar55);
          if (pfVar47[4] == -NAN) goto LAB_1804b6046;
LAB_1804b5e40:
          if (*(longlong *)(pfVar47 + 0x14caa) == param_15) goto LAB_1804b608b;
LAB_1804b605d:
          lVar44 = param_15;
          if (*(longlong *)(pfVar47 + 0x14cae) == param_15) goto LAB_1804b608b;
          auVar77 = (undefined1  [8])(pfVar47 + 0x148e4);
          auStack_4bd0._0_8_ = 0x1804b607c;
          cVar37 = FUN_1804a19a0();
          auVar107 = auVar284._0_16_;
          if (cVar37 != '\0') {
            *(byte *)(pfVar47 + 0x14966) = 1;
            goto LAB_1804b608b;
          }
          *(longlong *)(pfVar47 + 0x14caa) = lVar44;
          pplVar60 = _local_168;
          if (*(byte *)(pfVar47 + 0x14966) == 1) goto LAB_1804b609f;
LAB_1804b6498:
          auVar143 = auVar274._0_16_;
          auVar188 = auVar266._0_16_;
          fVar267 = auVar247._0_4_;
          fVar70 = pfVar47[4];
joined_r0x0001804b6476:
          if (fVar70 != -NAN) goto LAB_1804b64a2;
          goto LAB_1804b6ed1;
        }
        auVar36 = local_158;
        if (((uint)local_158._0_4_ < (uint)DAT_180733ae8) &&
           (*(int *)(DAT_1807386c8 + (longlong)local_158 * 4) != -1)) {
          uVar94 = 1L << (local_158[0] & 0x3f);
          uVar42 = (ulonglong)local_158 >> 6 & 0x3ffffff;
          uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
          uVar59 = uVar43 >> ((ulonglong)(byte)local_158[0] & 0x3f) & 1;
          while (uVar59 != 0) {
            local_608._0_2_ = (ushort)uVar43;
            local_608._2_1_ = (char)(uVar43 >> 0x10);
            local_608._3_1_ = (char)(uVar43 >> 0x18);
            local_608._4_4_ = (float)(uVar43 >> 0x20);
            if (uVar43 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
              plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
              do {
                auVar77 = (undefined1  [8])0x0;
                auStack_4bd0._0_8_ = 0x1804b5f17;
                __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
              } while (CONCAT44(local_608._4_4_,
                                CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)
                                        )) == *plVar49);
            }
            uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
            uVar59 = uVar43 & uVar94;
          }
          *(undefined4 *)(DAT_1807386c8 + (longlong)auVar36 * 4) = 0xffffffff;
          goto LAB_1804b6f2e;
        }
        goto LAB_1804b6f3a;
      }
LAB_1804b5cf8:
      if (((uint)DAT_180733ae8 <= (uint)fVar270) || (*(int *)(DAT_1807386c8 + uVar42 * 4) == -1))
      goto LAB_1804b5be0;
      uVar94 = 1L << (SUB41(fVar270,0) & 0x3f);
      uVar88 = (ulonglong)((uint)fVar270 >> 6);
      uVar43 = *(ulonglong *)(DAT_180738a28 + uVar88 * 8);
      uVar59 = uVar43 >> (uVar42 & 0x3f) & 1;
      pfVar55 = local_f8;
      while (local_f8 = pfVar55, uVar59 != 0) {
        local_608._0_2_ = (ushort)uVar43;
        local_608._2_1_ = (char)(uVar43 >> 0x10);
        local_608._3_1_ = (char)(uVar43 >> 0x18);
        local_608._4_4_ = (float)(uVar43 >> 0x20);
        if (uVar43 == *(ulonglong *)(DAT_180738a28 + uVar88 * 8)) {
          plVar49 = (longlong *)(DAT_180738a28 + uVar88 * 8);
          do {
            auVar77 = (undefined1  [8])0x0;
            auVar262 = ZEXT1664(auVar262._0_16_);
            auVar222 = ZEXT1664(auVar222._0_16_);
            auVar238 = ZEXT1664(auVar238._0_16_);
            auVar266 = ZEXT1664(auVar266._0_16_);
            auVar237 = ZEXT1664(auVar237._0_16_);
            auVar274 = ZEXT1664(auVar274._0_16_);
            auVar247 = ZEXT1664(auVar247._0_16_);
            auStack_4bd0._0_8_ = 0x1804b5dca;
            __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
          } while (CONCAT44(local_608._4_4_,
                            CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)))
                   == *plVar49);
        }
        uVar43 = *(ulonglong *)(DAT_180738a28 + uVar88 * 8);
        pfVar55 = local_f8;
        uVar59 = uVar43 & uVar94;
      }
      *(undefined4 *)(DAT_1807386c8 + uVar42 * 4) = 0xffffffff;
      LOCK();
      puVar86 = (ulonglong *)(DAT_180738a28 + uVar88 * 8);
      *puVar86 = *puVar86 | uVar94;
      UNLOCK();
      uVar88 = (ulonglong)(iVar91 + 1);
      uVar43 = local_118._0_8_;
    }
    pfVar46 = (float *)(ulonglong)(local_228._0_4_ + 1);
  }
  pfVar55[0x2278462] = 0.0;
  pfVar55[0x2278463] = 0.0;
  puVar64 = *(undefined8 **)(pfVar55 + 0x2278454);
  for (puVar6 = (undefined8 *)*puVar64; puVar6 != puVar64; puVar6 = (undefined8 *)*puVar6) {
    *(undefined1 *)(puVar6 + 9) = 0;
  }
  auVar247 = ZEXT1664(auVar262._0_16_);
  auVar262 = ZEXT1664(auVar222._0_16_);
  auVar237 = ZEXT464((uint)(param_7[2] * DAT_1804fecb4));
  auStack_4bd0._0_8_ = 0x1804b78eb;
  local_978 = pfVar55;
  local_970 = param_25;
  fVar70 = cosf(param_7[2] * DAT_1804fecb4);
  local_618 = CONCAT44(extraout_XMM0_Db_01,fVar70);
  auStack_4bd0._0_8_ = 0x1804b78fd;
  local_318._0_4_ = sinf(auVar237._0_4_);
  local_318._4_4_ = extraout_XMM0_Db_02;
  fStack_310 = (float)extraout_XMM0_Dc_01;
  fStack_30c = (float)extraout_XMM0_Dd_01;
  auVar107 = ZEXT416((uint)(SQRT(DAT_1804fbfd8 / (float)local_7b8._0_4_) * DAT_1805325a8));
  auVar188 = vmaxss_avx(ZEXT416(DAT_180520d58),auVar107);
  auVar107 = vcmpss_avx(ZEXT416(DAT_1805325ac),auVar107,1);
  auVar157._4_4_ = DAT_1805325ac;
  auVar157._0_4_ = DAT_1805325ac;
  auVar157._8_4_ = DAT_1805325ac;
  auVar157._12_4_ = DAT_1805325ac;
  auVar237 = ZEXT1664(auVar157);
  auVar107 = vblendvps_avx(auVar188,auVar157,auVar107);
  fVar70 = (auVar107._0_4_ * local_12c) / param_6;
  auVar222 = ZEXT464((uint)fVar70);
  *(char *)(pfVar55 + 0x230f7be) = (char)local_2a0;
  if ((local_2a0 & 1) == 0) {
LAB_1804b7c47:
    LOCK();
    fVar267 = pfVar55[0x22aadde];
    *(byte *)(pfVar55 + 0x22aadde) = 0;
    UNLOCK();
    if (((uint)fVar267 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar55 + 0x22aade0) = *(longlong *)(pfVar55 + 0x22aade0) + 1;
      UNLOCK();
    }
    fVar267 = pfVar55[0x2291d60];
    uVar43 = (ulonglong)(uint)fVar267;
    if ((uint)fVar267 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar267 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar267 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar267,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar267 = pfVar55[0x2291d61];
    uVar43 = (ulonglong)(uint)fVar267;
    if ((uint)fVar267 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar267 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar267 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar267,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  else {
    *(undefined1 (*) [16])(pfVar55 + 0x230f7c0) = local_848;
    *(ulonglong *)(pfVar55 + 0x230f7c4) = local_650;
    dVar207 = DAT_180502090;
    auVar143 = _DAT_180502080;
    auVar107 = vmaxss_avx(ZEXT416((uint)((float)(uint)local_fc * DAT_1804fe5dc)),
                          ZEXT416((uint)DAT_1804fe5dc));
    fVar270 = auVar107._0_4_ * auVar107._0_4_;
    fVar267 = pfVar55[0x230f7c6];
    auVar136._8_8_ = 0;
    auVar136._0_8_ = DAT_180502070;
    auVar107 = vunpcklps_avx(local_848,auVar136);
    auVar247 = ZEXT1664(_DAT_180502080);
    auVar188 = vsubpd_avx(auVar107,_DAT_180502080);
    auVar107 = vshufpd_avx(auVar188,auVar188,1);
    dVar166 = (auVar107._0_8_ + auVar188._0_8_) * DAT_180502090;
    auVar107 = vshufps_avx(local_848,local_848,0xee);
    auVar107 = vunpcklps_avx(auVar107,auVar136);
    auVar188 = vsubpd_avx(auVar107,_DAT_180502080);
    auVar107 = vshufpd_avx(auVar188,auVar188,1);
    dVar167 = (auVar107._0_8_ + auVar188._0_8_) * DAT_180502090;
    auVar262 = ZEXT864((ulonglong)dVar167);
    auVar237 = ZEXT864(0);
    if (*(char *)(pfVar55 + 0x230f732) == '\x01') {
      auVar258._8_8_ = 0;
      auVar258._0_8_ = *(ulonglong *)(pfVar55 + 0x230f734);
      auVar107 = vunpcklps_avx(auVar258,auVar136);
      auVar188 = vsubpd_avx(auVar107,_DAT_180502080);
      auVar107 = vshufpd_avx(auVar188,auVar188,1);
      fVar204 = (float)((auVar107._0_8_ + auVar188._0_8_) * DAT_180502090 - dVar166);
      auVar265._8_8_ = 0;
      auVar265._0_8_ = *(ulonglong *)(pfVar55 + 0x230f736);
      auVar107 = vunpcklps_avx(auVar265,auVar136);
      auVar188 = vsubpd_avx(auVar107,_DAT_180502080);
      auVar107 = vshufpd_avx(auVar188,auVar188,1);
      fVar271 = (float)((auVar107._0_8_ + auVar188._0_8_) * DAT_180502090 - dVar167);
      fVar204 = fVar204 * fVar204 + fVar271 * fVar271;
      if (fVar267 == -NAN && fVar204 <= fVar270) {
        pfVar55[0x230f7c6] = 0.0;
        fVar267 = 0.0;
        auVar237 = ZEXT464((uint)fVar204);
      }
    }
    if (*(char *)(pfVar55 + 0x230f73a) == '\x01') {
      auVar259._8_8_ = 0;
      auVar259._0_8_ = *(ulonglong *)(pfVar55 + 0x230f73c);
      auVar107 = vunpcklps_avx(auVar259,auVar136);
      auVar188 = vsubpd_avx(auVar107,auVar143);
      auVar107 = vshufpd_avx(auVar188,auVar188,1);
      fVar204 = (float)((auVar107._0_8_ + auVar188._0_8_) * dVar207 - dVar166);
      auVar260._8_8_ = 0;
      auVar260._0_8_ = *(ulonglong *)(pfVar55 + 0x230f73e);
      auVar107 = vunpcklps_avx(auVar260,auVar136);
      auVar188 = vsubpd_avx(auVar107,auVar143);
      auVar107 = vshufpd_avx(auVar188,auVar188,1);
      fVar271 = (float)((auVar107._0_8_ + auVar188._0_8_) * dVar207 - dVar167);
      fVar204 = fVar204 * fVar204;
      auVar247 = ZEXT464((uint)fVar204);
      fVar204 = fVar204 + fVar271 * fVar271;
      if ((fVar204 <= fVar270) && ((fVar267 == -NAN || (fVar204 < auVar237._0_4_)))) {
        pfVar55[0x230f7c6] = 1.4013e-45;
      }
    }
    if (param_13 == 0) goto LAB_1804b7c47;
    *(ulonglong *)(pfVar55 + 0x22aaddc) =
         (ulonglong)local_848._0_8_ >> 4 & 0xfffffff00000000 | (ulonglong)local_848._8_8_ >> 0x24;
    *(undefined1 *)(pfVar55 + 0x22aadde) = 1;
    if (((uint)pfVar55[0x22aadde] & 1) != 0) {
      pfVar46 = pfVar55 + 0x22aade2;
      auStack_4bd0._0_8_ = 0x1804b7b84;
      iVar91 = _Mtx_trylock(pfVar46);
      fVar70 = auVar222._0_4_;
      if (iVar91 == 0) {
        if ((*(char *)(pfVar55 + 0x22aadfa) == '\x01') &&
           (*(longlong *)(pfVar55 + 0x22aadf8) == *(longlong *)(pfVar55 + 0x22aade0))) {
          local_118._0_8_ = pfVar46;
          local_608._0_2_ = 0;
          local_608._2_1_ = 0;
          local_608._3_1_ = 0;
          local_608._4_4_ = 0.0;
          auVar247 = ZEXT464((uint)(local_1fc * DAT_1804fe62c));
          fStack_600 = 0.0;
          local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,2);
          auStack_4bd0._0_8_ = 0x1804b7c1a;
          local_4ba8 = (ushort *)&local_608;
          FUN_1801dbe80(pfVar55 + 0x2291d40,
                        (int)(local_1fc * DAT_1805325b0 + (float)(uint)DAT_18071ed88),
                        CONCAT44(uVar41,(int)(local_1fc * DAT_180502360)),local_1fc * DAT_1804fe62c)
          ;
          pfVar46 = (float *)local_118._0_8_;
        }
        auStack_4bd0._0_8_ = 0x1804b7c29;
        _Mtx_unlock(pfVar46);
        fVar70 = auVar222._0_4_;
      }
    }
  }
  local_288._0_4_ = local_968 ^ local_318._0_4_;
  local_288._4_4_ = uStack_964 ^ local_318._4_4_;
  local_288._8_4_ = uStack_960 ^ (uint)fStack_310;
  local_288._12_4_ = uStack_95c ^ (uint)fStack_30c;
  if (*(char *)(pfVar55 + 0x230f58c) == '\0') {
    uVar93 = 0;
    if (((param_13 != 0) && (*(char *)(pfVar55 + 0x230f584) != '\0')) &&
       (pplVar60 = local_1068, local_d58 != 0)) {
      local_298 = local_1068 + local_d58 * 2;
      uVar43 = CONCAT44(0,*(uint *)((longlong)param_14 + 0x200));
      auVar237 = ZEXT464((uint)DAT_1805324f0);
      auVar247 = ZEXT464((uint)DAT_1804fb290);
      uVar93 = 0;
      _local_168 = (longlong **)uVar43;
      do {
        plVar49 = *pplVar60;
        if (plVar49[0xa3e0] != 0) {
          pplVar69 = (longlong **)(plVar49 + 0xa320);
          local_1f8._0_4_ = SUB84(pplVar60,0);
          local_1f8._4_4_ = (float)((ulonglong)pplVar60 >> 0x20);
          local_278 = (longlong **)(plVar49 + plVar49[0xa3e0] * 3 + 0xa320);
          do {
            if (*(char *)((longlong)pplVar69 + 0x16) == '\x01') {
              local_1d8._0_4_ = uVar93;
              uVar56 = *(uint *)(pplVar69 + 1);
              uVar58 = uVar56 - 0x100;
              if (uVar56 < 0x100) {
                uVar58 = 0;
              }
              local_248._0_8_ = pplVar69;
              uVar76 = *(uint *)((longlong)pplVar69 + 0xc);
              uVar59 = (ulonglong)uVar56 + 0x100;
              uVar56 = uVar76 - 0x100;
              if (uVar76 < 0x100) {
                uVar56 = 0;
              }
              local_118._0_8_ = uVar59;
              auVar196._12_4_ = 0;
              auVar196._0_12_ = ZEXT812(0);
              auVar196 = auVar196 << 0x20;
              auVar262 = ZEXT1264(ZEXT812(0)) << 0x20;
              uVar82 = (uint)(uVar59 >> 8);
              if (uVar82 < uVar58 >> 8) {
                auVar107 = ZEXT816(0);
              }
              else {
                uVar88 = (ulonglong)uVar76 + 0x100;
                auVar107 = ZEXT816(0);
                auVar222 = ZEXT1664(auVar107);
                uVar76 = (uint)(uVar88 >> 8);
                if (uVar56 >> 8 <= uVar76) {
                  uVar42 = CONCAT44(0,uVar58);
                  uVar87 = (ulonglong)uVar56;
                  uVar78 = CONCAT44(0,uVar56 >> 8);
                  local_158 = (undefined1  [8])uVar42;
                  uVar94 = (ulonglong)(uVar58 >> 8);
                  uVar84 = CONCAT44(0,((uVar82 + (uVar58 >> 8)) - (uVar58 >> 8)) + 1);
                  local_128._0_8_ = uVar84;
                  uVar90 = (ulonglong)(uVar56 & 0xffffff00) + 0x100;
                  local_198 = (undefined1  [8])uVar90;
                  uVar85 = (ulonglong)(((uVar76 + (uVar56 >> 8)) - (uVar56 >> 8)) + 1);
                  local_1b8 = (undefined1  [8])uVar78;
                  lVar44 = uVar85 - uVar78;
                  local_228 = (undefined1  [8])lVar44;
                  do {
                    uVar61 = uVar94 * 0x100;
                    uVar51 = uVar61;
                    if (uVar61 <= uVar42) {
                      uVar51 = uVar42;
                    }
                    uVar52 = uVar61 + 0x100;
                    if (uVar59 < uVar61 + 0x100) {
                      uVar52 = uVar59;
                    }
                    lVar48 = uVar52 - uVar51;
                    if (uVar94 < uVar43) {
                      if (uVar51 <= uVar52 && lVar48 != 0) {
                        lVar79 = lVar44;
                        uVar51 = uVar90;
                        do {
                          uVar61 = uVar51 - 0x100;
                          if (uVar51 - 0x100 <= uVar87) {
                            uVar61 = uVar87;
                          }
                          uVar52 = uVar51;
                          if (uVar88 < uVar51) {
                            uVar52 = uVar88;
                          }
                          if (uVar61 <= uVar52 && uVar52 - uVar61 != 0) {
                            fVar267 = (float)((uVar52 - uVar61) * lVar48) * DAT_1805324f0;
                            fVar267 = fVar267 * fVar267;
                            auVar222 = ZEXT464((uint)(auVar222._0_4_ + fVar267));
                            auVar262 = ZEXT464((uint)(fVar267 * 0.0 + auVar262._0_4_));
                          }
                          uVar51 = uVar51 + 0x100;
                          lVar79 = lVar79 + -1;
                        } while (lVar79 != 0);
                      }
                    }
                    else {
                      uVar61 = uVar78;
                      uVar68 = uVar90;
                      do {
                        fVar267 = 0.0;
                        if (*(uint *)((longlong)param_14 + 0x204) <= uVar61) {
                          if ((((uint)uVar61 - *(uint *)((longlong)param_14 + 0x204) |
                               (int)uVar94 - *(uint *)((longlong)param_14 + 0x200)) < 0x40) &&
                             ((*(ulonglong *)
                                ((longlong)param_14 + (ulonglong)((uint)uVar61 & 0x3f) * 8) &
                              1L << ((byte)uVar94 & 0x3f)) != 0)) {
                            fVar267 = DAT_1804fb290;
                          }
                        }
                        uVar89 = uVar68 - 0x100;
                        if (uVar68 - 0x100 <= uVar87) {
                          uVar89 = uVar87;
                        }
                        uVar72 = uVar68;
                        if (uVar88 < uVar68) {
                          uVar72 = uVar88;
                        }
                        if ((uVar89 <= uVar72 && uVar72 - uVar89 != 0) &&
                            (uVar51 <= uVar52 && lVar48 != 0)) {
                          fVar270 = (float)((uVar72 - uVar89) * lVar48) * DAT_1805324f0;
                          fVar270 = fVar270 * fVar270;
                          auVar222 = ZEXT464((uint)(fVar270 + auVar222._0_4_));
                          auVar262 = ZEXT464((uint)(fVar270 * fVar267 + auVar262._0_4_));
                        }
                        uVar61 = uVar61 + 1;
                        uVar68 = uVar68 + 0x100;
                      } while (uVar85 != uVar61);
                    }
                    auVar196 = auVar262._0_16_;
                    auVar107 = auVar222._0_16_;
                    uVar94 = uVar94 + 1;
                  } while (uVar94 != uVar84);
                }
              }
              auVar195._0_4_ = auVar196._0_4_ / auVar107._0_4_;
              auVar195._4_12_ = auVar196._4_12_;
              auVar107 = vcmpps_avx(ZEXT816(0),auVar107,1);
              auVar262 = ZEXT1664(auVar107);
              auVar188 = vcmpps_avx(ZEXT416((uint)DAT_1804fb6e8),auVar195,1);
              uVar93 = uVar93 - (auVar107._0_4_ & auVar188._0_4_);
              pfVar55 = local_f8;
            }
            pplVar69 = pplVar69 + 3;
          } while (pplVar69 != (longlong **)(plVar49 + plVar49[0xa3e0] * 3 + 0xa320));
        }
        pplVar60 = pplVar60 + 2;
      } while (pplVar60 != local_1068 + local_d58 * 2);
    }
  }
  else {
    uVar93 = (uint)param_13;
  }
  pfVar46 = pfVar55 + 0x2278452;
  local_1f8._0_4_ = SUB84(pfVar46,0);
  local_1f8._4_4_ = (float)((ulonglong)pfVar46 >> 0x20);
  uVar56 = 0x100 - uVar93;
  if (0x100 < uVar93) {
    uVar56 = 0;
  }
  local_104 = 0.0;
  if (param_13 == 0) {
    uVar93 = (uint)(*(ulonglong *)(local_250 + 0x20) >> 0x20);
    local_1f8 = pfVar46;
    if (*(uint *)((longlong)param_14 + 0x200) <= uVar93 >> 8) {
      uVar56 = (uint)((ulonglong)*(undefined8 *)(local_250 + 0x28) >> 0x20);
      uVar58 = uVar56 >> 8;
      if (((*(uint *)((longlong)param_14 + 0x204) <= uVar58) &&
          ((uVar58 - *(uint *)((longlong)param_14 + 0x204) |
           (uVar93 >> 8) - *(uint *)((longlong)param_14 + 0x200)) < 0x40)) &&
         ((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar58 & 0x3f) * 8) >>
           (*(ulonglong *)(local_250 + 0x20) >> 0x28 & 0x3f) & 1) != 0)) {
        pplVar60 = local_1388;
        if (local_1078 != 0) {
          do {
            plVar49 = *pplVar60;
            if ((plVar49 != (longlong *)0x0) && (plVar49[0xa471] != 0)) {
              lVar44 = 0;
              do {
                if ((((*(uint *)((longlong)plVar49 + lVar44 + 0x51f18) <= uVar93) &&
                     (uVar93 < *(uint *)((longlong)plVar49 + lVar44 + 0x51f20))) &&
                    (*(uint *)((longlong)plVar49 + lVar44 + 0x51f1c) <= uVar56)) &&
                   (uVar56 < *(uint *)((longlong)plVar49 + lVar44 + 0x51f24))) {
                  bVar38 = *(byte *)((longlong)plVar49 + lVar44 + 0x51f08);
                  if ((0x1f < bVar38) || ((0x80000026U >> (bVar38 & 0x1f) & 1) == 0))
                  goto LAB_1804b9d55;
                  uVar43 = (ulonglong)*(uint *)((longlong)plVar49 + lVar44 + 0x51f0c);
                  cVar37 = '\x01';
                  goto LAB_1804b9d73;
                }
                lVar44 = lVar44 + 0x24;
              } while (plVar49[0xa471] * 0x24 != lVar44);
            }
            pplVar60 = pplVar60 + 2;
          } while (pplVar60 != local_1388 + local_1078 * 2);
        }
LAB_1804b9d55:
        if (local_360 != (float *)0x0) {
          bVar38 = *(byte *)local_360;
          uVar43 = *(ulonglong *)(local_360 + 2);
          cVar37 = '\0';
LAB_1804b9d73:
          fVar70 = (float)(uint)bVar38;
          if (((*(char *)(pfVar55 + 0x2291d32) == '\x01') &&
              (*(char *)(pfVar55 + 0x2291d2e) == cVar37)) &&
             ((pfVar55[0x2291d2f] == fVar70 && (*(ulonglong *)(pfVar55 + 0x2291d30) == uVar43)))) {
LAB_1804b9e14:
            *(undefined1 *)(pfVar55 + 0x2291d3a) = 1;
          }
          else {
            auStack_4bd0._0_8_ = 0x1804b9db0;
            iVar91 = _Mtx_trylock(pfVar55 + 0x2291d00);
            if (iVar91 == 0) {
              *(char *)(pfVar55 + 0x2291d28) = cVar37;
              pfVar55[0x2291d29] = fVar70;
              *(ulonglong *)(pfVar55 + 0x2291d2a) = uVar43;
              if (*(char *)(pfVar55 + 0x2291d2c) == '\0') {
                *(undefined1 *)(pfVar55 + 0x2291d2c) = 1;
              }
              *(char *)(pfVar55 + 0x2291d2e) = cVar37;
              pfVar55[0x2291d2f] = fVar70;
              *(ulonglong *)(pfVar55 + 0x2291d30) = uVar43;
              if (*(char *)(pfVar55 + 0x2291d32) == '\0') {
                *(undefined1 *)(pfVar55 + 0x2291d32) = 1;
              }
              auStack_4bd0._0_8_ = 0x1804b9e14;
              _Mtx_unlock(pfVar55 + 0x2291d00);
              goto LAB_1804b9e14;
            }
          }
          if (((uint)pfVar55[0x2291d3a] & 1) != 0) {
            pfVar46 = pfVar55 + 0x2291d14;
            auStack_4bd0._0_8_ = 0x1804b9e3c;
            iVar91 = _Mtx_trylock(pfVar46);
            if (iVar91 == 0) {
              if ((*(char *)(pfVar55 + 0x2291d38) == '\x01') &&
                 (*(longlong *)(pfVar55 + 0x2291d3e) == *(longlong *)(pfVar55 + 0x2291d3c))) {
                local_118._0_8_ = pfVar46;
                local_608._0_2_ = 0;
                local_608._2_1_ = 0;
                local_608._3_1_ = 0;
                local_608._4_4_ = 0.0;
                fStack_600 = 0.0;
                auVar247 = ZEXT464((uint)(local_12c * DAT_1804fe650));
                local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,2);
                auStack_4bd0._0_8_ = 0x1804b9eb0;
                local_4ba8 = (ushort *)&local_608;
                FUN_1801dbe80(pfVar55 + 0x2278c64,local_37c,param_5,local_12c * DAT_1804fe650);
                pfVar46 = (float *)local_118._0_8_;
              }
              auStack_4bd0._0_8_ = 0x1804b9ebf;
              _Mtx_unlock(pfVar46);
            }
          }
          goto LAB_1804b9ebf;
        }
      }
    }
    LOCK();
    fVar70 = pfVar55[0x2291d3a];
    *(byte *)(pfVar55 + 0x2291d3a) = 0;
    UNLOCK();
    if (((uint)fVar70 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar55 + 0x2291d3c) = *(longlong *)(pfVar55 + 0x2291d3c) + 1;
      UNLOCK();
    }
    fVar70 = pfVar55[0x2278c84];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = pfVar55[0x2278c85];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  else {
    LOCK();
    fVar267 = pfVar55[0x2291d3a];
    *(byte *)(pfVar55 + 0x2291d3a) = 0;
    UNLOCK();
    if (((uint)fVar267 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar55 + 0x2291d3c) = *(longlong *)(pfVar55 + 0x2291d3c) + 1;
      UNLOCK();
    }
    fVar267 = pfVar55[0x2278c84];
    uVar43 = (ulonglong)(uint)fVar267;
    if ((uint)fVar267 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar267 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar267 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar267,0) & 0x3f);
        UNLOCK();
      }
    }
    local_118._0_4_ = uVar56;
    fVar267 = pfVar55[0x2278c85];
    uVar43 = (ulonglong)(uint)fVar267;
    if ((uint)fVar267 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar267 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar267 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar267,0) & 0x3f);
        UNLOCK();
      }
    }
    if (local_988 != 0) {
      auVar137._0_8_ = (double)(uint)local_fc;
      uVar93 = *(uint *)((longlong)param_14 + 0x200);
      uVar58 = *(uint *)((longlong)param_14 + 0x204);
      auVar108._8_8_ = 0;
      auVar108._0_8_ = local_178;
      auVar107 = vmovhpd_avx(auVar108,local_170);
      auVar137._8_8_ = auVar137._0_8_;
      pplVar60 = &local_c98;
      auVar237 = ZEXT864(0);
      do {
        plVar49 = *pplVar60;
        if (((plVar49 != (longlong *)0x0) && (lVar44 = plVar49[0x31], lVar44 != 0)) &&
           (local_1c8 != 0)) {
          uVar76 = *(uint *)(pplVar60 + 1);
          auVar247 = ZEXT464(uVar76);
          puVar86 = (ulonglong *)(plVar49 + 1);
          do {
            if (0.0 < *(float *)((longlong)puVar86 + 0x14)) {
              uVar43 = *puVar86;
              uVar82 = (uint)uVar43 >> 8;
              if (uVar93 <= uVar82) {
                auVar194._8_8_ = 0;
                auVar194._0_8_ = uVar43;
                uVar67 = (uint)(uVar43 >> 0x28);
                if (((uVar58 <= uVar67) && ((uVar67 - uVar58 | uVar82 - uVar93) < 0x40)) &&
                   ((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar67 & 0x3f) * 8) >>
                     ((ulonglong)uVar82 & 0x3f) & 1) != 0)) {
                  auVar188 = vpmovzxdq_avx(auVar194);
                  auVar219._8_8_ = DAT_180501b60;
                  auVar219._0_8_ = DAT_180501b60;
                  auVar262 = ZEXT1664(auVar219);
                  auVar188 = vpor_avx(auVar188,auVar219);
                  auVar188 = vsubpd_avx(auVar188,auVar219);
                  auVar188 = vsubpd_avx(auVar188,auVar107);
                  auVar188 = vdivpd_avx(auVar188,auVar137);
                  auVar188 = vcvtpd2ps_avx(auVar188);
                  lVar48 = 0;
                  do {
                    if ((*(ulonglong *)(auStack_4b8c + lVar48 + 4) == puVar86[1]) &&
                       (auStack_4b80[lVar48] == (char)puVar86[2])) {
                      fVar267 = *(float *)((longlong)afStack_4b74 + lVar48 + 4);
                      auVar262 = ZEXT464((uint)fVar267);
                      if (0.0 < fVar267) {
                        fVar270 = auVar188._0_4_ - *(float *)(auStack_4b80 + lVar48 + 4) / fVar267;
                        auVar143 = vmovshdup_avx(auVar188);
                        fVar267 = auVar143._0_4_ -
                                  *(float *)((longlong)afStack_4b74 + lVar48 + -4) / fVar267;
                        fVar267 = fVar270 * fVar270 + fVar267 * fVar267;
                        auVar262 = ZEXT464((uint)fVar267);
                        if ((acStack_4b54[lVar48] != '\x01') ||
                           (fVar267 < *(float *)((longlong)afStack_4b64 + lVar48 + 4))) {
                          uVar54 = vmovlpd_avx(auVar188);
                          *(undefined8 *)(auStack_4b6c + lVar48) = uVar54;
                          *(uint *)((longlong)afStack_4b64 + lVar48) = uVar76;
                          *(float *)((longlong)afStack_4b64 + lVar48 + 4) = fVar267;
                          *(ulonglong *)((longlong)afStack_4b64 + lVar48 + 8) = *puVar86;
                          acStack_4b54[lVar48] = '\x01';
                        }
                        break;
                      }
                    }
                    lVar48 = lVar48 + 0x38;
                  } while ((ulonglong)local_1c8 * 0x38 != lVar48);
                }
              }
            }
            puVar86 = puVar86 + 3;
          } while (puVar86 != (ulonglong *)(plVar49 + lVar44 * 3 + 1));
        }
        pplVar60 = pplVar60 + 2;
      } while (pplVar60 != &local_c98 + local_988 * 2);
    }
    _local_228 = ZEXT416((uint)(fVar70 * DAT_1804fe5a0));
    pfVar47 = pfVar55 + 0x2278464;
    lVar44 = 0x89e1190;
    local_128._0_8_ = pfVar47;
    uVar43 = (ulonglong)uVar56;
    do {
      if (*(char *)((longlong)pfVar47 + 0x19) == '\x01') {
        if (local_1c8 != 0) {
          lVar48 = 0;
          do {
            if ((*(longlong *)pfVar47 == *(longlong *)(auStack_4b8c + lVar48 + 4)) &&
               (*(char *)(pfVar47 + 2) == auStack_4b80[lVar48])) goto LAB_1804b850b;
            lVar48 = lVar48 + 0x38;
          } while ((ulonglong)local_1c8 * 0x38 != lVar48);
        }
        pfVar47[0] = 0.0;
        pfVar47[1] = 0.0;
        *(undefined1 *)(pfVar47 + 2) = 0;
        pfVar47[3] = 0.0;
        pfVar47[4] = 0.0;
        *(undefined8 *)((longlong)pfVar47 + 0x12) = 0;
      }
LAB_1804b850b:
      pfVar47 = (float *)((longlong)pfVar55 + lVar44 + 0x20);
      lVar44 = lVar44 + 0x20;
    } while (lVar44 != 0x89e3190);
    local_1b8._0_4_ = param_8 * DAT_180504554;
    local_158._4_4_ = (undefined4)local_618;
    local_158._0_4_ = (undefined4)local_618;
    fStack_150 = (float)(undefined4)local_618;
    fStack_14c = (float)(undefined4)local_618;
    auStack_164._0_4_ = local_318._0_4_;
    local_168 = (undefined1  [4])local_318._0_4_;
    auStack_164._4_4_ = local_318._0_4_;
    fStack_15c = (float)local_318._0_4_;
    local_198._4_4_ = local_288._0_4_;
    local_198._0_4_ = local_288._0_4_;
    fStack_190 = (float)local_288._0_4_;
    fStack_18c = (float)local_288._0_4_;
    auVar266 = ZEXT1664(CONCAT412(fVar70,CONCAT48(fVar70,CONCAT44(fVar70,fVar70))));
    auVar222 = ZEXT864(0);
    auVar238 = ZEXT864(0);
    pfVar47 = (float *)0x0;
    while( true ) {
      local_1f8 = pfVar46;
      if ((local_1c8 <= (uint)pfVar47) || ((uint)(float)uVar43 <= (uint)local_104)) break;
      lVar44 = (longlong)pfVar47 * 0x38;
      if (auVar222._0_4_ < afStack_4b74[(longlong)pfVar47 * 0xe + 1]) {
        puVar86 = (ulonglong *)(auStack_4b8c + lVar44 + 4);
        uVar59 = *puVar86;
        bVar38 = auStack_4b80[lVar44];
        uVar42 = (ulonglong)bVar38;
        local_6e8._0_4_ = 0;
        fStack_6e0 = (float)uVar59;
        uStack_6dc = (undefined4)(uVar59 >> 0x20);
        local_6d8 = (float *)CONCAT44(local_6d8._4_4_,(uint)bVar38);
        uVar94 = uVar59 >> 0x38 ^
                 (uVar59 >> 0x30 & 0xff ^
                 (uVar59 >> 0x28 & 0xff ^
                 (uVar59 >> 0x20 & 0xff ^
                 (uVar59 >> 0x18 & 0xff ^
                 (uVar59 >> 0x10 & 0xff ^
                 (uVar59 >> 8 & 0xff ^ (uVar59 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3)
                 * 0x100000001b3;
        uVar88 = uVar94 * 0x100000001b3;
        uVar88 = ((uVar88 >> 2) +
                  uVar94 * 0x400000006cc0 + (uVar42 ^ 0xcbf29ce484222325) * -0x600553f7a9ca436f +
                  0x9e3779b9 ^ uVar88) & *(ulonglong *)(pfVar55 + 0x227845e);
        plVar49 = *(longlong **)(pfVar55 + 0x2278454);
        plVar53 = *(longlong **)(*(longlong *)(pfVar55 + 0x2278458) + 8 + uVar88 * 0x10);
        if (plVar53 != plVar49) {
          iVar91 = (int)plVar53[2];
          while( true ) {
            if (((iVar91 == 0) && (uVar59 == plVar53[3])) &&
               (*(uint *)(plVar53 + 4) == (uint)bVar38)) goto LAB_1804b8768;
            if (plVar53 == *(longlong **)(*(longlong *)(pfVar55 + 0x2278458) + uVar88 * 0x10))
            break;
            plVar53 = (longlong *)plVar53[1];
            iVar91 = (int)plVar53[2];
          }
        }
        plVar53 = (longlong *)0x0;
LAB_1804b8768:
        if (plVar53 == (longlong *)0x0) {
          plVar53 = plVar49;
        }
        if (plVar53 == plVar49) {
          local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
          if (*(longlong *)(local_f8 + 0x2278456) == 0x100) {
            plVar53 = plVar49;
            do {
              plVar53 = (longlong *)*plVar53;
              if (plVar53 == plVar49) goto LAB_1804b8a98;
            } while (*(char *)(plVar53 + 9) != '\0');
            auStack_4bd0._0_8_ = 0x1804b88ce;
            FUN_1804cf620(pfVar46);
          }
          auStack_4bd0._0_8_ = 0x1804b88e8;
          FUN_1804cf790(local_1f8,&local_608,&local_6e8);
          plVar53 = (longlong *)
                    CONCAT44(local_608._4_4_,
                             CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)));
          uVar59 = *puVar86;
          uVar42 = (ulonglong)(byte)auStack_4b80[lVar44];
LAB_1804b8923:
          lVar48 = DAT_18061d600;
          auStack_4bd0._0_8_ = 0x1804b893b;
          FUN_1804cfe50(&local_608,0,uVar42,uVar59);
          local_938 = (float *)&local_608;
          pfStack_930 = local_5c8;
          auStack_4bd0._0_8_ = 0x1804b8974;
          FUN_1803c04b0(lVar48,&local_798,&local_938,param_25);
          if (fStack_790 == -NAN) {
            local_608._0_2_ = auVar238._0_2_;
            local_608._2_1_ = auVar238[2];
            local_608._3_1_ = auVar238[3];
            local_608._4_4_ = auVar238._4_4_;
            fStack_5fc = auVar238._12_4_;
            fStack_600 = -NAN;
            fStack_5f8 = -NAN;
            uStack_5f4 = 0;
            cStack_5f2 = 0;
            cStack_5f1 = 0;
            lVar48 = 0;
          }
          else {
            auStack_4bd0._0_8_ = 0x1804b8990;
            lVar48 = FUN_1803a9870(DAT_18061d600,&local_798);
            auStack_4bd0._0_8_ = 0x1804b89a2;
            iVar91 = _Mtx_lock(lVar48 + 0x64068);
            if (iVar91 != 0) goto LAB_1804be1da;
            if (*(int *)(lVar48 + 0x640b4) == 0x7fffffff) goto LAB_1804be1e4;
            lVar79 = *(longlong *)(lVar48 + 0x64030);
            iVar91 = *(int *)(lVar48 + 0x64010);
            auStack_4bd0._0_8_ = 0x1804b89d0;
            _Mtx_unlock(lVar48 + 0x64068);
            if ((lVar79 == 0) || (iVar91 == -1)) {
              local_608._0_2_ = auVar238._0_2_;
              local_608._2_1_ = auVar238[2];
              local_608._3_1_ = auVar238[3];
              local_608._4_4_ = auVar238._4_4_;
              fStack_5fc = auVar238._12_4_;
              fStack_600 = -NAN;
              fStack_5f8 = -NAN;
              uStack_5f4 = 0;
              cStack_5f2 = 0;
              cStack_5f1 = 0;
              lVar48 = 0;
            }
            else {
              auStack_4bd0._0_8_ = 0x1804b89ee;
              FUN_1803a9500(&local_608,&local_798);
            }
            uVar43 = (ulonglong)(uint)local_118._0_4_;
          }
          fStack_5f0 = (float)lVar48;
          fStack_5ec = (float)((ulonglong)lVar48 >> 0x20);
          auStack_4bd0._0_8_ = 0x1804b8a4c;
          FUN_1803a9540(&local_798);
          auStack_4bd0._0_8_ = 0x1804b8a5f;
          FUN_1803a9670(plVar53 + 5);
          plVar53[8] = CONCAT44(fStack_5ec,fStack_5f0);
          auStack_4bd0._0_8_ = 0x1804b8a72;
          FUN_1803a9540(&local_608);
          *(undefined1 *)(plVar53 + 9) = 1;
          lVar48 = plVar53[8];
          pfVar46 = local_1f8;
          if (lVar48 == 0) goto LAB_1804b8a98;
LAB_1804b87a9:
          pfVar46 = local_f8;
          auVar188 = auVar266._0_16_;
          auVar143 = auVar238._0_16_;
          auVar109._8_8_ = 0;
          auVar109._0_8_ = *(ulonglong *)(auStack_4b80 + lVar44 + 4);
          fVar70 = afStack_4b74[(longlong)pfVar47 * 0xe + 1];
          auVar138._4_4_ = fVar70;
          auVar138._0_4_ = fVar70;
          auVar138._8_4_ = fVar70;
          auVar138._12_4_ = fVar70;
          auVar107 = vdivps_avx(auVar109,auVar138);
          fVar70 = afStack_4b74[(longlong)pfVar47 * 0xe] / fVar70;
          bVar38 = auStack_4b80[lVar44];
          pfVar55 = (float *)&local_608;
          auVar110 = auVar107;
          fVar267 = fVar70;
          if (acStack_4b54[lVar44] == '\x01') {
            auVar110._8_8_ = 0;
            auVar110._0_8_ = *(ulonglong *)(auStack_4b6c + lVar44);
            fVar267 = afStack_4b64[(longlong)pfVar47 * 0xe];
            uVar59 = *puVar86;
            lVar79 = 0x2000;
            puVar73 = (ulonglong *)0x0;
            puVar62 = (ulonglong *)local_128._0_8_;
            do {
              if (((*(char *)((longlong)puVar62 + 0x19) == '\x01') && (*puVar62 == uVar59)) &&
                 ((byte)puVar62[1] == bVar38)) goto LAB_1804b8b7d;
              puVar83 = puVar73;
              if (puVar73 == (ulonglong *)0x0) {
                puVar83 = puVar62;
              }
              if (*(char *)((longlong)puVar62 + 0x19) != '\0') {
                puVar83 = puVar73;
              }
              if (((*(char *)((longlong)puVar62 + 0x39) == '\x01') && (puVar62[4] == uVar59)) &&
                 ((byte)puVar62[5] == bVar38)) {
                puVar62 = puVar62 + 4;
                goto LAB_1804b8b7d;
              }
              puVar73 = puVar83;
              if (puVar83 == (ulonglong *)0x0) {
                puVar73 = puVar62 + 4;
              }
              if (*(char *)((longlong)puVar62 + 0x39) != '\0') {
                puVar73 = puVar83;
              }
              puVar62 = puVar62 + 8;
              lVar79 = lVar79 + -0x40;
            } while (lVar79 != 0);
            if (puVar73 != (ulonglong *)0x0) {
              puVar62 = puVar73;
              if ((*(byte *)((longlong)puVar73 + 0x19) & 1) == 0) {
LAB_1804b8b9f:
                *(undefined1 *)((longlong)puVar73 + 0x19) = 1;
                *puVar73 = *puVar86;
                *(undefined1 *)(puVar73 + 1) = auStack_4b80[lVar44];
                *(float *)((longlong)puVar73 + 0xc) = afStack_4b64[(longlong)pfVar47 * 0xe + 2];
                *(undefined4 *)(puVar73 + 2) = *(undefined4 *)(acStack_4b54 + lVar44 + -4);
                puVar62 = puVar73;
                auVar101 = auVar110;
              }
              else {
LAB_1804b8b7d:
                uVar88 = *(ulonglong *)((longlong)puVar62 + 0xc);
                uVar93 = (uint)(uVar88 >> 8) & 0xffffff;
                puVar73 = puVar62;
                if (uVar93 < *(uint *)((longlong)param_14 + 0x200)) goto LAB_1804b8b9f;
                uVar56 = *(uint *)((longlong)param_14 + 0x204);
                uVar43 = (ulonglong)uVar56;
                uVar58 = (uint)(uVar88 >> 0x28);
                if (((uVar58 < uVar56) ||
                    (0x3f < (uVar58 - uVar56 | uVar93 - *(uint *)((longlong)param_14 + 0x200)))) ||
                   (((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar58 & 0x3f) * 8) >>
                      (uVar88 >> 8 & 0x3f) & 1) == 0 ||
                    (((byte)puVar62[1] != bVar38 || (*puVar62 != uVar59)))))) goto LAB_1804b8b9f;
                auVar139._8_8_ = 0;
                auVar139._0_8_ = uVar88;
                auVar98 = vpmovzxdq_avx(auVar139);
                auVar158._0_8_ = (double)(uint)local_fc;
                auVar197._8_8_ = DAT_180501b60;
                auVar197._0_8_ = DAT_180501b60;
                auVar101 = vpor_avx(auVar98,auVar197);
                auVar176._8_8_ = 0;
                auVar176._0_8_ = local_178;
                auVar98 = vmovhpd_avx(auVar176,local_170);
                auVar101 = vsubpd_avx(auVar101,auVar197);
                auVar98 = vsubpd_avx(auVar101,auVar98);
                auVar158._8_8_ = auVar158._0_8_;
                auVar98 = vdivpd_avx(auVar98,auVar158);
                auVar101 = vcvtpd2ps_avx(auVar98);
                auVar159._0_8_ = CONCAT44(DAT_1804fe928,DAT_1804fe928);
                auVar159._8_4_ = DAT_1804fe928;
                auVar159._12_4_ = DAT_1804fe928;
                auVar160._0_8_ = auVar101._0_8_ & auVar159._0_8_;
                auVar160._8_8_ = auVar101._8_8_ & auVar159._8_8_;
                auVar177._4_4_ = DAT_1804ff0c8;
                auVar177._0_4_ = DAT_1804ff0c8;
                auVar177._8_4_ = DAT_1804ff0c8;
                auVar177._12_4_ = DAT_1804ff0c8;
                auVar98 = vcmpps_avx(auVar160,auVar177,6);
                auVar98 = vshufps_avx(auVar98,auVar98,0x50);
                if ((SUB161(auVar98 >> 0x3f,0) & 1) != 0 || auVar98[0xf] < '\0') goto LAB_1804b8b9f;
                auVar98 = vmaxss_avx(ZEXT416((uint)((DAT_180512270 / (float)(uint)local_fc) *
                                                   DAT_1804fe9c4)),ZEXT416((uint)DAT_1804fe5f0));
                auVar107 = vsubps_avx(auVar101,auVar107);
                fVar267 = auVar107._0_4_;
                auVar198._0_4_ = fVar267 * fVar267;
                auVar198._4_4_ = auVar107._4_4_ * auVar107._4_4_;
                auVar198._8_4_ = auVar107._8_4_ * auVar107._8_4_;
                auVar198._12_4_ = auVar107._12_4_ * auVar107._12_4_;
                auVar107 = vmovshdup_avx(auVar198);
                if (auVar98._0_4_ * auVar98._0_4_ + afStack_4b64[(longlong)pfVar47 * 0xe + 1] <
                    fVar267 * fVar267 + auVar107._0_4_) goto LAB_1804b8b9f;
              }
              auVar237 = ZEXT1664(auVar101);
              if ((char)puVar62[3] == '\0') {
                *(float *)((longlong)puVar62 + 0x14) = fVar70;
                *(undefined1 *)(puVar62 + 3) = 1;
                auVar110 = auVar101;
              }
              else {
                auStack_4bd0._0_8_ = 0x1804b8bd7;
                fVar267 = expf((float)local_1b8._0_4_);
                auVar188 = auVar266._0_16_;
                auVar143 = auVar238._0_16_;
                fVar70 = (fVar70 - *(float *)((longlong)puVar62 + 0x14)) * (DAT_1804fb290 - fVar267)
                         + *(float *)((longlong)puVar62 + 0x14);
                *(float *)((longlong)puVar62 + 0x14) = fVar70;
                auVar110 = auVar237._0_16_;
              }
              bVar38 = auStack_4b80[lVar44];
              fVar267 = fVar70;
            }
          }
          fVar270 = DAT_1804fb290;
          fVar70 = DAT_1804fb290;
          fStack_790 = DAT_1804fb290;
          if (bVar38 < 0x14) {
            lVar44 = (ulonglong)bVar38 * 4;
            fVar70 = *(float *)(&DAT_180531e00 + lVar44);
            fVar270 = *(float *)(&DAT_180531e50 + lVar44);
            fStack_790 = *(float *)(&DAT_180531ea0 + lVar44);
          }
          fVar223 = auVar143._0_4_;
          fVar225 = auVar143._4_4_;
          fVar227 = auVar143._8_4_;
          fVar296 = auVar143._12_4_;
          fVar202 = local_3a8 * fVar223;
          fVar203 = fStack_3a4 * fVar225;
          fVar205 = fStack_3a0 * fVar227;
          fVar206 = fStack_39c * fVar296;
          fVar298 = fVar202 + local_3b8 * fVar223 + fVar223 * fStack_3c8 + local_3d8;
          fVar299 = fVar203 + fStack_3b4 * fVar225 + fVar225 * fStack_3c4 + fStack_3d4;
          fVar300 = fVar205 + fStack_3b0 * fVar227 + fVar227 * fStack_3c0 + fStack_3d0;
          fVar241 = fVar206 + fStack_3ac * fVar296 + fVar296 * fStack_3bc + fStack_3cc;
          fVar224 = fVar202 + local_3b8 * fVar223 + fVar223 * local_3d8 + fStack_3c8;
          fVar228 = fVar203 + fStack_3b4 * fVar225 + fVar225 * fStack_3d4 + fStack_3c4;
          fVar249 = fVar205 + fStack_3b0 * fVar227 + fVar227 * fStack_3d0 + fStack_3c0;
          fVar97 = fVar206 + fStack_3ac * fVar296 + fVar296 * fStack_3cc + fStack_3bc;
          fVar202 = fVar202 + local_3b8 + fVar223 * local_3d8 + fVar223 * fStack_3c8;
          fVar203 = fVar203 + fStack_3b4 + fVar225 * fStack_3d4 + fVar225 * fStack_3c4;
          fVar205 = fVar205 + fStack_3b0 + fVar227 * fStack_3d0 + fVar227 * fStack_3c0;
          fVar206 = fVar206 + fStack_3ac + fVar296 * fStack_3cc + fVar296 * fStack_3bc;
          auVar107 = vshufps_avx(auVar110,auVar110,0x55);
          fVar204 = auVar110._0_4_;
          fVar145 = local_3a8 +
                    local_3b8 * fVar267 + fVar204 * local_3d8 + auVar107._0_4_ * fStack_3c8;
          fVar226 = fStack_3a4 +
                    fStack_3b4 * fVar267 + fVar204 * fStack_3d4 + auVar107._4_4_ * fStack_3c4;
          fVar240 = fStack_3a0 +
                    fStack_3b0 * fVar267 + fVar204 * fStack_3d0 + auVar107._8_4_ * fStack_3c0;
          fVar96 = fStack_39c +
                   fStack_3ac * fVar267 + fVar204 * fStack_3cc + auVar107._12_4_ * fStack_3bc;
          fVar190 = fVar202 * fVar223;
          fVar251 = fVar203 * fVar225;
          fVar253 = fVar205 * fVar227;
          fVar191 = fVar206 * fVar296;
          fVar286 = fVar223 * fVar145;
          fVar288 = fVar225 * fVar226;
          fVar291 = fVar227 * fVar240;
          fVar289 = fVar296 * fVar96;
          fVar267 = fVar286 + fVar190 + (float)local_158._0_4_ * fVar298 +
                                        fVar224 * (float)local_168;
          fVar204 = fVar288 + fVar251 + (float)local_158._4_4_ * fVar299 +
                                        fVar228 * (float)auStack_164._0_4_;
          fVar271 = fVar291 + fVar253 + fStack_150 * fVar300 + fVar249 * (float)auStack_164._4_4_;
          fVar279 = fVar289 + fVar191 + fStack_14c * fVar241 + fVar97 * fStack_15c;
          fVar250 = fVar286 + fVar190 + fVar298 * (float)local_198._0_4_ +
                                        (float)local_158._0_4_ * fVar224;
          fVar252 = fVar288 + fVar251 + fVar299 * (float)local_198._4_4_ +
                                        (float)local_158._4_4_ * fVar228;
          fVar254 = fVar291 + fVar253 + fVar300 * fStack_190 + fStack_150 * fVar249;
          fVar281 = fVar289 + fVar191 + fVar241 * fStack_18c + fStack_14c * fVar97;
          fVar224 = fVar298 * fVar223 + fVar224 * fVar223;
          fVar228 = fVar299 * fVar225 + fVar228 * fVar225;
          fVar249 = fVar300 * fVar227 + fVar249 * fVar227;
          fVar97 = fVar241 * fVar296 + fVar97 * fVar296;
          fVar286 = fVar286 + fVar224 + fVar202;
          fVar288 = fVar288 + fVar228 + fVar203;
          fVar291 = fVar291 + fVar249 + fVar205;
          fVar289 = fVar289 + fVar97 + fVar206;
          fVar145 = fVar190 + fVar224 + fVar145;
          fVar226 = fVar251 + fVar228 + fVar226;
          fVar240 = fVar253 + fVar249 + fVar240;
          fVar96 = fVar191 + fVar97 + fVar96;
          fVar298 = fVar250 * fVar223;
          fVar299 = fVar252 * fVar225;
          fVar300 = fVar254 * fVar227;
          fVar241 = fVar281 * fVar296;
          fVar202 = auVar188._0_4_;
          fVar203 = auVar188._4_4_;
          fVar205 = auVar188._8_4_;
          fVar206 = auVar188._12_4_;
          fVar280 = fVar286 * fVar223;
          fVar285 = fVar288 * fVar225;
          fVar287 = fVar291 * fVar227;
          fVar290 = fVar289 * fVar296;
          fVar190 = fVar145 * fVar223;
          fVar251 = fVar226 * fVar225;
          fVar253 = fVar240 * fVar227;
          fVar191 = fVar96 * fVar296;
          fVar224 = fVar190 + fVar280 + fVar298 + fVar202 * fVar267;
          fVar228 = fVar251 + fVar285 + fVar299 + fVar203 * fVar204;
          fVar249 = fVar253 + fVar287 + fVar300 + fVar205 * fVar271;
          fVar97 = fVar191 + fVar290 + fVar241 + fVar206 * fVar279;
          fVar267 = fVar223 * fVar267;
          fVar204 = fVar225 * fVar204;
          fVar271 = fVar227 * fVar271;
          fVar279 = fVar296 * fVar279;
          fVar250 = fVar190 + fVar280 + fVar250 * fVar202 + fVar267;
          fVar252 = fVar251 + fVar285 + fVar252 * fVar203 + fVar204;
          fVar254 = fVar253 + fVar287 + fVar254 * fVar205 + fVar271;
          fVar281 = fVar191 + fVar290 + fVar281 * fVar206 + fVar279;
          fVar298 = fVar298 + fVar267;
          fVar299 = fVar299 + fVar204;
          fVar300 = fVar300 + fVar271;
          fVar241 = fVar241 + fVar279;
          fVar190 = fVar190 + fVar298 + fVar286 * fVar202;
          fVar251 = fVar251 + fVar299 + fVar288 * fVar203;
          fVar253 = fVar253 + fVar300 + fVar291 * fVar205;
          fVar191 = fVar191 + fVar241 + fVar289 * fVar206;
          fVar145 = fVar145 + fVar280 + fVar298;
          fVar226 = fVar226 + fVar285 + fVar299;
          fVar240 = fVar240 + fVar287 + fVar300;
          fVar96 = fVar96 + fVar290 + fVar241;
          fVar267 = fVar145 * 0.0 + fVar190 * 0.0 + fVar250 * fVar223 + fVar224;
          local_608._4_4_ = fVar226 * 0.0 + fVar251 * 0.0 + fVar252 * fVar225 + fVar228;
          fStack_600 = fVar240 * 0.0 + fVar253 * 0.0 + fVar254 * fVar227 + fVar249;
          fStack_5fc = fVar96 * 0.0 + fVar191 * 0.0 + fVar281 * fVar296 + fVar97;
          fStack_5f8 = fVar145 * 0.0 + fVar190 * 0.0 + fVar223 * fVar224 + fVar250;
          fVar204 = fVar226 * 0.0 + fVar251 * 0.0 + fVar225 * fVar228 + fVar252;
          fStack_5f0 = fVar240 * 0.0 + fVar253 * 0.0 + fVar227 * fVar249 + fVar254;
          fStack_5ec = fVar96 * 0.0 + fVar191 * 0.0 + fVar296 * fVar97 + fVar281;
          local_608._0_2_ = SUB42(fVar267,0);
          local_608._2_1_ = (char)((uint)fVar267 >> 0x10);
          local_608._3_1_ = (char)((uint)fVar267 >> 0x18);
          uStack_5f4 = SUB42(fVar204,0);
          cStack_5f2 = (char)((uint)fVar204 >> 0x10);
          cStack_5f1 = (char)((uint)fVar204 >> 0x18);
          local_5e8 = fVar145 * fVar223 + fVar223 * fVar224 + fVar250 * fVar223 + fVar190;
          fStack_5e4 = fVar226 * fVar225 + fVar225 * fVar228 + fVar252 * fVar225 + fVar251;
          fStack_5e0 = fVar240 * fVar227 + fVar227 * fVar249 + fVar254 * fVar227 + fVar253;
          fStack_5dc = fVar96 * fVar296 + fVar296 * fVar97 + fVar281 * fVar296 + fVar191;
          fVar267 = DAT_1804fe540 * (float)*(int *)(lVar48 + 8);
          fVar204 = (float)*(int *)(lVar48 + 4) * DAT_1804fe540;
          fVar271 = DAT_1804fe540 * (float)*(int *)(lVar48 + 0xc);
          fStack_5d8 = fVar145 + fVar271 * fVar190 + fVar204 * fVar224 + fVar250 * fVar267;
          fStack_5d4 = fVar226 + fVar271 * fVar251 + fVar204 * fVar228 + fVar252 * fVar267;
          fStack_5d0 = fVar240 + fVar271 * fVar253 + fVar204 * fVar249 + fVar254 * fVar267;
          fStack_5cc = fVar96 + fVar271 * fVar191 + fVar204 * fVar97 + fVar281 * fVar267;
          local_798 = (float *)CONCAT44(fVar270,fVar70);
          uStack_780._0_4_ = (float)(uint)local_104 * DAT_1804fe630 + DAT_1804fec3c;
          uVar54 = vmovlps_avx(ZEXT416((uint)DAT_1804fb290));
          fStack_78c = (float)uVar54;
          uStack_788._0_4_ = (float)((ulonglong)uVar54 >> 0x20);
          uStack_788._4_4_ = 0.0;
          auVar111._4_4_ = DAT_1804fb290;
          auVar111._0_4_ = DAT_1804fb290;
          auVar111._8_4_ = DAT_1804fb290;
          auVar111._12_4_ = DAT_1804fb290;
          uVar54 = vmovlps_avx(auVar111);
          uStack_780._4_4_ = (float)uVar54;
          uStack_778._0_4_ = (float)((ulonglong)uVar54 >> 0x20);
          pfVar71 = (float *)(lVar48 + 0x64068);
          auVar237 = ZEXT464((uint)fStack_790);
          auVar247 = ZEXT1664(CONCAT412(fStack_5cc,
                                        CONCAT48(fStack_5d0,CONCAT44(fStack_5d4,fStack_5d8))));
          auVar262 = ZEXT1664(CONCAT412(fVar204 * fVar97,
                                        CONCAT48(fVar204 * fVar249,
                                                 CONCAT44(fVar204 * fVar228,fVar204 * fVar224))));
          auVar222 = ZEXT1664(CONCAT412(fVar191,CONCAT48(fVar253,CONCAT44(fVar251,fVar190))));
          auVar266 = ZEXT1664(auVar188);
          auVar238 = ZEXT1664(auVar143);
          auVar284 = ZEXT1664(CONCAT412(fVar204,CONCAT48(fVar204,CONCAT44(fVar204,fVar204))));
          auVar263 = ZEXT1664(CONCAT412(fVar96,CONCAT48(fVar240,CONCAT44(fVar226,fVar145))));
          auVar293 = ZEXT1664(CONCAT412(fVar281,CONCAT48(fVar254,CONCAT44(fVar252,fVar250))));
          auStack_4bd0._0_8_ = 0x1804b8eae;
          iVar91 = _Mtx_lock(pfVar71);
          auVar274._8_56_ = extraout_var;
          auVar274._0_8_ = extraout_XMM0_Qa;
          if (iVar91 != 0) {
            auStack_4bd0._0_8_ = 0x1804be13e;
            std::_Throw_Cpp_error(5);
LAB_1804be13e:
            *(undefined4 *)(lVar48 + 0x640b4) = 0x7ffffffe;
            auStack_4bd0._0_8_ = 0x1804be152;
            std::_Throw_Cpp_error(6);
            fVar267 = auVar293._0_4_;
            auVar107 = auVar274._0_16_;
            fVar70 = auVar263._0_4_;
            fVar270 = auVar284._0_4_;
            uVar59 = extraout_RAX_00;
            goto LAB_1804be152;
          }
          auVar222 = ZEXT864(0);
          if (*(int *)(lVar48 + 0x640b4) == 0x7fffffff) goto LAB_1804be13e;
          lVar44 = *(longlong *)(lVar48 + 0x64030);
          uVar93 = *(uint *)(lVar48 + 0x64010);
          auStack_4bd0._0_8_ = 0x1804b8eea;
          _Mtx_unlock(pfVar71);
          uVar43 = (ulonglong)(uint)local_104;
          local_104 = (float)((int)local_104 + 1);
          auVar107 = vpermilps_avx(local_218,0xed);
          uVar54 = vmovlps_avx(auVar107);
          local_6e8._0_4_ = (undefined4)uVar54;
          local_6e8._4_4_ = (undefined4)((ulonglong)uVar54 >> 0x20);
          fStack_6e0 = local_208._4_4_;
          local_4b98._0_8_ = &local_798;
          local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,-(uint)(lVar44 == 0) | uVar93);
          local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
          auStack_4bd0._0_8_ = 0x1804b8f4e;
          FUN_180219f30(&DAT_180733ae8,pfVar46[uVar43 + 0x2278352],pfVar55,&local_6e8);
          uVar43 = (ulonglong)(uint)local_118._0_4_;
          pfVar46 = local_1f8;
        }
        else {
          if (((char)plVar53[9] == '\0') && (plVar53[8] == 0)) {
            local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
            goto LAB_1804b8923;
          }
          *(undefined1 *)(plVar53 + 9) = 1;
          local_f8[0x2278462] = (float)((int)local_f8[0x2278462] + 1);
          lVar48 = plVar53[8];
          if (lVar48 != 0) goto LAB_1804b87a9;
LAB_1804b8a98:
          fVar70 = local_104;
          local_104 = (float)((int)local_104 + 1);
          fVar70 = local_f8[(ulonglong)(uint)fVar70 + 0x2278352];
          uVar59 = (ulonglong)(uint)fVar70;
          pfVar55 = local_f8;
          if (((uint)DAT_180733ae8 <= (uint)fVar70) || (*(int *)(DAT_1807386c8 + uVar59 * 4) == -1))
          goto LAB_1804b85ee;
          uVar90 = 1L << (SUB41(fVar70,0) & 0x3f);
          uVar94 = (ulonglong)((uint)fVar70 >> 6);
          uVar88 = *(ulonglong *)(DAT_180738a28 + uVar94 * 8);
          uVar42 = uVar88 >> (uVar59 & 0x3f) & 1;
          local_1f8 = pfVar46;
          while (uVar42 != 0) {
            local_608._0_2_ = (ushort)uVar88;
            local_608._2_1_ = (char)(uVar88 >> 0x10);
            local_608._3_1_ = (char)(uVar88 >> 0x18);
            local_608._4_4_ = (float)(uVar88 >> 0x20);
            if (uVar88 == *(ulonglong *)(DAT_180738a28 + uVar94 * 8)) {
              plVar49 = (longlong *)(DAT_180738a28 + uVar94 * 8);
              do {
                auStack_4bd0._0_8_ = 0x1804b8b47;
                __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
              } while (CONCAT44(local_608._4_4_,
                                CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)
                                        )) == *plVar49);
              uVar43 = (ulonglong)(uint)local_118._0_4_;
            }
            uVar88 = *(ulonglong *)(DAT_180738a28 + uVar94 * 8);
            uVar42 = uVar88 & uVar90;
          }
          *(undefined4 *)(DAT_1807386c8 + uVar59 * 4) = 0xffffffff;
          LOCK();
          puVar86 = (ulonglong *)(DAT_180738a28 + uVar94 * 8);
          *puVar86 = *puVar86 | uVar90;
          UNLOCK();
          pfVar46 = local_1f8;
        }
        pfVar55 = local_f8;
      }
LAB_1804b85ee:
      pfVar47 = (float *)(ulonglong)((uint)pfVar47 + 1);
    }
    if ((uint)local_fc < 0x11 && (uint)local_258 < 0x11) {
      local_248._0_8_ = local_1388 + local_1078 * 2;
      auVar266 = ZEXT1664(CONCAT412(local_228._0_4_,
                                    CONCAT48(local_228._0_4_,
                                             CONCAT44(local_228._0_4_,local_228._0_4_))));
      auVar274 = ZEXT464((uint)DAT_1804fb6e8);
      auVar222 = ZEXT864(0);
      local_1c8 = DAT_18052f4b0;
      uStack_1c4 = DAT_18052f4b0;
      uStack_1c0 = DAT_18052f4b0;
      uStack_1bc = DAT_18052f4b0;
      local_1b8._4_4_ = DAT_1805325d0;
      local_1b8._0_4_ = DAT_1805325d0;
      fStack_1b0 = (float)DAT_1805325d0;
      fStack_1ac = (float)DAT_1805325d0;
      local_228._4_4_ = DAT_1805325d4;
      local_228._0_4_ = DAT_1805325d4;
      fStack_220 = (float)DAT_1805325d4;
      fStack_21c = (float)DAT_1805325d4;
      local_1d8._4_4_ = DAT_1805325d8;
      local_1d8._0_4_ = DAT_1805325d8;
      fStack_1d0 = (float)DAT_1805325d8;
      fStack_1cc = (float)DAT_1805325d8;
      auVar284 = ZEXT1664(CONCAT412(DAT_1805325dc,
                                    CONCAT48(DAT_1805325dc,CONCAT44(DAT_1805325dc,DAT_1805325dc))));
      auVar263 = ZEXT1664(CONCAT412(DAT_1805325e0,
                                    CONCAT48(DAT_1805325e0,CONCAT44(DAT_1805325e0,DAT_1805325e0))));
      pplVar69 = local_1388;
      while( true ) {
        local_1f8 = pfVar46;
        if (pplVar69 == (longlong **)local_248._0_8_) break;
        plVar49 = *pplVar69;
        if (plVar49 != (longlong *)0x0) {
          lVar44 = plVar49[0xa471];
          local_128._0_8_ = pplVar69;
          for (pfVar47 = (float *)(plVar49 + 0xa3e1);
              pfVar47 != (float *)((longlong)plVar49 + lVar44 * 0x24 + 0x51f08);
              pfVar47 = pfVar47 + 9) {
            if (*(byte *)(pfVar47 + 8) == 1) {
              if (*(byte *)pfVar47 < 0x20) {
                if ((0x80000026U >> (*(byte *)pfVar47 & 0x1f) & 1) != 0) {
                  if ((uint)local_104 < (uint)(float)uVar43) {
                    local_608._0_2_ = (ushort)param_14;
                    local_608._2_1_ = (char)((ulonglong)param_14 >> 0x10);
                    local_608._3_1_ = (char)((ulonglong)param_14 >> 0x18);
                    local_608._4_4_ = (float)((ulonglong)param_14 >> 0x20);
                    auStack_4bd0._0_8_ = 0x1804b91dc;
                    local_1f8 = pfVar46;
                    fVar70 = (float)FUN_1804ce920(pfVar47[2],pfVar47[3],0x100,&local_608);
                    auVar101 = auVar263._0_16_;
                    auVar98 = auVar222._0_16_;
                    auVar143 = auVar284._0_16_;
                    auVar188 = auVar274._0_16_;
                    auVar107 = auVar266._0_16_;
                    pfVar46 = local_1f8;
                    if (auVar274._0_4_ < fVar70) {
                      fStack_6e0 = pfVar47[1];
                      bVar38 = *(byte *)pfVar47;
                      local_6e8._0_4_ = 1;
                      uStack_6dc = 0;
                      local_6d8 = (float *)CONCAT44(local_6d8._4_4_,(uint)bVar38);
                      uVar88 = (ulonglong)((uint)fStack_6e0 >> 0x18) ^
                               ((ulonglong)((uint)fStack_6e0 >> 0x10 & 0xff) ^
                               ((ulonglong)(byte)((uint)fStack_6e0 >> 8) ^
                               ((ulonglong)SUB41(fStack_6e0,0) ^ 0xcbf29ce484222325) * 0x100000001b3
                               ) * 0x100000001b3) * 0x100000001b3;
                      uVar59 = uVar88 * 0xcaee32a7d4f6a63;
                      uVar59 = (uVar59 ^ 0x85ebca6b ^
                               (uVar59 >> 2) +
                               uVar88 * 0x2bb8ca9f53da98c0 +
                               ((ulonglong)bVar38 ^ 0xcbf29ce484222325) * -0x600553f7a9ca436f +
                               0x9e3779b9) & *(ulonglong *)(local_f8 + 0x227845e);
                      plVar53 = *(longlong **)(local_f8 + 0x2278454);
                      plVar63 = *(longlong **)
                                 (*(longlong *)(local_f8 + 0x2278458) + 8 + uVar59 * 0x10);
                      if (plVar63 != plVar53) {
                        iVar91 = (int)plVar63[2];
                        while( true ) {
                          if (((iVar91 == 1) && (plVar63[3] == (ulonglong)(uint)fStack_6e0)) &&
                             (*(uint *)(plVar63 + 4) == (uint)bVar38)) goto LAB_1804b92ff;
                          if (plVar63 ==
                              *(longlong **)(*(longlong *)(local_f8 + 0x2278458) + uVar59 * 0x10))
                          break;
                          plVar63 = (longlong *)plVar63[1];
                          iVar91 = (int)plVar63[2];
                        }
                      }
                      plVar63 = (longlong *)0x0;
LAB_1804b92ff:
                      if (plVar63 == (longlong *)0x0) {
                        plVar63 = plVar53;
                      }
                      if (plVar63 == plVar53) {
                        local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
                        if (*(longlong *)(local_f8 + 0x2278456) == 0x100) {
                          plVar63 = plVar53;
                          do {
                            plVar63 = (longlong *)*plVar63;
                            if (plVar63 == plVar53) goto LAB_1804b9190;
                          } while (*(char *)(plVar63 + 9) != '\0');
                          auStack_4bd0._0_8_ = 0x1804b937e;
                          FUN_1804cf620(local_1f8);
                        }
                        auStack_4bd0._0_8_ = 0x1804b9398;
                        FUN_1804cf790(local_1f8,&local_608,&local_6e8);
                        plVar63 = (longlong *)
                                  CONCAT44(local_608._4_4_,
                                           CONCAT13(local_608._3_1_,
                                                    CONCAT12(local_608._2_1_,(ushort)local_608)));
LAB_1804b93ae:
                        lVar48 = DAT_18061d600;
                        auStack_4bd0._0_8_ = 0x1804b93cb;
                        FUN_1802e69e0(&local_608,*(byte *)pfVar47,pfVar47[1],0);
                        local_938 = (float *)&local_608;
                        pfStack_930 = local_5c8;
                        auStack_4bd0._0_8_ = 0x1804b9404;
                        FUN_1803c04b0(lVar48,&local_798,&local_938,param_25);
                        if (fStack_790 != -NAN) {
                          auStack_4bd0._0_8_ = 0x1804b9420;
                          lVar48 = FUN_1803a9870(DAT_18061d600,&local_798);
                          auStack_4bd0._0_8_ = 0x1804b9432;
                          iVar91 = _Mtx_lock(lVar48 + 0x64068);
                          if (iVar91 == 0) {
                            if (*(int *)(lVar48 + 0x640b4) != 0x7fffffff) {
                              lVar79 = *(longlong *)(lVar48 + 0x64030);
                              iVar91 = *(int *)(lVar48 + 0x64010);
                              auStack_4bd0._0_8_ = 0x1804b9460;
                              _Mtx_unlock(lVar48 + 0x64068);
                              if ((lVar79 == 0) || (iVar91 == -1)) {
                                local_608._0_2_ = auVar222._0_2_;
                                local_608._2_1_ = auVar222[2];
                                local_608._3_1_ = auVar222[3];
                                local_608._4_4_ = auVar222._4_4_;
                                fStack_5fc = auVar222._12_4_;
                                fStack_600 = -NAN;
                                fStack_5f8 = -NAN;
                                uStack_5f4 = 0;
                                cStack_5f2 = 0;
                                cStack_5f1 = 0;
                                lVar48 = 0;
                              }
                              else {
                                auStack_4bd0._0_8_ = 0x1804b947e;
                                FUN_1803a9500(&local_608,&local_798);
                              }
                              uVar43 = (ulonglong)(uint)local_118._0_4_;
                              pplVar69 = (longlong **)local_128._0_8_;
                              goto LAB_1804b94d6;
                            }
                            *(undefined4 *)(lVar48 + 0x640b4) = 0x7ffffffe;
                            auStack_4bd0._0_8_ = 0x1804be1d0;
                            std::_Throw_Cpp_error(6);
                          }
                          auStack_4bd0._0_8_ = 0x1804be1da;
                          std::_Throw_Cpp_error(5);
                          goto LAB_1804be1da;
                        }
                        local_608._0_2_ = auVar222._0_2_;
                        local_608._2_1_ = auVar222[2];
                        local_608._3_1_ = auVar222[3];
                        local_608._4_4_ = auVar222._4_4_;
                        fStack_5fc = auVar222._12_4_;
                        fStack_600 = -NAN;
                        fStack_5f8 = -NAN;
                        uStack_5f4 = 0;
                        cStack_5f2 = 0;
                        cStack_5f1 = 0;
                        lVar48 = 0;
LAB_1804b94d6:
                        fStack_5f0 = (float)lVar48;
                        fStack_5ec = (float)((ulonglong)lVar48 >> 0x20);
                        auStack_4bd0._0_8_ = 0x1804b94e9;
                        FUN_1803a9540(&local_798);
                        auStack_4bd0._0_8_ = 0x1804b94fc;
                        FUN_1803a9670(plVar63 + 5);
                        plVar63[8] = CONCAT44(fStack_5ec,fStack_5f0);
                        auStack_4bd0._0_8_ = 0x1804b950f;
                        FUN_1803a9540(&local_608);
                        auVar101 = auVar263._0_16_;
                        auVar98 = auVar222._0_16_;
                        auVar143 = auVar284._0_16_;
                        auVar188 = auVar274._0_16_;
                        auVar107 = auVar266._0_16_;
                        *(undefined1 *)(plVar63 + 9) = 1;
                        uVar59 = plVar63[8];
                      }
                      else {
                        if (((char)plVar63[9] == '\0') && (plVar63[8] == 0)) {
                          local_f8[0x2278463] = (float)((int)local_f8[0x2278463] + 1);
                          goto LAB_1804b93ae;
                        }
                        *(undefined1 *)(plVar63 + 9) = 1;
                        local_f8[0x2278462] = (float)((int)local_f8[0x2278462] + 1);
                        uVar59 = plVar63[8];
                      }
                      pfVar46 = local_1f8;
                      if (uVar59 != 0) {
                        dVar166 = (double)(uint)local_fc;
                        auVar2._8_8_ = 0;
                        auVar2._0_8_ = *(ulonglong *)(pfVar47 + 2);
                        auVar235 = vpmovzxdq_avx(auVar2);
                        auVar178._8_8_ = DAT_180501b60;
                        auVar178._0_8_ = DAT_180501b60;
                        auVar235 = vpor_avx(auVar235,auVar178);
                        auVar146 = vsubpd_avx(auVar235,auVar178);
                        auVar3._8_8_ = 0;
                        auVar3._0_8_ = pplVar69[1];
                        auVar235 = vpmovzxdq_avx(auVar3);
                        auVar235 = vpor_avx(auVar235,auVar178);
                        auVar235 = vsubpd_avx(auVar235,auVar178);
                        auVar235 = vsubpd_avx(auVar146,auVar235);
                        auVar179._8_8_ = dVar166;
                        auVar179._0_8_ = dVar166;
                        auVar235 = vdivpd_avx(auVar235,auVar179);
                        auVar161._0_8_ =
                             auVar235._0_8_ +
                             (double)((ulonglong)auVar235._0_8_ & _DAT_1804fb5f0 | _DAT_1805325c0);
                        auVar161._8_8_ =
                             auVar235._8_8_ +
                             (double)((ulonglong)auVar235._8_8_ & _UNK_1804fb5f8 | _UNK_1805325c8);
                        auVar235 = vroundpd_avx(auVar161,0xb);
                        auVar162._0_4_ = (int)auVar235._0_8_;
                        auVar162._4_4_ = (int)auVar235._8_8_;
                        auVar162._8_8_ = 0;
                        auVar31._4_4_ = uStack_1c4;
                        auVar31._0_4_ = local_1c8;
                        auVar31._8_4_ = uStack_1c0;
                        auVar31._12_4_ = uStack_1bc;
                        auVar235 = vpcmpgtd_avx(auVar162,auVar31);
                        auVar112 = vpmaxsd_avx(auVar162,_local_1b8);
                        auVar10._0_4_ = auVar112._0_4_ + local_228._0_4_;
                        auVar10._4_4_ = auVar112._4_4_ + local_228._4_4_;
                        auVar10._8_4_ = auVar112._8_4_ + (int)fStack_220;
                        auVar10._12_4_ = auVar112._12_4_ + (int)fStack_21c;
                        auVar235 = vblendvps_avx(auVar10,_local_1d8,auVar235);
                        auVar11._0_4_ = auVar143._0_4_ + auVar235._0_4_;
                        auVar11._4_4_ = auVar143._4_4_ + auVar235._4_4_;
                        auVar11._8_4_ = auVar143._8_4_ + auVar235._8_4_;
                        auVar11._12_4_ = auVar143._12_4_ + auVar235._12_4_;
                        auVar112 = vpmaxud_avx(auVar11,auVar101);
                        auVar112 = vpcmpeqd_avx(auVar11,auVar112);
                        auVar112 = vpmovsxdq_avx(auVar112 ^ _DAT_1805020e0);
                        fVar70 = 0.0;
                        if ((SUB161(auVar112 >> 0x3f,0) & 1) == 0 && -1 < auVar112[0xf]) {
                          fVar70 = (float)*(uint *)((longlong)*pplVar69 +
                                                   (ulonglong)
                                                   (auVar235._4_4_ * 0x25 + auVar235._0_4_ + 0x4c) *
                                                   4 + 0x50384);
                        }
                        fVar70 = DAT_1804fb290 / (float)(uint)local_fc +
                                 (float)*(uint *)(*pplVar69 + 0xa31d) / (float)(uint)local_fc +
                                 fVar70 + local_230;
                        auVar235 = vshufpd_avx(auVar146,auVar146,1);
                        fVar254 = auVar98._0_4_;
                        fVar281 = auVar98._4_4_;
                        fVar286 = auVar98._8_4_;
                        fVar288 = auVar98._12_4_;
                        fVar279 = local_3a8 * fVar254;
                        fVar191 = fStack_3a4 * fVar281;
                        fVar202 = fStack_3a0 * fVar286;
                        fVar203 = fStack_39c * fVar288;
                        fVar227 = fVar279 + fVar254 * fStack_3c8 + local_3d8 + fVar254 * local_3b8;
                        fVar296 = fVar191 + fVar281 * fStack_3c4 + fStack_3d4 + fVar281 * fStack_3b4
                        ;
                        fVar298 = fVar202 + fVar286 * fStack_3c0 + fStack_3d0 + fVar286 * fStack_3b0
                        ;
                        fVar299 = fVar203 + fVar288 * fStack_3bc + fStack_3cc + fVar288 * fStack_3ac
                        ;
                        fVar97 = fVar279 + fVar254 * local_3d8 + fStack_3c8 + fVar254 * local_3b8;
                        fVar190 = fVar191 + fVar281 * fStack_3d4 + fStack_3c4 + fVar281 * fStack_3b4
                        ;
                        fVar251 = fVar202 + fVar286 * fStack_3d0 + fStack_3c0 + fVar286 * fStack_3b0
                        ;
                        fVar253 = fVar203 + fVar288 * fStack_3cc + fStack_3bc + fVar288 * fStack_3ac
                        ;
                        fVar279 = fVar279 + fVar254 * local_3d8 + fVar254 * fStack_3c8 + local_3b8;
                        fVar191 = fVar191 + fVar281 * fStack_3d4 + fVar281 * fStack_3c4 + fStack_3b4
                        ;
                        fVar202 = fVar202 + fVar286 * fStack_3d0 + fVar286 * fStack_3c0 + fStack_3b0
                        ;
                        fVar203 = fVar203 + fVar288 * fStack_3cc + fVar288 * fStack_3bc + fStack_3ac
                        ;
                        fVar270 = (float)((auVar235._0_8_ - local_170) / dVar166);
                        fVar267 = (float)((auVar146._0_8_ - local_178) / dVar166);
                        fStack_5d8 = local_3a8 +
                                     fVar70 * local_3b8 + fVar267 * local_3d8 + fStack_3c8 * fVar270
                        ;
                        fStack_5d4 = fStack_3a4 +
                                     fVar70 * fStack_3b4 +
                                     fVar267 * fStack_3d4 + fStack_3c4 * fVar270;
                        fStack_5d0 = fStack_3a0 +
                                     fVar70 * fStack_3b0 +
                                     fVar267 * fStack_3d0 + fStack_3c0 * fVar270;
                        fStack_5cc = fStack_39c +
                                     fVar70 * fStack_3ac +
                                     fVar267 * fStack_3cc + fStack_3bc * fVar270;
                        fVar204 = fVar279 * fVar254;
                        fVar271 = fVar191 * fVar281;
                        fVar145 = fVar202 * fVar286;
                        fVar224 = fVar203 * fVar288;
                        fVar205 = fVar254 * fStack_5d8;
                        fVar206 = fVar281 * fStack_5d4;
                        fVar223 = fVar286 * fStack_5d0;
                        fVar225 = fVar288 * fStack_5cc;
                        fVar70 = fVar205 + fVar204 + fVar227 * (float)local_158._0_4_ +
                                                     fVar97 * (float)local_168;
                        fVar267 = fVar206 + fVar271 + fVar296 * (float)local_158._4_4_ +
                                                      fVar190 * (float)auStack_164._0_4_;
                        fVar270 = fVar223 + fVar145 + fVar298 * fStack_150 +
                                                      fVar251 * (float)auStack_164._4_4_;
                        fVar226 = fVar225 + fVar224 + fVar299 * fStack_14c + fVar253 * fStack_15c;
                        fVar228 = fVar205 + fVar204 + fVar227 * (float)local_198._0_4_ +
                                                      (float)local_158._0_4_ * fVar97;
                        fVar240 = fVar206 + fVar271 + fVar296 * (float)local_198._4_4_ +
                                                      (float)local_158._4_4_ * fVar190;
                        fVar249 = fVar223 + fVar145 + fVar298 * fStack_190 + fStack_150 * fVar251;
                        fVar96 = fVar225 + fVar224 + fVar299 * fStack_18c + fStack_14c * fVar253;
                        fVar97 = fVar227 * fVar254 + fVar254 * fVar97;
                        fVar190 = fVar296 * fVar281 + fVar281 * fVar190;
                        fVar251 = fVar298 * fVar286 + fVar286 * fVar251;
                        fVar253 = fVar299 * fVar288 + fVar288 * fVar253;
                        fVar205 = fVar205 + fVar279 + fVar97;
                        fVar206 = fVar206 + fVar191 + fVar190;
                        fVar223 = fVar223 + fVar202 + fVar251;
                        fVar225 = fVar225 + fVar203 + fVar253;
                        fStack_5d8 = fStack_5d8 + fVar204 + fVar97;
                        fStack_5d4 = fStack_5d4 + fVar271 + fVar190;
                        fStack_5d0 = fStack_5d0 + fVar145 + fVar251;
                        fStack_5cc = fStack_5cc + fVar224 + fVar253;
                        fVar97 = fVar254 * fVar228;
                        fVar190 = fVar281 * fVar240;
                        fVar251 = fVar286 * fVar249;
                        fVar253 = fVar288 * fVar96;
                        fVar279 = auVar107._0_4_;
                        fVar191 = auVar107._4_4_;
                        fVar202 = auVar107._8_4_;
                        fVar203 = auVar107._12_4_;
                        fVar227 = fVar205 * fVar254;
                        fVar296 = fVar206 * fVar281;
                        fVar298 = fVar223 * fVar286;
                        fVar299 = fVar225 * fVar288;
                        fVar300 = fVar254 * fStack_5d8;
                        fVar241 = fVar281 * fStack_5d4;
                        fVar250 = fVar286 * fStack_5d0;
                        fVar252 = fVar288 * fStack_5cc;
                        fVar204 = fVar300 + fVar227 + fVar279 * fVar70 + fVar97;
                        fVar271 = fVar241 + fVar296 + fVar191 * fVar267 + fVar190;
                        fVar145 = fVar250 + fVar298 + fVar202 * fVar270 + fVar251;
                        fVar224 = fVar252 + fVar299 + fVar203 * fVar226 + fVar253;
                        fVar70 = fVar254 * fVar70;
                        fVar267 = fVar281 * fVar267;
                        fVar270 = fVar286 * fVar270;
                        fVar226 = fVar288 * fVar226;
                        fVar228 = fVar300 + fVar227 + fVar70 + fVar279 * fVar228;
                        fVar240 = fVar241 + fVar296 + fVar267 + fVar191 * fVar240;
                        fVar249 = fVar250 + fVar298 + fVar270 + fVar202 * fVar249;
                        fVar96 = fVar252 + fVar299 + fVar226 + fVar203 * fVar96;
                        fVar70 = fVar70 + fVar97;
                        fVar267 = fVar267 + fVar190;
                        fVar270 = fVar270 + fVar251;
                        fVar226 = fVar226 + fVar253;
                        auVar180._0_4_ = fVar300 + fVar205 * fVar279 + fVar70;
                        auVar180._4_4_ = fVar241 + fVar206 * fVar191 + fVar267;
                        auVar180._8_4_ = fVar250 + fVar223 * fVar202 + fVar270;
                        auVar180._12_4_ = fVar252 + fVar225 * fVar203 + fVar226;
                        fStack_5d8 = fStack_5d8 + fVar227 + fVar70;
                        fStack_5d4 = fStack_5d4 + fVar296 + fVar267;
                        fStack_5d0 = fStack_5d0 + fVar298 + fVar270;
                        fStack_5cc = fStack_5cc + fVar299 + fVar226;
                        fVar70 = fStack_5d8 * 0.0 +
                                 auVar180._0_4_ * 0.0 + fVar204 + fVar254 * fVar228;
                        local_608._4_4_ =
                             fStack_5d4 * 0.0 + auVar180._4_4_ * 0.0 + fVar271 + fVar281 * fVar240;
                        fStack_600 = fStack_5d0 * 0.0 +
                                     auVar180._8_4_ * 0.0 + fVar145 + fVar286 * fVar249;
                        fStack_5fc = fStack_5cc * 0.0 +
                                     auVar180._12_4_ * 0.0 + fVar224 + fVar288 * fVar96;
                        fStack_5f8 = fStack_5d8 * 0.0 +
                                     auVar180._0_4_ * 0.0 + fVar254 * fVar204 + fVar228;
                        fVar267 = fStack_5d4 * 0.0 +
                                  auVar180._4_4_ * 0.0 + fVar281 * fVar271 + fVar240;
                        fStack_5f0 = fStack_5d0 * 0.0 +
                                     auVar180._8_4_ * 0.0 + fVar286 * fVar145 + fVar249;
                        fStack_5ec = fStack_5cc * 0.0 +
                                     auVar180._12_4_ * 0.0 + fVar288 * fVar224 + fVar96;
                        local_608._0_2_ = SUB42(fVar70,0);
                        local_608._2_1_ = (char)((uint)fVar70 >> 0x10);
                        local_608._3_1_ = (char)((uint)fVar70 >> 0x18);
                        uStack_5f4 = SUB42(fVar267,0);
                        cStack_5f2 = (char)((uint)fVar267 >> 0x10);
                        cStack_5f1 = (char)((uint)fVar267 >> 0x18);
                        local_5e8 = fVar254 * fStack_5d8 +
                                    auVar180._0_4_ + fVar254 * fVar204 + fVar254 * fVar228;
                        fStack_5e4 = fVar281 * fStack_5d4 +
                                     auVar180._4_4_ + fVar281 * fVar271 + fVar281 * fVar240;
                        fStack_5e0 = fVar286 * fStack_5d0 +
                                     auVar180._8_4_ + fVar286 * fVar145 + fVar286 * fVar249;
                        fStack_5dc = fVar288 * fStack_5cc +
                                     auVar180._12_4_ + fVar288 * fVar224 + fVar288 * fVar96;
                        auVar235 = ZEXT416((uint)DAT_1804fe540);
                        fVar70 = (float)*(int *)(uVar59 + 8) * DAT_1804fe540;
                        fVar267 = (float)*(int *)(uVar59 + 4) * DAT_1804fe540;
                        auVar220._4_4_ = fVar267;
                        auVar220._0_4_ = fVar267;
                        auVar220._8_4_ = fVar267;
                        auVar220._12_4_ = fVar267;
                        fVar270 = (float)*(int *)(uVar59 + 0xc) * DAT_1804fe540;
                        fStack_5d8 = fStack_5d8 +
                                     fVar270 * auVar180._0_4_ + fVar267 * fVar204 + fVar70 * fVar228
                        ;
                        fStack_5d4 = fStack_5d4 +
                                     fVar270 * auVar180._4_4_ + fVar267 * fVar271 + fVar70 * fVar240
                        ;
                        fStack_5d0 = fStack_5d0 +
                                     fVar270 * auVar180._8_4_ + fVar267 * fVar145 + fVar70 * fVar249
                        ;
                        fStack_5cc = fStack_5cc +
                                     fVar270 * auVar180._12_4_ + fVar267 * fVar224 + fVar70 * fVar96
                        ;
                        bVar38 = *(byte *)pfVar47;
                        if (bVar38 == 1) {
                          if ((*(char *)(local_f8 + 0x230f584) == '\0') && (local_fd == true)) {
                            auVar237 = ZEXT1664(auVar180);
                            auVar247 = ZEXT1664(auVar220);
                            auVar262 = ZEXT1664(auVar235);
                            auVar222 = ZEXT1664(auVar107);
                            auVar238 = ZEXT1664(auVar188);
                            auVar266 = ZEXT1664(auVar143);
                            auVar274 = ZEXT1664(auVar98);
                            auVar284 = ZEXT1664(auVar101);
                            auStack_4bd0._0_8_ = 0x1804b985a;
                            cVar37 = FUN_1804c27e0(&local_8c0,&local_608,uVar59);
                            auVar101 = auVar284._0_16_;
                            auVar98 = auVar274._0_16_;
                            auVar143 = auVar266._0_16_;
                            auVar188 = auVar238._0_16_;
                            auVar107 = auVar222._0_16_;
                            auVar235 = auVar262._0_16_;
                            auVar220 = auVar247._0_16_;
                            auVar180 = auVar237._0_16_;
                            if (cVar37 == '\0') {
                              bVar38 = *(byte *)pfVar47;
                              goto LAB_1804b9a04;
                            }
                            auVar113._8_8_ = 0;
                            auVar113._0_8_ = *(ulonglong *)(pfVar47 + 2);
                            auVar112 = vpsrld_avx(auVar113,10);
                            *(undefined1 *)local_f8 = 2;
                            auVar127 = ZEXT1232(ZEXT812(0)) << 0x20;
                            local_658[3] = auVar127;
                            local_658[2] = auVar127;
                            auVar127 = ZEXT1232(ZEXT812(0)) << 0x20;
                            local_658[1] = auVar127;
                            *local_658 = auVar127;
                            local_658[4][0] = 0;
                            *(longlong *)(local_f8 + 0x21) = auVar112._0_8_;
                            uStack_780._0_4_ =
                                 (float)(uint)local_104 * DAT_1804fe630 + DAT_180529eec;
                            goto LAB_1804b98be;
                          }
                          uStack_780._0_4_ = (float)(uint)local_104 * DAT_1804fe630 + DAT_180529eec;
code_r0x0001804b98ec:
                          auVar140._8_8_ = 0;
                          auVar140._0_8_ = DAT_1805308d0;
                          auVar112 = ZEXT416(DAT_1804feb88);
                        }
                        else {
LAB_1804b9a04:
                          uStack_780._0_4_ = (float)(uint)local_104 * DAT_1804fe630 + DAT_180529eec;
                          switch(bVar38) {
                          case 1:
                            goto code_r0x0001804b98ec;
                          case 2:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532770;
                            auVar112 = ZEXT416(DAT_1804fe514);
                            break;
                          default:
LAB_1804b98be:
                            auVar140._4_4_ = DAT_1804fb290;
                            auVar140._0_4_ = DAT_1804fb290;
                            auVar140._8_4_ = DAT_1804fb290;
                            auVar140._12_4_ = DAT_1804fb290;
                            auVar112 = ZEXT416((uint)DAT_1804fb290);
                            break;
                          case 4:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532750;
                            auVar112 = ZEXT416(DAT_1804fe5fc);
                            break;
                          case 5:
                          case 6:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = DAT_1805124b0;
                            auVar112 = ZEXT416((uint)DAT_1804fbe50);
                            break;
                          case 7:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532760;
                            auVar112 = ZEXT416(DAT_1804feaac);
                            break;
                          case 8:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532610;
                            auVar112 = ZEXT416(DAT_18050ba68);
                            break;
                          case 9:
                            auVar140._4_4_ = DAT_18051f58c;
                            auVar140._0_4_ = DAT_18051f58c;
                            auVar140._8_4_ = DAT_18051f58c;
                            auVar140._12_4_ = DAT_18051f58c;
                            auVar112 = ZEXT416(_UNK_180532700);
                            break;
                          case 10:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532740;
                            auVar112 = ZEXT416(DAT_1804fe514);
                            break;
                          case 0xb:
                          case 0xc:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532730;
                            auVar112 = ZEXT416((uint)DAT_1804fb290);
                            break;
                          case 0xd:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532720;
                            auVar112 = ZEXT416(DAT_1804fec68);
                            break;
                          case 0xe:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532710;
                            auVar112 = ZEXT416(DAT_1805124c8);
                            break;
                          case 0xf:
                          case 0x10:
                          case 0x23:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_1805326f0;
                            auVar112 = ZEXT416(_UNK_180532700);
                            break;
                          case 0x11:
                            auVar140._4_4_ = _UNK_180532670;
                            auVar140._0_4_ = _UNK_180532670;
                            auVar140._8_4_ = _UNK_180532670;
                            auVar140._12_4_ = _UNK_180532670;
                            auVar112 = ZEXT416(DAT_1804fbfd0);
                            break;
                          case 0x12:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_1805326e0;
                            auVar112 = auVar188;
                            break;
                          case 0x13:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_1805326d0;
                            auVar112 = ZEXT416(DAT_18050ba68);
                            break;
                          case 0x14:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_1805326c0;
                            auVar112 = ZEXT416(_UNK_180532670);
                            break;
                          case 0x15:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_1805326b0;
                            auVar112 = ZEXT416(DAT_1804fbfd0);
                            break;
                          case 0x16:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532690;
                            auVar112 = ZEXT416(_UNK_1805326a0);
                            break;
                          case 0x17:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532680;
                            auVar112 = ZEXT416(DAT_1804fe514);
                            break;
                          case 0x18:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532660;
                            auVar112 = ZEXT416(_UNK_180532670);
                            break;
                          case 0x19:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532650;
                            auVar112 = ZEXT416(_UNK_180532640);
                            break;
                          case 0x1a:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532630;
                            auVar112 = ZEXT416(_UNK_180532640);
                            break;
                          case 0x1b:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532620;
                            auVar112 = ZEXT416(DAT_1805124c8);
                            break;
                          case 0x1c:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532610;
                            auVar112 = ZEXT416(DAT_180530878);
                            break;
                          case 0x1d:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_180532600;
                            auVar112 = ZEXT416(DAT_1804fe5fc);
                            break;
                          case 0x1e:
                          case 0x1f:
                            auVar140._8_8_ = 0;
                            auVar140._0_8_ = _UNK_1805325f0;
                            auVar112 = ZEXT416(DAT_18050ba70);
                          }
                        }
                        local_798 = (float *)vmovlps_avx(auVar140);
                        fStack_790 = auVar112._0_4_;
                        uVar54 = vmovlps_avx(ZEXT416((uint)DAT_1804fb290));
                        fStack_78c = (float)uVar54;
                        uStack_788._0_4_ = (float)((ulonglong)uVar54 >> 0x20);
                        uStack_788._4_4_ = 0.0;
                        auVar114._4_4_ = DAT_1804fb290;
                        auVar114._0_4_ = DAT_1804fb290;
                        auVar114._8_4_ = DAT_1804fb290;
                        auVar114._12_4_ = DAT_1804fb290;
                        uVar54 = vmovlps_avx(auVar114);
                        uStack_780._4_4_ = (float)uVar54;
                        uStack_778._0_4_ = (float)((ulonglong)uVar54 >> 0x20);
                        pfVar71 = (float *)(uVar59 + 0x64068);
                        auVar237 = ZEXT1664(auVar112);
                        auVar247 = ZEXT1664(auVar180);
                        auVar262 = ZEXT1664(auVar220);
                        auVar238 = ZEXT1664(auVar235);
                        auVar266 = ZEXT1664(auVar107);
                        auVar274 = ZEXT1664(auVar188);
                        auVar284 = ZEXT1664(auVar143);
                        auVar222 = ZEXT1664(auVar98);
                        auVar263 = ZEXT1664(auVar101);
                        auStack_4bd0._0_8_ = 0x1804b9951;
                        iVar91 = _Mtx_lock(pfVar71);
                        if (iVar91 != 0) goto LAB_1804be0db;
                        if (*(int *)(uVar59 + 0x640b4) == 0x7fffffff) goto LAB_1804be0e5;
                        lVar48 = *(longlong *)(uVar59 + 0x64030);
                        uVar93 = *(uint *)(uVar59 + 0x64010);
                        auStack_4bd0._0_8_ = 0x1804b9988;
                        _Mtx_unlock(pfVar71);
                        uVar59 = (ulonglong)(uint)local_104;
                        local_104 = (float)((int)local_104 + 1);
                        auVar107 = vpermilps_avx(local_218,0xed);
                        uVar54 = vmovlps_avx(auVar107);
                        local_6e8._0_4_ = (undefined4)uVar54;
                        local_6e8._4_4_ = (undefined4)((ulonglong)uVar54 >> 0x20);
                        fStack_6e0 = local_208._4_4_;
                        local_4b98._0_8_ = &local_798;
                        local_4ba8 = (ushort *)
                                     CONCAT44(local_4ba8._4_4_,-(uint)(lVar48 == 0) | uVar93);
                        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
                        auStack_4bd0._0_8_ = 0x1804b99f5;
                        FUN_180219f30(&DAT_180733ae8,local_f8[uVar59 + 0x2278352],&local_608,
                                      &local_6e8);
                        pplVar69 = (longlong **)local_128._0_8_;
                        pfVar46 = local_1f8;
                      }
                    }
                  }
                }
              }
            }
LAB_1804b9190:
          }
        }
        pplVar69 = pplVar69 + 2;
        pfVar55 = local_f8;
      }
    }
  }
LAB_1804b9ebf:
  local_798 = &local_104;
  fStack_790 = SUB84(pfVar55,0);
  fStack_78c = (float)((ulonglong)pfVar55 >> 0x20);
  ppfVar34 = &local_978;
  uStack_788._0_4_ = SUB84(ppfVar34,0);
  uStack_788._4_4_ = (float)((ulonglong)ppfVar34 >> 0x20);
  pfVar47 = &local_fc;
  uStack_780._0_4_ = SUB84(pfVar47,0);
  uStack_780._4_4_ = (float)((ulonglong)pfVar47 >> 0x20);
  pfVar71 = &local_260;
  uStack_778._0_4_ = SUB84(pfVar71,0);
  uStack_778._4_4_ = (float)((ulonglong)pfVar71 >> 0x20);
  pfStack_770 = &local_25c;
  local_768 = &local_1fc;
  uStack_760 = &local_12c;
  local_758 = &param_6;
  local_750 = param_7;
  local_748 = &local_178;
  local_740 = &local_170;
  local_738 = &local_238;
  local_730 = &local_3d8;
  local_728 = &local_fd;
  local_720 = &local_d48;
  local_718 = &local_184;
  local_710 = &local_180;
  local_708 = &local_378;
  local_700 = param_16;
  local_6f8 = local_218;
  if (*(char *)(pfVar55 + 0x230f58c) == '\x01') {
    if (param_13 == 0) goto LAB_1804ba0e1;
    auVar237 = ZEXT864((ulonglong)(double)local_17c);
    dVar166 = (double)(uint)local_144 * (double)local_17c;
    if ((double)((ulonglong)((double)(uint)pfVar55[0x230f589] - local_178) & _DAT_1804fbff0) <=
        dVar166) {
      if ((double)((ulonglong)((double)(uint)pfVar55[0x230f58a] - local_170) & _DAT_1804fbff0) <=
          dVar166) {
        local_608._0_2_ = 0x1aa;
        local_608._2_1_ = 0;
        local_608._4_4_ = 0.0;
        fStack_5f8 = pfVar55[0x230f58b];
        uStack_5f4 = 0x100;
        cStack_5f2 = 1;
        auStack_4bd0._0_8_ = 0x1804ba0c1;
        local_4ba8 = (ushort *)&local_608;
        fStack_600 = pfVar55[0x230f589];
        fStack_5fc = pfVar55[0x230f58a];
        uStack_788 = ppfVar34;
        uStack_780 = pfVar47;
        uStack_778 = pfVar71;
        FUN_1804bf740(&local_798);
        pfVar55 = local_f8;
        ppfVar34 = uStack_788;
        pfVar47 = uStack_780;
        pfVar71 = uStack_778;
      }
    }
  }
  else {
    if ((param_13 == 0) || (*(char *)(pfVar55 + 0x230f584) == '\0')) {
LAB_1804ba0e1:
      if (!((uint)local_fc < 0x11 && (uint)local_258 < 0x11)) goto LAB_1804ba546;
    }
    local_278 = local_1068 + local_d58 * 2;
    auVar238 = ZEXT464((uint)DAT_1805324f0);
    auVar222 = ZEXT864(0);
    auVar266 = ZEXT464((uint)DAT_1804fb6e8);
    auVar274 = ZEXT464((uint)DAT_1804fb290);
    for (auVar77 = (undefined1  [8])local_1068; auVar77 != (undefined1  [8])local_278;
        auVar77 = (undefined1  [8])((longlong)auVar77 + 0x10)) {
      plVar49 = *(longlong **)auVar77;
      if (plVar49 != (longlong *)0x0) {
        puVar95 = (ushort *)(plVar49 + plVar49[0xa3e0] * 3 + 0xa320);
        local_1d8 = auVar77;
        local_248._0_8_ = puVar95;
        for (puVar92 = (ushort *)(plVar49 + 0xa320); puVar92 != puVar95; puVar92 = puVar92 + 0xc) {
          uStack_788 = ppfVar34;
          uStack_780 = pfVar47;
          uStack_778 = pfVar71;
          if ((char)puVar92[0xb] == '\x01') {
            if ((*(byte *)(pfVar55 + 0x230f584) & param_13) == 1) {
              uVar93 = *(uint *)(puVar92 + 4);
              uVar56 = *(uint *)(puVar92 + 6);
              uVar58 = uVar93 - 0x100;
              if (uVar93 < 0x100) {
                uVar58 = 0;
              }
              uVar43 = (ulonglong)uVar93 + 0x100;
              uVar93 = uVar56 - 0x100;
              if (uVar56 < 0x100) {
                uVar93 = 0;
              }
              local_118._0_8_ = uVar43;
              uVar76 = (uint)(uVar43 >> 8);
              if (uVar58 >> 8 <= uVar76) {
                uVar59 = (ulonglong)uVar56 + 0x100;
                uVar56 = (uint)(uVar59 >> 8);
                if (uVar93 >> 8 <= uVar56) {
                  local_228 = (undefined1  [8])puVar92;
                  uVar88 = CONCAT44(0,uVar58);
                  uVar78 = (ulonglong)uVar93;
                  uVar94 = CONCAT44(0,*(uint *)((longlong)param_14 + 0x200));
                  _local_168 = (longlong **)uVar94;
                  local_1c8 = uVar93 >> 8;
                  local_158 = (undefined1  [8])uVar88;
                  uVar42 = (ulonglong)(uVar58 >> 8);
                  uVar87 = CONCAT44(0,((uVar76 + (uVar58 >> 8)) - (uVar58 >> 8)) + 1);
                  local_128._0_8_ = uVar87;
                  uVar84 = (ulonglong)(uVar93 & 0xffffff00) + 0x100;
                  local_198 = (undefined1  [8])uVar84;
                  uVar90 = (ulonglong)(((uVar56 + local_1c8) - (uVar93 >> 8)) + 1);
                  uStack_1c4 = 0;
                  lVar44 = uVar90 - local_1c8;
                  local_1b8 = (undefined1  [8])lVar44;
                  fVar70 = 0.0;
                  fVar267 = 0.0;
                  do {
                    uVar51 = uVar42 * 0x100;
                    uVar85 = uVar51;
                    if (uVar51 <= uVar88) {
                      uVar85 = uVar88;
                    }
                    uVar61 = uVar51 + 0x100;
                    if (uVar43 < uVar51 + 0x100) {
                      uVar61 = uVar43;
                    }
                    lVar48 = uVar61 - uVar85;
                    if (uVar42 < uVar94) {
                      if (uVar85 <= uVar61 && lVar48 != 0) {
                        lVar79 = lVar44;
                        uVar85 = uVar84;
                        do {
                          uVar51 = uVar85 - 0x100;
                          if (uVar85 - 0x100 <= uVar78) {
                            uVar51 = uVar78;
                          }
                          uVar61 = uVar85;
                          if (uVar59 < uVar85) {
                            uVar61 = uVar59;
                          }
                          if (uVar51 <= uVar61 && uVar61 - uVar51 != 0) {
                            fVar270 = (float)((uVar61 - uVar51) * lVar48) * auVar238._0_4_;
                            fVar270 = fVar270 * fVar270;
                            fVar70 = fVar70 + fVar270;
                            fVar270 = fVar270 * auVar222._0_4_;
                            auVar237 = ZEXT464((uint)fVar270);
                            fVar267 = fVar270 + fVar267;
                          }
                          uVar85 = uVar85 + 0x100;
                          lVar79 = lVar79 + -1;
                        } while (lVar79 != 0);
                      }
                    }
                    else {
                      uVar51 = (ulonglong)local_1c8;
                      uVar52 = uVar84;
                      do {
                        auVar237 = ZEXT864(0);
                        if (((*(uint *)((longlong)param_14 + 0x204) <= uVar51) &&
                            (((uint)uVar51 - *(uint *)((longlong)param_14 + 0x204) |
                             (int)uVar42 - *(uint *)((longlong)param_14 + 0x200)) < 0x40)) &&
                           ((*(ulonglong *)
                              ((longlong)param_14 + (ulonglong)((uint)uVar51 & 0x3f) * 8) &
                            1L << ((byte)uVar42 & 0x3f)) != 0)) {
                          auVar237 = ZEXT1664(auVar274._0_16_);
                        }
                        uVar68 = uVar52 - 0x100;
                        if (uVar52 - 0x100 <= uVar78) {
                          uVar68 = uVar78;
                        }
                        uVar89 = uVar52;
                        if (uVar59 < uVar52) {
                          uVar89 = uVar59;
                        }
                        if ((uVar68 <= uVar89 && uVar89 - uVar68 != 0) &&
                            (uVar85 <= uVar61 && lVar48 != 0)) {
                          fVar270 = (float)((uVar89 - uVar68) * lVar48) * auVar238._0_4_;
                          fVar270 = fVar270 * fVar270;
                          auVar247 = ZEXT464((uint)fVar270);
                          fVar70 = fVar70 + fVar270;
                          fVar270 = fVar270 * auVar237._0_4_;
                          auVar237 = ZEXT464((uint)fVar270);
                          fVar267 = fVar270 + fVar267;
                        }
                        uVar51 = uVar51 + 1;
                        uVar52 = uVar52 + 0x100;
                      } while (uVar90 != uVar51);
                    }
                    uVar42 = uVar42 + 1;
                  } while (uVar42 != uVar87);
                  auVar77 = local_1d8;
                  puVar95 = (ushort *)local_248._0_8_;
                  if (auVar222._0_4_ < fVar70) {
                    if (auVar266._0_4_ < fVar267 / fVar70) {
                      auStack_4bd0._0_8_ = 0x1804ba541;
                      local_4ba8 = puVar92;
                      FUN_1804bf740(&local_798,*(longlong **)local_1d8,
                                    *(undefined4 *)((longlong)local_1d8 + 8),
                                    *(undefined4 *)((longlong)local_1d8 + 0xc));
                      ppfVar34 = uStack_788;
                      pfVar47 = uStack_780;
                      pfVar71 = uStack_778;
                    }
                  }
                }
              }
            }
          }
          else if (*(byte *)(pfVar55 + 0x230f584) == 0) {
            uVar5 = *puVar92;
            if ((((uVar5 - 0x7f < 9) && (uVar5 - 0x7f != 7)) || ((uVar5 == 500 || (uVar5 == 0x1a9)))
                ) && (((*(char *)((longlong)puVar92 + 0x15) != '\0' || (uVar5 == 0x87)) ||
                      ((uVar5 == 500 || ((uint)local_fc < 0x10 && (uint)local_258 < 0x10)))))) {
              auStack_4bd0._0_8_ = 0x1804ba1b8;
              local_4ba8 = puVar92;
              FUN_1804bf740(&local_798,*(longlong **)auVar77,*(undefined4 *)((longlong)auVar77 + 8),
                            *(undefined4 *)((longlong)auVar77 + 0xc));
              ppfVar34 = uStack_788;
              pfVar47 = uStack_780;
              pfVar71 = uStack_778;
            }
          }
          pfVar55 = local_f8;
        }
      }
    }
  }
LAB_1804ba546:
  if (*(char *)(pfVar55 + 0x230f58d) == '\0') {
    LOCK();
    fVar70 = pfVar55[0x22c3f98];
    *(byte *)(pfVar55 + 0x22c3f98) = 0;
    UNLOCK();
    if (((uint)fVar70 & 1) != 0) {
      LOCK();
      *(longlong *)(pfVar55 + 0x22c3f9a) = *(longlong *)(pfVar55 + 0x22c3f9a) + 1;
      UNLOCK();
    }
    fVar70 = pfVar55[0x22aae1c];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = pfVar55[0x22aae1d];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  if ((uint)local_104 < 0x100) {
    fVar70 = DAT_180733ae8;
    do {
      uVar43 = (ulonglong)(uint)local_104;
      local_104 = (float)((int)local_104 + 1);
      fVar267 = pfVar55[uVar43 + 0x2278352];
      uVar43 = (ulonglong)(uint)fVar267;
      if (((uint)fVar267 < (uint)fVar70) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        uVar94 = 1L << (SUB41(fVar267,0) & 0x3f);
        uVar42 = (ulonglong)((uint)fVar267 >> 6);
        uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
        uVar88 = uVar59 >> (uVar43 & 0x3f) & 1;
        while (uVar88 != 0) {
          local_608._0_2_ = (ushort)uVar59;
          local_608._2_1_ = (char)(uVar59 >> 0x10);
          local_608._3_1_ = (char)(uVar59 >> 0x18);
          local_608._4_4_ = (float)(uVar59 >> 0x20);
          uStack_788 = ppfVar34;
          uStack_780 = pfVar47;
          uStack_778 = pfVar71;
          if (uVar59 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
            plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
            do {
              auStack_4bd0._0_8_ = 0x1804ba6f7;
              __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
            } while (CONCAT44(local_608._4_4_,
                              CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)))
                     == *plVar49);
          }
          uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
          ppfVar34 = uStack_788;
          pfVar47 = uStack_780;
          pfVar71 = uStack_778;
          uVar88 = uVar59 & uVar94;
        }
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + uVar42 * 8);
        *puVar86 = *puVar86 | uVar94;
        UNLOCK();
        fVar70 = DAT_180733ae8;
      }
    } while ((uint)local_104 < 0x100);
  }
  plVar49 = *(longlong **)(pfVar55 + 0x2278454);
  plVar53 = (longlong *)*plVar49;
  uStack_788 = ppfVar34;
  uStack_780 = pfVar47;
  uStack_778 = pfVar71;
  if (plVar53 != plVar49) {
    do {
      while ((char)plVar53[9] != '\0') {
        plVar53 = (longlong *)*plVar53;
        ppfVar34 = uStack_788;
        pfVar47 = uStack_780;
        pfVar71 = uStack_778;
        if (plVar53 == plVar49) goto LAB_1804ba751;
      }
      auStack_4bd0._0_8_ = 0x1804ba73d;
      plVar53 = (longlong *)FUN_1804cf620(local_1f8);
      plVar49 = *(longlong **)(local_f8 + 0x2278454);
      pfVar55 = local_f8;
      ppfVar34 = uStack_788;
      pfVar47 = uStack_780;
      pfVar71 = uStack_778;
    } while (plVar53 != plVar49);
  }
LAB_1804ba751:
  local_19c = 0;
  local_1dc = local_144;
  local_6e8 = &local_19c;
  fStack_6e0 = SUB84(pfVar55,0);
  uStack_6dc = (undefined4)((ulonglong)pfVar55 >> 0x20);
  pfVar46 = &local_1dc;
  local_6d0 = &local_134;
  local_6c8 = &local_144;
  local_6c0 = &local_130;
  pfVar55 = &local_17c;
  local_6b0 = &local_638;
  local_6a8 = &local_fc;
  local_6a0 = &local_12c;
  local_698 = &param_6;
  local_690 = &local_178;
  local_688 = &local_170;
  local_680 = &local_238;
  local_678 = &local_3d8;
  local_670 = local_218;
  lVar44 = 0;
  local_6d8 = pfVar46;
  local_6b8 = pfVar55;
  while( true ) {
    uStack_788 = ppfVar34;
    uStack_780 = pfVar47;
    uStack_778 = pfVar71;
    if (lVar44 == 0x12c0) break;
    piVar1 = (int *)(param_16 + lVar44);
    if (*piVar1 != 0) {
      auStack_4bd0._0_8_ = 0x1804ba877;
      iVar91 = FUN_1800dfe30(piVar1 + 1);
      ppfVar34 = uStack_788;
      pfVar47 = uStack_780;
      pfVar71 = uStack_778;
      if (iVar91 == 9) {
        iVar91 = piVar1[1] + -6;
        if (5 < piVar1[1] - 0x67U) {
          iVar91 = 0;
        }
        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
        local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,0x3f800000);
        auStack_4bd0._0_8_ = 0x1804ba8af;
        FUN_1804c0a50(&local_6e8,piVar1[3],piVar1[5],iVar91);
        ppfVar34 = uStack_788;
        pfVar47 = uStack_780;
        pfVar71 = uStack_778;
      }
    }
    lVar44 = lVar44 + 0x18;
  }
  if ((param_13 & param_21 - 0x61U < 6) != 0) {
    auVar115._8_8_ = 0;
    auVar115._0_8_ = local_178;
    auVar107 = vmaxsd_avx(auVar115,ZEXT816(0));
    auVar116._8_8_ = 0;
    auVar116._0_8_ = local_170;
    auVar188 = vmaxsd_avx(auVar116,ZEXT816(0));
    fVar70 = DAT_1804fbfd4 / (float)(uint)local_fc;
    auStack_4bd0._0_8_ = 0x1804ba90e;
    uVar59 = _Query_perf_frequency();
    auStack_4bd0._0_8_ = 0x1804ba916;
    uVar43 = _Query_perf_counter();
    if (uVar59 == 10000000) {
      lVar44 = uVar43 * 100;
    }
    else if (uVar59 == 24000000) {
      lVar44 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
               ((longlong)uVar43 / 24000000) * 1000000000;
    }
    else {
      if ((uVar43 | uVar59) >> 0x20 == 0) {
        uVar88 = (uVar43 & 0xffffffff) / (uVar59 & 0xffffffff);
        uVar43 = (uVar43 & 0xffffffff) % (uVar59 & 0xffffffff);
      }
      else {
        uVar88 = (longlong)uVar43 / (longlong)uVar59;
        uVar43 = (longlong)uVar43 % (longlong)uVar59;
      }
      uVar43 = uVar43 * 1000000000;
      if ((uVar59 | uVar43) >> 0x20 == 0) {
        uVar43 = (uVar43 & 0xffffffff) / (uVar59 & 0xffffffff);
      }
      else {
        uVar43 = (longlong)uVar43 / (longlong)uVar59;
      }
      lVar44 = uVar43 + uVar88 * 1000000000;
    }
    auStack_4bd0._0_8_ = 0x1804ba955;
    fVar267 = sinf((float)(lVar44 / 1000000) * DAT_1804fe99c);
    local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,fVar70 * fVar267);
    local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,0x3fa00000);
    auStack_4bd0._0_8_ = 0x1804ba97f;
    FUN_1804c0a50(&local_6e8,(longlong)auVar107._0_8_ & 0xffffffff,
                  (longlong)auVar188._0_8_ & 0xffffffff,param_21);
  }
  pfVar47 = local_f8;
  if (param_22 == '\0') {
    fStack_5fc = 0.0;
    local_608._0_2_ = 0;
    local_608._2_1_ = 0;
    local_608._3_1_ = 0;
    local_608._4_4_ = 0.0;
    fStack_600 = -NAN;
    fStack_5f8 = -NAN;
    uStack_5f4 = 0;
    cStack_5f2 = 0;
    cStack_5f1 = 0;
    auStack_4bd0._0_8_ = 0x1804baa21;
    FUN_1803a9670(local_f8 + 0x230f72c,&local_608);
    auStack_4bd0._0_8_ = 0x1804baa29;
    FUN_1803a9540(&local_608);
    fVar70 = pfVar47[0x230f72a];
    uVar43 = (ulonglong)(uint)fVar70;
    if (((uint)DAT_180733ae8 <= (uint)fVar70) || (*(int *)(DAT_1807386c8 + uVar43 * 4) == -1))
    goto LAB_1804bb29e;
    uVar94 = 1L << (SUB41(fVar70,0) & 0x3f);
    uVar42 = (ulonglong)((uint)fVar70 >> 6);
    uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
    uVar88 = uVar59 >> (uVar43 & 0x3f) & 1;
    while (uVar88 != 0) {
      local_608._0_2_ = (ushort)uVar59;
      local_608._2_1_ = (char)(uVar59 >> 0x10);
      local_608._3_1_ = (char)(uVar59 >> 0x18);
      local_608._4_4_ = (float)(uVar59 >> 0x20);
      if (uVar59 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
        plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
        do {
          auStack_4bd0._0_8_ = 0x1804baac7;
          __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
        } while (CONCAT44(local_608._4_4_,
                          CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608))) ==
                 *plVar49);
      }
      uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
      uVar88 = uVar59 & uVar94;
    }
  }
  else {
    uVar93 = ((uint)local_1dc >> 1) + param_23;
    uVar93 = uVar93 - uVar93 % (uint)local_1dc;
    uVar56 = ((uint)local_1dc >> 1) + param_24;
    uVar43 = (ulonglong)uVar93 - (ulonglong)local_134;
    uVar59 = (ulonglong)(uint)local_144;
    if (uVar43 >> 0x20 == 0) {
      iVar91 = (int)((uVar43 & 0xffffffff) / uVar59);
    }
    else {
      iVar91 = (int)((longlong)uVar43 / (longlong)uVar59);
    }
    iVar66 = -iVar91;
    if (-iVar91 < 0) {
      iVar66 = iVar91;
    }
    if ((float)iVar66 <= local_17c) {
      uVar88 = (ulonglong)(uVar56 - uVar56 % (uint)local_1dc);
      uVar43 = uVar88 - local_130;
      if (uVar43 >> 0x20 == 0) {
        iVar91 = (int)((uVar43 & 0xffffffff) / uVar59);
      }
      else {
        iVar91 = (int)((longlong)uVar43 / (longlong)uVar59);
      }
      iVar66 = -iVar91;
      if (-iVar91 < 0) {
        iVar66 = iVar91;
      }
      if ((float)iVar66 <= local_17c) {
        auStack_4bd0._0_8_ = 0x1804bac62;
        lVar44 = FUN_1804bef00(&local_638,(ulonglong)uVar93,uVar88,local_fc);
        auStack_4bd0._0_8_ = 0x1804bac84;
        FUN_1803c11a0(DAT_18061d600,local_2e8,0x86,param_25);
        pfVar47 = local_f8;
        if (((lVar44 == 0) || (*(int *)(lVar44 + 0x10) == -1)) || (auStack_2e0._0_4_ == -1)) {
          local_608._0_2_ = 0;
          local_608._2_1_ = 0;
          local_608._3_1_ = 0;
          local_608._4_4_ = 0.0;
          fStack_5fc = 0.0;
          fStack_600 = -NAN;
          fStack_5f8 = -NAN;
          uStack_5f4 = 0;
          cStack_5f2 = 0;
          cStack_5f1 = 0;
          auStack_4bd0._0_8_ = 0x1804bb22e;
          FUN_1803a9670(local_f8 + 0x230f72c,&local_608);
          auStack_4bd0._0_8_ = 0x1804bb236;
          FUN_1803a9540(&local_608);
          fVar70 = pfVar47[0x230f72a];
          uVar43 = (ulonglong)(uint)fVar70;
          if (((uint)fVar70 < (uint)DAT_180733ae8) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1))
          {
            uVar94 = 1L << (SUB41(fVar70,0) & 0x3f);
            uVar42 = (ulonglong)((uint)fVar70 >> 6);
            uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
            uVar88 = uVar59 >> (uVar43 & 0x3f) & 1;
            while (uVar88 != 0) {
              local_608._0_2_ = (ushort)uVar59;
              local_608._2_1_ = (char)(uVar59 >> 0x10);
              local_608._3_1_ = (char)(uVar59 >> 0x18);
              local_608._4_4_ = (float)(uVar59 >> 0x20);
              if (uVar59 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
                plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
                do {
                  auStack_4bd0._0_8_ = 0x1804bdd97;
                  __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
                } while (CONCAT44(local_608._4_4_,
                                  CONCAT13(local_608._3_1_,
                                           CONCAT12(local_608._2_1_,(ushort)local_608))) == *plVar49
                        );
              }
              uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
              uVar88 = uVar59 & uVar94;
            }
            *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
            LOCK();
            puVar86 = (ulonglong *)(DAT_180738a28 + uVar42 * 8);
            *puVar86 = *puVar86 | uVar94;
            UNLOCK();
          }
        }
        else {
          auStack_4bd0._0_8_ = 0x1804bacb8;
          pfVar71 = (float *)FUN_1803a9870(DAT_18061d600,local_2e8);
          auVar222 = ZEXT1664(CONCAT88(auVar237._8_8_,(double)param_23));
          dVar166 = ((double)param_23 - (double)uVar93) / (double)(uint)local_fc;
          auVar117._8_8_ = 0;
          auVar117._0_8_ = dVar166 + (double)((ulonglong)dVar166 & DAT_1804fb718 | DAT_180532780);
          auVar107 = vroundsd_avx(auVar117,auVar117,0xb);
          iVar66 = (int)auVar107._0_8_;
          iVar91 = -0x14;
          if (-0x14 < iVar66) {
            iVar91 = iVar66;
          }
          iVar91 = iVar91 + 0x12;
          if (0x10 < iVar66) {
            iVar91 = 0x22;
          }
          auVar238 = ZEXT1664(CONCAT88(auVar262._8_8_,(double)param_24));
          dVar166 = ((double)param_24 - (double)uVar88) / (double)(uint)local_fc;
          auVar118._8_8_ = 0;
          auVar118._0_8_ = dVar166 + (double)((ulonglong)dVar166 & DAT_1804fb718 | DAT_180532780);
          auVar107 = vroundsd_avx(auVar118,auVar118,0xb);
          iVar74 = (int)auVar107._0_8_;
          iVar66 = -0x14;
          if (-0x14 < iVar74) {
            iVar66 = iVar74;
          }
          iVar66 = iVar66 + 0x12;
          if (0x10 < iVar74) {
            iVar66 = 0x22;
          }
          auVar237 = ZEXT864(0);
          if ((0xffffffda < iVar91 - 0x23U) && (0xffffffda < iVar66 - 0x23U)) {
            auVar237 = ZEXT1664(CONCAT124(auVar262._4_12_,
                                          (float)*(uint *)(lVar44 + 0x50384 +
                                                          (ulonglong)(iVar91 + iVar66 * 0x25 + 0x4c)
                                                          * 4)));
          }
          auVar262 = ZEXT1664(CONCAT124(auVar262._4_12_,
                                        (float)*(uint *)(lVar44 + 0x518e8) / (float)(uint)local_fc))
          ;
          auVar247 = ZEXT464((uint)((local_12c * DAT_180520518) / param_6));
          auVar266 = ZEXT464((uint)((float)(int)pfVar71[3] * DAT_1804fb6e8));
          auStack_4bd0._0_8_ = 0x1804badd9;
          uVar43 = _Query_perf_frequency();
          auStack_4bd0._0_8_ = 0x1804bade1;
          uVar59 = _Query_perf_counter();
          fVar267 = auVar266._0_4_;
          fVar70 = auVar262._0_4_;
          fVar270 = auVar237._0_4_;
          pfVar47 = pfVar71;
          if (uVar43 == 10000000) {
            lVar44 = uVar59 * 100;
          }
          else {
            auVar107 = auVar247._0_16_;
            if (uVar43 == 24000000) {
              lVar44 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                       ((longlong)uVar59 / 24000000) * 1000000000;
            }
            else {
              if ((uVar59 | uVar43) >> 0x20 == 0) {
LAB_1804be152:
                uVar88 = (uVar59 & 0xffffffff) / (uVar43 & 0xffffffff);
                uVar59 = (uVar59 & 0xffffffff) % (uVar43 & 0xffffffff);
              }
              else {
                uVar88 = (longlong)uVar59 / (longlong)uVar43;
                uVar59 = (longlong)uVar59 % (longlong)uVar43;
              }
              uVar59 = uVar59 * 1000000000;
              if ((uVar43 | uVar59) >> 0x20 == 0) {
                uVar59 = (uVar59 & 0xffffffff) / (uVar43 & 0xffffffff);
              }
              else {
                uVar59 = (longlong)uVar59 / (longlong)uVar43;
              }
              lVar44 = uVar59 + uVar88 * 1000000000;
            }
            auVar247 = ZEXT1664(auVar107);
          }
          fVar70 = fVar70 + fVar270;
          fVar267 = fVar267 * auVar247._0_4_;
          fVar270 = ((float)((lVar44 / 1000000) % 6000) / DAT_1804fe5b0) * DAT_1804fe6e4;
          fVar204 = DAT_1804fbfd4 / (float)(uint)local_fc;
          auStack_4bd0._0_8_ = 0x1804bae75;
          uVar59 = _Query_perf_frequency();
          auStack_4bd0._0_8_ = 0x1804bae7d;
          uVar43 = _Query_perf_counter();
          local_118 = auVar247._0_16_;
          if (uVar59 == 10000000) {
            lVar44 = uVar43 * 100;
          }
          else if (uVar59 == 24000000) {
            lVar44 = (((longlong)uVar43 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar43 / 24000000) * 1000000000;
          }
          else {
            if ((uVar43 | uVar59) >> 0x20 == 0) {
              uVar88 = (uVar43 & 0xffffffff) / (uVar59 & 0xffffffff);
              uVar43 = (uVar43 & 0xffffffff) % (uVar59 & 0xffffffff);
            }
            else {
              uVar88 = (longlong)uVar43 / (longlong)uVar59;
              uVar43 = (longlong)uVar43 % (longlong)uVar59;
            }
            uVar43 = uVar43 * 1000000000;
            if ((uVar59 | uVar43) >> 0x20 == 0) {
              uVar43 = (uVar43 & 0xffffffff) / (uVar59 & 0xffffffff);
            }
            else {
              uVar43 = (longlong)uVar43 / (longlong)uVar59;
            }
            lVar44 = uVar43 + uVar88 * 1000000000;
          }
          auStack_4bd0._0_8_ = 0x1804baec7;
          fVar271 = sinf((float)(lVar44 / 1000000) * DAT_1804fe99c);
          fVar224 = (float)((auVar238._0_8_ - local_170) / (double)(uint)local_fc);
          auVar237 = ZEXT464((uint)(float)((auVar222._0_8_ - local_178) / (double)(uint)local_fc));
          fVar70 = fVar204 * fVar271 +
                   fVar267 + fVar70 + local_230 + DAT_1804fe9c4 / (float)(uint)local_fc;
          local_128 = ZEXT416((uint)((float)(int)pfVar71[3] * DAT_1804fe540));
          fVar267 = (float)(int)pfVar71[2] * DAT_1804fe540;
          fVar204 = (float)(int)pfVar71[1] * DAT_1804fe540;
          fVar270 = fVar270 * DAT_1804fe554;
          auStack_4bd0._0_8_ = 0x1804baf58;
          fVar271 = cosf(fVar270);
          auStack_4bd0._0_8_ = 0x1804baf62;
          fVar270 = sinf(fVar270);
          fVar96 = local_3a8 * 0.0;
          fVar190 = fStack_3a4 * 0.0;
          fVar253 = fStack_3a0 * 0.0;
          fVar191 = fStack_39c * 0.0;
          fVar296 = fVar96 + local_3b8 * 0.0 + local_3d8 + fStack_3c8 * 0.0;
          fVar250 = fVar190 + fStack_3b4 * 0.0 + fStack_3d4 + fStack_3c4 * 0.0;
          fVar252 = fVar253 + fStack_3b0 * 0.0 + fStack_3d0 + fStack_3c0 * 0.0;
          fVar254 = fVar191 + fStack_3ac * 0.0 + fStack_3cc + fStack_3bc * 0.0;
          fVar145 = fVar96 + local_3b8 * 0.0 + local_3d8 * 0.0 + fStack_3c8;
          fVar202 = fVar190 + fStack_3b4 * 0.0 + fStack_3d4 * 0.0 + fStack_3c4;
          fVar203 = fVar253 + fStack_3b0 * 0.0 + fStack_3d0 * 0.0 + fStack_3c0;
          fVar205 = fVar191 + fStack_3ac * 0.0 + fStack_3cc * 0.0 + fStack_3bc;
          fVar96 = fVar96 + local_3b8 + local_3d8 * 0.0 + fStack_3c8 * 0.0;
          fVar190 = fVar190 + fStack_3b4 + fStack_3d4 * 0.0 + fStack_3c4 * 0.0;
          fVar253 = fVar253 + fStack_3b0 + fStack_3d0 * 0.0 + fStack_3c0 * 0.0;
          fVar191 = fVar191 + fStack_3ac + fStack_3cc * 0.0 + fStack_3bc * 0.0;
          fVar226 = auVar237._0_4_;
          fStack_5d8 = local_3a8 + fVar70 * local_3b8 + fVar226 * local_3d8 + fVar224 * fStack_3c8;
          fStack_5d4 = fStack_3a4 +
                       fVar70 * fStack_3b4 + fVar226 * fStack_3d4 + fVar224 * fStack_3c4;
          fStack_5d0 = fStack_3a0 +
                       fVar70 * fStack_3b0 + fVar226 * fStack_3d0 + fVar224 * fStack_3c0;
          fStack_5cc = fStack_39c +
                       fVar70 * fStack_3ac + fVar226 * fStack_3cc + fVar224 * fStack_3bc;
          fVar206 = fVar96 * 0.0;
          fVar223 = fVar190 * 0.0;
          fVar225 = fVar253 * 0.0;
          fVar227 = fVar191 * 0.0;
          auVar199._0_4_ = fVar271 * fVar145;
          auVar199._4_4_ = fVar271 * fVar202;
          auVar199._8_4_ = fVar271 * fVar203;
          auVar199._12_4_ = fVar271 * fVar205;
          auVar119._0_4_ = fVar296 * fVar270;
          auVar119._4_4_ = fVar250 * fVar270;
          auVar119._8_4_ = fVar252 * fVar270;
          auVar119._12_4_ = fVar254 * fVar270;
          auVar107 = vsubps_avx(auVar199,auVar119);
          fVar249 = fStack_5d8 * 0.0;
          fVar97 = fStack_5d4 * 0.0;
          fVar251 = fStack_5d0 * 0.0;
          fVar279 = fStack_5cc * 0.0;
          fVar224 = fVar249 + fVar206 + fVar296 * fVar271 + fVar270 * fVar145;
          fVar226 = fVar97 + fVar223 + fVar250 * fVar271 + fVar270 * fVar202;
          fVar228 = fVar251 + fVar225 + fVar252 * fVar271 + fVar270 * fVar203;
          fVar240 = fVar279 + fVar227 + fVar254 * fVar271 + fVar270 * fVar205;
          fVar298 = fVar249 + fVar206 + auVar107._0_4_;
          fVar299 = fVar97 + fVar223 + auVar107._4_4_;
          fVar300 = fVar251 + fVar225 + auVar107._8_4_;
          fVar241 = fVar279 + fVar227 + auVar107._12_4_;
          fVar70 = fVar296 * 0.0 + fVar145 * 0.0;
          fVar270 = fVar250 * 0.0 + fVar202 * 0.0;
          fVar271 = fVar252 * 0.0 + fVar203 * 0.0;
          fVar145 = fVar254 * 0.0 + fVar205 * 0.0;
          fVar249 = fVar249 + fVar70 + fVar96;
          fVar97 = fVar97 + fVar270 + fVar190;
          fVar251 = fVar251 + fVar271 + fVar253;
          fVar279 = fVar279 + fVar145 + fVar191;
          fStack_5d8 = fStack_5d8 + fVar206 + fVar70;
          fStack_5d4 = fStack_5d4 + fVar223 + fVar270;
          fStack_5d0 = fStack_5d0 + fVar225 + fVar271;
          fStack_5cc = fStack_5cc + fVar227 + fVar145;
          fVar202 = fVar298 * 0.0;
          fVar203 = fVar299 * 0.0;
          fVar205 = fVar300 * 0.0;
          fVar206 = fVar241 * 0.0;
          fVar223 = fVar249 * 0.0;
          fVar225 = fVar97 * 0.0;
          fVar227 = fVar251 * 0.0;
          fVar296 = fVar279 * 0.0;
          fVar96 = fStack_5d8 * 0.0;
          fVar190 = fStack_5d4 * 0.0;
          fVar253 = fStack_5d0 * 0.0;
          fVar191 = fStack_5cc * 0.0;
          fVar70 = fVar96 + fVar223 + (float)local_118._0_4_ * fVar224 + fVar202;
          fVar270 = fVar190 + fVar225 + (float)local_118._0_4_ * fVar226 + fVar203;
          fVar271 = fVar253 + fVar227 + (float)local_118._0_4_ * fVar228 + fVar205;
          fVar145 = fVar191 + fVar296 + (float)local_118._0_4_ * fVar240 + fVar206;
          fVar224 = fVar224 * 0.0;
          fVar226 = fVar226 * 0.0;
          fVar228 = fVar228 * 0.0;
          fVar240 = fVar240 * 0.0;
          fVar298 = fVar96 + fVar298 * (float)local_118._0_4_ + fVar224 + fVar223;
          fVar299 = fVar190 + fVar299 * (float)local_118._0_4_ + fVar226 + fVar225;
          fVar300 = fVar253 + fVar300 * (float)local_118._0_4_ + fVar228 + fVar227;
          fVar241 = fVar191 + fVar241 * (float)local_118._0_4_ + fVar240 + fVar296;
          fVar224 = fVar224 + fVar202;
          fVar226 = fVar226 + fVar203;
          fVar228 = fVar228 + fVar205;
          fVar240 = fVar240 + fVar206;
          fVar96 = fVar96 + (float)local_118._0_4_ * fVar249 + fVar224;
          fVar190 = fVar190 + (float)local_118._0_4_ * fVar97 + fVar226;
          fVar253 = fVar253 + (float)local_118._0_4_ * fVar251 + fVar228;
          fVar191 = fVar191 + (float)local_118._0_4_ * fVar279 + fVar240;
          fStack_5d8 = fStack_5d8 + fVar223 + fVar224;
          fStack_5d4 = fStack_5d4 + fVar225 + fVar226;
          fStack_5d0 = fStack_5d0 + fVar227 + fVar228;
          fStack_5cc = fStack_5cc + fVar296 + fVar240;
          fVar224 = fStack_5d8 * 0.0 + fVar96 * 0.0 + fVar70 + fVar298 * 0.0;
          local_608._4_4_ = fStack_5d4 * 0.0 + fVar190 * 0.0 + fVar270 + fVar299 * 0.0;
          fStack_600 = fStack_5d0 * 0.0 + fVar253 * 0.0 + fVar271 + fVar300 * 0.0;
          fStack_5fc = fStack_5cc * 0.0 + fVar191 * 0.0 + fVar145 + fVar241 * 0.0;
          fStack_5f8 = fStack_5d8 * 0.0 + fVar96 * 0.0 + fVar298 + fVar70 * 0.0;
          fVar226 = fStack_5d4 * 0.0 + fVar190 * 0.0 + fVar299 + fVar270 * 0.0;
          fStack_5f0 = fStack_5d0 * 0.0 + fVar253 * 0.0 + fVar300 + fVar271 * 0.0;
          fStack_5ec = fStack_5cc * 0.0 + fVar191 * 0.0 + fVar241 + fVar145 * 0.0;
          local_608._0_2_ = SUB42(fVar224,0);
          local_608._2_1_ = (char)((uint)fVar224 >> 0x10);
          local_608._3_1_ = (char)((uint)fVar224 >> 0x18);
          uStack_5f4 = SUB42(fVar226,0);
          cStack_5f2 = (char)((uint)fVar226 >> 0x10);
          cStack_5f1 = (char)((uint)fVar226 >> 0x18);
          local_5e8 = fStack_5d8 * 0.0 + fVar96 + fVar70 * 0.0 + fVar298 * 0.0;
          fStack_5e4 = fStack_5d4 * 0.0 + fVar190 + fVar270 * 0.0 + fVar299 * 0.0;
          fStack_5e0 = fStack_5d0 * 0.0 + fVar253 + fVar271 * 0.0 + fVar300 * 0.0;
          fStack_5dc = fStack_5cc * 0.0 + fVar191 + fVar145 * 0.0 + fVar241 * 0.0;
          fStack_5d8 = fStack_5d8 +
                       (float)local_128._0_4_ * fVar96 + fVar204 * fVar70 + fVar298 * fVar267;
          fStack_5d4 = fStack_5d4 +
                       (float)local_128._0_4_ * fVar190 + fVar204 * fVar270 + fVar299 * fVar267;
          fStack_5d0 = fStack_5d0 +
                       (float)local_128._0_4_ * fVar253 + fVar204 * fVar271 + fVar300 * fVar267;
          fStack_5cc = fStack_5cc +
                       (float)local_128._0_4_ * fVar191 + fVar204 * fVar145 + fVar241 * fVar267;
          local_938 = _DAT_1805327a0;
          pfStack_930 = _UNK_1805327a8;
          puStack_928 = _UNK_1805327b0;
          pfStack_920 = _UNK_1805327b8;
          local_918 = (uint *)CONCAT44(local_918._4_4_,0x3f800000);
          auVar247 = ZEXT1664(CONCAT412(fVar204,CONCAT48(fVar204,CONCAT44(fVar204,fVar204))));
          auStack_4bd0._0_8_ = 0x1804bb141;
          iVar91 = _Mtx_lock(pfVar47 + 0x1901a);
          if (iVar91 != 0) goto LAB_1804be2da;
          if (pfVar71[0x1902d] == NAN) goto LAB_1804be2e4;
          lVar44 = *(longlong *)(pfVar71 + 0x1900c);
          fVar70 = pfVar71[0x19004];
          auStack_4bd0._0_8_ = 0x1804bb173;
          _Mtx_unlock(pfVar47 + 0x1901a);
          auVar107 = vpermilps_avx(local_218,0xed);
          local_348 = (float *)vmovlps_avx(auVar107);
          pppfStack_340 = (float ***)CONCAT44(pppfStack_340._4_4_,local_208._4_4_);
          local_4b98._0_8_ = &local_938;
          local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,-(uint)(lVar44 == 0) | (uint)fVar70);
          local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
          auStack_4bd0._0_8_ = 0x1804bb1d0;
          FUN_180219f30(&DAT_180733ae8,local_f8[0x230f72a],&local_608,&local_348);
          auStack_4bd0._0_8_ = 0x1804bb1ea;
          FUN_1803a9670(local_f8 + 0x230f72c,local_2e8);
        }
        auStack_4bd0._0_8_ = 0x1804bb29e;
        FUN_1803a9540(local_2e8);
        goto LAB_1804bb29e;
      }
    }
    local_608._0_2_ = 0;
    local_608._2_1_ = 0;
    local_608._3_1_ = 0;
    local_608._4_4_ = 0.0;
    fStack_5fc = 0.0;
    fStack_600 = -NAN;
    fStack_5f8 = -NAN;
    uStack_5f4 = 0;
    cStack_5f2 = 0;
    cStack_5f1 = 0;
    auStack_4bd0._0_8_ = 0x1804bab75;
    FUN_1803a9670(local_f8 + 0x230f72c,&local_608);
    auStack_4bd0._0_8_ = 0x1804bab7d;
    FUN_1803a9540(&local_608);
    fVar70 = pfVar47[0x230f72a];
    uVar43 = (ulonglong)(uint)fVar70;
    if (((uint)DAT_180733ae8 <= (uint)fVar70) || (*(int *)(DAT_1807386c8 + uVar43 * 4) == -1))
    goto LAB_1804bb29e;
    uVar94 = 1L << (SUB41(fVar70,0) & 0x3f);
    uVar42 = (ulonglong)((uint)fVar70 >> 6);
    uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
    uVar88 = uVar59 >> (uVar43 & 0x3f) & 1;
    while (uVar88 != 0) {
      local_608._0_2_ = (ushort)uVar59;
      local_608._2_1_ = (char)(uVar59 >> 0x10);
      local_608._3_1_ = (char)(uVar59 >> 0x18);
      local_608._4_4_ = (float)(uVar59 >> 0x20);
      if (uVar59 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
        plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
        do {
          auStack_4bd0._0_8_ = 0x1804bac37;
          __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
        } while (CONCAT44(local_608._4_4_,
                          CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608))) ==
                 *plVar49);
      }
      uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
      uVar88 = uVar59 & uVar94;
    }
  }
  *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
  LOCK();
  puVar86 = (ulonglong *)(DAT_180738a28 + uVar42 * 8);
  *puVar86 = *puVar86 | uVar94;
  UNLOCK();
LAB_1804bb29e:
  local_938 = local_f8;
  puStack_928 = &local_134;
  pfStack_920 = &local_144;
  local_918 = &local_130;
  local_908 = &local_638;
  local_900 = &local_fc;
  local_8f8 = &local_12c;
  local_8f0 = &param_6;
  local_8e8 = &local_178;
  local_8e0 = &local_170;
  local_8d8 = &local_898;
  local_8d0 = &local_3d8;
  local_8c8 = local_218;
  auStack_4bd0._0_8_ = 0x1804bb375;
  pfStack_930 = pfVar46;
  local_910 = pfVar55;
  FUN_1804c1310(&local_938,0,0x58);
  auStack_4bd0._0_8_ = 0x1804bb38b;
  FUN_1804c1310(&local_938,1,0x59);
  local_158 = (undefined1  [8])(local_f8 + 0x230f592);
  if (local_f8[0x230f594] == -NAN) {
    auStack_4bd0._0_8_ = 0x1804bb3c9;
    FUN_1803c11a0(DAT_18061d600,&local_608,0x1c9,param_25);
    auStack_4bd0._0_8_ = 0x1804bb3df;
    FUN_1803a9670(local_158);
    auStack_4bd0._0_8_ = 0x1804bb3e7;
    FUN_1803a9540(&local_608);
  }
  local_198 = (undefined1  [8])(local_f8 + 0x22c3fde);
  auVar32._12_4_ = 0;
  auVar32._0_12_ = _auStack_164;
  _local_168 = auVar32 << 0x20;
  auVar237 = ZEXT464((uint)DAT_180520518);
  auVar262 = ZEXT864(DAT_180502070);
  auVar238 = ZEXT1664(_DAT_180502080);
  auVar266 = ZEXT864((ulonglong)DAT_1805325a0);
  auVar274 = ZEXT464((uint)DAT_1804fe9c4);
  auVar284 = ZEXT464((uint)DAT_1804fe6cc);
  auVar222 = ZEXT464((uint)DAT_1804fb290);
  uVar93 = 0;
  lVar44 = param_19;
LAB_1804bb464:
  do {
    if (0x1f < uVar93) goto LAB_1804bbd14;
    uVar43 = (ulonglong)uVar93;
    fVar70 = local_f8[uVar43 + 0x230f746];
    fVar267 = local_f8[uVar43 + 0x230f766];
    local_200 = fVar267;
    if (local_f8[0x230f594] != -NAN) {
      puVar86 = (ulonglong *)(param_17 + uVar43 * 0xc);
      if ((((int)*puVar86 != -1) && (*(int *)((longlong)puVar86 + 4) != -1)) &&
         ((int)puVar86[1] != -1)) {
        uVar56 = (int)*puVar86 + ((uint)local_1dc >> 1);
        uVar59 = (ulonglong)(uVar56 - uVar56 % (uint)local_1dc) - (ulonglong)local_134;
        uVar88 = (ulonglong)(uint)local_144;
        if (uVar59 >> 0x20 == 0) {
          iVar91 = (int)((uVar59 & 0xffffffff) / uVar88);
        }
        else {
          iVar91 = (int)((longlong)uVar59 / (longlong)uVar88);
        }
        iVar66 = -iVar91;
        if (-iVar91 < 0) {
          iVar66 = iVar91;
        }
        if ((float)iVar66 <= local_17c) {
          uVar56 = ((uint)local_1dc >> 1) + *(int *)((longlong)puVar86 + 4);
          uVar59 = (ulonglong)(uVar56 - uVar56 % (uint)local_1dc) - (ulonglong)local_130;
          if (uVar59 >> 0x20 == 0) {
            iVar91 = (int)((uVar59 & 0xffffffff) / uVar88);
          }
          else {
            iVar91 = (int)((longlong)uVar59 / (longlong)uVar88);
          }
          iVar66 = -iVar91;
          if (-iVar91 < 0) {
            iVar66 = iVar91;
          }
          if ((float)iVar66 <= local_17c) {
            auStack_4bd0._0_8_ = 0x1804bb573;
            pfVar47 = (float *)FUN_1803a9870(DAT_18061d600,local_158);
            local_118._0_8_ = pfVar47 + 0x1901a;
            auStack_4bd0._0_8_ = 0x1804bb589;
            iVar91 = _Mtx_lock();
            if (iVar91 != 0) goto LAB_1804be1f8;
            if (pfVar47[0x1902d] == NAN) goto LAB_1804be202;
            lVar44 = *(longlong *)(pfVar47 + 0x1900c);
            local_128._0_8_ = pfVar47;
            fVar270 = pfVar47[0x19004];
            auStack_4bd0._0_8_ = 0x1804bb5c1;
            _Mtx_unlock(local_118._0_8_);
            pfVar55 = local_f8;
            auVar112 = auVar284._0_16_;
            auVar235 = auVar274._0_16_;
            auVar101 = auVar266._0_16_;
            auVar98 = auVar238._0_16_;
            auVar143 = auVar222._0_16_;
            auVar188 = auVar262._0_16_;
            auVar107 = auVar237._0_16_;
            if ((lVar44 == 0) || (fVar270 == -NAN)) {
              auStack_4bd0._0_8_ = 0x1804bbad2;
              FUN_1804c33b0(fVar70);
            }
            else {
              fVar270 = (auVar237._0_4_ * local_12c) / param_6;
              auVar263 = ZEXT464((uint)fVar270);
              auVar275 = ZEXT416((uint)fVar270);
              auVar163._8_8_ = 0;
              auVar163._0_8_ = local_888;
              auVar146 = vunpcklps_avx(auVar163,auVar188);
              auVar148 = vsubpd_avx(auVar146,auVar98);
              auVar147 = vshufpd_avx(auVar148,auVar148,1);
              auVar164._0_8_ = (double)(uint)local_fc;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = *puVar86;
              auVar146 = vpmovzxdq_avx(auVar4);
              auVar181._8_8_ = DAT_180501b60;
              auVar181._0_8_ = DAT_180501b60;
              auVar146 = vpor_avx(auVar146,auVar181);
              auVar264 = vsubpd_avx(auVar146,auVar181);
              auVar182._8_8_ = 0;
              auVar182._0_8_ = local_178;
              auVar146 = vmovhpd_avx(auVar182,local_170);
              auVar146 = vsubpd_avx(auVar264,auVar146);
              auVar183._0_4_ = auVar274._0_4_ / (float)(uint)local_fc;
              auVar183._4_12_ = auVar274._4_12_;
              auVar247 = ZEXT1664(auVar183);
              auVar164._8_8_ = auVar164._0_8_;
              auVar146 = vdivpd_avx(auVar146,auVar164);
              auVar146 = vcvtpd2ps_avx(auVar146);
              local_3f0 = (float **)vmovlpd_avx(auVar146);
              local_3e8 = CONCAT44(local_3e8._4_4_,
                                   auVar183._0_4_ +
                                   fVar270 * (float)*(int *)(local_128._0_8_ + 0xc) * DAT_1804fb6e8
                                   + (float)(((double)(uint)puVar86[1] +
                                             auVar266._0_8_ * (auVar147._0_8_ + auVar148._0_8_)) /
                                            auVar164._0_8_));
              local_348 = &local_3d8;
              pppfStack_340 = &local_3f0;
              lStack_338 = local_128._0_8_;
              if ((*(char *)(local_f8 + 0x230f584) == '\0') &&
                 (pcVar75 = (char *)(uVar43 * 0x81 + param_18), *pcVar75 != '\0')) {
                fVar270 = fVar270 * auVar284._0_4_;
                auVar293 = ZEXT464((uint)fVar270);
                auStack_4bd0._0_8_ = 0x1804bb703;
                FUN_1804c3540(&local_348,&local_608,fVar270);
                auStack_4bd0._0_8_ = 0x1804bb719;
                cVar37 = FUN_1804c27e0(&local_8c0,&local_608,local_128._0_8_);
                auVar275 = auVar263._0_16_;
                auVar112 = auVar284._0_16_;
                auVar235 = auVar274._0_16_;
                auVar101 = auVar266._0_16_;
                auVar98 = auVar238._0_16_;
                auVar143 = auVar222._0_16_;
                auVar146 = auVar293._0_16_;
                auVar188 = auVar262._0_16_;
                auVar107 = auVar237._0_16_;
                auVar183 = auVar247._0_16_;
                if (cVar37 == '\0') goto LAB_1804bbaef;
                if (param_13 != 0) {
                  cVar37 = pcVar75[0x80];
                  uVar54 = *(undefined8 *)pcVar75;
                  uVar80 = *(undefined8 *)(pcVar75 + 8);
                  uVar272 = *(undefined8 *)(pcVar75 + 0x10);
                  uVar295 = *(undefined8 *)(pcVar75 + 0x18);
                  uVar18 = *(undefined8 *)(pcVar75 + 0x20);
                  uVar19 = *(undefined8 *)(pcVar75 + 0x28);
                  uVar20 = *(undefined8 *)(pcVar75 + 0x30);
                  uVar21 = *(undefined8 *)(pcVar75 + 0x38);
                  uVar22 = *(undefined8 *)(pcVar75 + 0x40);
                  uVar23 = *(undefined8 *)(pcVar75 + 0x48);
                  uVar24 = *(undefined8 *)(pcVar75 + 0x50);
                  uVar25 = *(undefined8 *)(pcVar75 + 0x58);
                  uVar26 = *(undefined8 *)(pcVar75 + 0x60);
                  uVar27 = *(undefined8 *)(pcVar75 + 0x68);
                  uVar28 = *(undefined8 *)(pcVar75 + 0x70);
                  uVar29 = *(undefined8 *)(pcVar75 + 0x78);
                  *(undefined1 *)pfVar55 = 1;
                  local_658[4][0] = cVar37;
                  *(undefined8 *)local_658[3] = uVar26;
                  *(undefined8 *)(local_658[3] + 8) = uVar27;
                  *(undefined8 *)(local_658[3] + 0x10) = uVar28;
                  *(undefined8 *)(local_658[3] + 0x18) = uVar29;
                  *(undefined8 *)local_658[2] = uVar22;
                  *(undefined8 *)(local_658[2] + 8) = uVar23;
                  *(undefined8 *)(local_658[2] + 0x10) = uVar24;
                  *(undefined8 *)(local_658[2] + 0x18) = uVar25;
                  *(undefined8 *)local_658[1] = uVar18;
                  *(undefined8 *)(local_658[1] + 8) = uVar19;
                  *(undefined8 *)(local_658[1] + 0x10) = uVar20;
                  *(undefined8 *)(local_658[1] + 0x18) = uVar21;
                  *(undefined8 *)*local_658 = uVar54;
                  *(undefined8 *)(*local_658 + 8) = uVar80;
                  *(undefined8 *)(*local_658 + 0x10) = uVar272;
                  *(undefined8 *)(*local_658 + 0x18) = uVar295;
                  pfVar55[0x21] = 0.0;
                  pfVar55[0x22] = 0.0;
                }
                local_588 = pcVar75[0x80];
                uVar54 = *(undefined8 *)pcVar75;
                uVar80 = *(undefined8 *)(pcVar75 + 0x10);
                local_5c8 = *(float **)(pcVar75 + 0x40);
                uStack_5c0 = *(undefined8 *)(pcVar75 + 0x48);
                uStack_5b8 = *(undefined8 *)(pcVar75 + 0x50);
                local_5a8 = *(float **)(pcVar75 + 0x60);
                uStack_5a0 = *(undefined8 *)(pcVar75 + 0x68);
                uStack_598 = *(undefined8 *)(pcVar75 + 0x70);
                uStack_590 = (undefined4)*(undefined8 *)(pcVar75 + 0x78);
                uStack_58c = (undefined4)((ulonglong)*(undefined8 *)(pcVar75 + 0x78) >> 0x20);
                uStack_5b0 = (undefined4)*(undefined8 *)(pcVar75 + 0x58);
                uStack_5ac = (undefined4)((ulonglong)*(undefined8 *)(pcVar75 + 0x58) >> 0x20);
                local_5e8 = (float)*(undefined8 *)(pcVar75 + 0x20);
                fStack_5e4 = (float)((ulonglong)*(undefined8 *)(pcVar75 + 0x20) >> 0x20);
                fStack_5e0 = (float)*(undefined8 *)(pcVar75 + 0x28);
                fStack_5dc = (float)((ulonglong)*(undefined8 *)(pcVar75 + 0x28) >> 0x20);
                fStack_5d8 = (float)*(undefined8 *)(pcVar75 + 0x30);
                fStack_5d4 = (float)((ulonglong)*(undefined8 *)(pcVar75 + 0x30) >> 0x20);
                fStack_5d0 = (float)*(undefined8 *)(pcVar75 + 0x38);
                fStack_5cc = (float)((ulonglong)*(undefined8 *)(pcVar75 + 0x38) >> 0x20);
                local_608._0_2_ = (ushort)uVar54;
                local_608._2_1_ = (char)((ulonglong)uVar54 >> 0x10);
                local_608._3_1_ = (char)((ulonglong)uVar54 >> 0x18);
                local_608._4_4_ = (float)((ulonglong)uVar54 >> 0x20);
                fStack_600 = (float)*(undefined8 *)(pcVar75 + 8);
                fStack_5fc = (float)((ulonglong)*(undefined8 *)(pcVar75 + 8) >> 0x20);
                fStack_5f8 = (float)uVar80;
                uStack_5f4 = (undefined2)((ulonglong)uVar80 >> 0x20);
                cStack_5f2 = (char)((ulonglong)uVar80 >> 0x30);
                cStack_5f1 = (char)((ulonglong)uVar80 >> 0x38);
                fStack_5f0 = (float)*(undefined8 *)(pcVar75 + 0x18);
                fStack_5ec = (float)((ulonglong)*(undefined8 *)(pcVar75 + 0x18) >> 0x20);
                lVar44 = *(longlong *)(DAT_18061d600 + 0x51cbf40);
                pfVar47 = (float *)local_128._0_8_;
                if (lVar44 != 0) {
                  pcVar75 = (char *)(DAT_18061d600 + 0x51bd799);
                  do {
                    auVar237 = ZEXT1664(auVar237._0_16_);
                    auVar262 = ZEXT1664(auVar262._0_16_);
                    auVar293 = ZEXT1664(auVar293._0_16_);
                    auVar222 = ZEXT1664(auVar222._0_16_);
                    auVar238 = ZEXT1664(auVar238._0_16_);
                    auVar266 = ZEXT1664(auVar266._0_16_);
                    auVar274 = ZEXT1664(auVar274._0_16_);
                    auVar284 = ZEXT1664(auVar284._0_16_);
                    auVar263 = ZEXT1664(auVar263._0_16_);
                    auStack_4bd0._0_8_ = 0x1804bb84c;
                    iVar91 = memcmp(pcVar75 + -0x81,&local_608,0x81);
                    auVar275 = auVar263._0_16_;
                    auVar112 = auVar284._0_16_;
                    auVar235 = auVar274._0_16_;
                    auVar101 = auVar266._0_16_;
                    auVar98 = auVar238._0_16_;
                    auVar143 = auVar222._0_16_;
                    auVar146 = auVar293._0_16_;
                    auVar188 = auVar262._0_16_;
                    auVar107 = auVar237._0_16_;
                    if (iVar91 == 0) {
                      auStack_4bd0._0_8_ = 0x1804bbc2c;
                      _Size = strlen(pcVar75);
                      auVar275 = auVar263._0_16_;
                      auVar112 = auVar284._0_16_;
                      auVar235 = auVar274._0_16_;
                      auVar101 = auVar266._0_16_;
                      auVar98 = auVar238._0_16_;
                      auVar143 = auVar222._0_16_;
                      auVar146 = auVar293._0_16_;
                      auVar188 = auVar262._0_16_;
                      auVar107 = auVar237._0_16_;
                      _local_2e8 = ZEXT832(0);
                      if (_Size == 0) goto LAB_1804bb878;
                      local_2e8._0_2_ = 0x40;
                      local_2c8 = 1;
                      uVar43 = 1;
                      if (0x1f < _Size + 1) goto LAB_1804bb8a4;
                      auVar237 = ZEXT1664(auVar107);
                      auVar247 = ZEXT1664(auVar188);
                      auVar262 = ZEXT1664(auVar146);
                      auVar222 = ZEXT1664(auVar143);
                      auVar238 = ZEXT1664(auVar98);
                      auVar266 = ZEXT1664(auVar101);
                      auVar274 = ZEXT1664(auVar235);
                      auVar284 = ZEXT1664(auVar112);
                      auVar263 = ZEXT1664(auVar275);
                      auStack_4bd0._0_8_ = 0x1804bbc8c;
                      memcpy(local_2e8 + 1,pcVar75,_Size);
                      auVar275 = auVar263._0_16_;
                      auVar112 = auVar284._0_16_;
                      auVar235 = auVar274._0_16_;
                      auVar101 = auVar266._0_16_;
                      auVar98 = auVar238._0_16_;
                      auVar143 = auVar222._0_16_;
                      auVar146 = auVar262._0_16_;
                      auVar188 = auVar247._0_16_;
                      auVar107 = auVar237._0_16_;
                      local_2c8 = _Size + local_2c8;
                      local_2e8[local_2c8] = 0;
                      local_548 = ZEXT1228(ZEXT812(0)) << 0x20;
                      local_528 = (float *)0x0;
                      auStack_520 = ZEXT820(0);
                      uStack_50c = 0;
                      auVar127 = ZEXT1232(ZEXT812(0)) << 0x20;
                      local_568 = auVar127._0_28_;
                      uStack_54c = 0;
                      local_588 = 0;
                      auStack_587 = auVar127._1_27_;
                      local_5c8 = (float *)0x0;
                      uStack_5a0 = 0;
                      uStack_598 = 0;
                      uStack_590 = 0;
                      uStack_58c = 0;
                      local_5e8 = 0.0;
                      local_608._4_4_ = 0.0;
                      fStack_600 = 0.0;
                      fStack_5fc = 0.0;
                      fStack_5d8 = 0.0;
                      fStack_5d4 = 0.0;
                      fStack_5d0 = 0.0;
                      fStack_5cc = 0.0;
                      local_608._0_2_ = 0;
                      local_608._2_1_ = 0;
                      local_608._3_1_ = 0;
                      uStack_5f4 = 0;
                      cStack_5f2 = 0;
                      cStack_5f1 = 0;
                      uStack_504 = 0;
                      local_4f0 = 0;
                      uVar43 = local_2c8;
                      fStack_5f8 = fStack_5d8;
                      fStack_5f0 = fStack_5d0;
                      fStack_5ec = fStack_5cc;
                      fStack_5e4 = local_608._4_4_;
                      fStack_5e0 = fStack_600;
                      fStack_5dc = fStack_5fc;
                      uStack_5c0 = uStack_5a0;
                      uStack_5b8 = uStack_598;
                      uStack_5b0 = uStack_590;
                      uStack_5ac = uStack_58c;
                      local_5a8 = local_5c8;
                      uStack_56c = uStack_54c;
                      uStack_52c = uStack_50c;
                      if (local_2c8 == 0) goto LAB_1804bb923;
                      goto LAB_1804bb901;
                    }
                    pcVar75 = pcVar75 + 0x92;
                    lVar44 = lVar44 + -1;
                  } while (lVar44 != 0);
                }
                _auStack_2e0 = ZEXT816(0);
                uStack_2d0 = 0;
LAB_1804bb878:
                _uStack_2e1 = 0x2e2e2e;
                local_2e8 = (undefined1  [7])0x474e4944414f4c;
                local_2c8 = 10;
                uVar43 = 10;
LAB_1804bb8a4:
                local_548 = ZEXT1228(ZEXT812(0)) << 0x20;
                auVar127 = ZEXT1232(ZEXT812(0)) << 0x20;
                local_568 = auVar127._0_28_;
                auStack_587 = auVar127._1_27_;
LAB_1804bb901:
                fStack_5fc = 0.0;
                fStack_600 = 0.0;
                local_528 = (float *)0x0;
                local_588 = 0;
                local_5c8 = (float *)0x0;
                local_608._4_4_ = 0.0;
                local_5e8 = 0.0;
                local_608._3_1_ = 0;
                local_608._2_1_ = 0;
                local_608._0_2_ = 0;
                auStack_520 = ZEXT820(0);
                uStack_5a0 = 0;
                uStack_5c0 = 0;
                uStack_50c = 0;
                uStack_52c = 0;
                uStack_54c = 0;
                uStack_56c = 0;
                uStack_58c = 0;
                uStack_590 = 0;
                uStack_598 = 0;
                uStack_5ac = 0;
                uStack_5b0 = 0;
                uStack_5b8 = 0;
                fStack_5cc = 0.0;
                fStack_5d0 = 0.0;
                fStack_5d4 = 0.0;
                fStack_5d8 = 0.0;
                fStack_5ec = 0.0;
                fStack_5f0 = 0.0;
                cStack_5f1 = 0;
                cStack_5f2 = 0;
                uStack_5f4 = 0;
                fStack_5f8 = 0.0;
                uStack_504 = 0;
                local_508 = 0;
                local_4f0 = 0;
                if (0xfe < uVar43) {
                  uVar43 = 0xff;
                }
                auVar237 = ZEXT1664(auVar107);
                auVar247 = ZEXT1664(auVar188);
                auVar262 = ZEXT1664(auVar146);
                auVar222 = ZEXT1664(auVar143);
                auVar238 = ZEXT1664(auVar98);
                auVar266 = ZEXT1664(auVar101);
                auVar274 = ZEXT1664(auVar235);
                auVar284 = ZEXT1664(auVar112);
                auVar263 = ZEXT1664(auVar275);
                auStack_4bd0._0_8_ = 0x1804bb923;
                fStack_5e4 = local_608._4_4_;
                fStack_5e0 = fStack_600;
                fStack_5dc = fStack_5fc;
                local_5a8 = local_5c8;
                memcpy(&local_608,local_2e8,uVar43);
                auVar275 = auVar263._0_16_;
                auVar112 = auVar284._0_16_;
                auVar235 = auVar274._0_16_;
                auVar101 = auVar266._0_16_;
                auVar98 = auVar238._0_16_;
                auVar143 = auVar222._0_16_;
                auVar146 = auVar262._0_16_;
                auVar188 = auVar247._0_16_;
                auVar107 = auVar237._0_16_;
LAB_1804bb923:
                local_508 = 0;
                local_500 = 1;
                local_4fc = DAT_180512e60;
                local_4f4 = 0x43480000;
                auVar247 = ZEXT1664(auVar107);
                auVar262 = ZEXT1664(auVar188);
                auVar222 = ZEXT1664(auVar146);
                auVar238 = ZEXT1664(auVar143);
                auVar266 = ZEXT1664(auVar98);
                auVar274 = ZEXT1664(auVar101);
                auVar284 = ZEXT1664(auVar235);
                auVar263 = ZEXT1664(auVar112);
                auVar293 = ZEXT1664(auVar275);
                auStack_4bd0._0_8_ = 0x1804bb963;
                FUN_18021c390(local_198,&local_608);
                auStack_4bd0._0_8_ = 0x1804bb976;
                FUN_1804bf6e0(&local_378,&local_1e8);
                local_398 = local_180 * DAT_180501d2c * local_12c;
                local_394 = 1;
                local_608._0_2_ = 0;
                local_608._2_1_ = 0;
                local_608._3_1_ = 0;
                local_608._4_4_ = 0.0;
                local_390 = local_12c * DAT_1804fe99c;
                local_38c = local_180 * DAT_180532858 * local_12c;
                auVar237 = ZEXT464((uint)local_38c);
                local_388 = local_180 * DAT_1804fe6c8 * local_12c;
                fStack_600 = 0.0;
                local_384 = local_180 * DAT_1804feeac * local_12c + (local_180 - local_1e8._4_4_);
                pfVar55 = &local_384;
                if (local_384 < local_388) {
                  pfVar55 = &local_388;
                }
                local_38c = local_38c + local_180;
                if (local_38c < local_384) {
                  pfVar55 = &local_38c;
                }
                pfVar46 = (float *)&local_1e8;
                if ((float)local_1e8 < local_398) {
                  pfVar46 = &local_398;
                }
                local_380 = local_184 - local_398;
                if (local_380 < (float)local_1e8) {
                  pfVar46 = &local_380;
                }
                local_4ba0 = &local_394;
                local_4ba8 = (ushort *)&local_608;
                auStack_4bd0._0_8_ = 0x1804bbaa6;
                uVar54 = FUN_1804d0590(local_198,pfVar46,pfVar55,&local_390);
                auVar275 = auVar293._0_16_;
                auVar112 = auVar263._0_16_;
                auVar235 = auVar284._0_16_;
                auVar101 = auVar274._0_16_;
                auVar98 = auVar266._0_16_;
                auVar143 = auVar238._0_16_;
                auVar146 = auVar222._0_16_;
                auVar188 = auVar262._0_16_;
                auVar107 = auVar247._0_16_;
                auVar183 = auVar237._0_16_;
                local_168 = (undefined1  [4])(int)CONCAT71((int7)((ulonglong)uVar54 >> 8),1);
                auVar147 = ZEXT416(DAT_1804fef78);
              }
              else {
                auVar146 = ZEXT416((uint)(fVar270 * auVar284._0_4_));
LAB_1804bbaef:
                pfVar47 = (float *)local_128._0_8_;
                auVar147 = auVar143;
              }
              auStack_2e0 = (undefined1  [8])_UNK_180532868;
              _local_2e8 = (float *)_DAT_180532860;
              uStack_2d8 = _UNK_180532870;
              uStack_2d0 = _UNK_180532878;
              local_2c8 = CONCAT44(local_2c8._4_4_,0x3f800000);
              auVar237 = ZEXT1664(auVar183);
              auVar262 = ZEXT1664(auVar107);
              auVar222 = ZEXT1664(auVar188);
              auVar247 = ZEXT1664(auVar146);
              auVar238 = ZEXT1664(auVar143);
              auVar266 = ZEXT1664(auVar98);
              auVar274 = ZEXT1664(auVar101);
              auVar284 = ZEXT1664(auVar235);
              auVar263 = ZEXT1664(auVar112);
              auVar293 = ZEXT1664(auVar147);
              auVar277 = ZEXT1664(auVar275);
              auStack_4bd0._0_8_ = 0x1804bbb1f;
              iVar91 = _Mtx_lock(local_118._0_8_);
              if (iVar91 != 0) goto LAB_1804be234;
              if (pfVar47[0x1902d] == NAN) goto LAB_1804be23e;
              lVar44 = *(longlong *)(pfVar47 + 0x1900c);
              fVar270 = pfVar47[0x19004];
              auStack_4bd0._0_8_ = 0x1804bbb58;
              _Mtx_unlock(local_118._0_8_);
              auStack_4bd0._0_8_ = 0x1804bbb6b;
              FUN_1804c3540(&local_348,&local_608,auVar247._0_8_);
              local_4b98._0_8_ = local_2e8;
              local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
              auStack_4bd0._0_8_ = 0x1804bbb9c;
              local_4ba8._0_4_ = -(uint)(lVar44 == 0) | (uint)fVar270;
              FUN_1804ce800(&DAT_18071e5b0,fVar267,&local_608,local_218);
              auStack_2e0 = (undefined1  [8])_UNK_180532888;
              _local_2e8 = (float *)_DAT_180532880;
              uStack_2d8 = _UNK_180532890;
              uStack_2d0 = _UNK_180532898;
              local_2c8 = CONCAT44(local_2c8._4_4_,0x3f800000);
              auVar247 = ZEXT1664(auVar237._0_16_);
              auVar237 = ZEXT1664(auVar262._0_16_);
              auVar262 = ZEXT1664(auVar222._0_16_);
              auVar222 = ZEXT1664(auVar238._0_16_);
              auVar238 = ZEXT1664(auVar266._0_16_);
              auVar266 = ZEXT1664(auVar274._0_16_);
              auVar274 = ZEXT1664(auVar284._0_16_);
              auVar284 = ZEXT1664(auVar263._0_16_);
              auVar263 = ZEXT1664(auVar293._0_16_);
              auVar293 = ZEXT1664(auVar277._0_16_);
              auStack_4bd0._0_8_ = 0x1804bbbc1;
              uVar41 = FUN_1802fed90(pfVar47);
              auStack_4bd0._0_8_ = 0x1804bbbde;
              FUN_1804c3540(&local_348,&local_608,auVar293._0_4_ * auVar263._0_4_);
              local_4b98._0_8_ = local_2e8;
              local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,uVar41);
              local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
              auStack_4bd0._0_8_ = 0x1804bbc16;
              FUN_1804ce800(&DAT_18071e5b0,fVar70,&local_608,local_218);
            }
            uVar93 = uVar93 + 1;
            lVar44 = param_19;
            goto LAB_1804bb464;
          }
        }
      }
    }
    auStack_4bd0._0_8_ = 0x1804bb45b;
    FUN_1804c33b0(fVar70);
    uVar93 = uVar93 + 1;
  } while( true );
LAB_1804be1da:
  auStack_4bd0._0_8_ = 0x1804be1e4;
  std::_Throw_Cpp_error(5);
LAB_1804be1e4:
  *(undefined4 *)(lVar48 + 0x640b4) = 0x7ffffffe;
  auStack_4bd0._0_8_ = 0x1804be1f8;
  std::_Throw_Cpp_error(6);
LAB_1804be1f8:
  auStack_4bd0._0_8_ = 0x1804be202;
  std::_Throw_Cpp_error(5);
LAB_1804be202:
  pfVar47[0x1902d] = NAN;
  auStack_4bd0._0_8_ = 0x1804be216;
  std::_Throw_Cpp_error(6);
code_r0x0001804be216:
  auStack_4bd0._0_8_ = 0x1804be220;
  std::_Throw_Cpp_error(5);
  lVar48 = extraout_RAX_01;
code_r0x0001804be220:
  *(undefined4 *)(lVar48 + 0x640b4) = 0x7ffffffe;
  auStack_4bd0._0_8_ = 0x1804be234;
  std::_Throw_Cpp_error(6);
LAB_1804be234:
  auStack_4bd0._0_8_ = 0x1804be23e;
  std::_Throw_Cpp_error(5);
LAB_1804be23e:
  pfVar47[0x1902d] = NAN;
  auStack_4bd0._0_8_ = 0x1804be252;
  std::_Throw_Cpp_error(6);
  goto LAB_1804be252;
LAB_1804b6c4c:
  do {
    uVar59 = (ulonglong)((int)uVar43 + (int)lVar44 & 0xff);
    lVar48 = (longlong)(int)local_f8[uVar59 + 0xa65d28];
    if (lVar48 != -2) {
      if (local_f8[uVar59 + 0xa65d28] == -NAN) break;
      if ((((*(byte *)((longlong)local_1b8 + (lVar48 * 0x14cba + 0x14cb4) * 4) == 1) &&
           (pfVar46 = (float *)((longlong)local_1b8 + lVar48 * 0x14cba * 4), *pfVar46 == fVar267))
          && (pfVar46[1] == fVar270)) && (pfVar46[2] == fVar204)) {
        local_f8[uVar59 + 0xa65d28] = -NAN;
        *(byte *)(pfVar46 + 0x14cb4) = 0;
        break;
      }
    }
    lVar44 = lVar44 + 1;
  } while (lVar44 != 0x100);
  fVar271 = pfVar55[0x14cb5];
  fVar145 = pfVar55[0x14cb6];
  if ((ulonglong)(uint)fVar271 != 0xffffffff) {
    local_f8[((ulonglong)(uint)fVar271 * 0xa65d + 0xa66f) * 2] = fVar145;
  }
  if (fVar145 != -NAN) {
    local_f8[(ulonglong)(uint)fVar145 * 0x14cba + 0x14cdd] = fVar271;
  }
  fVar271 = local_f8[0xa65e29];
  if (local_f8[0xa65e29] == fVar70) {
    local_f8[0xa65e29] = fVar145;
    fVar271 = fVar145;
  }
  fVar145 = local_f8[0xa65e2a];
  if (fVar145 == fVar70) {
    fVar145 = pfVar55[0x14cb5];
    local_f8[0xa65e2a] = fVar145;
  }
  *(byte *)(pfVar55 + 0x14cb9) = 0;
  *(byte *)(pfVar55 + 0x14cb9) = 0;
  *pfVar55 = fVar267;
  pfVar55[1] = fVar270;
  pfVar55[2] = fVar204;
  *(byte *)(pfVar55 + 0x14cb4) = 1;
  pfVar55[0x14cb6] = -NAN;
  pfVar55[0x14cb5] = fVar145;
  if (fVar145 != -NAN) {
    local_f8[((ulonglong)(uint)fVar145 * 0xa65d + 0xa66f) * 2] = fVar70;
  }
  local_f8[0xa65e2a] = fVar70;
  if (fVar271 == -NAN) {
    local_f8[0xa65e29] = fVar70;
  }
  lVar44 = 0x100;
  do {
    auVar77 = (undefined1  [8])(uVar43 & 0xff);
    if (0xfffffffd < (uint)local_f8[(longlong)((longlong)auVar77 + 0xa65d28)]) {
LAB_1804b75e8:
      local_f8[(longlong)((longlong)auVar77 + 0xa65d28)] = fVar70;
      pplVar60 = _local_168;
      break;
    }
    iVar66 = (int)uVar43;
    auVar77 = (undefined1  [8])(ulonglong)(iVar66 + 1U & 0xff);
    if (((0xfffffffd < (uint)local_f8[(longlong)((longlong)auVar77 + 0xa65d28)]) ||
        (auVar77 = (undefined1  [8])(ulonglong)(iVar66 + 2U & 0xff),
        0xfffffffd < (uint)local_f8[(longlong)((longlong)auVar77 + 0xa65d28)])) ||
       (auVar77 = (undefined1  [8])(ulonglong)(iVar66 + 3U & 0xff),
       0xfffffffd < (uint)local_f8[(longlong)((longlong)auVar77 + 0xa65d28)])) goto LAB_1804b75e8;
    uVar43 = uVar43 + 4;
    lVar44 = lVar44 + -4;
    pplVar60 = _local_168;
  } while (lVar44 != 0);
LAB_1804b6ebb:
  auStack_4bd0._0_8_ = 0x1804b6ec7;
  _Mtx_unlock(local_368);
  auVar143 = auVar274._0_16_;
  auVar188 = auVar266._0_16_;
  fVar267 = auVar247._0_4_;
  auVar107 = auVar284._0_16_;
  if (pfVar47[4] == -NAN) {
LAB_1804b6ed1:
    pfVar55 = local_f8;
    if (((uint)local_158._0_4_ < (uint)DAT_180733ae8) &&
       (uVar43 = (ulonglong)local_158 & 0xffffffff, *(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
      uVar94 = 1L << (local_158[0] & 0x3f);
      uVar42 = (ulonglong)local_158 >> 6 & 0x3ffffff;
      uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
      uVar88 = uVar59 >> ((ulonglong)(byte)local_158[0] & 0x3f) & 1;
      while (uVar88 != 0) {
        local_608._0_2_ = (ushort)uVar59;
        local_608._2_1_ = (char)(uVar59 >> 0x10);
        local_608._3_1_ = (char)(uVar59 >> 0x18);
        local_608._4_4_ = (float)(uVar59 >> 0x20);
        if (uVar59 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
          plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
          do {
            auVar77 = (undefined1  [8])0x0;
            auStack_4bd0._0_8_ = 0x1804b6f97;
            __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
          } while (CONCAT44(local_608._4_4_,
                            CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)))
                   == *plVar49);
        }
        uVar59 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
        uVar88 = uVar59 & uVar94;
      }
      *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
LAB_1804b6f2e:
      LOCK();
      puVar86 = (ulonglong *)(DAT_180738a28 + uVar42 * 8);
      *puVar86 = *puVar86 | uVar94;
      UNLOCK();
    }
LAB_1804b6f3a:
    uVar88 = (ulonglong)(local_128._0_4_ + 1);
    uVar43 = local_118._0_8_;
    goto LAB_1804b5be3;
  }
LAB_1804b64a2:
  uVar59 = local_988;
  uVar43 = local_1078;
  local_4b98._0_8_ = &local_608;
  if ((*(longlong *)(pfVar47 + 0x148e2) != 0) && (local_1078 < 0x31)) {
    local_1078 = local_1078 + 1;
    local_1388[uVar43 * 2] = (longlong *)pfVar47;
    local_1388[uVar43 * 2 + 1] = auVar107._0_8_;
  }
  fVar70 = local_230 + (float)(uint)pfVar47[0x1463a] / (float)(uint)local_fc + DAT_1804fe5f0;
  uVar93 = local_1c8;
  if ((param_13 != 0) && (pfVar71 != (float *)0x0)) {
    if (local_988 < 0x31) {
      local_988 = local_988 + 1;
      (&local_c98)[uVar59 * 2] = (longlong *)pfVar71;
      *(float *)(aplStack_c90 + uVar59 * 2) = fVar70;
    }
    lVar44 = *(longlong *)(pfVar71 + 0x62);
    if (lVar44 != 0) {
      pfVar55 = pfVar71 + 2;
      auVar232._0_8_ = (double)(uint)local_fc;
      uVar56 = *(uint *)((longlong)param_14 + 0x200);
      uVar58 = *(uint *)((longlong)param_14 + 0x204);
      auVar210._8_8_ = 0;
      auVar210._0_8_ = local_178;
      auVar98 = vmovhpd_avx(auVar210,local_170);
      auVar232._8_8_ = auVar232._0_8_;
      do {
        fVar270 = pfVar55[5];
        if (fVar267 < fVar270) {
          uVar43 = *(ulonglong *)pfVar55;
          uVar76 = (uint)uVar43 >> 8;
          if (uVar56 <= uVar76) {
            auVar292._8_8_ = 0;
            auVar292._0_8_ = uVar43;
            uVar82 = (uint)(uVar43 >> 0x28);
            if (((uVar58 <= uVar82) && ((uVar82 - uVar58 | uVar76 - uVar56) < 0x40)) &&
               ((*(ulonglong *)((longlong)param_14 + (ulonglong)(uVar82 & 0x3f) * 8) >>
                 ((ulonglong)uVar76 & 0x3f) & 1) != 0)) {
              auVar101 = vpmovzxdq_avx(auVar292);
              auVar276._8_8_ = DAT_180501b60;
              auVar276._0_8_ = DAT_180501b60;
              auVar101 = vpor_avx(auVar276,auVar101);
              auVar101 = vsubpd_avx(auVar101,auVar276);
              auVar101 = vsubpd_avx(auVar101,auVar98);
              auVar101 = vdivpd_avx(auVar101,auVar232);
              auVar101 = vcvtpd2ps_avx(auVar101);
              if (uVar93 == 0) {
                uVar43 = 0;
              }
              else {
                uVar43 = (ulonglong)uVar93;
                lVar48 = 0;
                do {
                  pplVar60 = _local_168;
                  if ((*(ulonglong *)(auStack_4b8c + lVar48 + 4) == *(ulonglong *)(pfVar55 + 2)) &&
                     (auStack_4b80[lVar48] == *(char *)(pfVar55 + 4))) {
                    auVar256._0_4_ =
                         fVar270 * auVar101._0_4_ +
                         (float)*(undefined8 *)(auStack_4b80 + lVar48 + 4);
                    auVar256._4_4_ =
                         fVar270 * auVar101._4_4_ +
                         (float)((ulonglong)*(undefined8 *)(auStack_4b80 + lVar48 + 4) >> 0x20);
                    auVar256._8_4_ = fVar270 * auVar101._8_4_ + 0.0;
                    auVar256._12_4_ = fVar270 * auVar101._12_4_ + 0.0;
                    uVar54 = vmovlps_avx(auVar256);
                    *(undefined8 *)(auStack_4b80 + lVar48 + 4) = uVar54;
                    *(float *)((longlong)afStack_4b74 + lVar48) =
                         fVar270 * fVar70 + *(float *)((longlong)afStack_4b74 + lVar48);
                    *(float *)((longlong)afStack_4b74 + lVar48 + 4) =
                         pfVar55[5] + *(float *)((longlong)afStack_4b74 + lVar48 + 4);
                    goto LAB_1804b6610;
                  }
                  lVar48 = lVar48 + 0x38;
                } while (uVar43 * 0x38 != lVar48);
                if (0xff < uVar93) goto LAB_1804b6610;
              }
              uVar93 = uVar93 + 1;
              lVar48 = uVar43 * 0x38;
              *(ulonglong *)(auStack_4b8c + lVar48 + 4) = *(ulonglong *)(pfVar55 + 2);
              auStack_4b80[lVar48] = *(undefined1 *)(pfVar55 + 4);
              fVar270 = pfVar55[5];
              auVar242._0_4_ = auVar101._0_4_ * fVar270;
              auVar242._4_4_ = auVar101._4_4_ * fVar270;
              auVar242._8_4_ = auVar101._8_4_ * fVar270;
              auVar242._12_4_ = auVar101._12_4_ * fVar270;
              uVar54 = vmovlps_avx(auVar242);
              *(undefined8 *)(auStack_4b80 + lVar48 + 4) = uVar54;
              afStack_4b74[uVar43 * 0xe] = fVar70 * fVar270;
              afStack_4b74[uVar43 * 0xe + 1] = pfVar55[5];
            }
          }
        }
LAB_1804b6610:
        pfVar55 = pfVar55 + 6;
      } while (pfVar55 != pfVar71 + lVar44 * 6 + 2);
    }
  }
  fVar70 = local_230 + (float)(uint)pfVar47[0x1463a] / (float)(uint)local_fc;
  fVar267 = (float)(iVar91 << 5) + DAT_18050236c + local_238._4_4_;
  fVar270 = (float)local_238 + (float)local_198._0_4_;
  fStack_5e4 = 0.0;
  fStack_790 = fStack_3a0 * 0.0 + fStack_3b0 * 0.0 + fStack_3d0 + fStack_3c0 * 0.0;
  fStack_78c = fStack_39c * 0.0 + fStack_3ac * 0.0 + fStack_3cc + fStack_3bc * 0.0;
  uStack_788._0_4_ = local_3a8 * 0.0 + local_3b8 * 0.0 + local_3d8 * 0.0 + fStack_3c8;
  uStack_788._4_4_ = fStack_3a4 * 0.0 + fStack_3b4 * 0.0 + fStack_3d4 * 0.0 + fStack_3c4;
  uStack_780._0_4_ = fStack_3a0 * 0.0 + fStack_3b0 * 0.0 + fStack_3d0 * 0.0 + fStack_3c0;
  uStack_780._4_4_ = fStack_39c * 0.0 + fStack_3ac * 0.0 + fStack_3cc * 0.0 + fStack_3bc;
  local_798 = (float *)CONCAT44(fStack_3a4 * 0.0 + fStack_3b4 * 0.0 + fStack_3d4 + fStack_3c4 * 0.0,
                                local_3a8 * 0.0 + local_3b8 * 0.0 + local_3d8 + fStack_3c8 * 0.0);
  auVar243._0_4_ = local_3a8 * 0.0 + local_3b8 + local_3d8 * 0.0 + fStack_3c8 * 0.0;
  auVar243._4_4_ = fStack_3a4 * 0.0 + fStack_3b4 + fStack_3d4 * 0.0 + fStack_3c4 * 0.0;
  auVar243._8_4_ = fStack_3a0 * 0.0 + fStack_3b0 + fStack_3d0 * 0.0 + fStack_3c0 * 0.0;
  auVar243._12_4_ = fStack_39c * 0.0 + fStack_3ac + fStack_3cc * 0.0 + fStack_3bc * 0.0;
  pfStack_770 = auVar243._8_8_;
  local_768 = (float *)CONCAT44(fStack_3a4 +
                                fVar70 * fStack_3b4 + fVar270 * fStack_3d4 + fVar267 * fStack_3c4,
                                local_3a8 +
                                fVar70 * local_3b8 + fVar270 * local_3d8 + fVar267 * fStack_3c8);
  uStack_760 = (float *)CONCAT44(fStack_39c +
                                 fVar70 * fStack_3ac + fVar270 * fStack_3cc + fVar267 * fStack_3bc,
                                 fStack_3a0 +
                                 fVar70 * fStack_3b0 + fVar270 * fStack_3d0 + fVar267 * fStack_3c0);
  fStack_5e0 = 0.0;
  fStack_5dc = 0.0;
  local_608._0_2_ = (ushort)_DAT_1804fefc0;
  local_608._2_1_ = (char)((ulonglong)_DAT_1804fefc0 >> 0x10);
  local_608._3_1_ = (char)((ulonglong)_DAT_1804fefc0 >> 0x18);
  local_608._4_4_ = (float)((ulonglong)_DAT_1804fefc0 >> 0x20);
  fStack_600 = (float)_UNK_1804fefc8;
  fStack_5fc = (float)((ulonglong)_UNK_1804fefc8 >> 0x20);
  fStack_5f8 = (float)_UNK_1804fefd0;
  uStack_5f4 = (undefined2)((ulonglong)_UNK_1804fefd0 >> 0x20);
  cStack_5f2 = (char)((ulonglong)_UNK_1804fefd0 >> 0x30);
  cStack_5f1 = (char)((ulonglong)_UNK_1804fefd0 >> 0x38);
  fStack_5f0 = (float)_UNK_1804fefd8;
  fStack_5ec = (float)((ulonglong)_UNK_1804fefd8 >> 0x20);
  local_5e8 = 1.0;
  auVar98 = vpermilps_avx(local_218,0xed);
  uVar54 = vmovlpd_avx(auVar98);
  local_6e8._0_4_ = (undefined4)uVar54;
  local_6e8._4_4_ = (undefined4)((ulonglong)uVar54 >> 0x20);
  fStack_6e0 = local_208._4_4_;
  local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,pfVar47[4]);
  local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
  auVar77 = (undefined1  [8])&local_798;
  auVar262 = ZEXT1664(CONCAT412(fStack_3cc,CONCAT48(fStack_3d0,CONCAT44(fStack_3d4,local_3d8))));
  auVar222 = ZEXT1664(CONCAT412(fStack_3ac,CONCAT48(fStack_3b0,CONCAT44(fStack_3b4,local_3b8))));
  auVar238 = ZEXT1664(CONCAT412(fStack_39c,CONCAT48(fStack_3a0,CONCAT44(fStack_3a4,local_3a8))));
  auVar266 = ZEXT1664(auVar188);
  auVar237 = ZEXT864(0);
  auVar274 = ZEXT1664(auVar143);
  auVar284 = ZEXT1664(auVar107);
  auVar247 = ZEXT464(0);
  auStack_4bd0._0_8_ = 0x1804b688d;
  uStack_778._0_4_ = auVar243._0_4_;
  uStack_778._4_4_ = auVar243._4_4_;
  FUN_180219f30(&DAT_180733ae8,local_158,auVar77,&local_6e8);
  plVar49 = auVar284._0_8_;
  local_1c8 = uVar93;
  if (local_fd != true) {
    uVar43 = local_118._0_8_;
    uVar88 = local_128._0_8_;
    goto LAB_1804b6a3f;
  }
  auStack_4bd0._0_8_ = 0x1804b68b7;
  FUN_1800dd7d0(&local_608,&local_798);
  plVar49 = auVar284._0_8_;
  auVar222 = ZEXT464((uint)fStack_600);
  auVar238 = ZEXT464((uint)fStack_5e0);
  fVar204 = (float)CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608));
  auVar170._4_4_ = local_608._4_4_;
  auVar170._0_4_ = fVar204;
  auVar170._8_8_ = 0;
  auVar262 = ZEXT1664(auVar170);
  fVar270 = (float)(CONCAT17(cStack_5f1,CONCAT16(cStack_5f2,CONCAT24(uStack_5f4,fStack_5f8))) >>
                   0x20);
  auVar107 = vinsertps_avx(auVar170,ZEXT416((uint)local_608._4_4_),0x10);
  fVar271 = local_5e8 * (float)local_278 +
            auVar107._0_4_ * (float)local_298 + (float)local_318._0_4_ * fStack_5f8;
  fVar145 = fStack_5e4 * local_278._4_4_ +
            auVar107._4_4_ * local_298._4_4_ + (float)local_318._4_4_ * fVar270;
  fVar224 = fStack_270 * 0.0 + auVar107._8_4_ * fStack_290 + fStack_310 * 0.0;
  fVar226 = fStack_26c * 0.0 + auVar107._12_4_ * fStack_28c + fStack_30c * 0.0;
  fVar70 = fStack_5e0 * (float)local_248._0_4_ +
           fStack_600 * (float)local_1f8 + fStack_5f0 * (float)local_318._0_4_;
  auVar244._0_4_ = fVar271 * fVar271;
  auVar244._4_4_ = fVar145 * fVar145;
  auVar244._8_4_ = fVar224 * fVar224;
  auVar244._12_4_ = fVar226 * fVar226;
  auVar107 = vmovshdup_avx(auVar244);
  fVar267 = fVar70 * fVar70 + fVar271 * fVar271 + auVar107._0_4_;
  uVar43 = local_118._0_8_;
  uVar88 = local_128._0_8_;
  if (fVar267 <= DAT_180512b70) goto LAB_1804b6a3f;
  fVar228 = fStack_5e0 * (float)local_308._0_4_ +
            fStack_5f0 * (float)local_2f8._0_4_ + fStack_600 * (float)local_288._0_4_ + fStack_5d0;
  auVar293 = ZEXT464((uint)fVar228);
  auVar222 = ZEXT864(CONCAT44(fStack_5d4,fStack_5d8));
  auVar257._0_4_ =
       fStack_5d8 +
       local_5e8 * (float)local_878 + fVar204 * (float)local_868 + fStack_5f8 * local_d08;
  auVar257._4_4_ =
       fStack_5d4 +
       fStack_5e4 * local_878._4_4_ + local_608._4_4_ * local_868._4_4_ + fVar270 * fStack_d04;
  auVar257._8_4_ = fStack_870 * 0.0 + fStack_860 * 0.0 + fStack_d00 * 0.0 + 0.0;
  auVar257._12_4_ = fStack_86c * 0.0 + fStack_85c * 0.0 + fStack_cfc * 0.0 + 0.0;
  auVar263 = ZEXT1664(auVar257);
  fVar267 = DAT_1804fb290 / SQRT(fVar267);
  auVar262 = ZEXT1664(CONCAT124(SUB6012((undefined1  [60])0x0,0),fVar267));
  auVar233._0_4_ = fVar271 * fVar267;
  auVar233._4_4_ = fVar145 * fVar267;
  auVar233._8_4_ = fVar224 * fVar267;
  auVar233._12_4_ = fVar226 * fVar267;
  auVar238 = ZEXT1664(auVar233);
  if (DAT_1804feecc <= (float)((uint)auVar233._0_4_ & DAT_1804fe928)) {
    auVar105._4_4_ = auVar257._0_4_;
    auVar105._0_4_ = auVar257._0_4_;
    auVar105._8_4_ = auVar257._0_4_;
    auVar105._12_4_ = auVar257._0_4_;
    auVar151._8_8_ = 0;
    auVar151._0_8_ = DAT_1805328a0;
    auVar107 = vsubps_avx(auVar151,auVar105);
    auVar152._4_4_ = auVar233._0_4_;
    auVar152._0_4_ = auVar233._0_4_;
    auVar152._8_4_ = auVar233._0_4_;
    auVar152._12_4_ = auVar233._0_4_;
    auVar188 = vdivps_avx(auVar107,auVar152);
    auVar107 = vmovshdup_avx(auVar188);
    auVar107 = vcmpps_avx(auVar188,auVar107,1);
    auVar153._0_4_ = auVar107._0_4_;
    auVar153._4_4_ = auVar153._0_4_;
    auVar153._8_4_ = auVar153._0_4_;
    auVar153._12_4_ = auVar153._0_4_;
    auVar107 = vshufps_avx(auVar188,auVar188,0xe1);
    auVar188 = vblendvps_avx(auVar107,auVar188,auVar153);
    auVar143 = vinsertps_avx(auVar188,ZEXT416(DAT_1804fe5bc),0x10);
    auVar107 = vblendps_avx(auVar188,auVar237._0_16_,1);
    auVar107 = vcmpps_avx(auVar107,auVar143,1);
    auVar211._8_8_ = 0;
    auVar211._0_8_ = DAT_1805328b0;
    auVar222 = ZEXT1664(auVar211);
    auVar150 = vblendvps_avx(auVar211,auVar188,auVar107);
    auVar107 = vmovshdup_avx(auVar150);
    if (auVar107._0_4_ < auVar150._0_4_) goto LAB_1804b6a3f;
  }
  else if ((auVar257._0_4_ < DAT_1804fba18) ||
          (auVar150._8_8_ = 0, auVar150._0_8_ = DAT_1805328b0, DAT_180501b98 < auVar257._0_4_))
  goto LAB_1804b6a3f;
  auVar107 = vmovshdup_avx(auVar233);
  fVar270 = auVar107._0_4_;
  if (DAT_1804feecc <= (float)((uint)fVar270 & DAT_1804fe928)) {
    auVar188 = vmovshdup_avx(auVar257);
    auVar245._8_8_ = 0;
    auVar245._0_8_ = DAT_1805328a0;
    auVar188 = vsubps_avx(auVar245,auVar188);
    auVar143 = vdivps_avx(auVar188,auVar107);
    auVar188 = vmovshdup_avx(auVar143);
    auVar188 = vcmpps_avx(auVar143,auVar188,1);
    auVar246._0_4_ = auVar188._0_4_;
    auVar246._4_4_ = auVar246._0_4_;
    auVar246._8_4_ = auVar246._0_4_;
    auVar246._12_4_ = auVar246._0_4_;
    auVar188 = vshufps_avx(auVar143,auVar143,0xe1);
    auVar98 = vblendvps_avx(auVar188,auVar143,auVar246);
    auVar188 = vblendps_avx(auVar150,auVar98,2);
    auVar143 = vblendps_avx(auVar98,auVar150,2);
    auVar188 = vcmpps_avx(auVar188,auVar143,1);
    auVar150 = vblendvps_avx(auVar150,auVar98,auVar188);
    auVar188 = vmovshdup_avx(auVar150);
    auVar222 = ZEXT1664(auVar188);
    if (auVar188._0_4_ < auVar150._0_4_) goto LAB_1804b6a3f;
  }
  else {
    auVar188 = vmovshdup_avx(auVar257);
    auVar222 = ZEXT1664(auVar188);
    if ((auVar188._0_4_ < DAT_1804fba18) || (DAT_180501b98 < auVar188._0_4_)) goto LAB_1804b6a3f;
  }
  auVar212._0_4_ = (float)((int)pfVar47[0x1463b] + 0x50);
  auVar212._4_12_ = auVar266._4_12_;
  auVar222 = ZEXT1664(auVar212);
  fVar70 = fVar70 * fVar267;
  auVar277 = ZEXT464((uint)fVar70);
  auVar262 = ZEXT464((uint)DAT_1804feecc);
  fVar267 = auVar247._0_4_;
  if (DAT_1804feecc <= (float)((uint)fVar70 & DAT_1804fe928)) {
    auVar188 = vblendps_avx(auVar237._0_16_,auVar212,1);
    auVar171._4_4_ = fVar228;
    auVar171._0_4_ = fVar228;
    auVar171._8_4_ = fVar228;
    auVar171._12_4_ = fVar228;
    auVar188 = vsubps_avx(auVar188,auVar171);
    auVar172._4_4_ = fVar70;
    auVar172._0_4_ = fVar70;
    auVar172._8_4_ = fVar70;
    auVar172._12_4_ = fVar70;
    auVar143 = vdivps_avx(auVar188,auVar172);
    auVar188 = vmovshdup_avx(auVar143);
    auVar188 = vcmpps_avx(auVar143,auVar188,1);
    auVar173._0_4_ = auVar188._0_4_;
    auVar173._4_4_ = auVar173._0_4_;
    auVar173._8_4_ = auVar173._0_4_;
    auVar173._12_4_ = auVar173._0_4_;
    auVar188 = vshufps_avx(auVar143,auVar143,0xe1);
    auVar98 = vblendvps_avx(auVar188,auVar143,auVar173);
    auVar188 = vblendps_avx(auVar150,auVar98,2);
    auVar143 = vblendps_avx(auVar98,auVar150,2);
    auVar188 = vcmpps_avx(auVar188,auVar143,1);
    auVar262 = ZEXT1664(auVar188);
    auVar150 = vblendvps_avx(auVar150,auVar98,auVar188);
    auVar188 = vmovshdup_avx(auVar150);
    if (auVar188._0_4_ < auVar150._0_4_) goto LAB_1804b6a3f;
  }
  else if ((fVar228 < fVar267) || (auVar212._0_4_ < fVar228)) goto LAB_1804b6a3f;
  auVar188 = vmovshdup_avx(auVar150);
  if ((local_2a0 & 1) != 0) {
    auVar262 = ZEXT1664(local_858);
    auVar188 = vminss_avx(local_858,auVar188);
  }
  auVar98 = auVar247._0_16_;
  auVar143 = vmaxss_avx(auVar150,auVar98);
  fVar204 = auVar143._0_4_;
  if (fVar204 == DAT_18052301c) goto LAB_1804b6a3f;
  fVar271 = auVar188._0_4_;
  dVar166 = (double)fVar271;
  auVar262 = ZEXT1664(CONCAT88(auVar188._8_8_,dVar166));
  if (fVar271 < fVar204) goto LAB_1804b6a3f;
  if (0x7fefffffffffffff < (ulonglong)ABS(dVar166)) goto LAB_1804b6a3f;
  local_1d8 = (undefined1  [8])dVar166;
  dVar207 = (double)fVar204;
  dVar167 = (double)auVar233._0_4_;
  auVar262 = ZEXT1664(CONCAT88(auVar233._8_8_,dVar167));
  local_158 = (undefined1  [8])dVar207;
  dVar166 = dVar207 * dVar167 + (double)auVar257._0_4_;
  auVar222 = ZEXT864((ulonglong)dVar166);
  auVar77 = (undefined1  [8])0x7fefffffffffffff;
  if (DAT_1805328c0 < (double)((ulonglong)dVar166 & _DAT_1804fbff0)) goto LAB_1804b6a3f;
  if (0x7fefffffffffffff < (ulonglong)ABS(dVar166)) goto LAB_1804b6a3f;
  if (0x7fefffffffffffff < (ulonglong)ABS(dVar167)) goto LAB_1804b6a3f;
  auVar213._8_8_ = 0;
  auVar213._0_8_ = dVar166;
  auVar188 = vroundsd_avx(auVar213,auVar213,9);
  iVar91 = (int)auVar188._0_8_ - (uint)(dVar166 == auVar188._0_8_ && auVar233._0_4_ < fVar267);
  local_7a8 = DAT_1805328c8;
  if ((auVar233._0_4_ != fVar267) ||
     (local_cb8 = DAT_1805328c8, NAN(auVar233._0_4_) || NAN(fVar267))) {
    local_7a8 = (longlong *)((ulonglong)(DAT_1804fb580 / dVar167) & DAT_1805328f0);
    local_cb8 = (longlong *)
                (((double)(int)(iVar91 + (uint)(fVar267 < auVar233._0_4_)) - (double)auVar257._0_4_)
                / dVar167);
  }
  uStack_7a0 = 0;
  uStack_cb0 = 0;
  dVar168 = (double)fVar270;
  auVar262 = ZEXT1664(CONCAT88(auVar107._8_8_,dVar168));
  auVar188 = vmovshdup_avx(auVar257);
  dVar166 = dVar168 * dVar207 + (double)auVar188._0_4_;
  auVar222 = ZEXT864((ulonglong)dVar166);
  dVar167 = ABS(dVar168);
  uVar81 = (undefined7)((ulonglong)dVar167 >> 8);
  auVar77 = (undefined1  [8])CONCAT71(uVar81,0x7fefffffffffffff < (ulonglong)dVar167);
  local_140 = pfVar47;
  if ((((double)((ulonglong)dVar166 & DAT_1805328f0) <= DAT_1805328c0) &&
      ((ulonglong)ABS(dVar166) < 0x7ff0000000000000)) && (0x7fefffffffffffff >= (ulonglong)dVar167))
  {
    auVar214._8_8_ = 0;
    auVar214._0_8_ = dVar166;
    auVar143 = vroundsd_avx(auVar214,auVar214,9);
    bVar7 = fVar270 < fVar267;
    auVar77 = (undefined1  [8])CONCAT71(uVar81,bVar7);
    iVar66 = (int)auVar143._0_8_ - (uint)(dVar166 == auVar143._0_8_ && bVar7);
    bVar16 = fVar267 < fVar270;
    local_358 = (ulonglong)bVar16;
    local_958 = DAT_1805328c8;
    if ((fVar270 != fVar267) || (local_ca8 = DAT_1805328c8, NAN(fVar270) || NAN(fVar267))) {
      local_958 = (longlong *)((ulonglong)(DAT_1804fb580 / dVar168) & DAT_1805328f0);
      local_ca8 = (longlong *)
                  (((double)(int)(iVar66 + (uint)bVar16) - (double)auVar188._0_4_) / dVar168);
    }
    uStack_950 = 0;
    uStack_ca0 = 0;
    dVar167 = (double)fVar70;
    auVar262 = ZEXT864((ulonglong)dVar167);
    dVar166 = dVar167 * dVar207 + (double)fVar228;
    auVar222 = ZEXT864((ulonglong)dVar166);
    if ((double)((ulonglong)dVar166 & DAT_1805328f0) <= DAT_1805328c0) {
      if ((0x7fefffffffffffff < (ulonglong)ABS(dVar166)) ||
         (0x7fefffffffffffff < (ulonglong)ABS(dVar167))) goto LAB_1804b769f;
      auVar215._8_8_ = 0;
      auVar215._0_8_ = dVar166;
      auVar188 = vroundsd_avx(auVar215,auVar215,9);
      iVar74 = (int)auVar188._0_8_ - (uint)(dVar166 == auVar188._0_8_ && fVar70 < fVar267);
      bVar17 = fVar267 < fVar70;
      local_350 = (ulonglong)bVar17;
      auVar216._8_8_ = 0;
      auVar216._0_8_ = (double)DAT_1805328c8;
      if ((fVar70 != fVar267) || (local_948 = auVar216, NAN(fVar70) || NAN(fVar267))) {
        local_948._8_8_ = 0;
        local_948._0_8_ = (ulonglong)(DAT_1804fb580 / dVar167) & _DAT_1804fbff0;
        auVar216._0_8_ = ((double)(int)((uint)bVar17 + iVar74) - (double)fVar228) / dVar167;
        auVar216._8_8_ = 0;
      }
      auVar222 = ZEXT1664(auVar216);
      auVar107 = vcmpps_avx(auVar98,auVar107,4);
      auVar188 = vcmpps_avx(auVar98,auVar233,4);
      auVar262 = ZEXT1664(auVar188);
      pplVar60 = _local_168;
      if ((fVar70 == fVar267 & ((auVar188[0] | auVar107[0]) ^ 1)) == 0) {
        if (fVar204 <= fVar271) {
          local_358 = (ulonglong)((uint)bVar16 - (uint)bVar7);
          local_350 = (ulonglong)((uint)bVar17 - (uint)(fVar70 < fVar267));
          uVar93 = 0;
          auVar262 = ZEXT864(local_cb8);
          auVar9._8_8_ = 0;
          auVar9._0_8_ = local_ca8;
          local_cd8 = ZEXT416((uint)fVar70);
          local_cc8 = ZEXT416((uint)fVar228);
          do {
            auVar107 = local_858;
            plVar49 = auVar284._0_8_;
            if ((0xffffffda < iVar66 - 0x23U) && (0xffffffda < iVar91 - 0x23U)) {
              uVar43 = (ulonglong)(iVar66 * 0x25 + iVar91 + 0x4c);
              uVar56 = iVar74 - (int)local_140[uVar43 + 0x140e1];
              if (-1 < (int)uVar56) {
                if (0x4f < uVar56) goto LAB_1804b7476;
                uVar43 = uVar43 + uVar56 * 0x559;
              }
              lVar44 = uVar43 * 3;
              if (((*(byte *)((longlong)pfVar47 + lVar44 + 0x14) != 0) ||
                  (*(byte *)((longlong)pfVar47 + lVar44 + 0x15) != 0)) ||
                 (*(byte *)((longlong)pfVar47 + lVar44 + 0x16) != 0)) {
                fVar70 = (float)(double)local_158;
                local_858._4_4_ = local_158._4_4_;
                local_858._0_4_ = fVar70;
                uVar59 = local_858._0_8_;
                pfVar47 = local_140;
                uVar43 = local_118._0_8_;
                uVar88 = local_128._0_8_;
                if ((local_2a0 & 1) != 0) {
                  local_858._0_4_ = auVar107._0_4_;
                  bVar7 = (float)local_858._0_4_ <= fVar70;
                  local_858 = auVar107;
                  if (bVar7) goto LAB_1804b6a3f;
                }
                dVar167 = (double)(uint)local_fc;
                fVar267 = auVar238._0_4_;
                fVar270 = auVar238._4_4_;
                fVar204 = auVar238._8_4_;
                fVar271 = auVar238._12_4_;
                auVar134._8_8_ = 0;
                auVar134._0_8_ =
                     (double)(auVar293._0_4_ + auVar277._0_4_ * fVar70) * dVar167 +
                     (double)(uint)local_140[0x1463a];
                auVar188 = vmaxsd_avx(ZEXT816(0),auVar134);
                auVar217._8_8_ = 0;
                auVar217._0_8_ = DAT_180501d20;
                auVar107 = vcmpsd_avx(auVar217,auVar134,1);
                auVar234._8_8_ = DAT_1805328f8;
                auVar234._0_8_ = DAT_1805328f8;
                auVar238 = ZEXT1664(auVar234);
                auVar193._8_8_ = 0;
                auVar193._0_8_ = auVar188._0_8_ * DAT_180501fb0;
                auVar107 = vblendvpd_avx(auVar193,auVar234,auVar107);
                auVar188 = vpmovzxdq_avx(auVar284._0_16_);
                auVar218._8_8_ = DAT_180501b60;
                auVar218._0_8_ = DAT_180501b60;
                auVar188 = vpor_avx(auVar188,auVar218);
                auVar143 = vsubpd_avx(auVar188,auVar218);
                auVar174._0_4_ = auVar263._0_4_ + fVar267 * fVar70;
                auVar174._4_4_ = auVar263._4_4_ + fVar270 * fVar70;
                auVar174._8_4_ = auVar263._8_4_ + fVar204 * fVar70;
                auVar174._12_4_ = auVar263._12_4_ + fVar271 * fVar70;
                dVar166 = dVar167 * DAT_1805328d0;
                auVar222 = ZEXT1664(CONCAT88(dVar166,dVar166));
                auVar188 = vcvtps2pd_avx(auVar174);
                auVar154._0_8_ = auVar188._0_8_ * dVar167 + dVar166 + auVar143._0_8_;
                auVar154._8_8_ = auVar188._8_8_ * dVar167 + dVar166 + auVar143._8_8_;
                auVar175._8_8_ = DAT_180501d20;
                auVar175._0_8_ = DAT_180501d20;
                auVar188 = vcmppd_avx(auVar175,auVar154,1);
                auVar143 = vmaxpd_avx(auVar237._0_16_,auVar154);
                auVar155._0_8_ = auVar143._0_8_ * _DAT_1805328e0;
                auVar155._8_8_ = auVar143._8_8_ * _UNK_1805328e8;
                auVar188 = vblendvpd_avx(auVar155,auVar234,auVar188);
                dVar166 = auVar188._0_8_ - DAT_1804fba50;
                auVar262 = ZEXT864((ulonglong)dVar166);
                uVar42 = (ulonglong)auVar107._0_8_;
                uVar94 = (ulonglong)auVar188._0_8_;
                auVar188 = vshufpd_avx(auVar188,auVar188,1);
                auVar77 = (undefined1  [8])(longlong)auVar188._0_8_;
                auVar135._8_8_ = 0;
                auVar135._0_8_ =
                     (longlong)(auVar188._0_8_ - DAT_1804fba50) & (longlong)auVar77 >> 0x3f |
                     (ulonglong)auVar77;
                auVar156._8_8_ = 0;
                auVar156._0_8_ = (longlong)dVar166 & (longlong)uVar94 >> 0x3f | uVar94;
                local_848 = vpunpcklqdq_avx(auVar156,auVar135);
                local_650 = (longlong)(auVar107._0_8_ - DAT_1804fba50) & (longlong)uVar42 >> 0x3f |
                            uVar42;
                local_2a0 = CONCAT71((int7)(uVar42 >> 8),1);
                local_858._8_8_ = 0;
                local_858 = CONCAT88(local_858._8_8_,uVar59);
                goto LAB_1804b6a3f;
              }
            }
LAB_1804b7476:
            auVar248 = ZEXT1664(auVar262._0_16_);
            local_6e8._0_4_ = auVar262._0_4_;
            local_6e8._4_4_ = auVar262._4_4_;
            auVar278 = ZEXT1664(auVar9);
            fStack_6e0 = auVar9._0_4_;
            uStack_6dc = auVar9._4_4_;
            auVar294 = ZEXT1664(auVar222._0_16_);
            local_6d8 = auVar222._0_8_;
            auVar77 = (undefined1  [8])0x0;
            auStack_4bd0._0_8_ = 0x1804b74b0;
            pdVar50 = (double *)FUN_1804ef8e0(&local_6e8);
            plVar49 = auVar284._0_8_;
            dVar166 = *pdVar50;
            if ((0x7fefffffffffffff < (ulonglong)ABS(dVar166)) || ((double)local_1d8 < dVar166))
            break;
            iVar39 = 0;
            auVar107 = auVar248._0_16_;
            auVar262 = ZEXT1664(auVar107);
            iVar40 = 0;
            if (auVar248._0_8_ <= dVar166) {
              iVar40 = (uint)(fVar267 < auVar233._0_4_) - (uint)(auVar233._0_4_ < fVar267);
            }
            iVar57 = 0;
            auVar188 = auVar294._0_16_;
            auVar222 = ZEXT1664(auVar188);
            if (auVar278._0_8_ <= dVar166) {
              iVar57 = (int)local_358;
            }
            if (auVar294._0_8_ <= dVar166) {
              iVar39 = (int)local_350;
            }
            if (0xfffe < uVar93) break;
            auVar293 = ZEXT1664(local_cc8);
            auVar277 = ZEXT1664(local_cd8);
            iVar91 = iVar40 + iVar91;
            auVar106._8_8_ = 0;
            auVar106._0_8_ = dVar166;
            auVar143 = vcmpsd_avx(auVar107,auVar106,6);
            auVar130._8_8_ = 0;
            auVar130._0_8_ = auVar248._0_8_ + (double)local_7a8;
            auVar107 = vblendvpd_avx(auVar130,auVar107,auVar143);
            auVar262 = ZEXT1664(auVar107);
            auVar107 = vcmpsd_avx(auVar278._0_16_,auVar106,6);
            auVar131._8_8_ = 0;
            auVar131._0_8_ = auVar278._0_8_ + (double)local_958;
            auVar9 = vblendvpd_avx(auVar131,auVar278._0_16_,auVar107);
            iVar66 = iVar57 + iVar66;
            iVar74 = iVar74 + iVar39;
            auVar107 = vcmpsd_avx(auVar188,auVar106,6);
            auVar132._8_8_ = 0;
            auVar132._0_8_ = auVar294._0_8_ + (double)local_948._0_8_;
            auVar107 = vblendvpd_avx(auVar132,auVar188,auVar107);
            auVar222 = ZEXT1664(auVar107);
            auVar133._8_8_ = 0;
            auVar133._0_8_ = local_158;
            auVar107 = vmaxsd_avx(auVar106,auVar133);
            uVar93 = uVar93 + 1;
            local_158 = (undefined1  [8])auVar107._0_8_;
          } while (auVar107._0_8_ <= (double)local_1d8);
        }
      }
    }
  }
LAB_1804b769f:
  pfVar47 = local_140;
  uVar43 = local_118._0_8_;
  uVar88 = local_128._0_8_;
LAB_1804b6a3f:
  pfVar55 = local_f8;
  if ((((param_13 != 0) && (*(char *)(local_f8 + 0x230f584) != '\0')) ||
      ((uint)local_fc < 0x11 && (uint)local_258 < 0x11)) &&
     ((*(longlong *)(pfVar47 + 0x147c0) != 0 && (local_d58 < 0x31)))) {
    local_1068[local_d58 * 2] = (longlong *)pfVar47;
    lVar44 = local_d58 * 2;
    local_d58 = local_d58 + 1;
    local_1068[lVar44 + 1] = plVar49;
  }
LAB_1804b5be0:
  uVar88 = (ulonglong)((int)uVar88 + 1);
  goto LAB_1804b5be3;
LAB_1804bbd14:
  if ((local_168[0] & 1) == 0) {
    LOCK();
    fVar70 = local_f8[0x22dd17a];
    *(byte *)(local_f8 + 0x22dd17a) = 0;
    UNLOCK();
    if (((uint)fVar70 & 1) != 0) {
      LOCK();
      *(longlong *)(local_f8 + 0x22dd17c) = *(longlong *)(local_f8 + 0x22dd17c) + 1;
      UNLOCK();
    }
    fVar70 = local_f8[0x22c3ffe];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = local_f8[0x22c3fff];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  pfVar55 = local_f8 + 0x230f78e;
  local_1f8 = local_f8 + 0x22dd1c0;
  local_278 = (longlong **)(local_f8 + 0x22f63a2);
  local_298 = (longlong **)(local_f8 + 0x230f452);
  local_308._0_8_ = local_f8 + 0x22f6270;
  local_1b8._4_4_ = (undefined4)local_618;
  local_1b8._0_4_ = (undefined4)local_618;
  fStack_1b0 = (float)(undefined4)local_618;
  fStack_1ac = (float)(undefined4)local_618;
  local_228._4_4_ = local_318._0_4_;
  local_228._0_4_ = local_318._0_4_;
  fStack_220 = (float)local_318._0_4_;
  fStack_21c = (float)local_318._0_4_;
  local_1d8._4_4_ = local_288._0_4_;
  local_1d8._0_4_ = local_288._0_4_;
  fStack_1d0 = (float)local_288._0_4_;
  fStack_1cc = (float)local_288._0_4_;
  local_1c8 = 0;
  auVar237 = ZEXT864(0);
  uVar93 = 0;
  local_248._0_8_ = pfVar55;
  while (pfVar46 = local_f8, uVar93 < 8) {
    uVar43 = (ulonglong)uVar93;
    fVar70 = local_f8[uVar43 + 0x230f786];
    uVar59 = (ulonglong)(uint)fVar70;
    lVar48 = uVar43 * 0x10;
    pfVar47 = pfVar55 + uVar43 * 6;
    bVar38 = SUB41(fVar70,0);
    switch(*(undefined1 *)(lVar44 + 0xc + lVar48)) {
    case 1:
    case 3:
      uVar54 = 0x88;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 2:
    case 4:
      uVar54 = 0x89;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 5:
      uVar54 = 0x8a;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 6:
      uVar54 = 0x8b;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 7:
      uVar54 = 0x8d;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 8:
      uVar54 = 0x9f;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 9:
      uVar54 = 0x8e;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 10:
      uVar54 = 0x8f;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0xb:
      uVar54 = 0x90;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0xc:
      uVar54 = 0x91;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0xd:
      uVar54 = 0x92;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0xe:
      uVar54 = 0x93;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0xf:
      uVar54 = 0x94;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x10:
      uVar54 = 0x96;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x11:
      uVar54 = 0x97;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x12:
      uVar54 = 0x98;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x13:
      uVar54 = 0x99;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x14:
      uVar54 = 0x9a;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x15:
      uVar54 = 0x9b;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x16:
      uVar54 = 0x9c;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x17:
      uVar54 = 0x9d;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x18:
      uVar54 = 0x9e;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x19:
      uVar54 = 0xbb;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x1a:
      uVar54 = 0xb0;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x1b:
      uVar54 = 400;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x1c:
      uVar54 = 0xb1;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x1d:
      uVar54 = 0xb2;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x1e:
      uVar54 = 0xb3;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x1f:
      uVar54 = 0xb4;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x20:
      uVar54 = 0xb5;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x21:
      uVar54 = 0xb6;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x22:
      uVar54 = 0xb7;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x23:
      uVar54 = 0xc0;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x24:
      uVar54 = 0x8c;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x25:
      uVar54 = 0x19f;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x26:
      uVar54 = 0x1a0;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x27:
      uVar54 = 0x1a1;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x28:
      uVar54 = 0xbc;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x29:
      uVar54 = 499;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x2a:
      uVar54 = 0x95;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    case 0x2b:
      uVar54 = 0x95;
      if (param_20 == '\0') {
        iVar91 = *(int *)(lVar48 + lVar44);
        break;
      }
      goto LAB_1804bcee0;
    case 0x2c:
      uVar54 = 0x1f5;
      iVar91 = *(int *)(lVar48 + lVar44);
      break;
    default:
      goto LAB_1804bcee0;
    }
    if (iVar91 == -1) {
LAB_1804bcee0:
      local_608._0_2_ = auVar237._0_2_;
      local_608._2_1_ = auVar237[2];
      local_608._3_1_ = auVar237[3];
      local_608._4_4_ = auVar237._4_4_;
      fStack_5fc = auVar237._12_4_;
      fStack_600 = -NAN;
      fStack_5f8 = -NAN;
      uStack_5f4 = 0;
      cStack_5f2 = 0;
      cStack_5f1 = 0;
      auStack_4bd0._0_8_ = 0x1804bcf09;
      FUN_1803a9670(pfVar47);
      auStack_4bd0._0_8_ = 0x1804bcf11;
      FUN_1803a9540(&local_608);
      if ((uint)fVar70 < (uint)DAT_180733ae8) {
        if (*(int *)(DAT_1807386c8 + uVar59 * 4) != -1) {
          uVar94 = 1L << (bVar38 & 0x3f);
          uVar42 = (ulonglong)((uint)fVar70 >> 6);
          uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
          uVar88 = uVar43 >> (uVar59 & 0x3f) & 1;
          while (uVar88 != 0) {
            local_608._0_2_ = (ushort)uVar43;
            local_608._2_1_ = (char)(uVar43 >> 0x10);
            local_608._3_1_ = (char)(uVar43 >> 0x18);
            local_608._4_4_ = (float)(uVar43 >> 0x20);
            if (uVar43 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
              plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
              do {
                auStack_4bd0._0_8_ = 0x1804bcfd7;
                __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
              } while (CONCAT44(local_608._4_4_,
                                CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)
                                        )) == *plVar49);
            }
            uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
            uVar88 = uVar43 & uVar94;
          }
LAB_1804bcf53:
          *(undefined4 *)(DAT_1807386c8 + uVar59 * 4) = 0xffffffff;
          LOCK();
          puVar86 = (ulonglong *)(DAT_180738a28 + uVar42 * 8);
          *puVar86 = *puVar86 | uVar94;
          UNLOCK();
          goto code_r0x0001804bcf6e;
        }
        uVar93 = uVar93 + 1;
      }
      else {
        uVar93 = uVar93 + 1;
      }
    }
    else {
      puVar45 = (uint *)(lVar48 + lVar44);
      if ((puVar45[1] == 0xffffffff) || (puVar45[2] == 0xffffffff)) goto LAB_1804bcee0;
      uVar56 = iVar91 + ((uint)local_1dc >> 1);
      uVar43 = (ulonglong)(uVar56 - uVar56 % (uint)local_1dc) - (ulonglong)local_134;
      uVar88 = (ulonglong)(uint)local_144;
      if (uVar43 >> 0x20 == 0) {
        iVar91 = (int)((uVar43 & 0xffffffff) / uVar88);
      }
      else {
        iVar91 = (int)((longlong)uVar43 / (longlong)uVar88);
      }
      iVar66 = -iVar91;
      if (-iVar91 < 0) {
        iVar66 = iVar91;
      }
      if (local_17c < (float)iVar66) {
code_r0x0001804bc34a:
        local_608._0_2_ = 0;
        local_608._2_1_ = 0;
        local_608._3_1_ = 0;
        local_608._4_4_ = 0.0;
        fStack_5fc = 0.0;
        fStack_600 = -NAN;
        fStack_5f8 = -NAN;
        uStack_5f4 = 0;
        cStack_5f2 = 0;
        cStack_5f1 = 0;
        auStack_4bd0._0_8_ = &UNK_1804bc37e;
        FUN_1803a9670(pfVar47);
        auStack_4bd0._0_8_ = &UNK_1804bc386;
        FUN_1803a9540(&local_608);
        if (((uint)DAT_180733ae8 <= (uint)fVar70) || (*(int *)(DAT_1807386c8 + uVar59 * 4) == -1))
        goto code_r0x0001804bcf6e;
        uVar94 = 1L << (bVar38 & 0x3f);
        uVar42 = (ulonglong)((uint)fVar70 >> 6);
        uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
        uVar88 = uVar43 >> (uVar59 & 0x3f) & 1;
        while (uVar88 != 0) {
          local_608._0_2_ = (ushort)uVar43;
          local_608._2_1_ = (char)(uVar43 >> 0x10);
          local_608._3_1_ = (char)(uVar43 >> 0x18);
          local_608._4_4_ = (float)(uVar43 >> 0x20);
          if (uVar43 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
            plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
            do {
              auStack_4bd0._0_8_ = &UNK_1804bc41b;
              __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
            } while (CONCAT44(local_608._4_4_,
                              CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)))
                     == *plVar49);
          }
          uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
          uVar88 = uVar43 & uVar94;
        }
        goto LAB_1804bcf53;
      }
      uVar56 = ((uint)local_1dc >> 1) + puVar45[1];
      uVar43 = (ulonglong)(uVar56 - uVar56 % (uint)local_1dc) - (ulonglong)local_130;
      if (uVar43 >> 0x20 == 0) {
        iVar91 = (int)((uVar43 & 0xffffffff) / uVar88);
      }
      else {
        iVar91 = (int)((longlong)uVar43 / (longlong)uVar88);
      }
      iVar66 = -iVar91;
      if (-iVar91 < 0) {
        iVar66 = iVar91;
      }
      if (local_17c < (float)iVar66) goto code_r0x0001804bc34a;
      auStack_4bd0._0_8_ = &UNK_1804bc44a;
      FUN_1803c11a0(DAT_18061d600,&local_348,uVar54,param_25);
      if ((int)pppfStack_340 == -1) {
        local_608._0_2_ = 0;
        local_608._2_1_ = 0;
        local_608._3_1_ = 0;
        local_608._4_4_ = 0.0;
        fStack_5fc = 0.0;
        fStack_600 = -NAN;
        fStack_5f8 = -NAN;
        uStack_5f4 = 0;
        cStack_5f2 = 0;
        cStack_5f1 = 0;
        auStack_4bd0._0_8_ = &UNK_1804bd02f;
        FUN_1803a9670(pfVar47);
        auStack_4bd0._0_8_ = &UNK_1804bd037;
        FUN_1803a9540(&local_608);
        if (((uint)fVar70 < (uint)DAT_180733ae8) && (*(int *)(DAT_1807386c8 + uVar59 * 4) != -1)) {
          uVar94 = 1L << (bVar38 & 0x3f);
          uVar42 = (ulonglong)((uint)fVar70 >> 6);
          uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
          uVar88 = uVar43 >> (uVar59 & 0x3f) & 1;
          while (uVar88 != 0) {
            local_608._0_2_ = (ushort)uVar43;
            local_608._2_1_ = (char)(uVar43 >> 0x10);
            local_608._3_1_ = (char)(uVar43 >> 0x18);
            local_608._4_4_ = (float)(uVar43 >> 0x20);
            if (uVar43 == *(ulonglong *)(DAT_180738a28 + uVar42 * 8)) {
              plVar49 = (longlong *)(DAT_180738a28 + uVar42 * 8);
              do {
                auStack_4bd0._0_8_ = &UNK_1804bd0eb;
                __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
              } while (CONCAT44(local_608._4_4_,
                                CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)
                                        )) == *plVar49);
            }
            uVar43 = *(ulonglong *)(DAT_180738a28 + uVar42 * 8);
            uVar88 = uVar43 & uVar94;
          }
          *(undefined4 *)(DAT_1807386c8 + uVar59 * 4) = 0xffffffff;
          LOCK();
          puVar86 = (ulonglong *)(DAT_180738a28 + uVar42 * 8);
          *puVar86 = *puVar86 | uVar94;
          UNLOCK();
        }
      }
      else {
        auStack_4bd0._0_8_ = &UNK_1804bc46a;
        lVar44 = FUN_1803a9870(DAT_18061d600,&local_348);
        fVar267 = local_fc;
        local_118._0_8_ = lVar44;
        auVar107 = vinsertps_avx(ZEXT416((uint)local_260),ZEXT416((uint)(local_25c * DAT_1804fe604))
                                 ,0x10);
        auVar141._4_4_ = DAT_1804fec74;
        auVar141._0_4_ = DAT_1804fec74;
        auVar141._8_4_ = DAT_1804fec74;
        auVar141._12_4_ = DAT_1804fec74;
        auVar107 = vdivps_avx(auVar107,auVar141);
        auVar143 = vmovshdup_avx(auVar107);
        auVar188 = vmaxss_avx(auVar143,ZEXT416((uint)DAT_1804fb290));
        auVar143 = vmaxss_avx(auVar143,auVar107);
        auVar107 = vcmpss_avx(auVar188,auVar107,1);
        auVar107 = vblendvps_avx(auVar143,auVar188,auVar107);
        auVar107 = ZEXT416((uint)((auVar107._0_4_ * DAT_180532840 * local_1fc) / param_6));
        auVar262 = ZEXT1664(auVar107);
        fVar270 = (float)*(int *)(lVar44 + 0xc);
        auVar247 = ZEXT1664(CONCAT124(auVar247._4_12_,fVar270));
        fVar70 = (float)puVar45[2] / (float)(uint)local_fc + local_230;
        dVar166 = (double)puVar45[1] - local_170;
        uVar272 = 0;
        dVar167 = (double)*puVar45 - local_178;
        uVar295 = 0;
        auVar237 = ZEXT864(0);
        uVar54 = 0;
        uVar80 = 0;
        if (((char)puVar45[3] == '+') &&
           ((~*(byte *)(local_f8 + 0x230f584) & (uint)local_258 < 0x11 & (uint)local_fc < 0x11) == 1
           )) {
          local_608._0_2_ = (ushort)param_14;
          local_608._2_1_ = (char)((ulonglong)param_14 >> 0x10);
          local_608._3_1_ = (char)((ulonglong)param_14 >> 0x18);
          local_608._4_4_ = (float)((ulonglong)param_14 >> 0x20);
          auStack_4bd0._0_8_ = &UNK_1804bc575;
          fVar204 = (float)FUN_1804ce920(*puVar45,puVar45[1],0x100,&local_608);
          auVar107 = auVar262._0_16_;
          fVar270 = auVar247._0_4_;
          uVar54 = uVar272;
          uVar80 = uVar295;
          if (DAT_1804fb6e8 < fVar204) {
            auVar237 = ZEXT464((uint)(auVar262._0_4_ * ((float)*(int *)(lVar44 + 4) + DAT_1804fe5dc)
                                     ));
          }
        }
        auVar165._0_8_ = dVar166 / (double)(uint)fVar267;
        auVar165._8_8_ = uVar54;
        auVar222 = ZEXT1664(CONCAT124(auVar165._4_12_,(float)auVar165._0_8_));
        auVar142._0_8_ = dVar167 / (double)(uint)fVar267;
        auVar142._8_8_ = uVar80;
        auVar262 = ZEXT1664(CONCAT124(auVar142._4_12_,(float)auVar142._0_8_));
        auVar247 = ZEXT1664(auVar107);
        fVar70 = fVar70 + auVar107._0_4_ * fVar270 * DAT_1804fb6e8;
        local_128._0_8_ = lVar44;
        _local_158 = ZEXT416((uint)((float)*(int *)(lVar44 + 0xc) * DAT_1804fe540));
        _local_198 = ZEXT416((uint)((float)*(int *)(lVar44 + 8) * DAT_1804fe540));
        _local_168 = ZEXT416((uint)((float)*(int *)(lVar44 + 4) * DAT_1804fe540));
        fVar267 = (DAT_1804fe5d0 - *param_7) * DAT_1804fe554;
        auStack_4bd0._0_8_ = &UNK_1804bc621;
        fVar270 = cosf(fVar267);
        auStack_4bd0._0_8_ = &UNK_1804bc62f;
        fVar267 = sinf(fVar267);
        fVar249 = local_3a8 * 0.0;
        fVar97 = fStack_3a4 * 0.0;
        fVar251 = fStack_3a0 * 0.0;
        fVar279 = fStack_39c * 0.0;
        fVar224 = fVar249 + local_3b8 * 0.0 + local_3d8 + fStack_3c8 * 0.0;
        fVar226 = fVar97 + fStack_3b4 * 0.0 + fStack_3d4 + fStack_3c4 * 0.0;
        fVar228 = fVar251 + fStack_3b0 * 0.0 + fStack_3d0 + fStack_3c0 * 0.0;
        fVar240 = fVar279 + fStack_3ac * 0.0 + fStack_3cc + fStack_3bc * 0.0;
        fVar298 = fVar249 + local_3b8 * 0.0 + local_3d8 * 0.0 + fStack_3c8;
        fVar299 = fVar97 + fStack_3b4 * 0.0 + fStack_3d4 * 0.0 + fStack_3c4;
        fVar300 = fVar251 + fStack_3b0 * 0.0 + fStack_3d0 * 0.0 + fStack_3c0;
        fVar241 = fVar279 + fStack_3ac * 0.0 + fStack_3cc * 0.0 + fStack_3bc;
        fVar249 = fVar249 + local_3b8 + local_3d8 * 0.0 + fStack_3c8 * 0.0;
        fVar97 = fVar97 + fStack_3b4 + fStack_3d4 * 0.0 + fStack_3c4 * 0.0;
        fVar251 = fVar251 + fStack_3b0 + fStack_3d0 * 0.0 + fStack_3c0 * 0.0;
        fVar279 = fVar279 + fStack_3ac + fStack_3cc * 0.0 + fStack_3bc * 0.0;
        fVar271 = auVar222._0_4_;
        fVar204 = auVar262._0_4_;
        local_2b8 = local_3a8 + fVar70 * local_3b8 + fVar204 * local_3d8 + fVar271 * fStack_3c8;
        fStack_2b4 = fStack_3a4 + fVar70 * fStack_3b4 + fVar204 * fStack_3d4 + fVar271 * fStack_3c4;
        fStack_2b0 = fStack_3a0 + fVar70 * fStack_3b0 + fVar204 * fStack_3d0 + fVar271 * fStack_3c0;
        fStack_2ac = fStack_39c + fVar70 * fStack_3ac + fVar204 * fStack_3cc + fVar271 * fStack_3bc;
        fVar223 = fVar249 * 0.0;
        fVar225 = fVar97 * 0.0;
        fVar227 = fVar251 * 0.0;
        fVar296 = fVar279 * 0.0;
        fVar202 = fVar298 * 0.0 + fVar224 * 0.0;
        fVar203 = fVar299 * 0.0 + fVar226 * 0.0;
        fVar205 = fVar300 * 0.0 + fVar228 * 0.0;
        fVar206 = fVar241 * 0.0 + fVar240 * 0.0;
        fVar96 = local_2b8 * 0.0;
        fVar190 = fStack_2b4 * 0.0;
        fVar253 = fStack_2b0 * 0.0;
        fVar191 = fStack_2ac * 0.0;
        fVar70 = fVar96 + fVar223 + (float)local_1b8._0_4_ * fVar224 +
                                    fVar298 * (float)local_228._0_4_;
        fVar204 = fVar190 + fVar225 + (float)local_1b8._4_4_ * fVar226 +
                                      fVar299 * (float)local_228._4_4_;
        fVar271 = fVar253 + fVar227 + fStack_1b0 * fVar228 + fVar300 * fStack_220;
        fVar145 = fVar191 + fVar296 + fStack_1ac * fVar240 + fVar241 * fStack_21c;
        fVar224 = fVar96 + fVar223 + fVar224 * (float)local_1d8._0_4_ +
                                     (float)local_1b8._0_4_ * fVar298;
        fVar226 = fVar190 + fVar225 + fVar226 * (float)local_1d8._4_4_ +
                                      (float)local_1b8._4_4_ * fVar299;
        fVar228 = fVar253 + fVar227 + fVar228 * fStack_1d0 + fStack_1b0 * fVar300;
        fVar240 = fVar191 + fVar296 + fVar240 * fStack_1cc + fStack_1ac * fVar241;
        fVar96 = fVar96 + fVar202 + fVar249;
        fVar190 = fVar190 + fVar203 + fVar97;
        fVar253 = fVar253 + fVar205 + fVar251;
        fVar191 = fVar191 + fVar206 + fVar279;
        local_2b8 = local_2b8 + fVar223 + fVar202;
        fStack_2b4 = fStack_2b4 + fVar225 + fVar203;
        fStack_2b0 = fStack_2b0 + fVar227 + fVar205;
        fStack_2ac = fStack_2ac + fVar296 + fVar206;
        auVar261._0_4_ = fVar70 * 0.0;
        auVar261._4_4_ = fVar204 * 0.0;
        auVar261._8_4_ = fVar271 * 0.0;
        auVar261._12_4_ = fVar145 * 0.0;
        auVar120._0_4_ = fVar224 * fVar267;
        auVar120._4_4_ = fVar226 * fVar267;
        auVar120._8_4_ = fVar228 * fVar267;
        auVar120._12_4_ = fVar240 * fVar267;
        auVar107 = vsubps_avx(auVar261,auVar120);
        fVar97 = local_2b8 * 0.0;
        fVar251 = fStack_2b4 * 0.0;
        fVar279 = fStack_2b0 * 0.0;
        fVar202 = fStack_2ac * 0.0;
        auVar121._0_4_ = fVar97 + fVar96 * 0.0 + fVar70 + fVar224 * 0.0;
        auVar121._4_4_ = fVar251 + fVar190 * 0.0 + fVar204 + fVar226 * 0.0;
        auVar121._8_4_ = fVar279 + fVar253 * 0.0 + fVar271 + fVar228 * 0.0;
        auVar121._12_4_ = fVar202 + fVar191 * 0.0 + fVar145 + fVar240 * 0.0;
        fVar271 = fVar97 + fVar267 * fVar96 + auVar261._0_4_ + fVar270 * fVar224;
        fVar249 = fVar251 + fVar267 * fVar190 + auVar261._4_4_ + fVar270 * fVar226;
        fVar203 = fVar279 + fVar267 * fVar253 + auVar261._8_4_ + fVar270 * fVar228;
        fVar225 = fVar202 + fVar267 * fVar191 + auVar261._12_4_ + fVar270 * fVar240;
        auVar236._0_4_ = fVar97 + fVar270 * fVar96 + auVar107._0_4_;
        auVar236._4_4_ = fVar251 + fVar270 * fVar190 + auVar107._4_4_;
        auVar236._8_4_ = fVar279 + fVar270 * fVar253 + auVar107._8_4_;
        auVar236._12_4_ = fVar202 + fVar270 * fVar191 + auVar107._12_4_;
        local_2b8 = local_2b8 + fVar96 * 0.0 + auVar261._0_4_ + fVar224 * 0.0;
        fStack_2b4 = fStack_2b4 + fVar190 * 0.0 + auVar261._4_4_ + fVar226 * 0.0;
        fStack_2b0 = fStack_2b0 + fVar253 * 0.0 + auVar261._8_4_ + fVar228 * 0.0;
        fStack_2ac = fStack_2ac + fVar191 * 0.0 + auVar261._12_4_ + fVar240 * 0.0;
        auVar184._0_4_ = fVar271 * 0.0;
        auVar184._4_4_ = fVar249 * 0.0;
        auVar184._8_4_ = fVar203 * 0.0;
        auVar184._12_4_ = fVar225 * 0.0;
        auVar107 = vshufps_avx(auVar121,auVar121,0xe9);
        auVar188 = vshufps_avx(auVar184,auVar184,0xe9);
        auVar200._0_4_ = auVar107._0_4_ * 0.0 + auVar188._0_4_;
        auVar200._4_4_ = auVar107._4_4_ * 0.0 + auVar188._4_4_;
        auVar200._8_4_ = auVar107._8_4_ * 0.0 + auVar188._8_4_;
        auVar200._12_4_ = auVar107._12_4_ * 0.0 + auVar188._12_4_;
        auVar188 = vshufps_avx(auVar121,auVar121,0xff);
        auVar143 = vshufps_avx(auVar184,auVar184,0xff);
        auVar107 = vblendps_avx(auVar236,ZEXT416((uint)(auVar121._0_4_ * 0.0 + auVar184._0_4_)),3);
        auVar98 = vshufps_avx(auVar107,auVar200,0x4c);
        auVar107 = vinsertps_avx(auVar236,ZEXT416((uint)(auVar143._0_4_ + auVar188._0_4_ * 0.0)),
                                 0x30);
        fVar70 = auVar236._0_4_ * 0.0;
        fVar267 = auVar236._4_4_ * 0.0;
        fVar270 = auVar236._8_4_ * 0.0;
        fVar204 = auVar236._12_4_ * 0.0;
        auVar188 = vshufps_avx(auVar98,auVar98,0x78);
        fVar97 = local_2b8 * 0.0;
        fVar251 = fStack_2b4 * 0.0;
        fVar279 = fStack_2b0 * 0.0;
        fVar202 = fStack_2ac * 0.0;
        fVar145 = auVar121._0_4_ + auVar184._0_4_ + fVar70 + fVar97;
        fVar226 = auVar121._4_4_ + auVar184._4_4_ + fVar267 + fVar251;
        fVar240 = auVar121._8_4_ + auVar184._8_4_ + fVar270 + fVar279;
        fVar96 = auVar121._12_4_ + auVar184._12_4_ + fVar204 + fVar202;
        fVar205 = fVar97 + fVar70 + auVar121._0_4_ * 0.0 + fVar271;
        fVar206 = fVar251 + fVar267 + auVar121._4_4_ * 0.0 + fVar249;
        fVar223 = fVar279 + fVar270 + auVar121._8_4_ * 0.0 + fVar203;
        fVar225 = fVar202 + fVar204 + auVar121._12_4_ * 0.0 + fVar225;
        fVar97 = fVar97 + auVar188._0_4_ + auVar107._0_4_;
        fVar251 = fVar251 + auVar188._4_4_ + auVar107._4_4_;
        fVar279 = fVar279 + auVar188._8_4_ + auVar107._8_4_;
        fVar202 = fVar202 + auVar188._12_4_ + auVar107._12_4_;
        fVar271 = auVar237._0_4_;
        local_2b8 = local_2b8 + fVar70 + fVar271 * auVar121._0_4_ + auVar184._0_4_;
        fStack_2b4 = fStack_2b4 + fVar267 + fVar271 * auVar121._4_4_ + auVar184._4_4_;
        fStack_2b0 = fStack_2b0 + fVar270 + fVar271 * auVar121._8_4_ + auVar184._8_4_;
        fStack_2ac = fStack_2ac + fVar204 + fVar271 * auVar121._12_4_ + auVar184._12_4_;
        fVar271 = fVar205 * 0.0;
        fVar224 = fVar206 * 0.0;
        fVar228 = fVar223 * 0.0;
        fVar249 = fVar225 * 0.0;
        fVar300 = auVar247._0_4_;
        fVar227 = fVar97 * 0.0;
        fVar296 = fVar251 * 0.0;
        fVar298 = fVar279 * 0.0;
        fVar299 = fVar202 * 0.0;
        fVar190 = local_2b8 * 0.0;
        fVar253 = fStack_2b4 * 0.0;
        fVar191 = fStack_2b0 * 0.0;
        fVar203 = fStack_2ac * 0.0;
        fVar70 = fVar190 + fVar227 + fVar145 * fVar300 + fVar271;
        fVar267 = fVar253 + fVar296 + fVar226 * fVar300 + fVar224;
        fVar270 = fVar191 + fVar298 + fVar240 * fVar300 + fVar228;
        fVar204 = fVar203 + fVar299 + fVar96 * fVar300 + fVar249;
        fVar145 = fVar145 * 0.0;
        fVar226 = fVar226 * 0.0;
        fVar240 = fVar240 * 0.0;
        fVar96 = fVar96 * 0.0;
        fVar205 = fVar190 + fVar227 + fVar145 + fVar300 * fVar205;
        fVar206 = fVar253 + fVar296 + fVar226 + fVar300 * fVar206;
        fVar223 = fVar191 + fVar298 + fVar240 + fVar300 * fVar223;
        fVar225 = fVar203 + fVar299 + fVar96 + fVar300 * fVar225;
        fVar145 = fVar145 + fVar271;
        fVar226 = fVar226 + fVar224;
        fVar240 = fVar240 + fVar228;
        fVar96 = fVar96 + fVar249;
        fVar190 = fVar190 + fVar300 * fVar97 + fVar145;
        fVar253 = fVar253 + fVar300 * fVar251 + fVar226;
        fVar191 = fVar191 + fVar300 * fVar279 + fVar240;
        fVar203 = fVar203 + fVar300 * fVar202 + fVar96;
        local_2b8 = local_2b8 + fVar227 + fVar145;
        fStack_2b4 = fStack_2b4 + fVar296 + fVar226;
        fStack_2b0 = fStack_2b0 + fVar298 + fVar240;
        fStack_2ac = fStack_2ac + fVar299 + fVar96;
        stack0xfffffffffffffd1c = fStack_2b4 * 0.0 + fVar253 * 0.0 + fVar267 + fVar206 * 0.0;
        local_2e8._0_4_ = local_2b8 * 0.0 + fVar190 * 0.0 + fVar70 + fVar205 * 0.0;
        auStack_2e0._0_4_ = fStack_2b0 * 0.0 + fVar191 * 0.0 + fVar270 + fVar223 * 0.0;
        auStack_2e0._4_4_ = fStack_2ac * 0.0 + fVar203 * 0.0 + fVar204 + fVar225 * 0.0;
        uStack_2d8._0_4_ = local_2b8 * 0.0 + fVar190 * 0.0 + fVar70 * 0.0 + fVar205;
        uStack_2d8._4_4_ = fStack_2b4 * 0.0 + fVar253 * 0.0 + fVar267 * 0.0 + fVar206;
        uStack_2d0._0_4_ = fStack_2b0 * 0.0 + fVar191 * 0.0 + fVar270 * 0.0 + fVar223;
        uStack_2d0._4_4_ = fStack_2ac * 0.0 + fVar203 * 0.0 + fVar204 * 0.0 + fVar225;
        fStack_2c0 = fStack_2b0 * 0.0 + fVar191 + fVar270 * 0.0 + fVar223 * 0.0;
        fStack_2bc = fStack_2ac * 0.0 + fVar203 + fVar204 * 0.0 + fVar225 * 0.0;
        local_2c8 = CONCAT44(fStack_2b4 * 0.0 + fVar253 + fVar267 * 0.0 + fVar206 * 0.0,
                             local_2b8 * 0.0 + fVar190 + fVar70 * 0.0 + fVar205 * 0.0);
        auVar185._4_4_ = local_168;
        auVar185._0_4_ = local_168;
        auVar185._8_4_ = local_168;
        auVar185._12_4_ = local_168;
        local_2b8 = local_2b8 +
                    (float)local_158._0_4_ * fVar190 +
                    (float)local_168 * fVar70 + (float)local_198._0_4_ * fVar205;
        fStack_2b4 = fStack_2b4 +
                     (float)local_158._0_4_ * fVar253 +
                     (float)local_168 * fVar267 + (float)local_198._0_4_ * fVar206;
        fStack_2b0 = fStack_2b0 +
                     (float)local_158._0_4_ * fVar191 +
                     (float)local_168 * fVar270 + (float)local_198._0_4_ * fVar223;
        fStack_2ac = fStack_2ac +
                     (float)local_158._0_4_ * fVar203 +
                     (float)local_168 * fVar204 + (float)local_198._0_4_ * fVar225;
        uVar56 = puVar45[3];
        if ((param_13 != 0) && ((char)uVar56 == ',')) {
          auVar237 = ZEXT1664(auVar185);
          auStack_4bd0._0_8_ = &UNK_1804bc909;
          uVar54 = local_128._0_8_;
          cVar37 = FUN_1804c27e0(&local_8c0,local_2e8,local_128._0_8_);
          uVar41 = (undefined4)((ulonglong)uVar54 >> 0x20);
          auVar185 = auVar237._0_16_;
          if (cVar37 != '\0') {
            local_4f0 = 0;
            uStack_50c = 0;
            local_508 = 0;
            uStack_504 = 0;
            fStack_5ec = 0.0;
            local_528 = (float *)0x0;
            auStack_520 = ZEXT420(0);
            local_548 = ZEXT1228((undefined1  [12])0x0);
            local_568 = ZEXT1228((undefined1  [12])0x0);
            local_588 = 0;
            auStack_587 = ZEXT1127((undefined1  [11])0x0);
            uStack_5a0 = 0;
            uStack_598 = 0;
            uStack_590 = 0;
            uStack_5c0 = 0;
            uStack_5b8 = 0;
            uStack_5b0 = 0;
            local_5e8 = 0.0;
            fStack_5e4 = 0.0;
            fStack_5e0 = 0.0;
            fStack_5dc = 0.0;
            fStack_5d8 = 0.0;
            fStack_5d4 = 0.0;
            fStack_5d0 = 0.0;
            fStack_5f8 = (float)s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._16_4_;
            uStack_5f4 = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._20_2_;
            cStack_5f2 = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2[0x16];
            cStack_5f1 = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2[0x17];
            fStack_5f0 = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._24_4_;
            local_608._0_2_ = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._0_2_;
            local_608._2_1_ = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2[2];
            local_608._3_1_ = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2[3];
            local_608._4_4_ = s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._4_4_;
            fStack_600 = (float)s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._8_4_;
            fStack_5fc = (float)s_DAILY_QUEST_UNAVAILABLE_HERE_1805420b2._12_4_;
            local_500 = 1;
            local_4fc = DAT_180513100;
            local_4f4 = 0x430c0000;
            auStack_4bd0._0_8_ = &UNK_1804bc9b0;
            fStack_5cc = fStack_5ec;
            local_5c8 = local_528;
            uStack_5ac = fStack_5ec;
            local_5a8 = local_528;
            uStack_58c = fStack_5ec;
            uStack_56c = fStack_5ec;
            uStack_54c = fStack_5ec;
            uStack_52c = fStack_5ec;
            FUN_18021c390(local_1f8,&local_608);
            local_4f0 = 0;
            local_508 = 0;
            uStack_504 = 0;
            local_528 = SUB168(ZEXT416(0),3);
            auStack_520 = ZEXT520(0);
            uStack_50c = 0;
            auVar33 = SUB1613(ZEXT416(0),3);
            local_548 = ZEXT1328(auVar33);
            uStack_52c = 0;
            local_568 = ZEXT1328(auVar33);
            uStack_54c = 0;
            local_588 = 0;
            auStack_587 = ZEXT1227((undefined1  [12])0x0);
            uStack_56c = 0;
            uStack_5a0 = 0;
            uStack_598 = 0;
            uStack_590 = 0;
            uStack_58c = 0;
            uStack_5c0 = 0;
            uStack_5b8 = 0;
            uStack_5b0 = 0;
            uStack_5ac = 0;
            local_5e8 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._32_4_;
            fStack_5e4._0_1_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[0x24];
            fStack_5e4._1_3_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._37_3_;
            fStack_5e0 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._40_4_;
            fStack_5dc._0_1_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[0x2c];
            fStack_5dc._1_3_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._45_3_;
            fStack_5d8 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._48_4_;
            fStack_5d4._0_1_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[0x34];
            fStack_5d4._1_3_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._53_3_;
            fStack_5d0 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._56_4_;
            fStack_5cc = (float)(uint)s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[0x3c];
            local_608._0_2_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._0_2_;
            local_608._2_1_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[2];
            local_608._3_1_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[3];
            local_608._4_4_ = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._4_4_;
            fStack_600 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._8_4_;
            fStack_5fc = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._12_4_;
            fStack_5f8 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._16_4_;
            uStack_5f4 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._20_2_;
            cStack_5f2 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[0x16];
            cStack_5f1 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb[0x17];
            fStack_5f0 = s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._24_4_;
            fStack_5ec = (float)(CONCAT35(s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._29_3_,
                                          s_RETURN_TO_A_GUILD_RECEPTIONIST_A_1805473bb._24_5_) >>
                                0x20);
            local_500 = 1;
            local_4fc = CONCAT44(DAT_1804fef74,DAT_1804fef74);
            local_4f4 = 0x437f0000;
            puVar64 = &local_608;
            auStack_4bd0._0_8_ = &UNK_1804bca4c;
            local_5c8 = local_528;
            local_5a8 = local_528;
            FUN_18021c390(local_278,puVar64);
            auVar101 = _local_158;
            auVar98 = _local_168;
            auVar143 = _local_198;
            auVar188 = local_288;
            auVar107 = vpcmpeqd_avx((undefined1  [16])0x0,_DAT_18061cdec);
            iVar91 = 1;
            iVar66 = 1;
            if ((((SUB161(auVar107 >> 0x1f,0) & 1) == 0 && (SUB161(auVar107 >> 0x3f,0) & 1) == 0) &&
                (SUB161(auVar107 >> 0x5f,0) & 1) == 0) && -1 < auVar107[0xf]) {
              local_198._4_4_ = 0;
              local_198._0_4_ = DAT_18061cf44;
              _fStack_190 = auVar143._8_8_;
              local_288._4_4_ = 0;
              local_288._0_4_ = DAT_18061cf10;
              local_288._8_8_ = auVar188._8_8_;
              auStack_164._0_4_ = 0;
              local_168 = (undefined1  [4])DAT_18061cf4c;
              stack0xfffffffffffffea0 = auVar98._8_8_;
              local_158._4_4_ = 0;
              local_158._0_4_ = DAT_18061cf50;
              _fStack_150 = auVar101._8_8_;
              local_318._0_4_ = DAT_18061cf34;
              local_1c8 = DAT_18061ce7c;
              uStack_1c4 = 0;
              auVar35._8_8_ = 0;
              auVar35._0_8_ = local_2f8._8_8_;
              local_2f8 = auVar35 << 0x40;
              local_618 = (ulonglong)DAT_18061cf20;
              local_868 = (ulonglong)DAT_18061cf2c;
              puVar64 = (undefined8 *)(ulonglong)DAT_18061cf0c;
              local_2f8._0_4_ = DAT_18061cf48;
              iVar91 = DAT_18061ceb4 +
                       DAT_18061cf54 + DAT_18061cf1c + iRam000000018061cf40 +
                       DAT_18061cf50 * 3 + DAT_18061cf38 * 3 +
                       DAT_18061cf00 * 5 +
                       DAT_18061cf4c * 8 + DAT_18061ce7c * 10 + DAT_18061cf10 * 6 +
                       (DAT_18061cf44 + DAT_18061cf20 + DAT_18061cf34) * 4 +
                       (DAT_18061cf0c + DAT_18061cf2c + DAT_18061cf48 + DAT_18061cf18) * 2 +
                       DAT_18061cf08 + DAT_18061cf3c + 1;
              uVar41 = 0;
              iVar66 = iRam000000018061cf40 + DAT_18061cf48 + DAT_18061cf4c + DAT_18061cf34 +
                       DAT_18061cf54 +
                       DAT_18061ce7c * 3 + DAT_18061cf2c * 3 + (DAT_18061cf00 + DAT_18061cf10) * 4 +
                       (DAT_18061cf50 + DAT_18061cf20) * 2 + DAT_18061cf0c + DAT_18061cf60 +
                       DAT_18061cf04 + DAT_18061cf1c + DAT_18061cf44 + 1;
              local_878 = puVar64;
            }
            uVar65 = (undefined4)((ulonglong)puVar64 >> 0x20);
            if (iVar91 < iVar66) {
              iVar91 = iVar66;
            }
            auVar122._0_4_ =
                 (local_184 * (float)((uint)DAT_18071e9fc & DAT_1804fe928) * (float)iVar91) /
                 DAT_1804fe5f8;
            auVar122._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar107 = vmaxss_avx(auVar122,ZEXT416((uint)DAT_1804fb290));
            auVar186._0_4_ = (local_184 * _UNK_180532844) / auVar107._0_4_;
            auVar186._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar107 = vminss_avx(auVar186,ZEXT416((uint)(local_12c * DAT_1804fe99c)));
            auVar247 = ZEXT1664(auVar107);
            auVar143 = vminss_avx(ZEXT416((uint)(auVar122._0_4_ * auVar107._0_4_ * DAT_1804fef7c +
                                                DAT_1804fe5f0)),
                                  ZEXT416((uint)(local_184 * DAT_180512460)));
            fVar70 = (local_180 * (float)((uint)DAT_18071ea10 & DAT_1804fe928) * auVar107._0_4_ *
                     DAT_1804feb8c) / DAT_1804fe5ec;
            auVar262 = ZEXT464((uint)fVar70);
            auVar188 = vmaxss_avx(auVar143,ZEXT416((uint)local_2a8));
            auVar143 = ZEXT416((uint)(local_184 - auVar143._0_4_));
            auVar107 = vcmpss_avx(auVar143,ZEXT416((uint)local_2a8),1);
            auVar107 = vblendvps_avx(auVar188,auVar143,auVar107);
            auVar222 = ZEXT1664(auVar107);
            auVar237 = ZEXT464((uint)(local_180 * _UNK_180532848));
            auVar188 = vmaxss_avx(ZEXT416((uint)((local_180 - (fVar70 + fVar70)) + DAT_1804fe600)),
                                  ZEXT416((uint)(local_180 * DAT_1804fe6c8)));
            auVar107 = ZEXT416((uint)(local_180 * _UNK_180532848 + (local_180 - local_2a8._4_4_)));
            auVar143 = vmaxss_avx(ZEXT416((uint)(local_180 * DAT_1804fe6c8)),auVar107);
            auVar107 = vcmpss_avx(auVar188,auVar107,1);
            auVar107 = vblendvps_avx(auVar143,auVar188,auVar107);
            auVar238 = ZEXT1664(auVar107);
            local_608._0_2_ = 0;
            local_608._2_1_ = 0;
            local_608._3_1_ = 0;
            local_608._4_4_ = 0.0;
            fStack_600 = 0.0;
            if (((uint)local_f8[0x230f53e] & 1) != 0) {
              auStack_4bd0._0_8_ = &UNK_1804bcd3b;
              iVar91 = _Mtx_trylock(local_298,auVar143._0_8_);
              if (iVar91 == 0) {
                if ((*(char *)(local_f8 + 0x230f53d) == '\x01') &&
                   (*(longlong *)(local_f8 + 0x230f542) == *(longlong *)(local_f8 + 0x230f540))) {
                  uVar80 = CONCAT44(uVar41,(int)auVar238._0_4_);
                  uVar54 = CONCAT44(uVar65,(int)auVar222._0_4_);
                  local_4ba8 = (ushort *)&local_608;
                  local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,1);
                  auVar237 = ZEXT1664(auVar247._0_16_);
                  auStack_4bd0._0_8_ = &UNK_1804bcd94;
                  FUN_1801dbe80(local_278,uVar54,uVar80,auVar247._0_8_);
                  uVar65 = (undefined4)((ulonglong)uVar54 >> 0x20);
                  uVar41 = (undefined4)((ulonglong)uVar80 >> 0x20);
                }
                auStack_4bd0._0_8_ = &UNK_1804bcda0;
                _Mtx_unlock(local_298);
              }
            }
            auVar185 = auVar237._0_16_;
            local_608._0_2_ = 0;
            local_608._2_1_ = 0;
            local_608._3_1_ = 0;
            local_608._4_4_ = 0.0;
            fStack_600 = 0.0;
            pfVar55 = local_f8;
            if (((uint)local_f8[0x22f635c] & 1) != 0) {
              auStack_4bd0._0_8_ = &UNK_1804bcdd1;
              pfVar55 = (float *)_Mtx_trylock(local_308._0_8_);
              auVar185 = auVar237._0_16_;
              if ((int)pfVar55 == 0) {
                if ((*(char *)(local_f8 + 0x22f635b) == '\x01') &&
                   (*(longlong *)(local_f8 + 0x22f6360) == *(longlong *)(local_f8 + 0x22f635e))) {
                  local_4ba8 = (ushort *)&local_608;
                  local_4ba0 = (undefined4 *)CONCAT44(local_4ba0._4_4_,1);
                  auVar237 = ZEXT1664(auVar247._0_16_);
                  auStack_4bd0._0_8_ = &UNK_1804bce2d;
                  FUN_1801dbe80(local_1f8,CONCAT44(uVar65,(int)auVar222._0_4_),
                                CONCAT44(uVar41,(int)(auVar238._0_4_ + auVar262._0_4_)),
                                auVar247._0_8_);
                }
                auStack_4bd0._0_8_ = &UNK_1804bce39;
                pfVar55 = (float *)_Mtx_unlock(local_308._0_8_);
                auVar185 = auVar237._0_16_;
              }
            }
            local_1c8 = (uint)CONCAT71((int7)((ulonglong)pfVar55 >> 8),1);
          }
        }
        auVar123._4_4_ = DAT_1804fb290;
        auVar123._0_4_ = DAT_1804fb290;
        auVar123._8_4_ = DAT_1804fb290;
        auVar123._12_4_ = DAT_1804fb290;
        local_608._0_2_ = SUB42(DAT_1804fb290,0);
        local_608._2_1_ = (char)((uint)DAT_1804fb290 >> 0x10);
        local_608._3_1_ = (char)((uint)DAT_1804fb290 >> 0x18);
        local_608._4_4_ = DAT_1804fb290;
        fStack_600 = DAT_1804fb290;
        fStack_5fc = DAT_1804fb290;
        fStack_5f8 = 0.0;
        uStack_5f4 = 0;
        cStack_5f2 = 0;
        cStack_5f1 = 0;
        if ((char)uVar56 == ',') {
          fStack_5f0 = DAT_1804fbfd4;
        }
        else {
          fStack_5f0 = *(float *)(&UNK_180532850 + (ulonglong)((char)puVar45[3] == '*') * 4);
        }
        uVar54 = vmovlps_avx(auVar123);
        fStack_5ec = (float)uVar54;
        local_5e8 = (float)((ulonglong)uVar54 >> 0x20);
        lVar44 = local_118._0_8_ + 0x64068;
        auVar247 = ZEXT1664(auVar185);
        auStack_4bd0._0_8_ = &UNK_1804bd131;
        iVar91 = _Mtx_lock(lVar44);
        if (iVar91 != 0) goto code_r0x0001804be216;
        lVar48 = local_128._0_8_;
        if (*(int *)(local_128._0_8_ + 0x640b4) == 0x7fffffff) goto code_r0x0001804be220;
        lVar48 = *(longlong *)(local_128._0_8_ + 0x64030);
        uVar56 = *(uint *)(local_128._0_8_ + 0x64010);
        auStack_4bd0._0_8_ = &UNK_1804bd16a;
        _Mtx_unlock(lVar44);
        auVar107 = vpermilps_avx(local_218,0xed);
        local_3f0 = (float **)vmovlps_avx(auVar107);
        local_3e8 = CONCAT44(local_3e8._4_4_,local_208._4_4_);
        local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,-(uint)(lVar48 == 0) | uVar56);
        local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
        auStack_4bd0._0_8_ = &UNK_1804bd1b6;
        local_4b98._0_8_ = &local_608;
        FUN_180219f30(&DAT_180733ae8,uVar59,local_2e8,&local_3f0);
        auStack_4bd0._0_8_ = &UNK_1804bd1c5;
        FUN_1803a9670(pfVar47);
        auVar237 = ZEXT864(0);
        pfVar55 = (float *)local_248._0_8_;
      }
      auStack_4bd0._0_8_ = &UNK_1804bd1dc;
      FUN_1803a9540(&local_348);
code_r0x0001804bcf6e:
      uVar93 = uVar93 + 1;
      lVar44 = param_19;
    }
  }
  if ((local_1c8 & 1) == 0) {
    LOCK();
    fVar70 = local_f8[0x22f635c];
    *(byte *)(local_f8 + 0x22f635c) = 0;
    UNLOCK();
    if (((uint)fVar70 & 1) != 0) {
      LOCK();
      *(longlong *)(local_f8 + 0x22f635e) = *(longlong *)(local_f8 + 0x22f635e) + 1;
      UNLOCK();
    }
    fVar70 = local_f8[0x22dd1e0];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = local_f8[0x22dd1e1];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    LOCK();
    fVar70 = local_f8[0x230f53e];
    *(byte *)(local_f8 + 0x230f53e) = 0;
    UNLOCK();
    if (((uint)fVar70 & 1) != 0) {
      LOCK();
      *(longlong *)(local_f8 + 0x230f540) = *(longlong *)(local_f8 + 0x230f540) + 1;
      UNLOCK();
    }
    fVar70 = local_f8[0x22f63c2];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = local_f8[0x22f63c3];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_18072ff28) {
      if (((*(ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807335d0 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807335d0 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180733930 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
  }
  if (local_19c < 0xc9) {
    fVar70 = DAT_180733ae8;
    do {
      uVar43 = (ulonglong)local_19c;
      fVar267 = pfVar46[uVar43 + 0x230f598];
      uVar59 = (ulonglong)(uint)fVar267;
      if (((uint)fVar267 < (uint)fVar70) && (*(int *)(DAT_1807386c8 + uVar59 * 4) != -1)) {
        uVar42 = 1L << (SUB41(fVar267,0) & 0x3f);
        uVar94 = (ulonglong)((uint)fVar267 >> 6);
        uVar43 = *(ulonglong *)(DAT_180738a28 + uVar94 * 8);
        uVar88 = uVar43 >> (uVar59 & 0x3f) & 1;
        while (uVar88 != 0) {
          local_608._0_2_ = (ushort)uVar43;
          local_608._2_1_ = (char)(uVar43 >> 0x10);
          local_608._3_1_ = (char)(uVar43 >> 0x18);
          local_608._4_4_ = (float)(uVar43 >> 0x20);
          if (uVar43 == *(ulonglong *)(DAT_180738a28 + uVar94 * 8)) {
            plVar49 = (longlong *)(DAT_180738a28 + uVar94 * 8);
            do {
              auStack_4bd0._0_8_ = 0x1804bd4b7;
              __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
            } while (CONCAT44(local_608._4_4_,
                              CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)))
                     == *plVar49);
          }
          uVar43 = *(ulonglong *)(DAT_180738a28 + uVar94 * 8);
          uVar88 = uVar43 & uVar42;
        }
        *(undefined4 *)(DAT_1807386c8 + uVar59 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + uVar94 * 8);
        *puVar86 = *puVar86 | uVar42;
        UNLOCK();
        uVar43 = (ulonglong)local_19c;
        fVar70 = DAT_180733ae8;
      }
      fVar267 = pfVar46[uVar43 + 0x230f661];
      uVar43 = (ulonglong)(uint)fVar267;
      if (((uint)fVar267 < (uint)fVar70) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        uVar42 = 1L << (SUB41(fVar267,0) & 0x3f);
        uVar94 = (ulonglong)((uint)fVar267 >> 6);
        uVar59 = *(ulonglong *)(DAT_180738a28 + uVar94 * 8);
        uVar88 = uVar59 >> (uVar43 & 0x3f) & 1;
        while (uVar88 != 0) {
          local_608._0_2_ = (ushort)uVar59;
          local_608._2_1_ = (char)(uVar59 >> 0x10);
          local_608._3_1_ = (char)(uVar59 >> 0x18);
          local_608._4_4_ = (float)(uVar59 >> 0x20);
          if (uVar59 == *(ulonglong *)(DAT_180738a28 + uVar94 * 8)) {
            plVar49 = (longlong *)(DAT_180738a28 + uVar94 * 8);
            do {
              auStack_4bd0._0_8_ = 0x1804bd517;
              __std_atomic_wait_direct(plVar49,&local_608,8,0xffffffff);
            } while (CONCAT44(local_608._4_4_,
                              CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608)))
                     == *plVar49);
          }
          uVar59 = *(ulonglong *)(DAT_180738a28 + uVar94 * 8);
          uVar88 = uVar59 & uVar42;
        }
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + uVar94 * 8);
        *puVar86 = *puVar86 | uVar42;
        UNLOCK();
        fVar70 = DAT_180733ae8;
      }
      local_19c = local_19c + 1;
    } while (local_19c < 0xc9);
  }
  if ((*(char *)(local_8a0 + 0x1019fec4) != '\x01') || (*(int *)(local_8a0 + 0x1019fb38) == -1)) {
    fVar70 = pfVar46[0x230f58f];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = pfVar46[0x230f58e];
    uVar43 = (ulonglong)(uint)fVar70;
    if ((uint)fVar70 < (uint)DAT_180733ae8) {
      if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) &
           1) == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
        *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
        LOCK();
        puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
        *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
        UNLOCK();
      }
    }
    fVar70 = pfVar46[0x230f590];
    if ((uint)DAT_180733ae8 <= (uint)fVar70) goto LAB_1804bddfc;
LAB_1804bddbc:
    uVar43 = (ulonglong)(uint)fVar70;
    if (((*(ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8) >> (uVar43 & 0x3f) & 1)
         == 0) && (*(int *)(DAT_1807386c8 + uVar43 * 4) != -1)) {
      *(undefined4 *)(DAT_1807386c8 + uVar43 * 4) = 0xffffffff;
      LOCK();
      puVar86 = (ulonglong *)(DAT_180738a28 + (ulonglong)((uint)fVar70 >> 6) * 8);
      *puVar86 = *puVar86 | 1L << (SUB41(fVar70,0) & 0x3f);
      UNLOCK();
    }
LAB_1804bddfc:
    plVar49 = plStack_640;
    if (plStack_640 != (longlong *)0x0) {
      LOCK();
      plVar53 = plStack_640 + 1;
      *(int *)plVar53 = (int)*plVar53 + -1;
      UNLOCK();
      if ((int)*plVar53 == 0) {
        auStack_4bd0._0_8_ = 0x1804bde16;
        (**(code **)*plStack_640)(plStack_640);
        LOCK();
        piVar1 = (int *)((longlong)plVar49 + 0xc);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          auStack_4bd0._0_8_ = 0x1804bde25;
          (**(code **)(*plVar49 + 8))(plVar49);
        }
      }
    }
    return;
  }
  auVar237 = ZEXT464((uint)((local_12c * DAT_1805327c0) / param_6));
  auStack_4bd0._0_8_ = 0x1804bd578;
  pfVar47 = (float *)FUN_1803a9870(DAT_18061d600,local_8a0 + 0x1019fb30);
  auVar124._8_8_ = 0;
  auVar124._0_8_ = *(ulonglong *)(local_250 + 0x28);
  auVar144._8_8_ = 0;
  auVar144._0_8_ = DAT_180502070;
  auVar107 = vunpcklps_avx(auVar124,auVar144);
  auVar143 = vsubpd_avx(auVar107,_DAT_180502080);
  auVar107 = vshufpd_avx(auVar143,auVar143,1);
  auVar125._8_8_ = 0;
  auVar125._0_8_ = *(ulonglong *)(local_250 + 0x20);
  auVar188 = vunpcklps_avx(auVar125,auVar144);
  auVar98 = vsubpd_avx(auVar188,_DAT_180502080);
  auVar188 = vshufpd_avx(auVar98,auVar98,1);
  dVar166 = (double)(uint)local_fc;
  fVar70 = (float)(((auVar188._0_8_ + auVar98._0_8_) * DAT_180502090 - (double)local_ce8._0_8_) /
                  dVar166);
  fVar267 = (float)(((auVar107._0_8_ + auVar143._0_8_) * DAT_180502090 - (double)local_cf8._0_8_) /
                   dVar166);
  auVar187._8_8_ = 0;
  auVar187._0_8_ = *(ulonglong *)(local_250 + 0x30);
  auVar201._8_8_ = 0;
  auVar201._0_8_ = local_888;
  auVar188 = vpunpcklqdq_avx(auVar187,auVar201);
  auVar107 = vpblendd_avx2(auVar188,(undefined1  [16])0x0,10);
  auVar107 = vpor_avx(auVar107,_DAT_180501b50);
  auVar188 = vpsrlq_avx(auVar188,0x20);
  auVar188 = vpor_avx(auVar188,_DAT_180502010);
  auVar188 = vsubpd_avx(auVar188,_DAT_180502020);
  auVar189._0_8_ = (auVar107._0_8_ + auVar188._0_8_) * _DAT_180502030;
  auVar189._8_8_ = (auVar107._8_8_ + auVar188._8_8_) * _UNK_180502038;
  auVar107 = vshufpd_avx(auVar189,auVar189,1);
  fVar270 = (float)((auVar189._0_8_ - auVar107._0_8_) / dVar166);
  fVar204 = local_3a8 * 0.0 + local_3b8 * 0.0 + fStack_3c8 * 0.0 + local_3d8;
  local_608._4_4_ = fStack_3a4 * 0.0 + fStack_3b4 * 0.0 + fStack_3c4 * 0.0 + fStack_3d4;
  fStack_600 = fStack_3a0 * 0.0 + fStack_3b0 * 0.0 + fStack_3c0 * 0.0 + fStack_3d0;
  fStack_5fc = fStack_39c * 0.0 + fStack_3ac * 0.0 + fStack_3bc * 0.0 + fStack_3cc;
  fStack_5f8 = local_3a8 * 0.0 + local_3b8 * 0.0 + local_3d8 * 0.0 + fStack_3c8;
  fVar271 = fStack_3a4 * 0.0 + fStack_3b4 * 0.0 + fStack_3d4 * 0.0 + fStack_3c4;
  fStack_5f0 = fStack_3a0 * 0.0 + fStack_3b0 * 0.0 + fStack_3d0 * 0.0 + fStack_3c0;
  fStack_5ec = fStack_39c * 0.0 + fStack_3ac * 0.0 + fStack_3cc * 0.0 + fStack_3bc;
  local_608._0_2_ = SUB42(fVar204,0);
  local_608._2_1_ = (char)((uint)fVar204 >> 0x10);
  local_608._3_1_ = (char)((uint)fVar204 >> 0x18);
  uStack_5f4 = SUB42(fVar271,0);
  cStack_5f2 = (char)((uint)fVar271 >> 0x10);
  cStack_5f1 = (char)((uint)fVar271 >> 0x18);
  local_5e8 = local_3d8 * 0.0 + fStack_3c8 * 0.0 + local_3b8 + local_3a8 * 0.0;
  fStack_5e4 = fStack_3d4 * 0.0 + fStack_3c4 * 0.0 + fStack_3b4 + fStack_3a4 * 0.0;
  fStack_5e0 = fStack_3d0 * 0.0 + fStack_3c0 * 0.0 + fStack_3b0 + fStack_3a0 * 0.0;
  fStack_5dc = fStack_3cc * 0.0 + fStack_3bc * 0.0 + fStack_3ac + fStack_39c * 0.0;
  fStack_5d8 = local_3a8 + fVar270 * local_3b8 + fVar70 * local_3d8 + fStack_3c8 * fVar267;
  fStack_5d4 = fStack_3a4 + fVar270 * fStack_3b4 + fVar70 * fStack_3d4 + fStack_3c4 * fVar267;
  fStack_5d0 = fStack_3a0 + fVar270 * fStack_3b0 + fVar70 * fStack_3d0 + fStack_3c0 * fVar267;
  fStack_5cc = fStack_39c + fVar270 * fStack_3ac + fVar70 * fStack_3cc + fStack_3bc * fVar267;
  local_3e8 = local_250;
  local_348 = _DAT_1805327e0;
  pppfStack_340 = _UNK_1805327e8;
  lStack_338 = _UNK_1805327f0;
  uStack_330 = _UNK_1805327f8;
  local_328 = 0x3f800000;
  pfVar46 = pfVar47 + 0x1901a;
  auVar237 = ZEXT1664(auVar237._0_16_);
  auStack_4bd0._0_8_ = 0x1804bd732;
  local_3f0 = (float **)&local_608;
  local_3e0 = pfVar47;
  iVar91 = _Mtx_lock(pfVar46);
  pfVar55 = local_f8;
  if (iVar91 != 0) {
    auStack_4bd0._0_8_ = 0x1804be264;
    std::_Throw_Cpp_error(5);
LAB_1804be264:
    pfVar47[0x1902d] = NAN;
    auStack_4bd0._0_8_ = 0x1804be278;
    std::_Throw_Cpp_error(6);
LAB_1804be278:
    auStack_4bd0._0_8_ = 0x1804be282;
    std::_Throw_Cpp_error(5);
LAB_1804be282:
    pfVar47[0x1902d] = NAN;
    auStack_4bd0._0_8_ = 0x1804be296;
    std::_Throw_Cpp_error(6);
    goto LAB_1804be296;
  }
  if (pfVar47[0x1902d] == NAN) goto LAB_1804be264;
  lVar44 = *(longlong *)(pfVar47 + 0x1900c);
  fVar70 = pfVar47[0x19004];
  auStack_4bd0._0_8_ = 0x1804bd76e;
  _Mtx_unlock(pfVar46);
  auStack_4bd0._0_8_ = 0x1804bd78c;
  FUN_1804c1c50(&local_3f0,local_2e8,auVar237._0_4_ * DAT_1804fe6cc);
  auVar107 = vpermilps_avx(local_218,0xed);
  local_1e8 = vmovlps_avx(auVar107);
  local_1e0 = local_208._4_4_;
  local_4b98._0_8_ = &local_348;
  local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,-(uint)(lVar44 == 0) | (uint)fVar70);
  local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
  auStack_4bd0._0_8_ = 0x1804bd7e0;
  FUN_180219f30(&DAT_180733ae8,pfVar55[0x230f58f],local_2e8,&local_1e8);
  local_348 = _DAT_180532800;
  pppfStack_340 = _UNK_180532808;
  lStack_338 = _UNK_180532810;
  uStack_330 = _UNK_180532818;
  local_328 = 0x3f800000;
  auVar238 = ZEXT1664(auVar237._0_16_);
  auStack_4bd0._0_8_ = 0x1804bd805;
  iVar91 = _Mtx_lock(pfVar46);
  pfVar55 = local_f8;
  if (iVar91 != 0) goto LAB_1804be278;
  if (pfVar47[0x1902d] == NAN) goto LAB_1804be282;
  lVar44 = *(longlong *)(pfVar47 + 0x1900c);
  fVar70 = pfVar47[0x19004];
  auStack_4bd0._0_8_ = 0x1804bd841;
  _Mtx_unlock(pfVar46);
  auStack_4bd0._0_8_ = 0x1804bd854;
  FUN_1804c1c50(&local_3f0,local_2e8,auVar238._0_8_);
  auVar107 = vpermilps_avx(local_218,0xed);
  local_1e8 = vmovlps_avx(auVar107);
  local_1e0 = local_208._4_4_;
  local_4b98._0_8_ = &local_348;
  local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,-(uint)(lVar44 == 0) | (uint)fVar70);
  local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
  auStack_4bd0._0_8_ = 0x1804bd8a8;
  FUN_180219f30(&DAT_180733ae8,pfVar55[0x230f58e],local_2e8,&local_1e8);
  pfVar55 = local_f8;
  uVar93 = *(uint *)(DAT_18061d600 + 0x3fc);
  if (*(uint *)(DAT_18061d600 + 0x3fc) == 0xffffffff) {
    uVar93 = *(uint *)(DAT_18061d600 + 0xc0);
  }
  if (param_13 == 0) {
LAB_1804bddac:
    fVar70 = pfVar55[0x230f590];
    if ((uint)DAT_180733ae8 <= (uint)fVar70) goto LAB_1804bddfc;
    goto LAB_1804bddbc;
  }
  pfVar71 = (float *)((ulonglong)uVar93 * 0x640c0 + *(longlong *)(DAT_18061d600 + 0x443838));
  pplVar69 = (longlong **)(pfVar71 + 0x1901a);
  auStack_4bd0._0_8_ = 0x1804bd8f0;
  iVar91 = _Mtx_lock(pplVar69);
  if (iVar91 == 0) {
    if (pfVar71[0x1902d] == NAN) goto LAB_1804be2a8;
    lVar44 = *(longlong *)(pfVar71 + 0x1900c);
    fVar70 = pfVar71[0x19004];
    auStack_4bd0._0_8_ = 0x1804bd91e;
    _Mtx_unlock(pplVar69);
    if ((lVar44 == 0) || (fVar70 == -NAN)) goto LAB_1804bddac;
    auStack_4bd0._0_8_ = 0x1804bd936;
    uVar43 = _Query_perf_frequency();
    auStack_4bd0._0_8_ = 0x1804bd93e;
    uVar59 = _Query_perf_counter();
    if (uVar43 == 10000000) {
      lVar44 = uVar59 * 100;
    }
    else {
      if (uVar43 == 24000000) {
        lVar44 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar59 / 24000000) * 1000000000;
      }
      else {
        if ((uVar59 | uVar43) >> 0x20 == 0) {
LAB_1804be0fa:
          uVar88 = (uVar59 & 0xffffffff) / (uVar43 & 0xffffffff);
          uVar59 = (uVar59 & 0xffffffff) % (uVar43 & 0xffffffff);
        }
        else {
          uVar88 = (longlong)uVar59 / (longlong)uVar43;
          uVar59 = (longlong)uVar59 % (longlong)uVar43;
        }
        uVar59 = uVar59 * 1000000000;
        if ((uVar43 | uVar59) >> 0x20 == 0) {
          uVar59 = (uVar59 & 0xffffffff) / (uVar43 & 0xffffffff);
        }
        else {
          uVar59 = (longlong)uVar59 / (longlong)uVar43;
        }
        lVar44 = uVar59 + uVar88 * 1000000000;
      }
      pfVar55 = local_f8;
    }
    uVar43 = lVar44 / 1000000;
    fVar145 = ((float)((int)uVar43 + (int)(uVar43 / 3000) * -3000) / DAT_1804fedc0) * DAT_1804fe6e4;
    fVar70 = (float)((int)uVar43 + (int)(uVar43 / 0x5dc) * -0x5dc) / DAT_1804fe53c;
    auStack_4bd0._0_8_ = 0x1804bd9d3;
    fVar267 = sinf((fVar70 + fVar70) * DAT_1804fe538);
    fVar270 = auVar238._0_4_;
    fVar70 = fVar270 + fVar270;
    fVar267 = fVar270 * (fVar267 + fVar267 + (float)(int)pfVar47[3] * DAT_1804fb6e8 + DAT_1804fbfc8)
              + fVar70 * (float)(int)pfVar71[3] * DAT_1804fb6e8;
    fVar270 = (float)(int)pfVar71[3] * DAT_1804fe540;
    fVar204 = (float)(int)pfVar71[2] * DAT_1804fe540;
    fVar271 = (float)(int)pfVar71[1] * DAT_1804fe540;
    fVar145 = fVar145 * DAT_1804fe554;
    auStack_4bd0._0_8_ = 0x1804bda3d;
    fVar226 = cosf(fVar145);
    auStack_4bd0._0_8_ = 0x1804bda48;
    fVar228 = sinf(fVar145);
    fVar145 = (float)CONCAT13(local_608._3_1_,CONCAT12(local_608._2_1_,(ushort)local_608));
    fVar224 = (float)CONCAT13(cStack_5f1,CONCAT12(cStack_5f2,uStack_5f4));
    fVar240 = fVar224 * 0.0;
    fVar296 = fStack_5d8 * 0.0;
    fVar298 = fStack_5d4 * 0.0;
    fVar299 = fStack_5d0 * 0.0;
    fVar300 = fStack_5cc * 0.0;
    fVar281 = fVar296 + local_5e8 * 0.0 + fVar145 + fStack_5f8 * 0.0;
    fVar286 = fVar298 + fStack_5e4 * 0.0 + local_608._4_4_ + fVar240;
    fVar288 = fVar299 + fStack_5e0 * 0.0 + fStack_600 + fStack_5f0 * 0.0;
    fVar291 = fVar300 + fStack_5dc * 0.0 + fStack_5fc + fStack_5ec * 0.0;
    fVar145 = fVar145 * 0.0;
    fVar96 = fVar296 + local_5e8 * 0.0 + fVar145 + fStack_5f8;
    fVar97 = fVar298 + fStack_5e4 * 0.0 + local_608._4_4_ * 0.0 + fVar224;
    fVar190 = fVar299 + fStack_5e0 * 0.0 + fStack_600 * 0.0 + fStack_5f0;
    fVar253 = fVar300 + fStack_5dc * 0.0 + fStack_5fc * 0.0 + fStack_5ec;
    fVar145 = fVar145 + fStack_5f8 * 0.0;
    fVar240 = local_608._4_4_ * 0.0 + fVar240;
    fVar224 = fStack_600 * 0.0 + fStack_5f0 * 0.0;
    fVar249 = fStack_5fc * 0.0 + fStack_5ec * 0.0;
    fVar296 = fVar296 + local_5e8 + fVar145;
    fVar298 = fVar298 + fStack_5e4 + fVar240;
    fVar299 = fVar299 + fStack_5e0 + fVar224;
    fVar300 = fVar300 + fStack_5dc + fVar249;
    local_2b8 = fStack_5d8 + fVar267 * local_5e8 + fVar145;
    fStack_2b4 = fStack_5d4 + fVar267 * fStack_5e4 + fVar240;
    fStack_2b0 = fStack_5d0 + fVar267 * fStack_5e0 + fVar224;
    fStack_2ac = fStack_5cc + fVar267 * fStack_5dc + fVar249;
    fVar241 = fVar296 * 0.0;
    fVar250 = fVar298 * 0.0;
    fVar252 = fVar299 * 0.0;
    fVar254 = fVar300 * 0.0;
    fVar240 = local_2b8 * 0.0;
    fVar249 = fStack_2b4 * 0.0;
    fVar251 = fStack_2b0 * 0.0;
    fVar279 = fStack_2ac * 0.0;
    fVar191 = fVar240 + fVar241 + fVar281 * fVar226 + fVar228 * fVar96;
    fVar202 = fVar249 + fVar250 + fVar286 * fVar226 + fVar228 * fVar97;
    fVar203 = fVar251 + fVar252 + fVar288 * fVar226 + fVar228 * fVar190;
    fVar205 = fVar279 + fVar254 + fVar291 * fVar226 + fVar228 * fVar253;
    auVar221._0_4_ = fVar226 * fVar96;
    auVar221._4_4_ = fVar226 * fVar97;
    auVar221._8_4_ = fVar226 * fVar190;
    auVar221._12_4_ = fVar226 * fVar253;
    auVar126._0_4_ = fVar281 * fVar228;
    auVar126._4_4_ = fVar286 * fVar228;
    auVar126._8_4_ = fVar288 * fVar228;
    auVar126._12_4_ = fVar291 * fVar228;
    auVar107 = vsubps_avx(auVar221,auVar126);
    fVar206 = fVar240 + fVar241 + auVar107._0_4_;
    fVar223 = fVar249 + fVar250 + auVar107._4_4_;
    fVar225 = fVar251 + fVar252 + auVar107._8_4_;
    fVar227 = fVar279 + fVar254 + auVar107._12_4_;
    fVar267 = fVar281 * 0.0 + fVar96 * 0.0;
    fVar145 = fVar286 * 0.0 + fVar97 * 0.0;
    fVar224 = fVar288 * 0.0 + fVar190 * 0.0;
    fVar226 = fVar291 * 0.0 + fVar253 * 0.0;
    fVar240 = fVar240 + fVar267 + fVar296;
    fVar249 = fVar249 + fVar145 + fVar298;
    fVar251 = fVar251 + fVar224 + fVar299;
    fVar279 = fVar279 + fVar226 + fVar300;
    local_2b8 = local_2b8 + fVar241 + fVar267;
    fStack_2b4 = fStack_2b4 + fVar250 + fVar145;
    fStack_2b0 = fStack_2b0 + fVar252 + fVar224;
    fStack_2ac = fStack_2ac + fVar254 + fVar226;
    fVar296 = fVar206 * 0.0;
    fVar298 = fVar223 * 0.0;
    fVar299 = fVar225 * 0.0;
    fVar300 = fVar227 * 0.0;
    fVar241 = fVar240 * 0.0;
    fVar250 = fVar249 * 0.0;
    fVar252 = fVar251 * 0.0;
    fVar254 = fVar279 * 0.0;
    fVar228 = local_2b8 * 0.0;
    fVar96 = fStack_2b4 * 0.0;
    fVar97 = fStack_2b0 * 0.0;
    fVar190 = fStack_2ac * 0.0;
    fVar267 = fVar228 + fVar241 + fVar70 * fVar191 + fVar296;
    fVar145 = fVar96 + fVar250 + fVar70 * fVar202 + fVar298;
    fVar224 = fVar97 + fVar252 + fVar70 * fVar203 + fVar299;
    fVar226 = fVar190 + fVar254 + fVar70 * fVar205 + fVar300;
    fVar191 = fVar191 * 0.0;
    fVar202 = fVar202 * 0.0;
    fVar203 = fVar203 * 0.0;
    fVar205 = fVar205 * 0.0;
    fVar253 = fVar228 + fVar241 + fVar191 + fVar70 * fVar206;
    fVar206 = fVar96 + fVar250 + fVar202 + fVar70 * fVar223;
    fVar223 = fVar97 + fVar252 + fVar203 + fVar70 * fVar225;
    fVar225 = fVar190 + fVar254 + fVar205 + fVar70 * fVar227;
    fVar191 = fVar191 + fVar296;
    fVar202 = fVar202 + fVar298;
    fVar203 = fVar203 + fVar299;
    fVar205 = fVar205 + fVar300;
    fVar228 = fVar228 + fVar70 * fVar240 + fVar191;
    fVar96 = fVar96 + fVar70 * fVar249 + fVar202;
    fVar97 = fVar97 + fVar70 * fVar251 + fVar203;
    fVar190 = fVar190 + fVar70 * fVar279 + fVar205;
    local_2b8 = local_2b8 + fVar241 + fVar191;
    fStack_2b4 = fStack_2b4 + fVar250 + fVar202;
    fStack_2b0 = fStack_2b0 + fVar252 + fVar203;
    fStack_2ac = fStack_2ac + fVar254 + fVar205;
    stack0xfffffffffffffd1c = fStack_2b4 * 0.0 + fVar145 + fVar206 * 0.0 + fVar96 * 0.0;
    local_2e8._0_4_ = local_2b8 * 0.0 + fVar267 + fVar253 * 0.0 + fVar228 * 0.0;
    auStack_2e0._0_4_ = fStack_2b0 * 0.0 + fVar224 + fVar223 * 0.0 + fVar97 * 0.0;
    auStack_2e0._4_4_ = fStack_2ac * 0.0 + fVar226 + fVar225 * 0.0 + fVar190 * 0.0;
    uStack_2d8._0_4_ = local_2b8 * 0.0 + fVar267 * 0.0 + fVar253 + fVar228 * 0.0;
    uStack_2d8._4_4_ = fStack_2b4 * 0.0 + fVar145 * 0.0 + fVar206 + fVar96 * 0.0;
    uStack_2d0._0_4_ = fStack_2b0 * 0.0 + fVar224 * 0.0 + fVar223 + fVar97 * 0.0;
    uStack_2d0._4_4_ = fStack_2ac * 0.0 + fVar226 * 0.0 + fVar225 + fVar190 * 0.0;
    fStack_2c0 = fStack_2b0 * 0.0 + fVar97 + fVar224 * 0.0 + fVar223 * 0.0;
    fStack_2bc = fStack_2ac * 0.0 + fVar190 + fVar226 * 0.0 + fVar225 * 0.0;
    local_2c8 = CONCAT44(fStack_2b4 * 0.0 + fVar96 + fVar145 * 0.0 + fVar206 * 0.0,
                         local_2b8 * 0.0 + fVar228 + fVar267 * 0.0 + fVar253 * 0.0);
    local_2b8 = local_2b8 + fVar270 * fVar228 + fVar271 * fVar267 + fVar204 * fVar253;
    fStack_2b4 = fStack_2b4 + fVar270 * fVar96 + fVar271 * fVar145 + fVar204 * fVar206;
    fStack_2b0 = fStack_2b0 + fVar270 * fVar97 + fVar271 * fVar224 + fVar204 * fVar223;
    fStack_2ac = fStack_2ac + fVar270 * fVar190 + fVar271 * fVar226 + fVar204 * fVar225;
    local_348 = _DAT_180532820;
    pppfStack_340 = _UNK_180532828;
    lStack_338 = _UNK_180532830;
    uStack_330 = _UNK_180532838;
    local_328 = 0x3f800000;
    auStack_4bd0._0_8_ = 0x1804bdc01;
    iVar91 = _Mtx_lock(pplVar69);
    if (iVar91 != 0) goto LAB_1804be2bc;
    if (pfVar71[0x1902d] != NAN) {
      lVar44 = *(longlong *)(pfVar71 + 0x1900c);
      fVar70 = pfVar71[0x19004];
      auStack_4bd0._0_8_ = 0x1804bdc33;
      _Mtx_unlock(pplVar69);
      auVar107 = vpermilps_avx(local_218,0xed);
      local_1e8 = vmovlps_avx(auVar107);
      local_1e0 = local_208._4_4_;
      local_4b98._0_8_ = &local_348;
      local_4ba8 = (ushort *)CONCAT44(local_4ba8._4_4_,-(uint)(lVar44 == 0) | (uint)fVar70);
      local_4ba0 = (undefined4 *)((ulonglong)local_4ba0 & 0xffffffff00000000);
      auStack_4bd0._0_8_ = 0x1804bdc8b;
      FUN_180219f30(&DAT_180733ae8,pfVar55[0x230f590],local_2e8,&local_1e8);
      goto LAB_1804bddfc;
    }
  }
  else {
    auStack_4bd0._0_8_ = 0x1804be2a8;
    std::_Throw_Cpp_error(5);
LAB_1804be2a8:
    pfVar71[0x1902d] = NAN;
    auStack_4bd0._0_8_ = 0x1804be2bc;
    std::_Throw_Cpp_error(6);
LAB_1804be2bc:
    auStack_4bd0._0_8_ = 0x1804be2c6;
    std::_Throw_Cpp_error(5);
  }
  pfVar71[0x1902d] = NAN;
  auStack_4bd0._0_8_ = 0x1804be2da;
  std::_Throw_Cpp_error(6);
LAB_1804be2da:
  auStack_4bd0._0_8_ = 0x1804be2e4;
  std::_Throw_Cpp_error(5);
LAB_1804be2e4:
  pfVar71[0x1902d] = NAN;
  auStack_4bd0._0_8_ = 0x1804be2f8;
  std::_Throw_Cpp_error(6);
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
