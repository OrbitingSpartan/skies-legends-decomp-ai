#include "types.h"

/* 8008f9b8 FUN_8008f9b8 - 656 bytes, called from 6 places: FUN_800f8a50, FUN_800f9d58, FUN_800fa9ec, FUN_800fb6f4, FUN_800fc8ec, ...
 *   Text it uses: "Manship Mem Error 1 X:%5d Z:%5d", "Manship Mem Error 2 X:%5d Z:%5d"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c146d90.
 */
void FUN_8008f9b8(short param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short local_88 [2];
  undefined1 auStack_84 [52];
  undefined1 auStack_50 [56];
  longlong local_18;
  longlong local_10;

  local_88[0] = param_1;
  if (DAT_80311aec == 8) {
    iVar2 = FUN_8009014c(DAT_80347468,local_88,0x40,2);
    if (iVar2 == -1) {
      local_10 = (longlong)(int)*(float *)(DAT_80347450 + 0x38);
      local_18 = (longlong)(int)*(float *)(DAT_80347450 + 0x40);
      FUN_8025cb24(auStack_84,"Manship Mem Error 2 X:%5d Z:%5d",(int)*(float *)(DAT_80347450 + 0x38)
                   ,(int)*(float *)(DAT_80347450 + 0x40));
      debug_printf_removed(auStack_84);
      return;
    }
    *(undefined2 *)(DAT_80347468 + iVar2 * 2) = 0;
    DAT_80346c2c = DAT_80346c2c + -1;
  }
  else {
    iVar2 = FUN_8009014c(DAT_80347468,local_88,0x40,2);
    if (iVar2 == -1) {
      local_18 = (longlong)(int)*(float *)(DAT_80347450 + 0x38);
      local_10 = (longlong)(int)*(float *)(DAT_80347450 + 0x40);
      FUN_8025cb24(auStack_50,"Manship Mem Error 1 X:%5d Z:%5d",(int)*(float *)(DAT_80347450 + 0x38)
                   ,(int)*(float *)(DAT_80347450 + 0x40));
      debug_printf_removed(auStack_50);
      return;
    }
    piVar4 = &DAT_802dff1c;
    iVar5 = 0;
    iVar6 = 3;
    puVar3 = (undefined1 *)(iVar2 * 0x2e + DAT_80347468 + 0x80);
    do {
      iVar5 = iVar5 + 0xe;
      *puVar3 = *(undefined1 *)(param_2 + *piVar4);
      puVar3[1] = *(undefined1 *)(param_2 + piVar4[1]);
      puVar3[2] = *(undefined1 *)(param_2 + piVar4[2]);
      puVar3[3] = *(undefined1 *)(param_2 + piVar4[3]);
      puVar3[4] = *(undefined1 *)(param_2 + piVar4[4]);
      puVar3[5] = *(undefined1 *)(param_2 + piVar4[5]);
      puVar3[6] = *(undefined1 *)(param_2 + piVar4[6]);
      puVar3[7] = *(undefined1 *)(param_2 + piVar4[7]);
      puVar3[8] = *(undefined1 *)(param_2 + piVar4[8]);
      puVar3[9] = *(undefined1 *)(param_2 + piVar4[9]);
      puVar3[10] = *(undefined1 *)(param_2 + piVar4[10]);
      puVar3[0xb] = *(undefined1 *)(param_2 + piVar4[0xb]);
      puVar3[0xc] = *(undefined1 *)(param_2 + piVar4[0xc]);
      piVar1 = piVar4 + 0xd;
      piVar4 = piVar4 + 0xe;
      puVar3[0xd] = *(undefined1 *)(param_2 + *piVar1);
      puVar3 = puVar3 + 0xe;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar2 = 0x2e - iVar5;
    piVar4 = &DAT_802dff1c + iVar5;
    if (iVar5 < 0x2e) {
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        *puVar3 = *(undefined1 *)(param_2 + iVar5);
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  piVar4 = &DAT_80302e18;
  iVar2 = 0;
  iVar5 = 0x40;
  while ((*piVar4 == 0 || (local_88[0] != *(short *)(*piVar4 + 0x17a)))) {
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  }
  (&DAT_80302e18)[iVar2] = 0;
  return;
}

/* 8008fc48 FUN_8008fc48 - 8 bytes, called from 6 places: FUN_800f8a50, FUN_800f9d58, FUN_800fa9ec, FUN_800fb6f4, FUN_800fc8ec, ...
 *   Getter: returns the global DAT_80346c28.
 */
undefined4 FUN_8008fc48(void)

{
  return DAT_80346c28;
}

/* 8008fc50 FUN_8008fc50 - 852 bytes, called from 6 places: FUN_800f8a50, FUN_800f9d58, FUN_800fa9ec, FUN_800fb6f4, FUN_800fc8ec, ...
 *   Text it uses: "Manship Max X:%4d Z:%4d No:%4d"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c146bc2.
 */
undefined1 * FUN_8008fc50(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 local_58 [2];
  undefined1 auStack_54 [52];
  longlong local_20;
  longlong local_18;

  puVar4 = &DAT_80302da8;
  iVar11 = 2;
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = 0;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x20] = 0;
    puVar4[0x21] = 0;
    puVar4[0x22] = 0;
    puVar4[0x23] = 0;
    puVar4[0x24] = 0;
    puVar4[0x25] = 0;
    puVar4[0x26] = 0;
    puVar4[0x27] = 0;
    puVar4[0x28] = 0;
    puVar4[0x29] = 0;
    puVar4[0x2a] = 0;
    puVar4[0x2b] = 0;
    puVar4[0x2c] = 0;
    puVar4[0x2d] = 0;
    puVar4[0x2e] = 0;
    puVar4[0x2f] = 0;
    puVar4[0x30] = 0;
    puVar4[0x31] = 0;
    puVar4[0x32] = 0;
    puVar4[0x33] = 0;
    puVar4[0x34] = 0;
    puVar4[0x35] = 0;
    puVar4[0x36] = 0;
    puVar4[0x37] = 0;
    puVar4 = puVar4 + 0x38;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  piVar3 = &DAT_80302e18;
  iVar11 = 0;
  iVar12 = 0x40;
  do {
    if (*piVar3 == 0) {
      (&DAT_80302e18)[iVar11] = param_1;
      break;
    }
    piVar3 = piVar3 + 1;
    iVar11 = iVar11 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  iVar11 = FUN_8009014c(DAT_80347468,param_1 + 0x17a,0x40,2);
  if (iVar11 == -1) {
    local_58[0] = 0;
    iVar11 = FUN_8009014c(DAT_80347468,local_58,0x40,2);
    if (iVar11 == -1) {
      local_20 = (longlong)(int)*(float *)(DAT_80347450 + 0x38);
      local_18 = (longlong)(int)*(float *)(DAT_80347450 + 0x40);
      FUN_8025cb24(auStack_54,"Manship Max X:%4d Z:%4d No:%4d",(int)*(float *)(DAT_80347450 + 0x38),
                   (int)*(float *)(DAT_80347450 + 0x40),*(undefined2 *)(param_1 + 0x17a));
      debug_printf_removed(auStack_54);
      return (undefined1 *)0x0;
    }
    *(undefined2 *)(DAT_80347468 + iVar11 * 2) = *(undefined2 *)(param_1 + 0x17a);
    DAT_80346c28 = 1;
    DAT_80346c2c = DAT_80346c2c + 1;
  }
  else {
    piVar3 = &DAT_802dff1c;
    iVar12 = 0;
    iVar13 = 3;
    puVar4 = (undefined1 *)(iVar11 * 0x2e + DAT_80347468 + 0x80);
    do {
      iVar12 = iVar12 + 0xe;
      iVar8 = piVar3[1];
      (&DAT_80302da8)[*piVar3] = *puVar4;
      iVar11 = piVar3[2];
      iVar6 = piVar3[3];
      (&DAT_80302da8)[iVar8] = puVar4[1];
      iVar5 = piVar3[4];
      iVar8 = piVar3[5];
      (&DAT_80302da8)[iVar11] = puVar4[2];
      iVar11 = piVar3[6];
      iVar10 = piVar3[7];
      (&DAT_80302da8)[iVar6] = puVar4[3];
      iVar9 = piVar3[8];
      iVar7 = piVar3[9];
      (&DAT_80302da8)[iVar5] = puVar4[4];
      iVar6 = piVar3[10];
      iVar5 = piVar3[0xb];
      (&DAT_80302da8)[iVar8] = puVar4[5];
      iVar8 = piVar3[0xc];
      (&DAT_80302da8)[iVar11] = puVar4[6];
      iVar11 = piVar3[0xd];
      piVar3 = piVar3 + 0xe;
      (&DAT_80302da8)[iVar10] = puVar4[7];
      (&DAT_80302da8)[iVar9] = puVar4[8];
      (&DAT_80302da8)[iVar7] = puVar4[9];
      (&DAT_80302da8)[iVar6] = puVar4[10];
      (&DAT_80302da8)[iVar5] = puVar4[0xb];
      (&DAT_80302da8)[iVar8] = puVar4[0xc];
      puVar1 = puVar4 + 0xd;
      puVar4 = puVar4 + 0xe;
      (&DAT_80302da8)[iVar11] = *puVar1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    iVar11 = 0x2e - iVar12;
    piVar3 = &DAT_802dff1c + iVar12;
    if (iVar12 < 0x2e) {
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar12 = *piVar3;
        piVar3 = piVar3 + 1;
        (&DAT_80302da8)[iVar12] = uVar2;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    DAT_80346c28 = 0;
  }
  DAT_80302da8 = 1;
  return &DAT_80302da8;
}

/* 8008ffa4 FUN_8008ffa4 - 248 bytes, called from 1 place: FUN_80160954 */
void FUN_8008ffa4(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = param_1[2];
  *param_2 = *param_1 -
             (((float)((double)CONCAT44(0x43300000,
                                        (int)-((float)((double)CONCAT44(0x43300000,
                                                                        (int)((8400.0 - *param_1) /
                                                                             2400.0) ^ 0x80000000) -
                                                      4503601774854144.0) * 2400.0) ^ 0x80000000) -
                      4503601774854144.0) - 1200.0) + 8400.0);
  param_2[1] = param_1[1];
  param_2[2] = param_1[2] -
               (((float)((double)CONCAT44(0x43300000,
                                          (int)-((float)((double)CONCAT44(0x43300000,
                                                                          (int)((7200.0 - fVar1) /
                                                                               2400.0) ^ 0x80000000)
                                                        - 4503601774854144.0) * 2400.0) ^ 0x80000000
                                         ) - 4503601774854144.0) - 1200.0) + 7200.0);
  return;
}

/* 8009009c FUN_8009009c - 176 bytes, called from 1 place: FUN_800ca3c0
 *   Uses: sqrt_.
 *   Same function in the Dreamcast version: FUN_8c14692a.
 */
void FUN_8009009c(double param_1,float *param_2)

{
  float fVar1;
  double dVar2;

  fVar1 = *param_2;
  if (((fVar1 == 0.0) && (param_2[1] == 0.0)) && (param_2[2] == 0.0)) {
    *param_2 = (float)param_1;
  }
  else {
    dVar2 = (double)sqrt_((double)(param_2[2] * param_2[2] +
                                         fVar1 * fVar1 + param_2[1] * param_2[1]));
    fVar1 = (float)(param_1 / dVar2);
    *param_2 = *param_2 * fVar1;
    param_2[1] = param_2[1] * fVar1;
    param_2[2] = param_2[2] * fVar1;
  }
  return;
}

/* 8009014c FUN_8009014c - 300 bytes, called from 6 places: FUN_8008f9b8, FUN_8008fc50, FUN_8009d190
 *   Same function in the Dreamcast version: FUN_8c146844.
 */
int FUN_8009014c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_4 != 3) {
    if (param_4 < 3) {
      if (param_4 == 1) {
        for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
          iVar1 = FUN_8025c6c4(param_1,param_2,1);
          if (iVar1 == 0) {
            return iVar2;
          }
          param_1 = param_1 + 1;
        }
      }
      else if (0 < param_4) {
        for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
          iVar1 = FUN_8025c6c4(param_1,param_2,2);
          if (iVar1 == 0) {
            return iVar2;
          }
          param_1 = param_1 + 2;
        }
      }
    }
    else if (param_4 < 5) {
      for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
        iVar1 = FUN_8025c6c4(param_1,param_2,4);
        if (iVar1 == 0) {
          return iVar2;
        }
        param_1 = param_1 + 4;
      }
    }
  }
  return -1;
}

/* 80090278 FUN_80090278 - 256 bytes, called from 1 place: FUN_800cac04 */
int FUN_80090278(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 1;
  iVar3 = 2;
  do {
    iVar1 = param_1 / 10 + (param_1 >> 0x1f);
    iVar1 = iVar1 - (iVar1 >> 0x1f);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar1 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar1 = iVar1 - (iVar1 >> 0x1f);
    if (iVar1 == 0) {
      return iVar2 + 1;
    }
    iVar1 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar1 = iVar1 - (iVar1 >> 0x1f);
    if (iVar1 == 0) {
      return iVar2 + 2;
    }
    iVar1 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar1 = iVar1 - (iVar1 >> 0x1f);
    if (iVar1 == 0) {
      return iVar2 + 3;
    }
    iVar1 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar1 = iVar1 - (iVar1 >> 0x1f);
    if (iVar1 == 0) {
      return iVar2 + 4;
    }
    iVar1 = iVar1 / 10 + (iVar1 >> 0x1f);
    iVar1 = iVar1 - (iVar1 >> 0x1f);
    if (iVar1 == 0) {
      return iVar2 + 5;
    }
    param_1 = iVar1 / 10 + (iVar1 >> 0x1f);
    param_1 = param_1 - (param_1 >> 0x1f);
    if (param_1 == 0) {
      return iVar2 + 6;
    }
    iVar2 = iVar2 + 7;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

/* 80090378 FUN_80090378 - 140 bytes, called from 2 places: FUN_800cac04 */
int FUN_80090378(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = 1;
  iVar3 = 0;
  if (0 < param_2 + -1) {
    if ((8 < param_2 + -1) && (uVar4 = param_2 - 2U >> 3, 0 < param_2 + -9)) {
      do {
        iVar2 = iVar2 * 100000000;
        iVar3 = iVar3 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    iVar1 = (param_2 + -1) - iVar3;
    if (iVar3 < param_2 + -1) {
      do {
        iVar2 = iVar2 * 10;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  param_1 = param_1 / iVar2;
  iVar2 = param_1 / 10 + (param_1 >> 0x1f);
  return param_1 + (iVar2 - (iVar2 >> 0x1f)) * -10;
}

/* 80090404 FUN_80090404 - 276 bytes, called from 7 places: FUN_800cac04, FUN_8016bf54
 *   Same function in the Dreamcast version: FUN_8c146622.
 */
void FUN_80090404(double param_1,double param_2,undefined8 param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 )

{
  double dVar1;
  float in_stack_00000008;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;

  local_90 = (float)(param_1 + param_4);
  local_a8 = (float)param_1;
  local_74 = (float)(param_2 + param_5);
  local_78 = (float)param_1;
  local_a4 = (float)param_2;
  local_8c = (float)param_2;
  local_60 = local_90;
  local_5c = local_74;
  dVar1 = (double)FUN_801dbd9c(param_3);
  local_84 = (float)(param_6 + param_8);
  local_58 = (float)dVar1;
  local_68 = (float)(param_7 + (double)in_stack_00000008);
  local_70 = (float)dVar1;
  local_88 = (float)dVar1;
  local_a0 = (float)dVar1;
  local_9c = (float)param_6;
  local_98 = (float)param_7;
  local_80 = (float)param_7;
  local_6c = (float)param_6;
  local_94 = param_10;
  local_7c = param_10;
  local_64 = param_10;
  local_54 = local_84;
  local_50 = local_68;
  local_4c = param_10;
  FUN_80297dc8(param_9);
  FUN_80291064(&local_a8,4,1);
  return;
}

/* 80090518 FUN_80090518 - 128 bytes, called from 2 places: FUN_800998f4, FUN_800f0a18 */
void FUN_80090518(undefined1 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  if (param_2 == 0) {
    return;
  }
  if ((8 < param_2) && (uVar3 = param_2 - 1 >> 3, param_2 != 8)) {
    do {
      *param_1 = 0;
      uVar2 = uVar2 + 8;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1 = param_1 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar1 = param_2 - uVar2;
  if (param_2 <= uVar2) {
    return;
  }
  do {
    *param_1 = 0;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

/* 80090598 FUN_80090598 - 204 bytes, called from 8 places: FUN_800998f4, FUN_80099f28, FUN_8009a700, FUN_800d5348, FUN_800f0a18
 *   Uses: sqrt_.
 *   Same function in the Dreamcast version: FUN_8c1464dc.
 */
double FUN_80090598(double param_1,double param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;

  fVar1 = (float)(param_1 -
                 (double)(float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) -
                                4503601774854144.0));
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  fVar2 = (float)(param_2 -
                 (double)(float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) -
                                4503601774854144.0));
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  fVar3 = 16800.0 - fVar1;
  if (fVar1 < fVar3) {
    fVar3 = fVar1;
  }
  if (14400.0 - fVar2 <= fVar2) {
    fVar2 = 14400.0 - fVar2;
  }
  dVar4 = (double)sqrt_((double)(fVar3 * fVar3 + fVar2 * fVar2));
  return (double)(1e+06 / ((float)(dVar4 + 1.0) * (float)(dVar4 + 1.0)));
}

/* 80090664 FUN_80090664 - 132 bytes, called from 1 place: FUN_8019d168
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 *   Same function in the Dreamcast version: FUN_8c146440.
 */
void FUN_80090664(undefined4 *param_1)

{
  FUN_80299040(*param_1);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_translate((double)(float)param_1[2],(double)(float)param_1[3],(double)(float)param_1[4],0);
  FUN_80292080(0,param_1[5],param_1[6],param_1[7]);
  FUN_802923e0((double)(float)param_1[8],(double)(float)param_1[9],(double)(float)param_1[10],0);
  FUN_80288fc8(param_1[1]);
  matrix_pop();
  return;
}

/* 800906e8 FUN_800906e8 - 132 bytes, called from 1 place: FUN_8019cb80
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
void FUN_800906e8(undefined4 *param_1)

{
  FUN_80299040(*param_1);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_translate((double)(float)param_1[2],(double)(float)param_1[3],(double)(float)param_1[4],0);
  FUN_80292080(0,param_1[5],param_1[6],param_1[7]);
  FUN_802923e0((double)(float)param_1[8],(double)(float)param_1[9],(double)(float)param_1[10],0);
  FUN_802872d4(param_1[1]);
  matrix_pop();
  return;
}

/* 8009076c FUN_8009076c - 416 bytes, called from 3 places: FUN_800d4f00, FUN_8010a834, FUN_8019d598
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
void FUN_8009076c(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_88 [28];
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;

  piVar5 = local_88 + 4;
  piVar4 = local_88;
  local_88[0] = 0;
  local_88[1] = 3;
  local_88[2] = 1;
  local_88[3] = 2;
  iVar6 = 4;
  do {
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    iVar3 = iVar1 * 0xc;
    iVar1 = iVar1 * 4;
    local_18 = 0x43300000;
    local_10 = 0x43300000;
    *piVar5 = *(int *)(param_2[0x15] + iVar3);
    piVar5[1] = *(int *)(param_2[0x15] + iVar3 + 4);
    piVar5[2] = *(int *)(param_2[0x15] + iVar3 + 8);
    uStack_14 = (int)*(short *)(param_2[0x17] + iVar1) ^ 0x80000000;
    piVar5[3] = (int)((float)((double)(CONCAT44(local_18,(int)*(short *)(param_2[0x17] + iVar1)) ^
                                      0x80000000) - 4503601774854144.0) * 0.003921569);
    uVar2 = (uint)*(short *)(param_2[0x17] + iVar1 + 2);
    uStack_c = uVar2 ^ 0x80000000;
    piVar5[4] = (int)((float)((double)(CONCAT44(local_10,uVar2) ^ 0x80000000) - 4503601774854144.0)
                     * 0.003921569);
    piVar5[5] = *(int *)(param_2[0x16] + iVar1);
    piVar5 = piVar5 + 6;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_80299040(*param_2);
  FUN_80298fe4(0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_translate((double)(float)param_2[0x19],(double)(float)param_2[0x1a],
               (double)(float)param_2[0x1b],0);
  if (param_1 == 0) {
    FUN_8022bc24(0,0,0,0);
  }
  else {
    FUN_80292080(0,param_2[0x1d],param_2[0x1d],param_2[0x1e]);
  }
  FUN_802923e0((double)(float)param_2[0x1f],(double)(float)param_2[0x20],
               (double)(float)param_2[0x21],0);
  FUN_8028a8c0(local_88 + 4,4,1);
  matrix_pop();
  return;
}

/* 8009090c FUN_8009090c - 276 bytes, called from 2 places: FUN_8010a834, FUN_8019d330 */
void FUN_8009090c(int param_1)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  *(int *)(param_1 + 0x54) = param_1 + 4;
  *(int *)(param_1 + 0x58) = param_1 + 0x34;
  *(int *)(param_1 + 0x5c) = param_1 + 0x44;
  *(undefined4 *)(param_1 + 0x60) = 4;
  **(undefined4 **)(param_1 + 0x54) = 0xbf800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 4) = 0xbf800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xc) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x10) = 0xbf800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x18) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x1c) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x24) = 0xbf800000;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x28) = 0x3f800000;
  **(undefined2 **)(param_1 + 0x5c) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 2) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 4) = 0x100;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 6) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 8) = 0x100;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 10) = 0x100;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 0xc) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x5c) + 0xe) = 0x100;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 8) = 0;
  **(undefined4 **)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 4) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc) = 0xffffffff;
  return;
}

/* 80090a20 FUN_80090a20 - 92 bytes, called from 6 places: FUN_800d8584, FUN_800d8990, FUN_800d8e88, FUN_800d93b8, FUN_800dcf18, ... */
void FUN_80090a20(undefined4 param_1,short param_2,short param_3)

{
  if ((param_2 == 0) || (param_3 == 0)) {
    if (param_2 == 0) {
      if (param_3 != 0) {
        FUN_801e7e14();
      }
    }
    else {
      FUN_801e7e14();
    }
  }
  else {
    FUN_801e7e14();
  }
  return;
}

/* 80090a7c FUN_80090a7c - 236 bytes, called from 14 places: FUN_800c92f0, FUN_800c9ea4, FUN_800d8990, FUN_800d8e88, FUN_800d93b8, ... */
void FUN_80090a7c(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = param_1[2];
  *param_2 = ((float)((double)CONCAT44(0x43300000,
                                       (int)-((float)((double)CONCAT44(0x43300000,
                                                                       (int)((8400.0 - *param_1) /
                                                                            2400.0) ^ 0x80000000) -
                                                     4503601774854144.0) * 2400.0) ^ 0x80000000) -
                     4503601774854144.0) - 1200.0) + 8400.0;
  param_2[1] = 0.0;
  param_2[2] = ((float)((double)CONCAT44(0x43300000,
                                         (int)-((float)((double)CONCAT44(0x43300000,
                                                                         (int)((7200.0 - fVar1) /
                                                                              2400.0) ^ 0x80000000)
                                                       - 4503601774854144.0) * 2400.0) ^ 0x80000000)
                       - 4503601774854144.0) - 1200.0) + 7200.0;
  return;
}

/* 80090b68 FUN_80090b68 - 124 bytes, called from 11 places: FUN_800c926c, FUN_800c9e40, FUN_800d8924, FUN_800d8e1c, FUN_800d934c, ... */
void FUN_80090b68(uint *param_1,float *param_2)

{
  *param_2 = (-(float)((double)CONCAT44(0x43300000,*param_1 ^ 0x80000000) - 4503601774854144.0) *
              2400.0 + 8400.0) - 1200.0;
  param_2[1] = 0.0;
  param_2[2] = (-(float)((double)CONCAT44(0x43300000,param_1[2] ^ 0x80000000) - 4503601774854144.0)
                * 2400.0 + 7200.0) - 1200.0;
  return;
}

/* 80090be4 FUN_80090be4 - 316 bytes, called from 11 places: FUN_800c926c, FUN_800c9e40, FUN_800d8924, FUN_800d8e1c, FUN_800d934c, ... */
undefined4 FUN_80090be4(float *param_1,uint *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 local_10;

  fVar1 = param_1[2];
  *param_2 = *param_2 - (int)((8400.0 - *param_1) / 2400.0);
  if ((int)*param_2 < -5) {
    *param_2 = 1;
  }
  else if (5 < (int)*param_2) {
    *param_2 = 0xffffffff;
  }
  param_2[2] = param_2[2] - (int)((7200.0 - fVar1) / 2400.0);
  if ((int)param_2[2] < -4) {
    param_2[2] = 1;
  }
  else if (4 < (int)param_2[2]) {
    param_2[2] = 0xffffffff;
  }
  if ((*param_2 == 0) && (param_2[2] == 0)) {
    uVar2 = 0x43;
  }
  else {
    local_10 = (double)CONCAT44(0x43300000,*param_2 ^ 0x80000000);
    if ((ABS((float)(local_10 - 4503601774854144.0)) <= 1.0) &&
       (local_10 = (double)CONCAT44(0x43300000,param_2[2] ^ 0x80000000),
       ABS((float)(local_10 - 4503601774854144.0)) <= 1.0)) {
      return 0x41;
    }
    uVar2 = 0x4e;
  }
  return uVar2;
}

/* 80090d20 FUN_80090d20 - 88 bytes, called from 1 place: FUN_8009c518 */
void FUN_80090d20(float *param_1,int *param_2)

{
  *param_2 = (int)((8400.0 - *param_1) / 2400.0);
  param_2[1] = 0;
  param_2[2] = (int)((7200.0 - param_1[2]) / 2400.0);
  return;
}

/* 80090d78 FUN_80090d78 - 36 bytes, called from 1 place: FUN_80101828 */
undefined4 FUN_80090d78(void)

{
  FUN_800e3594();
  return DAT_80346dd4;
}

/* 80090d9c FUN_80090d9c - 32 bytes, called from 1 place: FUN_801015ac
 *   Wrapper: just calls FUN_800e36b0.
 */
void FUN_80090d9c(void)

{
  FUN_800e36b0();
  return;
}

/* 80090dbc FUN_80090dbc - 300 bytes, called from 2 places: FUN_80095910, FUN_800c3648 */
uint FUN_80090dbc(int param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  undefined8 local_18;

  uVar2 = 0;
  if (((*DAT_80311a60 & 0x40) != 0) && ((*DAT_80311a60 & 0x20) != 0)) {
    uVar2 = 0x10000;
    DAT_80346c40 = 1;
  }
  if (DAT_80346c40 == 0) {
    fVar1 = 0.0;
    if (*(short *)(DAT_80311a60 + 6) == 0) {
      if (*(short *)((int)DAT_80311a60 + 0x12) == 0) {
        if (*(short *)(DAT_80311a60 + 4) != 0) {
          dVar3 = (double)psqLoad0(DAT_80311a60 + 4,3);
          fVar1 = (float)(dVar3 / -150.0);
        }
      }
      else {
        dVar3 = (double)psqLoad0((int)DAT_80311a60 + 0x12,3);
        fVar1 = (float)(dVar3 / 150.0);
      }
    }
    else {
      dVar3 = (double)psqLoad0(DAT_80311a60 + 6,5);
      fVar1 = (float)(dVar3 / -44.0);
    }
    if (fVar1 != 0.0) {
      uVar2 = (uint)(fVar1 * 512.0);
      if ((param_1 != 0) && ((DAT_80310bc0 & 0x10000000) != 0)) {
        local_18 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
        uVar2 = (uint)((float)(local_18 - 4503601774854144.0) * -1.0);
      }
    }
  }
  else if ((*(short *)((int)DAT_80311a60 + 0x12) == 0) && (*(short *)(DAT_80311a60 + 4) == 0)) {
    DAT_80346c40 = 0;
  }
  return uVar2;
}

/* 80090ee8 FUN_80090ee8 - 4 bytes, called from 1 place: FUN_80119ff4
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80090ee8(void)

{
  return;
}

/* 80090eec FUN_80090eec - 176 bytes, called from 1 place: FUN_80119a28 */
double FUN_80090eec(double param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  undefined1 auStack_30 [12];
  float local_24;
  float local_20;
  float local_1c;

  FUN_80095220(param_2,&local_24,auStack_30);
  FUN_801dd3b8(local_3c,&local_48,auStack_30);
  fVar1 = DAT_80311980 - (float)((double)local_48 * param_1 + (double)local_24);
  fVar2 = DAT_80311984 - (float)((double)local_44 * param_1 + (double)local_20);
  fVar3 = DAT_80311988 - (float)((double)local_40 * param_1 + (double)local_1c);
  return (double)(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
}

/* 80090f9c FUN_80090f9c - 84 bytes, called from 6 places: FUN_800c381c, FUN_800c43a0, FUN_800c47bc, FUN_800c48c4, FUN_800c56ac */
void FUN_80090f9c(undefined4 param_1,float *param_2,float *param_3)

{
  float local_18;
  float local_14;
  float local_10;

  local_18 = *param_2 - *param_3;
  local_14 = param_2[1] - param_3[1];
  local_10 = param_2[2] - param_3[2];
  FUN_801dd5e8(param_1,&local_18);
  return;
}

/* 80090ff0 FUN_80090ff0 - 80 bytes, called from 1 place: FUN_800c381c
 *   Wrapper: just calls sqrt_.
 */
void FUN_80090ff0(float *param_1,float *param_2)

{
  sqrt_((double)((param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
                       (*param_1 - *param_2) * (*param_1 - *param_2) +
                       (param_1[1] - param_2[1]) * (param_1[1] - param_2[1])));
  return;
}

/* 80091040 FUN_80091040 - 488 bytes, called from 6 places: FUN_80094e50, FUN_80095910, FUN_800c3c78, FUN_800c40ec, FUN_800c47bc, ...
 *   Uses: sqrt_.
 */
void FUN_80091040(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;

  dVar7 = (double)param_2[3];
  fVar2 = param_2[4];
  if (0.0 < dVar7) {
    fVar4 = param_1[1] - param_2[1];
    fVar3 = *param_1 - *param_2;
    fVar5 = param_1[2] - param_2[2];
    if ((float)(dVar7 * dVar7) < fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) {
      dVar6 = (double)sqrt_();
      if (dVar6 <= 0.0010000000474974513) {
        fVar3 = *param_1;
        fVar4 = param_1[1];
        fVar5 = param_1[2];
      }
      else {
        fVar1 = (float)((double)(float)(dVar6 - dVar7) / dVar6);
        fVar3 = fVar3 * fVar1 + *param_2;
        fVar4 = fVar4 * fVar1 + param_2[1];
        fVar5 = fVar5 * fVar1 + param_2[2];
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (((float)((double)fVar2 - dVar7) < fVar1) || (fVar1 <= 0.001)) {
        fVar1 = 1.0;
      }
      else {
        fVar1 = (float)((double)fVar2 - dVar7) / fVar1;
      }
      *param_2 = *param_2 + (fVar3 - *param_2) / fVar1;
      param_2[1] = param_2[1] + (fVar4 - param_2[1]) / fVar1;
      param_2[2] = param_2[2] + (fVar5 - param_2[2]) / fVar1;
    }
  }
  else {
    *param_2 = *param_2 + (*param_1 - *param_2) / 10.0;
    param_2[1] = param_2[1] + (param_1[1] - param_2[1]) / 10.0;
    param_2[2] = param_2[2] + (param_1[2] - param_2[2]) / 10.0;
  }
  param_2[5] = *param_1;
  param_2[6] = param_1[1];
  param_2[7] = param_1[2];
  return;
}

/* 800d7e7c FUN_800d7e7c - 408 bytes, called from 1 place: FUN_800d8214 */
undefined4 FUN_800d7e7c(short *param_1)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;

  if (1 < param_1[1]) {
    sVar1 = *param_1;
    if (((*(uint *)((&DAT_80311a60)[DAT_8034757c] + 8) & 8) == 0) &&
       ((char)(&DAT_80311a17)[DAT_8034757c * 0xc] < '\x1f')) {
      if (((*(uint *)((&DAT_80311a60)[DAT_8034757c] + 8) & 4) != 0) ||
         ('\x1e' < (char)(&DAT_80311a16)[DAT_8034757c * 0xc])) {
        *param_1 = *param_1 + 1;
      }
    }
    else {
      *param_1 = *param_1 + -1;
    }
    if (*param_1 < 0) {
      *param_1 = param_1[1] + -1;
    }
    else if (param_1[1] <= *param_1) {
      *param_1 = 0;
    }
    if (sVar1 != *param_1) {
      FUN_80217ff4(1,1,0);
    }
  }
  uVar2 = *(uint *)((&DAT_80311a60)[DAT_8034757c] + 8);
  if (((DAT_80311a04 & uVar2) != 0) || ((uVar2 & 0x1000) != 0)) {
    return 0xffffffff;
  }
  if ((DAT_80311a00 & uVar2) == 0) {
    return 0;
  }
  iVar5 = (int)*param_1;
  iVar4 = 0;
  psVar3 = param_1;
  do {
    if (psVar3[6] != 0) {
      if (iVar5 == 0) {
        *(int *)(param_1 + 2) = iVar4;
      }
      iVar5 = iVar5 + -1;
    }
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar4 < 3);
  FUN_80217ff4(1,1,2);
  return 1;
}

/* 800d8014 FUN_800d8014 - 468 bytes, called from 1 place: FUN_800d8214
 *   Text it uses: "NoBridge %d %d", "NoPauseMenu %d"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c150688.
 */
void FUN_800d8014(undefined2 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar5 = (int)DAT_80310a2d;
  if (iVar5 == 1) {
    param_1[6] = 1;
    param_1[7] = 0;
    param_1[8] = 1;
    param_1[1] = 2;
  }
  else {
    if (iVar5 < 1) {
      if (-1 < iVar5) {
        iVar2 = FUN_800ce4b4();
        if (iVar2 == 0) {
          debug_printf_removed("NoBridge %d %d",(int)DAT_80310a22,iVar5);
        }
        param_1[8] = 1;
        param_1[7] = 1;
        param_1[6] = 1;
        param_1[1] = 3;
        goto LAB_800d812c;
      }
    }
    else if (iVar5 < 3) {
      iVar2 = FUN_800ce4b4();
      if (iVar2 == 0) {
        debug_printf_removed("NoBridge %d %d",(int)DAT_80310a22,iVar5);
      }
      param_1[6] = 0;
      param_1[7] = 1;
      param_1[8] = 0;
      param_1[1] = 1;
      goto LAB_800d812c;
    }
    debug_printf_removed("NoPauseMenu %d",iVar5);
  }
LAB_800d812c:
  iVar5 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  bVar1 = false;
  puVar3 = param_1;
  puVar4 = param_1;
  do {
    if ((bVar1) || (puVar3[6] == 0)) {
      *(undefined4 *)(puVar4 + 0x18) = 0;
      *(undefined4 *)(puVar4 + 0x16) = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      *(undefined4 *)(puVar4 + 10) = 0;
    }
    else {
      *(undefined4 *)(puVar4 + 10) = 0xc0400000;
      bVar1 = true;
      *(undefined4 *)(puVar4 + 0xc) = 0xc0c00000;
      *(undefined4 *)(puVar4 + 0x16) = 0x3f800000;
      *(undefined4 *)(puVar4 + 0x18) = 0x40000000;
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 4;
    puVar3 = puVar3 + 1;
  } while (iVar5 < 3);
  iVar5 = DAT_8034757c * 0xc;
  (&DAT_80311a17)[iVar5] = 0;
  (&DAT_80311a16)[iVar5] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

/* 800d81e8 FUN_800d81e8 - 44 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d81e8(void)

{
  FUN_80226d14();
  FUN_80226bd0(0xc0075c2900000000,0x3ff0000000000000);
  return;
}

/* 800d8214 FUN_800d8214 - 664 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d8214(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;

  bVar2 = true;
  bVar3 = true;
  iVar6 = *(int *)(param_1 + 0x24);
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 9;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 5) {
    bVar3 = false;
    if (DAT_80347508 == 0) {
      *(undefined1 *)(param_1 + 0x19) = 9;
    }
    goto LAB_800d8454;
  }
  if (bVar1 < 5) {
    if (bVar1 == 2) {
      FUN_801cbbac(0x402e000000000000);
      *(undefined1 *)(param_1 + 0x19) = 3;
      goto LAB_800d8454;
    }
    if (1 < bVar1) {
      if (bVar1 < 4) {
        if (DAT_80347508 == 0) {
          bVar2 = false;
          bVar3 = false;
          if (*(int *)(iVar6 + 4) == 0) {
            FUN_800edf38();
            *(undefined1 *)(param_1 + 0x19) = 4;
          }
          else if (*(int *)(iVar6 + 4) == 1) {
            FUN_800ce2b4();
            *(undefined1 *)(param_1 + 0x19) = 9;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 8;
            FUN_80123e8c();
          }
        }
      }
      else {
        bVar2 = false;
        bVar3 = false;
        if (DAT_80346e04 == 0) {
          FUN_801cbb9c(0x402e000000000000);
          *(undefined4 *)(iVar6 + 8) = 0;
          *(undefined1 *)(param_1 + 0x19) = 5;
        }
      }
      goto LAB_800d8454;
    }
    if (bVar1 == 0) goto LAB_800d82b0;
  }
  else {
    if (bVar1 == 8) {
      if (DAT_803473b4 == 0) {
LAB_800d8424:
        FUN_8022697c(0x7fffffff);
        DAT_803473e8 = 1;
        DAT_80347444 = 0;
        FUN_80217134();
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
        return;
      }
      bVar3 = false;
      bVar2 = false;
      goto LAB_800d8454;
    }
    if (bVar1 < 8) {
      if (bVar1 < 7) {
        *(undefined1 *)(param_1 + 0x19) = 7;
      }
      *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) - 0.33333334;
      if (*(float *)(iVar6 + 8) <= 0.0) {
        *(undefined1 *)(param_1 + 0x19) = 9;
      }
      goto LAB_800d8454;
    }
    if (bVar1 != 0xfe) goto LAB_800d8424;
LAB_800d82b0:
    FUN_8022697c(*(undefined4 *)(param_1 + 0x14));
    FUN_800d8014(*(undefined4 *)(param_1 + 0x24));
    FUN_802171f0(0xffffffe1);
    if (DAT_80346d98 != 0) {
      *(undefined4 *)(iVar6 + 4) = 0;
      *(undefined1 *)(param_1 + 0x19) = 2;
      goto LAB_800d8454;
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  FUN_800d7d60(iVar6);
  iVar5 = FUN_800d7e7c(iVar6);
  if (iVar5 != 0) {
    uVar4 = 2;
    if (iVar5 < 0) {
      uVar4 = 6;
    }
    *(undefined1 *)(param_1 + 0x19) = uVar4;
  }
LAB_800d8454:
  if (bVar2) {
    FUN_80226bd0(0xc0075c2900000000,(double)((1.0 - *(float *)(iVar6 + 8)) * 0.5 + 0.5));
  }
  if (bVar3) {
    FUN_800d7b28(iVar6);
  }
  FUN_8022dbc8();
  return;
}

/* 800d84ac FUN_800d84ac - 216 bytes, called from 2 places: FUN_800d1630 */
undefined4 FUN_800d84ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((((DAT_803473dc == 0) && ((DAT_80310bc0 & 0x80000000) == 0)) && (DAT_803473e4 == 0)) &&
     (((DAT_80347444 == 0 && (iVar1 = FUN_80227e84(0x1869e), iVar1 != 0)) &&
      ((iVar1 = FUN_800ff48c(FUN_800d81e8,0), iVar1 != 0 &&
       (iVar1 = FUN_80226704(DAT_803475a0,FUN_800d8214,0x44), iVar1 != 0)))))) {
    *(int *)(iVar1 + 0x24) = iVar1 + 0x28;
    uVar2 = 1;
    DAT_803473e8 = 0;
    DAT_80347444 = 1;
    DAT_80346d98 = param_1;
  }
  return uVar2;
}

/* 800d8584 FUN_800d8584 - 928 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldGeneralAlpha Option Num Error"
 *   Uses: debug_printf_removed.
 */
void FUN_800d8584(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar8 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  if ((DAT_80347450 != 0) && ((*(char *)(param_1 + 0x19) == -1 || (DAT_803473a8 != 0)))) {
    FUN_801ca92c();
    DAT_80346788 = DAT_80347560;
    DAT_8034678c = 0xc4960000;
    FUN_80299188();
    bVar1 = *(byte *)(param_1 + 0x19);
    if (bVar1 == 2) {
      uVar7 = *(uint *)(iVar9 + 0x3c);
      if ((uVar7 == 0xffffffff) ||
         (uVar7 = 1 << (uVar7 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar7 >> 3 & 0x1ffffffc)),
         (int)(-uVar7 | uVar7) < 0)) {
        if (*(int *)(iVar8 + 0x1bc) != 0) {
          FUN_802229f8();
        }
        *(undefined4 *)(iVar8 + 0x20c) = 0;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
    }
    else if (bVar1 < 2) {
      if (bVar1 == 0) {
        if (**(int **)(*(int *)(iVar8 + 0x1c8) + 0x10) != 0x11) {
          debug_printf_removed("fldGeneralAlpha Option Num Error");
        }
        if (*(int *)(iVar8 + 0x100) != 0) {
          FUN_80227810();
        }
        *(undefined4 *)(iVar8 + 0xc) = 0xc4898000;
        *(undefined4 *)(iVar8 + 0x10) = 0xc4960000;
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar9 + 0x24);
        FUN_8015ed90(param_1);
        piVar6 = *(int **)(*(int *)(iVar8 + 0x1c8) + 0x1c);
        if (*piVar6 < 2) {
          iVar9 = 0;
        }
        else {
          iVar9 = piVar6[2];
        }
        *(int *)(iVar8 + 0xec) = iVar9;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      else {
        uVar7 = *(uint *)(iVar9 + 0x3c);
        if ((uVar7 == 0xffffffff) ||
           (uVar7 = 1 << (uVar7 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar7 >> 3 & 0x1ffffffc)),
           (int)(-uVar7 | uVar7) < 0)) {
          fVar2 = *(float *)(DAT_80347450 + 0x38) - *(float *)(iVar8 + 0x38);
          if (fVar2 < 0.0) {
            fVar2 = -fVar2;
          }
          fVar3 = *(float *)(DAT_80347450 + 0x40) - *(float *)(iVar8 + 0x40);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          fVar4 = 16800.0 - fVar2;
          if (fVar2 < fVar4) {
            fVar4 = fVar2;
          }
          fVar2 = 14400.0 - fVar3;
          if (fVar3 < fVar2) {
            fVar2 = fVar3;
          }
          fVar3 = *(float *)(DAT_80347450 + 0x3c) - *(float *)(iVar8 + 0x3c);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          fVar5 = fVar2;
          if (fVar2 < fVar3) {
            fVar5 = fVar3;
          }
          if ((fVar4 <= fVar5) && (fVar4 = fVar2, fVar2 < fVar3)) {
            fVar4 = fVar3;
          }
          if (*(float *)(iVar9 + 0x40) <= fVar4) {
            fVar2 = *(float *)(iVar9 + 0x44);
            if (fVar4 <= fVar2) {
              *(float *)(iVar8 + 0x1c) = (fVar4 - fVar2) / (fVar2 - *(float *)(iVar9 + 0x40));
            }
            else {
              *(undefined4 *)(iVar8 + 0x1c) = 0;
            }
            FUN_8015f218(iVar8);
            FUN_80090a20(*(undefined4 *)(iVar8 + 0xe4),(int)*(float *)(iVar9 + 0x28),
                         (int)*(float *)(iVar9 + 0x2c));
            *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + *(int *)(iVar9 + 0x30);
            *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + *(int *)(iVar9 + 0x34);
            *(int *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) + *(int *)(iVar9 + 0x38);
            iVar9 = FUN_8015e600(iVar8);
            if (iVar9 == 0) {
              FUN_801e5df0(iVar8);
            }
          }
        }
        else {
          if (*(int *)(iVar8 + 0x1bc) != 0) {
            FUN_80222964();
          }
          *(undefined4 *)(iVar8 + 0x20c) = 1;
          *(undefined1 *)(param_1 + 0x19) = 2;
        }
      }
    }
    else if (bVar1 == 0xff) {
      if ((*(int *)(iVar8 + 0x20c) != 0) && (*(int *)(iVar8 + 0x1bc) != 0)) {
        FUN_802229f8();
      }
      if (*(int *)(iVar8 + 0x100) != 0) {
        FUN_802275a4(*(int *)(iVar8 + 0x100),0);
      }
      FUN_8015ebf4(iVar8);
      FUN_80100b74(param_1);
    }
    FUN_801ca8d8();
  }
  return;
}

/* 800d8924 FUN_800d8924 - 104 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d8924(int param_1)

{
  undefined1 local_38 [12];
  uint local_2c [8];

  local_2c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_2c[1] = 0;
  local_2c[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_2c,local_38);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_2c);
  FUN_800d8990();
  return;
}

/* 800d898c thunk_FUN_800d8e00 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800d8e00(void)

{
  return;
}

/* 800d8990 FUN_800d8990 - 1136 bytes, called from 1 place: FUN_800d8924
 *   Text it uses: "fldGeneralAR Option Num Error"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c14c3d4.
 */
void FUN_800d8990(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_0000001c;
  double in_stack_00000020;
  double in_stack_00000028;

  if (**(int **)(unaff_r30 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
    if ((*(char *)(unaff_r29 + 0x19) != -1) && (DAT_803473a8 == 0)) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r29 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc5098000;
  FUN_80299188();
  bVar1 = *(byte *)(unaff_r29 + 0x19);
  if (bVar1 == 2) {
    uVar6 = *(uint *)(unaff_r31 + 0x3c);
    if ((uVar6 == 0xffffffff) ||
       (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
       (int)(-uVar6 | uVar6) < 0)) {
      if (*(int *)(unaff_r30 + 0x1bc) != 0) {
        FUN_802229f8();
      }
      *(undefined4 *)(unaff_r30 + 0x20c) = 0;
      *(undefined1 *)(unaff_r29 + 0x19) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(unaff_r30 + 0x1ec) = 1;
      if (**(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x10) != 0x11) {
        debug_printf_removed("fldGeneralAR Option Num Error");
      }
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_80227810();
      }
      *(undefined4 *)(unaff_r30 + 0xc) = 0xc4898000;
      *(undefined4 *)(unaff_r30 + 0x10) = 0xc4960000;
      *(undefined4 *)(unaff_r30 + 8) = *(undefined4 *)(unaff_r31 + 0x24);
      *(float *)(unaff_r30 + 0x38) = *(float *)(unaff_r30 + 0x38) - uStack00000008;
      *(float *)(unaff_r30 + 0x40) = *(float *)(unaff_r30 + 0x40) - in_stack_00000010;
      *(undefined4 *)(unaff_r30 + 0x104) = *(undefined4 *)(unaff_r30 + 0x38);
      *(undefined4 *)(unaff_r30 + 0x108) = *(undefined4 *)(unaff_r30 + 0x3c);
      *(undefined4 *)(unaff_r30 + 0x10c) = *(undefined4 *)(unaff_r30 + 0x40);
      FUN_8015ed90(unaff_r29);
      piVar4 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x1c);
      if (*piVar4 < 2) {
        iVar5 = 0;
      }
      else {
        iVar5 = piVar4[2];
      }
      *(int *)(unaff_r30 + 0xec) = iVar5;
      *(undefined1 *)(unaff_r29 + 0x19) = 1;
      *(undefined4 *)(unaff_r29 + 0x20) = 0xc66a6000;
    }
    else {
      uVar6 = *(uint *)(unaff_r31 + 0x3c);
      if ((uVar6 == 0xffffffff) ||
         (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
         (int)(-uVar6 | uVar6) < 0)) {
        FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
        in_stack_00000020 = (double)CONCAT44(0x43300000,in_stack_00000014 ^ 0x80000000);
        *(float *)(unaff_r30 + 0x38) =
             -((float)(in_stack_00000020 - 4503601774854144.0) * 2400.0 -
              (*(float *)(unaff_r30 + 0x104) + uStack00000008));
        *(undefined4 *)(unaff_r30 + 0x3c) = *(undefined4 *)(unaff_r30 + 0x108);
        in_stack_00000028 = (double)CONCAT44(0x43300000,in_stack_0000001c ^ 0x80000000);
        *(float *)(unaff_r30 + 0x40) =
             -((float)(in_stack_00000028 - 4503601774854144.0) * 2400.0 -
              (*(float *)(unaff_r30 + 0x10c) + in_stack_00000010));
        uStack00000008 = *(float *)(DAT_80347450 + 0x38) - *(float *)(unaff_r30 + 0x38);
        if (uStack00000008 < 0.0) {
          uStack00000008 = -uStack00000008;
        }
        in_stack_00000010 = *(float *)(DAT_80347450 + 0x40) - *(float *)(unaff_r30 + 0x40);
        if (in_stack_00000010 < 0.0) {
          in_stack_00000010 = -in_stack_00000010;
        }
        if (16800.0 - uStack00000008 <= uStack00000008) {
          uStack00000008 = 16800.0 - uStack00000008;
        }
        if (14400.0 - in_stack_00000010 <= in_stack_00000010) {
          in_stack_00000010 = 14400.0 - in_stack_00000010;
        }
        in_stack_0000000c = *(float *)(DAT_80347450 + 0x3c) - *(float *)(unaff_r30 + 0x3c);
        if (in_stack_0000000c < 0.0) {
          in_stack_0000000c = -in_stack_0000000c;
        }
        fVar2 = in_stack_00000010;
        if (in_stack_00000010 < in_stack_0000000c) {
          fVar2 = in_stack_0000000c;
        }
        fVar3 = uStack00000008;
        if ((uStack00000008 <= fVar2) &&
           (fVar3 = in_stack_00000010, in_stack_00000010 < in_stack_0000000c)) {
          fVar3 = in_stack_0000000c;
        }
        fVar2 = *(float *)(unaff_r31 + 0x40);
        if (fVar2 <= fVar3) {
          if (*(float *)(unaff_r31 + 0x44) < fVar3) goto LAB_800d8dfc;
          *(float *)(unaff_r30 + 0x1c) = (fVar2 - fVar3) / (*(float *)(unaff_r31 + 0x44) - fVar2);
        }
        else {
          *(undefined4 *)(unaff_r30 + 0x1c) = 0x3a83126f;
        }
        FUN_8015f218(unaff_r30);
        in_stack_00000028 = (double)(longlong)(int)*(float *)(unaff_r31 + 0x28);
        in_stack_00000020 = (double)(longlong)(int)*(float *)(unaff_r31 + 0x2c);
        FUN_80090a20(*(undefined4 *)(unaff_r30 + 0xe4),(int)*(float *)(unaff_r31 + 0x28),
                     (int)*(float *)(unaff_r31 + 0x2c));
        *(int *)(unaff_r30 + 0x44) = *(int *)(unaff_r30 + 0x44) + *(int *)(unaff_r31 + 0x30);
        *(int *)(unaff_r30 + 0x48) = *(int *)(unaff_r30 + 0x48) + *(int *)(unaff_r31 + 0x34);
        *(int *)(unaff_r30 + 0x4c) = *(int *)(unaff_r30 + 0x4c) + *(int *)(unaff_r31 + 0x38);
        iVar5 = FUN_8015e600(unaff_r30);
        if (iVar5 == 0) {
          FUN_801e5df0(unaff_r30);
        }
      }
      else {
        if (*(int *)(unaff_r30 + 0x1bc) != 0) {
          FUN_80222964();
        }
        *(undefined4 *)(unaff_r30 + 0x20c) = 1;
        *(undefined1 *)(unaff_r29 + 0x19) = 2;
      }
    }
  }
  else if (bVar1 == 0xff) {
    if ((*(int *)(unaff_r30 + 0x20c) != 0) && (*(int *)(unaff_r30 + 0x1bc) != 0)) {
      FUN_802229f8();
    }
    if (*(char *)(unaff_r30 + 0x1ec) != '\0') {
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_802275a4(*(int *)(unaff_r30 + 0x100),0);
      }
      FUN_8015ebf4(unaff_r30);
    }
    FUN_80100b74(unaff_r29);
  }
LAB_800d8dfc:
  FUN_801ca8d8();
  return;
}

/* 800d8e00 FUN_800d8e00 - 28 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800d8e00(void)

{
  return;
}

/* 800d8e1c FUN_800d8e1c - 104 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d8e1c(int param_1)

{
  undefined1 local_3c [12];
  uint local_30 [9];

  local_30[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_30[1] = 0;
  local_30[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_30,local_3c);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_30);
  FUN_800d8e88();
  return;
}

/* 800d8e84 thunk_FUN_800d9330 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800d9330(void)

{
  return;
}

/* 800d8e88 FUN_800d8e88 - 1192 bytes, called from 1 place: FUN_800d8e1c
 *   Text it uses: "fldGeneralAlpha Option Num Error"
 *   Uses: debug_printf_removed, matrix_transform_point.
 */
void FUN_800d8e88(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_00000010;
  undefined4 uStack00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000028;
  double in_stack_00000030;
  double in_stack_00000038;

  if (**(int **)(unaff_r30 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
    if ((*(char *)(unaff_r29 + 0x19) != -1) && (DAT_803473a8 == 0)) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r29 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar1 = *(byte *)(unaff_r29 + 0x19);
  if (bVar1 == 2) {
    uVar6 = *(uint *)(unaff_r31 + 0x3c);
    if ((uVar6 == 0xffffffff) ||
       (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
       (int)(-uVar6 | uVar6) < 0)) {
      if (*(int *)(unaff_r30 + 0x1bc) != 0) {
        FUN_802229f8();
      }
      *(undefined4 *)(unaff_r30 + 0x20c) = 0;
      *(undefined1 *)(unaff_r29 + 0x19) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(unaff_r30 + 0x1ec) = 1;
      if (**(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x10) != 0x11) {
        debug_printf_removed("fldGeneralAlpha Option Num Error");
      }
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_80227810();
      }
      *(undefined4 *)(unaff_r30 + 0xc) = 0xc4898000;
      *(undefined4 *)(unaff_r30 + 0x10) = 0xc4960000;
      *(undefined4 *)(unaff_r30 + 8) = *(undefined4 *)(unaff_r31 + 0x24);
      *(float *)(unaff_r30 + 0x38) = *(float *)(unaff_r30 + 0x38) - uStack00000014;
      *(float *)(unaff_r30 + 0x40) = *(float *)(unaff_r30 + 0x40) - in_stack_0000001c;
      *(undefined4 *)(unaff_r30 + 0x104) = *(undefined4 *)(unaff_r30 + 0x38);
      *(undefined4 *)(unaff_r30 + 0x108) = *(undefined4 *)(unaff_r30 + 0x3c);
      *(undefined4 *)(unaff_r30 + 0x10c) = *(undefined4 *)(unaff_r30 + 0x40);
      FUN_8015ed90(unaff_r29);
      piVar4 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x1c);
      if (*piVar4 < 2) {
        iVar5 = 0;
      }
      else {
        iVar5 = piVar4[2];
      }
      *(int *)(unaff_r30 + 0xec) = iVar5;
      iVar5 = *(int *)(*(int *)(unaff_r30 + 0x1c8) + 0x10);
      *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 1;
      *(undefined4 *)(unaff_r29 + 0x20) = 0xc47a0000;
      *(undefined1 *)(unaff_r29 + 0x19) = 1;
    }
    else {
      uVar6 = *(uint *)(unaff_r31 + 0x3c);
      if ((uVar6 == 0xffffffff) ||
         (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
         (int)(-uVar6 | uVar6) < 0)) {
        FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000014);
        in_stack_00000030 = (double)CONCAT44(0x43300000,in_stack_00000020 ^ 0x80000000);
        *(float *)(unaff_r30 + 0x38) =
             -((float)(in_stack_00000030 - 4503601774854144.0) * 2400.0 -
              (*(float *)(unaff_r30 + 0x104) + uStack00000014));
        *(undefined4 *)(unaff_r30 + 0x3c) = *(undefined4 *)(unaff_r30 + 0x108);
        in_stack_00000038 = (double)CONCAT44(0x43300000,in_stack_00000028 ^ 0x80000000);
        *(float *)(unaff_r30 + 0x40) =
             -((float)(in_stack_00000038 - 4503601774854144.0) * 2400.0 -
              (*(float *)(unaff_r30 + 0x10c) + in_stack_0000001c));
        FUN_8015f218(unaff_r30);
        uStack00000014 = *(float *)(DAT_80347450 + 0x38) - *(float *)(unaff_r30 + 0x38);
        if (uStack00000014 < 0.0) {
          uStack00000014 = -uStack00000014;
        }
        in_stack_0000001c = *(float *)(DAT_80347450 + 0x40) - *(float *)(unaff_r30 + 0x40);
        if (in_stack_0000001c < 0.0) {
          in_stack_0000001c = -in_stack_0000001c;
        }
        if (16800.0 - uStack00000014 <= uStack00000014) {
          uStack00000014 = 16800.0 - uStack00000014;
        }
        if (14400.0 - in_stack_0000001c <= in_stack_0000001c) {
          in_stack_0000001c = 14400.0 - in_stack_0000001c;
        }
        in_stack_00000018 = *(float *)(DAT_80347450 + 0x3c) - *(float *)(unaff_r30 + 0x3c);
        if (in_stack_00000018 < 0.0) {
          in_stack_00000018 = -in_stack_00000018;
        }
        fVar2 = in_stack_0000001c;
        if (in_stack_0000001c < in_stack_00000018) {
          fVar2 = in_stack_00000018;
        }
        fVar3 = uStack00000014;
        if ((uStack00000014 <= fVar2) &&
           (fVar3 = in_stack_0000001c, in_stack_0000001c < in_stack_00000018)) {
          fVar3 = in_stack_00000018;
        }
        if (*(float *)(unaff_r31 + 0x40) <= fVar3) {
          fVar2 = *(float *)(unaff_r31 + 0x44);
          if (fVar3 <= fVar2) {
            *(float *)(unaff_r30 + 0x1c) = (fVar3 - fVar2) / (fVar2 - *(float *)(unaff_r31 + 0x40));
          }
          else {
            *(undefined4 *)(unaff_r30 + 0x1c) = 0;
          }
          in_stack_00000038 = (double)(longlong)(int)*(float *)(unaff_r31 + 0x28);
          in_stack_00000030 = (double)(longlong)(int)*(float *)(unaff_r31 + 0x2c);
          FUN_80090a20(*(undefined4 *)(unaff_r30 + 0xe4),(int)*(float *)(unaff_r31 + 0x28),
                       (int)*(float *)(unaff_r31 + 0x2c));
          *(int *)(unaff_r30 + 0x44) = *(int *)(unaff_r30 + 0x44) + *(int *)(unaff_r31 + 0x30);
          *(int *)(unaff_r30 + 0x48) = *(int *)(unaff_r30 + 0x48) + *(int *)(unaff_r31 + 0x34);
          *(int *)(unaff_r30 + 0x4c) = *(int *)(unaff_r30 + 0x4c) + *(int *)(unaff_r31 + 0x38);
          iVar5 = FUN_8015e600(unaff_r30);
          if (iVar5 == 0) {
            FUN_801e5df0(unaff_r30);
          }
          matrix_transform_point(0,unaff_r30 + 0x38,&uStack00000008);
          *(float *)(unaff_r29 + 0x20) = in_stack_00000010 * 0.00390625 + -1000.0;
        }
      }
      else {
        if (*(int *)(unaff_r30 + 0x1bc) != 0) {
          FUN_80222964();
        }
        *(undefined4 *)(unaff_r30 + 0x20c) = 1;
        *(undefined1 *)(unaff_r29 + 0x19) = 2;
      }
    }
  }
  else if (bVar1 == 0xff) {
    if ((*(int *)(unaff_r30 + 0x20c) != 0) && (*(int *)(unaff_r30 + 0x1bc) != 0)) {
      FUN_802229f8();
    }
    if (*(char *)(unaff_r30 + 0x1ec) != '\0') {
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_802275a4(*(int *)(unaff_r30 + 0x100),0);
      }
      FUN_8015ebf4(unaff_r30);
    }
    FUN_80100b74(unaff_r29);
  }
  FUN_801ca8d8();
  return;
}

/* 800d9330 FUN_800d9330 - 28 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800d9330(void)

{
  return;
}

/* 800d934c FUN_800d934c - 104 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d934c(int param_1)

{
  undefined1 local_4c [12];
  uint local_40 [13];

  local_40[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_40[1] = 0;
  local_40[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_40,local_4c);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_40);
  FUN_800d93b8();
  return;
}

/* 800d93b4 thunk_FUN_800d9998 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800d9998(void)

{
  return;
}

/* 800d93b8 FUN_800d93b8 - 1504 bytes, called from 1 place: FUN_800d934c
 *   Text it uses: "fldGeneral Option Num Error"
 *   Uses: debug_printf_removed, matrix_transform_point.
 *   Same function in the Dreamcast version: FUN_8c14b83c.
 */
void FUN_800d93b8(void)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 uStack00000008;
  float in_stack_00000010;
  undefined4 uStack00000014;
  float in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  uint in_stack_0000003c;
  longlong in_stack_00000040;
  longlong in_stack_00000048;

  if (**(int **)(unaff_r30 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r29 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar1 = *(byte *)(unaff_r29 + 0x19);
  if (bVar1 == 2) {
    uVar6 = *(uint *)(unaff_r31 + 0x3c);
    if ((uVar6 == 0xffffffff) ||
       (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
       (int)(-uVar6 | uVar6) < 0)) {
      if (*(int *)(unaff_r30 + 0x1bc) != 0) {
        FUN_802229f8();
      }
      *(undefined4 *)(unaff_r30 + 0x20c) = 0;
      *(undefined1 *)(unaff_r29 + 0x19) = 1;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(unaff_r30 + 0x1ec) = 1;
      if (**(uint **)(*(int *)(unaff_r30 + 0x1c8) + 0x10) < 0xf) {
        debug_printf_removed("fldGeneral Option Num Error");
      }
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_80227810();
      }
      *(undefined4 *)(unaff_r30 + 0xc) = 0xc4898000;
      *(undefined4 *)(unaff_r30 + 0x10) = 0xc4960000;
      *(undefined4 *)(unaff_r30 + 8) = *(undefined4 *)(unaff_r31 + 0x24);
      *(float *)(unaff_r30 + 0x38) = *(float *)(unaff_r30 + 0x38) - uStack00000014;
      *(float *)(unaff_r30 + 0x40) = *(float *)(unaff_r30 + 0x40) - in_stack_0000001c;
      *(undefined4 *)(unaff_r30 + 0x104) = *(undefined4 *)(unaff_r30 + 0x38);
      *(undefined4 *)(unaff_r30 + 0x108) = *(undefined4 *)(unaff_r30 + 0x3c);
      *(undefined4 *)(unaff_r30 + 0x10c) = *(undefined4 *)(unaff_r30 + 0x40);
      FUN_8015ed90(unaff_r29);
      piVar5 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x1c);
      if (*piVar5 < 2) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar5[2];
      }
      *(int *)(unaff_r30 + 0xec) = iVar4;
      piVar5 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x10);
      if (*piVar5 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar5[4];
      }
      if (*piVar5 < 5) {
        uVar6 = 0;
      }
      else {
        uVar6 = piVar5[5];
      }
      if ((uVar6 & 4) == 0) {
        if (iVar4 < 1) {
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_r29 + 0x20) = 0xc47c8000;
          }
        }
        else {
          in_stack_00000034 = -iVar4 ^ 0x80000000;
          in_stack_00000030 = 0x43300000;
          *(float *)(unaff_r29 + 0x20) =
               (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0);
        }
      }
      else {
        if (DAT_80311984 <= 160.0) {
          uVar2 = 0xc3820000;
        }
        else {
          uVar2 = 0xc37a0000;
        }
        *(undefined4 *)(unaff_r29 + 0x20) = uVar2;
      }
      *(ushort *)(unaff_r30 + 0x176) = *(ushort *)(unaff_r30 + 0x176) | 0x2000;
      piVar5 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x10);
      if (*piVar5 < 5) {
        uVar6 = 0;
      }
      else {
        uVar6 = piVar5[5];
      }
      *(uint *)(unaff_r30 + 0x2c) = uVar6 >> 5 & 1 ^ 1;
      *(undefined1 *)(unaff_r29 + 0x19) = 1;
    }
    else {
      uVar6 = *(uint *)(unaff_r31 + 0x3c);
      if ((uVar6 == 0xffffffff) ||
         (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
         (int)(-uVar6 | uVar6) < 0)) {
        FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000014);
        in_stack_00000030 = 0x43300000;
        in_stack_00000034 = in_stack_00000020 ^ 0x80000000;
        in_stack_00000038 = 0x43300000;
        *(float *)(unaff_r30 + 0x38) =
             -((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) * 2400.0
              - (*(float *)(unaff_r30 + 0x104) + uStack00000014));
        *(undefined4 *)(unaff_r30 + 0x3c) = *(undefined4 *)(unaff_r30 + 0x108);
        in_stack_0000003c = in_stack_00000028 ^ 0x80000000;
        *(float *)(unaff_r30 + 0x40) =
             -((float)((double)CONCAT44(0x43300000,in_stack_0000003c) - 4503601774854144.0) * 2400.0
              - (*(float *)(unaff_r30 + 0x10c) + in_stack_0000001c));
        FUN_8015f218(unaff_r30);
        in_stack_00000040 = (longlong)(int)*(float *)(unaff_r31 + 0x28);
        in_stack_00000048 = (longlong)(int)*(float *)(unaff_r31 + 0x2c);
        FUN_80090a20(*(undefined4 *)(unaff_r30 + 0xe4),(int)*(float *)(unaff_r31 + 0x28),
                     (int)*(float *)(unaff_r31 + 0x2c));
        *(int *)(unaff_r30 + 0x44) = *(int *)(unaff_r30 + 0x44) + *(int *)(unaff_r31 + 0x30);
        *(int *)(unaff_r30 + 0x48) = *(int *)(unaff_r30 + 0x48) + *(int *)(unaff_r31 + 0x34);
        *(int *)(unaff_r30 + 0x4c) = *(int *)(unaff_r30 + 0x4c) + *(int *)(unaff_r31 + 0x38);
        if (2 < *(int *)(*(int *)(*(int *)(unaff_r30 + 0x1c8) + 0x10) + 0x10)) {
          dVar8 = (double)(*(float *)(unaff_r30 + 0x38) - *(float *)(DAT_80347450 + 0x38));
          if (dVar8 < 0.0) {
            dVar8 = -dVar8;
          }
          dVar10 = (double)(*(float *)(unaff_r30 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
          if (dVar10 < 0.0) {
            dVar10 = -dVar10;
          }
          dVar9 = (double)(*(float *)(unaff_r30 + 0x40) - *(float *)(DAT_80347450 + 0x40));
          if (dVar9 < 0.0) {
            dVar9 = -dVar9;
          }
          if ((double)(float)(16800.0 - dVar8) <= dVar8) {
            dVar8 = (double)(float)(16800.0 - dVar8);
          }
          if ((double)(float)(14400.0 - dVar9) <= dVar9) {
            dVar9 = (double)(float)(14400.0 - dVar9);
          }
          if (dVar10 <= dVar9) {
            dVar7 = dVar9;
          }
          else {
            dVar7 = dVar10;
          }
          if (dVar8 <= dVar7) {
            if (dVar10 <= dVar9) {
              dVar8 = dVar9;
            }
            else {
              dVar8 = dVar10;
            }
          }
          FUN_800fef9c(dVar8);
        }
        iVar4 = FUN_8015e600(unaff_r30);
        if (iVar4 == 0) {
          uVar3 = *(ushort *)(unaff_r30 + 0x17a) & 0xfffe;
          if (uVar3 == 0x3a6) {
            if ((-3400.0 < *(float *)(DAT_80347450 + 0x38)) ||
               (*(float *)(DAT_80347450 + 0x40) < -2200.0)) goto LAB_800d9994;
          }
          else if ((uVar3 == 0x3a4) &&
                  ((*(float *)(DAT_80347450 + 0x38) < -3580.0 ||
                   (*(float *)(DAT_80347450 + 0x40) < -3400.0)))) goto LAB_800d9994;
          FUN_801e5df0(unaff_r30);
        }
        piVar5 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x10);
        if (*piVar5 < 5) {
          uVar6 = 0;
        }
        else {
          uVar6 = piVar5[5];
        }
        if ((uVar6 & 4) == 0) {
          if (*piVar5 < 4) {
            iVar4 = 0;
          }
          else {
            iVar4 = piVar5[4];
          }
          if (iVar4 == 0) {
            matrix_transform_point(0,unaff_r30 + 0x38,&uStack00000008);
            *(float *)(unaff_r29 + 0x20) = in_stack_00000010 * 0.00390625 + -1010.0;
          }
        }
        else {
          if (DAT_80311984 <= 160.0) {
            uVar2 = 0xc3820000;
          }
          else {
            uVar2 = 0xc37a0000;
          }
          *(undefined4 *)(unaff_r29 + 0x20) = uVar2;
        }
      }
      else {
        if (*(int *)(unaff_r30 + 0x1bc) != 0) {
          FUN_80222964();
        }
        *(undefined4 *)(unaff_r30 + 0x20c) = 1;
        *(undefined1 *)(unaff_r29 + 0x19) = 2;
      }
    }
  }
  else if (bVar1 == 0xff) {
    if ((*(int *)(unaff_r30 + 0x20c) != 0) && (*(int *)(unaff_r30 + 0x1bc) != 0)) {
      FUN_802229f8();
    }
    if (*(char *)(unaff_r30 + 0x1ec) != '\0') {
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_802275a4(*(int *)(unaff_r30 + 0x100),0);
      }
      FUN_8015ebf4(unaff_r30);
    }
    FUN_80100b74(unaff_r29);
  }
LAB_800d9994:
  FUN_801ca8d8();
  return;
}

/* 800d9998 FUN_800d9998 - 28 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800d9998(void)

{
  return;
}

/* 800d99b4 FUN_800d99b4 - 492 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d99b4(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  cVar1 = *(char *)(param_1 + 0x19);
  iVar6 = *(int *)(param_1 + 0x24);
  if (cVar1 == '\x01') {
    iVar5 = *(int *)(iVar6 + 0x1b4);
    if (((iVar5 != 0) && (FUN_802234d4(iVar5), *(int *)(iVar6 + 0x25c) != 0)) &&
       ((FUN_80223628(iVar6 + 0x38,iVar6 + 0x38),
        *(float *)(iVar6 + 0x38) != *(float *)(iVar5 + 0x30) ||
        ((*(float *)(iVar6 + 0x3c) != *(float *)(iVar5 + 0x34) ||
         (*(float *)(iVar6 + 0x40) != *(float *)(iVar5 + 0x38))))))) {
      *(ushort *)(iVar5 + 6) = *(ushort *)(iVar5 + 6) | 1;
    }
    if ((*(int *)(iVar6 + 0xe4) != 0) && (iVar5 = FUN_800d2924(iVar6), iVar5 != 0)) {
      FUN_801e5df0(iVar6);
    }
  }
  else if ((cVar1 == '\0') || (cVar1 == -2)) {
    FUN_800c3518(iVar6);
    iVar5 = *(int *)(iVar6 + 0x1c8);
    if (iVar5 != 0) {
      iVar3 = FUN_80225b74(0xffff,*(uint *)(iVar5 + 4) & 0xffff);
      *(int *)(iVar6 + 0x1b4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar6 + 0x38;
        *(int *)(iVar3 + 0x24) = iVar6 + 0x44;
        FUN_802233ec();
      }
      if (0 < **(int **)(iVar5 + 0x10)) {
        uVar2 = (*(int **)(iVar5 + 0x10))[1];
        if ((int)uVar2 < 0) {
          *(undefined4 *)(iVar6 + 0x25c) = 0;
        }
        else {
          uVar4 = FUN_80225b74(0xffff,uVar2 & 0xffff);
          *(undefined4 *)(iVar6 + 0x25c) = uVar4;
        }
      }
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  else {
    if ((*(int *)(iVar6 + 0x1c8) != 0) &&
       (iVar5 = FUN_80225b74(0xffff,*(uint *)(*(int *)(iVar6 + 0x1c8) + 4) & 0xffff), iVar5 != 0)) {
      if (*(int *)(iVar5 + 0x1c) == iVar6 + 0x38) {
        *(int *)(iVar5 + 0x1c) = iVar5 + 0x30;
      }
      if (*(int *)(iVar5 + 0x24) == iVar6 + 0x44) {
        *(int *)(iVar5 + 0x24) = iVar5 + 0x48;
      }
    }
    FUN_800c3428(param_1);
  }
  return;
}

/* 800d9ba0 FUN_800d9ba0 - 92 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d9ba0(int param_1)

{
  undefined1 local_38 [12];
  uint local_2c [9];

  local_2c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_2c[1] = 0;
  local_2c[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_2c,local_38);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_2c);
  FUN_800d9c00();
  return;
}

/* 800d9bfc thunk_FUN_800d9de8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800d9de8(void)

{
  return;
}

/* 800d9c00 FUN_800d9c00 - 488 bytes, called from 1 place: FUN_800d9ba0 */
void FUN_800d9c00(void)

{
  byte bVar1;
  int iVar2;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;

  if (**(int **)(unaff_r31 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r30 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(unaff_r30 + 0x19);
  if (bVar1 == 2) {
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
    in_stack_00000028 = 0x43300000;
    in_stack_0000002c = in_stack_00000014 ^ 0x80000000;
    in_stack_00000020 = 0x43300000;
    *(float *)(unaff_r31 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x104) + uStack00000008));
    *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
    in_stack_00000024 = in_stack_0000001c ^ 0x80000000;
    *(float *)(unaff_r31 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x10c) + in_stack_00000010));
    FUN_800e126c(unaff_r31);
    if (DAT_8030e714 != 1) {
      DAT_80347444 = 0;
      *(char *)(unaff_r30 + 0x19) = *(char *)(unaff_r30 + 0x19) + -1;
      FUN_800d9de8();
      return;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(float *)(unaff_r31 + 0x104) = *(float *)(unaff_r31 + 0x38) - uStack00000008;
      *(undefined4 *)(unaff_r31 + 0x108) = *(undefined4 *)(unaff_r31 + 0x3c);
      *(float *)(unaff_r31 + 0x10c) = *(float *)(unaff_r31 + 0x40) - in_stack_00000010;
      *(undefined4 *)(unaff_r30 + 0x20) = 0xbfa66666;
      *(char *)(unaff_r30 + 0x19) = *(char *)(unaff_r30 + 0x19) + '\x01';
      FUN_800d9de8();
      return;
    }
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
    in_stack_00000020 = 0x43300000;
    in_stack_00000024 = in_stack_00000014 ^ 0x80000000;
    in_stack_00000028 = 0x43300000;
    *(float *)(unaff_r31 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x104) + uStack00000008));
    *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
    in_stack_0000002c = in_stack_0000001c ^ 0x80000000;
    *(float *)(unaff_r31 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x10c) + in_stack_00000010));
    iVar2 = FUN_800e126c(unaff_r31);
    if (iVar2 != 0) {
      *(char *)(unaff_r30 + 0x19) = *(char *)(unaff_r30 + 0x19) + '\x01';
      FUN_800d9de8();
      return;
    }
  }
  else {
    if (bVar1 != 0xff) {
      FUN_800d9de8();
      return;
    }
    FUN_80100b74(unaff_r30);
  }
  return;
}

/* 800d9de8 FUN_800d9de8 - 24 bytes, called from 5 places: FUN_800d9c00
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800d9de8(void)

{
  return;
}

/* 800d9e00 FUN_800d9e00 - 92 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800d9e00(int param_1)

{
  undefined1 local_38 [12];
  uint local_2c [9];

  local_2c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_2c[1] = 0;
  local_2c[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_2c,local_38);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_2c);
  FUN_800d9e60();
  return;
}

/* 800d9e5c thunk_FUN_800d9ff8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800d9ff8(void)

{
  return;
}

/* 800d9e60 FUN_800d9e60 - 408 bytes, called from 1 place: FUN_800d9e00 */
void FUN_800d9e60(void)

{
  char cVar1;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;

  if (**(int **)(unaff_r31 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r30 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  if (DAT_80346da0 == 0) {
    if (((DAT_8034740c & 0x7f00) == 0xd00) && (*(char *)(unaff_r30 + 0x19) != -1)) {
      FUN_800da010(unaff_r30);
      DAT_80346da0 = 0xf;
    }
  }
  else {
    DAT_80346da0 = DAT_80346da0 + -1;
  }
  cVar1 = *(char *)(unaff_r30 + 0x19);
  if (cVar1 == -1) {
    FUN_800b2c1c(unaff_r30);
  }
  else if ((cVar1 == -1) || (cVar1 != '\0')) {
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
    in_stack_00000020 = 0x43300000;
    in_stack_00000024 = in_stack_00000014 ^ 0x80000000;
    in_stack_00000028 = 0x43300000;
    *(float *)(unaff_r31 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x104) + uStack00000008));
    *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
    in_stack_0000002c = in_stack_0000001c ^ 0x80000000;
    *(float *)(unaff_r31 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x10c) + in_stack_00000010));
    FUN_800b2c1c(unaff_r30);
  }
  else {
    *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) - uStack00000008;
    *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) - in_stack_00000010;
    *(undefined4 *)(unaff_r31 + 0x104) = *(undefined4 *)(unaff_r31 + 0x38);
    *(undefined4 *)(unaff_r31 + 0x108) = *(undefined4 *)(unaff_r31 + 0x3c);
    *(undefined4 *)(unaff_r31 + 0x10c) = *(undefined4 *)(unaff_r31 + 0x40);
    *(undefined4 *)(unaff_r31 + 0xc) = 0xc4480000;
    *(undefined4 *)(unaff_r31 + 0x10) = 0xc4960000;
    FUN_800b2c1c(unaff_r30);
    FUN_800b2da0(unaff_r31,0xff40d060);
  }
  FUN_801ca8d8();
  return;
}

/* 800d9ff8 FUN_800d9ff8 - 24 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800d9ff8(void)

{
  return;
}

/* 800da010 FUN_800da010 - 1364 bytes, called from 1 place: FUN_800d9e60
 *   Uses: sqrt_, cos_angle.
 */
void FUN_800da010(undefined4 param_1)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 local_88;

  if ((DAT_80346c30 != 0) && (DAT_80310c04 = DAT_80310c04 | 8, (DAT_80310c78 & 0x200) == 0)) {
    FUN_80217ff4(8,5,0xb);
    bVar2 = false;
    dVar14 = (double)(*(float *)(DAT_80347450 + 0x40) - 600.0);
    dVar13 = (double)(*(float *)(DAT_80347450 + 0x38) - 1800.0);
    fVar1 = *(float *)(DAT_80347450 + 0x3c) + 40.0;
    if ((dVar14 == 0.0) && (dVar13 == 0.0)) {
      bVar2 = true;
    }
    if (bVar2) {
      uVar11 = 0;
    }
    else {
      dVar12 = (double)FUN_802629b0(dVar13,dVar14);
      uVar11 = (uint)((float)dVar12 * 10430.378);
    }
    dVar13 = (double)sqrt_((double)(float)(dVar13 * dVar13 + (double)(float)(dVar14 * dVar14)
                                                 ));
    if (430.0 <= dVar13) {
      if (270.0 <= fVar1) {
        iVar10 = 7;
      }
      else {
        iVar10 = 0xc;
        do {
          if (fVar1 < 37.5) break;
          dVar13 = (double)cos_angle((0xb - iVar10) * 0x555);
          iVar10 = iVar10 + -1;
          fVar1 = fVar1 - (float)(dVar13 * 54.0);
        } while (0 < iVar10);
      }
    }
    else {
      iVar10 = 0;
      iVar8 = 0;
      do {
        if (dVar13 < 37.5) break;
        dVar14 = (double)cos_angle(iVar8);
        iVar10 = iVar10 + 1;
        dVar13 = -(double)(float)(dVar14 * 70.0 - dVar13);
        iVar8 = iVar8 + 0x555;
      } while (iVar10 < 0xc);
    }
    uVar3 = 1;
    if (0 < iVar10 * 6) {
      uVar3 = iVar10 * 6;
    }
    if ((int)uVar11 < 1) {
      fVar1 = ((float)((double)CONCAT44(0x43300000,uVar11 + 0x10000 ^ 0x80000000) -
                      4503601774854144.0) / 65536.0) *
              (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    }
    else {
      local_88 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
      fVar1 = ((float)(local_88 - 4503601774854144.0) / 65536.0) *
              (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    }
    iVar8 = (int)fVar1;
    if (iVar10 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 1;
      iVar7 = 1;
      if (1 < iVar10) {
        if (8 < iVar10 + -1) {
          iVar9 = 6;
          uVar11 = iVar10 - 2U >> 3;
          if (1 < iVar10 + -8) {
            do {
              iVar5 = iVar7 * 0x2a;
              iVar6 = iVar6 + iVar9;
              iVar9 = iVar9 + 0x30;
              iVar7 = iVar7 + 8;
              iVar6 = iVar6 + iVar5 + 0xa8;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        iVar9 = iVar10 - iVar7;
        iVar5 = iVar7 * 6;
        if (iVar7 < iVar10) {
          do {
            iVar6 = iVar6 + iVar5;
            iVar5 = iVar5 + 6;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
    }
    for (; 0 < iVar8; iVar8 = iVar8 + -1) {
      if (iVar10 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar9 = 1;
        if (0 < iVar10) {
          if (8 < iVar10) {
            iVar5 = 6;
            uVar11 = iVar10 - 1U >> 3;
            if (0 < iVar10 + -8) {
              do {
                iVar4 = iVar9 * 0x2a;
                iVar7 = iVar7 + iVar5;
                iVar5 = iVar5 + 0x30;
                iVar9 = iVar9 + 8;
                iVar7 = iVar7 + iVar4 + 0xa8;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          iVar5 = (iVar10 + 1) - iVar9;
          iVar4 = iVar9 * 6;
          if (iVar9 <= iVar10) {
            do {
              iVar7 = iVar7 + iVar4;
              iVar4 = iVar4 + 6;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
      }
      if (iVar6 == iVar7) {
        if (iVar10 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
          iVar7 = 1;
          if (1 < iVar10) {
            if (8 < iVar10 + -1) {
              iVar9 = 6;
              uVar11 = iVar10 - 2U >> 3;
              if (1 < iVar10 + -8) {
                do {
                  iVar5 = iVar7 * 0x2a;
                  iVar6 = iVar6 + iVar9;
                  iVar9 = iVar9 + 0x30;
                  iVar7 = iVar7 + 8;
                  iVar6 = iVar6 + iVar5 + 0xa8;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
            iVar9 = iVar10 - iVar7;
            iVar5 = iVar7 * 6;
            if (iVar7 < iVar10) {
              do {
                iVar6 = iVar6 + iVar5;
                iVar5 = iVar5 + 6;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
        }
      }
      else {
        iVar6 = iVar6 + 1;
      }
    }
    iVar10 = FUN_80226704(DAT_80346c30,FUN_800da564,0xa8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 0x24) = iVar10 + 0x40;
      **(undefined4 **)(iVar10 + 0x24) = param_1;
      *(int *)(*(int *)(iVar10 + 0x24) + 4) = iVar6;
      *(undefined4 *)(*(int *)(iVar10 + 0x24) + 8) = 3;
    }
  }
  return;
}

/* 800da564 FUN_800da564 - 480 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800da564(int param_1)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int local_48 [6];
  undefined4 local_30;
  uint uStack_2c;

  piVar10 = *(int **)(param_1 + 0x24);
  if (((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) &&
     ((*(byte *)(*piVar10 + 0x18) & 0x40) == 0)) {
    bVar2 = *(byte *)(param_1 + 0x19);
    if (bVar2 == 1) {
      iVar5 = piVar10[0x28];
      piVar11 = piVar10;
      for (iVar9 = 0; iVar9 < iVar5; iVar9 = iVar9 + 1) {
        FUN_800da744(piVar11[3],local_48);
        iVar8 = 0;
        piVar12 = local_48;
        do {
          iVar4 = piVar10[0x28];
          piVar7 = piVar10 + iVar4;
          do {
            iVar4 = iVar4 + -1;
            if (iVar4 < 0) {
              bVar3 = false;
              goto LAB_800da670;
            }
            piVar1 = piVar7 + 2;
            piVar7 = piVar7 + -1;
          } while (*piVar12 != *piVar1);
          bVar3 = true;
LAB_800da670:
          if (!bVar3) {
            local_30 = 0x43300000;
            uStack_2c = piVar10[2] ^ 0x80000000;
            FUN_800b2dc0((double)((float)((double)CONCAT44(0x43300000,uStack_2c) -
                                         4503601774854144.0) * 0.25),
                         *(undefined4 *)(*piVar10 + 0x24),*piVar12,2,0xd);
            iVar4 = piVar10[0x28];
            iVar6 = *piVar12;
            piVar10[0x28] = iVar4 + 1;
            piVar10[iVar4 + 3] = iVar6;
          }
          iVar8 = iVar8 + 1;
          piVar12 = piVar12 + 1;
        } while (iVar8 < 6);
        piVar11 = piVar11 + 1;
      }
      *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
    }
    else if (bVar2 == 0) {
      FUN_800b2dc0(0x3ff0000000000000,*(undefined4 *)(*piVar10 + 0x24),piVar10[1],2,0xd);
      iVar5 = piVar10[0x28];
      piVar10[0x28] = iVar5 + 1;
      piVar10[iVar5 + 3] = piVar10[1];
      *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
    }
    else if (bVar2 < 3) {
      piVar10[2] = piVar10[2] + -1;
      if (piVar10[2] == 0) {
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      }
      else {
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
    }
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 800da744 FUN_800da744 - 4768 bytes, called from 1 place: FUN_800da564 */
void FUN_800da744(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  if (param_1 == 0) {
    *param_2 = 1;
    param_2[1] = 2;
    param_2[2] = 3;
    param_2[3] = 4;
    param_2[4] = 5;
    param_2[5] = 6;
  }
  else {
    uVar2 = 0;
    iVar6 = param_1;
    iVar3 = 6;
    while (0 < iVar6) {
      uVar2 = uVar2 + 1;
      iVar6 = iVar6 - iVar3;
      iVar3 = iVar3 + 6;
    }
    if (uVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 1;
      iVar3 = 1;
      if (1 < (int)uVar2) {
        if (8 < (int)(uVar2 - 1)) {
          iVar1 = 6;
          uVar8 = uVar2 - 2 >> 3;
          if (1 < (int)(uVar2 - 8)) {
            do {
              iVar5 = iVar3 * 0x2a;
              iVar6 = iVar6 + iVar1;
              iVar1 = iVar1 + 0x30;
              iVar3 = iVar3 + 8;
              iVar6 = iVar6 + iVar5 + 0xa8;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
        }
        iVar1 = uVar2 - iVar3;
        iVar5 = iVar3 * 6;
        if (iVar3 < (int)uVar2) {
          do {
            iVar6 = iVar6 + iVar5;
            iVar5 = iVar5 + 6;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
    }
    iVar6 = param_1 - iVar6;
    iVar3 = uVar2 * 6;
    if (iVar6 * 6 == ((iVar6 * 6) / iVar3) * iVar3) {
      if (uVar2 == 1) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        iVar5 = 1;
        if (1 < (int)(uVar2 - 1)) {
          if (8 < (int)(uVar2 - 2)) {
            iVar7 = 6;
            uVar8 = uVar2 - 3 >> 3;
            if (1 < (int)(uVar2 - 9)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = (uVar2 - 1) - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 < (int)(uVar2 - 1)) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      *param_2 = (int)(iVar6 * (uVar2 - 1) * 6) / iVar3 + iVar1;
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        iVar5 = 1;
        if (0 < (int)uVar2) {
          if (8 < (int)uVar2) {
            iVar7 = 6;
            uVar8 = uVar2 - 1 >> 3;
            if (0 < (int)(uVar2 - 8)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = (uVar2 + 1) - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 <= (int)uVar2) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      if (param_1 == iVar1) {
        if (uVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
          iVar5 = 1;
          if (1 < (int)uVar2) {
            if (8 < (int)(uVar2 - 1)) {
              iVar7 = 6;
              uVar8 = uVar2 - 2 >> 3;
              if (1 < (int)(uVar2 - 8)) {
                do {
                  iVar4 = iVar5 * 0x2a;
                  iVar1 = iVar1 + iVar7;
                  iVar7 = iVar7 + 0x30;
                  iVar5 = iVar5 + 8;
                  iVar1 = iVar1 + iVar4 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar7 = uVar2 - iVar5;
            iVar4 = iVar5 * 6;
            if (iVar5 < (int)uVar2) {
              do {
                iVar1 = iVar1 + iVar4;
                iVar4 = iVar4 + 6;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      else {
        iVar1 = param_1 + 1;
      }
      param_2[1] = iVar1;
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        iVar5 = 1;
        if (1 < (int)uVar2) {
          if (8 < (int)(uVar2 - 1)) {
            iVar7 = 6;
            uVar8 = uVar2 - 2 >> 3;
            if (1 < (int)(uVar2 - 8)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = uVar2 - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 < (int)uVar2) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      if (param_1 == iVar1) {
        if (uVar2 == 0) {
          param_1 = 0;
        }
        else {
          param_1 = 0;
          iVar1 = 1;
          if (0 < (int)uVar2) {
            if (8 < (int)uVar2) {
              iVar5 = 6;
              uVar8 = uVar2 - 1 >> 3;
              if (0 < (int)(uVar2 - 8)) {
                do {
                  iVar7 = iVar1 * 0x2a;
                  param_1 = param_1 + iVar5;
                  iVar5 = iVar5 + 0x30;
                  iVar1 = iVar1 + 8;
                  param_1 = param_1 + iVar7 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar5 = (uVar2 + 1) - iVar1;
            iVar7 = iVar1 * 6;
            if (iVar1 <= (int)uVar2) {
              do {
                param_1 = param_1 + iVar7;
                iVar7 = iVar7 + 6;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
          }
        }
      }
      else {
        param_1 = param_1 + -1;
      }
      param_2[2] = param_1;
      if (uVar2 == 0xffffffff) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        iVar5 = 1;
        if (1 < (int)(uVar2 + 1)) {
          if (8 < (int)uVar2) {
            iVar7 = 6;
            uVar8 = uVar2 - 1 >> 3;
            if (1 < (int)(uVar2 - 7)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = (uVar2 + 1) - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 < (int)(uVar2 + 1)) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      iVar5 = uVar2 + 1;
      param_2[3] = (iVar6 * iVar5 * 6) / iVar3 + iVar1;
      if (uVar2 == 0xffffffff) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        iVar3 = 1;
        if (0 < iVar5) {
          if (8 < iVar5) {
            iVar1 = 6;
            uVar8 = uVar2 >> 3;
            if (0 < (int)(uVar2 - 7)) {
              do {
                iVar5 = iVar3 * 0x2a;
                iVar6 = iVar6 + iVar1;
                iVar1 = iVar1 + 0x30;
                iVar3 = iVar3 + 8;
                iVar6 = iVar6 + iVar5 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar1 = (uVar2 + 2) - iVar3;
          iVar5 = iVar3 * 6;
          if (iVar3 <= (int)(uVar2 + 1)) {
            do {
              iVar6 = iVar6 + iVar5;
              iVar5 = iVar5 + 6;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
      }
      if (param_2[3] == iVar6) {
        if (uVar2 == 0xffffffff) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
          iVar3 = 1;
          if (1 < (int)(uVar2 + 1)) {
            if (8 < (int)uVar2) {
              iVar1 = 6;
              uVar8 = uVar2 - 1 >> 3;
              if (1 < (int)(uVar2 - 7)) {
                do {
                  iVar5 = iVar3 * 0x2a;
                  iVar6 = iVar6 + iVar1;
                  iVar1 = iVar1 + 0x30;
                  iVar3 = iVar3 + 8;
                  iVar6 = iVar6 + iVar5 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar1 = (uVar2 + 1) - iVar3;
            iVar5 = iVar3 * 6;
            if (iVar3 < (int)(uVar2 + 1)) {
              do {
                iVar6 = iVar6 + iVar5;
                iVar5 = iVar5 + 6;
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
          }
        }
      }
      else {
        iVar6 = param_2[3] + 1;
      }
      param_2[4] = iVar6;
      if (uVar2 == 0xffffffff) {
        iVar6 = 0;
      }
      else {
        iVar6 = 1;
        iVar3 = 1;
        if (1 < (int)(uVar2 + 1)) {
          if (8 < (int)uVar2) {
            iVar1 = 6;
            uVar8 = uVar2 - 1 >> 3;
            if (1 < (int)(uVar2 - 7)) {
              do {
                iVar5 = iVar3 * 0x2a;
                iVar6 = iVar6 + iVar1;
                iVar1 = iVar1 + 0x30;
                iVar3 = iVar3 + 8;
                iVar6 = iVar6 + iVar5 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar1 = (uVar2 + 1) - iVar3;
          iVar5 = iVar3 * 6;
          if (iVar3 < (int)(uVar2 + 1)) {
            do {
              iVar6 = iVar6 + iVar5;
              iVar5 = iVar5 + 6;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
      }
      if (param_2[3] == iVar6) {
        if (uVar2 == 0xffffffff) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          iVar3 = 1;
          if (0 < (int)(uVar2 + 1)) {
            if (8 < (int)(uVar2 + 1)) {
              iVar1 = 6;
              uVar8 = uVar2 >> 3;
              if (0 < (int)(uVar2 - 7)) {
                do {
                  iVar5 = iVar3 * 0x2a;
                  iVar6 = iVar6 + iVar1;
                  iVar1 = iVar1 + 0x30;
                  iVar3 = iVar3 + 8;
                  iVar6 = iVar6 + iVar5 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar1 = (uVar2 + 2) - iVar3;
            iVar5 = iVar3 * 6;
            if (iVar3 <= (int)(uVar2 + 1)) {
              do {
                iVar6 = iVar6 + iVar5;
                iVar5 = iVar5 + 6;
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
          }
        }
      }
      else {
        iVar6 = param_2[3] + -1;
      }
      param_2[5] = iVar6;
    }
    else {
      if (uVar2 == 1) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        iVar5 = 1;
        if (1 < (int)(uVar2 - 1)) {
          if (8 < (int)(uVar2 - 2)) {
            iVar7 = 6;
            uVar8 = uVar2 - 3 >> 3;
            if (1 < (int)(uVar2 - 9)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = (uVar2 - 1) - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 < (int)(uVar2 - 1)) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      iVar5 = uVar2 - 1;
      *param_2 = (iVar6 * iVar5 * 6) / iVar3 + iVar1;
      if (uVar2 == 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar1 = 1;
        if (0 < iVar5) {
          if (8 < iVar5) {
            iVar5 = 6;
            uVar8 = uVar2 - 2 >> 3;
            if (0 < (int)(uVar2 - 9)) {
              do {
                iVar4 = iVar1 * 0x2a;
                iVar7 = iVar7 + iVar5;
                iVar5 = iVar5 + 0x30;
                iVar1 = iVar1 + 8;
                iVar7 = iVar7 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar5 = uVar2 - iVar1;
          iVar4 = iVar1 * 6;
          if (iVar1 <= (int)(uVar2 - 1)) {
            do {
              iVar7 = iVar7 + iVar4;
              iVar4 = iVar4 + 6;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
      }
      if (*param_2 == iVar7) {
        if (uVar2 == 1) {
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
          iVar5 = 1;
          if (1 < (int)(uVar2 - 1)) {
            if (8 < (int)(uVar2 - 2)) {
              iVar7 = 6;
              uVar8 = uVar2 - 3 >> 3;
              if (1 < (int)(uVar2 - 9)) {
                do {
                  iVar4 = iVar5 * 0x2a;
                  iVar1 = iVar1 + iVar7;
                  iVar7 = iVar7 + 0x30;
                  iVar5 = iVar5 + 8;
                  iVar1 = iVar1 + iVar4 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar7 = (uVar2 - 1) - iVar5;
            iVar4 = iVar5 * 6;
            if (iVar5 < (int)(uVar2 - 1)) {
              do {
                iVar1 = iVar1 + iVar4;
                iVar4 = iVar4 + 6;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      else {
        iVar1 = *param_2 + 1;
      }
      param_2[1] = iVar1;
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        iVar5 = 1;
        if (0 < (int)uVar2) {
          if (8 < (int)uVar2) {
            iVar7 = 6;
            uVar8 = uVar2 - 1 >> 3;
            if (0 < (int)(uVar2 - 8)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = (uVar2 + 1) - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 <= (int)uVar2) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      if (param_1 == iVar1) {
        if (uVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
          iVar5 = 1;
          if (1 < (int)uVar2) {
            if (8 < (int)(uVar2 - 1)) {
              iVar7 = 6;
              uVar8 = uVar2 - 2 >> 3;
              if (1 < (int)(uVar2 - 8)) {
                do {
                  iVar4 = iVar5 * 0x2a;
                  iVar1 = iVar1 + iVar7;
                  iVar7 = iVar7 + 0x30;
                  iVar5 = iVar5 + 8;
                  iVar1 = iVar1 + iVar4 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar7 = uVar2 - iVar5;
            iVar4 = iVar5 * 6;
            if (iVar5 < (int)uVar2) {
              do {
                iVar1 = iVar1 + iVar4;
                iVar4 = iVar4 + 6;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      else {
        iVar1 = param_1 + 1;
      }
      param_2[2] = iVar1;
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        iVar5 = 1;
        if (1 < (int)uVar2) {
          if (8 < (int)(uVar2 - 1)) {
            iVar7 = 6;
            uVar8 = uVar2 - 2 >> 3;
            if (1 < (int)(uVar2 - 8)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = uVar2 - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 < (int)uVar2) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      if (param_1 == iVar1) {
        if (uVar2 == 0) {
          param_1 = 0;
        }
        else {
          param_1 = 0;
          iVar1 = 1;
          if (0 < (int)uVar2) {
            if (8 < (int)uVar2) {
              iVar5 = 6;
              uVar8 = uVar2 - 1 >> 3;
              if (0 < (int)(uVar2 - 8)) {
                do {
                  iVar7 = iVar1 * 0x2a;
                  param_1 = param_1 + iVar5;
                  iVar5 = iVar5 + 0x30;
                  iVar1 = iVar1 + 8;
                  param_1 = param_1 + iVar7 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar5 = (uVar2 + 1) - iVar1;
            iVar7 = iVar1 * 6;
            if (iVar1 <= (int)uVar2) {
              do {
                param_1 = param_1 + iVar7;
                iVar7 = iVar7 + 6;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
          }
        }
      }
      else {
        param_1 = param_1 + -1;
      }
      param_2[3] = param_1;
      if (uVar2 == 0xffffffff) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        iVar5 = 1;
        if (1 < (int)(uVar2 + 1)) {
          if (8 < (int)uVar2) {
            iVar7 = 6;
            uVar8 = uVar2 - 1 >> 3;
            if (1 < (int)(uVar2 - 7)) {
              do {
                iVar4 = iVar5 * 0x2a;
                iVar1 = iVar1 + iVar7;
                iVar7 = iVar7 + 0x30;
                iVar5 = iVar5 + 8;
                iVar1 = iVar1 + iVar4 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar7 = (uVar2 + 1) - iVar5;
          iVar4 = iVar5 * 6;
          if (iVar5 < (int)(uVar2 + 1)) {
            do {
              iVar1 = iVar1 + iVar4;
              iVar4 = iVar4 + 6;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      iVar5 = uVar2 + 1;
      param_2[4] = (iVar6 * iVar5 * 6) / iVar3 + iVar1;
      if (uVar2 == 0xffffffff) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        iVar3 = 1;
        if (0 < iVar5) {
          if (8 < iVar5) {
            iVar1 = 6;
            uVar8 = uVar2 >> 3;
            if (0 < (int)(uVar2 - 7)) {
              do {
                iVar5 = iVar3 * 0x2a;
                iVar6 = iVar6 + iVar1;
                iVar1 = iVar1 + 0x30;
                iVar3 = iVar3 + 8;
                iVar6 = iVar6 + iVar5 + 0xa8;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          iVar1 = (uVar2 + 2) - iVar3;
          iVar5 = iVar3 * 6;
          if (iVar3 <= (int)(uVar2 + 1)) {
            do {
              iVar6 = iVar6 + iVar5;
              iVar5 = iVar5 + 6;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
      }
      if (param_2[4] == iVar6) {
        if (uVar2 == 0xffffffff) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
          iVar3 = 1;
          if (1 < (int)(uVar2 + 1)) {
            if (8 < (int)uVar2) {
              iVar1 = 6;
              uVar8 = uVar2 - 1 >> 3;
              if (1 < (int)(uVar2 - 7)) {
                do {
                  iVar5 = iVar3 * 0x2a;
                  iVar6 = iVar6 + iVar1;
                  iVar1 = iVar1 + 0x30;
                  iVar3 = iVar3 + 8;
                  iVar6 = iVar6 + iVar5 + 0xa8;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
            }
            iVar1 = (uVar2 + 1) - iVar3;
            iVar5 = iVar3 * 6;
            if (iVar3 < (int)(uVar2 + 1)) {
              do {
                iVar6 = iVar6 + iVar5;
                iVar5 = iVar5 + 6;
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
          }
        }
      }
      else {
        iVar6 = param_2[4] + 1;
      }
      param_2[5] = iVar6;
    }
  }
  return;
}

/* 800db9e4 FUN_800db9e4 - 360 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800db9e4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
  if ((DAT_80347450 != 0) && ((*(char *)(param_1 + 0x19) == -1 || (DAT_803473a8 != 0)))) {
    fVar1 = *(float *)(DAT_80347450 + 0x38) - *(float *)(iVar6 + 0x38);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    fVar2 = *(float *)(DAT_80347450 + 0x40) - *(float *)(iVar6 + 0x40);
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    fVar3 = 16800.0 - fVar1;
    if (fVar1 < fVar3) {
      fVar3 = fVar1;
    }
    fVar1 = 14400.0 - fVar2;
    if (fVar2 < fVar1) {
      fVar1 = fVar2;
    }
    fVar2 = *(float *)(DAT_80347450 + 0x3c) - *(float *)(iVar6 + 0x3c);
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    fVar4 = fVar1;
    if (fVar1 < fVar2) {
      fVar4 = fVar2;
    }
    if ((fVar3 <= fVar4) && (fVar3 = fVar1, fVar1 < fVar2)) {
      fVar3 = fVar2;
    }
    fVar1 = *(float *)(iVar5 + 8);
    if (fVar1 <= fVar3) {
      fVar2 = *(float *)(iVar5 + 0xc);
      if (fVar3 < fVar2) {
        fVar1 = (fVar3 - fVar2) / (fVar2 - fVar1);
      }
      else {
        fVar1 = 0.001;
      }
    }
    else {
      fVar1 = -1.0;
    }
    *(float *)(iVar6 + 0x1c) = fVar1;
    *(int *)(*(int *)(*(int *)(iVar6 + 0x1c8) + 0x10) + 0x10) = (int)(fVar3 * 0.00390625) + 0x100;
    FUN_801073b4();
  }
  return;
}

/* 800dbb4c FUN_800dbb4c - 112 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800dbb4c(int param_1)

{
  undefined1 local_70 [12];
  uint local_64 [7];

  local_64[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_64[1] = 0;
  local_64[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_64,local_70);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_64);
  FUN_800dbbc0();
  return;
}

/* 800dbbbc thunk_FUN_800dbf30 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800dbf30(void)

{
  return;
}

/* 800dbbc0 FUN_800dbbc0 - 880 bytes, called from 1 place: FUN_800dbb4c
 *   Uses: rand_, memcpy_, memFreeField.
 */
void FUN_800dbbc0(void)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int unaff_r30;
  int iVar9;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  float in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;

  if (**(int **)(unaff_r31 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r30 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  cVar1 = *(char *)(unaff_r30 + 0x19);
  if (cVar1 == '\x01') {
    pfVar5 = *(float **)(unaff_r31 + 0x25c);
    pfVar7 = *(float **)(unaff_r31 + 0x264);
    uStack00000008 = *(int *)(unaff_r31 + 0x268);
    iVar9 = *(int *)(*(int *)(unaff_r31 + 0x1c8) + 0x10);
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000010);
    in_stack_00000028 = 0x43300000;
    in_stack_0000002c = in_stack_0000001c ^ 0x80000000;
    iVar8 = 0;
    *(float *)(unaff_r31 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x104) + uStack00000010));
    *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
    in_stack_00000034 = in_stack_00000024 ^ 0x80000000;
    *(float *)(unaff_r31 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x10c) + in_stack_00000018));
    for (iVar6 = 0; in_stack_00000030 = 0x43300000, iVar6 < *(int *)(unaff_r31 + 0x20c) * 3;
        iVar6 = iVar6 + 1) {
      fVar2 = *pfVar7;
      fVar3 = fVar2;
      if (fVar2 < 0.0) {
        fVar3 = -fVar2;
      }
      if (fVar3 < 0.1) {
LAB_800dbe68:
        in_stack_00000034 = rand_();
        in_stack_00000034 = in_stack_00000034 ^ 0x80000000;
        *pfVar7 = *(float *)(iVar9 + 0x28) *
                  ((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) *
                   3.0517578e-05 - 0.5);
      }
      else {
        fVar3 = (*(float *)(uStack00000008 + iVar8) + fVar2) - *pfVar5;
        if (fVar3 < 0.0) {
          fVar3 = -fVar3;
        }
        if (*(float *)(iVar9 + 0x24) < fVar3) goto LAB_800dbe68;
        *(float *)(uStack00000008 + iVar8) = *(float *)(uStack00000008 + iVar8) + fVar2;
      }
      pfVar7 = pfVar7 + 1;
      iVar8 = iVar8 + 4;
      pfVar5 = pfVar5 + 1;
    }
    uVar4 = FUN_801c8930(*(undefined4 *)(unaff_r31 + 0xe4));
    FUN_800dc524(uVar4,&uStack00000008);
    FUN_801e5df0(unaff_r31);
  }
  else if (cVar1 == '\0') {
    *(undefined1 *)(unaff_r31 + 0x1ec) = 1;
    if (*(int *)(unaff_r31 + 0x100) != 0) {
      FUN_80227810();
    }
    *(undefined4 *)(unaff_r31 + 0xc) = 0xc4898000;
    *(undefined4 *)(unaff_r31 + 0x10) = 0xc4960000;
    *(undefined4 *)(unaff_r31 + 8) = 1;
    *(undefined4 *)(unaff_r31 + 0x2c) = 1;
    *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) - uStack00000010;
    *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) - in_stack_00000018;
    *(undefined4 *)(unaff_r31 + 0x104) = *(undefined4 *)(unaff_r31 + 0x38);
    *(undefined4 *)(unaff_r31 + 0x108) = *(undefined4 *)(unaff_r31 + 0x3c);
    *(undefined4 *)(unaff_r31 + 0x10c) = *(undefined4 *)(unaff_r31 + 0x40);
    uVar4 = FUN_801c8930(*(undefined4 *)(unaff_r31 + 0xe4));
    FUN_800dbf5c(uVar4,unaff_r31 + 0x20c);
    uVar4 = FUN_801e1c34(*(int *)(unaff_r31 + 0x20c) * 0xc);
    *(undefined4 *)(unaff_r31 + 0x25c) = uVar4;
    uVar4 = FUN_801e1c34(*(int *)(unaff_r31 + 0x20c) * 0xc);
    *(undefined4 *)(unaff_r31 + 0x264) = uVar4;
    uVar4 = FUN_801e1c34(*(int *)(unaff_r31 + 0x20c) * 0xc);
    *(undefined4 *)(unaff_r31 + 0x268) = uVar4;
    uStack0000000c = *(undefined4 *)(unaff_r31 + 0x25c);
    uVar4 = FUN_801c8930(*(undefined4 *)(unaff_r31 + 0xe4));
    FUN_800dc220(uVar4,&uStack0000000c);
    iVar8 = 0;
    for (iVar6 = 0; iVar6 < *(int *)(unaff_r31 + 0x20c) * 3; iVar6 = iVar6 + 1) {
      in_stack_0000002c = rand_();
      in_stack_0000002c = in_stack_0000002c ^ 0x80000000;
      in_stack_00000028 = 0x43300000;
      *(float *)(*(int *)(unaff_r31 + 0x264) + iVar8) =
           (float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) *
           3.0517578e-05 - 0.5;
      iVar8 = iVar8 + 4;
    }
    memcpy_(*(undefined4 *)(unaff_r31 + 0x268),*(undefined4 *)(unaff_r31 + 0x25c),
                 *(int *)(unaff_r31 + 0x20c) * 0xc);
    *(undefined1 *)(unaff_r30 + 0x19) = 1;
  }
  else if (cVar1 == -1) {
    if (*(char *)(unaff_r31 + 0x1ec) != '\0') {
      memFreeField(*(undefined4 *)(unaff_r31 + 0x25c));
      memFreeField(*(undefined4 *)(unaff_r31 + 0x264));
      memFreeField(*(undefined4 *)(unaff_r31 + 0x268));
      if (*(int *)(unaff_r31 + 0x100) != 0) {
        FUN_802275a4(*(int *)(unaff_r31 + 0x100),0);
      }
    }
    FUN_80100b74(unaff_r30);
  }
  FUN_801ca8d8();
  return;
}

/* 800dbf30 FUN_800dbf30 - 44 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800dbf30(void)

{
  return;
}

/* 800dbf5c FUN_800dbf5c - 708 bytes, called from 17 places: FUN_800dbbc0, FUN_800dbf5c */
void FUN_800dbf5c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *param_2 = *param_2 + 1;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    *param_2 = *param_2 + 1;
    iVar2 = *(int *)(iVar3 + 0x2c);
    if (iVar2 != 0) {
      *param_2 = *param_2 + 1;
      iVar1 = *(int *)(iVar2 + 0x2c);
      if (iVar1 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar1 + 0x2c) != 0) {
          FUN_800dbf5c();
        }
        if (*(int *)(iVar1 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar1 + 0x30),param_2);
        }
      }
      iVar2 = *(int *)(iVar2 + 0x30);
      if (iVar2 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x2c),param_2);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x30),param_2);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      *param_2 = *param_2 + 1;
      iVar2 = *(int *)(iVar3 + 0x2c);
      if (iVar2 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x2c),param_2);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x30),param_2);
        }
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar3 + 0x2c),param_2);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar3 + 0x30),param_2);
        }
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    *param_2 = *param_2 + 1;
    iVar2 = *(int *)(iVar3 + 0x2c);
    if (iVar2 != 0) {
      *param_2 = *param_2 + 1;
      iVar1 = *(int *)(iVar2 + 0x2c);
      if (iVar1 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar1 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar1 + 0x2c),param_2);
        }
        if (*(int *)(iVar1 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar1 + 0x30),param_2);
        }
      }
      iVar2 = *(int *)(iVar2 + 0x30);
      if (iVar2 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x2c),param_2);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x30),param_2);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      *param_2 = *param_2 + 1;
      iVar2 = *(int *)(iVar3 + 0x2c);
      if (iVar2 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x2c),param_2);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar2 + 0x30),param_2);
        }
      }
      iVar3 = *(int *)(iVar3 + 0x30);
      if (iVar3 != 0) {
        *param_2 = *param_2 + 1;
        if (*(int *)(iVar3 + 0x2c) != 0) {
          FUN_800dbf5c(*(int *)(iVar3 + 0x2c),param_2);
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          FUN_800dbf5c(*(int *)(iVar3 + 0x30),param_2);
        }
      }
    }
  }
  return;
}

/* 800dc220 FUN_800dc220 - 772 bytes, called from 9 places: FUN_800dbbc0, FUN_800dc220 */
void FUN_800dc220(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)*param_2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x2c) != 0) {
    *param_2 = *param_2 + 0xc;
    iVar2 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)*param_2 = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(iVar2 + 0x10);
    if (*(int *)(iVar2 + 0x2c) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar1 = *(int *)(iVar2 + 0x2c);
      *(undefined4 *)*param_2 = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
      if (*(int *)(iVar1 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar1 + 0x2c));
      }
      if (*(int *)(iVar1 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar1 + 0x30),param_2);
      }
    }
    if (*(int *)(iVar2 + 0x30) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar2 = *(int *)(iVar2 + 0x30);
      *(undefined4 *)*param_2 = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(iVar2 + 0x10);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar2 + 0x2c),param_2);
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar2 + 0x30),param_2);
      }
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *param_2 = *param_2 + 0xc;
    iVar2 = *(int *)(param_1 + 0x30);
    *(undefined4 *)*param_2 = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(iVar2 + 0x10);
    if (*(int *)(iVar2 + 0x2c) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar1 = *(int *)(iVar2 + 0x2c);
      *(undefined4 *)*param_2 = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
      if (*(int *)(iVar1 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar1 + 0x2c),param_2);
      }
      if (*(int *)(iVar1 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar1 + 0x30),param_2);
      }
    }
    if (*(int *)(iVar2 + 0x30) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar2 = *(int *)(iVar2 + 0x30);
      *(undefined4 *)*param_2 = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(iVar2 + 0x10);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar2 + 0x2c),param_2);
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc220(*(undefined4 *)(iVar2 + 0x30),param_2);
      }
    }
  }
  return;
}

/* 800dc524 FUN_800dc524 - 772 bytes, called from 9 places: FUN_800dbbc0, FUN_800dc524 */
void FUN_800dc524(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 8) = *(undefined4 *)*param_2;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*param_2 + 4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*param_2 + 8);
  if (*(int *)(param_1 + 0x2c) != 0) {
    *param_2 = *param_2 + 0xc;
    iVar2 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)*param_2;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*param_2 + 4);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*param_2 + 8);
    if (*(int *)(iVar2 + 0x2c) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar1 = *(int *)(iVar2 + 0x2c);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)*param_2;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*param_2 + 4);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*param_2 + 8);
      if (*(int *)(iVar1 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar1 + 0x2c));
      }
      if (*(int *)(iVar1 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar1 + 0x30),param_2);
      }
    }
    if (*(int *)(iVar2 + 0x30) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar2 = *(int *)(iVar2 + 0x30);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)*param_2;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*param_2 + 4);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*param_2 + 8);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar2 + 0x2c),param_2);
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar2 + 0x30),param_2);
      }
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *param_2 = *param_2 + 0xc;
    iVar2 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)*param_2;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*param_2 + 4);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*param_2 + 8);
    if (*(int *)(iVar2 + 0x2c) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar1 = *(int *)(iVar2 + 0x2c);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)*param_2;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*param_2 + 4);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*param_2 + 8);
      if (*(int *)(iVar1 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar1 + 0x2c),param_2);
      }
      if (*(int *)(iVar1 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar1 + 0x30),param_2);
      }
    }
    if (*(int *)(iVar2 + 0x30) != 0) {
      *param_2 = *param_2 + 0xc;
      iVar2 = *(int *)(iVar2 + 0x30);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)*param_2;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*param_2 + 4);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*param_2 + 8);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar2 + 0x2c),param_2);
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        *param_2 = *param_2 + 0xc;
        FUN_800dc524(*(undefined4 *)(iVar2 + 0x30),param_2);
      }
    }
  }
  return;
}

/* 800dc828 FUN_800dc828 - 92 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800dc828(int param_1)

{
  undefined1 local_38 [12];
  uint local_2c [9];

  local_2c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_2c[1] = 0;
  local_2c[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_2c,local_38);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_2c);
  FUN_800dc888();
  return;
}

/* 800dc884 thunk_FUN_800dcb60 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800dcb60(void)

{
  return;
}

/* 800dc888 FUN_800dc888 - 728 bytes, called from 1 place: FUN_800dc828 */
void FUN_800dc888(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar5;
  int *piVar4;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;

  if (**(int **)(unaff_r31 + 0x260) == 0) {
    uVar2 = *(ushort *)(*(int *)(DAT_80347450 + 0x1b8) + 0x24);
    uVar5 = uVar2 >> 8 & 0x7f;
    if (DAT_80347450 == 0) {
      return;
    }
    if (((uVar2 >> 8 == 0) ||
        (((uVar5 != 5 && (uVar5 != 7)) || (*(float *)(DAT_80347450 + 0x3c) <= -180.0)))) ||
       (180.0 <= *(float *)(DAT_80347450 + 0x3c))) {
      if (*(float *)(unaff_r31 + 0x1c) < 0.0) {
        *(float *)(unaff_r31 + 0x1c) = *(float *)(unaff_r31 + 0x1c) + 0.1;
      }
    }
    else if (-1.0 < *(float *)(unaff_r31 + 0x1c)) {
      *(float *)(unaff_r31 + 0x1c) = *(float *)(unaff_r31 + 0x1c) - 0.1;
    }
  }
  else {
    *(undefined1 *)(unaff_r30 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  cVar1 = *(char *)(unaff_r30 + 0x19);
  if (cVar1 == '\x01') {
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
    in_stack_00000020 = 0x43300000;
    in_stack_00000024 = in_stack_00000014 ^ 0x80000000;
    in_stack_00000028 = 0x43300000;
    *(float *)(unaff_r31 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x104) + uStack00000008));
    *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
    in_stack_0000002c = in_stack_0000001c ^ 0x80000000;
    *(float *)(unaff_r31 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x10c) + in_stack_00000010));
    FUN_801d9bfc();
    FUN_801d9cf0(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000);
    FUN_8029ce6c(6,0x80,0,6,0x80,1);
    piVar4 = *(int **)(*(int *)(unaff_r31 + 0x1c8) + 0x1c);
    if (*piVar4 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = piVar4[1];
    }
    *(int *)(unaff_r31 + 0xec) = iVar3;
    if (*(int *)(unaff_r31 + 0xe8) == 0) {
      FUN_801e66e0(unaff_r31);
    }
    else {
      piVar4 = *(int **)(*(int *)(unaff_r31 + 0x1c8) + 0x1c);
      if (*piVar4 < 2) {
        iVar3 = 0;
      }
      else {
        iVar3 = piVar4[2];
      }
      *(int *)(unaff_r31 + 0xec) = iVar3;
      FUN_801e5df0(unaff_r31);
    }
    FUN_8029ce6c(4,0,0,7,0,1);
    FUN_801d9b34();
  }
  else if (cVar1 == '\0') {
    *(undefined1 *)(unaff_r31 + 0x1ec) = 1;
    if (*(int *)(unaff_r31 + 0x100) != 0) {
      FUN_80227810();
    }
    *(undefined4 *)(unaff_r31 + 0xc) = 0xc4898000;
    *(undefined4 *)(unaff_r31 + 0x10) = 0xc4960000;
    *(undefined4 *)(unaff_r31 + 8) = 1;
    *(undefined4 *)(unaff_r31 + 0x2c) = 1;
    *(undefined2 *)(unaff_r31 + 0x176) = 0;
    *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) - uStack00000008;
    *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) - in_stack_00000010;
    *(undefined4 *)(unaff_r31 + 0x104) = *(undefined4 *)(unaff_r31 + 0x38);
    *(undefined4 *)(unaff_r31 + 0x108) = *(undefined4 *)(unaff_r31 + 0x3c);
    *(undefined4 *)(unaff_r31 + 0x10c) = *(undefined4 *)(unaff_r31 + 0x40);
    *(undefined4 *)(unaff_r30 + 0x20) = 0xc69c4000;
    *(ushort *)(unaff_r31 + 0x176) = *(ushort *)(unaff_r31 + 0x176) | 0x2000;
    *(undefined1 *)(unaff_r30 + 0x19) = 1;
  }
  else if (cVar1 == -1) {
    if ((*(char *)(unaff_r31 + 0x1ec) != '\0') && (*(int *)(unaff_r31 + 0x100) != 0)) {
      FUN_802275a4(*(int *)(unaff_r31 + 0x100),0);
    }
    FUN_80100b74(unaff_r30);
  }
  FUN_801ca8d8();
  return;
}

/* 800dcb60 FUN_800dcb60 - 24 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800dcb60(void)

{
  return;
}

/* 800dcb78 FUN_800dcb78 - 92 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800dcb78(int param_1)

{
  undefined1 local_38 [12];
  uint local_2c [9];

  local_2c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_2c[1] = 0;
  local_2c[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_2c,local_38);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_2c);
  FUN_800dcbd8();
  return;
}

/* 800dcbd4 thunk_FUN_800dcf00 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800dcf00(void)

{
  return;
}

/* 800dcbd8 FUN_800dcbd8 - 808 bytes, called from 1 place: FUN_800dcb78 */
void FUN_800dcbd8(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;

  if (**(int **)(unaff_r31 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r30 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  cVar1 = *(char *)(unaff_r30 + 0x19);
  if (cVar1 == '\x01') {
    if (*(float *)(unaff_r30 + 0x20) == -300.0) {
      FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
      in_stack_00000020 = 0x43300000;
      in_stack_00000024 = in_stack_00000014 ^ 0x80000000;
      in_stack_00000028 = 0x43300000;
      *(float *)(unaff_r31 + 0x38) =
           -((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) * 2400.0 -
            (*(float *)(unaff_r31 + 0x104) + uStack00000008));
      *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
      in_stack_0000002c = in_stack_0000001c ^ 0x80000000;
      *(float *)(unaff_r31 + 0x40) =
           -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
            (*(float *)(unaff_r31 + 0x10c) + in_stack_00000010));
      *(undefined4 *)(unaff_r30 + 0x20) = 0xc37f0000;
    }
    FUN_801d9bfc();
    FUN_801d9cf0(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000);
    FUN_801e7e14(*(undefined4 *)(unaff_r31 + 0xe4),3,0,0);
    piVar2 = *(int **)(*(int *)(unaff_r31 + 0x1c8) + 0x1c);
    if (*piVar2 < 1) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar2[1];
    }
    *(int *)(unaff_r31 + 0xec) = iVar4;
    if (*(int *)(unaff_r31 + 0xe8) == 0) {
      uVar3 = FUN_801d0b40();
      FUN_801d0b48(uVar3 | 0x405000);
      FUN_801e66e0(unaff_r31);
      FUN_801d0b48(uVar3);
    }
    else {
      piVar2 = *(int **)(*(int *)(unaff_r31 + 0x1c8) + 0x1c);
      if (*piVar2 < 2) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar2[2];
      }
      *(int *)(unaff_r31 + 0xec) = iVar4;
      FUN_801e5df0(unaff_r31);
    }
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
    in_stack_00000028 = 0x43300000;
    in_stack_0000002c = in_stack_00000014 ^ 0x80000000;
    in_stack_00000020 = 0x43300000;
    *(float *)(unaff_r31 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x104) + uStack00000008));
    *(undefined4 *)(unaff_r31 + 0x3c) = *(undefined4 *)(unaff_r31 + 0x108);
    in_stack_00000024 = in_stack_0000001c ^ 0x80000000;
    *(float *)(unaff_r31 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r31 + 0x10c) + in_stack_00000010));
    FUN_801d9b34();
  }
  else if (cVar1 == '\0') {
    *(undefined1 *)(unaff_r31 + 0x1ec) = 1;
    if (*(int *)(unaff_r31 + 0x100) != 0) {
      *(undefined1 *)(unaff_r31 + 0x1ec) = 1;
      FUN_80227810(*(undefined4 *)(unaff_r31 + 0x100));
    }
    *(undefined4 *)(unaff_r31 + 0xc) = 0xc4898000;
    *(undefined4 *)(unaff_r31 + 0x10) = 0xc4960000;
    *(undefined4 *)(unaff_r31 + 8) = 1;
    *(undefined4 *)(unaff_r31 + 0x2c) = 1;
    *(undefined2 *)(unaff_r31 + 0x176) = 0;
    *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) - uStack00000008;
    *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) - in_stack_00000010;
    *(undefined4 *)(unaff_r31 + 0x104) = *(undefined4 *)(unaff_r31 + 0x38);
    *(undefined4 *)(unaff_r31 + 0x108) = *(undefined4 *)(unaff_r31 + 0x3c);
    *(undefined4 *)(unaff_r31 + 0x10c) = *(undefined4 *)(unaff_r31 + 0x40);
    FUN_801e7e14(*(undefined4 *)(unaff_r31 + 0xe4),(int)(short)(DAT_80346ce8 * 3),0,0);
    *(undefined2 *)(unaff_r31 + 0x176) = 0x2001;
    iVar4 = *(int *)(*(int *)(unaff_r31 + 0x1c8) + 0x10);
    *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 1;
    *(undefined4 *)(unaff_r31 + 0x2c) = 0;
    *(undefined4 *)(unaff_r30 + 0x20) = 0xc3960000;
    *(undefined1 *)(unaff_r30 + 0x19) = 1;
  }
  else if (cVar1 == -1) {
    if ((*(char *)(unaff_r31 + 0x1ec) != '\0') && (*(int *)(unaff_r31 + 0x100) != 0)) {
      FUN_802275a4(*(int *)(unaff_r31 + 0x100),0);
    }
    FUN_80100b74(unaff_r30);
  }
  FUN_801ca8d8();
  return;
}

/* 800dcf00 FUN_800dcf00 - 24 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800dcf00(void)

{
  return;
}

/* 800dcf18 FUN_800dcf18 - 1692 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800dcf18(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_15c;
  float local_158 [5];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;

  iVar8 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  if ((DAT_80347450 != 0) &&
     ((bVar2 = *(byte *)(param_1 + 0x19), bVar2 == 0xff || (DAT_803473a8 != 0)))) {
    if (bVar2 == 2) {
      FUN_8015f218(iVar8);
      local_40 = (double)(longlong)(int)*(float *)(iVar9 + 0x28);
      local_48 = (double)(longlong)(int)*(float *)(iVar9 + 0x2c);
      FUN_80090a20(*(undefined4 *)(iVar8 + 0xe4),(int)*(float *)(iVar9 + 0x28),
                   (int)*(float *)(iVar9 + 0x2c));
      iVar9 = FUN_8015e600(iVar8);
      if (iVar9 == 0) {
        FUN_801e5df0(iVar8);
      }
    }
    else if (bVar2 < 2) {
      if (bVar2 == 0) {
        puVar7 = &uStack_15c;
        puVar5 = (undefined4 *)&UNK_802b169c;
        iVar4 = 0xc;
        do {
          puVar1 = puVar5 + 1;
          puVar5 = puVar5 + 2;
          uVar3 = *puVar5;
          puVar7[1] = *puVar1;
          puVar7 = puVar7 + 2;
          *puVar7 = uVar3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        uStack_f4 = *(undefined4 *)(iVar9 + 0x30);
        local_f8 = 0x43300000;
        local_f0 = 0x43300000;
        local_158[0] = local_158[0] *
                       (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0);
        local_e8 = 0x43300000;
        uStack_ec = *(undefined4 *)(iVar9 + 0x34);
        local_158[2] = local_158[2] *
                       (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0);
        local_e0 = 0x43300000;
        local_d8 = 0x43300000;
        local_158[1] = local_158[1] *
                       (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0);
        local_158[3] = local_158[3] *
                       (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0);
        local_d0 = 0x43300000;
        local_158[4] = local_158[4] *
                       (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0);
        local_c8 = 0x43300000;
        local_144 = local_144 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_c0 = 0x43300000;
        local_140 = local_140 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_b8 = 0x43300000;
        local_13c = local_13c * (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0)
        ;
        local_b0 = 0x43300000;
        local_138 = local_138 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_a8 = 0x43300000;
        local_134 = local_134 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_130 = local_130 * (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0)
        ;
        local_a0 = 0x43300000;
        local_98 = 0x43300000;
        local_12c = local_12c * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_90 = 0x43300000;
        local_128 = local_128 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_88 = 0x43300000;
        local_124 = local_124 * (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0)
        ;
        local_80 = 0x43300000;
        local_120 = local_120 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_78 = 0x43300000;
        local_11c = local_11c * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_70 = 0x43300000;
        local_118 = local_118 * (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0)
        ;
        local_68 = 0x43300000;
        local_114 = local_114 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_60 = 0x43300000;
        local_110 = local_110 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_58 = 0x43300000;
        local_10c = local_10c * (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503599627370496.0)
        ;
        local_50 = 0x43300000;
        local_108 = local_108 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_48 = (double)CONCAT44(0x43300000,uStack_ec);
        local_104 = local_104 * (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0)
        ;
        local_40 = (double)CONCAT44(0x43300000,uStack_f4);
        local_100 = local_100 * (float)(local_48 - 4503599627370496.0);
        local_fc = local_fc * (float)(local_40 - 4503599627370496.0);
        uStack_e4 = uStack_f4;
        uStack_dc = uStack_f4;
        uStack_d4 = uStack_ec;
        uStack_cc = uStack_f4;
        uStack_c4 = uStack_f4;
        uStack_bc = uStack_ec;
        uStack_b4 = uStack_f4;
        uStack_ac = uStack_f4;
        uStack_a4 = uStack_ec;
        uStack_9c = uStack_f4;
        uStack_94 = uStack_f4;
        uStack_8c = uStack_ec;
        uStack_84 = uStack_f4;
        uStack_7c = uStack_f4;
        uStack_74 = uStack_ec;
        uStack_6c = uStack_f4;
        uStack_64 = uStack_f4;
        uStack_5c = uStack_ec;
        uStack_54 = uStack_f4;
        uStack_4c = uStack_f4;
        if (*(int *)(iVar8 + 0x100) != 0) {
          FUN_80227810();
        }
        *(undefined4 *)(iVar8 + 0xc) = 0xc4898000;
        *(undefined4 *)(iVar8 + 0x10) = 0xc4960000;
        *(undefined4 *)(iVar8 + 8) = 1;
        *(undefined4 *)(iVar8 + 0x2c) = 1;
        uVar3 = FUN_80222224(local_158);
        *(undefined4 *)(iVar8 + 0x1c0) = uVar3;
        *(undefined2 *)(*(int *)(iVar8 + 0x1c0) + 0x10) = 0xc0;
        *(undefined2 *)(*(int *)(iVar8 + 0x1c0) + 0x12) = 0x2e;
        *(undefined4 *)(*(int *)(iVar8 + 0x1c0) + 8) = *(undefined4 *)(*(int *)(iVar8 + 0x1c8) + 4);
        **(undefined4 **)(*(int *)(iVar8 + 0x1c0) + 0x18) = *(undefined4 *)(iVar8 + 0x38);
        *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x1c0) + 0x18) + 4) =
             *(undefined4 *)(iVar8 + 0x3c);
        *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x1c0) + 0x18) + 8) =
             *(undefined4 *)(iVar8 + 0x40);
        **(undefined4 **)(*(int *)(iVar8 + 0x1c0) + 0x20) = *(undefined4 *)(iVar8 + 0x44);
        *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x1c0) + 0x20) + 4) =
             *(undefined4 *)(iVar8 + 0x48);
        *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x1c0) + 0x20) + 8) =
             *(undefined4 *)(iVar8 + 0x4c);
        FUN_80222838(*(undefined4 *)(iVar8 + 0x1c0));
        FUN_8015ed90(param_1);
        FUN_8015eb8c(iVar8,0xd,FUN_800dde60);
        *(ushort *)(iVar8 + 0x176) = *(ushort *)(iVar8 + 0x176) | 0x1000;
        uVar6 = *(int *)(iVar9 + 0x38) + 0xb54;
        uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc));
        if ((int)(-uVar6 | uVar6) < 0) {
          *(undefined1 *)(param_1 + 0x19) = 2;
        }
        else {
          FUN_802229f8(*(undefined4 *)(iVar8 + 0x1c0));
          iVar9 = *(int *)(iVar8 + 0x1bc);
          if (iVar9 != 0) {
            *(ushort *)(iVar9 + 0x14) = *(ushort *)(iVar9 + 0x14) | 0x8000;
          }
          *(undefined4 *)(iVar8 + 400) = 0;
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
      }
      else {
        uVar3 = *(undefined4 *)(iVar9 + 0x30);
        local_40 = (double)CONCAT44(0x43300000,uVar3);
        if ((*(float *)(DAT_80347450 + 0x38) <
             *(float *)(iVar8 + 0x38) + (float)(local_40 - 4503599627370496.0)) &&
           (local_40 = (double)CONCAT44(0x43300000,uVar3),
           *(float *)(iVar8 + 0x38) - (float)(local_40 - 4503599627370496.0) <
           *(float *)(DAT_80347450 + 0x38))) {
          local_40 = (double)CONCAT44(0x43300000,uVar3);
          if ((*(float *)(DAT_80347450 + 0x40) <
               *(float *)(iVar8 + 0x40) + (float)(local_40 - 4503599627370496.0)) &&
             (local_40 = (double)CONCAT44(0x43300000,uVar3),
             *(float *)(iVar8 + 0x40) - (float)(local_40 - 4503599627370496.0) <
             *(float *)(DAT_80347450 + 0x40))) {
            local_40 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0x34));
            if ((*(float *)(DAT_80347450 + 0x3c) <
                 *(float *)(iVar8 + 0x3c) + (float)(local_40 - 4503599627370496.0)) &&
               (local_40 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0x34)),
               *(float *)(iVar8 + 0x3c) - (float)(local_40 - 4503599627370496.0) <
               *(float *)(DAT_80347450 + 0x3c))) {
              DAT_80346ce4 = DAT_80346ce4 | 1;
            }
          }
        }
        FUN_8015e600(iVar8);
        iVar4 = FUN_8015f218(iVar8);
        if (iVar4 == 1) {
          *(ushort *)(*(int *)(iVar8 + 0x1c0) + 0x14) =
               *(ushort *)(*(int *)(iVar8 + 0x1c0) + 0x14) | 0x8000;
          iVar4 = *(int *)(iVar8 + 0x1bc);
          if (iVar4 != 0) {
            *(ushort *)(iVar4 + 0x14) = *(ushort *)(iVar4 + 0x14) & 0x7fff;
          }
          *(undefined4 *)(iVar8 + 400) = *(undefined4 *)(iVar9 + 0x24);
          *(undefined1 *)(param_1 + 0x19) = 2;
        }
      }
    }
    else if (bVar2 == 0xff) {
      FUN_80222930(*(undefined4 *)(iVar8 + 0x1c0));
      if (*(int *)(iVar8 + 0x100) != 0) {
        FUN_802275a4(*(int *)(iVar8 + 0x100),0);
      }
      FUN_8015ebf4(iVar8);
      FUN_80100b74(param_1);
    }
  }
  return;
}

/* 800dd5b4 FUN_800dd5b4 - 120 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800dd5b4(int param_1)

{
  undefined1 local_168 [12];
  uint local_15c [76];

  local_15c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16a);
  local_15c[1] = 0;
  local_15c[2] = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x16b);
  FUN_80090b68(local_15c,local_168);
  if (DAT_80347450 == 0) {
    return;
  }
  FUN_80090be4(DAT_80347450 + 0x38,local_15c);
  FUN_800dd630();
  return;
}

/* 800dd62c thunk_FUN_800dde34 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800dde34(void)

{
  return;
}

/* 800dd630 FUN_800dd630 - 2052 bytes, called from 1 place: FUN_800dd5b4 */
void FUN_800dd630(void)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  float in_stack_00000010;
  uint in_stack_00000014;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  undefined4 in_stack_00000090;
  uint in_stack_00000094;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  undefined4 in_stack_000000a8;
  uint in_stack_000000ac;
  undefined4 in_stack_000000b0;
  uint in_stack_000000b4;
  undefined4 in_stack_000000b8;
  uint in_stack_000000bc;
  undefined4 in_stack_000000c0;
  uint in_stack_000000c4;
  undefined4 in_stack_000000c8;
  uint in_stack_000000cc;
  undefined4 in_stack_000000d0;
  uint in_stack_000000d4;
  undefined4 in_stack_000000d8;
  uint in_stack_000000dc;
  undefined4 in_stack_000000e0;
  uint in_stack_000000e4;
  undefined4 in_stack_000000e8;
  uint in_stack_000000ec;
  undefined4 in_stack_000000f0;
  uint in_stack_000000f4;
  undefined4 in_stack_000000f8;
  uint in_stack_000000fc;
  undefined4 in_stack_00000100;
  uint in_stack_00000104;
  undefined4 in_stack_00000108;
  uint in_stack_0000010c;
  undefined4 in_stack_00000110;
  uint in_stack_00000114;
  undefined4 in_stack_00000118;
  uint in_stack_0000011c;
  double in_stack_00000120;
  double in_stack_00000128;
  undefined4 in_stack_00000130;
  uint in_stack_00000134;
  undefined4 in_stack_00000138;
  uint in_stack_0000013c;

  if (**(int **)(unaff_r30 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
    if ((*(char *)(unaff_r29 + 0x19) != -1) && (DAT_803473a8 == 0)) {
      return;
    }
  }
  else {
    *(undefined1 *)(unaff_r29 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(unaff_r29 + 0x19);
  if (bVar2 == 2) {
    FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
    in_stack_00000138 = 0x43300000;
    in_stack_0000013c = in_stack_00000014 ^ 0x80000000;
    in_stack_00000130 = 0x43300000;
    *(float *)(unaff_r30 + 0x38) =
         -((float)((double)CONCAT44(0x43300000,in_stack_0000013c) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r30 + 0x104) + uStack00000008));
    *(undefined4 *)(unaff_r30 + 0x3c) = *(undefined4 *)(unaff_r30 + 0x108);
    in_stack_00000134 = uStack0000001c ^ 0x80000000;
    *(float *)(unaff_r30 + 0x40) =
         -((float)((double)CONCAT44(0x43300000,in_stack_00000134) - 4503601774854144.0) * 2400.0 -
          (*(float *)(unaff_r30 + 0x10c) + in_stack_00000010));
    FUN_8015f218(unaff_r30);
    in_stack_00000128 = (double)(longlong)(int)*(float *)(unaff_r31 + 0x28);
    in_stack_00000120 = (double)(longlong)(int)*(float *)(unaff_r31 + 0x2c);
    FUN_80090a20(*(undefined4 *)(unaff_r30 + 0xe4),(int)*(float *)(unaff_r31 + 0x28),
                 (int)*(float *)(unaff_r31 + 0x2c));
    FUN_801d142c(0xc0);
    iVar6 = FUN_8015e600(unaff_r30);
    if (iVar6 == 0) {
      FUN_801e5df0(unaff_r30);
    }
    FUN_801d1420();
  }
  else if (bVar2 < 2) {
    if (bVar2 == 0) {
      *(undefined1 *)(unaff_r30 + 0x1ec) = 1;
      puVar8 = &uStack0000001c;
      pcVar7 = "ror";
      iVar6 = 0xc;
      do {
        pcVar1 = pcVar7 + 4;
        pcVar7 = pcVar7 + 8;
        uVar3 = *(undefined4 *)pcVar7;
        puVar8[1] = *(undefined4 *)pcVar1;
        puVar8 = puVar8 + 2;
        *puVar8 = uVar3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      in_stack_00000084 = *(uint *)(unaff_r31 + 0x30);
      in_stack_00000080 = 0x43300000;
      in_stack_00000088 = 0x43300000;
      uStack00000020 =
           uStack00000020 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000090 = 0x43300000;
      in_stack_0000008c = *(uint *)(unaff_r31 + 0x34);
      in_stack_00000028 =
           in_stack_00000028 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000098 = 0x43300000;
      in_stack_000000a0 = 0x43300000;
      in_stack_00000024 =
           in_stack_00000024 *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_0000002c =
           in_stack_0000002c *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_000000a8 = 0x43300000;
      in_stack_00000030 =
           in_stack_00000030 *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_000000b0 = 0x43300000;
      in_stack_00000034 =
           in_stack_00000034 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_000000b8 = 0x43300000;
      in_stack_00000038 =
           in_stack_00000038 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_000000c0 = 0x43300000;
      in_stack_0000003c =
           in_stack_0000003c *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_000000c8 = 0x43300000;
      in_stack_00000040 =
           in_stack_00000040 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_000000d0 = 0x43300000;
      in_stack_00000044 =
           in_stack_00000044 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000048 =
           in_stack_00000048 *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_000000d8 = 0x43300000;
      in_stack_000000e0 = 0x43300000;
      in_stack_0000004c =
           in_stack_0000004c *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_000000e8 = 0x43300000;
      in_stack_00000050 =
           in_stack_00000050 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_000000f0 = 0x43300000;
      in_stack_00000054 =
           in_stack_00000054 *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_000000f8 = 0x43300000;
      in_stack_00000058 =
           in_stack_00000058 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000100 = 0x43300000;
      in_stack_0000005c =
           in_stack_0000005c *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000108 = 0x43300000;
      in_stack_00000060 =
           in_stack_00000060 *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_00000110 = 0x43300000;
      in_stack_00000064 =
           in_stack_00000064 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000118 = 0x43300000;
      in_stack_00000068 =
           in_stack_00000068 *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000120 = (double)CONCAT44(0x43300000,in_stack_00000084);
      in_stack_0000006c =
           in_stack_0000006c *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_00000128 = (double)CONCAT44(0x43300000,in_stack_00000084);
      in_stack_00000070 = in_stack_00000070 * (float)(in_stack_00000120 - 4503599627370496.0);
      in_stack_00000130 = 0x43300000;
      in_stack_00000074 = in_stack_00000074 * (float)(in_stack_00000128 - 4503599627370496.0);
      in_stack_00000138 = 0x43300000;
      in_stack_00000078 =
           in_stack_00000078 *
           (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503599627370496.0);
      in_stack_0000007c =
           in_stack_0000007c *
           (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503599627370496.0);
      in_stack_00000094 = in_stack_00000084;
      in_stack_0000009c = in_stack_00000084;
      in_stack_000000a4 = in_stack_0000008c;
      in_stack_000000ac = in_stack_00000084;
      in_stack_000000b4 = in_stack_00000084;
      in_stack_000000bc = in_stack_0000008c;
      in_stack_000000c4 = in_stack_00000084;
      in_stack_000000cc = in_stack_00000084;
      in_stack_000000d4 = in_stack_0000008c;
      in_stack_000000dc = in_stack_00000084;
      in_stack_000000e4 = in_stack_00000084;
      in_stack_000000ec = in_stack_0000008c;
      in_stack_000000f4 = in_stack_00000084;
      in_stack_000000fc = in_stack_00000084;
      in_stack_00000104 = in_stack_0000008c;
      in_stack_0000010c = in_stack_00000084;
      in_stack_00000114 = in_stack_00000084;
      in_stack_0000011c = in_stack_0000008c;
      in_stack_00000134 = in_stack_0000008c;
      in_stack_0000013c = in_stack_00000084;
      uVar3 = FUN_80222224(&uStack00000020);
      *(undefined4 *)(unaff_r30 + 0x1c0) = uVar3;
      *(undefined2 *)(*(int *)(unaff_r30 + 0x1c0) + 0x10) = 0xc0;
      *(undefined2 *)(*(int *)(unaff_r30 + 0x1c0) + 0x12) = 0x2e;
      *(undefined4 *)(*(int *)(unaff_r30 + 0x1c0) + 8) =
           *(undefined4 *)(*(int *)(unaff_r30 + 0x1c8) + 4);
      **(undefined4 **)(*(int *)(unaff_r30 + 0x1c0) + 0x18) = *(undefined4 *)(unaff_r30 + 0x38);
      *(undefined4 *)(*(int *)(*(int *)(unaff_r30 + 0x1c0) + 0x18) + 4) =
           *(undefined4 *)(unaff_r30 + 0x3c);
      *(undefined4 *)(*(int *)(*(int *)(unaff_r30 + 0x1c0) + 0x18) + 8) =
           *(undefined4 *)(unaff_r30 + 0x40);
      **(undefined4 **)(*(int *)(unaff_r30 + 0x1c0) + 0x20) = *(undefined4 *)(unaff_r30 + 0x44);
      *(undefined4 *)(*(int *)(*(int *)(unaff_r30 + 0x1c0) + 0x20) + 4) =
           *(undefined4 *)(unaff_r30 + 0x48);
      *(undefined4 *)(*(int *)(*(int *)(unaff_r30 + 0x1c0) + 0x20) + 8) =
           *(undefined4 *)(unaff_r30 + 0x4c);
      FUN_80222838(*(undefined4 *)(unaff_r30 + 0x1c0));
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_80227810();
      }
      *(undefined4 *)(unaff_r30 + 0xc) = 0xc4898000;
      *(undefined4 *)(unaff_r30 + 0x10) = 0xc4960000;
      *(undefined4 *)(unaff_r30 + 8) = 1;
      *(undefined4 *)(unaff_r30 + 0x2c) = 1;
      *(float *)(unaff_r30 + 0x38) = *(float *)(unaff_r30 + 0x38) - uStack00000008;
      *(float *)(unaff_r30 + 0x40) = *(float *)(unaff_r30 + 0x40) - in_stack_00000010;
      *(undefined4 *)(unaff_r30 + 0x104) = *(undefined4 *)(unaff_r30 + 0x38);
      *(undefined4 *)(unaff_r30 + 0x108) = *(undefined4 *)(unaff_r30 + 0x3c);
      *(undefined4 *)(unaff_r30 + 0x10c) = *(undefined4 *)(unaff_r30 + 0x40);
      FUN_8015ed90(unaff_r29);
      FUN_8015eb8c(unaff_r30,0xd,FUN_800dde60);
      *(ushort *)(unaff_r30 + 0x176) = *(ushort *)(unaff_r30 + 0x176) | 0x1000;
      piVar5 = *(int **)(*(int *)(unaff_r30 + 0x1c8) + 0x10);
      if (*piVar5 < 4) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar5[4];
      }
      if (-1 < iVar6) {
        *(undefined4 *)(unaff_r29 + 0x20) = 0xc76a6000;
      }
      uVar4 = *(int *)(unaff_r31 + 0x38) + 0xb54;
      uVar4 = 1 << (uVar4 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar4 >> 3 & 0x1ffffffc));
      if ((int)(-uVar4 | uVar4) < 0) {
        *(undefined1 *)(unaff_r29 + 0x19) = 2;
      }
      else {
        FUN_802229f8(*(undefined4 *)(unaff_r30 + 0x1c0));
        iVar6 = *(int *)(unaff_r30 + 0x1bc);
        if (iVar6 != 0) {
          *(ushort *)(iVar6 + 0x14) = *(ushort *)(iVar6 + 0x14) | 0x8000;
        }
        *(undefined4 *)(unaff_r30 + 400) = 0;
        *(undefined1 *)(unaff_r29 + 0x19) = 1;
      }
    }
    else {
      FUN_80090a7c(DAT_80347450 + 0x38,&uStack00000008);
      in_stack_00000130 = 0x43300000;
      *(float *)(unaff_r30 + 0x38) =
           -((float)((double)CONCAT44(0x43300000,in_stack_00000014 ^ 0x80000000) -
                    4503601774854144.0) * 2400.0 - (*(float *)(unaff_r30 + 0x104) + uStack00000008))
      ;
      *(undefined4 *)(unaff_r30 + 0x3c) = *(undefined4 *)(unaff_r30 + 0x108);
      in_stack_00000134 = uStack0000001c ^ 0x80000000;
      *(float *)(unaff_r30 + 0x40) =
           -((float)((double)CONCAT44(0x43300000,in_stack_00000134) - 4503601774854144.0) * 2400.0 -
            (*(float *)(unaff_r30 + 0x10c) + in_stack_00000010));
      uVar4 = *(uint *)(unaff_r31 + 0x30);
      in_stack_00000128 = (double)CONCAT44(0x43300000,uVar4);
      in_stack_0000013c = in_stack_00000014 ^ 0x80000000;
      if ((*(float *)(DAT_80347450 + 0x38) <
           *(float *)(unaff_r30 + 0x38) + (float)(in_stack_00000128 - 4503599627370496.0)) &&
         (in_stack_0000013c = uVar4,
         *(float *)(unaff_r30 + 0x38) -
         (float)((double)CONCAT44(0x43300000,uVar4) - 4503599627370496.0) <
         *(float *)(DAT_80347450 + 0x38))) {
        if ((*(float *)(DAT_80347450 + 0x40) <
             *(float *)(unaff_r30 + 0x40) +
             (float)((double)CONCAT44(0x43300000,uVar4) - 4503599627370496.0)) &&
           (*(float *)(unaff_r30 + 0x40) -
            (float)((double)CONCAT44(0x43300000,uVar4) - 4503599627370496.0) <
            *(float *)(DAT_80347450 + 0x40))) {
          in_stack_0000013c = *(uint *)(unaff_r31 + 0x34);
          if ((*(float *)(DAT_80347450 + 0x3c) <
               *(float *)(unaff_r30 + 0x3c) +
               (float)((double)CONCAT44(0x43300000,in_stack_0000013c) - 4503599627370496.0)) &&
             (*(float *)(unaff_r30 + 0x3c) -
              (float)((double)CONCAT44(0x43300000,in_stack_0000013c) - 4503599627370496.0) <
              *(float *)(DAT_80347450 + 0x3c))) {
            DAT_80346ce4 = DAT_80346ce4 | 1;
          }
        }
      }
      in_stack_00000138 = 0x43300000;
      *(undefined4 *)(unaff_r30 + 0x1c) = 0xbf800000;
      FUN_8015e600(unaff_r30);
      *(undefined4 *)(unaff_r30 + 0x1c) = 0;
      iVar6 = FUN_8015f218(unaff_r30);
      if (iVar6 == 1) {
        *(ushort *)(*(int *)(unaff_r30 + 0x1c0) + 0x14) =
             *(ushort *)(*(int *)(unaff_r30 + 0x1c0) + 0x14) | 0x8000;
        iVar6 = *(int *)(unaff_r30 + 0x1bc);
        if (iVar6 != 0) {
          *(ushort *)(iVar6 + 0x14) = *(ushort *)(iVar6 + 0x14) & 0x7fff;
        }
        *(undefined4 *)(unaff_r30 + 400) = *(undefined4 *)(unaff_r31 + 0x24);
        *(undefined1 *)(unaff_r29 + 0x19) = 2;
      }
    }
  }
  else if (bVar2 == 0xff) {
    if (*(char *)(unaff_r30 + 0x1ec) != '\0') {
      FUN_80222930(*(undefined4 *)(unaff_r30 + 0x1c0));
      if (*(int *)(unaff_r30 + 0x100) != 0) {
        FUN_802275a4(*(int *)(unaff_r30 + 0x100),0);
      }
      FUN_8015ebf4(unaff_r30);
    }
    FUN_80100b74(unaff_r29);
  }
  FUN_801ca8d8();
  return;
}

/* 800dde34 FUN_800dde34 - 44 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800dde34(void)

{
  return;
}

/* 800dde60 FUN_800dde60 - 56 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memcpy_.
 */
undefined4 FUN_800dde60(int param_1)

{
  memcpy_(*(int *)(param_1 + 0x24) + 0x104,*(int *)(*(int *)(param_1 + 0x24) + 0x1d8) + 0x30,
               0xc);
  return 1;
}

/* 800dde98 FUN_800dde98 - 372 bytes, called from 7 places: FUN_800de00c, FUN_801863e8, FUN_8018e0a8, FUN_801bcaf4, FUN_8020da2c
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c14d3e0.
 */
void FUN_800dde98(double param_1,undefined8 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,int param_7,short param_8)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined2 local_c4;
  undefined2 local_c2;
  byte local_c0 [4];
  undefined1 auStack_bc [40];
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;

  if (param_7 != 0) {
    local_c8 = param_3;
    local_c6 = param_4;
    local_c4 = param_5;
    local_c2 = param_6;
    FUN_801cad14(auStack_bc);
    FUN_80299040(param_7);
    if (*(uint *)(param_7 + 4) <= (uint)(int)param_8) {
      param_8 = (short)*(uint *)(param_7 + 4) + -1;
    }
    FUN_80298fe4((int)param_8);
    dVar3 = (double)FUN_801dbd9c(param_2);
    psqStore1(local_c0,2,(double)(float)(param_1 * 255.0));
    local_80 = (uint)local_c0[0] << 0x18 | 0xffffff;
    dVar2 = (double)psqLoad0(&local_c8,5);
    local_94 = (float)dVar2;
    dVar4 = (double)psqLoad0(&local_c6,5);
    local_7c = (float)dVar2;
    local_90 = (float)dVar4;
    local_88 = 0;
    local_84 = 0;
    dVar2 = (double)psqLoad0(&local_c2,5);
    local_78 = (float)dVar2;
    local_70 = 0;
    local_6c = 0x3f800000;
    dVar5 = (double)psqLoad0(&local_c4,5);
    local_60 = (float)dVar4;
    local_48 = (float)dVar2;
    local_58 = 0x3f800000;
    local_4c = (float)dVar5;
    local_64 = (float)dVar5;
    local_54 = 0;
    local_40 = 0x3f800000;
    local_3c = 0x3f800000;
    local_8c = (float)dVar3;
    local_74 = (float)dVar3;
    local_5c = (float)dVar3;
    local_44 = (float)dVar3;
    local_68 = local_80;
    local_50 = local_80;
    local_38 = local_80;
    iVar1 = draw_state_push(auStack_bc);
    if (iVar1 != 0) {
      FUN_80291064(&local_94,4,1);
      draw_state_pop(0);
    }
  }
  return;
}

/* 800de00c FUN_800de00c - 540 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800de00c(int param_1)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  int iVar4;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar4 = *(int *)(param_1 + 0x24);
  if (bVar1 == 4) {
    FUN_800dde98((double)*(float *)(iVar4 + 0x1c),(double)*(float *)(iVar4 + 0x40),
                 (int)*(float *)(iVar4 + 0x38),(int)*(float *)(iVar4 + 0x3c),
                 (int)(*(float *)(iVar4 + 0x38) + 256.0),(int)(*(float *)(iVar4 + 0x3c) + 256.0),
                 *(undefined4 *)(iVar4 + 0x100),0);
    *(float *)(iVar4 + 0x1c) = *(float *)(iVar4 + 0x1c) - 0.06666667;
    if (-1.0 <= *(float *)(iVar4 + 0x1c)) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 3;
    return;
  }
  if (bVar1 < 4) {
    if (bVar1 == 1) {
      FUN_8015e600(iVar4);
      fVar2 = *(float *)(iVar4 + 0x38);
      FUN_800dde98((double)*(float *)(iVar4 + 0x1c),(double)*(float *)(iVar4 + 0x40),(int)fVar2,
                   (int)*(float *)(iVar4 + 0x3c),(int)(fVar2 + 256.0),
                   (int)(*(float *)(iVar4 + 0x3c) + 256.0),*(undefined4 *)(iVar4 + 0x100),0);
      *(float *)(iVar4 + 0x38) = *(float *)(iVar4 + 0x38) + (320.0 - fVar2) * 0.2;
      iVar4 = FUN_8015f218(iVar4);
      if (iVar4 == 2) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        return;
      }
      return;
    }
    if (bVar1 == 0) {
      *(undefined4 *)(iVar4 + 0x38) = 0x44200000;
      *(undefined4 *)(iVar4 + 0x3c) = 0x42900000;
      *(undefined4 *)(iVar4 + 0x40) = 0xbf8b851f;
      *(undefined4 *)(iVar4 + 0x100) = *(undefined4 *)(*(int *)(iVar4 + 0x1c8) + 0x20);
      FUN_8015ed90();
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    else if (bVar1 < 3) goto LAB_800de1ec;
    iVar3 = FUN_8015f218(iVar4);
    if (iVar3 == 1) {
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    FUN_8015e600(iVar4);
  }
  else {
    if (bVar1 != 0xff) {
      return;
    }
LAB_800de1ec:
    FUN_8015ebf4(iVar4);
    FUN_802275a4(*(undefined4 *)(iVar4 + 0x100),0);
    FUN_80100b74(param_1);
  }
  return;
}

/* 800de228 FUN_800de228 - 188 bytes, called from 11 places: FUN_800de9bc, FUN_800df74c, FUN_800e0c58, FUN_801051a0 */
undefined4 FUN_800de228(double param_1,float *param_2)

{
  undefined4 uVar1;
  double dVar2;

  uVar1 = 1;
  if (param_2 != (float *)0x0) {
    uVar1 = 0;
    dVar2 = (double)FUN_801c60c8((double)*param_2,param_1);
    if (param_1 == 0.0) {
      uVar1 = 1;
    }
    else if ((0.0 <= param_1) || (-1.0 < dVar2)) {
      if ((0.0 < param_1) && (0.0 <= dVar2)) {
        uVar1 = 1;
        dVar2 = 0.0;
      }
    }
    else {
      uVar1 = 1;
      dVar2 = -1.0;
    }
    *param_2 = (float)dVar2;
  }
  return uVar1;
}

/* 800de2e4 FUN_800de2e4 - 172 bytes, called from 7 places: FUN_800de664, FUN_800df74c, FUN_800e0c58, FUN_801051a0 */
void FUN_800de2e4(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  if (param_3 == (undefined1 *)0x0) {
    return;
  }
  if (param_4 == (undefined1 *)0x0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_1 + 8) >> 0x10;
  if (iVar2 == 0) {
    return;
  }
  if (uVar1 == 1) {
    *param_2 = 0;
    *param_3 = (char)*(undefined4 *)(iVar2 + 0x1c);
    *param_4 = (char)*(undefined4 *)(iVar2 + 0x20);
    return;
  }
  if (uVar1 == 0) {
    *param_2 = 1;
    *param_3 = (char)*(undefined4 *)(iVar2 + 0x1c);
    *param_4 = (char)*(undefined4 *)(iVar2 + 0x20);
    return;
  }
  if (uVar1 == 4) {
    *param_2 = 1;
    *param_3 = (char)*(undefined4 *)(iVar2 + 0x1c);
    *param_4 = 0xff;
    return;
  }
  return;
}

/* 800de390 FUN_800de390 - 88 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800de390(int *param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (*param_1 == *param_2)) &&
     ((param_1[1] != param_2[1] && ((uint)param_1[2] >> 0x10 == (uint)param_2[2] >> 0x10)))) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 800de3e8 FUN_800de3e8 - 88 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800de3e8(int *param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (*param_1 == *param_2)) &&
     ((param_1[1] == param_2[1] && ((uint)param_1[2] >> 0x10 == (uint)param_2[2] >> 0x10)))) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 800de440 FUN_800de440 - 276 bytes, called from 1 place: FUN_801051a0 */
undefined4 FUN_800de440(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  bVar1 = false;
  uVar5 = 0;
  iVar3 = FUN_801c60a4();
  if (iVar3 != 0) {
    bVar1 = false;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x1c8) + 4);
    if ((19999 < uVar2) && (uVar2 < 0x6fb7)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    uVar2 = 0xffffffff;
    iVar3 = FUN_801c60a4(param_1);
    if (iVar3 != 0) {
      uVar2 = 0xffffffff;
      bVar1 = false;
      uVar4 = *(uint *)(*(int *)(param_1 + 0x1c8) + 4);
      if ((19999 < uVar4) && (uVar4 < 0x6fb7)) {
        bVar1 = true;
      }
      if (bVar1) {
        if (uVar4 < 23000) {
          uVar4 = uVar4 - 20000;
        }
        else if (uVar4 < 26000) {
          uVar4 = uVar4 - 23000;
        }
        else {
          uVar4 = uVar4 - 26000;
        }
        uVar2 = (uVar4 % 10000) / 100;
      }
    }
    uVar5 = FUN_800cca6c(7,uVar2);
  }
  return uVar5;
}

/* 800e23b0 FUN_800e23b0 - 1316 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "kmap is too many !!", "kmap is not found !!"
 *   Uses: mem_alloc, debug_printf_removed, memFree.
 *   Same function in the Dreamcast version: FUN_8c1526be.
 */
void FUN_800e23b0(int param_1)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float local_68;
  float local_64;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar9 = *(int *)(param_1 + 0x24);
  if (bVar1 == 2) {
LAB_800e2638:
    if ((((DAT_80347450 == 0) || ((DAT_80310bc4 & 0x40) != 0)) ||
        (iVar5 = FUN_8010ced4(), iVar5 == 1)) || (DAT_80346dc0 != *(short *)(iVar9 + 0x17a))) {
      if (DAT_80346dbc == param_1) {
        DAT_80346dbc = 0;
        return;
      }
      return;
    }
    for (fVar2 = 0.0; fVar2 < 2.0; fVar2 = fVar2 + 1.0) {
      if (((fVar2 == 1.0) && (*(int *)(iVar9 + 0x264) != 0)) &&
         ((*(int *)(iVar9 + 0x260) != 0 && (iVar5 = FUN_800e1e9c(iVar9), iVar5 == 1)))) {
        FUN_80299040(*(undefined4 *)(*(int *)(iVar9 + 0x1c8) + 0x20));
        FUN_80297cc0(1,*(undefined4 *)(iVar9 + 0x260),*(undefined4 *)(iVar9 + 0x20c),
                     *(undefined4 *)(iVar9 + 0x210));
      }
      if (DAT_803473a4 == 0) {
        local_60 = (longlong)(int)fVar2;
        FUN_800e340c((double)(fVar2 / 100.0),iVar9,(int)fVar2);
      }
    }
    if (DAT_803473a4 != 0) {
      DAT_80346dbc = param_1;
      return;
    }
    DAT_80346dbc = param_1;
    FUN_800e3058(0x3f947ae140000000,iVar9);
    piVar6 = *(int **)(*(int *)(iVar9 + 0x1c8) + 0x10);
    if (*piVar6 < 0xe) {
      iVar9 = 0;
    }
    else {
      iVar9 = piVar6[0xe];
    }
    FUN_800e2d0c((double)DAT_80305c68,(double)DAT_80305c6c,(double)DAT_80305c70,iVar9,
                 *(undefined4 *)(DAT_80346dbc + 0x24),&local_68,&local_64);
    local_60 = (longlong)(int)(local_68 - 2.0);
    local_58 = (longlong)(int)(local_64 - 2.0);
    local_50 = (longlong)(int)(local_68 + 2.0);
    local_48 = (longlong)(int)(local_64 + 2.0);
    FUN_801e4f88(0x3fe19999a0000000,DAT_80346db4,(int)(local_68 - 2.0),(int)(local_64 - 2.0),
                 (int)(local_68 + 2.0),(int)(local_64 + 2.0));
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      if (DAT_80346dc0 != *(short *)(iVar9 + 0x17a)) {
        return;
      }
      if (DAT_80347450 == 0) {
        return;
      }
      *(undefined1 *)(param_1 + 0x19) = 2;
      goto LAB_800e2638;
    }
  }
  else {
    if (bVar1 == 0xff) {
      iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x20);
      if (iVar5 != 0) {
        FUN_802275a4(iVar5,0);
      }
      if ((2 < *(uint *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x20) + 4)) &&
         (*(int *)(iVar9 + 0x260) != 0)) {
        piVar6 = &DAT_80305c40;
        iVar5 = 0;
        iVar11 = 10;
        do {
          if (*piVar6 == iVar9) {
            DAT_80346db0 = DAT_80346db0 + -1;
            (&DAT_80305c40)[iVar5] = 0;
            goto LAB_800e2878;
          }
          piVar6 = piVar6 + 1;
          iVar5 = iVar5 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        debug_printf_removed("kmap is not found !!");
      }
LAB_800e2878:
      if (*(int *)(iVar9 + 0x260) != 0) {
        memFree();
      }
      if (*(int *)(iVar9 + 0x264) != 0) {
        memFree();
      }
      FUN_80100b74(param_1);
      return;
    }
    if (0xfe < bVar1) {
      return;
    }
    if (bVar1 < 0xfe) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0xbf8a3d70;
  if (*(int *)(*(int *)(iVar9 + 0x1c8) + 0x20) == 0) {
    *(undefined4 *)(iVar9 + 0x25c) = 0;
    *(undefined4 *)(iVar9 + 0x264) = 0;
    goto LAB_800e2608;
  }
  FUN_80227810();
  iVar5 = *(int *)(*(int *)(**(int **)(*(int *)(iVar9 + 0x1c8) + 0x20) + 8) + 0xc);
  *(int *)(iVar9 + 0x23c) = iVar5 + 4;
  piVar6 = *(int **)(*(int *)(iVar9 + 0x1c8) + 0x20);
  uVar8 = *(uint *)(*(int *)(*(int *)(*piVar6 + 0x14) + 0xc) + 0x18);
  if ((uint)piVar6[1] < 3) {
    *(undefined4 *)(iVar9 + 0x25c) = 0;
    goto LAB_800e2608;
  }
  if (uVar8 < (uint)(*(int *)(iVar5 + 0x10) * *(int *)(iVar5 + 0x14) * 2)) {
    *(undefined4 *)(iVar9 + 0x260) = 0;
  }
  else {
    uVar3 = mem_alloc(uVar8);
    *(undefined4 *)(iVar9 + 0x260) = uVar3;
    FUN_80299040(*(undefined4 *)(*(int *)(iVar9 + 0x1c8) + 0x20));
    FUN_80297864(1,*(undefined4 *)(iVar9 + 0x260));
    *(uint *)(iVar9 + 0x210) = uVar8;
    uVar3 = mem_alloc(uVar8);
    *(undefined4 *)(iVar9 + 0x264) = uVar3;
    FUN_801e0e4c(*(undefined4 *)(iVar9 + 0x264),*(undefined4 *)(iVar9 + 0x260),uVar8);
    puVar4 = *(undefined4 **)(iVar9 + 0x260);
    uVar8 = ((int)uVar8 >> 3) + (uint)((int)uVar8 < 0 && (uVar8 & 7) != 0);
    uVar3 = *puVar4;
    uVar7 = puVar4[1];
    if (0 < (int)uVar8) {
      uVar10 = uVar8 >> 3;
      if (uVar10 != 0) {
        do {
          *puVar4 = uVar3;
          puVar4[1] = uVar7;
          puVar4[2] = uVar3;
          puVar4[3] = uVar7;
          puVar4[4] = uVar3;
          puVar4[5] = uVar7;
          puVar4[6] = uVar3;
          puVar4[7] = uVar7;
          puVar4[8] = uVar3;
          puVar4[9] = uVar7;
          puVar4[10] = uVar3;
          puVar4[0xb] = uVar7;
          puVar4[0xc] = uVar3;
          puVar4[0xd] = uVar7;
          puVar4[0xe] = uVar3;
          puVar4[0xf] = uVar7;
          puVar4 = puVar4 + 0x10;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar8 = uVar8 & 7;
        if (uVar8 == 0) goto LAB_800e2574;
      }
      do {
        *puVar4 = uVar3;
        puVar4[1] = uVar7;
        puVar4 = puVar4 + 2;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
LAB_800e2574:
    FUN_800e1a58(iVar9);
    FUN_80297cc0(1,*(undefined4 *)(iVar9 + 0x260),*(undefined4 *)(iVar9 + 0x20c),
                 *(undefined4 *)(iVar9 + 0x210));
  }
  piVar6 = &DAT_80305c40;
  iVar5 = 0;
  iVar11 = 10;
  do {
    if (*piVar6 == 0) {
      DAT_80346db0 = DAT_80346db0 + 1;
      (&DAT_80305c40)[iVar5] = iVar9;
      goto LAB_800e2608;
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  debug_printf_removed("kmap is too many !!");
LAB_800e2608:
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}

/* 800e28d4 FUN_800e28d4 - 80 bytes, called from 1 place: script_cmd_ec
 *   Same function in the Dreamcast version: FUN_8c153600.
 */
void FUN_800e28d4(undefined4 *param_1,uint *param_2)

{
  DAT_80305c68 = *param_1;
  DAT_80305c6c = param_1[1];
  DAT_80305c70 = param_1[2];
  DAT_80346db8 = 1;
  DAT_80346db4 = param_2[2] & 0xff0000 |
                 (*param_2 & 0xff) << 0x10 | 0xff000000 | (param_2[1] & 0xff) << 8;
  return;
}

/* 800e2924 FUN_800e2924 - 168 bytes, called from 1 place: script_cmd_eb
 *   Text it uses: "Chgkmap Error %d"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c153508.
 */
void FUN_800e2924(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_801094c8();
  if (iVar1 == 0) {
    debug_printf_removed("Chgkmap Error %d",param_1);
  }
  iVar1 = *(int *)(iVar1 + 0x24);
  if ((2 < *(uint *)(*(int *)(*(int *)(iVar1 + 0x1c8) + 0x20) + 4)) &&
     (*(int *)(iVar1 + 0x260) != 0)) {
    FUN_800e1a58(iVar1);
    FUN_80299040(*(undefined4 *)(*(int *)(iVar1 + 0x1c8) + 0x20));
    FUN_80297cc0(1,*(undefined4 *)(iVar1 + 0x260),*(undefined4 *)(iVar1 + 0x20c),
                 *(undefined4 *)(iVar1 + 0x210));
  }
  DAT_80346dc0 = (short)param_1;
  DAT_80346db8 = 0;
  return;
}

/* 800e29cc FUN_800e29cc - 832 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: __cvt_fp2unsigned, memFree.
 */
void FUN_800e29cc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  double dVar8;
  float local_68;
  float local_64;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar7 = *(int *)(param_1 + 0x24);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      memFree(*(undefined4 *)(iVar7 + 0x25c));
      iVar7 = *(int *)(*(int *)(iVar7 + 0x1c8) + 0x20);
      if (iVar7 != 0) {
        FUN_802275a4(iVar7,0);
      }
      FUN_80100b74(param_1);
      return;
    }
    if (bVar1 == 1) goto LAB_800e2a80;
    if (bVar1 != 0) {
      return;
    }
  }
  if (*(int *)(*(int *)(iVar7 + 0x1c8) + 0x20) != 0) {
    FUN_80227810();
  }
  *(undefined4 *)(iVar7 + 0x20c) = 0;
  *(undefined4 *)(iVar7 + 0x210) = 0;
  uVar2 = FUN_801e1a74(1,0x24);
  *(undefined4 *)(iVar7 + 0x25c) = uVar2;
  *(undefined4 *)(iVar7 + 0x24c) = 0x3f800000;
  *(undefined4 *)(iVar7 + 0x250) = 0xbd4ccccd;
  *(undefined1 *)(param_1 + 0x19) = 1;
LAB_800e2a80:
  if ((((DAT_80347450 != 0) && (DAT_80346dbc != 0)) && ((DAT_80310bc4 & 0x40) == 0)) &&
     (iVar3 = FUN_8010ced4(), iVar3 != 1)) {
    puVar6 = *(undefined4 **)(iVar7 + 0x25c);
    dVar8 = (double)FUN_80116028();
    if (((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0) && (iVar3 = FUN_8011768c(), iVar3 == 0)) {
      puVar6[*(int *)(iVar7 + 0x210) * 3] = *(undefined4 *)(DAT_80347450 + 0x38);
      puVar6[*(int *)(iVar7 + 0x210) * 3 + 1] = *(undefined4 *)(DAT_80347450 + 0x3c);
      puVar6[*(int *)(iVar7 + 0x210) * 3 + 2] = *(undefined4 *)(DAT_80347450 + 0x40);
      iVar3 = *(int *)(iVar7 + 0x210) + 1;
      *(int *)(iVar7 + 0x210) = iVar3;
      if (2 < iVar3) {
        *(undefined4 *)(iVar7 + 0x210) = 0;
      }
      iVar3 = *(int *)(iVar7 + 0x20c) + 1;
      *(int *)(iVar7 + 0x20c) = iVar3;
      if (3 < iVar3) {
        *(undefined4 *)(iVar7 + 0x20c) = 3;
      }
    }
    for (iVar3 = 0; iVar3 < *(int *)(iVar7 + 0x20c); iVar3 = iVar3 + 1) {
      *(undefined4 *)(iVar7 + 0x38) = *puVar6;
      *(float *)(iVar7 + 0x3c) = (float)(dVar8 + (double)(float)puVar6[1]) + 2.0;
      *(undefined4 *)(iVar7 + 0x40) = puVar6[2];
      FUN_801e5df0(iVar7);
      piVar4 = *(int **)(*(int *)(iVar7 + 0x1c8) + 0x10);
      if (*piVar4 < 0xe) {
        iVar5 = 0;
      }
      else {
        iVar5 = piVar4[0xe];
      }
      FUN_800e2d0c((double)*(float *)(iVar7 + 0x38),(double)*(float *)(iVar7 + 0x3c),
                   (double)*(float *)(iVar7 + 0x40),iVar5,*(undefined4 *)(DAT_80346dbc + 0x24),
                   &local_68,&local_64);
      iVar5 = __cvt_fp2unsigned((double)(*(float *)(iVar7 + 0x24c) * 255.0));
      local_60 = (longlong)(int)(local_68 - 2.0);
      local_58 = (longlong)(int)(local_64 - 2.0);
      local_50 = (longlong)(int)(local_68 + 2.0);
      local_48 = (longlong)(int)(local_64 + 2.0);
      FUN_801e4f88(0x3fe19999a0000000,iVar5 << 0x18 | 0xffffff,(int)(local_68 - 2.0),
                   (int)(local_64 - 2.0),(int)(local_68 + 2.0),(int)(local_64 + 2.0));
      puVar6 = puVar6 + 3;
    }
    *(float *)(iVar7 + 0x24c) = *(float *)(iVar7 + 0x24c) + *(float *)(iVar7 + 0x250);
    if (0.3 <= *(float *)(iVar7 + 0x24c)) {
      if (1.0 < *(float *)(iVar7 + 0x24c)) {
        *(undefined4 *)(iVar7 + 0x24c) = 0x3f800000;
        *(float *)(iVar7 + 0x250) = -*(float *)(iVar7 + 0x250);
      }
    }
    else {
      *(undefined4 *)(iVar7 + 0x24c) = 0x3e99999a;
      *(float *)(iVar7 + 0x250) = -*(float *)(iVar7 + 0x250);
    }
  }
  return;
}

/* 800e2d0c FUN_800e2d0c - 844 bytes, called from 4 places: FUN_800e1e9c, FUN_800e23b0, FUN_800e29cc, FUN_800e3058 */
void FUN_800e2d0c(double param_1,double param_2,double param_3,int param_4,int param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = *(int **)(*(int *)(param_5 + 0x1c8) + 0x10);
  iVar6 = *piVar5;
  if (iVar6 < 9) {
    iVar4 = 0;
  }
  else {
    iVar4 = piVar5[9];
  }
  if (iVar6 < 0xb) {
    iVar3 = 0;
  }
  else {
    iVar3 = piVar5[0xb];
  }
  fVar1 = (float)((double)CONCAT44(0x43300000,iVar3 + iVar4 ^ 0x80000000) - 4503601774854144.0);
  if (iVar6 < 10) {
    iVar4 = 0;
  }
  else {
    iVar4 = piVar5[10];
  }
  if (iVar6 < 0xc) {
    iVar3 = 0;
  }
  else {
    iVar3 = piVar5[0xc];
  }
  fVar2 = (float)((double)CONCAT44(0x43300000,iVar3 + iVar4 ^ 0x80000000) - 4503601774854144.0);
  if (param_4 == 0) {
    if (iVar6 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_6 = fVar1 + (float)(param_1 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
    piVar5 = *(int **)(*(int *)(param_5 + 0x1c8) + 0x10);
    if (*piVar5 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_7 = fVar2 + (float)(param_3 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
  }
  else if (param_4 == 1) {
    if (iVar6 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_6 = fVar1 + (float)(param_1 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
    piVar5 = *(int **)(*(int *)(param_5 + 0x1c8) + 0x10);
    if (*piVar5 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_7 = fVar2 - (float)(param_2 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
  }
  else if (param_4 == 2) {
    if (iVar6 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_6 = fVar1 + (float)(param_3 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
    piVar5 = *(int **)(*(int *)(param_5 + 0x1c8) + 0x10);
    if (*piVar5 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_7 = fVar2 - (float)(param_2 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
  }
  else if (param_4 == 3) {
    if (iVar6 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_6 = fVar1 - (float)(param_3 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
    piVar5 = *(int **)(*(int *)(param_5 + 0x1c8) + 0x10);
    if (*piVar5 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_7 = fVar2 - (float)(param_2 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
  }
  else if (param_4 == 4) {
    if (iVar6 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_6 = fVar1 - (float)(param_3 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
    piVar5 = *(int **)(*(int *)(param_5 + 0x1c8) + 0x10);
    if (*piVar5 < 0xd) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar5[0xd];
    }
    *param_7 = fVar2 - (float)(param_2 /
                              (double)(float)((double)CONCAT44(0x43300000,iVar6) -
                                             4503599627370496.0));
  }
  return;
}

/* 800e3058 FUN_800e3058 - 948 bytes, called from 1 place: FUN_800e23b0
 *   Uses: matrix_unit.
 */
void FUN_800e3058(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_e8 [3];
  float local_dc [2];
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined *local_b4;
  undefined1 auStack_b0 [64];
  undefined4 local_70;
  int iStack_6c;
  undefined4 local_68;
  int iStack_64;
  undefined4 local_60;
  int iStack_5c;
  longlong local_58;
  undefined4 local_50;
  int iStack_4c;
  longlong local_48;

  piVar4 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  if (*piVar4 < 0xe) {
    iVar5 = 0;
  }
  else {
    iVar5 = piVar4[0xe];
  }
  FUN_800e2d0c((double)*(float *)(DAT_80347450 + 0x38),(double)*(float *)(DAT_80347450 + 0x3c),
               (double)*(float *)(DAT_80347450 + 0x40),iVar5,param_2,local_e8,local_e8 + 2);
  piVar4 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  if (*piVar4 < 0xb) {
    iStack_6c = 0;
  }
  else {
    iStack_6c = piVar4[0xb];
  }
  local_70 = 0x43300000;
  fVar1 = (float)((double)CONCAT44(0x43300000,iStack_6c) - 4503599627370496.0) + 64.0;
  if (*piVar4 < 0xc) {
    iStack_64 = 0;
  }
  else {
    iStack_64 = piVar4[0xc];
  }
  local_e8[0] = local_e8[0] - fVar1;
  local_68 = 0x43300000;
  local_e8[1] = 0.0;
  fVar2 = (float)((double)CONCAT44(0x43300000,iStack_64) - 4503599627370496.0) + 64.0;
  local_e8[2] = local_e8[2] - fVar2;
  piVar4 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  if (*piVar4 < 0xf) {
    iVar5 = 0;
  }
  else {
    iVar5 = piVar4[0xf];
  }
  matrix_unit(auStack_b0);
  local_60 = 0x43300000;
  iVar3 = (int)((float)((double)CONCAT44(0x43300000,iVar5) - 4503599627370496.0) * 182.04445);
  local_58 = (longlong)iVar3;
  iStack_5c = iVar5;
  FUN_80292080(auStack_b0,0,iVar3,0);
  FUN_80291be4(auStack_b0,local_e8,local_dc);
  local_d0 = local_dc[0] + fVar1;
  local_cc = local_d4 + fVar2;
  piVar4 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  if (*piVar4 < 0xf) {
    iStack_4c = 0;
  }
  else {
    iStack_4c = piVar4[0xf];
  }
  local_50 = 0x43300000;
  iVar5 = (int)((float)((double)CONCAT44(0x43300000,iStack_4c) - 4503599627370496.0) * 182.04445);
  local_48 = (longlong)iVar5;
  local_bc = (0x8000 - (*(uint *)(DAT_80347450 + 0x48) & 0xffff)) - iVar5 & 0xffff;
  piVar4 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  iVar5 = *piVar4;
  if (iVar5 < 0xe) {
    iVar3 = 0;
  }
  else {
    iVar3 = piVar4[0xe];
  }
  if (iVar3 == 1) {
    if (local_bc < 0x8000) {
      local_bc = 0x4000;
    }
    else {
      local_bc = 0xffffc000;
    }
  }
  else {
    if (iVar5 < 0xe) {
      iVar3 = 0;
    }
    else {
      iVar3 = piVar4[0xe];
    }
    if (iVar3 == 2) {
      if ((local_bc < 0x4000) || (0xc000 < local_bc)) {
        local_bc = 0xffffc000;
      }
      else {
        local_bc = 0x4000;
      }
    }
    else {
      if (iVar5 < 0xe) {
        iVar3 = 0;
      }
      else {
        iVar3 = piVar4[0xe];
      }
      if (iVar3 == 3) {
        if (local_bc < 0x8000) {
          local_bc = 0xffffc000;
        }
        else {
          local_bc = 0x4000;
        }
      }
      else {
        if (iVar5 < 0xe) {
          iVar5 = 0;
        }
        else {
          iVar5 = piVar4[0xe];
        }
        if (iVar5 == 4) {
          if ((local_bc < 0x4000) || (0xc000 < local_bc)) {
            local_bc = 0x4000;
          }
          else {
            local_bc = 0xffffc000;
          }
        }
      }
    }
  }
  local_b8 = *(undefined4 *)(*(int *)(param_2 + 0x1c8) + 0x20);
  local_b4 = &DAT_802e3b88;
  local_c4 = 0x3f800000;
  local_c0 = 0x3f800000;
  FUN_801dbd9c((double)(float)(param_1 + -1.0799999237060547));
  FUN_80005d98(&local_d0,0,0x21);
  return;
}

/* 800e340c FUN_800e340c - 308 bytes, called from 1 place: FUN_800e23b0
 *   Uses: draw_state_pop.
 */
void FUN_800e340c(double param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  FUN_801e4fd4();
  FUN_80299040(*(undefined4 *)(*(int *)(param_2 + 0x1c8) + 0x20));
  FUN_80291428(1);
  FUN_802913e8(param_3,0xffffffff);
  piVar1 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  if (*piVar1 < 0xb) {
    iStack_24 = 0;
  }
  else {
    iStack_24 = piVar1[0xb];
  }
  local_28 = 0x43300000;
  local_48 = (float)((double)CONCAT44(0x43300000,iStack_24) - 4503599627370496.0);
  piVar1 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
  if (*piVar1 < 0xc) {
    iStack_1c = 0;
  }
  else {
    iStack_1c = piVar1[0xc];
  }
  local_20 = 0x43300000;
  local_44 = (float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0);
  local_40 = local_48 + 128.0;
  local_38 = 0;
  local_3c = local_44 + 128.0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  FUN_801dbd9c((double)(float)(param_1 + -1.0799999237060547));
  FUN_802911cc(&local_48);
  FUN_80291424();
  draw_state_pop(0);
  return;
}

/* 800e3540 FUN_800e3540 - 4 bytes, called from 1 place: FUN_80123cbc
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800e3540(void)

{
  return;
}

/* 800e3544 FUN_800e3544 - 16 bytes, called from 1 place: FUN_80101158 */
void FUN_800e3544(void)

{
  DAT_80346dc0 = 0;
  DAT_80346db8 = 0;
  return;
}

/* 800e3554 FUN_800e3554 - 64 bytes, called from 1 place: FUN_80101264 */
void FUN_800e3554(void)

{
  DAT_80305c40 = 0;
  DAT_80305c44 = 0;
  DAT_80305c48 = 0;
  DAT_80305c4c = 0;
  DAT_80305c50 = 0;
  DAT_80305c54 = 0;
  DAT_80305c58 = 0;
  DAT_80305c5c = 0;
  DAT_80305c60 = 0;
  DAT_80346dc0 = 0;
  DAT_80346db8 = 0;
  DAT_80346db0 = 0;
  DAT_80305c64 = 0;
  return;
}

/* 800e3594 FUN_800e3594 - 284 bytes, called from 1 place: FUN_80090d78
 *   Text it uses: "/field/HRS_BEND.BIN"
 *   Uses: sound_list_remove, memFree.
 */
void FUN_800e3594(void)

{
  if (DAT_803475d8 == 1) {
    DAT_80346dd0 = 0xff;
  }
  if (DAT_80346dd0 == 2) {
    DAT_80346dd0 = 0xff;
    return;
  }
  if (DAT_80346dd0 < 2) {
    if (DAT_80346dd0 == 0) {
LAB_800e35ec:
      FUN_800e36f8();
      FUN_801d6b58(DAT_80346dcc + 0x15f8,"/field/HRS_BEND.BIN");
      *(undefined4 *)(DAT_80346dcc + 0x160c) = 1;
      DAT_80346dd0 = 1;
      FUN_80217800(4);
      DAT_80346dc8 = FUN_80218570(0,1,0x12);
      return;
    }
    if (-1 < DAT_80346dd0) {
      FUN_800e4644();
      return;
    }
  }
  else {
    if (DAT_80346dd0 == 0xff) {
      if (*(int *)(DAT_80346dcc + 0x160c) == 1) {
        FUN_801d68dc(DAT_80346dcc + 0x15f8);
        *(undefined4 *)(DAT_80346dcc + 0x160c) = 0;
      }
      sound_list_remove(1);
      if (DAT_80346dcc != 0) {
        memFree();
        DAT_80346dcc = 0;
      }
      DAT_80346dd4 = 1;
      return;
    }
    if ((DAT_80346dd0 < 0xff) && (0xfd < DAT_80346dd0)) goto LAB_800e35ec;
  }
  DAT_80346dd0 = 0xff;
  return;
}

/* 800e36b0 FUN_800e36b0 - 72 bytes, called from 1 place: FUN_80090d9c
 *   Uses: mem_alloc, memset_.
 */
void FUN_800e36b0(void)

{
  DAT_80346dcc = mem_alloc(0x1610);
  memset_(DAT_80346dcc,0,0x1610);
  DAT_80346dd4 = 0;
  DAT_80346dd0 = 0;
  *(undefined4 *)(DAT_80346dcc + 0x160c) = 0;
  return;
}

/* 800e36f8 FUN_800e36f8 - 3916 bytes, called from 1 place: FUN_800e3594
 *   Uses: memset_.
 */
void FUN_800e36f8(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar20;
  int iVar19;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  short *psVar31;
  int iVar32;
  int iVar33;
  undefined4 uStack_bc;
  undefined4 local_b8 [23];

  puVar7 = &uStack_bc;
  puVar5 = &DAT_802b1ac4;
  iVar33 = 0xb;
  do {
    puVar8 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar7[1] = *puVar8;
    puVar7 = puVar7 + 2;
    *puVar7 = uVar2;
    iVar33 = iVar33 + -1;
  } while (iVar33 != 0);
  iVar33 = 0;
  iVar17 = 0;
  puVar5 = local_b8;
  for (sVar20 = 0; puVar7 = DAT_80346dcc, sVar20 < 0x16; sVar20 = sVar20 + 1) {
    iVar28 = (int)DAT_80346dcc + iVar33 + 0x580;
    *(undefined4 *)(iVar28 + 4) = 0;
    *(undefined4 *)(iVar28 + 8) = 0;
    FUN_801c368c(0,0,iVar28,1,0xffffffff);
    FUN_801c3618(iVar28,0xf,0);
    uVar2 = *puVar5;
    iVar33 = iVar33 + 0x6c;
    puVar5 = puVar5 + 1;
    *(undefined4 *)((int)DAT_80346dcc + iVar17 + 0x318) = uVar2;
    iVar17 = iVar17 + 4;
  }
  puVar5 = DAT_80346dcc + 0x397;
  DAT_80346dcc[0x398] = 0;
  puVar7[0x399] = 0x42f00000;
  FUN_801c368c(puVar5,1,0xffffffff);
  FUN_801c3618(puVar5,0xf,0);
  iVar28 = 0;
  iVar17 = 0;
  iVar33 = 0;
  for (sVar20 = 0; sVar20 < 4; sVar20 = sVar20 + 1) {
    psVar31 = (short *)((int)DAT_80346dcc + iVar28 + 0x2c8);
    memset_(psVar31,0,0x14);
    psVar31[*psVar31 + 4] = sVar20 + 4;
    psVar31[*psVar31 + 2] = 1;
    *(undefined4 *)(psVar31 + *psVar31 * 2 + 6) =
         *(undefined4 *)((int)DAT_80346dcc + iVar17 + 0x328);
    iVar14 = (int)DAT_80346dcc + iVar28 + 0x1080;
    memset_(iVar14,0,0x14);
    iVar3 = sVar20 + 0xc;
    *(short *)(iVar14 + 8) = (short)iVar3;
    *(short *)(iVar14 + 4) = sVar20;
    *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)((int)DAT_80346dcc + iVar17 + 0x348);
    puVar5 = DAT_80346dcc + iVar3 * 0x1b + 0x160;
    puVar5[1] = 0xc3a00000;
    puVar5[2] = 0;
    FUN_801c368c(0xc074000000000000,0,puVar5,1,0xffffffff);
    FUN_801c3618(puVar5,0xf,0);
    iVar3 = sVar20 + 0x10;
    *(short *)(iVar14 + 10) = (short)iVar3;
    *(short *)(iVar14 + 6) = sVar20 + 4;
    *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)((int)DAT_80346dcc + iVar17 + 0x358);
    puVar5 = DAT_80346dcc + iVar3 * 0x1b + 0x160;
    puVar5[1] = 0xc3a00000;
    puVar5[2] = 0;
    FUN_801c368c(0xc074000000000000,0,puVar5,1,0xffffffff);
    FUN_801c3618(puVar5,0xf,0);
    for (sVar4 = 0; sVar4 < 0x24; sVar4 = sVar4 + 6) {
      *(undefined1 *)((int)DAT_80346dcc + iVar33 + sVar4 + 0x1de) = 0xff;
      *(undefined1 *)((int)DAT_80346dcc + iVar33 + (short)(sVar4 + 1) + 0x1de) = 0xff;
      *(undefined1 *)((int)DAT_80346dcc + iVar33 + (short)(sVar4 + 2) + 0x1de) = 0xff;
      *(undefined1 *)((int)DAT_80346dcc + iVar33 + (short)(sVar4 + 3) + 0x1de) = 0xff;
      *(undefined1 *)((int)DAT_80346dcc + iVar33 + (short)(sVar4 + 4) + 0x1de) = 0xff;
      *(undefined1 *)((int)DAT_80346dcc + iVar33 + (short)(sVar4 + 5) + 0x1de) = 0xff;
    }
    iVar17 = iVar17 + 4;
    *(undefined1 *)((int)DAT_80346dcc + iVar33 + 0x1c0) = 1;
    iVar33 = iVar33 + 0x42;
    iVar28 = iVar28 + 0x14;
  }
  *(undefined2 *)(DAT_80346dcc + 10) = 0xffff;
  iVar33 = 0;
  iVar17 = 0;
  *(undefined1 *)((int)DAT_80346dcc + 0x2a) = 0;
  *(undefined2 *)(DAT_80346dcc + 0xb) = 0xffff;
  *(undefined1 *)((int)DAT_80346dcc + 0x2e) = 0;
  *(undefined2 *)(DAT_80346dcc + 0xc) = 0xffff;
  *(undefined1 *)((int)DAT_80346dcc + 0x32) = 0;
  for (sVar20 = 0; sVar20 < 0x10; sVar20 = sVar20 + 8) {
    *(undefined2 *)((int)DAT_80346dcc + iVar33 + 0x153c) = 0xffff;
    iVar16 = iVar17 + 0x14fc;
    iVar18 = iVar33 + 0x1554;
    *(undefined2 *)((int)DAT_80346dcc + iVar17 + 0x14f6) = 0xffff;
    iVar19 = iVar17 + 0x14fe;
    iVar21 = iVar17 + 0x1500;
    iVar22 = iVar33 + 0x1560;
    iVar32 = iVar17 + 0x1502;
    iVar30 = iVar17 + 0x1504;
    iVar29 = iVar33 + 0x156c;
    *(undefined2 *)((int)DAT_80346dcc + iVar17 + 0x14f8) = 0;
    iVar27 = iVar17 + 0x1506;
    iVar26 = iVar17 + 0x1508;
    iVar25 = iVar33 + 0x1578;
    iVar13 = iVar33 + 0x1584;
    iVar24 = iVar17 + 0x150a;
    iVar23 = iVar17 + 0x150c;
    *(undefined2 *)((int)DAT_80346dcc + iVar33 + 0x1548) = 0xffff;
    iVar11 = iVar17 + 0x150e;
    iVar9 = iVar17 + 0x1510;
    iVar14 = iVar33 + 0x1590;
    iVar3 = iVar17 + 0x1512;
    iVar28 = iVar17 + 0x1514;
    iVar33 = iVar33 + 0x60;
    *(undefined2 *)((int)DAT_80346dcc + iVar17 + 0x14fa) = 0xffff;
    iVar17 = iVar17 + 0x20;
    *(undefined2 *)((int)DAT_80346dcc + iVar16) = 0;
    *(undefined2 *)((int)DAT_80346dcc + iVar18) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar19) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar21) = 0;
    *(undefined2 *)((int)DAT_80346dcc + iVar22) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar32) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar30) = 0;
    *(undefined2 *)((int)DAT_80346dcc + iVar29) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar27) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar26) = 0;
    *(undefined2 *)((int)DAT_80346dcc + iVar25) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar24) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar23) = 0;
    *(undefined2 *)((int)DAT_80346dcc + iVar13) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar11) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar9) = 0;
    *(undefined2 *)((int)DAT_80346dcc + iVar14) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar3) = 0xffff;
    *(undefined2 *)((int)DAT_80346dcc + iVar28) = 0;
  }
  if ((DAT_80308310 & 1) == 0) {
    DAT_80346dcc[0x12] = 0;
  }
  else {
    DAT_80346dcc[0x12] = 1;
  }
  if ((DAT_80308310 & 2) == 0) {
    *DAT_80346dcc = 0;
  }
  else {
    *DAT_80346dcc = 1;
  }
  puVar5 = &DAT_803082f8;
  iVar33 = 0;
  DAT_80346dcc[4] = DAT_803082f8;
  iVar17 = 0;
  DAT_80346dcc[5] = DAT_803082fc;
  DAT_80346dcc[6] = DAT_80308300;
  DAT_80346dcc[9] = 0;
  DAT_80346dcc[7] = DAT_80346dcc[4];
  DAT_80346dcc[8] = DAT_80346dcc[5];
  *(undefined2 *)(DAT_80346dcc + 10) = DAT_80308304;
  *(undefined1 *)((int)DAT_80346dcc + 0x2a) = DAT_80308306;
  *(undefined2 *)(DAT_80346dcc + 0xb) = DAT_80308308;
  *(undefined1 *)((int)DAT_80346dcc + 0x2e) = DAT_8030830a;
  *(undefined2 *)(DAT_80346dcc + 0xc) = DAT_8030830c;
  *(undefined1 *)((int)DAT_80346dcc + 0x32) = DAT_8030830e;
  for (sVar20 = 0; puVar7 = DAT_80346dcc, sVar20 < 4; sVar20 = sVar20 + 1) {
    *(undefined1 *)((int)DAT_80346dcc + iVar33 + 0x50) = *(undefined1 *)(puVar5 + 8);
    if (-1 < *(char *)((int)puVar7 + iVar33 + 0x50)) {
      *(undefined1 *)((int)puVar7 + iVar17 + 0x1c0) = *(undefined1 *)((int)puVar5 + 0x21);
      DAT_80346dcc[3] = DAT_80346dcc[3] + 1;
    }
    puVar5 = puVar5 + 0x11;
    iVar33 = iVar33 + 0xc;
    iVar17 = iVar17 + 0x42;
  }
  puVar5 = &DAT_803082f8;
  iVar33 = 0;
  iVar17 = 0;
  iVar28 = 0;
  for (sVar20 = 0; puVar7 = DAT_80346dcc, (int)sVar20 < (int)DAT_80346dcc[3]; sVar20 = sVar20 + 1) {
    *(undefined1 *)((int)DAT_80346dcc + iVar33 + 0x51) = *(undefined1 *)((int)puVar5 + 0x23);
    puVar8 = (undefined4 *)((int)puVar7 + iVar17 + 0x80);
    pcVar10 = (char *)((int)puVar7 + iVar28 + 0x1c0);
    *(undefined4 *)((int)puVar7 + iVar33 + 0x54) = puVar5[9];
    if (*(byte *)((int)puVar7 + iVar33 + 0x51) < 99) {
      *(undefined4 *)((int)puVar7 + iVar33 + 0x58) = puVar5[10];
    }
    else {
      *(undefined4 *)((int)puVar7 + iVar33 + 0x58) = 0xffffffff;
    }
    if (*pcVar10 == '\0') {
      *(undefined2 *)(puVar8 + 6) = 0xffff;
      *(undefined2 *)((int)puVar8 + 0x1a) = 0xffff;
      *(undefined2 *)(puVar8 + 7) = 0xffff;
      *(undefined2 *)((int)puVar8 + 0x1e) = 0xffff;
      *(undefined2 *)(puVar8 + 8) = 0xffff;
      *(undefined2 *)((int)puVar8 + 0x22) = 0xffff;
    }
    else {
      *puVar8 = puVar5[0xd];
      puVar8[1] = puVar5[0xe];
      puVar8[2] = puVar5[0xf];
      puVar8[3] = puVar5[0x10];
      puVar8[4] = puVar5[0x11];
      puVar8[5] = puVar5[0x12];
      *(undefined1 *)(puVar8 + 9) = *(undefined1 *)(puVar5 + 0xb);
      *(undefined1 *)((int)puVar8 + 0x25) = *(undefined1 *)((int)puVar5 + 0x2d);
      *(undefined1 *)((int)puVar8 + 0x26) = *(undefined1 *)((int)puVar5 + 0x2e);
      *(undefined1 *)((int)puVar8 + 0x27) = *(undefined1 *)((int)puVar5 + 0x2f);
      *(undefined1 *)(puVar8 + 10) = *(undefined1 *)(puVar5 + 0xc);
      *(undefined1 *)((int)puVar8 + 0x29) = *(undefined1 *)((int)puVar5 + 0x31);
      cVar1 = *(char *)((int)puVar5 + 0x22);
      if (cVar1 == '\x03') {
        iVar3 = 0;
        for (sVar4 = 0; (int)sVar4 < (int)DAT_80346dcc[3]; sVar4 = sVar4 + 1) {
          iVar14 = iVar3 + 0x9e;
          iVar3 = iVar3 + 0x38;
          *(short *)((int)DAT_80346dcc + iVar14) = *(short *)((int)DAT_80346dcc + iVar14) + 1;
        }
        *(short *)((int)puVar8 + 0x1e) = *(short *)((int)puVar8 + 0x1e) + 1;
      }
      else if (cVar1 < '\x03') {
        if (cVar1 == '\x01') {
          iVar3 = 0;
          for (sVar4 = 0; (int)sVar4 < (int)DAT_80346dcc[3]; sVar4 = sVar4 + 1) {
            iVar14 = iVar3 + 0x9a;
            iVar3 = iVar3 + 0x38;
            *(short *)((int)DAT_80346dcc + iVar14) = *(short *)((int)DAT_80346dcc + iVar14) + 1;
          }
          *(short *)((int)puVar8 + 0x1a) = *(short *)((int)puVar8 + 0x1a) + 1;
        }
        else if (cVar1 < '\x01') {
          if (-1 < cVar1) {
            iVar3 = 0;
            for (sVar4 = 0; (int)sVar4 < (int)DAT_80346dcc[3]; sVar4 = sVar4 + 1) {
              iVar14 = iVar3 + 0x98;
              iVar3 = iVar3 + 0x38;
              *(short *)((int)DAT_80346dcc + iVar14) = *(short *)((int)DAT_80346dcc + iVar14) + 1;
            }
            *(short *)(puVar8 + 6) = *(short *)(puVar8 + 6) + 1;
          }
        }
        else {
          iVar3 = 0;
          for (sVar4 = 0; (int)sVar4 < (int)DAT_80346dcc[3]; sVar4 = sVar4 + 1) {
            iVar14 = iVar3 + 0x9c;
            iVar3 = iVar3 + 0x38;
            *(short *)((int)DAT_80346dcc + iVar14) = *(short *)((int)DAT_80346dcc + iVar14) + 1;
          }
          *(short *)(puVar8 + 7) = *(short *)(puVar8 + 7) + 1;
        }
      }
      else if (cVar1 == '\x05') {
        iVar3 = 0;
        for (sVar4 = 0; (int)sVar4 < (int)DAT_80346dcc[3]; sVar4 = sVar4 + 1) {
          iVar14 = iVar3 + 0xa2;
          iVar3 = iVar3 + 0x38;
          *(short *)((int)DAT_80346dcc + iVar14) = *(short *)((int)DAT_80346dcc + iVar14) + 1;
        }
        *(short *)((int)puVar8 + 0x22) = *(short *)((int)puVar8 + 0x22) + 1;
      }
      else if (cVar1 < '\x05') {
        iVar3 = 0;
        for (sVar4 = 0; (int)sVar4 < (int)DAT_80346dcc[3]; sVar4 = sVar4 + 1) {
          iVar14 = iVar3 + 0xa0;
          iVar3 = iVar3 + 0x38;
          *(short *)((int)DAT_80346dcc + iVar14) = *(short *)((int)DAT_80346dcc + iVar14) + 1;
        }
        *(short *)(puVar8 + 8) = *(short *)(puVar8 + 8) + 1;
      }
      sVar12 = 0;
      *(undefined2 *)(pcVar10 + 4) = *(undefined2 *)((int)puVar5 + 0x56);
      *(undefined2 *)(pcVar10 + 6) = *(undefined2 *)(puVar5 + 0x17);
      *(undefined2 *)(pcVar10 + 8) = *(undefined2 *)(puVar5 + 0x16);
      *(undefined2 *)(pcVar10 + 10) = *(undefined2 *)(puVar5 + 0x13);
      *(undefined2 *)(pcVar10 + 0xc) = *(undefined2 *)(puVar5 + 0x14);
      *(undefined2 *)(pcVar10 + 0xe) = *(undefined2 *)((int)puVar5 + 0x4e);
      *(undefined2 *)(pcVar10 + 0x10) = *(undefined2 *)((int)puVar5 + 0x52);
      *(undefined2 *)(pcVar10 + 0x12) = *(undefined2 *)(puVar5 + 0x15);
      *(undefined2 *)(pcVar10 + 0x14) = *(undefined2 *)((int)puVar5 + 0x5a);
      for (sVar4 = 0; sVar4 < 0x24; sVar4 = sVar4 + 1) {
        uVar15 = (uint)sVar4;
        iVar3 = (int)uVar15 >> 0x1f;
        if (((int)*(char *)((int)puVar5 +
                           ((int)uVar15 >> 3) + (uint)((int)uVar15 < 0 && (uVar15 & 7) != 0) + 0x5e)
             >> ((iVar3 * 8 | uVar15 * 0x20000000 + iVar3 >> 0x1d) - iVar3 & 0x3f) & 1U) != 0) {
          iVar3 = (int)sVar12;
          sVar12 = sVar12 + 1;
          pcVar10[iVar3 + 0x1e] = (char)sVar4;
        }
      }
    }
    puVar5 = puVar5 + 0x11;
    iVar33 = iVar33 + 0xc;
    iVar17 = iVar17 + 0x38;
    iVar28 = iVar28 + 0x42;
  }
  iVar33 = 0;
  for (sVar20 = 0; (int)sVar20 < (int)DAT_80346dcc[3]; sVar20 = sVar20 + 1) {
    piVar6 = (int *)((int)DAT_80346dcc + iVar33 + 0x80);
    if ((*(short *)(piVar6 + 6) < 1) || (*piVar6 < 0)) {
      *(undefined2 *)((int)piVar6 + 0x2a) = 0xffff;
    }
    else {
      *(undefined2 *)((int)piVar6 + 0x2a) = 0;
    }
    if ((*(short *)((int)piVar6 + 0x1a) < 1) || (piVar6[1] < 0)) {
      *(undefined2 *)(piVar6 + 0xb) = 0xffff;
    }
    else {
      *(undefined2 *)(piVar6 + 0xb) = 0;
    }
    if ((*(short *)(piVar6 + 7) < 1) || (piVar6[2] < 0)) {
      *(undefined2 *)((int)piVar6 + 0x2e) = 0xffff;
    }
    else {
      *(undefined2 *)((int)piVar6 + 0x2e) = 0;
    }
    if ((*(short *)((int)piVar6 + 0x1e) < 1) || (piVar6[3] < 0)) {
      *(undefined2 *)(piVar6 + 0xc) = 0xffff;
    }
    else {
      *(undefined2 *)(piVar6 + 0xc) = 0;
    }
    if ((*(short *)(piVar6 + 8) < 1) || (piVar6[4] < 0)) {
      *(undefined2 *)((int)piVar6 + 0x32) = 0xffff;
    }
    else {
      *(undefined2 *)((int)piVar6 + 0x32) = 0;
    }
    if ((*(short *)((int)piVar6 + 0x22) < 1) || (piVar6[5] < 0)) {
      *(undefined2 *)(piVar6 + 0xd) = 0xffff;
    }
    else {
      *(undefined2 *)(piVar6 + 0xd) = 0;
    }
    iVar33 = iVar33 + 0x38;
  }
  sVar20 = 0;
  iVar33 = 0;
  do {
    if (3 < sVar20) {
      iVar33 = 0;
      for (sVar20 = 0; puVar5 = DAT_80346dcc, sVar20 < 4; sVar20 = sVar20 + 1) {
        for (sVar4 = 0; sVar4 < 0x24; sVar4 = sVar4 + 1) {
          if (-1 < *(char *)((int)DAT_80346dcc + sVar4 + 0x1de + iVar33)) {
            *(char *)((int)DAT_80346dcc + iVar33 + 0x1d7) =
                 *(char *)((int)DAT_80346dcc + iVar33 + 0x1d7) + '\x01';
          }
        }
        iVar33 = iVar33 + 0x42;
      }
      puVar7 = DAT_80346dcc + 0x37c;
      DAT_80346dcc[0x37d] = 0;
      puVar5[0x37e] = 0xc2f00000;
      FUN_801c368c(0,0,puVar7,8,0xffffffff);
      FUN_801c3618(puVar7,0xf,10);
      iVar33 = (int)*(short *)(DAT_80346dcc + 0x53c);
      if (iVar33 < 0xe) {
        *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
      }
      else {
        *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
      }
      puVar5 = DAT_80346dcc;
      iVar17 = 0;
      *(undefined2 *)(DAT_80346dcc + iVar33 * 3 + 0x54f) = 6;
      *(undefined2 *)((int)puVar5 + iVar33 * 0xc + 0x153e) = 0x12;
      *(undefined2 *)(puVar5 + iVar33 * 3 + 0x550) = 0;
      *(ushort *)(puVar5 + iVar33 * 3 + 0x550) = *(ushort *)(puVar5 + iVar33 * 3 + 0x550) | 1;
      *(undefined2 *)((int)puVar5 + iVar33 * 0xc + 0x1542) = 0;
      for (sVar20 = 0; (int)sVar20 < (int)DAT_80346dcc[3]; sVar20 = sVar20 + 1) {
        iVar33 = (int)DAT_80346dcc + iVar17 + 0x580;
        *(undefined4 *)(iVar33 + 4) = 0xc3a00000;
        *(undefined4 *)(iVar33 + 8) = 0;
        FUN_801c368c(0,0,iVar33,6,0xffffffff);
        FUN_801c3618(iVar33,0xf,(int)sVar20 + 10U & 0xffff);
        iVar33 = (int)*(short *)(DAT_80346dcc + 0x53c);
        if (iVar33 < 0xe) {
          *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
        }
        else {
          *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
        }
        puVar5 = DAT_80346dcc;
        iVar17 = iVar17 + 0x6c;
        *(undefined2 *)(DAT_80346dcc + iVar33 * 3 + 0x54f) = 4;
        *(short *)((int)puVar5 + iVar33 * 0xc + 0x153e) = sVar20 + 0x10;
        *(undefined2 *)(puVar5 + iVar33 * 3 + 0x550) = 0;
        *(ushort *)(puVar5 + iVar33 * 3 + 0x550) = *(ushort *)(puVar5 + iVar33 * 3 + 0x550) | 1;
        *(undefined2 *)((int)puVar5 + iVar33 * 0xc + 0x1542) = 0;
      }
      if ((int)DAT_80346dcc[6] < 1) {
        iVar33 = 0;
        iVar17 = 0;
        for (iVar28 = 0; iVar28 < (int)DAT_80346dcc[3]; iVar28 = iVar28 + 1) {
          sVar20 = (short)iVar28;
          if (*(char *)((int)DAT_80346dcc + iVar33 + 0x1c0) == '\0') {
            puVar5 = DAT_80346dcc +
                     *(short *)((int)DAT_80346dcc +
                               *(short *)(DAT_80346dcc + sVar20 * 5 + 0xb2) * 2 + 0x2d0 +
                               sVar20 * 0x14) * 0x1b + 0x160;
            puVar5[1] = 0x43a00000;
            puVar5[2] = 0;
            FUN_801c368c(puVar5,1,0xffffffff);
            FUN_801c3618(puVar5,0xf,0);
          }
          else {
            iVar3 = (int)sVar20;
            puVar5 = DAT_80346dcc +
                     *(short *)((int)DAT_80346dcc +
                               *(short *)(DAT_80346dcc + iVar3 * 5 + 0xb2) * 2 + 0x2d0 +
                               iVar3 * 0x14) * 0x1b + 0x160;
            puVar5[1] = 0x43a00000;
            puVar5[2] = 0;
            FUN_801c368c(0,0,puVar5,6,0xffffffff);
            FUN_801c3618(puVar5,0xf,iVar28 + 10U & 0xffff);
            *(undefined1 *)
             ((int)DAT_80346dcc + iVar17 + *(short *)(DAT_80346dcc + iVar3 * 5 + 0xb2) + 0x2ca) = 1;
            iVar3 = (int)*(short *)(DAT_80346dcc + 0x53c);
            if (iVar3 < 0xe) {
              *(short *)(DAT_80346dcc + 0x53c) = *(short *)(DAT_80346dcc + 0x53c) + 1;
            }
            else {
              *(undefined2 *)(DAT_80346dcc + 0x53c) = 0;
            }
            puVar5 = DAT_80346dcc;
            *(undefined2 *)(DAT_80346dcc + iVar3 * 3 + 0x54f) = 6;
            *(short *)((int)puVar5 + iVar3 * 0xc + 0x153e) = sVar20 + 0x10;
            *(undefined2 *)(puVar5 + iVar3 * 3 + 0x550) = 0;
            *(ushort *)(puVar5 + iVar3 * 3 + 0x550) = *(ushort *)(puVar5 + iVar3 * 3 + 0x550) | 1;
            *(undefined2 *)((int)puVar5 + iVar3 * 0xc + 0x1542) = 0;
          }
          iVar33 = iVar33 + 0x42;
          iVar17 = iVar17 + 0x14;
        }
      }
      else {
        iVar33 = 0;
        for (sVar20 = 0; (int)sVar20 < (int)DAT_80346dcc[3]; sVar20 = sVar20 + 1) {
          puVar5 = DAT_80346dcc +
                   *(short *)((int)DAT_80346dcc +
                             *(short *)((int)DAT_80346dcc + iVar33 + 0x2c8) * 2 + 0x2d0 + iVar33) *
                   0x1b + 0x160;
          puVar5[1] = 0x43a00000;
          puVar5[2] = 0;
          FUN_801c368c(0x4074000000000000,0,puVar5,1,0xffffffff);
          FUN_801c3618(puVar5,0xf,0);
          iVar33 = iVar33 + 0x14;
        }
      }
      DAT_80346dcc[0x10] = 0;
      DAT_80346dcc[0x11] = 0;
      DAT_80346dcc[0x13] = 0;
      return;
    }
    iVar17 = (int)DAT_80346dcc + iVar33;
    for (sVar4 = 0; sVar4 < 8; sVar4 = sVar4 + 1) {
      if (*(short *)(iVar17 + 0x1c4) != 0) {
        *(undefined1 *)((int)DAT_80346dcc + iVar33 + 0x1c2) = 7;
        break;
      }
      iVar17 = iVar17 + 2;
    }
    iVar33 = iVar33 + 0x42;
    sVar20 = sVar20 + 1;
  } while( true );
}

/* 800f8a50 FUN_800f8a50 - 4872 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldManshipF Event Error", "fldManshipF Option Num Error"
 *   Uses: debug_printf_removed, cos_angle, sin_angle, memcpy_, sqrt_.
 *   Same function in the Dreamcast version: FUN_8c13d00a.
 */
void FUN_800f8a50(int param_1)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;

  iVar15 = *(int *)(param_1 + 0x24);
  piVar10 = *(int **)(*(int *)(iVar15 + 0x1c8) + 0x10);
  uVar11 = piVar10[*piVar10 + -5];
  uVar11 = 1 << (uVar11 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar11 >> 3 & 0x1ffffffc));
  if ((int)(-uVar11 | uVar11) < 0) {
    if (*(int *)(iVar15 + 0x1bc) != 0) {
      FUN_80222964();
    }
    *(undefined1 *)(param_1 + 0x19) = 6;
  }
  if (**(int **)(iVar15 + 0x260) == 0) {
    if (DAT_80347450 == 0) {
      return;
    }
    bVar2 = *(byte *)(param_1 + 0x19);
    if ((bVar2 != 0xff) && (DAT_803473a8 == 0)) {
      return;
    }
    if (((bVar2 < 2) || (4 < bVar2)) || ((DAT_80310bc4 & 0x8000) != 0)) {
      DAT_80346e28 = FUN_800feaf4;
    }
    else {
      local_60 = 0x43300000;
      piVar10 = *(int **)(*(int *)(iVar15 + 0x1c8) + 0x10);
      iVar8 = *piVar10;
      local_58 = 0x43300000;
      uStack_4c = piVar10[iVar8] ^ 0x80000000;
      uStack_5c = piVar10[iVar8 + -2] ^ 0x80000000;
      uStack_54 = piVar10[iVar8 + -1] ^ 0x80000000;
      local_50 = 0x43300000;
      fVar1 = *(float *)(DAT_80347450 + 0x38) -
              (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      fVar4 = *(float *)(DAT_80347450 + 0x40) -
              (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      fVar6 = 16800.0 - fVar1;
      if (fVar1 < fVar6) {
        fVar6 = fVar1;
      }
      fVar1 = 14400.0 - fVar4;
      if (fVar4 < fVar1) {
        fVar1 = fVar4;
      }
      fVar4 = *(float *)(DAT_80347450 + 0x3c) -
              (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      fVar7 = fVar1;
      if (fVar1 < fVar4) {
        fVar7 = fVar4;
      }
      if ((fVar6 <= fVar7) && (fVar6 = fVar1, fVar1 < fVar4)) {
        fVar6 = fVar4;
      }
      local_48 = (double)CONCAT44(0x43300000,piVar10[iVar8 + -4]);
      if ((float)(local_48 - 4503599627370496.0) <= fVar6) {
        DAT_80346e28 = FUN_800feaf4;
      }
      else {
        DAT_80346e28 = FUN_800fe688;
        dVar18 = (double)(*(float *)(DAT_80347450 + 0x38) - *(float *)(iVar15 + 0x38));
        if (-8400.0 <= dVar18) {
          if (8400.0 < dVar18) {
            dVar18 = (double)(float)(dVar18 - 16800.0);
          }
        }
        else {
          dVar18 = (double)(float)(dVar18 + 16800.0);
        }
        dVar19 = (double)(*(float *)(DAT_80347450 + 0x40) - *(float *)(iVar15 + 0x40));
        if (-7200.0 <= dVar19) {
          if (7200.0 < dVar19) {
            dVar19 = (double)(float)(dVar19 - 14400.0);
          }
        }
        else {
          dVar19 = (double)(float)(dVar19 + 14400.0);
        }
        dVar20 = (double)(*(float *)(DAT_80347450 + 0x3c) - *(float *)(iVar15 + 0x3c));
        if (dVar20 < 0.0) {
          dVar20 = -dVar20;
        }
        if (0.0 <= dVar19) {
          dVar17 = dVar19;
        }
        else {
          dVar17 = -dVar19;
        }
        if (0.0 <= dVar20) {
          dVar16 = dVar20;
        }
        else {
          dVar16 = -dVar20;
        }
        if (dVar16 <= dVar17) {
          if (0.0 <= dVar19) {
            dVar17 = dVar19;
          }
          else {
            dVar17 = -dVar19;
          }
        }
        else if (0.0 <= dVar20) {
          dVar17 = dVar20;
        }
        else {
          dVar17 = -dVar20;
        }
        if (0.0 <= dVar18) {
          dVar16 = dVar18;
        }
        else {
          dVar16 = -dVar18;
        }
        if (dVar16 <= dVar17) {
          if (0.0 <= dVar19) {
            dVar17 = dVar19;
          }
          else {
            dVar17 = -dVar19;
          }
          if (0.0 <= dVar20) {
            dVar16 = dVar20;
          }
          else {
            dVar16 = -dVar20;
          }
          if (dVar16 <= dVar17) {
            if (0.0 <= dVar19) {
              dVar20 = dVar19;
            }
            else {
              dVar20 = -dVar19;
            }
          }
          else if (dVar20 < 0.0) {
            dVar20 = -dVar20;
          }
        }
        else if (0.0 <= dVar18) {
          dVar20 = dVar18;
        }
        else {
          dVar20 = -dVar18;
        }
        piVar10 = *(int **)(*(int *)(iVar15 + 0x1c8) + 0x10);
        local_48 = (double)CONCAT44(0x43300000,piVar10[*piVar10 + -3]);
        if ((dVar20 < (double)(float)(local_48 - 4503599627370496.0)) && (DAT_80347444 == 0)) {
          DAT_80347444 = 1;
          iVar8 = FUN_8021067c(*(undefined4 *)(*(int *)(iVar15 + 0x1c8) + 4));
          if (iVar8 == 0) {
            debug_printf_removed("fldManshipF Event Error");
          }
          else {
            *(undefined4 *)(iVar15 + 600) = 0x3f800000;
            DAT_80346e2c = 1;
            FUN_80210550(*(undefined4 *)(*(int *)(iVar15 + 0x1c8) + 4));
          }
        }
        if (*(short *)(iVar15 + 0x200) == 0) {
          FUN_80217ff4(8,5,0xe);
        }
        *(short *)(iVar15 + 0x200) = *(short *)(iVar15 + 0x200) + 1;
        local_48 = (double)CONCAT44(0x43300000,*(short *)(iVar15 + 0x200) * 7 ^ 0x80000000);
        if (dVar20 < (double)(float)(local_48 - 4503601774854144.0)) {
          *(undefined2 *)(iVar15 + 0x200) = 0;
        }
        *(short *)(iVar15 + 0x202) = *(short *)(iVar15 + 0x202) + 1;
        sVar3 = *(short *)(iVar15 + 0x202);
        if (sVar3 != 3) {
          if (sVar3 < 3) {
            if (0 < sVar3) {
              bVar5 = false;
              if ((dVar19 == 0.0) && (dVar18 == 0.0)) {
                bVar5 = true;
              }
              if (bVar5) {
                iVar8 = 0;
              }
              else {
                dVar18 = (double)FUN_802629b0(dVar18,dVar19);
                iVar8 = (int)((float)dVar18 * 10430.378);
                local_48 = (double)(longlong)iVar8;
              }
              if (*(char *)(param_1 + 0x19) != '\0') {
                DAT_803467a0 = **(undefined4 **)
                                 (*(int *)(**(int **)(*(int *)(iVar15 + 0x1c8) + 0x20) + 8) + 0xc);
                DAT_803470ac = (*(int *)(DAT_80347450 + 0x48) - iVar8) + 0x4000;
              }
            }
          }
          else if (sVar3 < 5) {
            *(undefined2 *)(iVar15 + 0x202) = 0;
          }
        }
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (DAT_80347450 == 0) {
      bVar5 = true;
    }
    else {
      dVar18 = (double)(*(float *)(iVar15 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar18 < 0.0) {
        dVar18 = -dVar18;
      }
      dVar19 = (double)(*(float *)(iVar15 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar19 < 0.0) {
        dVar19 = -dVar19;
      }
      dVar20 = (double)(*(float *)(iVar15 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar20 < 0.0) {
        dVar20 = -dVar20;
      }
      if ((double)(float)(16800.0 - dVar18) <= dVar18) {
        dVar18 = (double)(float)(16800.0 - dVar18);
      }
      if ((double)(float)(14400.0 - dVar20) <= dVar20) {
        dVar20 = (double)(float)(14400.0 - dVar20);
      }
      if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
        bVar5 = true;
      }
      else {
        if (dVar19 <= dVar20) {
          dVar17 = dVar20;
        }
        else {
          dVar17 = dVar19;
        }
        if (dVar18 <= dVar17) {
          if (dVar19 <= dVar20) {
            dVar18 = dVar20;
          }
          else {
            dVar18 = dVar19;
          }
        }
        FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x10));
        bVar5 = false;
      }
    }
    if (bVar5) {
      FUN_8015e600(iVar15);
    }
    else {
      iVar8 = FUN_8015e600(iVar15);
      if (iVar8 == 0) {
        if (*(int *)(iVar15 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar15);
      }
    }
  }
  else if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          if (DAT_80347450 == 0) {
            bVar5 = true;
          }
          else {
            dVar18 = (double)(*(float *)(iVar15 + 0x38) - *(float *)(DAT_80347450 + 0x38));
            if (dVar18 < 0.0) {
              dVar18 = -dVar18;
            }
            dVar19 = (double)(*(float *)(iVar15 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
            if (dVar19 < 0.0) {
              dVar19 = -dVar19;
            }
            dVar20 = (double)(*(float *)(iVar15 + 0x40) - *(float *)(DAT_80347450 + 0x40));
            if (dVar20 < 0.0) {
              dVar20 = -dVar20;
            }
            if ((double)(float)(16800.0 - dVar18) <= dVar18) {
              dVar18 = (double)(float)(16800.0 - dVar18);
            }
            if ((double)(float)(14400.0 - dVar20) <= dVar20) {
              dVar20 = (double)(float)(14400.0 - dVar20);
            }
            if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
              bVar5 = true;
            }
            else {
              if (dVar19 <= dVar20) {
                dVar17 = dVar20;
              }
              else {
                dVar17 = dVar19;
              }
              if (dVar18 <= dVar17) {
                if (dVar19 <= dVar20) {
                  dVar18 = dVar20;
                }
                else {
                  dVar18 = dVar19;
                }
              }
              FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x10))
              ;
              bVar5 = false;
            }
          }
          if (bVar5) {
            FUN_8015e600(iVar15);
          }
          else {
            iVar8 = FUN_8015e600(iVar15);
            if (iVar8 == 0) {
              local_50 = 0x43300000;
              local_58 = 0x43300000;
              iVar12 = *(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x3c;
              iVar8 = *(int *)(iVar15 + 0x210) * 0xc;
              iVar13 = iVar12 + iVar8;
              uStack_4c = *(uint *)(iVar12 + iVar8) ^ 0x80000000;
              uStack_54 = *(uint *)(iVar13 + 4) ^ 0x80000000;
              local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar13 + 8) ^ 0x80000000);
              fVar1 = *(float *)(iVar15 + 0x38) -
                      (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
              fVar4 = *(float *)(iVar15 + 0x3c) -
                      (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
              fVar6 = *(float *)(iVar15 + 0x40) - (float)(local_48 - 4503601774854144.0);
              dVar18 = (double)sqrt_((double)(fVar6 * fVar6 + fVar1 * fVar1 + fVar4 * fVar4))
              ;
              memcpy_(auStack_7c,iVar15 + 0x24c,0xc);
              dVar19 = (double)FUN_80292648(auStack_7c);
              (*DAT_80346e28)(iVar15);
              if ((dVar18 <= dVar19) && (iVar8 = FUN_800fe254(iVar15), iVar8 != 0)) {
                *(undefined1 *)(param_1 + 0x19) = 3;
                *(undefined1 *)(iVar15 + 0x21c) = 3;
              }
              if (*(int *)(iVar15 + 0x1bc) != 0) {
                FUN_80222838();
              }
              FUN_801e5df0(iVar15);
            }
          }
        }
        else {
          if (DAT_80347450 == 0) {
            bVar5 = true;
          }
          else {
            dVar18 = (double)(*(float *)(iVar15 + 0x38) - *(float *)(DAT_80347450 + 0x38));
            if (dVar18 < 0.0) {
              dVar18 = -dVar18;
            }
            dVar19 = (double)(*(float *)(iVar15 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
            if (dVar19 < 0.0) {
              dVar19 = -dVar19;
            }
            dVar20 = (double)(*(float *)(iVar15 + 0x40) - *(float *)(DAT_80347450 + 0x40));
            if (dVar20 < 0.0) {
              dVar20 = -dVar20;
            }
            if ((double)(float)(16800.0 - dVar18) <= dVar18) {
              dVar18 = (double)(float)(16800.0 - dVar18);
            }
            if ((double)(float)(14400.0 - dVar20) <= dVar20) {
              dVar20 = (double)(float)(14400.0 - dVar20);
            }
            if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
              bVar5 = true;
            }
            else {
              if (dVar19 <= dVar20) {
                dVar17 = dVar20;
              }
              else {
                dVar17 = dVar19;
              }
              if (dVar18 <= dVar17) {
                if (dVar19 <= dVar20) {
                  dVar18 = dVar20;
                }
                else {
                  dVar18 = dVar19;
                }
              }
              FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x10))
              ;
              bVar5 = false;
            }
          }
          if (bVar5) {
            FUN_8015e600(iVar15);
          }
          else {
            iVar8 = FUN_8015e600(iVar15);
            if (iVar8 == 0) {
              local_50 = 0x43300000;
              local_58 = 0x43300000;
              iVar12 = *(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x3c;
              iVar8 = *(int *)(iVar15 + 0x210) * 0xc;
              iVar13 = iVar12 + iVar8;
              uStack_4c = *(uint *)(iVar12 + iVar8) ^ 0x80000000;
              uStack_54 = *(uint *)(iVar13 + 4) ^ 0x80000000;
              local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar13 + 8) ^ 0x80000000);
              fVar1 = *(float *)(iVar15 + 0x38) -
                      (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
              fVar4 = *(float *)(iVar15 + 0x3c) -
                      (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
              fVar6 = *(float *)(iVar15 + 0x40) - (float)(local_48 - 4503601774854144.0);
              dVar18 = (double)sqrt_((double)(fVar6 * fVar6 + fVar1 * fVar1 + fVar4 * fVar4))
              ;
              memcpy_(auStack_88,iVar15 + 0x24c,0xc);
              if (dVar18 <= 0.10000000149011612) {
                FUN_800fe254(iVar15);
                *(undefined1 *)(param_1 + 0x19) = 1;
                *(undefined1 *)(iVar15 + 0x21c) = 1;
              }
              else {
                dVar19 = (double)FUN_80292648(auStack_88);
                if (dVar18 < (double)(float)(dVar19 * 30.0)) {
                  fVar1 = (float)(dVar18 / (double)(float)(dVar19 * 30.0));
                  *(float *)(iVar15 + 0x24c) = *(float *)(iVar15 + 0x24c) * fVar1;
                  *(float *)(iVar15 + 0x250) = *(float *)(iVar15 + 0x250) * fVar1;
                  *(float *)(iVar15 + 0x254) = *(float *)(iVar15 + 0x254) * fVar1;
                }
              }
              (*DAT_80346e28)(iVar15);
              if (*(int *)(iVar15 + 0x1bc) != 0) {
                FUN_80222838();
              }
              FUN_801e5df0(iVar15);
            }
          }
        }
        goto LAB_800f9d00;
      }
      *(undefined1 *)(iVar15 + 0x1ec) = 1;
      if (*(int *)(iVar15 + 0x100) != 0) {
        FUN_80227810();
      }
      if (*(int *)(*(int *)(iVar15 + 0x1c8) + 0x20) != 0) {
        FUN_80227810();
      }
      *(undefined4 *)(iVar15 + 0xc) = 0xc4898000;
      *(undefined4 *)(iVar15 + 0x10) = 0xc4960000;
      *(undefined4 *)(iVar15 + 8) = 1;
      *(undefined4 *)(iVar15 + 0x2c) = 1;
      FUN_8015ed90(param_1);
      piVar10 = *(int **)(*(int *)(iVar15 + 0x1c8) + 0x1c);
      if (*piVar10 < 2) {
        iVar8 = 0;
      }
      else {
        iVar8 = piVar10[2];
      }
      *(int *)(iVar15 + 0xec) = iVar8;
      uVar9 = FUN_8008fc50(iVar15,0x70);
      *(undefined4 *)(iVar15 + 0x25c) = uVar9;
      iVar8 = FUN_8008fc48();
      if (iVar8 == 0) {
        memcpy_(iVar15 + 0x1ec,*(undefined4 *)(iVar15 + 0x25c),0x70);
        memcpy_(iVar15 + 0x38,iVar15 + 0x23c,0xc);
        memcpy_(iVar15 + 0x44,iVar15 + 0x22c,0xc);
        if (DAT_80346e2c == 0) {
          *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar15 + 0x21c);
        }
        else {
          *(undefined1 *)(param_1 + 0x19) = 5;
        }
        goto LAB_800f9d00;
      }
      iVar13 = *(int *)(*(int *)(iVar15 + 0x1c8) + 0x10);
      iVar8 = *(int *)(iVar13 + 0x24);
      if (iVar8 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        *(undefined1 *)(iVar15 + 0x21c) = 4;
        if (*(int *)(iVar15 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar15);
        FUN_801ca8d8();
        return;
      }
      if ((-1 < iVar8) && (iVar8 < 3)) {
        local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar13 + 0x3c) ^ 0x80000000);
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        *(float *)(iVar15 + 0x38) = (float)(local_48 - 4503601774854144.0);
        uStack_4c = *(uint *)(iVar13 + 0x40) ^ 0x80000000;
        *(float *)(iVar15 + 0x3c) =
             (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        uStack_54 = *(uint *)(iVar13 + 0x44) ^ 0x80000000;
        *(float *)(iVar15 + 0x40) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        *(undefined4 *)(iVar15 + 0x210) = 1;
        *(int *)(iVar15 + 0x218) =
             *(int *)(*(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x38) * 3 + 0xe;
        piVar10 = *(int **)(*(int *)(iVar15 + 0x1c8) + 0x10);
        if (*piVar10 != *(int *)(iVar15 + 0x218) + piVar10[*(int *)(iVar15 + 0x218) + 1] + 7) {
          debug_printf_removed("fldManshipF Option Num Error");
        }
        dVar18 = (double)cos_angle(*(int *)(iVar15 + 0x48) + -0x4000);
        *(float *)(iVar15 + 0x24c) = (float)(dVar18 * 0.01);
        dVar18 = (double)sin_angle(*(int *)(iVar15 + 0x48) + -0x4000);
        *(float *)(iVar15 + 0x254) = (float)(-dVar18 * 0.01);
        FUN_800fe354(iVar15);
        *(undefined1 *)(param_1 + 0x19) = 1;
        *(undefined1 *)(iVar15 + 0x21c) = 1;
      }
    }
    if (DAT_80347450 == 0) {
      bVar5 = true;
    }
    else {
      dVar18 = (double)(*(float *)(iVar15 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar18 < 0.0) {
        dVar18 = -dVar18;
      }
      dVar19 = (double)(*(float *)(iVar15 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar19 < 0.0) {
        dVar19 = -dVar19;
      }
      dVar20 = (double)(*(float *)(iVar15 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar20 < 0.0) {
        dVar20 = -dVar20;
      }
      if ((double)(float)(16800.0 - dVar18) <= dVar18) {
        dVar18 = (double)(float)(16800.0 - dVar18);
      }
      if ((double)(float)(14400.0 - dVar20) <= dVar20) {
        dVar20 = (double)(float)(14400.0 - dVar20);
      }
      if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
        bVar5 = true;
      }
      else {
        if (dVar19 <= dVar20) {
          dVar17 = dVar20;
        }
        else {
          dVar17 = dVar19;
        }
        if (dVar18 <= dVar17) {
          if (dVar19 <= dVar20) {
            dVar18 = dVar20;
          }
          else {
            dVar18 = dVar19;
          }
        }
        FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x1c8) + 0x10) + 0x10));
        bVar5 = false;
      }
    }
    if (bVar5) {
      FUN_8015e600(iVar15);
    }
    else {
      iVar8 = FUN_8015e600(iVar15);
      if (iVar8 == 0) {
        local_58 = 0x43300000;
        iVar13 = *(int *)(*(int *)(iVar15 + 0x1c8) + 0x10);
        local_60 = 0x43300000;
        iVar14 = iVar13 + 0x3c;
        iVar8 = *(int *)(iVar15 + 0x210) * 0xc;
        iVar12 = iVar14 + iVar8;
        uStack_54 = *(uint *)(iVar14 + iVar8) ^ 0x80000000;
        uStack_5c = *(uint *)(iVar12 + 4) ^ 0x80000000;
        uStack_4c = *(uint *)(iVar12 + 8) ^ 0x80000000;
        local_50 = 0x43300000;
        fVar1 = *(float *)(iVar15 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        fVar4 = *(float *)(iVar15 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        local_48 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar13 + 0x28));
        fVar6 = *(float *)(iVar15 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        dVar18 = local_48 - 4503599627370496.0;
        dVar20 = 0.0;
        dVar19 = (double)sqrt_((double)(fVar6 * fVar6 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(&local_70,iVar15 + 0x24c,0xc);
        if (((local_70 == 0.0) && (local_6c == 0.0)) && (local_68 == 0.0)) {
          dVar18 = (double)cos_angle(*(int *)(iVar15 + 0x48) + -0x4000);
          *(float *)(iVar15 + 0x24c) = (float)(dVar18 * 0.01);
          dVar18 = (double)sin_angle(*(int *)(iVar15 + 0x48) + -0x4000);
          *(float *)(iVar15 + 0x254) = (float)(-dVar18 * 0.01);
          FUN_800fe354(iVar15);
        }
        else {
          dVar20 = (double)FUN_80292648(&local_70);
          if (dVar20 < (double)((float)dVar18 * 0.01)) {
            *(float *)(iVar15 + 0x24c) = local_70 * 0.01 + *(float *)(iVar15 + 0x24c);
            *(float *)(iVar15 + 0x250) = local_6c * 0.01 + *(float *)(iVar15 + 0x250);
            *(float *)(iVar15 + 0x254) = local_68 * 0.01 + *(float *)(iVar15 + 0x254);
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar15 + 0x21c) = 2;
          }
          (*DAT_80346e28)(iVar15);
        }
        if (dVar19 <= dVar20) {
          iVar8 = FUN_800fe254(iVar15);
          if (iVar8 == 0) {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar15 + 0x21c) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined1 *)(iVar15 + 0x21c) = 3;
          }
        }
        if (*(int *)(iVar15 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar15);
      }
    }
  }
  else if (bVar2 == 0xff) {
    if (*(char *)(iVar15 + 0x1ec) != '\0') {
      memcpy_(iVar15 + 0x22c,iVar15 + 0x44,0xc);
      memcpy_(iVar15 + 0x23c,iVar15 + 0x38,0xc);
      memcpy_(*(undefined4 *)(iVar15 + 0x25c),iVar15 + 0x1ec,0x70);
      FUN_8008f9b8(*(undefined2 *)(iVar15 + 0x17a),*(undefined4 *)(iVar15 + 0x25c));
      FUN_8015ebf4(iVar15);
      if (*(int *)(iVar15 + 0x100) != 0) {
        FUN_802275a4(*(int *)(iVar15 + 0x100),0);
      }
      iVar8 = *(int *)(*(int *)(iVar15 + 0x1c8) + 0x20);
      if (iVar8 != 0) {
        FUN_802275a4(iVar8,0);
      }
    }
    FUN_80100b74(param_1);
  }
  else if (((bVar2 != 0xff) && (bVar2 != 6)) && (bVar2 < 6)) {
    FUN_8015e600(iVar15);
    piVar10 = *(int **)(*(int *)(iVar15 + 0x1c8) + 0x10);
    uStack_4c = piVar10[*piVar10] ^ 0x80000000;
    local_50 = 0x43300000;
    local_48 = (double)CONCAT44(0x43300000,piVar10[*piVar10 + -2] ^ 0x80000000);
    fVar1 = *(float *)(DAT_80347450 + 0x38) - (float)(local_48 - 4503601774854144.0);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    fVar4 = *(float *)(DAT_80347450 + 0x40) -
            (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    fVar6 = 16800.0 - fVar1;
    if (fVar1 < fVar6) {
      fVar6 = fVar1;
    }
    fVar1 = 14400.0 - fVar4;
    if (fVar4 < fVar1) {
      fVar1 = fVar4;
    }
    if ((1500.0 < fVar6) || (1500.0 < fVar1)) {
      *(undefined4 *)(iVar15 + 600) = 0;
      DAT_80346e2c = 0;
      *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar15 + 0x21c);
    }
  }
LAB_800f9d00:
  if ((*(char *)(param_1 + 0x19) != -1) && (iVar15 = FUN_8015f218(iVar15), iVar15 == 2)) {
    *(undefined1 *)(param_1 + 0x19) = 6;
  }
  FUN_801ca8d8();
  return;
}

/* 800f9d58 FUN_800f9d58 - 3220 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldManshipE Option Num Error"
 *   Uses: debug_printf_removed, cos_angle, sin_angle, memcpy_, sqrt_.
 *   Same function in the Dreamcast version: FUN_8c13c18e.
 */
void FUN_800f9d58(int param_1)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  iVar13 = *(int *)(param_1 + 0x24);
  if (**(int **)(iVar13 + 0x260) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 3) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar17 < 0.0) {
        dVar17 = -dVar17;
      }
      if ((double)(float)(16800.0 - dVar15) <= dVar15) {
        dVar15 = (double)(float)(16800.0 - dVar15);
      }
      if ((double)(float)(14400.0 - dVar17) <= dVar17) {
        dVar17 = (double)(float)(14400.0 - dVar17);
      }
      if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
        bVar3 = true;
      }
      else {
        if (dVar16 <= dVar17) {
          dVar14 = dVar17;
        }
        else {
          dVar14 = dVar16;
        }
        if (dVar15 <= dVar14) {
          if (dVar16 <= dVar17) {
            dVar15 = dVar17;
          }
          else {
            dVar15 = dVar16;
          }
        }
        FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar13);
    }
    else {
      iVar6 = FUN_8015e600(iVar13);
      if (iVar6 == 0) {
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        iVar12 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x3c;
        iVar6 = *(int *)(iVar13 + 0x210) * 0xc;
        local_48 = 0x43300000;
        iVar11 = iVar12 + iVar6;
        uStack_4c = *(uint *)(iVar12 + iVar6) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar11 + 4) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar11 + 8) ^ 0x80000000;
        fVar1 = *(float *)(iVar13 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar13 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        fVar5 = *(float *)(iVar13 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        dVar15 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(auStack_88,iVar13 + 0x24c,0xc);
        if (dVar15 <= 0.10000000149011612) {
          FUN_800fe254(iVar13);
          *(undefined1 *)(param_1 + 0x19) = 1;
          *(undefined1 *)(iVar13 + 0x21c) = 1;
        }
        else {
          dVar16 = (double)FUN_80292648(auStack_88);
          if (dVar15 < (double)(float)(dVar16 * 30.0)) {
            fVar1 = (float)(dVar15 / (double)(float)(dVar16 * 30.0));
            *(float *)(iVar13 + 0x24c) = *(float *)(iVar13 + 0x24c) * fVar1;
            *(float *)(iVar13 + 0x250) = *(float *)(iVar13 + 0x250) * fVar1;
            *(float *)(iVar13 + 0x254) = *(float *)(iVar13 + 0x254) * fVar1;
          }
        }
        FUN_800feaf4(iVar13);
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
      }
    }
  }
  else if (bVar2 < 3) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (DAT_80347450 == 0) {
          bVar3 = true;
        }
        else {
          dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
          if (dVar15 < 0.0) {
            dVar15 = -dVar15;
          }
          dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
          if (dVar16 < 0.0) {
            dVar16 = -dVar16;
          }
          dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
          if (dVar17 < 0.0) {
            dVar17 = -dVar17;
          }
          if ((double)(float)(16800.0 - dVar15) <= dVar15) {
            dVar15 = (double)(float)(16800.0 - dVar15);
          }
          if ((double)(float)(14400.0 - dVar17) <= dVar17) {
            dVar17 = (double)(float)(14400.0 - dVar17);
          }
          if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
            bVar3 = true;
          }
          else {
            if (dVar16 <= dVar17) {
              dVar14 = dVar17;
            }
            else {
              dVar14 = dVar16;
            }
            if (dVar15 <= dVar14) {
              if (dVar16 <= dVar17) {
                dVar15 = dVar17;
              }
              else {
                dVar15 = dVar16;
              }
            }
            FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10));
            bVar3 = false;
          }
        }
        if (bVar3) {
          FUN_8015e600(iVar13);
        }
        else {
          iVar6 = FUN_8015e600(iVar13);
          if (iVar6 == 0) {
            local_50 = 0x43300000;
            local_58 = 0x43300000;
            iVar12 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x3c;
            iVar6 = *(int *)(iVar13 + 0x210) * 0xc;
            local_48 = 0x43300000;
            iVar11 = iVar12 + iVar6;
            uStack_4c = *(uint *)(iVar12 + iVar6) ^ 0x80000000;
            uStack_54 = *(uint *)(iVar11 + 4) ^ 0x80000000;
            uStack_44 = *(uint *)(iVar11 + 8) ^ 0x80000000;
            fVar1 = *(float *)(iVar13 + 0x38) -
                    (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
            fVar4 = *(float *)(iVar13 + 0x3c) -
                    (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
            fVar5 = *(float *)(iVar13 + 0x40) -
                    (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
            dVar15 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
            memcpy_(auStack_7c,iVar13 + 0x24c,0xc);
            dVar16 = (double)FUN_80292648(auStack_7c);
            FUN_800feaf4(iVar13);
            if ((dVar15 <= dVar16) && (iVar6 = FUN_800fe254(iVar13), iVar6 != 0)) {
              *(undefined1 *)(param_1 + 0x19) = 3;
              *(undefined1 *)(iVar13 + 0x21c) = 3;
            }
            if (*(int *)(iVar13 + 0x1bc) != 0) {
              FUN_80222838();
            }
            FUN_801e5df0(iVar13);
          }
        }
        goto LAB_800fa994;
      }
      piVar8 = *(int **)(*(int *)(iVar13 + 0x1c8) + 0x10);
      uVar9 = piVar8[*piVar8];
      uVar9 = 1 << (uVar9 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar9 >> 3 & 0x1ffffffc));
      if ((int)(-uVar9 | uVar9) < 0) {
        FUN_80100b74(param_1);
        FUN_801ca8d8();
        return;
      }
      *(undefined1 *)(iVar13 + 0x1ec) = 1;
      FUN_80227810(*(undefined4 *)(iVar13 + 0x100));
      *(undefined4 *)(iVar13 + 0xc) = 0xc4898000;
      *(undefined4 *)(iVar13 + 0x10) = 0xc4960000;
      *(undefined4 *)(iVar13 + 8) = 1;
      *(undefined4 *)(iVar13 + 0x2c) = 1;
      FUN_8015ed90(param_1);
      piVar8 = *(int **)(*(int *)(iVar13 + 0x1c8) + 0x1c);
      if (*piVar8 < 2) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar8[2];
      }
      *(int *)(iVar13 + 0xec) = iVar6;
      uVar7 = FUN_8008fc50(iVar13,0x70);
      *(undefined4 *)(iVar13 + 0x25c) = uVar7;
      iVar6 = FUN_8008fc48();
      if (iVar6 == 0) {
        memcpy_(iVar13 + 0x1ec,*(undefined4 *)(iVar13 + 0x25c),0x70);
        memcpy_(iVar13 + 0x38,iVar13 + 0x23c,0xc);
        memcpy_(iVar13 + 0x44,iVar13 + 0x22c,0xc);
        *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar13 + 0x21c);
        goto LAB_800fa994;
      }
      iVar11 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10);
      iVar6 = *(int *)(iVar11 + 0x24);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        *(undefined1 *)(iVar13 + 0x21c) = 4;
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
        FUN_801ca8d8();
        return;
      }
      if ((-1 < iVar6) && (iVar6 < 3)) {
        local_60 = 0x43300000;
        uStack_5c = *(uint *)(iVar11 + 0x3c) ^ 0x80000000;
        local_58 = 0x43300000;
        local_50 = 0x43300000;
        *(float *)(iVar13 + 0x38) =
             (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        uStack_54 = *(uint *)(iVar11 + 0x40) ^ 0x80000000;
        *(float *)(iVar13 + 0x3c) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        uStack_4c = *(uint *)(iVar11 + 0x44) ^ 0x80000000;
        *(float *)(iVar13 + 0x40) =
             (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        *(undefined4 *)(iVar13 + 0x210) = 1;
        *(int *)(iVar13 + 0x218) =
             *(int *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x38) * 3 + 0xe;
        puVar10 = *(uint **)(*(int *)(iVar13 + 0x1c8) + 0x10);
        if (*puVar10 < *(int *)(iVar13 + 0x218) + puVar10[*(int *)(iVar13 + 0x218) + 1] + 2) {
          debug_printf_removed("fldManshipE Option Num Error");
        }
        dVar15 = (double)cos_angle(*(int *)(iVar13 + 0x48) + -0x4000);
        *(float *)(iVar13 + 0x24c) = (float)(dVar15 * 0.01);
        dVar15 = (double)sin_angle(*(int *)(iVar13 + 0x48) + -0x4000);
        *(float *)(iVar13 + 0x254) = (float)(-dVar15 * 0.01);
        FUN_800fe354(iVar13);
        *(undefined1 *)(param_1 + 0x19) = 1;
        *(undefined1 *)(iVar13 + 0x21c) = 1;
      }
    }
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar17 < 0.0) {
        dVar17 = -dVar17;
      }
      if ((double)(float)(16800.0 - dVar15) <= dVar15) {
        dVar15 = (double)(float)(16800.0 - dVar15);
      }
      if ((double)(float)(14400.0 - dVar17) <= dVar17) {
        dVar17 = (double)(float)(14400.0 - dVar17);
      }
      if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
        bVar3 = true;
      }
      else {
        if (dVar16 <= dVar17) {
          dVar14 = dVar17;
        }
        else {
          dVar14 = dVar16;
        }
        if (dVar15 <= dVar14) {
          if (dVar16 <= dVar17) {
            dVar15 = dVar17;
          }
          else {
            dVar15 = dVar16;
          }
        }
        FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar13);
    }
    else {
      iVar6 = FUN_8015e600(iVar13);
      if (iVar6 == 0) {
        local_60 = 0x43300000;
        iVar6 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10);
        local_48 = 0x43300000;
        iVar12 = iVar6 + 0x3c;
        uStack_4c = *(uint *)(iVar6 + 0x28);
        iVar6 = *(int *)(iVar13 + 0x210) * 0xc;
        iVar11 = iVar12 + iVar6;
        uStack_5c = *(uint *)(iVar12 + iVar6) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar11 + 4) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar11 + 8) ^ 0x80000000;
        local_58 = 0x43300000;
        fVar1 = *(float *)(iVar13 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar13 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        local_50 = 0x43300000;
        fVar5 = *(float *)(iVar13 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        dVar15 = (double)CONCAT44(0x43300000,uStack_4c);
        dVar17 = 0.0;
        dVar16 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(&local_70,iVar13 + 0x24c,0xc);
        if (((local_70 == 0.0) && (local_6c == 0.0)) && (local_68 == 0.0)) {
          dVar15 = (double)cos_angle(*(int *)(iVar13 + 0x48) + -0x4000);
          *(float *)(iVar13 + 0x24c) = (float)(dVar15 * 0.01);
          dVar15 = (double)sin_angle(*(int *)(iVar13 + 0x48) + -0x4000);
          *(float *)(iVar13 + 0x254) = (float)(-dVar15 * 0.01);
          FUN_800fe354(iVar13);
        }
        else {
          dVar17 = (double)FUN_80292648(&local_70);
          if (dVar17 < (double)((float)(dVar15 - 4503599627370496.0) * 0.01)) {
            *(float *)(iVar13 + 0x24c) = local_70 * 0.01 + *(float *)(iVar13 + 0x24c);
            *(float *)(iVar13 + 0x250) = local_6c * 0.01 + *(float *)(iVar13 + 0x250);
            *(float *)(iVar13 + 0x254) = local_68 * 0.01 + *(float *)(iVar13 + 0x254);
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar13 + 0x21c) = 2;
          }
          FUN_800feaf4(iVar13);
        }
        if (dVar16 <= dVar17) {
          iVar6 = FUN_800fe254(iVar13);
          if (iVar6 == 0) {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar13 + 0x21c) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined1 *)(iVar13 + 0x21c) = 3;
          }
        }
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
      }
    }
  }
  else if (bVar2 == 0xff) {
    if (*(char *)(iVar13 + 0x1ec) != '\0') {
      memcpy_(iVar13 + 0x22c,iVar13 + 0x44,0xc);
      memcpy_(iVar13 + 0x23c,iVar13 + 0x38,0xc);
      memcpy_(*(undefined4 *)(iVar13 + 0x25c),iVar13 + 0x1ec,0x70);
      FUN_8008f9b8(*(undefined2 *)(iVar13 + 0x17a),*(undefined4 *)(iVar13 + 0x25c));
      FUN_8015ebf4(iVar13);
      FUN_802275a4(*(undefined4 *)(iVar13 + 0x100),0);
    }
    FUN_80100b74(param_1);
  }
  else if ((bVar2 != 0xff) && (bVar2 < 5)) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar17 < 0.0) {
        dVar17 = -dVar17;
      }
      if ((double)(float)(16800.0 - dVar15) <= dVar15) {
        dVar15 = (double)(float)(16800.0 - dVar15);
      }
      if ((double)(float)(14400.0 - dVar17) <= dVar17) {
        dVar17 = (double)(float)(14400.0 - dVar17);
      }
      if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
        bVar3 = true;
      }
      else {
        if (dVar16 <= dVar17) {
          dVar14 = dVar17;
        }
        else {
          dVar14 = dVar16;
        }
        if (dVar15 <= dVar14) {
          if (dVar16 <= dVar17) {
            dVar15 = dVar17;
          }
          else {
            dVar15 = dVar16;
          }
        }
        FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar13);
    }
    else {
      iVar6 = FUN_8015e600(iVar13);
      if (iVar6 == 0) {
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
      }
    }
  }
LAB_800fa994:
  if ((*(char *)(param_1 + 0x19) != -1) && (iVar13 = FUN_8015f218(iVar13), iVar13 == 2)) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_801ca8d8();
  return;
}

/* 800fa9ec FUN_800fa9ec - 3336 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: cos_angle, sin_angle, memcpy_, sqrt_.
 */
void FUN_800fa9ec(int param_1)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  iVar12 = *(int *)(param_1 + 0x24);
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 3) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar14 < 0.0) {
        dVar14 = -dVar14;
      }
      dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      if ((double)(float)(16800.0 - dVar14) <= dVar14) {
        dVar14 = (double)(float)(16800.0 - dVar14);
      }
      if ((double)(float)(14400.0 - dVar16) <= dVar16) {
        dVar16 = (double)(float)(14400.0 - dVar16);
      }
      if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
        bVar3 = true;
      }
      else {
        if (dVar15 <= dVar16) {
          dVar13 = dVar16;
        }
        else {
          dVar13 = dVar15;
        }
        if (dVar14 <= dVar13) {
          if (dVar15 <= dVar16) {
            dVar14 = dVar16;
          }
          else {
            dVar14 = dVar15;
          }
        }
        FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar12);
    }
    else {
      iVar6 = FUN_8015e600(iVar12);
      if (iVar6 == 0) {
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        iVar10 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x3c;
        iVar6 = *(int *)(iVar12 + 0x210) * 0xc;
        local_48 = 0x43300000;
        iVar11 = iVar10 + iVar6;
        uStack_4c = *(uint *)(iVar10 + iVar6) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar11 + 4) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar11 + 8) ^ 0x80000000;
        fVar1 = *(float *)(iVar12 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar12 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        fVar5 = *(float *)(iVar12 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        dVar14 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(auStack_88,iVar12 + 0x24c,0xc);
        if (dVar14 <= 0.10000000149011612) {
          FUN_800fe254(iVar12);
          *(undefined1 *)(param_1 + 0x19) = 1;
          *(undefined1 *)(iVar12 + 0x21c) = 1;
        }
        else {
          dVar15 = (double)FUN_80292648(auStack_88);
          if (dVar14 < (double)(float)(dVar15 * 30.0)) {
            fVar1 = (float)(dVar14 / (double)(float)(dVar15 * 30.0));
            *(float *)(iVar12 + 0x24c) = *(float *)(iVar12 + 0x24c) * fVar1;
            *(float *)(iVar12 + 0x250) = *(float *)(iVar12 + 0x250) * fVar1;
            *(float *)(iVar12 + 0x254) = *(float *)(iVar12 + 0x254) * fVar1;
          }
        }
        FUN_800feaf4(iVar12);
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
      }
    }
  }
  else if (bVar2 < 3) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (DAT_80347450 == 0) {
          bVar3 = true;
        }
        else {
          dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
          if (dVar14 < 0.0) {
            dVar14 = -dVar14;
          }
          dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
          if (dVar15 < 0.0) {
            dVar15 = -dVar15;
          }
          dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
          if (dVar16 < 0.0) {
            dVar16 = -dVar16;
          }
          if ((double)(float)(16800.0 - dVar14) <= dVar14) {
            dVar14 = (double)(float)(16800.0 - dVar14);
          }
          if ((double)(float)(14400.0 - dVar16) <= dVar16) {
            dVar16 = (double)(float)(14400.0 - dVar16);
          }
          if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
            bVar3 = true;
          }
          else {
            if (dVar15 <= dVar16) {
              dVar13 = dVar16;
            }
            else {
              dVar13 = dVar15;
            }
            if (dVar14 <= dVar13) {
              if (dVar15 <= dVar16) {
                dVar14 = dVar16;
              }
              else {
                dVar14 = dVar15;
              }
            }
            FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
            bVar3 = false;
          }
        }
        if (bVar3) {
          FUN_8015e600(iVar12);
        }
        else {
          iVar6 = FUN_8015e600(iVar12);
          if (iVar6 == 0) {
            local_50 = 0x43300000;
            local_58 = 0x43300000;
            iVar10 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x3c;
            iVar6 = *(int *)(iVar12 + 0x210) * 0xc;
            local_48 = 0x43300000;
            iVar11 = iVar10 + iVar6;
            uStack_4c = *(uint *)(iVar10 + iVar6) ^ 0x80000000;
            uStack_54 = *(uint *)(iVar11 + 4) ^ 0x80000000;
            uStack_44 = *(uint *)(iVar11 + 8) ^ 0x80000000;
            fVar1 = *(float *)(iVar12 + 0x38) -
                    (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
            fVar4 = *(float *)(iVar12 + 0x3c) -
                    (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
            fVar5 = *(float *)(iVar12 + 0x40) -
                    (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
            dVar14 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
            memcpy_(auStack_7c,iVar12 + 0x24c,0xc);
            dVar15 = (double)FUN_80292648(auStack_7c);
            FUN_800feaf4(iVar12);
            if ((dVar14 <= dVar15) && (iVar6 = FUN_800fe254(iVar12), iVar6 != 0)) {
              *(undefined1 *)(param_1 + 0x19) = 3;
              *(undefined1 *)(iVar12 + 0x21c) = 3;
            }
            if (*(int *)(iVar12 + 0x1bc) != 0) {
              FUN_80222838();
            }
            FUN_801e5df0(iVar12);
          }
        }
        goto LAB_800fb5b4;
      }
      FUN_80227810(*(undefined4 *)(iVar12 + 0x100));
      *(undefined4 *)(iVar12 + 0xc) = 0xc4898000;
      *(undefined4 *)(iVar12 + 0x10) = 0xc4960000;
      *(undefined4 *)(iVar12 + 8) = 1;
      *(undefined4 *)(iVar12 + 0x2c) = 1;
      *(ushort *)(iVar12 + 0x176) = *(ushort *)(iVar12 + 0x176) | 0x1000;
      *(undefined4 *)(param_1 + 0x20) = 0xc76a6000;
      FUN_8015ed90(param_1);
      piVar7 = *(int **)(*(int *)(iVar12 + 0x1c8) + 0x1c);
      if (*piVar7 < 2) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar7[2];
      }
      *(int *)(iVar12 + 0xec) = iVar6;
      uVar8 = FUN_8008fc50(iVar12,0x70);
      *(undefined4 *)(iVar12 + 0x25c) = uVar8;
      iVar6 = FUN_8008fc48();
      if (iVar6 == 0) {
        memcpy_(iVar12 + 0x1ec,*(undefined4 *)(iVar12 + 0x25c),0x70);
        memcpy_(iVar12 + 0x38,iVar12 + 0x23c,0xc);
        memcpy_(iVar12 + 0x44,iVar12 + 0x22c,0xc);
        *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar12 + 0x21c);
        goto LAB_800fb5b4;
      }
      iVar11 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10);
      iVar6 = *(int *)(iVar11 + 0x24);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        *(undefined1 *)(iVar12 + 0x21c) = 4;
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
        FUN_801ca8d8();
        return;
      }
      if ((-1 < iVar6) && (iVar6 < 3)) {
        local_60 = 0x43300000;
        uStack_5c = *(uint *)(iVar11 + 0x3c) ^ 0x80000000;
        local_58 = 0x43300000;
        local_50 = 0x43300000;
        *(float *)(iVar12 + 0x38) =
             (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        uStack_54 = *(uint *)(iVar11 + 0x40) ^ 0x80000000;
        *(float *)(iVar12 + 0x3c) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        uStack_4c = *(uint *)(iVar11 + 0x44) ^ 0x80000000;
        *(float *)(iVar12 + 0x40) =
             (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        *(undefined4 *)(iVar12 + 0x210) = 1;
        *(int *)(iVar12 + 0x218) =
             *(int *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x38) * 3 + 0xe;
        *(short *)(iVar12 + 0x1fe) =
             (short)*(int *)(iVar12 + 0x218) +
             (short)*(undefined4 *)
                     (*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + *(int *)(iVar12 + 0x218) * 4 + 4)
             + 3;
        *(short *)(iVar12 + 0x1fc) = *(short *)(iVar12 + 0x1fe) + -0xf;
        dVar14 = (double)cos_angle(*(int *)(iVar12 + 0x48) + -0x4000);
        *(float *)(iVar12 + 0x24c) = (float)(dVar14 * 0.01);
        dVar14 = (double)sin_angle(*(int *)(iVar12 + 0x48) + -0x4000);
        *(float *)(iVar12 + 0x254) = (float)(-dVar14 * 0.01);
        FUN_800fe354(iVar12);
        *(undefined1 *)(param_1 + 0x19) = 1;
        *(undefined1 *)(iVar12 + 0x21c) = 1;
      }
    }
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar14 < 0.0) {
        dVar14 = -dVar14;
      }
      dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      if ((double)(float)(16800.0 - dVar14) <= dVar14) {
        dVar14 = (double)(float)(16800.0 - dVar14);
      }
      if ((double)(float)(14400.0 - dVar16) <= dVar16) {
        dVar16 = (double)(float)(14400.0 - dVar16);
      }
      if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
        bVar3 = true;
      }
      else {
        if (dVar15 <= dVar16) {
          dVar13 = dVar16;
        }
        else {
          dVar13 = dVar15;
        }
        if (dVar14 <= dVar13) {
          if (dVar15 <= dVar16) {
            dVar14 = dVar16;
          }
          else {
            dVar14 = dVar15;
          }
        }
        FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar12);
    }
    else {
      iVar6 = FUN_8015e600(iVar12);
      if (iVar6 == 0) {
        local_60 = 0x43300000;
        iVar6 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10);
        local_48 = 0x43300000;
        iVar10 = iVar6 + 0x3c;
        uStack_4c = *(uint *)(iVar6 + 0x28);
        iVar6 = *(int *)(iVar12 + 0x210) * 0xc;
        iVar11 = iVar10 + iVar6;
        uStack_5c = *(uint *)(iVar10 + iVar6) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar11 + 4) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar11 + 8) ^ 0x80000000;
        local_58 = 0x43300000;
        fVar1 = *(float *)(iVar12 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar12 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        local_50 = 0x43300000;
        fVar5 = *(float *)(iVar12 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        dVar14 = (double)CONCAT44(0x43300000,uStack_4c);
        dVar16 = 0.0;
        dVar15 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(&local_70,iVar12 + 0x24c,0xc);
        if (((local_70 == 0.0) && (local_6c == 0.0)) && (local_68 == 0.0)) {
          dVar14 = (double)cos_angle(*(int *)(iVar12 + 0x48) + -0x4000);
          *(float *)(iVar12 + 0x24c) = (float)(dVar14 * 0.01);
          dVar14 = (double)sin_angle(*(int *)(iVar12 + 0x48) + -0x4000);
          *(float *)(iVar12 + 0x254) = (float)(-dVar14 * 0.01);
          FUN_800fe354(iVar12);
        }
        else {
          dVar16 = (double)FUN_80292648(&local_70);
          if (dVar16 < (double)((float)(dVar14 - 4503599627370496.0) * 0.01)) {
            *(float *)(iVar12 + 0x24c) = local_70 * 0.01 + *(float *)(iVar12 + 0x24c);
            *(float *)(iVar12 + 0x250) = local_6c * 0.01 + *(float *)(iVar12 + 0x250);
            *(float *)(iVar12 + 0x254) = local_68 * 0.01 + *(float *)(iVar12 + 0x254);
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar12 + 0x21c) = 2;
          }
          FUN_800feaf4(iVar12);
        }
        if (dVar15 <= dVar16) {
          iVar6 = FUN_800fe254(iVar12);
          if (iVar6 == 0) {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar12 + 0x21c) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined1 *)(iVar12 + 0x21c) = 3;
          }
        }
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
      }
    }
  }
  else if (bVar2 == 0xff) {
    memcpy_(iVar12 + 0x22c,iVar12 + 0x44,0xc);
    memcpy_(iVar12 + 0x23c,iVar12 + 0x38,0xc);
    memcpy_(*(undefined4 *)(iVar12 + 0x25c),iVar12 + 0x1ec,0x70);
    FUN_8008f9b8(*(undefined2 *)(iVar12 + 0x17a),*(undefined4 *)(iVar12 + 0x25c));
    FUN_8015ebf4(iVar12);
    FUN_802275a4(*(undefined4 *)(iVar12 + 0x100),0);
    FUN_80100b74(param_1);
  }
  else if ((bVar2 != 0xff) && (bVar2 < 5)) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar14 < 0.0) {
        dVar14 = -dVar14;
      }
      dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      if ((double)(float)(16800.0 - dVar14) <= dVar14) {
        dVar14 = (double)(float)(16800.0 - dVar14);
      }
      if ((double)(float)(14400.0 - dVar16) <= dVar16) {
        dVar16 = (double)(float)(14400.0 - dVar16);
      }
      if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
        bVar3 = true;
      }
      else {
        if (dVar15 <= dVar16) {
          dVar13 = dVar16;
        }
        else {
          dVar13 = dVar15;
        }
        if (dVar14 <= dVar13) {
          if (dVar15 <= dVar16) {
            dVar14 = dVar16;
          }
          else {
            dVar14 = dVar15;
          }
        }
        FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar12);
    }
    else {
      iVar6 = FUN_8015e600(iVar12);
      if (iVar6 == 0) {
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
      }
    }
  }
LAB_800fb5b4:
  FUN_801ca8d8();
  iVar11 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10);
  iVar6 = *(short *)(iVar12 + 0x1fe) * 4;
  uVar9 = *(int *)(iVar11 + iVar6) + 0xb54;
  uVar9 = 1 << (uVar9 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar9 >> 3 & 0x1ffffffc));
  if (-1 < (int)(-uVar9 | uVar9)) {
    uStack_44 = *(uint *)(iVar11 + iVar6 + -4);
    local_48 = 0x43300000;
    fVar1 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0);
    if (DAT_80347450 == 0) {
      return;
    }
    if ((*(float *)(DAT_80347450 + 0x38) < *(float *)(iVar12 + 0x38) + fVar1) &&
       (*(float *)(iVar12 + 0x38) - fVar1 < *(float *)(DAT_80347450 + 0x38))) {
      if ((*(float *)(DAT_80347450 + 0x40) < *(float *)(iVar12 + 0x40) + fVar1) &&
         (*(float *)(iVar12 + 0x40) - fVar1 < *(float *)(DAT_80347450 + 0x40))) {
        if ((*(float *)(DAT_80347450 + 0x3c) < *(float *)(iVar12 + 0x3c) + fVar1) &&
           (*(float *)(iVar12 + 0x3c) - fVar1 < *(float *)(DAT_80347450 + 0x3c))) {
          DAT_80346ce4 = DAT_80346ce4 | 1;
        }
      }
    }
  }
  if ((*(char *)(param_1 + 0x19) != -1) && (iVar12 = FUN_8015f218(iVar12), iVar12 == 2)) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}

/* 800fb6f4 FUN_800fb6f4 - 4600 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldManshipC Event Error", "fldManshipC Option Num Error"
 *   Uses: debug_printf_removed, cos_angle, sin_angle, memcpy_, sqrt_.
 *   Same function in the Dreamcast version: FUN_8c13a2b6.
 */
void FUN_800fb6f4(int param_1)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double unaff_f29;
  double dVar17;
  double unaff_f30;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;

  iVar13 = *(int *)(param_1 + 0x24);
  piVar11 = *(int **)(*(int *)(iVar13 + 0x1c8) + 0x10);
  iVar6 = *piVar11;
  uVar7 = 1 << (piVar11[iVar6 + -5] & 0x1fU) &
          *(uint *)((int)&DAT_80310b3c + ((uint)piVar11[iVar6 + -5] >> 3 & 0x1ffffffc));
  if ((int)(-uVar7 | uVar7) < 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  else {
    if (DAT_80347450 == 0) {
      return;
    }
    if ((*(char *)(param_1 + 0x19) != -1) && (DAT_803473a8 == 0)) {
      return;
    }
    uStack_4c = piVar11[iVar6 + -2] ^ 0x80000000;
    uStack_5c = piVar11[iVar6 + -1] ^ 0x80000000;
    uStack_54 = piVar11[iVar6] ^ 0x80000000;
    local_50 = 0x43300000;
    local_60 = 0x43300000;
    unaff_f30 = (double)(*(float *)(DAT_80347450 + 0x38) -
                        (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0));
    local_58 = 0x43300000;
    if (unaff_f30 < 0.0) {
      unaff_f30 = -unaff_f30;
    }
    unaff_f29 = (double)(*(float *)(DAT_80347450 + 0x40) -
                        (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0));
    if (unaff_f29 < 0.0) {
      unaff_f29 = -unaff_f29;
    }
    if ((double)(float)(16800.0 - unaff_f30) <= unaff_f30) {
      unaff_f30 = (double)(float)(16800.0 - unaff_f30);
    }
    if ((double)(float)(14400.0 - unaff_f29) <= unaff_f29) {
      unaff_f29 = (double)(float)(14400.0 - unaff_f29);
    }
    dVar15 = (double)(*(float *)(DAT_80347450 + 0x3c) -
                     (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0));
    if (dVar15 < 0.0) {
      dVar15 = -dVar15;
    }
    if (dVar15 <= unaff_f29) {
      dVar16 = unaff_f29;
    }
    else {
      dVar16 = dVar15;
    }
    dVar17 = unaff_f30;
    if (unaff_f30 <= dVar16) {
      if (dVar15 <= unaff_f29) {
        dVar17 = unaff_f29;
      }
      else {
        dVar17 = dVar15;
      }
    }
    local_48 = (double)CONCAT44(0x43300000,piVar11[iVar6 + -4]);
    if ((double)(float)(local_48 - 4503599627370496.0) <= dVar17) {
      DAT_80346e28 = FUN_800feaf4;
    }
    else {
      DAT_80346e28 = FUN_800fe688;
      unaff_f30 = (double)(*(float *)(DAT_80347450 + 0x38) - *(float *)(iVar13 + 0x38));
      if (-8400.0 <= unaff_f30) {
        if (8400.0 < unaff_f30) {
          unaff_f30 = (double)(float)(unaff_f30 - 16800.0);
        }
      }
      else {
        unaff_f30 = (double)(float)(unaff_f30 + 16800.0);
      }
      unaff_f29 = (double)(*(float *)(DAT_80347450 + 0x40) - *(float *)(iVar13 + 0x40));
      if (-7200.0 <= unaff_f29) {
        if (7200.0 < unaff_f29) {
          unaff_f29 = (double)(float)(unaff_f29 - 14400.0);
        }
      }
      else {
        unaff_f29 = (double)(float)(unaff_f29 + 14400.0);
      }
      dVar15 = (double)(*(float *)(DAT_80347450 + 0x3c) - *(float *)(iVar13 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      if (0.0 <= unaff_f29) {
        dVar16 = unaff_f29;
      }
      else {
        dVar16 = -unaff_f29;
      }
      if (0.0 <= dVar15) {
        dVar17 = dVar15;
      }
      else {
        dVar17 = -dVar15;
      }
      if (dVar17 <= dVar16) {
        if (0.0 <= unaff_f29) {
          dVar16 = unaff_f29;
        }
        else {
          dVar16 = -unaff_f29;
        }
      }
      else if (0.0 <= dVar15) {
        dVar16 = dVar15;
      }
      else {
        dVar16 = -dVar15;
      }
      if (0.0 <= unaff_f30) {
        dVar17 = unaff_f30;
      }
      else {
        dVar17 = -unaff_f30;
      }
      if (dVar17 <= dVar16) {
        if (0.0 <= unaff_f29) {
          dVar16 = unaff_f29;
        }
        else {
          dVar16 = -unaff_f29;
        }
        if (0.0 <= dVar15) {
          dVar17 = dVar15;
        }
        else {
          dVar17 = -dVar15;
        }
        if (dVar17 <= dVar16) {
          if (0.0 <= unaff_f29) {
            dVar15 = unaff_f29;
          }
          else {
            dVar15 = -unaff_f29;
          }
        }
        else if (dVar15 < 0.0) {
          dVar15 = -dVar15;
        }
      }
      else if (0.0 <= unaff_f30) {
        dVar15 = unaff_f30;
      }
      else {
        dVar15 = -unaff_f30;
      }
      if (((1 < *(byte *)(param_1 + 0x19)) && (*(byte *)(param_1 + 0x19) < 5)) &&
         ((DAT_80310bc4 & 0x8000) == 0)) {
        piVar11 = *(int **)(*(int *)(iVar13 + 0x1c8) + 0x10);
        local_48 = (double)CONCAT44(0x43300000,piVar11[*piVar11 + -3]);
        if ((dVar15 < (double)(float)(local_48 - 4503599627370496.0)) && (DAT_80347444 == 0)) {
          DAT_80347444 = 1;
          iVar6 = FUN_8021067c(*(undefined4 *)(*(int *)(iVar13 + 0x1c8) + 4));
          if (iVar6 == 0) {
            debug_printf_removed("fldManshipC Event Error");
          }
          else {
            *(undefined4 *)(iVar13 + 600) = 0x3f800000;
            DAT_80346e2c = 1;
            FUN_80210550(*(undefined4 *)(*(int *)(iVar13 + 0x1c8) + 4));
          }
        }
        DAT_80346e20 = DAT_80346e20 + 1;
        local_48 = (double)CONCAT44(0x43300000,DAT_80346e20 * 7 ^ 0x80000000);
        if (dVar15 < (double)(float)(local_48 - 4503601774854144.0)) {
          DAT_80346e20 = 0;
          FUN_80217ff4(8,5,0xe);
        }
        DAT_80346e24 = DAT_80346e24 + 1;
        if (DAT_80346e24 != 3) {
          if (DAT_80346e24 < 3) {
            if (0 < DAT_80346e24) {
              bVar3 = false;
              if ((unaff_f29 == 0.0) && (unaff_f30 == 0.0)) {
                bVar3 = true;
              }
              if (bVar3) {
                iVar6 = 0;
              }
              else {
                dVar15 = (double)FUN_802629b0(unaff_f30,unaff_f29);
                iVar6 = (int)((float)dVar15 * 10430.378);
                local_48 = (double)(longlong)iVar6;
              }
              if (*(char *)(param_1 + 0x19) != '\0') {
                DAT_803467a0 = **(undefined4 **)
                                 (*(int *)(**(int **)(*(int *)(iVar13 + 0x1c8) + 0x20) + 8) + 0xc);
                DAT_803470ac = (*(int *)(DAT_80347450 + 0x48) - iVar6) + 0x4000;
              }
            }
          }
          else if (DAT_80346e24 < 5) {
            DAT_80346e24 = 0;
          }
        }
      }
    }
  }
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar17 < 0.0) {
        dVar17 = -dVar17;
      }
      if ((double)(float)(16800.0 - dVar15) <= dVar15) {
        dVar15 = (double)(float)(16800.0 - dVar15);
      }
      if ((double)(float)(14400.0 - dVar17) <= dVar17) {
        dVar17 = (double)(float)(14400.0 - dVar17);
      }
      if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
        bVar3 = true;
      }
      else {
        if (dVar16 <= dVar17) {
          dVar14 = dVar17;
        }
        else {
          dVar14 = dVar16;
        }
        if (dVar15 <= dVar14) {
          if (dVar16 <= dVar17) {
            dVar15 = dVar17;
          }
          else {
            dVar15 = dVar16;
          }
        }
        FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar13);
    }
    else {
      iVar6 = FUN_8015e600(iVar13);
      if (iVar6 == 0) {
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
      }
    }
  }
  else if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          if (DAT_80347450 == 0) {
            bVar3 = true;
          }
          else {
            dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
            if (dVar15 < 0.0) {
              dVar15 = -dVar15;
            }
            dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
            if (dVar16 < 0.0) {
              dVar16 = -dVar16;
            }
            dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
            if (dVar17 < 0.0) {
              dVar17 = -dVar17;
            }
            if ((double)(float)(16800.0 - dVar15) <= dVar15) {
              dVar15 = (double)(float)(16800.0 - dVar15);
            }
            if ((double)(float)(14400.0 - dVar17) <= dVar17) {
              dVar17 = (double)(float)(14400.0 - dVar17);
            }
            if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
              bVar3 = true;
            }
            else {
              if (dVar16 <= dVar17) {
                dVar14 = dVar17;
              }
              else {
                dVar14 = dVar16;
              }
              if (dVar15 <= dVar14) {
                if (dVar16 <= dVar17) {
                  dVar15 = dVar17;
                }
                else {
                  dVar15 = dVar16;
                }
              }
              FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10))
              ;
              bVar3 = false;
            }
          }
          if (bVar3) {
            FUN_8015e600(iVar13);
          }
          else {
            iVar6 = FUN_8015e600(iVar13);
            if (iVar6 == 0) {
              local_50 = 0x43300000;
              local_58 = 0x43300000;
              iVar9 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x3c;
              iVar6 = *(int *)(iVar13 + 0x210) * 0xc;
              iVar10 = iVar9 + iVar6;
              uStack_4c = *(uint *)(iVar9 + iVar6) ^ 0x80000000;
              uStack_54 = *(uint *)(iVar10 + 4) ^ 0x80000000;
              local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar10 + 8) ^ 0x80000000);
              fVar1 = *(float *)(iVar13 + 0x38) -
                      (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
              fVar4 = *(float *)(iVar13 + 0x3c) -
                      (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
              fVar5 = *(float *)(iVar13 + 0x40) - (float)(local_48 - 4503601774854144.0);
              dVar15 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4))
              ;
              memcpy_(auStack_7c,iVar13 + 0x24c,0xc);
              dVar16 = (double)FUN_80292648(auStack_7c);
              (*DAT_80346e28)(iVar13);
              if ((dVar15 <= dVar16) && (iVar6 = FUN_800fe254(iVar13), iVar6 != 0)) {
                *(undefined1 *)(param_1 + 0x19) = 3;
                *(undefined1 *)(iVar13 + 0x21c) = 3;
              }
              if (*(int *)(iVar13 + 0x1bc) != 0) {
                FUN_80222838();
              }
              FUN_801e5df0(iVar13);
            }
          }
        }
        else {
          if (DAT_80347450 == 0) {
            bVar3 = true;
          }
          else {
            dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
            if (dVar15 < 0.0) {
              dVar15 = -dVar15;
            }
            dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
            if (dVar16 < 0.0) {
              dVar16 = -dVar16;
            }
            dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
            if (dVar17 < 0.0) {
              dVar17 = -dVar17;
            }
            if ((double)(float)(16800.0 - dVar15) <= dVar15) {
              dVar15 = (double)(float)(16800.0 - dVar15);
            }
            if ((double)(float)(14400.0 - dVar17) <= dVar17) {
              dVar17 = (double)(float)(14400.0 - dVar17);
            }
            if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
              bVar3 = true;
            }
            else {
              if (dVar16 <= dVar17) {
                dVar14 = dVar17;
              }
              else {
                dVar14 = dVar16;
              }
              if (dVar15 <= dVar14) {
                if (dVar16 <= dVar17) {
                  dVar15 = dVar17;
                }
                else {
                  dVar15 = dVar16;
                }
              }
              FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10))
              ;
              bVar3 = false;
            }
          }
          if (bVar3) {
            FUN_8015e600(iVar13);
          }
          else {
            iVar6 = FUN_8015e600(iVar13);
            if (iVar6 == 0) {
              local_50 = 0x43300000;
              local_58 = 0x43300000;
              iVar9 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x3c;
              iVar6 = *(int *)(iVar13 + 0x210) * 0xc;
              iVar10 = iVar9 + iVar6;
              uStack_4c = *(uint *)(iVar9 + iVar6) ^ 0x80000000;
              uStack_54 = *(uint *)(iVar10 + 4) ^ 0x80000000;
              local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar10 + 8) ^ 0x80000000);
              fVar1 = *(float *)(iVar13 + 0x38) -
                      (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
              fVar4 = *(float *)(iVar13 + 0x3c) -
                      (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
              fVar5 = *(float *)(iVar13 + 0x40) - (float)(local_48 - 4503601774854144.0);
              dVar15 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4))
              ;
              memcpy_(auStack_88,iVar13 + 0x24c,0xc);
              if (dVar15 <= 0.10000000149011612) {
                FUN_800fe254(iVar13);
                *(undefined1 *)(param_1 + 0x19) = 1;
                *(undefined1 *)(iVar13 + 0x21c) = 1;
              }
              else {
                dVar16 = (double)FUN_80292648(auStack_88);
                if (dVar15 < (double)(float)(dVar16 * 30.0)) {
                  fVar1 = (float)(dVar15 / (double)(float)(dVar16 * 30.0));
                  *(float *)(iVar13 + 0x24c) = *(float *)(iVar13 + 0x24c) * fVar1;
                  *(float *)(iVar13 + 0x250) = *(float *)(iVar13 + 0x250) * fVar1;
                  *(float *)(iVar13 + 0x254) = *(float *)(iVar13 + 0x254) * fVar1;
                }
              }
              (*DAT_80346e28)(iVar13);
              if (*(int *)(iVar13 + 0x1bc) != 0) {
                FUN_80222838();
              }
              FUN_801e5df0(iVar13);
            }
          }
        }
        goto LAB_800fc894;
      }
      if (*(int *)(iVar13 + 0x100) != 0) {
        FUN_80227810();
      }
      if (*(int *)(*(int *)(iVar13 + 0x1c8) + 0x20) != 0) {
        FUN_80227810();
      }
      *(undefined4 *)(iVar13 + 0xc) = 0xc4898000;
      *(undefined4 *)(iVar13 + 0x10) = 0xc4960000;
      *(undefined4 *)(iVar13 + 8) = 1;
      *(undefined4 *)(iVar13 + 0x2c) = 1;
      FUN_8015ed90(param_1);
      piVar11 = *(int **)(*(int *)(iVar13 + 0x1c8) + 0x1c);
      if (*piVar11 < 2) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar11[2];
      }
      *(int *)(iVar13 + 0xec) = iVar6;
      uVar8 = FUN_8008fc50(iVar13,0x70);
      *(undefined4 *)(iVar13 + 0x25c) = uVar8;
      iVar6 = FUN_8008fc48();
      if (iVar6 == 0) {
        memcpy_(iVar13 + 0x1ec,*(undefined4 *)(iVar13 + 0x25c),0x70);
        memcpy_(iVar13 + 0x38,iVar13 + 0x23c,0xc);
        memcpy_(iVar13 + 0x44,iVar13 + 0x22c,0xc);
        if (DAT_80346e2c == 0) {
          *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar13 + 0x21c);
        }
        else {
          *(undefined1 *)(param_1 + 0x19) = 5;
        }
        goto LAB_800fc894;
      }
      iVar10 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10);
      iVar6 = *(int *)(iVar10 + 0x24);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        *(undefined1 *)(iVar13 + 0x21c) = 4;
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
        FUN_801ca8d8();
        return;
      }
      if ((-1 < iVar6) && (iVar6 < 3)) {
        local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar10 + 0x3c) ^ 0x80000000);
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        *(float *)(iVar13 + 0x38) = (float)(local_48 - 4503601774854144.0);
        uStack_4c = *(uint *)(iVar10 + 0x40) ^ 0x80000000;
        *(float *)(iVar13 + 0x3c) =
             (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        uStack_54 = *(uint *)(iVar10 + 0x44) ^ 0x80000000;
        *(float *)(iVar13 + 0x40) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        *(undefined4 *)(iVar13 + 0x210) = 1;
        *(int *)(iVar13 + 0x218) =
             *(int *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x38) * 3 + 0xe;
        piVar11 = *(int **)(*(int *)(iVar13 + 0x1c8) + 0x10);
        if (*piVar11 != *(int *)(iVar13 + 0x218) + piVar11[*(int *)(iVar13 + 0x218) + 1] + 7) {
          debug_printf_removed("fldManshipC Option Num Error");
        }
        dVar15 = (double)cos_angle(*(int *)(iVar13 + 0x48) + -0x4000);
        *(float *)(iVar13 + 0x24c) = (float)(dVar15 * 0.01);
        dVar15 = (double)sin_angle(*(int *)(iVar13 + 0x48) + -0x4000);
        *(float *)(iVar13 + 0x254) = (float)(-dVar15 * 0.01);
        FUN_800fe354(iVar13);
        *(undefined1 *)(param_1 + 0x19) = 1;
        *(undefined1 *)(iVar13 + 0x21c) = 1;
      }
    }
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar15 = (double)(*(float *)(iVar13 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar13 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      dVar17 = (double)(*(float *)(iVar13 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar17 < 0.0) {
        dVar17 = -dVar17;
      }
      if ((double)(float)(16800.0 - dVar15) <= dVar15) {
        dVar15 = (double)(float)(16800.0 - dVar15);
      }
      if ((double)(float)(14400.0 - dVar17) <= dVar17) {
        dVar17 = (double)(float)(14400.0 - dVar17);
      }
      if ((1200.0 < dVar15) || (1200.0 < dVar17)) {
        bVar3 = true;
      }
      else {
        if (dVar16 <= dVar17) {
          dVar14 = dVar17;
        }
        else {
          dVar14 = dVar16;
        }
        if (dVar15 <= dVar14) {
          if (dVar16 <= dVar17) {
            dVar15 = dVar17;
          }
          else {
            dVar15 = dVar16;
          }
        }
        FUN_800fef9c(dVar15,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar13);
    }
    else {
      iVar6 = FUN_8015e600(iVar13);
      if (iVar6 == 0) {
        local_58 = 0x43300000;
        iVar10 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x10);
        local_60 = 0x43300000;
        iVar12 = iVar10 + 0x3c;
        iVar6 = *(int *)(iVar13 + 0x210) * 0xc;
        iVar9 = iVar12 + iVar6;
        uStack_54 = *(uint *)(iVar12 + iVar6) ^ 0x80000000;
        uStack_5c = *(uint *)(iVar9 + 4) ^ 0x80000000;
        uStack_4c = *(uint *)(iVar9 + 8) ^ 0x80000000;
        local_50 = 0x43300000;
        fVar1 = *(float *)(iVar13 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        fVar4 = *(float *)(iVar13 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        local_48 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar10 + 0x28));
        fVar5 = *(float *)(iVar13 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        dVar15 = local_48 - 4503599627370496.0;
        dVar17 = 0.0;
        dVar16 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(&local_70,iVar13 + 0x24c,0xc);
        if (((local_70 == 0.0) && (local_6c == 0.0)) && (local_68 == 0.0)) {
          dVar15 = (double)cos_angle(*(int *)(iVar13 + 0x48) + -0x4000);
          *(float *)(iVar13 + 0x24c) = (float)(dVar15 * 0.01);
          dVar15 = (double)sin_angle(*(int *)(iVar13 + 0x48) + -0x4000);
          *(float *)(iVar13 + 0x254) = (float)(-dVar15 * 0.01);
          FUN_800fe354(iVar13);
        }
        else {
          dVar17 = (double)FUN_80292648(&local_70);
          if (dVar17 < (double)((float)dVar15 * 0.01)) {
            *(float *)(iVar13 + 0x24c) = local_70 * 0.01 + *(float *)(iVar13 + 0x24c);
            *(float *)(iVar13 + 0x250) = local_6c * 0.01 + *(float *)(iVar13 + 0x250);
            *(float *)(iVar13 + 0x254) = local_68 * 0.01 + *(float *)(iVar13 + 0x254);
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar13 + 0x21c) = 2;
          }
          (*DAT_80346e28)(iVar13);
        }
        if (dVar16 <= dVar17) {
          iVar6 = FUN_800fe254(iVar13);
          if (iVar6 == 0) {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar13 + 0x21c) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined1 *)(iVar13 + 0x21c) = 3;
          }
        }
        if (*(int *)(iVar13 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar13);
      }
    }
  }
  else if (bVar2 == 0xff) {
    memcpy_(iVar13 + 0x22c,iVar13 + 0x44,0xc);
    memcpy_(iVar13 + 0x23c,iVar13 + 0x38,0xc);
    if (*(int *)(iVar13 + 0x25c) != 0) {
      memcpy_(*(int *)(iVar13 + 0x25c),iVar13 + 0x1ec,0x70);
      FUN_8008f9b8(*(undefined2 *)(iVar13 + 0x17a),*(undefined4 *)(iVar13 + 0x25c));
    }
    FUN_8015ebf4(iVar13);
    if (*(int *)(iVar13 + 0x100) != 0) {
      FUN_802275a4(*(int *)(iVar13 + 0x100),0);
    }
    iVar6 = *(int *)(*(int *)(iVar13 + 0x1c8) + 0x20);
    if (iVar6 != 0) {
      FUN_802275a4(iVar6,0);
    }
    FUN_80100b74(param_1);
  }
  else if (((bVar2 != 0xff) && (bVar2 < 6)) &&
          ((FUN_8015e600(iVar13), 1500.0 < unaff_f30 || (1500.0 < unaff_f29)))) {
    *(undefined4 *)(iVar13 + 600) = 0;
    DAT_80346e2c = 0;
    *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar13 + 0x21c);
  }
LAB_800fc894:
  if ((*(char *)(param_1 + 0x19) != -1) && (iVar6 = FUN_8015f218(iVar13), iVar6 == 2)) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_801ca8d8();
  return;
}

/* 800fc8ec FUN_800fc8ec - 3408 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldManshipB Option Num Error"
 *   Uses: debug_printf_removed, cos_angle, sin_angle, memcpy_, sqrt_.
 *   Same function in the Dreamcast version: FUN_8c1396ee.
 */
void FUN_800fc8ec(int param_1)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  iVar16 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  iVar10 = iVar10 + (*(int *)(iVar10 + *(int *)(iVar16 + 0x218) * 4 + 4) + *(int *)(iVar16 + 0x218))
                    * 4;
  uVar15 = *(uint *)(iVar10 + 8);
  iVar10 = *(int *)(iVar10 + 0xc);
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 3) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar18 = (double)(*(float *)(iVar16 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar18 < 0.0) {
        dVar18 = -dVar18;
      }
      dVar19 = (double)(*(float *)(iVar16 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar19 < 0.0) {
        dVar19 = -dVar19;
      }
      dVar20 = (double)(*(float *)(iVar16 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar20 < 0.0) {
        dVar20 = -dVar20;
      }
      if ((double)(float)(16800.0 - dVar18) <= dVar18) {
        dVar18 = (double)(float)(16800.0 - dVar18);
      }
      if ((double)(float)(14400.0 - dVar20) <= dVar20) {
        dVar20 = (double)(float)(14400.0 - dVar20);
      }
      if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
        bVar3 = true;
      }
      else {
        if (dVar19 <= dVar20) {
          dVar17 = dVar20;
        }
        else {
          dVar17 = dVar19;
        }
        if (dVar18 <= dVar17) {
          if (dVar19 <= dVar20) {
            dVar18 = dVar20;
          }
          else {
            dVar18 = dVar19;
          }
        }
        FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar16);
    }
    else {
      iVar9 = FUN_8015e600(iVar16);
      if (iVar9 == 0) {
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        iVar13 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c;
        iVar9 = *(int *)(iVar16 + 0x210) * 0xc;
        local_48 = 0x43300000;
        iVar11 = iVar13 + iVar9;
        uStack_4c = *(uint *)(iVar13 + iVar9) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar11 + 4) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar11 + 8) ^ 0x80000000;
        fVar1 = *(float *)(iVar16 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar16 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        fVar5 = *(float *)(iVar16 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        dVar18 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(auStack_88,iVar16 + 0x24c,0xc);
        if (dVar18 <= 0.20000000298023224) {
          FUN_800fe254(iVar16);
          FUN_800fe254(iVar16);
          uVar14 = uVar15 >> 3 & 0x1ffffffc;
          uVar12 = *(uint *)((int)&DAT_80310b3c + uVar14);
          (&DAT_80310a1c)[iVar10] = 0;
          *(uint *)((int)&DAT_80310b3c + uVar14) = uVar12 | 1 << (uVar15 & 0x1f);
          *(undefined4 *)(iVar16 + 600) = 0;
          DAT_80346e2c = 0;
          *(undefined1 *)(param_1 + 0x19) = 4;
          *(undefined1 *)(iVar16 + 0x21c) = 4;
        }
        else {
          dVar19 = (double)FUN_80292648(auStack_88);
          if (dVar18 < (double)(float)(dVar19 * 10.0)) {
            fVar1 = (float)(dVar18 / (double)(float)(dVar19 * 10.0));
            *(float *)(iVar16 + 0x24c) = *(float *)(iVar16 + 0x24c) * fVar1;
            *(float *)(iVar16 + 0x250) = *(float *)(iVar16 + 0x250) * fVar1;
            *(float *)(iVar16 + 0x254) = *(float *)(iVar16 + 0x254) * fVar1;
          }
        }
        FUN_800feaf4(iVar16);
        if (*(int *)(iVar16 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar16);
      }
    }
  }
  else if (bVar2 < 3) {
    if (bVar2 == 1) {
      if (DAT_80347450 == 0) {
        bVar3 = true;
      }
      else {
        dVar18 = (double)(*(float *)(iVar16 + 0x38) - *(float *)(DAT_80347450 + 0x38));
        if (dVar18 < 0.0) {
          dVar18 = -dVar18;
        }
        dVar19 = (double)(*(float *)(iVar16 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
        if (dVar19 < 0.0) {
          dVar19 = -dVar19;
        }
        dVar20 = (double)(*(float *)(iVar16 + 0x40) - *(float *)(DAT_80347450 + 0x40));
        if (dVar20 < 0.0) {
          dVar20 = -dVar20;
        }
        if ((double)(float)(16800.0 - dVar18) <= dVar18) {
          dVar18 = (double)(float)(16800.0 - dVar18);
        }
        if ((double)(float)(14400.0 - dVar20) <= dVar20) {
          dVar20 = (double)(float)(14400.0 - dVar20);
        }
        if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
          bVar3 = true;
        }
        else {
          if (dVar19 <= dVar20) {
            dVar17 = dVar20;
          }
          else {
            dVar17 = dVar19;
          }
          if (dVar18 <= dVar17) {
            if (dVar19 <= dVar20) {
              dVar18 = dVar20;
            }
            else {
              dVar18 = dVar19;
            }
          }
          FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x10));
          bVar3 = false;
        }
      }
      if (bVar3) {
        FUN_8015e600(iVar16);
      }
      else {
        iVar10 = FUN_8015e600(iVar16);
        if (iVar10 == 0) {
          local_50 = 0x43300000;
          iVar9 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
          local_48 = 0x43300000;
          iVar13 = iVar9 + 0x3c;
          iVar10 = *(int *)(iVar16 + 0x210) * 0xc;
          iVar11 = iVar13 + iVar10;
          uStack_4c = *(uint *)(iVar13 + iVar10) ^ 0x80000000;
          uStack_44 = *(uint *)(iVar11 + 4) ^ 0x80000000;
          uStack_54 = *(uint *)(iVar11 + 8) ^ 0x80000000;
          local_58 = 0x43300000;
          fVar1 = *(float *)(iVar16 + 0x38) -
                  (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
          fVar4 = *(float *)(iVar16 + 0x3c) -
                  (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
          local_60 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0x28));
          fVar5 = *(float *)(iVar16 + 0x40) -
                  (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
          dVar18 = local_60 - 4503599627370496.0;
          dVar20 = 0.0;
          dVar19 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
          memcpy_(&local_70,iVar16 + 0x24c,0xc);
          if (((local_70 == 0.0) && (local_6c == 0.0)) && (local_68 == 0.0)) {
            dVar18 = (double)cos_angle(*(int *)(iVar16 + 0x48) + -0x4000);
            *(float *)(iVar16 + 0x24c) = (float)(dVar18 * 0.01);
            dVar18 = (double)sin_angle(*(int *)(iVar16 + 0x48) + -0x4000);
            *(float *)(iVar16 + 0x254) = (float)(-dVar18 * 0.01);
            FUN_800fe354(iVar16);
          }
          else {
            dVar20 = (double)FUN_80292648(&local_70);
            if (dVar20 < (double)((float)dVar18 * 0.01)) {
              *(float *)(iVar16 + 0x24c) = local_70 * 0.01 + *(float *)(iVar16 + 0x24c);
              *(float *)(iVar16 + 0x250) = local_6c * 0.01 + *(float *)(iVar16 + 0x250);
              *(float *)(iVar16 + 0x254) = local_68 * 0.01 + *(float *)(iVar16 + 0x254);
            }
            else {
              *(undefined1 *)(param_1 + 0x19) = 2;
              *(undefined1 *)(iVar16 + 0x21c) = 2;
            }
            FUN_800feaf4(iVar16);
          }
          if (dVar19 <= dVar20) {
            iVar10 = FUN_800fe254(iVar16);
            if (iVar10 == 0) {
              *(undefined1 *)(param_1 + 0x19) = 2;
              *(undefined1 *)(iVar16 + 0x21c) = 2;
            }
            else {
              *(undefined1 *)(param_1 + 0x19) = 3;
              *(undefined1 *)(iVar16 + 0x21c) = 3;
            }
          }
          if (*(int *)(iVar16 + 0x1bc) != 0) {
            FUN_80222838();
          }
          FUN_801e5df0(iVar16);
        }
      }
    }
    else if (bVar2 == 0) {
      FUN_80227810(*(undefined4 *)(iVar16 + 0x100));
      *(undefined4 *)(iVar16 + 0xc) = 0xc4898000;
      *(undefined4 *)(iVar16 + 0x10) = 0xc4960000;
      *(undefined4 *)(iVar16 + 8) = 1;
      *(undefined4 *)(iVar16 + 0x2c) = 1;
      FUN_8015ed90(param_1);
      piVar6 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x1c);
      if (*piVar6 < 2) {
        iVar10 = 0;
      }
      else {
        iVar10 = piVar6[2];
      }
      *(int *)(iVar16 + 0xec) = iVar10;
      uVar7 = FUN_8008fc50(iVar16,0x70);
      *(undefined4 *)(iVar16 + 0x25c) = uVar7;
      iVar10 = FUN_8008fc48();
      if (iVar10 != 0) {
        *(undefined4 *)(iVar16 + 0x210) = 1;
        *(int *)(iVar16 + 0x218) =
             *(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x38) * 3 + 0xe;
        puVar8 = *(uint **)(*(int *)(iVar16 + 0x1c8) + 0x10);
        if (*puVar8 < *(int *)(iVar16 + 0x218) + puVar8[*(int *)(iVar16 + 0x218) + 1] + 3) {
          debug_printf_removed("fldManshipB Option Num Error");
        }
        *(undefined1 *)(param_1 + 0x19) = 4;
        *(undefined1 *)(iVar16 + 0x21c) = 4;
        if (*(int *)(iVar16 + 0x1bc) != 0) {
          FUN_80222838();
        }
        dVar18 = (double)cos_angle(*(int *)(iVar16 + 0x48) + -0x4000);
        *(float *)(iVar16 + 0x24c) = (float)(dVar18 * 0.01);
        dVar18 = (double)sin_angle(*(int *)(iVar16 + 0x48) + -0x4000);
        *(float *)(iVar16 + 0x254) = (float)(-dVar18 * 0.01);
        FUN_800fe354(iVar16);
        FUN_801e5df0(iVar16);
        FUN_801ca8d8();
        return;
      }
      memcpy_(iVar16 + 0x1ec,*(undefined4 *)(iVar16 + 0x25c),0x70);
      memcpy_(iVar16 + 0x38,iVar16 + 0x23c,0xc);
      memcpy_(iVar16 + 0x44,iVar16 + 0x22c,0xc);
      *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar16 + 0x21c);
    }
    else {
      if (DAT_80347450 == 0) {
        bVar3 = true;
      }
      else {
        dVar18 = (double)(*(float *)(iVar16 + 0x38) - *(float *)(DAT_80347450 + 0x38));
        if (dVar18 < 0.0) {
          dVar18 = -dVar18;
        }
        dVar19 = (double)(*(float *)(iVar16 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
        if (dVar19 < 0.0) {
          dVar19 = -dVar19;
        }
        dVar20 = (double)(*(float *)(iVar16 + 0x40) - *(float *)(DAT_80347450 + 0x40));
        if (dVar20 < 0.0) {
          dVar20 = -dVar20;
        }
        if ((double)(float)(16800.0 - dVar18) <= dVar18) {
          dVar18 = (double)(float)(16800.0 - dVar18);
        }
        if ((double)(float)(14400.0 - dVar20) <= dVar20) {
          dVar20 = (double)(float)(14400.0 - dVar20);
        }
        if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
          bVar3 = true;
        }
        else {
          if (dVar19 <= dVar20) {
            dVar17 = dVar20;
          }
          else {
            dVar17 = dVar19;
          }
          if (dVar18 <= dVar17) {
            if (dVar19 <= dVar20) {
              dVar18 = dVar20;
            }
            else {
              dVar18 = dVar19;
            }
          }
          FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x10));
          bVar3 = false;
        }
      }
      if (bVar3) {
        FUN_8015e600(iVar16);
      }
      else {
        iVar10 = FUN_8015e600(iVar16);
        if (iVar10 == 0) {
          local_50 = 0x43300000;
          local_58 = 0x43300000;
          iVar11 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c;
          iVar10 = *(int *)(iVar16 + 0x210) * 0xc;
          local_48 = 0x43300000;
          iVar9 = iVar11 + iVar10;
          uStack_4c = *(uint *)(iVar11 + iVar10) ^ 0x80000000;
          uStack_54 = *(uint *)(iVar9 + 4) ^ 0x80000000;
          uStack_44 = *(uint *)(iVar9 + 8) ^ 0x80000000;
          fVar1 = *(float *)(iVar16 + 0x38) -
                  (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
          fVar4 = *(float *)(iVar16 + 0x3c) -
                  (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
          fVar5 = *(float *)(iVar16 + 0x40) -
                  (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
          dVar18 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
          memcpy_(auStack_7c,iVar16 + 0x24c,0xc);
          dVar19 = (double)FUN_80292648(auStack_7c);
          FUN_800feaf4(iVar16);
          if ((dVar18 <= dVar19) && (iVar10 = FUN_800fe254(iVar16), iVar10 != 0)) {
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined1 *)(iVar16 + 0x21c) = 3;
          }
          if (*(int *)(iVar16 + 0x1bc) != 0) {
            FUN_80222838();
          }
          FUN_801e5df0(iVar16);
        }
      }
    }
  }
  else if (bVar2 == 0xff) {
    memcpy_(iVar16 + 0x22c,iVar16 + 0x44,0xc);
    memcpy_(iVar16 + 0x23c,iVar16 + 0x38,0xc);
    memcpy_(*(undefined4 *)(iVar16 + 0x25c),iVar16 + 0x1ec,0x70);
    FUN_8008f9b8(*(undefined2 *)(iVar16 + 0x17a),*(undefined4 *)(iVar16 + 0x25c));
    FUN_8015ebf4(iVar16);
    FUN_802275a4(*(undefined4 *)(iVar16 + 0x100),0);
    FUN_80100b74(param_1);
  }
  else if (((bVar2 != 0xff) && (bVar2 < 5)) && (iVar9 = FUN_8015e600(iVar16), iVar9 == 0)) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar18 = (double)(*(float *)(iVar16 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar18 < 0.0) {
        dVar18 = -dVar18;
      }
      dVar19 = (double)(*(float *)(iVar16 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar19 < 0.0) {
        dVar19 = -dVar19;
      }
      dVar20 = (double)(*(float *)(iVar16 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar20 < 0.0) {
        dVar20 = -dVar20;
      }
      if ((double)(float)(16800.0 - dVar18) <= dVar18) {
        dVar18 = (double)(float)(16800.0 - dVar18);
      }
      if ((double)(float)(14400.0 - dVar20) <= dVar20) {
        dVar20 = (double)(float)(14400.0 - dVar20);
      }
      if ((1200.0 < dVar18) || (1200.0 < dVar20)) {
        bVar3 = true;
      }
      else {
        if (dVar19 <= dVar20) {
          dVar17 = dVar20;
        }
        else {
          dVar17 = dVar19;
        }
        if (dVar18 <= dVar17) {
          if (dVar19 <= dVar20) {
            dVar18 = dVar20;
          }
          else {
            dVar18 = dVar19;
          }
        }
        FUN_800fef9c(dVar18,*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (!bVar3) {
      iVar9 = FUN_8015f218(iVar16);
      if (iVar9 == 2) {
        local_48 = 0x43300000;
        iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c8) + 0x10);
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        uStack_44 = *(uint *)(iVar10 + 0x3c) ^ 0x80000000;
        *(float *)(iVar16 + 0x38) =
             (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        uStack_4c = *(uint *)(iVar10 + 0x40) ^ 0x80000000;
        *(float *)(iVar16 + 0x3c) =
             (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        uStack_54 = *(uint *)(iVar10 + 0x44) ^ 0x80000000;
        *(float *)(iVar16 + 0x40) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        iVar10 = (int)(*(float *)(*(int *)(iVar16 + 0x1c8) + 0x54) * 182.04445);
        local_60 = (double)(longlong)iVar10;
        *(int *)(iVar16 + 0x48) = iVar10;
        dVar18 = (double)cos_angle(*(int *)(iVar16 + 0x48) + -0x4000);
        *(float *)(iVar16 + 0x24c) = (float)(dVar18 * 0.01);
        dVar18 = (double)sin_angle(*(int *)(iVar16 + 0x48) + -0x4000);
        *(float *)(iVar16 + 0x254) = (float)(-dVar18 * 0.01);
        FUN_800fe354(iVar16);
      }
      else if ((iVar9 < 2) && (0 < iVar9)) {
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      else {
        if ((char)(&DAT_80310a1c)[iVar10] < 200) {
          *(float *)(iVar16 + 600) = *(float *)(iVar16 + 600) + 1.0;
          DAT_80346e2c = DAT_80346e2c + 1;
        }
        if (0x1e < DAT_80346e2c) {
          DAT_80346e2c = 0;
          (&DAT_80310a1c)[iVar10] = (&DAT_80310a1c)[iVar10] + '\x01';
        }
      }
      if (*(int *)(iVar16 + 0x1bc) != 0) {
        FUN_80222838();
      }
      FUN_801e5df0(iVar16);
    }
  }
  if ((*(char *)(param_1 + 0x19) != -1) && (iVar10 = FUN_8015f218(iVar16), iVar10 == 2)) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_801ca8d8();
  return;
}

/* 800fd63c FUN_800fd63c - 3096 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldManshipA Option Num Error"
 *   Uses: debug_printf_removed, cos_angle, sin_angle, memcpy_, sqrt_.
 *   Same function in the Dreamcast version: FUN_8c138ccc.
 */
void FUN_800fd63c(int param_1)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  iVar12 = *(int *)(param_1 + 0x24);
  FUN_801ca92c();
  DAT_80346788 = DAT_80347560;
  DAT_8034678c = 0xc4960000;
  FUN_80299188();
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 3) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar14 < 0.0) {
        dVar14 = -dVar14;
      }
      dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      if ((double)(float)(16800.0 - dVar14) <= dVar14) {
        dVar14 = (double)(float)(16800.0 - dVar14);
      }
      if ((double)(float)(14400.0 - dVar16) <= dVar16) {
        dVar16 = (double)(float)(14400.0 - dVar16);
      }
      if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
        bVar3 = true;
      }
      else {
        if (dVar15 <= dVar16) {
          dVar13 = dVar16;
        }
        else {
          dVar13 = dVar15;
        }
        if (dVar14 <= dVar13) {
          if (dVar15 <= dVar16) {
            dVar14 = dVar16;
          }
          else {
            dVar14 = dVar15;
          }
        }
        FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar12);
    }
    else {
      iVar6 = FUN_8015e600(iVar12);
      if (iVar6 == 0) {
        local_50 = 0x43300000;
        local_58 = 0x43300000;
        iVar11 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x3c;
        iVar6 = *(int *)(iVar12 + 0x210) * 0xc;
        local_48 = 0x43300000;
        iVar10 = iVar11 + iVar6;
        uStack_4c = *(uint *)(iVar11 + iVar6) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar10 + 4) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar10 + 8) ^ 0x80000000;
        fVar1 = *(float *)(iVar12 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar12 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        fVar5 = *(float *)(iVar12 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        dVar14 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(auStack_88,iVar12 + 0x24c,0xc);
        if (dVar14 <= 0.10000000149011612) {
          FUN_800fe254(iVar12);
          *(undefined1 *)(param_1 + 0x19) = 1;
          *(undefined1 *)(iVar12 + 0x21c) = 1;
        }
        else {
          dVar15 = (double)FUN_80292648(auStack_88);
          if (dVar14 < (double)(float)(dVar15 * 30.0)) {
            fVar1 = (float)(dVar14 / (double)(float)(dVar15 * 30.0));
            *(float *)(iVar12 + 0x24c) = *(float *)(iVar12 + 0x24c) * fVar1;
            *(float *)(iVar12 + 0x250) = *(float *)(iVar12 + 0x250) * fVar1;
            *(float *)(iVar12 + 0x254) = *(float *)(iVar12 + 0x254) * fVar1;
          }
        }
        FUN_800feaf4(iVar12);
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
      }
    }
  }
  else if (bVar2 < 3) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (DAT_80347450 == 0) {
          bVar3 = true;
        }
        else {
          dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
          if (dVar14 < 0.0) {
            dVar14 = -dVar14;
          }
          dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
          if (dVar15 < 0.0) {
            dVar15 = -dVar15;
          }
          dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
          if (dVar16 < 0.0) {
            dVar16 = -dVar16;
          }
          if ((double)(float)(16800.0 - dVar14) <= dVar14) {
            dVar14 = (double)(float)(16800.0 - dVar14);
          }
          if ((double)(float)(14400.0 - dVar16) <= dVar16) {
            dVar16 = (double)(float)(14400.0 - dVar16);
          }
          if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
            bVar3 = true;
          }
          else {
            if (dVar15 <= dVar16) {
              dVar13 = dVar16;
            }
            else {
              dVar13 = dVar15;
            }
            if (dVar14 <= dVar13) {
              if (dVar15 <= dVar16) {
                dVar14 = dVar16;
              }
              else {
                dVar14 = dVar15;
              }
            }
            FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
            bVar3 = false;
          }
        }
        if (bVar3) {
          FUN_8015e600(iVar12);
        }
        else {
          iVar6 = FUN_8015e600(iVar12);
          if (iVar6 == 0) {
            local_50 = 0x43300000;
            local_58 = 0x43300000;
            iVar11 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x3c;
            iVar6 = *(int *)(iVar12 + 0x210) * 0xc;
            local_48 = 0x43300000;
            iVar10 = iVar11 + iVar6;
            uStack_4c = *(uint *)(iVar11 + iVar6) ^ 0x80000000;
            uStack_54 = *(uint *)(iVar10 + 4) ^ 0x80000000;
            uStack_44 = *(uint *)(iVar10 + 8) ^ 0x80000000;
            fVar1 = *(float *)(iVar12 + 0x38) -
                    (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
            fVar4 = *(float *)(iVar12 + 0x3c) -
                    (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
            fVar5 = *(float *)(iVar12 + 0x40) -
                    (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
            dVar14 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
            memcpy_(auStack_7c,iVar12 + 0x24c,0xc);
            dVar15 = (double)FUN_80292648(auStack_7c);
            FUN_800feaf4(iVar12);
            if ((dVar14 <= dVar15) && (iVar6 = FUN_800fe254(iVar12), iVar6 != 0)) {
              *(undefined1 *)(param_1 + 0x19) = 3;
              *(undefined1 *)(iVar12 + 0x21c) = 3;
            }
            if (*(int *)(iVar12 + 0x1bc) != 0) {
              FUN_80222838();
            }
            FUN_801e5df0(iVar12);
          }
        }
        goto LAB_800fe1fc;
      }
      FUN_80227810(*(undefined4 *)(iVar12 + 0x100));
      *(undefined4 *)(iVar12 + 0xc) = 0xc4898000;
      *(undefined4 *)(iVar12 + 0x10) = 0xc4960000;
      *(undefined4 *)(iVar12 + 8) = 1;
      *(undefined4 *)(iVar12 + 0x2c) = 1;
      FUN_8015ed90(param_1);
      piVar7 = *(int **)(*(int *)(iVar12 + 0x1c8) + 0x1c);
      if (*piVar7 < 2) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar7[2];
      }
      *(int *)(iVar12 + 0xec) = iVar6;
      uVar8 = FUN_8008fc50(iVar12,0x70);
      *(undefined4 *)(iVar12 + 0x25c) = uVar8;
      iVar6 = FUN_8008fc48();
      if (iVar6 == 0) {
        memcpy_(iVar12 + 0x1ec,*(undefined4 *)(iVar12 + 0x25c),0x70);
        memcpy_(iVar12 + 0x38,iVar12 + 0x23c,0xc);
        memcpy_(iVar12 + 0x44,iVar12 + 0x22c,0xc);
        *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar12 + 0x21c);
        goto LAB_800fe1fc;
      }
      iVar10 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10);
      iVar6 = *(int *)(iVar10 + 0x24);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        *(undefined1 *)(iVar12 + 0x21c) = 4;
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
        FUN_801ca8d8();
        return;
      }
      if ((-1 < iVar6) && (iVar6 < 3)) {
        local_60 = 0x43300000;
        uStack_5c = *(uint *)(iVar10 + 0x3c) ^ 0x80000000;
        local_58 = 0x43300000;
        local_50 = 0x43300000;
        *(float *)(iVar12 + 0x38) =
             (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        uStack_54 = *(uint *)(iVar10 + 0x40) ^ 0x80000000;
        *(float *)(iVar12 + 0x3c) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        uStack_4c = *(uint *)(iVar10 + 0x44) ^ 0x80000000;
        *(float *)(iVar12 + 0x40) =
             (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
        *(undefined4 *)(iVar12 + 0x210) = 1;
        *(int *)(iVar12 + 0x218) =
             *(int *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x38) * 3 + 0xe;
        puVar9 = *(uint **)(*(int *)(iVar12 + 0x1c8) + 0x10);
        if (*puVar9 < *(int *)(iVar12 + 0x218) + puVar9[*(int *)(iVar12 + 0x218) + 1] + 1) {
          debug_printf_removed("fldManshipA Option Num Error");
        }
        dVar14 = (double)cos_angle(*(int *)(iVar12 + 0x48) + -0x4000);
        *(float *)(iVar12 + 0x24c) = (float)(dVar14 * 0.01);
        dVar14 = (double)sin_angle(*(int *)(iVar12 + 0x48) + -0x4000);
        *(float *)(iVar12 + 0x254) = (float)(-dVar14 * 0.01);
        FUN_800fe354(iVar12);
        *(undefined1 *)(param_1 + 0x19) = 1;
        *(undefined1 *)(iVar12 + 0x21c) = 1;
      }
    }
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar14 < 0.0) {
        dVar14 = -dVar14;
      }
      dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      if ((double)(float)(16800.0 - dVar14) <= dVar14) {
        dVar14 = (double)(float)(16800.0 - dVar14);
      }
      if ((double)(float)(14400.0 - dVar16) <= dVar16) {
        dVar16 = (double)(float)(14400.0 - dVar16);
      }
      if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
        bVar3 = true;
      }
      else {
        if (dVar15 <= dVar16) {
          dVar13 = dVar16;
        }
        else {
          dVar13 = dVar15;
        }
        if (dVar14 <= dVar13) {
          if (dVar15 <= dVar16) {
            dVar14 = dVar16;
          }
          else {
            dVar14 = dVar15;
          }
        }
        FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar12);
    }
    else {
      iVar6 = FUN_8015e600(iVar12);
      if (iVar6 == 0) {
        local_60 = 0x43300000;
        iVar6 = *(int *)(*(int *)(iVar12 + 0x1c8) + 0x10);
        local_48 = 0x43300000;
        iVar11 = iVar6 + 0x3c;
        uStack_4c = *(uint *)(iVar6 + 0x28);
        iVar6 = *(int *)(iVar12 + 0x210) * 0xc;
        iVar10 = iVar11 + iVar6;
        uStack_5c = *(uint *)(iVar11 + iVar6) ^ 0x80000000;
        uStack_44 = *(uint *)(iVar10 + 4) ^ 0x80000000;
        uStack_54 = *(uint *)(iVar10 + 8) ^ 0x80000000;
        local_58 = 0x43300000;
        fVar1 = *(float *)(iVar12 + 0x38) -
                (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
        fVar4 = *(float *)(iVar12 + 0x3c) -
                (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
        local_50 = 0x43300000;
        fVar5 = *(float *)(iVar12 + 0x40) -
                (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
        dVar14 = (double)CONCAT44(0x43300000,uStack_4c);
        dVar16 = 0.0;
        dVar15 = (double)sqrt_((double)(fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4));
        memcpy_(&local_70,iVar12 + 0x24c,0xc);
        if (((local_70 == 0.0) && (local_6c == 0.0)) && (local_68 == 0.0)) {
          dVar14 = (double)cos_angle(*(int *)(iVar12 + 0x48) + -0x4000);
          *(float *)(iVar12 + 0x24c) = (float)(dVar14 * 0.01);
          dVar14 = (double)sin_angle(*(int *)(iVar12 + 0x48) + -0x4000);
          *(float *)(iVar12 + 0x254) = (float)(-dVar14 * 0.01);
          FUN_800fe354(iVar12);
        }
        else {
          dVar16 = (double)FUN_80292648(&local_70);
          if (dVar16 < (double)((float)(dVar14 - 4503599627370496.0) * 0.01)) {
            *(float *)(iVar12 + 0x24c) = local_70 * 0.01 + *(float *)(iVar12 + 0x24c);
            *(float *)(iVar12 + 0x250) = local_6c * 0.01 + *(float *)(iVar12 + 0x250);
            *(float *)(iVar12 + 0x254) = local_68 * 0.01 + *(float *)(iVar12 + 0x254);
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar12 + 0x21c) = 2;
          }
          FUN_800feaf4(iVar12);
        }
        if (dVar15 <= dVar16) {
          iVar6 = FUN_800fe254(iVar12);
          if (iVar6 == 0) {
            *(undefined1 *)(param_1 + 0x19) = 2;
            *(undefined1 *)(iVar12 + 0x21c) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined1 *)(iVar12 + 0x21c) = 3;
          }
        }
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
      }
    }
  }
  else if (bVar2 == 0xff) {
    memcpy_(iVar12 + 0x22c,iVar12 + 0x44,0xc);
    memcpy_(iVar12 + 0x23c,iVar12 + 0x38,0xc);
    memcpy_(*(undefined4 *)(iVar12 + 0x25c),iVar12 + 0x1ec,0x70);
    FUN_8008f9b8(*(undefined2 *)(iVar12 + 0x17a),*(undefined4 *)(iVar12 + 0x25c));
    FUN_8015ebf4(iVar12);
    FUN_802275a4(*(undefined4 *)(iVar12 + 0x100),0);
    FUN_80100b74(param_1);
  }
  else if ((bVar2 != 0xff) && (bVar2 < 5)) {
    if (DAT_80347450 == 0) {
      bVar3 = true;
    }
    else {
      dVar14 = (double)(*(float *)(iVar12 + 0x38) - *(float *)(DAT_80347450 + 0x38));
      if (dVar14 < 0.0) {
        dVar14 = -dVar14;
      }
      dVar15 = (double)(*(float *)(iVar12 + 0x3c) - *(float *)(DAT_80347450 + 0x3c));
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
      }
      dVar16 = (double)(*(float *)(iVar12 + 0x40) - *(float *)(DAT_80347450 + 0x40));
      if (dVar16 < 0.0) {
        dVar16 = -dVar16;
      }
      if ((double)(float)(16800.0 - dVar14) <= dVar14) {
        dVar14 = (double)(float)(16800.0 - dVar14);
      }
      if ((double)(float)(14400.0 - dVar16) <= dVar16) {
        dVar16 = (double)(float)(14400.0 - dVar16);
      }
      if ((1200.0 < dVar14) || (1200.0 < dVar16)) {
        bVar3 = true;
      }
      else {
        if (dVar15 <= dVar16) {
          dVar13 = dVar16;
        }
        else {
          dVar13 = dVar15;
        }
        if (dVar14 <= dVar13) {
          if (dVar15 <= dVar16) {
            dVar14 = dVar16;
          }
          else {
            dVar14 = dVar15;
          }
        }
        FUN_800fef9c(dVar14,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x10));
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_8015e600(iVar12);
    }
    else {
      iVar6 = FUN_8015e600(iVar12);
      if (iVar6 == 0) {
        if (*(int *)(iVar12 + 0x1bc) != 0) {
          FUN_80222838();
        }
        FUN_801e5df0(iVar12);
      }
    }
  }
LAB_800fe1fc:
  if ((*(char *)(param_1 + 0x19) != -1) && (iVar12 = FUN_8015f218(iVar12), iVar12 == 2)) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_801ca8d8();
  return;
}

/* 800fe254 FUN_800fe254 - 256 bytes, called from 19 places: FUN_800f8a50, FUN_800f9d58, FUN_800fa9ec, FUN_800fb6f4, FUN_800fc8ec, ... */
undefined4 FUN_800fe254(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar5 = *(int *)(param_1 + 0x218) + 1;
  iVar3 = *(int *)(iVar4 + iVar5 * 4);
  if (*(int *)(iVar4 + 0x24) == 1) {
    if (*(int *)(param_1 + 0x214) == 0) {
      iVar1 = *(int *)(param_1 + 0x210) + 1;
      if (iVar1 == *(int *)(iVar4 + 0x38)) {
        *(undefined4 *)(param_1 + 0x214) = 1;
        *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + -1;
      }
      else {
        *(int *)(param_1 + 0x210) = iVar1;
      }
    }
    else if (*(int *)(param_1 + 0x210) == 0) {
      *(undefined4 *)(param_1 + 0x214) = 0;
      *(undefined4 *)(param_1 + 0x210) = 1;
    }
    else {
      *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + -1;
    }
  }
  else {
    uVar2 = *(int *)(param_1 + 0x210) + 1;
    if (uVar2 < *(uint *)(iVar4 + 0x38)) {
      *(uint *)(param_1 + 0x210) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      if (*(int *)(param_1 + 0x210) ==
          *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + (iVar5 + iVar4) * 4 + 4)) {
        return 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}

/* 800fe354 FUN_800fe354 - 468 bytes, called from 13 places: FUN_800f8a50, FUN_800f9d58, FUN_800fa9ec, FUN_800fb6f4, FUN_800fc8ec, ...
 *   Uses: sqrt_.
 */
void FUN_800fe354(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;

  iVar5 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar4 = iVar5 + 0x3c;
  iVar5 = (int)(((double)CONCAT44(0x43300000,*(undefined4 *)(iVar5 + 0x2c)) - 4503599627370496.0) *
               1.82);
  if ((DAT_80310bc4 & 0x8000) == 0) {
    iVar1 = *(int *)(param_1 + 0x210) * 0xc;
    iVar3 = iVar4 + iVar1;
    local_38 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + iVar1) ^ 0x80000000);
    local_40 = 0x43300000;
    local_4c = (float)(local_38 - 4503601774854144.0) - *(float *)(param_1 + 0x38);
    uStack_3c = *(uint *)(iVar3 + 4) ^ 0x80000000;
    local_48 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) -
               *(float *)(param_1 + 0x3c);
    local_30 = (double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8) ^ 0x80000000);
    local_44 = (float)(local_30 - 4503601774854144.0) - *(float *)(param_1 + 0x40);
    local_58 = *(float *)(param_1 + 0x250) * local_44 - *(float *)(param_1 + 0x254) * local_48;
    local_50 = *(float *)(param_1 + 0x24c) * local_48 - *(float *)(param_1 + 0x250) * local_4c;
    local_54 = *(float *)(param_1 + 0x254) * local_4c - *(float *)(param_1 + 0x24c) * local_44;
    if (((local_58 != 0.0) || (local_54 != 0.0)) || (local_50 != 0.0)) {
      dVar6 = (double)sqrt_((double)(local_44 * local_44 +
                                           local_4c * local_4c + local_48 * local_48));
      dVar7 = (double)sqrt_((double)(*(float *)(param_1 + 0x254) *
                                            *(float *)(param_1 + 0x254) +
                                           *(float *)(param_1 + 0x24c) * *(float *)(param_1 + 0x24c)
                                           + *(float *)(param_1 + 0x250) *
                                             *(float *)(param_1 + 0x250)));
      dVar8 = (double)FUN_80291cd8(param_1 + 0x24c,&local_4c);
      dVar6 = (double)FUN_80262990((double)(float)(dVar8 / (double)(float)(dVar7 * dVar6)));
      iVar4 = (int)((float)dVar6 * 10430.381);
      local_30 = (double)(longlong)iVar4;
      if (iVar4 < 1) {
        for (; iVar4 < -0x8000; iVar4 = iVar4 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar4; iVar4 = iVar4 + -0x10000) {
        }
      }
      FUN_80292648(&local_58);
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      if (iVar5 < iVar4) {
        FUN_80291f84(0,&local_58,iVar5);
      }
      else if (iVar4 < -iVar5) {
        FUN_80291f84(0,&local_58,-iVar5);
      }
      else {
        FUN_80291f84(0,&local_58,iVar4);
      }
      FUN_80291be4(0,param_1 + 0x24c,param_1 + 0x24c);
      matrix_pop();
    }
    iVar5 = (int)(*(float *)(param_1 + 0x250) * 200.0 * 182.04445);
    local_30 = (double)(longlong)iVar5;
    *(int *)(param_1 + 0x44) = -iVar5;
    if (*(int *)(param_1 + 0x44) < 0x2001) {
      if (*(int *)(param_1 + 0x44) < -0x2000) {
        *(undefined4 *)(param_1 + 0x44) = 0xffffe000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x2000;
    }
    bVar2 = false;
    if ((*(float *)(param_1 + 0x24c) == 0.0) && (*(float *)(param_1 + 0x254) == 0.0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar5 = 0;
    }
    else {
      dVar6 = (double)FUN_802629b0((double)*(float *)(param_1 + 0x254));
      iVar5 = (int)((float)dVar6 * 10430.378);
    }
    *(int *)(param_1 + 0x48) = 0x4000 - iVar5;
    *(int *)(param_1 + 0x20c) = 0x4000 - iVar5;
  }
  return;
}

/* 800fe528 thunk_FUN_800fe530 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800fe530(void)

{
  bool bVar1;
  int iVar2;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar3;
  undefined4 uStack00000008;
  longlong in_stack_00000030;

  for (; unaff_r28 < -0x8000; unaff_r28 = unaff_r28 + 0x10000) {
  }
  FUN_80292648(&uStack00000008);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 < unaff_r28) {
    FUN_80291f84(0,&uStack00000008,unaff_r30);
  }
  else if (unaff_r28 < unaff_r29) {
    FUN_80291f84(0,&uStack00000008,unaff_r29);
  }
  else {
    FUN_80291f84(0,&uStack00000008,unaff_r28);
  }
  FUN_80291be4(0,unaff_r31 + 0x24c,unaff_r31 + 0x24c);
  matrix_pop();
  iVar2 = (int)(*(float *)(unaff_r31 + 0x250) * 200.0 * 182.04445);
  in_stack_00000030 = (longlong)iVar2;
  *(int *)(unaff_r31 + 0x44) = -iVar2;
  if (*(int *)(unaff_r31 + 0x44) < 0x2001) {
    if (*(int *)(unaff_r31 + 0x44) < -0x2000) {
      *(undefined4 *)(unaff_r31 + 0x44) = 0xffffe000;
    }
  }
  else {
    *(undefined4 *)(unaff_r31 + 0x44) = 0x2000;
  }
  bVar1 = false;
  if ((*(float *)(unaff_r31 + 0x24c) == 0.0) && (*(float *)(unaff_r31 + 0x254) == 0.0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    dVar3 = (double)FUN_802629b0((double)*(float *)(unaff_r31 + 0x254));
    iVar2 = (int)((float)dVar3 * 10430.378);
  }
  *(int *)(unaff_r31 + 0x48) = 0x4000 - iVar2;
  *(int *)(unaff_r31 + 0x20c) = 0x4000 - iVar2;
  return;
}

/* 800fe530 FUN_800fe530 - 348 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800fe530(void)

{
  bool bVar1;
  int iVar2;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar3;
  undefined4 uStack00000008;
  longlong in_stack_00000030;

  for (; unaff_r28 < -0x8000; unaff_r28 = unaff_r28 + 0x10000) {
  }
  FUN_80292648(&uStack00000008);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 < unaff_r28) {
    FUN_80291f84(0,&uStack00000008,unaff_r30);
  }
  else if (unaff_r28 < unaff_r29) {
    FUN_80291f84(0,&uStack00000008,unaff_r29);
  }
  else {
    FUN_80291f84(0,&uStack00000008,unaff_r28);
  }
  FUN_80291be4(0,unaff_r31 + 0x24c,unaff_r31 + 0x24c);
  matrix_pop();
  iVar2 = (int)(*(float *)(unaff_r31 + 0x250) * 200.0 * 182.04445);
  in_stack_00000030 = (longlong)iVar2;
  *(int *)(unaff_r31 + 0x44) = -iVar2;
  if (*(int *)(unaff_r31 + 0x44) < 0x2001) {
    if (*(int *)(unaff_r31 + 0x44) < -0x2000) {
      *(undefined4 *)(unaff_r31 + 0x44) = 0xffffe000;
    }
  }
  else {
    *(undefined4 *)(unaff_r31 + 0x44) = 0x2000;
  }
  bVar1 = false;
  if ((*(float *)(unaff_r31 + 0x24c) == 0.0) && (*(float *)(unaff_r31 + 0x254) == 0.0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    dVar3 = (double)FUN_802629b0((double)*(float *)(unaff_r31 + 0x254));
    iVar2 = (int)((float)dVar3 * 10430.378);
  }
  *(int *)(unaff_r31 + 0x48) = 0x4000 - iVar2;
  *(int *)(unaff_r31 + 0x20c) = 0x4000 - iVar2;
  return;
}

/* 800fe688 FUN_800fe688 - 408 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sqrt_.
 */
void FUN_800fe688(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;

  local_50 = (double)CONCAT44(0x43300000,
                              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c));
  iVar2 = (int)((local_50 - 4503599627370496.0) * 1.82);
  local_48 = (double)(longlong)iVar2;
  if ((((DAT_80310bc4 & 0x8000) == 0) && (DAT_80347450 != 0)) && (DAT_803473a8 != 0)) {
    local_5c = *(float *)(DAT_80347450 + 0x38) - *(float *)(param_1 + 0x38);
    local_58 = *(float *)(DAT_80347450 + 0x3c) - *(float *)(param_1 + 0x3c);
    local_54 = *(float *)(DAT_80347450 + 0x40) - *(float *)(param_1 + 0x40);
    local_68 = *(float *)(param_1 + 0x250) * local_54 - *(float *)(param_1 + 0x254) * local_58;
    local_60 = *(float *)(param_1 + 0x24c) * local_58 - *(float *)(param_1 + 0x250) * local_5c;
    local_64 = *(float *)(param_1 + 0x254) * local_5c - *(float *)(param_1 + 0x24c) * local_54;
    if (((local_68 != 0.0) || (local_64 != 0.0)) || (local_60 != 0.0)) {
      dVar4 = (double)sqrt_((double)(local_54 * local_54 +
                                           local_5c * local_5c + local_58 * local_58));
      dVar5 = (double)sqrt_((double)(*(float *)(param_1 + 0x254) *
                                            *(float *)(param_1 + 0x254) +
                                           *(float *)(param_1 + 0x24c) * *(float *)(param_1 + 0x24c)
                                           + *(float *)(param_1 + 0x250) *
                                             *(float *)(param_1 + 0x250)));
      dVar6 = (double)FUN_80291cd8(param_1 + 0x24c,&local_5c);
      dVar4 = (double)FUN_80262990((double)(float)(dVar6 / (double)(float)(dVar5 * dVar4)));
      iVar3 = (int)((float)dVar4 * 10430.381);
      local_48 = (double)(longlong)iVar3;
      if (iVar3 < 1) {
        for (; iVar3 < -0x8000; iVar3 = iVar3 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar3; iVar3 = iVar3 + -0x10000) {
        }
      }
      FUN_80292648(&local_68);
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      if (iVar2 < iVar3) {
        FUN_80291f84(0,&local_68,iVar2);
      }
      else if (iVar3 < -iVar2) {
        FUN_80291f84(0,&local_68,-iVar2);
      }
      else {
        FUN_80291f84(0,&local_68,iVar3);
      }
      FUN_80291be4(0,param_1 + 0x24c,param_1 + 0x24c);
      matrix_pop();
    }
    local_40 = 0x43300000;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x24c);
    local_38 = 0x43300000;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x250);
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x254);
    uStack_34 = *(uint *)(param_1 + 0x44) ^ 0x80000000;
    local_48 = (double)CONCAT44(0x43300000,uStack_34);
    iVar2 = (int)(*(float *)(param_1 + 0x250) * 200.0 * 182.04445);
    local_50 = (double)(longlong)iVar2;
    uStack_3c = -iVar2 ^ 0x80000000;
    iVar2 = (int)((float)(local_48 - 4503601774854144.0) +
                 ((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) -
                 (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0)) / 5.0);
    local_30 = (longlong)iVar2;
    *(int *)(param_1 + 0x44) = iVar2;
    if (*(int *)(param_1 + 0x44) < 0x1556) {
      if (*(int *)(param_1 + 0x44) < -0x1555) {
        *(undefined4 *)(param_1 + 0x44) = 0xffffeaab;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x1555;
    }
    bVar1 = false;
    if ((*(float *)(param_1 + 0x24c) == 0.0) && (*(float *)(param_1 + 0x254) == 0.0)) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar2 = 0;
    }
    else {
      dVar4 = (double)FUN_802629b0((double)*(float *)(param_1 + 0x254));
      iVar2 = (int)((float)dVar4 * 10430.378);
    }
    *(int *)(param_1 + 0x48) = 0x4000 - iVar2;
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    iVar2 = *(int *)(iVar3 + 0x34);
    if (iVar2 == 2) {
      iVar2 = *(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x48);
      if (iVar2 < 1) {
        for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
        }
      }
      *(int *)(param_1 + 0x4c) = iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(param_1 + 0x4c) * 3 >> 2;
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x48);
    }
    else if ((iVar2 < 2) && (0 < iVar2)) {
      iVar2 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x20c);
      if (iVar2 < 1) {
        for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
        }
      }
      *(int *)(param_1 + 0x4c) = iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(param_1 + 0x4c) * 7 >> 3;
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x48);
    }
  }
  return;
}

/* 800fe820 thunk_FUN_800fe828 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800fe828(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar4;
  undefined4 uStack00000008;
  longlong in_stack_00000020;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  uint in_stack_0000003c;
  longlong in_stack_00000040;

  for (; unaff_r28 < -0x8000; unaff_r28 = unaff_r28 + 0x10000) {
  }
  FUN_80292648(&uStack00000008);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 < unaff_r28) {
    FUN_80291f84(0,&uStack00000008,unaff_r30);
  }
  else if (unaff_r28 < unaff_r29) {
    FUN_80291f84(0,&uStack00000008,unaff_r29);
  }
  else {
    FUN_80291f84(0,&uStack00000008,unaff_r28);
  }
  FUN_80291be4(0,unaff_r31 + 0x24c,unaff_r31 + 0x24c);
  matrix_pop();
  in_stack_00000030 = 0x43300000;
  *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) + *(float *)(unaff_r31 + 0x24c);
  in_stack_00000038 = 0x43300000;
  in_stack_00000028 = 0x43300000;
  *(float *)(unaff_r31 + 0x3c) = *(float *)(unaff_r31 + 0x3c) + *(float *)(unaff_r31 + 0x250);
  *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) + *(float *)(unaff_r31 + 0x254);
  in_stack_0000002c = *(uint *)(unaff_r31 + 0x44) ^ 0x80000000;
  iVar2 = (int)(*(float *)(unaff_r31 + 0x250) * 200.0 * 182.04445);
  in_stack_00000020 = (longlong)iVar2;
  in_stack_00000034 = -iVar2 ^ 0x80000000;
  iVar2 = (int)((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) +
               ((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) -
               (float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0)) / 5.0);
  in_stack_00000040 = (longlong)iVar2;
  *(int *)(unaff_r31 + 0x44) = iVar2;
  if (*(int *)(unaff_r31 + 0x44) < 0x1556) {
    if (*(int *)(unaff_r31 + 0x44) < -0x1555) {
      *(undefined4 *)(unaff_r31 + 0x44) = 0xffffeaab;
    }
  }
  else {
    *(undefined4 *)(unaff_r31 + 0x44) = 0x1555;
  }
  bVar1 = false;
  if ((*(float *)(unaff_r31 + 0x24c) == 0.0) && (*(float *)(unaff_r31 + 0x254) == 0.0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    in_stack_0000003c = in_stack_0000002c;
    dVar4 = (double)FUN_802629b0((double)*(float *)(unaff_r31 + 0x254));
    iVar2 = (int)((float)dVar4 * 10430.378);
  }
  *(int *)(unaff_r31 + 0x48) = 0x4000 - iVar2;
  iVar3 = *(int *)(*(int *)(unaff_r31 + 0x1c8) + 0x10);
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 2) {
    iVar2 = *(int *)(unaff_r31 + 0x20c) - *(int *)(unaff_r31 + 0x48);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  else if ((iVar2 < 2) && (0 < iVar2)) {
    iVar2 = *(int *)(unaff_r31 + 0x48) - *(int *)(unaff_r31 + 0x20c);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  return;
}

/* 800fe828 FUN_800fe828 - 528 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800fe828(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar4;
  undefined4 uStack00000008;
  longlong in_stack_00000020;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  uint in_stack_0000003c;
  longlong in_stack_00000040;

  for (; unaff_r28 < -0x8000; unaff_r28 = unaff_r28 + 0x10000) {
  }
  FUN_80292648(&uStack00000008);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 < unaff_r28) {
    FUN_80291f84(0,&uStack00000008,unaff_r30);
  }
  else if (unaff_r28 < unaff_r29) {
    FUN_80291f84(0,&uStack00000008,unaff_r29);
  }
  else {
    FUN_80291f84(0,&uStack00000008,unaff_r28);
  }
  FUN_80291be4(0,unaff_r31 + 0x24c,unaff_r31 + 0x24c);
  matrix_pop();
  in_stack_00000030 = 0x43300000;
  *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) + *(float *)(unaff_r31 + 0x24c);
  in_stack_00000038 = 0x43300000;
  in_stack_00000028 = 0x43300000;
  *(float *)(unaff_r31 + 0x3c) = *(float *)(unaff_r31 + 0x3c) + *(float *)(unaff_r31 + 0x250);
  *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) + *(float *)(unaff_r31 + 0x254);
  in_stack_0000002c = *(uint *)(unaff_r31 + 0x44) ^ 0x80000000;
  iVar2 = (int)(*(float *)(unaff_r31 + 0x250) * 200.0 * 182.04445);
  in_stack_00000020 = (longlong)iVar2;
  in_stack_00000034 = -iVar2 ^ 0x80000000;
  iVar2 = (int)((float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0) +
               ((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) -
               (float)((double)CONCAT44(0x43300000,in_stack_0000002c) - 4503601774854144.0)) / 5.0);
  in_stack_00000040 = (longlong)iVar2;
  *(int *)(unaff_r31 + 0x44) = iVar2;
  if (*(int *)(unaff_r31 + 0x44) < 0x1556) {
    if (*(int *)(unaff_r31 + 0x44) < -0x1555) {
      *(undefined4 *)(unaff_r31 + 0x44) = 0xffffeaab;
    }
  }
  else {
    *(undefined4 *)(unaff_r31 + 0x44) = 0x1555;
  }
  bVar1 = false;
  if ((*(float *)(unaff_r31 + 0x24c) == 0.0) && (*(float *)(unaff_r31 + 0x254) == 0.0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    in_stack_0000003c = in_stack_0000002c;
    dVar4 = (double)FUN_802629b0((double)*(float *)(unaff_r31 + 0x254));
    iVar2 = (int)((float)dVar4 * 10430.378);
  }
  *(int *)(unaff_r31 + 0x48) = 0x4000 - iVar2;
  iVar3 = *(int *)(*(int *)(unaff_r31 + 0x1c8) + 0x10);
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 2) {
    iVar2 = *(int *)(unaff_r31 + 0x20c) - *(int *)(unaff_r31 + 0x48);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  else if ((iVar2 < 2) && (0 < iVar2)) {
    iVar2 = *(int *)(unaff_r31 + 0x48) - *(int *)(unaff_r31 + 0x20c);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  return;
}

/* 800fea34 thunk_FUN_800fea3c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800fea3c(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800fea3c FUN_800fea3c - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800fea3c(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800fea98 thunk_FUN_800feaa0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800feaa0(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800feaa0 FUN_800feaa0 - 88 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800feaa0(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800feaf4 FUN_800feaf4 - 468 bytes, called from 12 places: FUN_800f9d58, FUN_800fa9ec, FUN_800fc8ec, FUN_800fd63c
 *   Uses: sqrt_.
 */
void FUN_800feaf4(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;

  iVar5 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar4 = iVar5 + 0x3c;
  iVar5 = (int)(((double)CONCAT44(0x43300000,*(undefined4 *)(iVar5 + 0x2c)) - 4503599627370496.0) *
               1.82);
  if ((DAT_80310bc4 & 0x8000) == 0) {
    iVar1 = *(int *)(param_1 + 0x210) * 0xc;
    iVar3 = iVar4 + iVar1;
    local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + iVar1) ^ 0x80000000);
    local_50 = 0x43300000;
    local_5c = (float)(local_48 - 4503601774854144.0) - *(float *)(param_1 + 0x38);
    uStack_4c = *(uint *)(iVar3 + 4) ^ 0x80000000;
    local_58 = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) -
               *(float *)(param_1 + 0x3c);
    local_40 = (double)CONCAT44(0x43300000,*(uint *)(iVar3 + 8) ^ 0x80000000);
    local_54 = (float)(local_40 - 4503601774854144.0) - *(float *)(param_1 + 0x40);
    local_68 = *(float *)(param_1 + 0x250) * local_54 - *(float *)(param_1 + 0x254) * local_58;
    local_60 = *(float *)(param_1 + 0x24c) * local_58 - *(float *)(param_1 + 0x250) * local_5c;
    local_64 = *(float *)(param_1 + 0x254) * local_5c - *(float *)(param_1 + 0x24c) * local_54;
    if (((local_68 != 0.0) || (local_64 != 0.0)) || (local_60 != 0.0)) {
      dVar6 = (double)sqrt_((double)(local_54 * local_54 +
                                           local_5c * local_5c + local_58 * local_58));
      dVar7 = (double)sqrt_((double)(*(float *)(param_1 + 0x254) *
                                            *(float *)(param_1 + 0x254) +
                                           *(float *)(param_1 + 0x24c) * *(float *)(param_1 + 0x24c)
                                           + *(float *)(param_1 + 0x250) *
                                             *(float *)(param_1 + 0x250)));
      dVar8 = (double)FUN_80291cd8(param_1 + 0x24c,&local_5c);
      dVar6 = (double)FUN_80262990((double)(float)(dVar8 / (double)(float)(dVar7 * dVar6)));
      iVar4 = (int)((float)dVar6 * 10430.381);
      local_40 = (double)(longlong)iVar4;
      if (iVar4 < 1) {
        for (; iVar4 < -0x8000; iVar4 = iVar4 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar4; iVar4 = iVar4 + -0x10000) {
        }
      }
      FUN_80292648(&local_68);
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      if (iVar5 < iVar4) {
        FUN_80291f84(0,&local_68,iVar5);
      }
      else if (iVar4 < -iVar5) {
        FUN_80291f84(0,&local_68,-iVar5);
      }
      else {
        FUN_80291f84(0,&local_68,iVar4);
      }
      FUN_80291be4(0,param_1 + 0x24c,param_1 + 0x24c);
      matrix_pop();
    }
    local_50 = 0x43300000;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x24c);
    local_38 = 0x43300000;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x250);
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x254);
    uStack_34 = *(uint *)(param_1 + 0x44) ^ 0x80000000;
    local_40 = (double)CONCAT44(0x43300000,uStack_34);
    iVar5 = (int)(*(float *)(param_1 + 0x250) * 200.0 * 182.04445);
    local_48 = (double)(longlong)iVar5;
    uStack_4c = -iVar5 ^ 0x80000000;
    iVar5 = (int)((float)(local_40 - 4503601774854144.0) +
                 ((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) -
                 (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0)) / 5.0);
    local_30 = (longlong)iVar5;
    *(int *)(param_1 + 0x44) = iVar5;
    if (*(int *)(param_1 + 0x44) < 0x1556) {
      if (*(int *)(param_1 + 0x44) < -0x1555) {
        *(undefined4 *)(param_1 + 0x44) = 0xffffeaab;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x1555;
    }
    bVar2 = false;
    if ((*(float *)(param_1 + 0x24c) == 0.0) && (*(float *)(param_1 + 0x254) == 0.0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar5 = 0;
    }
    else {
      dVar6 = (double)FUN_802629b0((double)*(float *)(param_1 + 0x254));
      iVar5 = (int)((float)dVar6 * 10430.378);
    }
    *(int *)(param_1 + 0x48) = 0x4000 - iVar5;
    iVar4 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    iVar5 = *(int *)(iVar4 + 0x34);
    if (iVar5 == 2) {
      iVar5 = *(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x48);
      if (iVar5 < 1) {
        for (; iVar5 < -0x8000; iVar5 = iVar5 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar5; iVar5 = iVar5 + -0x10000) {
        }
      }
      *(int *)(param_1 + 0x4c) = iVar5 * *(int *)(iVar4 + 0x30) + *(int *)(param_1 + 0x4c) * 3 >> 2;
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x48);
    }
    else if ((iVar5 < 2) && (0 < iVar5)) {
      iVar5 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x20c);
      if (iVar5 < 1) {
        for (; iVar5 < -0x8000; iVar5 = iVar5 + 0x10000) {
        }
      }
      else {
        for (; 0x7fff < iVar5; iVar5 = iVar5 + -0x10000) {
        }
      }
      *(int *)(param_1 + 0x4c) = iVar5 * *(int *)(iVar4 + 0x30) + *(int *)(param_1 + 0x4c) * 7 >> 3;
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x48);
    }
  }
  return;
}

/* 800fecc8 thunk_FUN_800fecd0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800fecd0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar4;
  undefined4 uStack00000008;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  uint in_stack_0000003c;
  longlong in_stack_00000040;

  for (; unaff_r28 < -0x8000; unaff_r28 = unaff_r28 + 0x10000) {
  }
  FUN_80292648(&uStack00000008);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 < unaff_r28) {
    FUN_80291f84(0,&uStack00000008,unaff_r30);
  }
  else if (unaff_r28 < unaff_r29) {
    FUN_80291f84(0,&uStack00000008,unaff_r29);
  }
  else {
    FUN_80291f84(0,&uStack00000008,unaff_r28);
  }
  FUN_80291be4(0,unaff_r31 + 0x24c,unaff_r31 + 0x24c);
  matrix_pop();
  in_stack_00000020 = 0x43300000;
  *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) + *(float *)(unaff_r31 + 0x24c);
  in_stack_00000038 = 0x43300000;
  in_stack_00000030 = 0x43300000;
  *(float *)(unaff_r31 + 0x3c) = *(float *)(unaff_r31 + 0x3c) + *(float *)(unaff_r31 + 0x250);
  *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) + *(float *)(unaff_r31 + 0x254);
  in_stack_00000034 = *(uint *)(unaff_r31 + 0x44) ^ 0x80000000;
  iVar2 = (int)(*(float *)(unaff_r31 + 0x250) * 200.0 * 182.04445);
  in_stack_00000028 = (longlong)iVar2;
  in_stack_00000024 = -iVar2 ^ 0x80000000;
  iVar2 = (int)((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) +
               ((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) -
               (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0)) / 5.0);
  in_stack_00000040 = (longlong)iVar2;
  *(int *)(unaff_r31 + 0x44) = iVar2;
  if (*(int *)(unaff_r31 + 0x44) < 0x1556) {
    if (*(int *)(unaff_r31 + 0x44) < -0x1555) {
      *(undefined4 *)(unaff_r31 + 0x44) = 0xffffeaab;
    }
  }
  else {
    *(undefined4 *)(unaff_r31 + 0x44) = 0x1555;
  }
  bVar1 = false;
  if ((*(float *)(unaff_r31 + 0x24c) == 0.0) && (*(float *)(unaff_r31 + 0x254) == 0.0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    in_stack_0000003c = in_stack_00000034;
    dVar4 = (double)FUN_802629b0((double)*(float *)(unaff_r31 + 0x254));
    iVar2 = (int)((float)dVar4 * 10430.378);
  }
  *(int *)(unaff_r31 + 0x48) = 0x4000 - iVar2;
  iVar3 = *(int *)(*(int *)(unaff_r31 + 0x1c8) + 0x10);
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 2) {
    iVar2 = *(int *)(unaff_r31 + 0x20c) - *(int *)(unaff_r31 + 0x48);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  else if ((iVar2 < 2) && (0 < iVar2)) {
    iVar2 = *(int *)(unaff_r31 + 0x48) - *(int *)(unaff_r31 + 0x20c);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  return;
}

/* 800fecd0 FUN_800fecd0 - 528 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800fecd0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  double dVar4;
  undefined4 uStack00000008;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  uint in_stack_0000003c;
  longlong in_stack_00000040;

  for (; unaff_r28 < -0x8000; unaff_r28 = unaff_r28 + 0x10000) {
  }
  FUN_80292648(&uStack00000008);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 < unaff_r28) {
    FUN_80291f84(0,&uStack00000008,unaff_r30);
  }
  else if (unaff_r28 < unaff_r29) {
    FUN_80291f84(0,&uStack00000008,unaff_r29);
  }
  else {
    FUN_80291f84(0,&uStack00000008,unaff_r28);
  }
  FUN_80291be4(0,unaff_r31 + 0x24c,unaff_r31 + 0x24c);
  matrix_pop();
  in_stack_00000020 = 0x43300000;
  *(float *)(unaff_r31 + 0x38) = *(float *)(unaff_r31 + 0x38) + *(float *)(unaff_r31 + 0x24c);
  in_stack_00000038 = 0x43300000;
  in_stack_00000030 = 0x43300000;
  *(float *)(unaff_r31 + 0x3c) = *(float *)(unaff_r31 + 0x3c) + *(float *)(unaff_r31 + 0x250);
  *(float *)(unaff_r31 + 0x40) = *(float *)(unaff_r31 + 0x40) + *(float *)(unaff_r31 + 0x254);
  in_stack_00000034 = *(uint *)(unaff_r31 + 0x44) ^ 0x80000000;
  iVar2 = (int)(*(float *)(unaff_r31 + 0x250) * 200.0 * 182.04445);
  in_stack_00000028 = (longlong)iVar2;
  in_stack_00000024 = -iVar2 ^ 0x80000000;
  iVar2 = (int)((float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0) +
               ((float)((double)CONCAT44(0x43300000,in_stack_00000024) - 4503601774854144.0) -
               (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0)) / 5.0);
  in_stack_00000040 = (longlong)iVar2;
  *(int *)(unaff_r31 + 0x44) = iVar2;
  if (*(int *)(unaff_r31 + 0x44) < 0x1556) {
    if (*(int *)(unaff_r31 + 0x44) < -0x1555) {
      *(undefined4 *)(unaff_r31 + 0x44) = 0xffffeaab;
    }
  }
  else {
    *(undefined4 *)(unaff_r31 + 0x44) = 0x1555;
  }
  bVar1 = false;
  if ((*(float *)(unaff_r31 + 0x24c) == 0.0) && (*(float *)(unaff_r31 + 0x254) == 0.0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    in_stack_0000003c = in_stack_00000034;
    dVar4 = (double)FUN_802629b0((double)*(float *)(unaff_r31 + 0x254));
    iVar2 = (int)((float)dVar4 * 10430.378);
  }
  *(int *)(unaff_r31 + 0x48) = 0x4000 - iVar2;
  iVar3 = *(int *)(*(int *)(unaff_r31 + 0x1c8) + 0x10);
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 == 2) {
    iVar2 = *(int *)(unaff_r31 + 0x20c) - *(int *)(unaff_r31 + 0x48);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  else if ((iVar2 < 2) && (0 < iVar2)) {
    iVar2 = *(int *)(unaff_r31 + 0x48) - *(int *)(unaff_r31 + 0x20c);
    if (iVar2 < 1) {
      for (; iVar2 < -0x8000; iVar2 = iVar2 + 0x10000) {
      }
    }
    else {
      for (; 0x7fff < iVar2; iVar2 = iVar2 + -0x10000) {
      }
    }
    *(int *)(unaff_r31 + 0x4c) =
         iVar2 * *(int *)(iVar3 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
    *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  }
  return;
}

/* 800feedc thunk_FUN_800feee4 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800feee4(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800feee4 FUN_800feee4 - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800feee4(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 7 >> 3;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800fef40 thunk_FUN_800fef48 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800fef48(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800fef48 FUN_800fef48 - 88 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800fef48(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r31;

  for (; param_3 < -0x8000; param_3 = param_3 + 0x10000) {
  }
  *(int *)(unaff_r31 + 0x4c) =
       param_3 * *(int *)(param_2 + 0x30) + *(int *)(unaff_r31 + 0x4c) * 3 >> 2;
  *(undefined4 *)(unaff_r31 + 0x20c) = *(undefined4 *)(unaff_r31 + 0x48);
  return;
}

/* 800fef9c FUN_800fef9c - 636 bytes, called from 25 places: FUN_800d93b8, FUN_800f8a50, FUN_800f9d58, FUN_800fa9ec, FUN_800fb6f4, ... */
void FUN_800fef9c(double param_1,undefined4 param_2)

{
  undefined8 local_18;
  undefined8 local_8;

  switch(param_2) {
  case 3:
    local_18 = (double)CONCAT44(0x43300000,DAT_80303410 ^ 0x80000000);
    if ((double)(float)(local_18 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_80303410 ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_80303410 = (uint)param_1;
    break;
  case 4:
    local_8 = (double)CONCAT44(0x43300000,DAT_80303414 ^ 0x80000000);
    if ((double)(float)(local_8 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_80303414 ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_80303414 = (uint)param_1;
    break;
  case 0x14:
    local_8 = (double)CONCAT44(0x43300000,DAT_80303418 ^ 0x80000000);
    if ((double)(float)(local_8 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_80303418 ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_80303418 = (uint)param_1;
    break;
  case 0x15:
    local_8 = (double)CONCAT44(0x43300000,DAT_8030341c ^ 0x80000000);
    if ((double)(float)(local_8 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_8030341c ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_8030341c = (uint)param_1;
    break;
  case 0x16:
    local_8 = (double)CONCAT44(0x43300000,DAT_80303420 ^ 0x80000000);
    if ((double)(float)(local_8 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_80303420 ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_80303420 = (uint)param_1;
    break;
  case 0x17:
    local_8 = (double)CONCAT44(0x43300000,DAT_80303424 ^ 0x80000000);
    if ((double)(float)(local_8 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_80303424 ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_80303424 = (uint)param_1;
    break;
  case 0x18:
    local_8 = (double)CONCAT44(0x43300000,DAT_80303428 ^ 0x80000000);
    if ((double)(float)(local_8 - 4503601774854144.0) < param_1) {
      param_1 = (double)(float)((double)CONCAT44(0x43300000,DAT_80303428 ^ 0x80000000) -
                               4503601774854144.0);
    }
    DAT_80303428 = (uint)param_1;
  }
  return;
}

/* 800ff218 FUN_800ff218 - 304 bytes, called from 1 place: FUN_80101828 */
void FUN_800ff218(void)

{
  int iVar1;
  int iVar2;

  if (((DAT_803475d8 == 0) && (FUN_8011d548(), DAT_80346e3c != 0)) && (DAT_80346e34 != 0)) {
    iVar1 = DAT_80346e3c;
    for (iVar2 = 0; iVar2 < DAT_80346e38; iVar2 = iVar2 + 1) {
      FUN_80199bc4(iVar1);
      iVar1 = iVar1 + 0xc0;
    }
    iVar1 = DAT_80346e34;
    for (iVar2 = 0; iVar2 < DAT_80346e30; iVar2 = iVar2 + 1) {
      if (*(int *)(iVar1 + 0x28) == 0) {
        FUN_801d4f0c((double)*(float *)(iVar1 + 0x1c),0,0x3ff0000000000000,
                     (double)*(float *)(iVar1 + 0x24),iVar1,0,0,1);
      }
      else if (*(int *)(iVar1 + 0x28) == 1) {
        FUN_801d4c54((double)*(float *)(iVar1 + 0x1c),0,(double)*(float *)(iVar1 + 0x20),
                     (double)*(float *)(iVar1 + 0x24),iVar1,0,0,1);
      }
      else {
        FUN_801d52a8((double)*(float *)(iVar1 + 0x1c),0,0x3ff0000000000000,
                     (double)*(float *)(iVar1 + 0x24),iVar1,0,1);
      }
      iVar1 = iVar1 + 0x2c;
    }
    DAT_80346e38 = 0;
    DAT_80346e30 = 0;
  }
  return;
}

/* 800ff348 FUN_800ff348 - 164 bytes, called from 39 places: FUN_800c2d18, FUN_8016fb2c, FUN_80171c80, FUN_801739b8, FUN_80174518, ...
 *   Uses: memcpy_.
 *   Same function in the Dreamcast version: FUN_8c070ce4.
 */
void FUN_800ff348(double param_1,double param_2,double param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int iVar1;

  if ((DAT_803475d8 == 0) && (DAT_80346e34 != 0)) {
    iVar1 = DAT_80346e34 + DAT_80346e30 * 0x2c;
    memcpy_(iVar1,param_4,0x1c);
    *(float *)(iVar1 + 0x1c) = (float)param_1;
    *(float *)(iVar1 + 0x20) = (float)param_2;
    *(float *)(iVar1 + 0x24) = (float)param_3;
    *(undefined4 *)(iVar1 + 0x28) = param_5;
    DAT_80346e30 = DAT_80346e30 + 1;
  }
  return;
}

/* 800ff3ec FUN_800ff3ec - 76 bytes, called from 3 places: FUN_801867b8, FUN_8018858c, FUN_8018dd24
 *   Uses: memcpy_.
 */
void FUN_800ff3ec(undefined4 param_1)

{
  if (DAT_80346e3c != 0) {
    memcpy_(DAT_80346e3c + DAT_80346e38 * 0xc0,param_1,0xc0);
    DAT_80346e38 = DAT_80346e38 + 1;
  }
  return;
}

/* 800ff438 FUN_800ff438 - 84 bytes, called from 2 places: FUN_80123cbc, FUN_801920ac */
undefined4 FUN_800ff438(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xffffffff;
  if (((DAT_80310bc4 & 0x10) != 0) && (iVar1 = FUN_801d6e38(DAT_8034757c), iVar1 == 1)) {
    uVar2 = DAT_8034757c;
  }
  return uVar2;
}

/* 800ff48c FUN_800ff48c - 36 bytes, called from 1 place: FUN_800d84ac */
bool FUN_800ff48c(int param_1,undefined4 param_2)

{
  bool bVar1;

  bVar1 = DAT_80347490 == 0;
  if (bVar1) {
    DAT_8034748c = param_2;
    DAT_80347490 = param_1;
  }
  return bVar1;
}

/* 800ff4b0 FUN_800ff4b0 - 60 bytes, called from 2 places: FUN_801dcb28 */
void FUN_800ff4b0(void)

{
  if (DAT_80347490 != (code *)0x0) {
    (*DAT_80347490)(DAT_8034748c);
    DAT_80347490 = (code *)0x0;
  }
  return;
}

/* 8019bed8 FUN_8019bed8 - 696 bytes, called from 1 place: FUN_8019c190 */
void FUN_8019bed8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 local_20;

  *(undefined1 *)(param_1 + 0x19) = 5;
  iVar4 = *(int *)(param_2 + 0x1c8);
  if (iVar4 != 0) {
    uVar2 = FUN_802258bc(0xffff,*(uint *)(iVar4 + 4) & 0xffff,2);
    *(undefined4 *)(param_2 + 0x1b8) = uVar2;
    if (((*(int *)(param_2 + 0x1b8) != 0) &&
        (piVar3 = *(int **)(iVar4 + 0x10), piVar3 != (int *)0x0)) && (iVar4 = *piVar3, 10 < iVar4))
    {
      *(int *)(param_2 + 0x20c) = piVar3[9];
      iVar1 = piVar3[10];
      *(int *)(param_2 + 0x210) = iVar1;
      if (iVar1 == 0) {
        if ((iVar4 == 0xf) && (piVar3[0xe] < piVar3[0xd])) {
          *(float *)(param_2 + 0x24c) =
               (float)((double)CONCAT44(0x43300000,piVar3[0xb] ^ 0x80000000) - 4503601774854144.0) *
               0.0001;
          *(float *)(param_2 + 0x250) =
               (float)((double)CONCAT44(0x43300000,piVar3[0xc] ^ 0x80000000) - 4503601774854144.0) *
               0.0001;
          *(float *)(param_2 + 0x254) =
               (float)((double)CONCAT44(0x43300000,piVar3[0xd] ^ 0x80000000) - 4503601774854144.0) *
               0.01;
          *(float *)(param_2 + 600) =
               (float)((double)CONCAT44(0x43300000,piVar3[0xe] ^ 0x80000000) - 4503601774854144.0) *
               0.01;
          *(int *)(param_2 + 0x48) =
               (int)((float)((double)CONCAT44(0x43300000,piVar3[0xf] ^ 0x80000000) -
                            4503601774854144.0) * 0.01 * 182.04445);
          *(undefined4 *)(param_2 + 0x15c) = 0;
          *(undefined4 *)(param_2 + 0x158) = 0;
          *(float *)(param_2 + 0x160) = -*(float *)(param_2 + 0x24c);
          FUN_801dce18(param_2 + 0x158,param_2 + 0x158,*(undefined4 *)(param_2 + 0x48));
          *(undefined1 *)(param_1 + 0x19) = 3;
        }
      }
      else if (((iVar1 == 1) && (iVar4 == 0x10)) && (piVar3[0xe] < piVar3[0xd])) {
        local_20 = (double)CONCAT44(0x43300000,piVar3[0xb] ^ 0x80000000);
        *(float *)(param_2 + 0x24c) = (float)(local_20 - 4503601774854144.0) * 0.0001;
        *(float *)(param_2 + 0x250) =
             (float)((double)CONCAT44(0x43300000,piVar3[0xc] ^ 0x80000000) - 4503601774854144.0) *
             0.0001;
        *(float *)(param_2 + 0x254) =
             (float)((double)CONCAT44(0x43300000,piVar3[0xd] ^ 0x80000000) - 4503601774854144.0) *
             0.01;
        *(float *)(param_2 + 600) =
             (float)((double)CONCAT44(0x43300000,piVar3[0xe] ^ 0x80000000) - 4503601774854144.0) *
             0.01;
        *(float *)(param_2 + 0x38) =
             (float)((double)CONCAT44(0x43300000,piVar3[0xf] ^ 0x80000000) - 4503601774854144.0) *
             0.01;
        *(float *)(param_2 + 0x40) =
             (float)((double)CONCAT44(0x43300000,piVar3[0x10] ^ 0x80000000) - 4503601774854144.0) *
             0.01;
        *(undefined4 *)(param_2 + 0x15c) = 0;
        *(undefined1 *)(param_1 + 0x19) = 4;
      }
    }
  }
  return;
}

/* 8019c190 FUN_8019c190 - 660 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "BadOption %d"
 *   Uses: sqrt_, debug_printf_removed, memFree.
 *   Same function in the Dreamcast version: FUN_8c14fdb4.
 */
void FUN_8019c190(int param_1)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;

  bVar2 = *(byte *)(param_1 + 0x19);
  iVar7 = *(int *)(param_1 + 0x24);
  if (bVar2 == 4) {
    uVar6 = *(uint *)(iVar7 + 0x20c);
    if (((int)uVar6 < 0) ||
       (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
       -1 < (int)(-uVar6 | uVar6))) {
      fVar3 = *(float *)(DAT_80347450 + 0x3c);
      if ((*(float *)(iVar7 + 0x254) < fVar3) || (fVar3 < *(float *)(iVar7 + 600))) {
        iVar5 = 0;
      }
      else {
        local_48 = *(undefined4 *)(DAT_80347450 + 0x38);
        local_40 = *(undefined4 *)(DAT_80347450 + 0x40);
        local_44 = fVar3;
        iVar5 = FUN_802254a0(&local_48,*(undefined4 *)(iVar7 + 0x1b8));
      }
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      return;
    }
    fVar3 = *(float *)(DAT_80347450 + 0x40) - *(float *)(iVar7 + 0x40);
    fVar4 = *(float *)(DAT_80347450 + 0x38) - *(float *)(iVar7 + 0x38);
    if (fVar4 * fVar4 + fVar3 * fVar3 <= 9.999999e-09) {
      return;
    }
    dVar8 = (double)sqrt_();
    fVar1 = (float)((double)*(float *)(iVar7 + 0x24c) / dVar8);
    *(float *)(iVar7 + 0x158) = fVar4 * fVar1;
    *(float *)(iVar7 + 0x160) = fVar3 * fVar1;
    FUN_800cf8c4((double)*(float *)(iVar7 + 0x250),iVar7 + 0x158);
    return;
  }
  if (bVar2 < 4) {
    if (bVar2 == 2) goto LAB_8019c220;
    if (1 < bVar2) {
      uVar6 = *(uint *)(iVar7 + 0x20c);
      if (((int)uVar6 < 0) ||
         (uVar6 = 1 << (uVar6 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar6 >> 3 & 0x1ffffffc)),
         -1 < (int)(-uVar6 | uVar6))) {
        fVar3 = *(float *)(DAT_80347450 + 0x3c);
        if ((*(float *)(iVar7 + 0x254) < fVar3) || (fVar3 < *(float *)(iVar7 + 600))) {
          iVar5 = 0;
        }
        else {
          local_3c = *(undefined4 *)(DAT_80347450 + 0x38);
          local_34 = *(undefined4 *)(DAT_80347450 + 0x40);
          local_38 = fVar3;
          iVar5 = FUN_802254a0(&local_3c,*(undefined4 *)(iVar7 + 0x1b8));
        }
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == 0) {
        return;
      }
      FUN_800cf8c4((double)*(float *)(iVar7 + 0x250),iVar7 + 0x158);
      return;
    }
  }
  else if (bVar2 != 0xfe) {
    if ((bVar2 < 0xfe) && (bVar2 < 6)) {
      debug_printf_removed("BadOption %d",*(undefined2 *)(iVar7 + 0x17a));
      return;
    }
    if (*(int *)(iVar7 + 0x1b8) != 0) {
      memFree();
      *(undefined4 *)(iVar7 + 0x1b8) = 0;
    }
    FUN_80100b74(param_1);
    return;
  }
  if ((DAT_80347450 == 0) || (DAT_803473a8 == 0)) {
    *(undefined1 *)(param_1 + 0x19) = 1;
    return;
  }
LAB_8019c220:
  FUN_8019bed8(param_1,iVar7);
  return;
}

/* 8019c424 FUN_8019c424 - 1884 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sqrt_, memcpy_, rand_, sound_list_remove.
 */
void FUN_8019c424(int param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  undefined1 auStack_108 [4];
  float local_104;
  undefined4 local_f8;
  uint uStack_f4;
  undefined4 local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  uint uStack_e4;
  longlong local_e0;
  undefined4 local_d8;
  uint uStack_d4;
  longlong local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  longlong local_c0;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  longlong local_a8;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  longlong local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  uint uStack_6c;

  iVar11 = *(int *)(param_1 + 0x24);
  iVar12 = *(int *)(*(int *)(iVar11 + 0x1c8) + 0x10);
  if (DAT_80347450 == 0) {
    return;
  }
  cVar2 = *(char *)(param_1 + 0x19);
  if (cVar2 != '\x01') {
    if (cVar2 != '\0') {
      if (cVar2 == -1) {
        if (*(int *)(iVar11 + 0x100) != 0) {
          FUN_802275a4(*(int *)(iVar11 + 0x100),0);
        }
        if (*(int *)(iVar11 + 0x20c) != 0) {
          *(undefined4 *)(iVar11 + 0x20c) = 0;
          sound_list_remove(*(undefined4 *)(iVar11 + 0x23c));
        }
        FUN_80100b74(param_1);
        return;
      }
      goto LAB_8019cad4;
    }
    FUN_80227810(*(undefined4 *)(iVar11 + 0x100));
    *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
  }
  fVar4 = *(float *)(DAT_80347450 + 0x40) - *(float *)(DAT_80347450 + 0x10c);
  fVar5 = *(float *)(DAT_80347450 + 0x38) - *(float *)(DAT_80347450 + 0x104);
  dVar13 = (double)sqrt_((double)(fVar5 * fVar5 + fVar4 * fVar4));
  uVar3 = *(ushort *)(*(int *)(DAT_80347450 + 0x1b8) + 0x24);
  if ((uVar3 >> 8 != 0) && ((uVar3 >> 8 & 0x7f) == *(uint *)(iVar12 + 0x40))) {
    memcpy_(auStack_108,DAT_80347450 + 0x38,0xc);
    FUN_802254a0(auStack_108,*(undefined4 *)(DAT_80347450 + 0x1b8));
    if ((local_104 <= *(float *)(DAT_80347450 + 0x3c)) &&
       ((*(float *)(DAT_80347450 + 0x3c) <= local_104 + *(float *)(iVar12 + 0x3c) &&
        ((double)*(float *)(iVar12 + 0x2c) < dVar13)))) {
      *(undefined4 *)(iVar11 + 0x210) = 1;
      uStack_f4 = rand_();
      uStack_f4 = uStack_f4 ^ 0x80000000;
      local_f8 = 0x43300000;
      if ((*(float *)(iVar12 + 4) <
           (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503601774854144.0) * 3.0517578e-05) &&
         (iVar8 = FUN_80226704(param_1,FUN_8019cb80,0x5c), iVar8 != 0)) {
        uStack_f4 = rand_();
        uStack_f4 = uStack_f4 ^ 0x80000000;
        local_f8 = 0x43300000;
        fVar6 = *(float *)(iVar12 + 0x18) *
                (float)((double)CONCAT44(0x43300000,uStack_f4) - 4503601774854144.0) * 3.0517578e-05
        ;
        uStack_ec = rand_();
        uStack_ec = uStack_ec ^ 0x80000000;
        *(int *)(iVar8 + 0x24) = iVar8 + 0x40;
        local_f0 = 0x43300000;
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4) = *(undefined4 *)(iVar11 + 0x100);
        fVar7 = (float)((double)CONCAT44(0x43300000,uStack_ec) - 4503601774854144.0) * 3.0517578e-05
        ;
        uVar10 = FUN_801c8930(*(undefined4 *)(iVar11 + 0xe4));
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 8) = uVar10;
        *(float *)(*(int *)(iVar8 + 0x24) + 0x10) =
             *(float *)(DAT_80347450 + 0x3c) + *(float *)(iVar12 + 0x38);
        uStack_e4 = rand_();
        uStack_e4 = uStack_e4 ^ 0x80000000;
        local_e8 = 0x43300000;
        iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_e4) - 4503601774854144.0) *
                      3.0517578e-05 * 65536.0);
        local_e0 = (longlong)iVar1;
        *(int *)(*(int *)(iVar8 + 0x24) + 0x18) = iVar1;
        uStack_d4 = rand_();
        uStack_d4 = uStack_d4 ^ 0x80000000;
        local_d8 = 0x43300000;
        iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_d4) - 4503601774854144.0) *
                      3.0517578e-05 * 65536.0);
        local_d0 = (longlong)iVar1;
        *(int *)(*(int *)(iVar8 + 0x24) + 0x1c) = iVar1;
        uStack_c4 = rand_();
        uStack_c4 = uStack_c4 ^ 0x80000000;
        local_c8 = 0x43300000;
        iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_c4) - 4503601774854144.0) *
                      3.0517578e-05 * 65536.0);
        local_c0 = (longlong)iVar1;
        *(int *)(*(int *)(iVar8 + 0x24) + 0x20) = iVar1;
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x24) = *(undefined4 *)(iVar12 + 0x30);
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x28) = *(undefined4 *)(iVar12 + 0x30);
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x2c) = *(undefined4 *)(iVar12 + 0x30);
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x50) = *(undefined4 *)(iVar12 + 0x28);
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x48) = *(undefined4 *)(iVar12 + 8);
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x4c) = *(undefined4 *)(iVar12 + 0x1c);
        uStack_b4 = rand_();
        uStack_b4 = uStack_b4 ^ 0x80000000;
        uStack_ac = *(uint *)(iVar12 + 0x24) ^ 0x80000000;
        local_b8 = 0x43300000;
        local_b0 = 0x43300000;
        iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_ac) - 4503601774854144.0) *
                     (float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0) *
                     3.0517578e-05);
        local_a8 = (longlong)iVar1;
        *(int *)(*(int *)(iVar8 + 0x24) + 0x3c) = iVar1;
        uStack_9c = rand_();
        uStack_9c = uStack_9c ^ 0x80000000;
        uStack_94 = *(uint *)(iVar12 + 0x24) ^ 0x80000000;
        local_a0 = 0x43300000;
        local_98 = 0x43300000;
        iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0) *
                     (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0) *
                     3.0517578e-05);
        local_90 = (longlong)iVar1;
        *(int *)(*(int *)(iVar8 + 0x24) + 0x40) = iVar1;
        uStack_84 = rand_();
        uStack_84 = uStack_84 ^ 0x80000000;
        uStack_7c = *(uint *)(iVar12 + 0x24) ^ 0x80000000;
        local_88 = 0x43300000;
        local_80 = 0x43300000;
        iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) *
                     (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0) *
                     3.0517578e-05);
        local_78 = (double)(longlong)iVar1;
        *(int *)(*(int *)(iVar8 + 0x24) + 0x44) = iVar1;
        uVar9 = rand_();
        if ((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0) *
            3.0517578e-05 <= 0.5) {
          local_70 = 0x43300000;
          uStack_6c = (uint)(0.0 < fVar4) - (uint)(fVar4 < 0.0) ^ 0x80000000;
          *(float *)(*(int *)(iVar8 + 0x24) + 0xc) =
               -(*(float *)(iVar12 + 0x20) *
                 (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) -
                (fVar5 * fVar6 + *(float *)(DAT_80347450 + 0x38)));
          local_78 = (double)CONCAT44(0x43300000,
                                      (uint)(0.0 < fVar5) - (uint)(fVar5 < 0.0) ^ 0x80000000);
          *(float *)(*(int *)(iVar8 + 0x24) + 0x14) =
               *(float *)(iVar12 + 0x20) * (float)(local_78 - 4503601774854144.0) +
               fVar4 * fVar6 + *(float *)(DAT_80347450 + 0x40);
          *(float *)(*(int *)(iVar8 + 0x24) + 0x30) =
               -(fVar7 * fVar4 * *(float *)(iVar12 + 0xc) - fVar5);
          uStack_7c = rand_();
          uStack_7c = uStack_7c ^ 0x80000000;
          local_80 = 0x43300000;
          *(float *)(*(int *)(iVar8 + 0x24) + 0x34) =
               (float)(dVar13 * (double)*(float *)(iVar12 + 0x14)) *
               (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) * 3.0517578e-05
               + *(float *)(iVar12 + 0x10);
          *(float *)(*(int *)(iVar8 + 0x24) + 0x38) =
               fVar7 * fVar5 * *(float *)(iVar12 + 0xc) + fVar4;
        }
        else {
          local_70 = 0x43300000;
          uStack_6c = (uint)(0.0 < fVar4) - (uint)(fVar4 < 0.0) ^ 0x80000000;
          *(float *)(*(int *)(iVar8 + 0x24) + 0xc) =
               *(float *)(iVar12 + 0x20) *
               (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) +
               fVar5 * fVar6 + *(float *)(DAT_80347450 + 0x38);
          local_78 = (double)CONCAT44(0x43300000,
                                      (uint)(0.0 < fVar5) - (uint)(fVar5 < 0.0) ^ 0x80000000);
          *(float *)(*(int *)(iVar8 + 0x24) + 0x14) =
               -(*(float *)(iVar12 + 0x20) * (float)(local_78 - 4503601774854144.0) -
                (fVar4 * fVar6 + *(float *)(DAT_80347450 + 0x40)));
          *(float *)(*(int *)(iVar8 + 0x24) + 0x30) =
               fVar7 * fVar4 * *(float *)(iVar12 + 0xc) + fVar5;
          uStack_7c = rand_();
          uStack_7c = uStack_7c ^ 0x80000000;
          local_80 = 0x43300000;
          *(float *)(*(int *)(iVar8 + 0x24) + 0x34) =
               (float)(dVar13 * (double)*(float *)(iVar12 + 0x14)) *
               (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) * 3.0517578e-05
               + *(float *)(iVar12 + 0x10);
          *(float *)(*(int *)(iVar8 + 0x24) + 0x38) =
               -(fVar7 * fVar5 * *(float *)(iVar12 + 0xc) - fVar4);
        }
      }
    }
  }
LAB_8019cad4:
  if (*(int *)(iVar12 + 0x40) == 8) {
    if (*(int *)(iVar11 + 0x210) == 0) {
      if (*(int *)(iVar11 + 0x20c) != 0) {
        *(undefined4 *)(iVar11 + 0x20c) = 0;
        sound_list_remove(*(undefined4 *)(iVar11 + 0x23c));
      }
    }
    else {
      *(undefined4 *)(iVar11 + 0x210) = 0;
      if (*(int *)(iVar11 + 0x20c) == 0) {
        *(undefined4 *)(iVar11 + 0x20c) = 1;
        uVar10 = FUN_80217ff4(8,5,8);
        *(undefined4 *)(iVar11 + 0x23c) = uVar10;
      }
    }
  }
  return;
}

/* 8019cb80 FUN_8019cb80 - 312 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019cb80(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    cVar1 = *(char *)(param_1 + 0x19);
    if (cVar1 == -1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    }
    else if ((cVar1 != -1) && (cVar1 == '\0')) {
      *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0xc) + *(float *)(iVar2 + 0x30);
      *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x10) + *(float *)(iVar2 + 0x34);
      *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x38);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x3c);
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x40);
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x44);
      *(float *)(iVar2 + 0x34) = *(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x4c);
      *(float *)(iVar2 + 0x30) = *(float *)(iVar2 + 0x30) * *(float *)(iVar2 + 0x48);
      *(float *)(iVar2 + 0x38) = *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x48);
      FUN_800906e8(iVar2 + 4);
      *(int *)(iVar2 + 0x50) = *(int *)(iVar2 + 0x50) + -1;
      if (*(int *)(iVar2 + 0x50) < 1) {
        *(undefined1 *)(param_1 + 0x19) = 0xff;
      }
    }
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 8019ccb8 FUN_8019ccb8 - 1200 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldWave Option Num Error"
 *   Uses: debug_printf_removed, sqrt_, rand_, memcpy_, cos_angle, sin_angle, sound_list_remove.
 *   Same function in the Dreamcast version: FUN_8c1425c4.
 */
void FUN_8019ccb8(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_78 [4];
  float local_74;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;

  iVar7 = *(int *)(param_1 + 0x24);
  iVar8 = *(int *)(*(int *)(iVar7 + 0x1c8) + 0x10);
  if (DAT_80347450 == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x19);
  if (cVar1 != '\x01') {
    if (cVar1 != '\0') {
      if (cVar1 == -1) {
        if (*(int *)(iVar7 + 0x100) != 0) {
          FUN_802275a4(*(int *)(iVar7 + 0x100),0);
        }
        if (*(int *)(iVar7 + 0x23c) != 0) {
          sound_list_remove();
          *(undefined4 *)(iVar7 + 0x23c) = 0;
        }
        FUN_80100b74(param_1);
        return;
      }
      goto LAB_8019d0e4;
    }
    if (*(int *)(iVar7 + 0x100) != 0) {
      FUN_80227810();
    }
    if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 0xc) {
      debug_printf_removed("fldWave Option Num Error");
    }
    *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
  }
  fVar2 = *(float *)(DAT_80347450 + 0x40) - *(float *)(DAT_80347450 + 0x10c);
  fVar3 = *(float *)(DAT_80347450 + 0x38) - *(float *)(DAT_80347450 + 0x104);
  dVar9 = (double)sqrt_((double)(fVar3 * fVar3 + fVar2 * fVar2));
  uVar4 = *(ushort *)(*(int *)(DAT_80347450 + 0x1b8) + 0x24);
  if ((uVar4 >> 8 != 0) && ((uVar4 >> 8 & 0x7f) == *(uint *)(iVar8 + 0x10))) {
    fVar2 = *(float *)(iVar8 + 0x28);
    uStack_64 = rand_();
    uStack_64 = uStack_64 ^ 0x80000000;
    local_68 = 0x43300000;
    fVar3 = *(float *)(iVar8 + 0x2c);
    fVar2 = (1.0 - fVar2) *
            (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) * 3.0517578e-05 +
            fVar2;
    uStack_5c = rand_();
    uStack_5c = uStack_5c ^ 0x80000000;
    local_60 = 0x43300000;
    fVar3 = (1.0 - fVar3) *
            (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) * 3.0517578e-05 +
            fVar3;
    memcpy_(auStack_78,DAT_80347450 + 0x38,0xc);
    FUN_802254a0(auStack_78,*(undefined4 *)(DAT_80347450 + 0x1b8));
    if ((local_74 <= *(float *)(DAT_80347450 + 0x3c)) &&
       ((*(float *)(DAT_80347450 + 0x3c) <= local_74 + *(float *)(iVar8 + 0xc) &&
        ((double)*(float *)(iVar8 + 8) < dVar9)))) {
      uStack_5c = rand_();
      uStack_5c = uStack_5c ^ 0x80000000;
      local_60 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) * 3.0517578e-05 <
          *(float *)(iVar8 + 4)) {
        iVar5 = FUN_80226704(param_1,FUN_8019d168,0x54);
        if (iVar5 != 0) {
          *(undefined4 **)(iVar5 + 0x24) = (undefined4 *)(iVar5 + 0x40);
          *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(DAT_80347450 + 0x48);
          dVar10 = (double)cos_angle(*(undefined4 *)(DAT_80347450 + 0x48));
          *(float *)(iVar5 + 0x6c) = (float)((double)*(float *)(iVar8 + 0x1c) * -dVar10);
          dVar10 = (double)sin_angle(*(undefined4 *)(DAT_80347450 + 0x48));
          *(float *)(iVar5 + 0x74) = (float)((double)*(float *)(iVar8 + 0x1c) * dVar10);
          *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(iVar8 + 0x14);
          *(float *)(iVar5 + 0x48) =
               fVar2 * *(float *)(iVar5 + 0x6c) * *(float *)(iVar8 + 0x20) +
               *(float *)(DAT_80347450 + 0x38);
          *(float *)(iVar5 + 0x4c) = local_74;
          *(float *)(iVar5 + 0x50) =
               fVar2 * *(float *)(iVar5 + 0x74) * *(float *)(iVar8 + 0x20) +
               *(float *)(DAT_80347450 + 0x40);
          *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar7 + 0x100);
          uVar6 = FUN_801c8930(*(undefined4 *)(iVar7 + 0xe4));
          *(undefined4 *)(iVar5 + 0x44) = uVar6;
          *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar8 + 0x18);
          *(float *)(iVar5 + 0x78) = fVar3 * (float)(dVar9 * (double)*(float *)(iVar8 + 0x24));
          *(int *)(iVar5 + 0x8c) = iVar7 + 0x20c;
          *(undefined4 *)(iVar5 + 0x90) = 1;
          *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(iVar8 + 0x30);
          *(undefined4 *)(iVar5 + 0x20) = 0xc2800000;
        }
        iVar5 = FUN_80226704(param_1,FUN_8019d168,0x54);
        if (iVar5 != 0) {
          *(undefined4 **)(iVar5 + 0x24) = (undefined4 *)(iVar5 + 0x40);
          *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(DAT_80347450 + 0x48);
          dVar10 = (double)cos_angle(*(undefined4 *)(DAT_80347450 + 0x48));
          *(float *)(iVar5 + 0x6c) = (float)((double)*(float *)(iVar8 + 0x1c) * dVar10);
          dVar10 = (double)sin_angle(*(undefined4 *)(DAT_80347450 + 0x48));
          *(float *)(iVar5 + 0x74) = (float)((double)*(float *)(iVar8 + 0x1c) * -dVar10);
          *(int *)(iVar5 + 0x80) = -*(int *)(iVar8 + 0x14);
          *(float *)(iVar5 + 0x48) =
               fVar2 * *(float *)(iVar5 + 0x6c) * *(float *)(iVar8 + 0x20) +
               *(float *)(DAT_80347450 + 0x38);
          *(float *)(iVar5 + 0x4c) = local_74;
          *(float *)(iVar5 + 0x50) =
               fVar2 * *(float *)(iVar5 + 0x74) * *(float *)(iVar8 + 0x20) +
               *(float *)(DAT_80347450 + 0x40);
          *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar7 + 0x100);
          uVar6 = FUN_801c8930(*(undefined4 *)(iVar7 + 0xe4));
          *(undefined4 *)(iVar5 + 0x44) = uVar6;
          *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar8 + 0x18);
          *(float *)(iVar5 + 0x78) = fVar3 * (float)(dVar9 * (double)*(float *)(iVar8 + 0x24));
          *(int *)(iVar5 + 0x8c) = iVar7 + 0x20c;
          *(undefined4 *)(iVar5 + 0x90) = 0;
          *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(iVar8 + 0x30);
          *(undefined4 *)(iVar5 + 0x20) = 0xc2800000;
        }
      }
    }
  }
LAB_8019d0e4:
  if (*(int *)(iVar7 + 0x20c) == 0) {
    if (*(int *)(iVar7 + 0x23c) != 0) {
      sound_list_remove();
      *(undefined4 *)(iVar7 + 0x23c) = 0;
    }
  }
  else {
    if (*(int *)(iVar7 + 0x23c) == 0) {
      uVar6 = FUN_80217ff4(8,5,0x10);
      *(undefined4 *)(iVar7 + 0x23c) = uVar6;
    }
    *(undefined4 *)(iVar7 + 0x20c) = 0;
  }
  return;
}

/* 8019d168 FUN_8019d168 - 456 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sin_angle, draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c142402.
 */
void FUN_8019d168(int param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  undefined1 auStack_48 [8];
  uint local_40;
  float local_3c;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;

  iVar3 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    cVar1 = *(char *)(param_1 + 0x19);
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
        if (cVar1 == -1) {
          *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
          return;
        }
        return;
      }
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar3 + 0x48);
      *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
    }
    fVar2 = *(float *)(iVar3 + 0x38) * *(float *)(iVar3 + 0x3c);
    *(float *)(iVar3 + 0x28) = fVar2;
    *(float *)(iVar3 + 0x20) = fVar2;
    if (*(int *)(iVar3 + 0x50) == 0) {
      *(float *)(iVar3 + 0x20) = -*(float *)(iVar3 + 0x20);
    }
    dVar4 = (double)sin_angle((*(int *)(iVar3 + 0x48) << 0xe) / *(int *)(iVar3 + 0x44));
    *(float *)(iVar3 + 0x24) = (float)((double)*(float *)(iVar3 + 0x38) * dVar4);
    *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) + *(float *)(iVar3 + 0x2c);
    *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) + *(float *)(iVar3 + 0x34);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x40);
    FUN_802ac6ec(auStack_48,&DAT_802dfef0,10);
    uStack_14 = *(uint *)(iVar3 + 0x44) ^ 0x80000000;
    local_20 = 0x43300000;
    uStack_1c = *(uint *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x48) ^ 0x80000000;
    local_40 = local_40 | 0x100;
    local_18 = 0x43300000;
    local_3c = -(float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) /
               (float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0);
    draw_state_push(auStack_48);
    FUN_80090664(iVar3);
    draw_state_pop(0);
    **(undefined4 **)(iVar3 + 0x4c) = 1;
    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + -1;
    if (*(int *)(iVar3 + 0x48) < 1) {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
    }
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 8019d330 FUN_8019d330 - 616 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "fldRipple Option Num Error"
 *   Uses: debug_printf_removed, sqrt_, memcpy_, rand_, sound_list_remove.
 *   Same function in the Dreamcast version: FUN_8c142128.
 */
void FUN_8019d330(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  double dVar9;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  uint uStack_24;

  iVar8 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(iVar8 + 0x1c8);
  iVar6 = *(int *)(iVar4 + 0x10);
  if (DAT_80347450 == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x19);
  if (cVar1 != '\x01') {
    if (cVar1 != '\0') {
      if (cVar1 == -1) {
        if (*(int *)(iVar4 + 0x20) != 0) {
          FUN_802275a4(*(int *)(iVar4 + 0x20),0);
        }
        if (*(int *)(iVar8 + 0x20c) != 0) {
          *(undefined4 *)(iVar8 + 0x20c) = 0;
          sound_list_remove(*(undefined4 *)(iVar8 + 0x23c));
        }
        FUN_80100b74(param_1);
        return;
      }
      goto LAB_8019d518;
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      FUN_80227810();
    }
    if (**(uint **)(*(int *)(iVar8 + 0x1c8) + 0x10) < 4) {
      debug_printf_removed("fldRipple Option Num Error");
    }
    *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
  }
  fVar2 = *(float *)(DAT_80347450 + 0x40) - *(float *)(DAT_80347450 + 0x10c);
  fVar3 = *(float *)(DAT_80347450 + 0x38) - *(float *)(DAT_80347450 + 0x104);
  dVar9 = (double)sqrt_((double)(fVar3 * fVar3 + fVar2 * fVar2));
  memcpy_(auStack_38,DAT_80347450 + 0x38,0xc);
  FUN_802254a0(auStack_38,*(undefined4 *)(DAT_80347450 + 0x1b8));
  if ((double)*(float *)(iVar6 + 8) < dVar9) {
    uStack_24 = rand_();
    uStack_24 = uStack_24 ^ 0x80000000;
    local_28 = 0x43300000;
    if ((*(float *)(iVar6 + 4) <
         (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) * 3.0517578e-05) &&
       (iVar4 = FUN_80226704(param_1,FUN_8019d598,0x8c), iVar4 != 0)) {
      puVar7 = (undefined4 *)(iVar4 + 0x40);
      *(undefined4 *)(iVar8 + 0x210) = 1;
      *(undefined4 **)(iVar4 + 0x24) = puVar7;
      FUN_8009090c(puVar7);
      memcpy_(iVar4 + 0xa4,DAT_80347450 + 0x38,0xc);
      *(undefined4 *)(iVar4 + 0xb4) = 0x4000;
      *(undefined4 *)(iVar4 + 0xc4) = 0;
      *(undefined4 *)(iVar4 + 0xc0) = 0;
      *(undefined4 *)(iVar4 + 0xbc) = 0;
      *puVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x1c8) + 0x20);
      *(undefined4 *)(iVar4 + 200) = 0x3c;
    }
  }
LAB_8019d518:
  if (*(int *)(iVar8 + 0x210) == 0) {
    if (*(int *)(iVar8 + 0x20c) != 0) {
      *(undefined4 *)(iVar8 + 0x20c) = 0;
      sound_list_remove(*(undefined4 *)(iVar8 + 0x23c));
    }
  }
  else {
    *(undefined4 *)(iVar8 + 0x210) = 0;
    if (*(int *)(iVar8 + 0x20c) == 0) {
      *(undefined4 *)(iVar8 + 0x20c) = 1;
      uVar5 = FUN_80217ff4(8,5,0x10);
      *(undefined4 *)(iVar8 + 0x23c) = uVar5;
    }
  }
  return;
}

/* 8019d598 FUN_8019d598 - 224 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019d598(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    cVar1 = *(char *)(param_1 + 0x19);
    if (cVar1 == -1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    }
    else if ((cVar1 != -1) && (cVar1 == '\0')) {
      *(float *)(iVar2 + 0x7c) = *(float *)(iVar2 + 0x7c) + 0.05;
      *(float *)(iVar2 + 0x80) = *(float *)(iVar2 + 0x80) + 0.05;
      *(float *)(iVar2 + 0x84) = *(float *)(iVar2 + 0x84) + 0.05;
      FUN_8009076c(1,iVar2);
      *(int *)(iVar2 + 0x88) = *(int *)(iVar2 + 0x88) + -1;
      if (*(int *)(iVar2 + 0x88) < 1) {
        *(undefined1 *)(param_1 + 0x19) = 0xff;
      }
    }
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 8019d678 FUN_8019d678 - 1328 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sin_angle, cos_angle, sqrt_, memFreeField.
 */
void FUN_8019d678(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;

  iVar14 = *(int *)(param_1 + 0x24);
  if (DAT_80347450 != 0) {
    cVar1 = *(char *)(param_1 + 0x19);
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
        if (cVar1 != -1) {
          return;
        }
        iVar4 = *(int *)(*(int *)(iVar14 + 0x1c8) + 0x20);
        if (iVar4 != 0) {
          FUN_802275a4(iVar4,0);
        }
        memFreeField(*(undefined4 *)(iVar14 + 0x25c));
        FUN_80100b74(param_1);
        return;
      }
      FUN_80227810(*(undefined4 *)(*(int *)(iVar14 + 0x1c8) + 0x20));
      iVar4 = FUN_801e1c34(0x62c);
      *(int *)(iVar14 + 0x25c) = iVar4;
      iVar5 = 0;
      *(int *)(iVar4 + 0x3c0) = iVar4;
      iVar6 = 0;
      *(int *)(iVar4 + 0x3c4) = iVar4 + 0x240;
      uVar7 = 0;
      *(int *)(iVar4 + 0x3c8) = iVar4 + 0x300;
      *(undefined4 *)(iVar4 + 0x3cc) = 0x30;
      iVar16 = 6;
      do {
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar5 + 4) =
             (float)-(((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0) * 0.1 -
                     13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar6) = 0xffffffff;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar5 + 0x10) =
             (float)-(((double)CONCAT44(0x43300000,uVar7 + 1 ^ 0x80000000) - 4503601774854144.0) *
                      0.1 - 13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar6 + 4) = 0xffffffff;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar5 + 0x1c) =
             (float)-(((double)CONCAT44(0x43300000,uVar7 + 2 ^ 0x80000000) - 4503601774854144.0) *
                      0.1 - 13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar6 + 8) = 0xffffffff;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar5 + 0x28) =
             (float)-(((double)CONCAT44(0x43300000,uVar7 + 3 ^ 0x80000000) - 4503601774854144.0) *
                      0.1 - 13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar6 + 0xc) = 0xffffffff;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar5 + 0x34) =
             (float)-(((double)CONCAT44(0x43300000,uVar7 + 4 ^ 0x80000000) - 4503601774854144.0) *
                      0.1 - 13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar6 + 0x10) = 0xffffffff;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar5 + 0x40) =
             (float)-(((double)CONCAT44(0x43300000,uVar7 + 5 ^ 0x80000000) - 4503601774854144.0) *
                      0.1 - 13.0);
        uVar10 = uVar7 + 6;
        uVar8 = uVar7 + 7;
        iVar13 = iVar5 + 0x4c;
        iVar11 = iVar5 + 0x58;
        iVar12 = iVar6 + 0x18;
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar6 + 0x14) = 0xffffffff;
        iVar9 = iVar6 + 0x1c;
        iVar5 = iVar5 + 0x60;
        iVar6 = iVar6 + 0x20;
        uVar7 = uVar7 + 8;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar13) =
             (float)-(((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0) * 0.1
                     - 13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar12) = 0xffffffff;
        *(float *)(*(int *)(iVar4 + 0x3c0) + iVar11) =
             (float)-(((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0) * 0.1 -
                     13.0);
        *(undefined4 *)(*(int *)(iVar4 + 0x3c4) + iVar9) = 0xffffffff;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      *(undefined4 *)(iVar4 + 0x628) = 0x18;
      *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
    }
    dVar18 = (double)sin_angle(*(undefined4 *)(DAT_80347450 + 0x48));
    dVar17 = (double)DAT_803467e0;
    dVar19 = (double)cos_angle(*(undefined4 *)(DAT_80347450 + 0x48));
    dVar21 = (double)DAT_803467e0;
    fVar2 = *(float *)(DAT_80347450 + 0x38) - *(float *)(DAT_80347450 + 0x104);
    fVar3 = *(float *)(DAT_80347450 + 0x40) - *(float *)(DAT_80347450 + 0x10c);
    bVar15 = 1.0 < DAT_80347160;
    dVar20 = (double)sqrt_((double)(fVar2 * fVar2 + fVar3 * fVar3));
    DAT_80347160 = (float)dVar20;
    iVar4 = *(int *)(iVar14 + 0x25c);
    if ((float)dVar20 <= 1.0) {
      if (bVar15) {
        if (*(int *)(iVar4 + 0x628) < 1) {
          *(undefined4 *)(iVar4 + 0x628) = 0x18;
        }
        else {
          *(int *)(iVar4 + 0x628) = *(int *)(iVar4 + 0x628) + -1;
        }
        *(undefined4 *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x560) = 0;
        *(undefined4 *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x5c4) = 0;
        fVar2 = *(float *)(DAT_80347450 + 0x38) + (float)(dVar17 * dVar18);
        *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x3d0) = fVar2;
        *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x434) = fVar2;
        fVar2 = *(float *)(DAT_80347450 + 0x40) + (float)(dVar21 * dVar19);
        *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x498) = fVar2;
        *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x4fc) = fVar2;
      }
    }
    else {
      if (*(int *)(iVar4 + 0x628) < 1) {
        *(undefined4 *)(iVar4 + 0x628) = 0x18;
      }
      else {
        *(int *)(iVar4 + 0x628) = *(int *)(iVar4 + 0x628) + -1;
      }
      if (bVar15) {
        fVar2 = (DAT_80347160 - 1.0) * DAT_803467e4;
        *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x560) = fVar2;
        *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x5c4) = fVar2;
      }
      else {
        *(undefined4 *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x560) = 0;
        *(undefined4 *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x5c4) = 0;
      }
      fVar2 = *(float *)(DAT_80347450 + 0x38) + (float)(dVar17 * dVar18);
      *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x3d0) = fVar2;
      *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x434) = fVar2;
      fVar2 = *(float *)(DAT_80347450 + 0x40) + (float)(dVar21 * dVar19);
      *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x498) = fVar2;
      *(float *)(iVar4 + *(int *)(iVar4 + 0x628) * 4 + 0x4fc) = fVar2;
    }
    FUN_80296e4c(0);
    FUN_80296dc8(0);
    FUN_80299040(*(undefined4 *)(*(int *)(iVar14 + 0x1c8) + 0x20));
    FUN_80298fe4(0);
    iVar14 = iVar4 + *(int *)(iVar4 + 0x628) * 4;
    FUN_8019dba8(iVar4 + 0x3c0,iVar14 + 0x3d0,iVar14 + 0x498,iVar14 + 0x560);
  }
  return;
}

/* 8019dba8 FUN_8019dba8 - 968 bytes, called from 1 place: FUN_8019d678
 *   Uses: sqrt_.
 */
void FUN_8019dba8(int *param_1,float *param_2,float *param_3,float *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  undefined8 local_60;

  fVar2 = 13.0;
  iVar10 = 0;
  iVar13 = 6;
  pfVar12 = param_4;
  do {
    *(float *)(*param_1 + iVar10 + 0x10) = fVar2;
    *(float *)(*param_1 + iVar10 + 4) = fVar2;
    if (0.0 < *pfVar12) {
      fVar2 = fVar2 - 0.1;
    }
    *(float *)(*param_1 + iVar10 + 0x28) = fVar2;
    *(float *)(*param_1 + iVar10 + 0x1c) = fVar2;
    if (0.0 < pfVar12[1]) {
      fVar2 = fVar2 - 0.1;
    }
    *(float *)(*param_1 + iVar10 + 0x40) = fVar2;
    *(float *)(*param_1 + iVar10 + 0x34) = fVar2;
    if (0.0 < pfVar12[2]) {
      fVar2 = fVar2 - 0.1;
    }
    *(float *)(*param_1 + iVar10 + 0x58) = fVar2;
    *(float *)(*param_1 + iVar10 + 0x4c) = fVar2;
    if (0.0 < pfVar12[3]) {
      fVar2 = fVar2 - 0.1;
    }
    iVar10 = iVar10 + 0x60;
    pfVar12 = pfVar12 + 4;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  iVar13 = 0;
  pfVar12 = (float *)&DAT_802ebcd0;
  iVar10 = 0;
  do {
    fVar5 = *param_2 - param_2[1];
    dVar15 = (double)*pfVar12;
    fVar2 = *param_3 - param_3[1];
    if ((double)*param_4 <= dVar15) {
      dVar15 = (double)*param_4;
    }
    dVar14 = (double)sqrt_((double)(fVar5 * fVar5 + fVar2 * fVar2));
    iVar13 = iVar13 + 1;
    iVar9 = iVar10 + 8;
    iVar7 = iVar10 + 0xc;
    fVar2 = fVar2 * (float)(dVar15 / dVar14);
    fVar5 = fVar5 * (float)(dVar15 / dVar14);
    iVar6 = iVar10 + 0x14;
    pfVar12 = pfVar12 + 1;
    param_4 = param_4 + 1;
    *(float *)(*param_1 + iVar10) = fVar2 + *param_2;
    iVar10 = iVar10 + 0x18;
    *(float *)(*param_1 + iVar9) = *param_3 - fVar5;
    fVar3 = *param_2;
    param_2 = param_2 + 1;
    *(float *)(*param_1 + iVar7) = fVar3 - fVar2;
    fVar2 = *param_3;
    param_3 = param_3 + 1;
    *(float *)(*param_1 + iVar6) = fVar5 + fVar2;
  } while (iVar13 < 0x18);
  if (1.0 < DAT_80347160) {
    iVar10 = 0xb8;
    iVar13 = 0x17;
    do {
      *(undefined2 *)(param_1[2] + iVar10) = 0;
      *(undefined2 *)(param_1[2] + iVar10 + 2) = *(undefined2 *)(param_1[2] + iVar10 + -6);
      *(undefined2 *)(param_1[2] + iVar10 + 4) = 0x100;
      iVar6 = param_1[2] + iVar10;
      iVar10 = iVar10 + -8;
      *(undefined2 *)(iVar6 + 6) = *(undefined2 *)(iVar6 + -2);
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    *(undefined2 *)param_1[2] = 0;
    *(short *)(param_1[2] + 2) =
         (short)(int)(DAT_80347160 * 10.0 +
                     (float)((double)CONCAT44(0x43300000,
                                              (int)*(short *)(param_1[2] + 10) ^ 0x80000000) -
                            4503601774854144.0));
    *(undefined2 *)(param_1[2] + 4) = 0x100;
    *(undefined2 *)(param_1[2] + 6) = *(undefined2 *)(param_1[2] + 2);
  }
  puVar8 = (undefined4 *)FUN_80005b50(DAT_80346720,0x480);
  if (puVar8 != (undefined4 *)0x0) {
    iVar13 = 0;
    iVar10 = 0;
    iVar6 = 0x30;
    puVar11 = puVar8;
    do {
      iVar9 = iVar13 + 4;
      iVar7 = iVar13 + 8;
      puVar4 = (undefined4 *)(*param_1 + iVar13);
      iVar13 = iVar13 + 0xc;
      *puVar11 = *puVar4;
      puVar11[1] = *(undefined4 *)(*param_1 + iVar9);
      puVar11[2] = *(undefined4 *)(*param_1 + iVar7);
      local_60 = (double)CONCAT44(0x43300000,(int)*(short *)(param_1[2] + iVar10) ^ 0x80000000);
      puVar11[3] = (float)(local_60 - 4503601774854144.0) * 0.003921569;
      puVar11[4] = (float)((double)CONCAT44(0x43300000,
                                            (int)*(short *)(param_1[2] + iVar10 + 2) ^ 0x80000000) -
                          4503601774854144.0) * 0.003921569;
      piVar1 = param_1 + 1;
      param_1 = param_1 + 4;
      puVar4 = (undefined4 *)(*piVar1 + iVar10);
      iVar10 = iVar10 + 4;
      puVar11[5] = *puVar4;
      puVar11 = puVar11 + 6;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_8028a888(1);
    iVar10 = 0;
    puVar11 = puVar8;
    do {
      FUN_8028a6f8(puVar11,3);
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 6;
    } while (iVar10 < 0x2e);
    FUN_8028a6f4();
    FUN_80005ad8(DAT_80346720,puVar8);
  }
  return;
}

/* 8019df70 FUN_8019df70 - 728 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019df70(int param_1)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x24);
  FUN_800d2924(iVar7);
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 4) {
    if (bVar1 < 4) {
      if (bVar1 == 1) {
        iVar3 = FUN_8015e600(iVar7);
        if (iVar3 != 0) {
          return;
        }
        bVar5 = false;
        if ((((*(int *)(iVar7 + 0x1c8) != 0) &&
             (puVar2 = *(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10), puVar2 != (uint *)0x0)) &&
            (8 < *puVar2)) &&
           (((int)puVar2[9] < 0x180 &&
            (uVar4 = puVar2[9] + 0x800,
            uVar4 = 1 << (uVar4 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar4 >> 3 & 0x1ffffffc)),
            (int)(-uVar4 | uVar4) < 0)))) {
          bVar5 = true;
        }
        if (bVar5) {
          FUN_801e735c(0xbff0000000000000,0,iVar7);
          *(undefined4 *)(iVar7 + 400) = 0;
          *(undefined1 *)(param_1 + 0x19) = 3;
        }
        FUN_801e5df0(iVar7);
        return;
      }
      if (bVar1 == 0) {
LAB_8019dfe4:
        uVar6 = 1;
        bVar5 = false;
        if (((*(int *)(iVar7 + 0x1c8) != 0) &&
            (puVar2 = *(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10), puVar2 != (uint *)0x0)) &&
           ((8 < *puVar2 &&
            (((int)puVar2[9] < 0x180 &&
             (uVar4 = puVar2[9] + 0x800,
             uVar4 = 1 << (uVar4 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar4 >> 3 & 0x1ffffffc))
             , (int)(-uVar4 | uVar4) < 0)))))) {
          bVar5 = true;
        }
        if (bVar5) {
          FUN_801e735c(0xbff0000000000000,0,iVar7);
          uVar6 = 3;
        }
        else {
          FUN_801e735c(0x3ff0000000000000,0,iVar7);
        }
        *(undefined4 *)(iVar7 + 400) = 0;
        FUN_800c3518(iVar7);
        if (*(int *)(iVar7 + 0xe8) == 0) {
          uVar6 = 5;
        }
        *(undefined1 *)(param_1 + 0x19) = uVar6;
        FUN_8015ed90(param_1);
        return;
      }
      if (2 < bVar1) {
        iVar3 = FUN_8015e600(iVar7);
        if (iVar3 != 0) {
          return;
        }
        bVar5 = false;
        if ((((*(int *)(iVar7 + 0x1c8) != 0) &&
             (puVar2 = *(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10), puVar2 != (uint *)0x0)) &&
            (8 < *puVar2)) &&
           (((int)puVar2[9] < 0x180 &&
            (uVar4 = puVar2[9] + 0x800,
            uVar4 = 1 << (uVar4 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar4 >> 3 & 0x1ffffffc)),
            (int)(-uVar4 | uVar4) < 0)))) {
          bVar5 = true;
        }
        if (!bVar5) {
          *(undefined4 *)(iVar7 + 0x18c) = 0;
          *(undefined4 *)(iVar7 + 400) = 0;
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        FUN_801e5df0(iVar7);
        return;
      }
    }
    else {
      if (bVar1 == 0xfe) goto LAB_8019dfe4;
      if ((bVar1 < 0xfe) && (bVar1 < 6)) {
        FUN_801e66e0(iVar7);
        *(int *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + 0x100;
        return;
      }
    }
  }
  FUN_8015ebf4(iVar7);
  FUN_800c3428(param_1);
  return;
}

/* 8019e248 FUN_8019e248 - 76 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e248(int param_1)

{
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0x1f;
  }
  (*(code *)(&PTR_FUN_802ebd30)[*(byte *)(param_1 + 0x19)])();
  return;
}

/* 8019e294 FUN_8019e294 - 168 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e294(int param_1)

{
  FUN_801a473c();
  FUN_801a69bc();
  if ((*(char **)(param_1 + 0x24))[1] == '\x01') {
    if (**(char **)(param_1 + 0x24) == '\0') {
      FUN_80226dc4();
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
      DAT_80310bc0 = DAT_80310bc0 & 0x7fffffff;
      DAT_803473c4 = 1;
    }
    else {
      DAT_803473c4 = 2;
    }
  }
  else {
    FUN_801a6824(param_1);
    DAT_803473c4 = 1;
    FUN_801c5368();
  }
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  return;
}

/* 8019e33c FUN_8019e33c - 108 bytes, called from 1 place: FUN_8019e248 */
void FUN_8019e33c(int param_1)

{
  int iVar1;

  if (DAT_80347508 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x208);
    if (iVar1 != 0) {
      *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 0x40;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x208) = 0;
    }
    FUN_801a65d4(param_1);
    *(undefined1 *)(param_1 + 0x19) = 0x20;
  }
  return;
}

/* 8019e3a8 FUN_8019e3a8 - 56 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e3a8(int param_1)

{
  FUN_801cbbac(0x4020000000000000);
  *(undefined1 *)(param_1 + 0x19) = 0x1f;
  return;
}

/* 8019e3e0 FUN_8019e3e0 - 104 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e3e0(int param_1)

{
  int iVar1;

  iVar1 = FUN_801a6554();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x19) = 0x1e;
  }
  else if ((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0) {
    FUN_801a64e0(param_1);
    *(undefined1 *)(param_1 + 0x19) = 0x1e;
  }
  return;
}

/* 8019e448 FUN_8019e448 - 424 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e448(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  iVar1 = FUN_801a6554();
  if (iVar1 == 0) {
    FUN_801c368c(0x4084000000000000,0x407e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,0);
    iVar1 = 0;
    pbVar3 = &DAT_802b494c;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar3 * 4 + 0x20c);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar2 + 0x28),6,5), iVar2 != 0)) {
        FUN_801c3618(*(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar3 * 4 + 0x20c) + 0x28),0xf,
                     pbVar3[3]);
      }
      iVar1 = iVar1 + 1;
      pbVar3 = pbVar3 + 6;
    } while (iVar1 < 7);
    iVar1 = FUN_801c36fc(0xc075400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,5);
    if (iVar1 != 0) {
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,4);
    }
    iVar1 = FUN_801c36fc(0xc075400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,5);
    if (iVar1 != 0) {
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,2);
    }
    FUN_801c377c(0xc075400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
    *(undefined1 *)(param_1 + 0x19) = 0x1d;
  }
  return;
}

/* 8019e5f0 FUN_8019e5f0 - 96 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e5f0(int param_1)

{
  FUN_801a66ac(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20c));
  if ((*(uint *)(DAT_80311a60 + 8) & 0x300) != 0) {
    FUN_801a4dcc(param_1,1);
    *(undefined1 *)(param_1 + 0x19) = 0xc;
  }
  return;
}

/* 8019e650 FUN_8019e650 - 168 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e650(int param_1)

{
  int iVar1;
  char cVar2;
  int local_18 [5];

  iVar1 = FUN_801a2670(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4),local_18);
  if (iVar1 != 0) {
    if (local_18[0] == 0) {
      FUN_801a4dcc(param_1,1);
      FUN_801a64b4(param_1,0x17);
      FUN_801c0944(0x15);
    }
    else {
      if (local_18[0] == -3) {
        cVar2 = '\x18';
      }
      else {
        cVar2 = *(char *)(*(int *)(param_1 + 0x24) + 4) + '\x19';
      }
      FUN_801a64b4(param_1,cVar2);
      FUN_801c0944(3);
    }
    *(undefined1 *)(param_1 + 0x19) = 0x1b;
  }
  return;
}

/* 8019e6f8 FUN_8019e6f8 - 628 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e6f8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = false;
  iVar2 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  if (iVar2 == 1) {
    *(undefined4 *)
     (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = 1;
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
    FUN_801c0944(3);
    FUN_801a64b4(param_1,4);
    *(undefined1 *)(param_1 + 0x19) = 0x17;
    return;
  }
  iVar2 = FUN_801c09f8(0,4);
  if ((iVar2 == 0) && (iVar2 = FUN_801c09f8(0,5), iVar2 == 0)) {
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
        FUN_801c0944(2);
        if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\0') {
          FUN_801a289c();
          FUN_801a4dcc(param_1,0);
          FUN_801a64b4(param_1,0x16);
          *(undefined1 *)(param_1 + 0x19) = 0x1a;
          return;
        }
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
  }
  else {
    uVar3 = 0x14;
    *(char *)(*(int *)(param_1 + 0x24) + 8) = *(char *)(*(int *)(param_1 + 0x24) + 8) + '\x01';
    *(byte *)(*(int *)(param_1 + 0x24) + 8) = *(byte *)(*(int *)(param_1 + 0x24) + 8) & 1;
    if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\0') {
      uVar3 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),uVar3,0);
    uVar3 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\x01') {
      uVar3 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),uVar3,0);
    FUN_801c0944(4);
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x19) = 0xc;
  }
  return;
}

/* 8019e96c FUN_8019e96c - 360 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019e96c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  if (iVar1 == 1) {
    *(undefined4 *)
     (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = 1;
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
    FUN_801c0944(3);
    FUN_801a64b4(param_1,4);
    *(undefined1 *)(param_1 + 0x19) = 0x17;
  }
  else {
    iVar1 = FUN_801a6554(param_1);
    if ((iVar1 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
      FUN_801a64e0(param_1);
      uVar2 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\0') {
        uVar2 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),uVar2,0);
      uVar2 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\x01') {
        uVar2 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),uVar2,0);
      *(undefined1 *)(param_1 + 0x19) = 0x19;
    }
  }
  return;
}

/* 8019ead4 FUN_8019ead4 - 792 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019ead4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;

  iVar1 = FUN_801a6554();
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 +
                0x25c) != 1) {
      iVar1 = FUN_801a28ac();
      if (iVar1 == 1) {
        *(undefined4 *)
         (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = 1;
        FUN_801c0944(3);
        FUN_801a64b4(param_1,4);
      }
    }
    FUN_801a66ac(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20c));
    if ((*(uint *)(DAT_80311a60 + 8) & 0x300) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x400) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 0x1e;
      }
    }
    else {
      iVar1 = 0;
      pbVar6 = &DAT_802b494c;
      pbVar4 = &DAT_802b494c;
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar4 * 4 + 0x20c);
        if ((iVar2 != 0) &&
           (iVar2 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar2 + 0x28),6,5), iVar2 != 0))
        {
          FUN_801c3618(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar4 * 4 + 0x20c) + 0x28),0xf,
                       pbVar4[3]);
        }
        iVar1 = iVar1 + 1;
        pbVar4 = pbVar4 + 6;
      } while (iVar1 < 7);
      FUN_801a4dcc(param_1,1);
      FUN_801c36fc(0xc074a00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 +
                  0x25c) == 2) {
        FUN_801c0944(2);
        uVar5 = 0;
        do {
          if (((uVar5 != *(byte *)(*(int *)(param_1 + 0x24) + 7)) &&
              (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar6 * 4 + 0x20c), iVar1 != 0))
             && (iVar1 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar1 + 0x28),6,5),
                iVar1 != 0)) {
            FUN_801c3618(*(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar6 * 4 + 0x20c) + 0x28),
                         0xf,pbVar6[3]);
          }
          uVar5 = uVar5 + 1;
          pbVar6 = pbVar6 + 6;
        } while ((int)uVar5 < 7);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = 0;
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x220) == 0) {
          uVar3 = FUN_801a5be8(param_1,0);
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar3;
        }
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x224) == 0) {
          uVar3 = FUN_801a5be8(param_1,1);
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar3;
        }
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,0);
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = 1;
        FUN_801a64b4(param_1,0x32);
        *(undefined1 *)(param_1 + 0x19) = 0x18;
      }
      else {
        *(undefined1 *)(param_1 + 0x19) = 0xc;
      }
    }
  }
  return;
}

/* 8019edec FUN_8019edec - 96 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019edec(int param_1)

{
  int iVar1;

  iVar1 = FUN_801a6554();
  if ((iVar1 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0)) {
    FUN_801a64b4(param_1,5);
    *(undefined1 *)(param_1 + 0x19) = 8;
  }
  return;
}

/* 8019ee4c FUN_8019ee4c - 428 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019ee4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;

  iVar1 = FUN_801a6554();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
  if (iVar1 != 0) {
    *(int *)(*(int *)(param_1 + 0x24) + 0xc) = iVar1 + -1;
  }
  if ((*(int *)(*(int *)(param_1 + 0x24) + 0xc) == 0) ||
     ((*(uint *)(DAT_80311a60 + 8) & 0x300) != 0)) {
    FUN_801a1b98(param_1,1);
    FUN_801a4dcc(param_1,1);
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    *(undefined1 *)(param_1 + 0x19) = 0x16;
  }
  else if ((*(uint *)(DAT_80311a60 + 8) & 0x400) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0x1e;
  }
  uVar2 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  *(undefined4 *)
   (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar2;
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + (uint)*(byte *)(iVar1 + 4) * 4 + 0x25c) != 0) {
    *(undefined1 *)(iVar1 + 9) = 0;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
      FUN_801a4dcc(param_1,1);
    }
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
    uVar4 = FUN_801a6a58(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4 + 0x25c));
    FUN_801a64b4(param_1,uVar4);
    FUN_801c0944(3);
    *(undefined1 *)(param_1 + 0x19) = 0xb;
  }
  return;
}

/* 8019eff8 FUN_8019eff8 - 660 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019eff8(int param_1)

{
  int iVar1;
  int local_18 [5];

  iVar1 = FUN_801a3b30(param_1,local_18);
  if (iVar1 != 0) {
    if (local_18[0] == 0) {
      iVar1 = *(int *)(param_1 + 0x24);
      FUN_801e0e4c(iVar1 + (uint)*(byte *)(iVar1 + 7) * 0x2c + 0x20,iVar1 + 0x1d8,0x2c);
      *(undefined4 *)
       (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 7) * 0x2c + 0x20) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
      FUN_801a41c0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 600));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = 0;
      FUN_801a64b4(param_1,10);
      FUN_801c0944(0xd);
      FUN_801c36fc(0xc074a00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      FUN_801a4dcc(param_1,1);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
      DAT_803475d0 = 0;
      DAT_803475e0 = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 10;
      *(undefined1 *)(param_1 + 0x19) = 0x15;
    }
    else if (local_18[0] != -1) {
      *(undefined4 *)
       (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 7) * 0x2c + 0x20) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
      FUN_801a41c0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 600));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = 0;
      FUN_801a64b4(param_1,9);
      FUN_801c0944(3);
      FUN_801c36fc(0xc074a00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
      FUN_801a4dcc(param_1,1);
      DAT_803475d0 = 0;
      DAT_803475e0 = 0;
      *(undefined1 *)(param_1 + 0x19) = 0x17;
    }
  }
  return;
}

/* 8019f28c FUN_8019f28c - 448 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019f28c(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  iVar1 = FUN_801a6554();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    if (iVar1 != 0) {
      *(int *)(*(int *)(param_1 + 0x24) + 0xc) = iVar1 + -1;
    }
    if ((*(int *)(*(int *)(param_1 + 0x24) + 0xc) == 0) ||
       ((*(uint *)(DAT_80311a60 + 8) & 0x300) != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
      FUN_801a4dcc(param_1,1);
      FUN_801c36fc(0xc074a00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      uVar3 = 0;
      pbVar2 = &DAT_802b494c;
      do {
        if (((uVar3 != *(byte *)(*(int *)(param_1 + 0x24) + 7)) &&
            (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar2 * 4 + 0x20c), iVar1 != 0)) &&
           (iVar1 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar1 + 0x28),6,5), iVar1 != 0))
        {
          FUN_801c3618(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar2 * 4 + 0x20c) + 0x28),0xf,
                       pbVar2[3]);
        }
        uVar3 = uVar3 + 1;
        pbVar2 = pbVar2 + 6;
      } while ((int)uVar3 < 7);
      FUN_801c377c(0xc075400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,2);
      FUN_801c377c(0xc075400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
      *(undefined1 *)(param_1 + 0x19) = 0x1c;
    }
  }
  return;
}

/* 8019f44c FUN_8019f44c - 740 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019f44c(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  bVar1 = false;
  bVar2 = false;
  iVar3 = FUN_801a3a10(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4),param_1);
  iVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 0x50;
  FUN_801a2d20(param_1,*(undefined4 *)(&DAT_803081d8 + iVar5),*(undefined4 *)(&DAT_803081dc + iVar5)
              );
  if (iVar3 == 0) {
    iVar3 = **(int **)(*(int *)(param_1 + 0x24) + 600);
    iVar6 = iVar3 + 0x1440;
    iVar5 = FUN_801a4684(iVar6,0x31fc);
    if (iVar5 == *(int *)(iVar3 + 0x463c)) {
      FUN_801a4354(iVar6);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 10;
      FUN_801a64b4(param_1,0x10);
      FUN_801c0944(0xd);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
      FUN_801a41c0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 600));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = 0;
      *(undefined1 *)(param_1 + 0x19) = 0x13;
    }
    else {
      bVar1 = true;
      bVar2 = true;
      *(undefined4 *)
       (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = 3;
    }
  }
  else if (iVar3 != -1) {
    bVar1 = true;
    bVar2 = false;
    uVar4 = FUN_801a6a04(iVar3);
    *(undefined4 *)
     (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar4;
  }
  if (bVar1) {
    if (bVar2) {
      *(undefined4 *)
       (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 7) * 0x2c + 0x20) = 2;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
    FUN_801a41c0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 600));
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = 0;
    FUN_801a64b4(param_1,0x28);
    FUN_801c0944(3);
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
    FUN_801a4dcc(param_1,1);
    DAT_803475d0 = 0;
    DAT_803475e0 = 0;
    *(undefined1 *)(param_1 + 0x19) = 0x17;
  }
  return;
}

/* 8019f730 FUN_8019f730 - 360 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019f730(int param_1)

{
  int iVar1;

  iVar1 = FUN_801a6554();
  if (iVar1 == 0) {
    if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x01') {
      iVar1 = FUN_801a4070(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
        FUN_801a41c0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 600));
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = 0;
        FUN_801a64b4(param_1,0x28);
        FUN_801c0944(3);
        FUN_801c36fc(0xc074a00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
        FUN_801a4dcc(param_1,1);
        DAT_803475d0 = 0;
        DAT_803475e0 = 0;
        *(undefined1 *)(param_1 + 0x19) = 0x17;
      }
      else {
        *(undefined1 *)(param_1 + 0x19) = 0x12;
      }
    }
    else {
      FUN_801a4060(param_1);
      *(undefined1 *)(param_1 + 0x19) = 0x14;
    }
  }
  return;
}

/* 8019f898 FUN_8019f898 - 152 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019f898(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a6554();
  if ((iVar1 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x200) != 0)) {
    FUN_801a64e0(param_1);
    FUN_801a6650(param_1,5);
    FUN_801a6650(param_1,6);
    uVar2 = 5;
    if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x01') {
      uVar2 = 0xc;
    }
    FUN_801a64b4(param_1,uVar2);
    *(undefined1 *)(param_1 + 0x19) = 8;
  }
  return;
}

/* 8019f930 FUN_8019f930 - 1152 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019f930(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_801c09f8(0,4);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(0,5);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(DAT_80311a60 + 8);
      if ((uVar2 & 0x200) == 0) {
        if ((uVar2 & 0x100) == 0) {
          if ((uVar2 & 0x400) != 0) {
            *(undefined1 *)(param_1 + 0x19) = 0x1e;
          }
          goto LAB_8019fccc;
        }
        iVar1 = *(int *)(param_1 + 0x24);
        if (*(char *)(iVar1 + 8) != '\x01') {
          if (*(char *)(iVar1 + 1) == '\x01') {
            FUN_801c377c(0xc06e000000000000,*(undefined4 *)(*(int *)(iVar1 + 0x224) + 0x28),6,5);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x18,0);
            FUN_801a4dcc(param_1,0);
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x19) = 1;
            *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28) + 0x54) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c) = 0;
            FUN_801c377c(0x4064000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
            FUN_801a64b4(param_1,0x25);
          }
          else {
            FUN_801c0944(2);
            FUN_801c377c(0xc06e000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x18,0);
            FUN_801a39b4(*(undefined1 *)(*(int *)(param_1 + 0x24) + 7),&DAT_80308178);
            uVar4 = FUN_801a41ec(*(undefined4 *)(param_1 + 0x28),
                                 *(undefined1 *)(*(int *)(param_1 + 0x24) + 4),&DAT_80308178);
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = uVar4;
            FUN_801a471c(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
            FUN_801a4dcc(param_1,0);
            *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x19) = 1;
            *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28) + 0x54) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c) = 0;
            FUN_801c377c(0x4064000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
            FUN_801a64b4(param_1,8);
            DAT_803475d0 = 1;
            DAT_803475e0 = 1;
          }
          *(undefined1 *)(param_1 + 0x19) = 0x11;
          goto LAB_8019fccc;
        }
        FUN_801c0944(2);
      }
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
      FUN_801a1b98(param_1,1);
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 0x10;
      goto LAB_8019fccc;
    }
  }
  uVar4 = 0x14;
  *(char *)(*(int *)(param_1 + 0x24) + 8) = *(char *)(*(int *)(param_1 + 0x24) + 8) + '\x01';
  *(byte *)(*(int *)(param_1 + 0x24) + 8) = *(byte *)(*(int *)(param_1 + 0x24) + 8) & 1;
  if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\0') {
    uVar4 = 0x15;
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),uVar4,0);
  uVar4 = 0x14;
  if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\x01') {
    uVar4 = 0x15;
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),uVar4,0);
  FUN_801c0944(4);
LAB_8019fccc:
  uVar4 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  *(undefined4 *)
   (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar4;
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + (uint)*(byte *)(iVar1 + 4) * 4 + 0x25c) != 0) {
    *(undefined1 *)(iVar1 + 9) = 0;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
      FUN_801a4dcc(param_1,1);
    }
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
    uVar3 = FUN_801a6a58(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4 + 0x25c));
    FUN_801a64b4(param_1,uVar3);
    FUN_801c0944(3);
    *(undefined1 *)(param_1 + 0x19) = 0xb;
  }
  return;
}

/* 8019fdb0 FUN_8019fdb0 - 180 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019fdb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a6554();
  if ((iVar1 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
    FUN_801a64e0(param_1);
    uVar2 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\0') {
      uVar2 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),uVar2,0);
    uVar2 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 8) == '\x01') {
      uVar2 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),uVar2,0);
    *(undefined1 *)(param_1 + 0x19) = 0xf;
  }
  return;
}

/* 8019fe64 FUN_8019fe64 - 212 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019fe64(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  iVar2 = FUN_801a6554();
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
    FUN_801a64e0(param_1);
    bVar1 = true;
  }
  if (bVar1) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x220) != 0) {
      FUN_801a6650(param_1,5);
      FUN_801a6650(param_1,6);
    }
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x228) != 0) {
      iVar2 = 0;
      do {
        FUN_801a6650(param_1,iVar2 + 7U & 0xffff);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 7);
    }
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  return;
}

/* 8019ff38 FUN_8019ff38 - 224 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019ff38(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24);
  if (*(byte *)(iVar1 + 4) < 2) {
    if (*(byte *)(iVar1 + 4) == 0) {
      FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(iVar1 + 0x21c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
    }
    else {
      FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(iVar1 + 0x218) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,3);
      FUN_801c37d4(0x4064800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),3,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
    }
    *(undefined1 *)(param_1 + 0x19) = 0xd;
  }
  return;
}

/* 801a0018 FUN_801a0018 - 508 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a0018(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  FUN_801a66ac(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20c));
  if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c)
      != 1) {
    iVar1 = FUN_801a28ac();
    if (iVar1 == 1) {
      *(undefined4 *)
       (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = 1;
      FUN_801c0944(3);
      FUN_801a64b4(param_1,4);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x26c) = 0;
    }
  }
  if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
    if (*(char *)(*(int *)(param_1 + 0x24) + 0x26c) == '\0') {
      if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
        FUN_801a4dcc(param_1,1);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x220);
      if (iVar1 != 0) {
        FUN_801c377c(0xc06e000000000000,*(undefined4 *)(iVar1 + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0x1a,2);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0x1a,0);
      }
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x228) != 0) {
        iVar1 = 0;
        pbVar3 = &DAT_802b494c;
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar3 * 4 + 0x20c);
          if ((iVar2 != 0) &&
             (iVar2 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar2 + 0x28),6,5), iVar2 != 0
             )) {
            FUN_801c3618(*(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar3 * 4 + 0x20c) + 0x28),
                         0xf,pbVar3[3]);
          }
          iVar1 = iVar1 + 1;
          pbVar3 = pbVar3 + 6;
        } while (iVar1 < 7);
      }
      *(undefined1 *)(param_1 + 0x19) = 0xc;
    }
    else {
      FUN_801a64b4(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x26c) = 0;
    }
  }
  return;
}

/* 801a0214 FUN_801a0214 - 376 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a0214(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;

  iVar1 = FUN_801a6554();
  if (((iVar1 == 0) || (iVar1 = FUN_801c09f8(0,4), iVar1 != 0)) ||
     (iVar1 = FUN_801c09f8(0,5), iVar1 != 0)) {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + (iVar1 + 7) * 4 + 0x20c);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) {
        FUN_801c30e0();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 7);
    *(undefined1 *)(param_1 + 0x19) = 9;
    uVar3 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
    *(undefined4 *)
     (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar3;
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar1 + (uint)*(byte *)(iVar1 + 4) * 4 + 0x25c) != 0) {
      *(undefined1 *)(iVar1 + 9) = 0;
      if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
        FUN_801a4dcc(param_1,1);
      }
      FUN_801c36fc(0xc074a00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
      uVar5 = FUN_801a6a58(uVar4,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar4 * 4 + 0x25c));
      FUN_801a64b4(param_1,uVar5);
      FUN_801c0944(3);
      *(undefined1 *)(param_1 + 0x19) = 0xb;
    }
  }
  return;
}

/* 801a038c FUN_801a038c - 1932 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a038c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar5;
  int iVar4;
  int iVar6;
  byte *pbVar7;

  uVar2 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  *(undefined4 *)
   (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar2;
  iVar6 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar6 + (uint)*(byte *)(iVar6 + 4) * 4 + 0x25c) == 0) {
    bVar1 = true;
  }
  else {
    *(undefined1 *)(iVar6 + 9) = 0;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
      FUN_801a4dcc(param_1,1);
    }
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
    uVar5 = FUN_801a6a58(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4 + 0x25c));
    FUN_801a64b4(param_1,uVar5);
    FUN_801c0944(3);
    bVar1 = false;
    *(undefined1 *)(param_1 + 0x19) = 0xb;
  }
  if (bVar1) {
    FUN_801a1fbc(param_1);
    uVar3 = *(uint *)(DAT_80311a60 + 8);
    if ((uVar3 & 0x200) == 0) {
      if ((uVar3 & 0x100) == 0) {
        if ((uVar3 & 0x400) == 0) {
          FUN_801a1958(param_1,10);
        }
        else {
          *(undefined1 *)(param_1 + 0x19) = 0x1e;
        }
      }
      else {
        iVar6 = 0;
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x24) + (iVar6 + 7) * 4 + 0x20c);
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 0)) {
            FUN_801c30e0();
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 7);
        iVar6 = *(int *)(param_1 + 0x24);
        if (*(char *)(iVar6 + 1) == '\x01') {
          if (*(int *)(iVar6 + (uint)*(byte *)(iVar6 + 7) * 0x2c + 0x20) == 1) {
            uVar3 = 0;
            pbVar7 = &DAT_802b494c;
            do {
              if (((uVar3 != *(byte *)(*(int *)(param_1 + 0x24) + 7)) &&
                  (iVar6 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c),
                  iVar6 != 0)) &&
                 (iVar6 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar6 + 0x28),6,5),
                 iVar6 != 0)) {
                FUN_801c3618(*(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28
                              ),0xf,pbVar7[3]);
              }
              uVar3 = uVar3 + 1;
              pbVar7 = pbVar7 + 6;
            } while ((int)uVar3 < 7);
            FUN_801c0944(2);
            FUN_801a64b4(param_1,0xe);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = 0;
            if (*(int *)(*(int *)(param_1 + 0x24) + 0x220) == 0) {
              uVar2 = FUN_801a5be8(param_1,0);
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar2;
            }
            if (*(int *)(*(int *)(param_1 + 0x24) + 0x224) == 0) {
              uVar2 = FUN_801a5be8(param_1,1);
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar2;
            }
            FUN_801c377c(0xc020000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,0);
            FUN_801c377c(0xc020000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
            *(undefined1 *)(param_1 + 0x19) = 0xe;
          }
          else {
            FUN_801c0944(3);
          }
        }
        else {
          FUN_800073c0(&DAT_80308198);
          *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1ea) = DAT_80308198;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1ec) = DAT_8030819a;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1ed) = DAT_8030819b;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1ee) = DAT_8030819c;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1ef) = DAT_8030819d;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1f0) = DAT_8030819e;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1f1) = DAT_8030819f;
          uVar2 = FUN_80228928();
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1e0) = uVar2;
          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x31ec) = uVar2;
          iVar6 = *(int *)(*(int *)(param_1 + 0x24) +
                           (uint)*(byte *)(*(int *)(param_1 + 0x24) + 7) * 0x2c + 0x20);
          if (iVar6 == 3) {
            FUN_801c0944(3);
          }
          else {
            if (iVar6 < 3) {
              if (iVar6 == 0) {
                uVar3 = 0;
                pbVar7 = &DAT_802b494c;
                do {
                  if (((uVar3 != *(byte *)(*(int *)(param_1 + 0x24) + 7)) &&
                      (iVar6 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c),
                      iVar6 != 0)) &&
                     (iVar6 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar6 + 0x28),6,5),
                     iVar6 != 0)) {
                    FUN_801c3618(*(undefined4 *)
                                  (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) +
                                  0x28),0xf,pbVar7[3]);
                  }
                  uVar3 = uVar3 + 1;
                  pbVar7 = pbVar7 + 6;
                } while ((int)uVar3 < 7);
                *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = 0;
                if (*(int *)(*(int *)(param_1 + 0x24) + 0x220) == 0) {
                  uVar2 = FUN_801a5be8(param_1,0);
                  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar2;
                }
                if (*(int *)(*(int *)(param_1 + 0x24) + 0x224) == 0) {
                  uVar2 = FUN_801a5be8(param_1,1);
                  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar2;
                }
                FUN_801c377c(0xc020000000000000,
                             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,4)
                ;
                FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,
                             0);
                FUN_801c377c(0xc020000000000000,
                             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,4)
                ;
                FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,
                             2);
                *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 1;
                FUN_801a64b4(param_1,6);
                FUN_801c0944(2);
                *(undefined1 *)(param_1 + 0x19) = 0xe;
                return;
              }
              if (iVar6 < 0) {
                return;
              }
            }
            else if (4 < iVar6) {
              return;
            }
            uVar3 = 0;
            pbVar7 = &DAT_802b494c;
            do {
              if (((uVar3 != *(byte *)(*(int *)(param_1 + 0x24) + 7)) &&
                  (iVar6 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c),
                  iVar6 != 0)) &&
                 (iVar6 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar6 + 0x28),6,5),
                 iVar6 != 0)) {
                FUN_801c3618(*(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28
                              ),0xf,pbVar7[3]);
              }
              uVar3 = uVar3 + 1;
              pbVar7 = pbVar7 + 6;
            } while ((int)uVar3 < 7);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 8) = 0;
            if (*(int *)(*(int *)(param_1 + 0x24) + 0x220) == 0) {
              uVar2 = FUN_801a5be8(param_1,0);
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar2;
            }
            if (*(int *)(*(int *)(param_1 + 0x24) + 0x224) == 0) {
              uVar2 = FUN_801a5be8(param_1,1);
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar2;
            }
            FUN_801c377c(0xc020000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,0);
            FUN_801c377c(0xc020000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 2;
            FUN_801a64b4(param_1,7);
            FUN_801c0944(2);
            *(undefined1 *)(param_1 + 0x19) = 0xe;
          }
        }
      }
    }
    else {
      iVar6 = 0;
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0x24) + (iVar6 + 7) * 4 + 0x20c);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 0)) {
          FUN_801c30e0();
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 7);
      iVar6 = 0;
      pbVar7 = &DAT_802b494c;
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c);
        if ((iVar4 != 0) &&
           (iVar4 = FUN_801c36fc(0x4085200000000000,*(undefined4 *)(iVar4 + 0x28),6,5), iVar4 != 0))
        {
          FUN_801c3618(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28),0xf,
                       pbVar7[3]);
        }
        iVar6 = iVar6 + 1;
        pbVar7 = pbVar7 + 6;
      } while (iVar6 < 7);
      *(undefined1 *)(param_1 + 0x19) = 0xc;
    }
  }
  return;
}

/* 801a0b18 FUN_801a0b18 - 292 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a0b18(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;

  uVar2 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  *(undefined4 *)
   (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar2;
  iVar5 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar5 + (uint)*(byte *)(iVar5 + 4) * 4 + 0x25c) == 0) {
    bVar1 = true;
  }
  else {
    *(undefined1 *)(iVar5 + 9) = 0;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
      FUN_801a4dcc(param_1,1);
    }
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
    uVar4 = FUN_801a6a58(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4 + 0x25c));
    FUN_801a64b4(param_1,uVar4);
    FUN_801c0944(3);
    bVar1 = false;
    *(undefined1 *)(param_1 + 0x19) = 0xb;
  }
  if ((bVar1) && (iVar5 = FUN_801a6554(param_1), iVar5 == 0)) {
    *(undefined1 *)(param_1 + 0x19) = 9;
  }
  return;
}

/* 801a0c3c FUN_801a0c3c - 576 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a0c3c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar3 + 0x250) != 0) {
    iVar4 = iVar3 + (uint)*(byte *)(iVar3 + 4) * 4;
    if (*(int *)(iVar4 + 0x25c) == 0) {
      if (*(char *)(iVar3 + 1) == '\x01') {
        FUN_801a1db4();
        FUN_801a1b98(param_1,0);
        FUN_801a4dcc(param_1,1);
        FUN_801c36fc(0xc074a00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
        *(undefined1 *)(param_1 + 0x19) = 8;
      }
      else if (*(int *)(iVar3 + 0x14) == 0) {
        *(undefined4 *)(iVar4 + 0x25c) = 6;
        uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
        uVar2 = FUN_801a6a58(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar1 * 4 + 0x25c));
        FUN_801a64b4(param_1,uVar2);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x26c) = 3;
        FUN_801c0944(3);
        FUN_801a4dcc(param_1,1);
        FUN_801c36fc(0xc074a00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
        *(undefined1 *)(param_1 + 0x19) = 0xb;
      }
      else {
        FUN_801a64b4(param_1,5);
        FUN_801a1b98(param_1,0);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 9) = 0;
        FUN_801a4dcc(param_1,1);
        FUN_801c36fc(0xc074a00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
        *(undefined1 *)(param_1 + 0x19) = 8;
      }
    }
    else {
      FUN_801c0944(3);
      FUN_801c36fc(0xc074a00000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      FUN_801a4dcc(param_1,1);
      uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
      uVar2 = FUN_801a6a58(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar1 * 4 + 0x25c));
      FUN_801a64b4(param_1,uVar2);
      *(undefined1 *)(param_1 + 0x19) = 0x17;
    }
  }
  return;
}

/* 801a0e7c FUN_801a0e7c - 348 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a0e7c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;

  uVar2 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  *(undefined4 *)
   (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar2;
  iVar5 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar5 + (uint)*(byte *)(iVar5 + 4) * 4 + 0x25c) == 0) {
    bVar1 = true;
  }
  else {
    *(undefined1 *)(iVar5 + 9) = 0;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
      FUN_801a4dcc(param_1,1);
    }
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
    uVar4 = FUN_801a6a58(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4 + 0x25c));
    FUN_801a64b4(param_1,uVar4);
    FUN_801c0944(3);
    bVar1 = false;
    *(undefined1 *)(param_1 + 0x19) = 0xb;
  }
  if ((bVar1) && (iVar5 = FUN_801a6554(param_1), iVar5 == 0)) {
    FUN_801a64b4(param_1,0x11);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 7) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 0;
    uVar2 = FUN_801a343c(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24c) = uVar2;
    *(undefined1 *)(param_1 + 0x19) = 7;
  }
  return;
}

/* 801a0fd8 FUN_801a0fd8 - 472 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a0fd8(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;

  uVar3 = FUN_801a28ac(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
  *(undefined4 *)
   (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4) * 4 + 0x25c) = uVar3;
  iVar6 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar6 + (uint)*(byte *)(iVar6 + 4) * 4 + 0x25c) == 0) {
    bVar2 = true;
  }
  else {
    *(undefined1 *)(iVar6 + 9) = 0;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
      FUN_801a4dcc(param_1,1);
    }
    FUN_801c36fc(0xc074a00000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
    uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
    uVar5 = FUN_801a6a58(uVar4,*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar4 * 4 + 0x25c));
    FUN_801a64b4(param_1,uVar5);
    FUN_801c0944(3);
    bVar2 = false;
    *(undefined1 *)(param_1 + 0x19) = 0xb;
  }
  if ((bVar2) && (iVar6 = FUN_801a6554(param_1), iVar6 == 0)) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x24) + 4);
    if (bVar1 < 2) {
      if (bVar1 == 1) {
        FUN_801c37d4(0x4059000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),3,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
      }
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x19) = 1;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28) + 0x54) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c) = 0;
      FUN_801c377c(0x4064000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,0);
      FUN_801a4dcc(param_1,0);
      *(undefined1 *)(param_1 + 0x19) = 6;
    }
  }
  return;
}

/* 801a11b0 FUN_801a11b0 - 740 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a11b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (*(float *)(*(int *)(param_1 + 0x24) + 0x18) != 1.0) {
    FUN_801a4dcc(param_1,1);
  }
  iVar1 = FUN_801a6554(param_1);
  if (iVar1 != 0) {
    return;
  }
  if ((DAT_803081e0 == 0) && (DAT_80308230 == 0)) {
    uVar2 = FUN_801a28ac(0);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x25c) = uVar2;
    uVar2 = FUN_801a28ac(1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x260) = uVar2;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = *(undefined1 *)(*(int *)(param_1 + 0x24) + 2);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0;
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar1 + 0x25c) != 1) {
      *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar1 + 0x260) != 1) {
      *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    }
  }
  iVar1 = FUN_801c09f8(0,4);
  if ((iVar1 != 0) || (iVar1 = FUN_801c09f8(0,5), iVar1 != 0)) {
    if (*(char *)(*(int *)(param_1 + 0x24) + 2) == '\x02') {
      FUN_801c0944(4);
      *(char *)(*(int *)(param_1 + 0x24) + 4) = *(char *)(*(int *)(param_1 + 0x24) + 4) + '\x01';
      *(byte *)(*(int *)(param_1 + 0x24) + 4) = *(byte *)(*(int *)(param_1 + 0x24) + 4) & 1;
    }
    return;
  }
  uVar3 = *(uint *)(DAT_80311a60 + 8);
  if ((uVar3 & 0x100) == 0) {
    if ((uVar3 & 0x200) == 0) {
      if ((uVar3 & 0x400) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 0x1e;
        return;
      }
      FUN_801a20ac(param_1);
      if (*(char *)(*(int *)(param_1 + 0x24) + 2) == '\0') {
        uVar2 = 4;
      }
      else {
        uVar2 = 0xb;
        if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
          uVar2 = 1;
        }
      }
      FUN_801a64b4(param_1,uVar2);
      return;
    }
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x24) + 2) == '\0') {
      FUN_801c0944(3);
      return;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 4) != '\x02') {
      FUN_801c0944(2);
      iVar1 = *(int *)(param_1 + 0x24);
      if (*(char *)(iVar1 + 4) == '\0') {
        FUN_801c3618(*(undefined4 *)(*(int *)(iVar1 + 0x218) + 0x28),0x14,0);
        FUN_801c377c(0xc075400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
      }
      else {
        FUN_801c377c(0xc075400000000000,*(undefined4 *)(*(int *)(iVar1 + 0x218) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0x14,0);
      }
      FUN_801a64b4(param_1,0x11);
      *(undefined1 *)(param_1 + 0x19) = 5;
      return;
    }
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0x14,0);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0x14,0);
  *(undefined1 *)(param_1 + 0x19) = 0x1c;
  return;
}

/* 801a1494 FUN_801a1494 - 312 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a1494(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a6554();
  if ((iVar1 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
    FUN_801a64e0(param_1);
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  else if ((*(uint *)(DAT_80311a60 + 8) & 0x400) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0x1e;
  }
  if ((DAT_803081e0 == 0) && (DAT_80308230 == 0)) {
    uVar2 = FUN_801a28ac(0);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x25c) = uVar2;
    uVar2 = FUN_801a28ac(1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x260) = uVar2;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = *(undefined1 *)(*(int *)(param_1 + 0x24) + 2);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0;
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar1 + 0x25c) != 1) {
      *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar1 + 0x260) != 1) {
      *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    }
  }
  if (*(char *)(*(int *)(param_1 + 0x24) + 2) == '\0') {
    uVar2 = 4;
  }
  else {
    uVar2 = 0xb;
    if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
      uVar2 = 1;
    }
  }
  FUN_801a64b4(param_1,uVar2);
  return;
}

/* 801a15cc FUN_801a15cc - 616 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a15cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_80347508 == 0) {
    uVar1 = FUN_801a51a8();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20c) = uVar1;
    FUN_801c368c(0x4038000000000000,0x4078000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,0);
    uVar1 = FUN_801a6244(param_1,*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x01');
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214) = uVar1;
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    uVar1 = FUN_801a5eb4(param_1,0);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218) = uVar1;
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,2);
    uVar1 = FUN_801a5eb4(param_1,1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x21c) = uVar1;
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,4);
    uVar1 = FUN_801a4f30(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x210) = uVar1;
    if ((DAT_803081e0 == 0) && (DAT_80308230 == 0)) {
      uVar1 = FUN_801a28ac(0);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x25c) = uVar1;
      uVar1 = FUN_801a28ac(1);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x260) = uVar1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = *(undefined1 *)(*(int *)(param_1 + 0x24) + 2);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0;
      iVar2 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar2 + 0x25c) != 1) {
        *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
      }
      iVar2 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar2 + 0x260) != 1) {
        *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
      }
    }
    iVar2 = *(int *)(param_1 + 0x24);
    uVar1 = 0xb;
    if (*(char *)(iVar2 + 1) == '\0') {
      uVar1 = 1;
    }
    if (*(int *)(iVar2 + 0x25c) == 0) {
      *(undefined1 *)(iVar2 + 4) = 0;
    }
    else if (*(int *)(iVar2 + 0x260) == 0) {
      *(undefined1 *)(iVar2 + 4) = 1;
    }
    else {
      uVar1 = 4;
      *(undefined1 *)(iVar2 + 4) = 2;
    }
    FUN_801a64b4(param_1,uVar1);
    *(undefined1 *)(param_1 + 0x19) = 3;
  }
  return;
}

/* 801a1834 FUN_801a1834 - 200 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a1834(int param_1)

{
  undefined4 uVar1;

  if ((*(char *)(*(int *)(param_1 + 0x24) + 1) != '\x01') || (DAT_80347508 == 0)) {
    FUN_801a47d8();
    if (((*(char **)(param_1 + 0x24))[1] == '\x01') && (**(char **)(param_1 + 0x24) == '\0')) {
      FUN_80227068(0);
    }
    FUN_801a69dc();
    if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
      if (0x3b < *(ushort *)(*(int *)(param_1 + 0x24) + 0x10)) {
        FUN_801a686c(param_1);
      }
      FUN_801a68c4(param_1);
    }
    uVar1 = FUN_801a4af4(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x208) = uVar1;
    FUN_801c09a4();
    FUN_801cbc30();
    FUN_801cbbd8();
    FUN_801cbb9c(0x4020000000000000);
    *(undefined1 *)(param_1 + 0x19) = 2;
  }
  return;
}

/* 801a18fc FUN_801a18fc - 92 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a18fc(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x01') {
    FUN_801cbbac(0x4020000000000000);
  }
  else {
    FUN_801c5398();
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xff;
  }
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}

/* 801a1958 FUN_801a1958 - 576 bytes, called from 1 place: FUN_801a038c */
void FUN_801a1958(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_801c09f8(0,4);
  if (iVar1 == 0) {
    iVar1 = FUN_801c09f8(0,5);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x24);
      if (*(char *)(iVar1 + 5) == '\x02') {
        if (*(char *)(iVar1 + 6) != '\x04') {
          iVar4 = 0;
          *(char *)(iVar1 + 6) = *(char *)(iVar1 + 6) + '\x01';
          iVar1 = 0;
          do {
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x228) + 0x28);
            FUN_801c37d4((double)(*(float *)(iVar2 + 8) - 110.0),iVar2,6,0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x228) + 0x28),
                         0xf,0);
            iVar4 = iVar4 + 1;
            iVar1 = iVar1 + 4;
          } while (iVar4 < 7);
          FUN_801c0944(4);
          *(undefined1 *)(param_1 + 0x19) = param_2;
        }
      }
      else {
        FUN_801c0944(4);
        *(char *)(*(int *)(param_1 + 0x24) + 5) = *(char *)(*(int *)(param_1 + 0x24) + 5) + '\x01';
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(char *)(iVar1 + 5) == '\0') {
      if (*(char *)(iVar1 + 6) != '\0') {
        iVar4 = 0;
        *(char *)(iVar1 + 6) = *(char *)(iVar1 + 6) + -1;
        iVar1 = 0;
        do {
          iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x228) + 0x28);
          FUN_801c37d4((double)(*(float *)(iVar2 + 8) + 110.0),iVar2,6,0xffffffff);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x228) + 0x28),
                       0xf,0);
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + 4;
        } while (iVar4 < 7);
        FUN_801c0944(4);
        *(undefined1 *)(param_1 + 0x19) = param_2;
      }
    }
    else {
      FUN_801c0944(4);
      *(char *)(*(int *)(param_1 + 0x24) + 5) = *(char *)(*(int *)(param_1 + 0x24) + 5) + -1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(char *)(iVar1 + 7) = *(char *)(iVar1 + 5) + *(char *)(iVar1 + 6);
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(char *)(iVar1 + 1) != '\x01') {
    uVar3 = 5;
    goto LAB_801a1b68;
  }
  iVar1 = *(int *)(iVar1 + (uint)*(byte *)(iVar1 + 7) * 0x2c + 0x20);
  if (iVar1 != 3) {
    if (iVar1 < 3) {
      if (1 < iVar1) {
LAB_801a1b54:
        uVar3 = 0xd;
        goto LAB_801a1b68;
      }
    }
    else if (iVar1 < 5) goto LAB_801a1b54;
  }
  uVar3 = 0xc;
LAB_801a1b68:
  FUN_801a64b4(param_1,uVar3);
  return;
}

/* 801a1b98 FUN_801a1b98 - 540 bytes, called from 4 places: FUN_8019ee4c, FUN_8019f930, FUN_801a0c3c */
void FUN_801a1b98(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;

  iVar2 = 4 - (uint)*(byte *)(*(int *)(param_1 + 0x24) + 6);
  if (param_2 == '\0') {
    pbVar7 = &DAT_802b494c;
    iVar4 = 0;
    puVar6 = (undefined4 *)(&DAT_802b4920 + iVar2 * 4);
    do {
      if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) == 0) {
        uVar3 = FUN_801a53d4(param_1,pbVar7[1]);
        uVar1 = *puVar6;
        iVar2 = (uint)*pbVar7 * 4 + 0x20c;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2) = uVar3;
        *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar2) + 0x28) + 0x10) = uVar1;
        *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar2) + 0x28) + 8) = uVar1;
      }
      FUN_801c377c(0x4075000000000000,
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28),6,4);
      FUN_801c3618(*(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28),0xf,
                   pbVar7[2]);
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
      pbVar7 = pbVar7 + 6;
    } while (iVar4 < 7);
  }
  else {
    pbVar7 = &DAT_802b494c;
    uVar5 = 0;
    puVar6 = (undefined4 *)(&DAT_802b4920 + iVar2 * 4);
    do {
      if (uVar5 != *(byte *)(*(int *)(param_1 + 0x24) + 7)) {
        if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) == 0) {
          uVar3 = FUN_801a53d4(param_1,pbVar7[1]);
          uVar1 = *puVar6;
          iVar2 = (uint)*pbVar7 * 4 + 0x20c;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2) = uVar3;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar2) + 0x28) + 0x10) =
               uVar1;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar2) + 0x28) + 8) = uVar1;
        }
        FUN_801c377c(0x4075000000000000,
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x24) + (uint)*pbVar7 * 4 + 0x20c) + 0x28),0xf,
                     pbVar7[4]);
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 1;
      pbVar7 = pbVar7 + 6;
    } while ((int)uVar5 < 7);
  }
  return;
}

/* 801a1db4 FUN_801a1db4 - 520 bytes, called from 1 place: FUN_801a0c3c */
void FUN_801a1db4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  ushort local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;

  iVar4 = 0;
  iVar3 = 0;
  iVar2 = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 7) = 0;
  local_14 = (ushort)(byte)local_14;
  local_18 = 0;
  local_1c = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x24) + iVar4;
    if (*(int *)(iVar1 + 0x20) == 1) {
      local_28 = *(undefined4 *)(iVar1 + 0x32);
      local_24 = *(undefined4 *)(iVar1 + 0x36);
      local_20 = local_20 & 0xff;
      iVar1 = FUN_8000743c(&local_28,&local_1c);
      if (-1 < iVar1) {
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        iVar2 = iVar3;
      }
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x2c;
  } while (iVar3 < 7);
  switch(iVar2) {
  default:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
    break;
  case 1:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
    break;
  case 2:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 2;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
    break;
  case 3:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 3;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
    break;
  case 4:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 0;
    break;
  case 5:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 1;
    break;
  case 6:
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 6) = 4;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 5) = 2;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  *(char *)(iVar2 + 7) = *(char *)(iVar2 + 6) + *(char *)(iVar2 + 5);
  return;
}

/* 801a1fbc FUN_801a1fbc - 240 bytes, called from 1 place: FUN_801a038c
 *   Uses: offset_table_get.
 */
void FUN_801a1fbc(int param_1)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;

  local_20 = 0x3f800000;
  local_34 = DAT_803082dc;
  local_1c = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 1;
  if (*(char *)(*(int *)(param_1 + 0x24) + 6) != '\0') {
    local_38 = offset_table_get(DAT_803082e4,0xf);
    local_2c = 0x43f00000;
    local_28 = 0x42200000;
    local_24 = 0xc5898000;
    local_e = 1;
    FUN_801c47e4(&local_38);
  }
  if (*(char *)(*(int *)(param_1 + 0x24) + 6) != '\x04') {
    local_38 = offset_table_get(DAT_803082e4,0x10);
    local_2c = 0x43f00000;
    local_28 = 0x43b40000;
    local_24 = 0xc5897f33;
    local_e = 1;
    FUN_801c47e4(&local_38);
  }
  return;
}

/* 801a20ac FUN_801a20ac - 332 bytes, called from 1 place: FUN_801a11b0 */
void FUN_801a20ac(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;

  bVar2 = false;
  bVar1 = false;
  iVar3 = *(int *)(param_1 + 0x24);
  if (*(char *)(iVar3 + 4) == '\x02') {
    bVar1 = *(int *)(iVar3 + 0x260) != 1;
    if (bVar1) {
      *(undefined1 *)(iVar3 + 4) = 1;
    }
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x25c) != 1) {
      bVar2 = true;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 4) = 0;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x25c) == 1) {
      if (*(int *)(iVar3 + 0x260) != 1) {
        *(undefined1 *)(iVar3 + 4) = 1;
      }
    }
    else {
      bVar2 = true;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar3 + 0x260) == 1) {
      if (*(int *)(iVar3 + 0x25c) != 1) {
        *(undefined1 *)(iVar3 + 4) = 0;
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar2) {
    uVar4 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 4) == '\0') {
      uVar4 = 0x15;
    }
  }
  else {
    uVar4 = 0x14;
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),uVar4,0);
  if (bVar1) {
    uVar4 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 4) == '\x01') {
      uVar4 = 0x15;
    }
  }
  else {
    uVar4 = 0x14;
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),uVar4,0);
  return;
}

/* 801a21f8 FUN_801a21f8 - 268 bytes, called from 1 place: FUN_80123cbc */
int FUN_801a21f8(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  DAT_803473c4 = 0;
  iVar1 = FUN_802267ac(param_1,FUN_8019e248);
  uVar2 = FUN_801e1a74(1,0x270);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  *(undefined1 *)(*(int *)(iVar1 + 0x24) + 1) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x18) = 0x3f800000;
  *(undefined2 *)(*(int *)(iVar1 + 0x24) + 0x10) = param_2;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x20c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x210) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x214) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x218) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x21c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x220) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x224) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x228) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x22c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x230) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x234) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x238) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x23c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x240) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x244) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x248) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  return iVar1;
}

/* 801a2304 FUN_801a2304 - 288 bytes, called from 1 place: FUN_801d8b94 */
int FUN_801a2304(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;

  DAT_803473c4 = 0;
  if (DAT_80347568 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_802267ac(param_1,FUN_8019e248);
    uVar2 = FUN_801e1a74(1,0x270);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    *(undefined1 *)(*(int *)(iVar1 + 0x24) + 1) = 1;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x18) = 0x3f800000;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x20c) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x210) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x214) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x218) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x21c) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x220) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x224) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x228) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x22c) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x230) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x234) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x238) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x23c) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x240) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x244) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x248) = 0;
    *(undefined1 *)(*(int *)(iVar1 + 0x24) + 10) = 0;
    **(undefined1 **)(iVar1 + 0x24) = param_2;
  }
  return iVar1;
}

/* 801a2424 FUN_801a2424 - 220 bytes, called from 1 place: FUN_801a3b30 */
void FUN_801a2424(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = (&PTR_s_Valuan_Battle_Ship_802b9428)[param_2];
  iVar1 = FUN_8025f1d8(pcVar3);
  if (iVar1 < param_4 + -4) {
    FUN_8025cb24(param_3,"#%d %s",param_1,pcVar3);
  }
  else {
    *param_3 = 0x23;
    iVar1 = param_4 + -8;
    param_3[1] = (char)param_1 + '0';
    pcVar2 = param_3 + 3;
    param_3[2] = 0x20;
    if (3 < param_4 + -5) {
      do {
        if (*pcVar3 == '\0') break;
        *pcVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar2 = pcVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    *pcVar2 = '\0';
  }
  return;
}

/* 801a2500 FUN_801a2500 - 368 bytes, called from 3 places: FUN_801a2d60, FUN_801a3b30, FUN_801a4070
 *   Uses: mem_alloc, memFree.
 */
undefined4 FUN_801a2500(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_28 [20];

  if ((&DAT_8034718c)[param_1] == 0) {
    uVar1 = mem_alloc(0xa000);
    (&DAT_8034718c)[param_1] = uVar1;
  }
  pcVar4 = FUN_801a2c58;
  if (param_1 == 0) {
    pcVar4 = FUN_801a2cc4;
  }
  FUN_80248dcc(param_1,(&DAT_8034718c)[param_1],pcVar4,0);
  do {
    FUN_801dc214();
    iVar2 = FUN_80245960(param_1);
  } while (iVar2 == -1);
  if ((iVar2 == 0) || ((iVar2 < 0 && (iVar2 == -6)))) {
    FUN_802480ac(param_1,auStack_28,0);
    do {
      FUN_801dc214();
      iVar2 = FUN_80245960(param_1);
    } while (iVar2 == -1);
    if (iVar2 == 0) {
      (&DAT_80347184)[param_1] = 1;
      uVar1 = 1;
    }
    else {
      if ((&DAT_8034718c)[param_1] != 0) {
        FUN_801dc214();
        iVar3 = FUN_80249008(param_1);
        if ((iVar3 == 0) || (iVar3 == -3)) {
          memFree((&DAT_8034718c)[param_1]);
          (&DAT_8034718c)[param_1] = 0;
        }
      }
      uVar1 = 0;
    }
  }
  else {
    if ((&DAT_8034718c)[param_1] != 0) {
      FUN_801dc214();
      iVar3 = FUN_80249008(param_1);
      if ((iVar3 == 0) || (iVar3 == -3)) {
        memFree((&DAT_8034718c)[param_1]);
        (&DAT_8034718c)[param_1] = 0;
      }
    }
    uVar1 = 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  return uVar1;
}

/* 801a2670 FUN_801a2670 - 556 bytes, called from 2 places: FUN_8019e650, FUN_8022b258
 *   Uses: mem_alloc, memFree.
 */
undefined4 FUN_801a2670(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if (DAT_80347180 == 1) {
    iVar2 = FUN_80249850(param_1,FUN_801a28a8);
    if ((iVar2 == 0) || (iVar2 == -1)) {
      DAT_80347180 = 2;
      return 0;
    }
    if ((&DAT_8034718c)[param_1] != 0) {
      FUN_801dc214();
      iVar3 = FUN_80249008(param_1);
      if ((iVar3 == 0) || (iVar3 == -3)) {
        memFree((&DAT_8034718c)[param_1]);
        (&DAT_8034718c)[param_1] = 0;
      }
    }
    *param_2 = iVar2;
    return 1;
  }
  if (DAT_80347180 < 1) {
    if (-1 < DAT_80347180) {
      if ((&DAT_8034718c)[param_1] == 0) {
        uVar1 = mem_alloc(0xa000);
        (&DAT_8034718c)[param_1] = uVar1;
      }
      pcVar4 = FUN_801a2c58;
      if (param_1 == 0) {
        pcVar4 = FUN_801a2cc4;
      }
      FUN_80248dcc(param_1,(&DAT_8034718c)[param_1],pcVar4,0);
      do {
        FUN_801dc214();
        iVar2 = FUN_80245960(param_1);
      } while (iVar2 == -1);
      if (iVar2 == -6) {
        DAT_80347180 = 1;
        return 0;
      }
      if (iVar2 < -6) {
        if (iVar2 == -0xd) {
          DAT_80347180 = 1;
          return 0;
        }
      }
      else if (iVar2 == 0) {
        DAT_80347180 = 1;
        return 0;
      }
      *param_2 = iVar2;
      return 1;
    }
  }
  else if (DAT_80347180 < 3) {
    iVar2 = FUN_80245960();
    if (iVar2 == -1) {
      return 0;
    }
    if (iVar2 == 0) {
      if ((&DAT_8034718c)[param_1] != 0) {
        FUN_801dc214();
        iVar2 = FUN_80249008(param_1);
        if ((iVar2 == 0) || (iVar2 == -3)) {
          memFree((&DAT_8034718c)[param_1]);
          (&DAT_8034718c)[param_1] = 0;
        }
      }
      *param_2 = 0;
      return 1;
    }
    if ((&DAT_8034718c)[param_1] != 0) {
      FUN_801dc214();
      iVar3 = FUN_80249008(param_1);
      if ((iVar3 == 0) || (iVar3 == -3)) {
        memFree((&DAT_8034718c)[param_1]);
        (&DAT_8034718c)[param_1] = 0;
      }
    }
    *param_2 = iVar2;
    return 1;
  }
  *param_2 = -0x80;
  return 1;
}

/* 801a289c FUN_801a289c - 12 bytes, called from 2 places: FUN_8019e6f8, FUN_8022b318 */
void FUN_801a289c(void)

{
  DAT_80347180 = 0;
  return;
}

/* 801a28a8 FUN_801a28a8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801a28a8(void)

{
  return;
}

/* 801a28ac FUN_801a28ac - 72 bytes, called from 18 places: FUN_8019e6f8, FUN_8019e96c, FUN_8019ead4, FUN_8019ee4c, FUN_8019f930, ... */
void FUN_801a28ac(undefined4 param_1)

{
  int iVar1;

  FUN_801dc214();
  do {
    iVar1 = FUN_80248708(param_1,0,0);
  } while (iVar1 == -1);
  FUN_801a6a04();
  return;
}

/* 801a28f4 FUN_801a28f4 - 732 bytes, called from 5 places: FUN_8022b128, FUN_8022b318, FUN_8022b4d8, FUN_8022b6f4, FUN_8022b808
 *   Uses: mem_alloc, memFree.
 */
int FUN_801a28f4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int local_48;
  int local_44;
  int local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34 [5];

  piVar10 = local_34;
  uVar5 = 0;
  uVar6 = 0;
  piVar9 = &DAT_80347170;
  puVar8 = &DAT_8034718c;
  do {
    *piVar10 = 0;
    uVar7 = 1 << (uVar6 & 0x3f);
    FUN_801dc214();
    do {
      iVar1 = FUN_80248708(uVar6,auStack_38,auStack_3c);
    } while (iVar1 == -1);
    if (iVar1 == 0) {
      if ((DAT_80347178 & uVar7) == 0) {
        uVar2 = mem_alloc(0xa000);
        *puVar8 = uVar2;
        pcVar4 = FUN_801a2c58;
        if (uVar6 == 0) {
          pcVar4 = FUN_801a2cc4;
        }
        FUN_80248dcc(uVar6,*puVar8,pcVar4,0);
        do {
          FUN_801dc214();
          iVar1 = FUN_80245960(uVar6);
        } while (iVar1 == -1);
        if (iVar1 == 0) {
          uVar5 = uVar5 | uVar7;
        }
        else if ((iVar1 == -6) || (iVar1 == -0xd)) {
          uVar5 = uVar5 | uVar7;
          *piVar10 = 2;
        }
        else {
          iVar3 = FUN_801a6a04();
          *piVar10 = iVar3;
        }
        if ((iVar1 == 0) || (iVar1 == -6)) {
          FUN_802480ac(uVar6,&local_40,0);
          do {
            FUN_801dc214();
            iVar1 = FUN_80245960(uVar6);
          } while (iVar1 == -1);
          if ((local_40 != 0) && (iVar1 == 0)) {
            *piVar10 = 0;
          }
          if (iVar1 == 0) {
            do {
              iVar1 = FUN_80245990(uVar6,&local_48,&local_44);
            } while (iVar1 == -1);
            if (iVar1 == 0) {
              if (local_44 < 1) {
                iVar1 = 0;
              }
              else {
                iVar1 = local_48 / 0x6000 + (local_48 >> 0x1f);
                iVar1 = iVar1 - (iVar1 >> 0x1f);
                if (7 < iVar1) {
                  iVar1 = 7;
                }
              }
            }
            else {
              iVar1 = 0;
            }
            iVar3 = FUN_801a37d8(uVar6);
            if (iVar1 == 0) {
              if (iVar3 == 0) {
                *piVar10 = 6;
              }
              else {
                *piVar10 = 7;
              }
            }
          }
          else {
            iVar1 = FUN_801a6a04();
            *piVar10 = iVar1;
          }
        }
        if ((uVar5 & uVar7) != 0) {
          FUN_801dc214();
          FUN_80249008(uVar6);
        }
        memFree(*puVar8);
        iVar1 = *piVar10;
        *puVar8 = 0;
        *piVar9 = iVar1;
        DAT_80347178 = DAT_80347178 | uVar7;
      }
      else {
        *piVar10 = *piVar9;
      }
    }
    else if (iVar1 == -2) {
      *piVar10 = 5;
      DAT_80347178 = DAT_80347178 | uVar7;
    }
    else if ((iVar1 < -2) && (-4 < iVar1)) {
      *piVar10 = 1;
      DAT_80347178 = DAT_80347178 & ~uVar7;
    }
    else {
      *piVar10 = *piVar9;
    }
    uVar6 = uVar6 + 1;
    piVar9 = piVar9 + 1;
    puVar8 = puVar8 + 1;
    piVar10 = piVar10 + 1;
  } while ((int)uVar6 < 2);
  *param_1 = 0;
  if ((local_34[0] == 0) || (local_34[1] == 0)) {
    iVar1 = FUN_801a2c18(0);
    return iVar1;
  }
  iVar1 = local_34[0];
  if (local_34[0] == 4) {
    if (local_34[1] != 1) {
      *param_1 = 1;
      iVar1 = FUN_801a2c18(local_34[1]);
      return iVar1;
    }
  }
  else {
    if (local_34[1] == 4) {
      if (local_34[0] == 1) {
        *param_1 = 1;
        iVar1 = FUN_801a2c18(4);
        return iVar1;
      }
      iVar1 = FUN_801a2c18();
      return iVar1;
    }
    if (local_34[0] != 1) {
      iVar1 = FUN_801a2c18();
      return iVar1;
    }
    if (local_34[1] != 1) {
      *param_1 = 1;
      iVar1 = local_34[1];
    }
  }
  DAT_80347170 = local_34[0];
  DAT_80347174 = local_34[1];
  return iVar1;
}

/* 801a2bd0 thunk_FUN_801a2c18 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_801a2c18(void)

{
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;

  DAT_80347170 = in_stack_0000001c;
  DAT_80347174 = in_stack_00000020;
  return;
}

/* 801a2c18 FUN_801a2c18 - 40 bytes, called from 5 places: FUN_801a28f4 */
void FUN_801a2c18(void)

{
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;

  DAT_80347170 = in_stack_0000001c;
  DAT_80347174 = in_stack_00000020;
  return;
}

/* 801a2c40 FUN_801a2c40 - 24 bytes, called from 2 places: FUN_8022b128, FUN_8022b808 */
void FUN_801a2c40(void)

{
  DAT_80347178 = 0;
  DAT_80347170 = 1;
  return;
}

/* 801a2c58 FUN_801a2c58 - 108 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFree.
 */
void FUN_801a2c58(void)

{
  int iVar1;

  if (DAT_80347190 != 0) {
    FUN_801dc214();
    iVar1 = FUN_80249008(1);
    if ((iVar1 == 0) || (iVar1 == -3)) {
      memFree(DAT_80347190);
      DAT_80347190 = 0;
    }
  }
  DAT_80347188 = 0;
  return;
}

/* 801a2cc4 FUN_801a2cc4 - 92 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFree.
 */
void FUN_801a2cc4(void)

{
  int iVar1;

  if (DAT_8034718c != 0) {
    FUN_801dc214();
    iVar1 = FUN_80249008(0);
    if ((iVar1 == 0) || (iVar1 == -3)) {
      memFree(DAT_8034718c);
      DAT_8034718c = 0;
    }
  }
  DAT_80347184 = 0;
  return;
}

/* 801a2d20 FUN_801a2d20 - 64 bytes, called from 1 place: FUN_8019f44c */
void FUN_801a2d20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(float *)(*(int *)(param_1 + 0x24) + 0x1c) =
       (float)((double)CONCAT44(0x43300000,param_2) - 4503599627370496.0) /
       (float)((double)CONCAT44(0x43300000,param_3) - 4503599627370496.0);
  return;
}

/* 801a2d60 FUN_801a2d60 - 1756 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "SA_LEGENDS", "EA_LEGEND v1.01"
 *   Uses: strcpy_, mem_alloc, strcmp_, memcpy_, memFree.
 */
void FUN_801a2d60(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [44];

  iVar14 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
  iVar15 = *(int *)(iVar14 + 0x24);
  iVar13 = iVar9 * 4 + 0x25c;
  if ((*(char *)(param_1 + 0x19) == -1) && ((&DAT_80347184)[iVar9] == 0)) {
    *(undefined4 *)(iVar15 + iVar13) = 1;
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  bVar7 = *(byte *)(param_1 + 0x19);
  if (bVar7 == 4) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
    if ((&DAT_8034718c)[iVar9] != 0) {
      FUN_801dc214();
      iVar13 = FUN_80249008(iVar9);
      if ((iVar13 == 0) || (iVar13 == -3)) {
        memFree((&DAT_8034718c)[iVar9]);
        (&DAT_8034718c)[iVar9] = 0;
      }
    }
    *(undefined4 *)(*(int *)(iVar14 + 0x24) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc);
    *(undefined4 *)(*(int *)(iVar14 + 0x24) + 0x250) = 1;
    DAT_803475d0 = 0;
LAB_801a33c0:
    if (*(int *)(param_1 + 0x28) != 0) {
      memFree();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  else {
    if (bVar7 < 4) {
      if (bVar7 == 1) {
        FUN_8025cb24(auStack_48,".%03d",*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x14));
        strcpy_(&DAT_80308178,"SA_LEGENDS");
        FUN_8025f0b0(&DAT_80308178,auStack_48);
        local_4c = FUN_801a388c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10),&DAT_80308178,
                                &local_50);
        if (local_4c == 0) {
          if (local_50 == 0) {
            *(int *)(*(int *)(param_1 + 0x24) + 0xc) = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 1;
            *(undefined1 *)(param_1 + 0x19) = 2;
          }
          else {
            *(undefined4 *)
             (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
             0x20) = 2;
            *(int *)(*(int *)(param_1 + 0x24) + 0xc) = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 1;
LAB_801a3014:
            *(char *)(*(int *)(param_1 + 0x24) + 0x14) =
                 *(char *)(*(int *)(param_1 + 0x24) + 0x14) + '\x01';
            *(short *)(*(int *)(param_1 + 0x24) + 0x16) =
                 *(short *)(*(int *)(param_1 + 0x24) + 0x16) + 1;
            iVar9 = *(int *)(param_1 + 0x24);
            if (*(byte *)(iVar9 + 0x15) <= *(byte *)(iVar9 + 0x14)) {
              *(undefined1 *)(iVar9 + 0x1a) = 0;
              *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1b) = 0;
              *(undefined1 *)(param_1 + 0x19) = 4;
            }
          }
        }
        else {
          if (local_4c == -4) {
            iVar9 = *(int *)(param_1 + 0x24);
            if (*(int *)(iVar9 + 8) < 1) {
              *(undefined4 *)(*(int *)(iVar14 + 0x24) + (uint)*(byte *)(iVar9 + 0x14) * 0x2c + 0x20)
                   = 3;
            }
            else {
              *(undefined4 *)(*(int *)(iVar14 + 0x24) + (uint)*(byte *)(iVar9 + 0x14) * 0x2c + 0x20)
                   = 0;
              *(int *)(*(int *)(param_1 + 0x24) + 0xc) =
                   *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 1;
              *(int *)(*(int *)(param_1 + 0x24) + 8) = *(int *)(*(int *)(param_1 + 0x24) + 8) + -1;
            }
            goto LAB_801a3014;
          }
          uVar10 = FUN_801a6a04();
          *(undefined4 *)(iVar15 + iVar13) = uVar10;
          *(undefined1 *)(param_1 + 0x19) = 4;
        }
      }
      else {
        if (bVar7 == 0) goto LAB_801a2e04;
        if (2 < bVar7) {
          iVar9 = *(int *)(param_1 + 0x28);
          puVar16 = (uint *)(iVar9 + 0x1440);
          if (puVar16 == (uint *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 0;
            iVar13 = 0x1c9;
            puVar12 = puVar16;
            do {
              uVar8 = *puVar12;
              puVar1 = puVar12 + 1;
              puVar2 = puVar12 + 2;
              puVar3 = puVar12 + 3;
              puVar4 = puVar12 + 4;
              puVar5 = puVar12 + 5;
              puVar6 = puVar12 + 6;
              puVar12 = puVar12 + 7;
              uVar11 = uVar11 ^ uVar8 ^ *puVar1 ^ *puVar2 ^ *puVar3 ^ *puVar4 ^ *puVar5 ^ *puVar6;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
          if (*(uint *)(iVar9 + 0x463c) == uVar11) {
            iVar13 = strcmp_(puVar16,s_EA_LEGEND_v1_01_802ebdd0);
            if (iVar13 == 0) {
              *(undefined4 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x20) = 1;
              *(undefined2 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x24) = *(undefined2 *)(iVar9 + 0x462a);
              *(undefined2 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x26) = *(undefined2 *)(iVar9 + 0x4628);
              *(undefined4 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x28) = *(undefined4 *)(iVar9 + 0x462c);
              *(short *)(*(int *)(iVar14 + 0x24) +
                         (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c + 0x2c) =
                   (short)*(char *)(iVar9 + 0x145b);
              *(undefined1 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x2e) = *(undefined1 *)(iVar9 + 0x1778);
              *(undefined1 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x2f) = *(undefined1 *)(iVar9 + 0x1779);
              *(undefined1 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x30) = *(undefined1 *)(iVar9 + 0x177a);
              *(undefined1 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x31) = *(undefined1 *)(iVar9 + 0x177b);
              memcpy_(*(int *)(iVar14 + 0x24) +
                           (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c + 0x32,
                           iVar9 + 0x4632,8);
            }
            else {
              *(undefined4 *)
               (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
               0x20) = 4;
            }
          }
          else {
            *(undefined4 *)
             (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c +
             0x20) = 2;
          }
          memFree(*(undefined4 *)(param_1 + 0x28));
          *(undefined4 *)(param_1 + 0x28) = 0;
          *(undefined1 *)(param_1 + 0x19) = 1;
          goto LAB_801a3014;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 3;
        *(undefined4 *)
         (*(int *)(iVar14 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x14) * 0x2c + 0x20)
             = 1;
        uVar10 = mem_alloc(0x6000);
        *(undefined4 *)(param_1 + 0x28) = uVar10;
        do {
          local_4c = FUN_80249b18(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10),&DAT_80308178,
                                  auStack_40);
        } while (local_4c == -1);
        if (local_4c == 0) {
          do {
            local_4c = FUN_8024a46c(auStack_40,*(undefined4 *)(param_1 + 0x28),
                                    *(int *)(*(int *)(param_1 + 0x24) + 4) << 0xd,0);
          } while (local_4c == -1);
          FUN_80249c90(auStack_40);
        }
        if (local_4c == 0) {
          *(undefined1 *)(param_1 + 0x19) = 3;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
          *(undefined4 *)(*(int *)(iVar14 + 0x24) + 0x14) = 0;
          *(undefined1 *)(param_1 + 0x19) = 4;
          *(undefined4 *)(iVar15 + iVar13) = 1;
        }
      }
    }
    else {
      if (bVar7 == 0xff) goto LAB_801a33c0;
      if ((bVar7 == 0xff) || (bVar7 < 0xfe)) goto LAB_801a33e8;
LAB_801a2e04:
      DAT_803475d0 = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x14) = 0;
      iVar9 = FUN_801a2500(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10),&local_4c);
      if (iVar9 == 0) {
        uVar10 = FUN_801a6a04(local_4c);
        *(undefined4 *)(iVar15 + iVar13) = uVar10;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
        *(undefined1 *)(param_1 + 0x19) = 4;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
        *(undefined4 *)(*(int *)(iVar14 + 0x24) + 0x14) = 0;
        uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10);
        do {
          iVar9 = FUN_80245990(uVar10,&local_58,&local_54);
        } while (iVar9 == -1);
        if (iVar9 == 0) {
          if (local_54 < 1) {
            iVar9 = 0;
          }
          else {
            iVar9 = local_58 / 0x6000 + (local_58 >> 0x1f);
            iVar9 = iVar9 - (iVar9 >> 0x1f);
            if (7 < iVar9) {
              iVar9 = 7;
            }
          }
        }
        else {
          iVar9 = 0;
        }
        *(int *)(*(int *)(param_1 + 0x24) + 8) = iVar9;
        *(undefined4 *)(iVar15 + iVar13) = 0;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
    }
LAB_801a33e8:
    *(float *)(*(int *)(iVar14 + 0x24) + 0x1c) =
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(param_1 + 0x24) + 0x16)) -
                4503599627370496.0) /
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(param_1 + 0x24) + 0x18)) -
                4503599627370496.0);
  }
  return;
}

/* 801a343c FUN_801a343c - 212 bytes, called from 1 place: FUN_801a0e7c
 *   Uses: mem_alloc.
 */
int FUN_801a343c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a2d60);
  uVar2 = mem_alloc(0x24);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(uint *)(*(int *)(iVar1 + 0x24) + 0x10) = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
  *(undefined1 *)(*(int *)(iVar1 + 0x24) + 0x15) = 7;
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x12) = 7;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0xc) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x250) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x24) + 0x16) = 0;
  if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
    *(ushort *)(*(int *)(iVar1 + 0x24) + 0x18) = *(byte *)(*(int *)(iVar1 + 0x24) + 0x15) + 1;
  }
  else {
    *(ushort *)(*(int *)(iVar1 + 0x24) + 0x18) = *(byte *)(*(int *)(iVar1 + 0x24) + 0x15) + 3;
  }
  return iVar1;
}

/* 801a3510 FUN_801a3510 - 540 bytes, called from 3 places: FUN_801d8f18, FUN_801d91f4, FUN_80228a20
 *   Uses: memFree, mem_alloc.
 */
undefined4 FUN_801a3510(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;

  pbVar8 = &DAT_8034717c;
  bVar2 = true;
  iVar6 = 0;
  uVar5 = 0;
  piVar7 = &DAT_8034718c;
  while (bVar2) {
    iVar3 = FUN_80248708(iVar6,0,0);
    if (iVar3 == -1) {
      *pbVar8 = *pbVar8 | 0x20;
    }
    else if (iVar3 == 0) {
      bVar1 = *pbVar8;
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 8) == 0) {
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 0x10) == 0) {
              pcVar4 = FUN_801a2c58;
              if (iVar6 == 0) {
                pcVar4 = FUN_801a2cc4;
              }
              if (*piVar7 == 0) {
                iVar3 = mem_alloc(0xa000);
                *piVar7 = iVar3;
              }
              FUN_80248dcc(iVar6,*piVar7,pcVar4,0);
              *pbVar8 = *pbVar8 | 0x24;
            }
          }
          else {
            iVar3 = FUN_80245960(iVar6);
            if (iVar3 == 0) {
              *pbVar8 = *pbVar8 & 0xfb;
              *pbVar8 = *pbVar8 | 8;
            }
            else if (iVar3 != -1) {
              *pbVar8 = *pbVar8 | 0x10;
              *pbVar8 = *pbVar8 | 1;
              *pbVar8 = *pbVar8 & 0xdf;
            }
          }
        }
        else {
          iVar3 = FUN_801a37d8(iVar6);
          if (iVar3 != 0) {
            *pbVar8 = *pbVar8 | 2;
          }
          FUN_801dc214();
          FUN_80249008(iVar6);
          if (*piVar7 != 0) {
            memFree();
            *piVar7 = 0;
          }
          *pbVar8 = *pbVar8 | 1;
          *pbVar8 = *pbVar8 & 0xdf;
        }
      }
      else {
        *pbVar8 = bVar1 & 0xdf;
        if ((*pbVar8 & 2) != 0) {
          uVar5 = 1;
        }
      }
    }
    else {
      *pbVar8 = 0;
    }
    if (iVar6 == 0) {
      if ((*pbVar8 & 0x20) != 0) {
        bVar2 = false;
        if (((DAT_8034717d & 1) != 0) && ((DAT_8034717d & 2) != 0)) {
          uVar5 = 1;
        }
      }
    }
    else {
      bVar2 = false;
    }
    pbVar8 = pbVar8 + 1;
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + 1;
  }
  return uVar5;
}

/* 801a372c FUN_801a372c - 152 bytes, called from 2 places: FUN_8022a2e4, FUN_8022a5d0
 *   Uses: memFree.
 */
void FUN_801a372c(void)

{
  int iVar1;

  if (DAT_8034718c != 0) {
    FUN_801dc214();
    iVar1 = FUN_80249008(0);
    if ((iVar1 == 0) || (iVar1 == -3)) {
      memFree(DAT_8034718c);
      DAT_8034718c = 0;
    }
  }
  if (DAT_80347190 != 0) {
    FUN_801dc214();
    iVar1 = FUN_80249008(1);
    if ((iVar1 == 0) || (iVar1 == -3)) {
      memFree(DAT_80347190);
      DAT_80347190 = 0;
    }
  }
  return;
}

/* 801a37c4 FUN_801a37c4 - 20 bytes, called from 1 place: FUN_80229e54 */
void FUN_801a37c4(void)

{
  DAT_8034717d = 0;
  DAT_8034717c = 0;
  return;
}

/* 801a37d8 FUN_801a37d8 - 180 bytes, called from 2 places: FUN_801a28f4, FUN_801a3510
 *   Text it uses: "SA_LEGENDS"
 *   Uses: strcpy_.
 */
undefined4 FUN_801a37d8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [44];

  uVar4 = 0;
  uVar3 = 0;
  bVar1 = false;
  while (((int)uVar4 < 7 && (!bVar1))) {
    FUN_8025cb24(auStack_48,".%03d",uVar4 & 0xffff);
    strcpy_(auStack_40,"SA_LEGENDS");
    FUN_8025f0b0(auStack_40,auStack_48);
    iVar2 = FUN_801a388c(param_1,auStack_40,0);
    if (iVar2 == 0) {
      bVar1 = true;
      uVar3 = 1;
    }
    else if (iVar2 != -4) {
      bVar1 = true;
    }
    uVar4 = uVar4 + 1;
  }
  return uVar3;
}

/* 801a388c FUN_801a388c - 296 bytes, called from 2 places: FUN_801a2d60, FUN_801a37d8 */
int FUN_801a388c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  bVar1 = true;
  iVar3 = -4;
  do {
    if ((0x7e < iVar4) || (!bVar1)) {
      return iVar3;
    }
    do {
      FUN_801dc214();
      iVar2 = FUN_8024ab94(param_1,iVar4,&DAT_803080f8);
    } while (iVar2 == -1);
    if (iVar2 != -4) {
      if (iVar2 < -4) {
        if (iVar2 != -10) {
LAB_801a3980:
          bVar1 = false;
          iVar3 = iVar2;
        }
      }
      else {
        if (iVar2 != 0) goto LAB_801a3980;
        if (((DAT_80308120 == 0x47454145) && (DAT_80308124 == 0x3850)) &&
           (iVar2 = FUN_8025ed74(&DAT_803080f8,param_2), iVar2 != 0)) {
          if (param_3 != (uint *)0x0) {
            iVar3 = 0;
            if ((DAT_80308128 == -1) || (DAT_80308130 == -1)) {
              iVar3 = 1;
            }
            *param_3 = (uint)-iVar3 >> 0x1f;
          }
          iVar3 = 0;
          bVar1 = false;
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

/* 801a39b4 FUN_801a39b4 - 92 bytes, called from 1 place: FUN_8019f930
 *   Text it uses: "SA_LEGENDS"
 *   Uses: strcpy_.
 */
void FUN_801a39b4(undefined2 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [20];

  FUN_8025cb24(auStack_18,".%03d",param_1);
  strcpy_(param_2,"SA_LEGENDS");
  FUN_8025f0b0(param_2,auStack_18);
  return;
}

/* 801a3a10 FUN_801a3a10 - 288 bytes, called from 1 place: FUN_8019f44c
 *   Uses: memFree.
 */
int FUN_801a3a10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 * 0x50;
  *(undefined4 *)(&DAT_803081dc + iVar1) = 0x6000;
  if (*(char *)(*(int *)(param_2 + 0x24) + 1) == '\0') {
    *(int *)(&DAT_803081dc + iVar1) = *(int *)(&DAT_803081dc + iVar1) + 0x2000;
  }
  iVar2 = FUN_802470a8(param_1);
  *(int *)(&DAT_803081d8 + iVar1) = iVar2 - *(int *)(*(int *)(param_2 + 0x24) + 0x264);
  iVar1 = FUN_80245960(param_1);
  if (iVar1 == 0) {
    if (*(char *)(*(int *)(param_2 + 0x24) + 1) == '\0') {
      do {
        iVar1 = FUN_8024ae34(param_1,DAT_80308168,&DAT_803080f8);
      } while (iVar1 == -1);
    }
    FUN_80249c90(&DAT_80308164);
    if ((&DAT_8034718c)[param_1] != 0) {
      FUN_801dc214();
      iVar2 = FUN_80249008(param_1);
      if ((iVar2 == 0) || (iVar2 == -3)) {
        memFree((&DAT_8034718c)[param_1]);
        (&DAT_8034718c)[param_1] = 0;
      }
    }
  }
  return iVar1;
}

/* 801a3b30 FUN_801a3b30 - 1328 bytes, called from 1 place: FUN_8019eff8
 *   Text it uses: "Skies of Arcadia Legends"
 *   Uses: strcpy_, memcpy_, memFree.
 */
undefined4 FUN_801a3b30(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  uVar2 = DAT_80308168;
  uVar6 = 0;
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0x24);
  piVar4 = *(int **)(iVar5 + 600);
  uVar7 = (uint)*(byte *)(iVar5 + 4);
  iVar8 = *piVar4;
  switch(*(undefined4 *)(iVar5 + 0x268)) {
  case 0:
    iVar5 = FUN_801a2500(uVar7,local_48);
    if (iVar5 == 0) {
      uVar6 = 1;
    }
    else {
      uVar2 = 3;
      if (*(char *)(*(int *)(param_1 + 0x24) + 9) == '\x02') {
        uVar2 = 1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = uVar2;
    }
    break;
  case 1:
    local_48[0] = FUN_8024a88c(uVar7,piVar4 + 1,0);
    if ((local_48[0] == 0) || (local_48[0] == -1)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 2;
    }
    else {
      uVar6 = 1;
      bVar1 = true;
    }
    break;
  case 2:
    local_48[0] = FUN_80245960(uVar7);
    if (local_48[0] == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 3;
    }
    else if (local_48[0] != -1) {
      uVar6 = 1;
      bVar1 = true;
    }
    break;
  case 3:
    local_48[0] = FUN_80249e1c(uVar7,piVar4 + 1,0x6000,&DAT_80308164,0);
    if ((local_48[0] == 0) || (local_48[0] == -1)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 4;
    }
    else {
      uVar6 = 1;
      bVar1 = true;
    }
  case 4:
    local_48[0] = FUN_80245960(uVar7);
    if (local_48[0] == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 5;
    }
    else if (local_48[0] != -1) {
      uVar6 = 1;
      bVar1 = true;
    }
    break;
  case 5:
    do {
      FUN_801dc214();
      local_48[0] = FUN_8024ab94(uVar7,uVar2,&DAT_803080f8);
    } while (local_48[0] == -1);
    if (local_48[0] != 0) {
      uVar6 = 1;
      bVar1 = true;
    }
    do {
      local_48[0] = FUN_8024b18c(uVar7,DAT_80308168,4);
    } while (local_48[0] == -1);
    if (local_48[0] == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 6;
    }
    else {
      uVar6 = 1;
      bVar1 = true;
    }
    break;
  case 6:
    strcpy_(iVar8,"Skies of Arcadia Legends");
    FUN_801a2424(*(byte *)(*(int *)(param_1 + 0x24) + 7) + 1,*(undefined2 *)(iVar8 + 0x4628),
                 iVar8 + 0x20,0x20);
    if (DAT_8034716c != 0) {
      piVar4 = (int *)FUN_80252e4c(DAT_8034716c,0);
      memcpy_(iVar8 + 0x40,*(undefined4 *)(*piVar4 + 8),0xc00);
      memcpy_(iVar8 + 0xc40,*(undefined4 *)(piVar4[1] + 8),0x200);
    }
    if (DAT_80347168 != 0) {
      piVar4 = (int *)FUN_80252e4c(DAT_80347168,0);
      memcpy_(iVar8 + 0xe40,*(undefined4 *)(*piVar4 + 8),0x400);
      memcpy_(iVar8 + 0x1240,*(undefined4 *)(piVar4[1] + 8),0x200);
      DAT_8030812c = DAT_8030812c & 0xfffc | 1;
      DAT_80308126 = DAT_80308126 & 0xf8 | 1;
      DAT_8030812e = DAT_8030812e & 0xfff0 | 3;
      DAT_80308130 = 0;
      DAT_80308128 = 0x40;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 7;
    break;
  case 7:
    uVar2 = FUN_802470a8(uVar7);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x264) = uVar2;
    local_48[0] = FUN_8024a6d4(&DAT_80308164,iVar8,0x6000,0,0);
    if ((local_48[0] == -1) || (local_48[0] == 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 8;
    }
    else {
      uVar6 = 1;
      bVar1 = true;
    }
    break;
  case 8:
    iVar5 = uVar7 * 0x50;
    *(undefined4 *)(&DAT_803081dc + iVar5) = 0x6000;
    if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
      *(int *)(&DAT_803081dc + iVar5) = *(int *)(&DAT_803081dc + iVar5) + 0x2000;
    }
    iVar8 = FUN_802470a8(uVar7);
    *(int *)(&DAT_803081d8 + iVar5) = iVar8 - *(int *)(*(int *)(param_1 + 0x24) + 0x264);
    iVar8 = FUN_80245960(uVar7);
    if (iVar8 == 0) {
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
        do {
          iVar8 = FUN_8024ae34(uVar7,DAT_80308168,&DAT_803080f8);
        } while (iVar8 == -1);
      }
      FUN_80249c90(&DAT_80308164);
      if ((&DAT_8034718c)[uVar7] != 0) {
        FUN_801dc214();
        iVar3 = FUN_80249008(uVar7);
        if ((iVar3 == 0) || (iVar3 == -3)) {
          memFree((&DAT_8034718c)[uVar7]);
          (&DAT_8034718c)[uVar7] = 0;
        }
      }
    }
    uStack_3c = *(undefined4 *)(&DAT_803081d8 + iVar5);
    uStack_34 = *(undefined4 *)(&DAT_803081dc + iVar5);
    local_40 = 0x43300000;
    local_38 = 0x43300000;
    *(float *)(*(int *)(param_1 + 0x24) + 0x1c) =
         (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) /
         (float)((double)CONCAT44(0x43300000,uStack_34) - 4503599627370496.0);
    local_48[0] = iVar8;
    if (iVar8 == 0) {
      uVar6 = 1;
      bVar1 = true;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 9;
    }
    else if (iVar8 != -1) {
      uVar6 = 1;
      bVar1 = true;
    }
  }
  if ((bVar1) && ((&DAT_8034718c)[uVar7] != 0)) {
    FUN_801dc214();
    iVar5 = FUN_80249008(uVar7);
    if ((iVar5 == 0) || (iVar5 == -3)) {
      memFree((&DAT_8034718c)[uVar7]);
      (&DAT_8034718c)[uVar7] = 0;
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_48[0];
  }
  return uVar6;
}

/* 801a4060 FUN_801a4060 - 16 bytes, called from 1 place: FUN_8019f730 */
void FUN_801a4060(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x268) = 0;
  return;
}

/* 801a4070 FUN_801a4070 - 336 bytes, called from 1 place: FUN_8019f730
 *   Text it uses: "SA_LEGENDS"
 *   Uses: strcpy_, mem_alloc.
 */
undefined4 FUN_801a4070(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined1 auStack_14 [12];

  *(undefined4 *)(*(int *)(param_1 + 0x24) + 600) = 0;
  FUN_8025cb24(auStack_14,".%03d",*(undefined1 *)(*(int *)(param_1 + 0x24) + 7));
  strcpy_(&DAT_80308178,"SA_LEGENDS");
  FUN_8025f0b0(&DAT_80308178,auStack_14);
  DAT_803081b8 = 3;
  DAT_803081bc = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 4);
  strcpy_(&DAT_803081a8,&DAT_80308178);
  DAT_803081a4 = mem_alloc(0x6000);
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 600) = &DAT_803081a4;
  iVar1 = FUN_801a2500(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4),&local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    do {
      local_18 = FUN_80249b18(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4),&DAT_80308178,
                              &DAT_80308164);
    } while (local_18 == -1);
    if (local_18 == 0) {
      uVar2 = FUN_802470a8(*(undefined1 *)(*(int *)(param_1 + 0x24) + 4));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x264) = uVar2;
      iVar1 = FUN_8024a324(&DAT_80308164,DAT_803081a4,0x6000,0,0);
      if ((iVar1 == -1) || (iVar1 == 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

/* 801a41c0 FUN_801a41c0 - 44 bytes, called from 5 places: FUN_8019eff8, FUN_8019f44c, FUN_8019f730
 *   Uses: memFree.
 */
void FUN_801a41c0(int *param_1)

{
  if (*param_1 != 0) {
    memFree();
  }
  return;
}

/* 801a41ec FUN_801a41ec - 360 bytes, called from 1 place: FUN_8019f930
 *   Uses: strcpy_, memcpy_, mem_alloc, memset_.
 */
undefined4 * FUN_801a41ec(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;

  DAT_803081c4 = DAT_80308198;
  DAT_803081c6 = DAT_8030819a;
  DAT_803081c7 = DAT_8030819b;
  DAT_803081c8 = DAT_8030819c;
  DAT_803081c9 = DAT_8030819d;
  DAT_803081ca = DAT_8030819e;
  DAT_803081cb = DAT_8030819f;
  strcpy_(&DAT_803081a8,param_3);
  DAT_803081c0 = 0;
  DAT_803081bc = param_2;
  memcpy_((int)param_1 + 0x31f2,&DAT_80308198,10);
  if (param_1 == (uint *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    iVar11 = 0x1c9;
    puVar10 = param_1;
    do {
      uVar7 = *puVar10;
      puVar1 = puVar10 + 1;
      puVar2 = puVar10 + 2;
      puVar3 = puVar10 + 3;
      puVar4 = puVar10 + 4;
      puVar5 = puVar10 + 5;
      puVar6 = puVar10 + 6;
      puVar10 = puVar10 + 7;
      uVar8 = uVar8 ^ uVar7 ^ *puVar1 ^ *puVar2 ^ *puVar3 ^ *puVar4 ^ *puVar5 ^ *puVar6;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  param_1[0xc7f] = uVar8;
  DAT_803081b8 = 3;
  DAT_803081a4 = mem_alloc(0x6000);
  if (DAT_803081a4 == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    memset_(DAT_803081a4,0,0x6000);
    memcpy_(DAT_803081a4 + 0x1440,param_1,0x3200);
    puVar9 = &DAT_803081a4;
  }
  return puVar9;
}

/* 801a4354 FUN_801a4354 - 536 bytes, called from 1 place: FUN_8019f44c
 *   Text it uses: "Vyse", "Aika", "Cupil"
 *   Uses: strcpy_.
 */
void FUN_801a4354(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;

  FUN_80228920(*(undefined4 *)(param_1 + 0x31ec));
  FUN_801e0e4c(&DAT_8030b7f4,param_1 + 0x10,0x16a0);
  DAT_80311ac0 = *(undefined4 *)(param_1 + 0x16b0);
  puVar2 = &DAT_802c4860;
  iVar1 = 0;
  puVar3 = &DAT_8030b7f4;
  DAT_80311ac8 = *(undefined1 *)(param_1 + 0x16b4);
  DAT_80311ac4 = DAT_80311ac0;
  do {
    strcpy_(puVar3,puVar2);
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 0x5c;
    puVar2 = puVar2 + 0x98;
  } while (iVar1 < 6);
  if (-1 < DAT_8030cd5c) {
    strcpy_(&DAT_8030cd5e,"Little Jack" + DAT_8030cd5c * 100);
  }
  strcpy_(&DAT_8030bb25,"Cupil");
  DAT_8030a77c = *(undefined4 *)(param_1 + 0x16e8);
  DAT_8030a780 = *(undefined4 *)(param_1 + 0x16ec);
  DAT_8030a784 = *(undefined4 *)(param_1 + 0x16f0);
  DAT_8030a764 = *(undefined4 *)(param_1 + 0x16f4);
  DAT_8030a768 = *(undefined4 *)(param_1 + 0x16f8);
  DAT_8030a76c = *(undefined4 *)(param_1 + 0x16fc);
  DAT_8030a7e8 = *(undefined4 *)(param_1 + 0x1704);
  DAT_8030a7ec = *(undefined4 *)(param_1 + 0x1708);
  DAT_8030a7f0 = *(undefined4 *)(param_1 + 0x170c);
  DAT_8030a7f4 = *(undefined4 *)(param_1 + 0x1710);
  DAT_8030a7f8 = *(undefined4 *)(param_1 + 0x1714);
  DAT_8030a7fc = *(undefined4 *)(param_1 + 0x1718);
  DAT_803474b0 = 1;
  DAT_803474ac = *(undefined2 *)(param_1 + 0x1700);
  DAT_803474b4 = 1;
  DAT_8030a788 = *(undefined4 *)(param_1 + 0x1704);
  DAT_8030a78c = *(undefined4 *)(param_1 + 0x1708);
  DAT_8030a790 = *(undefined4 *)(param_1 + 0x170c);
  DAT_8030a770 = *(undefined4 *)(param_1 + 0x1710);
  DAT_8030a774 = *(undefined4 *)(param_1 + 0x1714);
  DAT_8030a778 = *(undefined4 *)(param_1 + 0x1718);
  DAT_803474ae = *(undefined2 *)(param_1 + 0x171c);
  DAT_8030a7cc = DAT_8030a77c;
  DAT_8030a7d0 = DAT_8030a780;
  DAT_8030a7d4 = DAT_8030a784;
  DAT_8030a7d8 = DAT_8030a764;
  DAT_8030a7dc = DAT_8030a768;
  DAT_8030a7e0 = DAT_8030a76c;
  FUN_801e0e4c(&DAT_80310b3c,param_1 + 0x2370,0xd58);
  FUN_801e0e4c(&DAT_80310a1c,param_1 + 0x30c8,0x120);
  FUN_801cae98();
  FUN_801ef7e0();
  FUN_8021b2b4();
  DAT_803475d4 = 1;
  FUN_801f7b04(20000);
  return;
}

/* 801a456c FUN_801a456c - 280 bytes, called from 1 place: FUN_801a68c4
 *   Text it uses: "EA_LEGEND v1.01"
 */
int FUN_801a456c(void)

{
  int iVar1;

  iVar1 = FUN_801e1a74(1,0x3200);
  FUN_801e0e4c(iVar1,s_EA_LEGEND_v1_01_802ebdd0,0x10);
  *(short *)(iVar1 + 0x31ea) = (short)DAT_80310a4e;
  FUN_801e0e4c(iVar1 + 0x10,&DAT_8030b7f4,0x16a0);
  *(undefined4 *)(iVar1 + 0x16b0) = DAT_80311ac4;
  *(undefined1 *)(iVar1 + 0x16b4) = DAT_80311ac8;
  *(undefined4 *)(iVar1 + 0x16e8) = DAT_8030a7cc;
  *(undefined4 *)(iVar1 + 0x16ec) = DAT_8030a7d0;
  *(undefined4 *)(iVar1 + 0x16f0) = DAT_8030a7d4;
  *(undefined4 *)(iVar1 + 0x16f4) = DAT_8030a7d8;
  *(undefined4 *)(iVar1 + 0x16f8) = DAT_8030a7dc;
  *(undefined4 *)(iVar1 + 0x16fc) = DAT_8030a7e0;
  *(undefined4 *)(iVar1 + 0x1704) = DAT_8030a7e8;
  *(undefined4 *)(iVar1 + 0x1708) = DAT_8030a7ec;
  *(undefined4 *)(iVar1 + 0x170c) = DAT_8030a7f0;
  *(undefined4 *)(iVar1 + 0x1710) = DAT_8030a7f4;
  *(undefined4 *)(iVar1 + 0x1714) = DAT_8030a7f8;
  *(undefined4 *)(iVar1 + 0x1718) = DAT_8030a7fc;
  FUN_801e0e4c(iVar1 + 0x2370,&DAT_80310b3c,0xd58);
  FUN_801e0e4c(iVar1 + 0x30c8,&DAT_80310a1c,0x120);
  return iVar1;
}

/* 801a4684 FUN_801a4684 - 152 bytes, called from 1 place: FUN_8019f44c */
uint FUN_801a4684(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar9 = param_2 >> 2;
  uVar10 = 0;
  if (uVar9 != 0) {
    param_2 = param_2 >> 5;
    if (param_2 != 0) {
      do {
        uVar8 = *param_1;
        puVar1 = param_1 + 1;
        puVar2 = param_1 + 2;
        puVar3 = param_1 + 3;
        puVar4 = param_1 + 4;
        puVar5 = param_1 + 5;
        puVar6 = param_1 + 6;
        puVar7 = param_1 + 7;
        param_1 = param_1 + 8;
        uVar10 = uVar10 ^ uVar8 ^ *puVar1 ^ *puVar2 ^ *puVar3 ^ *puVar4 ^ *puVar5 ^ *puVar6 ^
                 *puVar7;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
      uVar9 = uVar9 & 7;
      if (uVar9 == 0) {
        return uVar10;
      }
    }
    do {
      uVar8 = *param_1;
      param_1 = param_1 + 1;
      uVar10 = uVar10 ^ uVar8;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  return uVar10;
}

/* 801a471c FUN_801a471c - 32 bytes, called from 1 place: FUN_8019f930 */
void FUN_801a471c(int param_1)

{
  *(undefined4 *)(&DAT_803081d8 + param_1 * 0x50) = 0;
  *(undefined4 *)(&DAT_803081dc + param_1 * 0x50) = 0;
  return;
}

/* 801a473c FUN_801a473c - 156 bytes, called from 2 places: FUN_8019e294, FUN_801dc504
 *   Uses: memFree.
 */
void FUN_801a473c(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_8034718c;
  iVar1 = 0;
  do {
    if (*piVar2 != 0) {
      memFree();
      *piVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 2);
  if (DAT_8034716c != 0) {
    FUN_80252e5c(&DAT_8034716c);
    DAT_8034716c = 0;
  }
  if (DAT_80347168 != 0) {
    FUN_80252e5c(&DAT_80347168);
    DAT_80347168 = 0;
  }
  return;
}

/* 801a47d8 FUN_801a47d8 - 480 bytes, called from 1 place: FUN_801a1834
 *   Text it uses: "/ea_mc_banner.tpl", "/ea_mc_icon.tpl"
 */
void FUN_801a47d8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  DAT_8034718c = 0;
  DAT_80347184 = 0;
  DAT_80347190 = 0;
  DAT_80347188 = 0;
  if (DAT_80347be0 != '\0') {
    DAT_8034716c = FUN_80252ff0(&DAT_80319038,"/ea_mc_banner.tpl");
  }
  if (DAT_8034716c == 0) {
    FUN_801cc598();
    iVar1 = FUN_801cc69c("/ea_mc_banner.tpl");
    iVar3 = *(int *)(iVar1 + 0x54);
    DAT_8034716c = FUN_80005b50(DAT_80346720,iVar3 + 0x1fU & 0xffffffe0);
    do {
      iVar2 = FUN_801cc608(iVar1,DAT_8034716c,iVar3);
    } while (iVar2 < 1);
    FUN_801cc65c(iVar1);
    FUN_801a49e0(DAT_8034716c);
    if (DAT_80347be0 != '\0') {
      FUN_80252eb8(&DAT_80319038,"/ea_mc_banner.tpl",DAT_8034716c,FUN_801a49b8);
      FUN_80252ff0(&DAT_80319038,"/ea_mc_banner.tpl");
    }
  }
  if (DAT_80347be0 != '\0') {
    DAT_80347168 = FUN_80252ff0(&DAT_80319038,"/ea_mc_icon.tpl");
  }
  if (DAT_80347168 == 0) {
    FUN_801cc598();
    iVar1 = FUN_801cc69c("/ea_mc_icon.tpl");
    iVar3 = *(int *)(iVar1 + 0x54);
    DAT_80347168 = FUN_80005b50(DAT_80346720,iVar3 + 0x1fU & 0xffffffe0);
    do {
      iVar2 = FUN_801cc608(iVar1,DAT_80347168,iVar3);
    } while (iVar2 < 1);
    FUN_801cc65c(iVar1);
    FUN_801a49e0(DAT_80347168);
    if (DAT_80347be0 != '\0') {
      FUN_80252eb8(&DAT_80319038,"/ea_mc_icon.tpl",DAT_80347168,FUN_801a49b8);
      FUN_80252ff0(&DAT_80319038,"/ea_mc_icon.tpl");
    }
  }
  return;
}

/* 801a49b8 FUN_801a49b8 - 40 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Wrapper: just calls FUN_80005ad8.
 */
void FUN_801a49b8(undefined4 param_1)

{
  FUN_80005ad8(DAT_80346720,param_1);
  return;
}

/* 801a4af4 FUN_801a4af4 - 76 bytes, called from 1 place: FUN_801a1834 */
int FUN_801a4af4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80226670(param_1,FUN_801a4b40);
  uVar2 = FUN_801e1a74(1,6);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  return iVar1;
}

/* 801a4b40 FUN_801a4b40 - 652 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
void FUN_801a4b40(int param_1)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  fVar2 = -9990.0;
  local_80 = offset_table_get(DAT_803082e8,0);
  uVar5 = 0;
  iVar4 = 0;
  local_74 = 0x3f800000;
  local_78 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18);
  local_70 = DAT_803082dc;
  local_68 = 0;
  local_6c = 0;
  do {
    iVar3 = 0;
    uVar6 = 0;
    do {
      uStack_5c = uVar6 ^ 0x80000000;
      local_60 = 0x43300000;
      local_88 = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
      local_58 = 0x43300000;
      local_84 = (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
      local_7c = fVar2;
      uStack_54 = uVar5 ^ 0x80000000;
      FUN_801c4b88(&local_80,&local_88);
      iVar3 = iVar3 + 1;
      fVar2 = fVar2 + 0.05;
      uVar6 = uVar6 + 0x40;
    } while (iVar3 < 10);
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 + 0x40;
  } while (iVar4 < 8);
  local_80 = offset_table_get(DAT_803082e4,0);
  local_7c = -9980.0;
  local_68 = 3;
  local_70 = DAT_803082dc;
  FUN_801c4074(&local_80);
  local_68 = 1;
  local_70 = DAT_803082d8;
  local_80 = offset_table_get(DAT_803082ec,0);
  local_7c = -9970.0;
  FUN_801c4074(&local_80);
  local_80 = offset_table_get(DAT_803082ec,3);
  local_7c = -9960.0;
  FUN_801c4074(&local_80);
  local_80 = offset_table_get(DAT_803082ec,1);
  local_7c = -9950.0;
  FUN_801c4074(&local_80);
  local_80 = offset_table_get(DAT_803082ec,2);
  local_7c = -9940.0;
  FUN_801c4074(&local_80);
  local_70 = DAT_803082d8;
  local_80 = offset_table_get(DAT_803082f0,0);
  FUN_801c4074(&local_80);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 801a4dcc FUN_801a4dcc - 140 bytes, called from 26 places: FUN_8019e5f0, FUN_8019e650, FUN_8019e6f8, FUN_8019ead4, FUN_8019ee4c, ... */
int FUN_801a4dcc(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a4e58);
  uVar2 = FUN_801e1a74(1,4);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  if (param_2 == 0) {
    **(undefined4 **)(iVar1 + 0x24) = 0x3dcccccd;
    *(undefined1 *)(iVar1 + 0x19) = 0;
  }
  else {
    **(undefined4 **)(iVar1 + 0x24) = 0x3dcccccd;
    *(undefined1 *)(iVar1 + 0x19) = 1;
  }
  return iVar1;
}

/* 801a4e58 FUN_801a4e58 - 216 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801a4e58(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 == 1) {
      *(float *)(*(int *)(iVar2 + 0x24) + 0x18) =
           *(float *)(*(int *)(iVar2 + 0x24) + 0x18) + **(float **)(param_1 + 0x24);
      if (1.0 <= *(float *)(*(int *)(iVar2 + 0x24) + 0x18)) {
        *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x18) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x19) = 0xff;
        return;
      }
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  *(float *)(*(int *)(iVar2 + 0x24) + 0x18) =
       *(float *)(*(int *)(iVar2 + 0x24) + 0x18) - **(float **)(param_1 + 0x24);
  if (*(float *)(*(int *)(iVar2 + 0x24) + 0x18) <= 0.4) {
    *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x18) = 0x3ecccccd;
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  return;
}

/* 801a4f30 FUN_801a4f30 - 204 bytes, called from 1 place: FUN_801a15cc */
int FUN_801a4f30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a4ffc);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined4 **)(iVar1 + 0x28) = 0xc57d2000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3a50000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3a50000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  return iVar1;
}

/* 801a4ffc FUN_801a4ffc - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
void FUN_801a4ffc(int param_1)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar2 = *(int *)(param_1 + 8);
  if (bVar1 != 0xfe) {
    if (bVar1 < 0xfe) {
      if (bVar1 < 2) {
        *(float *)(*(int *)(param_1 + 0x28) + 0x1c) =
             *(float *)(*(int *)(iVar2 + 0x24) + 0x1c) * 30.0;
        if (1.0 <= *(float *)(*(int *)(iVar2 + 0x24) + 0x1c)) {
          *(undefined1 *)(param_1 + 0x19) = 0;
        }
        FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
        pfVar3 = *(float **)(param_1 + 0x28);
        FUN_801c4308((double)*pfVar3,(double)pfVar3[0xd],0x3ff0000000000000,&DAT_803082d8,
                     (&PTR_DAT_802b4db8)[(uint)*(ushort *)(pfVar3 + 0x15) * 2],
                     *(undefined4 *)(&DAT_802b4dbc + (uint)*(ushort *)(pfVar3 + 0x15) * 8),
                     pfVar3 + 1);
        if (*(short *)(*(int *)(param_1 + 0x28) + 0x54) == 0) {
          local_30 = 0;
          local_10 = 1;
        }
        else {
          local_10 = 9;
          local_30 = 0xff0080ff;
        }
        local_38 = offset_table_get(DAT_803082f0,0x1d);
        local_34 = DAT_803082d8;
        pfVar3 = *(float **)(param_1 + 0x28);
        local_2c = pfVar3[1] + 52.0;
        local_28 = pfVar3[2] + 19.0;
        local_24 = *pfVar3 + -32.5;
        local_20 = 0x3f800000;
        local_1c = 0x3f800000;
        local_18 = pfVar3[7];
        local_14 = 0x3f800000;
        local_e = 0;
        FUN_801c47e4(&local_38);
      }
    }
    else {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    }
  }
  return;
}

/* 801a51a8 FUN_801a51a8 - 204 bytes, called from 1 place: FUN_801a15cc */
int FUN_801a51a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a5274);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined4 **)(iVar1 + 0x28) = 0xc57a0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43f00000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43f00000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x4c) = 0;
  return iVar1;
}

/* 801a5274 FUN_801a5274 - 352 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801a5274(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    pfVar5 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar5,(double)pfVar5[0xd],0x3ff0000000000000,&DAT_803082d8,&DAT_802b4a00,
                 2,pfVar5 + 1);
    uVar6 = text_get_depth();
    iVar4 = *(int *)(param_1 + 0x28);
    fVar2 = *(float *)(iVar4 + 8);
    fVar3 = *(float *)(iVar4 + 4);
    if (*(int *)(iVar4 + 0x4c) != 0) {
      text_push_color();
      text_set_color(0xff201008);
      text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
      draw_text((int)(fVar3 + 18.0),(int)(fVar2 + 12.0),
                   *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c));
      text_pop_color(1);
    }
    text_set_depth(uVar6);
  }
  return;
}

/* 801a53d4 FUN_801a53d4 - 216 bytes, called from 2 places: FUN_801a1b98 */
int FUN_801a53d4(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = FUN_802267ac(param_1,FUN_801a54ac);
  uVar6 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar5 + 0x24) = uVar6;
  uVar6 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar5 + 0x28) = uVar6;
  iVar4 = (uint)param_2 * 0x18;
  **(undefined1 **)(iVar5 + 0x24) = 0;
  uVar3 = *(undefined4 *)(&DAT_802b690c + iVar4);
  uVar6 = *(undefined4 *)(&DAT_802b691c + iVar4);
  *(undefined1 *)(*(int *)(iVar5 + 0x28) + 0x40) = 0;
  uVar1 = *(undefined4 *)(&DAT_802b6910 + iVar4);
  uVar2 = *(undefined4 *)(&DAT_802b6920 + iVar4);
  *(ushort *)(*(int *)(iVar5 + 0x28) + 0x54) = param_2;
  **(undefined4 **)(iVar5 + 0x28) = uVar6;
  *(undefined4 *)(*(int *)(iVar5 + 0x28) + 4) = uVar3;
  *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0xc) = uVar3;
  *(undefined4 *)(*(int *)(iVar5 + 0x28) + 8) = uVar1;
  *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x10) = uVar1;
  *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x34) = uVar2;
  return iVar5;
}

/* 801a54ac FUN_801a54ac - 340 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_push_color, text_get_depth, text_set_depth, text_pop_color.
 */
void FUN_801a54ac(int param_1)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar5 = *(int *)(param_1 + 8);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    fVar2 = *(float *)(*(int *)(param_1 + 0x28) + 8);
    if ((-132.0 < fVar2) && (fVar2 < 370.0)) {
      iVar3 = FUN_801c3624();
      if ((iVar3 == 0) &&
         (*(ushort *)(*(int *)(param_1 + 0x28) + 0x54) ==
          (ushort)*(byte *)(*(int *)(iVar5 + 0x24) + 7))) {
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34) = 0x3f800000;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34) = 0x3f000000;
      }
      pfVar4 = *(float **)(param_1 + 0x28);
      FUN_801c4308((double)*pfVar4,
                   (double)(pfVar4[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18))
                   ,0x3ff0000000000000,&DAT_803082d8,&DAT_802b4b9c,6,pfVar4 + 1);
      text_push_color();
      uVar6 = text_get_depth();
      FUN_801a5600(param_1);
      text_set_depth(uVar6);
      text_pop_color(1);
    }
  }
  return;
}

/* 801a5600 FUN_801a5600 - 672 bytes, called from 1 place: FUN_801a54ac
 *   Text it uses: "New file", "No file found.", "The file is corrupted.", "Not enough free space." (+1 more)
 *   Uses: text_set_depth, text_set_color, draw_text.
 */
void FUN_801a5600(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 8);
  piVar4 = (int *)(*(int *)(iVar3 + 0x24) +
                  (uint)*(ushort *)(*(float **)(param_1 + 0x28) + 0x15) * 0x2c + 0x20);
  text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
  text_set_color(0xff201008);
  pfVar2 = *(float **)(param_1 + 0x28);
  FUN_801c4228((double)*pfVar2,
               (double)(pfVar2[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),
               0x3ff0000000000000,&DAT_803082d8,&DAT_802b4c14,1,pfVar2 + 1,
               *(undefined2 *)(pfVar2 + 0x15));
  iVar1 = *piVar4;
  if (iVar1 == 2) {
    draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0),
                 (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0),
                 s_The_file_is_corrupted__802ebe4c);
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      if (*(char *)(*(int *)(iVar3 + 0x24) + 1) == '\0') {
        draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0),
                     (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0),s_New_file_802ebe40);
      }
      else {
        draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0),
                     (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0),
                     s_No_file_found__802ebe94);
      }
    }
    else if (-1 < iVar1) {
      FUN_801a58a0(param_1,piVar4);
    }
  }
  else if (iVar1 == 4) {
    draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0),
                 (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0),
                 s_This_file_is_corrupt__802ebe7c);
  }
  else if (iVar1 < 4) {
    if (*(char *)(*(int *)(iVar3 + 0x24) + 1) == '\0') {
      draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0),
                   (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0),
                   s_Not_enough_free_space__802ebe64);
    }
    else {
      draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0),
                   (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0),s_No_file_found__802ebe94)
      ;
    }
  }
  return;
}

/* 801a58a0 FUN_801a58a0 - 840 bytes, called from 1 place: FUN_801a5600
 *   Uses: draw_text, offset_table_get.
 */
void FUN_801a58a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  longlong local_20;
  longlong local_18;

  iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0);
  local_20 = (longlong)iVar5;
  iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 27.0);
  local_18 = (longlong)iVar1;
  draw_text(iVar5,iVar1,(&PTR_s_Valuan_Battle_Ship_802b9428)[*(ushort *)(param_2 + 6)]);
  pfVar6 = *(float **)(param_1 + 0x28);
  uVar2 = offset_table_get(DAT_803082f0,(*(ushort *)(param_2 + 4) & 1) + 0x1e);
  FUN_801c441c((double)(pfVar6[1] + 6.0),(double)(pfVar6[2] + 51.0),(double)(*pfVar6 + -31.5),
               (double)(pfVar6[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),
               0x3ff0000000000000,uVar2,DAT_803082d8,1);
  pfVar6 = *(float **)(param_1 + 0x28);
  FUN_801c3bfc((double)(pfVar6[1] + 27.0 + 12.0),(double)(pfVar6[2] + 71.0),
               (double)(*pfVar6 + -32.1),
               (double)(pfVar6[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),2,2
               ,(int)*(short *)(param_2 + 0xc));
  if (*(uint *)(param_2 + 8) < 0x225432b) {
    uVar4 = *(uint *)(param_2 + 8) / 0x3c;
    uVar3 = uVar4 / 0x3c;
    uVar4 = uVar4 % 0x3c;
  }
  else {
    uVar3 = 9999;
    uVar4 = 0x3b;
  }
  pfVar6 = *(float **)(param_1 + 0x28);
  FUN_801c3bfc((double)(pfVar6[1] + 60.0 + 36.0),(double)(pfVar6[2] + 71.0),
               (double)(*pfVar6 + -32.0),
               (double)(pfVar6[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),2,5
               ,uVar3);
  pfVar6 = *(float **)(param_1 + 0x28);
  FUN_801c3bfc((double)(pfVar6[1] + 105.0 + 24.0),(double)(pfVar6[2] + 71.0),
               (double)(*pfVar6 + -31.8),
               (double)(pfVar6[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),
               0x8002,2,uVar4);
  pfVar6 = *(float **)(param_1 + 0x28);
  local_44 = pfVar6[2] + 58.0;
  iVar5 = 0;
  local_48 = pfVar6[1] + 144.0;
  local_38 = pfVar6[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18);
  local_34 = 0x3f800000;
  local_3c = *pfVar6 + -32.5;
  local_30 = DAT_803082dc;
  local_28 = 5;
  local_2c = 0xffffffff;
  do {
    iVar1 = (int)*(char *)(param_2 + iVar5 + 0xe);
    if (iVar1 != -1) {
      local_40 = offset_table_get(DAT_803082e4,*(undefined2 *)(&DAT_802b69b4 + iVar1 * 2));
      FUN_801c4b88(&local_40,&local_48);
      local_3c = local_3c - 0.1;
      local_40 = offset_table_get(DAT_803082e4,5);
      FUN_801c4b88(&local_40,&local_48);
      local_3c = local_3c - 0.05;
      local_48 = local_48 + 40.0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  return;
}

/* 801a5be8 FUN_801a5be8 - 288 bytes, called from 8 places: FUN_8019ead4, FUN_801a038c */
int FUN_801a5be8(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a5d08);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 1;
  if (param_2 == 0) {
    **(undefined4 **)(iVar1 + 0x28) = 0xc584d000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3700000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3700000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43640000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43640000;
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = &DAT_80346808;
  }
  else {
    **(undefined4 **)(iVar1 + 0x28) = 0xc5866000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3700000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3700000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43920000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43920000;
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = &DAT_8034680c;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801a5d08 FUN_801a5d08 - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801a5d08(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c3648(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b4b88,1,*(float **)(param_1 + 0x28) + 0xb);
    pfVar5 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar5,
                 (double)(pfVar5[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),
                 0x3ff0000000000000,&DAT_803082d8,&DAT_802b4b4c,3,pfVar5 + 9);
    uVar6 = text_get_depth();
    iVar4 = *(int *)(param_1 + 0x28);
    fVar2 = *(float *)(iVar4 + 0x28);
    fVar3 = *(float *)(iVar4 + 0x24);
    if (*(int *)(iVar4 + 0x4c) != 0) {
      text_push_color();
      text_set_color(0xff201008);
      text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
      draw_text((int)(fVar3 + 74.0),(int)(fVar2 + 19.0),
                   *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c));
      text_pop_color(1);
    }
    text_set_depth(uVar6);
  }
  return;
}

/* 801a5eb4 FUN_801a5eb4 - 292 bytes, called from 2 places: FUN_801a15cc
 *   Text it uses: "Slot A", "Slot B"
 */
int FUN_801a5eb4(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a5fd8);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  *(short *)(*(int *)(iVar1 + 0x28) + 0x54) = param_2;
  if (param_2 == 0) {
    **(undefined4 **)(iVar1 + 0x28) = 0xc5834000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3aa0000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3aa0000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42c80000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42c80000;
    *(char **)(*(int *)(iVar1 + 0x28) + 0x4c) = s_Slot_A_803467f8;
  }
  else {
    **(undefined4 **)(iVar1 + 0x28) = 0xc581b000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3aa0000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3aa0000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43240000;
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43240000;
    *(char **)(*(int *)(iVar1 + 0x28) + 0x4c) = s_Slot_B_80346800;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801a5fd8 FUN_801a5fd8 - 620 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801a5fd8(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c3648(*(undefined4 *)(param_1 + 0x28));
    pfVar5 = *(float **)(param_1 + 0x28);
    if (-320.0 < pfVar5[1]) {
      FUN_801c4308((double)*pfVar5,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,&DAT_802b4aa0
                   ,1,pfVar5 + 0xb);
      pfVar5 = *(float **)(param_1 + 0x28);
      FUN_801c4308((double)*pfVar5,
                   (double)(pfVar5[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18))
                   ,0x3ff0000000000000,&DAT_803082d8,&DAT_802b4a64,3,pfVar5 + 9);
      iVar4 = FUN_801a28ac(*(undefined2 *)(*(int *)(param_1 + 0x28) + 0x54));
      if ((iVar4 == 0) || (iVar4 == 5)) {
        iVar4 = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34) = 0x3f800000;
      }
      else {
        iVar4 = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34) = 0x3f333333;
      }
      pfVar5 = *(float **)(param_1 + 0x28);
      if (iVar4 == 0) {
        fVar2 = pfVar5[0xd] * 0.7;
      }
      else {
        fVar2 = pfVar5[0xd];
      }
      FUN_801c4308((double)*pfVar5,
                   (double)(*(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18) * fVar2),
                   0x3ff0000000000000,&DAT_803082d8,
                   (&PTR_DAT_802b4b2c)[iVar4 * 2 + (uint)*(ushort *)(pfVar5 + 0x15) * 4],
                   *(undefined4 *)
                    (&DAT_802b4b30 + (uint)*(ushort *)(pfVar5 + 0x15) * 0x10 + iVar4 * 8),pfVar5 + 9
                  );
      uVar6 = text_get_depth();
      iVar4 = *(int *)(param_1 + 0x28);
      fVar2 = *(float *)(iVar4 + 0x28);
      fVar3 = *(float *)(iVar4 + 0x24);
      if (*(int *)(iVar4 + 0x4c) != 0) {
        text_push_color();
        text_set_color(0xff201008);
        text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
        draw_text((int)(fVar3 + 90.0),(int)(fVar2 + 19.0),
                     *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c));
        text_pop_color(1);
      }
      text_set_depth(uVar6);
    }
  }
  return;
}

/* 801a6244 FUN_801a6244 - 256 bytes, called from 1 place: FUN_801a15cc
 *   Text it uses: "Save", "Load"
 *   Same function in the Dreamcast version: FUN_8c1adc94.
 */
int FUN_801a6244(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801a6344);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined4 **)(iVar1 + 0x28) = 0xc5802000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3aa0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3aa0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0x42d20000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0x41900000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(short *)(*(int *)(iVar1 + 0x28) + 0x54) = param_2;
  if (param_2 == 0) {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = &DAT_803467e8;
  }
  else {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = &DAT_803467f0;
  }
  return iVar1;
}

/* 801a6344 FUN_801a6344 - 368 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801a6344(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    pfVar5 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar5,
                 (double)(pfVar5[0xd] * *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18)),
                 0x3ff0000000000000,&DAT_803082d8,&DAT_802b4a28,3,pfVar5 + 1);
    uVar6 = text_get_depth();
    iVar4 = *(int *)(param_1 + 0x28);
    fVar2 = *(float *)(iVar4 + 8);
    fVar3 = *(float *)(iVar4 + 4);
    if (*(int *)(iVar4 + 0x4c) != 0) {
      text_push_color();
      text_set_color(0xff201008);
      text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
      draw_text((int)(fVar3 + 105.0),(int)(fVar2 + 18.0),
                   *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x4c));
      text_pop_color(1);
    }
    text_set_depth(uVar6);
  }
  return;
}

/* 801a64b4 FUN_801a64b4 - 44 bytes, called from 37 places: FUN_8019e650, FUN_8019e6f8, FUN_8019e96c, FUN_8019ead4, FUN_8019edec, ... */
void FUN_801a64b4(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x20c);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x4c) =
       *(undefined4 *)(&DAT_802b6810 + (param_2 & 0xff) * 4);
  return;
}

/* 801a64e0 FUN_801a64e0 - 116 bytes, called from 6 places: FUN_8019e3e0, FUN_8019e96c, FUN_8019f898, FUN_8019fdb0, FUN_8019fe64, ... */
void FUN_801a64e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + iVar3 + 0x20c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
      FUN_801c30e0();
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x10);
  return;
}

/* 801a6554 FUN_801a6554 - 128 bytes, called from 17 places: FUN_8019e3e0, FUN_8019e448, FUN_8019e96c, FUN_8019ead4, FUN_8019edec, ... */
undefined4 FUN_801a6554(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  while ((iVar1 = *(int *)(*(int *)(param_1 + 0x24) + iVar3 + 0x20c), iVar1 == 0 ||
         (iVar1 = FUN_801c3624(*(undefined4 *)(iVar1 + 0x28)), iVar1 == 0))) {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
    if (0xf < iVar2) {
      return 0;
    }
  }
  return 1;
}

/* 801a65d4 FUN_801a65d4 - 124 bytes, called from 1 place: FUN_8019e33c */
void FUN_801a65d4(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  do {
    iVar2 = (uVar1 & 0xffff) * 4;
    if (*(int *)(*(int *)(param_1 + 0x24) + iVar2 + 0x20c) != 0) {
      FUN_80226060();
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2 + 0x20c) = 0;
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x10);
  return;
}

/* 801a6650 FUN_801a6650 - 92 bytes, called from 5 places: FUN_8019f898, FUN_8019fe64 */
void FUN_801a6650(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = (param_2 & 0xffff) * 4;
  if (*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x20c) != 0) {
    FUN_80226060();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 + 0x20c) = 0;
  }
  return;
}

/* 801a66ac FUN_801a66ac - 376 bytes, called from 3 places: FUN_8019e5f0, FUN_8019ead4, FUN_801a0018 */
void FUN_801a66ac(int param_1)

{
  uint uVar1;
  float *pfVar2;
  double dVar3;
  float local_88 [15];

  local_88[0] = 0.0;
  local_88[1] = 0.0;
  local_88[2] = 0.0;
  local_88[3] = -2.1275972e+38;
  local_88[4] = 24.0;
  local_88[5] = 0.0;
  local_88[6] = 0.0;
  local_88[7] = -2.1275972e+38;
  local_88[8] = 12.0;
  local_88[9] = 20.0;
  local_88[10] = 0.0;
  local_88[0xb] = -2.1275972e+38;
  if (param_1 != 0) {
    uVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x44) + 1;
    *(uint *)(*(int *)(param_1 + 0x24) + 0x44) = uVar1;
    if ((uVar1 & 8) == 0) {
      pfVar2 = local_88;
      uVar1 = 0;
      do {
        *pfVar2 = *pfVar2 + 18.0 + 264.0 + *(float *)(*(int *)(param_1 + 0x28) + 4);
        pfVar2[1] = pfVar2[1] + 16.0 + 48.0 + *(float *)(*(int *)(param_1 + 0x28) + 8);
        dVar3 = (double)FUN_801dbd9c(0xbfb99999a0000000);
        uVar1 = uVar1 + 1;
        pfVar2[2] = (float)dVar3;
        pfVar2 = pfVar2 + 4;
      } while (uVar1 < 3);
      FUN_80290ed4(local_88,3,0);
    }
  }
  return;
}

/* 801a6824 FUN_801a6824 - 72 bytes, called from 1 place: FUN_8019e294
 *   Uses: memFree.
 */
void FUN_801a6824(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x204) != 0) {
    memFree();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x204) = 0;
  }
  return;
}

/* 801a686c FUN_801a686c - 88 bytes, called from 1 place: FUN_801a1834
 *   Text it uses: "/field/wmaparea.BIN"
 */
void FUN_801a686c(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;

  uVar1 = FUN_801cc3c4("/field/wmaparea.BIN");
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x204) = uVar1;
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x204) != 0) {
    uVar2 = FUN_800ed8c4();
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x10) = uVar2;
  }
  return;
}

/* 801a68c4 FUN_801a68c4 - 248 bytes, called from 1 place: FUN_801a1834 */
void FUN_801a68c4(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_801a456c();
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x31e8) =
       *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x10);
  *(short *)(*(int *)(param_1 + 0x28) + 0x31ea) = (short)DAT_80310a4e;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1e0) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x31ec) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1d8) = 1;
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1dc) =
       *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x31ea);
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1de) =
       *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1e0) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x31ec);
  *(short *)(*(int *)(param_1 + 0x24) + 0x1e4) = (short)*(char *)(*(int *)(param_1 + 0x28) + 0x1b);
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1e6) =
       *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x338);
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1e7) =
       *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x339);
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1e8) =
       *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x33a);
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1e9) =
       *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x33b);
  return;
}

/* 801a69bc FUN_801a69bc - 32 bytes, called from 1 place: FUN_8019e294
 *   Wrapper: just calls FUN_801c516c.
 */
void FUN_801a69bc(void)

{
  FUN_801c516c();
  return;
}

/* 801a69dc FUN_801a69dc - 40 bytes, called from 1 place: FUN_801a1834
 *   Wrapper: just calls FUN_801c5228.
 *   Text it uses: "/field/save_hrs.mll"
 */
void FUN_801a69dc(void)

{
  FUN_801c5228("/field/save_hrs.mll");
  return;
}

/* 801a6a04 FUN_801a6a04 - 84 bytes, called from 6 places: FUN_8019f44c, FUN_801a28ac, FUN_801a28f4, FUN_801a2d60 */
undefined4 FUN_801a6a04(undefined4 param_1)

{
  switch(param_1) {
  case 0xfffffff3:
  case 0xfffffffa:
    return 2;
  default:
    return 8;
  case 0xfffffffb:
    return 4;
  case 0xfffffffd:
    return 1;
  case 0xfffffffe:
    return 5;
  case 0xffffffff:
  case 0:
    return 0;
  }
}

/* 801a6a58 FUN_801a6a58 - 48 bytes, called from 9 places: FUN_8019ee4c, FUN_8019f930, FUN_801a0214, FUN_801a038c, FUN_801a0b18, ... */
undefined1 FUN_801a6a58(int param_1,int param_2)

{
  if ((param_2 < 0) || (8 < param_2)) {
    return 0x29;
  }
  return *(undefined1 *)(param_2 * 2 + -0x7fd1415c + param_1);
}

/* 801a6a88 FUN_801a6a88 - 340 bytes, called from 1 place: FUN_801b7624
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801a6a88(double param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = text_get_depth();
  text_push_color();
  text_set_color(0xff2222f0);
  iVar2 = (param_3 & 0xffff) * 4;
  text_set_depth((double)(**(float **)(*(int *)(*(int *)(param_2 + 0x24) + iVar2 + 0x1f8) + 0x28) +
                       -27.5));
  iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x24) + iVar2 + 0x1f8) + 0x28);
  draw_text((int)(*(float *)(iVar1 + 4) + *(float *)(iVar1 + 0x1c) + 336.0),
               (int)(param_1 + (double)(*(float *)(iVar1 + 8) - *(float *)(iVar1 + 0x20))),
               &DAT_8034b7b8);
  iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x24) + iVar2 + 0x1f8) + 0x28);
  FUN_801e2b4c((int)(*(float *)(iVar1 + 4) + *(float *)(iVar1 + 0x1c) + 360.0),
               (int)(param_1 + (double)(*(float *)(iVar1 + 8) - *(float *)(iVar1 + 0x20))),
               (int)*(short *)(*(int *)(param_2 + 0x24) + 4),0xc002);
  text_pop_color(1);
  text_set_depth(uVar3);
  return;
}

/* 801a6bdc FUN_801a6bdc - 16596 bytes, called from 1 place: FUN_801be670
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color, item_category.
 */
void FUN_801a6bdc(int param_1)

{
  byte bVar1;
  float fVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  undefined1 uVar9;
  ushort uVar6;
  undefined2 uVar7;
  char cVar10;
  ushort uVar8;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  uint uVar16;
  undefined *puVar17;
  short sVar18;
  undefined8 uVar19;

  iVar13 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar13 + 3)) {
  case 0:
    FUN_801c12c8();
    FUN_801ab580(param_1);
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 1;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 1;
    uVar12 = FUN_801b6320(0xc0b1620000000000,param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214) = uVar12;
    uVar12 = FUN_801b5c4c(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218) = uVar12;
    uVar12 = FUN_801b54d4(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x21c) = uVar12;
    uVar12 = FUN_801b2678(param_1,0);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x200) = uVar12;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
    *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x18) = 0;
    *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1a) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 1;
    iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x218);
    iVar14 = *(int *)(iVar13 + 0x30);
    *(float *)(iVar14 + 0xc) =
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar14 + 0x1a) * 0x18 ^ 0x80000000) -
                4503601774854144.0);
    *(undefined4 *)(*(int *)(iVar13 + 0x30) + 8) = 0;
  case 1:
    FUN_801c368c(0x4038000000000000,0x4078000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
    FUN_801f48ac((int)*(short *)(*(int *)(param_1 + 0x2c) +
                                 ((*(ushort *)(iVar13 + 0x1a) & 0xff) +
                                 (*(ushort *)(iVar13 + 0x18) & 0xff) * 6) * 6 + 10));
    FUN_801b6400();
    FUN_801c377c(0x406e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
    FUN_801b5644(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x21c),
                 *(undefined2 *)
                  (*(int *)(param_1 + 0x2c) +
                   ((*(ushort *)(iVar13 + 0x1a) & 0xff) + (*(ushort *)(iVar13 + 0x18) & 0xff) * 6) *
                   6 + 10));
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    break;
  case 2:
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar13 + 0x214) + 0x28));
    if ((iVar13 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
      FUN_801c3050(param_1);
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
    }
    break;
  case 3:
    iVar14 = *(int *)(iVar13 + 0x218);
    sVar18 = *(short *)(*(int *)(iVar14 + 0x30) + 0x18);
    sVar3 = *(short *)(*(int *)(iVar14 + 0x30) + 0x1a);
    iVar13 = FUN_801c09f8(0,1);
    if (iVar13 == 0) {
      iVar13 = FUN_801c09f8(0,4);
      if (iVar13 == 0) {
        iVar13 = FUN_801c09f8(0,5);
        if (iVar13 == 0) {
          iVar13 = FUN_801c09f8(0,6);
          if (iVar13 == 0) {
            iVar13 = FUN_801c09f8(0,7);
            if (iVar13 == 0) {
              if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
                iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
                pcVar4 = (char *)(*(int *)(param_1 + 0x2c) +
                                 ((*(ushort *)(iVar13 + 0x1a) & 0xff) +
                                 (*(ushort *)(iVar13 + 0x18) & 0xff) * 6) * 6 + 8);
                if (*pcVar4 == '\0') {
                  *(undefined2 *)(*(int *)(param_1 + 0x24) + 6) = *(undefined2 *)(pcVar4 + 2);
                  FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
                  *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 1;
                  uVar11 = FUN_801f477c((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
                  *(uint *)(*(int *)(param_1 + 0x24) + 0x11c) =
                       (uVar11 & 0xffff) * (int)*(short *)(*(int *)(param_1 + 0x24) + 4);
                  uVar11 = DAT_8030bb40 - *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
                  *(uint *)(*(int *)(param_1 + 0x24) + 0x120) =
                       uVar11 & ~((int)(uVar11 | ~-uVar11) >> 0x1f);
                  FUN_801c377c(0xc083800000000000,
                               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,
                               0xffffffff);
                  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),
                               0xf,0);
                  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 0;
                  FUN_801c377c(0xc020000000000000,
                               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,
                               0xffffffff);
                  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),
                               0xf,1);
                  *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10)
                       = 0;
                  FUN_801c08b4(2);
                  *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 4;
                }
                else {
                  FUN_801c08b4(3);
                }
              }
              goto LAB_801a7344;
            }
            *(short *)(*(int *)(iVar14 + 0x30) + 0x18) =
                 *(short *)(*(int *)(iVar14 + 0x30) + 0x18) + 1;
            if (*(short *)(*(int *)(iVar14 + 0x30) + 0x18) ==
                *(short *)(*(int *)(param_1 + 0x2c) + 4)) {
              *(undefined2 *)(*(int *)(iVar14 + 0x30) + 0x18) = 0;
            }
            if (sVar18 != *(short *)(*(int *)(iVar14 + 0x30) + 0x18)) {
              *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 0xc) = 0
              ;
            }
          }
          else {
            if (*(short *)(*(int *)(iVar14 + 0x30) + 0x18) == 0) {
              *(undefined2 *)(*(int *)(iVar14 + 0x30) + 0x18) =
                   *(undefined2 *)(*(int *)(param_1 + 0x2c) + 4);
            }
            *(short *)(*(int *)(iVar14 + 0x30) + 0x18) =
                 *(short *)(*(int *)(iVar14 + 0x30) + 0x18) + -1;
            if (sVar18 != *(short *)(*(int *)(iVar14 + 0x30) + 0x18)) {
              *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 0xc) = 0
              ;
            }
          }
          if (*(short *)(*(int *)(param_1 + 0x2c) +
                         ((*(ushort *)(*(int *)(iVar14 + 0x30) + 0x1a) & 0xff) +
                         (*(ushort *)(*(int *)(iVar14 + 0x30) + 0x18) & 0xff) * 6) * 6 + 10) == -1)
          {
            iVar13 = 0;
            while( true ) {
              iVar5 = *(int *)(iVar14 + 0x30);
              if (((int)(6 - (uint)*(ushort *)(iVar5 + 0x1a)) <= iVar13) ||
                 (*(short *)(*(int *)(param_1 + 0x2c) +
                            ((*(ushort *)(iVar5 + 0x1a) & 0xff) +
                            (*(ushort *)(iVar5 + 0x18) & 0xff) * 6) * 6 + 10) != -1)) break;
              iVar13 = iVar13 + 1;
              *(short *)(iVar5 + 0x1a) = *(short *)(iVar5 + 0x1a) + -1;
            }
          }
        }
        else {
          *(short *)(*(int *)(iVar14 + 0x30) + 0x1a) =
               *(short *)(*(int *)(iVar14 + 0x30) + 0x1a) + 1;
          if (*(short *)(*(int *)(iVar14 + 0x30) + 0x1a) == 6) {
            *(undefined2 *)(*(int *)(iVar14 + 0x30) + 0x1a) = 0;
          }
          iVar13 = *(int *)(iVar14 + 0x30);
          if (*(short *)(*(int *)(param_1 + 0x2c) +
                         ((*(ushort *)(iVar13 + 0x1a) & 0xff) +
                         (*(ushort *)(iVar13 + 0x18) & 0xff) * 6) * 6 + 10) == -1) {
            *(undefined2 *)(iVar13 + 0x1a) = 0;
          }
        }
      }
      else {
        iVar13 = *(int *)(iVar14 + 0x30);
        if (*(short *)(iVar13 + 0x1a) == 0) {
          iVar5 = 0;
          *(undefined2 *)(iVar13 + 0x1a) = 5;
          while( true ) {
            iVar13 = *(int *)(iVar14 + 0x30);
            if (((int)(6 - (uint)*(ushort *)(iVar13 + 0x1a)) <= iVar5) ||
               (*(short *)(*(int *)(param_1 + 0x2c) +
                          ((*(ushort *)(iVar13 + 0x1a) & 0xff) +
                          (*(ushort *)(iVar13 + 0x18) & 0xff) * 6) * 6 + 10) != -1)) break;
            iVar5 = iVar5 + 1;
            *(short *)(iVar13 + 0x1a) = *(short *)(iVar13 + 0x1a) + -1;
          }
        }
        else {
          *(short *)(iVar13 + 0x1a) = *(short *)(iVar13 + 0x1a) + -1;
        }
      }
      if ((sVar18 != *(short *)(*(int *)(iVar14 + 0x30) + 0x18)) ||
         (sVar3 != *(short *)(*(int *)(iVar14 + 0x30) + 0x1a))) {
        FUN_801c0944(4);
      }
      iVar14 = *(int *)(*(int *)(param_1 + 0x24) + 0x218);
      iVar13 = *(int *)(iVar14 + 0x30);
      FUN_801b571c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x21c),
                   *(undefined2 *)
                    (*(int *)(param_1 + 0x2c) +
                     ((*(ushort *)(iVar13 + 0x1a) & 0xff) + (*(ushort *)(iVar13 + 0x18) & 0xff) * 6)
                     * 6 + 10));
      *(undefined2 *)(*(int *)(iVar14 + 0x30) + 0x14) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x18;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 0;
      FUN_801c0944(5);
    }
LAB_801a7344:
    iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x218);
    iVar14 = *(int *)(iVar13 + 0x30);
    *(float *)(iVar14 + 0xc) =
         (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar14 + 0x1a) * 0x18 ^ 0x80000000) -
                4503601774854144.0);
    *(undefined4 *)(*(int *)(iVar13 + 0x30) + 8) = 0;
    iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
    FUN_801f48ac((int)*(short *)(*(int *)(param_1 + 0x2c) +
                                 ((*(ushort *)(iVar13 + 0x1a) & 0xff) +
                                 (*(ushort *)(iVar13 + 0x18) & 0xff) * 6) * 6 + 10));
    FUN_801b6400();
    break;
  case 4:
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar13 + 0x200) + 0x28));
    if ((iVar13 == 0) &&
       (iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28)),
       iVar13 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 5;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) = 1;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e) = 1;
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
    }
    break;
  case 5:
    iVar13 = FUN_801c09f8(0,1);
    if (iVar13 == 0) {
      iVar13 = FUN_801c09f8(0,4);
      if (iVar13 == 0) {
        iVar13 = FUN_801c09f8(0,5);
        if (iVar13 == 0) {
          iVar13 = FUN_801c09f8(0,6);
          if (iVar13 == 0) {
            iVar13 = FUN_801c09f8(0,7);
            if (iVar13 == 0) {
              if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 6;
                *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e)
                     = 0xff;
                FUN_801c0944(2);
                FUN_801c08b4(0x19);
              }
            }
            else {
              uVar6 = FUN_801ab82c(2,*(ushort *)(*(int *)(param_1 + 0x24) + 4) & 0xff,
                                   *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
              *(ushort *)(*(int *)(param_1 + 0x24) + 4) = uVar6 & 0xff;
            }
          }
          else {
            uVar6 = FUN_801ab82c(1,*(ushort *)(*(int *)(param_1 + 0x24) + 4) & 0xff,
                                 *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
            *(ushort *)(*(int *)(param_1 + 0x24) + 4) = uVar6 & 0xff;
          }
        }
        else {
          uVar6 = FUN_801ab82c(4,*(ushort *)(*(int *)(param_1 + 0x24) + 4) & 0xff,
                               *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
          *(ushort *)(*(int *)(param_1 + 0x24) + 4) = uVar6 & 0xff;
        }
      }
      else {
        uVar6 = FUN_801ab82c(8,*(ushort *)(*(int *)(param_1 + 0x24) + 4) & 0xff,
                             *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
        *(ushort *)(*(int *)(param_1 + 0x24) + 4) = uVar6 & 0xff;
      }
      fVar2 = (float)((double)CONCAT44(0x43300000,
                                       (uint)*(ushort *)
                                              (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) +
                                                       0x30) + 0x1a) * 0x18 + 0xc ^ 0x80000000) -
                     4503601774854144.0);
      uVar19 = text_get_depth();
      text_push_color();
      text_set_color(0xff2222f0);
      text_set_depth((double)(**(float **)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28) + -27.5)
                  );
      iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28);
      draw_text((int)(*(float *)(iVar13 + 4) + *(float *)(iVar13 + 0x1c) + 336.0),
                   (int)(fVar2 + (*(float *)(iVar13 + 8) - *(float *)(iVar13 + 0x20))),&DAT_8034b7b8
                  );
      iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28);
      FUN_801e2b4c((int)(*(float *)(iVar13 + 4) + *(float *)(iVar13 + 0x1c) + 360.0),
                   (int)(fVar2 + (*(float *)(iVar13 + 8) - *(float *)(iVar13 + 0x20))),
                   (int)*(short *)(*(int *)(param_1 + 0x24) + 4),0xc002);
      text_pop_color(1);
      text_set_depth(uVar19);
      uVar11 = FUN_801f477c((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
      *(uint *)(*(int *)(param_1 + 0x24) + 0x11c) =
           (uVar11 & 0xffff) * (int)*(short *)(*(int *)(param_1 + 0x24) + 4);
      uVar11 = DAT_8030bb40 - *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
      *(uint *)(*(int *)(param_1 + 0x24) + 0x120) = uVar11 & ~((int)(uVar11 | ~-uVar11) >> 0x1f);
      FUN_801c0814(param_1);
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 9;
    FUN_801c0944(5);
    goto LAB_801a7474;
  case 6:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
      uVar11 = *(uint *)(iVar13 + 0x11c);
      if (*(uint *)(iVar13 + 0x124) < uVar11) {
        *(uint *)(iVar13 + 0x11c) = uVar11 - *(uint *)(iVar13 + 0x124);
        DAT_8030bb40 = DAT_8030bb40 - *(int *)(*(int *)(param_1 + 0x24) + 0x124);
      }
      else {
        DAT_8030bb40 = DAT_8030bb40 - uVar11;
        *(undefined4 *)(iVar13 + 0x11c) = 0;
      }
    }
    else {
      DAT_8030bb40 = DAT_8030bb40 - *(int *)(iVar13 + 0x11c);
      *(undefined4 *)(iVar13 + 0x11c) = 0;
    }
    iVar13 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar13 + 0x11c) == 0) {
      FUN_801c1148((int)*(short *)(iVar13 + 6),*(ushort *)(iVar13 + 4) & 0xff);
      FUN_801ab580(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
      FUN_801c08b4(0x18);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x124) = 0;
    }
    break;
  case 7:
    *(undefined1 *)(iVar13 + 0x13) = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x12) = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x11) = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10) = 0xff;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xb) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x23c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x238) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x234) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x230) = 0;
    FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1a) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x18) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x16) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x22) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x20) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1e) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1c) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x2a) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x28) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x26) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x24) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x32) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x30) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x2e) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x2c) = 0;
    iVar13 = item_category((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
    if (iVar13 < 5) {
      if (iVar13 == 0) {
        cVar10 = FUN_801c0ca0((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
        if (cVar10 == '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
          return;
        }
        uVar9 = FUN_801c0c14((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10) = uVar9;
        uVar9 = FUN_801c2c84(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10));
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x34) = uVar9;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xb) = 1;
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,2);
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,4);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,6);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
        FUN_801c368c(0x4084000000000000,0x407e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,2);
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 8;
        return;
      }
      if (iVar13 < 0) {
        return;
      }
      if (iVar13 < 3) {
        uVar11 = 0;
        iVar14 = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
        iVar13 = 0;
        do {
          iVar5 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar14 + 0x3c),
                               (int)*(short *)(*(int *)(param_1 + 0x24) + 6));
          if (iVar5 != 0) {
            *(char *)(*(int *)(param_1 + 0x24) + *(byte *)(*(int *)(param_1 + 0x24) + 0xb) + 0x10) =
                 (char)uVar11;
            *(undefined2 *)(*(int *)(param_1 + 0x24) + iVar13 + 0x14) =
                 *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar14 + 0x42);
            *(undefined2 *)(*(int *)(param_1 + 0x24) + iVar13 + 0x16) =
                 *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar14 + 0x44);
            *(undefined2 *)(*(int *)(param_1 + 0x24) + iVar13 + 0x18) =
                 *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar14 + 0x46);
            *(char *)(*(int *)(param_1 + 0x24) + 0xb) =
                 *(char *)(*(int *)(param_1 + 0x24) + 0xb) + '\x01';
            iVar5 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),uVar11 & 0xff);
            if (iVar5 != 0) {
              *(char *)(*(int *)(param_1 + 0x24) + 10) =
                   *(char *)(*(int *)(param_1 + 0x24) + 10) + '\x01';
            }
          }
          uVar11 = uVar11 + 1;
          iVar13 = iVar13 + 8;
          iVar14 = iVar14 + 0x24;
        } while ((int)uVar11 < 4);
        iVar13 = *(int *)(param_1 + 0x24);
        if (*(char *)(iVar13 + 10) == *(char *)(iVar13 + 0xb)) {
          *(undefined1 *)(iVar13 + 10) = 4;
        }
        iVar13 = *(int *)(param_1 + 0x24);
        if (*(char *)(iVar13 + 0xb) == '\0') {
          *(undefined1 *)(iVar13 + 3) = 10;
          return;
        }
        FUN_801c377c(0xc070400000000000,*(undefined4 *)(*(int *)(iVar13 + 0x1f8) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,2);
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,4);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,6);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
        FUN_801c368c(0x4084000000000000,0x407e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,2);
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 8;
        return;
      }
    }
    else if (iVar13 != 7) {
      if (6 < iVar13) {
        return;
      }
      if ((DAT_80310a22 == '\f') ||
         (((DAT_80310a22 < '\f' && (DAT_80310a22 < '\x05')) && (-1 < DAT_80310a22)))) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
        return;
      }
      iVar13 = FUN_801f3fd0(0,(int)*(short *)(*(int *)(param_1 + 0x24) + 6));
      if ((iVar13 == 2) && (DAT_8030cd5c != -1)) {
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,2);
        FUN_801c377c(0xc070400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,4);
        FUN_801c377c(0xc06e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,6);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
        FUN_801c368c(0x4084000000000000,0x407e000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,2);
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 8;
        return;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
    break;
  case 8:
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar13 + 0x200) + 0x28));
    if (iVar13 != 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        return;
      }
      FUN_801c3050(param_1);
    }
    iVar13 = item_category((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
    if (iVar13 == 5) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x37) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xf) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xe) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
      uVar7 = FUN_801c16d0((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
      uVar12 = FUN_801ad00c(param_1,2,uVar7);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar12;
      uVar7 = FUN_801c16d0((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
      uVar12 = FUN_801ad00c(param_1,3,uVar7);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar12;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd8);
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x16) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xe2);
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x18) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xec);
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x1a) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xf6);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),0);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),1);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),2);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),3);
      puVar17 = &DAT_8030b7f4;
      uVar11 = 0;
      puVar15 = &DAT_802b69e8;
      sVar18 = 2;
      do {
        if ((int)*(short *)(puVar17 + 0x158a) == (uint)*(ushort *)(*(int *)(param_1 + 0x24) + 6)) {
          fVar2 = 0.7;
        }
        else {
          fVar2 = 1.0;
        }
        uVar12 = FUN_801afbe8((double)fVar2,param_1,uVar11 & 0xffff,0);
        fVar2 = *(float *)(puVar15 + 2);
        iVar13 = (uint)*puVar15 * 4 + 0x1f8;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar13) = uVar12;
        FUN_801c377c((double)fVar2,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + iVar13) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28),0xf,
                     sVar18);
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 6;
        sVar18 = sVar18 + 2;
        puVar17 = puVar17 + 2;
      } while ((int)uVar11 < 4);
LAB_801a8a98:
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x24) = 1;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 1;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x24) = 1;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x24) = 1;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x24) = 1;
      uVar12 = FUN_801b1104(param_1);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x228) = uVar12;
      uVar12 = FUN_801b0470(param_1);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x240) = uVar12;
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,
                   uVar11 * 2 + 2 & 0xff);
      FUN_801c377c(0x4074800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,0);
      FUN_801c377c(0x4074800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,2);
      FUN_801c377c(0x4074800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,4);
      FUN_801c377c(0x4074800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,6);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x13;
    }
    else if (iVar13 < 5) {
      if (iVar13 == 0) {
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x24) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
        uVar12 = FUN_801b1104(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x228) = uVar12;
        uVar12 = FUN_801b0470(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x240) = uVar12;
        uVar12 = FUN_801ad00c(param_1,0,(int)*(char *)(*(int *)(param_1 + 0x24) + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar12;
        uVar12 = FUN_801ad00c(param_1,1,(int)*(char *)(*(int *)(param_1 + 0x24) + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar12;
        uVar12 = FUN_801b057c(param_1,0,(int)*(char *)(*(int *)(param_1 + 0x24) + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x22c) = uVar12;
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x22c) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x22c) + 0x28),0xf,2);
        *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14) =
             *(undefined2 *)
              (*(int *)(DAT_803471b8 + 0x24) + *(char *)(*(int *)(param_1 + 0x24) + 0x10) * 0x24 +
              0x42);
        FUN_801c1fc0((int)*(short *)(*(int *)(param_1 + 0x24) + 6),
                     (int)*(char *)(*(int *)(param_1 + 0x24) + 0x10));
        uVar12 = FUN_801b0df8(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x230) = uVar12;
        uVar9 = FUN_801c2c84(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10));
        uVar6 = FUN_801ab6e8(0,uVar9);
        *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) + 0x18) =
             uVar6 & 0xff;
        *(undefined1 *)
         (*(int *)(param_1 + 0x24) + (int)*(char *)(*(int *)(param_1 + 0x24) + 0x10) + 0xc) = 0;
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),0xf,4);
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,0);
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,6);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,0);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,2);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,4);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,6);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xb;
      }
      else if (-1 < iVar13) {
        if (2 < iVar13) goto LAB_801a8c6c;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x24) = 1;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x24) = 1;
        uVar12 = FUN_801b1104(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x228) = uVar12;
        uVar12 = FUN_801b0470(param_1);
        uVar11 = 0;
        uVar16 = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x240) = uVar12;
        puVar15 = &DAT_802b69e8;
        sVar18 = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xf) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xe) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
        while( true ) {
          iVar13 = *(int *)(param_1 + 0x24);
          if ((int)(uint)*(byte *)(iVar13 + 0xb) <= (int)uVar11) break;
          iVar13 = FUN_801c0b88((int)*(short *)(iVar13 + 6),*(undefined1 *)(iVar13 + uVar11 + 0x10))
          ;
          if (iVar13 == 0) {
            fVar2 = 1.0;
          }
          else {
            fVar2 = 0.7;
            uVar16 = uVar16 + 1;
          }
          FUN_801c1fc0((int)*(short *)(*(int *)(param_1 + 0x24) + 6),
                       (int)*(char *)(*(int *)(param_1 + 0x24) + uVar11 + 0x10));
          uVar12 = FUN_801b06cc((double)fVar2,param_1,uVar11 & 0xffff,
                                (int)*(char *)(*(int *)(param_1 + 0x24) + uVar11 + 0x10));
          fVar2 = *(float *)(puVar15 + 2);
          iVar13 = (uint)*puVar15 * 4 + 0x1f8;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar13) = uVar12;
          FUN_801c377c((double)fVar2,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + iVar13) + 0x28),6,4);
          FUN_801c3618(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28),0xf
                       ,sVar18);
          puVar15 = puVar15 + 6;
          sVar18 = sVar18 + 2;
          uVar11 = uVar11 + 1;
        }
        if (uVar16 == *(byte *)(iVar13 + 0xb)) {
          iVar14 = 0;
          *(undefined1 *)(iVar13 + 10) = 4;
        }
        else {
          iVar14 = 0;
          while ((iVar13 = *(int *)(param_1 + 0x24), iVar14 < (int)(uint)*(byte *)(iVar13 + 0xb) &&
                 (iVar13 = FUN_801c0b88((int)*(short *)(iVar13 + 6),
                                        *(undefined1 *)(iVar13 + iVar14 + 0x10)), iVar13 != 0))) {
            iVar14 = iVar14 + 1;
          }
          *(char *)(*(int *)(param_1 + 0x24) + 10) = (char)iVar14;
        }
        uVar12 = FUN_801ad00c(param_1,0,(int)*(char *)(*(int *)(param_1 + 0x24) + iVar14 + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar12;
        uVar12 = FUN_801ad00c(param_1,1,(int)*(char *)(*(int *)(param_1 + 0x24) + iVar14 + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar12;
        cVar10 = *(char *)(*(int *)(param_1 + 0x24) + 0xb);
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,0);
        FUN_801c377c(0xc020000000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,
                     cVar10 * '\x02' + '\x02');
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,0);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,2);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,4);
        FUN_801c377c(0x4074800000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,6);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xf;
      }
    }
    else if (iVar13 == 7) {
LAB_801a8c6c:
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
    }
    else if (iVar13 < 7) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x37) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xf) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xe) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
      uVar12 = FUN_801ad00c(param_1,4,0);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x220) = uVar12;
      uVar12 = FUN_801ad00c(param_1,5,0);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x224) = uVar12;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x10a);
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x16) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x10c);
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x18) =
           *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x10e);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),0);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),1);
      FUN_801c1728((int)*(short *)(*(int *)(param_1 + 0x24) + 6),2);
      puVar17 = &DAT_8030b7f4;
      uVar11 = 0;
      puVar15 = &DAT_802b69e8;
      sVar18 = 2;
      do {
        if ((int)*(short *)(puVar17 + 0x1580) == (uint)*(ushort *)(*(int *)(param_1 + 0x24) + 6)) {
          fVar2 = 0.7;
        }
        else {
          fVar2 = 1.0;
        }
        uVar12 = FUN_801afbe8((double)fVar2,param_1,uVar11 & 0xffff,1);
        fVar2 = *(float *)(puVar15 + 2);
        iVar13 = (uint)*puVar15 * 4 + 0x1f8;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar13) = uVar12;
        FUN_801c377c((double)fVar2,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + iVar13) + 0x28),6,4);
        FUN_801c3618(*(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28),0xf,
                     sVar18);
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 6;
        sVar18 = sVar18 + 2;
        puVar17 = puVar17 + 2;
      } while ((int)uVar11 < 3);
      goto LAB_801a8a98;
    }
    if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
    }
    break;
  case 9:
    iVar13 = FUN_801c09f8(0,1);
    if ((iVar13 == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0)) {
      iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28));
      if (iVar13 != 0) {
        return;
      }
      iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28));
      if (iVar13 != 0) {
        return;
      }
    }
    else {
      FUN_801c3050(param_1);
    }
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
    *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
         (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    break;
  case 10:
    *(undefined1 *)(iVar13 + 3) = 9;
LAB_801a7474:
    *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e) = 0;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) = 0;
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,2);
    FUN_801c377c(0xc06e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
    break;
  case 0xb:
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar13 + 0x240) + 0x28));
    if ((iVar13 == 0) &&
       (iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c)),
       iVar13 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
      iVar13 = FUN_801aafac(param_1);
      if (iVar13 != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
      }
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
      iVar13 = FUN_801aafac(param_1);
      if (iVar13 != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
      }
    }
    break;
  case 0xc:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        iVar13 = FUN_801ab094();
        if (iVar13 == 0) {
          iVar13 = FUN_801c09f8(0,6);
          if (iVar13 == 0) {
            iVar13 = FUN_801c09f8(0,7);
            if ((((iVar13 != 0) &&
                 (iVar13 = *(int *)(param_1 + 0x24), *(char *)(iVar13 + 10) == '\0')) &&
                (*(short *)(*(int *)(*(int *)(iVar13 + 0x230) + 0x38) + 10) != 0)) &&
               (*(short *)(iVar13 + 0x14) ==
                *(short *)(*(int *)(DAT_803471b8 + 0x24) + *(char *)(iVar13 + 0x10) * 0x24 + 0x42)))
            {
              uVar6 = *(ushort *)(*(int *)(*(int *)(iVar13 + 0x230) + 0x30) + 0x18);
              uVar8 = FUN_801ab6e8(1,uVar6 & 0xff);
              *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) + 0x18) =
                   uVar8 & 0xff;
              if (uVar6 != *(ushort *)
                            (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) + 0x18)) {
                FUN_801c0944(0);
              }
            }
          }
          else {
            iVar13 = *(int *)(param_1 + 0x24);
            if (((*(char *)(iVar13 + 10) == '\0') &&
                (*(short *)(*(int *)(*(int *)(iVar13 + 0x230) + 0x38) + 10) != 0)) &&
               (*(short *)(iVar13 + 0x14) ==
                *(short *)(*(int *)(DAT_803471b8 + 0x24) + *(char *)(iVar13 + 0x10) * 0x24 + 0x42)))
            {
              uVar6 = *(ushort *)(*(int *)(*(int *)(iVar13 + 0x230) + 0x30) + 0x18);
              uVar8 = FUN_801ab6e8(0xffffffff,uVar6 & 0xff);
              *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) + 0x18) =
                   uVar8 & 0xff;
              if (uVar6 != *(ushort *)
                            (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) + 0x18)) {
                FUN_801c0944(0);
              }
            }
          }
        }
      }
      else if (*(byte *)(iVar13 + 10) == 4) {
        FUN_801c08b4(2);
        FUN_801c377c(0xc075c00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x22c) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x22c) + 0x28),0xf,4);
        FUN_801c377c(0xc075c00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),0xf,2);
        FUN_801c377c(0xc075c00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,6);
        FUN_801c377c(0xc075c00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,0);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,6);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,4);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,0);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xe;
      }
      else if (*(byte *)(iVar13 + 10) < 4) {
        if ((*(char *)(iVar13 + 9) == '\0') ||
           (*(short *)(*(int *)(*(int *)(iVar13 + 0x230) + 0x38) + 10) == 0)) {
          FUN_801c08b4(3);
        }
        else {
          FUN_801c0ab4(*(undefined2 *)(iVar13 + 6),*(undefined1 *)(iVar13 + 0x10));
          cVar10 = FUN_801f4ca0();
          if (cVar10 == '\0') {
            FUN_801c2c4c(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10),
                         (int)*(char *)(*(int *)(param_1 + 0x24) + 0x34));
            *(ushort *)
             (*(int *)(DAT_803471b8 + 0x28) + *(char *)(*(int *)(param_1 + 0x24) + 0x10) * 0x9c +
             0x6c) = (ushort)*(byte *)(*(int *)(param_1 + 0x24) + 0x34);
            *(undefined1 *)
             (*(int *)(param_1 + 0x24) + (int)*(char *)(*(int *)(param_1 + 0x24) + 0x10) + 0xc) = 1;
          }
          else {
            FUN_801c2c4c(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10),
                         (int)(char)*(undefined2 *)
                                     (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) +
                                     0x18));
            *(undefined2 *)
             (*(int *)(DAT_803471b8 + 0x28) + *(char *)(*(int *)(param_1 + 0x24) + 0x10) * 0x9c +
             0x6c) = *(undefined2 *)
                      (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x30) + 0x18);
            *(undefined1 *)
             (*(int *)(param_1 + 0x24) + (int)*(char *)(*(int *)(param_1 + 0x24) + 0x10) + 0xc) = 1;
          }
          FUN_801c12c8();
          FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
          iVar13 = FUN_801aafac(param_1);
          if (iVar13 != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
          }
          FUN_801c08b4(0x16);
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0);
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0);
          *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x38) + 10) = 0;
        }
      }
    }
    else if (*(char *)(iVar13 + 10) != '\x04') {
      *(undefined2 *)(*(int *)(*(int *)(iVar13 + 0x230) + 0x38) + 10) = 1;
      *(undefined1 *)
       (*(int *)(param_1 + 0x24) + (int)*(char *)(*(int *)(param_1 + 0x24) + 0x10) + 0xc) = 0;
      *(undefined2 *)
       (*(int *)(DAT_803471b8 + 0x28) + *(char *)(*(int *)(param_1 + 0x24) + 0x10) * 0x9c + 0x6c) =
           0xffff;
      FUN_801c0ab4(*(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14),
                   *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10));
      FUN_801c2c4c(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10),
                   (int)*(char *)(*(int *)(param_1 + 0x24) + 0x34));
      FUN_801c12c8();
      FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
      FUN_801aafac(param_1);
    }
    break;
  case 0xe:
    iVar13 = FUN_801c09f8(0,1);
    if ((iVar13 == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0)) {
      iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28));
      if (iVar13 == 0) {
        FUN_801c3a90(param_1,0xc);
        FUN_801c3a90(param_1,0x12);
        FUN_801c3a90(param_1,10);
        FUN_801c3a90(param_1,0xb);
        FUN_801c3a90(param_1,0xd);
        FUN_801c3a90(param_1,0xe);
        FUN_801ab328(param_1);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x17;
      }
    }
    else {
      FUN_801c3050(param_1);
      FUN_801c3a90(param_1,0xc);
      FUN_801c3a90(param_1,0x12);
      FUN_801c3a90(param_1,10);
      FUN_801c3a90(param_1,0xb);
      FUN_801c3a90(param_1,0xd);
      FUN_801c3a90(param_1,0xe);
      FUN_801ab328(param_1);
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    }
    break;
  case 0xf:
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar13 + 0x240) + 0x28));
    if ((iVar13 == 0) &&
       (iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c)),
       iVar13 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x10;
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x10;
    }
    break;
  case 0x10:
    if ((*(uint *)(DAT_80311a60 + 8) & 0x200) == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        iVar13 = FUN_801ab094();
        if (iVar13 == 0) {
          return;
        }
        iVar13 = *(int *)(param_1 + 0x24);
        if (*(byte *)(iVar13 + 10) == 4) {
          return;
        }
        cVar10 = *(char *)(iVar13 + (uint)*(byte *)(iVar13 + 10) + 0x10);
        if (cVar10 == -1) {
          return;
        }
        *(short *)(*(int *)(*(int *)(iVar13 + 0x224) + 0x28) + 0x56) = (short)cVar10;
        *(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28) + 0x56) =
             (short)cVar10;
        return;
      }
      uVar11 = (uint)*(byte *)(iVar13 + 10);
      if (uVar11 == 4) {
        FUN_801c08b4(2);
        FUN_801aafac(param_1);
        puVar15 = &DAT_802b69e8;
        iVar13 = 0;
        sVar18 = (ushort)*(byte *)(*(int *)(param_1 + 0x24) + 0xb) << 1;
        while( true ) {
          iVar14 = *(int *)(param_1 + 0x24);
          bVar1 = *(byte *)(iVar14 + 0xb);
          if ((int)(uint)bVar1 <= iVar13) break;
          FUN_801c377c((double)*(float *)(puVar15 + 4),
                       *(undefined4 *)(*(int *)(iVar14 + (uint)*puVar15 * 4 + 0x1f8) + 0x28),6,5);
          FUN_801c3618(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28),0xf
                       ,sVar18);
          puVar15 = puVar15 + 6;
          iVar13 = iVar13 + 1;
          sVar18 = sVar18 + -2;
        }
        FUN_801c377c(0xc075c00000000000,*(undefined4 *)(*(int *)(iVar14 + 0x228) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,
                     (uint)bVar1 * 2 + 2 & 0xff);
        FUN_801c377c(0xc075c00000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,0);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,6);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,4);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,0xffffffff
                    );
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,0);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x11;
        return;
      }
      if (3 < uVar11) {
        return;
      }
      if ((*(char *)(iVar13 + 9) == '\0') ||
         (iVar13 = FUN_801c0b88((int)*(short *)(iVar13 + 6),*(undefined1 *)(iVar13 + uVar11 + 0x10))
         , iVar13 != 0)) {
        FUN_801c08b4(3);
        return;
      }
      iVar13 = *(int *)(param_1 + 0x24);
      *(undefined1 *)(iVar13 + *(char *)(iVar13 + (uint)*(byte *)(iVar13 + 10) + 0x10) + 0xc) = 1;
      iVar13 = *(int *)(param_1 + 0x24);
      FUN_801c0ab4(*(undefined2 *)(iVar13 + 6),
                   *(undefined1 *)(iVar13 + (uint)*(byte *)(iVar13 + 10) + 0x10));
      FUN_801c08b4(0x16);
    }
    else {
      if (*(char *)(iVar13 + 10) == '\x04') {
        return;
      }
      iVar13 = item_category((int)*(short *)(iVar13 + 6));
      if (iVar13 == 2) {
        iVar13 = *(int *)(param_1 + 0x24);
        iVar14 = (int)*(char *)(iVar13 + (uint)*(byte *)(iVar13 + 10) + 0x10);
        if ((uint)*(ushort *)(iVar13 + 6) == (int)*(short *)(iVar13 + iVar14 * 8 + 0x18)) {
          return;
        }
        *(undefined1 *)(iVar13 + iVar14 + 0xc) = 0;
        iVar14 = *(int *)(param_1 + 0x24);
        iVar13 = (int)*(char *)(iVar14 + (uint)*(byte *)(iVar14 + 10) + 0x10);
        FUN_801f4e04((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar13 * 0x24 + 0x3c),
                     (int)*(short *)(iVar14 + iVar13 * 8 + 0x18));
      }
      else {
        if (1 < iVar13) {
          return;
        }
        if (iVar13 < 1) {
          return;
        }
        iVar13 = *(int *)(param_1 + 0x24);
        iVar14 = (int)*(char *)(iVar13 + (uint)*(byte *)(iVar13 + 10) + 0x10);
        if ((uint)*(ushort *)(iVar13 + 6) == (int)*(short *)(iVar13 + iVar14 * 8 + 0x16)) {
          return;
        }
        *(undefined1 *)(iVar13 + iVar14 + 0xc) = 0;
        iVar14 = *(int *)(param_1 + 0x24);
        iVar13 = (int)*(char *)(iVar14 + (uint)*(byte *)(iVar14 + 10) + 0x10);
        FUN_801f4e38((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar13 * 0x24 + 0x3c),
                     (int)*(short *)(iVar14 + iVar13 * 8 + 0x16));
      }
    }
    FUN_801c12c8();
    FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
    iVar13 = FUN_801aafac(param_1);
    if (iVar13 != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
    }
    FUN_801aafac(param_1);
    break;
  case 0x11:
    iVar13 = FUN_801c09f8(0,1);
    if ((iVar13 == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0)) {
      iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28));
      if (iVar13 == 0) {
        FUN_801c3a90(param_1,0xc);
        FUN_801c3a90(param_1,0x12);
        FUN_801c3a90(param_1,10);
        FUN_801c3a90(param_1,0xb);
        iVar13 = 0;
        do {
          FUN_801c3a90(param_1,iVar13 + 0xeU & 0xffff);
          iVar13 = iVar13 + 1;
        } while (iVar13 < 4);
        FUN_801ab328(param_1);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
        *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
             (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
      }
    }
    else {
      FUN_801c3050(param_1);
      FUN_801c3a90(param_1,0xc);
      FUN_801c3a90(param_1,0x12);
      FUN_801c3a90(param_1,10);
      FUN_801c3a90(param_1,0xb);
      iVar13 = 0;
      do {
        FUN_801c3a90(param_1,iVar13 + 0xeU & 0xffff);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 4);
      FUN_801ab328(param_1);
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    }
    break;
  case 0x12:
    *(undefined1 *)(iVar13 + 3) = 0x12;
    break;
  case 0x13:
    FUN_801c0fbc((int)*(short *)(iVar13 + 6));
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28));
    if ((iVar13 == 0) &&
       (iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c)),
       iVar13 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x14;
      iVar13 = FUN_801aacb0(param_1);
      if (iVar13 != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
      }
      FUN_801aacb0(param_1);
      uVar12 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
        uVar12 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0);
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
      if (iVar13 != 0) {
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
      }
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
      if (iVar13 != 0) {
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
      }
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
      if (iVar13 != 0) {
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
      }
      uVar12 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
        uVar12 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0);
    }
    else if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x14;
      iVar13 = FUN_801aacb0(param_1);
      if (iVar13 != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
      }
      FUN_801aacb0(param_1);
      uVar12 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
        uVar12 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0);
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
      if (iVar13 != 0) {
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
      }
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
      if (iVar13 != 0) {
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
      }
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
      if (iVar13 != 0) {
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
      }
      uVar12 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
        uVar12 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0);
    }
    break;
  case 0x14:
    iVar13 = FUN_801c09f8(0,1);
    if (iVar13 == 0) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
        iVar13 = FUN_801c09f8(0,4);
        if (iVar13 == 0) {
          iVar13 = FUN_801c09f8(0,5);
          if (iVar13 != 0) {
            iVar13 = *(int *)(param_1 + 0x24);
            cVar10 = *(char *)(iVar13 + 10);
            if (*(char *)(iVar13 + 0x37) == '\0') {
              *(char *)(iVar13 + 10) = cVar10 + '\x01';
              if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x05') {
                *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
              }
            }
            else {
              *(char *)(iVar13 + 10) = cVar10 + '\x01';
              iVar13 = *(int *)(param_1 + 0x24);
              if (*(char *)(iVar13 + 10) == '\x03') {
                *(undefined1 *)(iVar13 + 10) = 4;
              }
              else if (*(char *)(iVar13 + 10) == '\x05') {
                *(undefined1 *)(iVar13 + 10) = 0;
              }
            }
            bVar1 = *(byte *)(*(int *)(param_1 + 0x24) + 10);
            if (bVar1 != 4) {
              *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28) + 0x56) =
                   (ushort)bVar1;
              *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28) + 0x56) =
                   (ushort)bVar1;
            }
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0
                        );
            iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
            if (iVar13 != 0) {
              uVar12 = 0x14;
              if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
                uVar12 = 0x15;
              }
              FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
            }
            iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
            if (iVar13 != 0) {
              uVar12 = 0x14;
              if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
                uVar12 = 0x15;
              }
              FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
            }
            iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
            if (iVar13 != 0) {
              uVar12 = 0x14;
              if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
                uVar12 = 0x15;
              }
              FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
            }
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0
                        );
            if (cVar10 != *(char *)(*(int *)(param_1 + 0x24) + 10)) {
              FUN_801c0944(4);
            }
          }
        }
        else {
          iVar13 = *(int *)(param_1 + 0x24);
          cVar10 = *(char *)(iVar13 + 10);
          if (*(char *)(iVar13 + 0x37) == '\0') {
            if (cVar10 == '\0') {
              *(undefined1 *)(iVar13 + 10) = 4;
            }
            else {
              *(char *)(iVar13 + 10) = cVar10 + -1;
            }
          }
          else if (cVar10 == '\0') {
            *(undefined1 *)(iVar13 + 10) = 4;
          }
          else if (cVar10 == '\x04') {
            *(undefined1 *)(iVar13 + 10) = 2;
          }
          else {
            *(char *)(iVar13 + 10) = cVar10 + -1;
          }
          bVar1 = *(byte *)(*(int *)(param_1 + 0x24) + 10);
          if (bVar1 != 4) {
            *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28) + 0x56) =
                 (ushort)bVar1;
            *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28) + 0x56) =
                 (ushort)bVar1;
          }
          if (cVar10 != *(char *)(*(int *)(param_1 + 0x24) + 10)) {
            FUN_801c0944(4);
          }
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0);
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0);
        }
      }
      else {
        iVar13 = *(int *)(param_1 + 0x24);
        uVar11 = (uint)*(byte *)(iVar13 + 10);
        if (uVar11 == 4) {
          if (*(char *)(iVar13 + 0x37) == '\0') {
            iVar13 = 0;
            puVar15 = &DAT_802b69e8;
            sVar18 = 8;
            do {
              FUN_801c377c((double)*(float *)(puVar15 + 4),
                           *(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28)
                           ,6,4);
              FUN_801c3618(*(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28)
                           ,0xf,sVar18 + 2);
              iVar13 = iVar13 + 1;
              sVar18 = sVar18 + -2;
              puVar15 = puVar15 + 6;
            } while (iVar13 < 4);
            FUN_801c377c(0xc075c00000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),6,5);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,0xc)
            ;
            FUN_801c377c(0xc075c00000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,0);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,6);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,4);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,0);
          }
          else {
            iVar13 = 0;
            puVar15 = &DAT_802b69e8;
            sVar18 = 6;
            do {
              FUN_801c377c((double)*(float *)(puVar15 + 4),
                           *(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28)
                           ,6,4);
              FUN_801c3618(*(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x24) + (uint)*puVar15 * 4 + 0x1f8) + 0x28)
                           ,0xf,sVar18 + 2);
              iVar13 = iVar13 + 1;
              sVar18 = sVar18 + -2;
              puVar15 = puVar15 + 6;
            } while (iVar13 < 3);
            FUN_801c377c(0xc075c00000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),6,5);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28),0xf,10);
            FUN_801c377c(0xc075c00000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),6,5);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),0xf,0);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x28),0xf,6);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x220) + 0x2c),0xf,4);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x28),0xf,2);
            FUN_801c377c(0x4084400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x224) + 0x2c),0xf,0);
          }
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x15;
          FUN_801c08b4(2);
        }
        else if (uVar11 < 4) {
          if (*(char *)(iVar13 + 0x37) == '\0') {
            if (((int)(short)(&DAT_8030cd74)[uVar11] == (uint)*(ushort *)(iVar13 + 6)) ||
               (*(char *)(iVar13 + 9) == '\0')) {
              FUN_801c08b4(3);
              return;
            }
            (&DAT_8030cd74)[uVar11] = *(ushort *)(iVar13 + 6);
            *(undefined1 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 10) + 0xc) = 1;
            FUN_801c08b4(0x16);
          }
          else {
            if ((*(short *)(iVar13 + 6) == (&DAT_8030cd7e)[uVar11]) ||
               (*(char *)(iVar13 + 9) == '\0')) {
              FUN_801c08b4(3);
              return;
            }
            (&DAT_8030cd7e)[uVar11] = *(short *)(iVar13 + 6);
            *(undefined1 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 10) + 0xc) = 1;
            FUN_801c08b4(0x16);
          }
          FUN_801c08b4(2);
          FUN_8021b1cc(&DAT_8030b7b0,&DAT_8030cd5c);
          FUN_801c1e48();
          FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
          iVar13 = FUN_801aacb0(param_1);
          if (iVar13 != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 4;
          }
          FUN_801aacb0(param_1);
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0);
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
          if (iVar13 != 0) {
            uVar12 = 0x14;
            if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
              uVar12 = 0x15;
            }
            FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
          }
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0);
        }
      }
    }
    else {
      iVar13 = *(int *)(param_1 + 0x24);
      uVar11 = (uint)*(byte *)(iVar13 + 10);
      if ((uVar11 < 4) && (*(char *)(iVar13 + uVar11 + 0xc) != '\0')) {
        if (*(char *)(iVar13 + 0x37) == '\0') {
          (&DAT_8030cd74)[uVar11] = *(undefined2 *)(iVar13 + uVar11 * 2 + 0x14);
        }
        else {
          (&DAT_8030cd7e)[uVar11] = *(undefined2 *)(iVar13 + uVar11 * 2 + 0x14);
        }
        *(undefined1 *)
         (*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 10) + 0xc) = 0;
        FUN_8021b1cc(&DAT_8030b7b0,&DAT_8030cd5c);
        FUN_801c1e48();
        FUN_801c0fbc((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
        FUN_801aacb0(param_1);
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar12,0);
        iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
        if (iVar13 != 0) {
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
        }
        iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
        if (iVar13 != 0) {
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
        }
        iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
        if (iVar13 != 0) {
          uVar12 = 0x14;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
            uVar12 = 0x15;
          }
          FUN_801c3618(*(undefined4 *)(iVar13 + 0x28),uVar12,0);
        }
        uVar12 = 0x14;
        if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
          uVar12 = 0x15;
        }
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar12,0);
      }
    }
    break;
  case 0x15:
    iVar13 = FUN_801c09f8(0,1);
    if ((iVar13 == 0) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0)) {
      iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x228) + 0x28));
      if (iVar13 != 0) {
        return;
      }
    }
    else {
      FUN_801c3050(param_1);
    }
    FUN_801c3a90(param_1,0xc);
    FUN_801c3a90(param_1,0x12);
    FUN_801c3a90(param_1,10);
    FUN_801c3a90(param_1,0xb);
    FUN_801c3a90(param_1,0xe);
    FUN_801c3a90(param_1,0xe);
    FUN_801c3a90(param_1,0xf);
    FUN_801c3a90(param_1,0x10);
    FUN_801c3a90(param_1,0x11);
    FUN_801ab328(param_1);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x17;
    break;
  case 0x17:
    iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar13 + 0x1fc) + 0x28));
    if (iVar13 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    }
    else if (((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) ||
            (iVar13 = FUN_801c09f8(0,1), iVar13 != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
           (ushort)(1 - (uint)*(ushort *)(*(int *)(param_1 + 0x2c) + 4) >> 0x1f);
    }
    break;
  case 0x18:
    FUN_801c368c(0x4084000000000000,0x407e000000000000,
                 *(undefined4 *)(*(int *)(iVar13 + 0x214) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x4084400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    FUN_801c377c(0xc083800000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
    FUN_801c377c(0xc083800000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x2c),6,0xffffffff);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x2c),0xf,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x19;
  case 0x19:
    iVar13 = FUN_801c09f8(0,1);
    if (iVar13 == 0) {
      iVar13 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28));
      if (iVar13 == 0) {
        FUN_801c3a90(param_1,7);
        FUN_801c3a90(param_1,8);
        FUN_801c3a90(param_1,9);
        FUN_801c3a90(param_1,2);
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 0;
        **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x1a;
      }
    }
    else {
      FUN_801c3a90(param_1,7);
      FUN_801c3a90(param_1,8);
      FUN_801c3a90(param_1,9);
      FUN_801c3a90(param_1,2);
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x24) = 0;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x1a;
    }
    break;
  case 0x1a:
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
  return;
}

/* 801aacb0 FUN_801aacb0 - 764 bytes, called from 7 places: FUN_801a6bdc
 *   Uses: item_category.
 */
undefined4 FUN_801aacb0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar4;
  uint uVar3;
  undefined4 uVar5;

  uVar5 = 0;
  iVar1 = item_category((int)*(short *)(*(int *)(param_1 + 0x24) + 6));
  if (iVar1 == 6) {
    if (*(char *)(*(int *)(param_1 + 0x24) + 9) != '\0') {
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),0);
      cVar4 = iVar1 != 0;
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),1);
      if (iVar1 != 0) {
        cVar4 = cVar4 + '\x01';
      }
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),2);
      if (iVar1 != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (cVar4 != '\x03') {
        uVar3 = 0;
        iVar1 = 0;
        do {
          iVar2 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),uVar3 & 0xff);
          if (iVar2 == 0) {
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x230) + 0x28) + 0x34) =
                 0x3f800000;
          }
          else {
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x230) + 0x28) + 0x34) =
                 0x3f333333;
          }
          uVar3 = uVar3 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar3 < 3);
        return 0;
      }
    }
    uVar5 = 1;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28) + 0x34) = 0x3f333333
    ;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x234) + 0x28) + 0x34) = 0x3f333333
    ;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x238) + 0x28) + 0x34) = 0x3f333333
    ;
  }
  else if ((iVar1 < 6) && (4 < iVar1)) {
    if (*(char *)(*(int *)(param_1 + 0x24) + 9) != '\0') {
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),0);
      cVar4 = iVar1 != 0;
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),1);
      if (iVar1 != 0) {
        cVar4 = cVar4 + '\x01';
      }
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),2);
      if (iVar1 != 0) {
        cVar4 = cVar4 + '\x01';
      }
      iVar1 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),3);
      if (iVar1 != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (cVar4 != '\x04') {
        uVar3 = 0;
        iVar1 = 0;
        do {
          iVar2 = FUN_801c0b88((int)*(short *)(*(int *)(param_1 + 0x24) + 6),uVar3 & 0xff);
          if (iVar2 == 0) {
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x230) + 0x28) + 0x34) =
                 0x3f800000;
          }
          else {
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x230) + 0x28) + 0x34) =
                 0x3f333333;
          }
          uVar3 = uVar3 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar3 < 4);
        return 0;
      }
    }
    uVar5 = 1;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28) + 0x34) = 0x3f333333
    ;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x234) + 0x28) + 0x34) = 0x3f333333
    ;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x238) + 0x28) + 0x34) = 0x3f333333
    ;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x23c) + 0x28) + 0x34) = 0x3f333333
    ;
  }
  return uVar5;
}

/* 801aafac FUN_801aafac - 232 bytes, called from 7 places: FUN_801a6bdc */
undefined4 FUN_801aafac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = 0;
  uVar2 = 0;
  iVar5 = 0;
  for (uVar4 = 0; iVar1 = *(int *)(param_1 + 0x24), uVar4 < *(byte *)(iVar1 + 0xb);
      uVar4 = uVar4 + 1) {
    iVar1 = FUN_801c0b88((int)*(short *)(iVar1 + 6),*(undefined1 *)(iVar1 + uVar4 + 0x10));
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x24);
      if (*(char *)(iVar1 + 9) == '\0') {
        uVar2 = 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + iVar5 + 0x230) + 0x28) + 0x34) = 0x3f333333;
      }
      else {
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + iVar5 + 0x230) + 0x28) + 0x34) = 0x3f800000;
      }
    }
    else {
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar5 + 0x230) + 0x28) + 0x34) =
           0x3f333333;
      if (uVar3 == *(byte *)(*(int *)(param_1 + 0x24) + 0xb)) {
        uVar2 = 1;
      }
    }
    iVar5 = iVar5 + 4;
  }
  return uVar2;
}

/* 801ab094 FUN_801ab094 - 660 bytes, called from 2 places: FUN_801a6bdc */
undefined4 FUN_801ab094(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = 0;
  cVar1 = *(char *)(*(int *)(param_1 + 0x24) + 10);
  iVar3 = FUN_801c09f8(0,4);
  if (iVar3 == 0) {
    iVar3 = FUN_801c09f8(0,5);
    if (iVar3 != 0) {
      uVar6 = 1;
      *(char *)(*(int *)(param_1 + 0x24) + 10) = *(char *)(*(int *)(param_1 + 0x24) + 10) + '\x01';
      if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x05') {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 10) * 4 +
                  0x230) == 0) {
        iVar3 = 5;
        do {
          iVar5 = *(int *)(param_1 + 0x24);
          if (*(int *)(iVar5 + (uint)*(byte *)(iVar5 + 10) * 4 + 0x230) != 0) break;
          *(byte *)(iVar5 + 10) = *(byte *)(iVar5 + 10) + 1;
          if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x05') {
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 10) = 0;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = 1;
    if (*(char *)(iVar3 + 10) == '\0') {
      *(undefined1 *)(iVar3 + 10) = 4;
    }
    else {
      *(char *)(iVar3 + 10) = *(char *)(iVar3 + 10) + -1;
    }
    if (*(int *)(*(int *)(param_1 + 0x24) + (uint)*(byte *)(*(int *)(param_1 + 0x24) + 10) * 4 +
                0x230) == 0) {
      iVar3 = 5;
      do {
        iVar5 = *(int *)(param_1 + 0x24);
        bVar2 = *(byte *)(iVar5 + 10);
        if (*(int *)(iVar5 + (uint)bVar2 * 4 + 0x230) != 0) break;
        if (bVar2 == 0) {
          *(undefined1 *)(iVar5 + 10) = 5;
        }
        else {
          *(byte *)(iVar5 + 10) = bVar2 - 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if (cVar1 != *(char *)(*(int *)(param_1 + 0x24) + 10)) {
    FUN_801c0944(0);
  }
  uVar4 = 0x14;
  if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\0') {
    uVar4 = 0x15;
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x230) + 0x28),uVar4,0);
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x234);
  if (iVar3 != 0) {
    uVar4 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x01') {
      uVar4 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(iVar3 + 0x28),uVar4,0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x238);
  if (iVar3 != 0) {
    uVar4 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x02') {
      uVar4 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(iVar3 + 0x28),uVar4,0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x23c);
  if (iVar3 != 0) {
    uVar4 = 0x14;
    if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x03') {
      uVar4 = 0x15;
    }
    FUN_801c3618(*(undefined4 *)(iVar3 + 0x28),uVar4,0);
  }
  uVar4 = 0x14;
  if (*(char *)(*(int *)(param_1 + 0x24) + 10) == '\x04') {
    uVar4 = 0x15;
  }
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x240) + 0x28),uVar4,0);
  return uVar6;
}

/* 801ab328 FUN_801ab328 - 600 bytes, called from 5 places: FUN_801a6bdc */
void FUN_801ab328(int param_1)

{
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x24) = 0;
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 0;
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x24) = 0;
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x24) = 0;
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x24) = 0;
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x24) = 0;
  FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28)
               ,6,4);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 0;
  FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28)
               ,6,4);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,1);
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x24) = 0;
  FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28)
               ,6,4);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,2);
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x24) = 0;
  FUN_801c377c(0x406e000000000000,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28)
               ,6,0xffffffff);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x24) = 0;
  FUN_801c368c(0x4038000000000000,0x4078000000000000,
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),6,0xffffffff);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,1);
  **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) = 0;
  FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28)
               ,6,0xffffffff);
  FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,1);
  *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x24) + 8) = 0xffff;
  *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e) = 0;
  return;
}

/* 801ab580 FUN_801ab580 - 360 bytes, called from 2 places: FUN_801a6bdc
 *   Uses: item_category.
 */
void FUN_801ab580(int param_1)

{
  undefined1 uVar3;
  short sVar2;
  uint uVar1;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  uVar7 = 0;
  uVar6 = 0;
  iVar8 = 0;
  iVar9 = (uint)DAT_803473bc * 0x68 + -0x7fd13f60;
  do {
    if (*(short *)(iVar9 + 8) == -1) {
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar8 + 9) = 0xff;
      *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar8 + 10) = 0xffff;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar8 + 8) = 0xff;
    }
    else {
      *(short *)(*(int *)(param_1 + 0x2c) + iVar8 + 10) = *(short *)(iVar9 + 8);
      uVar3 = item_category((int)*(short *)(iVar9 + 8));
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar8 + 9) = uVar3;
      iVar5 = (int)*(short *)(iVar9 + 8);
      sVar2 = FUN_801f477c(iVar5);
      if (sVar2 == 0) {
        uVar3 = 1;
      }
      else {
        uVar1 = FUN_801f477c(iVar5);
        if (DAT_8030bb40 / (int)(uVar1 & 0xffff) == 0) {
          uVar3 = 1;
        }
        else {
          cVar4 = FUN_801f452c(iVar5);
          if (cVar4 == 'c') {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
        }
      }
      uVar6 = uVar6 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar8 + 8) = uVar3;
    }
    uVar7 = uVar7 + 1;
    iVar8 = iVar8 + 6;
    iVar9 = iVar9 + 2;
  } while (uVar7 < 0x30);
  *(short *)(*(int *)(param_1 + 0x2c) + 6) = (short)uVar6;
  *(short *)(*(int *)(param_1 + 0x2c) + 4) = (short)(uVar6 / 6) - (short)((int)-(uVar6 % 6) >> 0x1f)
  ;
  return;
}

/* 801ab6e8 FUN_801ab6e8 - 324 bytes, called from 3 places: FUN_801a6bdc */
uint FUN_801ab6e8(char param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  cVar1 = FUN_801f4ca0();
  uVar3 = (uint)cVar1;
  if (uVar3 == 0) {
    param_2 = 0;
  }
  else {
    iVar2 = (int)param_1;
    uVar4 = (char)param_2 + iVar2;
    if ((int)uVar4 < 0) {
      uVar4 = 5;
    }
    if (5 < (int)uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 7) {
      uVar4 = 0;
    }
    if ((uVar3 & 1 << (uVar4 & 0x3f)) == 0) {
      uVar4 = uVar4 + iVar2;
      if (uVar4 == 7) {
        uVar4 = 0;
      }
      if ((uVar3 & 1 << (uVar4 & 0x3f)) == 0) {
        uVar4 = uVar4 + iVar2;
        if (uVar4 == 7) {
          uVar4 = 0;
        }
        if ((uVar3 & 1 << (uVar4 & 0x3f)) == 0) {
          uVar4 = uVar4 + iVar2;
          if (uVar4 == 7) {
            uVar4 = 0;
          }
          if ((uVar3 & 1 << (uVar4 & 0x3f)) == 0) {
            uVar4 = uVar4 + iVar2;
            if (uVar4 == 7) {
              uVar4 = 0;
            }
            if ((uVar3 & 1 << (uVar4 & 0x3f)) == 0) {
              uVar4 = uVar4 + iVar2;
              if (uVar4 == 7) {
                uVar4 = 0;
              }
              if ((uVar3 & 1 << (uVar4 & 0x3f)) != 0) {
                param_2 = uVar4 & 0xff;
              }
            }
            else {
              param_2 = uVar4 & 0xff;
            }
          }
          else {
            param_2 = uVar4 & 0xff;
          }
        }
        else {
          param_2 = uVar4 & 0xff;
        }
      }
      else {
        param_2 = uVar4 & 0xff;
      }
    }
    else {
      param_2 = uVar4 & 0xff;
    }
  }
  return param_2;
}

/* 801ab82c FUN_801ab82c - 352 bytes, called from 4 places: FUN_801a6bdc */
uint FUN_801ab82c(int param_1,uint param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;

  uVar1 = FUN_801f477c((int)param_3);
  uVar1 = DAT_8030bb40 / (uVar1 & 0xffff);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (99 < uVar1) {
      uVar1 = 99;
    }
    cVar3 = FUN_801f452c((int)param_3);
    if (99U - (int)cVar3 < uVar1) {
      uVar1 = 99U - (int)cVar3;
    }
    uVar2 = param_2 & 0xff;
    if (param_1 == 4) {
      if (1 < uVar2) {
        uVar2 = uVar2 - 1;
      }
    }
    else if (param_1 < 4) {
      if (param_1 == 2) {
        if (uVar1 + 1 < 10) {
          uVar2 = uVar1;
        }
        else {
          uVar2 = uVar2 + 10;
          if (uVar1 + 1 <= uVar2) {
            uVar2 = uVar1;
          }
        }
      }
      else if ((param_1 < 2) && (0 < param_1)) {
        if (uVar1 + 1 < 10) {
          uVar2 = 1;
        }
        else {
          if (uVar2 < 10) {
            uVar2 = 1;
          }
          else {
            uVar2 = uVar2 - 10;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
      }
    }
    else if ((param_1 == 8) && (uVar2 < uVar1)) {
      uVar2 = uVar2 + 1;
    }
    if (uVar2 != (param_2 & 0xff)) {
      FUN_801c0944(0);
    }
    uVar2 = uVar2 & 0xff;
  }
  return uVar2;
}

/* 801ab98c FUN_801ab98c - 68 bytes, called from 5 places: FUN_801b7624, FUN_801b9b48, FUN_801ba9cc */
void FUN_801ab98c(int param_1)

{
  *(float *)(*(int *)(param_1 + 0x30) + 0xc) =
       (float)((double)CONCAT44(0x43300000,
                                (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x1a) * 0x18 ^
                                0x80000000) - 4503601774854144.0);
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 8) = 0;
  return;
}

/* 801ab9d0 FUN_801ab9d0 - 96 bytes, called from 1 place: FUN_801be670 */
int FUN_801ab9d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80226670(param_1,FUN_801aba30);
  uVar2 = FUN_801e1a74(1,6);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  *(char *)(*(int *)(iVar1 + 0x24) + 4) = (char)DAT_8030b7a4;
  return iVar1;
}

/* 801aba30 FUN_801aba30 - 784 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: offset_table_get.
 */
void FUN_801aba30(int param_1)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  fVar2 = -10100.0;
  local_90 = offset_table_get(DAT_803082e8,0);
  uVar5 = 0;
  iVar4 = 0;
  local_84 = 0x3f800000;
  local_88 = 0x3f800000;
  local_80 = DAT_803082dc;
  local_78 = 1;
  local_7c = 0;
  do {
    iVar3 = 0;
    uVar6 = 0;
    do {
      uStack_6c = uVar6 ^ 0x80000000;
      local_70 = 0x43300000;
      local_98 = (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
      local_68 = 0x43300000;
      local_94 = (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
      local_8c = fVar2;
      uStack_64 = uVar5 ^ 0x80000000;
      FUN_801c4d00(&local_90,&local_98);
      iVar3 = iVar3 + 1;
      fVar2 = fVar2 + 0.05;
      uVar6 = uVar6 + 0x40;
    } while (iVar3 < 10);
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 + 0x40;
  } while (iVar4 < 8);
  local_90 = offset_table_get(DAT_803082e4,0);
  local_78 = 3;
  local_80 = DAT_803082dc;
  local_8c = fVar2 + 0.05;
  FUN_801c4074(&local_90);
  local_78 = 1;
  local_80 = DAT_803082d8;
  local_90 = offset_table_get(DAT_803082ec,0);
  fVar2 = fVar2 + 0.05 + 0.05;
  local_8c = fVar2;
  FUN_801c4074(&local_90);
  iVar4 = offset_table_get(DAT_803082ec,0);
  uStack_64 = *(undefined4 *)(iVar4 + 8);
  local_68 = 0x43300000;
  fVar2 = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0) * 0.05 + fVar2;
  local_8c = fVar2;
  local_90 = offset_table_get(DAT_803082ec,3);
  FUN_801c4074(&local_90);
  iVar4 = offset_table_get(DAT_803082ec,3);
  uStack_6c = *(undefined4 *)(iVar4 + 8);
  local_70 = 0x43300000;
  fVar2 = (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503599627370496.0) * 0.05 + fVar2;
  local_8c = fVar2;
  local_90 = offset_table_get(DAT_803082ec,1);
  FUN_801c4074(&local_90);
  iVar4 = offset_table_get(DAT_803082ec,1);
  uStack_5c = *(undefined4 *)(iVar4 + 8);
  local_60 = 0x43300000;
  local_8c = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503599627370496.0) * 0.05 + fVar2;
  local_90 = offset_table_get(DAT_803082ec,2);
  FUN_801c4074(&local_90);
  local_80 = DAT_803082d8;
  local_90 = offset_table_get(DAT_803082f0,0xd);
  FUN_801c4074(&local_90);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 801abd40 FUN_801abd40 - 336 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_801abd40(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      FUN_801c3a8c(param_1);
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6b0c,4,*(float **)(param_1 + 0x28) + 1);
    uVar3 = text_get_depth();
    text_set_depth(0xc0af770000000000);
    text_push_color();
    text_set_color(0xff201008);
    iVar2 = *(int *)(param_1 + 0x28);
    draw_text((int)(*(float *)(iVar2 + 4) + 24.0),(int)(*(float *)(iVar2 + 8) + 20.0),
                 (&PTR_s_Found_By_Vyse_80346810)[*(ushort *)(iVar2 + 0x56)]);
    text_pop_color(1);
    text_set_depth(uVar3);
  }
  return;
}

/* 801abe90 FUN_801abe90 - 224 bytes, called from 2 places: FUN_801b9b48, FUN_801ba9cc */
int FUN_801abe90(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801abd40);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43a20000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43a20000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc584d000;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  FUN_801c3648(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801abf70 FUN_801abf70 - 292 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, text_pop_color.
 */
void FUN_801abf70(int param_1)

{
  byte bVar1;
  float *pfVar2;
  undefined8 uVar3;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      FUN_801c3a8c();
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b7c14,4,*(float **)(param_1 + 0x28) + 1);
    pfVar2 = *(float **)(param_1 + 0x28);
    FUN_801c3f5c((double)(pfVar2[1] + 19.0),(double)(pfVar2[2] + 17.0),(double)(*pfVar2 + -27.5));
    uVar3 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    text_pop_color(1);
    text_set_depth(uVar3);
  }
  return;
}

/* 801ac094 FUN_801ac094 - 216 bytes, called from 1 place: FUN_801ba9cc */
int FUN_801ac094(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801abf70);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42a80000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42a80000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc587f000;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801ac16c FUN_801ac16c - 376 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801ac16c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      FUN_801c3a8c();
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c3648(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b7bc4,3,*(float **)(param_1 + 0x28) + 9);
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b7c00,1,*(float **)(param_1 + 0x28) + 0xb);
    uVar3 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    iVar2 = *(int *)(param_1 + 0x28);
    if (*(int *)(iVar2 + 0x4c) != 0) {
      draw_text((int)(*(float *)(iVar2 + 0x24) + 24.0),(int)(*(float *)(iVar2 + 0x28) + 20.0));
    }
    text_pop_color(1);
    text_set_depth(uVar3);
  }
  return;
}

/* 801ac2e4 FUN_801ac2e4 - 424 bytes, called from 1 place: FUN_801ba9cc */
int FUN_801ac2e4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;

  iVar1 = FUN_802267ac(param_1,FUN_801ac16c);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  cVar3 = FUN_801be608((int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + 6));
  if (cVar3 == '\x01') {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) =
         (&PTR_s_Lights_from_Below_802ed260)
         [(uint)*(ushort *)(*(int *)(DAT_803471b8 + 0x24) + 6) * 10];
  }
  else {
    if (cVar3 < '\x01') {
      if (-1 < cVar3) {
        *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) =
             (&PTR_s_Dancing_Lights_802ed258)
             [(uint)*(ushort *)(*(int *)(DAT_803471b8 + 0x24) + 6) * 10];
        goto LAB_801ac3f0;
      }
    }
    else if (cVar3 < '\x03') {
      *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) =
           (&PTR_s_Dancing_Lights_802ed25c)
           [(uint)*(ushort *)(*(int *)(DAT_803471b8 + 0x24) + 6) * 10];
      goto LAB_801ac3f0;
    }
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x4c) = 0;
  }
LAB_801ac3f0:
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc5866000;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  FUN_801c3648(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801ac48c FUN_801ac48c - 492 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: cos_angle, text_get_depth, text_push_color, text_set_color, text_set_depth, text_pop_color.
 */
void FUN_801ac48c(int param_1)

{
  byte bVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  double dVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      FUN_801c3a8c();
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6ee8,4,*(float **)(param_1 + 0x28) + 1);
    DAT_80347198 = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x1a);
    *(float *)(*(int *)(param_1 + 0x30) + 0xc) =
         (float)((double)CONCAT44(0x43300000,
                                  (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x1a) * 0x18 ^
                                  0x80000000) - 4503601774854144.0);
    pfVar4 = *(float **)(param_1 + 0x30);
    pfVar3 = *(float **)(param_1 + 0x28);
    if (((*(byte *)((int)pfVar4 + 0x1f) & 1) != 0) && (*(char *)((int)pfVar4 + 0x1e) != -1)) {
      dVar6 = 0.0;
      if ((*(byte *)((int)pfVar4 + 0x1f) & 2) != 0) {
        *pfVar4 = pfVar3[1] + pfVar4[2];
        fVar2 = pfVar3[2];
        pfVar4[1] = (float)((double)fVar2 + (double)pfVar4[3]);
        dVar6 = (double)cos_angle((double)fVar2,0,*(undefined2 *)(pfVar4 + 5));
        pfVar4[4] = (float)(dVar6 * 0.30000001192092896 + 1.0);
        *(short *)(pfVar4 + 5) = *(short *)(pfVar4 + 5) + 0x800;
        dVar6 = (double)pfVar4[4];
      }
      FUN_801c4228((double)*pfVar3,dVar6,0x3ff0000000000000,&DAT_803082d8,&DAT_802b6a64,1,pfVar4,
                   *(undefined1 *)((int)pfVar4 + 0x1e));
    }
    uVar5 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    FUN_801b737c(param_1);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    text_pop_color(1);
    text_set_depth(uVar5);
  }
  return;
}

/* 801ac678 FUN_801ac678 - 516 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: cos_angle, text_get_depth, text_push_color, text_set_depth, text_pop_color.
 */
void FUN_801ac678(int param_1)

{
  byte bVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  double dVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      FUN_801c3a8c();
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6e48,4,*(float **)(param_1 + 0x28) + 1);
    if (*(short *)(*(int *)(DAT_803471b8 + 0x2c) + 6) != 0) {
      pfVar4 = *(float **)(param_1 + 0x30);
      pfVar3 = *(float **)(param_1 + 0x28);
      if (((*(byte *)((int)pfVar4 + 0x1f) & 1) != 0) && (*(char *)((int)pfVar4 + 0x1e) != -1)) {
        dVar6 = 0.0;
        if ((*(byte *)((int)pfVar4 + 0x1f) & 2) != 0) {
          *pfVar4 = pfVar3[1] + pfVar4[2];
          fVar2 = pfVar3[2];
          pfVar4[1] = (float)((double)fVar2 + (double)pfVar4[3]);
          dVar6 = (double)cos_angle((double)fVar2,0,*(undefined2 *)(pfVar4 + 5));
          pfVar4[4] = (float)(dVar6 * 0.30000001192092896 + 1.0);
          *(short *)(pfVar4 + 5) = *(short *)(pfVar4 + 5) + 0x800;
          dVar6 = (double)pfVar4[4];
        }
        FUN_801c4228((double)*pfVar3,dVar6,0x3ff0000000000000,&DAT_803082d8,&DAT_802b6a64,1,pfVar4,
                     *(undefined1 *)((int)pfVar4 + 0x1e));
      }
    }
    if (*(short *)(*(int *)(DAT_803471b8 + 0x2c) + 4) != 0) {
      *(undefined2 *)(*(int *)(param_1 + 0x38) + 8) = 2;
      **(undefined4 **)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 4);
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 8);
      FUN_801b5d68(param_1);
    }
    uVar5 = text_get_depth();
    text_push_color();
    FUN_801ac87c(param_1);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    text_pop_color(1);
    text_set_depth(uVar5);
  }
  return;
}
