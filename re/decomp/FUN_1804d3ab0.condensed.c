// FUN_1804d3ab0 @ 1804d3ab0 size 33645\n// from decomp-zone-column.txt\n=== (GhidraScript)  
WARN  Decompiling 1804d3ab0: Unable to read bytes at ram:580533184 (DecompileCallback)  
WARN  Decompiling 1804d3ab0: Unable to read bytes at ram:580533184 (DecompileCallback)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0001804d3bcb) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c73) */
/* WARNING: Removing unreachable block (ram,0x0001804d3bd9) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c7c) */
/* WARNING: Removing unreachable block (ram,0x0001804d3be7) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c85) */
/* WARNING: Removing unreachable block (ram,0x0001804d3bbd) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c6a) */
/* WARNING: Removing unreachable block (ram,0x0001804d3bf5) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c8e) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c03) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c11) */
/* WARNING: Removing unreachable block (ram,0x0001804d3ba1) */
/* WARNING: Removing unreachable block (ram,0x0001804d3c58) */
/* WARNING: Removing unreachable block (ram,0x0001804d3baf) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void FUN_1804d3ab0(byte *param_1,ushort *param_2,uint param_3,uint param_4)
{
  undefined8 *puVar1;
  char *pcVar2;
  byte bVar3;
  bool bVar4;
  float fVar5;
  bool bVar6;
  undefined7 uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  char cVar11;
  byte bVar12;
  char cVar13;
  undefined2 uVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar19;
  undefined4 uVar18;
  ushort **ppuVar20;
  undefined1 auVar21 [8];
  undefined8 uVar22;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar23;
  undefined1 uVar24;
  longlong lVar25;
  ushort *puVar26;
  ulonglong uVar27;
  bool bVar28;
  uint uVar29;
  ulonglong uVar30;
  ulonglong *puVar31;
  longlong lVar32;
  ushort *puVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  PSRWLOCK SRWLock;
  longlong lVar37;
  longlong lVar38;
  ulonglong uVar39;
  ushort *puVar40;
  PSRWLOCK *ppRVar41;
  ulonglong uVar42;
  code *pcVar43;
  uint uVar44;
  ushort *puVar45;
  int iVar46;
  ushort *puVar47;
  undefined1 *puVar48;
  byte *pbVar49;
  byte *pbVar50;
  ulonglong *puVar51;
  undefined1 *puVar52;
  uint uVar53;
  bool bVar54;
  undefined4 uVar55;
  float fVar56;
  float fVar61;
  float fVar62;
  undefined1 auVar57 [16];
  float fVar63;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  double dVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar72;
  double dVar73;
  undefined1 auVar74 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar80 [64];
  undefined1 in_ZMM7 [64];
  undefined1 auVar81 [64];
  undefined1 auVar82 [64];
  undefined1 auVar83 [64];
  undefined1 auVar84 [64];
  undefined1 auVar85 [64];
  undefined1 in_ZMM9 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar86 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar87 [64];
  undefined1 auVar88 [64];
  undefined1 in_ZMM14 [64];
  float fVar89;
  undefined1 in_ZMM15 [64];
  undefined1 auVar90 [64];
  PSRWLOCK *in_stack_ffffffffffffe658;
  undefined4 uVar91;
  undefined8 in_stack_ffffffffffffe660;
  undefined4 uVar92;
  undefined8 in_stack_ffffffffffffe668;
  undefined4 uVar93;
  undefined8 in_stack_ffffffffffffe670;
  undefined8 in_stack_ffffffffffffe678;
  undefined8 in_stack_ffffffffffffe680;
  ulonglong in_stack_ffffffffffffe690;
  ulonglong in_stack_ffffffffffffe698;
  PSRWLOCK local_1960;
  char local_1958;
  undefined1 local_74c [8];
  byte abStack_744 [6];
  byte abStack_73e [2];
  undefined1 auStack_73c [5];
  char acStack_737 [7];
  char acStack_730 [10];
  undefined4 uStack_726;
  undefined2 uStack_722;
  undefined4 auStack_720 [25];
  undefined1 auStack_6ba [718];
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  uint local_3e0;
  char local_3dc;
  ushort *local_3d8;
  ulonglong local_3d0;
  ulonglong local_3c8;
  ulonglong local_3c0;
  ulonglong local_3b8;
  ulonglong local_3b0;
  ulonglong local_3a8;
  byte *local_3a0;
  uint local_398;
  uint uStack_394;
  uint uStack_390;
  uint uStack_38c;
  uint local_388;
  uint uStack_384;
  uint uStack_380;
  uint uStack_37c;
  int local_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  undefined1 local_368 [16];
  ushort *local_350;
  undefined1 *local_348;
  undefined1 *local_340;
  byte *local_338;
  uint local_330;
  uint local_32c;
  char local_328;
  float local_31c;
  uint local_318;
  uint local_314;
  ushort *local_310;
  undefined1 local_308 [16];
  PSRWLOCK local_2f8;
  PSRWLOCK local_2f0;
  ushort *local_2e8;
  ushort *local_2e0;
  ulonglong local_2d8;
  undefined1 *local_2d0;
  undefined1 local_2c8 [8];
  float fStack_2c0;
  float fStack_2bc;
  ulonglong local_2b8;
  ushort *local_2b0;
  ushort *local_2a8;
  ushort *local_2a0;
  ushort *local_298;
  ulonglong local_290;
  ushort *local_288;
  undefined8 local_280;
  float fStack_278;
  char cStack_274;
  undefined2 uStack_273;
  undefined1 uStack_271;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  undefined4 uStack_258;
  undefined2 uStack_254;
  undefined2 uStack_252;
  undefined1 auStack_250 [12];
  undefined4 uStack_244;
  undefined1 auStack_240 [12];
  undefined4 uStack_234;
  undefined1 auStack_230 [16];
  ulonglong local_220;
  float local_218;
  float fStack_214;
  float local_210;
  uint local_20c;
  undefined1 local_208;
  undefined1 local_1f8 [8];
  float fStack_1f0;
  float fStack_1ec;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  ushort *local_1c0;
  undefined1 local_1b4;
  undefined1 local_1b3;
  undefined1 local_1b2;
  char local_1b1;
  PSRWLOCK local_1b0;
  char local_1a8;
  ulonglong local_1a0;
  float local_194;
  undefined8 local_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined1 local_178 [8];
  undefined1 auStack_170 [8];
  ushort *puStack_168;
  ushort *puStack_160;
  undefined1 local_158 [8];
  ushort *puStack_150;
  ushort *puStack_148;
  ushort *puStack_140;
  ushort *local_138;
  ushort *local_130;
  ulonglong local_128;
  undefined1 *local_120;
  undefined1 local_112;
  undefined1 local_111;
  float local_110 [2];
  byte *local_108;
  uint local_fc;
  uint local_f8;
  float local_f4;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_88 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  uStack_48 = 0x1804d3ac6;
  local_58 = in_ZMM15._0_16_;
  local_68 = in_ZMM14._0_16_;
  local_88 = in_ZMM12._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_b8 = in_ZMM9._0_16_;
  local_d8 = in_ZMM7._0_16_;
  local_e8 = in_ZMM6._0_16_;
  local_f0 = 0xfffffffffffffffe;
  _local_158 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  local_138 = (ushort *)0x0;
  _local_178 = _local_158;
  if ((*param_1 & 1) == 0) {
    local_fc = param_3;
    local_f8 = param_4;
    if (param_3 < 0x7ffffff && param_4 < 0x7ffffff) {
      puVar40 = (ushort *)(param_1 + 0x22c);
      LOCK();
      *(int *)puVar40 = *(int *)puVar40 + 1;
      UNLOCK();
      _auStack_170 = SUB6424(ZEXT1664((undefined1  [16])0x0),8);
      local_178 = (undefined1  [8])puVar40;
      lVar25 = 0;
      local_108 = param_1;
      do {
        *(undefined4 *)(local_74c + lVar25) = 0;
        *(undefined2 *)(local_74c + lVar25 + 4) = 0;
        *(undefined8 *)(local_74c + lVar25 + 6) = 0x10000f600007f7f;
        pbVar49 = abStack_73e + lVar25;
        pbVar49[0] = 0;
        pbVar49[1] = 0;
        pbVar49[2] = 0;
        pbVar49[3] = 0;
        *(undefined2 *)(auStack_73c + lVar25 + 2) = 0x400;
        *(undefined8 *)(auStack_73c + lVar25 + 4) = 0;
        (acStack_737 + lVar25 + 7)[0] = '\0';
        (acStack_737 + lVar25 + 7)[1] = '\0';
        pcVar2 = acStack_737 + lVar25 + 9;
        pcVar2[0] = '\x7f';
        pcVar2[1] = '\x7f';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar2[4] = -10;
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\x01';
        *(undefined4 *)((longlong)auStack_720 + lVar25 + -6) = 0;
        *(undefined2 *)((longlong)auStack_720 + lVar25 + -2) = 0x400;
        *(undefined4 *)((longlong)auStack_720 + lVar25) = 0;
        lVar25 = lVar25 + 0x30;
      } while (lVar25 != 0x360);
      local_3dc = '\x01';
      uVar42 = (ulonglong)param_3 * 2;
      if (uVar42 < 3) {
        uVar42 = 2;
      }
      if (0xffffffb < uVar42) {
        uVar42 = 0xffffffc;
      }
      iVar16 = (int)uVar42;
      local_3ec = iVar16 - 2;
      uVar42 = (ulonglong)param_4 * 2;
      if (uVar42 < 3) {
        uVar42 = 2;
      }
      if (0xffffffb < uVar42) {
        uVar42 = 0xffffffc;
      }
      iVar35 = (int)uVar42;
      local_3e8 = iVar35 - 2;
      local_3e4 = iVar16 + 4;
      local_220 = CONCAT44(local_220._4_4_,local_3e4);
      local_3e0 = iVar35 + 4;
      pbVar49 = (byte *)(ulonglong)local_3e0;
      local_2b8 = (ulonglong)(iVar16 + 3U >> 6);
      local_1e8._0_4_ = local_3e8 >> 6;
      local_128 = (ulonglong)(iVar35 + 3U >> 6);
      local_2f8 = (PSRWLOCK)(param_2 + 0x180c8c);
      uVar44 = local_3ec >> 6;
      local_350 = puVar40;
      local_2b0 = param_2;
      while( true ) {
        pbVar50 = local_108;
        if ((uint)(float)local_2b8 < uVar44) break;
        local_298 = (ushort *)(ulonglong)uVar44;
        local_290 = (ulonglong)(uVar44 >> 1);
        local_190 = (ulonglong)(uVar44 * 0x40);
        local_188 = CONCAT44(local_188._4_4_,uVar44 * 0x40 + 0x40);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar44);
        uVar29 = local_1e8._0_4_;
LAB_1804d3e68:
        if (uVar29 <= (uint)local_128) {
          local_2f0 = (PSRWLOCK)((longlong)local_298 + ((ulonglong)uVar29 << 0x20));
          uVar42 = (((longlong)local_298 << 0x20 | (ulonglong)local_2f0 >> 0x20) ^ local_290) *
                   -0xae502812aa7333;
          uVar42 = (uVar42 >> 0x21 ^ uVar42) * -0x3b314601e57a13ad;
          puVar52 = (undefined1 *)(uVar42 >> 0x21 ^ uVar42);
          uVar53 = uVar29 * 0x40;
          uVar44 = uVar53 + 0x40;
          local_180 = (ulonglong)uVar29;
          local_120 = puVar52;
LAB_1804d3ef2:
          local_1960 = local_2f8;
          local_1958 = 0;
          in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
          in_ZMM9 = ZEXT1664(in_ZMM9._0_16_);
          in_ZMM10 = ZEXT1664(in_ZMM10._0_16_);
          in_ZMM14 = ZEXT1664(in_ZMM14._0_16_);
          AcquireSRWLockExclusive(local_2f8);
          local_1958 = '\x01';
          lVar25 = 0;
LAB_1804d3f2d:
          uVar29 = *(uint *)(local_2b0 +
                            (ulonglong)((int)puVar52 + (int)lVar25 & 0x3f) * 2 + 0x180c00);
          lVar32 = (longlong)(int)uVar29;
          if (lVar32 == -2) goto LAB_1804d3f20;
          if (uVar29 != 0xffffffff) {
            if ((byte)local_2b0[lVar32 * 0xc060 + 0xc008] != 1) goto LAB_1804d3f20;
            puVar33 = local_2b0 + lVar32 * 0xc060;
            if ((*(int *)puVar33 != (uint)local_1a0) || (*(int *)(puVar33 + 2) != (int)local_180))
            goto LAB_1804d3f20;
            local_130 = puVar33 + 0xc014;
            iVar16 = _Mtx_lock();
            if (iVar16 == 0) {
              if (*(int *)(puVar33 + 0xc03a) == 0x7fffffff) goto LAB_1804d4fc1;
              *(int *)(puVar33 + 0xc00c) = *(int *)(puVar33 + 0xc00c) + 1;
              if (*(int *)(puVar33 + 0xc00a) == 2) {
                uVar17 = *(uint *)(local_2b0 + 0x180c82);
                if (uVar29 != uVar17) {
                  uVar42 = (ulonglong)uVar29;
                  uVar34 = *(uint *)(local_2b0 + uVar42 * 0xc060 + 0xc00e);
                  uVar27 = (ulonglong)uVar34;
                  uVar36 = *(uint *)(local_2b0 + uVar42 * 0xc060 + 0xc010);
                  puVar40 = (ushort *)0xffffffff;
                  if (uVar27 != 0xffffffff) {
                    puVar40 = (ushort *)(uVar27 * 0x180c0);
                    *(uint *)(local_2b0 + 0xc010 + uVar27 * 0xc060) = uVar36;
                  }
                  if (uVar36 != 0xffffffff) {
                    *(uint *)(local_2b0 + (ulonglong)uVar36 * 0xc060 + 0xc00e) = uVar34;
                  }
                  uVar34 = *(uint *)(local_2b0 + 0x180c84);
                  if (uVar34 == uVar29) {
                    uVar34 = *(uint *)(local_2b0 + uVar42 * 0xc060 + 0xc00e);
                    *(uint *)(local_2b0 + 0x180c84) = uVar34;
                  }
                  (local_2b0 + uVar42 * 0xc060 + 0xc00e)[0] = 0xffff;
                  (local_2b0 + uVar42 * 0xc060 + 0xc00e)[1] = 0xffff;
                  *(uint *)(local_2b0 + uVar42 * 0xc060 + 0xc010) = uVar17;
                  if (uVar17 != 0xffffffff) {
                    *(uint *)(local_2b0 + (ulonglong)uVar17 * 0xc060 + 0xc00e) = uVar29;
                  }
                  *(uint *)(local_2b0 + 0x180c82) = uVar29;
                  if (uVar34 == 0xffffffff) {
                    *(uint *)(local_2b0 + 0x180c84) = uVar29;
                  }
                }
                if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) goto LAB_1804d4fd5;
                ReleaseSRWLockExclusive(local_1960);
                local_1958 = '\0';
                _Mtx_unlock(local_130);
                puVar26 = local_130;
                uVar29 = (uint)(float)local_220;
                if (local_3ec < (uint)(float)local_220) {
                  uVar17 = local_3ec;
                  do {
                    if (local_3e8 < (uint)pbVar49) {
                      puVar40 = (ushort *)
                                CONCAT71((int7)((ulonglong)puVar40 >> 8),
                                         (uint)local_188 <= uVar17 ||
                                         uVar17 < (uint)(float)local_190);
                      if ((uint)local_188 > uVar17 && uVar17 >= (uint)(float)local_190) {
                        puVar40 = (ushort *)(ulonglong)(local_3e8 << 6);
                        uVar29 = local_3e8;
                        do {
                          if (uVar29 < uVar44 && uVar53 <= uVar29) {
                            uVar42 = (ulonglong)((uint)puVar40 & 0xfc0 | uVar17 & 0x3f);
                            lVar25 = (ulonglong)(uVar17 - local_3ec) +
                                     (ulonglong)(uVar29 - local_3e8) * 6;
                            *(undefined8 *)(auStack_73c + lVar25 * 0x18) =
                                 *(undefined8 *)(puVar33 + uVar42 * 0xc + 0xf);
                            uVar22 = *(undefined8 *)(puVar33 + uVar42 * 0xc + 7 + 4);
                            *(undefined8 *)(local_74c + lVar25 * 0x18) =
                                 *(undefined8 *)(puVar33 + uVar42 * 0xc + 7);
                            *(undefined8 *)(abStack_744 + lVar25 * 0x18) = uVar22;
                            pbVar49 = (byte *)(ulonglong)local_3e0;
                          }
                          uVar29 = uVar29 + 1;
                          puVar40 = (ushort *)(ulonglong)((uint)puVar40 + 0x40);
                        } while (uVar29 < (uint)pbVar49);
                        puVar26 = local_130;
                        uVar29 = local_3e4;
                      }
                    }
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < uVar29);
                }
                local_220 = CONCAT44(local_220._4_4_,uVar29);
                iVar16 = _Mtx_lock(puVar26);
                if (iVar16 != 0) {
LAB_1804d5003:
                  local_111 = 0;
                  std::_Throw_Cpp_error(5);
                  goto LAB_1804d5014;
                }
                if (*(int *)(puVar33 + 0xc03a) == 0x7fffffff) goto LAB_1804d502f;
                *(int *)(puVar33 + 0xc00c) = *(int *)(puVar33 + 0xc00c) + -1;
                _Mtx_unlock(local_130);
                puVar33 = puVar33 + 0xc03c;
                goto LAB_1804d4400;
              }
              if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) goto LAB_1804d4fb0;
              ReleaseSRWLockExclusive(local_1960);
              puVar26 = local_130;
              local_1958 = '\0';
              iVar16 = *(int *)(puVar33 + 0xc00a);
              while (iVar16 != 2) {
                _Cnd_wait(puVar33 + 0xc03c);
                iVar16 = *(int *)(puVar33 + 0xc00a);
              }
              local_1c0 = puVar33 + 0xc03c;
              _Mtx_unlock(puVar26);
              puVar26 = local_130;
              uVar29 = (uint)(float)local_220;
              if (local_3ec < (uint)(float)local_220) {
                uVar17 = local_3ec;
                do {
                  if (local_3e8 < (uint)pbVar49) {
                    puVar40 = (ushort *)
                              CONCAT71((int7)((ulonglong)puVar40 >> 8),
                                       (uint)local_188 <= uVar17 || uVar17 < (uint)(float)local_190)
                    ;
                    if ((uint)local_188 > uVar17 && uVar17 >= (uint)(float)local_190) {
                      puVar40 = (ushort *)(ulonglong)(local_3e8 << 6);
                      uVar29 = local_3e8;
                      do {
                        if (uVar29 < uVar44 && uVar53 <= uVar29) {
                          uVar42 = (ulonglong)((uint)puVar40 & 0xfc0 | uVar17 & 0x3f);
                          lVar25 = (ulonglong)(uVar17 - local_3ec) +
                                   (ulonglong)(uVar29 - local_3e8) * 6;
                          *(undefined8 *)(auStack_73c + lVar25 * 0x18) =
                               *(undefined8 *)(puVar33 + uVar42 * 0xc + 0xf);
                          uVar22 = *(undefined8 *)(puVar33 + uVar42 * 0xc + 7 + 4);
                          *(undefined8 *)(local_74c + lVar25 * 0x18) =
                               *(undefined8 *)(puVar33 + uVar42 * 0xc + 7);
                          *(undefined8 *)(abStack_744 + lVar25 * 0x18) = uVar22;
                          pbVar49 = (byte *)(ulonglong)local_3e0;
                        }
                        uVar29 = uVar29 + 1;
                        puVar40 = (ushort *)(ulonglong)((uint)puVar40 + 0x40);
                      } while (uVar29 < (uint)pbVar49);
                      puVar26 = local_130;
                      uVar29 = local_3e4;
                    }
                  }
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar29);
              }
              local_220 = CONCAT44(local_220._4_4_,uVar29);
              iVar16 = _Mtx_lock(puVar26);
              if (iVar16 != 0) {
                local_111 = 0;
                std::_Throw_Cpp_error(5);
                goto LAB_1804d5003;
              }
              if (*(int *)(puVar33 + 0xc03a) != 0x7fffffff) {
                *(int *)(puVar33 + 0xc00c) = *(int *)(puVar33 + 0xc00c) + -1;
                _Mtx_unlock(local_130);
                puVar33 = local_1c0;
                goto LAB_1804d4400;
              }
LAB_1804d5014:
              puVar33[0xc03a] = 0xfffe;
              puVar33[0xc03b] = 0x7fff;
              local_111 = 0;
              std::_Throw_Cpp_error(6);
LAB_1804d502f:
              puVar33[0xc03a] = 0xfffe;
              puVar33[0xc03b] = 0x7fff;
              local_111 = 0;
              puVar40 = (ushort *)0x6;
              std::_Throw_Cpp_error(6);
              goto LAB_1804d504a;
            }
            std::_Throw_Cpp_error(5);
LAB_1804d4fb0:
            local_111 = 1;
            FUN_1801233f0(1);
LAB_1804d4fc1:
            puVar33[0xc03a] = 0xfffe;
            puVar33[0xc03b] = 0x7fff;
            std::_Throw_Cpp_error(6);
LAB_1804d4fd5:
            local_111 = 1;
            puVar40 = (ushort *)0x1;
            FUN_1801233f0();
            goto LAB_1804d4fe6;
          }
          goto LAB_1804d40c0;
        }
        uVar44 = uVar44 + 1;
      }
      if (local_3dc == '\0') {
        if (local_178 == (undefined1  [8])puVar40) {
          ppuVar20 = (ushort **)local_178;
        }
        else if (auStack_170 == (undefined1  [8])puVar40) {
          ppuVar20 = (ushort **)auStack_170;
        }
        else if (puStack_168 == puVar40) {
          ppuVar20 = &puStack_168;
        }
        else if (puStack_160 == puVar40) {
          ppuVar20 = &puStack_160;
        }
        else if (local_158 == (undefined1  [8])puVar40) {
LAB_1804d4e50:
          ppuVar20 = (ushort **)local_158;
        }
        else if (puStack_150 == puVar40) {
LAB_1804d4ebc:
          ppuVar20 = &puStack_150;
        }
        else if (puStack_148 == puVar40) {
          ppuVar20 = &puStack_148;
        }
        else if (puStack_140 == puVar40) {
          ppuVar20 = &puStack_140;
        }
        else {
          if (local_138 != puVar40) goto LAB_1804d4c4b;
          ppuVar20 = &local_138;
        }
        LOCK();
        *(int *)puVar40 = *(int *)puVar40 + -1;
        UNLOCK();
        *ppuVar20 = (ushort *)0x0;
        goto joined_r0x0001804d4c55;
      }
      uVar42 = (ulonglong)local_f8 % (ulonglong)*(uint *)(local_108 + 4);
      uVar27 = (ulonglong)local_fc % (ulonglong)*(uint *)(local_108 + 4);
      lVar25 = *(longlong *)(local_108 + 0xb8);
      lVar32 = *(longlong *)(local_108 + 0xb0);
      SRWLock = (PSRWLOCK)
                (uVar27 * 8 + *(longlong *)(local_108 + 200) +
                uVar42 * *(longlong *)(local_108 + 0xd0) * 8);
      in_ZMM3 = ZEXT1664(in_ZMM3._0_16_);
      AcquireSRWLockExclusive(SRWLock);
      if ((*pbVar50 & 1) == 0) {
        puVar52 = (undefined1 *)(uVar27 * 0x90d20 + lVar32 + lVar25 * uVar42 * 0x90d20);
        local_338 = pbVar50;
        local_330 = local_fc;
        local_32c = local_f8;
        local_328 = '\0';
        if ((*(uint *)(puVar52 + 0x40) != local_fc) || (*(uint *)(puVar52 + 0x44) != local_f8)) {
          *(undefined4 *)(puVar52 + 0x30) = 0;
          *(undefined4 *)(puVar52 + 0x2c) = 0;
          *(undefined8 *)(puVar52 + 0x38) = 0;
        }
        *puVar52 = 0;
        puVar52[1] = 0;
        *(undefined4 *)(puVar52 + 8) = 0;
        *(undefined4 *)(puVar52 + 0xc) = 4;
        *(undefined8 *)(puVar52 + 0x10) = 0;
        *(undefined4 *)(puVar52 + 4) = 0;
        if (*(longlong *)(puVar52 + 0x90ac8) != 0) {
          uVar42 = 0;
          do {
            *(undefined8 *)(puVar52 + uVar42 * 0xc + 0x8fec8) = 0;
            *(undefined4 *)(puVar52 + uVar42 * 0xc + 0x8fed0) = 0;
            uVar42 = uVar42 + 1;
          } while (uVar42 < *(ulonglong *)(puVar52 + 0x90ac8));
        }
        *(undefined8 *)(puVar52 + 0x90ac8) = 0;
        local_2f0 = SRWLock;
        memset(&local_1960,0,0x1210);
        *(uint *)(puVar52 + 0x40) = local_fc;
        local_188 = (ulonglong)(local_fc * 0x20);
        local_220 = CONCAT44(local_220._4_4_,local_fc * 0x20 + 0x20);
        *(uint *)(puVar52 + 0x44) = local_f8;
        local_1a0 = (ulonglong)(local_f8 * 0x20);
        local_190 = CONCAT44(local_190._4_4_,local_f8 * 0x20 + 0x20);
        *(undefined8 *)(puVar52 + 0x20) = 0;
        *(undefined4 *)(puVar52 + 0x28) = 0;
        *(undefined8 *)(puVar52 + 0x18) = 0xffffffff;
        in_ZMM9 = ZEXT464(DAT_180534008);
        in_ZMM14 = ZEXT464(DAT_18053400c);
        auVar86 = ZEXT864(0);
        in_ZMM10 = ZEXT464(DAT_1804fb290);
        uVar44 = 0;
        local_120 = puVar52;
        do {
          uVar29 = local_280._3_4_;
          if ((*pbVar50 & 1) != 0) goto LAB_1804d4bc7;
          local_180 = CONCAT44(local_180._4_4_,uVar44);
          uVar42 = local_188 + uVar44;
          fVar56 = (float)((int)uVar42 + -1);
          uVar29 = 0;
          if (uVar42 == 0) {
            fVar56 = 0.0;
          }
          if (0x100000000 < uVar42) {
            fVar56 = -NAN;
          }
          local_218 = fVar56;
          for (; uVar29 < 0x22; uVar29 = uVar29 + 1) {
            uVar42 = local_1a0 + uVar29;
            iVar16 = (int)uVar42 + -1;
            if (uVar42 == 0) {
              iVar16 = 0;
            }
            if (0x100000000 < uVar42) {
              iVar16 = -1;
            }
            local_1b0 = (PSRWLOCK)CONCAT44(local_1b0._4_4_,iVar16);
            FUN_180112830(&local_280,fVar56,iVar16);
            auVar88._0_8_ = FUN_180111db0(local_74c,fVar56,iVar16,&local_280);
            auVar88._8_56_ = extraout_var;
            auVar83 = ZEXT1664(auVar88._0_16_);
            local_110[0] = (float)auVar88._0_8_;
            auVar90._0_8_ = FUN_1804e4ad0(local_74c,fVar56,iVar16,&local_280);
            auVar90._8_56_ = extraout_var_00;
            local_f4 = (float)auVar90._0_8_;
            fVar61 = auVar83._0_4_;
            if ((((in_ZMM9._0_4_ < fVar61) || (fVar61 < in_ZMM14._0_4_)) ||
                (0x7f7fffff < (uint)ABS(fVar61))) ||
               (((in_ZMM9._0_4_ < local_f4 || (local_f4 < in_ZMM14._0_4_)) ||
                (0x7f7fffff < (uint)ABS(local_f4))))) {
              FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_height chunk_x=",
                            &local_fc," chunk_y=",&local_f8,&DAT_1805433b5,&local_218,&DAT_18054334c
                            ,&local_1b0," height=",local_110," base=",&local_f4);
              uVar29 = local_280._3_4_;
              goto LAB_1804d4bc7;
            }
            *(float *)((longlong)&local_1960 + ((ulonglong)uVar29 * 0x22 + (ulonglong)uVar44) * 4) =
                 fVar61;
            uVar17 = (int)(longlong)fVar61 - 1;
            uVar53 = *(uint *)(local_120 + 0x18);
            if (uVar17 <= *(uint *)(local_120 + 0x18)) {
              uVar53 = uVar17;
            }
            auVar76 = vmaxss_avx(auVar90._0_16_,auVar86._0_16_);
            uVar17 = (uint)(longlong)auVar76._0_4_;
            if (uVar53 < uVar17) {
              uVar17 = uVar53;
            }
            if (fVar61 <= in_ZMM10._0_4_) {
              uVar17 = 0;
            }
            *(uint *)(local_120 + 0x18) = uVar17;
          }
          uVar44 = (int)(float)local_180 + 1;
          pbVar50 = local_108;
        } while (uVar44 < 0x22);
        uVar44 = *(uint *)(local_120 + 0x18);
        if (local_3ec < local_3e4) {
          uVar42 = (ulonglong)local_3e8;
          uVar27 = (ulonglong)local_3e0;
          if (local_3e8 < local_3e0) {
            puVar52 = auStack_6ba + uVar42 * -0x90;
            uVar30 = (ulonglong)local_3ec;
            do {
              if ((uVar27 - uVar42 & 1) == 0) {
                uVar39 = uVar42;
              }
              else {
                lVar25 = uVar30 - local_3ec;
                if ((byte)(abStack_73e[lVar25 * 0x18 + 1] - 0x17) < 2) {
                  if (*(ushort *)(local_74c + (lVar25 * 0xc + 1) * 2) <= uVar44) {
                    uVar44 = (uint)*(ushort *)(local_74c + (lVar25 * 0xc + 1) * 2);
                  }
                }
                uVar39 = uVar42 + 1;
              }
              if (uVar27 - 1 != uVar42) {
                lVar32 = uVar27 - uVar39;
                lVar25 = uVar39 * 0x90;
                puVar48 = puVar52;
                do {
                  if ((byte)(puVar48[lVar25 + -0x83] - 0x17) < 2) {
                    if (*(ushort *)(puVar48 + lVar25 + -0x90) <= uVar44) {
                      uVar44 = (uint)*(ushort *)(puVar48 + lVar25 + -0x90);
                    }
                    cVar13 = puVar48[lVar25 + 0xd];
                  }
                  else {
                    cVar13 = puVar48[lVar25 + 0xd];
                  }
                  if ((byte)(cVar13 - 0x17U) < 2) {
                    if (*(ushort *)(puVar48 + lVar25) <= uVar44) {
                      uVar44 = (uint)*(ushort *)(puVar48 + lVar25);
                    }
                  }
                  puVar48 = puVar48 + 0x120;
                  lVar32 = lVar32 + -2;
                } while (lVar32 != 0);
              }
              uVar30 = uVar30 + 1;
              puVar52 = puVar52 + 0x18;
            } while (uVar30 != local_3e4);
          }
        }
        *(uint *)(local_120 + 0x18) = uVar44;
        puVar40 = (ushort *)(local_108 + 0x230);
        local_310 = puVar40;
        pbVar49 = local_108;
        if (local_178 == (undefined1  [8])0x0) {
          ppuVar20 = (ushort **)local_178;
LAB_1804d5085:
          LOCK();
          *(int *)puVar40 = *(int *)puVar40 + 1;
          UNLOCK();
          *ppuVar20 = puVar40;
        }
        else {
          if (auStack_170 == (undefined1  [8])0x0) {
LAB_1804d4fe6:
            ppuVar20 = (ushort **)auStack_170;
            goto LAB_1804d5085;
          }
          if (puStack_168 == (ushort *)0x0) {
LAB_1804d504a:
            ppuVar20 = &puStack_168;
            goto LAB_1804d5085;
          }
          if (puStack_160 == (ushort *)0x0) {
            ppuVar20 = &puStack_160;
            goto LAB_1804d5085;
          }
          if (local_158 == (undefined1  [8])0x0) {
            ppuVar20 = (ushort **)local_158;
            goto LAB_1804d5085;
          }
          if (puStack_150 == (ushort *)0x0) {
            ppuVar20 = &puStack_150;
            goto LAB_1804d5085;
          }
          if (puStack_148 == (ushort *)0x0) {
            ppuVar20 = &puStack_148;
            goto LAB_1804d5085;
          }
          if (puStack_140 == (ushort *)0x0) {
            ppuVar20 = &puStack_140;
            goto LAB_1804d5085;
          }
          if (local_138 == (ushort *)0x0) {
            ppuVar20 = &local_138;
            goto LAB_1804d5085;
          }
        }
        auVar86 = ZEXT464((uint)DAT_1804fb6e8);
        uVar42 = local_188 & 0xffffffff;
        if ((uint)local_188 < (uint)(float)local_220) {
          do {
            uVar29 = local_280._3_4_;
            if ((*pbVar49 & 1) != 0) goto LAB_1804d4bc7;
            iVar16 = (int)uVar42 - (uint)local_188;
            uVar27 = local_1a0 & 0xffffffff;
            if ((uint)local_1a0 < (uint)(float)local_190) {
              do {
                uVar30 = uVar27 % (ulonglong)(uint)(*(int *)(pbVar49 + 4) << 5);
                lVar25 = (uVar42 % (ulonglong)(uint)(*(int *)(pbVar49 + 4) << 5)) * 4;
                *(int *)(*(longlong *)(pbVar49 + 0xe0) + lVar25 +
                        *(longlong *)(pbVar49 + 0xe8) * uVar30 * 4) =
                     (int)(longlong)
                          (auVar86._0_4_ +
                          *(float *)((longlong)&local_1960 +
                                    ((ulonglong)(((int)uVar27 - (uint)local_1a0) + 1) * 0x22 +
                                    (ulonglong)(iVar16 + 1)) * 4));
                FUN_180112830(&local_218,uVar42,uVar27);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_218;
                FUN_18036d260(local_74c,&local_280,uVar42,uVar27,&local_218);
                uVar55 = FUN_18036d650(local_74c,uVar42,uVar27,&local_218);
                *(float *)(*(longlong *)(local_108 + 0xf8) + lVar25 +
                          *(longlong *)(local_108 + 0x100) * uVar30 * 4) = fStack_270;
                *(float *)(*(longlong *)(local_108 + 0x110) + lVar25 +
                          *(longlong *)(local_108 + 0x118) * uVar30 * 4) = fStack_26c;
                *(float *)(*(longlong *)(local_108 + 0x128) + lVar25 +
                          *(longlong *)(local_108 + 0x130) * uVar30 * 4) = fStack_268;
                *(float *)(*(longlong *)(local_108 + 0x140) + lVar25 +
                          *(longlong *)(local_108 + 0x148) * uVar30 * 4) = fStack_264;
                *(undefined4 *)
                 (*(longlong *)(local_108 + 0x158) + lVar25 +
                 *(longlong *)(local_108 + 0x160) * uVar30 * 4) = 0;
                *(undefined4 *)
                 (lVar25 + *(longlong *)(local_108 + 0x170) +
                 uVar30 * *(longlong *)(local_108 + 0x178) * 4) = uVar55;
                uVar44 = (int)uVar27 + 1;
                uVar27 = (ulonglong)uVar44;
                pbVar49 = local_108;
              } while (uVar44 < (uint)(float)local_190);
            }
            uVar44 = (int)uVar42 + 1;
            uVar42 = (ulonglong)uVar44;
          } while (uVar44 < (uint)(float)local_220);
        }
        local_398 = DAT_1804fe928;
        uStack_394 = DAT_1804fe928;
        uStack_390 = DAT_1804fe928;
        uStack_38c = DAT_1804fe928;
        local_388 = DAT_180501af0;
        uStack_384 = DAT_180501af0;
        uStack_380 = DAT_180501af0;
        uStack_37c = DAT_180501af0;
        local_378 = DAT_1804fb6f8;
        iStack_374 = DAT_1804fb6f8;
        iStack_370 = DAT_1804fb6f8;
        iStack_36c = DAT_1804fb6f8;
        local_368._8_8_ = DAT_1804fb718;
        local_368._0_8_ = DAT_1804fb718;
        local_110[0] = (float)local_188;
        puVar40 = (ushort *)(pbVar49 + 0x23c);
        puVar33 = (ushort *)(pbVar49 + 0x24c);
        puVar26 = (ushort *)(pbVar49 + 0x240);
        puVar47 = (ushort *)(pbVar49 + 0x244);
        puVar45 = (ushort *)(pbVar49 + 0x248);
        if ((uint)(float)local_188 < (uint)(float)local_220) {
          do {
            uVar29 = local_280._3_4_;
            if ((*pbVar49 & 1) != 0) goto LAB_1804d4bc7;
            uVar42 = local_1a0 & 0xffffffff;
            local_2e0 = puVar40;
            local_2e8 = puVar26;
            local_288 = puVar47;
            local_2a8 = puVar45;
            local_2a0 = puVar33;
            local_f4 = (float)local_1a0;
            if ((uint)(float)local_1a0 < (uint)(float)local_190) {
              do {
                uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe680 >> 0x20);
                ppuVar20 = (ushort **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d53c8:
                  LOCK();
                  *(int *)local_2e0 = *(int *)local_2e0 + 1;
                  UNLOCK();
                  *ppuVar20 = local_2e0;
                  fVar56 = local_f4;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d53c8;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == (ushort *)0x0) goto LAB_1804d53c8;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == (ushort *)0x0) goto LAB_1804d53c8;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d53c8;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == (ushort *)0x0) goto LAB_1804d53c8;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == (ushort *)0x0) goto LAB_1804d53c8;
                  ppuVar20 = &puStack_140;
                  if (puStack_140 == (ushort *)0x0) goto LAB_1804d53c8;
                  ppuVar20 = &local_138;
                  fVar56 = (float)uVar42;
                  if (local_138 == (ushort *)0x0) goto LAB_1804d53c8;
                }
                local_194 = *(float *)((longlong)&local_1960 +
                                      ((ulonglong)(((int)fVar56 - (uint)local_1a0) + 1) * 0x22 +
                                      (ulonglong)(((int)local_110[0] - (uint)local_188) + 1)) * 4);
                FUN_180112830(&local_1b0);
                uVar42 = (ulonglong)(uint)local_f4 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)
                ;
                uVar44 = (int)local_f4 - (uint)local_1a0;
                uVar29 = (int)local_110[0] - (uint)local_188;
                lVar25 = (ulonglong)(uVar44 + 1) * 0x22;
                fVar56 = *(float *)((longlong)&local_1960 + (lVar25 + (ulonglong)uVar29) * 4);
                fVar61 = *(float *)((longlong)&local_1960 + ((ulonglong)(uVar29 + 2) + lVar25) * 4);
                fVar62 = *(float *)((longlong)&local_1960 +
                                   ((ulonglong)uVar44 * 0x22 + (ulonglong)(uVar29 + 1)) * 4);
                fVar63 = *(float *)((longlong)&local_1960 +
                                   ((ulonglong)(uVar44 + 2) * 0x22 + (ulonglong)(uVar29 + 1)) * 4);
                _local_1f8 = ZEXT416((uint)fVar61);
                local_1d8 = ZEXT416((uint)fVar56);
                auVar76 = vinsertps_avx(local_1d8,_local_1f8,0x10);
                auVar68._4_4_ = local_194;
                auVar68._0_4_ = local_194;
                auVar68._8_4_ = local_194;
                auVar68._12_4_ = local_194;
                auVar76 = vsubps_avx(auVar76,auVar68);
                auVar57._0_4_ = local_398 & auVar76._0_4_;
                auVar57._4_4_ = uStack_394 & auVar76._4_4_;
                auVar57._8_4_ = uStack_390 & auVar76._8_4_;
                auVar57._12_4_ = uStack_38c & auVar76._12_4_;
                auVar75._4_4_ = DAT_1804fe700;
                auVar75._0_4_ = DAT_1804fe700;
                auVar75._8_4_ = DAT_1804fe700;
                auVar75._12_4_ = DAT_1804fe700;
                auVar66 = vcmpps_avx(auVar57,auVar75,1);
                _local_2c8 = ZEXT416((uint)fVar62);
                local_1e8 = ZEXT416((uint)fVar63);
                auVar76 = vinsertps_avx(_local_2c8,local_1e8,0x10);
                auVar76 = vsubps_avx(auVar76,auVar68);
                auVar65._0_4_ = local_398 & auVar76._0_4_;
                auVar65._4_4_ = uStack_394 & auVar76._4_4_;
                auVar65._8_4_ = uStack_390 & auVar76._8_4_;
                auVar65._12_4_ = uStack_38c & auVar76._12_4_;
                auVar75 = vcmpps_avx(auVar65,auVar75,1);
                auVar76 = vshufps_avx(auVar66,auVar75,0);
                auVar68 = vshufps_avx(auVar76,auVar76,0xe8);
                auVar78._4_4_ = iStack_374;
                auVar78._0_4_ = local_378;
                auVar78._8_4_ = iStack_370;
                auVar78._12_4_ = iStack_36c;
                auVar79._4_4_ = uStack_384;
                auVar79._0_4_ = local_388;
                auVar79._8_4_ = uStack_380;
                auVar79._12_4_ = uStack_37c;
                auVar68 = vblendvps_avx(auVar78,auVar79,auVar68);
                auVar78 = vshufps_avx(auVar66,auVar66,0x50);
                auVar76 = vpsrlq_avx(auVar76,0x3f);
                auVar79 = vpshufd_avx(auVar76,0xe8);
                auVar76 = vshufpd_avx(auVar78,auVar78,3);
                auVar76 = vblendps_avx(auVar76,auVar75,2);
                auVar76 = vpslld_avx(auVar76,0x1f);
                auVar76 = vblendvps_avx(auVar79,auVar68,auVar76);
                auVar68 = vblendvps_avx(local_368,auVar57,auVar66);
                auVar79 = ZEXT416(local_398 & (uint)(fVar62 - fVar63));
                auVar66 = vblendvps_avx(local_368,auVar65,auVar75);
                auVar75 = ZEXT416(local_398 & (uint)(fVar56 - fVar61));
                auVar88 = ZEXT1664(auVar75);
                auVar68 = vhaddps_avx(auVar68,auVar66);
                auVar66 = vshufps_avx(auVar68,auVar68,0xe8);
                auVar68 = vcvtdq2ps_avx(auVar76);
                auVar68 = vdivps_avx(auVar66,auVar68);
                auVar90 = ZEXT1664(auVar79);
                auVar66 = vmaxss_avx(auVar79,auVar75);
                auVar76 = vpcmpeqd_avx(auVar76,ZEXT816(0));
                auVar77._4_4_ = DAT_1804fe550;
                auVar77._0_4_ = DAT_1804fe550;
                auVar77._8_4_ = DAT_1804fe550;
                auVar77._12_4_ = DAT_1804fe550;
                auVar76 = vblendvps_avx(auVar68,auVar77,auVar76);
                auVar68 = vmovshdup_avx(auVar76);
                auVar76 = vmaxss_avx(auVar68,auVar76);
                auVar76 = vinsertps_avx(ZEXT416((uint)(auVar76._0_4_ + auVar76._0_4_)),auVar66,0x10)
                ;
                fVar56 = auVar76._0_4_ + DAT_1804fba18;
                fVar61 = auVar76._4_4_ + DAT_1804fba18;
                fVar62 = auVar76._8_4_ + DAT_1804fba18;
                fVar63 = auVar76._12_4_ + DAT_1804fba18;
                auVar76._0_4_ = fVar56 + fVar56;
                auVar76._4_4_ = fVar61 + fVar61;
                auVar76._8_4_ = fVar62 + fVar62;
                auVar76._12_4_ = fVar63 + fVar63;
                auVar66._4_4_ = DAT_1804fb290;
                auVar66._0_4_ = DAT_1804fb290;
                auVar66._8_4_ = DAT_1804fb290;
                auVar66._12_4_ = DAT_1804fb290;
                auVar68 = vminps_avx(auVar66,auVar76);
                auVar76 = vcmpps_avx(auVar68,ZEXT816(0),1);
                auVar76 = vshufps_avx(auVar76,auVar76,0x50);
                uVar44 = vmovmskpd_avx(auVar76);
                local_308 = ZEXT816(0);
                if ((uVar44 & 2) == 0) {
                  local_308 = vmovshdup_avx(auVar68);
                }
                lVar25 = ((ulonglong)(uint)local_110[0] %
                         (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4;
                local_180 = CONCAT44(local_180._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0xf8) + lVar25 +
                                      *(longlong *)(local_108 + 0x100) * uVar42 * 4));
                local_130 = (ushort *)
                            CONCAT44(local_130._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0x110) + lVar25 +
                                      *(longlong *)(local_108 + 0x118) * uVar42 * 4));
                local_128 = CONCAT44(local_128._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0x128) + lVar25 +
                                      *(longlong *)(local_108 + 0x130) * uVar42 * 4));
                local_1c0 = (ushort *)
                            CONCAT44(local_1c0._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0x140) + lVar25 +
                                      *(longlong *)(local_108 + 0x148) * uVar42 * 4));
                local_298 = (ushort *)
                            CONCAT44(local_298._4_4_,
                                     *(undefined4 *)
                                      (*(longlong *)(local_108 + 0x158) + lVar25 +
                                      *(longlong *)(local_108 + 0x160) * uVar42 * 4));
                local_290 = CONCAT44(local_290._4_4_,
                                     *(undefined4 *)
                                      (lVar25 + *(longlong *)(local_108 + 0x170) +
                                      uVar42 * *(longlong *)(local_108 + 0x178) * 4));
                auVar76 = ZEXT816(0);
                if ((uVar44 & 1) == 0) {
                  auVar76 = auVar68;
                }
                auVar83 = ZEXT1664(auVar76);
                ppRVar41 = &local_1b0;
                FUN_18011a750(local_74c,&local_280,local_110[0],local_f4,ppRVar41);
                local_2b8 = CONCAT44(local_2b8._4_4_,CONCAT13(local_280._7_1_,local_280._4_3_));
                ppuVar20 = (ushort **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d57a1:
                  LOCK();
                  *(int *)local_2e8 = *(int *)local_2e8 + 1;
                  UNLOCK();
                  *ppuVar20 = local_2e8;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d57a1;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == (ushort *)0x0) goto LAB_1804d57a1;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == (ushort *)0x0) goto LAB_1804d57a1;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d57a1;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == (ushort *)0x0) goto LAB_1804d57a1;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == (ushort *)0x0) goto LAB_1804d57a1;
                  ppuVar20 = &puStack_140;
                  if ((puStack_140 == (ushort *)0x0) ||
                     (ppuVar20 = &local_138, local_138 == (ushort *)0x0)) goto LAB_1804d57a1;
                }
                in_stack_ffffffffffffe680 = CONCAT44(uVar92,(float)local_290);
                in_stack_ffffffffffffe678 = CONCAT44(uVar91,local_298._0_4_);
                in_stack_ffffffffffffe670 = CONCAT44(uVar18,local_1c0._0_4_);
                in_stack_ffffffffffffe668 = CONCAT44(uVar19,(uint)local_128);
                in_stack_ffffffffffffe660 = CONCAT44(uVar55,local_130._0_4_);
                uVar22 = CONCAT44((int)((ulonglong)ppRVar41 >> 0x20),(float)local_180);
                FUN_1800e0800(&local_218,local_110[0],local_f4,(longlong)(auVar86._0_4_ + local_194)
                              ,uVar22,in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                              in_stack_ffffffffffffe670,in_stack_ffffffffffffe678,
                              in_stack_ffffffffffffe680);
                uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                fVar56 = auVar88._0_4_;
                fVar61 = auVar90._0_4_;
                auVar76 = ZEXT416((uint)(auVar86._0_4_ + local_194));
                auVar76 = vroundss_avx(auVar76,auVar76,9);
                auVar80 = ZEXT1664(auVar76);
                if (auVar86._0_4_ < (float)local_2b8) {
LAB_1804d59e2:
                  auVar90 = ZEXT864(CONCAT44(fStack_214,local_218));
                  auVar88 = ZEXT464((uint)local_210);
LAB_1804d59f2:
                  cVar13 = (char)local_20c;
                }
                else {
                  ppRVar41 = &local_1b0;
                  FUN_18011a750(local_74c,&local_280,local_110[0],local_f4,ppRVar41);
                  uVar55 = (undefined4)((ulonglong)ppRVar41 >> 0x20);
                  fVar56 = auVar88._0_4_;
                  fVar61 = auVar90._0_4_;
                  if (fStack_270 <= auVar86._0_4_) {
                    if (DAT_1804fe708 < auVar80._0_4_) {
                      ppRVar41 = &local_1b0;
                      FUN_18011a360(local_74c,&local_280,local_110[0],local_f4,ppRVar41);
                      uVar55 = (undefined4)((ulonglong)ppRVar41 >> 0x20);
                      fVar56 = auVar88._0_4_;
                      fVar61 = auVar90._0_4_;
                      if (auVar86._0_4_ < (float)CONCAT13(local_280._7_1_,local_280._4_3_)) {
                        auVar81 = ZEXT864(CONCAT44(fStack_214,local_218));
                        uVar22 = CONCAT44(uVar55,local_1c0._0_4_);
                        fVar62 = local_210;
                        FUN_180112d90(&local_280,local_110[0],local_f4,
                                      (ulonglong)local_130 & 0xffffffff,uVar22);
                        uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                        fVar56 = auVar88._0_4_;
                        fVar61 = auVar90._0_4_;
                        auVar76 = auVar81._0_16_;
                        goto LAB_1804d599d;
                      }
                    }
                    goto LAB_1804d59e2;
                  }
                  if (auVar80._0_4_ <= DAT_1804fe708) goto LAB_1804d59e2;
                  in_stack_ffffffffffffe660 =
                       CONCAT71((int7)((ulonglong)in_stack_ffffffffffffe660 >> 8),1);
                  uVar22 = CONCAT71((int7)((ulonglong)ppRVar41 >> 8),4);
                  fVar62 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,&local_1b0,uVar22,
                                                in_stack_ffffffffffffe660);
                  uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  fVar56 = auVar88._0_4_;
                  fVar61 = auVar90._0_4_;
                  if (fVar62 <= auVar86._0_4_) goto LAB_1804d59e2;
                  auVar81 = ZEXT864(CONCAT44(fStack_214,local_218));
                  uVar22 = CONCAT44(uVar55,local_1c0._0_4_);
                  fVar62 = local_210;
                  FUN_180112d90(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff,
                                uVar22);
                  uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  fVar56 = auVar88._0_4_;
                  fVar61 = auVar90._0_4_;
                  auVar76 = auVar81._0_16_;
LAB_1804d599d:
                  fVar63 = in_ZMM10._0_4_ - (float)local_308._0_4_;
                  uVar7 = CONCAT43(local_280._3_4_,
                                   CONCAT12(local_280._2_1_,
                                            CONCAT11(local_280._1_1_,(undefined1)local_280)));
                  auVar90 = ZEXT1664(CONCAT412((float)local_308._0_4_ * auVar76._12_4_ +
                                               fVar63 * 0.0,
                                               CONCAT48((float)local_308._0_4_ * auVar76._8_4_ +
                                                        fVar63 * 0.0,
                                                        CONCAT44((float)local_308._0_4_ *
                                                                 auVar76._4_4_ +
                                                                 fVar63 * (float)(CONCAT17(local_280
                                                  ._7_1_,uVar7) >> 0x20),
                                                  (float)local_308._0_4_ * auVar76._0_4_ +
                                                  fVar63 * (float)uVar7))));
                  auVar88 = ZEXT464((uint)(fVar62 * (float)local_308._0_4_ + fVar63 * fStack_278));
                  cVar13 = '\x03';
                  if (auVar86._0_4_ < (float)local_308._0_4_) goto LAB_1804d59f2;
                }
                bVar54 = true;
                if ((float)local_180 < DAT_1804fe5fc) {
                  if (((fVar61 < DAT_1804fbfd8) && (fVar56 < DAT_1804fbfd8)) &&
                     (DAT_180532500 <
                      ((float)local_1f8._0_4_ + (float)local_1d8._0_4_ + (float)local_2c8._0_4_ +
                      (float)local_1e8._0_4_) * DAT_1804fe530)) {
                    if (DAT_1804fe518 <= (float)local_180) {
                      dVar73 = (double)(uint)local_f4 * DAT_180501b68 + DAT_180532508;
                      dVar64 = (double)(uint)local_110[0] * DAT_180501b68 + DAT_1805324f8;
                      if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      }
                      fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,dVar64,dVar73);
                      bVar54 = fVar56 * DAT_1804fe628 + DAT_1804fe760 <= (float)local_180;
                    }
                    else {
                      bVar54 = false;
                    }
                  }
                }
                if (auVar86._0_4_ < (float)local_2b8) {
                  local_1d8 = ZEXT416((uint)local_218);
                  local_1f8._4_4_ = local_210;
                  local_1f8._0_4_ = fStack_214;
                  _fStack_1f0 = 0;
LAB_1804d5c58:
                  uVar44 = local_20c & 0xff;
                  goto LAB_1804d5c60;
                }
                ppRVar41 = &local_1b0;
                FUN_18011a750(local_74c,&local_280,local_110[0],local_f4,ppRVar41);
                uVar55 = (undefined4)((ulonglong)ppRVar41 >> 0x20);
                if (fStack_270 <= auVar86._0_4_) {
                  if (DAT_1804fe708 < auVar80._0_4_) {
                    uVar42 = (ulonglong)(uint)local_f4;
                    ppRVar41 = &local_1b0;
                    FUN_18011a360(local_74c,&local_280,local_110[0],uVar42,ppRVar41);
                    if (auVar86._0_4_ < (float)CONCAT13(local_280._7_1_,local_280._4_3_)) {
                      auVar81 = ZEXT464((uint)local_218);
                      auVar80 = ZEXT864(CONCAT44(local_210,fStack_214));
                      uVar22 = CONCAT44((int)((ulonglong)ppRVar41 >> 0x20),local_1c0._0_4_);
                      FUN_180112d90(&local_280,local_110[0],local_f4,
                                    (ulonglong)local_130 & 0xffffffff,uVar22);
                      uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                      fVar61 = auVar83._0_4_;
                      fVar56 = in_ZMM10._0_4_ - fVar61;
                      local_1d8 = ZEXT416((uint)(fVar61 * auVar81._0_4_ +
                                                fVar56 * (float)CONCAT13(local_280._3_1_,
                                                                         CONCAT12(local_280._2_1_,
                                                                                  CONCAT11(local_280
                                                  ._1_1_,(undefined1)local_280)))));
                      local_1f8._4_4_ = auVar80._4_4_ * fVar61 + fVar56 * fStack_278;
                      local_1f8._0_4_ =
                           auVar80._0_4_ * fVar61 +
                           fVar56 * (float)CONCAT13(local_280._7_1_,local_280._4_3_);
                      fStack_1f0 = auVar80._8_4_ * fVar61 + fVar56 * 0.0;
                      fStack_1ec = auVar80._12_4_ * fVar61 + fVar56 * 0.0;
                      if (auVar86._0_4_ < fVar61) goto LAB_1804d5c58;
                      uVar44 = (uint)CONCAT71((int7)(uVar42 >> 8),3);
                      goto LAB_1804d5c60;
                    }
                  }
                  ppRVar41 = &local_1b0;
                  FUN_18011a360(local_74c,&local_280,local_110[0],local_f4,ppRVar41);
                  fVar61 = local_f4;
                  fVar56 = local_110[0];
                  if (auVar86._0_4_ <=
                      fStack_26c + 0.0 + fStack_268 + fStack_264 + local_260 + fStack_25c) {
                    lVar25 = (longlong)local_194;
                    in_stack_ffffffffffffe678 =
                         CONCAT44((int)((ulonglong)in_stack_ffffffffffffe678 >> 0x20),
                                  local_298._0_4_);
                    in_stack_ffffffffffffe670 =
                         CONCAT44((int)((ulonglong)in_stack_ffffffffffffe670 >> 0x20),
                                  local_1c0._0_4_);
                    in_stack_ffffffffffffe668 =
                         CONCAT44((int)((ulonglong)in_stack_ffffffffffffe668 >> 0x20),
                                  (uint)local_128);
                    in_stack_ffffffffffffe660 =
                         CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),
                                  local_130._0_4_);
                    uVar22 = CONCAT44((int)((ulonglong)ppRVar41 >> 0x20),(float)local_180);
                    FUN_1800e0a90(&local_280,local_110[0],local_f4,lVar25,uVar22,
                                  in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                                  in_stack_ffffffffffffe670,in_stack_ffffffffffffe678);
                    uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                    if ((((uint)fVar56 >> 6) + ((uint)fVar61 >> 6) & 1) == 0) {
                      fVar56 = fVar61;
                    }
                    fVar56 = (float)((uint)fVar56 >> 1 & 1) * DAT_1804fe518 + DAT_1804feeb8;
                    local_1d8 = ZEXT416((uint)(fVar56 * (float)CONCAT13(local_280._3_1_,
                                                                        CONCAT12(local_280._2_1_,
                                                                                 CONCAT11(local_280.
                                                                                          _1_1_,(
                                                  undefined1)local_280)))));
                    local_1f8._4_4_ = fVar56 * fStack_278;
                    local_1f8._0_4_ = fVar56 * (float)CONCAT13(local_280._7_1_,local_280._4_3_);
                    fStack_1f0 = fVar56 * 0.0;
                    fStack_1ec = fVar56 * 0.0;
                    uVar44 = (uint)CONCAT71((int7)((ulonglong)lVar25 >> 8),5);
LAB_1804d5c60:
                    bVar4 = false;
                  }
                  else {
                    FUN_18011a360(local_74c,&local_280,local_110[0],local_f4,&local_1b0);
                    fVar56 = (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                    auVar83 = ZEXT464((uint)fVar56);
                    if (fVar56 <= DAT_1804fb530) {
                      local_1f8._4_4_ = local_210;
                      local_1f8._0_4_ = fStack_214;
                      _fStack_1f0 = 0;
                      uVar44 = local_20c & 0xff;
                      fVar56 = local_218;
                    }
                    else {
                      auVar76 = vminss_avx(ZEXT416((uint)(fVar56 + fVar56)),in_ZMM10._0_16_);
                      auVar80 = ZEXT1664(auVar76);
                      dVar73 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527218;
                      dVar64 = (double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527220;
                      if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      }
                      fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,dVar64,dVar73);
                      auVar81 = ZEXT464((uint)(fVar56 * DAT_1804fe654 + DAT_180527228));
                      dVar73 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527230;
                      auVar21 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527238);
                      if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      }
                      auVar84._0_8_ = FUN_1800e2850(&DAT_18059bb38,auVar21,dVar73);
                      auVar84._8_56_ = extraout_var_04;
                      auVar84 = ZEXT1664(auVar84._0_16_);
                      uVar27 = (ulonglong)(uint)local_f4;
                      uVar42 = (ulonglong)(uint)local_110[0];
                      if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,(double)uVar42 * DAT_1804ff050,
                                                    (double)uVar27 * DAT_1804ff050);
                      auVar76 = vinsertps_avx(ZEXT416((uint)(auVar84._0_4_ * DAT_1804fe654 +
                                                            DAT_180527228)),auVar81._0_16_,0x10);
                      fVar62 = auVar80._0_4_;
                      fVar61 = in_ZMM10._0_4_ - fVar62;
                      fVar56 = fVar62 * (fVar56 * DAT_1804fe654 + DAT_180527228) +
                               fVar61 * local_218;
                      local_1f8._0_4_ = fVar62 * auVar76._0_4_ + fVar61 * fStack_214;
                      local_1f8._4_4_ = fVar62 * auVar76._4_4_ + fVar61 * local_210;
                      fStack_1f0 = fVar62 * auVar76._8_4_ + fVar61 * 0.0;
                      fStack_1ec = fVar62 * auVar76._12_4_ + fVar61 * 0.0;
                      if ((((uint)local_110[0] >> 1) * 3 + ((uint)local_f4 >> 1)) * -0x33333333 <
                          0x33333334) {
                        uVar44 = ((uint)local_f4 >> 1) * 0x27d4eb2f +
                                 ((uint)local_110[0] >> 1) * 0x165667b1;
                        uVar44 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
                        auVar76 = vmaxss_avx(ZEXT416((uint)((float)((uVar44 >> 0x10 ^ uVar44) % 1000
                                                                   ) / DAT_18050ae90 + DAT_1804fe540
                                                           )),ZEXT416((uint)DAT_1804fb530));
                        fVar61 = auVar76._0_4_ * DAT_1804fb340;
                        fVar56 = fVar56 + fVar61;
                        local_1f8._4_4_ = (float)local_1f8._4_4_ + fVar61;
                        local_1f8._0_4_ = (float)local_1f8._0_4_ + fVar61;
                        fStack_1f0 = fStack_1f0 + fVar61;
                        fStack_1ec = fStack_1ec + fVar61;
                      }
                      uVar44 = 0;
                    }
                    local_1d8 = ZEXT416((uint)fVar56);
                    uVar42 = (ulonglong)(uint)local_f4;
                    ppRVar41 = &local_1b0;
                    FUN_18011a360(local_74c,&local_280,local_110[0],uVar42,ppRVar41);
                    uVar55 = (undefined4)((ulonglong)ppRVar41 >> 0x20);
                    if (auVar86._0_4_ <
                        fStack_278 + (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274))) {
                      uVar44 = (uint)CONCAT71((int7)(uVar42 >> 8),
                                              (DAT_1804fe530 < auVar83._0_4_) << 2) | 0x11;
                      goto LAB_1804d5c60;
                    }
                    bVar4 = false;
                  }
                }
                else {
                  if (auVar80._0_4_ <= DAT_1804fe708) {
LAB_1804d5d4b:
                    local_1d8 = ZEXT416((uint)local_218);
                    local_1f8._4_4_ = local_210;
                    local_1f8._0_4_ = fStack_214;
                    _fStack_1f0 = 0;
                  }
                  else {
                    in_stack_ffffffffffffe660 =
                         CONCAT71((int7)((ulonglong)in_stack_ffffffffffffe660 >> 8),1);
                    uVar22 = CONCAT71((int7)((ulonglong)ppRVar41 >> 8),4);
                    ppRVar41 = &local_1b0;
                    fVar56 = (float)FUN_18036d980(local_74c,local_110[0],local_f4,ppRVar41,uVar22,
                                                  in_stack_ffffffffffffe660);
                    uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                    if (fVar56 <= auVar86._0_4_) goto LAB_1804d5d4b;
                    auVar83 = ZEXT464((uint)local_218);
                    auVar80 = ZEXT864(CONCAT44(local_210,fStack_214));
                    uVar22 = CONCAT44(uVar55,local_1c0._0_4_);
                    FUN_180112d90(&local_280,local_110[0],local_f4,(ulonglong)local_130 & 0xffffffff
                                  ,uVar22);
                    uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                    fVar61 = local_308._0_4_;
                    fVar56 = in_ZMM10._0_4_ - fVar61;
                    local_1d8 = ZEXT416((uint)(auVar83._0_4_ * fVar61 +
                                              fVar56 * (float)CONCAT13(local_280._3_1_,
                                                                       CONCAT12(local_280._2_1_,
                                                                                CONCAT11(local_280.
                                                                                         _1_1_,(
                                                  undefined1)local_280)))));
                    local_1f8._4_4_ = auVar80._4_4_ * fVar61 + fVar56 * fStack_278;
                    local_1f8._0_4_ =
                         auVar80._0_4_ * fVar61 +
                         fVar56 * (float)CONCAT13(local_280._7_1_,local_280._4_3_);
                    fStack_1f0 = auVar80._8_4_ * fVar61 + fVar56 * 0.0;
                    fStack_1ec = auVar80._12_4_ * fVar61 + fVar56 * 0.0;
                    bVar4 = true;
                    uVar44 = (uint)CONCAT71((int7)((ulonglong)ppRVar41 >> 8),3);
                    if (fVar61 <= auVar86._0_4_) goto LAB_1804d5d76;
                  }
                  bVar4 = true;
                  uVar44 = local_20c & 0xff;
                }
LAB_1804d5d76:
                auVar76 = ZEXT416((uint)local_194);
                if (((acStack_737
                      [((ulonglong)(((uint)local_110[0] >> 4) - local_3ec) +
                       (ulonglong)(((uint)local_f4 >> 4) - local_3e8) * 6) * 0x18] == '$') &&
                    (DAT_1804fe5a0 < (float)local_180)) &&
                   ((local_130._0_4_ < DAT_1804fe518 && (((byte)uVar44 & 0xfb) != 0x11)))) {
                  lVar25 = (longlong)local_194;
                  in_stack_ffffffffffffe678 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffe678 >> 0x20),local_298._0_4_)
                  ;
                  in_stack_ffffffffffffe670 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffe670 >> 0x20),local_1c0._0_4_)
                  ;
                  in_stack_ffffffffffffe668 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffe668 >> 0x20),(uint)local_128)
                  ;
                  in_stack_ffffffffffffe660 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),local_130._0_4_)
                  ;
                  FUN_1800e0a90(&local_280,local_110[0],local_f4,lVar25,
                                CONCAT44(uVar55,(float)local_180),in_stack_ffffffffffffe660,
                                in_stack_ffffffffffffe668,in_stack_ffffffffffffe670,
                                in_stack_ffffffffffffe678);
                  local_1d8[1] = local_280._1_1_;
                  local_1d8[0] = (undefined1)local_280;
                  local_1d8[2] = local_280._2_1_;
                  local_1d8._3_4_ = local_280._3_4_;
                  local_1d8[7] = local_280._7_1_;
                  local_1d8._8_8_ = 0;
                  auVar90 = ZEXT1664(local_1d8);
                  local_1f8[3] = local_280._7_1_;
                  local_1f8._0_3_ = local_280._4_3_;
                  local_1f8._4_4_ = fStack_278;
                  _fStack_1f0 = 0;
                  auVar88 = ZEXT464((uint)fStack_278);
                  auVar76 = ZEXT416((uint)local_194);
                  uVar44 = (uint)CONCAT71((int7)((ulonglong)lVar25 >> 8),9);
                  cVar13 = '\t';
                }
                auVar68 = vminss_avx(auVar76,ZEXT416((uint)local_1e8._0_4_));
                local_31c = auVar68._0_4_;
                if (((in_ZMM9._0_4_ < local_31c) || (local_31c < in_ZMM14._0_4_)) ||
                   (0x7f7fffff < (uint)ABS(local_31c))) {
LAB_1804d8ce3:
                  FUN_1804e4df0("terrain_generation_rejected"," reason=invalid_column chunk_x=",
                                &local_fc," chunk_y=",&local_f8,&DAT_1805433b5,local_110,
                                &DAT_18054334c,&local_f4," low=",&local_31c," high=",&local_194);
                  uVar29 = local_280._3_4_;
                  goto LAB_1804d4bc7;
                }
                fVar56 = auVar76._0_4_;
                if (((in_ZMM9._0_4_ < fVar56) || (fVar56 < in_ZMM14._0_4_)) ||
                   (0x7f7fffff < (uint)ABS(fVar56))) goto LAB_1804d8ce3;
                auVar76 = vroundss_avx(ZEXT416((uint)(local_31c + DAT_1804fe540)),
                                       ZEXT416((uint)(local_31c + DAT_1804fe540)),9);
                uVar53 = (uint)auVar76._0_4_;
                auVar76 = ZEXT416((uint)(auVar86._0_4_ + fVar56));
                auVar76 = vroundss_avx(auVar76,auVar76,9);
                uVar17 = (uint)auVar76._0_4_;
                if (((int)uVar17 < (int)uVar53) ||
                   (0x10302 < (longlong)(int)uVar17 - (longlong)(int)uVar53)) goto LAB_1804d8ce3;
                local_1e8._0_4_ = uVar44;
                LOCK();
                *(uint *)(local_108 + 0x250) = uVar53;
                UNLOCK();
                LOCK();
                *(uint *)(local_108 + 0x254) = uVar17;
                UNLOCK();
                ppuVar20 = (ushort **)local_178;
                uVar29 = local_280._3_4_;
                uVar44 = uVar53;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d5fe8:
                  LOCK();
                  *(int *)local_288 = *(int *)local_288 + 1;
                  UNLOCK();
                  *ppuVar20 = local_288;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d5fe8;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == (ushort *)0x0) goto LAB_1804d5fe8;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == (ushort *)0x0) goto LAB_1804d5fe8;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d5fe8;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == (ushort *)0x0) goto LAB_1804d5fe8;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == (ushort *)0x0) goto LAB_1804d5fe8;
                  ppuVar20 = &puStack_140;
                  if ((puStack_140 == (ushort *)0x0) ||
                     (ppuVar20 = &local_138, local_138 == (ushort *)0x0)) goto LAB_1804d5fe8;
                }
                while( true ) {
                  local_280._4_3_ = (undefined3)(uVar29 >> 8);
                  fVar56 = auVar86._0_4_;
                  if ((int)uVar17 <= (int)uVar44) break;
                  if (((uVar44 & 0x3f) == 0) && ((*local_108 & 1) != 0)) goto LAB_1804d4bc7;
                  bVar28 = uVar44 < 0x1f5 && cVar13 == '\x03';
                  auVar58._4_4_ = fStack_214;
                  auVar58._0_4_ = local_218;
                  auVar58._8_8_ = 0;
                  auVar67[1] = bVar28;
                  auVar67[0] = bVar28;
                  auVar67[2] = bVar28;
                  auVar67[3] = bVar28;
                  auVar67[4] = bVar28;
                  auVar67[5] = bVar28;
                  auVar67[6] = bVar28;
                  auVar67[7] = bVar28;
                  auVar67[8] = bVar28;
                  auVar67[9] = bVar28;
                  auVar67[10] = bVar28;
                  auVar67[0xb] = bVar28;
                  auVar67[0xc] = bVar28;
                  auVar67[0xd] = bVar28;
                  auVar67[0xe] = bVar28;
                  auVar67[0xf] = bVar28;
                  auVar76 = vpslld_avx(auVar67,0x1f);
                  auVar76 = vblendvps_avx(auVar90._0_16_,auVar58,auVar76);
                  auVar59._0_4_ = auVar76._0_4_ * DAT_1804fb6e8;
                  auVar59._4_4_ = auVar76._4_4_ * DAT_1804fb6e8;
                  auVar59._8_4_ = auVar76._8_4_ * DAT_1804fb6e8;
                  auVar59._12_4_ = auVar76._12_4_ * DAT_1804fb6e8;
                  auVar68 = vminss_avx(ZEXT416(DAT_1804fef74),auVar59);
                  auVar76 = vcmpps_avx(auVar59,_DAT_1804fbe40,1);
                  auVar76 = vshufps_avx(auVar76,auVar76,0x50);
                  uVar29 = vmovmskpd_avx(auVar76);
                  auVar76 = vmovshdup_avx(auVar59);
                  auVar76 = vminss_avx(ZEXT416(DAT_1804fef74),auVar76);
                  local_280._0_1_ = (undefined1)(int)auVar68._0_4_;
                  if ((uVar29 & 1) != 0) {
                    local_280._0_1_ = 0;
                  }
                  local_280._1_1_ = (undefined1)(int)auVar76._0_4_;
                  if ((uVar29 & 2) != 0) {
                    local_280._1_1_ = 0;
                  }
                  bVar28 = uVar44 >= 0x1f5;
                  bVar6 = cVar13 != '\x03';
                  if (bVar28 || bVar6) {
                    fVar61 = auVar88._0_4_;
                  }
                  else {
                    fVar61 = local_210;
                  }
                  auVar68 = vminss_avx(ZEXT416(DAT_1804fef74),ZEXT416((uint)(fVar56 * fVar61)));
                  auVar76 = vcmpss_avx(ZEXT416((uint)(fVar56 * fVar61)),ZEXT416((uint)DAT_1804fb530)
                                       ,1);
                  local_280._2_1_ = (byte)(int)(float)(~auVar76._0_4_ & auVar68._0_4_);
                  if (bVar28 || bVar6) {
                    cVar11 = cVar13;
                  }
                  else {
                    cVar11 = (char)local_20c;
                  }
                  local_280._3_4_ = CONCAT31(local_280._4_3_,cVar11);
                  FUN_1801143a0(local_108,local_110[0],local_f4,uVar44,&local_280);
                  uVar44 = uVar44 + 1;
                  uVar29 = local_280._3_4_;
                }
                auVar66 = vmovshdup_avx(_local_1f8);
                auVar78 = ZEXT416(DAT_1804fef74);
                auVar75 = vminss_avx(auVar78,ZEXT416((uint)(fVar56 * (float)local_1d8._0_4_)));
                auVar57 = ZEXT816(0);
                auVar76 = vcmpss_avx(ZEXT416((uint)(fVar56 * (float)local_1d8._0_4_)),auVar57,1);
                auVar68 = ZEXT416((uint)(fVar56 * local_1f8._0_4_));
                auVar79 = vminss_avx(auVar78,auVar68);
                auVar68 = vcmpss_avx(auVar68,auVar57,1);
                auVar66 = ZEXT416((uint)(fVar56 * auVar66._0_4_));
                auVar78 = vminss_avx(auVar78,auVar66);
                in_ZMM3 = ZEXT1664(auVar78);
                auVar66 = vcmpss_avx(auVar66,auVar57,1);
                local_280._0_1_ = (undefined1)(int)(float)(~auVar76._0_4_ & auVar75._0_4_);
                local_280._1_1_ = (undefined1)(int)(float)(~auVar68._0_4_ & auVar79._0_4_);
                local_280._2_1_ = (byte)(int)(float)(~auVar66._0_4_ & auVar78._0_4_);
                local_280._3_4_ = CONCAT31(local_280._4_3_,local_1e8[0]);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                FUN_1801143a0(local_108,local_110[0],local_f4,uVar17,in_stack_ffffffffffffe658);
                if (!(bool)(bVar54 | (local_1e8[0] & 0xfb) == 0x11)) {
                  local_280._0_1_ = 0x6e;
                  local_280._1_1_ = 0x75;
                  local_280._2_1_ = 0xa0;
                  local_280._3_4_ = CONCAT31(local_280._4_3_,0xb);
                  in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                  FUN_1801143a0(local_108,local_110[0],local_f4,uVar17 + 1,in_stack_ffffffffffffe658
                               );
                }
                ppuVar20 = (ushort **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d629d:
                  LOCK();
                  *(int *)local_2a8 = *(int *)local_2a8 + 1;
                  UNLOCK();
                  *ppuVar20 = local_2a8;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d629d;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == (ushort *)0x0) goto LAB_1804d629d;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == (ushort *)0x0) goto LAB_1804d629d;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d629d;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == (ushort *)0x0) goto LAB_1804d629d;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == (ushort *)0x0) goto LAB_1804d629d;
                  ppuVar20 = &puStack_140;
                  if ((puStack_140 == (ushort *)0x0) ||
                     (ppuVar20 = &local_138, local_138 == (ushort *)0x0)) goto LAB_1804d629d;
                }
                if (bVar4) {
                  in_stack_ffffffffffffe658 = &local_1b0;
                  FUN_18011a360(local_74c,&local_280,local_110[0],local_f4,in_stack_ffffffffffffe658
                               );
                  fVar56 = fStack_278 + (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                  auVar88 = ZEXT464((uint)fVar56);
                  if (auVar86._0_4_ < fVar56) {
                    auVar83._0_8_ = FUN_1804e4ad0(local_74c,local_110[0],local_f4,&local_1b0);
                    auVar83._8_56_ = extraout_var_01;
                    auVar90 = ZEXT1664(auVar83._0_16_);
                    auVar76 = vminss_avx(ZEXT416((uint)((auVar88._0_4_ + DAT_1804fe540) *
                                                       DAT_1804fe5dc)),in_ZMM10._0_16_);
                    fVar56 = in_ZMM10._0_4_ - auVar76._0_4_;
                    auVar76 = ZEXT416((uint)(auVar86._0_4_ + (float)auVar83._0_8_));
                    auVar76 = vroundss_avx(auVar76,auVar76,9);
                    uVar44 = (uint)auVar76._0_4_;
                    auVar88 = ZEXT464((uint)((in_ZMM10._0_4_ - fVar56 * fVar56 * fVar56) *
                                            DAT_1804fe550));
                    *(uint *)(((ulonglong)(uint)local_110[0] %
                              (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                              *(longlong *)(local_108 + 0xe0) +
                             ((ulonglong)(uint)local_f4 %
                             (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                             *(longlong *)(local_108 + 0xe8) * 4) = uVar44;
                    FUN_18011a360(local_74c,&local_280,local_110[0],local_f4,&local_1b0);
                    fVar56 = (float)CONCAT13(uStack_271,CONCAT21(uStack_273,cStack_274));
                    auVar83 = ZEXT464((uint)fVar56);
                    if (fVar56 <= DAT_1804fb530) {
                      in_stack_ffffffffffffe680 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe680 >> 0x20),
                                    (float)local_290);
                      in_stack_ffffffffffffe678 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe678 >> 0x20),
                                    local_298._0_4_);
                      in_stack_ffffffffffffe670 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe670 >> 0x20),
                                    local_1c0._0_4_);
                      in_stack_ffffffffffffe668 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe668 >> 0x20),
                                    (uint)local_128);
                      in_stack_ffffffffffffe660 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),
                                    local_130._0_4_);
                      FUN_1800e0800(&local_280,local_110[0],local_f4,uVar53,local_180 & 0xffffffff,
                                    in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                                    in_stack_ffffffffffffe670,in_stack_ffffffffffffe678,
                                    in_stack_ffffffffffffe680);
                      fVar61 = auVar83._0_4_;
                      auVar69[1] = local_280._1_1_;
                      auVar69[0] = (undefined1)local_280;
                      auVar69[2] = local_280._2_1_;
                      auVar69._3_4_ = local_280._3_4_;
                      auVar69[7] = local_280._7_1_;
                      auVar69._8_8_ = 0;
                      fVar56 = fStack_278;
                    }
                    else {
                      auVar76 = vminss_avx(ZEXT416((uint)(fVar56 + fVar56)),in_ZMM10._0_16_);
                      auVar80 = ZEXT1664(auVar76);
                      dVar73 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527218;
                      auVar21 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527220);
                      if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      }
                      fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,auVar21,dVar73);
                      auVar81 = ZEXT464((uint)(fVar56 * DAT_1804fe654 + DAT_180527228));
                      dVar73 = (double)(uint)local_f4 * DAT_1804ff050 + DAT_180527230;
                      auVar21 = (undefined1  [8])
                                ((double)(uint)local_110[0] * DAT_1804ff050 + DAT_180527238);
                      if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      }
                      auVar82._0_8_ = FUN_1800e2850(&DAT_18059bb38,auVar21,dVar73);
                      auVar82._8_56_ = extraout_var_02;
                      auVar84 = ZEXT1664(auVar82._0_16_);
                      uVar42 = (ulonglong)(uint)local_f4;
                      uVar27 = (ulonglong)(uint)local_110[0];
                      if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                      auVar85._0_8_ =
                           FUN_1800e2850(&DAT_18059bb38,(double)uVar27 * DAT_1804ff050,
                                         (double)uVar42 * DAT_1804ff050);
                      fVar61 = auVar83._0_4_;
                      auVar85._8_56_ = extraout_var_03;
                      auVar76 = vinsertps_avx(auVar85._0_16_,auVar84._0_16_,0x10);
                      fVar62 = auVar80._0_4_;
                      fVar56 = in_ZMM10._0_4_ - fVar62;
                      auVar69._0_4_ =
                           fVar62 * (auVar76._0_4_ * DAT_1804fe654 + DAT_180527228) +
                           fVar56 * local_218;
                      auVar69._4_4_ =
                           fVar62 * (auVar76._4_4_ * DAT_1804fe654 + DAT_180527228) +
                           fVar56 * fStack_214;
                      auVar69._8_4_ =
                           fVar62 * (auVar76._8_4_ * DAT_1804fe654 + DAT_180527228) + fVar56 * 0.0;
                      auVar69._12_4_ =
                           fVar62 * (auVar76._12_4_ * DAT_1804fe654 + DAT_180527228) + fVar56 * 0.0;
                      fVar56 = fVar62 * auVar81._0_4_ + fVar56 * local_210;
                      if ((((uint)local_110[0] >> 1) * 3 + ((uint)local_f4 >> 1)) * -0x33333333 <
                          0x33333334) {
                        uVar29 = ((uint)local_f4 >> 1) * 0x27d4eb2f +
                                 ((uint)local_110[0] >> 1) * 0x165667b1;
                        uVar29 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
                        auVar76 = vmaxss_avx(ZEXT416((uint)((float)((uVar29 >> 0x10 ^ uVar29) % 1000
                                                                   ) / DAT_18050ae90 + DAT_1804fe540
                                                           )),ZEXT416((uint)DAT_1804fb530));
                        fVar62 = auVar76._0_4_ * DAT_1804fb340;
                        auVar69._0_4_ = auVar69._0_4_ + fVar62;
                        auVar69._4_4_ = auVar69._4_4_ + fVar62;
                        auVar69._8_4_ = auVar69._8_4_ + fVar62;
                        auVar69._12_4_ = auVar69._12_4_ + fVar62;
                        fVar56 = fVar56 + fVar62;
                      }
                    }
                    fVar62 = auVar86._0_4_;
                    auVar68 = vmovshdup_avx(auVar69);
                    auVar76 = ZEXT416((uint)(fVar62 * auVar69._0_4_));
                    auVar78 = ZEXT416(DAT_1804fef74);
                    auVar75 = vminss_avx(auVar78,auVar76);
                    auVar66 = ZEXT816(0);
                    auVar76 = vcmpss_avx(auVar76,auVar66,1);
                    auVar68 = ZEXT416((uint)(fVar62 * auVar68._0_4_));
                    auVar79 = vminss_avx(auVar78,auVar68);
                    auVar68 = vcmpss_avx(auVar68,auVar66,1);
                    auVar78 = vminss_avx(auVar78,ZEXT416((uint)(fVar62 * fVar56)));
                    in_ZMM3 = ZEXT1664(auVar78);
                    auVar66 = vcmpss_avx(ZEXT416((uint)(fVar62 * fVar56)),auVar66,1);
                    local_280._0_1_ = (undefined1)(int)(float)(~auVar76._0_4_ & auVar75._0_4_);
                    local_280._1_1_ = (undefined1)(int)(float)(~auVar68._0_4_ & auVar79._0_4_);
                    local_280._2_1_ = (byte)(int)(float)(~auVar66._0_4_ & auVar78._0_4_);
                    local_280._3_4_ = CONCAT31(local_280._4_3_,(DAT_1804fe530 < fVar61) << 2) | 0x11
                    ;
                    in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                    FUN_1801143a0(local_108,local_110[0],local_f4,uVar44,in_stack_ffffffffffffe658);
                    auVar76 = ZEXT416((uint)(auVar86._0_4_ + auVar88._0_4_ + auVar90._0_4_));
                    auVar76 = vroundss_avx(auVar76,auVar76,9);
                    uVar34 = (uint)auVar76._0_4_;
                    while (uVar44 = uVar44 + 1, (int)uVar44 < (int)uVar34) {
                      if (((uVar44 & 0x3f) == 0) &&
                         (uVar29 = local_280._3_4_, (*local_108 & 1) != 0)) goto LAB_1804d4bc7;
                      in_stack_ffffffffffffe658 =
                           (PSRWLOCK *)
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),uVar44);
                      FUN_1800e0420(local_108,&local_280,local_110[0],local_f4,
                                    in_stack_ffffffffffffe658);
                      if ((0x14 < (local_280._3_4_ & 0xff)) ||
                         ((0x100401U >> (local_280._3_4_ & 0x1f) & 1) == 0)) {
                        local_280._0_1_ = 0;
                        local_280._1_1_ = 0;
                        local_280._2_1_ = 0;
                        local_280._3_4_ = local_280._3_4_ & 0xffffff00;
                        in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                        FUN_1801143a0(local_108,local_110[0],local_f4,uVar44,
                                      in_stack_ffffffffffffe658);
                      }
                    }
                    for (; (int)uVar34 < (int)uVar53; uVar34 = uVar34 + 1) {
                      if (((uVar34 & 0x3f) == 0) &&
                         (uVar29 = local_280._3_4_, (*local_108 & 1) != 0)) goto LAB_1804d4bc7;
                      in_stack_ffffffffffffe680 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe680 >> 0x20),
                                    (float)local_290);
                      in_stack_ffffffffffffe678 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe678 >> 0x20),
                                    local_298._0_4_);
                      in_stack_ffffffffffffe670 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe670 >> 0x20),
                                    local_1c0._0_4_);
                      in_stack_ffffffffffffe668 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe668 >> 0x20),
                                    (uint)local_128);
                      in_stack_ffffffffffffe660 =
                           CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),
                                    local_130._0_4_);
                      FUN_1800e0800(&local_280,local_110[0],local_f4,uVar34,local_180 & 0xffffffff,
                                    in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                                    in_stack_ffffffffffffe670,in_stack_ffffffffffffe678,
                                    in_stack_ffffffffffffe680);
                      fVar56 = auVar86._0_4_;
                      auVar76 = ZEXT416((uint)(fVar56 * (float)CONCAT13(local_280._3_1_,
                                                                        CONCAT12(local_280._2_1_,
                                                                                 CONCAT11(local_280.
                                                                                          _1_1_,(
                                                  undefined1)local_280)))));
                      auVar78 = ZEXT416(DAT_1804fef74);
                      auVar75 = vminss_avx(auVar78,auVar76);
                      auVar66 = ZEXT816(0);
                      auVar76 = vcmpss_avx(auVar76,auVar66,1);
                      auVar68 = ZEXT416((uint)(fVar56 * (float)CONCAT13(local_280._7_1_,
                                                                        local_280._4_3_)));
                      auVar79 = vminss_avx(auVar78,auVar68);
                      auVar68 = vcmpss_avx(auVar68,auVar66,1);
                      auVar78 = vminss_avx(auVar78,ZEXT416((uint)(fVar56 * fStack_278)));
                      in_ZMM3 = ZEXT1664(auVar78);
                      auVar66 = vcmpss_avx(ZEXT416((uint)(fVar56 * fStack_278)),auVar66,1);
                      local_1b4 = (undefined1)(int)(float)(~auVar76._0_4_ & auVar75._0_4_);
                      local_1b3 = (undefined1)(int)(float)(~auVar68._0_4_ & auVar79._0_4_);
                      local_1b2 = (undefined1)(int)(float)(~auVar66._0_4_ & auVar78._0_4_);
                      local_1b1 = cStack_274;
                      in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_1b4;
                      FUN_1801143a0(local_108,local_110[0],local_f4,uVar34,in_stack_ffffffffffffe658
                                   );
                    }
                  }
                }
                if (((float)local_2b8 <= auVar86._0_4_) && (DAT_1804fb530 < (float)local_290)) {
                  auVar80._0_8_ = FUN_1804e5010(local_74c,local_110[0],local_f4,&local_1b0);
                  auVar80._8_56_ = extraout_var_05;
                  auVar88 = ZEXT1664(auVar80._0_16_);
                  fVar56 = (float)FUN_1804e4ad0(local_74c,local_110[0],local_f4,&local_1b0);
                  if (DAT_1804fb530 < auVar88._0_4_) {
                    dVar73 = (double)(uint)local_f4 * DAT_1804ff100 + DAT_1804ff008;
                    dVar64 = (double)(uint)local_110[0] * DAT_1804ff100 + DAT_180534048;
                    if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                    fVar61 = (float)FUN_1800e2850(&DAT_18059bb38,dVar64,dVar73);
                    fVar62 = fVar56 + DAT_1804fbfd8;
                    fVar61 = in_ZMM10._0_4_ + fVar61;
                    local_2c8._0_4_ = fVar56 + auVar86._0_4_;
                    dVar73 = (double)(uint)local_f4 * DAT_1804ff100 + DAT_180534050;
                    dVar64 = (double)(uint)local_110[0] * DAT_1804ff100 + DAT_180534058;
                    if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                    }
                    fVar63 = (float)FUN_1800e2850(&DAT_18059bb38,dVar64,dVar73);
                    auVar83 = ZEXT464((uint)(fVar63 * DAT_1804fe64c + DAT_1804fe7cc));
                    auVar76 = vroundss_avx(ZEXT416((uint)local_194),ZEXT416((uint)local_194),9);
                    auVar90 = ZEXT464((uint)(auVar76._0_4_ + DAT_1804fbfd8));
                    in_stack_ffffffffffffe658 = &local_1b0;
                    FUN_18011a360(local_74c,&local_280,local_110[0],local_f4,
                                  in_stack_ffffffffffffe658);
                    fVar62 = fVar61 + fVar61 + fVar62;
                    auVar76 = vroundss_avx(ZEXT416((uint)local_2c8._0_4_),
                                           ZEXT416((uint)local_2c8._0_4_),9);
                    uVar53 = (uint)auVar90._0_4_;
                    uVar34 = (int)auVar76._0_4_ + 1;
                    auVar76 = ZEXT416((uint)(in_ZMM10._0_4_ - (float)local_290));
                    auVar68 = vminss_avx(in_ZMM10._0_16_,auVar76);
                    auVar76 = vcmpss_avx(auVar76,ZEXT416((uint)DAT_1804fb530),1);
                    uVar44 = ~auVar76._0_4_ & auVar68._0_4_;
                    auVar90 = ZEXT1664(CONCAT412(~auVar76._12_4_ & auVar68._12_4_,
                                                 CONCAT48(~auVar76._8_4_ & auVar68._8_4_,
                                                          (ulonglong)uVar44)));
                    local_2c8._4_4_ = uVar44;
                    local_2c8._0_4_ = uVar44;
                    fStack_2c0 = (float)uVar44;
                    fStack_2bc = (float)uVar44;
                    uVar44 = uVar34;
                    bVar54 = true;
                    while( true ) {
                      fVar63 = local_f4;
                      fVar61 = local_110[0];
                      if ((int)uVar53 < (int)uVar44) break;
                      if (((uVar44 & 0x3f) == 0) &&
                         (uVar29 = local_280._3_4_, (*local_108 & 1) != 0)) goto LAB_1804d4bc7;
                      fVar89 = (float)(int)uVar44;
                      auVar80 = ZEXT1664(CONCAT124(in_ZMM9._4_12_,fVar89));
                      auVar76 = vminss_avx(ZEXT416((uint)(auVar83._0_4_ * (fVar89 - fVar62)) &
                                                   local_398),in_ZMM10._0_16_);
                      fVar63 = in_ZMM10._0_4_ -
                               (in_ZMM10._0_4_ - auVar76._0_4_ * auVar76._0_4_) * auVar88._0_4_;
                      fVar61 = fVar63 * (fVar63 + fVar63) * fVar63;
                      in_ZMM3 = ZEXT464((uint)fVar61);
                      bVar4 = auVar86._0_4_ <
                              (fVar63 * DAT_1804fbfc8 * fVar63 - fVar61) *
                              ((local_194 - fVar89) * DAT_1804fe5a0 + DAT_1804fe5a0);
                      if (!bVar4) {
                        local_280._0_1_ = 0;
                        local_280._1_1_ = 0;
                        local_280._2_1_ = 0;
                        local_280._3_4_ = local_280._3_4_ & 0xffffff00;
                        in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                        FUN_1801143a0(local_108,local_110[0],local_f4,uVar44,
                                      in_stack_ffffffffffffe658);
                        if (bVar54) {
                          uVar29 = uVar44 - 1;
                          in_stack_ffffffffffffe680 =
                               CONCAT44((int)((ulonglong)in_stack_ffffffffffffe680 >> 0x20),
                                        (float)local_290);
                          in_stack_ffffffffffffe678 =
                               CONCAT44((int)((ulonglong)in_stack_ffffffffffffe678 >> 0x20),
                                        local_298._0_4_);
                          in_stack_ffffffffffffe670 =
                               CONCAT44((int)((ulonglong)in_stack_ffffffffffffe670 >> 0x20),
                                        local_1c0._0_4_);
                          in_stack_ffffffffffffe668 =
                               CONCAT44((int)((ulonglong)in_stack_ffffffffffffe668 >> 0x20),
                                        (uint)local_128);
                          in_stack_ffffffffffffe660 =
                               CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),
                                        local_130._0_4_);
                          FUN_1800e0800(&local_280,local_110[0],local_f4,uVar29,
                                        local_180 & 0xffffffff,in_stack_ffffffffffffe660,
                                        in_stack_ffffffffffffe668,in_stack_ffffffffffffe670,
                                        in_stack_ffffffffffffe678,in_stack_ffffffffffffe680);
                          cStack_274 = '\a';
                          auVar76 = vmaxss_avx(ZEXT816(0),
                                               ZEXT416((uint)(in_ZMM10._0_4_ -
                                                             (local_194 - auVar80._0_4_) *
                                                             DAT_1804fe5fc)));
                          auVar76 = vminss_avx(in_ZMM10._0_16_,auVar76);
                          fVar61 = auVar76._0_4_;
                          fVar63 = auVar86._0_4_;
                          local_1b1 = local_1e8[0];
                          if (fVar61 <= fVar63) {
                            local_1b1 = '\a';
                          }
                          fVar89 = (float)CONCAT13(local_280._3_1_,
                                                   CONCAT12(local_280._2_1_,
                                                            CONCAT11(local_280._1_1_,
                                                                     (undefined1)local_280)));
                          auVar76 = vmaxss_avx(ZEXT816(0),
                                               ZEXT416((uint)(in_ZMM10._0_4_ -
                                                             (auVar80._0_4_ - fVar56) *
                                                             DAT_1804fe5fc)));
                          auVar76 = vminss_avx(in_ZMM10._0_16_,auVar76);
                          fVar72 = auVar76._0_4_;
                          if (fVar63 < fVar72) {
                            local_1b1 = '\a';
                          }
                          if (uVar29 >= 0x1f5 || local_1b1 != '\x03') {
                            fVar5 = fVar89 + ((float)local_1d8._0_4_ - fVar89) * fVar61;
                            fVar5 = fVar5 + fVar72 * (fVar89 - fVar5);
                            fVar89 = fVar5 + auVar90._0_4_ * ((float)local_1d8._0_4_ - fVar5);
                          }
                          auVar74._4_4_ = fStack_278;
                          auVar74._0_4_ = (float)CONCAT13(local_280._7_1_,local_280._4_3_);
                          auVar74._8_8_ = 0;
                          if (uVar29 < 0x1f5 && local_1b1 == '\x03') {
                            local_1b1 = '\a';
                          }
                          else {
                            auVar76 = vsubps_avx(_local_1f8,auVar74);
                            auVar70._0_4_ =
                                 (float)CONCAT13(local_280._7_1_,local_280._4_3_) +
                                 auVar76._0_4_ * fVar61;
                            auVar70._4_4_ = fStack_278 + auVar76._4_4_ * fVar61;
                            auVar70._8_4_ = auVar76._8_4_ * fVar61 + 0.0;
                            auVar70._12_4_ = auVar76._12_4_ * fVar61 + 0.0;
                            auVar76 = vsubps_avx(auVar74,auVar70);
                            auVar71._0_4_ = auVar70._0_4_ + fVar72 * auVar76._0_4_;
                            auVar71._4_4_ = auVar70._4_4_ + fVar72 * auVar76._4_4_;
                            auVar71._8_4_ = auVar70._8_4_ + fVar72 * auVar76._8_4_;
                            auVar71._12_4_ = auVar70._12_4_ + fVar72 * auVar76._12_4_;
                            auVar76 = vsubps_avx(_local_1f8,auVar71);
                            auVar74._0_4_ = auVar71._0_4_ + auVar76._0_4_ * (float)local_2c8._0_4_;
                            auVar74._4_4_ = auVar71._4_4_ + auVar76._4_4_ * (float)local_2c8._4_4_;
                            auVar74._8_4_ = auVar71._8_4_ + auVar76._8_4_ * fStack_2c0;
                            auVar74._12_4_ = auVar71._12_4_ + auVar76._12_4_ * fStack_2bc;
                          }
                          auVar66 = vmovshdup_avx(auVar74);
                          auVar78 = ZEXT416(DAT_1804fef74);
                          auVar75 = vminss_avx(auVar78,ZEXT416((uint)(fVar63 * fVar89)));
                          auVar57 = ZEXT816(0);
                          auVar76 = vcmpss_avx(ZEXT416((uint)(fVar63 * fVar89)),auVar57,1);
                          auVar68 = ZEXT416((uint)(fVar63 * auVar74._0_4_));
                          auVar79 = vminss_avx(auVar78,auVar68);
                          auVar68 = vcmpss_avx(auVar68,auVar57,1);
                          auVar66 = ZEXT416((uint)(fVar63 * auVar66._0_4_));
                          auVar78 = vminss_avx(auVar78,auVar66);
                          in_ZMM3 = ZEXT1664(auVar78);
                          auVar66 = vcmpss_avx(auVar66,auVar57,1);
                          local_1b4 = (undefined1)(int)(float)(~auVar76._0_4_ & auVar75._0_4_);
                          local_1b3 = (undefined1)(int)(float)(~auVar68._0_4_ & auVar79._0_4_);
                          local_1b2 = (undefined1)(int)(float)(~auVar66._0_4_ & auVar78._0_4_);
                          in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_1b4;
                          FUN_1801143a0(local_108,local_110[0],local_f4,uVar29,
                                        in_stack_ffffffffffffe658);
                        }
                      }
                      uVar44 = uVar44 + 1;
                      bVar54 = bVar4;
                    }
                    if (uVar34 <= uVar53) {
                      bVar12 = 0;
                      uVar42 = (ulonglong)uVar53;
                      do {
                        in_stack_ffffffffffffe658 =
                             (PSRWLOCK *)
                             CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),
                                      (int)uVar42);
                        FUN_1800e0420(local_108,&local_280,fVar61,fVar63,in_stack_ffffffffffffe658);
                        if (((local_280._3_4_ & 0xff) < 0x15) &&
                           ((0x100401U >> (local_280._3_4_ & 0x1f) & 1) != 0)) {
                          if (!(bool)(~bVar12 & 1 | local_280._3_1_ != '\0')) {
                            local_280._2_1_ = local_280._2_1_ & 0xf9 | 4;
                            in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                            FUN_1801143a0(local_108,fVar61,fVar63,uVar42 & 0xffffffff,
                                          in_stack_ffffffffffffe658);
                            bVar12 = 1;
                          }
                        }
                        else {
                          bVar12 = 1;
                        }
                        bVar54 = (longlong)(ulonglong)uVar34 < (longlong)uVar42;
                        uVar42 = uVar42 - 1;
                      } while (bVar54);
                    }
                  }
                }
                ppuVar20 = (ushort **)local_178;
                if (local_178 == (undefined1  [8])0x0) {
LAB_1804d7262:
                  LOCK();
                  *(int *)local_2a0 = *(int *)local_2a0 + 1;
                  UNLOCK();
                  *ppuVar20 = local_2a0;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])0x0) goto LAB_1804d7262;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == (ushort *)0x0) goto LAB_1804d7262;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == (ushort *)0x0) goto LAB_1804d7262;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])0x0) goto LAB_1804d7262;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == (ushort *)0x0) goto LAB_1804d7262;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == (ushort *)0x0) goto LAB_1804d7262;
                  ppuVar20 = &puStack_140;
                  if ((puStack_140 == (ushort *)0x0) ||
                     (ppuVar20 = &local_138, local_138 == (ushort *)0x0)) goto LAB_1804d7262;
                }
                if (auVar86._0_4_ < (float)local_2b8) {
                  fVar56 = (float)FUN_1804e4ad0(local_74c,local_110[0],local_f4,&local_1b0);
                  auVar60._8_8_ = 0;
                  auVar60._0_8_ = (double)fVar56 + DAT_180512648;
                  auVar76 = vroundsd_avx(auVar60,auVar60,9);
                  if ((int)uVar17 < 0x1f5) {
                    uVar17 = 500;
                  }
                  while (uVar17 = uVar17 + 1, (int)uVar17 < (int)auVar76._0_8_) {
                    if (((uVar17 & 0x3f) == 0) && (uVar29 = local_280._3_4_, (*local_108 & 1) != 0))
                    goto LAB_1804d4bc7;
                    local_280._0_1_ = 0x7f;
                    local_280._1_1_ = 0x7f;
                    local_280._2_1_ = 0x7f;
                    local_280._3_4_ = CONCAT31(local_280._4_3_,10);
                    in_stack_ffffffffffffe658 = (PSRWLOCK *)&local_280;
                    FUN_1801143a0(local_108,local_110[0],local_f4,uVar17,in_stack_ffffffffffffe658);
                  }
                }
                ppuVar20 = (ushort **)local_178;
                if (local_178 == (undefined1  [8])local_2e0) {
LAB_1804d7320:
                  LOCK();
                  *(int *)local_2e0 = *(int *)local_2e0 + -1;
                  UNLOCK();
                  *ppuVar20 = (ushort *)0x0;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])local_2e0) goto LAB_1804d7320;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == local_2e0) goto LAB_1804d7320;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == local_2e0) goto LAB_1804d7320;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])local_2e0) goto LAB_1804d7320;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == local_2e0) goto LAB_1804d7320;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == local_2e0) goto LAB_1804d7320;
                  ppuVar20 = &puStack_140;
                  if ((puStack_140 == local_2e0) || (ppuVar20 = &local_138, local_138 == local_2e0))
                  goto LAB_1804d7320;
                }
                ppuVar20 = (ushort **)local_178;
                if (local_178 == (undefined1  [8])local_2e8) {
LAB_1804d73e4:
                  LOCK();
                  *(int *)local_2e8 = *(int *)local_2e8 + -1;
                  UNLOCK();
                  *ppuVar20 = (ushort *)0x0;
                  auVar21 = local_178;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = &puStack_140;
                  if (puStack_140 == local_2e8) goto LAB_1804d73e4;
                  ppuVar20 = &local_138;
                  auVar21 = local_178;
                  if (local_138 == local_2e8) goto LAB_1804d73e4;
                }
                ppuVar20 = (ushort **)local_178;
                if (auVar21 == (undefined1  [8])local_288) {
LAB_1804d7486:
                  LOCK();
                  *(int *)local_288 = *(int *)local_288 + -1;
                  UNLOCK();
                  *ppuVar20 = (ushort *)0x0;
                  auVar21 = local_178;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])local_288) goto LAB_1804d7486;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == local_288) goto LAB_1804d7486;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == local_288) goto LAB_1804d7486;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])local_288) goto LAB_1804d7486;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == local_288) goto LAB_1804d7486;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == local_288) goto LAB_1804d7486;
                  ppuVar20 = &puStack_140;
                  if (puStack_140 == local_288) goto LAB_1804d7486;
                  ppuVar20 = &local_138;
                  if (local_138 == local_288) goto LAB_1804d7486;
                }
                ppuVar20 = (ushort **)local_178;
                if (auVar21 == (undefined1  [8])local_2a8) {
LAB_1804d7528:
                  LOCK();
                  *(int *)local_2a8 = *(int *)local_2a8 + -1;
                  UNLOCK();
                  *ppuVar20 = (ushort *)0x0;
                  auVar21 = local_178;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])local_2a8) goto LAB_1804d7528;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == local_2a8) goto LAB_1804d7528;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == local_2a8) goto LAB_1804d7528;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])local_2a8) goto LAB_1804d7528;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == local_2a8) goto LAB_1804d7528;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == local_2a8) goto LAB_1804d7528;
                  ppuVar20 = &puStack_140;
                  if (puStack_140 == local_2a8) goto LAB_1804d7528;
                  ppuVar20 = &local_138;
                  if (local_138 == local_2a8) goto LAB_1804d7528;
                }
                ppuVar20 = (ushort **)local_178;
                if (auVar21 == (undefined1  [8])local_2a0) {
LAB_1804d75ca:
                  LOCK();
                  *(int *)local_2a0 = *(int *)local_2a0 + -1;
                  UNLOCK();
                  *ppuVar20 = (ushort *)0x0;
                }
                else {
                  ppuVar20 = (ushort **)auStack_170;
                  if (auStack_170 == (undefined1  [8])local_2a0) goto LAB_1804d75ca;
                  ppuVar20 = &puStack_168;
                  if (puStack_168 == local_2a0) goto LAB_1804d75ca;
                  ppuVar20 = &puStack_160;
                  if (puStack_160 == local_2a0) goto LAB_1804d75ca;
                  ppuVar20 = (ushort **)local_158;
                  if (local_158 == (undefined1  [8])local_2a0) goto LAB_1804d75ca;
                  ppuVar20 = &puStack_150;
                  if (puStack_150 == local_2a0) goto LAB_1804d75ca;
                  ppuVar20 = &puStack_148;
                  if (puStack_148 == local_2a0) goto LAB_1804d75ca;
                  ppuVar20 = &puStack_140;
                  if ((puStack_140 == local_2a0) || (ppuVar20 = &local_138, local_138 == local_2a0))
                  goto LAB_1804d75ca;
                }
                local_f4 = (float)((int)local_f4 + 1);
                uVar42 = (ulonglong)(uint)local_f4;
                pbVar49 = local_108;
              } while ((uint)local_f4 < (uint)(float)local_190);
            }
            local_110[0] = (float)((int)local_110[0] + 1);
            puVar40 = local_2e0;
            puVar33 = local_2a0;
            puVar26 = local_2e8;
            puVar47 = local_288;
            puVar45 = local_2a8;
          } while ((uint)local_110[0] < (uint)(float)local_220);
        }
        local_3a0 = pbVar49 + 0x234;
        FUN_1804e49e0(local_178);
        puVar52 = local_120;
        local_2d0 = local_120 + 0x48;
        FUN_1804e5330();
        if (*(longlong *)(puVar52 + 0x8b468) != 0) {
          uVar42 = 0;
          do {
            local_280._7_1_ = 0;
            fStack_278 = 0.0;
            cStack_274 = '\0';
            uStack_273 = 0;
            uStack_271 = 0;
            fStack_270 = 0.0;
            fStack_26c = 0.0;
            fStack_268 = 0.0;
            fStack_264 = (float)((uint)fStack_264 & 0xff000000);
            lVar25 = uVar42 * 0x20;
            puVar52[lVar25 + 0x8b268] = 0;
            *(undefined1 (*) [16])(puVar52 + lVar25 + 0x8b269) =
                 ZEXT716(CONCAT43(local_280._3_4_,
                                  CONCAT12(local_280._2_1_,
                                           CONCAT11(local_280._1_1_,(undefined1)local_280))));
            *(undefined1 (*) [16])(puVar52 + lVar25 + 0x8b278) = ZEXT516(0);
            uVar42 = uVar42 + 1;
          } while (uVar42 < *(ulonglong *)(puVar52 + 0x8b468));
        }
        *(undefined8 *)(puVar52 + 0x8b468) = 0;
        local_348 = puVar52 + 0x8b8f8;
        if (*(longlong *)(puVar52 + 0x8c8f8) != 0) {
          uVar42 = 0;
          do {
            local_280._7_1_ = 0;
            fStack_278 = 0.0;
            cStack_274 = '\0';
            uStack_273 = 0;
            uStack_271 = 0;
            fStack_270 = 0.0;
            fStack_26c = 0.0;
            fStack_268 = 0.0;
            fStack_264 = (float)((uint)fStack_264 & 0xff000000);
            lVar25 = uVar42 * 0x20;
            local_348[lVar25] = 0;
            *(undefined1 (*) [16])(puVar52 + lVar25 + 0x8b8f9) =
                 ZEXT716(CONCAT43(local_280._3_4_,
                                  CONCAT12(local_280._2_1_,
                                           CONCAT11(local_280._1_1_,(undefined1)local_280))));
            *(undefined1 (*) [16])(puVar52 + lVar25 + 0x8b908) = ZEXT816(0);
            uVar42 = uVar42 + 1;
          } while (uVar42 < *(ulonglong *)(puVar52 + 0x8c8f8));
        }
        *(undefined8 *)(puVar52 + 0x8c8f8) = 0;
        if (*(longlong *)(puVar52 + 0x8d300) != 0) {
          uVar42 = 0;
          do {
            *(undefined1 (*) [32])(puVar52 + uVar42 * 0x28 + 0x8c900) = ZEXT832(0);
            *(undefined4 *)(puVar52 + uVar42 * 0x28 + 0x8c920) = 0;
            uVar42 = uVar42 + 1;
          } while (uVar42 < *(ulonglong *)(puVar52 + 0x8d300));
        }
        *(undefined8 *)(puVar52 + 0x8d300) = 0;
        local_340 = puVar52 + 0x88058;
        auVar88 = ZEXT1664(in_ZMM3._0_16_);
        auVar90 = ZEXT1664(in_ZMM10._0_16_);
        auVar86 = ZEXT1664(auVar86._0_16_);
        FUN_1804e5390();
        if (*(longlong *)(puVar52 + 0x90c50) != 0) {
          uVar42 = 0;
          do {
            uVar27 = uVar42 + 1;
            *(undefined1 (*) [16])(puVar52 + uVar42 * 0x18 + 0x90ad0) = ZEXT416(0);
            *(undefined8 *)(puVar52 + uVar42 * 0x18 + 0x90ae0) = 0;
            uVar42 = uVar27;
          } while (uVar27 < *(ulonglong *)(puVar52 + 0x90c50));
        }
        *(undefined8 *)(puVar52 + 0x90c50) = 0;
        if (*(longlong *)(puVar52 + 0x90d18) != 0) {
          uVar42 = 0;
          do {
            *(undefined1 (*) [16])(puVar52 + uVar42 * 0x18 + 0x90c58) = ZEXT816(0);
            *(undefined8 *)(puVar52 + uVar42 * 0x18 + 0x90c68) = 0;
            uVar42 = uVar42 + 1;
          } while (uVar42 < *(ulonglong *)(puVar52 + 0x90d18));
        }
        *(undefined8 *)(puVar52 + 0x90d18) = 0;
        iVar16 = ((uint)(local_188 >> 4) & 0xfffffff) - 1;
        if ((int)local_188 == 0) {
          iVar16 = 0;
        }
        local_1e8._0_4_ = iVar16;
        local_314 = ((uint)(local_1a0 >> 4) & 0xfffffff) - 1;
        if ((int)local_1a0 == 0) {
          local_314 = 0;
        }
        local_318 = local_fc * 0x20 + 0x20 >> 4;
        local_2e8 = (ushort *)CONCAT44(local_2e8._4_4_,local_f8 * 0x20 + 0x20 >> 4);
        fVar56 = 0.0;
        for (uVar44 = local_3ec; uVar44 < local_3e4; uVar44 = uVar44 + 1) {
          uVar29 = local_280._3_4_;
          if ((*local_108 & 1) != 0) goto LAB_1804d4bc7;
          iVar16 = uVar44 * 0x165667b1;
          local_1a0 = (ulonglong)(iVar16 + 0xcc8624d2);
          local_190 = CONCAT44(local_190._4_4_,uVar44 << 4) | 5;
          local_188 = (ulonglong)(iVar16 + 0xbbb20554);
          local_180 = (ulonglong)(iVar16 + 0x865a8b2a);
          for (uVar29 = local_3e8; uVar29 < local_3e0; uVar29 = uVar29 + 1) {
            lVar25 = (ulonglong)(uVar44 - local_3ec) + (ulonglong)(uVar29 - local_3e8) * 6;
            if (abStack_73e[lVar25 * 0x18] - 7 < 5) {
              lVar32 = lVar25 * 0x18;
              iVar35 = (int)local_1a0;
              iVar16 = (int)local_188;
              switch((uint)abStack_73e[lVar25 * 0x18]) {
              case 7:
                iVar46 = uVar29 * 0x27d4eb2f;
                uVar53 = ((uint)(iVar35 + iVar46) >> 0xd ^ iVar35 + iVar46) * 0x4bf19f61;
                iVar35 = uVar29 * 0x10 + (uVar53 >> 0x10 ^ uVar53) % 6 + 5;
                uVar53 = ((uint)(iVar16 + iVar46) >> 0xd ^ iVar16 + iVar46) * 0x4bf19f61;
                iVar16 = (uVar53 >> 0x10 ^ uVar53) % 6 + (int)(float)local_190;
                FUN_180112830(&local_280,iVar16,iVar35);
                fVar61 = (float)FUN_1804e5010(local_74c,iVar16,iVar35,&local_280);
                uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                if (fVar56 < fVar61) {
                  fVar61 = (float)FUN_18036d650(local_74c,iVar16,iVar35,&local_280);
                  uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                  uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                  uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                  if (fVar56 < fVar61) break;
                }
                uVar53 = ((uint)(iVar46 + (int)(float)local_180) >> 0xd ^
                         iVar46 + (int)(float)local_180) * 0x4bf19f61;
                iVar46 = (int)(longlong)
                              (auVar86._0_4_ * (float)abStack_744[lVar32] +
                              (float)((uVar53 >> 0x10 ^ uVar53) % 7 + 5)) * 2;
                in_stack_ffffffffffffe668 =
                     CONCAT44(uVar18,(uint)*(ushort *)(local_74c + lVar25 * 0x18) +
                                     (uint)abStack_744[lVar32]);
                in_stack_ffffffffffffe660 = CONCAT44(uVar19,iVar35);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,iVar16);
                in_stack_ffffffffffffe678 = CONCAT44(uVar92,iVar46);
                in_stack_ffffffffffffe670 = CONCAT44(uVar91,iVar46);
                FUN_180369460(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,
                              in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                              in_stack_ffffffffffffe670,in_stack_ffffffffffffe678);
                break;
              default:
                iVar46 = uVar29 * 0x27d4eb2f;
                uVar53 = ((uint)(iVar35 + iVar46) >> 0xd ^ iVar35 + iVar46) * 0x4bf19f61;
                iVar35 = uVar29 * 0x10 + (uVar53 >> 0x10 ^ uVar53) % 6 + 5;
                uVar53 = ((uint)(iVar16 + iVar46) >> 0xd ^ iVar16 + iVar46) * 0x4bf19f61;
                iVar16 = (uVar53 >> 0x10 ^ uVar53) % 6 + (int)(float)local_190;
                FUN_180112830(&local_280,iVar16,iVar35);
                fVar61 = (float)FUN_1804e5010(local_74c,iVar16,iVar35,&local_280);
                uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                uVar93 = (undefined4)((ulonglong)in_stack_ffffffffffffe680 >> 0x20);
                if (fVar56 < fVar61) {
                  fVar61 = (float)FUN_18036d650(local_74c,iVar16,iVar35,&local_280);
                  uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                  uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                  uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                  uVar93 = (undefined4)((ulonglong)in_stack_ffffffffffffe680 >> 0x20);
                  if (fVar56 < fVar61) break;
                }
                fVar61 = (float)FUN_180111db0(local_74c,iVar16,iVar35,&local_280);
                uVar53 = ((uint)(iVar46 + (int)(float)local_180) >> 0xd ^
                         iVar46 + (int)(float)local_180) * 0x4bf19f61;
                uVar17 = (uVar53 >> 0x10 ^ uVar53) % 7 + 5;
                uVar53 = uVar17 * 3 >> 2;
                if (abStack_73e[lVar32] != 0xb) {
                  uVar53 = uVar17;
                }
                in_stack_ffffffffffffe680 = CONCAT44(uVar93,(uint)abStack_744[lVar32]);
                in_stack_ffffffffffffe668 = CONCAT44(uVar18,(int)(longlong)(auVar86._0_4_ + fVar61))
                ;
                in_stack_ffffffffffffe660 = CONCAT44(uVar19,iVar35);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,iVar16);
                in_stack_ffffffffffffe678 = CONCAT44(uVar92,uVar53);
                in_stack_ffffffffffffe670 = CONCAT44(uVar91,uVar53);
                FUN_18036ae60(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,
                              in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                              in_stack_ffffffffffffe670,in_stack_ffffffffffffe678,
                              in_stack_ffffffffffffe680);
                break;
              case 9:
                iVar46 = uVar29 * 0x27d4eb2f;
                uVar53 = ((uint)(iVar35 + iVar46) >> 0xd ^ iVar35 + iVar46) * 0x4bf19f61;
                iVar35 = uVar29 * 0x10 + (uVar53 >> 0x10 ^ uVar53) % 6 + 5;
                uVar53 = ((uint)(iVar16 + iVar46) >> 0xd ^ iVar16 + iVar46) * 0x4bf19f61;
                iVar16 = (uVar53 >> 0x10 ^ uVar53) % 6 + (int)(float)local_190;
                FUN_180112830(&local_280,iVar16,iVar35);
                fVar61 = (float)FUN_1804e5010(local_74c,iVar16,iVar35,&local_280);
                uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                uVar93 = (undefined4)((ulonglong)in_stack_ffffffffffffe680 >> 0x20);
                if (fVar56 < fVar61) {
                  fVar61 = (float)FUN_18036d650(local_74c,iVar16,iVar35,&local_280);
                  uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe670 >> 0x20);
                  uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe678 >> 0x20);
                  uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                  uVar93 = (undefined4)((ulonglong)in_stack_ffffffffffffe680 >> 0x20);
                  if (fVar56 < fVar61) break;
                }
                fVar61 = (float)FUN_180111db0(local_74c,iVar16,iVar35,&local_280);
                uVar53 = ((uint)(iVar46 + (int)(float)local_180) >> 0xd ^
                         iVar46 + (int)(float)local_180) * 0x4bf19f61;
                iVar46 = (uVar53 >> 0x10 ^ uVar53) % 7 + 8;
                in_stack_ffffffffffffe680 = CONCAT44(uVar93,(uint)abStack_744[lVar32]);
                in_stack_ffffffffffffe668 = CONCAT44(uVar18,(int)(longlong)(auVar86._0_4_ + fVar61))
                ;
                in_stack_ffffffffffffe660 = CONCAT44(uVar19,iVar35);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,iVar16);
                in_stack_ffffffffffffe678 = CONCAT44(uVar92,iVar46);
                in_stack_ffffffffffffe670 = CONCAT44(uVar91,iVar46);
                FUN_18036c220(local_108,local_74c,local_fc,local_f8,in_stack_ffffffffffffe658,
                              in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                              in_stack_ffffffffffffe670,in_stack_ffffffffffffe678,
                              in_stack_ffffffffffffe680);
                break;
              case 10:
                break;
              }
            }
          }
        }
        fVar56 = 0.0;
        auVar80 = ZEXT464(DAT_18051226c);
        auVar83 = ZEXT864(0);
        uVar44 = local_1e8._0_4_;
        fVar61 = DAT_1804fe5d4;
        while( true ) {
          auVar76 = _local_2c8;
          local_1e8._0_4_ = uVar44;
          if (local_318 < uVar44) break;
          uVar29 = local_280._3_4_;
          if ((*local_108 & 1) != 0) goto LAB_1804d4bc7;
          iVar16 = uVar44 * 0x165667b1;
          local_378 = iVar16 + 0x42eeca09;
          iStack_374 = 0;
          local_368._0_4_ = uVar44 * 0x10 + 5;
          local_2c8._4_4_ = 0;
          local_2c8._0_4_ = iVar16 + 0x79351b1a;
          _fStack_2c0 = auVar76._8_8_;
          local_308._0_4_ = iVar16 + 0x2206e214;
          local_3c0 = (ulonglong)uVar44 - 1;
          local_3c8 = (ulonglong)uVar44 + 1;
          local_2d8 = (ulonglong)(uVar44 * 0x10 | 8);
          local_3b8 = local_2d8 << 0x20 | 0x80000000;
          local_3b0 = (ulonglong)(iVar16 + 0xbf84ef0a);
          local_3a8 = (ulonglong)(iVar16 + 0xa32bb5b2);
          uVar29 = local_314;
          while( true ) {
            auVar76 = local_1d8;
            if ((uint)local_2e8 < uVar29) break;
            local_128 = CONCAT44(local_128._4_4_,uVar29);
            lVar25 = (ulonglong)(uVar44 - local_3ec) + (ulonglong)(uVar29 - local_3e8) * 6;
            puVar40 = (ushort *)(local_74c + lVar25 * 0x18);
            switch(abStack_73e[lVar25 * 0x18]) {
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
              iVar16 = uVar29 * 0x27d4eb2f;
              uVar53 = ((uint)(local_378 + iVar16) >> 0xd ^ local_378 + iVar16) * 0x4bf19f61;
              uVar44 = local_2c8._0_4_ + iVar16;
              uVar44 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
              local_1d8._4_4_ = 0;
              local_1d8._0_4_ = (uVar44 >> 0x10 ^ uVar44) % 6 + local_368._0_4_;
              local_1d8._8_8_ = auVar76._8_8_;
              local_1f8._0_4_ = uVar29 * 0x10 + (uVar53 >> 0x10 ^ uVar53) % 6 + 5;
              FUN_180112830(local_110);
              fVar62 = (float)FUN_1804e5010(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
              if (fVar56 < fVar62) {
                fVar62 = (float)FUN_18036d650(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
                if (fVar56 < fVar62) break;
              }
              fVar62 = (float)FUN_180111db0(local_74c,local_1d8._0_8_,local_1f8._0_4_,local_110);
              fVar62 = fVar62 + fVar61;
              local_2a8 = (ushort *)CONCAT44(local_2a8._4_4_,(uint)abStack_744[lVar25 * 0x18]);
              fVar63 = auVar86._0_4_ * (float)abStack_744[lVar25 * 0x18];
              in_stack_ffffffffffffe658 = (PSRWLOCK *)local_110;
              FUN_18036d260(local_74c,&local_280,local_1d8._0_8_,local_1f8._0_4_,
                            in_stack_ffffffffffffe658);
              uVar42 = local_128;
              local_288 = (ushort *)(longlong)fVar62;
              uVar44 = ((uint)(iVar16 + local_308._0_4_) >> 0xd ^ iVar16 + local_308._0_4_) *
                       0x4bf19f61;
              local_2a0 = (ushort *)(longlong)(fVar63 + (float)((uVar44 >> 0x10 ^ uVar44) % 7 + 10))
              ;
              auVar81 = ZEXT464((uint)fStack_270);
              fVar62 = fStack_26c;
              FUN_1804e9240(&local_218,local_1e8._0_4_,local_128 & 0xffffffff,puVar40);
              uVar55 = auVar81._0_4_;
              pbVar49 = local_108;
              if (0xfd < (byte)(local_218._0_1_ - 4)) {
                local_2e0 = puVar40;
                auVar76 = vroundss_avx(ZEXT416((uint)fStack_214),ZEXT416((uint)fStack_214),10);
                lVar37 = (ulonglong)((uint)local_210 >> 1) + (longlong)auVar76._0_4_ + 3;
                lVar25 = (longlong)auVar76._0_4_ * 2 + 3;
                lVar32 = lVar25;
                if (local_218._0_1_ == 2) {
                  lVar32 = lVar37;
                }
                if (local_218._0_1_ == 3) {
                  lVar25 = lVar37;
                }
                uVar27 = (ulonglong)(uint)local_1d8._0_4_;
                lVar38 = uVar27 - lVar32;
                lVar37 = lVar38 + 0xf;
                if (-1 < lVar38) {
                  lVar37 = lVar38;
                }
                uVar30 = lVar37 >> 4;
                if ((longlong)local_3c0 <= lVar37 >> 4) {
                  uVar30 = local_3c0;
                }
                if ((longlong)uVar30 < 1) {
                  uVar30 = 0;
                }
                uVar39 = (ulonglong)(uint)local_1f8._0_4_;
                lVar38 = uVar39 - lVar25;
                lVar37 = lVar38 + 0xf;
                if (-1 < lVar38) {
                  lVar37 = lVar38;
                }
                puVar40 = (ushort *)((uVar42 & 0xffffffff) - 1);
                local_3d8 = (ushort *)(lVar37 >> 4);
                if ((longlong)puVar40 <= lVar37 >> 4) {
                  local_3d8 = puVar40;
                }
                if ((longlong)local_3d8 < 1) {
                  local_3d8 = (ushort *)0x0;
                }
                lVar37 = lVar32 + uVar27 + 0xf;
                if (-1 < (longlong)(lVar32 + uVar27)) {
                  lVar37 = lVar32 + uVar27;
                }
                local_3d0 = lVar37 >> 4;
                if (lVar37 >> 4 < (longlong)local_3c8) {
                  local_3d0 = local_3c8;
                }
                if (0xffffffe < (longlong)local_3d0) {
                  local_3d0 = 0xfffffff;
                }
                lVar32 = lVar25 + uVar39 + 0xf;
                if (-1 < (longlong)(lVar25 + uVar39)) {
                  lVar32 = lVar25 + uVar39;
                }
                local_298 = (ushort *)((uVar42 & 0xffffffff) + 1);
                if ((longlong)local_298 <= lVar32 >> 4) {
                  local_298 = (ushort *)(lVar32 >> 4);
                }
                if (0xffffffe < (longlong)local_298) {
                  local_298 = (ushort *)0xfffffff;
                }
                if (uVar30 <= local_3d0) {
                  do {
                    local_388 = (uint)uVar30;
                    uVar42 = uVar30 >> 6 & 0x3ffffff;
                    local_290 = uVar30 >> 7 & 0x1ffffff;
                    uStack_384 = (uint)(uVar30 >> 0x20);
                    local_2b8 = (ulonglong)(local_388 & 0x3f);
                    local_190 = uVar42;
                    puVar40 = local_3d8;
LAB_1804d9280:
                    uVar55 = auVar81._0_4_;
                    if (puVar40 <= local_298) {
                      local_1a0 = (ulonglong)puVar40 >> 6 & 0x3ffffff;
                      local_220 = local_1a0 << 0x20 | uVar42;
                      uVar27 = ((uVar42 << 0x20 | local_220 >> 0x20) ^ local_290) *
                               -0xae502812aa7333;
                      uVar27 = (uVar27 >> 0x21 ^ uVar27) * -0x3b314601e57a13ad;
                      uVar27 = uVar27 >> 0x21 ^ uVar27;
                      local_180 = (((uint)puVar40 & 0x3f) << 6) + local_2b8;
                      bVar12 = 0;
                      local_188 = local_188 & 0xffffffff00000000;
                      uVar44 = 0;
                      local_1c0 = puVar40;
LAB_1804d9325:
                      local_1b0 = local_2f8;
                      local_1a8 = 0;
                      AcquireSRWLockExclusive(local_2f8);
                      local_1a8 = '\x01';
                      lVar25 = 0;
LAB_1804d936d:
                      uVar29 = *(uint *)(local_2b0 +
                                        (ulonglong)((int)uVar27 + (int)lVar25 & 0x3f) * 2 + 0x180c00
                                        );
                      lVar32 = (longlong)(int)uVar29;
                      if (lVar32 == -2) goto LAB_1804d9360;
                      if (uVar29 != 0xffffffff) {
                        if ((((byte)local_2b0[lVar32 * 0xc060 + 0xc008] != 1) ||
                            (puVar40 = local_2b0 + lVar32 * 0xc060, *(int *)puVar40 != (int)uVar42))
                           || (*(int *)(puVar40 + 2) != (int)local_1a0)) goto LAB_1804d9360;
                        puVar33 = puVar40 + 0xc014;
                        iVar16 = _Mtx_lock(puVar33);
                        if (iVar16 != 0) goto LAB_1804dc13f;
                        if (*(int *)(puVar40 + 0xc03a) == 0x7fffffff) goto LAB_1804dc149;
                        *(int *)(puVar40 + 0xc00c) = *(int *)(puVar40 + 0xc00c) + 1;
                        local_130 = puVar33;
                        if (*(int *)(puVar40 + 0xc00a) != 2) {
                          if ((local_1b0 != (PSRWLOCK)0x0) && (local_1a8 != '\0')) {
                            ReleaseSRWLockExclusive(local_1b0);
                            local_1a8 = '\0';
                            puVar31 = (ulonglong *)(puVar40 + 0xc03c);
                            iVar16 = *(int *)(puVar40 + 0xc00a);
                            while (iVar16 != 2) {
                              _Cnd_wait(puVar31,puVar33);
                              iVar16 = *(int *)(puVar40 + 0xc00a);
                            }
                            _Mtx_unlock(puVar33);
                            bVar12 = (byte)puVar40[local_180 * 0xc + 0xe];
                            local_188 = CONCAT44(local_188._4_4_,
                                                 (uint)*(byte *)((longlong)puVar40 +
                                                                local_180 * 0x18 + 0x1d));
                            uVar44 = *(uint *)(puVar40 + local_180 * 0xc + 0x11);
                            iVar16 = _Mtx_lock(puVar33);
                            if (iVar16 == 0) {
                              if (*(int *)(puVar40 + 0xc03a) == 0x7fffffff) goto LAB_1804dc1bc;
                              *(int *)(puVar40 + 0xc00c) = *(int *)(puVar40 + 0xc00c) + -1;
                              _Mtx_unlock(local_130);
                              goto LAB_1804d978f;
                            }
                            goto LAB_1804dc1ab;
                          }
                          goto LAB_1804dc16e;
                        }
                        uVar44 = *(uint *)(local_2b0 + 0x180c82);
                        if (uVar29 != uVar44) {
                          uVar30 = (ulonglong)uVar29;
                          uVar53 = *(uint *)(local_2b0 + uVar30 * 0xc060 + 0xc00e);
                          uVar17 = *(uint *)(local_2b0 + uVar30 * 0xc060 + 0xc010);
                          if ((ulonglong)uVar53 != 0xffffffff) {
                            *(uint *)(local_2b0 + (ulonglong)uVar53 * 0xc060 + 0xc010) = uVar17;
                          }
                          if (uVar17 != 0xffffffff) {
                            *(uint *)(local_2b0 + (ulonglong)uVar17 * 0xc060 + 0xc00e) = uVar53;
                          }
                          uVar53 = *(uint *)(local_2b0 + 0x180c84);
                          if (uVar53 == uVar29) {
                            uVar53 = *(uint *)(local_2b0 + uVar30 * 0xc060 + 0xc00e);
                            *(uint *)(local_2b0 + 0x180c84) = uVar53;
                          }
                          (local_2b0 + uVar30 * 0xc060 + 0xc00e)[0] = 0xffff;
                          (local_2b0 + uVar30 * 0xc060 + 0xc00e)[1] = 0xffff;
                          *(uint *)(local_2b0 + uVar30 * 0xc060 + 0xc010) = uVar44;
                          if (uVar44 != 0xffffffff) {
                            *(uint *)(local_2b0 + (ulonglong)uVar44 * 0xc060 + 0xc00e) = uVar29;
                          }
                          *(uint *)(local_2b0 + 0x180c82) = uVar29;
                          if (uVar53 == 0xffffffff) {
                            *(uint *)(local_2b0 + 0x180c84) = uVar29;
                          }
                        }
                        if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) goto LAB_1804dc15d;
                        ReleaseSRWLockExclusive(local_1b0);
                        local_1a8 = '\0';
                        _Mtx_unlock(puVar33);
                        bVar12 = (byte)puVar40[local_180 * 0xc + 0xe];
                        local_188 = CONCAT44(local_188._4_4_,
                                             (uint)*(byte *)((longlong)puVar40 +
                                                            local_180 * 0x18 + 0x1d));
                        uVar44 = *(uint *)(puVar40 + local_180 * 0xc + 0x11);
                        iVar16 = _Mtx_lock(puVar33);
                        if (iVar16 != 0) goto LAB_1804dc17f;
                        if (*(int *)(puVar40 + 0xc03a) == 0x7fffffff) goto LAB_1804dc190;
                        *(int *)(puVar40 + 0xc00c) = *(int *)(puVar40 + 0xc00c) + -1;
                        _Mtx_unlock(local_130);
                        puVar31 = (ulonglong *)(puVar40 + 0xc03c);
                        goto LAB_1804d978f;
                      }
                      goto LAB_1804d9540;
                    }
                    uVar30 = CONCAT44(uStack_384,local_388) + 1;
                    if (local_3d0 < uVar30) break;
                  } while( true );
                }
                puVar40 = local_2e0;
              }
              uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
              uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
              uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
              if (local_218._0_1_ == 1) {
                in_stack_ffffffffffffe668 = CONCAT44(uVar91,(int)local_2a0);
                in_stack_ffffffffffffe660 = CONCAT44(uVar18,(int)local_288);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar19,local_1f8._0_4_);
                in_stack_ffffffffffffe690 = in_stack_ffffffffffffe690 & 0xffffffff00000000;
                FUN_1804875c0(pbVar49,local_fc,local_f8,local_1d8._0_8_,in_stack_ffffffffffffe658,
                              in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,
                              (ulonglong)local_2a8 & 0xffffffff,uVar55,fVar62,fStack_264,
                              in_stack_ffffffffffffe690);
              }
              else if ((local_218._0_1_ & 0xfe) == 2) {
                pcVar43 = FUN_18048a2e0;
                if (local_218._0_1_ == 2) {
                  pcVar43 = FUN_180489110;
                }
                in_stack_ffffffffffffe690 =
                     CONCAT44((int)(in_stack_ffffffffffffe690 >> 0x20),fStack_264);
                in_stack_ffffffffffffe668 = CONCAT44(uVar91,fStack_214);
                in_stack_ffffffffffffe660 = CONCAT44(uVar18,(int)local_288);
                in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar19,local_1f8._0_4_);
                in_stack_ffffffffffffe698 = in_stack_ffffffffffffe698 & 0xffffffff00000000;
                (*pcVar43)(pbVar49,local_fc,local_f8,local_1d8._0_8_,in_stack_ffffffffffffe658,
                           in_stack_ffffffffffffe660,in_stack_ffffffffffffe668,local_210,local_208,
                           uVar55,fVar62,in_stack_ffffffffffffe690,in_stack_ffffffffffffe698);
              }
              else {
LAB_1804d998d:
                uVar93 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                uVar92 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                uVar91 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                uVar44 = (uint)(in_stack_ffffffffffffe690 >> 0x20);
                uVar18 = SUB84(local_2a0,0);
                uVar19 = SUB84(local_288,0);
                switch((byte)puVar40[7]) {
                case 1:
                case 2:
                  in_stack_ffffffffffffe668 = CONCAT44(uVar93,uVar18);
                  in_stack_ffffffffffffe660 = CONCAT44(uVar92,uVar19);
                  in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar91,local_1f8._0_4_);
                  in_stack_ffffffffffffe690 = in_stack_ffffffffffffe690 & 0xffffffff00000000;
                  FUN_18048a380(local_108,local_fc,local_f8,local_1d8._0_8_,
                                in_stack_ffffffffffffe658,in_stack_ffffffffffffe660,
                                in_stack_ffffffffffffe668,(ulonglong)local_2a8 & 0xffffffff,uVar55,
                                fVar62,fStack_264,in_stack_ffffffffffffe690);
                  break;
                case 3:
                  in_stack_ffffffffffffe668 = CONCAT44(uVar93,uVar18);
                  in_stack_ffffffffffffe660 = CONCAT44(uVar92,uVar19);
                  in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar91,local_1f8._0_4_);
                  in_stack_ffffffffffffe690 = (ulonglong)uVar44 << 0x20;
                  FUN_18048efc0(local_108,local_fc,local_f8,local_1d8._0_8_,
                                in_stack_ffffffffffffe658,in_stack_ffffffffffffe660,
                                in_stack_ffffffffffffe668,(ulonglong)local_2a8 & 0xffffffff,uVar55,
                                fVar62,fStack_264,in_stack_ffffffffffffe690);
                  break;
                case 4:
                  in_stack_ffffffffffffe668 = CONCAT44(uVar93,uVar18);
                  in_stack_ffffffffffffe660 = CONCAT44(uVar92,uVar19);
                  in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar91,local_1f8._0_4_);
                  in_stack_ffffffffffffe690 = (ulonglong)uVar44 << 0x20;
                  FUN_18048e160(local_108,local_fc,local_f8,local_1d8._0_8_,
                                in_stack_ffffffffffffe658,in_stack_ffffffffffffe660,
                                in_stack_ffffffffffffe668,(ulonglong)local_2a8 & 0xffffffff,uVar55,
                                fVar62,fStack_264,in_stack_ffffffffffffe690);
                  break;
                case 5:
                  in_stack_ffffffffffffe668 = CONCAT44(uVar93,uVar18);
                  in_stack_ffffffffffffe660 = CONCAT44(uVar92,uVar19);
                  in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar91,local_1f8._0_4_);
                  in_stack_ffffffffffffe690 = (ulonglong)uVar44 << 0x20;
                  FUN_18048cae0(local_108,local_fc,local_f8,local_1d8._0_8_,
                                in_stack_ffffffffffffe658,in_stack_ffffffffffffe660,
                                in_stack_ffffffffffffe668,(ulonglong)local_2a8 & 0xffffffff,uVar55,
                                fVar62,fStack_264,in_stack_ffffffffffffe690);
                  break;
                case 6:
                  in_stack_ffffffffffffe668 = CONCAT44(uVar93,uVar18);
                  in_stack_ffffffffffffe660 = CONCAT44(uVar92,uVar19);
                  in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar91,local_1f8._0_4_);
                  in_stack_ffffffffffffe690 = (ulonglong)uVar44 << 0x20;
                  FUN_18048c030(local_108,local_fc,local_f8,local_1d8._0_8_,
                                in_stack_ffffffffffffe658,in_stack_ffffffffffffe660,
                                in_stack_ffffffffffffe668,(ulonglong)local_2a8 & 0xffffffff,uVar55,
                                fVar62,fStack_264,in_stack_ffffffffffffe690);
                }
              }
              break;
            case 10:
              in_stack_ffffffffffffe668 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe668 >> 0x20),uVar29);
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),local_1e8._0_4_);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)local_74c;
              FUN_1800fd5b0(local_108,local_fc,local_f8,local_120,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660,in_stack_ffffffffffffe668);
              break;
            case 0xc:
              if ((local_fc * 0x20 <= (uint)local_2d8) && ((uint)local_2d8 < local_fc * 0x20 + 0x20)
                 ) {
                fVar62 = (float)(uVar29 << 4 | 8);
                if ((local_f8 * 0x20 <= (uint)fVar62) && ((uint)fVar62 < local_f8 * 0x20 + 0x20)) {
                  FUN_180112830(&local_218,local_2d8,fVar62);
                  fVar63 = (float)FUN_180111db0(local_74c,local_2d8,fVar62,&local_218);
                  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffe668 >> 0x20);
                  uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
                  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
                  auVar76 = vroundss_avx(ZEXT416((uint)(fVar63 + fVar61)),
                                         ZEXT416((uint)(fVar63 + fVar61)),9);
                  if (auVar80._0_4_ < auVar76._0_4_) {
                    local_260 = 0.0;
                    uStack_258 = 0x3f800000;
                    uStack_254 = 0xff00;
                    auStack_230 = auVar83._0_16_;
                    auStack_240 = auVar83._4_12_;
                    auStack_250 = auVar83._0_12_;
                    uStack_244 = auVar83._12_4_;
                    uStack_234 = 1;
                    local_280._0_1_ = 0x1b;
                    fStack_278 = (float)local_3b8;
                    cStack_274 = (char)(local_3b8 >> 0x20);
                    uStack_273 = (undefined2)(local_3b8 >> 0x28);
                    uStack_271 = (undefined1)(local_3b8 >> 0x38);
                    fStack_270 = -0.0;
                    fStack_268 = 0.0;
                    fStack_264 = (float)(longlong)auVar76._0_4_;
                    iVar35 = (uint)local_128 * 0x27d4eb2f;
                    uVar44 = (int)local_3b0 + iVar35;
                    iVar16 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
                    fStack_25c = (float)(CONCAT31((int3)((uint)fStack_25c >> 8),
                                                  (byte)((uint)iVar16 >> 0x10) ^ (byte)iVar16) &
                                        0xffffff03);
                    fStack_26c = fVar62;
                    FUN_1804e5430(local_108,&local_280);
                    uVar42 = *(ulonglong *)(local_120 + 0x8b058);
                    if (uVar42 < 0x80) {
                      *(ulonglong *)(local_120 + 0x8b058) = uVar42 + 1;
                      lVar25 = uVar42 * 0x60;
                      auVar8._4_4_ = fStack_25c;
                      auVar8._0_4_ = local_260;
                      auVar8._8_4_ = uStack_258;
                      auVar8._12_2_ = uStack_254;
                      auVar8._14_2_ = uStack_252;
                      auVar8._16_12_ = auStack_250;
                      auVar8._28_4_ = uStack_244;
                      auVar10._12_4_ = uStack_234;
                      auVar10._0_12_ = auStack_240;
                      auVar10._16_16_ = auStack_230;
                      *(undefined1 (*) [32])(local_340 + lVar25 + 0x40) = auVar10;
                      *(undefined1 (*) [32])(local_340 + lVar25 + 0x20) = auVar8;
                      puVar1 = (undefined8 *)(local_340 + lVar25);
                      *puVar1 = CONCAT17(local_280._7_1_,
                                         CONCAT43(local_280._3_4_,
                                                  CONCAT12(local_280._2_1_,
                                                           CONCAT11(local_280._1_1_,
                                                                    (undefined1)local_280))));
                      puVar1[1] = CONCAT17(uStack_271,
                                           CONCAT25(uStack_273,CONCAT14(cStack_274,fStack_278)));
                      puVar1[2] = CONCAT44(fStack_26c,fStack_270);
                      puVar1[3] = CONCAT44(fStack_264,fStack_268);
                    }
                    uVar44 = iVar35 + (int)local_3a8;
                    uVar44 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
                    in_stack_ffffffffffffe660 = CONCAT44(uVar19,fStack_264);
                    in_stack_ffffffffffffe658 = (PSRWLOCK *)(CONCAT44(uVar55,uVar29 << 4) | 8);
                    in_stack_ffffffffffffe668 = CONCAT44(uVar18,uVar44 >> 0x10 ^ uVar44);
                    auVar88 = ZEXT1664(auVar88._0_16_);
                    auVar80 = ZEXT1664(auVar80._0_16_);
                    auVar83 = ZEXT1664(auVar83._0_16_);
                    auVar90 = ZEXT1664(auVar90._0_16_);
                    auVar86 = ZEXT1664(auVar86._0_16_);
                    FUN_1800e4340(local_108,local_fc,local_f8,local_2d8,in_stack_ffffffffffffe658,
                                  in_stack_ffffffffffffe660,in_stack_ffffffffffffe668);
                  }
                }
              }
            }
            uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffe660 >> 0x20);
            uVar55 = (undefined4)((ulonglong)in_stack_ffffffffffffe658 >> 0x20);
            switch(*(byte *)((longlong)puVar40 + 0xf)) {
            case 1:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x1c:
            case 0x20:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800f5a10(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 4:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800fc580(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 5:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800fcea0(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 10:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800fb4c0(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 0xb:
            case 0xc:
            case 0xd:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800fbc60(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 0x11:
            case 0x12:
            case 0x13:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800fc820(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 0x19:
            case 0x1a:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800e6c10(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              break;
            case 0x1b:
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,(uint)local_128);
              FUN_1800fb520(local_108,local_fc,local_f8,local_1e8._0_4_,in_stack_ffffffffffffe658);
              break;
            case 0x1d:
            case 0x1e:
            case 0x1f:
              in_stack_ffffffffffffe660 = CONCAT44(uVar19,(uint)local_128);
              in_stack_ffffffffffffe658 = (PSRWLOCK *)CONCAT44(uVar55,local_1e8._0_4_);
              FUN_1800e5ea0(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
            }
            if ((puVar40[10] & 4) != 0) {
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),(uint)local_128);
              in_stack_ffffffffffffe658 =
                   (PSRWLOCK *)
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),local_1e8._0_4_);
              FUN_1800ed3d0(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
            }
            if (*(byte *)((longlong)puVar40 + 0x15) == 0x20) {
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),(uint)local_128);
              in_stack_ffffffffffffe658 =
                   (PSRWLOCK *)
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),local_1e8._0_4_);
              FUN_1800ed010(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
            }
            bVar12 = *(byte *)((longlong)puVar40 + 0x17);
            if ((bVar12 & 3) != 0) {
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),(uint)local_128);
              in_stack_ffffffffffffe658 =
                   (PSRWLOCK *)
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),local_1e8._0_4_);
              FUN_1800ebc50(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              bVar12 = *(byte *)((longlong)puVar40 + 0x17);
            }
            if ((bVar12 & 4) != 0) {
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),(uint)local_128);
              in_stack_ffffffffffffe658 =
                   (PSRWLOCK *)
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),local_1e8._0_4_);
              FUN_1800ec6f0(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
            }
            bVar12 = (byte)puVar40[10];
            if ((bVar12 & 3) != 0) {
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),(uint)local_128);
              in_stack_ffffffffffffe658 =
                   (PSRWLOCK *)
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),local_1e8._0_4_);
              FUN_1800ed5e0(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
              bVar12 = (byte)puVar40[10];
            }
            if ((bVar12 & 0x18) != 0) {
              in_stack_ffffffffffffe660 =
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe660 >> 0x20),(uint)local_128);
              in_stack_ffffffffffffe658 =
                   (PSRWLOCK *)
                   CONCAT44((int)((ulonglong)in_stack_ffffffffffffe658 >> 0x20),local_1e8._0_4_);
              FUN_1800ee410(local_108,local_fc,local_f8,local_74c,in_stack_ffffffffffffe658,
                            in_stack_ffffffffffffe660);
            }
            uVar29 = (uint)local_128 + 1;
            uVar44 = local_1e8._0_4_;
          }
          uVar44 = uVar44 + 1;
        }
        FUN_1800e2b60(local_108,local_fc,local_f8,local_74c);
        FUN_1800f4be0(local_108,local_fc,local_f8,local_74c);
        FUN_1800e3cc0(local_108,local_fc,local_f8,local_74c);
        FUN_1800efd80(local_108,local_fc,local_f8,local_74c);
        FUN_1800f08c0(local_108,local_fc,local_f8,local_74c);
        FUN_1800e4cc0(local_108,local_fc,local_f8,local_74c);
        FUN_1800ff3c0(local_108,local_fc,local_f8,local_74c);
        FUN_1800f2540(local_108,local_fc,local_f8,local_74c);
        FUN_1804e5a40(local_108,local_fc,local_f8,local_74c);
        local_2f8 = (PSRWLOCK)(local_108 + 0x238);
        FUN_1804e49e0(local_178);
        uVar44 = local_fc * 0x165667b1 + local_f8 * 0x27d4eb2f + 0xd946b6d0;
        uVar44 = (uVar44 >> 0xd ^ uVar44) * 0x4bf19f61;
        local_110[0] = (float)(uVar44 >> 0x10 ^ uVar44);
        auVar83 = ZEXT864(0);
        auVar81 = ZEXT864(DAT_180534030);
        auVar80 = ZEXT464(DAT_1804fbe50);
        for (uVar44 = local_fc << 5; uVar42 = (ulonglong)uVar44, uVar44 < local_fc * 0x20 + 0x20;
            uVar44 = uVar44 + 1) {
          uVar29 = local_280._3_4_;
          if ((*local_108 & 1) != 0) goto LAB_1804d4bc7;
          iVar16 = uVar44 * 0x165667b1;
          local_188 = CONCAT44(local_188._4_4_,iVar16 + -0x2edc60ca);
          local_190 = uVar42 << 0x20 | 0x80000000;
          local_1a0 = CONCAT44(local_1a0._4_4_,iVar16 + 0x2857fa54);
          local_130 = (ushort *)((ulonglong)(uVar44 | 1) << 0x20);
          auVar84 = ZEXT864((ulonglong)((double)uVar42 * DAT_180501b68 + DAT_18052f1a8));
          dVar73 = (double)uVar42 * DAT_1804ff050;
          auVar82 = ZEXT864((ulonglong)(dVar73 + DAT_18052f1a8));
          auVar85 = ZEXT864((ulonglong)(dVar73 + DAT_180534010));
          local_220 = CONCAT44(local_220._4_4_,iVar16 + 0x487ed0c0);
          local_180 = CONCAT44(local_180._4_4_,iVar16 + -0x775fc5be);
          local_2b0 = (ushort *)(ulonglong)(iVar16 + 0x4ff8320e);
          for (uVar29 = local_f8 << 5; uVar27 = (ulonglong)uVar29, uVar29 < local_f8 * 0x20 + 0x20;
              uVar29 = uVar29 + 1) {
            uVar53 = *(uint *)((uVar42 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                               *(longlong *)(local_108 + 0xe0) +
                              (uVar27 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                              *(longlong *)(local_108 + 0xe8) * 4);
            for (uVar17 = 0; uVar17 < 0x1e; uVar17 = uVar17 + 1) {
              auVar88 = ZEXT1664(auVar88._0_16_);
              auVar84 = ZEXT1664(auVar84._0_16_);
              auVar82 = ZEXT1664(auVar82._0_16_);
              auVar85 = ZEXT1664(auVar85._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar86 = ZEXT1664(auVar86._0_16_);
              auVar80 = ZEXT1664(auVar80._0_16_);
              auVar81 = ZEXT1664(auVar81._0_16_);
              auVar83 = ZEXT1664(auVar83._0_16_);
              FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar53);
              if (((local_280._3_4_ & 0xff) < 0x15) &&
                 ((0x100401U >> (local_280._3_4_ & 0x1f) & 1) != 0)) break;
              uVar53 = uVar53 + 1;
            }
            uVar34 = 0;
            uVar17 = uVar53 - 1;
            do {
              uVar36 = uVar17;
              auVar88 = ZEXT1664(auVar88._0_16_);
              auVar84 = ZEXT1664(auVar84._0_16_);
              auVar82 = ZEXT1664(auVar82._0_16_);
              auVar85 = ZEXT1664(auVar85._0_16_);
              auVar90 = ZEXT1664(auVar90._0_16_);
              auVar86 = ZEXT1664(auVar86._0_16_);
              auVar80 = ZEXT1664(auVar80._0_16_);
              auVar81 = ZEXT1664(auVar81._0_16_);
              auVar83 = ZEXT1664(auVar83._0_16_);
              FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar36);
              uVar17 = uVar36;
              if ((0x14 < (local_280._3_4_ & 0xff)) ||
                 ((0x100401U >> (local_280._3_4_ & 0x1f) & 1) == 0)) break;
              uVar34 = uVar34 + 1;
              uVar17 = uVar36 - 1;
              uVar53 = uVar36;
            } while (uVar34 < 0x1e);
            auVar88 = ZEXT1664(auVar88._0_16_);
            auVar84 = ZEXT1664(auVar84._0_16_);
            auVar82 = ZEXT1664(auVar82._0_16_);
            auVar85 = ZEXT1664(auVar85._0_16_);
            auVar90 = ZEXT1664(auVar90._0_16_);
            auVar86 = ZEXT1664(auVar86._0_16_);
            auVar80 = ZEXT1664(auVar80._0_16_);
            auVar81 = ZEXT1664(auVar81._0_16_);
            auVar83 = ZEXT1664(auVar83._0_16_);
            FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar17);
            uVar17 = local_280._3_4_;
            cVar13 = local_280._3_1_;
            FUN_180112830(&local_1b0,uVar42,uVar27);
            ppRVar41 = &local_1b0;
            FUN_18011a750(local_74c,&local_280,uVar42,uVar27,ppRVar41);
            uVar55 = (undefined4)((ulonglong)ppRVar41 >> 0x20);
            fVar56 = (float)CONCAT13(local_280._7_1_,local_280._4_3_);
            if (auVar86._0_4_ < fVar56) {
              uVar22 = CONCAT44(uVar55,uVar53);
              FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar22);
              uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
              if (local_280._3_1_ == '\n') {
                uVar36 = 0;
                uVar34 = uVar53;
                do {
                  uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar34);
                  FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar22);
                  uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  if ((local_280._3_1_ == '\0') || (local_280._3_1_ == '\x14')) break;
                  uVar34 = uVar34 + 1;
                  uVar36 = uVar36 + 1;
                } while (uVar36 < 0x1e);
                if (0x1f5 < uVar34) {
                  uVar22 = CONCAT44(uVar55,uVar34 - 1);
                  FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar22);
                  uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  if (((local_280._3_1_ == '\n') &&
                      (uVar34 = uVar29 * 0x27d4eb2f + (uint)local_188,
                      uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61,
                      ((uVar34 >> 0x10 ^ uVar34) & 0x3f) == 0)) &&
                     (lVar25 = *(longlong *)(local_120 + 0x8c8f8), lVar25 != 0x80)) {
                    *(longlong *)(local_120 + 0x8c8f8) = lVar25 + 1;
                    lVar25 = lVar25 * 0x20;
                    local_348[lVar25] = 3;
                    *(ulonglong *)(local_348 + lVar25 + 8) = local_190;
                    auVar76 = vpsllq_avx(ZEXT416(uVar29),0x20);
                    auVar76 = vpor_avx(auVar76,_DAT_180534020);
                    *(undefined1 (*) [16])(local_348 + lVar25 + 0x10) = auVar76;
                  }
                }
              }
            }
            if (cVar13 == '\x05') {
              ppRVar41 = &local_1b0;
              FUN_18011a360(local_74c,&local_280,uVar42,uVar27,ppRVar41);
              uVar55 = (undefined4)((ulonglong)ppRVar41 >> 0x20);
              if ((auVar86._0_4_ <=
                   auVar83._0_4_ + fStack_26c + fStack_268 + fStack_264 + local_260 + fStack_25c) &&
                 (uVar34 = uVar29 * 0x27d4eb2f + (uint)local_1a0,
                 uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61,
                 ((uVar34 >> 0x10 ^ uVar34) & 7) == 0)) {
                FUN_18011a360(local_74c,&local_280,uVar42,uVar27,&local_1b0);
                auVar76 = vmaxss_avx(ZEXT416((uint)fStack_26c),ZEXT416(DAT_1804fb3c0));
                auVar68 = vmaxss_avx(ZEXT416((uint)fStack_268),auVar76);
                bVar12 = (auVar76._0_4_ < fStack_268) + 5;
                if (auVar68._0_4_ < fStack_264) {
                  bVar12 = 7;
                }
                auVar76 = vmaxss_avx(ZEXT416((uint)fStack_264),auVar68);
                if (auVar76._0_4_ < local_260) {
                  bVar12 = 8;
                }
                auVar76 = vmaxss_avx(ZEXT416((uint)local_260),auVar76);
                if (auVar76._0_4_ < fStack_25c) {
                  bVar12 = 9;
                }
                local_110[0] = (float)((int)local_110[0] + 1);
                    /* WARNING: Could not emulate address calculation at 0x0001804dab89 */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(&DAT_180533198 + *(int *)(&DAT_180533198 + (ulonglong)(bVar12 - 5) * 4)))
                          (local_110[0],
                           &DAT_180533198 + *(int *)(&DAT_180533198 + (ulonglong)(bVar12 - 5) * 4));
                return;
              }
            }
            auVar87 = ZEXT1664(CONCAT88(auVar88._8_8_,(double)uVar27));
            puVar40 = (ushort *)(auVar81._0_8_ + (double)uVar27 * DAT_180501b68);
            if (*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
            }
            uVar34 = FUN_1800e2850(&DAT_18059bb38,auVar84._0_8_,puVar40);
            if (((float)(uVar34 & local_398) <= auVar80._0_4_) ||
               (uVar34 = (uint)local_110[0] >> 0x10 ^ (uint)local_110[0],
               local_110[0] = (float)((int)local_110[0] + 1), uVar34 = (uVar34 ^ 0x3d) * 9,
               uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d,
               uVar34 = (uVar34 >> 0xf ^ uVar34) * -0x55555555,
               0x2aaaaaaa < (uVar34 >> 1 | (uint)((uVar34 & 1) != 0) << 0x1f))) {
              uVar53 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
              uVar53 = (uVar53 >> 4 ^ uVar53) * 0x27d4eb2d;
              uVar53 = uVar53 >> 0xf ^ uVar53;
              fVar61 = (float)((int)local_110[0] + 1U);
              if ((uVar53 * 0x26e978d5 >> 3 | uVar53 * -0x60000000) < 0x418938) {
                uVar53 = 0;
                iVar16 = *(int *)((uVar42 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4 +
                                  *(longlong *)(local_108 + 0xe0) +
                                 (uVar27 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) *
                                 *(longlong *)(local_108 + 0xe8) * 4);
                local_110[0] = (float)((int)local_110[0] + 1U);
                while ((uVar53 < 0x1e &&
                       ((FUN_1800e0420(local_108,&local_280,uVar42,uVar27,iVar16),
                        0x14 < (local_280._3_4_ & 0xff) ||
                        ((0x100401U >> (local_280._3_4_ & 0x1f) & 1) == 0))))) {
                  iVar16 = iVar16 + 1;
                  uVar53 = uVar53 + 1;
                }
                uVar53 = 0;
                do {
                  iVar16 = iVar16 + -1;
                  FUN_1800e0420(local_108,&local_280,uVar42,uVar27,iVar16);
                  fVar61 = local_110[0];
                  if ((0x14 < (local_280._3_4_ & 0xff)) ||
                     ((0x100401U >> (local_280._3_4_ & 0x1f) & 1) == 0)) break;
                  uVar53 = uVar53 + 1;
                } while (uVar53 < 0x1e);
              }
            }
            else {
              if (uVar53 < 0x1ef) {
                uVar22 = CONCAT44(uVar55,uVar53);
                FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar22);
                fVar61 = local_110[0];
                uVar55 = (undefined4)((ulonglong)uVar22 >> 0x20);
                if (local_280._3_1_ == '\n') {
                  local_110[0] = (float)((int)local_110[0] + 1);
                  dVar73 = auVar81._0_8_ + auVar87._0_8_ * DAT_1804ff050;
                  if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                  fVar62 = (float)FUN_1800e2850(&DAT_18059bb38,auVar82._0_8_,dVar73);
                  uVar14 = 0x1ae;
                  fVar56 = local_110[0];
                  if (fVar62 <= auVar83._0_4_) {
LAB_1804dabf3:
                    fVar62 = DAT_1804fe518;
                  }
                  else {
                    fVar56 = (float)((int)local_110[0] + 1);
                    uVar17 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                    uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
                    if (((uVar17 >> 0xf ^ uVar17) & 1) != 0) goto LAB_1804dabf3;
                    uVar14 = 0x1ad;
                    fVar62 = DAT_1804fe818;
                  }
                  local_110[0] = (float)((int)fVar56 + 1);
                  lVar25 = *(longlong *)(local_120 + 0x80048);
                  if (lVar25 == 0x2000) {
                    pbVar23 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                              FUN_1800a4660(cout_exref,"too many details in zone");
                    cVar13 = std::basic_ios<char,struct_std::char_traits<char>_>::widen
                                       ((basic_ios<char,struct_std::char_traits<char>_> *)
                                        (pbVar23 + *(int *)(*(longlong *)pbVar23 + 4)),'\n');
                    std::basic_ostream<char,struct_std::char_traits<char>_>::put(pbVar23,cVar13);
                    std::basic_ostream<char,struct_std::char_traits<char>_>::flush(pbVar23);
                    fVar61 = local_110[0];
                  }
                  else {
                    uVar17 = ((uint)fVar61 >> 0x10 ^ (uint)fVar61 ^ 0x3d) * 9;
                    uVar34 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
                    uVar17 = ((uint)fVar56 >> 0x10 ^ (uint)fVar56 ^ 0x3d) * 9;
                    uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
                    fVar56 = (float)((uVar17 >> 0xf ^ uVar17) % 1000000) / DAT_1804fb780;
                    *(longlong *)(local_120 + 0x80048) = lVar25 + 1;
                    lVar25 = lVar25 * 0x40;
                    *(undefined2 *)(local_2d0 + lVar25) = uVar14;
                    *(ulonglong *)(local_2d0 + lVar25 + 8) = local_190;
                    *(ulonglong *)(local_2d0 + lVar25 + 0x10) = uVar27 << 0x20 | 0x80000000;
                    *(ulonglong *)(local_2d0 + lVar25 + 0x18) = (ulonglong)uVar53 << 0x20;
                    *(float *)(local_2d0 + lVar25 + 0x20) = fVar62 * (auVar90._0_4_ + fVar56);
                    *(float *)(local_2d0 + lVar25 + 0x24) =
                         (float)(((uVar34 >> 0xf ^ uVar34) & 3) * 0x5a);
                    *(undefined1 (*) [16])(local_2d0 + lVar25 + 0x28) = ZEXT416(DAT_1804fb290);
                    local_2d0[lVar25 + 0x38] = 0xc;
                    fVar61 = local_110[0];
                  }
                  goto LAB_1804da445;
                }
              }
              FUN_1800e0420(local_108,&local_280,uVar42,uVar27,CONCAT44(uVar55,uVar53));
              if (auVar86._0_4_ < fVar56) {
                if (local_280._3_1_ == '\n') {
                  uVar34 = 0;
                  do {
                    FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar53);
                    if ((local_280._3_1_ == '\0') || (local_280._3_1_ == '\x14')) break;
                    uVar53 = uVar53 + 1;
                    uVar34 = uVar34 + 1;
                  } while (uVar34 < 0x1e);
                  if (0x1f5 < uVar53) {
                    FUN_1800e0420(local_108,&local_280,uVar42,uVar27,uVar53 - 1);
                    if (local_280._3_1_ == '\n') {
                      iVar16 = rand();
                      lVar25 = *(longlong *)(local_120 + 0x80048);
                      if (lVar25 == 0x2000) {
                        local_110[0] = (float)((int)local_110[0] + 1U);
                        uVar22 = FUN_1800a4660(cout_exref);
                        FUN_1800a4c60(uVar22);
                      }
                      else {
                        uVar34 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                        uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                        *(longlong *)(local_120 + 0x80048) = lVar25 + 1;
                        lVar25 = lVar25 * 0x40;
                        *(ushort *)(local_2d0 + lVar25) =
                             ((short)iVar16 - ((short)iVar16 - (short)(iVar16 >> 0x1f) & 0xfffeU)) +
                             9;
                        *(ulonglong *)(local_2d0 + lVar25 + 8) = local_190;
                        *(ulonglong *)(local_2d0 + lVar25 + 0x10) = uVar27 << 0x20 | 0x80000000;
                        *(ulonglong *)(local_2d0 + lVar25 + 0x18) = (ulonglong)uVar53 << 0x20;
                        *(undefined4 *)(local_2d0 + lVar25 + 0x20) = 0x3d99999a;
                        *(float *)(local_2d0 + lVar25 + 0x24) =
                             (float)((uVar34 >> 0xf ^ uVar34) % 0x168);
                        *(undefined1 (*) [16])(local_2d0 + lVar25 + 0x28) = ZEXT416(DAT_1804fb290);
                        local_2d0[lVar25 + 0x38] = 0x40;
                        local_110[0] = (float)((int)local_110[0] + 1U);
                      }
                    }
                  }
                }
              }
              uVar30 = uVar27 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5);
              lVar25 = (uVar42 % (ulonglong)(uint)(*(int *)(local_108 + 4) << 5)) * 4;
              if (((uVar17 & 0xff) < 10) && ((0x268U >> (uVar17 & 0x1f) & 1) != 0)) {
                bVar54 = uVar53 >= 0x1f5;
                if ((uVar53 < 0x1f5) ||
                   (*(float *)(lVar25 + *(longlong *)(local_108 + 0x128) +
                              uVar30 * *(longlong *)(local_108 + 0x130) * 4) <= auVar86._0_4_)) {
                  if ((uVar53 < 0x1f5) ||
                     (*(float *)(*(longlong *)(local_108 + 0x140) + lVar25 +
                                *(longlong *)(local_108 + 0x148) * uVar30 * 4) <= DAT_1804fe5fc))
                  goto LAB_1804db26d;
                  dVar73 = auVar81._0_8_ + auVar87._0_8_ * DAT_1804ff050;
                  if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                  fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,auVar82._0_8_,dVar73);
                  dVar73 = auVar87._0_8_ * DAT_1804ff050 + DAT_180534038;
                  auVar87 = ZEXT864((ulonglong)dVar73);
                  iVar16 = *(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                    }
                    fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,auVar85._0_8_,dVar73);
                    uVar15 = auVar86._0_4_ < fVar56 ^ 0x107;
                  }
                  else {
                    if (iVar16 < DAT_18059c578) {
                      FUN_1804eec14(&DAT_18059c578);
                      dVar73 = auVar87._0_8_;
                      if (DAT_18059c578 == -1) {
                        memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);
                        memcpy(&DAT_18059bc58,&DAT_180533908,0x400);
                        _DAT_18059c058 = _DAT_180533d08;
                        uRam000000018059c060 = _UNK_180533d10;
                        uRam000000018059c068 = _UNK_180533d18;
                        uRam000000018059c070 = _UNK_180533d20;
                        _DAT_18059c078 = _DAT_180533d28;
                        uRam000000018059c080 = _UNK_180533d30;
                        uRam000000018059c088 = _UNK_180533d38;
                        uRam000000018059c090 = _UNK_180533d40;
                        _DAT_18059c098 = _DAT_180533d48;
                        uRam000000018059c0a0 = _UNK_180533d50;
                        uRam000000018059c0a8 = _UNK_180533d58;
                        uRam000000018059c0b0 = _UNK_180533d60;
                        _DAT_18059c0b8 = _DAT_180533d68;
                        uRam000000018059c0c0 = _UNK_180533d70;
                        uRam000000018059c0c8 = _UNK_180533d78;
                        uRam000000018059c0d0 = _UNK_180533d80;
                        _DAT_18059c0d8 = _DAT_180533d88;
                        uRam000000018059c0e0 = _UNK_180533d90;
                        uRam000000018059c0e8 = _UNK_180533d98;
                        uRam000000018059c0f0 = _UNK_180533da0;
                        _DAT_18059c0f8 = _DAT_180533da8;
                        uRam000000018059c100 = _UNK_180533db0;
                        uRam000000018059c108 = _UNK_180533db8;
                        uRam000000018059c110 = _UNK_180533dc0;
                        _DAT_18059c118 = _DAT_180533dc8;
                        uRam000000018059c120 = _UNK_180533dd0;
                        uRam000000018059c128 = _UNK_180533dd8;
                        uRam000000018059c130 = _UNK_180533de0;
                        _DAT_18059c138 = _DAT_180533de8;
                        uRam000000018059c140 = _UNK_180533df0;
                        uRam000000018059c148 = _UNK_180533df8;
                        uRam000000018059c150 = _UNK_180533e00;
                        DAT_18059c558 = _DAT_1804ff020;
                        DAT_18059c560 = _UNK_1804ff028;
                        uRam000000018059c568 = _UNK_1804ff030;
                        uRam000000018059c570 = _UNK_1804ff038;
                        lVar25 = 0;
                        do {
                          bVar12 = (&DAT_18059c058)[(uint)lVar25 & 0xfe];
                          (&DAT_18059c158)[lVar25] = bVar12;
                          (&DAT_18059c358)[lVar25] = bVar12 + (bVar12 / 3 & 0xfc) * -3;
                          bVar12 = (&DAT_18059c058)[(uint)lVar25 + 1 & 0xff];
                          (&DAT_18059c159)[lVar25] = bVar12;
                          (&DAT_18059c359)[lVar25] = bVar12 + (bVar12 / 3 & 0xfc) * -3;
                          lVar25 = lVar25 + 2;
                        } while (lVar25 != 0x200);
                        auVar88 = ZEXT1664(auVar88._0_16_);
                        auVar84 = ZEXT1664(auVar84._0_16_);
                        auVar82 = ZEXT1664(auVar82._0_16_);
                        auVar85 = ZEXT1664(auVar85._0_16_);
                        auVar87 = ZEXT1664(auVar87._0_16_);
                        auVar90 = ZEXT1664(auVar90._0_16_);
                        auVar86 = ZEXT1664(auVar86._0_16_);
                        auVar80 = ZEXT1664(auVar80._0_16_);
                        auVar81 = ZEXT1664(auVar81._0_16_);
                        auVar83 = ZEXT1664(auVar83._0_16_);
                        _Init_thread_footer(&DAT_18059c578);
                        dVar73 = auVar87._0_8_;
                      }
                    }
                    fVar56 = (float)FUN_1800e2850(&DAT_18059bb38,auVar85._0_8_,dVar73);
                    uVar15 = auVar83._0_4_ < fVar56 ^ 0x105;
                  }
                  fVar61 = (float)((int)local_110[0] + 1);
                  uVar24 = 6;
                  fVar56 = DAT_1804fe818;
                  if ((uVar15 & 0x106) == 0x106) {
                    uVar17 = uVar29 * 0x27d4eb2f + (int)(float)local_220;
                    uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                    fVar56 = (float)(uVar17 >> 8 ^ uVar17 >> 0x18) * DAT_180534040 * DAT_1804fe628 +
                             DAT_1804fe628;
                    uVar24 = 2;
                  }
                  if ((cVar13 == '\x03') || ((uVar15 & 0x106) == 0x104)) {
                    lVar25 = *(longlong *)(local_120 + 0x80048);
                    if (lVar25 == 0x2000) {
                      local_110[0] = fVar61;
                      uVar22 = FUN_1800a4660(cout_exref);
                      FUN_1800a4c60(uVar22);
                      fVar61 = local_110[0];
                    }
                    else {
                      uVar17 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                      uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
                      *(longlong *)(local_120 + 0x80048) = lVar25 + 1;
                      lVar25 = lVar25 * 0x40;
                      *(ushort *)(local_2d0 + lVar25) = uVar15;
                      *(ulonglong *)(local_2d0 + lVar25 + 8) = local_190;
                      *(ulonglong *)(local_2d0 + lVar25 + 0x10) = uVar27 << 0x20 | 0x80000000;
                      *(ulonglong *)(local_2d0 + lVar25 + 0x18) = (ulonglong)uVar53 << 0x20;
                      *(float *)(local_2d0 + lVar25 + 0x20) = fVar56;
                      *(float *)(local_2d0 + lVar25 + 0x24) =
                           (float)((uVar17 >> 0xf ^ uVar17) % 0x168);
                      *(undefined1 (*) [16])(local_2d0 + lVar25 + 0x28) = ZEXT416(DAT_1804fb290);
                      local_2d0[lVar25 + 0x38] = uVar24;
                    }
                  }
                }
                else {
                  dVar73 = auVar81._0_8_ + auVar87._0_8_ * DAT_1804ff050;
                  if ((*(int *)(*(longlong *)
    [TLS lazy-init: memcpy grad DAT_18059bb38<-?, perm DAT_18059c058<-?]
                  fVar61 = (float)FUN_1800e2850(&DAT_18059bb38,auVar82._0_8_,dVar73);
                  uVar24 = 6;
                  fVar56 = DAT_1804fe818;
                  if (fVar61 <= auVar83._0_4_) {
                    uVar17 = uVar29 * 0x27d4eb2f + (int)(float)local_180;
                    uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
                    fVar56 = (float)(uVar17 >> 8 ^ uVar17 >> 0x18) * DAT_180534040 * DAT_1804fe6b8 +
                             DAT_1804fe54c;
                    uVar24 = 2;
                  }
                  lVar25 = *(longlong *)(local_120 + 0x80048);
                  if (lVar25 == 0x2000) {
                    local_110[0] = (float)((int)local_110[0] + 1U);
                    pbVar23 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                              FUN_1800a4660(cout_exref,"too many details in zone");
                    cVar13 = std::basic_ios<char,struct_std::char_traits<char>_>::widen
                                       ((basic_ios<char,struct_std::char_traits<char>_> *)
                                        (pbVar23 + *(int *)(*(longlong *)pbVar23 + 4)),'\n');
                    std::basic_ostream<char,struct_std::char_traits<char>_>::put(pbVar23,cVar13);
                    std::basic_ostream<char,struct_std::char_traits<char>_>::flush(pbVar23);
                    fVar61 = local_110[0];
                  }
                  else {
                    uVar17 = ((uint)local_110[0] >> 0x10 ^ (uint)local_110[0] ^ 0x3d) * 9;
                    uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d;
                    *(longlong *)(local_120 + 0x80048) = lVar25 + 1;
                    lVar25 = lVar25 * 0x40;
                    *(ushort *)(local_2d0 + lVar25) = auVar83._0_4_ < fVar61 ^ 0x103;
                    *(ulonglong *)(local_2d0 + lVar25 + 8) = local_190;
                    *(ulonglong *)(local_2d0 + lVar25 + 0x10) = uVar27 << 0x20 | 0x80000000;
                    *(ulonglong *)(local_2d0 + lVar25 + 0x18) = (ulonglong)uVar53 << 0x20;
                    *(float *)(local_2d0 + lVar25 + 0x20) = fVar56;
                    *(float *)(local_2d0 + lVar25 + 0x24) =
                         (float)(((uVar17 >> 0xf ^ uVar17) & 3) * 0x5a);
                    *(undefined1 (*) [16])(local_2d0 + lVar25 + 0x28) = ZEXT416(DAT_1804fb290);
                    local_2d0[lVar25 + 0x38] = uVar24;
                    fVar61 = (float)((int)local_110[0] + 1U);
                  }
                }
              }
              else {
                bVar54 = 500 < uVar53;
LAB_1804db26d:
                fVar61 = local_110[0];
                if ((cVar13 == '\x03') && (bVar54)) {
                  FUN_1804e6b20(&local_280,uVar42,uVar27,uVar53,
                                *(undefined4 *)
                                 (*(longlong *)(local_108 + 0x110) + lVar25 +
                                 *(longlong *)(local_108 + 0x118) * uVar30 * 4),fVar56,local_110);
                  lVar25 = *(longlong *)(local_120 + 0x80048);
                  if (lVar25 == 0x2000) {
                    uVar22 = FUN_1800a4660(cout_exref);
                    FUN_1800a4c60(uVar22);
                  }
                  else {
                    *(longlong *)(local_120 + 0x80048) = lVar25 + 1;
                    auVar9._4_4_ = fStack_25c;
                    auVar9._0_4_ = local_260;
                    auVar9._8_4_ = uStack_258;
                    auVar9._12_2_ = uStack_254;
                    auVar9._14_2_ = uStack_252;
                    auVar9._16_12_ = auStack_250;
                    auVar9._28_4_ = uStack_244;
                    *(undefined1 (*) [32])(local_2d0 + lVar25 * 0x40 + 0x20) = auVar9;
                    puVar1 = (undefined8 *)(local_2d0 + lVar25 * 0x40);
                    *puVar1 = CONCAT17(local_280._7_1_,
                                       CONCAT43(local_280._3_4_,
                                                CONCAT12(local_280._2_1_,
                                                         CONCAT11(local_280._1_1_,
                                                                  (undefined1)local_280))));
                    puVar1[1] = CONCAT17(uStack_271,
                                         CONCAT25(uStack_273,CONCAT14(cStack_274,fStack_278)));
                    puVar1[2] = CONCAT44(fStack_26c,fStack_270);
                    puVar1[3] = CONCAT44(fStack_264,fStack_268);
                  }
                  uVar53 = uVar29 * 0x27d4eb2f + (int)local_2b0;
                  uVar53 = (uVar53 >> 0xd ^ uVar53) * 0x4bf19f61;
                  uVar53 = uVar53 >> 0x10 ^ uVar53;
                  fVar61 = local_110[0];
                  if (((uVar53 * -0x55555555 >> 7 | uVar53 * 0x56000000) < 0xaaaaab) &&
                     (lVar25 = *(longlong *)(local_120 + 0x8c8f8), lVar25 != 0x80)) {
                    *(longlong *)(local_120 + 0x8c8f8) = lVar25 + 1;
                    lVar25 = lVar25 * 0x20;
                    local_348[lVar25] = 2;
                    *(ulonglong *)(local_348 + lVar25 + 8) = local_190;
                    auVar76 = vpsllq_avx(ZEXT416(uVar29),0x20);
                    auVar76 = vpor_avx(auVar76,_DAT_180534020);
                    *(undefined1 (*) [16])(local_348 + lVar25 + 0x10) = auVar76;
                  }
                }
              }
            }
LAB_1804da445:
            local_110[0] = fVar61;
          }
        }
        FUN_1804e73c0(local_108,local_fc,local_f8,local_74c);
        FUN_1804d36f0(local_120);
        FUN_1804dcf70(local_108,local_120,local_fc,local_f8);
        uVar29 = local_280._3_4_;
        if ((*local_108 & 1) == 0) {
          uVar22 = FUN_180131cb0();
          cVar13 = FUN_1804e8330(local_108,local_fc,local_f8,uVar22);
          local_328 = '\x01';
          if ((cVar13 != '\0') &&
             (((*(longlong *)(local_120 + 0x8da60) != 0 || (*(longlong *)(local_120 + 0x8fab0) != 0)
               ) || (*(longlong *)(local_120 + 0x80048) != 0)))) {
            LOCK();
            *(longlong *)(local_108 + 0x1e8) = *(longlong *)(local_108 + 0x1e8) + 1;
            UNLOCK();
          }
          FUN_1804e4a60(local_178,local_350);
          FUN_1804e4a60(local_178,local_310);
          FUN_1804e4a60(local_178,local_3a0);
          FUN_1804e4a60(local_178,local_2f8);
          uVar29 = local_280._3_4_;
        }
