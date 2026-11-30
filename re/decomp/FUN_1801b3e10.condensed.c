 === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1801b3e10(int param_1,int param_2,uint param_3,uint param_4,byte param_5,longlong param_6)
{
  longlong lVar1;
  undefined2 *puVar2;
  longlong lVar3;
  short *psVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  longlong lVar25;
  sbyte sVar26;
  ushort uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined8 *puVar40;
  ulonglong uVar41;
  undefined2 uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  int iVar52;
  ulonglong uVar53;
  int iVar54;
  uint uVar55;
  uint uVar56;
  byte bVar57;
  uint uVar58;
  uint uVar59;
  char cVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  int iVar68;
  int iVar69;
  uint uVar70;
  int iVar71;
  uint uVar72;
  uint uVar73;
  int iVar74;
  uint uVar75;
  uint uVar76;
  int iVar77;
  int iVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  longlong lVar88;
  undefined1 uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  int iVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  ulonglong uVar109;
  uint uVar110;
  uint uVar111;
  uint uVar112;
  ushort uVar113;
  int iVar114;
  uint uVar115;
  uint uVar116;
  uint uVar117;
  uint uVar118;
  ulonglong uVar119;
  longlong lVar120;
  uint uVar121;
  uint uVar122;
  uint uVar123;
  longlong lVar124;
  bool bVar125;
  bool bVar126;
  undefined1 auVar127 [16];
  undefined1 uVar128;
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
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 local_320;
  ulonglong local_268;
  undefined8 local_250;
  uint local_248;
  uint local_1d0;
  uint local_1cc;
  uVar75 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x2f72b049;
  uVar96 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
  uVar96 = uVar96 >> 0x10 ^ uVar96;
  uVar75 = param_4 * 0x27d4eb2f + param_3 * 0x165667b1;
  uVar97 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
  uVar97 = uVar97 >> 0x10 ^ uVar97;
  uVar75 = uVar97 + uVar96;
  local_268 = (ulonglong)uVar75;
  uVar70 = uVar97 + uVar96 + 1;
  uVar75 = (uVar75 >> 0x10 ^ uVar75 ^ 0x3d) * 9;
  uVar75 = (uVar75 >> 4 ^ uVar75) * 0x27d4eb2d;
  uVar98 = (uVar75 >> 0xf ^ uVar75) & 3;
  uVar96 = uVar96 + uVar97 + 2;
  uVar75 = (uVar70 >> 0x10 ^ uVar70 ^ 0x3d) * 9;
  uVar97 = (uVar75 >> 4 ^ uVar75) * 0x27d4eb2d;
  uVar97 = uVar97 >> 0xf ^ uVar97;
  uVar75 = (uVar96 >> 0x10 ^ uVar96 ^ 0x3d) * 9;
  uVar70 = (uVar75 >> 4 ^ uVar75) * 0x27d4eb2d;
  uVar70 = uVar70 >> 0xf ^ uVar70;
  uVar75 = ((uint)param_5 * 0x3f5 + param_1) * 0x165667b1 + param_2 * 0x27d4eb2f + 0x9edcbf47;
  uVar75 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
  uVar75 = (uVar75 >> 0x10 ^ uVar75) % 9;
  puVar40 = &DAT_1805104f0;
  uVar53 = (&DAT_1805104f0)[uVar75];
  local_250 = *(undefined8 *)
               ((longlong)&DAT_1805104b0 + (ulonglong)(((uint)(uVar75 < 8) * 9 + uVar75) * 8));
  local_248 = (uint)((ulonglong)local_250 >> 0x20);
  uVar96 = ~(local_248 * 5);
  uVar75 = (int)local_250 * 5;
  uVar76 = ~uVar75;
  switch(uVar98) {
  case 0:
    uVar96 = param_4 + local_248 * 5 + 1;
    uVar75 = param_3 + uVar75 + 1;
    break;
  case 1:
    uVar75 = local_248 * 5 + 1 + param_3;
    uVar96 = uVar76 + param_4 + 0x13;
    break;
  case 2:
    uVar75 = param_3 + uVar76 + 0x13;
    uVar96 = param_4 + uVar96 + 0x13;
    break;
  case 3:
    uVar75 = param_3 + uVar96 + 0x13;
    uVar96 = (int)local_250 * 5 + 1 + param_4;
  }
  uVar119 = uVar53 >> 0x20;
  iVar54 = param_3 * 2 + 0x13;
  uVar76 = iVar54 - uVar75;
  if ((uVar97 & 1) == 0) {
    uVar76 = uVar75;
  }
  iVar71 = param_4 * 2 + 0x13;
  local_320 = (undefined1)uVar70;
  uVar75 = iVar71 - uVar96;
  if ((uVar70 & 1) == 0) {
    uVar75 = uVar96;
  }
  lVar1 = param_6 + 6;
  uVar96 = (uint)uVar53;
  uVar24 = (uint)(uVar53 >> 0x20);
  if (0x1f9 < *(ushort *)(param_6 + 6 + (ulonglong)((uVar75 & 0x3f) << 6 | uVar76 & 0x3f) * 0x18))
  goto LAB_1801b4620;
  if (uVar96 == 0 && uVar119 == 0) {
LAB_1801b4167:
    if (uVar96 == 0 && uVar24 == 1) {
LAB_1801b417e:
      switch(uVar98) {
      case 0:
        uVar75 = param_4 + 0xb;
        uVar76 = param_3 + 1;
        break;
      case 1:
        uVar76 = param_3 + 0xb;
        uVar75 = param_4 + 0x12;
        break;
      case 2:
        uVar76 = param_3 + 0x12;
        uVar75 = param_4 + 8;
        break;
      case 3:
        uVar76 = param_3 + 8;
        uVar75 = param_4 + 1;
      }
      uVar28 = iVar54 - uVar76;
      if ((uVar97 & 1) == 0) {
        uVar28 = uVar76;
      }
      uVar76 = iVar71 - uVar75;
      if ((uVar70 & 1) == 0) {
        uVar76 = uVar75;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) < 0x1fa) {
        bVar125 = uVar24 == 3;
        if (uVar96 != 0 || !bVar125) {
          switch(uVar98) {
          case 1:
            goto switchD_1801b4242_caseD_1;
          case 2:
            goto switchD_1801b4242_caseD_2;
          case 3:
            goto switchD_1801b4242_caseD_3;
          }
switchD_1801b4242_caseD_0:
          uVar75 = param_4 + 0x10;
          uVar76 = param_3 + 1;
          goto LAB_1801b42f7;
        }
        bVar126 = false;
LAB_1801b4350:
        switch(uVar98) {
        case 0:
          uVar76 = param_4 + 1;
          uVar75 = param_3 + 6;
          break;
        case 1:
          uVar75 = param_3 + 1;
          uVar76 = param_4 + 0xd;
          break;
        case 2:
          uVar75 = param_3 + 0xd;
          uVar76 = param_4 + 0x12;
          break;
        case 3:
          uVar75 = param_3 + 0x12;
          uVar76 = param_4 + 6;
        }
        uVar28 = iVar54 - uVar75;
        if ((uVar97 & 1) == 0) {
          uVar28 = uVar75;
        }
        uVar75 = iVar71 - uVar76;
        if ((uVar70 & 1) == 0) {
          uVar75 = uVar76;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar75 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) < 0x1fa) {
LAB_1801b43ca:
          if (!(bool)(bVar126 & bVar125)) {
            switch(uVar98) {
            case 0:
              uVar75 = param_4 + 0x10;
              uVar76 = param_3 + 6;
              break;
            case 1:
              uVar76 = param_3 + 0x10;
              uVar75 = param_4 + 0xd;
              break;
            case 2:
              uVar76 = param_3 + 0xd;
              uVar75 = param_4 + 3;
              break;
            case 3:
              uVar76 = param_3 + 3;
              uVar75 = param_4 + 6;
            }
            uVar28 = iVar54 - uVar76;
            if ((uVar97 & 1) == 0) {
              uVar28 = uVar76;
            }
            uVar76 = iVar71 - uVar75;
            if ((uVar70 & 1) == 0) {
              uVar76 = uVar75;
            }
            if (0x1f9 < *(ushort *)
                         (lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18)) {
              puVar40 = &DAT_180510518;
              goto LAB_1801b4609;
            }
          }
          if (uVar96 == 2 && uVar119 == 0) {
            bVar125 = false;
LAB_1801b4465:
            switch(uVar98) {
            case 0:
              uVar75 = param_4 + 1;
              uVar76 = param_3 + 0x10;
              break;
            case 1:
              uVar76 = param_3 + 1;
              uVar75 = param_4 + 3;
              break;
            case 2:
              uVar76 = param_3 + 3;
              uVar75 = param_4 + 0x12;
              break;
            case 3:
              uVar76 = param_3 + 0x12;
              uVar75 = param_4 + 0x10;
            }
            uVar28 = iVar54 - uVar76;
            if ((uVar97 & 1) == 0) {
              uVar28 = uVar76;
            }
            uVar76 = iVar71 - uVar75;
            if ((uVar70 & 1) == 0) {
              uVar76 = uVar75;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) <
                0x1fa) {
LAB_1801b457c:
              if ((bool)(bVar125 & uVar24 == 1)) goto LAB_1801b4620;
              switch(uVar98) {
              case 0:
                uVar75 = param_4 + 6;
                uVar76 = param_3 + 0x10;
                break;
              case 1:
                uVar76 = param_3 + 6;
                uVar75 = param_4 + 3;
                break;
              case 2:
                uVar76 = param_3 + 3;
                uVar75 = param_4 + 0xd;
                break;
              case 3:
                uVar76 = param_3 + 0xd;
                uVar75 = param_4 + 0x10;
              }
              uVar28 = iVar54 - uVar76;
              if ((uVar97 & 1) == 0) {
                uVar28 = uVar76;
              }
              uVar76 = iVar71 - uVar75;
              if ((uVar70 & 1) == 0) {
                uVar76 = uVar75;
              }
              if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) <
                  0x1fa) goto LAB_1801b4620;
              puVar40 = &DAT_180510530;
            }
            else {
              puVar40 = &DAT_180510528;
            }
          }
          else {
            switch(uVar98) {
            case 0:
              uVar75 = param_4 + 1;
              uVar76 = param_3 + 0xb;
              break;
            case 1:
              uVar76 = param_3 + 1;
              uVar75 = param_4 + 8;
              break;
            case 2:
              uVar76 = param_3 + 8;
              uVar75 = param_4 + 0x12;
              break;
            case 3:
              uVar76 = param_3 + 0x12;
              uVar75 = param_4 + 0xb;
            }
            uVar28 = iVar54 - uVar76;
            if ((uVar97 & 1) == 0) {
              uVar28 = uVar76;
            }
            uVar76 = iVar71 - uVar75;
            if ((uVar70 & 1) == 0) {
              uVar76 = uVar75;
            }
            if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) <
                0x1fa) {
              bVar125 = uVar96 == 3;
              if (!bVar125 || uVar119 != 0) goto LAB_1801b4465;
              goto LAB_1801b457c;
            }
            puVar40 = &DAT_180510520;
          }
        }
        else {
          puVar40 = &DAT_180510510;
        }
      }
      else {
        puVar40 = &DAT_180510500;
      }
    }
    else {
      switch(uVar98) {
      case 0:
        uVar75 = param_4 + 6;
        uVar76 = param_3 + 1;
        break;
      case 1:
        uVar76 = param_3 + 6;
        uVar75 = param_4 + 0x12;
        break;
      case 2:
        uVar76 = param_3 + 0x12;
        uVar75 = param_4 + 0xd;
        break;
      case 3:
        uVar76 = param_3 + 0xd;
        uVar75 = param_4 + 1;
      }
      uVar28 = iVar54 - uVar76;
      if ((uVar97 & 1) == 0) {
        uVar28 = uVar76;
      }
      uVar76 = iVar71 - uVar75;
      if ((uVar70 & 1) == 0) {
        uVar76 = uVar75;
      }
      if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) < 0x1fa) {
        if (uVar96 != 0 || uVar24 != 2) goto LAB_1801b417e;
        bVar125 = false;
        switch(uVar98) {
        case 0:
          goto switchD_1801b4242_caseD_0;
        case 1:
switchD_1801b4242_caseD_1:
          uVar76 = param_3 + 0x10;
          uVar75 = param_4 + 0x12;
          break;
        case 2:
switchD_1801b4242_caseD_2:
          uVar76 = param_3 + 0x12;
          uVar75 = param_4 + 3;
          break;
        case 3:
switchD_1801b4242_caseD_3:
          uVar76 = param_3 + 3;
          uVar75 = param_4 + 1;
        }
LAB_1801b42f7:
        uVar28 = iVar54 - uVar76;
        if ((uVar97 & 1) == 0) {
          uVar28 = uVar76;
        }
        uVar76 = iVar71 - uVar75;
        if ((uVar70 & 1) == 0) {
          uVar76 = uVar75;
        }
        if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) < 0x1fa) {
          bVar126 = uVar96 == 1;
          if (!bVar126 || uVar119 != 0) goto LAB_1801b4350;
          goto LAB_1801b43ca;
        }
        puVar40 = &DAT_180510508;
      }
      else {
        puVar40 = &DAT_1805104f8;
      }
    }
  }
  else {
    uVar75 = param_4 + 1;
    uVar76 = param_3 + 1;
    switch(uVar98) {
    case 1:
      uVar75 = param_4 + 0x12;
      break;
    case 2:
      uVar76 = param_3 + 0x12;
      uVar75 = param_4 + 0x12;
      break;
    case 3:
      uVar76 = param_3 + 0x12;
    }
    uVar28 = iVar54 - uVar76;
    if ((uVar97 & 1) == 0) {
      uVar28 = uVar76;
    }
    uVar76 = iVar71 - uVar75;
    if ((uVar70 & 1) == 0) {
      uVar76 = uVar75;
    }
    if (*(ushort *)(lVar1 + (ulonglong)((uVar76 & 0x3f) << 6 | uVar28 & 0x3f) * 0x18) < 0x1fa)
    goto LAB_1801b4167;
  }
LAB_1801b4609:
  local_250 = *puVar40;
  local_248 = (uint)((ulonglong)local_250 >> 0x20);
LAB_1801b4620:
  uVar75 = param_1 * 0x165667b1 + (param_2 + param_4) * 0x27d4eb2f + 0xc9fd418c;
  uVar76 = (uVar75 >> 0xd ^ uVar75) * 0x4bf19f61;
  uVar76 = uVar76 >> 0x10 ^ uVar76;
  uVar28 = 0;
  uVar75 = uVar76;
  do {
    uVar119 = (&DAT_1805104f0)[uVar76 + (uVar75 / 9) * -9 + uVar28];
    uVar61 = (uint)(uVar119 >> 0x20);
    if (((uint)uVar119 == uVar96) && (uVar61 == uVar24)) {
      if (7 < uVar28) {
        uVar119 = uVar53 & 0xffffffff;
        break;
      }
    }
    else if ((((uint)local_250 != (uint)uVar119) || (local_248 != uVar61)) || (7 < uVar28)) break;
    uVar28 = uVar28 + 1;
    uVar75 = uVar75 + 1;
  } while( true );
  iVar11 = (int)uVar119;
  iVar108 = iVar11 * 5;
  iVar12 = uVar61 * 5;
  uVar75 = iVar12 + param_4 + 2;
  iVar99 = iVar11 * 5 + 2;
  iVar77 = uVar61 * 5 + 2;
  switch(uVar98) {
  case 0:
    uVar28 = iVar108 + param_3 + 2;
    uVar76 = uVar75;
    goto LAB_1801b4756;
  case 1:
    uVar28 = iVar77 + param_3;
    break;
  case 2:
    uVar28 = (param_3 - iVar99) + 0x13;
    iVar99 = iVar77;
    break;
  case 3:
    uVar28 = (param_3 - iVar77) + 0x13;
    uVar76 = iVar99 + param_4;
    goto LAB_1801b4756;
  }
  uVar76 = (param_4 - iVar99) + 0x13;
