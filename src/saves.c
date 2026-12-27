#include "types.h"

/* 801b90e4 FUN_801b90e4 - 104 bytes, called from 2 places: FUN_800ca3c0, FUN_801b1ea0
 *   Same function in the Dreamcast version: FUN_8c1a27d4.
 */
uint FUN_801b90e4(short param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_801f464c((int)param_1);
  if ((uVar1 & 0xff) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_801f477c((int)param_1);
    uVar1 = ((uVar1 & 0xff) * (uVar2 & 0xffff)) / 100;
  }
  return uVar1;
}

/* 801b914c FUN_801b914c - 668 bytes, called from 4 places: FUN_801b7624 */
void FUN_801b914c(int param_1,byte param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 0x218);
  iVar5 = *(int *)(iVar4 + 0x30);
  sVar1 = *(short *)(iVar5 + 0x1c);
  if (param_2 == 2) {
    if (sVar1 == 4) {
      *(undefined2 *)(iVar5 + 0x1c) = 0;
    }
    else {
      *(short *)(iVar5 + 0x1c) = sVar1 + 1;
    }
  }
  else {
    if (1 < param_2) {
      if (3 < param_2) {
        return;
      }
      if (sVar1 == 0) {
        *(undefined2 *)(iVar5 + 0x1c) = 5;
      }
      *(short *)(*(int *)(iVar4 + 0x30) + 0x1c) = *(short *)(*(int *)(iVar4 + 0x30) + 0x1c) + -1;
      iVar5 = 5;
      do {
        uVar2 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
        if (uVar2 == 2) {
          uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
        }
        else if (uVar2 < 2) {
          if (uVar2 == 0) {
            uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
          }
          else {
            uVar3 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
          }
        }
        else if (uVar2 == 4) {
          uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
        }
        else if (uVar2 < 4) {
          uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 != 0) break;
        if (*(short *)(*(int *)(iVar4 + 0x30) + 0x1c) == 0) {
          *(undefined2 *)(*(int *)(iVar4 + 0x30) + 0x1c) = 5;
        }
        *(short *)(*(int *)(iVar4 + 0x30) + 0x1c) = *(short *)(*(int *)(iVar4 + 0x30) + 0x1c) + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (sVar1 == *(short *)(*(int *)(iVar4 + 0x30) + 0x1c)) {
        return;
      }
      *(undefined2 *)(*(int *)(iVar4 + 0x30) + 0x18) = 0;
      *(undefined2 *)(*(int *)(iVar4 + 0x30) + 0x1a) = 0;
      *(undefined2 *)(*(int *)(iVar4 + 0x38) + 0xc) = 0;
      return;
    }
    if (param_2 == 0) {
      *(undefined2 *)(iVar5 + 0x1c) = 0;
    }
  }
  iVar5 = 5;
  do {
    uVar2 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
    if (uVar2 == 2) {
      uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
    }
    else if (uVar2 < 2) {
      if (uVar2 == 0) {
        uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
      }
      else {
        uVar3 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
      }
    }
    else if (uVar2 == 4) {
      uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
    }
    else if (uVar2 < 4) {
      uVar3 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) break;
    *(short *)(*(int *)(iVar4 + 0x30) + 0x1c) = *(short *)(*(int *)(iVar4 + 0x30) + 0x1c) + 1;
    if (*(short *)(*(int *)(iVar4 + 0x30) + 0x1c) == 5) {
      *(undefined2 *)(*(int *)(iVar4 + 0x30) + 0x1c) = 0;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (sVar1 == *(short *)(*(int *)(iVar4 + 0x30) + 0x1c)) {
    return;
  }
  *(undefined2 *)(*(int *)(iVar4 + 0x30) + 0x18) = 0;
  *(undefined2 *)(*(int *)(iVar4 + 0x30) + 0x1a) = 0;
  *(undefined2 *)(*(int *)(iVar4 + 0x38) + 0xc) = 0;
  return;
}

/* 801b93e8 FUN_801b93e8 - 264 bytes, called from 14 places: FUN_801b11ec, FUN_801b7624 */
int FUN_801b93e8(int param_1)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;

  iVar2 = -1;
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
  uVar1 = *(ushort *)(iVar4 + 0x1c);
  uVar5 = (uint)*(ushort *)(iVar4 + 0x1a) + (uint)*(ushort *)(iVar4 + 0x18) * 6 & 0xffff;
  if (uVar1 == 2) {
    psVar3 = *(short **)(*(int *)(DAT_803471b8 + 0x30) + uVar5 * 4 + 0x148);
    if (psVar3 == (short *)0x0) {
      return iVar2;
    }
    return (int)*psVar3;
  }
  if (1 < uVar1) {
    if (uVar1 == 4) {
      psVar3 = *(short **)(*(int *)(DAT_803471b8 + 0x30) + uVar5 * 4 + 0x514);
      if (psVar3 == (short *)0x0) {
        return iVar2;
      }
      return (int)*psVar3;
    }
    if (3 < uVar1) {
      return iVar2;
    }
    psVar3 = *(short **)(*(int *)(DAT_803471b8 + 0x30) + uVar5 * 4 + 0x28c);
    if (psVar3 == (short *)0x0) {
      return iVar2;
    }
    return (int)*psVar3;
  }
  if (uVar1 == 0) {
    psVar3 = *(short **)(*(int *)(DAT_803471b8 + 0x30) + uVar5 * 4 + 0x3d0);
    if (psVar3 == (short *)0x0) {
      return iVar2;
    }
    return (int)*psVar3;
  }
  psVar3 = *(short **)(*(int *)(DAT_803471b8 + 0x30) + uVar5 * 4 + 4);
  if (psVar3 == (short *)0x0) {
    return iVar2;
  }
  return (int)*psVar3;
}

/* 801b94f0 FUN_801b94f0 - 60 bytes, called from 3 places: FUN_801b1b3c, FUN_801b1ea0 */
uint FUN_801b94f0(void)

{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(DAT_803471b8 + 0x30);
  uVar2 = piVar1[0xf3] + *piVar1 + piVar1[0x51] + piVar1[0xa2] + piVar1[0x144];
  return (-uVar2 | uVar2) >> 0x1f;
}

/* 801b952c FUN_801b952c - 156 bytes, called from 1 place: FUN_801b1b3c
 *   Same function in the Dreamcast version: FUN_8c1a21d4.
 */
uint FUN_801b952c(ushort param_1)

{
  if (param_1 == 2) {
    return *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
  }
  if (param_1 < 2) {
    if (param_1 == 0) {
      return *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
    }
    return **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
  }
  if (param_1 == 4) {
    return *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
  }
  if (param_1 < 4) {
    return *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
  }
  return 0;
}

/* 801b95c8 FUN_801b95c8 - 584 bytes, called from 2 places: FUN_801b7624 */
int FUN_801b95c8(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;

  uVar4 = 0;
  iVar7 = 0xd;
  puVar5 = param_1;
  do {
    *puVar5 = 0;
    uVar4 = uVar4 + 8;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5 = puVar5 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = 0x6e - uVar4;
  if (uVar4 < 0x6e) {
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = 0;
  uVar4 = 0;
  psVar6 = &DAT_8030c200;
  do {
    sVar1 = *psVar6;
    if (sVar1 != -1) {
      uVar2 = FUN_801f464c((int)sVar1);
      if ((uVar2 & 0xff) == 0) {
        uVar2 = 0;
      }
      else {
        uVar3 = FUN_801f477c((int)sVar1);
        uVar2 = ((uVar2 & 0xff) * (uVar3 & 0xffff)) / 100;
      }
      if ((uVar2 != 0) &&
         (uVar2 = FUN_801b995c((int)*psVar6),
         0 < (int)((int)*(char *)(psVar6 + 1) - (uVar2 & 0xffff)))) {
        *param_1 = psVar6;
        param_1 = param_1 + 1;
        iVar7 = iVar7 + 1;
      }
    }
    uVar4 = uVar4 + 1;
    psVar6 = psVar6 + 2;
  } while (uVar4 < 0x28);
  uVar4 = 0;
  psVar6 = &DAT_8030c2a0;
  do {
    sVar1 = *psVar6;
    if (sVar1 != -1) {
      uVar2 = FUN_801f464c((int)sVar1);
      if ((uVar2 & 0xff) == 0) {
        uVar2 = 0;
      }
      else {
        uVar3 = FUN_801f477c((int)sVar1);
        uVar2 = ((uVar2 & 0xff) * (uVar3 & 0xffff)) / 100;
      }
      if ((uVar2 != 0) &&
         (uVar2 = FUN_801b995c((int)*psVar6),
         0 < (int)((int)*(char *)(psVar6 + 1) - (uVar2 & 0xffff)))) {
        *param_1 = psVar6;
        param_1 = param_1 + 1;
        iVar7 = iVar7 + 1;
      }
    }
    uVar4 = uVar4 + 1;
    psVar6 = psVar6 + 2;
  } while (uVar4 < 0x28);
  uVar4 = 0;
  psVar6 = &DAT_8030c188;
  do {
    sVar1 = *psVar6;
    if (sVar1 != -1) {
      uVar2 = FUN_801f464c((int)sVar1);
      if ((uVar2 & 0xff) == 0) {
        uVar2 = 0;
      }
      else {
        uVar3 = FUN_801f477c((int)sVar1);
        uVar2 = ((uVar2 & 0xff) * (uVar3 & 0xffff)) / 100;
      }
      if (uVar2 != 0) {
        *param_1 = psVar6;
        param_1 = param_1 + 1;
        iVar7 = iVar7 + 1;
      }
    }
    uVar4 = uVar4 + 1;
    psVar6 = psVar6 + 2;
  } while (uVar4 < 0x1e);
  return iVar7;
}

/* 801b9810 FUN_801b9810 - 332 bytes, called from 8 places: FUN_801b7624 */
int FUN_801b9810(short *param_1,undefined4 *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;

  uVar4 = 0;
  if (param_3 != 0) {
    puVar5 = param_2;
    if ((8 < param_3) && (uVar6 = param_3 - 1 >> 3, param_3 != 8)) {
      do {
        *puVar5 = 0;
        uVar4 = uVar4 + 8;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5 = puVar5 + 8;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar2 = param_3 - uVar4;
    if (uVar4 < param_3) {
      do {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  iVar2 = 0;
  for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
    if (*param_1 != -1) {
      uVar6 = FUN_801b995c();
      if (0 < (int)((int)*(char *)(param_1 + 1) - (uVar6 & 0xffff))) {
        sVar1 = *param_1;
        uVar6 = FUN_801f464c((int)sVar1);
        if ((uVar6 & 0xff) == 0) {
          uVar6 = 0;
        }
        else {
          uVar3 = FUN_801f477c((int)sVar1);
          uVar6 = ((uVar6 & 0xff) * (uVar3 & 0xffff)) / 100;
        }
        if (uVar6 != 0) {
          *param_2 = param_1;
          param_2 = param_2 + 1;
          iVar2 = iVar2 + 1;
        }
      }
    }
    param_1 = param_1 + 2;
  }
  return iVar2;
}

/* 801b995c FUN_801b995c - 492 bytes, called from 5 places: FUN_801b1ea0, FUN_801b8f48, FUN_801b95c8, FUN_801b9810
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c1a1d34.
 */
ushort FUN_801b995c(short param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;

  iVar1 = item_category();
  if (iVar1 == 2) {
    uVar2 = 0;
    iVar1 = 0;
    for (uVar3 = (uint)*(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35); uVar3 != 0;
        uVar3 = uVar3 - 1) {
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x46) == param_1) {
        uVar2 = uVar2 + 1;
      }
      iVar1 = iVar1 + 0x24;
    }
    return uVar2;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar2 = 0;
      iVar1 = 0;
      for (uVar3 = (uint)*(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35); uVar3 != 0;
          uVar3 = uVar3 - 1) {
        if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x42) == param_1) {
          uVar2 = uVar2 + 1;
        }
        iVar1 = iVar1 + 0x24;
      }
      return uVar2;
    }
    if (-1 < iVar1) {
      uVar2 = 0;
      iVar1 = 0;
      for (uVar3 = (uint)*(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35); uVar3 != 0;
          uVar3 = uVar3 - 1) {
        if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x44) == param_1) {
          uVar2 = uVar2 + 1;
        }
        iVar1 = iVar1 + 0x24;
      }
      return uVar2;
    }
  }
  else {
    if (iVar1 == 6) {
      uVar2 = (ushort)(*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0x10a) == param_1);
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0x10c) == param_1) {
        uVar2 = uVar2 + 1;
      }
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0x10e) == param_1) {
        return uVar2 + 1;
      }
      return uVar2;
    }
    if ((iVar1 < 6) && (4 < iVar1)) {
      uVar2 = (ushort)(*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xd8) == param_1);
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xe2) == param_1) {
        uVar2 = uVar2 + 1;
      }
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xec) == param_1) {
        uVar2 = uVar2 + 1;
      }
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xf6) == param_1) {
        return uVar2 + 1;
      }
      return uVar2;
    }
  }
  return 0;
}

