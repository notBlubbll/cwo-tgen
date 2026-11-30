 === (GhidraScript)  
INFO  DecompTargets.java> 
undefined4
FUN_18025a040(longlong param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)
{
  byte *pbVar1;
  ushort *puVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  ushort uVar16;
  uint local_74;
  uint local_70;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  uVar14 = (param_4 + 0x9e3779b9 >> 0x10 ^ param_4 + 0x9e3779b9 ^ 0x3d) * 9;
  uVar10 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar10 = uVar10 >> 0xf ^ uVar10;
  local_60 = (ulonglong)(uVar10 % 6);
  uVar14 = (param_4 + 0x85ebca6b >> 0x10 ^ param_4 + 0x85ebca6b ^ 0x3d) * 9;
  uVar11 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  uVar11 = uVar11 >> 0xf ^ uVar11;
  cVar3 = param_5[1];
  uVar14 = uVar10 + 6 + (uVar10 / 6) * -6;
  if ((uVar11 & 1) == 0) {
    uVar14 = uVar10 % 6;
  }
  cVar6 = (char)uVar14 + -6;
  if (uVar14 < 6) {
    cVar6 = (char)uVar14;
  }
  local_58 = param_1;
  cVar6 = FUN_18025a810(param_1,(ulonglong)param_2,param_3,cVar3 == '\x01',0,*param_5,cVar6,param_4)
  ;
  local_68 = (ulonglong)param_2;
  local_50 = (ulonglong)param_3;
  local_48 = (ulonglong)param_4;
  FUN_180268700(&local_74,param_2,param_3,param_4,0,param_5);
  uVar5 = local_48;
  uVar4 = local_50;
  uVar15 = local_68;
  if (local_74 < local_6c + local_74) {
    if (local_70 < local_70 + local_6b) {
      uVar16 = ~(ushort)(0xf << ((local_6a & 7) << 2));
      uVar14 = local_74;
      do {
        uVar8 = uVar14 & 0x3f;
        bVar7 = (byte)(1 << (local_6a & 0x1f));
        uVar10 = local_70;
        if ((local_6b & 1) != 0) {
          uVar12 = (ulonglong)((local_70 & 0x3f) << 6 | uVar8);
          pbVar1 = (byte *)(param_1 + 0x16 + uVar12 * 0x18);
          *pbVar1 = *pbVar1 | bVar7;
          puVar2 = (ushort *)(param_1 + 10 + uVar12 * 0x18);
          *puVar2 = *puVar2 & uVar16;
          uVar10 = local_70 + 1;
        }
        if (local_6b != 1) {
          iVar13 = (local_70 + local_6b) - uVar10;
          uVar10 = uVar10 << 6;
          do {
            uVar12 = (ulonglong)(uVar10 & 0xfc0 | uVar8);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar12 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar12 * 0x18);
            *puVar2 = *puVar2 & uVar16;
            uVar12 = (ulonglong)(uVar10 + 0x40 & 0xfc0 | uVar8);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar12 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar12 * 0x18);
            *puVar2 = *puVar2 & uVar16;
            uVar10 = uVar10 + 0x80;
            iVar13 = iVar13 + -2;
          } while (iVar13 != 0);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != local_6c + local_74);
    }
  }
  uVar14 = (uint)local_50;
  uVar10 = (uint)local_68;
  if (cVar6 == '\x03') {
    uVar8 = uVar10;
  }
  else {
    uVar8 = uVar10 + 7;
    if (cVar6 == '\x02') {
      uVar14 = uVar14 + 0xe;
      goto LAB_18025a288;
    }
    if (cVar6 != '\x01') goto LAB_18025a288;
    uVar8 = uVar10 + 0xe;
  }
  uVar14 = uVar14 + 7;
LAB_18025a288:
  uVar12 = (ulonglong)((uVar14 & 0x3f) << 6 | uVar8 & 0x3f);
  bVar7 = '\x01' << (param_5[1] != '\x01' && cVar3 == '\x01');
  pbVar1 = (byte *)(param_1 + 0x16 + uVar12 * 0x18);
  *pbVar1 = *pbVar1 | bVar7;
  pbVar1 = (byte *)(param_1 + 0x17 + uVar12 * 0x18);
  *pbVar1 = *pbVar1 | bVar7;
  iVar13 = (int)local_60 + (uVar11 & 1) * 4;
  uVar10 = iVar13 + 1;
  uVar14 = iVar13 - 5U & 0xff;
  if (uVar10 < 6) {
    uVar14 = uVar10;
  }
  uVar9 = FUN_18025a810(local_58,local_68 & 0xffffffff,local_50 & 0xffffffff,param_5[1] != '\x01',1,
                        cVar6,(char)uVar14,(int)local_48);
  FUN_180268700(&local_74,uVar15 & 0xffffffff,uVar4 & 0xffffffff,uVar5 & 0xffffffff,1,param_5);
  uVar14 = local_6c + local_74;
  if (local_74 < uVar14) {
    if (local_70 < local_70 + local_6b) {
      uVar16 = ~(ushort)(0xf << ((local_6a & 7) << 2));
      do {
        uVar11 = local_74 & 0x3f;
        bVar7 = (byte)(1 << (local_6a & 0x1f));
        uVar10 = local_70;
        if ((local_6b & 1) != 0) {
          uVar15 = (ulonglong)((local_70 & 0x3f) << 6 | uVar11);
          pbVar1 = (byte *)(param_1 + 0x16 + uVar15 * 0x18);
          *pbVar1 = *pbVar1 | bVar7;
          puVar2 = (ushort *)(param_1 + 10 + uVar15 * 0x18);
          *puVar2 = *puVar2 & uVar16;
          uVar10 = local_70 + 1;
        }
        if (local_6b != 1) {
          iVar13 = (local_70 + local_6b) - uVar10;
          uVar10 = uVar10 << 6;
          do {
            uVar15 = (ulonglong)(uVar10 & 0xfc0 | uVar11);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar15 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar15 * 0x18);
            *puVar2 = *puVar2 & uVar16;
            uVar15 = (ulonglong)(uVar10 + 0x40 & 0xfc0 | uVar11);
            pbVar1 = (byte *)(param_1 + 0x16 + uVar15 * 0x18);
            *pbVar1 = *pbVar1 | bVar7;
            puVar2 = (ushort *)(param_1 + 10 + uVar15 * 0x18);
            *puVar2 = *puVar2 & uVar16;
            uVar10 = uVar10 + 0x80;
            iVar13 = iVar13 + -2;
          } while (iVar13 != 0);
        }
        local_74 = local_74 + 1;
      } while (local_74 != uVar14);
    }
  }
  return uVar9;
}
 (GhidraScript)  
INFO  DecompTargets.java> 