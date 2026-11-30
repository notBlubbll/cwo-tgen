// FUN_180116f90 @ 180116f90 size 655\n// from decomp-biome-region.txt\n=== (GhidraScript)  
INFO  DecompTargets.java> 
undefined8 FUN_180116f90(uint param_1,uint param_2)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  if (1 < param_2 && 1 < param_1) {
    iVar10 = param_1 * 0x165667b1;
    iVar7 = param_2 * 0x27d4eb2f;
    uVar2 = iVar10 + iVar7 + 0x5235e0a4;
    uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
    uVar2 = uVar2 >> 0x10 ^ uVar2;
    if ((uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000) < 0x924924a) {
      iVar9 = param_1 - 1;
      iVar5 = param_2 - 1;
      cVar1 = FUN_180117220(iVar9,iVar5);
      if (cVar1 != '\0') {
        iVar6 = iVar10 + 0x3bdf78f3;
        iVar8 = iVar5 * 0x27d4eb2f;
        uVar2 = ((uint)(iVar6 + iVar8) >> 0xd ^ iVar6 + iVar8) * 0x4bf19f61;
        uVar2 = uVar2 >> 0x10 ^ uVar2;
        if (((0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000)) &&
            (cVar1 = FUN_180117220(iVar9,param_2), cVar1 != '\0')) &&
           (uVar2 = ((uint)(iVar7 + iVar6) >> 0xd ^ iVar7 + iVar6) * 0x4bf19f61,
           uVar2 = uVar2 >> 0x10 ^ uVar2,
           0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000))) {
          iVar4 = param_2 + 1;
          cVar1 = FUN_180117220(iVar9);
          if ((((cVar1 != '\0') &&
               (iVar9 = iVar4 * 0x27d4eb2f,
               uVar2 = ((uint)(iVar6 + iVar9) >> 0xd ^ iVar6 + iVar9) * 0x4bf19f61,
               uVar2 = uVar2 >> 0x10 ^ uVar2,
               0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000))) &&
              ((cVar1 = FUN_180117220(param_1,iVar5), cVar1 != '\0' &&
               ((uVar2 = iVar10 + 0x5235e0a4 + iVar8, uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61,
                uVar2 = uVar2 >> 0x10 ^ uVar2,
                0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000) &&
                (cVar1 = FUN_180117220(param_1,iVar4), cVar1 != '\0')))))) &&
             (uVar2 = iVar10 + 0x5235e0a4 + iVar9, uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61,
             uVar2 = uVar2 >> 0x10 ^ uVar2,
             0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000))) {
            iVar6 = param_1 + 1;
            cVar1 = FUN_180117220(iVar6,iVar5);
            if ((((cVar1 != '\0') &&
                 (iVar10 = iVar10 + 0x688c4855,
                 uVar2 = ((uint)(iVar8 + iVar10) >> 0xd ^ iVar8 + iVar10) * 0x4bf19f61,
                 uVar2 = uVar2 >> 0x10 ^ uVar2,
                 0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000))) &&
                (cVar1 = FUN_180117220(iVar6,param_2), cVar1 != '\0')) &&
               ((uVar2 = ((uint)(iVar7 + iVar10) >> 0xd ^ iVar7 + iVar10) * 0x4bf19f61,
                uVar2 = uVar2 >> 0x10 ^ uVar2,
                0x9249249 < (uVar2 * -0x49249249 >> 2 | uVar2 * -0x40000000) &&
                (cVar1 = FUN_180117220(iVar6,iVar4), cVar1 != '\0')))) {
              uVar2 = ((uint)(iVar10 + iVar9) >> 0xd ^ iVar10 + iVar9) * 0x4bf19f61;
              uVar3 = uVar2 >> 0x10 ^ uVar2;
              if (0x9249249 < (uVar3 * -0x49249249 >> 2 | uVar3 * -0x40000000)) {
                return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
 (GhidraScript)  
INFO  DecompTargets.java>