LAB_1801b4756:
  uVar15 = iVar54 - uVar28;
  if ((uVar97 & 1) == 0) {
    uVar15 = uVar28;
  }
  uVar28 = iVar71 - uVar76;
  if ((uVar70 & 1) == 0) {
    uVar28 = uVar76;
  }
  uVar113 = *(ushort *)(lVar1 + (ulonglong)((uVar28 & 0x3f) << 6 | uVar15 & 0x3f) * 0x18);
  uVar27 = 0x1fe;
  if (0x1fe < uVar113) {
    uVar27 = uVar113;
  }
  uVar76 = 2;
  if (2 < (int)param_3) {
    uVar76 = param_3;
  }
  uVar76 = uVar76 - 2;
  uVar28 = param_3 + 0x16;
  if (0x3f < (int)uVar28) {
    uVar28 = 0x40;
  }
  if ((int)uVar76 < (int)uVar28) {
    uVar15 = 2;
    if (2 < (int)param_4) {
      uVar15 = param_4;
    }
    uVar58 = uVar15 - 2;
    iVar99 = 0x40;
    if ((int)(param_4 + 0x16) < 0x40) {
      iVar99 = param_4 + 0x16;
    }
    if ((int)uVar58 < iVar99) {
      do {
        uVar110 = uVar76 & 0x3f;
        uVar121 = uVar58;
        if ((iVar99 - uVar15 & 1) != 0) {
          uVar53 = (ulonglong)((uVar58 & 0x3f) << 6 | uVar110);
          uVar113 = *(ushort *)(lVar1 + uVar53 * 0x18);
          if (uVar113 < 0x1fb) {
            uVar113 = 0x1fa;
          }
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar113;
          uVar121 = uVar15 - 1;
        }
        if (iVar99 + 1U != uVar15) {
          iVar78 = iVar99 - uVar121;
          uVar121 = uVar121 << 6;
          do {
            uVar53 = (ulonglong)(uVar121 & 0xfc0 | uVar110);
            uVar113 = *(ushort *)(lVar1 + uVar53 * 0x18);
            if (uVar113 < 0x1fb) {
              uVar113 = 0x1fa;
            }
            *(ushort *)(lVar1 + uVar53 * 0x18) = uVar113;
            uVar53 = (ulonglong)(uVar121 + 0x40 & 0xfc0 | uVar110);
            uVar113 = *(ushort *)(lVar1 + uVar53 * 0x18);
            if (uVar113 < 0x1fb) {
              uVar113 = 0x1fa;
            }
            *(ushort *)(lVar1 + uVar53 * 0x18) = uVar113;
            uVar121 = uVar121 + 0x80;
            iVar78 = iVar78 + -2;
          } while (iVar78 != 0);
        }
        uVar76 = uVar76 + 1;
      } while (uVar76 != uVar28);
    }
  }
  uVar76 = param_3 - 1;
  if (uVar76 < param_3 + 0x15) {
    uVar28 = param_4 - 1;
    iVar99 = param_4 + 0x13;
    if (uVar28 < param_4 + 0x15) {
      uVar15 = uVar76;
LAB_1801b496e:
      iVar78 = uVar15 - param_3;
      uVar58 = (param_3 + 0x13) - iVar78;
      iVar23 = 0x14;
      if ((uVar97 & 1) == 0) {
        iVar114 = uVar28 - param_4;
        uVar121 = uVar28;
        switch(uVar98) {
        case 1:
          goto switchD_1801b49c5_caseD_1;
        case 2:
          goto switchD_1801b49c5_caseD_2;
        case 3:
          goto switchD_1801b49c5_caseD_3;
        }
switchD_1801b49c5_caseD_0:
        uVar110 = uVar121;
        uVar115 = uVar15;
        do {
          uVar19 = iVar71 - uVar110;
          if ((uVar70 & 1) == 0) {
            uVar19 = uVar110;
          }
          uVar53 = (ulonglong)((uVar19 & 0x3f) << 6 | uVar115 & 0x3f);
          lVar25 = lVar1 + uVar53 * 0x18;
          *(undefined1 *)(param_6 + 0x1b + uVar53 * 0x18) = 1;
          *(byte *)(param_6 + 0x1c + uVar53 * 0x18) = param_5;
          if ((byte)(*(char *)(param_6 + 0x14 + uVar53 * 0x18) - 7U) < 3) {
            *(undefined1 *)(lVar25 + 0xe) = 0;
          }
          *(undefined1 *)(lVar25 + 0xc) = 0;
          iVar23 = iVar23 + -1;
          if (iVar23 == -2) goto LAB_1801b4950;
          uVar121 = uVar121 + 1;
          iVar114 = uVar121 - param_4;
          switch(uVar98) {
          case 0:
            goto switchD_1801b49c5_caseD_0;
          case 1:
switchD_1801b49c5_caseD_1:
            uVar110 = iVar99 - iVar78;
            uVar115 = iVar114 + param_3;
            break;
          case 2:
switchD_1801b49c5_caseD_2:
            uVar110 = iVar99 - iVar114;
            uVar115 = uVar58;
            break;
          case 3:
switchD_1801b49c5_caseD_3:
            uVar110 = param_4 + iVar78;
            uVar115 = param_3 + iVar23;
          }
        } while( true );
      }
      uVar121 = uVar28;
      iVar114 = uVar28 - param_4;
      switch(uVar98) {
      case 1:
        goto switchD_1801b49ab_caseD_1;
      case 2:
        goto switchD_1801b49ab_caseD_2;
      case 3:
        goto switchD_1801b49ab_caseD_3;
      }
switchD_1801b49ab_caseD_0:
      uVar110 = uVar121;
      uVar115 = uVar15;
      do {
        uVar19 = iVar71 - uVar110;
        if ((uVar70 & 1) == 0) {
          uVar19 = uVar110;
        }
        uVar53 = (ulonglong)((uVar19 & 0x3f) << 6 | iVar54 - uVar115 & 0x3f);
        lVar25 = lVar1 + uVar53 * 0x18;
        *(undefined1 *)(param_6 + 0x1b + uVar53 * 0x18) = 1;
        *(byte *)(param_6 + 0x1c + uVar53 * 0x18) = param_5;
        if ((byte)(*(char *)(param_6 + 0x14 + uVar53 * 0x18) - 7U) < 3) {
          *(undefined1 *)(lVar25 + 0xe) = 0;
        }
        *(undefined1 *)(lVar25 + 0xc) = 0;
        iVar23 = iVar23 + -1;
        if (iVar23 == -2) goto LAB_1801b4950;
        uVar121 = uVar121 + 1;
        iVar114 = uVar121 - param_4;
        switch(uVar98) {
        case 0:
          goto switchD_1801b49ab_caseD_0;
        case 1:
switchD_1801b49ab_caseD_1:
          uVar110 = iVar99 - iVar78;
          uVar115 = iVar114 + param_3;
          break;
        case 2:
switchD_1801b49ab_caseD_2:
          uVar110 = iVar99 - iVar114;
          uVar115 = uVar58;
          break;
        case 3:
switchD_1801b49ab_caseD_3:
          uVar110 = param_4 + iVar78;
          uVar115 = param_3 + iVar23;
        }
      } while( true );
    }
  }
LAB_1801b4b9c:
  uVar28 = DAT_180513460;
  uVar110 = param_4 + 0x13;
  uVar121 = param_3 + 0x13;
  uVar15 = iVar108 + param_3;
  uVar58 = iVar12 + param_4;
  lVar25 = param_6 + 0x13;
  iVar99 = (uint)param_5 * 0xdf + 0x2ab5;
  iVar78 = (uint)param_5 + (uint)param_5 * 0xc + 0x337;
  auVar135[1] = local_320;
  auVar135[0] = local_320;
  auVar135[2] = local_320;
  auVar135[3] = local_320;
  auVar135[4] = local_320;
  auVar135[5] = local_320;
  auVar135[6] = local_320;
  auVar135[7] = local_320;
  auVar135[8] = local_320;
  auVar135[9] = local_320;
  auVar135[10] = local_320;
  auVar135[0xb] = local_320;
  auVar135[0xc] = local_320;
  auVar135[0xd] = local_320;
  auVar135[0xe] = local_320;
  auVar135[0xf] = local_320;
  auVar127._4_4_ = iVar71;
  auVar127._0_4_ = iVar71;
  auVar127._8_4_ = iVar71;
  auVar127._12_4_ = iVar71;
  uVar128 = (undefined1)uVar97;
  auVar133[1] = uVar128;
  auVar133[0] = uVar128;
  auVar133[2] = uVar128;
  auVar133[3] = uVar128;
  auVar133[4] = uVar128;
  auVar133[5] = uVar128;
  auVar133[6] = uVar128;
  auVar133[7] = uVar128;
  auVar133[8] = uVar128;
  auVar133[9] = uVar128;
  auVar133[10] = uVar128;
  auVar133[0xb] = uVar128;
  auVar133[0xc] = uVar128;
  auVar133[0xd] = uVar128;
  auVar133[0xe] = uVar128;
  auVar133[0xf] = uVar128;
  auVar129._4_4_ = iVar54;
  auVar129._0_4_ = iVar54;
  auVar129._8_4_ = iVar54;
  auVar129._12_4_ = iVar54;
  auVar130._4_4_ = param_4;
  auVar130._0_4_ = param_4;
  auVar130._8_4_ = param_4;
  auVar130._12_4_ = param_4;
  auVar131._4_4_ = uVar110;
  auVar131._0_4_ = uVar110;
  auVar131._8_4_ = uVar110;
  auVar131._12_4_ = uVar110;
  auVar132._4_4_ = uVar121;
  auVar132._0_4_ = uVar121;
  auVar132._8_4_ = uVar121;
  auVar132._12_4_ = uVar121;
  cVar14 = '\0';
  auVar10 = vpmovsxbd_avx(ZEXT416(DAT_180513464));
  auVar133 = vpslld_avx(auVar133,0x1f);
  auVar134._4_4_ = DAT_1805133e0;
  auVar134._0_4_ = DAT_1805133e0;
  auVar134._8_4_ = DAT_1805133e0;
  auVar134._12_4_ = DAT_1805133e0;
  auVar135 = vpslld_avx(auVar135,0x1f);
  auVar136._4_4_ = DAT_1805133e4;
  auVar136._0_4_ = DAT_1805133e4;
  auVar136._8_4_ = DAT_1805133e4;
  auVar136._12_4_ = DAT_1805133e4;
  uVar115 = 0;
  local_1d0 = uVar110;
  local_1cc = uVar121;
  do {
    iVar23 = uVar115 * 5;
    uVar59 = param_3 + iVar23 + 3;
    uVar16 = param_3 + iVar23 + 2;
    uVar90 = (param_3 - uVar16) + uVar110;
    uVar79 = (param_3 - uVar59) + uVar110;
    uVar19 = iVar71 - uVar79;
    if ((uVar70 & 1) == 0) {
      uVar19 = uVar79;
    }
    iVar114 = uVar115 * 5 + 1;
    uVar79 = iVar71 - uVar90;
    if ((uVar70 & 1) == 0) {
      uVar79 = uVar90;
    }
    uVar91 = uVar110 - iVar114;
    uVar80 = iVar71 - uVar91;
    uVar90 = uVar91;
    if ((uVar70 & 1) != 0) {
      uVar90 = uVar80;
    }
    uVar92 = uVar110 + uVar115 * -5;
    uVar100 = param_4 + 3 + iVar23;
    uVar20 = iVar71 - uVar92;
    if ((uVar70 & 1) == 0) {
      uVar20 = uVar92;
    }
    uVar93 = param_4 + 2 + iVar23;
    uVar92 = iVar71 - uVar100;
    if ((uVar70 & 1) == 0) {
      uVar92 = uVar100;
    }
    uVar81 = iVar71 - uVar93;
    uVar100 = uVar93;
    if ((uVar70 & 1) != 0) {
      uVar100 = uVar81;
    }
    uVar94 = param_4 + iVar23 + 1;
    uVar82 = iVar71 - uVar94;
    uVar18 = uVar94;
    if ((uVar70 & 1) != 0) {
      uVar18 = uVar82;
    }
    uVar21 = iVar71 - (iVar23 + param_4);
    if ((uVar70 & 1) == 0) {
      uVar21 = iVar23 + param_4;
    }
    uVar29 = (param_3 - uVar16) + uVar121;
    uVar43 = (param_3 - uVar59) + uVar121;
    uVar83 = iVar54 - uVar43;
    if ((uVar97 & 1) == 0) {
      uVar83 = uVar43;
    }
    uVar43 = iVar54 - uVar29;
    if ((uVar97 & 1) == 0) {
      uVar43 = uVar29;
    }
    uVar44 = uVar121 - iVar114;
    uVar30 = iVar54 - uVar44;
    uVar29 = uVar44;
    if ((uVar97 & 1) != 0) {
      uVar29 = uVar30;
    }
    uVar31 = uVar121 + uVar115 * -5;
    uVar111 = iVar54 - uVar31;
    if ((uVar97 & 1) == 0) {
      uVar111 = uVar31;
    }
    uVar31 = iVar54 - uVar59;
    if ((uVar97 & 1) == 0) {
      uVar31 = uVar59;
    }
    uVar55 = iVar54 - uVar16;
    if ((uVar97 & 1) == 0) {
      uVar55 = uVar16;
    }
    uVar17 = iVar23 + param_3 + 1;
    uVar13 = uVar17;
    if ((uVar97 & 1) != 0) {
      uVar13 = iVar54 - uVar17;
    }
    uVar32 = iVar23 + param_3;
    uVar45 = iVar54 - uVar32;
    if ((uVar97 & 1) == 0) {
      uVar45 = uVar32;
    }
    bVar125 = uVar115 == 3;
    iVar114 = uVar115 * 5 + 2;
    uVar84 = uVar121 - iVar114;
    uVar95 = uVar110 - iVar114;
    uVar33 = iVar23 + param_3 + 4;
    uVar62 = iVar23 + param_4 + 4;
    uVar101 = (uVar21 & 0x3f) << 6;
    uVar18 = (uVar18 & 0x3f) << 6;
    uVar100 = (uVar100 & 0x3f) << 6;
    uVar116 = (uVar92 & 0x3f) << 6;
    uVar34 = (uVar20 & 0x3f) << 6;
    uVar35 = (uVar90 & 0x3f) << 6;
    uVar36 = (uVar79 & 0x3f) << 6;
    uVar37 = (uVar19 & 0x3f) << 6;
    uVar38 = uVar121 + (param_3 - uVar33);
    uVar19 = (param_3 - uVar33) + uVar110;
    uVar79 = uVar17 & 0x3f;
    uVar90 = (uVar94 & 0x3f) << 6;
    uVar20 = uVar44 & 0x3f;
    uVar92 = (uVar91 & 0x3f) << 6;
    uVar21 = (uVar82 & 0x3f) << 6;
    uVar22 = (uVar80 & 0x3f) << 6;
    uVar122 = 0;
    do {
      uVar87 = uVar122 * 5;
      uVar39 = uVar87 + param_4;
      if ((uVar115 == (uint)local_250) && (uVar122 == local_248)) {
        iVar23 = (uVar39 + 1) - param_4;
        uVar87 = uVar39 + 1;
        uVar39 = uVar17;
        switch(uVar98) {
        case 1:
          uVar39 = iVar23 + param_3;
          uVar87 = uVar91;
          break;
        case 2:
          uVar87 = uVar110 - iVar23;
          uVar39 = uVar44;
          break;
        case 3:
          uVar87 = uVar94;
          uVar39 = uVar121 - iVar23;
        }
        uVar67 = iVar54 - uVar39;
        if ((uVar97 & 1) == 0) {
          uVar67 = uVar39;
        }
        uVar39 = iVar71 - uVar87;
        if ((uVar70 & 1) == 0) {
          uVar39 = uVar87;
        }
        uVar53 = (ulonglong)((uVar39 & 0x3f) << 6 | uVar67 & 0x3f);
        uVar113 = *(ushort *)(lVar1 + uVar53 * 0x18);
        if (uVar113 < 0x1fb) {
          uVar113 = 0x1fa;
        }
        *(ushort *)(lVar1 + uVar53 * 0x18) = uVar113;
        *(undefined1 *)(param_6 + 0x16 + uVar53 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x1b00;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
        pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
        *pbVar5 = *pbVar5 & 0xdf;
        goto LAB_1801b51d7;
      }
      if (uVar122 == uVar24 && uVar115 == uVar96) {
        if ((uVar32 < 0xfffffffc) && (uVar39 < 0xfffffffc)) {
          uVar67 = uVar39 + 4;
          uVar46 = uVar121 + uVar122 * -5;
          uVar47 = uVar110 + uVar122 * -5;
          uVar105 = uVar39 + 1;
          iVar23 = uVar105 - param_4;
          uVar63 = uVar121 - iVar23;
          uVar64 = uVar110 - iVar23;
          uVar102 = iVar23 + param_3;
          uVar51 = uVar39 + 2;
          iVar23 = uVar51 - param_4;
          uVar65 = uVar121 - iVar23;
          uVar66 = uVar110 - iVar23;
          uVar103 = iVar23 + param_3;
          uVar85 = uVar39 + 3;
          iVar23 = uVar85 - param_4;
          uVar48 = uVar121 - iVar23;
          uVar49 = uVar110 - iVar23;
          uVar104 = iVar23 + param_3;
          uVar50 = uVar87 + param_3;
          iVar23 = 0;
          uVar86 = local_1cc;
          uVar117 = local_1d0;
          uVar118 = uVar32;
          do {
            uVar112 = uVar121 - (uVar118 - param_3);
            uVar56 = (uVar118 - param_3) + param_4;
            if ((uVar97 & 1) == 0) {
              if ((uVar70 & 1) == 0) {
                uVar72 = uVar39;
                uVar73 = uVar118;
                switch(uVar98) {
                case 1:
                  uVar72 = uVar117;
                  uVar73 = uVar50;
                  break;
                case 2:
                  uVar72 = uVar47;
                  uVar73 = uVar86;
                  break;
                case 3:
                  uVar72 = uVar56;
                  uVar73 = uVar46;
                }
                iVar23 = iVar23 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)((uVar72 & 0x3f) << 6 | uVar73 & 0x3f)
                                                  * 0x18);
                if (uVar105 < uVar67) {
                  switch(uVar98) {
                  case 0:
                    uVar72 = uVar118;
                    uVar73 = uVar105;
                    break;
                  case 1:
                    uVar72 = uVar102;
                    uVar73 = uVar117;
                    break;
                  case 2:
                    uVar72 = uVar112;
                    uVar73 = uVar64;
                    break;
                  case 3:
                    uVar72 = uVar63;
                    uVar73 = uVar56;
                  }
                  iVar23 = iVar23 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar73 & 0x3f) << 6 | uVar72 & 0x3f) * 0x18);
                  if (uVar51 < uVar67) {
                    switch(uVar98) {
                    case 0:
                      uVar72 = uVar118;
                      uVar73 = uVar51;
                      break;
                    case 1:
                      uVar72 = uVar103;
                      uVar73 = uVar117;
                      break;
                    case 2:
                      uVar72 = uVar112;
                      uVar73 = uVar66;
                      break;
                    case 3:
                      uVar72 = uVar65;
                      uVar73 = uVar56;
                    }
                    iVar23 = iVar23 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar73 & 0x3f) << 6 | uVar72 & 0x3f) * 0x18)
                    ;
                    if (uVar85 < uVar67) {
                      switch(uVar98) {
                      case 0:
                        uVar112 = uVar118;
                        uVar56 = uVar85;
                        break;
                      case 1:
                        uVar112 = uVar104;
                        uVar56 = uVar117;
                        break;
                      case 2:
                        uVar56 = uVar49;
                        break;
                      case 3:
                        uVar112 = uVar48;
                      }
                      iVar23 = iVar23 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((uVar56 & 0x3f) << 6 | uVar112 & 0x3f) *
                                                        0x18);
                    }
                  }
                }
              }
              else {
                switch(uVar98) {
                case 0:
                  uVar72 = uVar39;
                  uVar73 = uVar118;
                  break;
                case 1:
                  uVar72 = uVar117;
                  uVar73 = uVar50;
                  break;
                case 2:
                  uVar72 = uVar47;
                  uVar73 = uVar112;
                  break;
                case 3:
                  uVar72 = uVar56;
                  uVar73 = uVar46;
                }
                iVar23 = iVar23 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((iVar71 - uVar72 & 0x3f) << 6 | uVar73 & 0x3f) *
                                                  0x18);
                if (uVar105 < uVar67) {
                  switch(uVar98) {
                  case 0:
                    uVar72 = uVar118;
                    uVar73 = uVar105;
                    break;
                  case 1:
                    uVar72 = uVar102;
                    uVar73 = uVar117;
                    break;
                  case 2:
                    uVar72 = uVar112;
                    uVar73 = uVar64;
                    break;
                  case 3:
                    uVar72 = uVar63;
                    uVar73 = uVar56;
                  }
                  iVar23 = iVar23 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((iVar71 - uVar73 & 0x3f) << 6 | uVar72 & 0x3f)
                                                    * 0x18);
                  if (uVar51 < uVar67) {
                    switch(uVar98) {
                    case 0:
                      uVar72 = uVar118;
                      uVar73 = uVar51;
                      break;
                    case 1:
                      uVar72 = uVar103;
                      uVar73 = uVar117;
                      break;
                    case 2:
                      uVar72 = uVar112;
                      uVar73 = uVar66;
                      break;
                    case 3:
                      uVar72 = uVar65;
                      uVar73 = uVar56;
                    }
                    iVar23 = iVar23 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((iVar71 - uVar73 & 0x3f) << 6 | uVar72 & 0x3f
                                                      ) * 0x18);
                    if (uVar85 < uVar67) {
                      switch(uVar98) {
                      case 0:
                        uVar112 = uVar118;
                        uVar56 = uVar85;
                        break;
                      case 1:
                        uVar112 = uVar104;
                        uVar56 = uVar117;
                        break;
                      case 2:
                        uVar56 = uVar49;
                        break;
                      case 3:
                        uVar112 = uVar48;
                      }
                      iVar23 = iVar23 + (uint)*(ushort *)
                                               (lVar1 + (ulonglong)
                                                        ((iVar71 - uVar56 & 0x3f) << 6 |
                                                        uVar112 & 0x3f) * 0x18);
                    }
                  }
                }
              }
            }
            else {
              switch(uVar98) {
              case 0:
                uVar72 = uVar39;
                uVar73 = uVar118;
                break;
              case 1:
                uVar72 = uVar117;
                uVar73 = uVar50;
                break;
              case 2:
                uVar72 = uVar47;
                uVar73 = uVar112;
                break;
              case 3:
                uVar72 = uVar56;
                uVar73 = uVar46;
              }
              uVar123 = iVar71 - uVar72;
              if ((uVar70 & 1) == 0) {
                uVar123 = uVar72;
              }
              iVar23 = iVar23 + (uint)*(ushort *)
                                       (lVar1 + (ulonglong)
                                                ((uVar123 & 0x3f) << 6 | iVar54 - uVar73 & 0x3f) *
                                                0x18);
              if (uVar105 < uVar67) {
                switch(uVar98) {
                case 0:
                  uVar72 = uVar118;
                  uVar73 = uVar105;
                  break;
                case 1:
                  uVar72 = uVar102;
                  uVar73 = uVar117;
                  break;
                case 2:
                  uVar72 = uVar112;
                  uVar73 = uVar64;
                  break;
                case 3:
                  uVar72 = uVar63;
                  uVar73 = uVar56;
                }
                uVar123 = iVar71 - uVar73;
                if ((uVar70 & 1) == 0) {
                  uVar123 = uVar73;
                }
                iVar23 = iVar23 + (uint)*(ushort *)
                                         (lVar1 + (ulonglong)
                                                  ((uVar123 & 0x3f) << 6 | iVar54 - uVar72 & 0x3f) *
                                                  0x18);
                if (uVar51 < uVar67) {
                  switch(uVar98) {
                  case 0:
                    uVar72 = uVar118;
                    uVar73 = uVar51;
                    break;
                  case 1:
                    uVar72 = uVar103;
                    uVar73 = uVar117;
                    break;
                  case 2:
                    uVar72 = uVar112;
                    uVar73 = uVar66;
                    break;
                  case 3:
                    uVar72 = uVar65;
                    uVar73 = uVar56;
                  }
                  uVar123 = iVar71 - uVar73;
                  if ((uVar70 & 1) == 0) {
                    uVar123 = uVar73;
                  }
                  iVar23 = iVar23 + (uint)*(ushort *)
                                           (lVar1 + (ulonglong)
                                                    ((uVar123 & 0x3f) << 6 | iVar54 - uVar72 & 0x3f)
                                                    * 0x18);
                  if (uVar85 < uVar67) {
                    switch(uVar98) {
                    case 0:
                      uVar112 = uVar118;
                      uVar56 = uVar85;
                      break;
                    case 1:
                      uVar112 = uVar104;
                      uVar56 = uVar117;
                      break;
                    case 2:
                      uVar56 = uVar49;
                      break;
                    case 3:
                      uVar112 = uVar48;
                    }
                    uVar72 = iVar71 - uVar56;
                    if ((uVar70 & 1) == 0) {
                      uVar72 = uVar56;
                    }
                    iVar23 = iVar23 + (uint)*(ushort *)
                                             (lVar1 + (ulonglong)
                                                      ((uVar72 & 0x3f) << 6 |
                                                      iVar54 - uVar112 & 0x3f) * 0x18);
                  }
                }
              }
            }
            uVar118 = uVar118 + 1;
            uVar117 = uVar117 - 1;
            uVar86 = uVar86 - 1;
          } while (uVar118 < uVar33);
          uVar46 = uVar121 + uVar122 * -5;
          uVar47 = uVar110 + uVar122 * -5;
          uVar105 = uVar39 + 1;
          iVar106 = uVar105 - param_4;
          uVar51 = uVar39 + 2;
          iVar114 = uVar51 - param_4;
          uVar85 = uVar39 + 3;
          iVar68 = uVar85 - param_4;
          uVar86 = local_1cc;
          uVar117 = local_1d0;
          uVar118 = uVar32;
          do {
            uVar49 = uVar121 - (uVar118 - param_3);
            uVar48 = (uVar118 - param_3) + param_4;
            uVar42 = (undefined2)(iVar23 + 8U >> 4);
            if ((uVar97 & 1) == 0) {
              uVar50 = uVar39;
              uVar63 = uVar118;
              switch(uVar98) {
              case 1:
                uVar50 = uVar117;
                uVar63 = uVar87 + param_3;
                break;
              case 2:
                uVar50 = uVar47;
                uVar63 = uVar86;
                break;
              case 3:
                uVar50 = uVar48;
                uVar63 = uVar46;
              }
              uVar64 = iVar71 - uVar50;
              if ((uVar70 & 1) == 0) {
                uVar64 = uVar50;
              }
              uVar53 = (ulonglong)((uVar64 & 0x3f) << 6 | uVar63 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
              *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
              if (uVar105 < uVar67) {
                switch(uVar98) {
                case 0:
                  uVar50 = uVar118;
                  uVar63 = uVar105;
                  break;
                case 1:
                  uVar50 = iVar106 + param_3;
                  uVar63 = uVar117;
                  break;
                case 2:
                  uVar50 = uVar49;
                  uVar63 = uVar110 - iVar106;
                  break;
                case 3:
                  uVar50 = uVar121 - iVar106;
                  uVar63 = uVar48;
                }
                uVar64 = iVar71 - uVar63;
                if ((uVar70 & 1) == 0) {
                  uVar64 = uVar63;
                }
                uVar53 = (ulonglong)((uVar64 & 0x3f) << 6 | uVar50 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
                *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
                if (uVar51 < uVar67) {
                  switch(uVar98) {
                  case 0:
                    uVar50 = uVar118;
                    uVar63 = uVar51;
                    break;
                  case 1:
                    uVar50 = iVar114 + param_3;
                    uVar63 = uVar117;
                    break;
                  case 2:
                    uVar50 = uVar49;
                    uVar63 = uVar110 - iVar114;
                    break;
                  case 3:
                    uVar50 = uVar121 - iVar114;
                    uVar63 = uVar48;
                  }
                  uVar64 = iVar71 - uVar63;
                  if ((uVar70 & 1) == 0) {
                    uVar64 = uVar63;
                  }
                  uVar53 = (ulonglong)((uVar64 & 0x3f) << 6 | uVar50 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
                  *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
                  if (uVar85 < uVar67) {
                    switch(uVar98) {
                    case 0:
                      uVar48 = uVar85;
                      uVar49 = uVar118;
                      break;
                    case 1:
                      uVar48 = uVar117;
                      uVar49 = iVar68 + param_3;
                      break;
                    case 2:
                      uVar48 = uVar110 - iVar68;
                      break;
                    case 3:
                      uVar49 = uVar121 - iVar68;
                    }
                    uVar50 = iVar71 - uVar48;
                    if ((uVar70 & 1) == 0) {
                      uVar50 = uVar48;
                    }
                    uVar48 = (uVar50 & 0x3f) << 6 | uVar49 & 0x3f;
                    goto LAB_1801b5e5f;
                  }
                }
              }
            }
            else {
              switch(uVar98) {
              case 0:
                uVar50 = uVar39;
                uVar63 = uVar118;
                break;
              case 1:
                uVar50 = uVar117;
                uVar63 = uVar87 + param_3;
                break;
              case 2:
                uVar50 = uVar47;
                uVar63 = uVar49;
                break;
              case 3:
                uVar50 = uVar48;
                uVar63 = uVar46;
              }
              uVar64 = iVar71 - uVar50;
              if ((uVar70 & 1) == 0) {
                uVar64 = uVar50;
              }
              uVar53 = (ulonglong)((uVar64 & 0x3f) << 6 | iVar54 - uVar63 & 0x3f);
              pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
              *pbVar5 = *pbVar5 & 0xe0;
              *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
              *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
              *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
              *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
              if (uVar105 < uVar67) {
                switch(uVar98) {
                case 0:
                  uVar50 = uVar118;
                  uVar63 = uVar105;
                  break;
                case 1:
                  uVar50 = iVar106 + param_3;
                  uVar63 = uVar117;
                  break;
                case 2:
                  uVar50 = uVar49;
                  uVar63 = uVar110 - iVar106;
                  break;
                case 3:
                  uVar50 = uVar121 - iVar106;
                  uVar63 = uVar48;
                }
                uVar64 = iVar71 - uVar63;
                if ((uVar70 & 1) == 0) {
                  uVar64 = uVar63;
                }
                uVar53 = (ulonglong)((uVar64 & 0x3f) << 6 | iVar54 - uVar50 & 0x3f);
                pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
                *pbVar5 = *pbVar5 & 0xe0;
                *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
                *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
                *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
                if (uVar51 < uVar67) {
                  switch(uVar98) {
                  case 0:
                    uVar50 = uVar118;
                    uVar63 = uVar51;
                    break;
                  case 1:
                    uVar50 = iVar114 + param_3;
                    uVar63 = uVar117;
                    break;
                  case 2:
                    uVar50 = uVar49;
                    uVar63 = uVar110 - iVar114;
                    break;
                  case 3:
                    uVar50 = uVar121 - iVar114;
                    uVar63 = uVar48;
                  }
                  uVar64 = iVar71 - uVar63;
                  if ((uVar70 & 1) == 0) {
                    uVar64 = uVar63;
                  }
                  uVar53 = (ulonglong)((uVar64 & 0x3f) << 6 | iVar54 - uVar50 & 0x3f);
                  pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
                  *pbVar5 = *pbVar5 & 0xe0;
                  *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
                  *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
                  *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
                  if (uVar85 < uVar67) {
                    switch(uVar98) {
                    case 0:
                      uVar48 = uVar85;
                      uVar49 = uVar118;
                      break;
                    case 1:
                      uVar48 = uVar117;
                      uVar49 = iVar68 + param_3;
                      break;
                    case 2:
                      uVar48 = uVar110 - iVar68;
                      break;
                    case 3:
                      uVar49 = uVar121 - iVar68;
                    }
                    uVar50 = iVar71 - uVar48;
                    if ((uVar70 & 1) == 0) {
                      uVar50 = uVar48;
                    }
                    uVar48 = (uVar50 & 0x3f) << 6 | iVar54 - uVar49 & 0x3f;
LAB_1801b5e5f:
                    uVar53 = (ulonglong)uVar48;
                    *(undefined2 *)(lVar1 + uVar53 * 0x18) = uVar42;
                    *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
                    *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
                    *(undefined2 *)(param_6 + 0x13 + uVar53 * 0x18) = 2;
                    pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
                    *pbVar5 = *pbVar5 & 0xe0;
                  }
                }
              }
            }
            uVar118 = uVar118 + 1;
            uVar117 = uVar117 - 1;
            uVar86 = uVar86 - 1;
          } while (uVar118 < uVar33);
        }
        if (uVar17 < uVar59) {
          uVar87 = uVar39 + 1;
          if (uVar39 + 3 <= uVar87) {
            goto LAB_1801b51d7;
          }
          iVar23 = uVar87 - param_4;
          if ((uVar97 & 1) == 0) {
            if ((uVar70 & 1) == 0) {
              switch(uVar98) {
              case 0:
                pbVar5 = (byte *)(param_6 + 0x1d + (ulonglong)((uVar87 & 0x3f) << 6 | uVar79) * 0x18
                                 );
                *pbVar5 = *pbVar5 | 4;
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)((uVar39 + 2 & 0x3f) << 6 | uVar79) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                switch(uVar98) {
                case 0:
                  goto switchD_1801b7618_caseD_0;
                case 1:
switchD_1801b7618_caseD_1:
                  pbVar5 = (byte *)(param_6 + 0x1d +
                                   (ulonglong)(iVar23 + param_3 & 0x3f | (uVar95 & 0x3f) << 6) *
                                   0x18);
                  *pbVar5 = *pbVar5 | 4;
                  uVar39 = (uVar39 - param_4) + param_3 + 2;
                  uVar87 = uVar95;
                  goto LAB_1801b78a2;
                case 2:
switchD_1801b7618_caseD_2:
                  pbVar5 = (byte *)(param_6 + 0x1d +
                                   (ulonglong)((uVar110 - iVar23 & 0x3f) * 0x40 + (uVar84 & 0x3f)) *
                                   0x18);
                  *pbVar5 = *pbVar5 | 4;
                  uVar87 = ((param_4 - uVar39) + uVar110) - 2;
                  uVar39 = uVar84;
                  break;
                case 3:
switchD_1801b7618_caseD_3:
                  pbVar5 = (byte *)(param_6 + 0x1d +
                                   (ulonglong)(uVar121 - iVar23 & 0x3f | (uVar93 & 0x3f) << 6) *
                                   0x18);
                  *pbVar5 = *pbVar5 | 4;
                  uVar87 = uVar93;
                  uVar39 = ((param_4 - uVar39) + uVar121) - 2;
                }
                goto LAB_1801b7805;
              case 1:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(iVar23 + param_3 & 0x3f | uVar92) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)((uVar39 - param_4) + param_3 + 2 & 0x3f | uVar92) *
                                 0x18);
                *pbVar5 = *pbVar5 | 4;
                switch(uVar98) {
                case 1:
                  goto switchD_1801b7618_caseD_1;
                case 2:
                  goto switchD_1801b7618_caseD_2;
                case 3:
                  goto switchD_1801b7618_caseD_3;
                }
                break;
              case 2:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)((uVar110 - iVar23 & 0x3f) << 6 | uVar20) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)
                                 ((((param_4 - uVar39) + uVar110) - 2 & 0x3f) << 6 | uVar20) * 0x18)
                ;
                *pbVar5 = *pbVar5 | 4;
                switch(uVar98) {
                case 1:
                  goto switchD_1801b7618_caseD_1;
                case 2:
                  goto switchD_1801b7618_caseD_2;
                case 3:
                  goto switchD_1801b7618_caseD_3;
                }
                break;
              case 3:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(uVar121 - iVar23 & 0x3f | uVar90) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(((param_4 - uVar39) + uVar121) - 2 & 0x3f | uVar90) *
                                 0x18);
                *pbVar5 = *pbVar5 | 4;
                switch(uVar98) {
                case 1:
                  goto switchD_1801b7618_caseD_1;
                case 2:
                  goto switchD_1801b7618_caseD_2;
                case 3:
                  goto switchD_1801b7618_caseD_3;
                }
              }
