// FUN_18024f9b0 @ 18024f9b0 size 1574\n// from decomp-zone-column.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
undefined8 * FUN_18024f9b0(undefined8 *param_1,int param_2,int param_3,longlong param_4)
{
  longlong lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 local_60 [8];
  char local_58;
  undefined1 local_54 [16];
  undefined4 local_44;
  local_54 = ZEXT816(0);
  local_44 = 0;
  FUN_180114f70(param_2,param_3,local_60);
  if ((byte)(local_58 - 0xfU) < 5) {
    auVar14._4_4_ = DAT_1804fb808;
    auVar14._0_4_ = DAT_1804fb808;
    auVar14._8_4_ = DAT_1804fb808;
    auVar14._12_4_ = DAT_1804fb808;
  }
  else {
    iVar7 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
    auVar16._0_4_ = iVar7 + (int)DAT_180502280;
    auVar16._4_4_ = iVar7 + DAT_180502280._4_4_;
    auVar16._8_4_ = iVar7 + _UNK_180502288;
    auVar16._12_4_ = iVar7 + _UNK_18050228c;
    auVar14 = vpsrld_avx(auVar16,0xd);
    auVar15._4_4_ = DAT_180501d50;
    auVar15._0_4_ = DAT_180501d50;
    auVar15._8_4_ = DAT_180501d50;
    auVar15._12_4_ = DAT_180501d50;
    auVar16 = vpmulld_avx(auVar14 ^ auVar16,auVar15);
    auVar15 = vpsrld_avx(auVar16,0x10);
    auVar15 = auVar15 ^ auVar16;
    auVar16 = vpshufd_avx(auVar15,0xf5);
    auVar19._4_4_ = DAT_180501a70;
    auVar19._0_4_ = DAT_180501a70;
    auVar19._8_4_ = DAT_180501a70;
    auVar19._12_4_ = DAT_180501a70;
    auVar16 = vpmuludq_avx(auVar16,auVar19);
    auVar14 = vpmuludq_avx(auVar15,auVar19);
    auVar14 = vpshufd_avx(auVar14,0xf5);
    auVar16 = vpblendd_avx2(auVar14,auVar16,10);
    auVar16 = vpsrld_avx(auVar16,5);
    auVar20._4_4_ = DAT_180501d54;
    auVar20._0_4_ = DAT_180501d54;
    auVar20._8_4_ = DAT_180501d54;
    auVar20._12_4_ = DAT_180501d54;
    auVar16 = vpmulld_avx(auVar16,auVar20);
    auVar16 = vpsubd_avx(auVar15,auVar16);
    auVar14._0_4_ = auVar16._0_4_ + DAT_180501af0;
    auVar14._4_4_ = auVar16._4_4_ + DAT_180501af0;
    auVar14._8_4_ = auVar16._8_4_ + DAT_180501af0;
    auVar14._12_4_ = auVar16._12_4_ + DAT_180501af0;
  }
  uVar6 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;
  iVar7 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  auVar17._4_4_ = DAT_180501d58;
  auVar17._0_4_ = DAT_180501d58;
  auVar17._8_4_ = DAT_180501d58;
  auVar17._12_4_ = DAT_180501d58;
  auVar16 = vpmaxud_avx(auVar14,auVar17);
  auVar3._0_4_ = auVar16._0_4_ + DAT_180501d5c;
  auVar3._4_4_ = auVar16._4_4_ + DAT_180501d5c;
  auVar3._8_4_ = auVar16._8_4_ + DAT_180501d5c;
  auVar3._12_4_ = auVar16._12_4_ + DAT_180501d5c;
  auVar18._4_4_ = DAT_180501d60;
  auVar18._0_4_ = DAT_180501d60;
  auVar18._8_4_ = DAT_180501d60;
  auVar18._12_4_ = DAT_180501d60;
  auVar16 = vpminud_avx(auVar3,auVar18);
  cVar2 = *(char *)(param_4 + 4);
  bVar4 = 1;
  iVar13 = auVar16._0_4_;
  iVar9 = auVar16._4_4_;
  if ((byte)(cVar2 - 0xfU) < 5) {
    if (iVar13 - 1U <= iVar13 + 0x14U) {
      if (iVar9 - 1U <= iVar9 + 0x14U) {
        uVar6 = iVar9 * 0x40;
        lVar1 = param_4 + 6;
        uVar10 = (ulonglong)(iVar13 - 1U);
        do {
          uVar11 = (uint)uVar10 & 0x3f;
          if (((((((*(ushort *)(lVar1 + (ulonglong)(uVar11 | (iVar9 - 1U & 0x3f) << 6) * 0x18) <
                    0x1fd) || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6) * 0x18) < 0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x40 & 0xfc0) * 0x18) < 0x1fd))
                || (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x80 & 0xfc0) * 0x18) < 0x1fd
                     || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0xc0 & 0xfc0) * 0x18) <
                         0x1fd)) ||
                    ((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x100 & 0xfc0) * 0x18) <
                      0x1fd || ((*(ushort *)
                                  (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x140 & 0xfc0) * 0x18) <
                                 0x1fd || (*(ushort *)
                                            (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x180 & 0xfc0) *
                                                     0x18) < 0x1fd)))))))) ||
               ((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x1c0 & 0xfc0) * 0x18) < 0x1fd ||
                (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x200 & 0xfc0) * 0x18) < 0x1fd
                  || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x240 & 0xfc0) * 0x18) <
                      0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x280 & 0xfc0) * 0x18) < 0x1fd)))
                ))) || (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x2c0 & 0xfc0) * 0x18) <
                          0x1fd || (*(ushort *)
                                     (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x300 & 0xfc0) * 0x18) <
                                    0x1fd)) ||
                        (((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x340 & 0xfc0) * 0x18) <
                           0x1fd || ((*(ushort *)
                                       (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x380 & 0xfc0) * 0x18)
                                      < 0x1fd ||
                                     (*(ushort *)
                                       (lVar1 + (ulonglong)(uVar11 | uVar6 + 0x3c0 & 0xfc0) * 0x18)
                                      < 0x1fd)))) ||
                         (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x400 & 0xfc0) * 0x18) <
                          0x1fd)))))) ||
             ((((*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x440 & 0xfc0) * 0x18) < 0x1fd ||
                (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x480 & 0xfc0) * 0x18) < 0x1fd))
               || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | uVar6 + 0x4c0 & 0xfc0) * 0x18) < 0x1fd))
              || (*(ushort *)(lVar1 + (ulonglong)(uVar11 | (iVar9 + 0x14U & 0x3f) << 6) * 0x18) <
                  0x1fd)))) {
            bVar4 = 0;
            break;
          }
          bVar12 = uVar10 < iVar13 + 0x14U;
          uVar10 = uVar10 + 1;
        } while (bVar12);
      }
    }
  }
  *param_1 = auVar16._0_8_;
  *(byte *)(param_1 + 1) = (byte)((uint)iVar7 >> 0x10) ^ (byte)iVar7;
  uVar6 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar6 = (uVar6 >> 0x10 ^ uVar6) % 100;
  if ((param_3 + param_2 & 1U) == 0) {
    cVar8 = '\x05';
    if (0x18 < uVar6) {
      cVar8 = (uVar6 < 0x32) * '\x02';
    }
  }
  else {
    cVar8 = '\x02' - (uVar6 < 0x55);
  }
  *(char *)((longlong)param_1 + 9) = cVar8;
  if ((bool)(bVar4 ^ 1 | cVar2 == '\r')) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_180255be0(iVar13,iVar9,param_4);
  }
  *(undefined1 *)((longlong)param_1 + 10) = uVar5;
  return param_1;
}
 (GhidraScript)  
INFO  DecompTargets.java>
