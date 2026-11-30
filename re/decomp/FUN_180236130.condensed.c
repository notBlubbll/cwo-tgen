// FUN_180236130 @ 180236130 size 4227\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
void FUN_180236130(int param_1,int param_2,longlong param_3,char param_4)
{
  ushort *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 auVar6 [16];
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  ulonglong uVar27;
  char cVar28;
  uint uVar29;
  int iVar30;
  longlong lVar31;
  ulonglong uVar32;
  uint uVar33;
  ulonglong uVar34;
  uint uVar35;
  ulonglong uVar36;
  char *pcVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_ZMM6 [64];
  undefined1 in_ZMM7 [64];
  char local_50a0;
  char acStack_509f [23];
  int local_5088;
  char local_5084 [24];
  int local_506c;
  char local_5068 [4096];
  uint local_4068 [2];
  char local_4060;
  undefined8 local_405c;
  undefined8 uStack_4054;
  undefined4 local_404c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;
  uStack_48 = 0x180236146;
  local_58 = in_ZMM7._0_16_;
  local_68 = in_ZMM6._0_16_;
  lVar18 = param_3 + 6;
  lVar16 = param_3 + 0x1a;
  lVar31 = 0;
  do {
    lVar26 = 0;
    do {
      if (((*(byte *)(lVar16 + -7 + lVar26) & 0xfe) == 2) ||
         (*(char *)(lVar16 + -2 + lVar26) == '\x01')) {
        if ((byte)(*(char *)(lVar16 + -6 + lVar26) - 1U) < 6) {
          *(undefined1 *)(lVar16 + -6 + lVar26) = 0;
        }
        *(byte *)(lVar16 + lVar26) = *(byte *)(lVar16 + lVar26) & 0xdf;
      }
      if ((*(char *)(lVar16 + -8 + lVar26) == '\0') &&
         (*(ushort *)(lVar16 + -0x14 + lVar26) < 0x1fe)) {
        *(undefined1 *)(lVar16 + -7 + lVar26) = 4;
      }
      lVar26 = lVar26 + 0x600;
    } while (lVar26 != 0x18000);
    lVar31 = lVar31 + 1;
    lVar16 = lVar16 + 0x18;
  } while (lVar31 != 0x40);
  lVar16 = param_3 + 0xc44;
  lVar31 = 1;
  do {
    lVar31 = lVar31 + 1;
    lVar26 = 0;
    do {
      if (*(char *)(lVar16 + -0x618 + lVar26) == '\a') {
        if ((byte)(*(char *)(lVar16 + -0xc30 + lVar26) - 1U) < 6) {
          *(undefined1 *)(lVar16 + -0xc30 + lVar26) = 0;
          if ((byte)(*(char *)(lVar16 + -0xc18 + lVar26) - 1U) < 6) goto LAB_18023635f;
LAB_18023627b:
          if (5 < (byte)(*(char *)(lVar16 + -0xc00 + lVar26) - 1U)) goto LAB_180236291;
LAB_18023637e:
          *(undefined1 *)(lVar16 + -0xc00 + lVar26) = 0;
          if ((byte)(*(char *)(lVar16 + -0x630 + lVar26) - 1U) < 6) goto LAB_18023639d;
LAB_1802362a7:
          if (5 < (byte)(*(char *)(lVar16 + -0x600 + lVar26) - 1U)) goto LAB_1802362bd;
LAB_1802363bc:
          *(undefined1 *)(lVar16 + -0x600 + lVar26) = 0;
          if ((byte)(*(char *)(lVar16 + -0x30 + lVar26) - 1U) < 6) goto LAB_1802363d8;
LAB_1802362d0:
          if (5 < (byte)(*(char *)(lVar16 + -0x18 + lVar26) - 1U)) goto LAB_1802362e3;
LAB_1802363f1:
          *(undefined1 *)(lVar16 + -0x18 + lVar26) = 0;
          cVar13 = *(char *)(lVar16 + lVar26);
        }
        else {
          if (5 < (byte)(*(char *)(lVar16 + -0xc18 + lVar26) - 1U)) goto LAB_18023627b;
LAB_18023635f:
          *(undefined1 *)(lVar16 + -0xc18 + lVar26) = 0;
          if ((byte)(*(char *)(lVar16 + -0xc00 + lVar26) - 1U) < 6) goto LAB_18023637e;
LAB_180236291:
          if (5 < (byte)(*(char *)(lVar16 + -0x630 + lVar26) - 1U)) goto LAB_1802362a7;
LAB_18023639d:
          *(undefined1 *)(lVar16 + -0x630 + lVar26) = 0;
          if ((byte)(*(char *)(lVar16 + -0x600 + lVar26) - 1U) < 6) goto LAB_1802363bc;
LAB_1802362bd:
          if (5 < (byte)(*(char *)(lVar16 + -0x30 + lVar26) - 1U)) goto LAB_1802362d0;
LAB_1802363d8:
          *(undefined1 *)(lVar16 + -0x30 + lVar26) = 0;
          if ((byte)(*(char *)(lVar16 + -0x18 + lVar26) - 1U) < 6) goto LAB_1802363f1;
LAB_1802362e3:
          cVar13 = *(char *)(lVar16 + lVar26);
        }
        if ((byte)(cVar13 - 1U) < 6) {
          *(undefined1 *)(lVar16 + lVar26) = 0;
        }
      }
      if ((((*(byte *)(lVar16 + -0x619 + lVar26) & 0xfe) == 2) &&
          (uVar19 = (uint)*(byte *)(lVar16 + -0x618 + lVar26), uVar19 < 0xc)) &&
         ((0xb80U >> (uVar19 & 0x1f) & 1) != 0)) {
        *(undefined1 *)(lVar16 + -0x618 + lVar26) = 0;
      }
      lVar26 = lVar26 + 0x600;
    } while (lVar26 != 0x17400);
    lVar16 = lVar16 + 0x18;
  } while (lVar31 != 0x3f);
  uVar34 = 0;
  memset(local_5068,0,0x1000);
  do {
    uVar32 = 0;
    do {
      uVar36 = uVar32 << 6 | uVar34;
      if (((local_5068[uVar36] == '\0') &&
          (lVar16 = lVar18 + uVar36 * 0x18, *(char *)(lVar16 + 0x12) == '\x01')) &&
         (((*(byte *)(lVar16 + 0xd) & 0xfe) == 2 && (*(char *)(lVar16 + 0xe) != '\n')))) {
        FUN_18023a9d0(local_5084,param_3,uVar34 & 0xffffffff,uVar32 & 0xffffffff,1);
        FUN_18023a9d0(&local_50a0,param_3,uVar34 & 0xffffffff,uVar32 & 0xffffffff,0);
        if ((local_5084[0] != '\0') || (local_50a0 == '\x01')) {
          local_4068[0] = (uint)uVar36;
          local_5068[uVar36] = '\x01';
          uVar19 = 1;
          uVar36 = 0;
          do {
            uVar22 = local_4068[uVar36];
            uVar24 = uVar22 & 0x3f;
            if (uVar24 != 0 && uVar22 < 0x1000) {
              uVar23 = (ulonglong)(uVar24 - 1 | uVar22 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar23 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar18 + uVar23 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar16 = (ulonglong)(uVar24 - 1) + (ulonglong)(uVar22 & 0xfc0),
                 local_5068[lVar16] == '\0')) {
                local_5068[lVar16] = '\x01';
                uVar23 = (ulonglong)uVar19;
                uVar19 = uVar19 + 1;
                local_4068[uVar23] = (uint)lVar16;
              }
            }
            if (uVar24 != 0x3f && uVar22 < 0x1000) {
              lVar16 = (ulonglong)uVar24 + 1;
              uVar23 = (ulonglong)((uint)lVar16 | uVar22 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar23 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar18 + uVar23 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar16 = lVar16 + (ulonglong)(uVar22 & 0xfc0), local_5068[lVar16] == '\0')) {
                local_5068[lVar16] = '\x01';
                uVar23 = (ulonglong)uVar19;
                uVar19 = uVar19 + 1;
                local_4068[uVar23] = (uint)lVar16;
              }
            }
            if (uVar22 - 0x40 < 0x1000) {
              uVar29 = (uVar22 & 0x1fc0) - 0x40;
              uVar23 = (ulonglong)(uVar29 & 0xfc0 | uVar24);
              if ((*(char *)(param_3 + 0x18 + uVar23 * 0x18) == '\x01') &&
                 ((*(byte *)(lVar18 + uVar23 * 0x18 + 0xd) & 0xfe) == 2)) {
                uVar29 = uVar29 | uVar24;
                if (local_5068[uVar29] == '\0') {
                  local_5068[uVar29] = '\x01';
                  uVar23 = (ulonglong)uVar19;
                  uVar19 = uVar19 + 1;
                  local_4068[uVar23] = uVar29;
                }
              }
            }
            if (uVar22 < 0xfc0) {
              uVar23 = (ulonglong)(uVar22 & 0xffffffc0) + 0x40;
              uVar27 = (ulonglong)((uint)uVar23 & 0xfc0 | uVar24);
              if (((*(char *)(param_3 + 0x18 + uVar27 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar18 + uVar27 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (uVar23 = uVar23 | uVar24, local_5068[uVar23] == '\0')) {
                local_5068[uVar23] = '\x01';
                uVar27 = (ulonglong)uVar19;
                uVar19 = uVar19 + 1;
                local_4068[uVar27] = (uint)uVar23;
              }
            }
            uVar36 = uVar36 + 1;
          } while (uVar36 < uVar19);
          pcVar37 = local_5084;
          if (local_5084[0] == '\0') {
            bVar11 = 1;
            if (local_50a0 == '\x01') goto LAB_18023672d;
LAB_180236452:
            FUN_18023b2b0(param_3,uVar34 & 0xffffffff,uVar32 & 0xffffffff);
          }
          else {
            bVar11 = FUN_18023b010(param_3,local_5084);
            if (local_50a0 == '\0') {
              if (bVar11 != 0) goto LAB_180236452;
            }
            else {
LAB_18023672d:
              bVar12 = FUN_18023b010(param_3,&local_50a0);
              if ((bVar11 & bVar12) != 0) goto LAB_180236452;
              if ((bVar12 == 0) && ((bVar11 != 0 || (local_5088 < local_506c)))) {
                pcVar37 = &local_50a0;
              }
            }
            FUN_18023b500(param_3,pcVar37);
            uVar19 = *(uint *)(pcVar37 + 4);
            iVar20 = *(int *)(pcVar37 + 8);
            if ((int)uVar19 <= iVar20) {
              iVar21 = *(int *)(pcVar37 + 0xc);
              if (pcVar37[1] == '\0') {
                iVar25 = uVar19 * 0x40 + -4;
                do {
                  iVar30 = iVar21;
                  if ((int)uVar19 < 0x40) {
                    do {
                      uVar22 = iVar30 - 4;
                      if ((int)uVar22 < 0x40 && -1 < (int)(uVar22 | uVar19)) {
                        local_5068[(uint)(iVar25 + iVar30)] = '\x01';
                      }
                      iVar30 = iVar30 + 1;
                    } while ((int)uVar22 < iVar21 + 4);
                  }
                  uVar19 = uVar19 + 1;
                  iVar25 = iVar25 + 0x40;
                } while ((int)uVar19 <= iVar20);
              }
              else {
                uVar22 = (iVar21 * 0x40 + uVar19) - 0x100;
                do {
                  if ((int)uVar19 < 0x40) {
                    uVar29 = iVar21 - 5;
                    uVar24 = uVar22;
                    do {
                      uVar29 = uVar29 + 1;
                      if (((int)uVar29 < 0x40) && (-1 < (int)(uVar29 | uVar19))) {
                        local_5068[uVar24] = '\x01';
                      }
                      uVar24 = uVar24 + 0x40;
                    } while ((int)uVar29 < iVar21 + 4);
                  }
                  uVar19 = uVar19 + 1;
                  uVar22 = uVar22 + 1;
                } while ((int)uVar19 <= iVar20);
              }
            }
          }
        }
      }
      uVar32 = uVar32 + 1;
    } while (uVar32 != 0x40);
    uVar34 = uVar34 + 1;
  } while (uVar34 != 0x40);
  lVar16 = param_3 + 0x19;
  lVar31 = 0;
  do {
    lVar26 = 0;
    do {
      if (((*(char *)(lVar16 + -1 + lVar26) == '\x01') &&
          ((*(byte *)(lVar16 + -6 + lVar26) & 0xfe) == 2)) &&
         (*(char *)(lVar16 + -5 + lVar26) != '\n')) {
        *(undefined2 *)(lVar16 + -1 + lVar26) = 0x400;
        *(undefined1 *)(lVar16 + -9 + lVar26) = 0;
      }
      lVar26 = lVar26 + 0x600;
    } while (lVar26 != 0x18000);
    lVar31 = lVar31 + 1;
    lVar16 = lVar16 + 0x18;
  } while (lVar31 != 0x40);
  FUN_18023b790(param_1);
  uVar19 = DAT_180502364;
  fVar10 = DAT_1804fe5a0;
  fVar9 = DAT_1804fe530;
  fVar8 = DAT_1804fb6e8;
  lVar16 = param_3 + 0x5ee;
  uVar22 = 0xffffffff;
  lVar31 = 0;
  auVar6 = ZEXT816(0);
  auVar39._4_4_ = DAT_180513278;
  auVar39._0_4_ = DAT_180513278;
  auVar39._8_4_ = DAT_180513278;
  auVar39._12_4_ = DAT_180513278;
  do {
    uVar34 = 0;
    lVar26 = lVar16;
    uVar24 = uVar22;
    do {
      lVar17 = uVar34 * 0x40 + lVar31;
      puVar1 = (ushort *)(lVar18 + lVar17 * 0x18);
      if (((*(byte *)(param_3 + 0x13 + lVar17 * 0x18) & 0xfe) == 2) || ((char)puVar1[9] == '\x01'))
      {
        lVar17 = 0;
        uVar29 = uVar22;
        uVar35 = uVar24;
        do {
          if (uVar29 < 0x40) {
            auVar38 = ZEXT416(uVar19);
            if (uVar34 - 1 < 0x40) {
              puVar2 = (ushort *)(lVar18 + (ulonglong)(uVar35 - 0x40) * 0x18);
              if ((((*(byte *)(param_3 + 0x13 + (ulonglong)(uVar35 - 0x40) * 0x18) & 0xfe) != 2) &&
                  ((char)puVar2[9] != '\x01')) &&
                 ((bVar11 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar11 - 3 &&
                  ((0x20 < bVar11 || ((0x110000002U >> ((ulonglong)(uint)bVar11 & 0x3f) & 1) == 0)))
                  ))) {
                auVar41 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * fVar10 + (float)*puVar2
                                        ));
                auVar40 = vmaxss_avx(auVar6,auVar41);
                auVar41 = vcmpss_avx(auVar38,auVar41,1);
                auVar41 = vblendvps_avx(ZEXT416((uint)(auVar40._0_4_ + fVar8)),auVar39,auVar41);
                *puVar2 = (ushort)(int)auVar41._0_4_;
              }
              auVar41 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar9)),auVar6);
              *(char *)(puVar2 + 6) = (char)(int)auVar41._0_4_;
            }
            puVar2 = (ushort *)(lVar18 + (ulonglong)uVar35 * 0x18);
            if (((((*(byte *)(param_3 + 0x13 + (ulonglong)uVar35 * 0x18) & 0xfe) != 2) &&
                 ((char)puVar2[9] != '\x01')) &&
                (bVar11 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar11 - 3)) &&
               ((0x20 < bVar11 || ((0x110000002U >> ((ulonglong)(uint)bVar11 & 0x3f) & 1) == 0)))) {
              auVar41 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * fVar10 + (float)*puVar2))
              ;
              auVar40 = vmaxss_avx(auVar6,auVar41);
              auVar41 = vcmpss_avx(auVar38,auVar41,1);
              auVar41 = vblendvps_avx(ZEXT416((uint)(auVar40._0_4_ + fVar8)),auVar39,auVar41);
              *puVar2 = (ushort)(int)auVar41._0_4_;
            }
            auVar41 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar9)),auVar6);
            *(char *)(puVar2 + 6) = (char)(int)auVar41._0_4_;
            if (uVar34 < 0x3f) {
              if ((((*(byte *)(lVar26 + 0xd + lVar17) & 0xfe) != 2) &&
                  (*(char *)(lVar26 + 0x12 + lVar17) != '\x01')) &&
                 ((bVar11 = *(byte *)(lVar26 + 0xf + lVar17), 0x15 < bVar11 - 3 &&
                  ((0x20 < bVar11 || ((0x110000002U >> ((ulonglong)(uint)bVar11 & 0x3f) & 1) == 0)))
                  ))) {
                auVar40 = ZEXT416((uint)(((float)*puVar1 - (float)*(ushort *)(lVar26 + lVar17)) *
                                         fVar10 + (float)*(ushort *)(lVar26 + lVar17)));
                auVar41 = vmaxss_avx(auVar6,auVar40);
                auVar38 = vcmpss_avx(auVar38,auVar40,1);
                auVar38 = vblendvps_avx(ZEXT416((uint)(auVar41._0_4_ + fVar8)),auVar39,auVar38);
                *(short *)(lVar26 + lVar17) = (short)(int)auVar38._0_4_;
              }
              auVar38 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar9)),auVar6);
              *(char *)(lVar26 + 0xc + lVar17) = (char)(int)auVar38._0_4_;
            }
          }
          lVar17 = lVar17 + 0x18;
          uVar35 = uVar35 + 1;
          uVar29 = uVar29 + 1;
        } while ((int)lVar17 != 0x48);
      }
      uVar34 = uVar34 + 1;
      lVar26 = lVar26 + 0x600;
      uVar24 = uVar24 + 0x40;
    } while (uVar34 != 0x40);
    lVar31 = lVar31 + 1;
    lVar16 = lVar16 + 0x18;
    uVar22 = uVar22 + 1;
  } while (lVar31 != 0x40);
  lVar16 = param_3 + 0x11;
  cVar13 = '\x01';
  lVar31 = 0;
  do {
    lVar31 = lVar31 + 1;
    lVar26 = 0;
    do {
      bVar11 = *(byte *)(lVar16 + 3 + lVar26);
      if (6 < bVar11) {
        cVar28 = *(char *)(lVar16 + lVar26);
        if (cVar28 == '\0') {
          *(char *)(lVar16 + lVar26) = cVar13;
          cVar14 = cVar13 + '\x01';
          cVar28 = cVar13;
          if (*(byte *)(lVar16 + 0x1b + lVar26) == bVar11) goto LAB_180236c33;
LAB_180236c0d:
          if (*(byte *)(lVar16 + 0x603 + lVar26) != bVar11) goto LAB_180236c17;
LAB_180236c42:
          *(char *)(lVar16 + 0x600 + lVar26) = cVar28;
          bVar12 = *(byte *)(lVar16 + 0x61b + lVar26);
          cVar13 = cVar14;
        }
        else {
          cVar14 = cVar13;
          if (*(byte *)(lVar16 + 0x1b + lVar26) != bVar11) goto LAB_180236c0d;
LAB_180236c33:
          *(char *)(lVar16 + 0x18 + lVar26) = cVar28;
          if (*(byte *)(lVar16 + 0x603 + lVar26) == bVar11) goto LAB_180236c42;
LAB_180236c17:
          bVar12 = *(byte *)(lVar16 + 0x61b + lVar26);
          cVar13 = cVar14;
        }
        if (bVar12 == bVar11) {
          *(char *)(lVar16 + 0x618 + lVar26) = cVar28;
        }
      }
      lVar26 = lVar26 + 0x600;
    } while (lVar26 != 0x17a00);
    lVar16 = lVar16 + 0x18;
  } while (lVar31 != 0x3f);
  lVar16 = param_3 + 0x11;
  lVar31 = 0;
  do {
    lVar31 = lVar31 + 1;
    lVar26 = 0;
    do {
      cVar28 = *(char *)(lVar16 + 4 + lVar26);
      if (cVar28 != '\0') {
        cVar14 = *(char *)(lVar16 + lVar26);
        if (cVar14 == '\0') {
          *(char *)(lVar16 + lVar26) = cVar13;
          cVar15 = cVar13 + '\x01';
          if (*(char *)(lVar16 + 0x1c + lVar26) == cVar28) goto LAB_180236cf0;
LAB_180236cbc:
          if (*(char *)(lVar16 + 0x604 + lVar26) != cVar28) goto LAB_180236cc6;
LAB_180236cff:
          *(char *)(lVar16 + 0x600 + lVar26) = cVar13;
          cVar14 = *(char *)(lVar16 + 0x61c + lVar26);
          cVar7 = cVar13;
        }
        else {
          cVar15 = cVar13;
          cVar13 = cVar14;
          if (*(char *)(lVar16 + 0x1c + lVar26) != cVar28) goto LAB_180236cbc;
LAB_180236cf0:
          *(char *)(lVar16 + 0x18 + lVar26) = cVar13;
          if (*(char *)(lVar16 + 0x604 + lVar26) == cVar28) goto LAB_180236cff;
LAB_180236cc6:
          cVar14 = *(char *)(lVar16 + 0x61c + lVar26);
          cVar7 = cVar13;
        }
        cVar13 = cVar15;
        if (cVar14 == cVar28) {
          *(char *)(lVar16 + 0x618 + lVar26) = cVar7;
        }
      }
      lVar26 = lVar26 + 0x600;
    } while (lVar26 != 0x17a00);
    lVar16 = lVar16 + 0x18;
    if (lVar31 == 0x3f) {
      local_405c = 0;
      uStack_4054 = 0;
      local_404c = 0;
      FUN_180114f70(param_1,param_2,local_4068);
      if ((byte)(local_4060 - 0xfU) < 5) {
        uVar19 = 0x10;
        uVar22 = 0x800;
      }
      else {
        uVar24 = param_2 * 0x40;
        uVar19 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xf935f0a2;
        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
        uVar22 = param_1 * 0x40;
        uVar29 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x52e81374;
        uVar29 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
        uVar35 = uVar24 + (uVar19 >> 0x10 ^ uVar19) % 0x3c + 2 ^ 0x20;
        uVar29 = (uVar29 >> 0x10 ^ uVar29) % 0x3c + uVar22 + 2 ^ 0x20;
        uVar19 = uVar22 + 0x3e;
        if (uVar29 < uVar22 + 0x3e) {
          uVar19 = uVar29;
        }
        if (uVar29 <= uVar22) {
          uVar19 = uVar22 + 1;
        }
        uVar22 = uVar24 + 0x3e;
        if (uVar35 < uVar24 + 0x3e) {
          uVar22 = uVar35;
        }
        if (uVar35 <= uVar24) {
          uVar22 = uVar24 + 1;
        }
        uVar22 = uVar22 << 6;
      }
      uVar35 = uVar19 & 0x3f;
      uVar24 = uVar22 & 0xfc0;
      uVar34 = (ulonglong)(uVar24 + uVar35);
      uVar5 = *(undefined2 *)(lVar18 + uVar34 * 0x18);
      uVar4 = *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18);
      uVar29 = uVar22 + 0xfc0 & 0xfc0;
      uVar33 = uVar19 - 1 & 0x3f;
      uVar32 = (ulonglong)(uVar29 + uVar33);
      *(undefined4 *)(param_3 + 8 + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar32 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar32 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar32 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar32 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar32 * 0x18) = 3;
      uVar32 = (ulonglong)(uVar33 + uVar24);
      *(undefined4 *)(param_3 + 8 + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar32 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar32 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar32 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar32 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar32 * 0x18) = 3;
      uVar22 = uVar22 + 0x40 & 0xfc0;
      uVar32 = (ulonglong)(uVar33 | uVar22);
      *(undefined4 *)(param_3 + 8 + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar32 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar32 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar32 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar32 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar32 * 0x18) = 3;
      uVar32 = (ulonglong)(uVar29 + uVar35);
      *(undefined4 *)(param_3 + 8 + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar32 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar32 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar32 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar32 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar32 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar32 * 0x18) = 3;
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar35 | uVar22);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar19 = uVar19 + 1 & 0x3f;
      uVar34 = (ulonglong)(uVar29 | uVar19);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar24 | uVar19);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar19 | uVar22);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar18 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      if (param_4 != '\0') {
        FUN_18023bfa0(param_1,param_2,param_3);
        iVar21 = param_1 * 0x165667b1;
        iVar20 = param_2 * 0x27d4eb2f;
        uVar19 = iVar21 + iVar20 + 0xa6029621;
        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
        if ((uVar19 >> 0x10 ^ uVar19) % 100 < 0x20) {
          FUN_18023cac0(param_1,param_2,param_3);
        }
        uVar19 = iVar21 + iVar20 + 0x20267e08;
        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
        uVar19 = uVar19 >> 0x10 ^ uVar19;
        if (uVar19 % 100 < 0x1a) {
          FUN_18023dc10(param_1,param_2,param_3,uVar19,0);
        }
        uVar19 = iVar21 + iVar20 + 0x445d4a5a;
        uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
        uVar19 = uVar19 >> 0x10 ^ uVar19;
        if (uVar19 % 100 < 0x1a) {
          FUN_18023dc10(param_1,param_2,param_3,uVar19,1);
        }
        FUN_18023e950(param_1,param_2,param_3);
      }
      lVar18 = 1;
      do {
        lVar18 = lVar18 + 1;
        lVar16 = 0xc2b;
        do {
          if (((*(char *)(param_3 + -0x600 + lVar16) == '\x01') &&
              (*(char *)(param_3 + -0x5ff + lVar16) == '\0')) &&
             (*(char *)(param_3 + -0x5fe + lVar16) == '\0')) {
            bVar11 = *(byte *)(param_3 + -0x618 + lVar16);
            bVar12 = *(byte *)(param_3 + -0x5e8 + lVar16);
            if ((((byte)(bVar11 - 5) < 5) && ((bVar12 & 0xfe) == 2)) ||
               (((bVar11 & 0xfe) == 2 && ((byte)(bVar12 - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar16);
              *pbVar3 = *pbVar3 | 1;
            }
            bVar11 = *(byte *)(param_3 + -0xc00 + lVar16);
            if ((((byte)(bVar11 - 5) < 5) && ((*(byte *)(param_3 + lVar16) & 0xfe) == 2)) ||
               (((bVar11 & 0xfe) == 2 && ((byte)(*(byte *)(param_3 + lVar16) - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar16);
              *pbVar3 = *pbVar3 | 2;
            }
          }
          lVar16 = lVar16 + 0x600;
        } while (lVar16 != 0x1802b);
        param_3 = param_3 + 0x18;
      } while (lVar18 != 0x3f);
      return;
    }
  } while( true );
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)