switchD_1801b7618_caseD_0:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar87 & 0x3f) * 0x40 + (uVar16 & 0x3f)) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              uVar87 = uVar39 + 2;
              uVar39 = uVar16;
LAB_1801b7805:
LAB_1801b78a2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar87 & 0x3f) << 6 | uVar39 & 0x3f) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              goto LAB_1801b51d7;
            }
            switch(uVar98) {
            case 0:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((iVar71 - uVar87 & 0x3f) << 6 | uVar79) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((iVar71 - (uVar39 + 2) & 0x3f) << 6 | uVar79) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar98) {
              case 0:
                goto switchD_1801b75bc_caseD_0;
              case 1:
switchD_1801b75bc_caseD_1:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)
                                 (iVar23 + param_3 & 0x3f | (iVar71 - uVar95 & 0x3f) << 6) * 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar87 = uVar95;
                uVar39 = (uVar39 - param_4) + param_3 + 2;
                break;
              case 2:
switchD_1801b75bc_caseD_2:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)
                                 (((iVar23 - uVar110) + iVar71 & 0x3f) * 0x40 + (uVar84 & 0x3f)) *
                                 0x18);
                *pbVar5 = *pbVar5 | 4;
                uVar87 = ((param_4 - uVar39) + uVar110) - 2;
                uVar39 = uVar84;
                break;
              case 3:
switchD_1801b75bc_caseD_3:
                pbVar5 = (byte *)(param_6 + 0x1d +
                                 (ulonglong)(uVar121 - iVar23 & 0x3f | (uVar81 & 0x3f) << 6) * 0x18)
                ;
                *pbVar5 = *pbVar5 | 4;
                uVar87 = uVar93;
                uVar39 = ((param_4 - uVar39) + uVar121) - 2;
              }
              goto LAB_1801b784e;
            case 1:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(iVar23 + param_3 & 0x3f | uVar22) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar39 - param_4) + param_3 + 2 & 0x3f | uVar22) * 0x18)
              ;
              *pbVar5 = *pbVar5 | 4;
              switch(uVar98) {
              case 1:
                goto switchD_1801b75bc_caseD_1;
              case 2:
                goto switchD_1801b75bc_caseD_2;
              case 3:
                goto switchD_1801b75bc_caseD_3;
              }
              break;
            case 2:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(((iVar23 - uVar110) + iVar71 & 0x3f) << 6 | uVar20) *
                               0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               ((iVar71 - ((param_4 - uVar39) + uVar110 + -2) & 0x3f) << 6 | uVar20)
                               * 0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar98) {
              case 1:
                goto switchD_1801b75bc_caseD_1;
              case 2:
                goto switchD_1801b75bc_caseD_2;
              case 3:
                goto switchD_1801b75bc_caseD_3;
              }
              break;
            case 3:
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(uVar121 - iVar23 & 0x3f | uVar21) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)(((param_4 - uVar39) + uVar121) - 2 & 0x3f | uVar21) *
                               0x18);
              *pbVar5 = *pbVar5 | 4;
              switch(uVar98) {
              case 1:
                goto switchD_1801b75bc_caseD_1;
              case 2:
                goto switchD_1801b75bc_caseD_2;
              case 3:
                goto switchD_1801b75bc_caseD_3;
              }
            }
switchD_1801b75bc_caseD_0:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar71 - uVar87 & 0x3f) * 0x40 + (uVar16 & 0x3f)) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            uVar87 = uVar39 + 2;
            uVar39 = uVar16;
