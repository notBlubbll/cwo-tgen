 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_180484f70(int param_1,uint param_2,ulonglong *param_3,ulonglong *param_4,float param_5,
                  float param_6,float param_7)
{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar19 [12];
  undefined1 auVar18 [16];
  undefined1 in_ZMM6 [64];
  undefined1 unaff_000013c4 [12];
  auVar19 = in_ZMM6._4_12_;
  uVar2 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = (uVar2 >> 0xf ^ uVar2) + param_1;
  uVar2 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  *param_3 = DAT_18052fb30;
  *(undefined4 *)(param_3 + 1) = 0x42c80000;
  *param_4 = DAT_18052fb40;
  *(undefined4 *)(param_4 + 1) = 0;
  if (param_5 < DAT_1804fe5fc) {
    *param_3 = DAT_1804ff0a0;
    *(undefined4 *)(param_3 + 1) = 0x43a00000;
    *param_4 = *param_3;
    *(undefined4 *)(param_4 + 1) = 0x43a00000;
  }
  if (DAT_1804fe604 < param_6) {
    uVar2 = uVar2 >> 0xf ^ uVar2;
    uVar4 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uVar1 = *param_3;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar1;
    auVar6._4_4_ = DAT_1804fe704;
    auVar6._0_4_ = DAT_1804fe704;
    auVar6._8_4_ = DAT_1804fe704;
    auVar6._12_4_ = DAT_1804fe704;
    auVar6 = vsubps_avx(auVar6,auVar13);
    auVar18._0_4_ = param_6 * auVar6._0_4_;
    auVar18._4_4_ = param_6 * auVar6._4_4_;
    auVar18._8_4_ = param_6 * auVar6._8_4_;
    auVar18._12_4_ = param_6 * auVar6._12_4_;
    auVar19 = auVar18._4_12_;
    auVar14._0_4_ = (float)uVar1 + auVar18._0_4_;
    auVar14._4_4_ = (float)(uVar1 >> 0x20) + auVar18._4_4_;
    auVar14._8_4_ = auVar18._8_4_ + 0.0;
    auVar14._12_4_ = auVar18._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar14);
    *param_3 = uVar1;
    *(float *)(param_3 + 1) =
         *(float *)(param_3 + 1) +
         param_6 * ((float)((uVar4 >> 0xf ^ uVar4) % 0x50 + 0x8c) - *(float *)(param_3 + 1));
    uVar4 = (uVar2 + 1 >> 0x10 ^ uVar2 + 1 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uVar2 = uVar2 + 2;
    uVar1 = *param_4;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar1;
    auVar15._4_4_ = DAT_1804fe618;
    auVar15._0_4_ = DAT_1804fe618;
    auVar15._8_4_ = DAT_1804fe618;
    auVar15._12_4_ = DAT_1804fe618;
    auVar6 = vsubps_avx(auVar15,auVar11);
    auVar7._0_4_ = (float)uVar1 + param_6 * auVar6._0_4_;
    auVar7._4_4_ = (float)(uVar1 >> 0x20) + param_6 * auVar6._4_4_;
    auVar7._8_4_ = param_6 * auVar6._8_4_ + 0.0;
    auVar7._12_4_ = param_6 * auVar6._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar7);
    *param_4 = uVar1;
    *(float *)(param_4 + 1) =
         *(float *)(param_4 + 1) +
         param_6 * ((float)((uVar4 >> 0xf ^ uVar4) % 0x1e + 0x3c) - *(float *)(param_4 + 1));
  }
  else {
    uVar2 = uVar2 >> 0xf ^ uVar2;
  }
  if (DAT_1804fe5fc < param_7) {
    uVar4 = (uVar2 + 1 >> 0x10 ^ uVar2 + 1 ^ 0x3d) * 9;
    uVar3 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uVar4 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    auVar8._0_4_ = (float)((uVar4 >> 0xf ^ uVar4) % 0x37 + 200);
    auVar8._4_12_ = unaff_000013c4;
    uVar1 = *param_3;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar1;
    auVar6 = vblendps_avx(ZEXT816(0),auVar8,1);
    auVar6 = vsubps_avx(auVar6,auVar16);
    auVar9._0_4_ = (float)uVar1 + param_7 * auVar6._0_4_;
    auVar9._4_4_ = (float)(uVar1 >> 0x20) + param_7 * auVar6._4_4_;
    auVar9._8_4_ = param_7 * auVar6._8_4_ + 0.0;
    auVar9._12_4_ = param_7 * auVar6._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar9);
    *param_3 = uVar1;
    *(float *)(param_3 + 1) =
         *(float *)(param_3 + 1) +
         param_7 * ((float)((uVar3 >> 0xf ^ uVar3) % 200) - *(float *)(param_3 + 1));
    uVar4 = (uVar2 + 3 >> 0x10 ^ uVar2 + 3 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uVar2 = (uVar2 + 2 >> 0x10 ^ uVar2 + 2 ^ 0x3d) * 9;
    uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
    auVar12._0_4_ = (float)((uVar2 >> 0xf ^ uVar2) % 0x32 + 100);
    auVar12._4_12_ = auVar19;
    uVar1 = *param_4;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar1;
    auVar17._4_4_ = DAT_1804fe704;
    auVar17._0_4_ = DAT_1804fe704;
    auVar17._8_4_ = DAT_1804fe704;
    auVar17._12_4_ = DAT_1804fe704;
    auVar6 = vinsertps_avx(auVar17,auVar12,0x10);
    auVar6 = vsubps_avx(auVar6,auVar10);
    auVar5._0_4_ = (float)uVar1 + param_7 * auVar6._0_4_;
    auVar5._4_4_ = (float)(uVar1 >> 0x20) + param_7 * auVar6._4_4_;
    auVar5._8_4_ = param_7 * auVar6._8_4_ + 0.0;
    auVar5._12_4_ = param_7 * auVar6._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar5);
    *param_4 = uVar1;
    *(float *)(param_4 + 1) =
         *(float *)(param_4 + 1) +
         param_7 * ((float)((uVar4 >> 0xf ^ uVar4) % 0x37 + 200) - *(float *)(param_4 + 1));
    return;
  }
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 