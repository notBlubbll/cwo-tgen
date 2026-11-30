// FUN_180448700 @ 180448700 size 29794\n// from decomp-zone-column.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_180448700(undefined8 *param_1,uint param_2,undefined8 *param_3)
{
  undefined8 *puVar1;
  undefined8 *_Dst;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 *_Dst_00;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined8 *puVar31;
  undefined1 uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  undefined8 *puVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  undefined8 *puVar43;
  uint uVar44;
  ulonglong uVar45;
  longlong lVar46;
  undefined8 *puVar47;
  undefined1 uVar48;
  bool bVar49;
  int iVar50;
  uint uVar51;
  int iVar52;
  undefined8 *puVar53;
  undefined1 uVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  longlong lVar58;
  uint uVar59;
  int iVar60;
  uint uVar61;
  undefined8 *puVar62;
  undefined8 *puVar63;
  undefined1 *puVar64;
  longlong lVar65;
  undefined8 *puVar66;
  int iVar67;
  uint uVar68;
  int iVar69;
  undefined8 *puVar70;
  undefined1 uVar71;
  uint uVar72;
  undefined8 *puVar73;
  uint uVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  undefined8 *puVar78;
  undefined8 *puVar79;
  uint uVar80;
  undefined8 *puVar81;
  uint uVar82;
  undefined8 *puVar83;
  bool bVar84;
  bool bVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  undefined1 in_ZMM1 [64];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar97 [16];
  float fVar98;
  float fVar99;
  float fVar100;
  undefined1 in_ZMM6 [64];
  float fVar101;
  float fVar102;
  float fVar103;
  undefined1 in_ZMM8 [64];
  float unaff_XMM9_Da;
  float fVar104;
  undefined1 auVar105 [16];
  undefined1 in_ZMM10 [64];
  undefined1 auVar106 [16];
  undefined1 in_ZMM11 [64];
  float fVar107;
  float fVar108;
  float fVar109;
  undefined8 in_stack_fffffffffffffc68;
  undefined4 uVar111;
  undefined8 uVar110;
  undefined8 in_stack_fffffffffffffc70;
  undefined4 uVar112;
  undefined8 *local_370;
  undefined8 *local_368;
  undefined8 *local_358;
  longlong local_350;
  uint local_348;
  undefined8 *local_338;
  undefined8 *local_318;
  undefined8 *local_310;
  ulonglong local_308;
  undefined8 *local_2e0;
  ulonglong local_2c8;
  uint local_2a8;
  ulonglong local_290;
  ulonglong local_280;
  uint local_260;
  uint local_254;
  ulonglong local_238;
  undefined8 *local_220;
  undefined8 *local_200;
  undefined8 *local_1f8;
  uint local_1f0;
  uint local_1e4;
  int local_1d8;
  int local_1c8;
  undefined8 *local_1c0;
  uint local_1b0;
  int local_1a4;
  undefined8 local_1a0;
  float local_198;
  int local_194;
  undefined8 local_190;
  float local_188;
  uint local_184;
  undefined8 *local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong local_168;
  int local_160;
  int local_15c;
  float local_158;
  float local_154;
  int local_150;
  uint local_14c;
  int local_148;
  uint local_144;
  float local_140;
  float fStack_13c;
  float local_138;
  uint local_134;
  float local_130;
  float fStack_12c;
  float local_128;
  uint local_124;
  longlong local_120;
  undefined8 *local_118;
  ulonglong local_110;
  undefined8 local_108;
  float local_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_c8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  uVar110 = _UNK_18052ef18;
  uVar111 = (undefined4)((ulonglong)in_stack_fffffffffffffc68 >> 0x20);
  uVar112 = (undefined4)((ulonglong)in_stack_fffffffffffffc70 >> 0x20);
  local_98 = in_ZMM11._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_e8 = in_ZMM6._0_16_;
  *param_1 = _DAT_18052ef10;
  param_1[1] = uVar110;
  _Dst = param_1 + 0xc002;
  _Dst_00 = param_1 + 2;
  memset(_Dst_00,0,0x4380);
  uVar7 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar14 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar14 = uVar14 >> 0xf ^ uVar14;
  local_308 = (ulonglong)uVar14;
  uVar80 = uVar14 * 2 & 2;
  local_178 = (ulonglong)(uVar80 + 10);
  uVar7 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar74 = (uVar7 >> 0xf ^ uVar7) & 1;
  local_1e4 = uVar74 + 0xb;
  uVar7 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar15 = (uVar7 >> 0xf ^ uVar7) & 1;
  local_110 = (ulonglong)uVar15;
  uVar15 = uVar15 + 0xb;
  uVar33 = uVar80 + 10 >> 1;
  uVar82 = local_1e4 >> 1;
  local_1f8 = (undefined8 *)(ulonglong)(6 - uVar82);
  uVar7 = uVar15 >> 1;
  uVar44 = 10 - uVar7;
  puVar78 = (undefined8 *)(ulonglong)uVar44;
  memset(_Dst,0,0x4000);
  local_1a4 = 0;
  local_1a0 = *param_3;
  local_198 = *(float *)(param_3 + 1);
  local_194 = 0;
  local_190 = *param_3;
  local_188 = *(float *)(param_3 + 1);
  local_184 = 0;
  uVar25 = 5 - uVar82;
  local_280 = (ulonglong)uVar33;
  iVar30 = 8 - uVar33;
  uVar110 = CONCAT44(uVar111,uVar74 + 0xc);
  local_118 = param_3;
  FUN_1804828e0(param_1,&local_1a4,iVar30,uVar25,uVar44,uVar80 + 0xc,uVar110,
                CONCAT44(uVar112,uVar15));
  iVar8 = (6 - uVar82) + uVar74;
  uVar9 = iVar8 + 0xb;
  iVar29 = *(int *)((longlong)param_1 + 4);
  iVar17 = *(int *)(param_1 + 1);
  iVar69 = *(int *)((longlong)param_1 + 0xc);
  puVar53 = (undefined8 *)(longlong)iVar69;
  puVar38 = (undefined8 *)(ulonglong)uVar25;
  puVar81 = _Dst_00;
  puVar47 = local_358;
  local_148 = iVar30;
  if (iVar30 < iVar29) {
    uVar55 = (((iVar17 * uVar44 - uVar82) + 6) * iVar29 - (uVar14 & 1)) + 3;
    puVar63 = local_1f8;
    do {
      if ((int)puVar63 < iVar17) {
        puVar73 = puVar78;
        uVar39 = uVar15;
        uVar27 = uVar55;
        do {
          if ((longlong)puVar73 < (longlong)puVar53) {
            puVar83 = (undefined8 *)((ulonglong)uVar27 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
            puVar43 = (undefined8 *)(ulonglong)uVar39;
            if (0x1ffff < uVar27) goto LAB_18044a52d;
            bVar5 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar73 = (undefined8 *)((longlong)puVar73 + 1);
          uVar27 = uVar27 + iVar17 * iVar29;
          uVar39 = uVar39 - 1;
        } while (uVar39 != 0);
      }
      uVar39 = (int)puVar63 + 1;
      puVar63 = (undefined8 *)(ulonglong)uVar39;
      uVar55 = uVar55 + iVar29;
    } while (uVar39 < uVar9);
  }
  local_200 = (undefined8 *)(ulonglong)(9 - uVar33);
  local_260 = (int)local_178 + (9 - uVar33);
  if ((int)local_260 < iVar29) {
    uVar55 = ((iVar17 * uVar44 - uVar82) + 6) * iVar29 + local_260;
    puVar63 = local_1f8;
    do {
      if ((int)puVar63 < iVar17) {
        puVar73 = puVar78;
        uVar39 = uVar15;
        uVar27 = uVar55;
        do {
          if ((longlong)puVar73 < (longlong)puVar53) {
            puVar83 = (undefined8 *)((ulonglong)uVar27 * 3);
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
            *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
            puVar43 = (undefined8 *)(ulonglong)uVar39;
            if (0x1ffff < uVar27) goto LAB_18044a52d;
            bVar5 = (byte)uVar27 & 0x3f;
            _Dst[uVar27 >> 6] =
                 _Dst[uVar27 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar73 = (undefined8 *)((longlong)puVar73 + 1);
          uVar27 = uVar27 + iVar17 * iVar29;
          uVar39 = uVar39 - 1;
        } while (uVar39 != 0);
      }
      uVar39 = (int)puVar63 + 1;
      puVar63 = (undefined8 *)(ulonglong)uVar39;
      uVar55 = uVar55 + iVar29;
    } while (uVar39 < uVar9);
  }
  iVar30 = (int)local_110 + uVar44;
  local_1c8 = iVar30 + 0xb;
  iVar26 = iVar17 * iVar29;
  uVar14 = uVar14 & 1;
  local_308 = (ulonglong)uVar14;
  uVar55 = (iVar26 * uVar44 - uVar14) + 4;
  puVar43 = local_200;
  do {
    puVar73 = puVar78;
    uVar27 = uVar15;
    uVar39 = uVar55;
    local_14c = local_260;
    if ((int)puVar43 < iVar29 && ((char)uVar74 == '\0' && (int)uVar25 < iVar17)) {
      do {
        if ((longlong)puVar73 < (longlong)puVar53) {
          puVar83 = (undefined8 *)((longlong)(ulonglong)uVar39 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
          puVar38 = (undefined8 *)(ulonglong)uVar39;
          if (0x1ffff < uVar39) goto LAB_18044a52d;
          bVar5 = (byte)uVar39 & 0x3f;
          _Dst[uVar39 >> 6] =
               _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        puVar73 = (undefined8 *)((longlong)puVar73 + 1);
        uVar39 = uVar39 + iVar26;
        uVar27 = uVar27 - 1;
      } while (uVar27 != 0);
    }
    uVar39 = (int)puVar43 + 1;
    puVar43 = (undefined8 *)(ulonglong)uVar39;
    uVar55 = uVar55 + 1;
  } while (uVar39 != local_260);
  local_2a8 = iVar8 + 9;
  puVar81 = (undefined8 *)
            CONCAT71((int7)((ulonglong)_Dst_00 >> 8),(int)local_2a8 < iVar17 && -1 < (int)local_2a8)
  ;
  local_1f0 = iVar8 + 10;
  uVar55 = ((uVar9 + uVar44 * iVar17 + -2) * iVar29 - uVar14) + 4;
  uVar25 = ((uVar9 + uVar44 * iVar17 + -1) * iVar29 - uVar14) + 4;
  local_310 = (undefined8 *)CONCAT71(local_310._1_7_,iVar17 <= (int)local_1f0 || (int)local_1f0 < 0)
  ;
  puVar38 = local_200;
  do {
    puVar43 = (undefined8 *)(ulonglong)uVar55;
    if ((int)puVar38 < iVar29) {
      if ((int)local_2a8 < iVar17 && -1 < (int)local_2a8) {
        puVar73 = (undefined8 *)(ulonglong)uVar15;
        puVar63 = puVar43;
        puVar83 = puVar78;
        do {
          uVar44 = (uint)puVar63;
          if ((longlong)puVar83 < (longlong)puVar53) {
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar63 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar63 * 3 + 0x12) = 0;
            if (0x1ffff < uVar44) goto LAB_18044a52d;
            bVar5 = (byte)puVar63 & 0x3f;
            _Dst[uVar44 >> 6] =
                 _Dst[uVar44 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar83 = (undefined8 *)((longlong)puVar83 + 1);
          puVar63 = (undefined8 *)(ulonglong)(uVar44 + iVar26);
          uVar44 = (int)puVar73 - 1;
          puVar73 = (undefined8 *)(ulonglong)uVar44;
        } while (uVar44 != 0);
      }
      if ((!SBORROW4(0,uVar9)) && (iVar17 > (int)local_1f0 && (int)local_1f0 >= 0)) {
        puVar73 = (undefined8 *)(ulonglong)uVar25;
        puVar83 = puVar78;
        uVar44 = uVar15;
        do {
          uVar39 = (uint)puVar73;
          if ((longlong)puVar83 < (longlong)puVar53) {
            *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar73 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (longlong)puVar73 * 3 + 0x12) = 0;
            if (0x1ffff < uVar39) goto LAB_18044a52d;
            bVar5 = (byte)puVar73 & 0x3f;
            _Dst[uVar39 >> 6] =
                 _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar83 = (undefined8 *)((longlong)puVar83 + 1);
          puVar73 = (undefined8 *)(ulonglong)(uVar39 + iVar26);
          uVar44 = uVar44 - 1;
        } while (uVar44 != 0);
      }
    }
    uVar44 = (int)puVar38 + 1;
    puVar38 = (undefined8 *)(ulonglong)uVar44;
    uVar55 = uVar55 + 1;
    uVar25 = uVar25 + 1;
  } while (uVar44 != local_260);
  local_254 = iVar30 + 10;
  uVar15 = (((iVar17 * local_254 - uVar82) + 6) * iVar29 - uVar14) + 4;
  puVar43 = local_200;
  do {
    puVar78 = local_1f8;
    uVar25 = uVar15;
    if ((int)puVar43 < iVar29) {
      do {
        if (((longlong)puVar78 < (longlong)iVar17) && (local_1c8 <= iVar69)) {
          puVar83 = (undefined8 *)((ulonglong)uVar25 * 3);
          *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar83) = 0;
          *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar83) = 0;
          puVar81 = _Dst_00;
          if (0x1ffff < uVar25) goto LAB_18044a52d;
          bVar5 = (byte)uVar25 & 0x3f;
          puVar73 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          _Dst[uVar25 >> 6] = _Dst[uVar25 >> 6] & (ulonglong)puVar73;
        }
        puVar78 = (undefined8 *)((longlong)puVar78 + 1);
        uVar25 = uVar25 + iVar29;
      } while (puVar78 < (undefined8 *)(ulonglong)uVar9);
    }
    uVar25 = (int)puVar43 + 1;
    puVar43 = (undefined8 *)(ulonglong)uVar25;
    uVar15 = uVar15 + 1;
  } while (uVar25 != local_260);
  uVar15 = (param_2 + 0x15 >> 0x10 ^ param_2 + 0x15 ^ 0x3d) * 9;
  uVar27 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar27 = uVar27 >> 0xf ^ uVar27;
  uVar34 = uVar27 % 3;
  local_220 = (undefined8 *)(ulonglong)uVar34;
  uVar15 = (param_2 + 0x16 >> 0x10 ^ param_2 + 0x16 ^ 0x3d) * 9;
  uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar25 = (uVar15 >> 0xf ^ uVar15) & 1;
  uVar15 = (param_2 + 0x17 >> 0x10 ^ param_2 + 0x17 ^ 0x3d) * 9;
  uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar15 = uVar15 >> 0xf ^ uVar15;
  local_180 = (undefined8 *)(ulonglong)(uVar15 & 1 | 8);
  local_238 = (ulonglong)(uVar80 + 8);
  local_348 = 0xb - uVar82;
  uVar21 = (ulonglong)local_348;
  local_1b0 = 10 - uVar33;
  FUN_180482ba0(param_1,&local_1a4,local_1b0,uVar21,9 - (uVar25 + uVar7 + uVar34),uVar80 + 8,
                CONCAT44((int)((ulonglong)uVar110 >> 0x20),uVar15) & 0xffffffff00000001 | 8,
                uVar25 + 4);
  unaff_XMM9_Da = DAT_180502304;
  fVar99 = DAT_1804fb6e8;
  uVar18 = 0xb - (uVar7 + uVar34);
  puVar63 = (undefined8 *)(ulonglong)uVar18;
  puVar78 = (undefined8 *)(ulonglong)(0x10 - (uVar7 + uVar34));
  local_310 = (undefined8 *)(longlong)local_1a4;
  local_2c8 = (ulonglong)local_194;
  uVar55 = *(uint *)(param_1 + 1);
  in_ZMM1 = ZEXT464((uint)(float)local_1a0);
  in_ZMM2 = ZEXT464((uint)local_1a0._4_4_);
  fVar86 = (float)(local_194 - local_1a4);
  in_ZMM6 = ZEXT464((uint)DAT_1804fb6e8);
  fVar88 = (float)local_1a0 * DAT_1804fb6e8;
  fVar98 = local_1a0._4_4_ * DAT_1804fb6e8;
  fVar100 = local_198 * DAT_1804fb6e8;
  local_370 = (undefined8 *)(ulonglong)uVar55;
  lVar20 = (longlong)(int)uVar55;
  uVar39 = (uVar74 - uVar82) + 0xf;
  local_1d8 = uVar14 * 0x165667b1;
  local_150 = uVar82 * 0x27d4eb2f;
  iVar29 = (uVar27 / 3) * 0x726fde72 + uVar14 * -0x165667b1 + (uVar27 + uVar7) * -0x26254a26 +
           uVar82 * -0x27d4eb2f;
  iVar17 = uVar18 * uVar55 - uVar82;
  uVar74 = *(uint *)((longlong)param_1 + 4);
  local_358 = (undefined8 *)(ulonglong)uVar74;
  local_350 = (longlong)(int)uVar74;
  uVar35 = (iVar17 + 0xb) * uVar74;
  uVar68 = uVar55 * uVar74;
  puVar53 = (undefined8 *)(ulonglong)uVar68;
  local_2e0 = (undefined8 *)(ulonglong)(uint)-local_1a4;
  uVar51 = (iVar17 + 0xc) * uVar74;
  uVar72 = (iVar17 + 0xd) * uVar74;
  uVar61 = (iVar17 + 0xe) * uVar74;
  uVar15 = iVar29 + 0xb319e96b;
  uVar25 = iVar29 + 0xdaeed49a;
  uVar33 = iVar29 + 0x2c3bfc9;
  uVar44 = iVar29 + 0x2a98aaf8;
  uVar41 = iVar29 + 0x526d9627;
  local_168 = (ulonglong)((iVar17 + 0xf) * uVar74);
  iVar29 = *(int *)((longlong)param_1 + 0xc);
  local_338 = (undefined8 *)(longlong)iVar29;
  local_290 = uVar21 + 4;
  puVar73 = param_1;
  local_368 = local_200;
  do {
    puVar83 = (undefined8 *)(ulonglong)uVar35;
    local_318 = (undefined8 *)(ulonglong)uVar15;
    uVar32 = (undefined1)(int)fVar88;
    uVar48 = (undefined1)(int)fVar98;
    uVar71 = (undefined1)(int)fVar100;
    uVar22 = uVar21;
    uVar10 = uVar15;
    puVar38 = local_310;
    puVar81 = local_338;
    puVar47 = local_358;
    local_1c0 = local_200;
    if (local_194 == local_1a4) {
      if (local_184 == 1) {
        if ((longlong)local_368 < local_350) {
          if ((int)local_348 < (int)uVar55) {
            puVar43 = puVar63;
            uVar10 = uVar35;
            uVar59 = uVar15;
            do {
              if ((int)puVar43 < iVar29) {
                uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
                fVar107 = unaff_XMM9_Da +
                          (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar87 = fVar107 * (float)local_1a0 * fVar99;
                in_ZMM3 = ZEXT464((uint)fVar87);
                uVar16 = (uint)fVar87;
                uVar22 = (ulonglong)uVar10 + (longlong)local_368;
                puVar73 = (undefined8 *)(uVar22 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar16;
                *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                     (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                     (char)(int)(fVar107 * local_198 * fVar99);
                puVar83 = (undefined8 *)(ulonglong)uVar16;
                if (0x1ffff < uVar22) goto LAB_18044a52d;
                bVar5 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              puVar43 = (undefined8 *)((longlong)puVar43 + 1);
              uVar59 = uVar59 + 0x26254a26;
              uVar10 = uVar10 + uVar68;
            } while (puVar43 < puVar78);
          }
          if (uVar39 != (uint)(uVar21 + 1)) {
            if ((longlong)(uVar21 + 1) < lVar20) {
              puVar43 = puVar63;
              uVar10 = uVar51;
              uVar59 = uVar25;
              do {
                if ((int)puVar43 < iVar29) {
                  uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
                  fVar107 = unaff_XMM9_Da +
                            (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar87 = fVar107 * (float)local_1a0 * fVar99;
                  in_ZMM3 = ZEXT464((uint)fVar87);
                  uVar16 = (uint)fVar87;
                  uVar22 = (ulonglong)uVar10 + (longlong)local_368;
                  puVar73 = (undefined8 *)(uVar22 * 3);
                  *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar16;
                  *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                       (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                  *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                       (char)(int)(fVar107 * local_198 * fVar99);
                  puVar83 = (undefined8 *)(ulonglong)uVar16;
                  if (0x1ffff < uVar22) goto LAB_18044a52d;
                  bVar5 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                puVar43 = (undefined8 *)((longlong)puVar43 + 1);
                uVar59 = uVar59 + 0x26254a26;
                uVar10 = uVar10 + uVar68;
              } while (puVar43 < puVar78);
            }
            if (uVar39 != (uint)(uVar21 + 2)) {
              if ((longlong)(uVar21 + 2) < lVar20) {
                puVar43 = puVar63;
                uVar10 = uVar72;
                uVar59 = uVar33;
                do {
                  if ((int)puVar43 < iVar29) {
                    uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
                    fVar107 = unaff_XMM9_Da +
                              (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
                    fVar87 = fVar107 * (float)local_1a0 * fVar99;
                    in_ZMM3 = ZEXT464((uint)fVar87);
                    uVar16 = (uint)fVar87;
                    uVar22 = (ulonglong)uVar10 + (longlong)local_368;
                    puVar73 = (undefined8 *)(uVar22 * 3);
                    *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar16;
                    *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                         (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                    *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                         (char)(int)(fVar107 * local_198 * fVar99);
                    puVar83 = (undefined8 *)(ulonglong)uVar16;
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  puVar43 = (undefined8 *)((longlong)puVar43 + 1);
                  uVar59 = uVar59 + 0x26254a26;
                  uVar10 = uVar10 + uVar68;
                } while (puVar43 < puVar78);
              }
              if (uVar39 != (uint)(uVar21 + 3)) {
                if ((longlong)(uVar21 + 3) < lVar20) {
                  puVar43 = puVar63;
                  uVar10 = uVar61;
                  uVar59 = uVar44;
                  do {
                    if ((int)puVar43 < iVar29) {
                      uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
                      fVar107 = unaff_XMM9_Da +
                                (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      fVar87 = fVar107 * (float)local_1a0 * fVar99;
                      in_ZMM3 = ZEXT464((uint)fVar87);
                      uVar16 = (uint)fVar87;
                      uVar22 = (ulonglong)uVar10 + (longlong)local_368;
                      puVar73 = (undefined8 *)(uVar22 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar16;
                      *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_198 * fVar99);
                      puVar83 = (undefined8 *)(ulonglong)uVar16;
                      if (0x1ffff < uVar22) goto LAB_18044a52d;
                      bVar5 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    puVar43 = (undefined8 *)((longlong)puVar43 + 1);
                    uVar59 = uVar59 + 0x26254a26;
                    uVar10 = uVar10 + uVar68;
                  } while (puVar43 < puVar78);
                }
                if ((uVar39 != (uint)local_290) && ((longlong)local_290 < lVar20)) {
                  uVar22 = local_168;
                  puVar43 = puVar63;
                  uVar10 = uVar41;
                  do {
                    if ((int)puVar43 < iVar29) {
                      uVar59 = (uVar10 >> 0xd ^ uVar10) * 0x4bf19f61;
                      fVar107 = unaff_XMM9_Da +
                                (float)((uVar59 >> 0x10 ^ uVar59) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      fVar87 = fVar107 * (float)local_1a0 * fVar99;
                      in_ZMM3 = ZEXT464((uint)fVar87);
                      uVar59 = (uint)fVar87;
                      uVar19 = uVar22 + (longlong)local_368;
                      puVar73 = (undefined8 *)(uVar19 * 3);
                      *(char *)((longlong)_Dst_00 + (longlong)puVar73) = (char)uVar59;
                      *(char *)((longlong)param_1 + 0x11U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + 0x12U + (longlong)puVar73) =
                           (char)(int)(fVar107 * local_198 * fVar99);
                      puVar83 = (undefined8 *)(ulonglong)uVar59;
                      if (0x1ffff < uVar19) goto LAB_18044a52d;
                      bVar5 = (byte)uVar19 & 0x3f;
                      _Dst[uVar19 >> 6] =
                           _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    puVar43 = (undefined8 *)((longlong)puVar43 + 1);
                    uVar10 = uVar10 + 0x26254a26;
                    uVar22 = (ulonglong)((int)uVar22 + uVar68);
                  } while (puVar43 < puVar78);
                }
              }
            }
          }
        }
      }
      else if ((longlong)local_368 < local_350) {
        if ((int)local_348 < (int)uVar55) {
          puVar62 = puVar63;
          uVar10 = uVar35;
          do {
            if ((int)puVar62 < iVar29) {
              uVar22 = (ulonglong)uVar10 + (longlong)local_368;
              puVar43 = (undefined8 *)(uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar43) = uVar32;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar43) = uVar48;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar43) = uVar71;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar10 = uVar10 + uVar68;
          } while (puVar62 < puVar78);
        }
        if ((int)(0xc - uVar82) < (int)uVar55) {
          puVar62 = puVar63;
          uVar10 = uVar51;
          do {
            if ((int)puVar62 < iVar29) {
              uVar22 = (ulonglong)uVar10 + (longlong)local_368;
              puVar43 = (undefined8 *)(uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar43) = uVar32;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar43) = uVar48;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar43) = uVar71;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar10 = uVar10 + uVar68;
          } while (puVar62 < puVar78);
        }
        if ((int)(0xd - uVar82) < (int)uVar55) {
          puVar62 = puVar63;
          uVar10 = uVar72;
          do {
            if ((int)puVar62 < iVar29) {
              uVar22 = (ulonglong)uVar10 + (longlong)local_368;
              puVar43 = (undefined8 *)(uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar43) = uVar32;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar43) = uVar48;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar43) = uVar71;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar10 = uVar10 + uVar68;
          } while (puVar62 < puVar78);
        }
        if ((int)(0xe - uVar82) < (int)uVar55) {
          puVar62 = puVar63;
          uVar10 = uVar61;
          do {
            if ((int)puVar62 < iVar29) {
              uVar22 = (ulonglong)uVar10 + (longlong)local_368;
              puVar43 = (undefined8 *)(uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar43) = uVar32;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar43) = uVar48;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar43) = uVar71;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar10 = uVar10 + uVar68;
          } while (puVar62 < puVar78);
        }
        if (((uVar82 ^ 0xf) != uVar39) && ((int)(uVar82 ^ 0xf) < (int)uVar55)) {
          puVar62 = puVar63;
          uVar10 = (uVar18 * uVar55 + (uVar82 ^ 0xf)) * uVar74;
          do {
            if ((int)puVar62 < iVar29) {
              uVar22 = (ulonglong)uVar10 + (longlong)local_368;
              puVar43 = (undefined8 *)(uVar22 * 3);
              *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar43) = uVar32;
              *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar43) = uVar48;
              *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar43) = uVar71;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar62 = (undefined8 *)((longlong)puVar62 + 1);
            uVar10 = uVar10 + uVar68;
          } while (puVar62 < puVar78);
        }
      }
    }
    else {
      do {
        puVar73 = (undefined8 *)
                  (ulonglong)((longlong)uVar22 < lVar20 && (longlong)local_368 < local_350);
        puVar62 = puVar63;
        puVar79 = puVar83;
        uVar59 = uVar10;
        do {
          iVar17 = (int)puVar62;
          if (local_1a4 < iVar17) {
            if (iVar17 < local_194) {
              fVar103 = (float)(-local_1a4 + iVar17) / fVar86;
              fVar107 = ((float)local_190 - (float)local_1a0) * fVar103 + (float)local_1a0;
              fVar87 = (local_190._4_4_ - local_1a0._4_4_) * fVar103 + local_1a0._4_4_;
              fVar103 = local_198 + (local_188 - local_198) * fVar103;
              in_ZMM3 = ZEXT464((uint)fVar103);
              if (local_184 == 1) {
                uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
                fVar104 = (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518 +
                          unaff_XMM9_Da;
                in_ZMM3 = ZEXT464((uint)(fVar104 * fVar103));
                fVar87 = fVar104 * fVar87;
                fVar107 = fVar104 * fVar107;
              }
            }
            else {
              in_ZMM3 = ZEXT464((uint)local_188);
              fVar87 = local_190._4_4_;
              fVar107 = (float)local_190;
              if (local_184 == 1) {
                uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar107 = fVar103 * (float)local_190;
                fVar87 = fVar103 * local_190._4_4_;
                in_ZMM3 = ZEXT464((uint)(local_188 * fVar103));
              }
            }
          }
          else {
            in_ZMM3 = ZEXT464((uint)local_198);
            fVar87 = local_1a0._4_4_;
            fVar107 = (float)local_1a0;
            if (local_184 == 1) {
              uVar16 = (uVar59 >> 0xd ^ uVar59) * 0x4bf19f61;
              fVar103 = unaff_XMM9_Da +
                        (float)((uVar16 >> 0x10 ^ uVar16) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar107 = fVar103 * (float)local_1a0;
              fVar87 = fVar103 * local_1a0._4_4_;
              in_ZMM3 = ZEXT464((uint)(fVar103 * local_198));
            }
          }
          if (iVar17 < iVar29 && ((longlong)uVar22 < lVar20 && (longlong)local_368 < local_350)) {
            fVar103 = in_ZMM3._0_4_;
            in_ZMM3 = ZEXT464((uint)(fVar107 * fVar99));
            iVar17 = (int)(fVar107 * fVar99);
            uVar19 = (longlong)puVar79 + (longlong)local_368;
            lVar58 = uVar19 * 3;
            *(char *)((longlong)_Dst_00 + lVar58) = (char)iVar17;
            *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fVar87 * fVar99);
            *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)(int)(fVar103 * fVar99);
            puVar43 = (undefined8 *)(ulonglong)uVar59;
            puVar81 = (undefined8 *)CONCAT44(iVar29 >> 0x1f,iVar17);
            if (0x1ffff < uVar19) goto LAB_18044a52d;
            bVar5 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          puVar62 = (undefined8 *)((longlong)puVar62 + 1);
          uVar59 = uVar59 + 0x26254a26;
          puVar79 = (undefined8 *)(ulonglong)((int)puVar79 + uVar68);
        } while (puVar62 < puVar78);
        uVar22 = uVar22 + 1;
        uVar10 = uVar10 + 0x27d4eb2f;
        puVar83 = (undefined8 *)(ulonglong)((int)puVar83 + uVar74);
      } while (uVar39 != (uint)uVar22);
    }
    local_368 = (undefined8 *)((longlong)local_368 + 1);
    uVar15 = uVar15 + 0x165667b1;
    uVar25 = uVar25 + 0x165667b1;
    uVar33 = uVar33 + 0x165667b1;
    uVar44 = uVar44 + 0x165667b1;
    uVar41 = uVar41 + 0x165667b1;
  } while (local_260 != (uint)local_368);
  iVar17 = (int)local_180;
  uVar33 = (local_348 + iVar17) - 1;
  puVar43 = (undefined8 *)(ulonglong)uVar33;
  uVar25 = uVar33 - local_2a8;
  local_290 = (ulonglong)uVar25;
  uVar15 = iVar8 + 8;
  local_318 = (undefined8 *)(ulonglong)uVar15;
  uVar44 = (uVar25 + uVar9) - 3;
  puVar73 = (undefined8 *)(ulonglong)uVar44;
  puVar83 = local_180;
  if (0 < (int)uVar25) {
    fVar98 = (float)(int)(uVar18 - local_1a4) / fVar86;
    fVar100 = (local_188 - local_198) * fVar98;
    in_ZMM3 = ZEXT464((uint)fVar100);
    fVar88 = ((float)local_190 - (float)local_1a0) * fVar98 + (float)local_1a0;
    fVar98 = (local_190._4_4_ - local_1a0._4_4_) * fVar98 + local_1a0._4_4_;
    fVar100 = local_198 + fVar100;
    uVar39 = uVar9 * 0x27d4eb2f + (uVar27 / 3) * 0x726fde72 + uVar14 * -0x165667b1 +
             (uVar27 + uVar7) * -0x26254a26 + 0x85750cd9;
    uVar27 = (uVar9 + uVar55 * uVar18 + -3) * uVar74;
    puVar53 = (undefined8 *)(ulonglong)uVar27;
    puVar78 = local_200;
    do {
      puVar63 = puVar53;
      uVar35 = uVar15;
      uVar41 = uVar39;
      if (local_194 == local_1a4) {
        if (local_184 == 1) {
          do {
            if ((((int)uVar35 < (int)uVar55) && (-1 < (int)uVar35)) &&
               (((longlong)puVar78 < local_350 && ((int)uVar18 < iVar29)))) {
              uVar68 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
              fVar107 = unaff_XMM9_Da +
                        (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar87 = fVar107 * (float)local_1a0 * fVar99;
              in_ZMM3 = ZEXT464((uint)fVar87);
              uVar21 = (longlong)puVar63 + (longlong)puVar78;
              lVar20 = uVar21 * 3;
              *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)fVar87;
              *(char *)((longlong)param_1 + lVar20 + 0x11) =
                   (char)(int)(fVar107 * local_1a0._4_4_ * fVar99);
              *(char *)((longlong)param_1 + lVar20 + 0x12) =
                   (char)(int)(fVar107 * local_198 * fVar99);
              puVar81 = local_338;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            uVar35 = uVar35 + 1;
            uVar41 = uVar41 + 0x27d4eb2f;
            puVar63 = (undefined8 *)(ulonglong)((int)puVar63 + uVar74);
          } while ((int)uVar35 < (int)uVar44);
        }
        else if ((longlong)puVar78 < local_350) {
          uVar41 = uVar27;
          do {
            if (((-1 < (int)uVar35) && ((int)uVar35 < (int)uVar55)) && ((int)uVar18 < iVar29)) {
              uVar21 = (ulonglong)uVar41 + (longlong)puVar78;
              lVar20 = uVar21 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
              puVar81 = local_338;
              if (0x1ffff < uVar21) goto LAB_18044a52d;
              bVar5 = (byte)uVar21 & 0x3f;
              _Dst[uVar21 >> 6] =
                   _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            uVar35 = uVar35 + 1;
            uVar41 = uVar41 + uVar74;
          } while ((int)uVar35 < (int)uVar44);
        }
      }
      else {
        do {
          if (local_1a4 < (int)uVar18) {
            if ((int)uVar18 < local_194) {
              in_ZMM3 = ZEXT464((uint)fVar88);
              fVar87 = fVar98;
              fVar107 = fVar100;
              if (local_184 == 1) {
                uVar68 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar107 = unaff_XMM9_Da +
                          (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                in_ZMM3 = ZEXT464((uint)(fVar107 * fVar88));
                fVar87 = fVar107 * fVar98;
                fVar107 = fVar107 * fVar100;
              }
            }
            else {
              in_ZMM3 = ZEXT464((uint)(float)local_190);
              fVar87 = local_190._4_4_;
              fVar107 = local_188;
              if (local_184 == 1) {
                uVar68 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar107 = unaff_XMM9_Da +
                          (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                in_ZMM3 = ZEXT464((uint)(fVar107 * (float)local_190));
                fVar87 = fVar107 * local_190._4_4_;
                fVar107 = fVar107 * local_188;
              }
            }
          }
          else {
            in_ZMM3 = ZEXT464((uint)(float)local_1a0);
            fVar87 = local_1a0._4_4_;
            fVar107 = local_198;
            if (local_184 == 1) {
              uVar68 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
              fVar107 = unaff_XMM9_Da +
                        (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              in_ZMM3 = ZEXT464((uint)(fVar107 * (float)local_1a0));
              fVar87 = fVar107 * local_1a0._4_4_;
              fVar107 = fVar107 * local_198;
            }
          }
          if ((((-1 < (int)uVar35) && ((int)uVar35 < (int)uVar55)) &&
              ((longlong)puVar78 < local_350)) && ((int)uVar18 < iVar29)) {
            fVar103 = in_ZMM3._0_4_ * fVar99;
            in_ZMM3 = ZEXT464((uint)fVar103);
            uVar21 = (longlong)puVar63 + (longlong)puVar78;
            lVar20 = uVar21 * 3;
            *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)fVar103;
            *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)(int)(fVar87 * fVar99);
            *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(fVar107 * fVar99);
            puVar81 = local_338;
            if (0x1ffff < uVar21) goto LAB_18044a52d;
            bVar5 = (byte)uVar21 & 0x3f;
            _Dst[uVar21 >> 6] =
                 _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          uVar35 = uVar35 + 1;
          uVar41 = uVar41 + 0x27d4eb2f;
          puVar63 = (undefined8 *)(ulonglong)((int)puVar63 + uVar74);
        } while ((int)uVar35 < (int)uVar44);
      }
      puVar78 = (undefined8 *)((longlong)puVar78 + 1);
      uVar39 = uVar39 + 0x165667b1;
    } while (local_260 != (uint)puVar78);
  }
  local_2e0 = (undefined8 *)(ulonglong)uVar44;
  local_168 = (ulonglong)(0xc - uVar7);
  uVar34 = (0xc - uVar7) - uVar34;
  local_368 = (undefined8 *)(ulonglong)uVar34;
  local_100 = (*(float *)(local_118 + 1) + DAT_1804fe704) * fVar99;
  in_ZMM1 = ZEXT464((uint)local_100);
  auVar93._0_4_ = ((float)*local_118 + (float)DAT_18052ee00) * DAT_1804fb6e8;
  auVar93._4_4_ = ((float)((ulonglong)*local_118 >> 0x20) + DAT_18052ee00._4_4_) * DAT_1804fb6e8;
  auVar93._8_4_ = (_UNK_18052ee08 + 0.0) * DAT_1804fb6e8;
  auVar93._12_4_ = (_UNK_18052ee0c + 0.0) * DAT_1804fb6e8;
  in_ZMM2 = ZEXT1664(auVar93);
  local_108 = vmovlps_avx(auVar93);
  auVar90 = vmovshdup_avx(auVar93);
  in_ZMM3 = ZEXT1664(auVar90);
  puVar53 = (undefined8 *)(ulonglong)(uint)(int)(auVar93._0_4_ * fVar99);
  uVar15 = (uint)(auVar90._0_4_ * fVar99);
  puVar38 = (undefined8 *)(ulonglong)uVar15;
  puVar73 = (undefined8 *)(ulonglong)(uint)(int)(local_100 * fVar99);
  puVar81 = local_338;
  if (0 < (int)uVar25) {
    uVar14 = ((uVar55 * uVar34 + uVar9 + -2) * uVar74 - uVar14) + 4;
    puVar78 = local_200;
    do {
      if ((int)puVar78 < (int)uVar74) {
        uVar25 = uVar14;
        uVar44 = local_2a8;
        do {
          if (((-1 < (int)uVar44) && ((int)uVar44 < (int)uVar55)) && ((int)uVar34 < iVar29)) {
            lVar20 = (ulonglong)uVar25 * 3;
            *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)(auVar93._0_4_ * fVar99);
            *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)uVar15;
            *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(local_100 * fVar99);
            if (0x1ffff < uVar25) goto LAB_18044a52d;
            bVar5 = (byte)uVar25 & 0x3f;
            _Dst[uVar25 >> 6] =
                 _Dst[uVar25 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          uVar44 = uVar44 + 1;
          uVar25 = uVar25 + uVar74;
        } while ((int)uVar44 < (int)uVar33);
      }
      uVar25 = (int)puVar78 + 1;
      puVar78 = (undefined8 *)(ulonglong)uVar25;
      uVar14 = uVar14 + 1;
    } while (uVar25 != local_260);
  }
  do {
    puVar78 = local_118;
    local_348 = local_348 + iVar17;
    iVar29 = (int)local_368;
    uVar15 = iVar29 + 1;
    puVar79 = (undefined8 *)(ulonglong)uVar15;
    uVar14 = (int)local_238 + local_1b0;
    puVar62 = (undefined8 *)(ulonglong)local_1b0;
    iVar17 = (int)local_370 * iVar29;
    puVar43 = (undefined8 *)(ulonglong)((uVar33 + iVar17) * (int)local_358);
    lVar20 = (longlong)puVar43 + (longlong)puVar62;
    iVar69 = (int)local_308;
    lVar58 = 0;
    puVar63 = puVar62;
    do {
      uVar48 = SUB81(puVar53,0);
      uVar32 = SUB81(puVar38,0);
      uVar71 = SUB81(puVar73,0);
      iVar30 = (int)puVar81;
      puVar83 = puVar79;
      puVar47 = local_358;
      if ((((longlong)puVar63 < local_350) && ((int)local_348 <= (int)local_370)) &&
         (iVar29 < iVar30)) {
        uVar21 = (longlong)puVar43 + (longlong)puVar63;
        *(undefined1 *)((longlong)param_1 + lVar58 + lVar20 * 3 + 0x10) = uVar48;
        *(undefined1 *)((longlong)param_1 + lVar58 + lVar20 * 3 + 0x11) = uVar32;
        *(undefined1 *)((longlong)param_1 + lVar58 + lVar20 * 3 + 0x12) = uVar71;
        if (0x1ffff < uVar21) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      puVar63 = (undefined8 *)((longlong)puVar63 + 1);
      lVar58 = lVar58 + 3;
    } while (iVar69 * 6 + 0x18 != (int)lVar58);
    uVar25 = 0xb - (int)local_280;
    uVar22 = (ulonglong)uVar25;
    uVar21 = (ulonglong)((local_348 + iVar17) * (int)local_358);
    if ((((int)uVar25 < (int)local_358) && ((int)local_348 < (int)local_370)) && (iVar29 < iVar30))
    {
      uVar19 = uVar22 + uVar21;
      lVar20 = uVar19 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar48;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar32;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
      if (uVar19 < 0x20000) {
        bVar5 = (byte)uVar19 & 0x3f;
        _Dst[uVar19 >> 6] = _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
        goto LAB_18044a6b1;
      }
    }
    else {
LAB_18044a6b1:
      iVar26 = (uVar80 - (int)local_280) + 0x11;
      lVar20 = uVar22 + 1;
      if (iVar26 != (int)lVar20) {
        if (((lVar20 < local_350) && ((int)local_348 < (int)local_370)) && (iVar29 < iVar30)) {
          uVar19 = lVar20 + uVar21;
          lVar58 = uVar19 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
          *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
          if (0x1ffff < uVar19) goto LAB_18044a52d;
          bVar5 = (byte)uVar19 & 0x3f;
          _Dst[uVar19 >> 6] =
               _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        lVar58 = uVar22 + 2;
        if (iVar26 != (int)lVar58) {
          if (((lVar58 < local_350) && ((int)local_348 < (int)local_370)) && (iVar29 < iVar30)) {
            uVar19 = lVar58 + uVar21;
            lVar58 = uVar19 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
            *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
            if (0x1ffff < uVar19) goto LAB_18044a52d;
            bVar5 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          lVar58 = uVar22 + 3;
          if (iVar26 != (int)lVar58) {
            if (((lVar58 < local_350) && ((int)local_348 < (int)local_370)) && (iVar29 < iVar30)) {
              uVar19 = lVar58 + uVar21;
              lVar58 = uVar19 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
              if (0x1ffff < uVar19) goto LAB_18044a52d;
              bVar5 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            lVar58 = uVar22 + 4;
            if (iVar26 != (int)lVar58) {
              if (((lVar58 < local_350) && ((int)local_348 < (int)local_370)) && (iVar29 < iVar30))
              {
                uVar19 = lVar58 + uVar21;
                lVar58 = uVar19 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
                if (0x1ffff < uVar19) goto LAB_18044a52d;
                bVar5 = (byte)uVar19 & 0x3f;
                _Dst[uVar19 >> 6] =
                     _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              lVar58 = uVar22 + 5;
              if (iVar26 != (int)lVar58) {
                if (((lVar58 < local_350) && ((int)local_348 < (int)local_370)) && (iVar29 < iVar30)
                   ) {
                  uVar19 = lVar58 + uVar21;
                  lVar58 = uVar19 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
                  *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
                  *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
                  if (0x1ffff < uVar19) goto LAB_18044a52d;
                  bVar5 = (byte)uVar19 & 0x3f;
                  _Dst[uVar19 >> 6] =
                       _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                lVar58 = uVar22 + 6;
                if (iVar26 != (int)lVar58) {
                  if (((lVar58 < local_350) && ((int)local_348 < (int)local_370)) &&
                     (iVar29 < iVar30)) {
                    uVar19 = lVar58 + uVar21;
                    lVar58 = uVar19 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
                    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
                    if (0x1ffff < uVar19) goto LAB_18044a52d;
                    bVar5 = (byte)uVar19 & 0x3f;
                    _Dst[uVar19 >> 6] =
                         _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  lVar58 = uVar22 + 7;
                  if ((((iVar26 != (int)lVar58) && (lVar58 < local_350)) &&
                      ((int)local_348 < (int)local_370)) && (iVar29 < iVar30)) {
                    uVar21 = lVar58 + uVar21;
                    lVar58 = uVar21 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
                    *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
                    if (0x1ffff < uVar21) goto LAB_18044a52d;
                    bVar5 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                }
              }
            }
          }
        }
      }
      uVar33 = (int)local_220 + uVar15 + 1;
      uVar21 = (ulonglong)uVar33;
      uVar44 = (int)local_370 * uVar15;
      local_170 = (ulonglong)uVar44;
      uVar74 = ((uVar44 + uVar9 + -2) * (int)local_358 - iVar69) + 4;
      uVar55 = (int)local_370 * (int)local_358;
      puVar83 = (undefined8 *)(ulonglong)uVar55;
      uVar19 = (ulonglong)local_200 & 0xffffffff;
      do {
        local_220 = puVar79;
        if ((int)uVar19 < (int)local_358 && ((int)local_2a8 < (int)local_370 && -1 < (int)local_2a8)
           ) {
          uVar45 = (ulonglong)uVar15;
          uVar39 = uVar74;
          do {
            if ((int)uVar45 < iVar30) {
              lVar58 = (longlong)(ulonglong)uVar39 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar71;
              puVar43 = (undefined8 *)(ulonglong)uVar39;
              if (0x1ffff < uVar39) goto LAB_18044a52d;
              bVar5 = (byte)uVar39 & 0x3f;
              _Dst[uVar39 >> 6] =
                   _Dst[uVar39 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            uVar45 = uVar45 + 1;
            uVar39 = uVar39 + uVar55;
          } while (uVar45 < uVar21);
        }
        uVar39 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar39;
        uVar74 = uVar74 + 1;
      } while (uVar39 != local_260);
      uVar74 = 0xd - uVar7;
      uVar19 = (ulonglong)(((int)local_370 * uVar74 + local_1f0) * (int)local_358);
      puVar64 = (undefined1 *)((longlong)param_1 + (uVar19 + (longlong)local_1c0) * 3 + 0x12);
      uVar39 = (local_260 + iVar69) - 4;
      puVar63 = local_1c0;
      do {
        if (((longlong)puVar63 < local_350 &&
             ((int)local_1f0 < (int)local_370 && -1 < (int)local_1f0)) && ((int)uVar74 < iVar30)) {
          uVar45 = uVar19 + (longlong)puVar63;
          puVar64[-2] = uVar48;
          puVar64[-1] = uVar32;
          *puVar64 = uVar71;
          puVar43 = (undefined8 *)(ulonglong)uVar39;
          if (0x1ffff < uVar45) goto LAB_18044a52d;
          bVar5 = (byte)uVar45 & 0x3f;
          _Dst[uVar45 >> 6] =
               _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        puVar63 = (undefined8 *)((longlong)puVar63 + 1);
        puVar64 = puVar64 + 3;
        uVar39 = uVar39 - 1;
      } while (uVar39 != 0);
      uVar19 = (ulonglong)local_368 & 0xffffffff;
      puVar63 = (undefined8 *)(ulonglong)uVar74;
      if (0 < (int)local_290) {
        iVar12 = (int)(undefined8 *)(uVar19 + 1);
        iVar28 = (int)(undefined8 *)(uVar19 + 2);
        iVar37 = (int)(undefined8 *)(uVar19 + 3);
        iVar42 = (int)(undefined8 *)(uVar19 + 4);
        iVar52 = (int)(undefined8 *)(uVar19 + 5);
        iVar67 = (int)(undefined8 *)(uVar19 + 6);
        iVar36 = (int)(undefined8 *)(uVar19 + 7);
        iVar40 = -iVar69;
        uVar39 = (uVar9 + (int)local_370 * iVar36 + -3) * (int)local_358 + 5;
        iVar60 = ((int)local_370 * iVar67 + uVar9 + -3) * (int)local_358 + 5;
        iVar56 = ((int)local_370 * iVar52 + uVar9 + -3) * (int)local_358 + 5;
        iVar50 = ((int)local_370 * iVar42 + uVar9 + -3) * (int)local_358 + 5;
        uVar27 = ((int)local_370 * iVar37 + uVar9 + -3) * (int)local_358 + 5;
        iVar75 = (uVar9 + (int)local_370 * iVar28 + -3) * (int)local_358 + 5;
        uVar34 = (uVar9 + (int)local_370 * iVar12 + -3) * (int)local_358 + 5;
        uVar41 = (uVar9 + iVar17 + -3) * (int)local_358 + 5;
        uVar74 = local_1b0;
        do {
          iVar76 = iVar75;
          iVar11 = iVar56;
          uVar61 = (uint)local_318;
          iVar77 = iVar60;
          uVar35 = uVar27;
          uVar68 = uVar34;
          uVar51 = uVar39;
          iVar57 = iVar50;
          uVar72 = uVar41;
          if ((int)uVar74 < (int)local_358) {
            do {
              puVar73 = (undefined8 *)(ulonglong)uVar72;
              puVar53 = (undefined8 *)(ulonglong)uVar51;
              puVar43 = (undefined8 *)(ulonglong)uVar68;
              puVar38 = (undefined8 *)(ulonglong)uVar35;
              if (-1 < (int)uVar61 && (int)uVar61 < (int)local_370) {
                if (iVar29 < iVar30) {
                  uVar18 = iVar40 + uVar72;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar18) goto LAB_18044a52d;
                  bVar5 = (byte)uVar18 & 0x3f;
                  _Dst[uVar18 >> 6] =
                       _Dst[uVar18 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if ((undefined8 *)(uVar19 + 1) < puVar63) {
                  if (iVar12 < iVar30) {
                    uVar18 = iVar40 + uVar68;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar18) goto LAB_18044a52d;
                    bVar5 = (byte)uVar18 & 0x3f;
                    _Dst[uVar18 >> 6] =
                         _Dst[uVar18 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if ((undefined8 *)(uVar19 + 2) < puVar63) {
                    if (iVar28 < iVar30) {
                      uVar18 = iVar40 + iVar76;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar18) goto LAB_18044a52d;
                      bVar5 = (byte)uVar18 & 0x3f;
                      _Dst[uVar18 >> 6] =
                           _Dst[uVar18 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    if ((undefined8 *)(uVar19 + 3) < puVar63) {
                      if (iVar37 < iVar30) {
                        uVar18 = iVar40 + uVar35;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar18) goto LAB_18044a52d;
                        bVar5 = (byte)uVar18 & 0x3f;
                        _Dst[uVar18 >> 6] =
                             _Dst[uVar18 >> 6] &
                             (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      }
                      if ((undefined8 *)(uVar19 + 4) < puVar63) {
                        if (iVar42 < iVar30) {
                          uVar18 = iVar40 + iVar57;
                          *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                          if (0x1ffff < uVar18) goto LAB_18044a52d;
                          bVar5 = (byte)uVar18 & 0x3f;
                          _Dst[uVar18 >> 6] =
                               _Dst[uVar18 >> 6] &
                               (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                        }
                        if ((undefined8 *)(uVar19 + 5) < puVar63) {
                          if (iVar52 < iVar30) {
                            uVar18 = iVar40 + iVar11;
                            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                            if (0x1ffff < uVar18) goto LAB_18044a52d;
                            bVar5 = (byte)uVar18 & 0x3f;
                            _Dst[uVar18 >> 6] =
                                 _Dst[uVar18 >> 6] &
                                 (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                          }
                          if ((undefined8 *)(uVar19 + 6) < puVar63) {
                            if (iVar67 < iVar30) {
                              uVar18 = iVar40 + iVar77;
                              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                              if (0x1ffff < uVar18) goto LAB_18044a52d;
                              bVar5 = (byte)uVar18 & 0x3f;
                              _Dst[uVar18 >> 6] =
                                   _Dst[uVar18 >> 6] &
                                   (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                            }
                            if (((undefined8 *)(uVar19 + 7) < puVar63) && (iVar36 < iVar30)) {
                              uVar18 = iVar40 + uVar51;
                              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar18 * 3) = 0;
                              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar18 * 3 + 0x12) = 0;
                              if (0x1ffff < uVar18) goto LAB_18044a52d;
                              bVar5 = (byte)uVar18 & 0x3f;
                              _Dst[uVar18 >> 6] =
                                   _Dst[uVar18 >> 6] &
                                   (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar61 = uVar61 + 1;
              uVar51 = uVar51 + (int)local_358;
              iVar77 = iVar77 + (int)local_358;
              iVar11 = iVar11 + (int)local_358;
              iVar57 = iVar57 + (int)local_358;
              uVar35 = uVar35 + (int)local_358;
              iVar76 = iVar76 + (int)local_358;
              uVar68 = uVar68 + (int)local_358;
              uVar72 = uVar72 + (int)local_358;
            } while ((int)uVar61 < (int)(uint)local_2e0);
          }
          uVar74 = uVar74 + 1;
          uVar39 = uVar39 + 1;
          iVar60 = iVar60 + 1;
          iVar56 = iVar56 + 1;
          iVar50 = iVar50 + 1;
          uVar27 = uVar27 + 1;
          iVar75 = iVar75 + 1;
          uVar34 = uVar34 + 1;
          uVar41 = uVar41 + 1;
        } while (uVar74 != uVar14);
      }
      iVar56 = iVar17 + local_348;
      puVar73 = (undefined8 *)(uVar19 + 1);
      iVar52 = (int)puVar73;
      iVar12 = (int)local_370 * iVar52 + local_348;
      puVar79 = (undefined8 *)(uVar19 + 2);
      iVar50 = (int)puVar79;
      iVar60 = (int)local_370 * iVar50 + local_348;
      puVar13 = (undefined8 *)(uVar19 + 3);
      iVar75 = (int)puVar13;
      iVar42 = (int)local_370 * iVar75 + local_348;
      puVar66 = (undefined8 *)(uVar19 + 4);
      iVar36 = (int)puVar66;
      iVar77 = (int)local_370 * iVar36 + local_348;
      puVar31 = (undefined8 *)(uVar19 + 5);
      iVar40 = (int)puVar31;
      puVar1 = (undefined8 *)(uVar19 + 6);
      iVar37 = (int)puVar1;
      puVar70 = (undefined8 *)(uVar19 + 7);
      iVar67 = (int)puVar70;
      iVar28 = (int)local_370 * iVar67 + local_348;
      uVar74 = (((int)local_370 * iVar37 + local_348 + -2) * (int)local_358 - iVar69) + 6;
      puVar38 = (undefined8 *)(ulonglong)uVar74;
      local_348 = (((int)local_370 * iVar40 + local_348 + -2) * (int)local_358 - iVar69) + 6;
      uVar39 = ((iVar60 + -2) * (int)local_358 - iVar69) + 6;
      puVar43 = (undefined8 *)(ulonglong)uVar39;
      uVar27 = ((iVar12 + -2) * (int)local_358 - iVar69) + 6;
      puVar53 = (undefined8 *)(ulonglong)uVar27;
      iVar12 = 0;
      do {
        if (((int)(uVar25 + iVar12) < (int)local_358) && ((int)(uint)local_2e0 < (int)local_370)) {
          if (iVar29 < iVar30) {
            uVar34 = ((iVar56 + -2) * (int)local_358 - iVar69) + 6 + iVar12;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
            if (0x1ffff < uVar34) goto LAB_18044a52d;
            bVar5 = (byte)uVar34 & 0x3f;
            _Dst[uVar34 >> 6] =
                 _Dst[uVar34 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          if (puVar73 < puVar63) {
            if (iVar52 < iVar30) {
              uVar34 = uVar27 + iVar12;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
              if (0x1ffff < uVar34) goto LAB_18044a52d;
              bVar5 = (byte)uVar34 & 0x3f;
              _Dst[uVar34 >> 6] =
                   _Dst[uVar34 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (puVar79 < puVar63) {
              if (iVar50 < iVar30) {
                uVar34 = uVar39 + iVar12;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
                if (0x1ffff < uVar34) goto LAB_18044a52d;
                bVar5 = (byte)uVar34 & 0x3f;
                _Dst[uVar34 >> 6] =
                     _Dst[uVar34 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (puVar13 < puVar63) {
                if (iVar75 < iVar30) {
                  uVar34 = iVar12 + ((iVar42 + -2) * (int)local_358 - iVar69) + 6;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar34) goto LAB_18044a52d;
                  bVar5 = (byte)uVar34 & 0x3f;
                  _Dst[uVar34 >> 6] =
                       _Dst[uVar34 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if (puVar66 < puVar63) {
                  if (iVar36 < iVar30) {
                    uVar34 = ((iVar77 + -2) * (int)local_358 - iVar69) + 6 + iVar12;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar34) goto LAB_18044a52d;
                    bVar5 = (byte)uVar34 & 0x3f;
                    _Dst[uVar34 >> 6] =
                         _Dst[uVar34 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if (puVar31 < puVar63) {
                    if (iVar40 < iVar30) {
                      uVar34 = local_348 + iVar12;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar34) goto LAB_18044a52d;
                      bVar5 = (byte)uVar34 & 0x3f;
                      _Dst[uVar34 >> 6] =
                           _Dst[uVar34 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    if (puVar1 < puVar63) {
                      if (iVar37 < iVar30) {
                        uVar34 = uVar74 + iVar12;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar34) goto LAB_18044a52d;
                        bVar5 = (byte)uVar34 & 0x3f;
                        _Dst[uVar34 >> 6] =
                             _Dst[uVar34 >> 6] &
                             (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      }
                      if ((puVar70 < puVar63) && (iVar67 < iVar30)) {
                        uVar34 = ((iVar28 + -2) * (int)local_358 - iVar69) + 6 + iVar12;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 0;
                        if (0x1ffff < uVar34) goto LAB_18044a52d;
                        bVar5 = (byte)uVar34 & 0x3f;
                        _Dst[uVar34 >> 6] =
                             _Dst[uVar34 >> 6] &
                             (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (uVar80 + 6 != iVar12);
      uVar39 = iVar29 - 1;
      puVar53 = (undefined8 *)(ulonglong)uVar39;
      fVar99 = in_ZMM6._0_4_;
      fVar88 = in_ZMM2._0_4_ * DAT_1804fbfd0 * fVar99;
      in_ZMM2 = ZEXT464((uint)fVar88);
      fVar98 = in_ZMM3._0_4_ * DAT_1804fbfd0 * fVar99;
      in_ZMM3 = ZEXT464((uint)fVar98);
      fVar100 = in_ZMM1._0_4_ * DAT_1804fbfd0 * fVar99;
      in_ZMM1 = ZEXT464((uint)fVar100);
      uVar74 = (uint)fVar100;
      puVar38 = (undefined8 *)(ulonglong)uVar74;
      uVar32 = (undefined1)(int)fVar88;
      uVar71 = (undefined1)(int)fVar98;
      uVar48 = (undefined1)uVar74;
      if (0 < (int)local_290) {
        uVar27 = ((uVar39 * (int)local_370 + uVar9 + -3) * (int)local_358 - iVar69) + 5;
        uVar74 = local_1b0;
        do {
          if ((int)uVar74 < (int)local_358) {
            uVar41 = (uint)local_318;
            uVar34 = uVar27;
            do {
              if (((int)uVar41 < (int)local_370) &&
                 (-1 < (int)(uVar39 | uVar41) && iVar29 <= iVar30)) {
                lVar58 = (ulonglong)uVar34 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar71;
                *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar48;
                puVar43 = _Dst_00;
                if (0x1ffff < uVar34) goto LAB_18044a52d;
                bVar5 = (byte)uVar34 & 0x3f;
                puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
              }
              uVar41 = uVar41 + 1;
              uVar34 = uVar34 + (int)local_358;
            } while ((int)uVar41 < (int)(uint)local_2e0);
          }
          uVar74 = uVar74 + 1;
          uVar27 = uVar27 + 1;
        } while (uVar74 != uVar14);
      }
      uVar74 = uVar39 | (uint)local_2e0;
      puVar53 = (undefined8 *)
                (ulonglong)((uVar39 * (int)local_370 + (uint)local_2e0) * (int)local_358);
      if (((((int)uVar25 < (int)local_358) && ((int)(uint)local_2e0 < (int)local_370)) &&
          (-1 < (int)uVar74)) && (iVar29 <= iVar30)) {
        uVar19 = uVar22 + (longlong)puVar53;
        lVar58 = uVar19 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar58) = uVar32;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x11) = uVar71;
        *(undefined1 *)((longlong)param_1 + lVar58 + 0x12) = uVar48;
        if (0x1ffff < uVar19) goto LAB_18044a52d;
        bVar5 = (byte)uVar19 & 0x3f;
        _Dst[uVar19 >> 6] = _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if (iVar26 != (int)lVar20) {
        if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
           ((-1 < (int)uVar74 && (iVar29 <= iVar30)))) {
          uVar19 = lVar20 + (longlong)puVar53;
          lVar20 = uVar19 * 3;
          *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
          *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
          if (0x1ffff < uVar19) goto LAB_18044a52d;
          bVar5 = (byte)uVar19 & 0x3f;
          _Dst[uVar19 >> 6] =
               _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
        }
        lVar20 = uVar22 + 2;
        if (iVar26 != (int)lVar20) {
          if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
             ((-1 < (int)uVar74 && (iVar29 <= iVar30)))) {
            uVar19 = lVar20 + (longlong)puVar53;
            lVar20 = uVar19 * 3;
            *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
            *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
            if (0x1ffff < uVar19) goto LAB_18044a52d;
            bVar5 = (byte)uVar19 & 0x3f;
            _Dst[uVar19 >> 6] =
                 _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
          lVar20 = uVar22 + 3;
          if (iVar26 != (int)lVar20) {
            if ((((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                (-1 < (int)uVar74)) && (iVar29 <= iVar30)) {
              uVar19 = lVar20 + (longlong)puVar53;
              lVar20 = uVar19 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
              if (0x1ffff < uVar19) goto LAB_18044a52d;
              bVar5 = (byte)uVar19 & 0x3f;
              _Dst[uVar19 >> 6] =
                   _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            lVar20 = uVar22 + 4;
            if (iVar26 != (int)lVar20) {
              if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                 ((-1 < (int)uVar74 && (iVar29 <= iVar30)))) {
                uVar19 = lVar20 + (longlong)puVar53;
                lVar20 = uVar19 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
                if (0x1ffff < uVar19) goto LAB_18044a52d;
                bVar5 = (byte)uVar19 & 0x3f;
                _Dst[uVar19 >> 6] =
                     _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              lVar20 = uVar22 + 5;
              if (iVar26 != (int)lVar20) {
                if (((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                   ((-1 < (int)uVar74 && (iVar29 <= iVar30)))) {
                  uVar19 = lVar20 + (longlong)puVar53;
                  lVar20 = uVar19 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
                  if (0x1ffff < uVar19) goto LAB_18044a52d;
                  bVar5 = (byte)uVar19 & 0x3f;
                  _Dst[uVar19 >> 6] =
                       _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                lVar20 = uVar22 + 6;
                if (iVar26 != (int)lVar20) {
                  if ((((lVar20 < local_350) && ((int)(uint)local_2e0 < (int)local_370)) &&
                      (-1 < (int)uVar74)) && (iVar29 <= iVar30)) {
                    uVar19 = lVar20 + (longlong)puVar53;
                    lVar20 = uVar19 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
                    if (0x1ffff < uVar19) goto LAB_18044a52d;
                    bVar5 = (byte)uVar19 & 0x3f;
                    _Dst[uVar19 >> 6] =
                         _Dst[uVar19 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  lVar20 = uVar22 + 7;
                  if (((iVar26 != (int)lVar20) && (lVar20 < local_350)) &&
                     (((int)(uint)local_2e0 < (int)local_370 &&
                      ((-1 < (int)uVar74 && (iVar29 <= iVar30)))))) {
                    uVar22 = lVar20 + (longlong)puVar53;
                    lVar20 = uVar22 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar71;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar48;
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                }
              }
            }
          }
        }
      }
      local_348 = (((int)local_370 * iVar37 + uVar9 + -4) * (int)local_358 - iVar69) + 5;
      uVar39 = (((int)local_370 * iVar40 + uVar9 + -4) * (int)local_358 - iVar69) + 5;
      local_2e0 = (undefined8 *)(ulonglong)uVar39;
      uVar74 = (((int)local_370 * iVar50 + uVar9 + -4) * (int)local_358 - iVar69) + 5;
      puVar38 = (undefined8 *)(ulonglong)uVar74;
      uVar27 = (((int)local_370 * iVar52 + uVar9 + -4) * (int)local_358 - iVar69) + 5;
      puVar53 = (undefined8 *)(ulonglong)uVar27;
      iVar26 = 0;
      puVar43 = local_2e0;
      do {
        if ((int)(local_1b0 + iVar26) < (int)local_358 &&
            (iVar8 + 7 < (int)local_370 && -1 < iVar8 + 7)) {
          if (iVar29 < iVar30) {
            uVar34 = ((iVar17 + uVar9 + -4) * (int)local_358 - iVar69) + 5 + iVar26;
            *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
            puVar43 = _Dst_00;
            if (0x1ffff < uVar34) goto LAB_18044a52d;
            bVar5 = (byte)uVar34 & 0x3f;
            puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
          }
          if (puVar73 < puVar63) {
            if (iVar52 < iVar30) {
              uVar34 = uVar27 + iVar26;
              *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
              puVar43 = _Dst_00;
              if (0x1ffff < uVar34) goto LAB_18044a52d;
              bVar5 = (byte)uVar34 & 0x3f;
              puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
            }
            if (puVar79 < puVar63) {
              if (iVar50 < iVar30) {
                uVar34 = iVar26 + uVar74;
                *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
                puVar43 = _Dst_00;
                if (0x1ffff < uVar34) goto LAB_18044a52d;
                bVar5 = (byte)uVar34 & 0x3f;
                puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
              }
              if (puVar13 < puVar63) {
                if (iVar75 < iVar30) {
                  uVar34 = iVar26 + (((int)local_370 * iVar75 + uVar9 + -4) * (int)local_358 -
                                    iVar69) + 5;
                  *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
                  puVar43 = _Dst_00;
                  if (0x1ffff < uVar34) goto LAB_18044a52d;
                  bVar5 = (byte)uVar34 & 0x3f;
                  puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
                }
                if (puVar66 < puVar63) {
                  if (iVar36 < iVar30) {
                    uVar34 = (((int)local_370 * iVar36 + uVar9 + -4) * (int)local_358 - iVar69) + 5
                             + iVar26;
                    *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
                    puVar43 = _Dst_00;
                    if (0x1ffff < uVar34) goto LAB_18044a52d;
                    bVar5 = (byte)uVar34 & 0x3f;
                    puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
                  }
                  if (puVar31 < puVar63) {
                    if (iVar40 < iVar30) {
                      uVar34 = uVar39 + iVar26;
                      *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
                      puVar43 = _Dst_00;
                      if (0x1ffff < uVar34) goto LAB_18044a52d;
                      bVar5 = (byte)uVar34 & 0x3f;
                      puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
                    }
                    if (puVar1 < puVar63) {
                      if (iVar37 < iVar30) {
                        uVar34 = local_348 + iVar26;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
                        puVar43 = _Dst_00;
                        if (0x1ffff < uVar34) goto LAB_18044a52d;
                        bVar5 = (byte)uVar34 & 0x3f;
                        puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
                        ;
                        _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
                      }
                      if ((puVar70 < puVar63) && (iVar67 < iVar30)) {
                        uVar34 = ((uVar9 + (int)local_370 * iVar67 + -4) * (int)local_358 - iVar69)
                                 + 5 + iVar26;
                        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar34 * 3) = 0x101;
                        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar34 * 3 + 0x12) = 1;
                        puVar43 = _Dst_00;
                        if (0x1ffff < uVar34) goto LAB_18044a52d;
                        bVar5 = (byte)uVar34 & 0x3f;
                        puVar43 = (undefined8 *)(-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
                        ;
                        _Dst[uVar34 >> 6] = _Dst[uVar34 >> 6] & (ulonglong)puVar43;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar26 = iVar26 + 1;
      } while ((int)local_238 != iVar26);
      uVar74 = (param_2 + 0x36 >> 0x10 ^ param_2 + 0x36 ^ 0x3d) * 9;
      uVar74 = (uVar74 >> 4 ^ uVar74) * 0x27d4eb2d;
      iVar29 = ((uVar74 >> 0xf ^ uVar74) % (uVar80 | 5) - (int)local_280) + 0xc;
      if (((iVar29 < (int)local_358) &&
          (iVar17 = ((int)local_180 - uVar82) + 10, iVar17 < (int)local_370)) &&
         ((int)uVar15 < iVar30)) {
        uVar15 = iVar29 + (uVar44 + iVar17) * (int)local_358;
        *(undefined2 *)((longlong)_Dst_00 + (ulonglong)uVar15 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12) = 0x6e;
        if (0x1ffff < uVar15) goto LAB_18044a52d;
        bVar5 = (byte)uVar15 & 0x3f;
        _Dst[uVar15 >> 6] = _Dst[uVar15 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      uVar15 = (param_2 + 0x39 >> 0x10 ^ param_2 + 0x39 ^ 0x3d) * 9;
      uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
      fVar87 = (float)((uVar15 >> 0xf ^ uVar15) % 0xf0 + 10);
      local_180 = (undefined8 *)CONCAT44(local_180._4_4_,fVar87);
      uVar15 = (param_2 + 0x38 >> 0x10 ^ param_2 + 0x38 ^ 0x3d) * 9;
      uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
      fVar88 = (float)((uVar15 >> 0xf ^ uVar15) % 0xf0 + 10);
      local_170 = (ulonglong)(uint)fVar88;
      uVar15 = (param_2 + 0x37 >> 0x10 ^ param_2 + 0x37 ^ 0x3d) * 9;
      uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
      local_154 = (float)((uVar15 >> 0xf ^ uVar15) % 0xf0 + 10);
      uVar15 = (param_2 + 0x3c >> 0x10 ^ param_2 + 0x3c ^ 0x3d) * 9;
      uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
      local_158 = (float)((uVar15 >> 0xf ^ uVar15) % 0xf0 + 10);
      uVar15 = 0x12 - uVar7;
      bVar84 = -1 < (int)local_2a8;
      bVar85 = (int)local_2a8 < (int)local_370;
      local_318 = (undefined8 *)(ulonglong)((uVar33 * (int)local_370 + local_2a8) * (int)local_358);
      lVar20 = uVar21 + 1;
      uVar19 = (ulonglong)(((int)local_370 * (int)lVar20 + local_2a8) * (int)local_358);
      lVar58 = uVar21 + 2;
      uVar22 = (ulonglong)(((int)local_370 * (int)lVar58 + local_2a8) * (int)local_358);
      puVar63 = (undefined8 *)(uVar21 + 3);
      local_238 = (ulonglong)(((int)local_370 * (int)puVar63 + local_2a8) * (int)local_358);
      lVar46 = uVar21 * 0x2de;
      bVar2 = lVar20 < (longlong)puVar81;
      bVar3 = lVar58 < (longlong)puVar81;
      uVar27 = ((int)lVar58 * 0x3d8 + local_2a8) * 0x27d4eb2f;
      local_290 = (ulonglong)uVar27;
      bVar4 = (longlong)puVar63 < (longlong)puVar81;
      iVar29 = (int)local_310;
      uVar34 = 0xe - (iVar29 + uVar7);
      puVar38 = (undefined8 *)(ulonglong)uVar34;
      auVar90._0_4_ = param_2 + _DAT_18052f050;
      auVar90._4_4_ = param_2 + _UNK_18052f054;
      auVar90._8_4_ = param_2 + _UNK_18052f058;
      auVar90._12_4_ = param_2 + _UNK_18052f05c;
      auVar89._4_4_ = DAT_1805019e0;
      auVar89._0_4_ = DAT_1805019e0;
      auVar89._8_4_ = DAT_1805019e0;
      auVar89._12_4_ = DAT_1805019e0;
      auVar93 = vpsrld_avx(auVar90,0x10);
      auVar93 = auVar90 ^ auVar89 ^ auVar93;
      auVar90 = vpslld_avx(auVar93,3);
      auVar91._0_4_ = auVar93._0_4_ + auVar90._0_4_;
      auVar91._4_4_ = auVar93._4_4_ + auVar90._4_4_;
      auVar91._8_4_ = auVar93._8_4_ + auVar90._8_4_;
      auVar91._12_4_ = auVar93._12_4_ + auVar90._12_4_;
      auVar90 = vpsrld_avx(auVar91,4);
      auVar94._4_4_ = DAT_1805019e4;
      auVar94._0_4_ = DAT_1805019e4;
      auVar94._8_4_ = DAT_1805019e4;
      auVar94._12_4_ = DAT_1805019e4;
      auVar90 = vpmulld_avx(auVar90 ^ auVar91,auVar94);
      auVar91 = vpsrld_avx(auVar90,0xf);
      auVar91 = auVar91 ^ auVar90;
      auVar90 = vpshufd_avx(auVar91,0xf5);
      auVar95._4_4_ = DAT_180501a70;
      auVar95._0_4_ = DAT_180501a70;
      auVar95._8_4_ = DAT_180501a70;
      auVar95._12_4_ = DAT_180501a70;
      auVar90 = vpmuludq_avx(auVar90,auVar95);
      auVar93 = vpmuludq_avx(auVar91,auVar95);
      auVar93 = vpshufd_avx(auVar93,0xf5);
      auVar90 = vpblendd_avx2(auVar93,auVar90,10);
      auVar90 = vpsrld_avx(auVar90,7);
      auVar96._4_4_ = DAT_180501ba0;
      auVar96._0_4_ = DAT_180501ba0;
      auVar96._8_4_ = DAT_180501ba0;
      auVar96._12_4_ = DAT_180501ba0;
      auVar90 = vpmulld_avx(auVar90,auVar96);
      auVar90 = vpsubd_avx(auVar91,auVar90);
      auVar6._0_4_ = auVar90._0_4_ + DAT_180501b14;
      auVar6._4_4_ = auVar90._4_4_ + DAT_180501b14;
      auVar6._8_4_ = auVar90._8_4_ + DAT_180501b14;
      auVar6._12_4_ = auVar90._12_4_ + DAT_180501b14;
      local_f8 = vcvtdq2ps_avx(auVar6);
      in_ZMM1 = ZEXT464((uint)local_190._4_4_);
      in_ZMM2 = ZEXT464((uint)local_188);
      fVar98 = (float)local_190 - (float)local_1a0;
      fVar100 = local_190._4_4_ - local_1a0._4_4_;
      fVar107 = local_188 - local_198;
      in_ZMM3 = ZEXT464((uint)fVar107);
      uVar74 = ((int)puVar63 * 0x3d8 + local_2a8) * 0x27d4eb2f;
      local_220 = (undefined8 *)(ulonglong)uVar74;
      iVar17 = uVar9 * 0x27d4eb2f;
      local_1c0 = (undefined8 *)CONCAT44(local_1c0._4_4_,uVar7 * 0x26254a26);
      uVar41 = (iVar17 - local_1d8) + uVar7 * -0x26254a26;
      puVar53 = (undefined8 *)(ulonglong)uVar41;
      local_2e0 = (undefined8 *)(ulonglong)CONCAT31((int3)(uVar39 >> 8),bVar84 && bVar85);
      local_348 = (uint)(local_198 * fVar99);
      puVar73 = (undefined8 *)(ulonglong)local_184;
      uVar44 = uVar41 + 0x36103e2b;
      local_368 = (undefined8 *)(ulonglong)uVar55;
      puVar43 = puVar63;
      puVar79 = puVar62;
      do {
        puVar83 = (undefined8 *)(ulonglong)uVar55;
        iVar26 = (int)local_2c8;
        uVar32 = (undefined1)(int)((float)local_1a0 * fVar99);
        uVar48 = (undefined1)(int)(local_1a0._4_4_ * fVar99);
        uVar71 = (undefined1)local_348;
        if (iVar26 == iVar29) {
          if (local_184 == 1) {
            if ((-1 < (int)local_2a8) && ((longlong)puVar79 < local_350)) {
              iVar56 = (int)puVar79;
              if ((int)uVar33 < iVar30 && bVar85) {
                uVar39 = ((int)lVar46 + iVar56) * 0x165667b1 +
                         (uVar33 * 0x3d8 + local_2a8) * 0x27d4eb2f;
                uVar39 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar45 = (longlong)local_318 + (longlong)puVar79;
                lVar65 = uVar45 * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar43 = _Dst_00;
                if (0x1ffff < uVar45) goto LAB_18044a52d;
                bVar5 = (byte)uVar45 & 0x3f;
                _Dst[uVar45 >> 6] =
                     _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (bVar2 && bVar85) {
                uVar39 = ((int)(lVar46 + 0x2de) + iVar56) * 0x165667b1 +
                         ((int)lVar20 * 0x3d8 + local_2a8) * 0x27d4eb2f;
                uVar39 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar45 = uVar19 + (longlong)puVar79;
                lVar65 = uVar45 * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar43 = _Dst_00;
                if (0x1ffff < uVar45) goto LAB_18044a52d;
                bVar5 = (byte)uVar45 & 0x3f;
                _Dst[uVar45 >> 6] =
                     _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (bVar3 && bVar85) {
                uVar39 = ((int)(lVar46 + 0x5bc) + iVar56) * 0x165667b1 + uVar27;
                uVar39 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar45 = uVar22 + (longlong)puVar79;
                lVar65 = uVar45 * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar43 = _Dst_00;
                if (0x1ffff < uVar45) goto LAB_18044a52d;
                bVar5 = (byte)uVar45 & 0x3f;
                _Dst[uVar45 >> 6] =
                     _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (bVar4 && bVar85) {
                uVar39 = ((int)lVar46 + 0x89a + iVar56) * 0x165667b1 + uVar74;
                uVar39 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                lVar65 = (local_238 + (longlong)puVar79) * 3;
                *(char *)((longlong)_Dst_00 + lVar65) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar65 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                puVar43 = _Dst_00;
LAB_18044c37a:
                uVar45 = local_238 + (longlong)puVar79;
                if (0x1ffff < uVar45) goto LAB_18044a52d;
                bVar5 = (byte)uVar45 & 0x3f;
                _Dst[uVar45 >> 6] =
                     _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
            }
          }
          else if ((longlong)puVar79 < local_350 && (bVar84 && bVar85)) {
            if ((int)uVar33 < (int)puVar81) {
              uVar45 = (longlong)local_318 + (longlong)puVar79;
              lVar65 = uVar45 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar71;
              if (0x1ffff < uVar45) goto LAB_18044a52d;
              bVar5 = (byte)uVar45 & 0x3f;
              _Dst[uVar45 >> 6] =
                   _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (lVar20 < (longlong)puVar81) {
              uVar45 = uVar19 + (longlong)puVar79;
              lVar65 = uVar45 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar71;
              if (0x1ffff < uVar45) goto LAB_18044a52d;
              bVar5 = (byte)uVar45 & 0x3f;
              _Dst[uVar45 >> 6] =
                   _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (lVar58 < (longlong)puVar81) {
              uVar45 = uVar22 + (longlong)puVar79;
              lVar65 = uVar45 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar71;
              if (0x1ffff < uVar45) goto LAB_18044a52d;
              bVar5 = (byte)uVar45 & 0x3f;
              _Dst[uVar45 >> 6] =
                   _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if ((longlong)puVar63 < (longlong)puVar81) {
              lVar65 = (local_238 + (longlong)puVar79) * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar65) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar65 + 0x12) = uVar71;
              goto LAB_18044c37a;
            }
          }
        }
        else {
          lVar65 = 0;
          puVar43 = (undefined8 *)(ulonglong)uVar44;
          uVar39 = (uVar33 * (int)local_370 + uVar9 + -2) * (int)local_358;
          do {
            lVar23 = uVar21 + lVar65;
            uVar35 = (uint)puVar43;
            if ((longlong)local_310 < lVar23) {
              if (lVar23 < (longlong)local_2c8) {
                fVar101 = (float)(int)((int)lVar65 + uVar34) / fVar86;
                fVar103 = fVar98 * fVar101 + (float)local_1a0;
                fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
                fVar101 = local_198 + fVar101 * fVar107;
                if (local_184 == 1) {
                  uVar68 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar35) * 0x4bf19f61;
                  fVar109 = (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + unaff_XMM9_Da;
                  fVar103 = fVar109 * fVar103;
                  fVar104 = fVar109 * fVar104;
                  fVar101 = fVar109 * fVar101;
                }
              }
              else {
                fVar103 = (float)local_190;
                fVar104 = local_190._4_4_;
                fVar101 = local_188;
                if (local_184 == 1) {
                  uVar68 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar35) * 0x4bf19f61;
                  fVar101 = unaff_XMM9_Da +
                            (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar103 = (float)local_190 * fVar101;
                  fVar104 = fVar101 * local_190._4_4_;
                  fVar101 = fVar101 * local_188;
                }
              }
            }
            else {
              fVar103 = (float)local_1a0;
              fVar104 = local_1a0._4_4_;
              fVar101 = local_198;
              if (local_184 == 1) {
                uVar68 = ((uint)((ulonglong)puVar43 >> 0xd) ^ uVar35) * 0x4bf19f61;
                fVar101 = unaff_XMM9_Da +
                          (float)((uVar68 >> 0x10 ^ uVar68) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar103 = fVar101 * (float)local_1a0;
                fVar104 = fVar101 * local_1a0._4_4_;
                fVar101 = local_198 * fVar101;
              }
            }
            if (lVar23 < (longlong)puVar81 && ((longlong)puVar79 < local_350 && (bVar84 && bVar85)))
            {
              uVar45 = (ulonglong)uVar39 + (longlong)puVar79;
              lVar23 = uVar45 * 3;
              *(char *)((longlong)_Dst_00 + lVar23) = (char)(int)(fVar103 * fVar99);
              *(char *)((longlong)param_1 + lVar23 + 0x11) = (char)(int)(fVar104 * fVar99);
              *(char *)((longlong)param_1 + lVar23 + 0x12) = (char)(int)(fVar101 * fVar99);
              puVar83 = (undefined8 *)(ulonglong)uVar55;
              puVar81 = local_338;
              if (0x1ffff < uVar45) goto LAB_18044a52d;
              bVar5 = (byte)uVar45 & 0x3f;
              _Dst[uVar45 >> 6] =
                   _Dst[uVar45 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar43 = (undefined8 *)(ulonglong)(uVar35 + 0x26254a26);
            lVar65 = lVar65 + 1;
            uVar39 = uVar39 + uVar55;
          } while ((int)lVar65 != 4);
        }
        puVar83 = (undefined8 *)(ulonglong)uVar55;
        puVar79 = (undefined8 *)((longlong)puVar79 + 1);
        uVar44 = uVar44 + 0x165667b1;
      } while (uVar14 != (uint)puVar79);
      iVar30 = 0xd - (int)local_280;
      puVar43 = (undefined8 *)(ulonglong)uVar15;
      bVar85 = (int)local_2a8 < 0;
      fVar101 = (float)(int)(uVar15 - iVar29) / fVar86;
      fVar103 = fVar98 * fVar101 + (float)local_1a0;
      local_2e0 = (undefined8 *)(ulonglong)(uint)fVar103;
      fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
      fVar101 = local_198 + fVar101 * fVar107;
      local_318 = (undefined8 *)(ulonglong)(uint)fVar101;
      uVar21 = (ulonglong)((uVar15 * (int)local_370 + local_2a8) * (int)local_358);
      uVar41 = uVar41 + 0xcea566c3;
      lVar20 = uVar21 + (longlong)puVar62;
      lVar58 = lVar20 * 3 + 0x12;
      lVar46 = 0;
      puVar38 = (undefined8 *)(ulonglong)(bVar85 || (int)local_370 <= (int)local_2a8);
      puVar63 = puVar62;
      do {
        puVar53 = (undefined8 *)(ulonglong)uVar41;
        iVar56 = (int)puVar81;
        if (iVar26 == iVar29) {
          if (local_184 == 1) {
            if (((longlong)puVar63 < local_350 && (!bVar85 && (int)local_2a8 < (int)local_370)) &&
               ((int)uVar15 < iVar56)) {
              uVar33 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              *(char *)((longlong)param_1 + lVar46 + lVar20 * 3 + 0x10) =
                   (char)(int)(fVar109 * (float)local_1a0 * fVar99);
              *(char *)((longlong)param_1 + lVar46 + lVar20 * 3 + 0x11) =
                   (char)(int)(fVar109 * local_1a0._4_4_ * fVar99);
              *(char *)((longlong)param_1 + lVar46 + lVar58) =
                   (char)(int)(local_198 * fVar109 * fVar99);
              if (uVar21 + (longlong)puVar63 < 0x20000) goto LAB_18044cc74;
              goto LAB_18044a52d;
            }
          }
          else if (((longlong)puVar63 < local_350 && (!bVar85 && (int)local_2a8 < (int)local_370))
                  && ((int)uVar15 < iVar56)) {
            *(undefined1 *)((longlong)param_1 + lVar46 + lVar20 * 3 + 0x10) = uVar32;
            *(undefined1 *)((longlong)param_1 + lVar46 + lVar20 * 3 + 0x11) = uVar48;
            *(undefined1 *)((longlong)param_1 + lVar46 + lVar58) = uVar71;
            goto joined_r0x00018044cfec;
          }
        }
        else {
          if (iVar29 < (int)uVar15) {
            if ((int)uVar15 < iVar26) {
              fVar102 = fVar103;
              fVar108 = fVar104;
              fVar109 = fVar101;
              if (local_184 == 1) {
                uVar33 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * fVar103;
                fVar108 = fVar109 * fVar104;
                fVar109 = fVar109 * fVar101;
              }
            }
            else {
              fVar102 = (float)local_190;
              fVar108 = local_190._4_4_;
              fVar109 = local_188;
              if (local_184 == 1) {
                uVar33 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * (float)local_190;
                fVar108 = fVar109 * local_190._4_4_;
                fVar109 = fVar109 * local_188;
              }
            }
          }
          else {
            fVar102 = (float)local_1a0;
            fVar108 = local_1a0._4_4_;
            fVar109 = local_198;
            if (local_184 == 1) {
              uVar33 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar102 = fVar109 * (float)local_1a0;
              fVar108 = fVar109 * local_1a0._4_4_;
              fVar109 = fVar109 * local_198;
            }
          }
          if (((longlong)puVar63 < local_350 && (!bVar85 && (int)local_370 > (int)local_2a8)) &&
             ((int)uVar15 < iVar56)) {
            *(char *)((longlong)param_1 + lVar46 + lVar20 * 3 + 0x10) =
                 (char)(int)(fVar102 * fVar99);
            *(char *)((longlong)param_1 + lVar46 + lVar20 * 3 + 0x11) =
                 (char)(int)(fVar108 * fVar99);
            *(char *)((longlong)param_1 + lVar46 + lVar58) = (char)(int)(fVar109 * fVar99);
joined_r0x00018044cfec:
            if (0x1ffff < uVar21 + (longlong)puVar63) goto LAB_18044a52d;
LAB_18044cc74:
            bVar5 = (byte)(uVar21 + (longlong)puVar63) & 0x3f;
            _Dst[uVar21 + (longlong)puVar63 >> 6] =
                 _Dst[uVar21 + (longlong)puVar63 >> 6] &
                 (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
        }
        puVar63 = (undefined8 *)((longlong)puVar63 + 1);
        uVar41 = uVar41 + 0x165667b1;
        lVar46 = lVar46 + 3;
      } while ((int)lVar46 != 9);
      uVar44 = (uVar15 * (int)local_370 + uVar9 + -2) * (int)local_358 + iVar69 + 10;
      puVar53 = (undefined8 *)(ulonglong)uVar44;
      local_2e0 = (undefined8 *)(local_308 + 10);
      fVar101 = (float)(int)(uVar15 - iVar29) / fVar86;
      fVar103 = fVar98 * fVar101 + (float)local_1a0;
      fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
      local_318 = (undefined8 *)(ulonglong)(uint)fVar104;
      fVar101 = local_198 + fVar101 * fVar107;
      uVar33 = iVar17 + local_1d8 + uVar7 * -0x26254a26 + 0x3e556d38;
      puVar64 = (undefined1 *)((longlong)param_1 + (uVar21 + local_308) * 3 + 0x30);
      lVar20 = 0;
      puVar63 = local_2e0;
      do {
        lVar58 = (longlong)local_2e0 + lVar20;
        uVar74 = uVar44 + (int)lVar20;
        uVar39 = local_2a8 | (uint)lVar58;
        puVar38 = (undefined8 *)(ulonglong)uVar33;
        if (iVar26 == iVar29) {
          if (local_184 == 1) {
            if (((int)local_2a8 < (int)local_370 && (lVar58 < local_350 && -1 < (int)uVar39)) &&
               ((int)uVar15 < iVar56)) {
              uVar39 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar39 >> 0x10 ^ uVar39) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              puVar64[-2] = (char)(int)(fVar109 * (float)local_1a0 * fVar99);
              puVar64[-1] = (char)(int)(fVar109 * local_1a0._4_4_ * fVar99);
              *puVar64 = (char)(int)(local_198 * fVar109 * fVar99);
              if (uVar74 < 0x20000) {
                uVar22 = local_308 + uVar21 + 10 + lVar20;
                goto LAB_18044d0e4;
              }
              goto LAB_18044a52d;
            }
          }
          else if (((int)local_2a8 < (int)local_370 && (lVar58 < local_350 && -1 < (int)uVar39)) &&
                  ((int)uVar15 < iVar56)) {
            puVar64[-2] = uVar32;
            puVar64[-1] = uVar48;
            uVar54 = uVar71;
            goto LAB_18044d0d0;
          }
        }
        else {
          if (iVar29 < (int)uVar15) {
            if ((int)uVar15 < iVar26) {
              fVar102 = fVar103;
              fVar108 = fVar104;
              fVar109 = fVar101;
              if (local_184 == 1) {
                uVar27 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * fVar103;
                fVar108 = fVar109 * fVar104;
                fVar109 = fVar109 * fVar101;
              }
            }
            else {
              fVar102 = (float)local_190;
              fVar108 = local_190._4_4_;
              fVar109 = local_188;
              if (local_184 == 1) {
                uVar27 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                fVar109 = unaff_XMM9_Da +
                          (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar102 = fVar109 * (float)local_190;
                fVar108 = fVar109 * local_190._4_4_;
                fVar109 = fVar109 * local_188;
              }
            }
          }
          else {
            fVar102 = (float)local_1a0;
            fVar108 = local_1a0._4_4_;
            fVar109 = local_198;
            if (local_184 == 1) {
              uVar27 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
              fVar109 = unaff_XMM9_Da +
                        (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
              fVar102 = fVar109 * (float)local_1a0;
              fVar108 = fVar109 * local_1a0._4_4_;
              fVar109 = fVar109 * local_198;
            }
          }
          if ((((-1 < (int)uVar39) && ((int)local_2a8 < (int)local_370)) && (lVar58 < local_350)) &&
             ((int)uVar15 < iVar56)) {
            uVar54 = (undefined1)(int)(fVar109 * fVar99);
            puVar64[-2] = (char)(int)(fVar102 * fVar99);
            puVar64[-1] = (char)(int)(fVar108 * fVar99);
LAB_18044d0d0:
            *puVar64 = uVar54;
            if (0x1ffff < uVar74) goto LAB_18044a52d;
            uVar22 = (longlong)puVar63 + uVar21;
LAB_18044d0e4:
            bVar5 = (byte)uVar22 & 0x3f;
            _Dst[uVar22 >> 6] =
                 _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
          }
        }
        puVar63 = (undefined8 *)((longlong)puVar63 + 1);
        lVar20 = lVar20 + 1;
        uVar33 = uVar33 + 0x165667b1;
        puVar64 = puVar64 + 3;
      } while (lVar20 != 3);
      uVar74 = uVar7 ^ 0xf;
      puVar66 = (undefined8 *)(ulonglong)uVar74;
      bVar85 = (int)local_1f0 < (int)local_370;
      uVar21 = (ulonglong)(((int)local_370 * uVar74 + local_1f0) * (int)local_358);
      puVar63 = (undefined8 *)((longlong)puVar66 + 1);
      iVar40 = (int)puVar63;
      uVar33 = ((int)local_370 * iVar40 + local_1f0) * (int)local_358;
      local_238 = (ulonglong)uVar33;
      local_318 = (undefined8 *)((longlong)puVar66 + 2);
      iVar36 = (int)local_318;
      local_280 = (ulonglong)(((int)local_370 * iVar36 + local_1f0) * (int)local_358);
      puVar79 = (undefined8 *)((longlong)puVar66 + 3);
      iVar28 = (int)puVar79;
      local_290 = (ulonglong)(((int)local_370 * iVar28 + local_1f0) * (int)local_358);
      puVar13 = (undefined8 *)((ulonglong)puVar66 | 4);
      uVar44 = (uint)puVar13;
      local_220 = (undefined8 *)(ulonglong)(((int)local_370 * uVar44 + local_1f0) * (int)local_358);
      iVar12 = uVar74 * 0x2de;
      bVar2 = (longlong)puVar63 < (longlong)puVar81;
      bVar3 = (longlong)local_318 < (longlong)puVar81;
      bVar4 = (longlong)puVar79 < (longlong)puVar81;
      local_15c = (iVar28 * 0x3d8 + local_1f0) * 0x27d4eb2f;
      bVar84 = (longlong)puVar13 < (longlong)puVar81;
      local_160 = (uVar44 * 0x3d8 + local_1f0) * 0x27d4eb2f;
      uVar39 = ((uVar74 * 0x26254a26 + iVar17) - local_1d8) + 0x47db1b46;
      puVar38 = (undefined8 *)(ulonglong)(uint)-iVar29;
      local_2a8 = (uVar9 + (int)local_370 * uVar74 + -1) * (int)local_358;
      local_120 = (longlong)puVar13 * 0x2de;
      puVar53 = puVar62;
      do {
        puVar83 = (undefined8 *)(ulonglong)uVar55;
        if (iVar26 == iVar29) {
          if (local_184 == 1) {
            if ((-1 < (int)local_1f0) && ((longlong)puVar53 < local_350)) {
              iVar37 = (int)puVar53;
              if ((int)uVar74 < iVar56 && bVar85) {
                uVar27 = uVar74 * 0x26254a26 + iVar37 * 0x165667b1 + local_1f0 * 0x27d4eb2f;
                uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar22 = (longlong)puVar53 + uVar21;
                lVar20 = uVar22 * 3;
                *(char *)((longlong)_Dst_00 + lVar20) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                if (0x1ffff < uVar22) goto LAB_18044a52d;
                bVar5 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (puVar63 != puVar43) {
                if (bVar2 && bVar85) {
                  uVar27 = (iVar12 + 0x2de + iVar37) * 0x165667b1 +
                           (iVar40 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                  uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                  fVar103 = unaff_XMM9_Da +
                            (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  uVar22 = (longlong)puVar53 + local_238;
                  lVar20 = uVar22 * 3;
                  *(char *)((longlong)_Dst_00 + lVar20) =
                       (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x11) =
                       (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x12) =
                       (char)(int)(local_198 * fVar103 * fVar99);
                  if (0x1ffff < uVar22) goto LAB_18044a52d;
                  bVar5 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if (local_318 != puVar43) {
                  if (bVar3 && bVar85) {
                    uVar27 = (iVar12 + 0x5bc + iVar37) * 0x165667b1 +
                             (iVar36 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                    uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                    fVar103 = unaff_XMM9_Da +
                              (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
                    uVar22 = (longlong)puVar53 + local_280;
                    lVar20 = uVar22 * 3;
                    *(char *)((longlong)_Dst_00 + lVar20) =
                         (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x11) =
                         (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x12) =
                         (char)(int)(local_198 * fVar103 * fVar99);
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if (puVar79 != puVar43) {
                    if (bVar4 && bVar85) {
                      uVar27 = (iVar12 + 0x89a + iVar37) * 0x165667b1 + local_15c;
                      uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      uVar22 = (longlong)puVar53 + local_290;
                      lVar20 = uVar22 * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
                      if (0x1ffff < uVar22) goto LAB_18044a52d;
                      bVar5 = (byte)uVar22 & 0x3f;
                      _Dst[uVar22 >> 6] =
                           _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                    if ((uVar44 != uVar15) && (bVar84 && bVar85)) {
                      uVar27 = ((int)local_120 + iVar37) * 0x165667b1 + local_160;
                      uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar27 >> 0x10 ^ uVar27) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      lVar20 = ((longlong)puVar53 + (longlong)local_220) * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
                      if (0x1ffff < (ulonglong)((longlong)puVar53 + (longlong)local_220))
                      goto LAB_18044a52d;
LAB_18044e10c:
                      bVar5 = (byte)((longlong)puVar53 + (longlong)local_220) & 0x3f;
                      _Dst[(ulonglong)((longlong)puVar53 + (longlong)local_220) >> 6] =
                           _Dst[(ulonglong)((longlong)puVar53 + (longlong)local_220) >> 6] &
                           (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    }
                  }
                }
              }
            }
          }
          else if ((longlong)puVar53 < local_350 && (-1 < (int)local_1f0 && bVar85)) {
            if ((int)uVar74 < (int)puVar81) {
              uVar22 = (longlong)puVar53 + uVar21;
              lVar20 = uVar22 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            if (puVar63 != puVar43) {
              if ((longlong)puVar63 < (longlong)puVar81) {
                uVar22 = (longlong)puVar53 + local_238;
                lVar20 = uVar22 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                if (0x1ffff < uVar22) goto LAB_18044a52d;
                bVar5 = (byte)uVar22 & 0x3f;
                _Dst[uVar22 >> 6] =
                     _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              if (local_318 != puVar43) {
                if ((longlong)local_318 < (longlong)puVar81) {
                  uVar22 = (longlong)puVar53 + local_280;
                  lVar20 = uVar22 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                  if (0x1ffff < uVar22) goto LAB_18044a52d;
                  bVar5 = (byte)uVar22 & 0x3f;
                  _Dst[uVar22 >> 6] =
                       _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                if (puVar79 != puVar43) {
                  if ((longlong)puVar79 < (longlong)puVar81) {
                    uVar22 = (longlong)puVar53 + local_290;
                    lVar20 = uVar22 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                    if (0x1ffff < uVar22) goto LAB_18044a52d;
                    bVar5 = (byte)uVar22 & 0x3f;
                    _Dst[uVar22 >> 6] =
                         _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  if (puVar13 != puVar43 && (longlong)puVar13 < (longlong)puVar81) {
                    lVar20 = ((longlong)puVar53 + (longlong)local_220) * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                    if ((ulonglong)((longlong)puVar53 + (longlong)local_220) < 0x20000)
                    goto LAB_18044e10c;
                    goto LAB_18044a52d;
                  }
                }
              }
            }
          }
        }
        else {
          puVar31 = puVar66;
          uVar27 = local_2a8;
          uVar34 = uVar39;
          do {
            if ((longlong)local_310 < (longlong)puVar31) {
              if ((longlong)puVar31 < (longlong)local_2c8) {
                fVar101 = (float)((int)puVar31 + -iVar29) / fVar86;
                fVar103 = fVar98 * fVar101 + (float)local_1a0;
                fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
                fVar101 = local_198 + fVar101 * fVar107;
                if (local_184 == 1) {
                  uVar41 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
                  fVar109 = (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + unaff_XMM9_Da;
                  puVar81 = local_338;
                  fVar103 = fVar109 * fVar103;
                  fVar104 = fVar109 * fVar104;
                  fVar101 = fVar109 * fVar101;
                }
              }
              else {
                fVar103 = (float)local_190;
                fVar104 = local_190._4_4_;
                fVar101 = local_188;
                if (local_184 == 1) {
                  uVar41 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
                  fVar101 = unaff_XMM9_Da +
                            (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar103 = (float)local_190 * fVar101;
                  fVar104 = fVar101 * local_190._4_4_;
                  fVar101 = fVar101 * local_188;
                  puVar81 = local_338;
                }
              }
            }
            else {
              fVar103 = (float)local_1a0;
              fVar104 = local_1a0._4_4_;
              fVar101 = local_198;
              if (local_184 == 1) {
                uVar41 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
                fVar101 = unaff_XMM9_Da +
                          (float)((uVar41 >> 0x10 ^ uVar41) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar103 = fVar101 * (float)local_1a0;
                fVar104 = fVar101 * local_1a0._4_4_;
                fVar101 = local_198 * fVar101;
                puVar81 = local_338;
              }
            }
            if ((longlong)puVar31 < (longlong)puVar81 &&
                ((longlong)puVar53 < local_350 && (-1 < (int)local_1f0 && bVar85))) {
              uVar22 = (ulonglong)uVar27 + (longlong)puVar53;
              lVar20 = uVar22 * 3;
              *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)(fVar103 * fVar99);
              puVar83 = (undefined8 *)(ulonglong)uVar55;
              *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)(int)(fVar104 * fVar99);
              *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(fVar101 * fVar99);
              puVar81 = local_338;
              if (0x1ffff < uVar22) goto LAB_18044a52d;
              bVar5 = (byte)uVar22 & 0x3f;
              _Dst[uVar22 >> 6] =
                   _Dst[uVar22 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar31 = (undefined8 *)((longlong)puVar31 + 1);
            uVar34 = uVar34 + 0x26254a26;
            uVar27 = uVar27 + uVar55;
          } while (puVar43 != puVar31);
        }
        puVar53 = (undefined8 *)((longlong)puVar53 + 1);
        uVar39 = uVar39 + 0x165667b1;
      } while (iVar30 != (int)puVar53);
      bVar85 = (int)local_1f0 < (int)local_370;
      uVar45 = (ulonglong)(((int)local_370 * uVar74 + local_1f0) * (int)local_358);
      uVar22 = (ulonglong)(((int)local_370 * iVar40 + local_1f0) * (int)local_358);
      uVar21 = (ulonglong)(((int)local_370 * iVar36 + local_1f0) * (int)local_358);
      local_280 = (ulonglong)(((int)local_370 * iVar28 + local_1f0) * (int)local_358);
      uVar19 = (ulonglong)(((int)local_370 * uVar44 + local_1f0) * (int)local_358);
      bVar84 = (int)uVar74 < (int)puVar81 && bVar85;
      local_2a8 = CONCAT31((int3)(local_2a8 >> 8),bVar84);
      bVar2 = (longlong)puVar63 < (longlong)puVar81;
      bVar49 = (longlong)local_318 < (longlong)puVar81 && bVar85;
      local_238 = (ulonglong)CONCAT31((int3)(uVar33 >> 8),bVar49);
      bVar3 = (longlong)puVar79 < (longlong)puVar81;
      uVar15 = (iVar28 * 0x3d8 + local_1f0) * 0x27d4eb2f;
      local_290 = (ulonglong)uVar15;
      bVar4 = (longlong)puVar13 < (longlong)puVar81;
      puVar38 = (undefined8 *)(ulonglong)(local_1d8 + iVar17 + uVar74 * 0x26254a26 + 0xb78b21bb);
      puVar53 = local_2e0;
      do {
        puVar83 = (undefined8 *)(ulonglong)uVar55;
        uVar39 = (uint)puVar53;
        uVar33 = local_1f0 | uVar39;
        if (iVar26 == iVar29) {
          if (local_184 == 1) {
            if ((longlong)puVar53 < local_350 && -1 < (int)uVar33) {
              if (bVar84) {
                uVar33 = uVar74 * 0x26254a26 + uVar39 * 0x165667b1 + local_1f0 * 0x27d4eb2f;
                uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                fVar103 = unaff_XMM9_Da +
                          (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                uVar24 = uVar45 + (longlong)puVar53;
                lVar20 = uVar24 * 3;
                *(char *)((longlong)_Dst_00 + lVar20) =
                     (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x11) =
                     (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                *(char *)((longlong)param_1 + lVar20 + 0x12) =
                     (char)(int)(local_198 * fVar103 * fVar99);
                if (0x1ffff < uVar24) goto LAB_18044a52d;
                bVar5 = (byte)uVar24 & 0x3f;
                _Dst[uVar24 >> 6] =
                     _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                puVar81 = local_338;
              }
              if (puVar63 != puVar43) {
                if (bVar2 && bVar85) {
                  uVar33 = (iVar12 + 0x2de + uVar39) * 0x165667b1 +
                           (iVar40 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                  uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                  fVar103 = unaff_XMM9_Da +
                            (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  uVar24 = uVar22 + (longlong)puVar53;
                  lVar20 = uVar24 * 3;
                  *(char *)((longlong)_Dst_00 + lVar20) =
                       (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x11) =
                       (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                  *(char *)((longlong)param_1 + lVar20 + 0x12) =
                       (char)(int)(local_198 * fVar103 * fVar99);
                  if (0x1ffff < uVar24) goto LAB_18044a52d;
                  bVar5 = (byte)uVar24 & 0x3f;
                  _Dst[uVar24 >> 6] =
                       _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  puVar81 = local_338;
                }
                if (local_318 != puVar43) {
                  if (bVar49) {
                    uVar33 = (iVar12 + 0x5bc + uVar39) * 0x165667b1 +
                             (iVar36 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                    uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                    fVar103 = unaff_XMM9_Da +
                              (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 *
                              DAT_1804fe518;
                    uVar24 = uVar21 + (longlong)puVar53;
                    lVar20 = uVar24 * 3;
                    *(char *)((longlong)_Dst_00 + lVar20) =
                         (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x11) =
                         (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                    *(char *)((longlong)param_1 + lVar20 + 0x12) =
                         (char)(int)(local_198 * fVar103 * fVar99);
                    if (0x1ffff < uVar24) goto LAB_18044a52d;
                    bVar5 = (byte)uVar24 & 0x3f;
                    _Dst[uVar24 >> 6] =
                         _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    puVar81 = local_338;
                  }
                  if (puVar79 != puVar43) {
                    if (bVar3 && bVar85) {
                      uVar33 = (iVar12 + 0x89a + uVar39) * 0x165667b1 + uVar15;
                      uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      uVar24 = local_280 + (longlong)puVar53;
                      lVar20 = uVar24 * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
                      if (0x1ffff < uVar24) goto LAB_18044a52d;
                      bVar5 = (byte)uVar24 & 0x3f;
                      _Dst[uVar24 >> 6] =
                           _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      puVar81 = local_338;
                    }
                    if ((puVar13 != puVar43) && (bVar4 && bVar85)) {
                      uVar33 = ((int)local_120 + uVar39) * 0x165667b1 +
                               (uVar44 * 0x3d8 + local_1f0) * 0x27d4eb2f;
                      uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                      fVar103 = unaff_XMM9_Da +
                                (float)((uVar33 >> 0x10 ^ uVar33) % 999) * DAT_1804fb6e0 *
                                DAT_1804fe518;
                      lVar20 = (uVar19 + (longlong)puVar53) * 3;
                      *(char *)((longlong)_Dst_00 + lVar20) =
                           (char)(int)(fVar103 * (float)local_1a0 * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x11) =
                           (char)(int)(fVar103 * local_1a0._4_4_ * fVar99);
                      *(char *)((longlong)param_1 + lVar20 + 0x12) =
                           (char)(int)(local_198 * fVar103 * fVar99);
LAB_18044ed63:
                      uVar24 = uVar19 + (longlong)puVar53;
                      if (0x1ffff < uVar24) goto LAB_18044a52d;
                      bVar5 = (byte)uVar24 & 0x3f;
                      _Dst[uVar24 >> 6] =
                           _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                      puVar81 = local_338;
                    }
                  }
                }
              }
            }
          }
          else if (((longlong)puVar53 < local_350 && -1 < (int)uVar33) &&
                   (int)local_1f0 < (int)local_370) {
            if ((int)uVar74 < (int)puVar81) {
              uVar24 = uVar45 + (longlong)puVar53;
              lVar20 = uVar24 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
              if (0x1ffff < uVar24) goto LAB_18044a52d;
              bVar5 = (byte)uVar24 & 0x3f;
              _Dst[uVar24 >> 6] =
                   _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              puVar81 = local_338;
            }
            if (puVar63 != puVar43) {
              if ((longlong)puVar63 < (longlong)puVar81) {
                uVar24 = uVar22 + (longlong)puVar53;
                lVar20 = uVar24 * 3;
                *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                if (0x1ffff < uVar24) goto LAB_18044a52d;
                bVar5 = (byte)uVar24 & 0x3f;
                _Dst[uVar24 >> 6] =
                     _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                puVar81 = local_338;
              }
              if (local_318 != puVar43) {
                if ((longlong)local_318 < (longlong)puVar81) {
                  uVar24 = uVar21 + (longlong)puVar53;
                  lVar20 = uVar24 * 3;
                  *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                  *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                  if (0x1ffff < uVar24) goto LAB_18044a52d;
                  bVar5 = (byte)uVar24 & 0x3f;
                  _Dst[uVar24 >> 6] =
                       _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  puVar81 = local_338;
                }
                if (puVar79 != puVar43) {
                  if ((longlong)puVar79 < (longlong)puVar81) {
                    uVar24 = local_280 + (longlong)puVar53;
                    lVar20 = uVar24 * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                    if (0x1ffff < uVar24) goto LAB_18044a52d;
                    bVar5 = (byte)uVar24 & 0x3f;
                    _Dst[uVar24 >> 6] =
                         _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                    puVar81 = local_338;
                  }
                  if (puVar13 != puVar43 && (longlong)puVar13 < (longlong)puVar81) {
                    lVar20 = (uVar19 + (longlong)puVar53) * 3;
                    *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
                    *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
                    goto LAB_18044ed63;
                  }
                }
              }
            }
          }
        }
        else {
          puVar31 = puVar66;
          puVar83 = puVar38;
          uVar39 = ((int)local_370 * uVar74 + uVar9 + -1) * (int)local_358;
          do {
            uVar27 = (uint)puVar83;
            if ((longlong)local_310 < (longlong)puVar31) {
              if ((longlong)puVar31 < (longlong)local_2c8) {
                fVar101 = (float)((int)puVar31 - iVar29) / fVar86;
                fVar103 = fVar98 * fVar101 + (float)local_1a0;
                fVar104 = fVar100 * fVar101 + local_1a0._4_4_;
                fVar101 = local_198 + fVar101 * fVar107;
                if (local_184 == 1) {
                  uVar34 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                  fVar109 = (float)((uVar34 >> 0x10 ^ uVar34) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                            + unaff_XMM9_Da;
                  puVar81 = local_338;
                  fVar103 = fVar109 * fVar103;
                  fVar104 = fVar109 * fVar104;
                  fVar101 = fVar109 * fVar101;
                }
              }
              else {
                fVar103 = (float)local_190;
                fVar104 = local_190._4_4_;
                fVar101 = local_188;
                if (local_184 == 1) {
                  uVar34 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                  fVar101 = unaff_XMM9_Da +
                            (float)((uVar34 >> 0x10 ^ uVar34) % 999) * DAT_1804fb6e0 * DAT_1804fe518
                  ;
                  fVar103 = (float)local_190 * fVar101;
                  fVar104 = fVar101 * local_190._4_4_;
                  fVar101 = fVar101 * local_188;
                  puVar81 = local_338;
                }
              }
            }
            else {
              fVar103 = (float)local_1a0;
              fVar104 = local_1a0._4_4_;
              fVar101 = local_198;
              if (local_184 == 1) {
                uVar34 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
                fVar101 = unaff_XMM9_Da +
                          (float)((uVar34 >> 0x10 ^ uVar34) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                fVar103 = fVar101 * (float)local_1a0;
                fVar104 = fVar101 * local_1a0._4_4_;
                fVar101 = local_198 * fVar101;
                puVar81 = local_338;
              }
            }
            if ((longlong)puVar31 < (longlong)puVar81 &&
                (((int)local_1f0 < (int)local_370 && (longlong)puVar53 < local_350) &&
                -1 < (int)uVar33)) {
              puVar81 = (undefined8 *)
                        CONCAT44((int)((ulonglong)puVar81 >> 0x20),(int)(fVar104 * fVar99));
              uVar24 = (ulonglong)uVar39 + (longlong)puVar53;
              lVar20 = uVar24 * 3;
              *(char *)((longlong)_Dst_00 + lVar20) = (char)(int)(fVar103 * fVar99);
              puVar83 = (undefined8 *)(ulonglong)uVar55;
              *(char *)((longlong)param_1 + lVar20 + 0x11) = (char)(int)(fVar104 * fVar99);
              *(char *)((longlong)param_1 + lVar20 + 0x12) = (char)(int)(fVar101 * fVar99);
              if (0x1ffff < uVar24) goto LAB_18044a52d;
              bVar5 = (byte)uVar24 & 0x3f;
              _Dst[uVar24 >> 6] =
                   _Dst[uVar24 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              puVar81 = local_338;
            }
            puVar31 = (undefined8 *)((longlong)puVar31 + 1);
            puVar83 = (undefined8 *)(ulonglong)(uVar27 + 0x26254a26);
            uVar39 = uVar39 + uVar55;
          } while (puVar43 != puVar31);
        }
        puVar83 = (undefined8 *)(ulonglong)uVar55;
        puVar53 = (undefined8 *)((longlong)puVar53 + 1);
        puVar38 = (undefined8 *)(ulonglong)((int)puVar38 + 0x165667b1);
      } while (puVar53 != (undefined8 *)(ulonglong)uVar14);
      iVar29 = 0x10 - uVar7;
      iVar17 = (int)local_370 * iVar29;
      uVar15 = (uVar9 + iVar17 + -1) * (int)local_358;
      puVar53 = (undefined8 *)(ulonglong)uVar15;
      uVar14 = -iVar69;
      iVar30 = uVar15 + uVar14;
      iVar26 = (int)puVar81;
      puVar43 = puVar62;
      if (((((int)local_1b0 < (int)local_358) && (-1 < (int)local_1f0)) &&
          ((int)local_1f0 < (int)local_370)) && (iVar29 < iVar26)) {
        uVar21 = (ulonglong)((iVar17 + local_1f0) * (int)local_358) + (longlong)puVar62;
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (0x1ffff < iVar30 + 5U) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if ((((longlong)puVar62 + 1 < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar29 < iVar26)))) {
        uVar21 = (longlong)puVar62 + 1 + (ulonglong)((iVar17 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (iVar30 - 0x1fffaU < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      puVar43 = (undefined8 *)((longlong)puVar62 + 2);
      if ((((longlong)puVar43 < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar29 < iVar26)))) {
        puVar43 = (undefined8 *)
                  ((longlong)puVar43 + (ulonglong)((iVar17 + local_1f0) * (int)local_358));
        *(undefined2 *)((longlong)_Dst_00 + (longlong)puVar43 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + (longlong)puVar43 * 3 + 0x12) = 100;
        if (iVar30 - 0x1fff9U < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)puVar43 & 0x3f;
        _Dst[(ulonglong)puVar43 >> 6] =
             _Dst[(ulonglong)puVar43 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
      }
      uVar15 = uVar15 + iVar69;
      puVar53 = (undefined8 *)(ulonglong)uVar15;
      if (((((longlong)local_2e0 < local_350) && (-1 < (int)local_1f0)) &&
          ((int)local_1f0 < (int)local_370)) && (iVar29 < iVar26)) {
        uVar21 = (longlong)local_2e0 + (ulonglong)((iVar17 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (uVar15 - 0x1fff6 < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if ((((longlong)(local_308 + 0xb) < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar29 < iVar26)))) {
        uVar21 = local_308 + 0xb + (ulonglong)((iVar17 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        if (uVar15 - 0x1fff5 < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      if ((((longlong)(local_308 + 0xc) < local_350) && (-1 < (int)local_1f0)) &&
         (((int)local_1f0 < (int)local_370 && (iVar29 < iVar26)))) {
        uVar21 = local_308 + 0xc + (ulonglong)((iVar17 + local_1f0) * (int)local_358);
        *(undefined2 *)((longlong)_Dst_00 + uVar21 * 3) = 0x7878;
        *(undefined1 *)((longlong)param_1 + uVar21 * 3 + 0x12) = 100;
        puVar53 = (undefined8 *)(ulonglong)(uVar15 - 0x1fff4);
        if (uVar15 - 0x1fff4 < 0xfffe0000) goto LAB_18044a52d;
        bVar5 = (byte)uVar21 & 0x3f;
        _Dst[uVar21 >> 6] = _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      fVar88 = fVar99 * fVar88;
      in_ZMM1 = ZEXT464((uint)fVar88);
      puVar53 = (undefined8 *)(ulonglong)(uint)(int)(fVar99 * local_154);
      uVar32 = (undefined1)(int)(fVar99 * local_154);
      uVar48 = (undefined1)(int)fVar88;
      uVar71 = (undefined1)(int)(fVar99 * fVar87);
      if ((((int)uVar25 < (int)local_358) && ((int)uVar9 <= (int)local_370)) && (iVar29 < iVar26)) {
        uVar25 = (iVar17 + local_1f0) * (int)local_358 + uVar25;
        lVar20 = (ulonglong)uVar25 * 3;
        *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
        *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
        puVar43 = _Dst_00;
        if (0x1ffff < uVar25) goto LAB_18044a52d;
        bVar5 = (byte)uVar25 & 0x3f;
        _Dst[uVar25 >> 6] = _Dst[uVar25 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
      }
      uVar15 = local_260 - 3;
      if ((((int)(local_1f0 | uVar15) < 0) || ((int)local_358 <= (int)uVar15)) ||
         (((int)local_370 < (int)uVar9 || (iVar26 <= iVar29)))) {
LAB_18044f181:
        uVar15 = (param_2 + 0x4e >> 0x10 ^ param_2 + 0x4e ^ 0x3d) * 9;
        uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
        iVar29 = (int)local_168 + ((uVar15 >> 0xf ^ uVar15) & 1);
        uVar15 = (param_2 + 0x6a >> 0x10 ^ param_2 + 0x6a ^ 0x3d) * 9;
        uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
        uVar25 = (uVar15 >> 0xf ^ uVar15) & 1 | 2;
        uVar15 = (param_2 + 0x78 >> 0x10 ^ param_2 + 0x78 ^ 0x3d) * 9;
        uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
        uVar15 = (uVar15 >> 0xf ^ uVar15) & 1 | 4;
        FUN_18040bea0(param_1,local_148,5,iVar29,uVar25,uVar15,local_118,&local_108,0);
        FUN_18040bea0(param_1,local_14c,5,iVar29,uVar25,uVar15,puVar78,&local_108,1);
        uVar15 = (param_2 + 0x9a >> 0x10 ^ param_2 + 0x9a ^ 0x3d) * 9;
        uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
        uVar55 = (uVar15 >> 0xf ^ uVar15) * 2 & 2;
        local_2c8 = (ulonglong)uVar55;
        uVar33 = param_2 + 0x9c;
        local_368 = (undefined8 *)(ulonglong)uVar33;
        uVar15 = (param_2 + 0x9b >> 0x10 ^ param_2 + 0x9b ^ 0x3d) * 9;
        uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
        uVar15 = uVar15 >> 0xf ^ uVar15;
        uVar74 = uVar15 % 3;
        local_338 = (undefined8 *)(ulonglong)uVar74;
        uVar34 = uVar15 % 3 + 3;
        local_2e0 = (undefined8 *)(ulonglong)uVar34;
        local_144 = 0;
        uVar110 = vmovlps_avx(local_f8);
        local_140 = (float)uVar110;
        fStack_13c = (float)((ulonglong)uVar110 >> 0x20);
        local_138 = local_158;
        local_134 = 0;
        auVar90 = vmovshdup_avx(local_f8);
        uVar110 = vmovlps_avx(local_f8);
        local_130 = (float)uVar110;
        fStack_12c = (float)((ulonglong)uVar110 >> 0x20);
        local_128 = local_158;
        local_124 = 0;
        local_1e4 = local_1e4 - uVar34 >> 1;
        uVar44 = (int)local_1f8 + local_1e4;
        local_1f8 = (undefined8 *)(ulonglong)uVar44;
        uVar15 = (int)local_178 - (uVar55 + 4);
        local_178 = (ulonglong)uVar15;
        uVar39 = (uVar15 >> 1) + (int)local_200;
        puVar47 = (undefined8 *)(ulonglong)uVar39;
        fVar98 = in_ZMM6._0_4_;
        fVar88 = local_f8._0_4_ * fVar98;
        in_ZMM1 = ZEXT464((uint)fVar88);
        in_ZMM2 = ZEXT464((uint)(local_158 * fVar98));
        uVar27 = (uint)fVar88;
        puVar53 = (undefined8 *)(ulonglong)uVar27;
        iVar29 = *(int *)((longlong)param_1 + 4);
        iVar17 = *(int *)(param_1 + 1);
        uVar80 = (uVar80 - uVar55) + 6 >> 1;
        uVar41 = (iVar17 * local_254 + local_1e4) - uVar82;
        puVar83 = (undefined8 *)(ulonglong)uVar41;
        puVar73 = (undefined8 *)(ulonglong)((((uVar41 + 6) * iVar29 + uVar80) - iVar69) + 4);
        uVar15 = *(uint *)((longlong)param_1 + 0xc);
        puVar38 = (undefined8 *)(ulonglong)uVar15;
        puVar81 = param_1;
        uVar25 = uVar39;
        do {
          uVar32 = (undefined1)uVar27;
          uVar48 = (undefined1)(int)(auVar90._0_4_ * fVar98);
          uVar71 = (undefined1)(int)(local_158 * fVar98);
          local_310 = (undefined8 *)(ulonglong)uVar14;
          if ((int)uVar25 < iVar29) {
            puVar78 = puVar73;
            puVar43 = local_1f8;
            do {
              uVar35 = (uint)puVar78;
              if (((int)puVar43 < iVar17) && (local_1c8 <= (int)uVar15)) {
                puVar81 = (undefined8 *)((longlong)puVar78 * 3);
                *(undefined1 *)((longlong)_Dst_00 + (longlong)puVar81) = uVar32;
                *(undefined1 *)((longlong)param_1 + 0x11U + (longlong)puVar81) = uVar48;
                *(undefined1 *)((longlong)param_1 + 0x12U + (longlong)puVar81) = uVar71;
                if (0x1ffff < uVar35) goto LAB_18044a52d;
                bVar5 = (byte)puVar78 & 0x3f;
                puVar81 = (undefined8 *)(ulonglong)(uVar35 >> 6);
                _Dst[(longlong)puVar81] =
                     _Dst[(longlong)puVar81] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              puVar43 = (undefined8 *)((longlong)puVar43 + 1);
              puVar78 = (undefined8 *)(ulonglong)(uVar35 + iVar29);
            } while (puVar43 < (undefined8 *)(ulonglong)(uVar44 + uVar34));
          }
          uVar25 = uVar25 + 1;
          puVar73 = (undefined8 *)(ulonglong)((int)puVar73 + 1);
        } while (uVar25 < uVar55 + uVar39 + 4);
        local_370 = (undefined8 *)(ulonglong)(uVar44 + 1);
        puVar78 = (undefined8 *)(ulonglong)(uVar74 + uVar44 + 2);
        if ((int)(uVar80 + uVar14 + 3) < iVar29) {
          puVar83 = (undefined8 *)(ulonglong)((((uVar41 + 7) * iVar29 + uVar80) - iVar69) + 3);
          puVar63 = local_370;
          do {
            uVar14 = (uint)puVar83;
            if (((int)puVar63 < iVar17) && (local_1c8 <= (int)uVar15)) {
              lVar20 = (longlong)puVar83 * 3;
              *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
              *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
              puVar43 = _Dst_00;
              if (0x1ffff < uVar14) goto LAB_18044a52d;
              bVar5 = (byte)puVar83 & 0x3f;
              _Dst[uVar14 >> 6] =
                   _Dst[uVar14 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
            }
            puVar63 = (undefined8 *)((longlong)puVar63 + 1);
            puVar83 = (undefined8 *)(ulonglong)(uVar14 + iVar29);
          } while (puVar63 < puVar78);
        }
        uVar14 = (uVar33 >> 0x10 ^ uVar33 ^ 0x3d) * 9;
        uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
        FUN_1804825a0(param_1,&local_144,puVar47,local_1f8,local_1c8,
                      uVar55 + (uVar14 >> 0xf ^ uVar14) % 3 + 5,uVar34,1);
        iVar26 = local_1c8 + 1;
        iVar29 = *(int *)((longlong)param_1 + 4);
        lVar20 = (longlong)iVar29;
        local_338 = (undefined8 *)(ulonglong)local_134;
        local_310 = (undefined8 *)(ulonglong)local_124;
        in_ZMM1 = ZEXT464((uint)local_130);
        iVar17 = *(int *)(param_1 + 1);
        iVar30 = *(int *)((longlong)param_1 + 0xc);
        puVar53 = (undefined8 *)(longlong)iVar30;
        fVar100 = in_ZMM6._0_4_;
        local_368 = (undefined8 *)(ulonglong)(uint)(int)(local_140 * fVar100);
        puVar73 = (undefined8 *)(ulonglong)((uVar80 - iVar69) + 5);
        fVar98 = (float)(int)(iVar26 - local_144) / (float)(int)(local_134 - local_144);
        auVar92._4_4_ = local_138;
        auVar92._0_4_ = fStack_13c;
        auVar92._8_8_ = 0;
        in_ZMM2 = ZEXT1664(auVar92);
        auVar90 = vmovshdup_avx(auVar92);
        in_ZMM3 = ZEXT1664(auVar90);
        auVar97._4_4_ = local_128;
        auVar97._0_4_ = fStack_12c;
        auVar97._8_8_ = 0;
        local_2e0 = (undefined8 *)(ulonglong)(uint)(int)(fStack_13c * fVar100);
        uVar25 = (uint)(auVar90._0_4_ * fVar100);
        local_358 = (undefined8 *)(ulonglong)uVar25;
        auVar93 = vsubps_avx(auVar97,auVar92);
        fVar88 = local_140 + fVar98 * (local_130 - local_140);
        auVar105._0_4_ = auVar93._0_4_ * fVar98 + fStack_13c;
        auVar105._4_4_ = auVar93._4_4_ * fVar98 + local_138;
        auVar105._8_4_ = auVar93._8_4_ * fVar98 + 0.0;
        auVar105._12_4_ = auVar93._12_4_ * fVar98 + 0.0;
        uVar15 = ((((uVar80 * 0x165667b1 + (int)local_110 * 0x26254a26 + local_1e4 * 0x27d4eb2f) -
                   local_1d8) + uVar7 * -0x26254a26) - local_150) + 0xcdb6d402;
        uVar14 = (((iVar17 * iVar26 + local_1e4) - uVar82) + 7) * iVar29;
        local_350 = CONCAT44(local_350._4_4_,uVar14);
        puVar81 = puVar47;
        do {
          local_2c8 = (ulonglong)uVar15;
          puVar63 = local_370;
          uVar33 = uVar14;
          uVar44 = uVar15;
          puVar47 = local_358;
          if (local_134 == local_144) {
            if (local_124 == 1) {
              if ((longlong)puVar73 < lVar20) {
                uVar44 = uVar14;
                uVar33 = uVar15;
                do {
                  if (((int)puVar63 < iVar17) && (iVar26 < iVar30)) {
                    uVar74 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
                    fVar98 = unaff_XMM9_Da +
                             (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 *
                             DAT_1804fe518;
                    uVar74 = (uint)(fVar98 * auVar90._0_4_ * fVar100);
                    puVar81 = (undefined8 *)(ulonglong)uVar74;
                    uVar27 = (uint)(fVar98 * fStack_13c * fVar100);
                    puVar83 = (undefined8 *)(ulonglong)uVar27;
                    uVar21 = (ulonglong)uVar44 + (longlong)puVar73;
                    lVar58 = uVar21 * 3;
                    *(char *)((longlong)_Dst_00 + lVar58) =
                         (char)(int)(fVar98 * local_140 * fVar100);
                    *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)uVar27;
                    *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)uVar74;
                    puVar38 = _Dst_00;
                    puVar43 = (undefined8 *)(ulonglong)uVar33;
                    if (0x1ffff < uVar21) goto LAB_18044a52d;
                    bVar5 = (byte)uVar21 & 0x3f;
                    _Dst[uVar21 >> 6] =
                         _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                  }
                  puVar63 = (undefined8 *)((longlong)puVar63 + 1);
                  uVar33 = uVar33 + 0x27d4eb2f;
                  uVar44 = uVar44 + iVar29;
                } while (puVar63 < puVar78);
              }
            }
            else if ((longlong)puVar73 < lVar20) {
              puVar43 = local_370;
              do {
                if (((int)puVar43 < iVar17) && (iVar26 < iVar30)) {
                  uVar21 = (ulonglong)uVar33 + (longlong)puVar73;
                  lVar58 = uVar21 * 3;
                  *(char *)((longlong)_Dst_00 + lVar58) = (char)(int)(local_140 * fVar100);
                  *(char *)((longlong)param_1 + lVar58 + 0x11) = (char)(int)(fStack_13c * fVar100);
                  *(char *)((longlong)param_1 + lVar58 + 0x12) = (char)uVar25;
                  if (0x1ffff < uVar21) goto LAB_18044a52d;
                  bVar5 = (byte)uVar21 & 0x3f;
                  _Dst[uVar21 >> 6] =
                       _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                }
                puVar43 = (undefined8 *)((longlong)puVar43 + 1);
                uVar33 = uVar33 + iVar29;
              } while (puVar43 < puVar78);
            }
          }
          else {
            do {
              puVar43 = (undefined8 *)(ulonglong)uVar44;
              if (local_1c8 < (int)local_144) {
                fVar98 = local_140;
                auVar106 = auVar92;
                if (local_124 == 1) {
                  uVar74 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
                  fVar98 = unaff_XMM9_Da +
                           (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  auVar106._0_4_ = fVar98 * fStack_13c;
                  auVar106._4_4_ = fVar98 * local_138;
                  auVar106._8_4_ = fVar98 * 0.0;
                  auVar106._12_4_ = fVar98 * 0.0;
                  fVar98 = fVar98 * local_140;
                }
              }
              else if (iVar26 < (int)local_134) {
                fVar98 = fVar88;
                auVar106 = auVar105;
                if (local_124 == 1) {
                  uVar74 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
                  fVar99 = unaff_XMM9_Da +
                           (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar98 = fVar99 * fVar88;
                  auVar106._0_4_ = fVar99 * auVar105._0_4_;
                  auVar106._4_4_ = fVar99 * auVar105._4_4_;
                  auVar106._8_4_ = fVar99 * auVar105._8_4_;
                  auVar106._12_4_ = fVar99 * auVar105._12_4_;
                }
              }
              else {
                fVar98 = local_130;
                auVar106 = auVar97;
                if (local_124 == 1) {
                  uVar74 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
                  fVar99 = unaff_XMM9_Da +
                           (float)((uVar74 >> 0x10 ^ uVar74) % 999) * DAT_1804fb6e0 * DAT_1804fe518;
                  fVar98 = fVar99 * local_130;
                  auVar106._0_4_ = fVar99 * fStack_12c;
                  auVar106._4_4_ = fVar99 * local_128;
                  auVar106._8_4_ = fVar99 * 0.0;
                  auVar106._12_4_ = fVar99 * 0.0;
                }
              }
              if ((((longlong)puVar73 < lVar20) && ((int)puVar63 < iVar17)) && (iVar26 < iVar30)) {
                auVar93 = vmovshdup_avx(auVar106);
                puVar81 = (undefined8 *)(ulonglong)(uint)(int)(fVar98 * fVar100);
                uVar21 = (ulonglong)uVar33 + (longlong)puVar73;
                puVar83 = (undefined8 *)(uVar21 * 3);
                *(char *)((longlong)_Dst_00 + (longlong)puVar83) = (char)(int)(fVar98 * fVar100);
                *(char *)((longlong)param_1 + 0x11U + (longlong)puVar83) =
                     (char)(int)(auVar106._0_4_ * fVar100);
                *(char *)((longlong)param_1 + 0x12U + (longlong)puVar83) =
                     (char)(int)(auVar93._0_4_ * fVar100);
                puVar38 = _Dst_00;
                if (0x1ffff < uVar21) goto LAB_18044a52d;
                bVar5 = (byte)uVar21 & 0x3f;
                _Dst[uVar21 >> 6] =
                     _Dst[uVar21 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
              }
              puVar63 = (undefined8 *)((longlong)puVar63 + 1);
              uVar44 = uVar44 + 0x27d4eb2f;
              uVar33 = uVar33 + iVar29;
            } while (puVar63 < puVar78);
          }
          fVar99 = DAT_1804fe5a0;
          fVar98 = DAT_1804fe530;
          puVar73 = (undefined8 *)((longlong)puVar73 + 1);
          uVar15 = uVar15 + 0x165667b1;
          if ((undefined8 *)(ulonglong)(uVar55 + uVar39 + 4) <= puVar73) {
            fVar88 = (float)(int)local_178 * DAT_1804fb6e8 + (float)(int)local_200 + DAT_1804fb3c0;
            fVar86 = (float)(uVar55 + 4);
            in_ZMM1 = ZEXT1664(CONCAT124(in_ZMM6._4_12_,fVar86));
            puVar78 = (undefined8 *)(ulonglong)local_254;
            local_254 = local_254 * iVar17 * iVar29;
            iVar69 = 0;
            in_ZMM2 = ZEXT464((uint)DAT_1804fe530);
            in_ZMM3 = ZEXT464((uint)DAT_1804fe5a0);
            do {
              fVar107 = (((float)iVar69 - fVar88) / fVar86) * fVar98 + fVar99;
              if (iVar69 < iVar29) {
                puVar43 = (undefined8 *)0x0;
                uVar14 = local_254;
                do {
                  if ((int)puVar43 < iVar17) {
                    puVar83 = puVar78;
                    uVar15 = uVar14;
                    do {
                      if ((longlong)puVar83 < (longlong)puVar53) {
                        lVar20 = (ulonglong)uVar15 * 3;
                        fVar103 = (float)*(byte *)((longlong)param_1 + lVar20 + 0x11);
                        fVar104 = (float)*(byte *)((longlong)param_1 + lVar20 + 0x12);
                        fVar87 = (float)*(byte *)((longlong)_Dst_00 + lVar20) +
                                 (float)*(byte *)((longlong)_Dst_00 + lVar20);
                        fVar103 = fVar103 + fVar103;
                        fVar104 = fVar104 + fVar104;
                        if (((((fVar87 != 0.0) || (NAN(fVar87))) || (fVar103 != 0.0)) ||
                            ((NAN(fVar103) || (fVar104 != 0.0)))) || (NAN(fVar104))) {
                          puVar73 = (undefined8 *)(lVar20 + (longlong)_Dst_00);
                          unaff_XMM9_Da = fVar104 * fVar107 * fVar100;
                          uVar25 = (uint)(fVar103 * fVar107 * fVar100);
                          *(char *)puVar73 = (char)(int)(fVar107 * fVar87 * fVar100);
                          *(char *)((longlong)puVar73 + 1) = (char)uVar25;
                          *(char *)((longlong)puVar73 + 2) = (char)(int)unaff_XMM9_Da;
                          puVar38 = (undefined8 *)(ulonglong)(uint)(int)unaff_XMM9_Da;
                          puVar81 = (undefined8 *)(ulonglong)uVar25;
                          if (0x1ffff < uVar15) goto LAB_18044a52d;
                          bVar5 = (byte)uVar15 & 0x3f;
                          _Dst[uVar15 >> 6] =
                               _Dst[uVar15 >> 6] &
                               (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5);
                        }
                      }
                      puVar83 = (undefined8 *)((longlong)puVar83 + 1);
                      uVar15 = uVar15 + iVar17 * iVar29;
                    } while ((int)puVar83 != 0x14);
                  }
                  uVar15 = (int)puVar43 + 1;
                  puVar43 = (undefined8 *)(ulonglong)uVar15;
                  uVar14 = uVar14 + iVar29;
                } while (uVar15 != 0x10);
              }
              iVar69 = iVar69 + 1;
              local_254 = local_254 + 1;
              if (iVar69 == 0x12) {
                uVar7 = (param_2 + 0xae >> 0x10 ^ param_2 + 0xae ^ 0x3d) * 9;
                uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
                if (((uVar7 >> 0xf ^ uVar7) & 1) != 0) {
                  FUN_1803a8660(param_1);
                }
                FUN_1803a62b0(param_1,1);
                return;
              }
            } while( true );
          }
        } while( true );
      }
      uVar25 = (iVar17 + local_1f0) * (int)local_358 + uVar15;
      lVar20 = (ulonglong)uVar25 * 3;
      *(undefined1 *)((longlong)_Dst_00 + lVar20) = uVar32;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x11) = uVar48;
      *(undefined1 *)((longlong)param_1 + lVar20 + 0x12) = uVar71;
      puVar43 = (undefined8 *)(ulonglong)uVar15;
      if (uVar25 < 0x20000) {
        bVar5 = (byte)uVar25 & 0x3f;
        _Dst[uVar25 >> 6] = _Dst[uVar25 >> 6] & (-2L << bVar5 | 0xfffffffffffffffeU >> 0x40 - bVar5)
        ;
        goto LAB_18044f181;
      }
    }
LAB_18044a52d:
    local_358 = puVar47;
    uVar33 = (uint)puVar43;
    iVar17 = (int)puVar83;
    fVar86 = (float)FUN_18013ae60();
  } while( true );
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)
