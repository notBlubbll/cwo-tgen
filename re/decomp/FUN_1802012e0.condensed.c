// FUN_1802012e0 @ 1802012e0 size 338\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
int * FUN_1802012e0(int *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int iVar4;
  *param_1 = param_2;
  param_1[1] = param_3;
  auVar3 = ZEXT816(0);
  *(undefined1 (*) [16])(param_1 + 5) = auVar3;
  param_1[9] = 0;
  *(undefined1 (*) [16])(param_1 + 0xd) = auVar3;
  param_1[0x11] = 0;
  *(undefined1 (*) [16])(param_1 + 0x15) = auVar3;
  param_1[0x19] = 0;
  *(undefined1 (*) [16])(param_1 + 0x1d) = auVar3;
  param_1[0x21] = 0;
  *(undefined1 (*) [16])(param_1 + 0x25) = auVar3;
  param_1[0x29] = 0;
  *(undefined1 (*) [16])(param_1 + 0x2d) = auVar3;
  param_1[0x31] = 0;
  *(undefined1 (*) [16])(param_1 + 0x35) = auVar3;
  param_1[0x39] = 0;
  *(undefined1 (*) [16])(param_1 + 0x3d) = auVar3;
  param_1[0x41] = 0;
  *(undefined1 (*) [16])(param_1 + 0x45) = auVar3;
  param_1[0x49] = 0;
  iVar4 = param_2 + -1;
  iVar1 = param_3 + -1;
  FUN_180114f70(iVar4,iVar1,param_1 + 2);
  FUN_180114f70(iVar4,param_3,param_1 + 10);
  iVar2 = param_3 + 1;
  FUN_180114f70(iVar4,iVar2,param_1 + 0x12);
  FUN_180114f70(param_2,iVar1,param_1 + 0x1a);
  FUN_180114f70(param_2,param_3,param_1 + 0x22);
  FUN_180114f70(param_2,iVar2,param_1 + 0x2a);
  param_2 = param_2 + 1;
  FUN_180114f70(param_2,iVar1,param_1 + 0x32);
  FUN_180114f70(param_2,param_3,param_1 + 0x3a);
  FUN_180114f70(param_2,iVar2,param_1 + 0x42);
  return param_1;
}
 (GhidraScript)  
INFO  DecompTargets.java>