/* 801b9b48 FUN_801b9b48 - 3716 bytes, called from 1 place: FUN_801be670
 *   Uses: memFree.
 */
void FUN_801b9b48(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  char cVar4;
  int iVar3;
  undefined4 uVar5;
  undefined *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
  }
  iVar9 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar9 + 3)) {
  case 0:
    *(undefined1 *)(iVar9 + 0x36) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 1;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 1;
    uVar5 = FUN_801b6320(0xc0b1620000000000,param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214) = uVar5;
    uVar5 = FUN_801acd38(param_1,1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218) = uVar5;
    uVar5 = FUN_801b2678(param_1,1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x200) = uVar5;
    uVar5 = FUN_801abe90(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x238) = uVar5;
    puVar8 = (undefined1 *)FUN_801e1a74(1,0x21c);
    iVar9 = 0;
    iVar15 = 0x1e;
    puVar14 = puVar8;
    do {
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 10) = 0xffff;
      *(undefined2 *)(puVar14 + 2) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 8) = 0xff;
      *puVar14 = 0xff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 9) = 0;
      puVar14[1] = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0xc) = 0;
      *(undefined2 *)(puVar14 + 4) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0x10) = 0xffff;
      iVar13 = iVar9 + 0x16;
      *(undefined2 *)(puVar14 + 8) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0xe) = 0xff;
      iVar11 = iVar9 + 0x14;
      puVar14[6] = 0xff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0xf) = 0;
      iVar10 = iVar9 + 0x15;
      puVar14[7] = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0x12) = 0;
      iVar3 = iVar9 + 0x18;
      iVar9 = iVar9 + 0x12;
      *(undefined2 *)(puVar14 + 10) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13) = 0xffff;
      *(undefined2 *)(puVar14 + 0xe) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar11) = 0xff;
      puVar14[0xc] = 0xff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar10) = 0;
      puVar14[0xd] = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar3) = 0;
      *(undefined2 *)(puVar14 + 0x10) = 0;
      puVar14 = puVar14 + 0x12;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    iVar9 = FUN_801bd748(param_1,puVar8,0,0);
    *(short *)(*(int *)(param_1 + 0x2c) + 6) = (short)iVar9;
    *(short *)(*(int *)(param_1 + 0x2c) + 4) =
         (short)(iVar9 / 6) -
         ((short)((ushort)((uint)-(iVar9 % 6) >> 0x10) | (ushort)((uint)(iVar9 % 6) >> 0x10)) >> 0xf
         );
    memFree(puVar8);
    *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
         (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    FUN_801c368c(0x4038000000000000,0x4078000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x406e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,2);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 1;
    break;
  case 1:
    iVar9 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar9 + 0x214) + 0x28));
    if ((iVar9 != 0) ||
       (iVar9 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28)),
       iVar9 != 0)) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        return;
      }
      FUN_801c3050(param_1);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    break;
  case 2:
    iVar15 = *(int *)(iVar9 + 0x218);
    uVar1 = *(ushort *)(*(int *)(iVar15 + 0x30) + 0x18);
    uVar2 = *(ushort *)(*(int *)(iVar15 + 0x30) + 0x1a);
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        iVar9 = FUN_801c09f8(0,4);
        if (iVar9 == 0) {
          iVar9 = FUN_801c09f8(0,5);
          if (iVar9 == 0) {
            iVar9 = FUN_801c09f8(0,6);
            if (iVar9 == 0) {
              iVar9 = FUN_801c09f8(0,7);
              if (iVar9 == 0) {
                return;
              }
              if (*(short *)(*(int *)(param_1 + 0x2c) + 6) == 0) {
                return;
              }
              *(short *)(*(int *)(iVar15 + 0x30) + 0x18) =
                   *(short *)(*(int *)(iVar15 + 0x30) + 0x18) + 1;
              if (*(short *)(*(int *)(iVar15 + 0x30) + 0x18) ==
                  *(short *)(*(int *)(param_1 + 0x2c) + 4)) {
                *(undefined2 *)(*(int *)(iVar15 + 0x30) + 0x18) = 0;
              }
              if (uVar1 != *(ushort *)(*(int *)(iVar15 + 0x30) + 0x18)) {
                *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 0xc) =
                     0;
              }
            }
            else {
              if (*(short *)(*(int *)(param_1 + 0x2c) + 6) == 0) {
                return;
              }
              if (*(short *)(*(int *)(iVar15 + 0x30) + 0x18) == 0) {
                *(undefined2 *)(*(int *)(iVar15 + 0x30) + 0x18) =
                     *(undefined2 *)(*(int *)(param_1 + 0x2c) + 4);
              }
              *(short *)(*(int *)(iVar15 + 0x30) + 0x18) =
                   *(short *)(*(int *)(iVar15 + 0x30) + 0x18) + -1;
              if (uVar1 != *(ushort *)(*(int *)(iVar15 + 0x30) + 0x18)) {
                *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 0xc) =
                     0;
              }
            }
            if (*(short *)(*(int *)(param_1 + 0x2c) +
                           ((*(ushort *)(*(int *)(iVar15 + 0x30) + 0x1a) & 0xff) +
                           (*(ushort *)(*(int *)(iVar15 + 0x30) + 0x18) & 0xff) * 6) * 6 + 10) == -1
               ) {
              iVar9 = 0;
              while( true ) {
                iVar3 = *(int *)(iVar15 + 0x30);
                if (((int)(6 - (uint)*(ushort *)(iVar3 + 0x1a)) <= iVar9) ||
                   (*(short *)(*(int *)(param_1 + 0x2c) +
                              ((*(ushort *)(iVar3 + 0x1a) & 0xff) +
                              (*(ushort *)(iVar3 + 0x18) & 0xff) * 6) * 6 + 10) != -1)) break;
                iVar9 = iVar9 + 1;
                *(short *)(iVar3 + 0x1a) = *(short *)(iVar3 + 0x1a) + -1;
              }
            }
          }
          else {
            if (*(short *)(*(int *)(param_1 + 0x2c) + 6) == 0) {
              return;
            }
            *(short *)(*(int *)(iVar15 + 0x30) + 0x1a) =
                 *(short *)(*(int *)(iVar15 + 0x30) + 0x1a) + 1;
            if (*(short *)(*(int *)(iVar15 + 0x30) + 0x1a) == 6) {
              *(undefined2 *)(*(int *)(iVar15 + 0x30) + 0x1a) = 0;
            }
            iVar9 = *(int *)(iVar15 + 0x30);
            if (*(short *)(*(int *)(param_1 + 0x2c) +
                           ((*(ushort *)(iVar9 + 0x1a) & 0xff) +
                           (*(ushort *)(iVar9 + 0x18) & 0xff) * 6) * 6 + 10) == -1) {
              *(undefined2 *)(iVar9 + 0x1a) = 0;
            }
          }
        }
        else {
          if (*(short *)(*(int *)(param_1 + 0x2c) + 6) == 0) {
            return;
          }
          iVar9 = *(int *)(iVar15 + 0x30);
          if (*(short *)(iVar9 + 0x1a) == 0) {
            iVar3 = 0;
            *(undefined2 *)(iVar9 + 0x1a) = 5;
            while( true ) {
              iVar9 = *(int *)(iVar15 + 0x30);
              if (((int)(6 - (uint)*(ushort *)(iVar9 + 0x1a)) <= iVar3) ||
                 (*(short *)(*(int *)(param_1 + 0x2c) +
                            ((*(ushort *)(iVar9 + 0x1a) & 0xff) +
                            (*(ushort *)(iVar9 + 0x18) & 0xff) * 6) * 6 + 10) != -1)) break;
              iVar3 = iVar3 + 1;
              *(short *)(iVar9 + 0x1a) = *(short *)(iVar9 + 0x1a) + -1;
            }
          }
          else {
            *(short *)(iVar9 + 0x1a) = *(short *)(iVar9 + 0x1a) + -1;
          }
        }
        FUN_801ab98c(iVar15);
        if ((uVar1 == *(ushort *)(*(int *)(iVar15 + 0x30) + 0x18)) &&
           (uVar2 == *(ushort *)(*(int *)(iVar15 + 0x30) + 0x1a))) {
          return;
        }
        FUN_801c0944(4);
        return;
      }
      if (*(short *)(*(int *)(param_1 + 0x2c) + 6) != 0) {
        iVar9 = *(int *)(param_1 + 0x2c) + ((uVar2 & 0xff) + (uVar1 & 0xff) * 6) * 6 + 8;
        uVar5 = FUN_801bdef4(*(undefined2 *)(iVar9 + 2),1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x11c) = uVar5;
        *(int *)(*(int *)(param_1 + 0x24) + 0x120) =
             DAT_8030bb40 + *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
        if (0x5f5e0fe < *(uint *)(*(int *)(param_1 + 0x24) + 0x120)) {
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x120) = 999999999;
        }
        *(undefined2 *)(*(int *)(param_1 + 0x24) + 6) = *(undefined2 *)(iVar9 + 2);
        FUN_801c0814(param_1);
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 0;
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,1);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
        FUN_801c08b4(2);
        *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 0;
        return;
      }
    }
    *(undefined1 *)(iVar9 + 3) = 9;
    FUN_801c368c(0x4084000000000000,0x407e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x4084400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    FUN_801c377c(0xc070400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x238) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x238) + 0x28),0xf,6);
    break;
  case 3:
    iVar9 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar9 + 0x200) + 0x28));
    if (iVar9 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
    }
    break;
  case 4:
    iVar9 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar9 + 0x200) + 0x28));
    if (iVar9 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    }
    break;
  case 5:
    FUN_801b8e68(param_1);
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x11c) == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 6;
      FUN_801c08b4(0x18);
    }
    break;
  case 6:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c377c(0xc06e000000000000,*(undefined4 *)(*(int *)(iVar9 + 0x200) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
      iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
      uVar7 = (int)*(short *)(*(int *)(param_1 + 0x2c) +
                              ((*(ushort *)(iVar9 + 0x1a) & 0xff) +
                              (*(ushort *)(iVar9 + 0x18) & 0xff) * 6) * 6 + 10) + 0xc62;
      uVar12 = uVar7 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar12) =
           *(uint *)((int)&DAT_80310b3c + uVar12) | 1 << (uVar7 & 0x1f);
      puVar8 = (undefined1 *)FUN_801e1a74(1,0x21c);
      iVar9 = 0;
      iVar15 = 0x1e;
      puVar14 = puVar8;
      do {
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 10) = 0xffff;
        *(undefined2 *)(puVar14 + 2) = 0xffff;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 8) = 0xff;
        *puVar14 = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 9) = 0;
        puVar14[1] = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0xc) = 0;
        *(undefined2 *)(puVar14 + 4) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0x10) = 0xffff;
        iVar13 = iVar9 + 0x16;
        *(undefined2 *)(puVar14 + 8) = 0xffff;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0xe) = 0xff;
        iVar11 = iVar9 + 0x14;
        puVar14[6] = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0xf) = 0;
        iVar10 = iVar9 + 0x15;
        puVar14[7] = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar9 + 0x12) = 0;
        iVar3 = iVar9 + 0x18;
        iVar9 = iVar9 + 0x12;
        *(undefined2 *)(puVar14 + 10) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13) = 0xffff;
        *(undefined2 *)(puVar14 + 0xe) = 0xffff;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar11) = 0xff;
        puVar14[0xc] = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar10) = 0;
        puVar14[0xd] = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar3) = 0;
        *(undefined2 *)(puVar14 + 0x10) = 0;
        puVar14 = puVar14 + 0x12;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
      iVar9 = FUN_801bd748(param_1,puVar8,0,0);
      *(short *)(*(int *)(param_1 + 0x2c) + 6) = (short)iVar9;
      *(short *)(*(int *)(param_1 + 0x2c) + 4) =
           (short)(iVar9 / 6) -
           ((short)((ushort)((uint)-(iVar9 % 6) >> 0x10) | (ushort)((uint)(iVar9 % 6) >> 0x10)) >>
           0xf);
      memFree(puVar8);
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
      iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
      uVar1 = *(ushort *)(iVar9 + 0x18);
      uVar2 = *(ushort *)(iVar9 + 0x1a);
      if (*(short *)(*(int *)(param_1 + 0x2c) + ((uVar2 & 0xff) + (uVar1 & 0xff) * 6) * 6 + 10) ==
          -1) {
        if (uVar2 == 0) {
          if (uVar1 != 0) {
            *(ushort *)(iVar9 + 0x18) = uVar1 - 1;
          }
        }
        else {
          *(ushort *)(iVar9 + 0x1a) = uVar2 - 1;
        }
      }
      FUN_801ab98c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x124) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 8;
      FUN_801b6400(0);
    }
    FUN_801b60e8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214));
    break;
  case 7:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
        return;
      }
      FUN_801c377c(0xc06e000000000000,*(undefined4 *)(*(int *)(iVar9 + 0x200) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 4;
      return;
    }
    *(undefined1 *)(iVar9 + 3) = 5;
    FUN_801c0944(2);
    FUN_801c08b4(0x19);
    iVar9 = (int)*(short *)(*(int *)(param_1 + 0x24) + 6);
    if (iVar9 == -1) {
      puVar6 = (undefined *)0x0;
    }
    else {
      uVar7 = 1 << (iVar9 + 0xc62U & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (iVar9 + 0xc62U >> 3 & 0x1ffffffc));
      if ((int)(-uVar7 | uVar7) < 0) {
        puVar6 = (undefined *)0x0;
      }
      else {
        uVar7 = 1 << (iVar9 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar9 + 0xbaeU >> 3 & 0x1ffffffc));
        if ((int)(-uVar7 | uVar7) < 0) {
          puVar6 = (&PTR_s_Sorry__but_we_ve_already_receive_802ed21c)[(uint)DAT_803473bc * 4];
        }
        else {
          if (iVar9 == -1) {
            cVar4 = -1;
          }
          else if (DAT_803473be < 0x18) {
            cVar4 = '\0';
            if (DAT_803473be < (byte)(&DAT_802ed266)[iVar9 * 0x28]) {
              if ((byte)(&DAT_802ed267)[iVar9 * 0x28] <= DAT_803473be) {
                cVar4 = '\x01';
              }
            }
            else {
              cVar4 = '\x02';
            }
          }
          else {
            cVar4 = -1;
          }
          if (cVar4 == '\x01') {
            puVar6 = (&PTR_s_Yes__I_ve_heard_rumors_of_its_ex_802ed220)[(uint)DAT_803473bc * 4];
          }
          else if (cVar4 < '\x01') {
            if (cVar4 < '\0') goto LAB_801ba528;
            puVar6 = (&PTR_s_You_found_what___You_must_tell_m_802ed224)[(uint)DAT_803473bc * 4];
          }
          else if (cVar4 < '\x03') {
            puVar6 = (&PTR_s_Yes__I_ve_heard_rumors_of_its_ex_802ed220)[(uint)DAT_803473bc * 4];
          }
          else {
LAB_801ba528:
            puVar6 = (undefined *)0x0;
          }
        }
      }
    }
    FUN_801b6400(puVar6);
    break;
  case 8:
    *(undefined1 *)(iVar9 + 3) = 2;
    break;
  case 9:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      iVar9 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar9 + 0x214) + 0x28));
      if (iVar9 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
      }
    }
    else {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
    }
    break;
  case 10:
    FUN_801c3a90(param_1,7);
    FUN_801c3a90(param_1,8);
    FUN_801c3a90(param_1,2);
    FUN_801c3a90(param_1,0x10);
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
  return;
}

