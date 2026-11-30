 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1802517f0(byte *param_1,int param_2,int param_3,longlong param_4)
{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  byte local_a4;
  uint local_a0;
  byte local_9c;
  uint local_98;
  byte local_94;
  byte local_90;
  byte local_8c;
  undefined1 local_88 [8];
  byte local_80;
  char local_7f;
  byte local_7e;
  undefined1 local_7c [16];
  undefined4 local_6c;
  uint local_64;
  undefined4 local_60;
  undefined1 local_5c [12];
  longlong local_50;
  byte *local_48;
  iVar19 = param_2 + 1;
  iVar18 = param_2 + -1;
  iVar20 = param_2 * 0x165667b1;
  iVar21 = param_3 * 0x27d4eb2f;
  local_50 = param_4;
  local_48 = param_1;
  uVar10 = FUN_180269640(local_88,iVar18);
  local_8c = 1;
  local_64 = 0xffffffff;
  bVar22 = true;
  local_90 = 1;
  bVar3 = local_7f == '\x01' & local_7e;
  local_60 = (undefined4)CONCAT71((int7)((ulonglong)uVar10 >> 8),bVar3);
  if (bVar3 != 0) {
    uVar7 = iVar20 + iVar21 + 0x14cfc2cf;
    iVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_90 = (byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8;
    FUN_180269930(local_5c,iVar18,param_3);
    uVar11 = FUN_180269c30(iVar18,param_3,local_5c);
    uVar7 = iVar18 * 0x165667b1 + iVar21 + 0x3ab9fbb2;
    local_64 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_64 = local_64 >> 0x10 ^ local_64;
    bVar22 = (uVar11 & 2) == 0;
  }
  iVar18 = param_3 + 1;
  FUN_180269640(local_88,iVar19,param_3);
  bVar3 = local_7f == '\x01' & local_7e;
  if (bVar3 == 1) {
    uVar7 = iVar20 + iVar21 + 0x2b262a80;
    iVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_8c = (byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8;
    FUN_180269930(local_5c,iVar19,param_3);
    local_a4 = FUN_180269c30(iVar19,param_3,local_5c);
    uVar7 = iVar19 * 0x165667b1 + iVar21 + 0x2fda27a9;
    local_a0 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_a0 = local_a0 >> 0x10 ^ local_a0;
  }
  else {
    local_a0 = 0xffffffff;
    local_a4 = 0;
  }
  iVar19 = param_3 + -1;
  FUN_180269640(local_88,param_2,iVar18);
  bVar17 = local_7f == '\x01' & local_7e;
  local_98 = 0xffffffff;
  local_94 = 1;
  if (bVar17 == 1) {
    uVar7 = iVar20 + iVar21 + 0x34395c85;
    iVar8 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    local_9c = (byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8;
    FUN_180269930(local_5c,param_2,iVar18);
    bVar4 = FUN_180269c30(param_2,iVar18,local_5c);
    uVar7 = iVar20 + iVar21 + 0x4ccf3ecf;
    uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
    uVar7 = uVar7 >> 0x10 ^ uVar7;
    bVar4 = (bVar4 & 8) >> 3;
  }
  else {
    bVar4 = 0;
    local_9c = 1;
    uVar7 = 0xffffffff;
  }
  FUN_180269640(local_88,param_2,iVar19);
  bVar5 = local_7f == '\x01' & local_7e;
  if (bVar5 == 1) {
    uVar9 = iVar20 + iVar21 + 0xc647156;
    iVar18 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
    local_94 = (byte)((uint)iVar18 >> 0x10) ^ (byte)iVar18;
    FUN_180269930(local_5c,param_2,iVar19);
    bVar6 = FUN_180269c30(param_2,iVar19,local_5c);
    uVar9 = iVar20 + iVar21 + 0xf2459468;
    local_98 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
    local_98 = local_98 >> 0x10 ^ local_98;
    bVar6 = (bVar6 & 4) >> 2;
  }
  else {
    bVar6 = 0;
  }
  local_7c = ZEXT816(0);
  local_6c = 0;
  FUN_180114f70(param_2,param_3,local_88);
  uVar9 = iVar21 + iVar20 + 0xc647156;
  uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar12 = iVar21 + iVar20 + 0x34395c85;
  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
  uVar12 = uVar12 >> 0x10 ^ uVar12;
  uVar15 = iVar21 + iVar20 + 0x2b262a80;
  uVar15 = (uVar15 >> 0xd ^ uVar15) * 0x4bf19f61;
  uVar15 = uVar15 >> 0x10 ^ uVar15;
  uVar16 = iVar21 + iVar20 + 0x14cfc2cf;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61;
  uVar16 = (uVar16 >> 0x10 ^ uVar16) & 1;
  if (((uVar9 >> 0x10 ^ uVar9) & 1) == 0) {
    bVar13 = (byte)uVar16 ^ 1;
    bVar14 = bVar13 + 2;
    if ((uVar15 & 1) != 0) {
      bVar14 = bVar13;
    }
    if ((uVar12 & 1) == 0) {
      bVar14 = bVar14 | 0xc;
    }
    else {
      bVar14 = bVar14 | 8;
    }
  }
  else if ((uVar12 & 1) == 0) {
    if ((uVar15 & 1) == 0) {
      bVar14 = uVar16 == 0 | 6;
    }
    else {
      bVar14 = uVar16 == 0 | 4;
    }
  }
  else if ((uVar15 & 1) == 0) {
    bVar14 = uVar16 == 0 | 2;
  }
  else {
    bVar14 = (byte)uVar16 ^ 1;
  }
  cVar1 = *(char *)(local_50 + 9);
  cVar2 = *(char *)(local_50 + 10);
  uVar9 = iVar21 + iVar20 + 0x6e53a3cb;
  uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar9 = uVar9 >> 0x10 ^ uVar9;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 4;
  local_48[4] = 0;
  *(uint *)(local_48 + 8) = uVar9;
  local_48[5] = (byte)uVar9;
  local_48[3] = bVar14;
  if (local_80 == 0xd) {
    return;
  }
  if ((cVar2 != '\0') && (cVar1 == '\x01')) {
    *local_48 = 3;
    return;
  }
  local_90 = (byte)local_60 ^ 1 | local_90;
  uVar12 = 0xffffffff;
  bVar14 = 4;
  if (bVar22 || (local_90 & 1) != 0) {
    bVar13 = ~local_90 & 1;
  }
  else if (local_64 == 0xffffffff) {
    bVar13 = 1;
  }
  else {
    bVar13 = 2;
    bVar14 = 0;
    uVar12 = local_64;
  }
  if (((~bVar3 | local_8c) & 1) == 0) {
    bVar3 = 1;
    if (1 < bVar13) {
      bVar3 = bVar13;
    }
    bVar13 = bVar3;
    if ((local_a4 & local_a0 < uVar12) == 1) {
      bVar13 = 2;
      bVar14 = 1;
      uVar12 = local_a0;
    }
  }
  if (((~bVar17 | local_9c) & 1) == 0) {
    bVar3 = 1;
    if (1 < bVar13) {
      bVar3 = bVar13;
    }
    bVar13 = bVar3;
    if ((bVar4 & uVar7 < uVar12) == 1) {
      bVar14 = 2;
      bVar13 = 2;
      uVar12 = uVar7;
    }
  }
  if (((~bVar5 | local_94) & 1) == 0) {
    bVar3 = 1;
    if (1 < bVar13) {
      bVar3 = bVar13;
    }
    bVar13 = bVar3;
    if ((bVar6 & local_98 < uVar12) == 1) {
      *local_48 = 2;
      local_48[2] = 3;
      goto LAB_180251d3b;
    }
  }
  *local_48 = bVar13;
  local_48[2] = bVar14;
  if (bVar13 != 2) {
    return;
  }
LAB_180251d3b:
  uVar7 = uVar9 * 0x165667b1 + 0xc9021a60;
  uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar7 = (uVar7 >> 0x10 ^ uVar7) % 100;
  if ((local_80 & 0xf7) == 6) {
    bVar3 = 5;
    if ((0x2c < uVar7) && (bVar3 = 1, 0x4f < uVar7)) {
      bVar3 = (uVar7 < 0x5c) * '\x02' + 2;
    }
  }
  else if (((byte)(0x48224 >> (local_80 & 0x1f)) & local_80 < 0x13) == 1) {
    bVar3 = 4;
    if ((0x27 < uVar7) && (bVar3 = 1, 0x47 < uVar7)) {
      bVar3 = (uVar7 < 0x57) * '\x03' + 2;
    }
  }
  else {
    bVar3 = 2;
    if (((0x1d < uVar7) && (bVar3 = 8, 0x2c < uVar7)) && (bVar3 = 1, 0x4b < uVar7)) {
      bVar3 = uVar7 < 0x5d | 4;
    }
  }
  local_48[1] = bVar3;
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java> 