LAB_1801b784e:
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((iVar71 - uVar87 & 0x3f) << 6 | uVar39 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            goto LAB_1801b51d7;
          }
          uVar67 = uVar17;
          uVar105 = uVar87;
          uVar85 = uVar16;
          uVar51 = uVar16;
          switch(uVar98) {
          case 1:
            uVar67 = iVar23 + param_3;
            uVar105 = uVar91;
          case 0:
            uVar86 = iVar71 - uVar105;
            if ((uVar70 & 1) == 0) {
              uVar86 = uVar105;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar86 & 0x3f) << 6 | iVar54 - uVar67 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = (uVar39 + 2) - param_4;
            switch(uVar98) {
            case 0:
              goto switchD_1801b706f_caseD_0;
            case 1:
switchD_1801b706f_caseD_1:
              uVar67 = uVar91;
              if ((uVar70 & 1) != 0) {
                uVar67 = uVar80;
              }
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               ((uVar67 & 0x3f) << 6 | iVar54 - (iVar23 + param_3) & 0x3f) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              iVar23 = uVar87 - param_4;
              switch(uVar98) {
              case 0:
                goto switchD_1801b7171_caseD_0;
              case 2:
                goto switchD_1801b7171_caseD_2;
              case 3:
                goto switchD_1801b7171_caseD_3;
              }
              goto switchD_1801b7171_caseD_1;
            case 2:
switchD_1801b706f_caseD_2:
              uVar67 = iVar71 - (uVar110 - iVar23);
              if ((uVar70 & 1) == 0) {
                uVar67 = uVar110 - iVar23;
              }
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)((uVar67 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              iVar23 = uVar87 - param_4;
              switch(uVar98) {
              case 1:
                goto switchD_1801b7171_caseD_1;
              case 2:
                goto switchD_1801b7171_caseD_2;
              case 3:
                goto switchD_1801b7171_caseD_3;
              }
              break;
            case 3:
switchD_1801b706f_caseD_3:
              uVar67 = uVar94;
              if ((uVar70 & 1) != 0) {
                uVar67 = uVar82;
              }
              pbVar5 = (byte *)(param_6 + 0x1d +
                               (ulonglong)
                               ((uVar67 & 0x3f) << 6 | iVar54 - (uVar121 - iVar23) & 0x3f) * 0x18);
              *pbVar5 = *pbVar5 | 4;
              iVar23 = uVar87 - param_4;
              switch(uVar98) {
              case 1:
                goto switchD_1801b7171_caseD_1;
              case 2:
                goto switchD_1801b7171_caseD_2;
              case 3:
                goto switchD_1801b7171_caseD_3;
              }
            }
            goto switchD_1801b7171_caseD_0;
          case 2:
            uVar67 = iVar71 - (uVar110 - iVar23);
            if ((uVar70 & 1) == 0) {
              uVar67 = uVar110 - iVar23;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar67 & 0x3f) << 6 | uVar30 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = (uVar39 + 2) - param_4;
            switch(uVar98) {
            case 1:
              goto switchD_1801b706f_caseD_1;
            case 2:
              goto switchD_1801b706f_caseD_2;
            case 3:
              goto switchD_1801b706f_caseD_3;
            }
            break;
          case 3:
            uVar67 = uVar94;
            if ((uVar70 & 1) != 0) {
              uVar67 = uVar82;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar67 & 0x3f) << 6 | iVar54 - (uVar121 - iVar23) & 0x3f)
                             * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = (uVar39 + 2) - param_4;
            switch(uVar98) {
            case 1:
              goto switchD_1801b706f_caseD_1;
            case 2:
              goto switchD_1801b706f_caseD_2;
            case 3:
              goto switchD_1801b706f_caseD_3;
            }
          }
switchD_1801b706f_caseD_0:
          uVar67 = iVar71 - (uVar39 + 2);
          if ((uVar70 & 1) == 0) {
            uVar67 = uVar39 + 2;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar67 & 0x3f) << 6 | iVar54 - uVar17 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
          iVar23 = uVar87 - param_4;
          switch(uVar98) {
          case 1:
switchD_1801b7171_caseD_1:
            uVar85 = iVar23 + param_3;
            uVar87 = uVar95;
          case 0:
switchD_1801b7171_caseD_0:
            uVar67 = iVar71 - uVar87;
            if ((uVar70 & 1) == 0) {
              uVar67 = uVar87;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar67 & 0x3f) << 6 | iVar54 - uVar85 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = (uVar39 + 2) - param_4;
            uVar87 = uVar39 + 2;
            switch(uVar98) {
            case 1:
switchD_1801b72e0_caseD_1:
              uVar51 = iVar23 + param_3;
              uVar87 = uVar95;
              break;
            case 2:
switchD_1801b72e0_caseD_2:
              uVar87 = uVar110 - iVar23;
              uVar51 = uVar84;
              break;
            case 3:
switchD_1801b72e0_caseD_3:
              uVar87 = uVar93;
              uVar51 = uVar121 - iVar23;
            }
            break;
          case 2:
switchD_1801b7171_caseD_2:
            uVar87 = iVar71 - (uVar110 - iVar23);
            if ((uVar70 & 1) == 0) {
              uVar87 = uVar110 - iVar23;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar87 & 0x3f) << 6 | iVar54 - uVar84 & 0x3f) * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = (uVar39 + 2) - param_4;
            uVar87 = uVar39 + 2;
            switch(uVar98) {
            case 0:
              goto switchD_1801b72e0_caseD_0;
            case 2:
              goto switchD_1801b72e0_caseD_2;
            case 3:
              goto switchD_1801b72e0_caseD_3;
            }
            goto switchD_1801b72e0_caseD_1;
          case 3:
switchD_1801b7171_caseD_3:
            uVar87 = uVar93;
            if ((uVar70 & 1) != 0) {
              uVar87 = uVar81;
            }
            pbVar5 = (byte *)(param_6 + 0x1d +
                             (ulonglong)((uVar87 & 0x3f) << 6 | iVar54 - (uVar121 - iVar23) & 0x3f)
                             * 0x18);
            *pbVar5 = *pbVar5 | 4;
            iVar23 = (uVar39 + 2) - param_4;
            uVar87 = uVar39 + 2;
            switch(uVar98) {
            case 1:
              goto switchD_1801b72e0_caseD_1;
            case 2:
              goto switchD_1801b72e0_caseD_2;
            case 3:
              goto switchD_1801b72e0_caseD_3;
            }
          }
switchD_1801b72e0_caseD_0:
          uVar39 = iVar71 - uVar87;
          if ((uVar70 & 1) == 0) {
            uVar39 = uVar87;
          }
          pbVar5 = (byte *)(param_6 + 0x1d +
                           (ulonglong)((uVar39 & 0x3f) << 6 | iVar54 - uVar51 & 0x3f) * 0x18);
          *pbVar5 = *pbVar5 | 4;
        }
        else {
        }
        goto LAB_1801b51d7;
      }
      uVar67 = uVar115 ^ 2;
      uVar105 = uVar122 ^ 2;
      if (uVar67 != 0 || uVar105 != 0) {
        if ((((uVar122 - 1 & 0xfffffffd) == 0 && uVar67 == 0) ||
            ((uVar115 ^ 1) == 0 && uVar105 == 0)) || (uVar115 == 3 && 1 < uVar122))
        goto LAB_1801b58e7;
        if ((!((uVar115 ^ 1) == 0 && uVar122 == 1)) &&
           (uVar53 = (ulonglong)((uint)local_268 + 1),
           uVar51 = ((uint)(local_268 >> 0x10) ^ (uint)local_268 ^ 0x3d) * 9,
           uVar51 = (uVar51 >> 4 ^ uVar51) * 0x27d4eb2d, local_268 = uVar53,
           (uVar51 >> 0xf ^ uVar51) * -0x55555555 < 0x55555556)) {
          iVar23 = (uVar39 + 1) - param_4;
          uVar87 = uVar39 + 1;
          uVar39 = uVar17;
          switch(uVar98) {
          case 1:
            uVar39 = iVar23 + param_3;
            uVar87 = uVar91;
            break;
          case 2:
            uVar87 = uVar110 - iVar23;
            uVar39 = uVar44;
            break;
          case 3:
            uVar87 = uVar94;
            uVar39 = uVar121 - iVar23;
          }
          uVar67 = iVar54 - uVar39;
          if ((uVar97 & 1) == 0) {
            uVar67 = uVar39;
          }
          uVar39 = iVar71 - uVar87;
          if ((uVar70 & 1) == 0) {
            uVar39 = uVar87;
          }
          uVar53 = (ulonglong)((uVar39 & 0x3f) << 6 | uVar67 & 0x3f);
          *(undefined1 *)(param_6 + 0x14 + uVar53 * 0x18) = 1;
          *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0x19;
          goto LAB_1801b51d7;
        }
      }
      else {
LAB_1801b58e7:
      }
      uVar51 = (uint)local_268;
      uVar85 = ((uint)(local_268 >> 0x10) ^ uVar51 ^ 0x3d) * 9;
      uVar85 = (uVar85 >> 4 ^ uVar85) * 0x27d4eb2d;
      uVar117 = (uVar85 >> 0xf ^ uVar85) % 3 + uVar32;
      uVar85 = (uVar51 + 1 >> 0x10 ^ uVar51 + 1 ^ 0x3d) * 9;
      uVar85 = (uVar85 >> 4 ^ uVar85) * 0x27d4eb2d;
      uVar47 = (uVar85 >> 0xf ^ uVar85) % 3 + uVar39;
      uVar85 = (uVar51 + 2 >> 0x10 ^ uVar51 + 2 ^ 0x3d) * 9;
      uVar85 = (uVar85 >> 4 ^ uVar85) * 0x27d4eb2d;
      uVar48 = (uVar85 >> 0xf ^ uVar85) & 1;
      uVar86 = uVar48 + uVar117;
      uVar85 = (uVar51 + 3 >> 0x10 ^ uVar51 + 3 ^ 0x3d) * 9;
      uVar85 = (uVar85 >> 4 ^ uVar85) * 0x27d4eb2d;
      uVar46 = (uVar85 >> 0xf ^ uVar85) & 1;
      uVar118 = uVar47 + uVar46;
      uVar85 = (uVar51 + 4 >> 0x10 ^ uVar51 + 4 ^ 0x3d) * 9;
      uVar85 = (uVar85 >> 4 ^ uVar85) * 0x27d4eb2d;
      if (((uVar85 >> 0xf ^ uVar85) & 1) == 0) {
        uVar50 = uVar118;
        if (uVar48 == 0) {
          uVar63 = uVar86 - 1;
          uVar85 = uVar86 - 2;
          iVar23 = uVar85 - param_3;
          switch(uVar98) {
          case 1:
            goto switchD_1801b5a91_caseD_1;
          case 2:
            goto switchD_1801b5a91_caseD_2;
          case 3:
            goto switchD_1801b5a91_caseD_3;
          }
switchD_1801b5a91_caseD_0:
          auVar137._4_4_ = uVar85;
          auVar137._0_4_ = uVar85;
          auVar137._8_4_ = uVar85;
          auVar137._12_4_ = uVar85;
          auVar148 = vpsubd_avx(auVar129,auVar137);
          auVar144._4_4_ = uVar39;
          auVar144._0_4_ = uVar39;
          auVar6._0_4_ = uVar39 + auVar10._0_4_;
          auVar6._4_4_ = uVar39 + auVar10._4_4_;
          auVar6._8_4_ = uVar39 + auVar10._8_4_;
          auVar6._12_4_ = uVar39 + auVar10._12_4_;
          auVar148 = vblendvps_avx(auVar137,auVar148,auVar133);
          auVar144._8_4_ = uVar39;
          auVar144._12_4_ = uVar39;
          auVar141 = vpunpcklqdq_avx(auVar144,auVar6);
          auVar140 = vpsubd_avx(auVar127,auVar141);
          auVar140 = vblendvps_avx(auVar141,auVar140,auVar135);
          auVar138._0_4_ = auVar148._0_4_ & uVar28;
          auVar138._4_4_ = auVar148._4_4_ & uVar28;
          auVar138._8_4_ = auVar148._8_4_ & uVar28;
          auVar138._12_4_ = auVar148._12_4_ & uVar28;
          auVar148 = vpslld_avx(auVar140,6);
          auVar148 = vpand_avx(auVar148,auVar134);
          auVar148 = vpor_avx(auVar148,auVar138);
          auVar148 = vpmaddwd_avx(auVar148,auVar136);
          *(undefined1 *)(lVar25 + (ulonglong)auVar148._0_4_) = 2;
          *(undefined1 *)(lVar25 + (ulonglong)auVar148._4_4_) = 2;
          *(undefined1 *)(lVar25 + (ulonglong)auVar148._8_4_) = 2;
          *(undefined1 *)(lVar25 + (ulonglong)auVar148._12_4_) = 2;
          uVar49 = uVar39 + 4;
        }
        else {
          uVar63 = uVar86 + 1;
          uVar85 = uVar86 + 2;
          iVar23 = uVar85 - param_3;
          switch(uVar98) {
          case 0:
            goto switchD_1801b5a91_caseD_0;
          case 1:
switchD_1801b5a91_caseD_1:
            uVar49 = uVar110 - iVar23;
            auVar142._4_4_ = uVar39;
            auVar142._0_4_ = uVar39;
            auVar142._8_4_ = uVar39;
            auVar142._12_4_ = uVar39;
            auVar148 = vpsubd_avx(auVar142,auVar130);
            auVar8._0_4_ = auVar148._0_4_ + auVar10._0_4_;
            auVar8._4_4_ = auVar148._4_4_ + auVar10._4_4_;
            auVar8._8_4_ = auVar148._8_4_ + auVar10._8_4_;
            auVar8._12_4_ = auVar148._12_4_ + auVar10._12_4_;
            auVar148 = vpunpcklqdq_avx(ZEXT416(uVar87),auVar8);
            auVar9._0_4_ = auVar148._0_4_ + param_3;
            auVar9._4_4_ = auVar148._4_4_ + param_3;
            auVar9._8_4_ = auVar148._8_4_ + param_3;
            auVar9._12_4_ = auVar148._12_4_ + param_3;
            auVar148 = vpsubd_avx(auVar129,auVar9);
            auVar148 = vblendvps_avx(auVar9,auVar148,auVar133);
            auVar149._4_4_ = uVar49;
            auVar149._0_4_ = uVar49;
            auVar149._8_4_ = uVar49;
            auVar149._12_4_ = uVar49;
            auVar140 = vpsubd_avx(auVar127,auVar149);
            auVar140 = vblendvps_avx(auVar149,auVar140,auVar135);
            auVar143._0_4_ = auVar148._0_4_ & uVar28;
            auVar143._4_4_ = auVar148._4_4_ & uVar28;
            auVar143._8_4_ = auVar148._8_4_ & uVar28;
            auVar143._12_4_ = auVar148._12_4_ & uVar28;
            auVar148 = vpslld_avx(auVar140,6);
            auVar148 = vpand_avx(auVar148,auVar134);
            auVar148 = vpor_avx(auVar148,auVar143);
            auVar148 = vpmaddwd_avx(auVar148,auVar136);
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._0_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._4_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._8_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._12_4_) = 2;
            uVar85 = (uVar39 - param_4) + 4 + param_3;
            goto LAB_1801b6a18;
          case 2:
switchD_1801b5a91_caseD_2:
            uVar85 = uVar121 - iVar23;
            auVar139._4_4_ = uVar39;
            auVar139._0_4_ = uVar39;
            auVar139._8_4_ = uVar39;
            auVar139._12_4_ = uVar39;
            auVar148 = vpsubd_avx(auVar130,auVar139);
            auVar148 = vpsubd_avx(auVar148,auVar10);
            auVar140 = vpunpcklqdq_avx(ZEXT416(uVar87),auVar148);
            auVar148 = vpsubd_avx(auVar131,ZEXT416(uVar87));
            auVar7._0_4_ = auVar140._0_4_ + uVar110;
            auVar7._4_4_ = auVar140._4_4_ + uVar110;
            auVar7._8_4_ = auVar140._8_4_ + uVar110;
            auVar7._12_4_ = auVar140._12_4_ + uVar110;
            auVar141 = vpblendd_avx2(auVar7,auVar148,1);
            auVar145._4_4_ = uVar85;
            auVar145._0_4_ = uVar85;
            auVar145._8_4_ = uVar85;
            auVar145._12_4_ = uVar85;
            auVar148 = vpsubd_avx(auVar129,auVar145);
            auVar148 = vblendvps_avx(auVar145,auVar148,auVar133);
            auVar140 = vpsubd_avx(auVar127,auVar141);
            auVar140 = vblendvps_avx(auVar141,auVar140,auVar135);
            auVar146._0_4_ = auVar148._0_4_ & uVar28;
            auVar146._4_4_ = auVar148._4_4_ & uVar28;
            auVar146._8_4_ = auVar148._8_4_ & uVar28;
            auVar146._12_4_ = auVar148._12_4_ & uVar28;
            auVar148 = vpslld_avx(auVar140,6);
            auVar148 = vpand_avx(auVar148,auVar134);
            auVar148 = vpor_avx(auVar148,auVar146);
            auVar148 = vpmaddwd_avx(auVar148,auVar136);
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._0_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._4_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._8_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._12_4_) = 2;
            uVar49 = (uVar110 + (param_4 - uVar39)) - 4;
            break;
          case 3:
switchD_1801b5a91_caseD_3:
            uVar49 = iVar23 + param_4;
            auVar140._4_4_ = uVar39;
            auVar140._0_4_ = uVar39;
            auVar140._8_4_ = uVar39;
            auVar140._12_4_ = uVar39;
            auVar148 = vpsubd_avx(auVar130,auVar140);
            auVar148 = vpsubd_avx(auVar148,auVar10);
            auVar141 = vpunpcklqdq_avx(ZEXT416(uVar87),auVar148);
            auVar140 = vpsubd_avx(auVar132,ZEXT416(uVar87));
            auVar148._0_4_ = auVar141._0_4_ + uVar121;
            auVar148._4_4_ = auVar141._4_4_ + uVar121;
            auVar148._8_4_ = auVar141._8_4_ + uVar121;
            auVar148._12_4_ = auVar141._12_4_ + uVar121;
            auVar140 = vpblendd_avx2(auVar148,auVar140,1);
            auVar148 = vpsubd_avx(auVar129,auVar140);
            auVar148 = vblendvps_avx(auVar140,auVar148,auVar133);
            auVar147._4_4_ = uVar49;
            auVar147._0_4_ = uVar49;
            auVar147._8_4_ = uVar49;
            auVar147._12_4_ = uVar49;
            auVar140 = vpsubd_avx(auVar127,auVar147);
            auVar140 = vblendvps_avx(auVar147,auVar140,auVar135);
            auVar141._0_4_ = auVar148._0_4_ & uVar28;
            auVar141._4_4_ = auVar148._4_4_ & uVar28;
            auVar141._8_4_ = auVar148._8_4_ & uVar28;
            auVar141._12_4_ = auVar148._12_4_ & uVar28;
            auVar148 = vpslld_avx(auVar140,6);
            auVar148 = vpand_avx(auVar148,auVar134);
            auVar148 = vpor_avx(auVar148,auVar141);
            auVar148 = vpmaddwd_avx(auVar148,auVar136);
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._0_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._4_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._8_4_) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)auVar148._12_4_) = 2;
            uVar85 = ((param_4 - uVar39) + uVar121) - 4;
          }
        }
      }
      else {
        uVar85 = uVar33;
        if (uVar46 == 0) {
          uVar49 = uVar118 - 2;
          iVar23 = uVar49 - param_4;
          switch(uVar98) {
          case 0:
            uVar87 = iVar71 - uVar49;
            if ((uVar70 & 1) == 0) {
              uVar87 = uVar49;
            }
            iVar23 = (uVar87 & 0x3f) * 0x40;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar45 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar13 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar55 & 0x3f)) * 0x18) = 2;
            uVar87 = iVar23 + (uVar31 & 0x3f);
            uVar50 = uVar118 - 1;
            break;
          case 1:
            uVar85 = iVar23 + param_3;
            uVar87 = iVar54 - uVar85;
            if ((uVar97 & 1) == 0) {
              uVar87 = uVar85;
            }
            uVar87 = uVar87 & 0x3f;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar34 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar35 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar36 | uVar87) * 0x18) = 2;
            uVar87 = uVar87 | uVar37;
            uVar50 = uVar118 - 1;
            uVar49 = uVar19;
            break;
          case 2:
            uVar49 = uVar110 - iVar23;
            uVar87 = iVar71 - uVar49;
            if ((uVar70 & 1) == 0) {
              uVar87 = uVar49;
            }
            iVar23 = (uVar87 & 0x3f) * 0x40;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar111 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar29 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar43 & 0x3f)) * 0x18) = 2;
            uVar87 = iVar23 + (uVar83 & 0x3f);
            uVar50 = uVar118 - 1;
            uVar85 = uVar38;
            break;
          case 3:
            uVar85 = uVar121 - iVar23;
            uVar87 = iVar54 - uVar85;
            if ((uVar97 & 1) == 0) {
              uVar87 = uVar85;
            }
            uVar87 = uVar87 & 0x3f;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar101 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar18 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar100 | uVar87) * 0x18) = 2;
            uVar87 = uVar87 | uVar116;
            uVar50 = uVar118 - 1;
            uVar49 = uVar62;
          }
        }
        else {
          uVar49 = uVar118 + 2;
          iVar23 = uVar49 - param_4;
          switch(uVar98) {
          case 0:
            uVar87 = iVar71 - uVar49;
            if ((uVar70 & 1) == 0) {
              uVar87 = uVar49;
            }
            iVar23 = (uVar87 & 0x3f) * 0x40;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar45 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar13 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar55 & 0x3f)) * 0x18) = 2;
            uVar87 = iVar23 + (uVar31 & 0x3f);
            break;
          case 1:
            uVar85 = iVar23 + param_3;
            uVar87 = iVar54 - uVar85;
            if ((uVar97 & 1) == 0) {
              uVar87 = uVar85;
            }
            uVar87 = uVar87 & 0x3f;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar34 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar35 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar36 | uVar87) * 0x18) = 2;
            uVar87 = uVar87 | uVar37;
            uVar49 = uVar19;
            break;
          case 2:
            uVar49 = uVar110 - iVar23;
            uVar87 = iVar71 - uVar49;
            if ((uVar70 & 1) == 0) {
              uVar87 = uVar49;
            }
            iVar23 = (uVar87 & 0x3f) * 0x40;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar111 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar29 & 0x3f)) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(iVar23 + (uVar43 & 0x3f)) * 0x18) = 2;
            uVar87 = iVar23 + (uVar83 & 0x3f);
            uVar85 = uVar38;
            break;
          case 3:
            uVar85 = uVar121 - iVar23;
            uVar87 = iVar54 - uVar85;
            if ((uVar97 & 1) == 0) {
              uVar87 = uVar85;
            }
            uVar87 = uVar87 & 0x3f;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar101 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar18 | uVar87) * 0x18) = 2;
            *(undefined1 *)(lVar25 + (ulonglong)(uVar100 | uVar87) * 0x18) = 2;
            uVar87 = uVar87 | uVar116;
            uVar49 = uVar62;
          }
          uVar50 = uVar118 + 1;
        }
        *(undefined1 *)(lVar25 + (ulonglong)uVar87 * 0x18) = 2;
        uVar63 = uVar86;
      }