/* 801ba9cc FUN_801ba9cc - 6852 bytes, called from 1 place: FUN_801be670 */
void FUN_801ba9cc(int param_1)

{
  short sVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
  }
  iVar7 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar7 + 3)) {
  case 0:
    *(undefined1 *)(iVar7 + 0x36) = 0;
    FUN_801bdac8(param_1,*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x36));
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 1;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 1;
    uVar5 = FUN_801b6320(0xc0b1620000000000,param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214) = uVar5;
    uVar5 = FUN_801acd38(param_1,0);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218) = uVar5;
    uVar5 = FUN_801b2678(param_1,0);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x200) = uVar5;
    uVar5 = FUN_801abe90(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x238) = uVar5;
    if (6 < *(ushort *)(*(int *)(param_1 + 0x2c) + 6)) {
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
    }
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
    FUN_801c368c(0x4038000000000000,0x4078000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x406e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,2);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 1;
    break;
  case 1:
    iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar7 + 0x214) + 0x28));
    if ((iVar7 != 0) ||
       (iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28)),
       iVar7 != 0)) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        return;
      }
      FUN_801c3050(param_1);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) +
                       ((*(ushort *)(iVar7 + 0x1a) & 0xff) + (*(ushort *)(iVar7 + 0x18) & 0xff) * 6)
                       * 6 + 10);
    if (sVar1 == -1) {
      puVar6 = (undefined *)0x0;
    }
    else {
      iVar7 = (int)sVar1;
      uVar8 = 1 << (iVar7 + 0xc62U & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc62U >> 3 & 0x1ffffffc));
      if ((int)(-uVar8 | uVar8) < 0) {
        puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[iVar7 * 3];
      }
      else {
        uVar8 = 1 << (iVar7 + 0xc08U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc08U >> 3 & 0x1ffffffc));
        if ((int)(-uVar8 | uVar8) < 0) {
          if (iVar7 == -1) {
            cVar4 = -1;
          }
          else if (DAT_803473be < 0x18) {
            cVar4 = '\0';
            if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7 * 0x28]) {
              if ((byte)(&DAT_802ed267)[iVar7 * 0x28] <= DAT_803473be) {
                cVar4 = '\x01';
              }
            }
            else {
              cVar4 = '\x02';
            }
          }
          else {
            cVar4 = -1;
          }
          if (cVar4 == '\x02') {
            puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[sVar1 * 3];
          }
          else {
            if (sVar1 == -1) {
              cVar4 = -1;
            }
            else if (DAT_803473be < 0x18) {
              iVar7 = sVar1 * 0x28;
              cVar4 = '\0';
              if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7]) {
                if ((byte)(&DAT_802ed267)[iVar7] <= DAT_803473be) {
                  cVar4 = '\x01';
                }
              }
              else {
                cVar4 = '\x02';
              }
            }
            else {
              cVar4 = -1;
            }
            if (cVar4 != '\x01') goto LAB_801bad80;
            puVar6 = (&PTR_DAT_802ee044)[sVar1 * 3];
          }
        }
        else {
LAB_801bad80:
          puVar6 = (undefined *)0x0;
        }
      }
    }
    FUN_801b6400(puVar6);
    iVar11 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
    iVar7 = *(int *)(iVar11 + 0x28);
    if (*(float *)(iVar7 + 4) == -8.0) {
      iVar10 = (int)sVar1;
      if (iVar10 == -1) {
        cVar4 = -1;
      }
      else {
        cVar4 = '\x01';
        uVar8 = 1 << (iVar10 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xbaeU >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar8 | uVar8)) {
          uVar8 = 1 << (iVar10 + 0xc62U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xc62U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            cVar4 = '\0';
          }
          else {
            cVar4 = -1;
          }
        }
      }
      if (cVar4 == -1) {
        FUN_801c377c(0xc070400000000000,iVar7,3,0xffffffff);
        FUN_801c3618(*(undefined4 *)(iVar11 + 0x28),0xf,0);
      }
      else {
        *(short *)(iVar7 + 0x56) = (short)cVar4;
      }
    }
    else {
      iVar10 = (int)sVar1;
      if (iVar10 == -1) {
        cVar4 = -1;
      }
      else {
        cVar4 = '\x01';
        uVar8 = 1 << (iVar10 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xbaeU >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar8 | uVar8)) {
          uVar8 = 1 << (iVar10 + 0xc62U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xc62U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            cVar4 = '\0';
          }
          else {
            cVar4 = -1;
          }
        }
      }
      if (cVar4 != -1) {
        *(short *)(iVar7 + 0x56) = (short)cVar4;
        FUN_801c377c(0xc020000000000000,*(undefined4 *)(iVar11 + 0x28),3,0xffffffff);
        FUN_801c3618(*(undefined4 *)(iVar11 + 0x28),0xf,0);
      }
    }
    break;
  case 2:
    iVar11 = *(int *)(iVar7 + 0x218);
    if (*(short *)(*(int *)(param_1 + 0x2c) + 6) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x300) == 0) {
        return;
      }
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
        iVar7 = *(int *)(param_1 + 0x2c) +
                ((*(ushort *)(*(int *)(iVar11 + 0x30) + 0x1a) & 0xff) +
                (*(ushort *)(*(int *)(iVar11 + 0x30) + 0x18) & 0xff) * 6) * 6 + 8;
        if (*(char *)(iVar7 + 1) != '\0') {
          FUN_801c08b4(3);
          return;
        }
        uVar5 = FUN_801bdef4(*(undefined2 *)(iVar7 + 2),0);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x11c) = uVar5;
        iVar11 = *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
        if (iVar11 == 0) {
          FUN_801c08b4(3);
          return;
        }
        *(int *)(*(int *)(param_1 + 0x24) + 0x120) = DAT_8030bb40 - iVar11;
        *(undefined2 *)(*(int *)(param_1 + 0x24) + 6) = *(undefined2 *)(iVar7 + 2);
        FUN_801c0814(param_1);
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 0;
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,1);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
        FUN_801c08b4(2);
        *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 0;
        return;
      }
      iVar7 = FUN_801c09f8(0,4);
      if (iVar7 == 0) {
        iVar7 = FUN_801c09f8(0,5);
        if (iVar7 == 0) {
          iVar7 = FUN_801c09f8(0,6);
          if (iVar7 == 0) {
            iVar7 = FUN_801c09f8(0,7);
            if (iVar7 == 0) {
              return;
            }
            sVar1 = *(short *)(*(int *)(iVar11 + 0x30) + 0x18);
            if (*(ushort *)(*(int *)(param_1 + 0x2c) + 6) < 7) {
              return;
            }
            *(short *)(*(int *)(iVar11 + 0x30) + 0x18) = sVar1 + 1;
            if (*(short *)(*(int *)(iVar11 + 0x30) + 0x18) ==
                *(short *)(*(int *)(param_1 + 0x2c) + 4)) {
              *(undefined2 *)(*(int *)(iVar11 + 0x30) + 0x18) = 0;
            }
            if (sVar1 != *(short *)(*(int *)(iVar11 + 0x30) + 0x18)) {
              *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 0xc) = 0
              ;
            }
          }
          else {
            sVar1 = *(short *)(*(int *)(iVar11 + 0x30) + 0x18);
            if (*(ushort *)(*(int *)(param_1 + 0x2c) + 6) < 7) {
              return;
            }
            if (sVar1 == 0) {
              *(undefined2 *)(*(int *)(iVar11 + 0x30) + 0x18) =
                   *(undefined2 *)(*(int *)(param_1 + 0x2c) + 4);
            }
            *(short *)(*(int *)(iVar11 + 0x30) + 0x18) =
                 *(short *)(*(int *)(iVar11 + 0x30) + 0x18) + -1;
            if (sVar1 != *(short *)(*(int *)(iVar11 + 0x30) + 0x18)) {
              *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 0xc) = 0
              ;
            }
          }
          if (*(short *)(*(int *)(param_1 + 0x2c) +
                         ((*(ushort *)(*(int *)(iVar11 + 0x30) + 0x1a) & 0xff) +
                         (*(ushort *)(*(int *)(iVar11 + 0x30) + 0x18) & 0xff) * 6) * 6 + 10) == -1)
          {
            iVar7 = 0;
            while( true ) {
              iVar10 = *(int *)(iVar11 + 0x30);
              if (((int)(6 - (uint)*(ushort *)(iVar10 + 0x1a)) <= iVar7) ||
                 (*(short *)(*(int *)(param_1 + 0x2c) +
                            ((*(ushort *)(iVar10 + 0x1a) & 0xff) +
                            (*(ushort *)(iVar10 + 0x18) & 0xff) * 6) * 6 + 10) != -1)) break;
              iVar7 = iVar7 + 1;
              *(short *)(iVar10 + 0x1a) = *(short *)(iVar10 + 0x1a) + -1;
            }
          }
        }
        else {
          *(short *)(*(int *)(iVar11 + 0x30) + 0x1a) =
               *(short *)(*(int *)(iVar11 + 0x30) + 0x1a) + 1;
          if (*(short *)(*(int *)(iVar11 + 0x30) + 0x1a) == 6) {
            *(undefined2 *)(*(int *)(iVar11 + 0x30) + 0x1a) = 0;
          }
          iVar7 = *(int *)(iVar11 + 0x30);
          if (*(short *)(*(int *)(param_1 + 0x2c) +
                         ((*(ushort *)(iVar7 + 0x1a) & 0xff) +
                         (*(ushort *)(iVar7 + 0x18) & 0xff) * 6) * 6 + 10) == -1) {
            *(undefined2 *)(iVar7 + 0x1a) = 0;
          }
        }
      }
      else {
        iVar7 = *(int *)(iVar11 + 0x30);
        if (*(short *)(iVar7 + 0x1a) == 0) {
          iVar10 = 0;
          *(undefined2 *)(iVar7 + 0x1a) = 5;
          while( true ) {
            iVar7 = *(int *)(iVar11 + 0x30);
            if (((int)(6 - (uint)*(ushort *)(iVar7 + 0x1a)) <= iVar10) ||
               (*(short *)(*(int *)(param_1 + 0x2c) +
                          ((*(ushort *)(iVar7 + 0x1a) & 0xff) +
                          (*(ushort *)(iVar7 + 0x18) & 0xff) * 6) * 6 + 10) != -1)) break;
            iVar10 = iVar10 + 1;
            *(short *)(iVar7 + 0x1a) = *(short *)(iVar7 + 0x1a) + -1;
          }
        }
        else {
          *(short *)(iVar7 + 0x1a) = *(short *)(iVar7 + 0x1a) + -1;
        }
      }
      FUN_801ab98c(iVar11);
      sVar1 = *(short *)(*(int *)(param_1 + 0x2c) +
                         ((*(ushort *)(*(int *)(iVar11 + 0x30) + 0x1a) & 0xff) +
                         (*(ushort *)(*(int *)(iVar11 + 0x30) + 0x18) & 0xff) * 6) * 6 + 10);
      if (sVar1 == -1) {
        puVar6 = (undefined *)0x0;
      }
      else {
        iVar7 = (int)sVar1;
        uVar8 = 1 << (iVar7 + 0xc62U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc62U >> 3 & 0x1ffffffc));
        if ((int)(-uVar8 | uVar8) < 0) {
          puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[iVar7 * 3];
        }
        else {
          uVar8 = 1 << (iVar7 + 0xc08U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc08U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            if (iVar7 == -1) {
              cVar4 = -1;
            }
            else if (DAT_803473be < 0x18) {
              cVar4 = '\0';
              if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7 * 0x28]) {
                if ((byte)(&DAT_802ed267)[iVar7 * 0x28] <= DAT_803473be) {
                  cVar4 = '\x01';
                }
              }
              else {
                cVar4 = '\x02';
              }
            }
            else {
              cVar4 = -1;
            }
            if (cVar4 == '\x02') {
              puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[sVar1 * 3];
              goto LAB_801bb574;
            }
            if (sVar1 == -1) {
              cVar4 = -1;
            }
            else if (DAT_803473be < 0x18) {
              iVar7 = sVar1 * 0x28;
              cVar4 = '\0';
              if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7]) {
                if ((byte)(&DAT_802ed267)[iVar7] <= DAT_803473be) {
                  cVar4 = '\x01';
                }
              }
              else {
                cVar4 = '\x02';
              }
            }
            else {
              cVar4 = -1;
            }
            if (cVar4 == '\x01') {
              puVar6 = (&PTR_DAT_802ee044)[sVar1 * 3];
              goto LAB_801bb574;
            }
          }
          puVar6 = (undefined *)0x0;
        }
      }
