 === (GhidraScript)  
INFO  DecompTargets.java> 
int * FUN_180268700(int *param_1,int param_2,int param_3,int param_4,uint param_5,
                   undefined1 *param_6)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  cVar1 = FUN_1802693b0(param_4,param_5,*param_6);
  if (cVar1 == '\x03') {
    param_3 = param_3 + 7;
    param_2 = param_2 + 1;
  }
  else if (cVar1 == '\x02') {
    param_2 = param_2 + 7;
    param_3 = param_3 + 0xd;
  }
  else if (cVar1 == '\x01') {
    param_3 = param_3 + 7;
    param_2 = param_2 + 0xd;
  }
  else {
    param_2 = param_2 + 7;
    param_3 = param_3 + (uint)(cVar1 == '\0');
  }
  uVar3 = (param_5 * -0x61c88647 + param_4) * 0x165667b1 + 0x58a62323;
  uVar4 = (uVar3 >> 0xd ^ uVar3) * 0x4bf19f61;
  uVar4 = uVar4 >> 0x10 ^ uVar4;
  uVar3 = (uVar4 + 0x68e31da4 >> 0x10 ^ uVar4 + 0x68e31da4 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar5 = (uVar3 >> 0xf ^ uVar3) & 1;
  uVar3 = (uVar4 + 0x1b56c4e9 >> 0x10 ^ uVar4 + 0x1b56c4e9 ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  uVar3 = (uVar3 >> 0xf ^ uVar3) & 1;
  switch(cVar1) {
  case '\0':
    uVar2 = 0;
    if (uVar5 == 0) {
      uVar4 = (uVar4 + 0x85ebca6b >> 0x10 ^ uVar4 + 0x85ebca6b ^ 0x3d) * 9;
      uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
      uVar2 = (uVar4 >> 0xf ^ uVar4) & 1;
    }
    param_2 = param_2 - (uVar2 + uVar5);
    break;
  case '\x01':
    uVar2 = 0;
    if (uVar3 == 0) {
      uVar4 = (uVar4 + 0xc2b2ae35 >> 0x10 ^ uVar4 + 0xc2b2ae35 ^ 0x3d) * 9;
      uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
      uVar2 = (uVar4 >> 0xf ^ uVar4) & 1;
    }
    param_2 = param_2 + ~uVar5;
    param_3 = param_3 - (uVar2 + uVar3);
    break;
  case '\x02':
    uVar2 = 0;
    if (uVar5 == 0) {
      uVar4 = (uVar4 + 0x27d4eb2f >> 0x10 ^ uVar4 + 0x27d4eb2f ^ 0x3d) * 9;
      uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
      uVar2 = (uVar4 >> 0xf ^ uVar4) & 1;
    }
    param_2 = param_2 - (uVar2 + uVar5);
    param_3 = param_3 + ~uVar3;
    break;
  case '\x03':
    uVar2 = 0;
    if (uVar3 == 0) {
      uVar4 = (uVar4 + 0x165667b1 >> 0x10 ^ uVar4 + 0x165667b1 ^ 0x3d) * 9;
      uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
      uVar2 = (uVar4 >> 0xf ^ uVar4) & 1;
    }
    param_3 = param_3 - (uVar2 + uVar3);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  *(byte *)(param_1 + 2) = (byte)uVar5 | 2;
  *(byte *)((longlong)param_1 + 9) = (byte)uVar3 | 2;
  uVar3 = (uint)(byte)(1 - (char)param_5);
  if (param_6[1] != '\x01') {
    uVar3 = param_5;
  }
  *(char *)((longlong)param_1 + 10) = (char)uVar3;
  *(char *)((longlong)param_1 + 0xb) = (char)param_5;
  return param_1;
}
 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