LAB_1801b6a18:
      uVar87 = iVar54 - uVar85;
      if ((uVar97 & 1) == 0) {
        uVar87 = uVar85;
      }
      uVar39 = iVar71 - uVar49;
      if ((uVar70 & 1) == 0) {
        uVar39 = uVar49;
      }
      *(undefined1 *)(lVar25 + (ulonglong)((uVar39 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) = 2;
      iVar23 = uVar63 - param_3;
      iVar114 = uVar50 - param_4;
      switch(uVar98) {
      case 0:
        uVar87 = iVar54 - uVar63;
        if ((uVar97 & 1) == 0) {
          uVar87 = uVar63;
        }
        uVar39 = iVar71 - uVar50;
        if ((uVar70 & 1) == 0) {
          uVar39 = uVar50;
        }
        *(undefined1 *)(lVar25 + (ulonglong)((uVar39 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) = 2;
        iVar23 = uVar86 - param_3;
        iVar114 = uVar118 - param_4;
        uVar87 = uVar86;
        uVar39 = uVar118;
        break;
      case 1:
        uVar87 = iVar54 - (iVar114 + param_3);
        if ((uVar97 & 1) == 0) {
          uVar87 = iVar114 + param_3;
        }
        uVar39 = iVar71 - (uVar110 - iVar23);
        if ((uVar70 & 1) == 0) {
          uVar39 = uVar110 - iVar23;
        }
        *(undefined1 *)(lVar25 + (ulonglong)((uVar39 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) = 2;
        iVar23 = uVar86 - param_3;
        iVar114 = uVar118 - param_4;
        uVar87 = iVar114 + param_3;
        uVar39 = uVar110 - iVar23;
        break;
      case 2:
        uVar87 = (param_3 - iVar23) + 0x13;
        if ((uVar97 & 1) != 0) {
          uVar87 = param_3 * 2 - (param_3 - iVar23);
        }
        uVar39 = iVar71 - (uVar110 - iVar114);
        if ((uVar70 & 1) == 0) {
          uVar39 = uVar110 - iVar114;
        }
        *(undefined1 *)(lVar25 + (ulonglong)((uVar39 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) = 2;
        iVar23 = uVar86 - param_3;
        iVar114 = uVar118 - param_4;
        uVar87 = uVar121 - iVar23;
        uVar39 = uVar110 - iVar114;
        break;
      case 3:
        uVar87 = (param_3 - iVar114) + 0x13;
        if ((uVar97 & 1) != 0) {
          uVar87 = param_3 * 2 - (param_3 - iVar114);
        }
        uVar39 = iVar71 - (iVar23 + param_4);
        if ((uVar70 & 1) == 0) {
          uVar39 = iVar23 + param_4;
        }
        *(undefined1 *)(lVar25 + (ulonglong)((uVar39 & 0x3f) << 6 | uVar87 & 0x3f) * 0x18) = 2;
        iVar23 = uVar86 - param_3;
        iVar114 = uVar118 - param_4;
        uVar87 = uVar121 - iVar114;
        uVar39 = iVar23 + param_4;
      }
      uVar85 = iVar54 - uVar87;
      if ((uVar97 & 1) == 0) {
        uVar85 = uVar87;
      }
      uVar87 = iVar71 - uVar39;
      if ((uVar70 & 1) == 0) {
        uVar87 = uVar39;
      }
      uVar39 = uVar51 + 5;
      local_268 = (ulonglong)uVar39;
      *(undefined1 *)(lVar25 + (ulonglong)((uVar87 & 0x3f) << 6 | uVar85 & 0x3f) * 0x18) = 2;
      cVar14 = cVar14 + '\x01';
      uVar87 = uVar86;
      uVar85 = uVar118;
      if (uVar67 == 0 && (uVar122 ^ 1) == 0) {
        uVar128 = 9;
        switch(uVar98) {
        case 0:
          break;
        case 1:
          uVar87 = iVar114 + param_3;
          uVar85 = uVar110 - iVar23;
          break;
        case 2:
          uVar87 = uVar121 - iVar23;
          uVar85 = uVar110 - iVar114;
          break;
        case 3:
          uVar87 = uVar121 - iVar114;
          uVar85 = iVar23 + param_4;
        }
LAB_1801b6e84:
        uVar39 = iVar54 - uVar87;
        if ((uVar97 & 1) == 0) {
          uVar39 = uVar87;
        }
        uVar87 = iVar71 - uVar85;
        if ((uVar70 & 1) == 0) {
          uVar87 = uVar85;
        }
        uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar39 & 0x3f);
        *(undefined1 *)(param_6 + 0x14 + uVar53 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(undefined1 *)(param_6 + 0x15 + uVar53 * 0x18) = uVar128;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x16 + uVar53 * 0x18) = 1;
        goto LAB_1801b6ee2;
      }
      if ((uVar115 ^ 1) == 0 && uVar105 == 0) {
        uVar128 = 8;
        switch(uVar98) {
        case 0:
          break;
        case 1:
          uVar87 = iVar114 + param_3;
          uVar85 = uVar110 - iVar23;
          break;
        case 2:
          uVar87 = uVar121 - iVar23;
          uVar85 = uVar110 - iVar114;
          break;
        case 3:
          uVar87 = uVar121 - iVar114;
          uVar85 = iVar23 + param_4;
        }
        goto LAB_1801b6e84;
      }
      bVar126 = bVar125;
      if (!(uVar67 != 0 || (uVar122 ^ 3) != 0)) {
        uVar39 = uVar118;
        switch(uVar98) {
        case 1:
          uVar87 = iVar114 + param_3;
          uVar39 = uVar110 - iVar23;
          break;
        case 2:
          uVar87 = uVar121 - iVar23;
          uVar39 = uVar110 - iVar114;
          break;
        case 3:
          uVar87 = uVar121 - iVar114;
          uVar39 = iVar23 + param_4;
        }
        uVar51 = iVar54 - uVar87;
        if ((uVar97 & 1) == 0) {
          uVar51 = uVar87;
        }
        uVar87 = iVar71 - uVar39;
        if ((uVar70 & 1) == 0) {
          uVar87 = uVar39;
        }
        uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar51 & 0x3f);
        *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x700;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x16 + uVar53 * 0x18) = 1;
        goto LAB_1801b73cb;
      }
      if (!(uVar105 != 0 || (uVar115 ^ 3) != 0)) {
        uVar128 = 0xc;
        switch(uVar98) {
        case 0:
switchD_1801b6dd7_caseD_0:
          uVar39 = uVar118;
          break;
        case 1:
LAB_1801b7a0e:
          uVar87 = iVar114 + param_3;
          uVar39 = uVar110 - iVar23;
          break;
        case 2:
switchD_1801b6dd7_caseD_2:
          uVar87 = uVar121 - iVar23;
          uVar39 = uVar110 - iVar114;
          break;
        case 3:
switchD_1801b6dd7_caseD_3:
          uVar87 = uVar121 - iVar114;
          uVar39 = iVar23 + param_4;
        }
        uVar51 = iVar54 - uVar87;
        if ((uVar97 & 1) == 0) {
          uVar51 = uVar87;
        }
        uVar87 = iVar71 - uVar39;
        if ((uVar70 & 1) == 0) {
          uVar87 = uVar39;
        }
        uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar51 & 0x3f);
        *(undefined1 *)(param_6 + 0x14 + uVar53 * 0x18) = 0;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(undefined1 *)(param_6 + 0x15 + uVar53 * 0x18) = uVar128;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        if (uVar117 < 0xfffffffe) goto LAB_1801b7a93;
        goto LAB_1801b6ee2;
      }
      if ((uVar115 ^ 1) == 0 && (uVar122 ^ 1) == 0) {
        uVar128 = 0xd;
        switch(uVar98) {
        case 1:
          goto LAB_1801b7a0e;
        case 2:
          goto switchD_1801b6dd7_caseD_2;
        case 3:
          goto switchD_1801b6dd7_caseD_3;
        }
        goto switchD_1801b6dd7_caseD_0;
      }
      if ((uVar115 ^ 3) == 0 && (uVar122 ^ 3) == 0) {
        uVar39 = uVar118;
        switch(uVar98) {
        case 1:
          uVar87 = param_3 + iVar114;
          uVar39 = uVar110 - iVar23;
          break;
        case 2:
          uVar87 = uVar121 - iVar23;
          uVar39 = uVar110 - iVar114;
          break;
        case 3:
          uVar87 = uVar121 - iVar114;
          uVar39 = iVar23 + param_4;
        }
        uVar51 = iVar54 - uVar87;
        if ((uVar97 & 1) == 0) {
          uVar51 = uVar87;
        }
        uVar87 = iVar71 - uVar39;
        if ((uVar70 & 1) == 0) {
          uVar87 = uVar39;
        }
        uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar51 & 0x3f);
        *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0xb00;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        bVar126 = true;
      }
      else if ((uVar117 < 0xfffffffe) && (uVar47 < 0xfffffffe)) {
        iVar68 = uVar117 - param_3;
        if ((uVar48 == 0) || (uVar46 == 0)) {
LAB_1801b7966:
          iVar106 = uVar47 - param_4;
          uVar87 = uVar117;
          uVar51 = uVar47;
          switch(uVar98) {
          case 1:
            uVar87 = iVar106 + param_3;
            uVar51 = uVar110 - iVar68;
            break;
          case 2:
            uVar87 = uVar121 - iVar68;
            uVar51 = uVar110 - iVar106;
            break;
          case 3:
            uVar87 = uVar121 - iVar106;
            uVar51 = iVar68 + param_4;
          }
          uVar85 = iVar54 - uVar87;
          if ((uVar97 & 1) == 0) {
            uVar85 = uVar87;
          }
          uVar87 = iVar71 - uVar51;
          if ((uVar70 & 1) == 0) {
            uVar87 = uVar51;
          }
          uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar85 & 0x3f);
          uVar51 = uVar39 + 1;
          uVar87 = (uVar39 >> 0x10 ^ uVar39 ^ 0x3d) * 9;
          uVar39 = (uVar87 >> 4 ^ uVar87) * 0x27d4eb2d;
          uVar39 = uVar39 >> 0xf ^ uVar39;
          uVar87 = (uVar39 / 3) * 3;
          sVar26 = (uVar39 == uVar87) + 1;
          *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x300;
          *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
          *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
               (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18)
          ;
          *(sbyte *)(param_6 + 0xf + uVar53 * 0x18) = sVar26 * '\b';
          *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
          *(byte *)(param_6 + 0x16 + uVar53 * 0x18) = ~(byte)(-1 << sVar26);
          *(char *)(param_6 + 0x11 + uVar53 * 0x18) = cVar14;
          if (uVar39 == uVar87) {
            *(undefined1 *)(lVar1 + uVar53 * 0x18 + 0x11) = 1;
          }
        }
        else {
          uVar51 = uVar51 + 6;
          uVar87 = (uVar39 >> 0x10 ^ uVar39 ^ 0x3d) * 9;
          uVar87 = (uVar87 >> 4 ^ uVar87) * 0x27d4eb2d;
          uVar39 = uVar51;
          if (((uVar87 >> 0xf ^ uVar87) & 1) == 0) goto LAB_1801b7966;
        }
        uVar87 = uVar47 + 1;
        if (uVar87 < uVar47 + 2) {
          uVar39 = uVar51;
          if ((uVar48 != 0) && (uVar46 == 0)) {
            uVar39 = uVar51 + 1;
            uVar51 = (uVar51 >> 0x10 ^ uVar51 ^ 0x3d) * 9;
            uVar85 = (uVar51 >> 4 ^ uVar51) * 0x27d4eb2d;
            uVar51 = uVar39;
            if (((uVar85 >> 0xf ^ uVar85) & 1) != 0) goto joined_r0x0001801b82ae;
          }
          iVar106 = uVar87 - param_4;
          uVar51 = uVar117;
          switch(uVar98) {
          case 1:
            uVar51 = iVar106 + param_3;
            uVar87 = uVar110 - iVar68;
            break;
          case 2:
            uVar87 = uVar110 - iVar106;
            uVar51 = uVar121 - iVar68;
            break;
          case 3:
            uVar87 = iVar68 + param_4;
            uVar51 = uVar121 - iVar106;
          }
          uVar85 = iVar54 - uVar51;
          if ((uVar97 & 1) == 0) {
            uVar85 = uVar51;
          }
          uVar51 = iVar71 - uVar87;
          if ((uVar70 & 1) == 0) {
            uVar51 = uVar87;
          }
          uVar53 = (ulonglong)((uVar51 & 0x3f) << 6 | uVar85 & 0x3f);
          uVar51 = uVar39 + 1;
          uVar87 = (uVar39 >> 0x10 ^ uVar39 ^ 0x3d) * 9;
          uVar39 = (uVar87 >> 4 ^ uVar87) * 0x27d4eb2d;
          uVar39 = uVar39 >> 0xf ^ uVar39;
          uVar87 = (uVar39 / 3) * 3;
          sVar26 = (uVar39 == uVar87) + 1;
          *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x300;
          *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
          *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
               (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18)
          ;
          *(sbyte *)(param_6 + 0xf + uVar53 * 0x18) = sVar26 * '\b';
          *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
          *(byte *)(param_6 + 0x16 + uVar53 * 0x18) = ~(byte)(-1 << sVar26);
          *(char *)(param_6 + 0x11 + uVar53 * 0x18) = cVar14;
          if (uVar39 == uVar87) {
            *(undefined1 *)(lVar1 + uVar53 * 0x18 + 0x11) = 1;
          }
        }
joined_r0x0001801b82ae:
        local_268 = (ulonglong)uVar51;
        if (uVar117 + 1 < uVar117 + 2) {
          uVar87 = uVar117 + 1;
          iVar68 = uVar87 - param_3;
          if ((uVar48 == 0) && (uVar46 != 0)) {
            uVar85 = uVar51 + 1;
            uVar39 = (uVar51 >> 0x10 ^ uVar51 ^ 0x3d) * 9;
            uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
            uVar51 = uVar85;
            if (((uVar39 >> 0xf ^ uVar39) & 1) == 0) goto LAB_1801b8321;
          }
          else {
LAB_1801b8321:
            iVar106 = uVar47 - param_4;
            uVar39 = uVar87;
            uVar85 = uVar47;
            switch(uVar98) {
            case 1:
              uVar39 = iVar106 + param_3;
              uVar85 = uVar110 - iVar68;
              break;
            case 2:
              uVar39 = uVar121 - iVar68;
              uVar85 = uVar110 - iVar106;
              break;
            case 3:
              uVar39 = uVar121 - iVar106;
              uVar85 = iVar68 + param_4;
            }
            uVar49 = iVar54 - uVar39;
            if ((uVar97 & 1) == 0) {
              uVar49 = uVar39;
            }
            uVar39 = iVar71 - uVar85;
            if ((uVar70 & 1) == 0) {
              uVar39 = uVar85;
            }
            uVar53 = (ulonglong)((uVar39 & 0x3f) << 6 | uVar49 & 0x3f);
            uVar85 = uVar51 + 1;
            uVar39 = (uVar51 >> 0x10 ^ uVar51 ^ 0x3d) * 9;
            uVar51 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
            uVar51 = uVar51 >> 0xf ^ uVar51;
            uVar39 = (uVar51 / 3) * 3;
            sVar26 = (uVar51 == uVar39) + 1;
            *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x300;
            *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
            *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
                 (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) +
                 *(short *)(lVar1 + uVar53 * 0x18);
            *(sbyte *)(param_6 + 0xf + uVar53 * 0x18) = sVar26 * '\b';
            *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
            *(byte *)(param_6 + 0x16 + uVar53 * 0x18) = ~(byte)(-1 << sVar26);
            *(char *)(param_6 + 0x11 + uVar53 * 0x18) = cVar14;
            if (uVar51 == uVar39) {
              *(undefined1 *)(lVar1 + uVar53 * 0x18 + 0x11) = 1;
            }
          }
          uVar39 = uVar47 + 1;
          if (uVar39 < uVar47 + 2) {
            uVar51 = uVar85;
            if (uVar48 == 0 && uVar46 == 0) {
              uVar51 = uVar85 + 1;
              local_268 = (ulonglong)uVar51;
              uVar85 = (uVar85 >> 0x10 ^ uVar85 ^ 0x3d) * 9;
              uVar85 = (uVar85 >> 4 ^ uVar85) * 0x27d4eb2d;
              if (((uVar85 >> 0xf ^ uVar85) & 1) != 0) goto LAB_1801b73cb;
            }
            iVar106 = uVar39 - param_4;
            switch(uVar98) {
            case 1:
              uVar87 = iVar106 + param_3;
              uVar39 = uVar110 - iVar68;
              break;
            case 2:
              uVar87 = uVar121 - iVar68;
              uVar39 = uVar110 - iVar106;
              break;
            case 3:
              uVar87 = uVar121 - iVar106;
              uVar39 = iVar68 + param_4;
            }
            uVar85 = iVar54 - uVar87;
            if ((uVar97 & 1) == 0) {
              uVar85 = uVar87;
            }
            uVar87 = iVar71 - uVar39;
            if ((uVar70 & 1) == 0) {
              uVar87 = uVar39;
            }
            uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar85 & 0x3f);
            local_268 = (ulonglong)(uVar51 + 1);
            uVar87 = (uVar51 >> 0x10 ^ uVar51 ^ 0x3d) * 9;
            uVar39 = (uVar87 >> 4 ^ uVar87) * 0x27d4eb2d;
            uVar39 = uVar39 >> 0xf ^ uVar39;
            uVar87 = (uVar39 / 3) * 3;
            sVar26 = (uVar39 == uVar87) + 1;
            *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x300;
            *(undefined1 *)(param_6 + 0xe + uVar53 * 0x18) = 0;
            *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
                 (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) +
                 *(short *)(lVar1 + uVar53 * 0x18);
            *(sbyte *)(param_6 + 0xf + uVar53 * 0x18) = sVar26 * '\b';
            *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
            *(byte *)(param_6 + 0x16 + uVar53 * 0x18) = ~(byte)(-1 << sVar26);
            *(char *)(param_6 + 0x11 + uVar53 * 0x18) = cVar14;
            if (uVar39 == uVar87) {
              *(undefined1 *)(lVar1 + uVar53 * 0x18 + 0x11) = 1;
            }
          }
          else {
            local_268 = (ulonglong)uVar85;
          }
        }
      }
LAB_1801b73cb:
      if ((!(bool)(uVar122 == 3 & bVar126)) || (0xfffffffd < uVar117)) goto LAB_1801b6ee2;
LAB_1801b7a93:
      if (0xfffffffd < uVar47) goto LAB_1801b6ee2;
      iVar106 = uVar117 - param_3;
      iVar68 = (uVar117 + iVar78) * 0x165667b1;
      bVar57 = (byte)uVar117 ^ (byte)uVar86;
      if (uVar48 != 0 || uVar46 != 0) {
        iVar69 = uVar47 - param_4;
        uVar87 = uVar117;
        uVar39 = uVar47;
        switch(uVar98) {
        case 1:
          uVar87 = iVar69 + param_3;
          uVar39 = uVar110 - iVar106;
          break;
        case 2:
          uVar87 = uVar121 - iVar106;
          uVar39 = uVar110 - iVar69;
          break;
        case 3:
          uVar87 = uVar121 - iVar69;
          uVar39 = iVar106 + param_4;
        }
        uVar51 = iVar54 - uVar87;
        if ((uVar97 & 1) == 0) {
          uVar51 = uVar87;
        }
        uVar87 = iVar71 - uVar39;
        if ((uVar70 & 1) == 0) {
          uVar87 = uVar39;
        }
        uVar53 = (ulonglong)((uVar87 & 0x3f) << 6 | uVar51 & 0x3f);
        lVar120 = lVar1 + uVar53 * 0x18;
        *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x400;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        uVar87 = (iVar99 + uVar47) * 0x27d4eb2f + iVar68;
        uVar87 = (uVar87 >> 0xd ^ uVar87) * 0x4bf19f61;
        if ((((uVar87 >> 0x10 ^ uVar87) & 3) == 0) || ((uVar46 == 0 & bVar57) != 0)) {
          *(undefined2 *)(lVar120 + 8) = 0x800;
          *(undefined1 *)(lVar120 + 0xf) = 5;
        }
        *(char *)(lVar120 + 0xb) = cVar14;
      }
      uVar87 = uVar47 + 1;
      if ((uVar87 < uVar47 + 2) && ((uVar48 != 0 || (uVar46 == 0)))) {
        iVar69 = uVar87 - param_4;
        uVar39 = uVar87;
        uVar51 = uVar117;
        switch(uVar98) {
        case 1:
          uVar51 = iVar69 + param_3;
          uVar39 = uVar110 - iVar106;
          break;
        case 2:
          uVar39 = uVar110 - iVar69;
          uVar51 = uVar121 - iVar106;
          break;
        case 3:
          uVar39 = iVar106 + param_4;
          uVar51 = uVar121 - iVar69;
        }
        uVar85 = iVar54 - uVar51;
        if ((uVar97 & 1) == 0) {
          uVar85 = uVar51;
        }
        uVar51 = iVar71 - uVar39;
        if ((uVar70 & 1) == 0) {
          uVar51 = uVar39;
        }
        uVar53 = (ulonglong)((uVar51 & 0x3f) << 6 | uVar85 & 0x3f);
        lVar120 = lVar1 + uVar53 * 0x18;
        *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x400;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        uVar87 = (uVar87 + iVar99) * 0x27d4eb2f + iVar68;
        uVar87 = (uVar87 >> 0xd ^ uVar87) * 0x4bf19f61;
        if ((((uVar87 >> 0x10 ^ uVar87) & 3) == 0) || ((bVar57 & uVar46 != 0) != 0)) {
          *(undefined2 *)(lVar120 + 8) = 0x800;
          *(undefined1 *)(lVar120 + 0xf) = 5;
        }
        *(char *)(lVar120 + 0xb) = cVar14;
      }
      if (uVar117 + 2 <= uVar117 + 1) goto LAB_1801b6ee2;
      uVar117 = uVar117 + 1;
      iVar68 = uVar117 - param_3;
      uVar87 = uVar121 - iVar68;
      iVar106 = (iVar78 + uVar117) * 0x165667b1;
      bVar57 = (byte)uVar117 ^ (byte)uVar86;
      if ((uVar48 == 0) || (uVar46 != 0)) {
        iVar69 = uVar47 - param_4;
        uVar39 = uVar47;
        uVar51 = uVar117;
        switch(uVar98) {
        case 1:
          uVar51 = iVar69 + param_3;
          uVar39 = uVar110 - iVar68;
          break;
        case 2:
          uVar39 = uVar110 - iVar69;
          uVar51 = uVar87;
          break;
        case 3:
          uVar39 = iVar68 + param_4;
          uVar51 = uVar121 - iVar69;
        }
        uVar85 = iVar54 - uVar51;
        if ((uVar97 & 1) == 0) {
          uVar85 = uVar51;
        }
        uVar51 = iVar71 - uVar39;
        if ((uVar70 & 1) == 0) {
          uVar51 = uVar39;
        }
        uVar53 = (ulonglong)((uVar51 & 0x3f) << 6 | uVar85 & 0x3f);
        lVar120 = lVar1 + uVar53 * 0x18;
        *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x400;
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        uVar39 = (iVar99 + uVar47) * 0x27d4eb2f + iVar106;
        uVar39 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
        if ((((uVar39 >> 0x10 ^ uVar39) & 3) == 0) || ((uVar46 == 0 & bVar57) != 0)) {
          *(undefined2 *)(lVar120 + 8) = 0x800;
          *(undefined1 *)(lVar120 + 0xf) = 5;
        }
        *(char *)(lVar120 + 0xb) = cVar14;
      }
      uVar39 = uVar47 + 1;
      if ((uVar47 + 2 <= uVar39) || ((uVar48 != 0 && (uVar46 != 0)))) goto LAB_1801b6ee2;
      iVar69 = uVar39 - param_4;
      uVar51 = uVar39;
      switch(uVar98) {
      case 1:
        uVar87 = iVar69 + param_3;
        uVar51 = uVar110 - iVar68;
        goto LAB_1801b8019;
      case 2:
        uVar51 = uVar110 - iVar69;
LAB_1801b8019:
        uVar117 = uVar87;
        break;
      case 3:
        uVar51 = iVar68 + param_4;
        uVar117 = uVar121 - iVar69;
      }
      uVar87 = iVar54 - uVar117;
      if ((uVar97 & 1) == 0) {
        uVar87 = uVar117;
      }
      uVar85 = iVar71 - uVar51;
      if ((uVar70 & 1) == 0) {
        uVar85 = uVar51;
      }
      uVar53 = (ulonglong)((uVar85 & 0x3f) << 6 | uVar87 & 0x3f);
      lVar120 = lVar1 + uVar53 * 0x18;
      *(undefined2 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x400;
      *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x800;
      *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
           (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
      *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
      uVar87 = (uVar39 + iVar99) * 0x27d4eb2f + iVar106;
      uVar87 = (uVar87 >> 0xd ^ uVar87) * 0x4bf19f61;
      if ((((uVar87 >> 0x10 ^ uVar87) & 3) == 0) || ((bVar57 & uVar46 != 0) != 0)) {
        *(undefined2 *)(lVar120 + 8) = 0x800;
        *(undefined1 *)(lVar120 + 0xf) = 5;
      }
      *(char *)(lVar120 + 0xb) = cVar14;
LAB_1801b6ee2:
      if (!(uVar67 != 0 || uVar105 != 0)) {
        switch(uVar98) {
        case 1:
          uVar86 = iVar114 + param_3;
          uVar118 = uVar110 - iVar23;
          break;
        case 2:
          uVar86 = uVar121 - iVar23;
          uVar118 = uVar110 - iVar114;
          break;
        case 3:
          uVar86 = uVar121 - iVar114;
          uVar118 = iVar23 + param_4;
        }
        uVar87 = iVar54 - uVar86;
        if ((uVar97 & 1) == 0) {
          uVar87 = uVar86;
        }
        uVar39 = iVar71 - uVar118;
        if ((uVar70 & 1) == 0) {
          uVar39 = uVar118;
        }
        uVar53 = (ulonglong)((uVar39 & 0x3f) << 6 | uVar87 & 0x3f);
        *(undefined2 *)(param_6 + 0xe + uVar53 * 0x18) = 0x1800;
        *(ushort *)(param_6 + 8 + uVar53 * 0x18) =
             (ushort)*(byte *)(param_6 + 0x12 + uVar53 * 0x18) + *(short *)(lVar1 + uVar53 * 0x18);
        *(undefined2 *)(param_6 + 10 + uVar53 * 0x18) = 0;
        *(undefined4 *)(param_6 + 0x14 + uVar53 * 0x18) = 0x3070600;
      }
LAB_1801b51d7:
      uVar122 = uVar122 + 1;
    } while (uVar122 != 4);
    uVar115 = uVar115 + 1;
    local_1d0 = local_1d0 - 5;
    local_1cc = local_1cc - 5;
  } while (uVar115 != 4);
  cVar14 = cVar14 + '\x01';
  uVar19 = uVar58 + 1;
  iVar78 = uVar19 - param_4;
  uVar79 = uVar58 + 3;
  iVar114 = uVar79 - param_4;
  uVar59 = uVar58 + 4;
  iVar23 = uVar59 - param_4;
  iVar99 = param_4 + iVar11 * -5;
  uVar16 = uVar121 - (uVar15 - param_3);
  uVar96 = (uVar15 - param_3) + param_4;
  uVar28 = iVar99 + 0x13;
  uVar115 = 0;
  uVar24 = uVar15;
  switch(uVar98) {
  case 1:
    goto switchD_1801b888e_caseD_1;
  case 2:
    goto switchD_1801b888e_caseD_2;
  case 3:
    goto switchD_1801b888e_caseD_3;
  }
switchD_1801b888e_caseD_0:
  uVar90 = uVar24;
  uVar80 = uVar58;
  do {
    uVar91 = iVar54 - uVar90;
    if ((uVar97 & 1) == 0) {
      uVar91 = uVar90;
    }
    uVar90 = iVar71 - uVar80;
    if ((uVar70 & 1) == 0) {
      uVar90 = uVar80;
    }
    uVar53 = (ulonglong)((uVar90 & 0x3f) << 6 | uVar91 & 0x3f);
    *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
    *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
    pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar120 = lVar1 + uVar53 * 0x18;
    *(undefined2 *)(param_6 + 0x17 + uVar53 * 0x18) = 0;
    if (*(char *)(param_6 + 0x15 + uVar53 * 0x18) == '\x03') {
      *(undefined2 *)(lVar120 + 0xe) = 0;
      *(undefined2 *)(lVar120 + 8) = 0;
      *(ushort *)(lVar120 + 2) = *(byte *)(lVar120 + 0xc) + uVar27;
      *(undefined2 *)(lVar120 + 4) = 0;
      *(undefined1 *)(lVar120 + 0x10) = 0;
      *(undefined1 *)(lVar120 + 0xb) = 0;
    }
    if (uVar115 == 0) {
      *(undefined1 *)(lVar120 + 0xd) = 2;
    }
    switch(uVar98) {
    case 0:
      uVar90 = uVar19;
      uVar80 = uVar24;
      break;
    case 1:
      uVar90 = uVar28;
      uVar80 = iVar78 + param_3;
      break;
    case 2:
      uVar90 = uVar110 - iVar78;
      uVar80 = uVar16;
      break;
    case 3:
      uVar90 = uVar96;
      uVar80 = uVar121 - iVar78;
    }
    uVar91 = iVar54 - uVar80;
    if ((uVar97 & 1) == 0) {
      uVar91 = uVar80;
    }
    uVar80 = iVar71 - uVar90;
    if ((uVar70 & 1) == 0) {
      uVar80 = uVar90;
    }
    uVar53 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar91 & 0x3f);
    pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar120 = lVar1 + uVar53 * 0x18;
    *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
    *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
    *(undefined2 *)(param_6 + 0x17 + uVar53 * 0x18) = 0;
    if ((uVar115 & 3) == 0) {
      if (*(char *)(lVar120 + 0xf) == '\x03') {
        *(undefined2 *)(lVar120 + 0xe) = 0;
        *(undefined1 *)(lVar120 + 8) = 0;
        uVar128 = 0;
        cVar60 = '\0';
        uVar89 = 0;
        goto LAB_1801ba5e6;
      }
    }
    else {
      *(undefined2 *)(lVar120 + 0xe) = 0x2000;
      *(undefined1 *)(lVar120 + 8) = 0;
      uVar89 = 1;
      uVar128 = 0xf;
      cVar60 = cVar14;
LAB_1801ba5e6:
      *(ushort *)(lVar120 + 2) = *(byte *)(lVar120 + 0xc) + uVar27;
      *(undefined1 *)(lVar120 + 9) = uVar128;
      *(undefined2 *)(lVar120 + 4) = 0;
      *(undefined1 *)(lVar120 + 0x10) = uVar89;
      *(char *)(lVar120 + 0xb) = cVar60;
    }
    if (uVar115 == 0) {
      *(undefined1 *)(lVar120 + 0xd) = 2;
    }
    switch(uVar98) {
    case 0:
      uVar90 = uVar75;
      uVar80 = uVar24;
      break;
    case 1:
      uVar90 = uVar28;
      uVar80 = iVar77 + param_3;
      break;
    case 2:
      uVar90 = uVar110 - iVar77;
      uVar80 = uVar16;
      break;
    case 3:
      uVar90 = uVar96;
      uVar80 = uVar121 - iVar77;
    }
    uVar91 = iVar54 - uVar80;
    if ((uVar97 & 1) == 0) {
      uVar91 = uVar80;
    }
    uVar80 = iVar71 - uVar90;
    if ((uVar70 & 1) == 0) {
      uVar80 = uVar90;
    }
    uVar53 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar91 & 0x3f);
    pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar120 = lVar1 + uVar53 * 0x18;
    *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
    *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
    *(undefined2 *)(param_6 + 0x17 + uVar53 * 0x18) = 0;
    if ((uVar115 & 3) == 0) {
      if (*(char *)(lVar120 + 0xf) == '\x03') {
        *(undefined2 *)(lVar120 + 0xe) = 0;
        *(undefined1 *)(lVar120 + 8) = 0;
        uVar128 = 0;
        cVar60 = '\0';
        uVar89 = 0;
        goto LAB_1801ba6dd;
      }
    }
    else {
      *(undefined2 *)(lVar120 + 0xe) = 0x2000;
      *(undefined1 *)(lVar120 + 8) = 0;
      uVar89 = 1;
      uVar128 = 0xf;
      cVar60 = cVar14;
LAB_1801ba6dd:
      *(ushort *)(lVar120 + 2) = *(byte *)(lVar120 + 0xc) + uVar27;
      *(undefined1 *)(lVar120 + 9) = uVar128;
      *(undefined2 *)(lVar120 + 4) = 0;
      *(undefined1 *)(lVar120 + 0x10) = uVar89;
      *(char *)(lVar120 + 0xb) = cVar60;
    }
    if (uVar115 == 0) {
      *(undefined1 *)(lVar120 + 0xd) = 2;
    }
    switch(uVar98) {
    case 0:
      uVar90 = uVar79;
      uVar80 = uVar24;
      break;
    case 1:
      uVar90 = uVar28;
      uVar80 = iVar114 + param_3;
      break;
    case 2:
      uVar90 = uVar110 - iVar114;
      uVar80 = uVar16;
      break;
    case 3:
      uVar90 = uVar96;
      uVar80 = uVar121 - iVar114;
    }
    uVar91 = iVar54 - uVar80;
    if ((uVar97 & 1) == 0) {
      uVar91 = uVar80;
    }
    uVar80 = iVar71 - uVar90;
    if ((uVar70 & 1) == 0) {
      uVar80 = uVar90;
    }
    uVar53 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar91 & 0x3f);
    pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar120 = lVar1 + uVar53 * 0x18;
    *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
    *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
    *(undefined2 *)(param_6 + 0x17 + uVar53 * 0x18) = 0;
    if ((uVar115 & 3) == 0) {
      if (*(char *)(lVar120 + 0xf) == '\x03') {
        *(undefined2 *)(lVar120 + 0xe) = 0;
        *(undefined1 *)(lVar120 + 8) = 0;
        uVar128 = 0;
        cVar60 = '\0';
        uVar89 = 0;
        goto LAB_1801ba7d3;
      }
    }
    else {
      *(undefined2 *)(lVar120 + 0xe) = 0x2000;
      *(undefined1 *)(lVar120 + 8) = 0;
      uVar89 = 1;
      uVar128 = 0xf;
      cVar60 = cVar14;
LAB_1801ba7d3:
      *(ushort *)(lVar120 + 2) = *(byte *)(lVar120 + 0xc) + uVar27;
      *(undefined1 *)(lVar120 + 9) = uVar128;
      *(undefined2 *)(lVar120 + 4) = 0;
      *(undefined1 *)(lVar120 + 0x10) = uVar89;
      *(char *)(lVar120 + 0xb) = cVar60;
    }
    if (uVar115 == 0) {
      *(undefined1 *)(lVar120 + 0xd) = 2;
    }
    switch(uVar98) {
    case 0:
      uVar96 = uVar59;
      break;
    case 1:
      uVar96 = uVar28;
      uVar24 = iVar23 + param_3;
      break;
    case 2:
      uVar96 = uVar110 - iVar23;
      uVar24 = uVar16;
      break;
    case 3:
      uVar24 = uVar121 - iVar23;
    }
    uVar16 = iVar54 - uVar24;
    if ((uVar97 & 1) == 0) {
      uVar16 = uVar24;
    }
    uVar24 = iVar71 - uVar96;
    if ((uVar70 & 1) == 0) {
      uVar24 = uVar96;
    }
    uVar53 = (ulonglong)((uVar24 & 0x3f) << 6 | uVar16 & 0x3f);
    *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
    *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
    pbVar5 = (byte *)(param_6 + 0x1a + uVar53 * 0x18);
    *pbVar5 = *pbVar5 & 0xdf;
    lVar120 = lVar1 + uVar53 * 0x18;
    *(undefined2 *)(param_6 + 0x17 + uVar53 * 0x18) = 0;
    if (*(char *)(param_6 + 0x15 + uVar53 * 0x18) == '\x03') {
      *(undefined2 *)(lVar120 + 0xe) = 0;
      *(undefined2 *)(lVar120 + 8) = 0;
      *(ushort *)(lVar120 + 2) = *(byte *)(lVar120 + 0xc) + uVar27;
      *(undefined2 *)(lVar120 + 4) = 0;
      *(undefined1 *)(lVar120 + 0x10) = 0;
      *(undefined1 *)(lVar120 + 0xb) = 0;
    }
    if (uVar115 == 0) {
      *(undefined1 *)(lVar120 + 0xd) = 2;
    }
    if (uVar115 == 4) {
      uVar24 = param_3 + 0x14;
      uVar96 = param_3 + 1;
      if ((uVar24 <= uVar96) || (param_4 + 0x14 <= param_4 + 1)) goto LAB_1801b8e68;
      uVar28 = uVar96;
      uVar115 = param_3;
      goto LAB_1801b8922;
    }
    uVar115 = uVar115 + 1;
    uVar28 = uVar28 - 1;
    uVar24 = uVar115 + uVar15;
    uVar16 = uVar121 - (uVar24 - param_3);
    uVar96 = (uVar24 - param_3) + param_4;
    switch(uVar98) {
    case 0:
      goto switchD_1801b888e_caseD_0;
    case 1:
switchD_1801b888e_caseD_1:
      uVar90 = iVar12 + param_3;
      uVar80 = uVar28;
      break;
    case 2:
switchD_1801b888e_caseD_2:
      uVar90 = uVar16;
      uVar80 = uVar110 + uVar61 * -5;
      break;
    case 3:
switchD_1801b888e_caseD_3:
      uVar90 = uVar121 + uVar61 * -5;
      uVar80 = uVar96;
    }
  } while( true );