LAB_801bb574:
      FUN_801b6400(puVar6);
      iVar11 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
      iVar7 = *(int *)(iVar11 + 0x28);
      if (*(float *)(iVar7 + 4) == -8.0) {
        iVar10 = (int)sVar1;
        if (iVar10 == -1) {
          cVar4 = -1;
        }
        else {
          cVar4 = '\x01';
          uVar8 = 1 << (iVar10 + 0xbaeU & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xbaeU >> 3 & 0x1ffffffc));
          if (-1 < (int)(-uVar8 | uVar8)) {
            uVar8 = 1 << (iVar10 + 0xc62U & 0x1f) &
                    *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xc62U >> 3 & 0x1ffffffc));
            if ((int)(-uVar8 | uVar8) < 0) {
              cVar4 = '\0';
            }
            else {
              cVar4 = -1;
            }
          }
        }
        if (cVar4 == -1) {
          FUN_801c377c(0xc070400000000000,iVar7,3,0xffffffff);
          FUN_801c3618(*(undefined4 *)(iVar11 + 0x28),0xf,0);
        }
        else {
          *(short *)(iVar7 + 0x56) = (short)cVar4;
        }
      }
      else {
        iVar10 = (int)sVar1;
        if (iVar10 == -1) {
          cVar4 = -1;
        }
        else {
          cVar4 = '\x01';
          uVar8 = 1 << (iVar10 + 0xbaeU & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xbaeU >> 3 & 0x1ffffffc));
          if (-1 < (int)(-uVar8 | uVar8)) {
            uVar8 = 1 << (iVar10 + 0xc62U & 0x1f) &
                    *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xc62U >> 3 & 0x1ffffffc));
            if ((int)(-uVar8 | uVar8) < 0) {
              cVar4 = '\0';
            }
            else {
              cVar4 = -1;
            }
          }
        }
        if (cVar4 != -1) {
          *(short *)(iVar7 + 0x56) = (short)cVar4;
          FUN_801c377c(0xc020000000000000,*(undefined4 *)(iVar11 + 0x28),3,0xffffffff);
          FUN_801c3618(*(undefined4 *)(iVar11 + 0x28),0xf,0);
        }
      }
      FUN_801c0944(4);
      return;
    }
    *(undefined1 *)(iVar7 + 3) = 0xb;
    FUN_801c368c(0x4084000000000000,0x407e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x4084400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    FUN_801c377c(0xc070400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x238) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x238) + 0x28),0xf,6);
    break;
  case 3:
    iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar7 + 0x200) + 0x28));
    if (iVar7 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 4;
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 4;
    }
    break;
  case 4:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0) {
        FUN_801c377c(0xc06e000000000000,*(undefined4 *)(*(int *)(iVar7 + 0x200) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 5;
      }
    }
    else {
      *(undefined1 *)(iVar7 + 3) = 6;
      FUN_801c0944(2);
      FUN_801c08b4(0x19);
    }
    break;
  case 5:
    iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar7 + 0x200) + 0x28));
    if (iVar7 == 0) {
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
      if (6 < *(ushort *)(*(int *)(param_1 + 0x2c) + 6)) {
        *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
      }
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0) {
      FUN_801c3050(param_1);
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
      if (6 < *(ushort *)(*(int *)(param_1 + 0x2c) + 6)) {
        *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
      }
    }
    break;
  case 6:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      uVar8 = *(uint *)(iVar7 + 0x11c);
      if (*(uint *)(iVar7 + 0x124) < uVar8) {
        *(uint *)(iVar7 + 0x11c) = uVar8 - *(uint *)(iVar7 + 0x124);
        DAT_8030bb40 = DAT_8030bb40 - *(int *)(*(int *)(param_1 + 0x24) + 0x124);
      }
      else {
        DAT_8030bb40 = DAT_8030bb40 - uVar8;
        *(undefined4 *)(iVar7 + 0x11c) = 0;
      }
    }
    else {
      DAT_8030bb40 = DAT_8030bb40 - *(int *)(iVar7 + 0x11c);
      *(undefined4 *)(iVar7 + 0x11c) = 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x11c) != 0) {
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
    FUN_801c08b4(0x18);
    bVar3 = DAT_803473be;
    uVar2 = *(ushort *)(*(int *)(param_1 + 0x24) + 6);
    uVar8 = uVar2 + 0xc08;
    uVar9 = uVar8 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar9) =
         *(uint *)((int)&DAT_80310b3c + uVar9) | 1 << (uVar8 & 0x1f);
    if ((short)uVar2 == -1) {
      cVar4 = -1;
    }
    else if (bVar3 < 0x18) {
      iVar7 = (short)uVar2 * 0x28;
      cVar4 = '\0';
      if (bVar3 < (byte)(&DAT_802ed266)[iVar7]) {
        if ((byte)(&DAT_802ed267)[iVar7] <= bVar3) {
          cVar4 = '\x01';
        }
      }
      else {
        cVar4 = '\x02';
      }
    }
    else {
      cVar4 = -1;
    }
    if (cVar4 == '\x01') {
      uVar8 = uVar2 + 0x8a2;
      uVar9 = uVar8 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar9) =
           *(uint *)((int)&DAT_80310b3c + uVar9) | 1 << (uVar8 & 0x1f);
    }
    FUN_801bdac8(param_1,*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x36));
    iVar10 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
    iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
    iVar7 = *(int *)(iVar10 + 0x28);
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) +
                       ((*(ushort *)(iVar11 + 0x1a) & 0xff) +
                       (*(ushort *)(iVar11 + 0x18) & 0xff) * 6) * 6 + 10);
    if (*(float *)(iVar7 + 4) == -8.0) {
      iVar11 = (int)sVar1;
      if (iVar11 == -1) {
        cVar4 = -1;
      }
      else {
        cVar4 = '\x01';
        uVar8 = 1 << (iVar11 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar11 + 0xbaeU >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar8 | uVar8)) {
          uVar8 = 1 << (iVar11 + 0xc62U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar11 + 0xc62U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            cVar4 = '\0';
          }
          else {
            cVar4 = -1;
          }
        }
      }
      if (cVar4 == -1) {
        FUN_801c377c(0xc070400000000000,iVar7,3,0xffffffff);
        FUN_801c3618(*(undefined4 *)(iVar10 + 0x28),0xf,0);
      }
      else {
        *(short *)(iVar7 + 0x56) = (short)cVar4;
      }
    }
    else {
      iVar11 = (int)sVar1;
      if (iVar11 == -1) {
        cVar4 = -1;
      }
      else {
        cVar4 = '\x01';
        uVar8 = 1 << (iVar11 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar11 + 0xbaeU >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar8 | uVar8)) {
          uVar8 = 1 << (iVar11 + 0xc62U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar11 + 0xc62U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            cVar4 = '\0';
          }
          else {
            cVar4 = -1;
          }
        }
      }
      if (cVar4 != -1) {
        *(short *)(iVar7 + 0x56) = (short)cVar4;
        FUN_801c377c(0xc020000000000000,*(undefined4 *)(iVar10 + 0x28),3,0xffffffff);
        FUN_801c3618(*(undefined4 *)(iVar10 + 0x28),0xf,0);
      }
    }
    FUN_801c377c(0x4084400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
    FUN_801c377c(0xc070400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
    uVar5 = FUN_801ac2e4(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x230) = uVar5;
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),0xf,0);
    uVar5 = FUN_801ac094(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x234) = uVar5;
    FUN_801c377c(0x4074000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x234) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x234) + 0x28),0xf,2);
    iVar7 = (int)sVar1;
    if (iVar7 == -1) {
      puVar6 = (undefined *)0x0;
    }
    else {
      uVar8 = 1 << (iVar7 + 0xc62U & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc62U >> 3 & 0x1ffffffc));
      if ((int)(-uVar8 | uVar8) < 0) {
        puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[iVar7 * 3];
      }
      else {
        uVar8 = 1 << (iVar7 + 0xc08U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc08U >> 3 & 0x1ffffffc));
        if ((int)(-uVar8 | uVar8) < 0) {
          if (iVar7 == -1) {
            cVar4 = -1;
          }
          else if (DAT_803473be < 0x18) {
            cVar4 = '\0';
            if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7 * 0x28]) {
              if ((byte)(&DAT_802ed267)[iVar7 * 0x28] <= DAT_803473be) {
                cVar4 = '\x01';
              }
            }
            else {
              cVar4 = '\x02';
            }
          }
          else {
            cVar4 = -1;
          }
          if (cVar4 == '\x02') {
            puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[sVar1 * 3];
          }
          else {
            if (sVar1 == -1) {
              cVar4 = -1;
            }
            else if (DAT_803473be < 0x18) {
              iVar7 = sVar1 * 0x28;
              cVar4 = '\0';
              if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7]) {
                if ((byte)(&DAT_802ed267)[iVar7] <= DAT_803473be) {
                  cVar4 = '\x01';
                }
              }
              else {
                cVar4 = '\x02';
              }
            }
            else {
              cVar4 = -1;
            }
            if (cVar4 != '\x01') goto LAB_801bbe8c;
            puVar6 = (&PTR_DAT_802ee044)[sVar1 * 3];
          }
        }
        else {
LAB_801bbe8c:
          puVar6 = (undefined *)0x0;
        }
      }
    }
    FUN_801b6400(puVar6);
    break;
  case 7:
    iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar7 + 0x234) + 0x28));
    if ((iVar7 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 8;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
    }
    break;
  case 8:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c377c(0x406e000000000000,*(undefined4 *)(*(int *)(iVar7 + 0x218) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
      FUN_801c377c(0xc075c00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),5,2);
      FUN_801c377c(0x4084000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x234) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x234) + 0x28),0xf,0);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
    }
    FUN_801b60e8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214));
    break;
  case 10:
    iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar7 + 0x234) + 0x28));
    if (iVar7 != 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        return;
      }
      FUN_801c3050(param_1);
    }
    FUN_801c3a90(param_1,0xe);
    FUN_801c3a90(param_1,0xf);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    if (6 < *(ushort *)(*(int *)(param_1 + 0x2c) + 6)) {
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
    }
    iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
    sVar1 = *(short *)(*(int *)(param_1 + 0x2c) +
                       ((*(ushort *)(iVar7 + 0x1a) & 0xff) + (*(ushort *)(iVar7 + 0x18) & 0xff) * 6)
                       * 6 + 10);
    if (sVar1 == -1) {
      puVar6 = (undefined *)0x0;
    }
    else {
      iVar7 = (int)sVar1;
      uVar8 = 1 << (iVar7 + 0xc62U & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc62U >> 3 & 0x1ffffffc));
      if ((int)(-uVar8 | uVar8) < 0) {
        puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[iVar7 * 3];
      }
      else {
        uVar8 = 1 << (iVar7 + 0xc08U & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc08U >> 3 & 0x1ffffffc));
        if ((int)(-uVar8 | uVar8) < 0) {
          if (iVar7 == -1) {
            cVar4 = -1;
          }
          else if (DAT_803473be < 0x18) {
            cVar4 = '\0';
            if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7 * 0x28]) {
              if ((byte)(&DAT_802ed267)[iVar7 * 0x28] <= DAT_803473be) {
                cVar4 = '\x01';
              }
            }
            else {
              cVar4 = '\x02';
            }
          }
          else {
            cVar4 = -1;
          }
          if (cVar4 == '\x02') {
            puVar6 = (&PTR_s_You_can_find__em_near_a_giant_cr_802ee040)[sVar1 * 3];
          }
          else {
            if (sVar1 == -1) {
              cVar4 = -1;
            }
            else if (DAT_803473be < 0x18) {
              iVar7 = sVar1 * 0x28;
              cVar4 = '\0';
              if (DAT_803473be < (byte)(&DAT_802ed266)[iVar7]) {
                if ((byte)(&DAT_802ed267)[iVar7] <= DAT_803473be) {
                  cVar4 = '\x01';
                }
              }
              else {
                cVar4 = '\x02';
              }
            }
            else {
              cVar4 = -1;
            }
            if (cVar4 != '\x01') goto LAB_801bc230;
            puVar6 = (&PTR_DAT_802ee044)[sVar1 * 3];
          }
        }
        else {
LAB_801bc230:
          puVar6 = (undefined *)0x0;
        }
      }
    }
    FUN_801b6400(puVar6);
    iVar11 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
    iVar7 = *(int *)(iVar11 + 0x28);
    if (*(float *)(iVar7 + 4) == -8.0) {
      iVar10 = (int)sVar1;
      if (iVar10 == -1) {
        cVar4 = -1;
      }
      else {
        cVar4 = '\x01';
        uVar8 = 1 << (iVar10 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xbaeU >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar8 | uVar8)) {
          uVar8 = 1 << (iVar10 + 0xc62U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xc62U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            cVar4 = '\0';
          }
          else {
            cVar4 = -1;
          }
        }
      }
      if (cVar4 == -1) {
        FUN_801c377c(0xc070400000000000,iVar7,3,0xffffffff);
        FUN_801c3618(*(undefined4 *)(iVar11 + 0x28),0xf,0);
      }
      else {
        *(short *)(iVar7 + 0x56) = (short)cVar4;
      }
    }
    else {
      iVar10 = (int)sVar1;
      if (iVar10 == -1) {
        cVar4 = -1;
      }
      else {
        cVar4 = '\x01';
        uVar8 = 1 << (iVar10 + 0xbaeU & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xbaeU >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar8 | uVar8)) {
          uVar8 = 1 << (iVar10 + 0xc62U & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (iVar10 + 0xc62U >> 3 & 0x1ffffffc));
          if ((int)(-uVar8 | uVar8) < 0) {
            cVar4 = '\0';
          }
          else {
            cVar4 = -1;
          }
        }
      }
      if (cVar4 != -1) {
        *(short *)(iVar7 + 0x56) = (short)cVar4;
        FUN_801c377c(0xc020000000000000,*(undefined4 *)(iVar11 + 0x28),3,0xffffffff);
        FUN_801c3618(*(undefined4 *)(iVar11 + 0x28),0xf,0);
      }
    }
    break;
  case 0xb:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      iVar7 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar7 + 0x214) + 0x28));
      if (iVar7 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
      }
    }
    else {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
    }
    break;
  case 0xc:
    FUN_801c3a90(param_1,7);
    FUN_801c3a90(param_1,8);
    FUN_801c3a90(param_1,2);
    FUN_801c3a90(param_1,0x10);
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
  return;
}

