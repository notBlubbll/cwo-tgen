// FUN_18022f120 @ 18022f120 size 423\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_18022f120(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char param_4)
{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_170 [2];
  undefined1 local_168;
  undefined1 local_164 [16];
  undefined4 local_154;
  undefined1 local_150 [296];
  lVar1 = (longlong)param_3 + 0x61a;
  lVar2 = 0;
  do {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar1 + -0x614 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -0x610 + lVar3) = 0;
      *(undefined8 *)(lVar1 + -0x60e + lVar3) = 0x10000f600007f7f;
      *(undefined4 *)(lVar1 + -0x606 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -0x602 + lVar3) = 0x400;
      *(undefined4 *)(lVar1 + -0x600 + lVar3) = 0;
      *(undefined4 *)(lVar1 + -0x14 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -0x10 + lVar3) = 0;
      *(undefined8 *)(lVar1 + -0xe + lVar3) = 0x10000f600007f7f;
      *(undefined4 *)(lVar1 + -6 + lVar3) = 0;
      *(undefined2 *)(lVar1 + -2 + lVar3) = 0x400;
      *(undefined4 *)(lVar1 + lVar3) = 0;
      lVar3 = lVar3 + 0xc00;
    } while (lVar3 != 0x18000);
    lVar2 = lVar2 + 1;
    lVar1 = lVar1 + 0x18;
  } while (lVar2 != 0x40);
  local_164 = ZEXT816(0);
  local_154 = 0;
  FUN_180114f70(param_1,param_2,local_170);
  *param_3 = local_170[0];
  *(undefined1 *)(param_3 + 1) = local_168;
  if (param_4 == '\x01') {
    FUN_1802012e0(local_150,param_1,param_2);
    FUN_18022f2d0(local_150,param_1,param_2,param_3,0);
    uVar4 = 0;
  }
  else {
    switch(local_168) {
    default:
      FUN_180237280(param_1,param_2,param_3);
      return;
    case 0xd:
      FUN_1802012e0(local_150,param_1,param_2);
      FUN_18022f2d0(local_150,param_1,param_2,param_3,1);
      uVar4 = 1;
    }
  }
  FUN_180236130(param_1,param_2,param_3,uVar4);
  return;
}
 (GhidraScript)  
INFO  DecompTargets.java>