LAB_1804d4bc7:
        local_280._3_4_ = uVar29;
        uVar29 = local_32c;
        uVar44 = local_330;
        pbVar49 = local_338;
        if (local_328 == '\0') {
          FUN_1804e8ca0(local_338,local_330,local_32c);
          lVar25 = FUN_180131cb0();
          *(longlong *)
           (((ulonglong)uVar29 % (ulonglong)*(uint *)(pbVar49 + 4)) * *(longlong *)(pbVar49 + 0xb8)
            * 0x90d20 + 0x38 +
           ((ulonglong)uVar44 % (ulonglong)*(uint *)(pbVar49 + 4)) * 0x90d20 +
           *(longlong *)(pbVar49 + 0xb0)) = lVar25 + 1000;
        }
        SRWLock = local_2f0;
      }
      ReleaseSRWLockExclusive(SRWLock);
    }
    else {
      FUN_1804e4890("terrain_generation_rejected"," reason=coordinate_overflow chunk_x=",&local_fc,
                    " chunk_y=",&local_f8);
    }
  }
LAB_1804d4c4b:
joined_r0x0001804d4c55:
  if (local_178 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)local_178 = *(int *)local_178 + -1;
    UNLOCK();
  }
  if (auStack_170 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)auStack_170 = *(int *)auStack_170 + -1;
    UNLOCK();
  }
  if (puStack_168 != (ushort *)0x0) {
    LOCK();
    *(int *)puStack_168 = *(int *)puStack_168 + -1;
    UNLOCK();
  }
  if (puStack_160 != (ushort *)0x0) {
    LOCK();
    *(int *)puStack_160 = *(int *)puStack_160 + -1;
    UNLOCK();
  }
  if (local_158 != (undefined1  [8])0x0) {
    LOCK();
    *(int *)local_158 = *(int *)local_158 + -1;
    UNLOCK();
  }
  if (puStack_150 != (ushort *)0x0) {
    LOCK();
    *(int *)puStack_150 = *(int *)puStack_150 + -1;
    UNLOCK();
  }
  if (puStack_148 != (ushort *)0x0) {
    LOCK();
    *(int *)puStack_148 = *(int *)puStack_148 + -1;
    UNLOCK();
  }
  if (puStack_140 != (ushort *)0x0) {
    LOCK();
    *(int *)puStack_140 = *(int *)puStack_140 + -1;
    UNLOCK();
  }
  if (local_138 != (ushort *)0x0) {
    LOCK();
    *(int *)local_138 = *(int *)local_138 + -1;
    UNLOCK();
  }
  return;