/* 801bc490 FUN_801bc490 - 1636 bytes, called from 1 place: FUN_801be670
 *   Text it uses: "/field/wanted%02d", "a.mld", "b.mld"
 *   Uses: memFree.
 */
void FUN_801bc490(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined1 auStack_28 [32];

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
  }
  bVar4 = DAT_80310a80 != '\0';
  if (DAT_80310a81 != '\0') {
    bVar4 = bVar4 + 1;
  }
  if (DAT_80310a82 != '\0') {
    bVar4 = bVar4 + 1;
  }
  if (DAT_80310a83 != '\0') {
    bVar4 = bVar4 + 1;
  }
  if (DAT_80310a84 != '\0') {
    bVar4 = bVar4 + 1;
  }
  if (DAT_80310a85 != '\0') {
    bVar4 = bVar4 + 1;
  }
  if (DAT_80310a86 != '\0') {
    bVar4 = bVar4 + 1;
  }
  if (DAT_80310a87 != '\0') {
    bVar4 = bVar4 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar2 + 3)) {
  case 0:
    *(undefined1 *)(iVar2 + 0x36) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 1;
    DAT_803471a6 = 0x280;
    DAT_803471a4 = -0x280;
    FUN_80217ff4(2,1,4);
    break;
  case 1:
    FUN_801bcaf4(0x3ff0000000000000,(int)DAT_803471a6,(int)DAT_803471a4,(int)*(short *)(iVar2 + 4),0
                );
    DAT_803471a6 = DAT_803471a6 + -0x60;
    DAT_803471a4 = DAT_803471a4 + 0x60;
    if (DAT_803471a6 < 1) {
      DAT_803471a6 = 0;
    }
    if (-1 < DAT_803471a4) {
      DAT_803471a4 = 0;
    }
    if ((DAT_803471a6 == 0) && (DAT_803471a4 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    }
    break;
  case 2:
    FUN_801bcaf4(0x3ff0000000000000,0,0,(int)*(short *)(iVar2 + 4),bVar4);
    iVar2 = DAT_80311a60;
    uVar1 = (int)*(short *)(*(int *)(param_1 + 0x24) + 4) + 0xac8;
    uVar3 = uVar1 >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar3) =
         *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (uVar1 & 0x1f);
    uVar1 = *(uint *)(iVar2 + 8);
    if (((uVar1 & 0x40) == 0) || (bVar4 < 2)) {
      if (((uVar1 & 0x20) == 0) || (bVar4 < 2)) {
        if ((uVar1 & 0x200) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 9;
          FUN_80217ff4(2,1,4);
        }
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 4;
        DAT_803471a6 = 0;
        FUN_80217ff4(2,1,4);
      }
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      DAT_803471a6 = 0;
      FUN_80217ff4(2,1,4);
    }
    break;
  case 3:
    DAT_803471a6 = DAT_803471a6 + 0x60;
    DAT_803471a4 = DAT_803471a4 + -0x60;
    FUN_801bcaf4(0x3ff0000000000000,(int)DAT_803471a6,(int)DAT_803471a4,
                 (int)*(short *)(*(int *)(param_1 + 0x24) + 4),0);
    if (DAT_803471a4 < -0x27f) {
      DAT_803471a4 = -0x280;
    }
    if (0x2df < DAT_803471a6) {
      DAT_803471a6 = 0x280;
      do {
        *(short *)(*(int *)(param_1 + 0x24) + 4) = *(short *)(*(int *)(param_1 + 0x24) + 4) + -1;
        if (*(short *)(*(int *)(param_1 + 0x24) + 4) < 0) {
          *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 7;
        }
      } while ((&DAT_80310a80)[*(short *)(*(int *)(param_1 + 0x24) + 4)] == '\0');
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 5;
    }
    break;
  case 4:
    DAT_803471a6 = DAT_803471a6 + 0x60;
    DAT_803471a4 = DAT_803471a4 + -0x60;
    FUN_801bcaf4(0x3ff0000000000000,(int)DAT_803471a6,(int)DAT_803471a4,
                 (int)*(short *)(*(int *)(param_1 + 0x24) + 4),0);
    if (DAT_803471a4 < -0x27f) {
      DAT_803471a4 = -0x280;
    }
    if (0x2df < DAT_803471a6) {
      DAT_803471a6 = 0x280;
      do {
        *(short *)(*(int *)(param_1 + 0x24) + 4) = *(short *)(*(int *)(param_1 + 0x24) + 4) + 1;
        if (7 < *(short *)(*(int *)(param_1 + 0x24) + 4)) {
          *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 0;
        }
      } while ((&DAT_80310a80)[*(short *)(*(int *)(param_1 + 0x24) + 4)] == '\0');
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 5;
    }
    break;
  case 5:
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803471a0 + 4) + 0x20),1);
    memFree(DAT_803471a0);
    DAT_803471a0 = 0;
    FUN_8025cb24(auStack_28,"/field/wanted%02d",*(short *)(*(int *)(param_1 + 0x24) + 4) + 1);
    if ((&DAT_80310a80)[*(short *)(*(int *)(param_1 + 0x24) + 4)] < '\x03') {
      FUN_8025f0b0(auStack_28,"a.mld");
    }
    else {
      FUN_8025f0b0(auStack_28,"b.mld");
    }
    DAT_803471a0 = FUN_801db244(auStack_28);
    FUN_80227810(*(undefined4 *)(*(int *)(DAT_803471a0 + 4) + 0x20));
    DAT_803471a6 = 0x280;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 6;
    FUN_80217ff4(2,1,4);
  case 6:
    FUN_801bcaf4(0x3ff0000000000000,(int)DAT_803471a6,(int)DAT_803471a4,
                 (int)*(short *)(*(int *)(param_1 + 0x24) + 4),0);
    DAT_803471a4 = DAT_803471a4 + 0x60;
    DAT_803471a6 = DAT_803471a6 + -0x60;
    if (-1 < DAT_803471a4) {
      DAT_803471a4 = 0;
    }
    if (DAT_803471a6 < 1) {
      DAT_803471a6 = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    }
    break;
  case 9:
    FUN_801bcaf4(0x3ff0000000000000,(int)DAT_803471a6,(int)DAT_803471a4,(int)*(short *)(iVar2 + 4),0
                );
    DAT_803471a6 = DAT_803471a6 + 0x60;
    DAT_803471a4 = DAT_803471a4 + -0x60;
    if (0x27f < DAT_803471a6) {
      DAT_803471a6 = 0x280;
    }
    if (DAT_803471a4 < -0x27f) {
      DAT_803471a4 = -0x280;
    }
    if ((DAT_803471a6 == 0x280) && (DAT_803471a4 == -0x280)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
    }
    break;
  case 10:
    *(undefined1 *)(param_1 + 0x19) = 10;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
    FUN_801c37d4(0x4059000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,1);
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803471a0 + 4) + 0x20),1);
    memFree(DAT_803471a0);
    DAT_803471a0 = 0;
    FUN_801bd5a4();
  }
  return;
}

/* 801bcaf4 FUN_801bcaf4 - 1208 bytes, called from 6 places: FUN_801bc490
 *   Uses: text_get_depth, text_push_color, text_set_color, offset_table_get, text_set_depth, text_pop_color.
 */