LAB_1801b4950:
  uVar15 = uVar15 + 1;
  if (uVar15 == param_3 + 0x15) goto LAB_1801b4b9c;
  goto LAB_1801b496e;
LAB_1801b8922:
  uVar90 = uVar28;
  iVar68 = uVar90 - param_3;
  uVar20 = iVar68 + param_4;
  uVar91 = uVar121 - iVar68;
  uVar80 = uVar110 - iVar68;
  uVar92 = uVar115 + 2;
  iVar106 = uVar92 - param_3;
  iVar69 = (uVar115 + 3) - param_3;
  iVar68 = 0x13;
  uVar28 = param_4 + 1;
  uVar16 = param_4;
  do {
    uVar100 = uVar28;
    iVar107 = uVar100 - param_4;
    switch(uVar98) {
    case 0:
      uVar28 = uVar90;
      uVar93 = uVar100;
      break;
    case 1:
      uVar28 = iVar107 + param_3;
      uVar93 = uVar80;
      break;
    case 2:
      uVar28 = uVar91;
      uVar93 = uVar110 - iVar107;
      break;
    case 3:
      uVar28 = (param_3 + iVar68) - 1;
      uVar93 = uVar20;
    }
    uVar81 = iVar54 - uVar28;
    if ((uVar97 & 1) == 0) {
      uVar81 = uVar28;
    }
    uVar28 = iVar71 - uVar93;
    if ((uVar70 & 1) == 0) {
      uVar28 = uVar93;
    }
    if ((*(byte *)(lVar25 + (ulonglong)((uVar28 & 0x3f) << 6 | uVar81 & 0x3f) * 0x18) & 0xfe) == 2)
    {
      switch(uVar98) {
      case 0:
        uVar28 = uVar92;
        uVar93 = uVar100;
        break;
      case 1:
        uVar28 = iVar107 + param_3;
        uVar93 = uVar110 - iVar106;
        break;
      case 2:
        uVar28 = uVar121 - iVar106;
        uVar93 = uVar110 - iVar107;
        break;
      case 3:
        uVar28 = (param_3 + iVar68) - 1;
        uVar93 = iVar106 + param_4;
      }
      uVar81 = iVar54 - uVar28;
      if ((uVar97 & 1) == 0) {
        uVar81 = uVar28;
      }
      uVar28 = iVar71 - uVar93;
      if ((uVar70 & 1) == 0) {
        uVar28 = uVar93;
      }
      if ((*(byte *)(lVar25 + (ulonglong)((uVar28 & 0x3f) << 6 | uVar81 & 0x3f) * 0x18) & 0xfe) == 2
         ) goto LAB_1801b8c00;
      switch(uVar98) {
      case 0:
        uVar28 = uVar115 + 3;
        uVar93 = uVar100;
        break;
      case 1:
        uVar28 = iVar107 + param_3;
        uVar93 = uVar110 - iVar69;
        break;
      case 2:
        uVar28 = uVar121 - iVar69;
        uVar93 = uVar110 - iVar107;
        break;
      case 3:
        uVar28 = (param_3 + iVar68) - 1;
        uVar93 = iVar69 + param_4;
      }
      uVar81 = iVar54 - uVar28;
      if ((uVar97 & 1) == 0) {
        uVar81 = uVar28;
      }
      uVar28 = iVar71 - uVar93;
      if ((uVar70 & 1) == 0) {
        uVar28 = uVar93;
      }
      if ((*(byte *)(lVar25 + (ulonglong)((uVar28 & 0x3f) << 6 | uVar81 & 0x3f) * 0x18) & 0xfe) != 2
         ) goto LAB_1801b8c00;
      switch(uVar98) {
      case 0:
        uVar28 = uVar92;
        uVar93 = uVar100;
        break;
      case 1:
        uVar28 = iVar107 + param_3;
        uVar93 = uVar110 - iVar106;
        break;
      case 2:
        uVar28 = uVar121 - iVar106;
        uVar93 = uVar110 - iVar107;
        break;
      case 3:
        uVar28 = (param_3 + iVar68) - 1;
        uVar93 = iVar106 + param_4;
      }
      uVar81 = iVar54 - uVar28;
      if ((uVar97 & 1) == 0) {
        uVar81 = uVar28;
      }
      uVar28 = iVar71 - uVar93;
      if ((uVar70 & 1) == 0) {
        uVar28 = uVar93;
      }
      *(undefined1 *)(lVar25 + (ulonglong)((uVar28 & 0x3f) << 6 | uVar81 & 0x3f) * 0x18) = 2;
      switch(uVar98) {
      case 1:
        goto switchD_1801b8c0c_caseD_1;
      case 2:
        goto switchD_1801b8c0c_caseD_2;
      case 3:
        goto switchD_1801b8c0c_caseD_3;
      }
switchD_1801b8c0c_caseD_0:
      uVar28 = uVar90;
      uVar93 = uVar100;
    }
    else {
LAB_1801b8c00:
      switch(uVar98) {
      case 0:
        goto switchD_1801b8c0c_caseD_0;
      case 1:
switchD_1801b8c0c_caseD_1:
        uVar28 = iVar107 + param_3;
        uVar93 = uVar80;
        break;
      case 2:
switchD_1801b8c0c_caseD_2:
        uVar28 = uVar91;
        uVar93 = uVar110 - iVar107;
        break;
      case 3:
switchD_1801b8c0c_caseD_3:
        uVar28 = (param_3 + iVar68) - 1;
        uVar93 = uVar20;
      }
    }
    uVar81 = iVar54 - uVar28;
    if ((uVar97 & 1) == 0) {
      uVar81 = uVar28;
    }
    uVar28 = iVar71 - uVar93;
    if ((uVar70 & 1) == 0) {
      uVar28 = uVar93;
    }
    if ((*(byte *)(lVar25 + (ulonglong)((uVar28 & 0x3f) << 6 | uVar81 & 0x3f) * 0x18) & 0xfe) == 2)
    {
      uVar28 = uVar100 + 1;
      iVar107 = (uVar16 - param_4) + 2;
      switch(uVar98) {
      case 0:
        uVar93 = uVar28;
        uVar81 = uVar90;
        break;
      case 1:
        uVar93 = uVar80;
        uVar81 = param_3 + iVar107;
        break;
      case 2:
        uVar93 = uVar110 - iVar107;
        uVar81 = uVar91;
        break;
      case 3:
        uVar93 = uVar20;
        uVar81 = (param_3 + iVar68) - 2;
      }
      uVar18 = iVar54 - uVar81;
      if ((uVar97 & 1) == 0) {
        uVar18 = uVar81;
      }
      uVar81 = iVar71 - uVar93;
      if ((uVar70 & 1) == 0) {
        uVar81 = uVar93;
      }
      if ((*(byte *)(lVar25 + (ulonglong)((uVar81 & 0x3f) << 6 | uVar18 & 0x3f) * 0x18) & 0xfe) != 2
         ) {
        iVar52 = (uVar16 - param_4) + 3;
        switch(uVar98) {
        case 0:
          uVar16 = uVar100 + 2;
          uVar93 = uVar90;
          break;
        case 1:
          uVar16 = uVar80;
          uVar93 = iVar52 + param_3;
          break;
        case 2:
          uVar16 = uVar110 - iVar52;
          uVar93 = uVar91;
          break;
        case 3:
          uVar16 = uVar20;
          uVar93 = (param_3 + iVar68) - 3;
        }
        uVar81 = iVar54 - uVar93;
        if ((uVar97 & 1) == 0) {
          uVar81 = uVar93;
        }
        uVar93 = iVar71 - uVar16;
        if ((uVar70 & 1) == 0) {
          uVar93 = uVar16;
        }
        if ((*(byte *)(lVar25 + (ulonglong)((uVar93 & 0x3f) << 6 | uVar81 & 0x3f) * 0x18) & 0xfe) ==
            2) {
          switch(uVar98) {
          case 0:
            uVar16 = uVar90;
            break;
          case 1:
            uVar28 = uVar80;
            uVar16 = iVar107 + param_3;
            break;
          case 2:
            uVar28 = uVar110 - iVar107;
            uVar16 = uVar91;
            break;
          case 3:
            uVar28 = uVar20;
            uVar16 = (param_3 + iVar68) - 2;
          }
          uVar93 = iVar54 - uVar16;
          if ((uVar97 & 1) == 0) {
            uVar93 = uVar16;
          }
          uVar16 = iVar71 - uVar28;
          if ((uVar70 & 1) == 0) {
            uVar16 = uVar28;
          }
          *(undefined1 *)(lVar25 + (ulonglong)((uVar16 & 0x3f) << 6 | uVar93 & 0x3f) * 0x18) = 2;
        }
      }
    }
    iVar68 = iVar68 + -1;
    uVar28 = uVar100 + 1;
    uVar16 = uVar100;
  } while (iVar68 != 0);
  uVar28 = uVar90 + 1;
  uVar115 = uVar90;
  if (uVar90 + 1 == uVar24) {
LAB_1801b8e68:
    if ((uVar96 < uVar121) && (param_4 + 1 < uVar110)) {
      iVar68 = ((int)local_268 * 0x165667b1 - (param_4 * 0x48322358 + param_3 * 0x39ce4e73)) +
               0x5a87a773;
      uVar28 = param_3;
      do {
        uVar100 = uVar96;
        iVar106 = uVar100 - param_3;
        uVar91 = iVar106 + param_4;
        uVar20 = uVar121 - iVar106;
        uVar93 = uVar110 - iVar106;
        iVar69 = uVar28 - param_3;
        uVar80 = uVar28 + 2;
        iVar107 = uVar80 - param_3;
        iVar52 = 0;
        uVar92 = param_3 + 0x13;
        uVar96 = param_3 + 0x11;
        uVar115 = param_3 + 0x12;
        uVar16 = param_4 + 1;
        iVar106 = iVar68;
        uVar90 = param_4;
        do {
          uVar81 = uVar16;
          uVar16 = param_4 + iVar52 + 1;
          iVar74 = uVar81 - param_4;
          switch(uVar98) {
          case 0:
            uVar18 = uVar16;
            uVar82 = uVar100;
            break;
          case 1:
            uVar18 = uVar93;
            uVar82 = iVar74 + param_3;
            break;
          case 2:
            uVar18 = uVar110 - iVar74;
            uVar82 = uVar20;
            break;
          case 3:
            uVar18 = uVar91;
            uVar82 = uVar115;
          }
          uVar94 = iVar54 - uVar82;
          if ((uVar97 & 1) == 0) {
            uVar94 = uVar82;
          }
          uVar82 = iVar71 - uVar18;
          if ((uVar70 & 1) == 0) {
            uVar82 = uVar18;
          }
          uVar53 = (ulonglong)((uVar82 & 0x3f) << 6 | uVar94 & 0x3f);
          bVar57 = *(byte *)(param_6 + 0x15 + uVar53 * 0x18);
          if (((bVar57 - 3 < 0x16) ||
              ((bVar57 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) != 0)))) &&
             (bVar57 != 0x20)) {
            switch(uVar98) {
            case 0:
              uVar18 = uVar16;
              uVar82 = uVar28;
              break;
            case 1:
              uVar18 = uVar110 - iVar69;
              uVar82 = iVar74 + param_3;
              break;
            case 2:
              uVar18 = uVar110 - iVar74;
              uVar82 = uVar121 - iVar69;
              break;
            case 3:
              uVar18 = iVar69 + param_4;
              uVar82 = uVar115;
            }
            uVar94 = iVar54 - uVar82;
            if ((uVar97 & 1) == 0) {
              uVar94 = uVar82;
            }
            uVar82 = iVar71 - uVar18;
            if ((uVar70 & 1) == 0) {
              uVar82 = uVar18;
            }
            bVar57 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar82 & 0x3f) << 6 | uVar94 & 0x3f) * 0x18);
            uVar18 = (uint)*(byte *)(lVar1 + uVar53 * 0x18 + 0xb);
            if ((0x15 < bVar57 - 3) &&
               ((0x20 < bVar57 || ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)))) {
              switch(uVar98) {
              case 0:
                uVar82 = uVar16;
                uVar94 = uVar28;
                break;
              case 1:
                uVar82 = uVar110 - iVar69;
                uVar94 = iVar74 + param_3;
                break;
              case 2:
                uVar82 = uVar110 - iVar74;
                uVar94 = uVar121 - iVar69;
                break;
              case 3:
                uVar82 = iVar69 + param_4;
                uVar94 = uVar115;
              }
              uVar21 = iVar54 - uVar94;
              if ((uVar97 & 1) == 0) {
                uVar21 = uVar94;
              }
              uVar94 = iVar71 - uVar82;
              if ((uVar70 & 1) == 0) {
                uVar94 = uVar82;
              }
              uVar53 = (ulonglong)((uVar94 & 0x3f) << 6 | uVar21 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar53 * 0x18) & 0xfe) != 2) {
                lVar25 = lVar1 + uVar53 * 0x18;
                bVar57 = *(byte *)(lVar25 + 0xf);
                if ((0x15 < bVar57 - 3) &&
                   (((0x20 < bVar57 || ((0x118000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)
                     ) && (uVar82 = uVar18 * -0x3dbe7927 + iVar106 + 0x5d463535,
                          uVar82 = (uVar82 >> 0xd ^ uVar82) * 0x4bf19f61,
                          ((uVar82 >> 0x10 ^ uVar82) & 3) == 0)))) {
                  pbVar5 = (byte *)(lVar25 + 0x14);
                  *pbVar5 = *pbVar5 | 2;
                }
              }
            }
            switch(uVar98) {
            case 0:
              uVar82 = uVar16;
              uVar94 = uVar80;
              break;
            case 1:
              uVar82 = uVar110 - iVar107;
              uVar94 = iVar74 + param_3;
              break;
            case 2:
              uVar82 = uVar110 - iVar74;
              uVar94 = uVar121 - iVar107;
              break;
            case 3:
              uVar82 = iVar107 + param_4;
              uVar94 = uVar115;
            }
            uVar21 = iVar54 - uVar94;
            if ((uVar97 & 1) == 0) {
              uVar21 = uVar94;
            }
            uVar94 = iVar71 - uVar82;
            if ((uVar70 & 1) == 0) {
              uVar94 = uVar82;
            }
            bVar57 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar94 & 0x3f) << 6 | uVar21 & 0x3f) * 0x18);
            if ((0x15 < bVar57 - 3) &&
               ((0x20 < bVar57 || ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)))) {
              switch(uVar98) {
              case 0:
                uVar82 = uVar80;
                break;
              case 1:
                uVar16 = uVar110 - iVar107;
                uVar82 = iVar74 + param_3;
                break;
              case 2:
                uVar16 = uVar110 - iVar74;
                uVar82 = uVar121 - iVar107;
                break;
              case 3:
                uVar16 = iVar107 + param_4;
                uVar82 = uVar115;
              }
              uVar94 = iVar54 - uVar82;
              if ((uVar97 & 1) == 0) {
                uVar94 = uVar82;
              }
              uVar82 = iVar71 - uVar16;
              if ((uVar70 & 1) == 0) {
                uVar82 = uVar16;
              }
              uVar53 = (ulonglong)((uVar82 & 0x3f) << 6 | uVar94 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar53 * 0x18) & 0xfe) != 2) {
                lVar25 = lVar1 + uVar53 * 0x18;
                bVar57 = *(byte *)(lVar25 + 0xf);
                if (((0x15 < bVar57 - 3) &&
                    ((0x20 < bVar57 || ((0x118000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)
                     ))) && (uVar16 = uVar18 * -0x3dbe7927 + iVar106,
                            uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61,
                            ((uVar16 >> 0x10 ^ uVar16) & 3) == 0)) {
                  pbVar5 = (byte *)(lVar25 + 0x14);
                  *pbVar5 = *pbVar5 | 2;
                }
              }
            }
            uVar16 = param_4 + iVar52;
            iVar74 = uVar90 - param_4;
            switch(uVar98) {
            case 0:
              uVar90 = uVar16;
              uVar82 = uVar100;
              break;
            case 1:
              uVar90 = uVar93;
              uVar82 = iVar74 + param_3;
              break;
            case 2:
              uVar90 = uVar110 - iVar74;
              uVar82 = uVar20;
              break;
            case 3:
              uVar90 = uVar91;
              uVar82 = uVar92;
            }
            uVar94 = iVar54 - uVar82;
            if ((uVar97 & 1) == 0) {
              uVar94 = uVar82;
            }
            uVar82 = iVar71 - uVar90;
            if ((uVar70 & 1) == 0) {
              uVar82 = uVar90;
            }
            bVar57 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar82 & 0x3f) << 6 | uVar94 & 0x3f) * 0x18);
            if ((0x15 < bVar57 - 3) &&
               ((0x20 < bVar57 || ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)))) {
              switch(uVar98) {
              case 0:
                uVar90 = uVar100;
                break;
              case 1:
                uVar16 = uVar93;
                uVar90 = param_3 + iVar74;
                break;
              case 2:
                uVar16 = uVar110 - iVar74;
                uVar90 = uVar20;
                break;
              case 3:
                uVar16 = uVar91;
                uVar90 = uVar92;
              }
              uVar82 = iVar54 - uVar90;
              if ((uVar97 & 1) == 0) {
                uVar82 = uVar90;
              }
              uVar90 = iVar71 - uVar16;
              if ((uVar70 & 1) == 0) {
                uVar90 = uVar16;
              }
              uVar53 = (ulonglong)((uVar90 & 0x3f) << 6 | uVar82 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar53 * 0x18) & 0xfe) != 2) {
                lVar25 = lVar1 + uVar53 * 0x18;
                bVar57 = *(byte *)(lVar25 + 0xf);
                if ((0x15 < bVar57 - 3) &&
                   (((0x20 < bVar57 || ((0x118000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)
                     ) && (uVar16 = uVar18 * -0x3dbe7927 + iVar106 + 0x9856d97c,
                          uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61,
                          ((uVar16 >> 0x10 ^ uVar16) & 3) == 0)))) {
                  pbVar5 = (byte *)(lVar25 + 0x14);
                  *pbVar5 = *pbVar5 | 1;
                }
              }
            }
            uVar16 = param_4 + iVar52 + 2;
            iVar74 = iVar74 + 2;
            switch(uVar98) {
            case 0:
              uVar90 = uVar16;
              uVar82 = uVar100;
              break;
            case 1:
              uVar90 = uVar93;
              uVar82 = iVar74 + param_3;
              break;
            case 2:
              uVar90 = uVar110 - iVar74;
              uVar82 = uVar20;
              break;
            case 3:
              uVar90 = uVar91;
              uVar82 = uVar96;
            }
            uVar94 = iVar54 - uVar82;
            if ((uVar97 & 1) == 0) {
              uVar94 = uVar82;
            }
            uVar82 = iVar71 - uVar90;
            if ((uVar70 & 1) == 0) {
              uVar82 = uVar90;
            }
            bVar57 = *(byte *)(param_6 + 0x15 +
                              (ulonglong)((uVar82 & 0x3f) << 6 | uVar94 & 0x3f) * 0x18);
            if ((0x15 < bVar57 - 3) &&
               ((0x20 < bVar57 || ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)))) {
              switch(uVar98) {
              case 0:
                uVar90 = uVar100;
                break;
              case 1:
                uVar16 = uVar93;
                uVar90 = iVar74 + param_3;
                break;
              case 2:
                uVar16 = uVar110 - iVar74;
                uVar90 = uVar20;
                break;
              case 3:
                uVar16 = uVar91;
                uVar90 = uVar96;
              }
              uVar82 = iVar54 - uVar90;
              if ((uVar97 & 1) == 0) {
                uVar82 = uVar90;
              }
              uVar90 = iVar71 - uVar16;
              if ((uVar70 & 1) == 0) {
                uVar90 = uVar16;
              }
              uVar53 = (ulonglong)((uVar90 & 0x3f) << 6 | uVar82 & 0x3f);
              if ((*(byte *)(param_6 + 0x13 + uVar53 * 0x18) & 0xfe) != 2) {
                lVar25 = lVar1 + uVar53 * 0x18;
                bVar57 = *(byte *)(lVar25 + 0xf);
                if (((0x15 < bVar57 - 3) &&
                    ((0x20 < bVar57 || ((0x118000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) == 0)
                     ))) && (uVar16 = uVar18 * -0x3dbe7927 + iVar106 + 0x1e48fa7d,
                            uVar16 = (uVar16 >> 0xd ^ uVar16) * 0x4bf19f61,
                            ((uVar16 >> 0x10 ^ uVar16) & 3) == 0)) {
                  pbVar5 = (byte *)(lVar25 + 0x14);
                  *pbVar5 = *pbVar5 | 1;
                }
              }
            }
          }
          iVar52 = iVar52 + 1;
          iVar106 = iVar106 + -0x48322358;
          uVar115 = uVar115 - 1;
          uVar96 = uVar96 - 1;
          uVar92 = uVar92 - 1;
          uVar16 = uVar81 + 1;
          uVar90 = uVar81;
        } while (iVar52 != 0x12);
        iVar68 = iVar68 + -0x39ce4e73;
        uVar96 = uVar100 + 1;
        uVar28 = uVar100;
      } while (uVar100 + 1 != uVar121);
    }
    if (param_4 < 0xffffffec && param_3 < 0xffffffec) {
      uVar119 = (ulonglong)param_4;
      uVar53 = (ulonglong)param_3;
      lVar25 = uVar119 * 0x600 + uVar53 * 0x18 + 0x630;
      iVar69 = param_4 * 0x40;
      iVar68 = param_3 + iVar69 + -0x3f;
      iVar106 = (param_3 - 0x40) + iVar69;
      iVar69 = param_3 + iVar69 + -0x41;
      do {
        lVar124 = uVar119 * 0x600 + (ulonglong)uVar76 * 0x18 + 0x618;
        lVar88 = 0;
        uVar41 = uVar119;
        lVar120 = param_6;
        do {
          iVar107 = (int)lVar88;
          uVar109 = (ulonglong)((int)(uVar119 * 0x40) + iVar107 & 0xfc0U | (uint)uVar53 & 0x3f);
          puVar2 = (undefined2 *)(lVar1 + uVar109 * 0x18);
          cVar14 = *(char *)(param_6 + 0x14 + uVar109 * 0x18);
          if ((((cVar14 == '\n') || (bVar57 = *(byte *)((longlong)puVar2 + 0xf), bVar57 - 3 < 0x16))
              || ((bVar57 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) != 0))))
             || (cVar14 == '\x02' || (byte)(bVar57 - 0xb) < 3)) {
            lVar3 = uVar119 * 0x40 + lVar88;
            iVar52 = (int)uVar41;
            if ((uint)uVar53 - 1 < 0x40) {
              if (iVar52 - 1U < 0x40) {
                uVar109 = (ulonglong)(uint)(iVar69 + iVar107);
                *(undefined2 *)(lVar1 + uVar109 * 0x18) = *puVar2;
                *(undefined1 *)(param_6 + 0x12 + uVar109 * 0x18) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(param_6 + 0x18 + uVar109 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar109 * 0x18) = 0;
              }
              if (uVar41 < 0x40) {
                *(undefined2 *)(lVar120 + -0x612 + lVar124) = *puVar2;
                *(undefined1 *)(lVar120 + -0x606 + lVar124) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar120 + -0x600 + lVar124) = 0;
                *(undefined1 *)(lVar120 + -0x608 + lVar124) = 0;
                if (lVar3 != 0xfc0) {
                  *(undefined2 *)(lVar120 + -0x12 + lVar124) = *puVar2;
                  *(undefined1 *)(lVar120 + -6 + lVar124) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar120 + lVar124) = 0;
                  *(undefined1 *)(lVar120 + -8 + lVar124) = 0;
                }
              }
            }
            if (uVar53 < 0x40) {
              if (iVar52 - 1U < 0x40) {
                uVar109 = (ulonglong)(uint)(iVar106 + iVar107);
                *(undefined2 *)(lVar1 + uVar109 * 0x18) = *puVar2;
                *(undefined1 *)(param_6 + 0x12 + uVar109 * 0x18) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(param_6 + 0x18 + uVar109 * 0x18) = 0;
                *(undefined1 *)(param_6 + 0x10 + uVar109 * 0x18) = 0;
              }
              if (uVar41 < 0x40) {
                *(undefined2 *)(lVar120 + -0x62a + lVar25) = *puVar2;
                *(undefined1 *)(lVar120 + -0x61e + lVar25) = *(undefined1 *)(puVar2 + 6);
                *(undefined1 *)(lVar120 + -0x618 + lVar25) = 0;
                *(undefined1 *)(lVar120 + -0x620 + lVar25) = 0;
                if (lVar3 != 0xfc0) {
                  *(undefined2 *)(lVar120 + -0x2a + lVar25) = *puVar2;
                  *(undefined1 *)(lVar120 + -0x1e + lVar25) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar120 + -0x18 + lVar25) = 0;
                  *(undefined1 *)(lVar120 + -0x20 + lVar25) = 0;
                }
              }
              if (uVar53 < 0x3f) {
                if (iVar52 - 1U < 0x40) {
                  uVar109 = (ulonglong)(uint)(iVar68 + iVar107);
                  *(undefined2 *)(lVar1 + uVar109 * 0x18) = *puVar2;
                  *(undefined1 *)(param_6 + 0x12 + uVar109 * 0x18) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(param_6 + 0x18 + uVar109 * 0x18) = 0;
                  *(undefined1 *)(param_6 + 0x10 + uVar109 * 0x18) = 0;
                }
                if (uVar41 < 0x40) {
                  *(undefined2 *)(lVar120 + -0x612 + lVar25) = *puVar2;
                  *(undefined1 *)(lVar120 + -0x606 + lVar25) = *(undefined1 *)(puVar2 + 6);
                  *(undefined1 *)(lVar120 + -0x600 + lVar25) = 0;
                  *(undefined1 *)(lVar120 + -0x608 + lVar25) = 0;
                  if (lVar3 != 0xfc0) {
                    *(undefined2 *)(lVar120 + -0x12 + lVar25) = *puVar2;
                    *(undefined1 *)(lVar120 + -6 + lVar25) = *(undefined1 *)(puVar2 + 6);
                    *(undefined1 *)(lVar120 + lVar25) = 0;
                    *(undefined1 *)(lVar120 + -8 + lVar25) = 0;
                  }
                }
              }
            }
          }
          uVar41 = uVar41 + 1;
          lVar88 = lVar88 + 0x40;
          lVar120 = lVar120 + 0x600;
        } while (param_4 + 0x14 != uVar41);
        uVar53 = uVar53 + 1;
        lVar25 = lVar25 + 0x18;
        uVar76 = uVar76 + 1;
        iVar68 = iVar68 + 1;
        iVar106 = iVar106 + 1;
        iVar69 = iVar69 + 1;
      } while (uVar53 != uVar24);
    }
    uVar96 = iVar71 - (uVar110 - iVar114);
    if ((uVar70 & 1) == 0) {
      uVar96 = uVar110 - iVar114;
    }
    uVar76 = iVar71 - (uVar110 - iVar77);
    if ((uVar70 & 1) == 0) {
      uVar76 = uVar110 - iVar77;
    }
    uVar28 = iVar71 - (uVar110 - iVar78);
    if ((uVar70 & 1) == 0) {
      uVar28 = uVar110 - iVar78;
    }
    uVar16 = uVar110 + uVar61 * -5;
    uVar115 = iVar71 - uVar16;
    if ((uVar70 & 1) == 0) {
      uVar115 = uVar16;
    }
    uVar16 = iVar71 - uVar79;
    if ((uVar70 & 1) == 0) {
      uVar16 = uVar79;
    }
    uVar79 = iVar71 - uVar75;
    if ((uVar70 & 1) == 0) {
      uVar79 = uVar75;
    }
    uVar75 = iVar71 - uVar19;
    if ((uVar70 & 1) == 0) {
      uVar75 = uVar19;
    }
    uVar19 = iVar71 - uVar58;
    if ((uVar70 & 1) == 0) {
      uVar19 = uVar58;
    }
    uVar19 = (uVar19 & 0x3f) << 6;
    uVar58 = (uVar75 & 0x3f) << 6;
    uVar79 = (uVar79 & 0x3f) << 6;
    uVar90 = (uVar16 & 0x3f) << 6;
    uVar16 = (uVar115 & 0x3f) << 6;
    uVar115 = (uVar28 & 0x3f) << 6;
    uVar76 = (uVar76 & 0x3f) << 6;
    uVar28 = (uVar96 & 0x3f) << 6;
    iVar99 = iVar99 + 0x13;
    uVar96 = iVar108 + param_4;
    iVar108 = 0;
    iVar68 = 0;
    uVar75 = uVar15;
    do {
      iVar106 = (iVar68 + uVar15) - param_3;
      uVar91 = uVar121 - iVar106;
      uVar20 = iVar106 + param_4;
      uVar80 = param_3 + iVar11 * -5 + 0x13 + iVar108;
      uVar92 = iVar99 + iVar108;
      if ((uVar97 & 1) == 0) {
        switch(uVar98) {
        case 0:
          uVar80 = uVar75 & 0x3f;
          uVar53 = (ulonglong)(uVar19 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar58 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar79 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = uVar80 | uVar90;
          uVar91 = uVar75;
          uVar20 = uVar59;
          break;
        case 1:
          uVar80 = uVar92;
          if ((uVar70 & 1) != 0) {
            uVar80 = uVar96;
          }
          iVar106 = (uVar80 & 0x3f) * 0x40;
          uVar53 = (ulonglong)((iVar12 + param_3 & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(iVar106 + (iVar78 + param_3 & 0x3f));
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)((iVar77 + param_3 & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = iVar106 + (param_3 + iVar114 & 0x3f);
          uVar91 = iVar23 + param_3;
          uVar20 = uVar92;
          break;
        case 2:
          uVar80 = uVar80 & 0x3f;
          uVar53 = (ulonglong)(uVar16 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar115 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar76 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = uVar80 | uVar28;
          uVar20 = uVar110 - iVar23;
          break;
        case 3:
          uVar80 = iVar99 + iVar108;
          if ((uVar70 & 1) == 0) {
            uVar80 = uVar96;
          }
          iVar106 = (uVar80 & 0x3f) * 0x40;
          uVar53 = (ulonglong)((uVar121 + uVar61 * -5 & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(iVar106 + (uVar121 - iVar78 & 0x3f));
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)((uVar121 - iVar77 & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = iVar106 + (uVar121 - iVar114 & 0x3f);
          uVar91 = uVar121 - iVar23;
        }
        uVar53 = (ulonglong)uVar80;
        *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
        *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
      }
      else {
        switch(uVar98) {
        case 0:
          uVar80 = uVar80 & 0x3f;
          uVar53 = (ulonglong)(uVar19 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar58 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar79 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = uVar80 | uVar90;
          uVar91 = uVar75;
          uVar20 = uVar59;
          break;
        case 1:
          uVar80 = uVar92;
          if ((uVar70 & 1) != 0) {
            uVar80 = uVar96;
          }
          iVar106 = (uVar80 & 0x3f) * 0x40;
          uVar53 = (ulonglong)((iVar54 - (iVar12 + param_3) & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(iVar106 + (iVar54 - (iVar78 + param_3) & 0x3f));
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)((iVar54 - (iVar77 + param_3) & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = iVar106 + (iVar54 - (param_3 + iVar114) & 0x3f);
          uVar91 = iVar23 + param_3;
          uVar20 = uVar92;
          break;
        case 2:
          uVar80 = uVar75 & 0x3f;
          uVar53 = (ulonglong)(uVar16 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar115 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(uVar76 | uVar80);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = uVar80 | uVar28;
          uVar20 = uVar110 - iVar23;
          break;
        case 3:
          uVar80 = iVar99 + iVar108;
          if ((uVar70 & 1) == 0) {
            uVar80 = uVar96;
          }
          iVar106 = (uVar80 & 0x3f) * 0x40;
          uVar53 = (ulonglong)(((iVar12 - uVar121) + iVar54 & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(iVar106 + ((iVar78 - uVar121) + iVar54 & 0x3f));
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar53 = (ulonglong)(((iVar77 - uVar121) + iVar54 & 0x3f) + iVar106);
          *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
          *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
          *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
          uVar80 = iVar106 + ((iVar114 - uVar121) + iVar54 & 0x3f);
          uVar91 = uVar121 - iVar23;
        }
        uVar53 = (ulonglong)uVar80;
        *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
        *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
        *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
        uVar91 = iVar54 - uVar91;
      }
      uVar80 = iVar71 - uVar20;
      if ((uVar70 & 1) == 0) {
        uVar80 = uVar20;
      }
      uVar53 = (ulonglong)((uVar80 & 0x3f) << 6 | uVar91 & 0x3f);
      *(ushort *)(lVar1 + uVar53 * 0x18) = uVar27;
      *(undefined1 *)(param_6 + 0x12 + uVar53 * 0x18) = 0;
      *(undefined1 *)(param_6 + 0x18 + uVar53 * 0x18) = 0;
      *(undefined1 *)(param_6 + 0x10 + uVar53 * 0x18) = 0;
      iVar68 = iVar68 + 1;
      iVar108 = iVar108 + -1;
      uVar75 = uVar75 + 1;
      uVar96 = uVar96 + 1;
    } while (iVar108 != -5);
    if (param_4 < 0xffffffec && param_3 < 0xffffffec) {
      do {
        iVar54 = 0;
        do {
          uVar53 = (ulonglong)(param_4 * 0x40 + iVar54 & 0xfc0 | param_3 & 0x3f);
          bVar57 = *(byte *)(param_6 + 0x15 + uVar53 * 0x18);
          if ((bVar57 - 3 < 0x16) ||
             (((bVar57 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar57 & 0x3f) & 1) != 0)) ||
              ((byte)(bVar57 - 0xb) < 3)))) {
            psVar4 = (short *)(lVar1 + uVar53 * 0x18);
            psVar4[1] = (ushort)*(byte *)(psVar4 + 6) + *psVar4;
          }
          iVar54 = iVar54 + 0x40;
        } while (iVar54 != 0x500);
        param_3 = param_3 + 1;
      } while (param_3 != uVar24);
    }
    return;
  }
  goto LAB_1801b8922;
}
 (GhidraScript)  
INFO  DecompTargets.java> 