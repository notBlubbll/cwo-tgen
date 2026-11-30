 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1801b3ae0(longlong param_1,int param_2,int param_3)
{
  byte bVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar16;
  uint uVar15;
  int iVar18;
  uint uVar17;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  fVar9 = DAT_180513364;
  fVar8 = DAT_1804fe804;
  fVar7 = DAT_1804fe7c0;
  fVar6 = DAT_1804fbfc8;
  fVar5 = DAT_1804fb6e8;
  fVar4 = DAT_1804fb290;
  iVar16 = 0x18;
  if (0x18 < param_2) {
    iVar16 = param_2;
  }
  uVar15 = iVar16 - 0x18;
  iVar16 = 0x18;
  if (0x18 < param_3) {
    iVar16 = param_3;
  }
  iVar18 = 0x27;
  if (0x27 < param_2) {
    iVar18 = param_2;
  }
  uVar17 = iVar18 + 0x18;
  iVar18 = 0x27;
  if (0x27 < param_3) {
    iVar18 = param_3;
  }
  if (uVar15 <= uVar17) {
    lVar11 = param_1 + 6;
    fVar22 = DAT_180513360;
    if (iVar16 - 0x18U <= iVar18 + 0x18U) {
      uVar20 = 0;
      fVar22 = 0.0;
      uVar14 = uVar15;
      do {
        uVar19 = iVar16 * 0x40 - 0x600;
        iVar12 = (iVar16 - param_3) + -0x18;
        iVar13 = (iVar18 - iVar16) + 0x31;
        do {
          if ((float)(int)(uVar14 - param_2) * (float)(int)(uVar14 - param_2) +
              (float)iVar12 * (float)iVar12 <= DAT_1805129c0) {
            uVar10 = (ulonglong)(uVar19 & 0xfc0 | uVar14 & 0x3f);
            fVar22 = fVar22 + (float)((uint)*(byte *)(param_1 + 0x12 + uVar10 * 0x18) +
                                     (uint)*(ushort *)(lVar11 + uVar10 * 0x18));
            uVar20 = uVar20 + 1;
          }
          iVar12 = iVar12 + 1;
          uVar19 = uVar19 + 0x40;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        bVar21 = uVar14 != uVar17;
        uVar14 = uVar14 + 1;
      } while (bVar21);
      fVar22 = fVar22 / (float)uVar20;
    }
    if ((int)(iVar16 - 0x18U) <= (int)(iVar18 + 0x18U)) {
      do {
        uVar14 = iVar16 * 0x40 - 0x600;
        iVar12 = (iVar16 - param_3) + -0x18;
        iVar13 = (iVar18 - iVar16) + 0x31;
        do {
          fVar23 = (float)(int)(uVar15 - param_2) * (float)(int)(uVar15 - param_2) +
                   (float)iVar12 * (float)iVar12;
          if (fVar23 <= fVar9) {
            auVar24 = ZEXT416((uint)((SQRT(fVar23) + fVar7) * fVar8));
            auVar3 = vminss_avx(ZEXT416((uint)fVar4),auVar24);
            auVar24 = vcmpss_avx(auVar24,ZEXT816(0),1);
            fVar23 = (float)(~auVar24._0_4_ & auVar3._0_4_);
            uVar10 = (ulonglong)(uVar14 & 0xfc0 | uVar15 & 0x3f);
            uVar2 = *(ushort *)(lVar11 + uVar10 * 0x18);
            bVar1 = *(byte *)(param_1 + 0x12 + uVar10 * 0x18);
            fVar23 = fVar23 * fVar6 * fVar23 - fVar23 * (fVar23 + fVar23) * fVar23;
            fVar25 = (float)uVar2;
            *(short *)(lVar11 + uVar10 * 0x18) =
                 (short)(int)((fVar4 - fVar23) *
                              (((float)((uint)bVar1 + (uint)uVar2) + fVar22) * fVar5 - fVar25) +
                             fVar25);
            *(char *)(param_1 + 0x12 + uVar10 * 0x18) = (char)(int)(fVar23 * (float)bVar1);
          }
          iVar12 = iVar12 + 1;
          uVar14 = uVar14 + 0x40;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        bVar21 = uVar15 != uVar17;
        uVar15 = uVar15 + 1;
      } while (bVar21);
    }
  }
  return;
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