void FUN_801bcaf4(undefined8 param_1,short param_2,short param_3,short param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  double dVar9;
  int local_128 [26];
  undefined8 local_c0;
  undefined8 local_b8;
  longlong local_b0;

  dVar9 = -2.0;
  local_128[10] = 0;
  local_128[0xb] = 0;
  local_128[0xc] = 0;
  local_128[0xd] = 0;
  local_128[0xe] = 1;
  local_128[0xf] = 0;
  local_128[0x10] = 0;
  local_128[0x11] = 0;
  local_128[0x12] = 1;
  local_128[0x13] = 0;
  local_128[0x14] = 0;
  local_128[0x15] = 0;
  local_128[0x16] = 0;
  local_128[0x17] = 0;
  local_128[0x18] = 1;
  local_128[4] = 0;
  local_128[5] = 3;
  local_128[6] = 4;
  local_128[7] = 0xb;
  local_128[8] = 0xc;
  local_128[9] = 0xd;
  local_128[0] = 2;
  local_128[1] = 5;
  local_128[2] = 10;
  local_128[3] = 0xe;
  uVar8 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  piVar6 = local_128 + 4;
  iVar7 = 0;
  do {
    iVar3 = offset_table_get(DAT_803471a8,*piVar6);
    iVar5 = *piVar6;
    local_c0 = (double)(longlong)(int)*(float *)(iVar3 + 0x14);
    local_b8 = (double)CONCAT44(0x43300000,local_b8._4_4_);
    iVar2 = local_128[iVar5 + 10];
    local_b8 = (double)CONCAT44(0x43300000,(int)*(float *)(iVar3 + 0x14) + (int)param_2 ^ 0x80000000
                               );
    *(float *)(iVar3 + 0x14) = (float)(local_b8 - 4503601774854144.0);
    if (iVar2 == 0) {
      if ((1 < param_5) || ((iVar5 != 0xc && (iVar5 != 0xd)))) {
        FUN_801d4c54(dVar9,0,0x3ff0000000000000,param_1,iVar3,0,0,1);
      }
    }
    else {
      FUN_801d5a50(0x3ff0000000000000,0x3ff0000000000000,dVar9,0,0x3ff0000000000000,param_1,iVar3,0,
                   0,*(undefined4 *)(*(int *)(DAT_803471b4 + 4) + 0x20));
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
    dVar9 = (double)(float)(dVar9 + 0.010000000707805157);
    local_b8 = (double)(longlong)(int)*(float *)(iVar3 + 0x14);
    local_c0 = (double)CONCAT44(0x43300000,(int)*(float *)(iVar3 + 0x14) - (int)param_2 ^ 0x80000000
                               );
    *(float *)(iVar3 + 0x14) = (float)(local_c0 - 4503601774854144.0);
  } while (iVar7 < 6);
  local_b8 = (double)(longlong)(int)*(float *)(iVar3 + 0x18);
  FUN_801b71e8((int)(short)(param_2 + 0x134),
               (int)(short)((short)(int)*(float *)(iVar3 + 0x18) + 0x1a),(int)param_4);
  fVar1 = *(float *)(iVar3 + 0x18) + 38.0;
  iVar7 = (int)fVar1;
  local_c0 = (double)(longlong)iVar7;
  iVar2 = (int)(fVar1 + 256.0);
  local_b0 = (longlong)iVar2;
  FUN_800dde98(0x3ff0000000000000,dVar9,(int)(short)(param_2 + 0x25),iVar7,
               (int)(short)(param_2 + 0x125),iVar2,
               *(undefined4 *)(*(int *)(DAT_803471a0 + 4) + 0x20),0);
  piVar6 = local_128;
  iVar7 = 0;
  do {
    dVar9 = (double)(float)(dVar9 + 0.010000000707805157);
    piVar4 = (int *)offset_table_get(DAT_803471a8,*piVar6);
    local_b8 = (double)CONCAT44(0x43300000,local_b8._4_4_);
    local_b0 = (longlong)(int)(float)piVar4[5];
    iVar2 = local_128[*piVar6 + 10];
    local_b8 = (double)CONCAT44(0x43300000,(int)(float)piVar4[5] + (int)param_3 ^ 0x80000000);
    piVar4[5] = (int)(float)(local_b8 - 4503601774854144.0);
    piVar4[6] = (int)((float)piVar4[6] + 12.0);
    if (iVar2 == 0) {
      FUN_801d4c54(dVar9,0,0x3ff0000000000000,param_1,piVar4,0,0,1);
    }
    else {
      *(undefined4 *)(*piVar4 + *(int *)(piVar4[1] + 0x208) * 0x14 + 0xc) = 0x3f170a3d;
      FUN_801d5a50(0x3ff0000000000000,0x3ff0000000000000,dVar9,0,0x3ff0000000000000,param_1,piVar4,0
                   ,0,*(undefined4 *)(*(int *)(DAT_803471b4 + 4) + 0x20));
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
    local_b0 = (longlong)(int)(float)piVar4[5];
    local_b8 = (double)CONCAT44(0x43300000,(int)(float)piVar4[5] - (int)param_3 ^ 0x80000000);
    piVar4[5] = (int)(float)(local_b8 - 4503601774854144.0);
    piVar4[6] = (int)((float)piVar4[6] - 12.0);
  } while (iVar7 < 4);
  local_b0 = (longlong)(int)(float)piVar4[6];
  iVar7 = (int)(short)((short)(int)(float)piVar4[6] + 0xd);
  FUN_801b7274((int)(short)(param_3 + 0x10),iVar7,(int)(short)(param_3 + 0x15a),iVar7,(int)param_4);
  text_set_depth(0xc03b800000000000);
  text_pop_color(1);
  text_set_depth(uVar8);
  return;
}

/* 801bcfac FUN_801bcfac - 36 bytes, called from 1 place: FUN_801863e8 */
void FUN_801bcfac(int *param_1,int param_2)

{
  *(undefined4 *)(*param_1 + *(int *)(param_1[1] + param_2 * 0x34) * 0x14 + 0xc) = 0x3f170a3d;
  return;
}

/* 801bcfd0 FUN_801bcfd0 - 1492 bytes, called from 1 place: FUN_801be670
 *   Text it uses: "/field/wanted%02d", "a.mld", "b.mld"
 */
void FUN_801bcfd0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [32];

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar3 + 3)) {
  case 0:
    *(undefined1 *)(iVar3 + 0x36) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 1;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 1;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x24) = 1;
    uVar2 = FUN_801b6240(0xc0b1620000000000,param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214) = uVar2;
    uVar2 = FUN_801acc00(param_1,1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218) = uVar2;
    FUN_801c368c(0x4038000000000000,0x4078000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x406e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,2);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1a) =
         *(undefined2 *)(*(int *)(param_1 + 0x24) + 4);
    *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28) + 0x56) =
         *(undefined2 *)(*(int *)(param_1 + 0x24) + 4);
    break;
  case 2:
    iVar4 = *(int *)(iVar3 + 0x218);
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      iVar3 = FUN_801c09f8(0,4);
      if (iVar3 == 0) {
        iVar3 = FUN_801c09f8(0,5);
        if (iVar3 == 0) {
          if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
            uVar1 = *(ushort *)(*(int *)(iVar4 + 0x30) + 0x1a);
            if ((&DAT_80310a80)[uVar1] == '\0') {
              FUN_80217ff4(0,1,3);
            }
            else {
              *(ushort *)(*(int *)(param_1 + 0x24) + 4) = uVar1;
              *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xb;
              FUN_801c368c(0x4084000000000000,0x407e000000000000,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,5);
              FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0)
              ;
              FUN_801c377c(0x4084400000000000,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,
                           0xffffffff);
              FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0)
              ;
              FUN_801c377c(0xc070400000000000,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,5);
              FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0)
              ;
              FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x15,0
                          );
              FUN_801c37d4(0x4054000000000000,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,
                           0xffffffff);
              FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,2)
              ;
            }
          }
        }
        else {
          iVar3 = *(int *)(iVar4 + 0x30);
          if (*(short *)(iVar3 + 0x1a) == 7) {
            *(undefined2 *)(iVar3 + 0x1a) = 0;
          }
          else {
            *(short *)(iVar3 + 0x1a) = *(short *)(iVar3 + 0x1a) + 1;
          }
          FUN_80217ff4(2,1,4);
        }
      }
      else {
        iVar3 = *(int *)(iVar4 + 0x30);
        if (*(short *)(iVar3 + 0x1a) == 0) {
          *(undefined2 *)(iVar3 + 0x1a) = 7;
        }
        else {
          *(short *)(iVar3 + 0x1a) = *(short *)(iVar3 + 0x1a) + -1;
        }
        FUN_80217ff4(2,1,4);
      }
    }
    else {
      *(undefined1 *)(iVar3 + 3) = 9;
      FUN_801c368c(0x4084000000000000,0x407e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
      FUN_801c377c(0x4084400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    }
    break;
  case 9:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      iVar3 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar3 + 0x214) + 0x28));
      if (iVar3 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
      }
    }
    else {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
    }
    break;
  case 10:
    FUN_801c3a90(param_1,7);
    FUN_801c3a90(param_1,8);
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x24) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 0;
    *(undefined1 *)(param_1 + 0x19) = 5;
    break;
  case 0xb:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      iVar3 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar3 + 0x214) + 0x28));
      if (iVar3 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x14,0);
      }
    }
    else {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x14,0);
    }
    break;
  case 0xc:
    FUN_801c3a90(param_1,7);
    FUN_801c3a90(param_1,8);
    *(undefined1 *)(param_1 + 0x19) = 0xb;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
    FUN_8025cb24(auStack_28,"/field/wanted%02d",*(short *)(*(int *)(param_1 + 0x24) + 4) + 1);
    if ((char)(&DAT_80310a80)[*(short *)(*(int *)(param_1 + 0x24) + 4)] < '\x03') {
      FUN_8025f0b0(auStack_28,"a.mld");
    }
    else {
      FUN_8025f0b0(auStack_28,"b.mld");
    }
    DAT_803471a0 = FUN_801db244(auStack_28);
    FUN_80227810(*(undefined4 *)(*(int *)(DAT_803471a0 + 4) + 0x20));
    FUN_801bd644();
  }
  return;
}

/* 801bd5a4 FUN_801bd5a4 - 160 bytes, called from 1 place: FUN_801bc490
 *   Uses: memFree.
 */
void FUN_801bd5a4(void)

{
  if (DAT_803471a8 != 0) {
    FUN_801d6944();
    memFree(DAT_803471a8);
    DAT_803471a8 = 0;
  }
  if (DAT_803471ac != 0) {
    FUN_801d6944();
    memFree(DAT_803471ac);
    DAT_803471ac = 0;
  }
  if (DAT_803471b4 != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803471b4 + 4) + 0x20),0);
    memFree(DAT_803471b4);
    DAT_803471b4 = 0;
  }
  if (DAT_803471b0 != 0) {
    memFree();
    DAT_803471b0 = 0;
  }
  return;
}

/* 801bd644 FUN_801bd644 - 260 bytes, called from 1 place: FUN_801bcfd0
 *   Text it uses: "/field/wanted.mll"
 *   Uses: mem_alloc.
 */
void FUN_801bd644(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  DAT_803471b0 = FUN_801e49d8("/field/wanted.mll");
  iVar1 = FUN_801e4974(DAT_803471b0,2);
  iVar2 = FUN_801e48a8(DAT_803471b0);
  uVar3 = mem_alloc(iVar1);
  uVar4 = FUN_801e4984(DAT_803471b0,2);
  FUN_801e0e4c(uVar3,uVar4,iVar1);
  DAT_803471b0 = FUN_801e1584(DAT_803471b0,iVar2 - iVar1);
  DAT_803471b4 = FUN_801db124(uVar3);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_803471b4 + 4) + 0x20));
  DAT_803471ac = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803471b0,0);
  FUN_801d6998(DAT_803471ac,uVar3);
  DAT_803471a8 = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803471b0,1);
  FUN_801d6998(DAT_803471a8,uVar3);
  return;
}