LAB_1804d3f20:
  lVar25 = lVar25 + 1;
  if (lVar25 == 0x40) goto LAB_1804d40c0;
  goto LAB_1804d3f2d;
LAB_1804d40c0:
  uVar42 = *(ulonglong *)(local_2b0 + 0x180c88);
  if (uVar42 < 0x20) {
    *(ulonglong *)(local_2b0 + 0x180c88) = uVar42 + 1;
  }
  else {
    uVar29 = FUN_18022ee10(local_2b0,&local_1960);
    uVar42 = (ulonglong)uVar29;
    if (uVar29 == 0xffffffff) {
      bVar4 = false;
      bVar54 = false;
      puVar52 = local_120;
      goto joined_r0x0001804d44ef;
    }
  }
  puVar33 = local_2b0;
  iVar35 = (int)uVar42;
  puVar47 = (ushort *)((uVar42 & 0xffffffff) * 0x180c0);
  puVar26 = local_2b0 + (uVar42 & 0xffffffff) * 0xc060 + 0xc014;
  iVar16 = _Mtx_lock();
  if (iVar16 == 0) {
    puVar47 = (ushort *)((longlong)puVar47 + (longlong)puVar33);
    if (*(int *)(puVar47 + 0xc03a) == 0x7fffffff) {
      puVar47[0xc03a] = 0xfffe;
      puVar47[0xc03b] = 0x7fff;
      std::_Throw_Cpp_error(6);
      goto LAB_1804d4e72;
    }
    *(PSRWLOCK *)puVar47 = local_2f0;
    *(byte *)(puVar47 + 0xc008) = 1;
    puVar47[0xc00a] = 1;
    puVar47[0xc00b] = 0;
    puVar47[0xc00c] = 1;
    puVar47[0xc00d] = 0;
    _Mtx_unlock(puVar26);
    puVar47[0xc00e] = 0xffff;
    puVar47[0xc00f] = 0xffff;
    uVar29 = *(uint *)(local_2b0 + 0x180c82);
    *(uint *)(puVar47 + 0xc010) = uVar29;
    if ((ulonglong)uVar29 != 0xffffffff) {
      *(int *)(local_2b0 + (ulonglong)uVar29 * 0xc060 + 0xc00e) = iVar35;
    }
    *(int *)(local_2b0 + 0x180c82) = iVar35;
    if (*(int *)(local_2b0 + 0x180c84) == -1) {
      *(int *)(local_2b0 + 0x180c84) = iVar35;
    }
    lVar25 = 0x40;
    puVar52 = local_120;
    do {
      uVar29 = (uint)puVar52;
      uVar42 = (ulonglong)(uVar29 & 0x3f);
      if ((((0xfffffffd < *(uint *)(local_2b0 + (ulonglong)(uVar29 & 0x3f) * 2 + 0x180c00)) ||
           (uVar42 = (ulonglong)(uVar29 + 1 & 0x3f),
           0xfffffffd < *(uint *)(local_2b0 + uVar42 * 2 + 0x180c00))) ||
          (uVar42 = (ulonglong)(uVar29 + 2 & 0x3f),
          0xfffffffd < *(uint *)(local_2b0 + uVar42 * 2 + 0x180c00))) ||
         (uVar42 = (ulonglong)(uVar29 + 3 & 0x3f),
         0xfffffffd < *(uint *)(local_2b0 + uVar42 * 2 + 0x180c00))) {
        *(int *)(local_2b0 + uVar42 * 2 + 0x180c00) = iVar35;
        break;
      }
      puVar52 = puVar52 + 4;
      lVar25 = lVar25 + -4;
    } while (lVar25 != 0);
    if ((local_1960 == (PSRWLOCK)0x0) || (local_1958 == '\0')) {
      FUN_1801233f0(1);
      puVar40 = local_2b0;
      goto LAB_1804d4e50;
    }
    ReleaseSRWLockExclusive(local_1960);
    local_1958 = '\0';
    puVar40 = (ushort *)0x0;
    FUN_18022f120(local_1a0 & 0xffffffff,local_180,puVar47 + 4);
    iVar16 = _Mtx_lock(puVar26);
    if (iVar16 != 0) goto LAB_1804d4eb2;
    if (*(int *)(puVar47 + 0xc03a) == 0x7fffffff) goto LAB_1804d4e86;
    puVar47[0xc00a] = 2;
    puVar47[0xc00b] = 0;
    _Mtx_unlock(puVar26);
    puVar33 = puVar47 + 0xc03c;
    _Cnd_broadcast(puVar33);
    puVar52 = local_120;
    uVar29 = (uint)(float)local_220;
    if ((local_3ec < (uint)(float)local_220) && (uVar17 = local_3ec, local_3e8 < (uint)pbVar49)) {
      do {
        if (local_3e8 < (uint)pbVar49) {
          puVar40 = (ushort *)
                    CONCAT71((int7)((ulonglong)puVar40 >> 8),
                             (uint)local_188 <= uVar17 || uVar17 < (uint)(float)local_190);
          if ((uint)local_188 > uVar17 && uVar17 >= (uint)(float)local_190) {
            puVar40 = (ushort *)(ulonglong)(local_3e8 << 6);
            uVar29 = local_3e8;
            do {
              if (uVar29 < uVar44 && uVar53 <= uVar29) {
                uVar42 = (ulonglong)((uint)puVar40 & 0xfc0 | uVar17 & 0x3f);
                lVar25 = (ulonglong)(uVar29 - local_3e8) * 6 + (ulonglong)(uVar17 - local_3ec);
                *(undefined8 *)(auStack_73c + lVar25 * 0x18) =
                     *(undefined8 *)(puVar47 + uVar42 * 0xc + 0xf);
                uVar22 = *(undefined8 *)(puVar47 + uVar42 * 0xc + 7 + 4);
                *(undefined8 *)(local_74c + lVar25 * 0x18) =
                     *(undefined8 *)(puVar47 + uVar42 * 0xc + 7);
                *(undefined8 *)(abStack_744 + lVar25 * 0x18) = uVar22;
                pbVar49 = (byte *)(ulonglong)local_3e0;
              }
              uVar29 = uVar29 + 1;
              puVar40 = (ushort *)(ulonglong)((uint)puVar40 + 0x40);
            } while (uVar29 < (uint)pbVar49);
            uVar29 = local_3e4;
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar29);
    }
    local_220 = CONCAT44(local_220._4_4_,uVar29);
    iVar16 = _Mtx_lock(puVar26);
    if (iVar16 != 0) goto LAB_1804d4e7c;
    if (*(int *)(puVar47 + 0xc03a) != 0x7fffffff) {
      *(int *)(puVar47 + 0xc00c) = *(int *)(puVar47 + 0xc00c) + -1;
      _Mtx_unlock(puVar26);
LAB_1804d4400:
      _Cnd_broadcast(puVar33);
      bVar4 = true;
      bVar54 = true;
joined_r0x0001804d44ef:
      if (local_1958 == '\x01') {
        ReleaseSRWLockExclusive(local_1960);
        bVar54 = bVar4;
      }
      if (bVar54) goto LAB_1804d3e50;
      goto LAB_1804d3ef2;
    }
  }
  else {
LAB_1804d4e72:
    std::_Throw_Cpp_error(5);
LAB_1804d4e7c:
    std::_Throw_Cpp_error(5);
LAB_1804d4e86:
    puVar47[0xc03a] = 0xfffe;
    puVar47[0xc03b] = 0x7fff;
    std::_Throw_Cpp_error(6);
  }
  puVar47[0xc03a] = 0xfffe;
  puVar47[0xc03b] = 0x7fff;
  std::_Throw_Cpp_error(6);
LAB_1804d4eb2:
  std::_Throw_Cpp_error(5);
  goto LAB_1804d4ebc;
LAB_1804d3e50:
  uVar29 = (int)local_180 + 1;
  puVar40 = local_350;
  uVar44 = (uint)local_1a0;
  goto LAB_1804d3e68;
LAB_1804d9360:
  lVar25 = lVar25 + 1;
  if (lVar25 == 0x40) goto LAB_1804d9540;
  goto LAB_1804d936d;
LAB_1804d9883:
  if ((((char)local_188 != '\0') || (bVar12 == 10)) ||
     (puVar40 = (ushort *)((longlong)local_1c0 + 1), (uVar44 & 0x1b) != 0)) {
    puVar40 = local_2e0;
    goto LAB_1804d998d;
  }
  goto LAB_1804d9280;
LAB_1804d9540:
  uVar42 = *(ulonglong *)(local_2b0 + 0x180c88);
  if (uVar42 < 0x20) {
    *(ulonglong *)(local_2b0 + 0x180c88) = uVar42 + 1;
  }
  else {
    uVar29 = FUN_18022ee10(local_2b0,&local_1b0);
    uVar42 = (ulonglong)uVar29;
    if (uVar29 == 0xffffffff) {
      bVar54 = false;
      uVar42 = local_190;
      pbVar49 = local_108;
      goto joined_r0x0001804d97c3;
    }
  }
  puVar33 = local_2b0;
  iVar35 = (int)uVar42;
  puVar51 = (ulonglong *)((uVar42 & 0xffffffff) * 0x180c0);
  puVar40 = local_2b0 + (uVar42 & 0xffffffff) * 0xc060 + 0xc014;
  iVar16 = _Mtx_lock(puVar40);
  if (iVar16 == 0) {
    puVar51 = (ulonglong *)((longlong)puVar51 + (longlong)puVar33);
    if (*(int *)((longlong)puVar51 + 0x18074) == 0x7fffffff) goto LAB_1804dc0ec;
    *puVar51 = local_220;
    *(byte *)(puVar51 + 0x3002) = 1;
    pbVar49 = (byte *)((longlong)puVar51 + 0x18014);
    pbVar49[0] = 1;
    pbVar49[1] = 0;
    pbVar49[2] = 0;
    pbVar49[3] = 0;
    pbVar49[4] = 1;
    pbVar49[5] = 0;
    pbVar49[6] = 0;
    pbVar49[7] = 0;
    _Mtx_unlock(puVar40);
    pbVar49 = (byte *)((longlong)puVar51 + 0x1801c);
    pbVar49[0] = 0xff;
    pbVar49[1] = 0xff;
    pbVar49[2] = 0xff;
    pbVar49[3] = 0xff;
    uVar44 = *(uint *)(puVar33 + 0x180c82);
    *(uint *)(puVar51 + 0x3004) = uVar44;
    if ((ulonglong)uVar44 != 0xffffffff) {
      *(int *)(puVar33 + (ulonglong)uVar44 * 0xc060 + 0xc00e) = iVar35;
    }
    *(int *)(puVar33 + 0x180c82) = iVar35;
    if (*(int *)(puVar33 + 0x180c84) == -1) {
      *(int *)(puVar33 + 0x180c84) = iVar35;
    }
    lVar25 = 0x40;
    uVar42 = uVar27;
    do {
      uVar44 = (uint)uVar42;
      uVar30 = (ulonglong)(uVar44 & 0x3f);
      if ((((0xfffffffd < *(uint *)(puVar33 + (ulonglong)(uVar44 & 0x3f) * 2 + 0x180c00)) ||
           (uVar30 = (ulonglong)(uVar44 + 1 & 0x3f),
           0xfffffffd < *(uint *)(puVar33 + uVar30 * 2 + 0x180c00))) ||
          (uVar30 = (ulonglong)(uVar44 + 2 & 0x3f),
          0xfffffffd < *(uint *)(puVar33 + uVar30 * 2 + 0x180c00))) ||
         (uVar30 = (ulonglong)(uVar44 + 3 & 0x3f),
         0xfffffffd < *(uint *)(puVar33 + uVar30 * 2 + 0x180c00))) {
        *(int *)(puVar33 + uVar30 * 2 + 0x180c00) = iVar35;
        break;
      }
      uVar42 = uVar42 + 4;
      lVar25 = lVar25 + -4;
    } while (lVar25 != 0);
    if ((local_1b0 == (PSRWLOCK)0x0) || (local_1a8 == '\0')) {
      FUN_1801233f0(1);
      goto LAB_1804dc0e2;
    }
    ReleaseSRWLockExclusive(local_1b0);
    local_1a8 = '\0';
    FUN_18022f120(local_190,local_1a0,puVar51 + 1,0);
    iVar16 = _Mtx_lock(puVar40);
    if (iVar16 != 0) goto LAB_1804dc101;
    if (*(int *)((longlong)puVar51 + 0x18074) == 0x7fffffff) goto LAB_1804dc10b;
    pbVar49 = (byte *)((longlong)puVar51 + 0x18014);
    pbVar49[0] = 2;
    pbVar49[1] = 0;
    pbVar49[2] = 0;
    pbVar49[3] = 0;
    _Mtx_unlock(puVar40);
    puVar31 = puVar51 + 0x300f;
    _Cnd_broadcast(puVar31);
    bVar12 = *(byte *)((longlong)puVar51 + local_180 * 0x18 + 0x1c);
    bVar3 = *(byte *)((longlong)puVar51 + local_180 * 0x18 + 0x1d);
    uVar44 = *(uint *)((longlong)puVar51 + local_180 * 0x18 + 0x22);
    iVar16 = _Mtx_lock(puVar40);
    if (iVar16 == 0) {
      local_188 = CONCAT44(local_188._4_4_,(uint)bVar3);
      if (*(int *)((longlong)puVar51 + 0x18074) != 0x7fffffff) {
        *(int *)(puVar51 + 0x3003) = (int)puVar51[0x3003] + -1;
        _Mtx_unlock(puVar40);
        uVar42 = local_190;
        pbVar49 = local_108;
LAB_1804d978f:
        _Cnd_broadcast(puVar31);
        bVar54 = true;
joined_r0x0001804d97c3:
        if (local_1a8 == '\x01') {
          ReleaseSRWLockExclusive(local_1b0);
        }
        uVar55 = auVar81._0_4_;
        if (bVar54) goto LAB_1804d9883;
        goto LAB_1804d9325;
      }
      goto LAB_1804dc12a;
    }
  }
  else {
LAB_1804dc0e2:
    std::_Throw_Cpp_error(5);
LAB_1804dc0ec:
    pbVar49 = (byte *)((longlong)puVar51 + 0x18074);
    pbVar49[0] = 0xfe;
    pbVar49[1] = 0xff;
    pbVar49[2] = 0xff;
    pbVar49[3] = 0x7f;
    std::_Throw_Cpp_error(6);
LAB_1804dc101:
    std::_Throw_Cpp_error(5);
LAB_1804dc10b:
    pbVar49 = (byte *)((longlong)puVar51 + 0x18074);
    pbVar49[0] = 0xfe;
    pbVar49[1] = 0xff;
    pbVar49[2] = 0xff;
    pbVar49[3] = 0x7f;
    std::_Throw_Cpp_error(6);
  }
  std::_Throw_Cpp_error(5);
LAB_1804dc12a:
  pbVar49 = (byte *)((longlong)puVar51 + 0x18074);
  pbVar49[0] = 0xfe;
  pbVar49[1] = 0xff;
  pbVar49[2] = 0xff;
  pbVar49[3] = 0x7f;
  std::_Throw_Cpp_error(6);
LAB_1804dc13f:
  std::_Throw_Cpp_error(5);
LAB_1804dc149:
  puVar40[0xc03a] = 0xfffe;
  puVar40[0xc03b] = 0x7fff;
  std::_Throw_Cpp_error(6);
LAB_1804dc15d:
  local_112 = 1;
  FUN_1801233f0(1);
LAB_1804dc16e:
  local_112 = 1;
  FUN_1801233f0(1);
LAB_1804dc17f:
  local_112 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804dc190:
  puVar40[0xc03a] = 0xfffe;
  puVar40[0xc03b] = 0x7fff;
  local_112 = 0;
  std::_Throw_Cpp_error(6);
LAB_1804dc1ab:
  local_112 = 0;
  std::_Throw_Cpp_error(5);
LAB_1804dc1bc:
  puVar40[0xc03a] = 0xfffe;
  puVar40[0xc03b] = 0x7fff;
  local_112 = 0;
  std::_Throw_Cpp_error(6);
  pcVar43 = (code *)swi(3);
  (*pcVar43)();
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java>
