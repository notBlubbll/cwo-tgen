 === (GhidraScript)  
INFO  DecompTargets.java> 
undefined8 FUN_1804b0ae0(undefined8 param_1,longlong param_2,uint param_3,uint param_4,int param_5)
{
  undefined8 *puVar1;
  ulonglong *puVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  ulonglong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  longlong lVar37;
  uint uVar38;
  longlong lVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  byte *pbVar45;
  ulonglong uVar46;
  uint uVar47;
  ulonglong uVar48;
  longlong lVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  bool bVar52;
  bool bVar53;
  bool bVar54;
  bool bVar55;
  undefined8 uVar56;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  if (*(int *)(param_2 + 0x10) == -1) {
    iVar7 = FUN_1802997b0(&DAT_18072ef68,0,&DAT_18072ee90);
    *(int *)(param_2 + 0x10) = iVar7;
    if (iVar7 == -1) {
      return 0;
    }
  }
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0624) = *(int *)(DAT_18061d600 + 0x100f0624) + 1;
  UNLOCK();
  uVar51 = (ulonglong)*(uint *)(param_2 + 0x10) % (ulonglong)DAT_18073a42c;
  uVar50 = 0;
  if (0 < param_5) {
    iVar7 = (int)uVar51 * 0xc000;
    lVar16 = ((ulonglong)*(uint *)(param_2 + 0x10) / (ulonglong)DAT_18073a42c) * 0x150;
    lVar39 = *(longlong *)(&DAT_180739a68 + lVar16) + uVar51 * 0x30000;
    lVar37 = uVar51 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar16);
    lVar49 = uVar51 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar16);
    iVar8 = param_5 + param_3;
    lVar16 = param_2 + 0x14;
    uVar51 = 0;
    uVar50 = 0;
    do {
      uVar18 = param_3 - 0x23;
      iVar19 = param_3 + 0x4c;
      uVar20 = param_3 - 0x24;
      iVar21 = param_3 + 0x4b;
      uVar22 = param_3 - 0x22;
      iVar23 = param_3 + 0x4d;
      uVar4 = param_3 & 0xff;
      param_3 = param_3 + 1;
      uVar24 = (param_3 & 0xff) + 0x5000000;
      uVar9 = (param_3 & 0xff) + 0x4000000;
      uVar12 = param_4;
      do {
        uVar30 = uVar12 - 0x23;
        iVar42 = 0;
        iVar35 = 0;
        if (0xffffffda < uVar30 && 0xffffffda < uVar18) {
          iVar35 = *(int *)(param_2 + 0x50384 + (ulonglong)(uVar12 * 0x25 + iVar19) * 4);
        }
        bVar52 = uVar20 < 0xffffffdb;
        if (!bVar52 && uVar30 >= 0xffffffdb) {
          iVar42 = *(int *)(param_2 + 0x50384 + (ulonglong)(uVar12 * 0x25 + iVar21) * 4);
        }
        bVar53 = uVar22 < 0xffffffdb;
        if (iVar42 < iVar35) {
          iVar35 = iVar42;
        }
        iVar40 = 0;
        iVar42 = 0;
        if (!bVar53 && uVar30 >= 0xffffffdb) {
          iVar42 = *(int *)(param_2 + 0x50384 + (ulonglong)(uVar12 * 0x25 + iVar23) * 4);
        }
        if (iVar42 < iVar35) {
          iVar35 = iVar42;
        }
        bVar54 = uVar12 - 0x24 < 0xffffffdb;
        if (!bVar54 && uVar18 >= 0xffffffdb) {
          iVar40 = *(int *)(param_2 + 0x50384 + (ulonglong)((uVar12 - 1) * 0x25 + iVar19) * 4);
        }
        if (iVar40 < iVar35) {
          iVar35 = iVar40;
        }
        uVar47 = uVar12 + 1;
        bVar55 = uVar12 - 0x22 < 0xffffffdb;
        uVar43 = (ulonglong)(uVar12 + uVar47 * 0x24 + 1 + iVar19);
        iVar42 = 0;
        if (!bVar55 && uVar18 >= 0xffffffdb) {
          iVar42 = *(int *)(param_2 + 0x50384 + uVar43 * 4);
        }
        if (0xffffffda < uVar30 && 0xffffffda < uVar18) {
          iVar40 = uVar12 * 0x25;
          uVar44 = (ulonglong)(uint)(iVar19 + iVar40);
          pbVar45 = (byte *)(uVar44 * 3 + lVar16);
          uVar46 = (ulonglong)(uint)(iVar21 + iVar40);
          uVar38 = (uVar12 & 0xff) * 0x100;
          uVar10 = uVar38 | uVar4 + 0x1000000;
          uVar41 = (uVar47 & 0xff) * 0x100;
          uVar11 = uVar41 | uVar4 + 0x1000000;
          uVar48 = (ulonglong)(uint)(iVar40 + iVar23);
          uVar17 = (ulonglong)((uVar12 - 1) * 0x25 + iVar19);
          uVar12 = uVar38 | uVar4 + 0x3000000;
          uVar13 = uVar38 | (param_3 & 0xff) + 0x3000000;
          uVar14 = uVar41 | uVar4 + 0x2000000;
          uVar15 = uVar41 | (param_3 & 0xff) + 0x2000000;
          uVar31 = uVar38 + (param_3 & 0xff);
          uVar25 = (param_3 & 0xff) + uVar41;
          if (iVar42 < iVar35) {
            iVar35 = iVar42;
          }
          iVar42 = iVar35 + -1;
          iVar40 = iVar35 * 0x559;
          uVar36 = iVar35 << 0x10;
          do {
            iVar40 = iVar40 + 0x559;
            iVar26 = *(int *)(param_2 + 0x50384 + uVar44 * 4);
            uVar32 = (iVar42 - iVar26) + 1;
            pbVar28 = pbVar45;
            if ((int)uVar32 < 0) {
LAB_1804b1037:
              uVar32 = (uint)pbVar28[2];
              bVar6 = pbVar28[1];
              bVar3 = *pbVar28;
              if (bVar6 == 0 && bVar3 == 0) {
                if (uVar32 == 0) goto LAB_1804b0fd0;
                bVar6 = 0;
              }
              if (bVar52 || uVar30 < 0xffffffdb) {
LAB_1804b10d2:
                uVar33 = (uint)uVar51;
                if (0xbffb < uVar33) break;
                *(uint *)(lVar39 + uVar51 * 4) = uVar36 & 0xff0000 | uVar10;
                iVar26 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar32 << 0x10) + -0x1000000;
                *(int *)(lVar37 + uVar51 * 4) = iVar26;
                uVar34 = uVar36 + 0x10000 & 0xff0000;
                *(uint *)(lVar39 + 4 + uVar51 * 4) = uVar34 | uVar10;
                *(int *)(lVar37 + 4 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 8 + uVar51 * 4) = uVar34 | uVar11;
                *(int *)(lVar37 + 8 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 0xc + uVar51 * 4) = uVar36 & 0xff0000 | uVar11;
                *(int *)(lVar37 + 0xc + uVar51 * 4) = iVar26;
                uVar56 = FUN_1804b1b80(iVar26,param_2,lVar39 + uVar51 * 4,uVar51 * 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar37);
                FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar37);
                iVar26 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar33 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 1) * 4) = uVar33 + 1 + iVar7;
                iVar27 = uVar33 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 2) * 4) = iVar27;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 3) * 4) = uVar33 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 4) * 4) = iVar27;
                uVar50 = (ulonglong)(iVar26 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 5) * 4) = uVar33 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar33 + 4);
              }
              else {
                iVar26 = *(int *)(param_2 + 0x50384 + uVar46 * 4);
                uVar33 = (iVar42 - iVar26) + 1;
                uVar29 = uVar46;
                if (-1 < (int)uVar33) {
                  if (0x4f < uVar33) goto LAB_1804b10d2;
                  uVar29 = ((iVar40 + iVar26 * -0x559) - 0x559) + uVar46;
                }
                lVar5 = uVar29 * 3;
                if (((*(char *)(lVar16 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b10d2;
              }
              if (bVar53 || uVar30 < 0xffffffdb) {
LAB_1804b1299:
                uVar33 = (uint)uVar51;
                if (0xbffb < uVar33) break;
                *(uint *)(lVar39 + uVar51 * 4) = uVar31 + (uVar36 & 0xff0000);
                iVar26 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar32 << 0x10) + -0x1000000;
                *(int *)(lVar37 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 4 + uVar51 * 4) = uVar36 & 0xff0000 | uVar25;
                *(int *)(lVar37 + 4 + uVar51 * 4) = iVar26;
                uVar34 = uVar36 + 0x10000 & 0xff0000;
                *(uint *)(lVar39 + 8 + uVar51 * 4) = uVar25 + uVar34;
                *(int *)(lVar37 + 8 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 0xc + uVar51 * 4) = uVar34 | uVar31;
                *(int *)(lVar37 + 0xc + uVar51 * 4) = iVar26;
                uVar56 = FUN_1804b1b80(iVar26,param_2,lVar39 + uVar51 * 4,uVar51 * 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar37);
                FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar37);
                iVar26 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar33 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 1) * 4) = uVar33 + 1 + iVar7;
                iVar27 = uVar33 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 2) * 4) = iVar27;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 3) * 4) = uVar33 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 4) * 4) = iVar27;
                uVar50 = (ulonglong)(iVar26 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 5) * 4) = uVar33 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar33 + 4);
              }
              else {
                iVar26 = *(int *)(param_2 + 0x50384 + uVar48 * 4);
                uVar33 = (iVar42 - iVar26) + 1;
                uVar29 = uVar48;
                if (-1 < (int)uVar33) {
                  if (0x4f < uVar33) goto LAB_1804b1299;
                  uVar29 = ((iVar40 + iVar26 * -0x559) - 0x559) + uVar48;
                }
                lVar5 = uVar29 * 3;
                if (((*(char *)(lVar16 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b1299;
              }
              if (bVar54 || uVar18 < 0xffffffdb) {
LAB_1804b1459:
                uVar33 = (uint)uVar51;
                if (0xbffb < uVar33) break;
                *(uint *)(lVar39 + uVar51 * 4) = uVar36 & 0xff0000 | uVar12;
                iVar26 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar32 << 0x10) + -0x1000000;
                *(int *)(lVar37 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 4 + uVar51 * 4) = uVar36 & 0xff0000 | uVar13;
                *(int *)(lVar37 + 4 + uVar51 * 4) = iVar26;
                uVar34 = uVar36 + 0x10000 & 0xff0000;
                *(uint *)(lVar39 + 8 + uVar51 * 4) = uVar34 | uVar13;
                *(int *)(lVar37 + 8 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 0xc + uVar51 * 4) = uVar34 | uVar12;
                *(int *)(lVar37 + 0xc + uVar51 * 4) = iVar26;
                uVar56 = FUN_1804b1b80(iVar26,param_2,lVar39 + uVar51 * 4,uVar51 * 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar37);
                FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar37);
                iVar26 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar33 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 1) * 4) = uVar33 + 1 + iVar7;
                iVar27 = uVar33 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 2) * 4) = iVar27;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 3) * 4) = uVar33 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 4) * 4) = iVar27;
                uVar50 = (ulonglong)(iVar26 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 5) * 4) = uVar33 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar33 + 4);
              }
              else {
                iVar26 = *(int *)(param_2 + 0x50384 + uVar17 * 4);
                uVar33 = (iVar42 - iVar26) + 1;
                uVar29 = uVar17;
                if (-1 < (int)uVar33) {
                  if (0x4f < uVar33) goto LAB_1804b1459;
                  uVar29 = ((iVar40 + iVar26 * -0x559) - 0x559) + uVar17;
                }
                lVar5 = uVar29 * 3;
                if (((*(char *)(lVar16 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b1459;
              }
              if (bVar55 || uVar18 < 0xffffffdb) {
LAB_1804b161e:
                uVar33 = (uint)uVar51;
                if (0xbffb < uVar33) break;
                *(uint *)(lVar39 + uVar51 * 4) = uVar36 & 0xff0000 | uVar14;
                iVar26 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar32 << 0x10) + -0x1000000;
                *(int *)(lVar37 + uVar51 * 4) = iVar26;
                uVar34 = uVar36 + 0x10000 & 0xff0000;
                *(uint *)(lVar39 + 4 + uVar51 * 4) = uVar34 | uVar14;
                *(int *)(lVar37 + 4 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 8 + uVar51 * 4) = uVar34 | uVar15;
                *(int *)(lVar37 + 8 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 0xc + uVar51 * 4) = uVar36 & 0xff0000 | uVar15;
                *(int *)(lVar37 + 0xc + uVar51 * 4) = iVar26;
                uVar56 = FUN_1804b1b80(iVar26,param_2,lVar39 + uVar51 * 4,uVar51 * 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar37);
                FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar37);
                iVar26 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar33 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 1) * 4) = uVar33 + 1 + iVar7;
                iVar27 = uVar33 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 2) * 4) = iVar27;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 3) * 4) = uVar33 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 4) * 4) = iVar27;
                uVar50 = (ulonglong)(iVar26 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 5) * 4) = uVar33 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar33 + 4);
              }
              else {
                iVar26 = *(int *)(param_2 + 0x50384 + uVar43 * 4);
                uVar33 = (iVar42 - iVar26) + 1;
                uVar29 = uVar43;
                if (-1 < (int)uVar33) {
                  if (0x4f < uVar33) goto LAB_1804b161e;
                  uVar29 = ((iVar40 + iVar26 * -0x559) - 0x559) + uVar43;
                }
                lVar5 = uVar29 * 3;
                if (((*(char *)(lVar16 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b161e;
              }
              iVar26 = *(int *)(param_2 + 0x50384 + uVar44 * 4);
              pbVar28 = pbVar45;
              if (iVar42 - iVar26 < 0) {
LAB_1804b17be:
                if (((*pbVar28 == 0) && (pbVar28[1] == 0)) && (pbVar28[2] == 0)) goto LAB_1804b17db;
              }
              else {
                if ((uint)(iVar42 - iVar26) < 0x50) {
                  pbVar28 = (byte *)((((iVar26 * -0x559 + iVar40) - 0xab2) + uVar44) * 3 + lVar16);
                  goto LAB_1804b17be;
                }
LAB_1804b17db:
                uVar33 = (uint)uVar51;
                if (0xbffb < uVar33) break;
                uVar34 = uVar36 & 0xff0000;
                *(uint *)(lVar39 + uVar51 * 4) = uVar34 | uVar38 | uVar4 + 0x5000000;
                iVar26 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar32 << 0x10) + -0x1000000;
                *(int *)(lVar37 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 4 + uVar51 * 4) = uVar34 | uVar41 | uVar4 + 0x5000000;
                *(int *)(lVar37 + 4 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 8 + uVar51 * 4) = uVar34 | uVar41 | uVar24;
                *(int *)(lVar37 + 8 + uVar51 * 4) = iVar26;
                *(uint *)(lVar39 + 0xc + uVar51 * 4) = uVar34 | uVar38 | uVar24;
                *(int *)(lVar37 + 0xc + uVar51 * 4) = iVar26;
                uVar56 = FUN_1804b1b80(iVar26,param_2,lVar39 + uVar51 * 4,uVar51 * 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar37);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar37);
                FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar37);
                iVar26 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar33 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 1) * 4) = uVar33 + 1 + iVar7;
                iVar27 = uVar33 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 2) * 4) = iVar27;
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 3) * 4) = uVar33 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar26 + 4) * 4) = iVar27;
                uVar50 = (ulonglong)(iVar26 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar26 + 5) * 4) = uVar33 + iVar7 + 3;
                iVar26 = *(int *)(param_2 + 0x50384 + uVar44 * 4);
                uVar51 = (ulonglong)(uVar33 + 4);
              }
              uVar33 = (iVar42 - iVar26) + 2;
              pbVar28 = pbVar45;
              if ((int)uVar33 < 0) {
LAB_1804b1963:
                if (((*pbVar28 != 0) || (pbVar28[1] != 0)) || (pbVar28[2] != 0)) goto LAB_1804b0fd0;
              }
              else if (uVar33 < 0x50) {
                pbVar28 = (byte *)(((uint)(iVar26 * -0x559 + iVar40) + uVar44) * 3 + lVar16);
                goto LAB_1804b1963;
              }
              uVar33 = (uint)uVar51;
              if (0xbffb < uVar33) break;
              uVar34 = uVar36 + 0x10000 & 0xff0000;
              *(uint *)(lVar39 + uVar51 * 4) = uVar34 | uVar38 | uVar4 | 0x4000000;
              iVar26 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar32 << 0x10) + -0x1000000;
              *(int *)(lVar37 + uVar51 * 4) = iVar26;
              *(uint *)(lVar39 + 4 + uVar51 * 4) = uVar34 | uVar38 | uVar9;
              *(int *)(lVar37 + 4 + uVar51 * 4) = iVar26;
              *(uint *)(lVar39 + 8 + uVar51 * 4) = uVar34 | uVar41 | uVar9;
              *(int *)(lVar37 + 8 + uVar51 * 4) = iVar26;
              *(uint *)(lVar39 + 0xc + uVar51 * 4) = uVar34 | uVar41 | uVar4 | 0x4000000;
              *(int *)(lVar37 + 0xc + uVar51 * 4) = iVar26;
              uVar56 = FUN_1804b1b80(iVar26,param_2,lVar39 + uVar51 * 4,uVar51 * 4 + lVar37);
              uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 4,uVar51 * 4 + 4 + lVar37)
              ;
              uVar56 = FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 8,uVar51 * 4 + 8 + lVar37)
              ;
              FUN_1804b1b80(uVar56,param_2,lVar39 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar37);
              iVar26 = (int)uVar50;
              *(uint *)(lVar49 + uVar50 * 4) = uVar33 + iVar7;
              *(uint *)(lVar49 + (ulonglong)(iVar26 + 1) * 4) = uVar33 + 1 + iVar7;
              iVar27 = uVar33 + 2 + iVar7;
              *(int *)(lVar49 + (ulonglong)(iVar26 + 2) * 4) = iVar27;
              *(uint *)(lVar49 + (ulonglong)(iVar26 + 3) * 4) = uVar33 + iVar7;
              *(int *)(lVar49 + (ulonglong)(iVar26 + 4) * 4) = iVar27;
              uVar50 = (ulonglong)(iVar26 + 6);
              *(uint *)(lVar49 + (ulonglong)(iVar26 + 5) * 4) = uVar33 + iVar7 + 3;
              uVar51 = (ulonglong)(uVar33 + 4);
            }
            else if (uVar32 < 0x50) {
              pbVar28 = (byte *)((((iVar26 * -0x559 + iVar40) - 0x559) + uVar44) * 3 + lVar16);
              goto LAB_1804b1037;
            }
LAB_1804b0fd0:
            iVar42 = iVar42 + 1;
            uVar36 = uVar36 + 0x10000;
          } while (iVar42 < iVar35 + 0x4f);
        }
        uVar12 = uVar47;
      } while ((int)uVar47 < (int)(param_5 + param_4));
    } while ((int)param_3 < iVar8);
  }
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0624) = *(int *)(DAT_18061d600 + 0x100f0624) + -1;
  UNLOCK();
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0628) = *(int *)(DAT_18061d600 + 0x100f0628) + 1;
  UNLOCK();
  uVar4 = *(uint *)(param_2 + 0x10);
  FUN_18027dec0(&DAT_18071e5b0,&local_60,uVar4,uVar50);
  puVar1 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar4 * 0x20);
  *puVar1 = local_60;
  puVar1[1] = uStack_58;
  puVar1[2] = uStack_50;
  puVar1[3] = uStack_48;
  LOCK();
  puVar2 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar4 >> 6) * 8);
  *puVar2 = *puVar2 | 1L << ((byte)uVar4 & 0x3f);
  UNLOCK();
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0628) = *(int *)(DAT_18061d600 + 0x100f0628) + -1;
  UNLOCK();
  return CONCAT71((int7)(uVar50 >> 8),1);
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