/* 801bd748 FUN_801bd748 - 896 bytes, called from 2 places: FUN_801b9b48 */
int FUN_801bd748(int param_1,undefined1 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined **ppuVar6;
  int iVar7;
  short sVar9;
  int iVar8;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar13 = 0xb;
  puVar4 = param_2;
  do {
    iVar7 = 0;
    *(undefined2 *)(puVar4 + 2) = 0xffff;
    *puVar4 = 0xff;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 4) = 0;
    *(undefined2 *)(puVar4 + 8) = 0xffff;
    puVar4[6] = 0xff;
    puVar4[7] = 0;
    *(undefined2 *)(puVar4 + 10) = 0;
    *(undefined2 *)(puVar4 + 0xe) = 0xffff;
    puVar4[0xc] = 0xff;
    puVar4[0xd] = 0;
    *(undefined2 *)(puVar4 + 0x10) = 0;
    *(undefined2 *)(puVar4 + 0x14) = 0xffff;
    puVar4[0x12] = 0xff;
    puVar4[0x13] = 0;
    *(undefined2 *)(puVar4 + 0x16) = 0;
    *(undefined2 *)(puVar4 + 0x1a) = 0xffff;
    puVar4[0x18] = 0xff;
    puVar4[0x19] = 0;
    *(undefined2 *)(puVar4 + 0x1c) = 0;
    *(undefined2 *)(puVar4 + 0x20) = 0xffff;
    puVar4[0x1e] = 0xff;
    puVar4[0x1f] = 0;
    *(undefined2 *)(puVar4 + 0x22) = 0;
    *(undefined2 *)(puVar4 + 0x26) = 0xffff;
    puVar4[0x24] = 0xff;
    puVar4[0x25] = 0;
    *(undefined2 *)(puVar4 + 0x28) = 0;
    *(undefined2 *)(puVar4 + 0x2c) = 0xffff;
    puVar4[0x2a] = 0xff;
    puVar4[0x2b] = 0;
    *(undefined2 *)(puVar4 + 0x2e) = 0;
    puVar4 = puVar4 + 0x30;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
  uVar10 = 0;
  iVar13 = 0x58;
  puVar4 = param_2;
  do {
    uVar12 = 1 << (iVar7 + 0xc62U & 0x1f) &
             *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xc62U >> 3 & 0x1ffffffc));
    if ((-1 < (int)(-uVar12 | uVar12)) &&
       (uVar12 = 1 << (iVar7 + 0xb54U & 0x1f) &
                 *(uint *)((int)&DAT_80310b3c + (iVar7 + 0xb54U >> 3 & 0x1ffffffc)),
       (int)(-uVar12 | uVar12) < 0)) {
      sVar9 = (short)iVar7;
      *(short *)(puVar4 + 2) = sVar9;
      if (sVar9 == -1) {
        uVar3 = 0xff;
      }
      else if (DAT_803473be < 0x18) {
        iVar8 = sVar9 * 0x28;
        uVar3 = 0;
        if (DAT_803473be < (byte)(&DAT_802ed266)[iVar8]) {
          if ((byte)(&DAT_802ed267)[iVar8] <= DAT_803473be) {
            uVar3 = 1;
          }
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 0xff;
      }
      *puVar4 = uVar3;
      uVar10 = uVar10 + 1;
      *(short *)(puVar4 + 4) = (short)ppuVar6[9];
      puVar4 = puVar4 + 6;
    }
    ppuVar6 = ppuVar6 + 10;
    iVar7 = iVar7 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  puVar4 = param_2;
  for (iVar13 = 0; iVar13 < (int)uVar10; iVar13 = iVar13 + 1) {
    iVar8 = iVar13 + 1;
    iVar7 = uVar10 - iVar8;
    puVar5 = param_2 + iVar8 * 6;
    if (iVar8 < (int)uVar10) {
      do {
        sVar9 = *(short *)(puVar5 + 4);
        if (sVar9 < *(short *)(puVar4 + 4)) {
          uVar3 = *puVar5;
          uVar2 = *(undefined2 *)(puVar5 + 2);
          *(short *)(puVar5 + 4) = *(short *)(puVar4 + 4);
          *puVar5 = *puVar4;
          *(undefined2 *)(puVar5 + 2) = *(undefined2 *)(puVar4 + 2);
          *(short *)(puVar4 + 4) = sVar9;
          *puVar4 = uVar3;
          *(undefined2 *)(puVar4 + 2) = uVar2;
        }
        puVar5 = puVar5 + 6;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    puVar4 = puVar4 + 6;
  }
  iVar13 = param_3 * 6;
  if (0 < (int)uVar10) {
    uVar12 = uVar10 >> 2;
    if (uVar12 != 0) {
      do {
        param_3 = param_3 + 4;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13 + 10) = *(undefined2 *)(param_2 + 2);
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar13 + 8) = *param_2;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0xc) = *(undefined2 *)(param_2 + 4);
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0x10) = *(undefined2 *)(param_2 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0xe) = param_2[6];
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0x12) = *(undefined2 *)(param_2 + 10);
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0x16) = *(undefined2 *)(param_2 + 0xe);
        iVar11 = iVar13 + 0x1c;
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0x14) = param_2[0xc];
        iVar8 = iVar13 + 0x1a;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar13 + 0x18) = *(undefined2 *)(param_2 + 0x10);
        iVar7 = iVar13 + 0x1e;
        iVar13 = iVar13 + 0x18;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar11) = *(undefined2 *)(param_2 + 0x14);
        *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar8) = param_2[0x12];
        puVar1 = (undefined2 *)(param_2 + 0x16);
        param_2 = param_2 + 0x18;
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar7) = *puVar1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar10 = uVar10 & 3;
      if (uVar10 == 0) {
        return param_3;
      }
    }
    do {
      iVar11 = iVar13 + 10;
      iVar8 = iVar13 + 8;
      iVar7 = iVar13 + 0xc;
      iVar13 = iVar13 + 6;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar11) = *(undefined2 *)(param_2 + 2);
      param_3 = param_3 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar8) = *param_2;
      puVar1 = (undefined2 *)(param_2 + 4);
      param_2 = param_2 + 6;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar7) = *puVar1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return param_3;
}

/* 801bdac8 FUN_801bdac8 - 1068 bytes, called from 2 places: FUN_801ba9cc
 *   Uses: memFree.
 */
void FUN_801bdac8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  int iVar6;
  short sVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;

  puVar3 = (undefined1 *)FUN_801e1a74(1,0x21c);
  iVar12 = 0;
  iVar14 = 0x1e;
  puVar13 = puVar3;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar12 + 10) = 0xffff;
    *(undefined2 *)(puVar13 + 2) = 0xffff;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 8) = 0xff;
    *puVar13 = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 9) = 0;
    puVar13[1] = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar12 + 0xc) = 0;
    *(undefined2 *)(puVar13 + 4) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar12 + 0x10) = 0xffff;
    iVar11 = iVar12 + 0x16;
    *(undefined2 *)(puVar13 + 8) = 0xffff;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 0xe) = 0xff;
    iVar9 = iVar12 + 0x14;
    puVar13[6] = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 0xf) = 0;
    iVar6 = iVar12 + 0x15;
    puVar13[7] = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar12 + 0x12) = 0;
    iVar2 = iVar12 + 0x18;
    iVar12 = iVar12 + 0x12;
    *(undefined2 *)(puVar13 + 10) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar11) = 0xffff;
    *(undefined2 *)(puVar13 + 0xe) = 0xffff;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar9) = 0xff;
    puVar13[0xc] = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar6) = 0;
    puVar13[0xd] = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar2) = 0;
    *(undefined2 *)(puVar13 + 0x10) = 0;
    puVar13 = puVar13 + 0x12;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  ppuVar5 = &PTR_s_Dancing_Lights_802ed258;
  iVar12 = 0;
  **(uint **)(param_1 + 0x2c) = (uint)DAT_803473bc;
  iVar14 = 0;
  iVar2 = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + 4) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + 6) = 0;
  iVar6 = 0x58;
  puVar13 = puVar3;
  do {
    sVar7 = (short)iVar12;
    if (sVar7 == -1) {
      cVar8 = -1;
    }
    else if (DAT_803473be < 0x18) {
      iVar9 = sVar7 * 0x28;
      cVar8 = '\0';
      if (DAT_803473be < (byte)(&DAT_802ed266)[iVar9]) {
        if ((byte)(&DAT_802ed267)[iVar9] <= DAT_803473be) {
          cVar8 = '\x01';
        }
      }
      else {
        cVar8 = '\x02';
      }
    }
    else {
      cVar8 = -1;
    }
    if ((cVar8 == '\0') &&
       (uVar10 = 1 << (iVar12 + 0xc62U & 0x1f) &
                 *(uint *)((int)&DAT_80310b3c + (iVar12 + 0xc62U >> 3 & 0x1ffffffc)),
       (int)(-uVar10 | uVar10) < 0)) {
LAB_801bdd88:
      *(short *)(puVar13 + 2) = sVar7;
      iVar2 = iVar2 + 1;
      *(short *)(puVar13 + 4) = (short)ppuVar5[9];
      puVar13 = puVar13 + 6;
    }
    else {
      if (sVar7 == -1) {
        cVar8 = -1;
      }
      else if (DAT_803473be < 0x18) {
        iVar9 = sVar7 * 0x28;
        cVar8 = '\0';
        if (DAT_803473be < (byte)(&DAT_802ed266)[iVar9]) {
          if ((byte)(&DAT_802ed267)[iVar9] <= DAT_803473be) {
            cVar8 = '\x01';
          }
        }
        else {
          cVar8 = '\x02';
        }
      }
      else {
        cVar8 = -1;
      }
      if (cVar8 == '\x02') goto LAB_801bdd88;
      if (sVar7 == -1) {
        cVar8 = -1;
      }
      else if (DAT_803473be < 0x18) {
        iVar9 = sVar7 * 0x28;
        cVar8 = '\0';
        if (DAT_803473be < (byte)(&DAT_802ed266)[iVar9]) {
          if ((byte)(&DAT_802ed267)[iVar9] <= DAT_803473be) {
            cVar8 = '\x01';
          }
        }
        else {
          cVar8 = '\x02';
        }
      }
      else {
        cVar8 = -1;
      }
      if (cVar8 == '\x01') goto LAB_801bdd88;
    }
    ppuVar5 = ppuVar5 + 10;
    iVar12 = iVar12 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      puVar13 = puVar3;
      for (iVar12 = 0; iVar12 < iVar2; iVar12 = iVar12 + 1) {
        iVar9 = iVar12 + 1;
        iVar6 = iVar2 - iVar9;
        puVar4 = puVar3 + iVar9 * 6;
        if (iVar9 < iVar2) {
          do {
            sVar7 = *(short *)(puVar4 + 4);
            if (sVar7 < *(short *)(puVar13 + 4)) {
              uVar1 = *(undefined2 *)(puVar4 + 2);
              *(short *)(puVar4 + 4) = *(short *)(puVar13 + 4);
              *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar13 + 2);
              *(short *)(puVar13 + 4) = sVar7;
              *(undefined2 *)(puVar13 + 2) = uVar1;
            }
            puVar4 = puVar4 + 6;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        puVar13 = puVar13 + 6;
      }
      iVar6 = 0;
      puVar13 = puVar3;
      for (iVar12 = 0; iVar12 < iVar2; iVar12 = iVar12 + 1) {
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar6 + 10) = *(undefined2 *)(puVar13 + 2);
        *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar6 + 0xc) = *(undefined2 *)(puVar13 + 4);
        FUN_801be2f0(*(int *)(param_1 + 0x2c) + iVar6 + 8,0);
        puVar13 = puVar13 + 6;
        iVar6 = iVar6 + 6;
        iVar14 = iVar14 + 1;
      }
      iVar12 = iVar14 * 6;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 9) = 0xff;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar12 + 10) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar12 + 8) = 0xff;
      *(short *)(*(int *)(param_1 + 0x2c) + 6) = (short)iVar14;
      *(short *)(*(int *)(param_1 + 0x2c) + 4) =
           (short)(iVar14 / 6) -
           ((short)((ushort)((uint)-(iVar14 % 6) >> 0x10) | (ushort)((uint)(iVar14 % 6) >> 0x10)) >>
           0xf);
      memFree(puVar3);
      return;
    }
  } while( true );
}

/* 801bdef4 FUN_801bdef4 - 648 bytes, called from 4 places: FUN_801ac87c, FUN_801b9b48, FUN_801ba9cc
 *   Same function in the Dreamcast version: FUN_8c1a4448.
 */
undefined4 FUN_801bdef4(ushort param_1,short param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 0) {
    uVar3 = (uint)param_1;
    uVar2 = 1 << (uVar3 + 0xbae & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (uVar3 + 0xbae >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      return *(undefined4 *)(&DAT_802ed268 + uVar3 * 0x28);
    }
    uVar2 = 1 << (uVar3 + 0xc62 & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (uVar3 + 0xc62 >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      return *(undefined4 *)(&DAT_802ed268 + uVar3 * 0x28);
    }
    if ((short)param_1 == -1) {
      cVar1 = -1;
    }
    else if (DAT_803473be < 0x18) {
      iVar4 = (short)param_1 * 0x28;
      cVar1 = '\0';
      if (DAT_803473be < (byte)(&DAT_802ed266)[iVar4]) {
        if ((byte)(&DAT_802ed267)[iVar4] <= DAT_803473be) {
          cVar1 = '\x01';
        }
      }
      else {
        cVar1 = '\x02';
      }
    }
    else {
      cVar1 = -1;
    }
    if (cVar1 == '\x02') {
      return *(undefined4 *)(&DAT_802ed268 + (uint)param_1 * 0x28);
    }
    if ((cVar1 < '\x02') && (-1 < cVar1)) {
      return *(undefined4 *)(&DAT_802ed26c + (uint)param_1 * 0x28);
    }
  }
  else {
    uVar2 = param_1 + 0xbae;
    uVar2 = 1 << (uVar2 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar2 >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      return *(undefined4 *)(&DAT_802ed270 + (uint)param_1 * 0x28);
    }
    if ((short)param_1 == -1) {
      cVar1 = -1;
    }
    else if (DAT_803473be < 0x18) {
      iVar4 = (short)param_1 * 0x28;
      cVar1 = '\0';
      if (DAT_803473be < (byte)(&DAT_802ed266)[iVar4]) {
        if ((byte)(&DAT_802ed267)[iVar4] <= DAT_803473be) {
          cVar1 = '\x01';
        }
      }
      else {
        cVar1 = '\x02';
      }
    }
    else {
      cVar1 = -1;
    }
    if (cVar1 == '\x01') {
      return *(undefined4 *)(&DAT_802ed274 + (uint)param_1 * 0x28);
    }
    if (cVar1 < '\x01') {
      if (-1 < cVar1) {
        return *(undefined4 *)(&DAT_802ed278 + (uint)param_1 * 0x28);
      }
    }
    else if (cVar1 < '\x03') {
      return *(undefined4 *)(&DAT_802ed274 + (uint)param_1 * 0x28);
    }
  }
  return 0;
}

/* 801be17c FUN_801be17c - 372 bytes, called from 1 place: FUN_801ac87c
 *   Same function in the Dreamcast version: FUN_8c1a4320.
 */
undefined * FUN_801be17c(ushort param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = (uint)param_1;
  uVar2 = 1 << (uVar3 + 0xbae & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + (uVar3 + 0xbae >> 3 & 0x1ffffffc));
  if ((int)(-uVar2 | uVar2) < 0) {
    return (&PTR_s_Dancing_Lights_802ed25c)[uVar3 * 10];
  }
  uVar2 = 1 << (uVar3 + 0xc62 & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + (uVar3 + 0xc62 >> 3 & 0x1ffffffc));
  if ((int)(-uVar2 | uVar2) < 0) {
    return (&PTR_s_Dancing_Lights_802ed25c)[uVar3 * 10];
  }
  if ((short)param_1 == -1) {
    cVar1 = -1;
  }
  else if (DAT_803473be < 0x18) {
    iVar4 = (short)param_1 * 0x28;
    cVar1 = '\0';
    if (DAT_803473be < (byte)(&DAT_802ed266)[iVar4]) {
      if ((byte)(&DAT_802ed267)[iVar4] <= DAT_803473be) {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x02';
    }
  }
  else {
    cVar1 = -1;
  }
  if (cVar1 == '\x01') {
    return (&PTR_s_Lights_from_Below_802ed260)[(uint)param_1 * 10];
  }
  if (cVar1 < '\x01') {
    if (-1 < cVar1) {
      return (&PTR_s_Dancing_Lights_802ed258)[(uint)param_1 * 10];
    }
  }
  else if (cVar1 < '\x03') {
    return (&PTR_s_Lights_from_Below_802ed260)[(uint)param_1 * 10];
  }
  return (undefined *)0x0;
}

/* 801be2f0 FUN_801be2f0 - 376 bytes, called from 1 place: FUN_801bdac8 */
void FUN_801be2f0(char *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;

  if (*(short *)(param_1 + 2) == -1) {
    cVar2 = -1;
  }
  else if (DAT_803473be < 0x18) {
    iVar3 = *(short *)(param_1 + 2) * 0x28;
    cVar2 = '\0';
    if (DAT_803473be < (byte)(&DAT_802ed266)[iVar3]) {
      if ((byte)(&DAT_802ed267)[iVar3] <= DAT_803473be) {
        cVar2 = '\x01';
      }
    }
    else {
      cVar2 = '\x02';
    }
  }
  else {
    cVar2 = -1;
  }
  *param_1 = cVar2;
  if (param_2 != '\0') {
    param_1[1] = '\0';
    return;
  }
  if (cVar2 == '\x01') {
    uVar4 = *(uint *)(&DAT_802ed26c + *(short *)(param_1 + 2) * 0x28);
  }
  else {
    if (cVar2 < '\x01') {
      if (cVar2 < '\0') {
        return;
      }
      param_1[1] = '\x01';
      return;
    }
    if ('\x02' < cVar2) {
      return;
    }
    uVar4 = *(uint *)(&DAT_802ed268 + *(short *)(param_1 + 2) * 0x28);
  }
  uVar1 = (int)*(short *)(param_1 + 2) + 0xc08;
  uVar1 = 1 << (uVar1 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar1 >> 3 & 0x1ffffffc));
  if (((int)(-uVar1 | uVar1) < 0) ||
     (uVar1 = (int)*(short *)(param_1 + 2) + 0xc62,
     uVar1 = 1 << (uVar1 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar1 >> 3 & 0x1ffffffc)),
     (int)(-uVar1 | uVar1) < 0)) {
    param_1[1] = '\x01';
    return;
  }
  if (DAT_8030bb40 < uVar4) {
    param_1[1] = '\x01';
    return;
  }
  param_1[1] = '\0';
  return;
}

/* 801be468 FUN_801be468 - 416 bytes, called from 1 place: FUN_801be670 */
void FUN_801be468(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  uVar1 = (ushort)DAT_803473be;
  iVar8 = 0;
  iVar9 = 0x58;
  do {
    if ((short)iVar8 == -1) {
      cVar2 = -1;
    }
    else if (uVar1 < 0x18) {
      iVar3 = (short)iVar8 * 0x28;
      cVar2 = '\0';
      if (uVar1 < (byte)(&DAT_802ed266)[iVar3]) {
        if ((byte)(&DAT_802ed267)[iVar3] <= uVar1) {
          cVar2 = '\x01';
        }
      }
      else {
        cVar2 = '\x02';
      }
    }
    else {
      cVar2 = -1;
    }
    if (cVar2 == '\x02') {
      uVar7 = iVar8 + 0x8a2U >> 3 & 0x1ffffffc;
      uVar6 = 1 << (iVar8 + 0x8a2U & 0x1f);
      uVar4 = uVar6 & *(uint *)((int)&DAT_80310b3c + uVar7);
      if ((int)(-uVar4 | uVar4) < 0) {
        uVar4 = iVar8 + 0xc08U >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar4) =
             *(uint *)((int)&DAT_80310b3c + uVar4) & ~(1 << (iVar8 + 0xc08U & 0x1f));
        *(uint *)((int)&DAT_80310b3c + uVar7) = *(uint *)((int)&DAT_80310b3c + uVar7) & ~uVar6;
      }
    }
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if ((DAT_80310bbc & 0x400000) != 0) {
    return;
  }
  ppuVar5 = &PTR_s_Dancing_Lights_802ed258;
  iVar8 = 0;
  iVar9 = 0x58;
  do {
    uVar4 = 1 << (iVar8 + 0xc62U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar8 + 0xc62U >> 3 & 0x1ffffffc));
    if (-1 < (int)(-uVar4 | uVar4)) {
      if (uVar1 < *(ushort *)(ppuVar5 + 3)) {
        uVar4 = iVar8 + 0xbaeU >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar4) =
             *(uint *)((int)&DAT_80310b3c + uVar4) & ~(1 << (iVar8 + 0xbaeU & 0x1f));
      }
      else {
        uVar4 = iVar8 + 0xbaeU >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar4) =
             *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (iVar8 + 0xbaeU & 0x1f);
      }
    }
    ppuVar5 = ppuVar5 + 10;
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return;
}

/* 801be608 FUN_801be608 - 104 bytes, called from 1 place: FUN_801ac2e4 */
int FUN_801be608(short param_1)

{
  char cVar1;
  int iVar2;

  if (param_1 == -1) {
    return -1;
  }
  if (0x17 < DAT_803473be) {
    return -1;
  }
  iVar2 = param_1 * 0x28;
  cVar1 = '\0';
  if (DAT_803473be < (byte)(&DAT_802ed266)[iVar2]) {
    if ((byte)(&DAT_802ed267)[iVar2] <= DAT_803473be) {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\x02';
  }
  return (int)cVar1;
}

/* 801be670 FUN_801be670 - 1024 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/field/shop_hrse.mll"
 */
void FUN_801be670(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 8) {
    FUN_801ba9cc();
    return;
  }
  if (bVar1 < 8) {
    if (bVar1 == 3) {
      FUN_801c5228("/field/shop_hrse.mll");
      FUN_801c3ffc();
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 300) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x11c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x120) = 0;
      uVar2 = FUN_801ab9d0(param_1);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 500) = uVar2;
      FUN_80217790();
      FUN_801cbb9c(0x4020000000000000);
      *(undefined1 *)(param_1 + 0x19) = 4;
      return;
    }
    if (2 < bVar1) {
      if (bVar1 == 6) {
        FUN_801a6bdc();
        return;
      }
      if (5 < bVar1) {
        FUN_801b7624();
        return;
      }
      if (4 < bVar1) {
        if (DAT_803473bf == 0) {
          FUN_801bfc84();
          return;
        }
        if (DAT_803473bf == 1) {
          FUN_801beca8();
          return;
        }
        return;
      }
      if (DAT_80347508 != 0) {
        return;
      }
      if (DAT_803473bf == 1) {
        *(undefined1 *)(param_1 + 0x19) = 5;
        uVar2 = FUN_801b6838();
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1f8) = uVar2;
        uVar2 = FUN_801b6ae8(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1fc) = uVar2;
        uVar2 = FUN_801b65cc(0x4062800000000000,param_1,3);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x204) = uVar2;
        uVar2 = FUN_801b65cc(0x406a800000000000,param_1,4);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x208) = uVar2;
        uVar2 = FUN_801b65cc(0x4071400000000000,param_1,5);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20c) = uVar2;
        uVar2 = FUN_801b65cc(0x4075400000000000,param_1,2);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x210) = uVar2;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x24) + 6) = 0x50;
        FUN_801be468();
        return;
      }
      if (DAT_803473bf == 0) {
        *(undefined1 *)(param_1 + 0x19) = 5;
        uVar2 = FUN_801b6838();
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1f8) = uVar2;
        uVar2 = FUN_801b6ae8(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1fc) = uVar2;
        uVar2 = FUN_801b65cc(0x4062800000000000,param_1,0);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x204) = uVar2;
        uVar2 = FUN_801b65cc(0x406a800000000000,param_1,1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x208) = uVar2;
        uVar2 = FUN_801b65cc(0x4071400000000000,param_1,2);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20c) = uVar2;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x24) + 6) = 0x50;
        return;
      }
      if (DAT_803473bf < 3) {
        *(undefined1 *)(param_1 + 0x19) = 0xc;
        return;
      }
      return;
    }
    if (bVar1 == 1) {
      if (DAT_80347508 == 0) {
        FUN_801c5398();
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      return;
    }
    if (bVar1 != 0) {
      FUN_8022697c(*(undefined4 *)(param_1 + 0x14));
      *(undefined1 *)(param_1 + 0x19) = 3;
      return;
    }
  }
  else {
    if (bVar1 == 0xd) {
      if (DAT_80347508 != 0) {
        return;
      }
      uVar4 = 0;
      do {
        FUN_801c3a90(param_1,uVar4 & 0xffff);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x13);
      iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 500);
      *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) | 0x40;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 500) = 0;
      FUN_801c5368();
      FUN_80217134();
      FUN_801c516c();
      FUN_801c402c();
      FUN_8022697c(0x7fffffff);
      FUN_801cbb9c(0x4020000000000000);
      *(undefined1 *)(param_1 + 0x19) = 0xff;
      return;
    }
    if (bVar1 < 0xd) {
      if (bVar1 == 0xb) {
        FUN_801bc490();
        return;
      }
      if (bVar1 < 0xb) {
        if (bVar1 < 10) {
          FUN_801b9b48();
          return;
        }
        FUN_801bcfd0();
        return;
      }
      FUN_801cbbac(0x4020000000000000);
      uVar4 = 0;
      do {
        FUN_801c3a90(param_1,uVar4 & 0xffff);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x13);
      *(undefined1 *)(param_1 + 0x19) = 0xd;
      return;
    }
    if (bVar1 == 0xff) {
      FUN_8021768c();
      if (DAT_80347508 == 0) {
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
        DAT_803471b8 = 0;
        DAT_803473c0 = 0;
        return;
      }
      return;
    }
    if (0xfe < bVar1) {
      return;
    }
    if (bVar1 < 0xfe) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x19) = 1;
  FUN_801c09a4();
  FUN_801cbbac(0x4020000000000000);
  FUN_802171f0(0xffffffe1);
  return;
}
