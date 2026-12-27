#include "types.h"

/* 8009e49c FUN_8009e49c - 28 bytes, called from 12 places: eff_motLight */
undefined1 FUN_8009e49c(double param_1)

{
  undefined1 local_8 [8];

  psqStore1(local_8,2,(double)(float)(param_1 * 255.0));
  return local_8[0];
}

/* 8009e4b8 FUN_8009e4b8 - 28 bytes, called from 24 places: FUN_800c0acc */
double FUN_8009e4b8(void)

{
  double dVar1;
  undefined1 local_8 [8];

  dVar1 = (double)psqLoad0(local_8,2);
  return (double)(float)(dVar1 * 0.003921568859368563);
}

/* 8009e4d4 FUN_8009e4d4 - 36 bytes, called from 1 place: FUN_800ba444 */
undefined1 FUN_8009e4d4(double param_1)

{
  undefined1 local_8 [8];

  psqStore1(local_8,2,(double)((float)(param_1 + 1.0) * 255.0));
  return local_8[0];
}

/* 8009e4f8 FUN_8009e4f8 - 56 bytes, called from 16 places: FUN_800a4924, FUN_800b9ed8, FUN_800bf194, FUN_8014a1fc */
double FUN_8009e4f8(uint param_1)

{
  return (double)((float)((double)CONCAT44(0x43300000,(param_1 & 0xff) - 0xff ^ 0x80000000) -
                         4503601774854144.0) * 0.003921569);
}

/* 8009e530 FUN_8009e530 - 72 bytes, called from 5 places: FUN_800ab834, FUN_800b96d8, FUN_800bd9e4, FUN_800bf9a0, FUN_8014996c
 *   Same function in the Dreamcast version: FUN_8c112788.
 */
int FUN_8009e530(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar2 = (int *)*param_1;
  if (0 < param_2) {
    do {
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x19) == '\x03')) {
        return iVar1;
      }
      piVar2 = piVar2 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return 0;
}

/* 8009e578 FUN_8009e578 - 184 bytes, called from 9 places: FUN_800ab280, FUN_800ab934, FUN_800abfd4, FUN_800ac474, FUN_800acbc8, ...
 *   Uses: memFree.
 *   Same function in the Dreamcast version: FUN_8c112708.
 */
void FUN_8009e578(int *param_1)

{
  int iVar1;
  int *piVar2;

  while (piVar2 = param_1, piVar2 != (int *)0x0) {
    if ((code *)*piVar2 != (code *)0x0) {
      if (0.0 <= (float)piVar2[8]) {
        (*(code *)*piVar2)(piVar2);
      }
      else {
        FUN_80226ae8(piVar2);
      }
    }
    param_1 = (int *)piVar2[1];
    if (*piVar2 == 0) {
      iVar1 = piVar2[3];
      if (*(char *)(iVar1 + 0x1b) == -5) {
        *(int **)(iVar1 + 4) = param_1;
      }
      else {
        *(int **)(iVar1 + 0xc) = param_1;
      }
      if (param_1 != (int *)0x0) {
        param_1[3] = piVar2[3];
      }
      memFree(piVar2);
    }
  }
  return;
}

/* 8009e630 FUN_8009e630 - 12 bytes, called from 9 places: FUN_800a4924, FUN_800a816c, FUN_800a8a80, eff_smoke2, FUN_800a9708, ... */
void FUN_8009e630(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}

/* 8009e63c FUN_8009e63c - 224 bytes, called from 4 places: FUN_800b96d8, FUN_800bd9e4, FUN_800bf9a0, FUN_8014996c
 *   Uses: memFree.
 *   Same function in the Dreamcast version: FUN_8c112630.
 */
void FUN_8009e63c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    piVar3 = (int *)*param_1;
    for (; iVar4 < param_2; iVar4 = iVar4 + 1) {
      if (*piVar3 != 0) {
        *(undefined1 *)(*piVar3 + 0x19) = 0xff;
        (**(code **)*piVar3)();
        iVar1 = *piVar3;
        iVar2 = *(int *)(iVar1 + 0xc);
        if (*(char *)(iVar2 + 0x1b) == -5) {
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
        }
        else {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 4);
        }
        iVar1 = *(int *)(*piVar3 + 4);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*piVar3 + 0xc);
        }
        memFree(*piVar3);
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
    }
    param_1[1] = 0;
  }
  return;
}

/* 8009e71c FUN_8009e71c - 232 bytes, called from 12 places: FUN_800ab280, FUN_800ab934, FUN_800abfd4, FUN_800acbc8, FUN_800b96d8, ...
 *   Uses: memFree, memFreeField.
 *   Same function in the Dreamcast version: FUN_8c112552.
 */
void FUN_8009e71c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    piVar3 = (int *)*param_1;
    for (; iVar4 < param_2; iVar4 = iVar4 + 1) {
      if (*piVar3 != 0) {
        *(undefined1 *)(*piVar3 + 0x19) = 0xff;
        (**(code **)*piVar3)();
        iVar1 = *piVar3;
        iVar2 = *(int *)(iVar1 + 0xc);
        if (*(char *)(iVar2 + 0x1b) == -5) {
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
        }
        else {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 4);
        }
        iVar1 = *(int *)(*piVar3 + 4);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*piVar3 + 0xc);
        }
        memFree(*piVar3);
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
    }
    if (param_1 != (undefined4 *)0x0) {
      memFreeField(param_1);
    }
  }
  return;
}

/* 8009e804 FUN_8009e804 - 60 bytes, called from 11 places: FUN_800a4924, FUN_800a816c, eff_smoke2, FUN_800b8cb8, FUN_800be6ec, ... */
void FUN_8009e804(int *param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)(*param_1 + param_2 * 4) == 0) {
    return;
  }
  *(undefined4 *)(*param_1 + param_2 * 4) = 0;
  param_1[1] = param_1[1] + -1;
  return;
}

/* 8009e840 FUN_8009e840 - 112 bytes, called from 6 places: FUN_800ab280, FUN_800ab834, FUN_800abfd4, FUN_800acbc8, FUN_800b96d8, ...
 *   Same function in the Dreamcast version: FUN_8c1124a0.
 */
int FUN_8009e840(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = 0;
  iVar2 = -1;
  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  piVar3 = (int *)*param_1;
  if (0 < param_3) {
    do {
      if (*piVar3 == 0) {
        *piVar3 = param_2;
        param_1[1] = param_1[1] + 1;
        iVar2 = iVar1;
        break;
      }
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (iVar2 == -1) {
    *(undefined1 *)(param_2 + 0x19) = 0xff;
  }
  return iVar2;
}

/* 8009e8b0 FUN_8009e8b0 - 96 bytes, called from 9 places: FUN_800ab280, FUN_800ab934, FUN_800abeb4, FUN_800ac728, FUN_800bd9e4, ...
 *   Text it uses: "Effect: Particle table get failed."
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c11244e.
 */
int * FUN_8009e8b0(int param_1)

{
  int *unaff_r31;

  if (0 < param_1) {
    unaff_r31 = (int *)FUN_801e1a2c(1,param_1 * 4 + 8);
    if (unaff_r31 == (int *)0x0) {
      debug_printf_removed("Effect: Particle table get failed.");
    }
    *unaff_r31 = (int)(unaff_r31 + 2);
  }
  return unaff_r31;
}

/* 8009e910 FUN_8009e910 - 200 bytes, called from 12 places: FUN_800a432c, FUN_800a4924, FUN_800a9d24, FUN_800b1108, FUN_800b522c, ...
 *   Same function in the Dreamcast version: FUN_8c1123a4.
 */
void FUN_8009e910(int param_1,int param_2,char *param_3)

{
  if (param_1 == 0) {
    return;
  }
  if (param_3 == (char *)0x0) {
    return;
  }
  if (param_2 == 2) {
    *(undefined4 *)(param_1 + 0x1c) = 8;
    *(undefined4 *)(param_1 + 0x20) = 10;
    *param_3 = -1;
    return;
  }
  if (param_2 < 2) {
    if ((param_2 != 0) && (-1 < param_2)) {
      *(undefined4 *)(param_1 + 0x1c) = 8;
      *(undefined4 *)(param_1 + 0x20) = 6;
      if (*param_3 == '\0') {
        *param_3 = -0x80;
        return;
      }
      return;
    }
  }
  else if (param_2 < 4) {
    *(undefined4 *)(param_1 + 0x1c) = 0xb;
    *(undefined4 *)(param_1 + 0x20) = 7;
    *param_3 = -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 8;
  *(undefined4 *)(param_1 + 0x20) = 6;
  *param_3 = -1;
  return;
}

/* 8009e9d8 FUN_8009e9d8 - 812 bytes, called from 4 places: FUN_8009e9d8, FUN_8009f5e4
 *   Uses: matrix_push, matrix_translate, matrix_transform_point, matrix_pop.
 */
uint * FUN_8009e9d8(uint *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint local_38;
  uint local_34;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;

  if (param_1 != (uint *)0x0) {
    FUN_80292478(0,&DAT_803034d8);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80292478(0,&DAT_80303498);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    if (DAT_80346cfc == 0) {
      if ((DAT_80346cf4 & 1) != 0) {
        iVar1 = FUN_80007080(&local_20,param_2);
        if (iVar1 == 0) {
          local_20 = (float)param_1[2];
          local_1c = (float)param_1[3];
          local_18 = (float)param_1[4];
        }
        matrix_translate((double)local_20,(double)local_1c,(double)local_18,&DAT_803034d8);
      }
      if ((DAT_80346cf4 & 2) != 0) {
        iVar1 = FUN_80006f1c(&local_38,param_2);
        if (iVar1 == 0) {
          local_38 = param_1[5];
          local_34 = param_1[6];
          local_30 = param_1[7];
        }
        FUN_80292080(&DAT_803034d8,local_38,local_34,local_30);
      }
      if ((DAT_80346cf4 & 4) != 0) {
        iVar1 = FUN_80006da0(&local_2c,param_2);
        if (iVar1 == 0) {
          local_2c = (float)param_1[8];
          local_28 = (float)param_1[9];
          local_24 = (float)param_1[10];
        }
        FUN_802923e0((double)local_2c,(double)local_28,(double)local_24,&DAT_803034d8);
      }
      if ((DAT_80346cf4 & 2) != 0) {
        iVar1 = FUN_80006f1c(&local_38,param_2);
        if (iVar1 == 0) {
          local_38 = param_1[5];
          local_34 = param_1[6];
          local_30 = param_1[7];
        }
        FUN_80292080(&DAT_80303498,local_38,local_34,local_30);
      }
      FUN_80006ce0();
    }
    else {
      if ((*param_1 & 1) == 0) {
        matrix_translate((double)(float)param_1[2],(double)(float)param_1[3],(double)(float)param_1[4],
                     &DAT_803034d8);
      }
      if ((*param_1 & 2) == 0) {
        FUN_80292080(&DAT_803034d8,param_1[5],param_1[6],param_1[7]);
      }
      if ((*param_1 & 4) == 0) {
        FUN_802923e0((double)(float)param_1[8],(double)(float)param_1[9],(double)(float)param_1[10],
                     &DAT_803034d8);
      }
      if ((*param_1 & 2) == 0) {
        FUN_80292080(&DAT_80303498,param_1[5],param_1[6],param_1[7]);
      }
    }
    if (DAT_80346cf8 == param_3) {
      DAT_80346d00 = param_1;
      matrix_transform_point(&DAT_803034d8,&DAT_802b0edc,*param_4);
      FUN_800a1690(&DAT_80303498,param_4[1]);
    }
    DAT_80346cf8 = DAT_80346cf8 + 1;
    if ((DAT_80346d00 == (uint *)0x0) && (param_1[0xb] != 0)) {
      DAT_80346d00 = (uint *)FUN_8009e9d8(param_1[0xb],param_2,param_3,param_4);
    }
    matrix_pop();
    FUN_80291c44(&DAT_80303498);
    matrix_pop();
    FUN_80291c44(&DAT_803034d8);
    if ((DAT_80346d00 == (uint *)0x0) && (param_1[0xc] != 0)) {
      DAT_80346d00 = (uint *)FUN_8009e9d8(param_1[0xc],param_2,param_3,param_4);
    }
  }
  return DAT_80346d00;
}

/* 8009ed04 FUN_8009ed04 - 1320 bytes, called from 8 places: FUN_8009ed04, FUN_8009f5e4
 *   Uses: matrix_push, matrix_translate, matrix_transform_point, matrix_pop.
 */
uint * FUN_8009ed04(uint *param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint *puVar5;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;

  if (param_1 != (uint *)0x0) {
    FUN_80292478(0,&DAT_803034d8);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80292478(0,&DAT_80303498);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    if (DAT_80346cfc == 0) {
      if ((DAT_80346cf4 & 1) != 0) {
        iVar2 = FUN_80007080(&local_30,param_2);
        if (iVar2 == 0) {
          local_30 = (float)param_1[2];
          local_2c = (float)param_1[3];
          local_28 = (float)param_1[4];
        }
        matrix_translate((double)local_30,(double)local_2c,(double)local_28,&DAT_803034d8);
      }
      if ((DAT_80346cf4 & 2) != 0) {
        iVar2 = FUN_80006f1c(&local_3c,param_2);
        if (iVar2 == 0) {
          local_3c = param_1[5];
          local_38 = param_1[6];
          local_34 = param_1[7];
        }
        FUN_80292080(&DAT_803034d8,local_3c,local_38,local_34);
        FUN_80292080(&DAT_80303498,local_3c,local_38,local_34);
      }
      if ((DAT_80346cf4 & 4) != 0) {
        iVar2 = FUN_80006da0(&local_48,param_2);
        if (iVar2 == 0) {
          local_48 = (float)param_1[8];
          local_44 = (float)param_1[9];
          local_40 = (float)param_1[10];
        }
        FUN_802923e0((double)local_48,(double)local_44,(double)local_40,&DAT_803034d8);
      }
      FUN_80006ce0();
    }
    else {
      if ((*param_1 & 1) == 0) {
        matrix_translate((double)(float)param_1[2],(double)(float)param_1[3],(double)(float)param_1[4],
                     &DAT_803034d8);
      }
      if ((*param_1 & 2) == 0) {
        FUN_80292080(&DAT_803034d8,param_1[5],param_1[6],param_1[7]);
      }
      if ((*param_1 & 4) == 0) {
        FUN_802923e0((double)(float)param_1[8],(double)(float)param_1[9],(double)(float)param_1[10],
                     &DAT_803034d8);
      }
      if ((*param_1 & 2) == 0) {
        FUN_80292080(&DAT_80303498,param_1[5],param_1[6],param_1[7]);
      }
    }
    if ((param_1[1] != 0) &&
       (puVar3 = (ushort *)FUN_801cb5f4(*(undefined4 *)(param_1[1] + 4),0x14,0x17),
       puVar3 != (ushort *)0x0)) {
      uVar4 = 0;
      uVar1 = *puVar3 & 0xff;
      if (uVar1 == 0x17) {
        uVar4 = *(uint *)(puVar3 + 6);
        uVar4 = (uVar4 & 0xff00) << 8 | uVar4 >> 0x18 | uVar4 >> 8 & 0xff00;
      }
      else if (uVar1 < 0x17) {
        if (uVar1 == 0x14) {
          uVar4 = *(uint *)(puVar3 + 2);
          uVar4 = (uVar4 & 0xff00) << 8 | uVar4 >> 0x18 | uVar4 >> 8 & 0xff00;
        }
        else if (0x13 < uVar1) {
          uVar4 = *(uint *)(puVar3 + 4);
          uVar4 = (uVar4 & 0xff00) << 8 | uVar4 >> 0x18 | uVar4 >> 8 & 0xff00;
        }
      }
      if (uVar4 == param_3) {
        puVar5 = (uint *)param_1[0xb];
        DAT_80346d00 = param_1;
        if (puVar5 != (uint *)0x0) {
          if (DAT_80346cfc == 0) {
            if ((DAT_80346cf4 & 1) != 0) {
              iVar2 = FUN_80007080(&local_30,param_2);
              if (iVar2 == 0) {
                local_30 = (float)puVar5[2];
                local_2c = (float)puVar5[3];
                local_28 = (float)puVar5[4];
              }
              matrix_translate((double)local_30,(double)local_2c,(double)local_28,&DAT_803034d8);
            }
            if ((DAT_80346cf4 & 2) != 0) {
              iVar2 = FUN_80006f1c(&local_3c,param_2);
              if (iVar2 == 0) {
                local_3c = puVar5[5];
                local_38 = puVar5[6];
                local_34 = puVar5[7];
              }
              FUN_80292080(&DAT_803034d8,local_3c,local_38,local_34);
              FUN_80292080(&DAT_80303498,local_3c,local_38,local_34);
            }
            if ((DAT_80346cf4 & 4) != 0) {
              iVar2 = FUN_80006da0(&local_48,param_2);
              if (iVar2 == 0) {
                local_48 = (float)puVar5[8];
                local_44 = (float)puVar5[9];
                local_40 = (float)puVar5[10];
              }
              FUN_802923e0((double)local_48,(double)local_44,(double)local_40,&DAT_803034d8);
            }
          }
          else {
            if ((*puVar5 & 1) == 0) {
              matrix_translate((double)(float)puVar5[2],(double)(float)puVar5[3],
                           (double)(float)puVar5[4],&DAT_803034d8);
            }
            if ((*(uint *)param_1[0xb] & 2) == 0) {
              FUN_80292080(&DAT_803034d8,puVar5[5],puVar5[6],puVar5[7]);
            }
            if ((*(uint *)param_1[0xb] & 4) == 0) {
              FUN_802923e0((double)(float)puVar5[8],(double)(float)puVar5[9],
                           (double)(float)puVar5[10],&DAT_803034d8);
            }
            if ((*(uint *)param_1[0xb] & 2) == 0) {
              FUN_80292080(&DAT_80303498,puVar5[5],puVar5[6],puVar5[7]);
            }
          }
        }
        matrix_transform_point(&DAT_803034d8,&DAT_802b0ed0,*param_4);
        FUN_800a1690(&DAT_80303498,param_4[1]);
      }
    }
    if ((DAT_80346d00 == (uint *)0x0) && (param_1[0xb] != 0)) {
      DAT_80346d00 = (uint *)FUN_8009ed04(param_1[0xb],param_2,param_3,param_4);
    }
    matrix_pop();
    FUN_80291c44(&DAT_80303498);
    matrix_pop();
    FUN_80291c44(&DAT_803034d8);
    if ((DAT_80346d00 == (uint *)0x0) && (param_1[0xc] != 0)) {
      DAT_80346d00 = (uint *)FUN_8009ed04(param_1[0xc],param_2,param_3,param_4);
    }
  }
  return DAT_80346d00;
}

/* 8009f22c FUN_8009f22c - 352 bytes, called from 6 places: FUN_8009fda0, FUN_8010ac00
 *   Uses: matrix_unit, matrix_push.
 */
undefined4 FUN_8009f22c(int param_1,uint param_2,float *param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  byte bVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *local_d8;
  uint *local_d4;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  undefined1 auStack_a8 [12];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  longlong local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;

  iVar15 = 0;
  iVar13 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1d8) == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = *(int *)(*(int *)(param_1 + 0x1d8) + 4);
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    iVar13 = *(int *)(param_1 + 0xe4) + 8;
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(ushort *)(*(int *)(param_1 + 0xe8) + 10) >> 6 & 3;
  }
  DAT_80346d00 = 0;
  matrix_unit(&DAT_803034d8);
  matrix_unit(&DAT_80303498);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  bVar1 = (param_2 & 0x80000000) != 0;
  if (bVar1) {
    param_2 = param_2 & 0x7fffffff;
  }
  bVar2 = (param_2 & 0x40000000) != 0;
  if (bVar2) {
    param_2 = param_2 & 0x3fffffff;
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    iVar10 = 1;
    DAT_80346cfc = 1;
    DAT_80346cf4 = 3;
    if (iVar14 != 0) {
      if (DAT_80346d04 == 4) {
        if (param_2 == 3) {
          if (((param_1 == 0) || (*(int *)(param_1 + 0x1d8) == 0)) ||
             (iVar14 = *(int *)(*(int *)(param_1 + 0x1d8) + 4), iVar14 == 0)) {
            iVar10 = 2;
          }
          else {
            bVar5 = *(byte *)(iVar14 + 0x19);
            if (bVar5 != 2) {
              if ((bVar5 < 2) && (bVar5 != 0)) {
                uVar8 = FUN_8009f43c(iVar14,0);
                return uVar8;
              }
              uVar8 = FUN_8009f43c(iVar14,2);
              return uVar8;
            }
          }
          if (iVar10 == 1) {
            DAT_80346d08 = 1;
            iVar15 = param_1;
            goto LAB_8009f684;
          }
        }
        DAT_80346d08 = 0;
      }
      else if (((DAT_80346d04 < 4) && (2 < DAT_80346d04)) && (param_2 == 3)) {
        if (((param_1 == 0) || (*(int *)(param_1 + 0x1d8) == 0)) ||
           (iVar7 = *(int *)(*(int *)(param_1 + 0x1d8) + 4), iVar7 == 0)) {
          iVar10 = 2;
        }
        else {
          bVar5 = *(byte *)(iVar7 + 0x19);
          if (bVar5 != 2) {
            if ((bVar5 < 2) && (bVar5 != 0)) {
              uVar8 = FUN_8009f39c(iVar7,0);
              return uVar8;
            }
            uVar8 = FUN_8009f39c(iVar7,2);
            return uVar8;
          }
        }
        if ((iVar10 == 1) && (iVar14 = *(int *)(*(int *)(iVar14 + 0x24) + 0x260), iVar14 != 0)) {
          if ((*(byte *)(iVar14 + 0x18) & 0x40) == 0) {
            DAT_80346d08 = 1;
            iVar15 = param_1;
            param_1 = *(int *)(iVar14 + 0x24);
          }
          else {
            DAT_80346d08 = 0;
          }
        }
      }
    }
  }
  else if (DAT_80346d04 == 3) {
    iVar7 = 0;
    DAT_80346cfc = 0;
    iVar10 = param_1;
    if ((iVar14 != 0) && (param_2 != 4)) {
      if ((param_1 == 0) ||
         ((*(int *)(param_1 + 0x1d8) == 0 ||
          (iVar11 = *(int *)(*(int *)(param_1 + 0x1d8) + 4), iVar11 == 0)))) {
        iVar7 = 2;
      }
      else {
        bVar5 = *(byte *)(iVar11 + 0x19);
        if (bVar5 == 2) {
          uVar8 = FUN_8009f554(1);
          return uVar8;
        }
        if ((1 < bVar5) || (bVar5 == 0)) {
          uVar8 = FUN_8009f554(2);
          return uVar8;
        }
      }
      if (((iVar7 == 1) && (iVar14 = *(int *)(*(int *)(iVar14 + 0x24) + 0x260), iVar14 != 0)) &&
         ((*(byte *)(iVar14 + 0x18) & 0x40) == 0)) {
        iVar10 = *(int *)(iVar14 + 0x24);
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c) == 0) {
          DAT_80346d08 = 0;
          iVar15 = param_1;
        }
        else {
          DAT_80346d08 = 1;
          iVar15 = param_1;
        }
      }
    }
    FUN_800071d8((double)*(float *)(iVar10 + 0x18c),*(undefined4 *)(iVar10 + 0xe8));
    DAT_80346cf4 = (uint)*(ushort *)(*(int *)(iVar10 + 0xe8) + 8);
    piVar3 = (int *)(param_1 + 0x1c8);
    param_1 = iVar10;
    if ((*(int *)(*(int *)(*piVar3 + 0x10) + 0x4c) == 0) && (param_2 != 4)) {
      param_2 = 3;
    }
  }
  else {
    if (DAT_80346d04 < 3) {
      if (DAT_80346d04 == 1) {
        DAT_80346cfc = 1;
        DAT_80346cf4 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8) + 8);
        goto LAB_8009f684;
      }
      if (0 < DAT_80346d04) {
        DAT_80346cfc = 0;
        FUN_800071d8((double)*(float *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xe8));
        DAT_80346cf4 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8) + 8);
        if ((*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x48) == 0) && (param_2 != 4)) {
          param_2 = 3;
        }
        goto LAB_8009f684;
      }
    }
    else if (DAT_80346d04 < 5) {
      uVar8 = FUN_8009f5e4();
      return uVar8;
    }
    DAT_80346cfc = 0;
    FUN_800071d8((double)*(float *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xe8));
    DAT_80346cf4 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8) + 8);
  }
LAB_8009f684:
  bVar4 = param_2 < 1000;
  if (!bVar4) {
    param_2 = param_2 - 1000;
  }
  local_d8 = &local_90;
  local_d4 = &local_c0;
  local_88 = 0.0;
  local_8c = 0.0;
  local_90 = 0.0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  if (bVar4) {
    if (param_2 == 2) {
      FUN_8009ed04(iVar13,uVar12,0xff,&local_d8);
    }
    else if ((int)param_2 < 2) {
      if (param_2 == 0) {
        FUN_8009ed04(iVar13,uVar12,0xff0000,&local_d8);
      }
      else if (-1 < (int)param_2) {
        FUN_8009ed04(iVar13,uVar12,0xff00,&local_d8);
      }
    }
    else if (((param_2 != 4) && ((int)param_2 < 4)) && (DAT_80346cfc == 0)) {
      uVar9 = FUN_801e78c8((double)*(float *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xe8),
                           &local_84,&local_b4,auStack_a8);
      if ((uVar9 & 1) != 0) {
        local_90 = local_84;
        local_8c = local_80;
        local_88 = local_7c;
      }
      if ((uVar9 & 2) != 0) {
        local_c0 = local_b4;
        local_bc = local_b0;
        local_b8 = local_ac;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(iVar13,uVar12,param_2,&local_d8);
  }
  if ((*(int *)(param_1 + 0x19c) == 0) && (*(int *)(param_1 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(param_1 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(param_1 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(param_1 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar13 = *(int *)(param_1 + 0xe4) + 8;
    if (*(int *)(param_1 + 0xf0) == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(ushort *)(*(int *)(param_1 + 0xf0) + 10) >> 6 & 3;
    }
    local_d8 = &local_9c;
    local_d4 = &local_cc;
    DAT_80346d00 = 0;
    local_94 = 0.0;
    local_98 = 0.0;
    local_9c = 0.0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    if (bVar4) {
      if (param_2 == 2) {
        FUN_8009ed04(iVar13,uVar12,0xff,&local_d8);
      }
      else if ((int)param_2 < 2) {
        if (param_2 == 0) {
          FUN_8009ed04(iVar13,uVar12,0xff0000,&local_d8);
        }
        else if (-1 < (int)param_2) {
          FUN_8009ed04(iVar13,uVar12,0xff00,&local_d8);
        }
      }
      else if (((param_2 != 4) && ((int)param_2 < 4)) && (DAT_80346cfc == 0)) {
        uVar9 = FUN_801e78c8((double)*(float *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xe8),
                             &local_84,&local_b4,auStack_a8);
        if ((uVar9 & 1) != 0) {
          local_9c = local_84;
          local_98 = local_80;
          local_94 = local_7c;
        }
        if ((uVar9 & 2) != 0) {
          local_cc = local_b4;
          local_c8 = local_b0;
          local_c4 = local_ac;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar13,uVar12,param_2,&local_d8);
    }
    uStack_6c = local_c0 ^ 0x80000000;
    uStack_74 = local_cc - local_c0 ^ 0x80000000;
    uStack_5c = local_c8 - local_bc ^ 0x80000000;
    uStack_54 = local_bc ^ 0x80000000;
    uStack_3c = local_b8 ^ 0x80000000;
    uStack_44 = local_c4 - local_b8 ^ 0x80000000;
    local_78 = 0x43300000;
    fVar6 = 1.0 - *(float *)(param_1 + 0x1a4);
    local_70 = 0x43300000;
    local_60 = 0x43300000;
    local_58 = 0x43300000;
    local_c0 = (uint)(fVar6 * (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0) +
                     (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0));
    local_68 = (longlong)(int)local_c0;
    local_48 = 0x43300000;
    local_90 = fVar6 * (local_9c - local_90) + local_90;
    local_bc = (uint)(fVar6 * (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) +
                     (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0));
    local_50 = (longlong)(int)local_bc;
    local_8c = fVar6 * (local_98 - local_8c) + local_8c;
    local_88 = fVar6 * (local_94 - local_88) + local_88;
    local_40 = 0x43300000;
    local_b8 = (uint)(fVar6 * (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) +
                     (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0));
    local_38 = (longlong)(int)local_b8;
  }
  matrix_pop();
  if (iVar15 == 0) {
    local_90 = local_90 * *(float *)(param_1 + 0x50);
    local_8c = local_8c * *(float *)(param_1 + 0x54);
    local_88 = local_88 * *(float *)(param_1 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      local_90 = *(float *)(param_1 + 0x24c);
      local_8c = *(float *)(param_1 + 0x250);
      local_88 = *(float *)(param_1 + 0x254);
      local_c0 = local_c0 + *(int *)(param_1 + 0x20c);
      local_bc = local_bc + *(int *)(param_1 + 0x210);
      local_b8 = local_b8 + *(int *)(param_1 + 0x214);
    }
    else {
      local_90 = *(float *)(param_1 + 0x128);
      local_8c = *(float *)(param_1 + 300);
      local_88 = *(float *)(param_1 + 0x130);
      local_c0 = local_c0 + *(int *)(param_1 + 0x68);
      local_bc = local_bc + *(int *)(param_1 + 0x6c);
      local_b8 = local_b8 + *(int *)(param_1 + 0x70);
    }
  }
  else {
    local_90 = local_90 * *(float *)(param_1 + 0x50);
    local_8c = local_8c * *(float *)(param_1 + 0x54);
    local_88 = local_88 * *(float *)(param_1 + 0x58);
    if (DAT_80346d04 == 3) {
      local_90 = local_90 + *(float *)(param_1 + 0x24c);
      local_8c = local_8c + *(float *)(param_1 + 0x250);
      local_88 = local_88 + *(float *)(param_1 + 0x254);
      local_c0 = local_c0 + *(int *)(param_1 + 0x20c);
      local_bc = local_bc + *(int *)(param_1 + 0x210);
      local_b8 = local_b8 + *(int *)(param_1 + 0x214);
    }
    else {
      local_90 = local_90 + *(float *)(param_1 + 0x128);
      local_8c = local_8c + *(float *)(param_1 + 300);
      local_88 = local_88 + *(float *)(param_1 + 0x130);
      local_c0 = local_c0 + *(int *)(param_1 + 0x68);
      local_bc = local_bc + *(int *)(param_1 + 0x6c);
      local_b8 = local_b8 + *(int *)(param_1 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (iVar15 != 0) {
    param_1 = iVar15;
  }
  if ((bVar1) || (bVar2)) {
    if (bVar1) {
      FUN_80292c28(param_1 + 0x38);
      FUN_80292a60(param_1 + 0x44,1);
      if (*(short *)(param_1 + 0x16c) == 1) {
        FUN_80292c28(param_1 + 0xb4);
        FUN_80292a60(param_1 + 0xc0,0);
      }
    }
    FUN_80292c28(&local_90);
    FUN_80292a60(&local_c0,0);
    if ((bVar2) && (iVar15 == 0)) {
      FUN_80292c28(param_1 + 0x104);
      FUN_80292a60(param_1 + 0x110,0);
    }
    if (param_3 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,param_3);
    }
    if (param_4 != (uint *)0x0) {
      FUN_800a1690(0,param_4);
    }
  }
  else {
    if (param_3 != (float *)0x0) {
      *param_3 = local_90;
      param_3[1] = local_8c;
      param_3[2] = local_88;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = local_c0;
      param_4[1] = local_bc;
      param_4[2] = local_b8;
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f38c thunk_FUN_8009f39c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_8009f39c(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r23;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *puStack0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float fStack00000054;
  float fStack00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  if ((param_2 == 1) && (iVar2 = *(int *)(*(int *)(unaff_r23 + 0x24) + 0x260), iVar2 != 0)) {
    if ((*(byte *)(iVar2 + 0x18) & 0x40) == 0) {
      unaff_r31 = *(int *)(iVar2 + 0x24);
      DAT_80346d08 = 1;
      unaff_r30 = unaff_r20;
    }
    else {
      DAT_80346d08 = 0;
    }
  }
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  puStack0000000c = &uStack00000020;
  fStack00000058 = 0.0;
  fStack00000054 = 0.0;
  uStack00000050 = 0.0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar3 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        fStack00000054 = in_stack_00000060;
        fStack00000058 = in_stack_00000064;
      }
      if ((uVar3 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        uStack00000024 = in_stack_00000030;
        uStack00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar2 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    puStack0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar2,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar2,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar2,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar3 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar3 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar2,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - uStack00000024 ^ 0x80000000;
    in_stack_0000008c = uStack00000024 ^ 0x80000000;
    in_stack_000000a4 = uStack00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - uStack00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    uStack00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)uStack00000024;
    fStack00000054 = fVar1 * (in_stack_00000048 - fStack00000054) + fStack00000054;
    fStack00000058 = fVar1 * (in_stack_0000004c - fStack00000058) + fStack00000058;
    in_stack_000000a0 = 0x43300000;
    uStack00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)uStack00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = *(float *)(unaff_r31 + 0x250);
      fStack00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      fStack00000054 = *(float *)(unaff_r31 + 300);
      fStack00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 0x250);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 300);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = fStack00000054;
      unaff_r26[2] = fStack00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = uStack00000024;
      unaff_r27[2] = uStack00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f39c FUN_8009f39c - 68 bytes, called from 2 places: FUN_8009f22c */
undefined4 FUN_8009f39c(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r23;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *puStack0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float fStack00000054;
  float fStack00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  if ((param_2 == 1) && (iVar2 = *(int *)(*(int *)(unaff_r23 + 0x24) + 0x260), iVar2 != 0)) {
    if ((*(byte *)(iVar2 + 0x18) & 0x40) == 0) {
      unaff_r31 = *(int *)(iVar2 + 0x24);
      DAT_80346d08 = 1;
      unaff_r30 = unaff_r20;
    }
    else {
      DAT_80346d08 = 0;
    }
  }
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  puStack0000000c = &uStack00000020;
  fStack00000058 = 0.0;
  fStack00000054 = 0.0;
  uStack00000050 = 0.0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar3 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        fStack00000054 = in_stack_00000060;
        fStack00000058 = in_stack_00000064;
      }
      if ((uVar3 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        uStack00000024 = in_stack_00000030;
        uStack00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar2 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    puStack0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar2,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar2,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar2,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar3 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar3 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar2,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - uStack00000024 ^ 0x80000000;
    in_stack_0000008c = uStack00000024 ^ 0x80000000;
    in_stack_000000a4 = uStack00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - uStack00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    uStack00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)uStack00000024;
    fStack00000054 = fVar1 * (in_stack_00000048 - fStack00000054) + fStack00000054;
    fStack00000058 = fVar1 * (in_stack_0000004c - fStack00000058) + fStack00000058;
    in_stack_000000a0 = 0x43300000;
    uStack00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)uStack00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = *(float *)(unaff_r31 + 0x250);
      fStack00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      fStack00000054 = *(float *)(unaff_r31 + 300);
      fStack00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 0x250);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 300);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = fStack00000054;
      unaff_r26[2] = fStack00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = uStack00000024;
      unaff_r27[2] = uStack00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f42c thunk_FUN_8009f43c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_8009f43c(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *puStack0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float fStack00000054;
  float fStack00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  if (param_2 == 1) {
    unaff_r30 = unaff_r20;
  }
  DAT_80346d08 = (uint)(param_2 == 1);
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  puStack0000000c = &uStack00000020;
  fStack00000058 = 0.0;
  fStack00000054 = 0.0;
  uStack00000050 = 0.0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar3 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        fStack00000054 = in_stack_00000060;
        fStack00000058 = in_stack_00000064;
      }
      if ((uVar3 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        uStack00000024 = in_stack_00000030;
        uStack00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar2 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    puStack0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar2,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar2,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar2,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar3 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar3 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar2,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - uStack00000024 ^ 0x80000000;
    in_stack_0000008c = uStack00000024 ^ 0x80000000;
    in_stack_000000a4 = uStack00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - uStack00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    uStack00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)uStack00000024;
    fStack00000054 = fVar1 * (in_stack_00000048 - fStack00000054) + fStack00000054;
    fStack00000058 = fVar1 * (in_stack_0000004c - fStack00000058) + fStack00000058;
    in_stack_000000a0 = 0x43300000;
    uStack00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)uStack00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = *(float *)(unaff_r31 + 0x250);
      fStack00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      fStack00000054 = *(float *)(unaff_r31 + 300);
      fStack00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 0x250);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 300);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = fStack00000054;
      unaff_r26[2] = fStack00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = uStack00000024;
      unaff_r27[2] = uStack00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f43c FUN_8009f43c - 36 bytes, called from 2 places */
undefined4 FUN_8009f43c(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *puStack0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float fStack00000054;
  float fStack00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  if (param_2 == 1) {
    unaff_r30 = unaff_r20;
  }
  DAT_80346d08 = (uint)(param_2 == 1);
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  puStack0000000c = &uStack00000020;
  fStack00000058 = 0.0;
  fStack00000054 = 0.0;
  uStack00000050 = 0.0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar3 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        fStack00000054 = in_stack_00000060;
        fStack00000058 = in_stack_00000064;
      }
      if ((uVar3 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        uStack00000024 = in_stack_00000030;
        uStack00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar2 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    puStack0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar2,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar2,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar2,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar3 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar3 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar2,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - uStack00000024 ^ 0x80000000;
    in_stack_0000008c = uStack00000024 ^ 0x80000000;
    in_stack_000000a4 = uStack00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - uStack00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    uStack00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)uStack00000024;
    fStack00000054 = fVar1 * (in_stack_00000048 - fStack00000054) + fStack00000054;
    fStack00000058 = fVar1 * (in_stack_0000004c - fStack00000058) + fStack00000058;
    in_stack_000000a0 = 0x43300000;
    uStack00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)uStack00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = *(float *)(unaff_r31 + 0x250);
      fStack00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      fStack00000054 = *(float *)(unaff_r31 + 300);
      fStack00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    fStack00000054 = fStack00000054 * *(float *)(unaff_r31 + 0x54);
    fStack00000058 = fStack00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 0x250);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x210);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      fStack00000054 = fStack00000054 + *(float *)(unaff_r31 + 300);
      fStack00000058 = fStack00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      uStack00000024 = uStack00000024 + *(int *)(unaff_r31 + 0x6c);
      uStack00000028 = uStack00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = fStack00000054;
      unaff_r26[2] = fStack00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = uStack00000024;
      unaff_r27[2] = uStack00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f53c thunk_FUN_8009f554 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_8009f554(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r23;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  if (((param_1 == 1) && (iVar3 = *(int *)(*(int *)(unaff_r23 + 0x24) + 0x260), iVar3 != 0)) &&
     ((*(byte *)(iVar3 + 0x18) & 0x40) == 0)) {
    unaff_r31 = *(int *)(iVar3 + 0x24);
    unaff_r30 = unaff_r20;
    if (*(int *)(*(int *)(*(int *)(unaff_r20 + 0x1c8) + 0x10) + 0x4c) == 0) {
      DAT_80346d08 = 0;
    }
    else {
      DAT_80346d08 = 1;
    }
  }
  FUN_800071d8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8));
  DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xe8) + 8);
  if ((*(int *)(*(int *)(*(int *)(unaff_r20 + 0x1c8) + 0x10) + 0x4c) == 0) && (unaff_r25 != 4)) {
    unaff_r25 = 3;
  }
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  in_stack_0000000c = &uStack00000020;
  in_stack_00000058 = 0.0;
  in_stack_00000054 = 0.0;
  uStack00000050 = 0.0;
  in_stack_00000028 = 0;
  in_stack_00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar2 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar2 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        in_stack_00000054 = in_stack_00000060;
        in_stack_00000058 = in_stack_00000064;
      }
      if ((uVar2 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        in_stack_00000024 = in_stack_00000030;
        in_stack_00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar3 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    in_stack_0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar3,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar3,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar3,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar2 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar2 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar2 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar3,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - in_stack_00000024 ^ 0x80000000;
    in_stack_0000008c = in_stack_00000024 ^ 0x80000000;
    in_stack_000000a4 = in_stack_00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - in_stack_00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    in_stack_00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)in_stack_00000024;
    in_stack_00000054 = fVar1 * (in_stack_00000048 - in_stack_00000054) + in_stack_00000054;
    in_stack_00000058 = fVar1 * (in_stack_0000004c - in_stack_00000058) + in_stack_00000058;
    in_stack_000000a0 = 0x43300000;
    in_stack_00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)in_stack_00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    in_stack_00000054 = in_stack_00000054 * *(float *)(unaff_r31 + 0x54);
    in_stack_00000058 = in_stack_00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      in_stack_00000054 = *(float *)(unaff_r31 + 0x250);
      in_stack_00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x210);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      in_stack_00000054 = *(float *)(unaff_r31 + 300);
      in_stack_00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x6c);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    in_stack_00000054 = in_stack_00000054 * *(float *)(unaff_r31 + 0x54);
    in_stack_00000058 = in_stack_00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      in_stack_00000054 = in_stack_00000054 + *(float *)(unaff_r31 + 0x250);
      in_stack_00000058 = in_stack_00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x210);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      in_stack_00000054 = in_stack_00000054 + *(float *)(unaff_r31 + 300);
      in_stack_00000058 = in_stack_00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x6c);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = in_stack_00000054;
      unaff_r26[2] = in_stack_00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = in_stack_00000024;
      unaff_r27[2] = in_stack_00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f554 FUN_8009f554 - 144 bytes, called from 2 places */
undefined4 FUN_8009f554(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r23;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  if (((param_1 == 1) && (iVar3 = *(int *)(*(int *)(unaff_r23 + 0x24) + 0x260), iVar3 != 0)) &&
     ((*(byte *)(iVar3 + 0x18) & 0x40) == 0)) {
    unaff_r31 = *(int *)(iVar3 + 0x24);
    unaff_r30 = unaff_r20;
    if (*(int *)(*(int *)(*(int *)(unaff_r20 + 0x1c8) + 0x10) + 0x4c) == 0) {
      DAT_80346d08 = 0;
    }
    else {
      DAT_80346d08 = 1;
    }
  }
  FUN_800071d8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8));
  DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xe8) + 8);
  if ((*(int *)(*(int *)(*(int *)(unaff_r20 + 0x1c8) + 0x10) + 0x4c) == 0) && (unaff_r25 != 4)) {
    unaff_r25 = 3;
  }
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  in_stack_0000000c = &uStack00000020;
  in_stack_00000058 = 0.0;
  in_stack_00000054 = 0.0;
  uStack00000050 = 0.0;
  in_stack_00000028 = 0;
  in_stack_00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar2 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar2 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        in_stack_00000054 = in_stack_00000060;
        in_stack_00000058 = in_stack_00000064;
      }
      if ((uVar2 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        in_stack_00000024 = in_stack_00000030;
        in_stack_00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar3 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    in_stack_0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar3,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar3,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar3,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar2 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar2 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar2 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar3,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - in_stack_00000024 ^ 0x80000000;
    in_stack_0000008c = in_stack_00000024 ^ 0x80000000;
    in_stack_000000a4 = in_stack_00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - in_stack_00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    in_stack_00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)in_stack_00000024;
    in_stack_00000054 = fVar1 * (in_stack_00000048 - in_stack_00000054) + in_stack_00000054;
    in_stack_00000058 = fVar1 * (in_stack_0000004c - in_stack_00000058) + in_stack_00000058;
    in_stack_000000a0 = 0x43300000;
    in_stack_00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)in_stack_00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    in_stack_00000054 = in_stack_00000054 * *(float *)(unaff_r31 + 0x54);
    in_stack_00000058 = in_stack_00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      in_stack_00000054 = *(float *)(unaff_r31 + 0x250);
      in_stack_00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x210);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      in_stack_00000054 = *(float *)(unaff_r31 + 300);
      in_stack_00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x6c);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    in_stack_00000054 = in_stack_00000054 * *(float *)(unaff_r31 + 0x54);
    in_stack_00000058 = in_stack_00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      in_stack_00000054 = in_stack_00000054 + *(float *)(unaff_r31 + 0x250);
      in_stack_00000058 = in_stack_00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x210);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      in_stack_00000054 = in_stack_00000054 + *(float *)(unaff_r31 + 300);
      in_stack_00000058 = in_stack_00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x6c);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = in_stack_00000054;
      unaff_r26[2] = in_stack_00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = in_stack_00000024;
      unaff_r27[2] = in_stack_00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009f5e4 FUN_8009f5e4 - 1948 bytes, called from 1 place
 *   Uses: matrix_unit, matrix_pop, matrix_push, matrix_transform_point.
 */
undefined4 FUN_8009f5e4(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  int unaff_r23;
  int unaff_r24;
  uint unaff_r25;
  float *unaff_r26;
  uint *unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 uStack00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  undefined4 uStack0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 uStack00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 uStack0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  longlong in_stack_00000078;
  undefined4 in_stack_00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  uint in_stack_0000008c;
  longlong in_stack_00000090;
  undefined4 in_stack_00000098;
  uint in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000a4;
  longlong in_stack_000000a8;

  DAT_80346cfc = 0;
  if (unaff_r23 != 0) {
    unaff_r30 = *(int *)(unaff_r23 + 0x24);
    unaff_r31 = unaff_r30;
    if ((unaff_r25 == 4) || (*(int *)(*(int *)(*(int *)(unaff_r20 + 0x1c8) + 0x10) + 0x4c) != 0)) {
      DAT_80346d08 = 1;
    }
    else {
      DAT_80346d08 = 0;
    }
  }
  FUN_800071d8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8));
  DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xe8) + 8);
  if ((*(int *)(*(int *)(*(int *)(unaff_r20 + 0x1c8) + 0x10) + 0x4c) == 0) && (unaff_r25 != 4)) {
    unaff_r25 = 3;
  }
  if (999 < unaff_r25) {
    unaff_r28 = 1;
    unaff_r25 = unaff_r25 - 1000;
  }
  uStack00000008 = &uStack00000050;
  in_stack_0000000c = &uStack00000020;
  in_stack_00000058 = 0.0;
  in_stack_00000054 = 0.0;
  uStack00000050 = 0.0;
  in_stack_00000028 = 0;
  in_stack_00000024 = 0;
  uStack00000020 = 0;
  if (unaff_r28 == 0) {
    if (unaff_r25 == 2) {
      FUN_8009ed04(unaff_r22,unaff_r21,0xff,&uStack00000008);
    }
    else if ((int)unaff_r25 < 2) {
      if (unaff_r25 == 0) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff0000,&uStack00000008);
      }
      else if (-1 < (int)unaff_r25) {
        FUN_8009ed04(unaff_r22,unaff_r21,0xff00,&uStack00000008);
      }
    }
    else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
      uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8),
                           &uStack0000005c,&uStack0000002c,&uStack00000038);
      if ((uVar3 & 1) != 0) {
        uStack00000050 = uStack0000005c;
        in_stack_00000054 = in_stack_00000060;
        in_stack_00000058 = in_stack_00000064;
      }
      if ((uVar3 & 2) != 0) {
        uStack00000020 = uStack0000002c;
        in_stack_00000024 = in_stack_00000030;
        in_stack_00000028 = in_stack_00000034;
      }
    }
  }
  else {
    DAT_80346cf8 = 0;
    FUN_8009e9d8(unaff_r22,unaff_r21,unaff_r25,&uStack00000008);
  }
  if ((*(int *)(unaff_r31 + 0x19c) == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
    matrix_unit(&DAT_803034d8);
    matrix_unit(&DAT_80303498);
    if ((DAT_80346cfc == 0) && (*(int *)(unaff_r31 + 0xf0) != 0)) {
      FUN_800071d8((double)*(float *)(unaff_r31 + 0x1a0));
      DAT_80346cf4 = (uint)*(ushort *)(*(int *)(unaff_r31 + 0xf0) + 8);
    }
    else {
      DAT_80346cfc = 1;
    }
    iVar2 = *(int *)(unaff_r31 + 0xe4) + 8;
    if (*(int *)(unaff_r31 + 0xf0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(*(int *)(unaff_r31 + 0xf0) + 10) >> 6 & 3;
    }
    uStack00000008 = &uStack00000044;
    in_stack_0000000c = &uStack00000014;
    DAT_80346d00 = 0;
    in_stack_0000004c = 0.0;
    in_stack_00000048 = 0.0;
    uStack00000044 = 0.0;
    in_stack_0000001c = 0;
    in_stack_00000018 = 0;
    uStack00000014 = 0;
    if (unaff_r28 == 0) {
      if (unaff_r25 == 2) {
        FUN_8009ed04(iVar2,uVar4,0xff,&uStack00000008);
      }
      else if ((int)unaff_r25 < 2) {
        if (unaff_r25 == 0) {
          FUN_8009ed04(iVar2,uVar4,0xff0000,&uStack00000008);
        }
        else if (-1 < (int)unaff_r25) {
          FUN_8009ed04(iVar2,uVar4,0xff00,&uStack00000008);
        }
      }
      else if (((unaff_r25 != 4) && ((int)unaff_r25 < 4)) && (DAT_80346cfc == 0)) {
        uVar3 = FUN_801e78c8((double)*(float *)(unaff_r31 + 0x18c),*(undefined4 *)(unaff_r31 + 0xe8)
                             ,&uStack0000005c,&uStack0000002c,&uStack00000038);
        if ((uVar3 & 1) != 0) {
          uStack00000044 = uStack0000005c;
          in_stack_00000048 = in_stack_00000060;
          in_stack_0000004c = in_stack_00000064;
        }
        if ((uVar3 & 2) != 0) {
          uStack00000014 = uStack0000002c;
          in_stack_00000018 = in_stack_00000030;
          in_stack_0000001c = in_stack_00000034;
        }
      }
    }
    else {
      DAT_80346cf8 = 0;
      FUN_8009e9d8(iVar2,uVar4,unaff_r25,&uStack00000008);
    }
    in_stack_00000074 = uStack00000020 ^ 0x80000000;
    in_stack_0000006c = uStack00000014 - uStack00000020 ^ 0x80000000;
    in_stack_00000084 = in_stack_00000018 - in_stack_00000024 ^ 0x80000000;
    in_stack_0000008c = in_stack_00000024 ^ 0x80000000;
    in_stack_000000a4 = in_stack_00000028 ^ 0x80000000;
    in_stack_0000009c = in_stack_0000001c - in_stack_00000028 ^ 0x80000000;
    in_stack_00000068 = 0x43300000;
    fVar1 = 1.0 - *(float *)(unaff_r31 + 0x1a4);
    in_stack_00000070 = 0x43300000;
    in_stack_00000080 = 0x43300000;
    in_stack_00000088 = 0x43300000;
    uStack00000020 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000006c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_00000074) - 4503601774854144.0));
    in_stack_00000078 = (longlong)(int)uStack00000020;
    in_stack_00000098 = 0x43300000;
    uStack00000050 = fVar1 * (uStack00000044 - uStack00000050) + uStack00000050;
    in_stack_00000024 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_00000084) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_0000008c) - 4503601774854144.0));
    in_stack_00000090 = (longlong)(int)in_stack_00000024;
    in_stack_00000054 = fVar1 * (in_stack_00000048 - in_stack_00000054) + in_stack_00000054;
    in_stack_00000058 = fVar1 * (in_stack_0000004c - in_stack_00000058) + in_stack_00000058;
    in_stack_000000a0 = 0x43300000;
    in_stack_00000028 =
         (uint)(fVar1 * (float)((double)CONCAT44(0x43300000,in_stack_0000009c) - 4503601774854144.0)
               + (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0));
    in_stack_000000a8 = (longlong)(int)in_stack_00000028;
  }
  matrix_pop();
  if (unaff_r30 == 0) {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    in_stack_00000054 = in_stack_00000054 * *(float *)(unaff_r31 + 0x54);
    in_stack_00000058 = in_stack_00000058 * *(float *)(unaff_r31 + 0x58);
  }
  else if (DAT_80346d08 == 0) {
    if (DAT_80346d04 == 3) {
      uStack00000050 = *(float *)(unaff_r31 + 0x24c);
      in_stack_00000054 = *(float *)(unaff_r31 + 0x250);
      in_stack_00000058 = *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x210);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = *(float *)(unaff_r31 + 0x128);
      in_stack_00000054 = *(float *)(unaff_r31 + 300);
      in_stack_00000058 = *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x6c);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  else {
    uStack00000050 = uStack00000050 * *(float *)(unaff_r31 + 0x50);
    in_stack_00000054 = in_stack_00000054 * *(float *)(unaff_r31 + 0x54);
    in_stack_00000058 = in_stack_00000058 * *(float *)(unaff_r31 + 0x58);
    if (DAT_80346d04 == 3) {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x24c);
      in_stack_00000054 = in_stack_00000054 + *(float *)(unaff_r31 + 0x250);
      in_stack_00000058 = in_stack_00000058 + *(float *)(unaff_r31 + 0x254);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x20c);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x210);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x214);
    }
    else {
      uStack00000050 = uStack00000050 + *(float *)(unaff_r31 + 0x128);
      in_stack_00000054 = in_stack_00000054 + *(float *)(unaff_r31 + 300);
      in_stack_00000058 = in_stack_00000058 + *(float *)(unaff_r31 + 0x130);
      uStack00000020 = uStack00000020 + *(int *)(unaff_r31 + 0x68);
      in_stack_00000024 = in_stack_00000024 + *(int *)(unaff_r31 + 0x6c);
      in_stack_00000028 = in_stack_00000028 + *(int *)(unaff_r31 + 0x70);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (unaff_r30 != 0) {
    unaff_r31 = unaff_r30;
  }
  if ((unaff_r24 == 0) && (unaff_r29 == 0)) {
    if (unaff_r26 != (float *)0x0) {
      *unaff_r26 = uStack00000050;
      unaff_r26[1] = in_stack_00000054;
      unaff_r26[2] = in_stack_00000058;
    }
    if (unaff_r27 != (uint *)0x0) {
      *unaff_r27 = uStack00000020;
      unaff_r27[1] = in_stack_00000024;
      unaff_r27[2] = in_stack_00000028;
    }
  }
  else {
    if (unaff_r24 != 0) {
      FUN_80292c28(unaff_r31 + 0x38);
      FUN_80292a60(unaff_r31 + 0x44,1);
      if (*(short *)(unaff_r31 + 0x16c) == 1) {
        FUN_80292c28(unaff_r31 + 0xb4);
        FUN_80292a60(unaff_r31 + 0xc0,0);
      }
    }
    FUN_80292c28(&uStack00000050);
    FUN_80292a60(&uStack00000020,0);
    if ((unaff_r29 != 0) && (unaff_r30 == 0)) {
      FUN_80292c28(unaff_r31 + 0x104);
      FUN_80292a60(unaff_r31 + 0x110,0);
    }
    if (unaff_r26 != (float *)0x0) {
      matrix_transform_point(0,&DAT_802b0ec4,unaff_r26);
    }
    if (unaff_r27 != (uint *)0x0) {
      FUN_800a1690(0,unaff_r27);
    }
  }
  matrix_pop();
  return DAT_80346d00;
}

/* 8009fda0 FUN_8009fda0 - 648 bytes, called from 12 places: FUN_800b6f00, FUN_80122ed8, FUN_801231f8, FUN_8015cc20, FUN_8015cfa0, ...
 *   Text it uses: "eff_putmodel3", "eff_putmodelEx", "eff_putmodel2", "Mtrain" (+3 more)
 *   Uses: strcmp_.
 *   Same function in the Dreamcast version: FUN_8c110de4.
 */
void FUN_8009fda0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 ,undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar3 = strcmp_("eff_putmodel3",*(int *)(param_1 + 0x1c8) + 0x24);
  if (iVar3 == 0) {
    DAT_80346d04 = 3;
  }
  else {
    iVar3 = strcmp_("eff_putmodelEx",*(int *)(param_1 + 0x1c8) + 0x24);
    if (iVar3 == 0) {
      DAT_80346d04 = 4;
    }
    else {
      iVar3 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar3 = 1;
      }
      if (-iVar3 < 0) {
        DAT_80346d04 = 0;
      }
      else {
        iVar3 = strcmp_("eff_putmodel2",*(int *)(param_1 + 0x1c8) + 0x24);
        if (iVar3 == 0) {
          DAT_80346d04 = 2;
        }
        else {
          iVar3 = strcmp_("Mtrain",*(int *)(param_1 + 0x1c8) + 0x24);
          if (((iVar3 == 0) ||
              (iVar3 = strcmp_("train",*(int *)(param_1 + 0x1c8) + 0x24), iVar3 == 0)) ||
             (iVar3 = strcmp_("trainPic",*(int *)(param_1 + 0x1c8) + 0x24), iVar3 == 0)) {
            DAT_80346d04 = 1;
          }
          else {
            iVar3 = strcmp_("fldShip",*(int *)(param_1 + 0x1c8) + 0x24);
            if (iVar3 == 0) {
              DAT_80346d04 = 5;
            }
            else {
              DAT_80346d04 = 0;
            }
          }
        }
      }
    }
  }
  param_2 = param_2 & 0x3fffffff;
  if (param_7 != 0) {
    param_2 = param_2 | 0x80000000;
  }
  if ((param_5 == (undefined4 *)0x0) && (param_6 == (undefined4 *)0x0)) {
    FUN_8009f22c(param_1,param_2,param_3,param_4);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x104);
    uVar7 = *(undefined4 *)(param_1 + 0x108);
    uVar6 = *(undefined4 *)(param_1 + 0x10c);
    uVar5 = *(undefined4 *)(param_1 + 0x110);
    uVar4 = *(undefined4 *)(param_1 + 0x114);
    uVar1 = *(undefined4 *)(param_1 + 0x118);
    if (param_5 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x10c) = 0;
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
    else {
      uVar2 = param_5[1];
      *(undefined4 *)(param_1 + 0x104) = *param_5;
      *(undefined4 *)(param_1 + 0x108) = uVar2;
      *(undefined4 *)(param_1 + 0x10c) = param_5[2];
    }
    if (param_6 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
    }
    else {
      uVar2 = param_6[1];
      *(undefined4 *)(param_1 + 0x110) = *param_6;
      *(undefined4 *)(param_1 + 0x114) = uVar2;
      *(undefined4 *)(param_1 + 0x118) = param_6[2];
    }
    FUN_8009f22c(param_1,param_2 | 0x40000000,param_3,param_4);
    *(undefined4 *)(param_1 + 0x104) = uVar8;
    *(undefined4 *)(param_1 + 0x108) = uVar7;
    *(undefined4 *)(param_1 + 0x10c) = uVar6;
    *(undefined4 *)(param_1 + 0x110) = uVar5;
    *(undefined4 *)(param_1 + 0x114) = uVar4;
    *(undefined4 *)(param_1 + 0x118) = uVar1;
  }
  return;
}

/* 800a0028 FUN_800a0028 - 448 bytes, called from 12 places: FUN_800ab280, FUN_800ab934, FUN_800abfd4, FUN_800acbc8, FUN_800aded0, ...
 *   Same function in the Dreamcast version: FUN_8c11028e.
 */
void FUN_800a0028(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;

  bVar2 = false;
  if (DAT_80346cf0 < 0) {
    DAT_80303468 = 0;
    DAT_8030346c = 0;
    DAT_80303474 = 0;
    DAT_80303470 = 0;
    DAT_80303480 = 0.0;
    DAT_8030347c = 0.0;
    DAT_80303478 = 0.0;
    DAT_8030348c = 0;
    DAT_80303488 = 0;
    DAT_80303484 = 0;
    DAT_80303494 = 0;
    DAT_80303490 = 0.0;
    DAT_80346cf0 = 0;
    FUN_800a0ac8();
    return;
  }
  if ((DAT_80303468 != 0) && ((*(byte *)(DAT_80303468 + 0x18) & 0x40) != 0)) {
    DAT_80303468 = 0;
    DAT_8030346c = 0;
    DAT_80303474 = 0;
    DAT_80303470 = 0;
    DAT_80303480 = 0.0;
    DAT_8030347c = 0.0;
    DAT_80303478 = 0.0;
    DAT_8030348c = 0;
    DAT_80303488 = 0;
    DAT_80303484 = 0;
    DAT_80303494 = 0;
    DAT_80303490 = 0.0;
    DAT_80346cf0 = 0;
    FUN_800a0ac8();
    return;
  }
  if (param_1 == 0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x1d8);
  if (iVar10 == 0) {
    return;
  }
  if (*(int *)(iVar10 + 0x178) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x26c) == '\x01') {
    if (((param_1 == 0) || (iVar10 == 0)) || (*(int *)(iVar10 + 4) == 0)) {
      iVar3 = 2;
    }
    else {
      bVar1 = *(byte *)(*(int *)(iVar10 + 4) + 0x19);
      if (bVar1 == 2) {
        iVar3 = 1;
      }
      else if ((bVar1 < 2) && (bVar1 != 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 2;
      }
    }
    if ((iVar3 == 0) && (*(int *)(iVar10 + 0x178) == 3)) {
      return;
    }
  }
  uVar5 = *(uint *)(iVar10 + 0x17c) & 0xffff;
  if (((DAT_80303470 == uVar5) && (DAT_8030346c != 0)) && (0 < DAT_80346cf0)) {
    bVar2 = true;
  }
  else {
    if (uVar5 == 0xffff) {
      if (DAT_80347450 == 0) {
        return;
      }
      DAT_8030346c = DAT_80347450;
      if (*(int *)(DAT_80347450 + 0x1d8) != 0) {
        DAT_80303468 = *(int *)(*(int *)(DAT_80347450 + 0x1d8) + 4);
      }
    }
    else {
      iVar3 = FUN_8010a164();
      if (iVar3 == 0) {
        return;
      }
      DAT_8030346c = *(int *)(iVar3 + 0x24);
      DAT_80303468 = iVar3;
    }
    DAT_80303470 = *(uint *)(iVar10 + 0x17c) & 0xffff;
  }
  iVar3 = DAT_8030346c;
  if (*(int *)(iVar10 + 0x178) == 1) {
    iVar6 = 0;
    DAT_80346cf0 = DAT_80346cf0 + 1;
    iVar11 = *(int *)(DAT_8030346c + 0x1c8) + 0x24;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar6 = 1;
    }
    if (-iVar6 < 0) {
      iVar6 = strcmp_("eff_man",iVar11);
      if ((iVar6 == 0) || (iVar6 = strcmp_("eff_man2",iVar11), iVar6 == 0)) {
        DAT_80346d04 = 6;
      }
      else {
        iVar6 = strcmp_("eff_putmodel3",iVar11);
        if (iVar6 == 0) {
          DAT_80346d04 = 3;
        }
        else {
          iVar6 = strcmp_("eff_putmodelEx",iVar11);
          if (iVar6 == 0) {
            DAT_80346d04 = 4;
          }
          else {
            DAT_80346d04 = 0;
          }
        }
      }
    }
    else {
      iVar6 = strcmp_("eff_putmodel3",iVar11);
      if (iVar6 == 0) {
        DAT_80346d04 = 3;
      }
      else {
        iVar6 = strcmp_("eff_putmodelEx",iVar11);
        if (iVar6 == 0) {
          DAT_80346d04 = 4;
        }
        else {
          iVar6 = strcmp_("eff_putmodel2",iVar11);
          if (iVar6 == 0) {
            DAT_80346d04 = 2;
          }
          else {
            iVar6 = 0;
            if ((DAT_80311ac4 == 0x6b) || (DAT_80311ac4 == 0xd1)) {
              iVar6 = 1;
            }
            if (-iVar6 < 0) {
              iVar6 = strcmp_("Mtrain",iVar11);
              if (((iVar6 == 0) || (iVar6 = strcmp_("train",iVar11), iVar6 == 0)) ||
                 (iVar6 = strcmp_("trainPic",iVar11), iVar6 == 0)) {
                DAT_80346d04 = 1;
              }
              else {
                DAT_80346d04 = 0;
              }
            }
            else {
              iVar6 = strcmp_("modlight",iVar11);
              if (iVar6 == 0) {
                DAT_80346d04 = 1;
              }
              else {
                iVar6 = strcmp_("fldShip",iVar11);
                if (iVar6 == 0) {
                  DAT_80346d04 = 5;
                }
                else {
                  DAT_80346d04 = 0;
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(iVar10 + 0x17c) = *(uint *)(iVar10 + 0x17c) & 0xffff;
    *(uint *)(iVar10 + 0x17c) = *(uint *)(iVar10 + 0x17c) | DAT_80346d04 << 0x10;
    *(undefined4 *)(iVar10 + 0x178) = 3;
  }
  else {
    DAT_80346d04 = *(uint *)(iVar10 + 0x17c) >> 0x10;
    if (DAT_80346d04 == 0xffff) {
      iVar6 = 0;
      iVar11 = *(int *)(DAT_8030346c + 0x1c8) + 0x24;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar6 = 1;
      }
      if (-iVar6 < 0) {
        iVar6 = strcmp_("eff_man",iVar11);
        if ((iVar6 == 0) || (iVar6 = strcmp_("eff_man2",iVar11), iVar6 == 0)) {
          DAT_80346d04 = 6;
        }
        else {
          iVar6 = strcmp_("eff_putmodel3",iVar11);
          if (iVar6 == 0) {
            DAT_80346d04 = 3;
          }
          else {
            iVar6 = strcmp_("eff_putmodelEx",iVar11);
            if (iVar6 == 0) {
              DAT_80346d04 = 4;
            }
            else {
              DAT_80346d04 = 0;
            }
          }
        }
      }
      else {
        iVar6 = strcmp_("eff_putmodel3",iVar11);
        if (iVar6 == 0) {
          DAT_80346d04 = 3;
        }
        else {
          iVar6 = strcmp_("eff_putmodelEx",iVar11);
          if (iVar6 == 0) {
            DAT_80346d04 = 4;
          }
          else {
            iVar6 = strcmp_("eff_putmodel2",iVar11);
            if (iVar6 == 0) {
              DAT_80346d04 = 2;
            }
            else {
              iVar6 = 0;
              if ((DAT_80311ac4 == 0x6b) || (DAT_80311ac4 == 0xd1)) {
                iVar6 = 1;
              }
              if (-iVar6 < 0) {
                iVar6 = strcmp_("Mtrain",iVar11);
                if (((iVar6 == 0) || (iVar6 = strcmp_("train",iVar11), iVar6 == 0)) ||
                   (iVar6 = strcmp_("trainPic",iVar11), iVar6 == 0)) {
                  DAT_80346d04 = 1;
                }
                else {
                  DAT_80346d04 = 0;
                }
              }
              else {
                iVar6 = strcmp_("modlight",iVar11);
                if (iVar6 == 0) {
                  DAT_80346d04 = 1;
                }
                else {
                  iVar6 = strcmp_("fldShip",iVar11);
                  if (iVar6 == 0) {
                    DAT_80346d04 = 5;
                  }
                  else {
                    DAT_80346d04 = 0;
                  }
                }
              }
            }
          }
        }
      }
      *(uint *)(iVar10 + 0x17c) = *(uint *)(iVar10 + 0x17c) & 0xffff;
      *(uint *)(iVar10 + 0x17c) = *(uint *)(iVar10 + 0x17c) | DAT_80346d04 << 0x10;
    }
  }
  iVar6 = FUN_8015f1f0(param_1);
  if (iVar6 == 0) {
    iVar6 = param_1;
  }
  else {
    iVar6 = *(int *)(iVar10 + 8);
  }
  uVar4 = *(undefined4 *)(iVar10 + 0x188);
  *(undefined4 *)(iVar6 + 0xb4) = *(undefined4 *)(iVar10 + 0x184);
  *(undefined4 *)(iVar6 + 0xb8) = uVar4;
  *(undefined4 *)(iVar6 + 0xbc) = *(undefined4 *)(iVar10 + 0x18c);
  uVar4 = *(undefined4 *)(iVar10 + 0x194);
  *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(iVar10 + 400);
  *(undefined4 *)(iVar6 + 0xc4) = uVar4;
  *(undefined4 *)(iVar6 + 200) = *(undefined4 *)(iVar10 + 0x198);
  if ((*(int *)(iVar3 + 0x1d8) != 0) &&
     (iVar10 = *(int *)(*(int *)(iVar3 + 0x1d8) + 8), iVar10 != 0)) {
    iVar3 = iVar10;
  }
  local_44 = 0;
  local_2c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  local_48 = 0;
  local_4c = 0;
  iVar10 = *(int *)(param_1 + 0x1d8);
  if (*(int *)(iVar10 + 0x178) == 2) {
    local_40 = *(undefined4 *)(iVar3 + 0x104);
    local_3c = *(undefined4 *)(iVar3 + 0x108);
    local_38 = *(undefined4 *)(iVar3 + 0x10c);
    uVar9 = *(undefined4 *)(iVar3 + 0x110);
    uVar8 = *(undefined4 *)(iVar3 + 0x114);
    uVar7 = *(undefined4 *)(iVar3 + 0x118);
    uVar4 = *(undefined4 *)(iVar6 + 0xb8);
    *(undefined4 *)(iVar3 + 0x104) = *(undefined4 *)(iVar6 + 0xb4);
    *(undefined4 *)(iVar3 + 0x108) = uVar4;
    *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(iVar6 + 0xbc);
    uVar4 = *(undefined4 *)(iVar6 + 0xc4);
    *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(iVar6 + 0xc0);
    *(undefined4 *)(iVar3 + 0x114) = uVar4;
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar6 + 200);
    FUN_8009f22c(iVar3,*(uint *)(iVar10 + 0x180) | 0x40000000,&local_34,&local_4c);
    *(undefined4 *)(iVar3 + 0x104) = local_40;
    *(undefined4 *)(iVar3 + 0x108) = local_3c;
    *(undefined4 *)(iVar3 + 0x10c) = local_38;
    *(undefined4 *)(iVar3 + 0x110) = uVar9;
    *(undefined4 *)(iVar3 + 0x114) = uVar8;
    *(undefined4 *)(iVar3 + 0x118) = uVar7;
    if (*(int *)(param_1 + 0x1dc) == 0) {
      DAT_80346cf0 = DAT_80346cf0 + -1;
    }
  }
  else if (bVar2) {
    if (((DAT_80303474 == *(int *)(iVar10 + 0x180)) && (DAT_80303494 == *(int *)(iVar3 + 0xe8))) &&
       ((DAT_80303490 == *(float *)(iVar3 + 0x18c) && (DAT_80346d04 != 3)))) {
      local_34 = DAT_80303478;
      local_30 = DAT_8030347c;
      local_2c = DAT_80303480;
      local_4c = DAT_80303484;
      local_48 = DAT_80303488;
      local_44 = DAT_8030348c;
    }
    else {
      FUN_8009f22c(iVar3,*(int *)(iVar10 + 0x180),&local_34,&local_4c);
      DAT_80303478 = local_34;
      DAT_8030347c = local_30;
      DAT_80303480 = local_2c;
      DAT_80303484 = local_4c;
      DAT_80303488 = local_48;
      DAT_8030348c = local_44;
      DAT_80303474 = *(int *)(iVar10 + 0x180);
      DAT_80303494 = *(int *)(iVar3 + 0xe8);
      DAT_80303490 = *(float *)(iVar3 + 0x18c);
    }
  }
  else {
    if (DAT_80346d04 != 6) {
      FUN_8009f22c(iVar3,*(undefined4 *)(iVar10 + 0x180),&local_34,&local_4c);
    }
    DAT_80303478 = local_34;
    DAT_8030347c = local_30;
    DAT_80303480 = local_2c;
    DAT_80303484 = local_4c;
    DAT_80303488 = local_48;
    DAT_8030348c = local_44;
    DAT_80303474 = *(int *)(iVar10 + 0x180);
    DAT_80303494 = *(int *)(iVar3 + 0xe8);
    DAT_80303490 = *(float *)(iVar3 + 0x18c);
  }
  if (DAT_80346d04 == 6) {
    uVar4 = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(iVar6 + 0x3c) = uVar4;
    *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar3 + 0x40);
    uVar4 = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(iVar6 + 0x48) = uVar4;
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
    FUN_800a0ac8();
    return;
  }
  if (((((*(short *)(iVar3 + 0x16c) == 0) && (DAT_80346d04 != 5)) && (local_34 == 0.0)) &&
      ((local_30 == 0.0 && (local_2c == 0.0)))) &&
     ((local_4c == 0 && ((local_48 == 0 && (local_44 == 0)))))) {
    uVar4 = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(iVar6 + 0x3c) = uVar4;
    *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar3 + 0x40);
    uVar4 = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(iVar6 + 0x48) = uVar4;
    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
    FUN_800a0ac8();
    return;
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(iVar3 + 0x38);
  FUN_80292a60(iVar3 + 0x44,1);
  if (DAT_80346d04 == 5) {
    matrix_translate(0,(double)*(float *)(iVar3 + 0xb8),0,0);
  }
  else if (*(short *)(iVar3 + 0x16c) != 0) {
    FUN_80292c28(iVar3 + 0xb4);
    FUN_80292a60(iVar3 + 0xc0,0);
  }
  FUN_80292c28(&local_34);
  matrix_transform_point(0,&DAT_802b0eb8,iVar6 + 0x38);
  matrix_pop();
  FUN_80292a60(iVar3 + 0x44,1);
  if (*(short *)(iVar3 + 0x16c) != 0) {
    FUN_80292a60(iVar3 + 0xc0,0);
  }
  FUN_80292a60(&local_4c,0);
  FUN_800a13d8(0,iVar6 + 0x44);
  matrix_pop();
  return;
}

/* 800a01e8 thunk_FUN_800a0ac8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800a0ac8(void)

{
  return;
}

/* 800a0208 thunk_FUN_800a0ac8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800a0ac8(void)

{
  return;
}

/* 800a0ac8 FUN_800a0ac8 - 20 bytes, called from 4 places: FUN_800a0028
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800a0ac8(void)

{
  return;
}

/* 800a0adc FUN_800a0adc - 196 bytes, called from 2 places: FUN_800a4924 */
double FUN_800a0adc(double param_1,uint param_2,uint param_3,uint param_4)

{
  double dVar1;

  dVar1 = param_1;
  if (0 < (int)param_3) {
    dVar1 = (double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0)
                    / (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - 4503601774854144.0
                             ));
    if ((param_4 >> 8 & 0xff) != 0) {
      dVar1 = (double)(float)(1.0 - dVar1);
    }
    dVar1 = (double)FUN_802629f0(dVar1,(double)(float)((double)CONCAT44(0x43300000,
                                                                        param_4 >> 0x10 & 0xff ^
                                                                        0x80000000) -
                                                      4503601774854144.0));
    dVar1 = (double)(float)dVar1;
    if ((param_4 & 0xff) == 0) {
      dVar1 = (double)(float)(dVar1 * param_1);
    }
  }
  return dVar1;
}

/* 800a0ba0 FUN_800a0ba0 - 636 bytes, called from 6 places: FUN_800b96d8, FUN_800bf9a0, FUN_8014996c
 *   Uses: matrix_push, matrix_unit, matrix_transform_point, matrix_pop.
 */
void FUN_800a0ba0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  iVar4 = *(int *)(param_1 + 0x1d8);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
    iVar2 = FUN_8015f1f0();
    if (iVar2 == 0) {
      iVar4 = param_1;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
    }
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    puVar3 = (undefined4 *)(param_1 + 0x24c);
    piVar5 = (int *)(param_1 + 0x20c);
    if (*(short *)(iVar4 + 0x16c) == 0) {
      FUN_80292c28(iVar4 + 0x38);
      FUN_80292a60(iVar4 + 0x44,1);
      if ((*(int *)(iVar4 + 0x4c) == 0) ||
         ((*(int *)(iVar4 + 0x44) == 0 && (*(int *)(iVar4 + 0x48) == 0)))) {
        uVar1 = *(undefined4 *)(iVar4 + 0x3c);
        *puVar3 = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(param_1 + 0x250) = uVar1;
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar4 + 0x40);
        uVar1 = *(undefined4 *)(iVar4 + 0x48);
        *piVar5 = *(int *)(iVar4 + 0x44);
        *(undefined4 *)(param_1 + 0x210) = uVar1;
        *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(iVar4 + 0x4c);
        iVar2 = *piVar5;
        if (iVar2 < 0x8000) {
          while (iVar2 < -0x8000) {
            *piVar5 = *piVar5 + 0x10000;
            iVar2 = *piVar5;
          }
        }
        else {
          do {
            *piVar5 = *piVar5 + -0x10000;
          } while (0x7fff < *piVar5);
        }
        iVar2 = *(int *)(param_1 + 0x210);
        if (iVar2 < 0x8000) {
          while (iVar2 < -0x8000) {
            *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 0x10000;
            iVar2 = *(int *)(param_1 + 0x210);
          }
        }
        else {
          do {
            *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + -0x10000;
          } while (0x7fff < *(int *)(param_1 + 0x210));
        }
        iVar2 = *(int *)(param_1 + 0x214);
        if (iVar2 < 0x8000) {
          while (iVar2 < -0x8000) {
            *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 0x10000;
            iVar2 = *(int *)(param_1 + 0x214);
          }
        }
        else {
          do {
            *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + -0x10000;
          } while (0x7fff < *(int *)(param_1 + 0x214));
        }
      }
      else {
        uVar1 = *(undefined4 *)(iVar4 + 0x3c);
        *puVar3 = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(param_1 + 0x250) = uVar1;
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar4 + 0x40);
        FUN_800a1690(0,piVar5);
      }
    }
    else {
      FUN_80292c28(iVar4 + 0x38);
      FUN_80292a60(iVar4 + 0x44,1);
      FUN_80292c28(iVar4 + 0xb4);
      FUN_80292a60(iVar4 + 0xc0,0);
      matrix_transform_point(0,&DAT_802b0eac,puVar3);
      FUN_800a1690(0,piVar5);
    }
    FUN_80291c44(param_2);
    FUN_8029261c(param_2);
    matrix_pop();
    uVar1 = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
  }
  return;
}

/* 800a0e1c FUN_800a0e1c - 652 bytes, called from 17 places: FUN_800ab280, FUN_800ab934, FUN_800abfd4, FUN_800ac474, FUN_800acbc8, ...
 *   Uses: matrix_push, matrix_unit, matrix_transform_point, matrix_pop.
 */
void FUN_800a0e1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1d8);
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4), iVar3 != 0)) {
    iVar2 = FUN_8015f1f0();
    if (iVar2 == 0) {
      iVar4 = param_1;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
    }
    if (*(short *)(iVar4 + 0x16c) == 0) {
      if ((*(int *)(iVar4 + 0x4c) == 0) ||
         ((*(int *)(iVar4 + 0x44) == 0 && (*(int *)(iVar4 + 0x48) == 0)))) {
        uVar1 = *(undefined4 *)(iVar4 + 0x3c);
        *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(param_1 + 0x250) = uVar1;
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar4 + 0x40);
        uVar1 = *(undefined4 *)(iVar4 + 0x48);
        *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(iVar4 + 0x44);
        *(undefined4 *)(param_1 + 0x210) = uVar1;
        *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(iVar4 + 0x4c);
        iVar2 = *(int *)(param_1 + 0x20c);
        if (iVar2 < 0x8000) {
          while (iVar2 < -0x8000) {
            *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + 0x10000;
            iVar2 = *(int *)(param_1 + 0x20c);
          }
        }
        else {
          do {
            *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + -0x10000;
          } while (0x7fff < *(int *)(param_1 + 0x20c));
        }
        iVar2 = *(int *)(param_1 + 0x210);
        if (iVar2 < 0x8000) {
          while (iVar2 < -0x8000) {
            *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 0x10000;
            iVar2 = *(int *)(param_1 + 0x210);
          }
        }
        else {
          do {
            *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + -0x10000;
          } while (0x7fff < *(int *)(param_1 + 0x210));
        }
        iVar2 = *(int *)(param_1 + 0x214);
        if (iVar2 < 0x8000) {
          while (iVar2 < -0x8000) {
            *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 0x10000;
            iVar2 = *(int *)(param_1 + 0x214);
          }
        }
        else {
          do {
            *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + -0x10000;
          } while (0x7fff < *(int *)(param_1 + 0x214));
        }
      }
      else {
        matrix_push();
        FUN_80286ee8();
        FUN_8028b498();
        matrix_unit(0);
        FUN_80292c28(iVar4 + 0x38);
        FUN_80292a60(iVar4 + 0x44,1);
        uVar1 = *(undefined4 *)(iVar4 + 0x3c);
        *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(param_1 + 0x250) = uVar1;
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar4 + 0x40);
        FUN_800a1690(0,param_1 + 0x20c);
        matrix_pop();
      }
    }
    else {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      FUN_80292c28(iVar4 + 0x38);
      FUN_80292a60(iVar4 + 0x44,1);
      FUN_80292c28(iVar4 + 0xb4);
      FUN_80292a60(iVar4 + 0xc0,0);
      matrix_transform_point(0,&DAT_802b0ea0,param_1 + 0x24c);
      FUN_800a1690(0,param_1 + 0x20c);
      matrix_pop();
    }
    iVar3 = *(int *)(iVar3 + 0x24);
    uVar1 = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(iVar3 + 0x54) = uVar1;
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
  }
  return;
}

/* 800a10a8 FUN_800a10a8 - 28 bytes, called from 25 places: FUN_800a4924, FUN_800a6f30, FUN_800a7860, eff_smoke2, FUN_800a9708, ... */
int FUN_800a10a8(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)(param_1 + (param_2 * 2 + 1) * 4);
  if (piVar1 == (int *)0x0) {
    return param_1;
  }
  return *piVar1;
}

/* 800a10c4 FUN_800a10c4 - 36 bytes, called from 24 places: FUN_800a432c, FUN_800a816c, FUN_800a8a80, eff_smoke2, FUN_800a9708, ... */
int FUN_800a10c4(int param_1,int param_2,int param_3)

{
  int *piVar1;

  if (param_3 <= param_2) {
    return 0;
  }
  piVar1 = (int *)(param_1 + param_2 * 8);
  if (piVar1 == (int *)0x0) {
    return param_1;
  }
  return *piVar1;
}

/* 800a10e8 FUN_800a10e8 - 296 bytes, called from 9 places: FUN_800a6f30, FUN_800a7860, eff_smoke2, FUN_800a9708, FUN_800acbc8, ...
 *   Uses: sqrt_.
 */
void FUN_800a10e8(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;

  if (param_3 == (float *)0x0) {
    fVar2 = *param_2;
    local_50 = 0.0;
    fVar3 = param_2[1];
    local_54 = 0.0;
    fVar4 = param_2[2];
    local_58 = 0.0;
  }
  else {
    local_58 = *param_3;
    local_54 = param_3[1];
    local_50 = param_3[2];
    fVar2 = *param_2 - local_58;
    fVar3 = param_2[1] - local_54;
    fVar4 = param_2[2] - local_50;
  }
  if (((fVar2 != 0.0) || (fVar3 != 0.0)) || (fVar4 != 0.0)) {
    dVar5 = (double)sqrt_((double)(fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3));
    fVar1 = (float)((double)(float)(dVar5 + param_1) / dVar5);
    *param_2 = fVar2 * fVar1 + local_58;
    param_2[1] = fVar3 * fVar1 + local_54;
    param_2[2] = fVar4 * fVar1 + local_50;
  }
  return;
}

/* 800a1210 FUN_800a1210 - 200 bytes, called from 9 places: FUN_800ac728, FUN_800acbc8, FUN_800ad6d8, FUN_800b96d8, FUN_800bf800, ...
 *   Uses: cos_angle, sin_angle.
 */
void FUN_800a1210(double param_1,float *param_2,float *param_3,uint param_4)

{
  int iVar1;
  double dVar2;

  iVar1 = (int)((float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) - 4503601774854144.0) *
               182.04445);
  dVar2 = (double)cos_angle(iVar1);
  *param_2 = (float)(param_1 * dVar2);
  dVar2 = (double)sin_angle(iVar1);
  param_2[2] = (float)(param_1 * dVar2);
  *param_2 = *param_2 + *param_3;
  param_2[1] = param_3[1];
  param_2[2] = param_2[2] + param_3[2];
  return;
}

/* 800a12d8 FUN_800a12d8 - 256 bytes, called from 1 place: eff_smoke2
 *   Uses: sqrt_, sin_angle, cos_angle.
 */
void FUN_800a12d8(float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;

  fVar1 = *param_1 - *param_2;
  fVar2 = param_1[2] - param_2[2];
  if ((fVar1 != 0.0) || (fVar2 != 0.0)) {
    sqrt_((double)(fVar1 * fVar1 + fVar2 * fVar2));
    dVar3 = (double)sin_angle(param_3);
    dVar4 = (double)cos_angle(param_3);
    *param_1 = (float)((double)fVar1 * dVar4 - (double)(float)((double)fVar2 * dVar3));
    param_1[2] = (float)((double)fVar1 * dVar3 + (double)(float)((double)fVar2 * dVar4));
    *param_1 = *param_1 + *param_2;
    param_1[2] = param_1[2] + param_2[2];
  }
  return;
}

/* 800a13d8 FUN_800a13d8 - 696 bytes, called from 21 places: FUN_800a1998, FUN_800a6f30, FUN_800a816c, FUN_800ba564, FUN_800ba820, ...
 *   Uses: sqrt_.
 */
void FUN_800a13d8(int param_1,int *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [64];
  longlong local_60;

  if (param_1 == 0) {
    FUN_80291c44(auStack_a0);
  }
  else {
    FUN_802ac710(auStack_a0,param_1,0x40);
  }
  FUN_8029261c(auStack_a0);
  FUN_80291c14(auStack_a0,&DAT_802b0e88,&DAT_80303438,2);
  dVar4 = (double)*(float *)PTR_DAT_80346784;
  if (ABS(dVar4) < 9.999999974752427e-07) {
    dVar4 = 0.0;
  }
  dVar3 = (double)*(float *)(PTR_DAT_80346784 + 4);
  if (ABS(dVar3) < 9.999999974752427e-07) {
    dVar3 = 0.0;
  }
  dVar2 = (double)*(float *)(PTR_DAT_80346784 + 8);
  if (ABS(dVar2) < 9.999999974752427e-07) {
    dVar2 = 0.0;
  }
  uVar1 = sqrt_((double)(float)(dVar4 * dVar4 + (double)(float)(dVar2 * dVar2)));
  if ((dVar4 == 0.0) && (dVar2 == 0.0)) {
    param_2[1] = 0;
  }
  else {
    dVar4 = (double)FUN_802629b0(dVar4,dVar2);
    local_60 = (longlong)(int)((float)dVar4 * 10430.381);
    param_2[1] = -(int)((float)dVar4 * 10430.381);
  }
  FUN_802ac710(auStack_e0,&DAT_802b0e30,0x40);
  FUN_802921b0(auStack_e0,param_2[1]);
  FUN_80291bb4(auStack_e0,&DAT_80303438,&local_f8,2);
  DAT_80303438 = local_f8;
  DAT_8030343c = local_f4;
  DAT_80303440 = local_f0;
  DAT_80303444 = local_ec;
  DAT_80303448 = local_e8;
  DAT_8030344c = local_e4;
  dVar4 = (double)FUN_802629b0(dVar3,uVar1);
  local_60 = (longlong)(int)((float)dVar4 * 10430.381);
  *param_2 = (int)((float)dVar4 * 10430.381);
  FUN_802ac710(auStack_e0,&DAT_802b0e30,0x40);
  FUN_80292000(auStack_e0,*param_2);
  FUN_80291bb4(auStack_e0,&DAT_80303438,&local_f8,2);
  DAT_80303438 = local_f8;
  DAT_8030343c = local_f4;
  DAT_80303440 = local_f0;
  DAT_80303444 = local_ec;
  DAT_80303448 = local_e8;
  DAT_8030344c = local_e4;
  dVar4 = (double)FUN_802629b0((double)*(float *)PTR_DAT_80346780,
                               (double)*(float *)(PTR_DAT_80346780 + 4));
  param_2[2] = (int)((float)dVar4 * 10430.381);
  *param_2 = -*param_2;
  param_2[1] = -param_2[1];
  param_2[2] = -param_2[2];
  return;
}

/* 800a1690 FUN_800a1690 - 696 bytes, called from 15 places: FUN_8009e9d8, FUN_8009ed04, FUN_8009f5e4, FUN_800a0ba0, FUN_800a0e1c, ...
 *   Uses: sqrt_.
 */
void FUN_800a1690(int param_1,int *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [64];
  longlong local_60;

  if (param_1 == 0) {
    FUN_80291c44(auStack_a0);
  }
  else {
    FUN_802ac710(auStack_a0,param_1,0x40);
  }
  FUN_8029261c(auStack_a0);
  FUN_80291c14(auStack_a0,&DAT_802b0e70,&DAT_80303450,2);
  dVar4 = (double)*(float *)PTR_DAT_80346778;
  if (ABS(dVar4) < 9.999999974752427e-07) {
    dVar4 = 0.0;
  }
  dVar3 = (double)*(float *)(PTR_DAT_80346778 + 4);
  if (ABS(dVar3) < 9.999999974752427e-07) {
    dVar3 = 0.0;
  }
  dVar2 = (double)*(float *)(PTR_DAT_80346778 + 8);
  if (ABS(dVar2) < 9.999999974752427e-07) {
    dVar2 = 0.0;
  }
  uVar1 = sqrt_((double)(float)(dVar4 * dVar4 + (double)(float)(dVar3 * dVar3)));
  if ((dVar4 == 0.0) && (dVar3 == 0.0)) {
    param_2[2] = 0;
  }
  else {
    dVar4 = (double)FUN_802629b0(dVar3,dVar4);
    local_60 = (longlong)(int)((float)dVar4 * 10430.381);
    param_2[2] = -(int)((float)dVar4 * 10430.381);
  }
  FUN_802ac710(auStack_e0,&DAT_802b0e30,0x40);
  FUN_80292230(auStack_e0,param_2[2]);
  FUN_80291bb4(auStack_e0,&DAT_80303450,&local_f8,2);
  DAT_80303450 = local_f8;
  DAT_80303454 = local_f4;
  DAT_80303458 = local_f0;
  DAT_8030345c = local_ec;
  DAT_80303460 = local_e8;
  DAT_80303464 = local_e4;
  dVar4 = (double)FUN_802629b0(dVar2,uVar1);
  local_60 = (longlong)(int)((float)dVar4 * 10430.381);
  param_2[1] = (int)((float)dVar4 * 10430.381);
  FUN_802ac710(auStack_e0,&DAT_802b0e30,0x40);
  FUN_802921b0(auStack_e0,param_2[1]);
  FUN_80291bb4(auStack_e0,&DAT_80303450,&local_f8,2);
  DAT_80303450 = local_f8;
  DAT_80303454 = local_f4;
  DAT_80303458 = local_f0;
  DAT_8030345c = local_ec;
  DAT_80303460 = local_e8;
  DAT_80303464 = local_e4;
  dVar4 = (double)FUN_802629b0((double)*(float *)(PTR_DAT_8034677c + 4),
                               (double)*(float *)(PTR_DAT_8034677c + 8));
  *param_2 = (int)((float)dVar4 * 10430.381);
  *param_2 = -*param_2;
  param_2[1] = -param_2[1];
  param_2[2] = -param_2[2];
  return;
}

/* 800a1948 FUN_800a1948 - 80 bytes, called from 22 places: FUN_800a432c, FUN_800a816c, FUN_800a8a80, FUN_800a9708, FUN_800ba564, ... */
void FUN_800a1948(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  if ((param_3 & 1) != 0) {
    *param_2 = DAT_8031198c;
  }
  if ((param_3 & 2) != 0) {
    param_2[1] = DAT_80311990;
  }
  if ((param_3 & 4) == 0) {
    return;
  }
  param_2[2] = DAT_803119a4;
  return;
}

/* 800a1998 FUN_800a1998 - 292 bytes, called from 5 places: FUN_800b6f00, FUN_800bdf14, FUN_8014b09c
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800a1998(float *param_1,float *param_2,undefined4 *param_3,char param_4,uint param_5)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;

  local_1c = *param_2 - *param_1;
  local_18 = param_2[1] - param_1[1];
  local_14 = param_2[2] - param_1[2];
  if (param_4 == '\x01') {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    FUN_80292c28(&local_1c);
    FUN_800a1690(0,&local_28);
    matrix_pop();
  }
  else if ((param_4 < '\x01') || ('\x02' < param_4)) {
    FUN_802135b4(&local_1c,&local_28);
  }
  else {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    FUN_80292c28(&local_1c);
    FUN_800a13d8(0,&local_28);
    matrix_pop();
  }
  if ((param_5 & 1) != 0) {
    *param_3 = local_28;
  }
  if ((param_5 & 2) != 0) {
    param_3[1] = local_24;
  }
  if ((param_5 & 4) != 0) {
    param_3[2] = local_20;
  }
  return;
}

/* 800a1abc FUN_800a1abc - 44 bytes, called from 16 places: FUN_800a432c, FUN_800a4924, FUN_800a9d24, FUN_800abfd4, FUN_800ac474, ... */
uint * FUN_800a1abc(int param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (param_2 < *puVar1) {
    return puVar1 + param_2 + 1;
  }
  return (uint *)0x0;
}

/* 800a1ae8 FUN_800a1ae8 - 104 bytes, called from 30 places: FUN_800a4924, FUN_800a9d24, FUN_800abfd4, FUN_800ac474, FUN_800ac728, ... */
int FUN_800a1ae8(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  iVar2 = 0;
  bVar1 = false;
  puVar3 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10);
  uVar4 = *puVar3;
  if (uVar4 <= param_2) {
    return 0;
  }
  puVar3 = puVar3 + param_2 + 1;
  while( true ) {
    if (uVar4 <= param_2) {
      return iVar2;
    }
    if (bVar1) break;
    if (puVar3[1] == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
      param_2 = param_2 + 2;
    }
  }
  return iVar2;
}

/* 800a1b50 FUN_800a1b50 - 84 bytes, called from 19 places: FUN_800a816c, FUN_800a8a80, FUN_800a9708, FUN_800a9d24, FUN_800ab280, ... */
undefined4 FUN_800a1b50(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
    bVar1 = false;
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) != 0)) &&
       (*(int *)(*(int *)(iVar3 + 0x20) + 4) != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = *(undefined4 *)(iVar3 + 0x20);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x100);
    }
  }
  return uVar2;
}

/* 800a1ba4 FUN_800a1ba4 - 780 bytes, called from 3 places: FUN_800a9d24 */
void FUN_800a1ba4(undefined8 param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  short unaff_r30;
  int iVar11;
  short local_98 [8];
  byte local_88 [4];
  byte abStack_84 [12];
  undefined4 *local_78;
  byte *local_74;
  short *local_70;
  undefined4 local_6c;
  undefined4 local_68 [7];
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;

  uVar10 = 4;
  local_6c = 4;
  uVar9 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  local_68[2] = *(undefined4 *)(param_2 + 0x18);
  local_68[3] = *(undefined4 *)(param_2 + 0x1c);
  local_68[4] = *(undefined4 *)(param_2 + 0x24);
  local_68[5] = *(undefined4 *)(param_2 + 0x28);
  local_68[6] = *(undefined4 *)(param_2 + 0x30);
  local_4c = *(undefined4 *)(param_2 + 0x34);
  if (param_3 != 0) {
    uVar10 = 3;
    local_6c = 3;
  }
  iVar6 = 0;
  iVar7 = 0;
  iVar11 = 2;
  iVar5 = param_2;
  do {
    *(undefined4 *)((int)local_68 + iVar6) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)((int)local_68 + iVar6 + 4) = *(undefined4 *)(iVar5 + 0x10);
    iVar4 = iVar6 + 0xc;
    *(undefined4 *)(local_88 + iVar7) = *(undefined4 *)(iVar5 + 0x14);
    local_48 = 0x43300000;
    local_88[iVar7] =
         (byte)(int)((float)((double)CONCAT44(0x43300000,
                                              (uint)*(byte *)(param_2 + 10) * (uint)local_88[iVar7]
                                              ^ 0x80000000) - 4503601774854144.0) * 0.003921569);
    iVar8 = iVar7 + 4;
    *(undefined4 *)((int)local_68 + iVar6 + 8) = *(undefined4 *)(iVar5 + 0x18);
    iVar6 = iVar6 + 0x10;
    *(undefined4 *)((int)local_68 + iVar4) = *(undefined4 *)(iVar5 + 0x1c);
    puVar1 = (undefined4 *)(iVar5 + 0x20);
    iVar5 = iVar5 + 0x18;
    *(undefined4 *)(local_88 + iVar8) = *puVar1;
    uVar3 = (uint)*(byte *)(param_2 + 10) * (uint)local_88[iVar8] ^ 0x80000000;
    iVar4 = (int)((float)((double)CONCAT44(0x43300000,uVar3) - 4503601774854144.0) * 0.003921569);
    local_88[iVar8] = (byte)iVar4;
    iVar7 = iVar7 + 8;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_78 = local_68;
  local_74 = local_88;
  local_70 = local_98;
  local_68[0] = uVar9;
  local_68[1] = uVar2;
  uStack_44 = uVar3;
  local_40 = (longlong)iVar4;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar9 = 0;
  }
  else {
    unaff_r30 = *(short *)(param_2 + 8);
    uVar3 = *(uint *)(*(int *)(param_2 + 0x40) + 4);
    if (uVar3 <= (uint)(int)unaff_r30) {
      unaff_r30 = (short)uVar3 + -1;
    }
    FUN_80299040();
    FUN_80298fe4((int)unaff_r30);
    uVar9 = 1;
    if (*(short *)(param_2 + 0x3c) < -0x100) {
      *(undefined2 *)(param_2 + 0x3c) = 0xff;
    }
    if (0xff < *(short *)(param_2 + 0x3c)) {
      *(undefined2 *)(param_2 + 0x3c) = 0xff00;
    }
    if (*(short *)(param_2 + 0x3e) < -0x100) {
      *(undefined2 *)(param_2 + 0x3e) = 0xff;
    }
    if (0xff < *(short *)(param_2 + 0x3e)) {
      *(undefined2 *)(param_2 + 0x3e) = 0xff00;
    }
    *local_70 = *(short *)(param_2 + 0x3c) + 1;
    local_70[1] = 1 - *(short *)(param_2 + 0x3e);
    local_70[2] = *(short *)(param_2 + 0x3c) + 0xfe;
    local_70[3] = 1 - *(short *)(param_2 + 0x3e);
    local_70[4] = *(short *)(param_2 + 0x3c) + 0xfe;
    local_70[5] = 0xfe - *(short *)(param_2 + 0x3e);
    local_70[6] = *(short *)(param_2 + 0x3c) + 1;
    local_70[7] = 0xfe - *(short *)(param_2 + 0x3e);
  }
  FUN_801dbd9c(param_1);
  FUN_801ccd90(&local_78,uVar10,uVar9,*(undefined4 *)(param_2 + 0x40),(int)unaff_r30,
               param_4 & (int)~(param_5 - 1U | 1U - param_5) >> 0x1f);
  return;
}

/* 800a1eb0 FUN_800a1eb0 - 948 bytes, called from 8 places: FUN_800b522c, FUN_800b676c, FUN_800b8028
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800a1eb0(undefined8 param_1,int param_2,float *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  short sVar15;
  int iVar16;
  undefined1 *local_d8;
  byte *local_d4;
  short *local_d0;
  undefined4 local_cc;
  short local_c8 [8];
  byte local_b8 [16];
  float *local_a8;
  byte *local_a4;
  short *local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [48];
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  undefined4 local_50;
  uint uStack_4c;
  longlong local_48;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;

  local_a0 = local_c8;
  sVar15 = 0;
  iVar11 = 0;
  iVar10 = 0;
  local_9c = 4;
  iVar16 = 4;
  pbVar12 = local_b8;
  local_a8 = param_3;
  local_a4 = local_b8;
  do {
    if ((iVar11 == 0) || (iVar11 == 3)) {
      bVar4 = *(byte *)(param_2 + 0x1c);
    }
    else {
      bVar4 = *(byte *)(param_2 + 0x20);
    }
    uVar9 = (uint)bVar4;
    if ((*(short *)(param_2 + 0x12) == 1) && ((iVar11 == 0 || (iVar11 == 1)))) {
      uVar9 = 0;
    }
    *pbVar12 = (byte)uVar9;
    if (*(int *)(param_2 + 0x18) == 0) {
      local_b8[iVar10 + 3] = 0xff;
      local_b8[iVar10 + 2] = 0xff;
      local_b8[iVar10 + 1] = 0xff;
    }
    else if ((iVar11 == 0) || (iVar11 == 3)) {
      local_a4[iVar10 + 1] = *(byte *)(param_2 + 0x1d);
      local_a4[iVar10 + 2] = *(byte *)(param_2 + 0x1e);
      local_a4[iVar10 + 3] = *(byte *)(param_2 + 0x1f);
    }
    else {
      local_b8[iVar10 + 1] = *(byte *)(param_2 + 0x21);
      local_b8[iVar10 + 2] = *(byte *)(param_2 + 0x22);
      local_b8[iVar10 + 3] = *(byte *)(param_2 + 0x23);
    }
    psVar8 = local_a0;
    if (*(int *)(param_2 + 0x14) != 0) {
      bVar4 = local_a4[iVar10 + 1];
      local_68 = 0x43300000;
      local_60 = 0x43300000;
      fVar7 = (float)((double)CONCAT44(0x43300000,uVar9) - 4503599627370496.0) * 0.003921569;
      local_50 = 0x43300000;
      local_40 = 0x43300000;
      iVar1 = (int)(fVar7 * (float)((double)CONCAT44(0x43300000,(uint)bVar4) - 4503599627370496.0));
      local_a4[iVar10 + 1] = (byte)iVar1;
      bVar5 = local_a4[iVar10 + 2];
      iVar2 = (int)(fVar7 * (float)((double)CONCAT44(0x43300000,(uint)bVar5) - 4503599627370496.0));
      local_a4[iVar10 + 2] = (byte)iVar2;
      bVar6 = local_a4[iVar10 + 3];
      iVar3 = (int)(fVar7 * (float)((double)CONCAT44(0x43300000,(uint)bVar6) - 4503599627370496.0));
      local_a4[iVar10 + 3] = (byte)iVar3;
      uStack_64 = uVar9;
      uStack_5c = (uint)bVar4;
      local_58 = (longlong)iVar1;
      uStack_4c = (uint)bVar5;
      local_48 = (longlong)iVar2;
      uStack_3c = (uint)bVar6;
      local_38 = (longlong)iVar3;
    }
    iVar10 = iVar10 + 4;
    pbVar12 = pbVar12 + 4;
    iVar11 = iVar11 + 1;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  if (*(int *)(param_2 + 0x28) == 0) {
    puVar13 = (undefined4 *)0x60;
  }
  else {
    if (*(short *)(param_2 + 0x24) < -0x100) {
      *(undefined2 *)(param_2 + 0x24) = 0xff;
    }
    if (0xff < *(short *)(param_2 + 0x24)) {
      *(undefined2 *)(param_2 + 0x24) = 0xff00;
    }
    if (*(short *)(param_2 + 0x26) < -0x100) {
      *(undefined2 *)(param_2 + 0x26) = 0xff;
    }
    if (0xff < *(short *)(param_2 + 0x26)) {
      *(undefined2 *)(param_2 + 0x26) = 0xff00;
    }
    *local_a0 = *(short *)(param_2 + 10) + *(short *)(param_2 + 0x24);
    psVar8[1] = *(short *)(param_2 + 0xe) - *(short *)(param_2 + 0x26);
    psVar8[2] = *(short *)(param_2 + 0xc) + *(short *)(param_2 + 0x24);
    psVar8[3] = *(short *)(param_2 + 0xe) - *(short *)(param_2 + 0x26);
    psVar8[4] = *(short *)(param_2 + 0xc) + *(short *)(param_2 + 0x24);
    psVar8[5] = *(short *)(param_2 + 0x10) - *(short *)(param_2 + 0x26);
    psVar8[6] = *(short *)(param_2 + 10) + *(short *)(param_2 + 0x24);
    psVar8[7] = *(short *)(param_2 + 0x10) - *(short *)(param_2 + 0x26);
    sVar15 = *(short *)(param_2 + 8);
    if (*(uint *)(*(int *)(param_2 + 0x28) + 4) <= (uint)(int)sVar15) {
      sVar15 = 0;
    }
    FUN_80299040();
    FUN_80298fe4((int)sVar15);
    puVar13 = &DAT_80000060;
  }
  local_d8 = auStack_98;
  local_d4 = local_b8;
  local_d0 = (short *)0x0;
  if (((uint)puVar13 & 0x80000000) != 0) {
    local_d0 = local_c8;
  }
  puVar14 = auStack_98;
  local_cc = 4;
  iVar10 = 0;
  do {
    FUN_801dcdc0((double)*param_3,(double)param_3[1],param_1,puVar14);
    iVar10 = iVar10 + 1;
    param_3 = param_3 + 2;
    puVar14 = puVar14 + 0xc;
  } while (iVar10 < 4);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  FUN_801cc6bc(&local_d8,4,puVar13,param_4,*(undefined4 *)(param_2 + 0x28),(int)sVar15);
  matrix_pop();
  return;
}

/* 800a2264 FUN_800a2264 - 892 bytes, called from 5 places: FUN_800b522c, FUN_800b8028 */
void FUN_800a2264(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short unaff_r30;
  int iVar12;
  short local_88 [8];
  byte local_78 [16];
  undefined4 local_68;
  byte *local_64;
  short *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  longlong local_48;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;

  iVar10 = 0;
  iVar11 = 0;
  local_5c = 4;
  iVar12 = 4;
  do {
    if ((iVar11 == 0) || (iVar11 == 3)) {
      bVar4 = *(byte *)(param_1 + 0x1c);
    }
    else {
      bVar4 = *(byte *)(param_1 + 0x20);
    }
    uVar6 = (uint)bVar4;
    if ((*(short *)(param_1 + 0x12) == 1) && ((iVar11 == 0 || (iVar11 == 1)))) {
      uVar6 = 0;
    }
    local_78[iVar10] = (byte)uVar6;
    if (*(int *)(param_1 + 0x18) == 1) {
      if ((iVar11 == 0) || (iVar11 == 3)) {
        local_78[iVar10 + 1] = *(byte *)(param_1 + 0x1d);
        local_78[iVar10 + 2] = *(byte *)(param_1 + 0x1e);
        local_78[iVar10 + 3] = *(byte *)(param_1 + 0x1f);
      }
      else {
        local_78[iVar10 + 1] = *(byte *)(param_1 + 0x21);
        local_78[iVar10 + 2] = *(byte *)(param_1 + 0x22);
        local_78[iVar10 + 3] = *(byte *)(param_1 + 0x23);
      }
    }
    else {
      local_78[iVar10 + 3] = 0xff;
      local_78[iVar10 + 2] = 0xff;
      local_78[iVar10 + 1] = 0xff;
    }
    if (*(int *)(param_1 + 0x14) == 1) {
      uVar7 = (uint)local_78[iVar10 + 1];
      local_58 = 0x43300000;
      local_50 = 0x43300000;
      fVar5 = (float)((double)CONCAT44(0x43300000,uVar6) - 4503599627370496.0) * 0.003921569;
      local_40 = 0x43300000;
      local_30 = 0x43300000;
      iVar1 = (int)(fVar5 * (float)((double)CONCAT44(0x43300000,uVar7) - 4503599627370496.0));
      local_78[iVar10 + 1] = (byte)iVar1;
      uVar8 = (uint)local_78[iVar10 + 2];
      iVar2 = (int)(fVar5 * (float)((double)CONCAT44(0x43300000,uVar8) - 4503599627370496.0));
      local_78[iVar10 + 2] = (byte)iVar2;
      uVar9 = (uint)local_78[iVar10 + 3];
      iVar3 = (int)(fVar5 * (float)((double)CONCAT44(0x43300000,uVar9) - 4503599627370496.0));
      local_78[iVar10 + 3] = (byte)iVar3;
      uStack_54 = uVar6;
      uStack_4c = uVar7;
      local_48 = (longlong)iVar1;
      uStack_3c = uVar8;
      local_38 = (longlong)iVar2;
      uStack_2c = uVar9;
      local_28 = (longlong)iVar3;
    }
    iVar10 = iVar10 + 4;
    iVar11 = iVar11 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  local_68 = param_2;
  local_64 = local_78;
  local_60 = local_88;
  if (*(int *)(param_1 + 0x28) != 0) {
    unaff_r30 = *(short *)(param_1 + 8);
    uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 4);
    if (uVar6 <= (uint)(int)unaff_r30) {
      unaff_r30 = (short)uVar6 + -1;
    }
    FUN_80299040();
    FUN_80298fe4((int)unaff_r30);
    if (*(short *)(param_1 + 0x24) < -0x100) {
      *(undefined2 *)(param_1 + 0x24) = 0xff;
    }
    if (0xff < *(short *)(param_1 + 0x24)) {
      *(undefined2 *)(param_1 + 0x24) = 0xff00;
    }
    if (*(short *)(param_1 + 0x26) < -0x100) {
      *(undefined2 *)(param_1 + 0x26) = 0xff;
    }
    if (0xff < *(short *)(param_1 + 0x26)) {
      *(undefined2 *)(param_1 + 0x26) = 0xff00;
    }
    *local_60 = *(short *)(param_1 + 10) + *(short *)(param_1 + 0x24);
    local_60[1] = *(short *)(param_1 + 0xe) - *(short *)(param_1 + 0x26);
    local_60[2] = *(short *)(param_1 + 0xc) + *(short *)(param_1 + 0x24);
    local_60[3] = *(short *)(param_1 + 0xe) - *(short *)(param_1 + 0x26);
    local_60[4] = *(short *)(param_1 + 0xc) + *(short *)(param_1 + 0x24);
    local_60[5] = *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0x26);
    local_60[6] = *(short *)(param_1 + 10) + *(short *)(param_1 + 0x24);
    local_60[7] = *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0x26);
  }
  uVar6 = 0x84000;
  if (param_4 == 1) {
    uVar6 = param_3 | 0x80000;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_80035518(0,(int)unaff_r30,&local_68,0,uVar6);
  }
  else {
    FUN_80035518(*(int *)(param_1 + 0x28),(int)unaff_r30,&local_68,1,uVar6);
  }
  return;
}

/* 800a25e0 FUN_800a25e0 - 592 bytes, called from 2 places: FUN_800bdf14
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_800a25e0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  uint uVar9;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;

  fVar6 = *param_1 * 0.5;
  bVar4 = *(byte *)(param_1 + 5);
  fVar7 = param_1[1] * 0.5;
  if (param_1[4] == 0.0) {
    local_d8 = CONCAT13(bVar4,0xffffff);
  }
  else {
    local_d8 = CONCAT31(CONCAT21(CONCAT11(bVar4,*(undefined1 *)((int)param_1 + 0x15)),
                                 *(undefined1 *)((int)param_1 + 0x16)),
                        *(undefined1 *)((int)param_1 + 0x17));
  }
  if (param_1[3] != 0.0) {
    uStack_64 = local_d8 >> 0x10 & 0xff;
    uStack_54 = local_d8 >> 8 & 0xff;
    local_70 = 0x43300000;
    uStack_44 = local_d8 & 0xff;
    local_68 = 0x43300000;
    fVar5 = (float)((double)CONCAT44(0x43300000,(uint)bVar4) - 4503599627370496.0) * 0.003921569;
    local_58 = 0x43300000;
    local_48 = 0x43300000;
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0) * fVar5);
    local_60 = (longlong)iVar1;
    iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) * fVar5);
    local_50 = (longlong)iVar2;
    iVar3 = (int)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0) * fVar5);
    local_40 = (longlong)iVar3;
    local_d8 = CONCAT31(CONCAT21(CONCAT11(local_d8._0_1_,(char)iVar1),(char)iVar2),(char)iVar3);
    uStack_6c = (uint)bVar4;
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_2);
  FUN_80292a60(param_3,1);
  if (param_1[7] != 0.0) {
    sVar8 = *(short *)(param_1 + 2);
    uVar9 = *(uint *)((int)param_1[7] + 4);
    if (uVar9 <= (uint)(int)sVar8) {
      sVar8 = (short)uVar9 + -1;
    }
    FUN_80299040();
    FUN_80298fe4((int)sVar8);
    local_d4 = fVar6 * -1.0;
    local_b8 = fVar7 * -1.0;
    local_94 = 0;
    local_c4 = 0;
    local_b0 = 0;
    local_c8 = 0;
    local_7c = 0x3f800000;
    local_ac = 0x3f800000;
    local_80 = 0x3f800000;
    local_98 = 0x3f800000;
    local_b4 = 0;
    local_84 = 0;
    local_9c = 0;
    local_cc = 0;
    local_78 = local_d8;
    local_90 = local_d8;
    local_a8 = local_d8;
    local_c0 = local_d8;
    local_d0 = fVar7;
    local_bc = local_d4;
    local_a4 = fVar6;
    local_a0 = fVar7;
    local_8c = fVar6;
    local_88 = local_b8;
    FUN_801ce6d0(param_1[7],(int)sVar8,&local_d4,4,1,param_4);
  }
  matrix_pop();
  return;
}

/* 800a2830 FUN_800a2830 - 1276 bytes, called from 2 places: FUN_800ba444, FUN_800ba820
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_800a2830(float *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  short sVar12;
  uint uVar13;
  undefined4 local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  uint local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  uint local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  uint local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  uint local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  uint local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  uint local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  uint local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  uint local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined8 local_40;

  fVar7 = *param_1 * 0.5;
  bVar4 = *(byte *)(param_1 + 5);
  fVar8 = param_1[1] * 0.5;
  if (param_1[4] == 1.4013e-45) {
    local_118 = CONCAT31(CONCAT21(CONCAT11(bVar4,*(undefined1 *)((int)param_1 + 0x15)),
                                  *(undefined1 *)((int)param_1 + 0x16)),
                         *(undefined1 *)((int)param_1 + 0x17));
  }
  else {
    local_118 = CONCAT13(bVar4,0xffffff);
  }
  if (param_1[3] != 0.0) {
    uStack_64 = local_118 >> 0x10 & 0xff;
    uStack_54 = local_118 >> 8 & 0xff;
    local_70 = 0x43300000;
    uStack_44 = local_118 & 0xff;
    local_68 = 0x43300000;
    fVar6 = (float)((double)CONCAT44(0x43300000,(uint)bVar4) - 4503599627370496.0) * 0.003921569;
    local_58 = 0x43300000;
    local_48 = 0x43300000;
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0) * fVar6);
    local_60 = (longlong)iVar1;
    iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) * fVar6);
    local_50 = (longlong)iVar2;
    iVar3 = (int)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0) * fVar6);
    local_40 = (double)(longlong)iVar3;
    local_118 = CONCAT31(CONCAT21(CONCAT11(local_118._0_1_,(char)iVar1),(char)iVar2),(char)iVar3);
    uStack_6c = (uint)bVar4;
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_2);
  FUN_80292a60(param_3,1);
  if (param_1[7] == 0.0) {
    local_114 = -fVar7;
    local_100 = -fVar8;
    local_fc = 0;
    local_dc = 0;
    local_ec = 0;
    local_10c = 0;
    local_d8 = local_118;
    local_e8 = local_118;
    local_f8 = local_118;
    local_108 = local_118;
    local_110 = fVar8;
    local_104 = local_114;
    local_f4 = fVar7;
    local_f0 = fVar8;
    local_e4 = fVar7;
    local_e0 = local_100;
    FUN_80296eec(0,3,0);
    FUN_8028a418(&local_114,4,1);
    FUN_80296eec(1,3,1);
  }
  else {
    sVar12 = *(short *)(param_1 + 2);
    uVar13 = *(uint *)((int)param_1[7] + 4);
    if (uVar13 <= (uint)(int)sVar12) {
      sVar12 = (short)uVar13 + -1;
    }
    FUN_80299040();
    FUN_80298fe4((int)sVar12);
    sVar12 = *(short *)(param_1 + 6);
    if ((sVar12 == 0) && (*(short *)((int)param_1 + 0x1a) == 0)) {
      local_94 = 0.0;
      local_b0 = 0.0;
      local_7c = 1.0;
      local_80 = 1.0;
    }
    else {
      if (sVar12 < -0x100) {
        *(undefined2 *)(param_1 + 6) = 0xff;
      }
      else if (0xff < sVar12) {
        *(undefined2 *)(param_1 + 6) = 0xff00;
      }
      if (*(short *)((int)param_1 + 0x1a) < -0x100) {
        *(undefined2 *)((int)param_1 + 0x1a) = 0xff;
      }
      else if (0xff < *(short *)((int)param_1 + 0x1a)) {
        *(undefined2 *)((int)param_1 + 0x1a) = 0xff00;
      }
      uStack_44 = -(int)*(short *)((int)param_1 + 0x1a) ^ 0x80000000;
      local_40 = (double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 6) ^ 0x80000000);
      local_48 = 0x43300000;
      local_b0 = (float)(local_40 - 4503601774854144.0) * 0.003921569;
      local_80 = local_b0 + 1.0;
      local_94 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) * 0.003921569;
      local_7c = local_94 + 1.0;
    }
    fVar11 = local_7c;
    fVar10 = local_80;
    fVar9 = local_94;
    fVar6 = local_b0;
    uVar5 = *(ushort *)((int)param_1 + 10);
    local_c8 = local_b0;
    local_c4 = local_94;
    local_ac = local_7c;
    local_98 = local_80;
    if (uVar5 != 0) {
      if (uVar5 == 3) {
        local_b0 = local_80;
        local_98 = fVar6;
        local_c4 = local_7c;
        local_7c = local_94;
      }
      else if (uVar5 < 3) {
        if (uVar5 == 1) {
          local_c8 = local_80;
          local_98 = local_b0;
          local_80 = local_b0;
          local_b0 = fVar10;
        }
        else if (uVar5 != 0) {
          local_c4 = local_7c;
          local_ac = local_94;
          local_7c = local_94;
          local_94 = fVar11;
        }
      }
      else if (uVar5 == 5) {
        local_c8 = local_80;
        local_80 = local_b0;
        local_94 = local_7c;
        local_ac = fVar9;
      }
      else if (uVar5 < 5) {
        local_c8 = local_80;
        local_80 = local_b0;
        local_b0 = fVar10;
        local_98 = fVar6;
        local_c4 = local_7c;
        local_7c = local_94;
        local_ac = local_94;
        local_94 = fVar11;
      }
    }
    local_d4 = -fVar7;
    local_b8 = -fVar8;
    local_b4 = 0;
    local_84 = 0;
    local_9c = 0;
    local_cc = 0;
    local_78 = local_118;
    local_90 = local_118;
    local_a8 = local_118;
    local_c0 = local_118;
    local_d0 = fVar8;
    local_bc = local_d4;
    local_a4 = fVar7;
    local_a0 = fVar8;
    local_8c = fVar7;
    local_88 = local_b8;
    FUN_80296eec(0,3,0);
    FUN_8028a8c0(&local_d4,4,1);
    FUN_80296eec(1,3,1);
  }
  matrix_pop();
  return;
}

/* 800a2d2c FUN_800a2d2c - 1280 bytes, called from 3 places
 *   Uses: matrix_translate.
 */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff48 : 0x800a2efc */

void FUN_800a2d2c(float *param_1,float *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short unaff_r30;
  int iVar8;
  undefined1 local_b8 [16];
  byte local_a8 [16];
  float *local_98;
  byte *local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;

  local_8c = 4;
  if (*(short *)(param_1 + 6) < -0x100) {
    *(undefined2 *)(param_1 + 6) = 0xff;
  }
  if (0xff < *(short *)(param_1 + 6)) {
    *(undefined2 *)(param_1 + 6) = 0xff00;
  }
  if (*(short *)((int)param_1 + 0x1a) < -0x100) {
    *(undefined2 *)((int)param_1 + 0x1a) = 0xff;
  }
  if (0xff < *(short *)((int)param_1 + 0x1a)) {
    *(undefined2 *)((int)param_1 + 0x1a) = 0xff00;
  }
  local_7c = *param_1 * 0.5;
  local_84 = param_1[1] * 0.5;
  local_88 = -local_7c;
  local_80 = 0;
  local_78 = local_84;
  local_74 = 0;
  local_70 = local_7c;
  local_6c = -local_84;
  local_68 = 0;
  local_64 = -local_7c;
  local_60 = -local_84;
  local_5c = 0;
  iVar4 = 0;
  iVar8 = 4;
  do {
    local_a8[iVar4] = *(byte *)(param_1 + 5);
    if (param_1[4] == 1.4013e-45) {
      local_a8[iVar4 + 1] = *(byte *)((int)param_1 + 0x15);
      local_a8[iVar4 + 2] = *(byte *)((int)param_1 + 0x16);
      local_a8[iVar4 + 3] = *(byte *)((int)param_1 + 0x17);
    }
    else {
      local_a8[iVar4 + 3] = 0xff;
      local_a8[iVar4 + 2] = 0xff;
      local_a8[iVar4 + 1] = 0xff;
    }
    if (param_1[3] == 1.4013e-45) {
      local_58 = 0x43300000;
      local_48 = 0x43300000;
      local_38 = 0x43300000;
      uVar5 = (uint)*(byte *)(param_1 + 5) * (uint)local_a8[iVar4 + 1] ^ 0x80000000;
      iVar1 = (int)((float)((double)CONCAT44(0x43300000,uVar5) - 4503601774854144.0) * 0.003921569);
      local_a8[iVar4 + 1] = (byte)iVar1;
      uVar6 = (uint)*(byte *)(param_1 + 5) * (uint)local_a8[iVar4 + 2] ^ 0x80000000;
      iVar2 = (int)((float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0) * 0.003921569);
      local_a8[iVar4 + 2] = (byte)iVar2;
      uVar7 = (uint)*(byte *)(param_1 + 5) * (uint)local_a8[iVar4 + 3] ^ 0x80000000;
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,uVar7) - 4503601774854144.0) * 0.003921569);
      local_a8[iVar4 + 3] = (byte)iVar3;
      uStack_54 = uVar5;
      local_50 = (longlong)iVar1;
      uStack_44 = uVar6;
      local_40 = (longlong)iVar2;
      uStack_34 = uVar7;
      local_30 = (longlong)iVar3;
    }
    iVar4 = iVar4 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_98 = &local_88;
  local_94 = local_a8;
  local_90 = local_b8;
  if (param_1[7] != 0.0) {
    unaff_r30 = *(short *)(param_1 + 2);
    uVar5 = *(uint *)((int)param_1[7] + 4);
    if (uVar5 <= (uint)(int)unaff_r30) {
      unaff_r30 = (short)uVar5 + -1;
    }
    FUN_80299040();
    FUN_80298fe4((int)unaff_r30);
  }
  FUN_80291f10(0);
  matrix_translate((double)*param_2,(double)param_2[1],(double)param_2[2],0);
  FUN_802922b0(0,*param_3,param_3[1],param_4);
  uVar5 = 0x85000;
  if (param_7 == 1) {
    uVar5 = param_6 | 0x80000;
  }
  if (param_1[7] == 0.0) {
    FUN_80035518(0,(int)unaff_r30,&local_98,0,uVar5);
  }
  else {
    FUN_80035518(param_1[7],(int)unaff_r30,&local_98,1,uVar5);
  }
  FUN_80291e18(1);
  return;
}

/* 800a322c FUN_800a322c - 948 bytes, called from 4 places: FUN_800a432c, FUN_800a816c, FUN_800a8a80
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
void FUN_800a322c(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short unaff_r28;
  int iVar10;
  undefined2 local_b8;
  short local_b6;
  short local_b4;
  short local_b2;
  short local_b0;
  short local_ae;
  undefined2 local_ac;
  short local_aa;
  byte local_a8 [16];
  float *local_98;
  byte *local_94;
  undefined2 *local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;

  uVar5 = DAT_80311990;
  uVar4 = DAT_8031198c;
  local_8c = 4;
  if (*(short *)(param_1 + 6) < -0x100) {
    *(undefined2 *)(param_1 + 6) = 0xff;
  }
  if (0xff < *(short *)(param_1 + 6)) {
    *(undefined2 *)(param_1 + 6) = 0xff00;
  }
  if (*(short *)((int)param_1 + 0x1a) < -0x100) {
    *(undefined2 *)((int)param_1 + 0x1a) = 0xff;
  }
  if (0xff < *(short *)((int)param_1 + 0x1a)) {
    *(undefined2 *)((int)param_1 + 0x1a) = 0xff00;
  }
  iVar6 = 0;
  local_7c = *param_1 * 0.5;
  local_84 = param_1[1] * 0.5;
  local_88 = -local_7c;
  local_80 = 0;
  local_b8 = *(undefined2 *)(param_1 + 6);
  local_b6 = -*(short *)((int)param_1 + 0x1a);
  local_78 = local_84;
  local_74 = 0;
  local_b4 = *(short *)(param_1 + 6) + 0xff;
  local_b2 = -*(short *)((int)param_1 + 0x1a);
  local_70 = local_7c;
  local_6c = -local_84;
  local_68 = 0;
  local_b0 = *(short *)(param_1 + 6) + 0xff;
  local_ae = 0xff - *(short *)((int)param_1 + 0x1a);
  local_64 = -local_7c;
  local_60 = -local_84;
  local_5c = 0;
  local_ac = *(undefined2 *)(param_1 + 6);
  local_aa = 0xff - *(short *)((int)param_1 + 0x1a);
  iVar10 = 4;
  do {
    local_a8[iVar6] = *(byte *)(param_1 + 5);
    if (param_1[4] == 1.4013e-45) {
      local_a8[iVar6 + 1] = *(byte *)((int)param_1 + 0x15);
      local_a8[iVar6 + 2] = *(byte *)((int)param_1 + 0x16);
      local_a8[iVar6 + 3] = *(byte *)((int)param_1 + 0x17);
    }
    else {
      local_a8[iVar6 + 3] = 0xff;
      local_a8[iVar6 + 2] = 0xff;
      local_a8[iVar6 + 1] = 0xff;
    }
    if (param_1[3] == 1.4013e-45) {
      local_58 = 0x43300000;
      local_48 = 0x43300000;
      local_38 = 0x43300000;
      uVar7 = (uint)*(byte *)(param_1 + 5) * (uint)local_a8[iVar6 + 1] ^ 0x80000000;
      iVar1 = (int)((float)((double)CONCAT44(0x43300000,uVar7) - 4503601774854144.0) * 0.003921569);
      local_a8[iVar6 + 1] = (byte)iVar1;
      uVar8 = (uint)*(byte *)(param_1 + 5) * (uint)local_a8[iVar6 + 2] ^ 0x80000000;
      iVar2 = (int)((float)((double)CONCAT44(0x43300000,uVar8) - 4503601774854144.0) * 0.003921569);
      local_a8[iVar6 + 2] = (byte)iVar2;
      uVar9 = (uint)*(byte *)(param_1 + 5) * (uint)local_a8[iVar6 + 3] ^ 0x80000000;
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,uVar9) - 4503601774854144.0) * 0.003921569);
      local_a8[iVar6 + 3] = (byte)iVar3;
      uStack_54 = uVar7;
      local_50 = (longlong)iVar1;
      uStack_44 = uVar8;
      local_40 = (longlong)iVar2;
      uStack_34 = uVar9;
      local_30 = (longlong)iVar3;
    }
    iVar6 = iVar6 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_98 = &local_88;
  local_94 = local_a8;
  local_90 = &local_b8;
  if (param_1[7] != 0.0) {
    unaff_r28 = *(short *)(param_1 + 2);
    uVar7 = *(uint *)((int)param_1[7] + 4);
    if (uVar7 <= (uint)(int)unaff_r28) {
      unaff_r28 = (short)uVar7 + -1;
    }
    FUN_80299040();
    FUN_80298fe4((int)unaff_r28);
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_translate((double)*param_2,(double)param_2[1],(double)param_2[2],0);
  FUN_802922b0(0,uVar4,uVar5,param_3);
  uVar7 = 0x84000;
  if (param_6 == 1) {
    uVar7 = param_5 | 0x80000;
  }
  if (param_1[7] == 0.0) {
    FUN_80035518(0,(int)unaff_r28,&local_98,0,uVar7);
  }
  else {
    FUN_80035518(param_1[7],(int)unaff_r28,&local_98,1,uVar7);
  }
  matrix_pop();
  return;
}

/* 800a35e0 FUN_800a35e0 - 92 bytes, called from 3 places: FUN_800a3680, FUN_800a3744, FUN_801497cc */
undefined4 FUN_800a35e0(int param_1)

{
  byte bVar1;
  int iVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x1d8) == 0)) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x1d8) + 4), iVar2 == 0)) {
    return 2;
  }
  bVar1 = *(byte *)(iVar2 + 0x19);
  if (bVar1 == 2) {
    return 1;
  }
  if ((bVar1 < 2) && (bVar1 != 0)) {
    return 0;
  }
  return 2;
}

/* 800a363c FUN_800a363c - 68 bytes, called from 1 place: scptInitial */
void FUN_800a363c(void)

{
  DAT_80303468 = 0;
  DAT_8030346c = 0;
  DAT_80303474 = 0;
  DAT_80303470 = 0;
  DAT_80303480 = 0;
  DAT_8030347c = 0;
  DAT_80303478 = 0;
  DAT_8030348c = 0;
  DAT_80303488 = 0;
  DAT_80303484 = 0;
  DAT_80303494 = 0;
  DAT_80303490 = 0;
  DAT_80346cf0 = 0;
  return;
}

/* 800a3680 FUN_800a3680 - 196 bytes, called from 1 place: FUN_800a39e0 */
void FUN_800a3680(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar2 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (piVar2 != (int *)0x0) {
    iVar4 = *piVar2;
    iVar6 = *(int *)(param_1 + 0x1dc);
    iVar7 = 1;
    *(undefined2 *)(param_1 + 0x1fc) = 0;
    while( true ) {
      piVar2 = piVar2 + 2;
      if (iVar4 + -1 <= iVar7) break;
      iVar1 = FUN_8010a164(iVar6 + *piVar2);
      if ((iVar1 != 0) && (iVar5 = *(int *)(iVar1 + 0x24), *(char *)(iVar5 + 0x26c) == '\x01')) {
        iVar3 = *(int *)(iVar5 + 0x1d8);
        *(undefined1 *)(iVar1 + 0x19) = 0xff;
        (*(code *)**(undefined4 **)(iVar3 + 4))();
        iVar5 = FUN_800a35e0(iVar5);
        if (iVar5 == 1) {
          *(undefined1 *)(*(int *)(iVar1 + 0x24) + 0x1fb) = 1;
          *(undefined1 *)(iVar1 + 0x19) = 1;
        }
      }
      iVar7 = iVar7 + 2;
    }
  }
  return;
}

/* 800a3744 FUN_800a3744 - 164 bytes, called from 6 places: FUN_800a39e0, FUN_800a3c68 */
void FUN_800a3744(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar3 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    iVar5 = *(int *)(param_1 + 0x1dc);
    iVar6 = 1;
    *(undefined2 *)(param_1 + 0x1fc) = 0;
    while( true ) {
      piVar3 = piVar3 + 2;
      if (iVar4 + -1 <= iVar6) break;
      iVar1 = FUN_8010a164(iVar5 + *piVar3);
      if (((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x24) + 0x26c) == '\x01')) &&
         (iVar2 = FUN_800a35e0(), iVar2 == 1)) {
        *(undefined1 *)(*(int *)(iVar1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(iVar1 + 0x19) = 1;
      }
      iVar6 = iVar6 + 2;
    }
  }
  return;
}

/* 800a37e8 FUN_800a37e8 - 252 bytes, called from 1 place: FUN_800a39e0 */
bool FUN_800a37e8(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  piVar6 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (piVar6 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x1dc);
    piVar1 = piVar6;
    for (iVar5 = 1; iVar5 < iVar2 + -1; iVar5 = iVar5 + 2) {
      iVar4 = piVar1[2];
      if ((iVar4 != 0) && ((int)*(short *)(param_1 + 0x1fc) == piVar1[3])) {
        iVar4 = FUN_8010a164(iVar7 + iVar4);
        if ((iVar4 != 0) &&
           ((*(char *)(*(int *)(iVar4 + 0x24) + 0x26c) == '\x01' &&
            (*(char *)(iVar4 + 0x19) == '\x01')))) {
          *(undefined1 *)(*(int *)(iVar4 + 0x24) + 0x1fa) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 2;
        }
      }
      piVar1 = piVar1 + 2;
    }
    if (*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fe)) {
      *(undefined2 *)(param_1 + 0x1fc) = 0;
      bVar3 = piVar6[1] == 0;
    }
    else {
      bVar3 = true;
      *(short *)(param_1 + 0x1fc) = *(short *)(param_1 + 0x1fc) + 1;
    }
  }
  return bVar3;
}

/* 800a38e4 FUN_800a38e4 - 252 bytes, called from 1 place: FUN_800a3c68 */
bool FUN_800a38e4(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  piVar6 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (piVar6 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = *piVar6;
    iVar7 = *(int *)(param_1 + 0x1dc);
    piVar1 = piVar6;
    for (iVar5 = 1; iVar5 < iVar2 + -1; iVar5 = iVar5 + 2) {
      iVar4 = piVar1[2];
      if ((iVar4 != 0) && ((int)*(short *)(param_1 + 0x1fc) == piVar1[3])) {
        iVar4 = FUN_8010a164(iVar7 + iVar4);
        if ((iVar4 != 0) &&
           ((*(char *)(*(int *)(iVar4 + 0x24) + 0x26c) == '\x01' &&
            (*(char *)(iVar4 + 0x19) == '\x01')))) {
          *(undefined1 *)(*(int *)(iVar4 + 0x24) + 0x1fa) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 2;
        }
      }
      piVar1 = piVar1 + 2;
    }
    if (*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fe)) {
      *(undefined2 *)(param_1 + 0x1fc) = 0;
      bVar3 = piVar6[1] == 0;
    }
    else {
      bVar3 = true;
      *(short *)(param_1 + 0x1fc) = *(short *)(param_1 + 0x1fc) + 1;
    }
  }
  return bVar3;
}

/* 800a39e0 FUN_800a39e0 - 648 bytes, called from 1 place: FUN_800a3e90
 *   Uses: scptDestruct_step2, memFreeField.
 */
void FUN_800a39e0(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar7 = *(int *)(param_1 + 0x24);
  if (bVar1 == 4) {
    FUN_8015ebf4(iVar7);
    FUN_800a3680(iVar7);
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    FUN_8010953c(*(undefined4 *)(iVar7 + 0x1cc));
    if (*(int *)(iVar7 + 0x1cc) != 0) {
      memFreeField();
    }
  }
  else if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (2 < bVar1) {
          return;
        }
        iVar3 = 0;
        if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
          iVar3 = 1;
        }
        if (-1 < -iVar3) {
          FUN_8015e600(iVar7);
        }
        iVar3 = FUN_800a37e8(iVar7,0);
        if (iVar3 == 0) {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        iVar3 = FUN_8015f218(iVar7);
        if (iVar3 == 3) {
          *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x20;
          *(undefined1 *)(param_1 + 0x19) = 4;
          return;
        }
        if (2 < iVar3) {
          return;
        }
        if (iVar3 < 2) {
          return;
        }
        FUN_800a3744(iVar7);
        *(undefined1 *)(param_1 + 0x19) = 1;
        return;
      }
      uVar4 = 0;
      *(undefined2 *)(iVar7 + 0x1fc) = 0;
      piVar6 = *(int **)(*(int *)(iVar7 + 0x1c8) + 0x10);
      uVar2 = *piVar6 - 1;
      uVar8 = uVar2 >> 1;
      if (1 < (int)uVar2) {
        do {
          if (uVar4 < (uint)piVar6[3]) {
            uVar4 = piVar6[3];
          }
          uVar8 = uVar8 - 1;
          piVar6 = piVar6 + 2;
        } while (uVar8 != 0);
      }
      *(short *)(iVar7 + 0x1fe) = (short)uVar4 + 1;
      FUN_8015ed90(param_1);
      *(undefined1 *)(iVar7 + 0x26c) = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    iVar3 = FUN_800cca6c(9,*(uint *)(*(int *)(iVar7 + 0x1c8) + 4) & 0xffff);
    if (iVar3 != 0) {
      puVar5 = *(undefined4 **)(iVar3 + 0xc);
      *puVar5 = 2;
      uVar8 = *(uint *)(iVar3 + 8) >> 0x10;
      if (uVar8 < 3) {
        scptDestruct_step2(puVar5[1]);
      }
      if (uVar8 == 2) {
        FUN_800a3744(iVar7);
      }
      else if ((uVar8 < 2) && (uVar8 != 0)) {
        *(undefined1 *)(param_1 + 0x19) = 2;
      }
    }
    iVar3 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar3 = 1;
    }
    if (-1 < -iVar3) {
      FUN_8015e600(iVar7);
    }
  }
  else if (bVar1 == 0xff) {
    FUN_8015ebf4(iVar7);
    FUN_800a3744(iVar7);
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 800a3c68 FUN_800a3c68 - 552 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: scptDestruct_step2.
 */
void FUN_800a3c68(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar7 = *(int *)(param_1 + 0x24);
  if (bVar1 != 4) {
    if (bVar1 < 4) {
      if (bVar1 != 1) {
        if (bVar1 != 0) {
          if (2 < bVar1) {
            return;
          }
          iVar3 = 0;
          if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
            iVar3 = 1;
          }
          if (-1 < -iVar3) {
            FUN_8015e600(iVar7);
          }
          iVar3 = FUN_800a38e4(iVar7,0);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 0x19) = 1;
          }
          iVar3 = FUN_8015f218(iVar7);
          if (iVar3 == 2) {
            FUN_800a3744(iVar7);
            *(undefined1 *)(param_1 + 0x19) = 1;
            return;
          }
          return;
        }
        uVar4 = 0;
        *(undefined2 *)(iVar7 + 0x1fc) = 0;
        piVar6 = *(int **)(*(int *)(iVar7 + 0x1c8) + 0x10);
        uVar2 = *piVar6 - 1;
        uVar8 = uVar2 >> 1;
        if (1 < (int)uVar2) {
          do {
            if (uVar4 < (uint)piVar6[3]) {
              uVar4 = piVar6[3];
            }
            uVar8 = uVar8 - 1;
            piVar6 = piVar6 + 2;
          } while (uVar8 != 0);
        }
        *(short *)(iVar7 + 0x1fe) = (short)uVar4 + 1;
        FUN_8015ed90(param_1);
        *(undefined1 *)(iVar7 + 0x26c) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      iVar3 = FUN_800cca6c(9,*(uint *)(*(int *)(iVar7 + 0x1c8) + 4) & 0xffff);
      if (iVar3 != 0) {
        puVar5 = *(undefined4 **)(iVar3 + 0xc);
        *puVar5 = 2;
        uVar8 = *(uint *)(iVar3 + 8) >> 0x10;
        if (uVar8 < 3) {
          scptDestruct_step2(puVar5[1]);
        }
        if (uVar8 == 2) {
          FUN_800a3744(iVar7);
        }
        else if ((uVar8 < 2) && (uVar8 != 0)) {
          *(undefined1 *)(param_1 + 0x19) = 2;
        }
      }
      iVar3 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar3 = 1;
      }
      if (-iVar3 < 0) {
        return;
      }
      FUN_8015e600(iVar7);
      return;
    }
    if (bVar1 != 0xff) {
      return;
    }
  }
  FUN_800a3744(iVar7);
  FUN_8015ebf4(iVar7);
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  return;
}

/* 800a3e90 FUN_800a3e90 - 68 bytes, called from 4 places: FUN_80152b58 */
bool FUN_800a3e90(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_8010a164(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x19) = 4;
    FUN_800a39e0();
  }
  return iVar1 != 0;
}

/* 800a3ed4 FUN_800a3ed4 - 476 bytes, called from 2 places: FUN_800a40b0 */
int FUN_800a3ed4(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 *puVar7;

  iVar4 = FUN_80226704(param_1,param_2,0x270);
  if (iVar4 == 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(byte *)(iVar4 + 0x18) = *(byte *)(iVar4 + 0x18) | 1;
  *(int *)(iVar4 + 0x24) = iVar4 + 0x40;
  puVar7 = *(undefined2 **)(iVar4 + 0x24);
  *(undefined4 *)(puVar7 + 0x18) = 8;
  *(undefined4 *)(puVar7 + 0x1a) = 6;
  *(undefined4 *)(puVar7 + 0x16) = 1;
  *(undefined4 *)(puVar7 + 200) = 0x3f800000;
  *(undefined4 *)(puVar7 + 0xd4) = 0x3e4ccccd;
  *(int *)(puVar7 + 0xe4) = param_4;
  *(int *)(param_4 + 0x38) = iVar4;
  puVar7[0xbc] = param_3;
  puVar7[0xbd] = (short)*(undefined4 *)(param_4 + 4);
  *puVar7 = (short)*(undefined4 *)(param_4 + 4);
  uVar6 = *(undefined4 *)(param_4 + 0x44);
  uVar1 = *(undefined4 *)(param_4 + 0x48);
  *(undefined4 *)(puVar7 + 0x20) = *(undefined4 *)(param_4 + 0x4c);
  *(undefined4 *)(puVar7 + 0x1e) = uVar1;
  *(undefined4 *)(puVar7 + 0x1c) = uVar6;
  *(int *)(puVar7 + 0x22) = (int)(*(float *)(param_4 + 0x50) * 182.04445);
  *(int *)(puVar7 + 0x24) = (int)(*(float *)(param_4 + 0x54) * 182.04445);
  *(int *)(puVar7 + 0x26) = (int)(*(float *)(param_4 + 0x58) * 182.04445);
  uVar6 = *(undefined4 *)(param_4 + 0x5c);
  uVar1 = *(undefined4 *)(param_4 + 0x60);
  *(undefined4 *)(puVar7 + 0x2c) = *(undefined4 *)(param_4 + 100);
  *(undefined4 *)(puVar7 + 0x2a) = uVar1;
  *(undefined4 *)(puVar7 + 0x28) = uVar6;
  piVar5 = *(int **)(param_4 + 0x10);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 < 7) {
      iVar2 = 0;
    }
    else {
      iVar2 = piVar5[7];
    }
    if (iVar2 != 0) {
      *(undefined4 *)(puVar7 + 0x16) = 0;
    }
    if (*piVar5 < 8) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)piVar5[8];
    }
    puVar7[0xb7] = uVar3;
  }
  *(undefined4 *)(puVar7 + 0x72) = 0;
  *(undefined4 *)(puVar7 + 0x80) = 0;
  if (param_4 != 0) {
    uVar6 = FUN_800c355c(puVar7 + 0x80,param_4,0);
    *(undefined4 *)(puVar7 + 0x72) = uVar6;
    if (**(int **)(param_4 + 0x1c) != 0) {
      *(int *)(puVar7 + 0x74) = (*(int **)(param_4 + 0x1c))[1];
      if (1 < **(uint **)(param_4 + 0x1c)) {
        *(uint *)(puVar7 + 0x76) = (*(uint **)(param_4 + 0x1c))[2];
      }
    }
  }
  return iVar4;
}

/* 800a40b0 FUN_800a40b0 - 636 bytes, called from 4 places: FUN_80152b58
 *   Text it uses: "EFFECT COPY: TASKNUM SAME #%d", "EFFECT COPY: NO EFF_MAN #%d", "eff_man2"
 *   Uses: debug_printf_removed, strcpy_.
 *   Same function in the Dreamcast version: FUN_8c134850.
 */
int FUN_800a40b0(ushort param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;

  if (param_1 == param_2) {
    debug_printf_removed("EFFECT COPY: TASKNUM SAME #%d");
  }
  piVar1 = (int *)FUN_8010a164(param_1);
  if (piVar1 == (int *)0x0) {
    debug_printf_removed("EFFECT COPY: NO EFF_MAN #%d",param_1);
  }
  iVar9 = piVar1[9];
  piVar6 = &DAT_80303518;
  iVar7 = 0;
  piVar2 = *(int **)(*(int *)(iVar9 + 0x1c8) + 0x10);
  iVar11 = (uint)param_2 - (uint)param_1;
  iVar8 = *piVar2;
  for (iVar12 = 1; piVar2 = piVar2 + 2, iVar12 < iVar8 + -1; iVar12 = iVar12 + 2) {
    iVar3 = FUN_8010a164(*piVar2);
    if ((iVar3 != 0) && (*(char *)(*(int *)(iVar3 + 0x24) + 0x26c) == '\x01')) {
      iVar7 = iVar7 + 1;
    }
    *piVar6 = iVar3;
    piVar6 = piVar6 + 1;
  }
  piVar2 = (int *)FUN_801e1c34((iVar7 + 1) * 0x68 + 0x14);
  *piVar2 = iVar7 + 1;
  piVar13 = piVar2 + 5;
  piVar2[1] = (int)piVar13;
  piVar2[4] = 0;
  piVar2[3] = 0;
  piVar2[2] = 0;
  FUN_801e0e4c(piVar13,*(undefined4 *)(iVar9 + 0x1c8),0x68);
  puVar10 = &DAT_80303518;
  piVar6 = piVar2 + 0x1f;
  piVar2[6] = (uint)*(ushort *)(iVar9 + 0x17a) + iVar11;
  piVar2[0x13] = *piVar1;
  for (iVar9 = 1; iVar9 < iVar8 + -1; iVar9 = iVar9 + 2) {
    piVar1 = (int *)*puVar10;
    puVar10 = puVar10 + 1;
    if ((piVar1 != (int *)0x0) && (*(char *)(piVar1[9] + 0x26c) == '\x01')) {
      iVar12 = *(int *)(piVar1[9] + 0x1c8);
      FUN_801e0e4c(piVar6,iVar12,0x68);
      piVar6[1] = *(int *)(iVar12 + 4) + iVar11;
      piVar6[0xe] = *piVar1;
      piVar6 = piVar6 + 0x1a;
    }
  }
  piVar1 = piVar2 + 0x1f;
  strcpy_(piVar2 + 0xe,"eff_man2");
  piVar2[0x13] = 0;
  iVar8 = FUN_800a3ed4(DAT_80347590,FUN_800a39e0,0,piVar13);
  puVar4 = *(ushort **)(iVar8 + 0x24);
  *(int *)(puVar4 + 0xee) = iVar11;
  *puVar4 = param_1;
  puVar4[0xbd] = param_2;
  for (iVar9 = 1; iVar9 < iVar7 + 1; iVar9 = iVar9 + 1) {
    iVar12 = piVar1[0xe];
    piVar1[0xe] = 0;
    FUN_800a3ed4(iVar8,iVar12,0,piVar1);
    piVar1 = piVar1 + 0x1a;
  }
  FUN_80109830(0x7fff,piVar2,0);
  iVar9 = piVar2[1];
  iVar7 = *piVar2;
  do {
    piVar1 = (int *)(iVar9 + 0x38);
    iVar7 = iVar7 + -1;
    iVar9 = iVar9 + 0x68;
    puVar5 = *(undefined2 **)(*piVar1 + 0x24);
    *(int *)(puVar5 + 0xee) = iVar11;
    *puVar5 = puVar5[0xbd];
    puVar5[0xbd] = puVar5[0xbd] + (short)iVar11;
  } while (iVar7 != 0);
  *(int **)(*(int *)(iVar8 + 0x24) + 0x1cc) = piVar2;
  return iVar8;
}

/* 800a432c FUN_800a432c - 1528 bytes, called from 1 place: FUN_800a4924
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800a432c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte local_88 [4];
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  uint local_58;
  uint local_54;
  byte local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;

  uVar8 = *(undefined4 *)(param_1 + 0x218);
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar5 = FUN_800a1abc(param_2,0x31);
  *(undefined4 *)(param_1 + 0x18c) = param_3[0xc];
  if (*(char *)(param_1 + 0x222) == '\0') {
    local_70 = *(undefined4 *)(param_1 + 0x38);
    local_6c = *(undefined4 *)(param_1 + 0x3c);
    local_68 = *(undefined4 *)(param_1 + 0x40);
    local_7c = *(undefined4 *)(param_1 + 0x44);
    local_78 = *(undefined4 *)(param_1 + 0x48);
    local_74 = *(undefined4 *)(param_1 + 0x4c);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    if (*(int *)(iVar9 + 0x54) == 0) {
      FUN_80292a60(param_1 + 0x20c,0);
      FUN_80292a60(param_3 + 3,0);
    }
    else {
      FUN_800a1948(param_3,param_1 + 0x44,3);
      *(undefined4 *)(param_1 + 0x4c) = param_3[5];
      FUN_80292a60(param_1 + 0x44,1);
    }
    FUN_800a1690(0,param_1 + 0x44);
    matrix_pop();
    uVar7 = param_3[1];
    *(undefined4 *)(param_1 + 0x38) = *param_3;
    *(undefined4 *)(param_1 + 0x3c) = uVar7;
    *(undefined4 *)(param_1 + 0x40) = param_3[2];
    uVar7 = param_3[7];
    *(undefined4 *)(param_1 + 0x50) = param_3[6];
    *(undefined4 *)(param_1 + 0x54) = uVar7;
    *(undefined4 *)(param_1 + 0x58) = param_3[8];
    local_38 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_3 + 0xb));
    *(float *)(param_1 + 0x1c) =
         (*(float *)(param_1 + 0x1c) + 1.0) * (float)(local_38 - 4503599627370496.0) * 0.003921569 -
         1.0;
    uVar7 = DAT_80347530;
    DAT_80347530 = 1;
    fVar3 = *(float *)(param_1 + 600);
    FUN_80291e54(0,param_1 + 0x38,&local_84);
    if ((((local_84 < fVar3 + 640.0) && (-fVar3 < local_84)) && (local_80 < fVar3 + 480.0)) &&
       (-fVar3 < local_80)) {
      if (*(int *)(param_1 + 0x100) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x100) + 4);
      }
      if (iVar5 == 0) {
        FUN_8009d994(param_1,0,uVar6);
      }
      else {
        uVar8 = FUN_800a10c4(iVar5,param_3[10],uVar8);
        FUN_8009d994(param_1,uVar8,uVar6);
      }
    }
    DAT_80347530 = uVar7;
    if (((*(int *)(iVar9 + 0x5c) == 0) && (*(int *)(param_1 + 0xe8) != 0)) &&
       (cVar2 = *(char *)(param_1 + 0x21d), cVar2 != '\x03')) {
      if (cVar2 == '\x01') {
        *(undefined4 *)(param_1 + 0x18c) = 0;
      }
      else if (cVar2 == '\x02') {
        local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4));
        *(float *)(param_1 + 0x18c) = (float)(local_38 - 4503599627370496.0) - 1.0;
      }
      fVar3 = *(float *)(param_1 + 400);
      if (fVar3 <= 0.0) {
        fVar4 = *(float *)(param_1 + 0x18c);
        if (ABS(fVar3) <= fVar4) {
          if (fVar4 + fVar3 < 0.0) {
            *(undefined1 *)(param_1 + 0x21d) = 1;
          }
        }
        else if (fVar4 == 0.0) {
          *(undefined4 *)(param_1 + 400) = 0;
          *(undefined1 *)(param_1 + 0x21d) = 3;
        }
        else {
          *(undefined1 *)(param_1 + 0x21d) = 1;
        }
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0xe8) + 4);
        local_38 = (double)CONCAT44(0x43300000,uVar8);
        if (*(float *)(param_1 + 0x18c) < (float)(local_38 - 4503599627370496.0) - 1.001) {
          local_38 = (double)CONCAT44(0x43300000,uVar8);
          if ((float)(local_38 - 4503599627370496.0) - 1.0 < *(float *)(param_1 + 0x18c) + fVar3) {
            *(undefined1 *)(param_1 + 0x21d) = 2;
          }
        }
        else {
          *(undefined4 *)(param_1 + 400) = 0;
          *(undefined1 *)(param_1 + 0x21d) = 3;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x38) = local_70;
    *(undefined4 *)(param_1 + 0x3c) = local_6c;
    *(undefined4 *)(param_1 + 0x40) = local_68;
    *(undefined4 *)(param_1 + 0x44) = local_7c;
    *(undefined4 *)(param_1 + 0x48) = local_78;
    *(undefined4 *)(param_1 + 0x4c) = local_74;
  }
  else if (*(int *)(param_1 + 0x100) != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x25c);
    local_88[0] = 0;
    local_64 = param_3[6];
    local_60 = param_3[7];
    local_4a = 0;
    local_4c = 0;
    if (iVar5 == 0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_800a10c4(iVar5,param_3[10],uVar8);
    }
    local_40 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_3 + 0xb));
    iVar5 = (int)((float)(local_40 - 4503599627370496.0) * (*(float *)(param_1 + 0x1c) + 1.0));
    local_38 = (double)(longlong)iVar5;
    local_50 = (byte)iVar5;
    local_48 = *(undefined4 *)(param_1 + 0x100);
    bVar1 = *(char *)(param_1 + 0x221) != '\0';
    if (bVar1) {
      local_4f = *(undefined1 *)(param_1 + 0x21e);
      local_4e = *(undefined1 *)(param_1 + 0x21f);
      local_4d = *(undefined1 *)(param_1 + 0x220);
    }
    local_54 = (uint)bVar1;
    FUN_8009e910(uVar7,*(undefined4 *)(iVar9 + 0x4c),local_88);
    local_38 = (double)CONCAT44(0x43300000,(uint)local_50 * (uint)local_88[0] ^ 0x80000000);
    iVar5 = (int)((float)(local_38 - 4503601774854144.0) / 255.0);
    local_40 = (double)(longlong)iVar5;
    local_50 = (byte)iVar5;
    local_58 = (uint)(*(int *)(iVar9 + 0x4c) == 3);
    fVar3 = *(float *)(param_1 + 600);
    FUN_80291e54(0,param_3,&local_84);
    if (((local_84 < fVar3 + 640.0) && (-fVar3 < local_84)) &&
       ((local_80 < fVar3 + 480.0 && (-fVar3 < local_80)))) {
      FUN_800a322c(&local_64,param_3,param_3[5],param_1 + 0x50,0,0);
    }
    if (*(int *)(param_1 + 0xe8) != 0) {
      *(float *)(param_1 + 0x18c) = *(float *)(param_1 + 0x18c) + *(float *)(param_1 + 400);
      if (0.0 <= *(float *)(param_1 + 400)) {
        local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4));
        if ((float)(local_38 - 4503599627370496.0) - 1.0 < *(float *)(param_1 + 0x18c)) {
          *(undefined4 *)(param_1 + 0x198) = 1;
          *(undefined4 *)(param_1 + 0x18c) = 0;
        }
      }
      else if (*(float *)(param_1 + 0x18c) < 0.0) {
        *(undefined4 *)(param_1 + 0x198) = 1;
        local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4));
        *(float *)(param_1 + 0x18c) = (float)(local_38 - 4503599627370496.0) - 1.0;
      }
    }
  }
  param_3[0xc] = *(undefined4 *)(param_1 + 0x18c);
  return;
}

/* 800a4924 FUN_800a4924 - 6264 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: rand_, matrix_unit, matrix_transform_point, sqrt_, draw_state_push, draw_state_pop, memFreeField.
 */
void FUN_800a4924(int param_1)

{
  float *pfVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined1 uVar8;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar11;
  uint uVar9;
  float *pfVar10;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined4 unaff_r27;
  float unaff_r28;
  int iVar24;
  int unaff_r30;
  int iVar25;
  uint uVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double unaff_f26;
  undefined1 auStack_1c8 [4];
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  undefined1 auStack_1ac [36];
  undefined4 local_188;
  undefined1 auStack_184 [68];
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;

  iVar24 = 0;
  local_1b8 = 0;
  local_1b4 = 0;
  local_1b0 = 1.0;
  local_1c4 = 0.0;
  local_1c0 = 0.0;
  local_1bc = 0.0;
  iVar25 = *(int *)(param_1 + 0x24);
  iVar23 = *(int *)(*(int *)(iVar25 + 0x1c8) + 0x10);
  iVar17 = *(int *)(iVar25 + 0x260);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    unaff_r30 = *(int *)(*(int *)(param_1 + 8) + 0x24);
    unaff_r28 = (float)FUN_800a1ae8(unaff_r30,0x31);
    *(float *)(iVar25 + 0x218) = unaff_r28;
    unaff_r27 = FUN_800a1abc(unaff_r30,0x31);
    uVar8 = 0;
    if ((*(int *)(*(int *)(*(int *)(unaff_r30 + 0x1c8) + 0x10) + 0x48) == 0) ||
       (*(int *)(unaff_r30 + 0xe4) == 0)) {
      uVar8 = 1;
    }
    *(undefined1 *)(iVar25 + 0x222) = uVar8;
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 2) {
    *(short *)(unaff_r30 + 0x232) = *(short *)(unaff_r30 + 0x232) + -1;
    if (*(short *)(unaff_r30 + 0x232) == -1) {
      *(undefined2 *)(unaff_r30 + 0x232) = 0;
    }
    FUN_8009e804(*(undefined4 *)(unaff_r30 + 0x264),*(undefined2 *)(iVar25 + 0x238));
  }
  else {
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        *(undefined1 *)(param_1 + 0x1b) = 0xfb;
        if (*(float *)(iVar23 + 0x68) == 0.0) {
          *(undefined1 *)(param_1 + 0x19) = 2;
          return;
        }
        if ((*(int *)(iVar23 + 0x70) == 0) ||
           (**(uint **)(*(int *)(unaff_r30 + 0x1c8) + 0x10) < 0xb1)) {
          *(undefined1 *)(iVar25 + 0x221) = 0;
        }
        else {
          *(undefined1 *)(iVar25 + 0x221) = 1;
        }
        *(undefined4 *)(iVar25 + 0x100) = *(undefined4 *)(unaff_r30 + 0x100);
        fVar4 = *(float *)(iVar23 + 0x58);
        iVar24 = FUN_8008f8fc(iVar25,0);
        if (iVar24 != 0) {
          FUN_8015fe60((double)fVar4,0,iVar25);
        }
        iVar24 = FUN_8008f8fc(iVar25,1);
        if (iVar24 != 0) {
          FUN_8015fb98(1,iVar25);
        }
        *(uint *)(iVar25 + 0x18) = *(uint *)(iVar25 + 0x18) | 0x1000;
        if (*(int *)(iVar23 + 0x50) == 1) {
          *(undefined2 *)(iVar25 + 0x176) = 0;
        }
        else {
          *(undefined2 *)(iVar25 + 0x176) = 3;
        }
        uVar3 = *(undefined4 *)(unaff_r30 + 0x250);
        *(undefined4 *)(iVar25 + 0x24c) = *(undefined4 *)(unaff_r30 + 0x24c);
        *(undefined4 *)(iVar25 + 0x250) = uVar3;
        *(undefined4 *)(iVar25 + 0x254) = *(undefined4 *)(unaff_r30 + 0x254);
        uVar3 = *(undefined4 *)(unaff_r30 + 0x210);
        *(undefined4 *)(iVar25 + 0x20c) = *(undefined4 *)(unaff_r30 + 0x20c);
        *(undefined4 *)(iVar25 + 0x210) = uVar3;
        *(undefined4 *)(iVar25 + 0x214) = *(undefined4 *)(unaff_r30 + 0x214);
        uVar3 = FUN_801e1a2c(1,(uint)*(ushort *)(iVar25 + 0x234) * 0x34);
        iVar24 = FUN_801e1a2c(1,(int)*(short *)(iVar25 + 0x206) * (uint)*(ushort *)(iVar25 + 0x234)
                                * 0x34);
        *(undefined4 *)(iVar25 + 0x268) = uVar3;
        *(int *)(iVar25 + 0x264) = iVar24;
        iVar21 = 0;
        *(undefined1 *)(iVar25 + 0x21c) = 0xff;
        if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
          iVar21 = 1;
        }
        if (-1 < -iVar21) {
          local_1c4 = *(float *)(iVar25 + 0x24c);
          local_1c0 = *(float *)(iVar25 + 0x250);
          local_1bc = *(float *)(iVar25 + 0x254);
          uVar8 = FUN_8015fad4(&local_1c4);
          *(undefined1 *)(iVar25 + 0x1ec) = uVar8;
          unaff_f26 = (double)local_1c0;
        }
        uVar26 = 100;
        if (*(uint *)(iVar23 + 0x84) < 0x65) {
          uVar26 = *(uint *)(iVar23 + 0x84);
        }
        local_140 = (double)CONCAT44(0x43300000,100 - uVar26);
        dVar30 = local_140 - 4503599627370496.0;
        for (iVar21 = 0; iVar21 < *(short *)(iVar25 + 0x206); iVar21 = iVar21 + 1) {
          *(undefined4 *)(iVar17 + 4) = 0;
          *(uint *)(iVar17 + 8) = (uint)*(ushort *)(iVar25 + 0x234);
          uVar26 = rand_();
          local_140 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
          local_138 = (double)CONCAT44(0x43300000,
                                       (int)(short)*(undefined4 *)(iVar23 + 0x80) ^ 0x80000000);
          iVar20 = (int)((float)(local_138 - 4503601774854144.0) *
                        (float)(local_140 - 4503601774854144.0) * 3.0517578e-05);
          local_130 = (double)(longlong)iVar20;
          *(int *)(iVar17 + 0xc) = (int)(short)*(undefined4 *)(iVar23 + 0x7c) + (int)(short)iVar20;
          *(int *)(iVar17 + 0x10) = (int)(short)*(undefined4 *)(iVar23 + 0x78);
          if (*(int *)(iVar17 + 0xc) < 0) {
            *(undefined4 *)(iVar17 + 0xc) = 0;
          }
          if (*(int *)(iVar17 + 0xc) < *(int *)(iVar17 + 0x10)) {
            *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0xc) + -1;
          }
          if (*(int *)(iVar17 + 0x10) < 0) {
            *(undefined4 *)(iVar17 + 0x10) = 0;
          }
          *(undefined4 *)(iVar17 + 0x14) = 0;
          *(undefined1 *)(iVar17 + 0x48) = 0xff;
          uVar26 = rand_();
          local_130 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
          iVar20 = (int)((float)dVar30 * 1.8 *
                         (float)(local_130 - 4503601774854144.0) * 3.0517578e-05 * 182.04445);
          local_138 = (double)(longlong)iVar20;
          uVar26 = rand_();
          local_140 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
          local_1b4 = 0;
          local_1b8 = 0;
          iVar16 = (int)((float)(local_140 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445
                        );
          local_128 = (double)(longlong)iVar16;
          uVar26 = rand_();
          local_120 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
          local_1b0 = *(float *)(iVar23 + 0x6c) *
                      (float)(local_120 - 4503601774854144.0) * 3.0517578e-05 +
                      *(float *)(iVar23 + 0x68);
          matrix_unit(auStack_184);
          FUN_80292080(auStack_184,*(undefined4 *)(iVar25 + 0x20c),*(undefined4 *)(iVar25 + 0x210),
                       *(undefined4 *)(iVar25 + 0x214));
          FUN_80292080(auStack_184,iVar20,0,iVar16);
          matrix_transform_point(auStack_184,&local_1b8,iVar17 + 0x20);
          if (*(int *)(iVar23 + 0x90) != 0) {
            *(float *)(iVar17 + 0x20) = *(float *)(iVar17 + 0x20) * *(float *)(iVar23 + 0x94);
            *(float *)(iVar17 + 0x24) = *(float *)(iVar17 + 0x24) * *(float *)(iVar23 + 0x98);
            *(float *)(iVar17 + 0x28) = *(float *)(iVar17 + 0x28) * *(float *)(iVar23 + 0x9c);
          }
          *(undefined4 *)(iVar17 + 0x38) = 0;
          for (iVar20 = 0; iVar20 < (int)(uint)*(ushort *)(iVar25 + 0x234); iVar20 = iVar20 + 1) {
            if (0.0 < *(float *)(iVar23 + 0xa0)) {
              fVar4 = *(float *)(iVar23 + 0xa0) - 1.0;
            }
            else {
              fVar4 = 0.0;
            }
            uVar26 = rand_();
            local_120 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
            dVar28 = local_120 - 4503601774854144.0;
            if (iVar20 == 0) {
              *(undefined4 *)(iVar24 + 0xc) = *(undefined4 *)(iVar23 + 0xa8);
              *(undefined4 *)(iVar24 + 0x10) = *(undefined4 *)(iVar23 + 0xac);
              *(undefined4 *)(iVar24 + 0x14) = *(undefined4 *)(iVar23 + 0xb0);
              if (*(int *)(iVar23 + 0xa4) != 0) {
                uVar26 = rand_();
                local_120 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
                iVar16 = (int)((float)(local_120 - 4503601774854144.0) * 3.0517578e-05 * 360.0 *
                              182.04445);
                local_128 = (double)(longlong)iVar16;
                *(int *)(iVar24 + 0xc) = iVar16;
                uVar26 = rand_();
                local_130 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
                iVar16 = (int)((float)(local_130 - 4503601774854144.0) * 3.0517578e-05 * 360.0 *
                              182.04445);
                local_138 = (double)(longlong)iVar16;
                *(int *)(iVar24 + 0x10) = iVar16;
                uVar26 = rand_();
                local_140 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
                iVar16 = (int)((float)(local_140 - 4503601774854144.0) * 3.0517578e-05 * 360.0 *
                              182.04445);
                local_118 = (double)(longlong)iVar16;
                *(int *)(iVar24 + 0x14) = iVar16;
              }
              *(undefined4 *)(iVar24 + 0x30) = *(undefined4 *)(iVar25 + 0x18c);
              fVar4 = fVar4 * (float)dVar28 * 3.0517578e-05 + 1.0;
              *(float *)(iVar24 + 0x18) = *(float *)(unaff_r30 + 0x50) * fVar4;
              *(float *)(iVar24 + 0x1c) = *(float *)(unaff_r30 + 0x54) * fVar4;
              *(float *)(iVar24 + 0x20) = *(float *)(unaff_r30 + 0x58) * fVar4;
              if (*(float *)(iVar24 + 0x18) < 0.0) {
                *(undefined4 *)(iVar24 + 0x18) = 0;
              }
              if (*(float *)(iVar24 + 0x1c) < 0.0) {
                *(undefined4 *)(iVar24 + 0x1c) = 0;
              }
              if (*(float *)(iVar24 + 0x20) < 0.0) {
                *(undefined4 *)(iVar24 + 0x20) = 0;
              }
              iVar16 = FUN_800a10a8(unaff_r27,0,unaff_r28);
              *(int *)(iVar24 + 0x24) = iVar16 + 1;
              *(undefined4 *)(iVar24 + 0x28) = 0;
            }
            bVar11 = false;
            if ((*(int *)(*(int *)(*(int *)(iVar25 + 0x1c8) + 0x10) + 0x48) == 0) ||
               (*(int *)(iVar25 + 0xe4) == 0)) {
              bVar11 = true;
            }
            if (bVar11) {
              dVar28 = (double)FUN_802629f0((double)*(float *)(iVar24 + 0x1c),0x4000000000000000);
              dVar29 = (double)FUN_802629f0((double)*(float *)(iVar24 + 0x18),0x4000000000000000);
              dVar28 = (double)sqrt_((double)((float)dVar29 + (float)dVar28));
              *(float *)(iVar17 + 0x1c) = (float)dVar28;
              *(float *)(iVar17 + 0x18) =
                   (float)((double)*(float *)(iVar17 + 0x1c) * 0.5 + unaff_f26);
            }
            else {
              uVar3 = FUN_801c8930(*(undefined4 *)(iVar25 + 0xe4));
              dVar28 = (double)FUN_8009e3d0(7,uVar3,iVar24 + 0x18);
              *(float *)(iVar17 + 0x1c) = (float)dVar28;
              *(float *)(iVar17 + 0x18) = (float)(unaff_f26 + (double)*(float *)(iVar17 + 0x1c));
            }
            iVar24 = iVar24 + 0x34;
          }
          iVar17 = iVar17 + 0x4c;
        }
        if (*(char *)(iVar25 + 0x221) != '\0') {
          *(char *)(iVar25 + 0x21e) = (char)*(undefined4 *)(iVar23 + 0x2c8);
          *(char *)(iVar25 + 0x21f) = (char)*(undefined4 *)(iVar23 + 0x2cc);
          *(char *)(iVar25 + 0x220) = (char)*(undefined4 *)(iVar23 + 0x2d0);
          if (((*(char *)(iVar25 + 0x21e) == '\0') && (*(char *)(iVar25 + 0x21f) == '\0')) &&
             (*(char *)(iVar25 + 0x220) == '\0')) {
            *(undefined1 *)(iVar25 + 0x220) = 0xff;
            *(undefined1 *)(iVar25 + 0x21f) = 0xff;
            *(undefined1 *)(iVar25 + 0x21e) = 0xff;
          }
          dVar30 = (double)FUN_8009e4f8(*(undefined1 *)(iVar25 + 0x21e));
          *(float *)(iVar25 + 0x20) = (float)dVar30;
          dVar30 = (double)FUN_8009e4f8(*(undefined1 *)(iVar25 + 0x21f));
          *(float *)(iVar25 + 0x24) = (float)dVar30;
          dVar30 = (double)FUN_8009e4f8(*(undefined1 *)(iVar25 + 0x220));
          *(float *)(iVar25 + 0x28) = (float)dVar30;
        }
        *(short *)(unaff_r30 + 0x232) = *(short *)(unaff_r30 + 0x232) + 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
        piVar6 = *(int **)(*(int *)(iVar25 + 0x1c8) + 0x10);
        if (*piVar6 < 4) {
          iVar17 = 0;
        }
        else {
          iVar17 = piVar6[4];
        }
        if (iVar17 == 0) {
          uVar3 = 0xc2c80000;
        }
        else {
          uVar3 = 0xc3960000;
        }
        *(undefined4 *)(param_1 + 0x20) = uVar3;
        return;
      }
      pfVar22 = *(float **)(iVar25 + 0x268);
      iVar21 = *(int *)(iVar25 + 0x264);
      iVar17 = *(int *)(iVar25 + 0x260);
      if (*(int *)(iVar23 + 0x44) < 0) {
        uVar3 = *(undefined4 *)(unaff_r30 + 0x250);
        *(undefined4 *)(iVar25 + 0x24c) = *(undefined4 *)(unaff_r30 + 0x24c);
        *(undefined4 *)(iVar25 + 0x250) = uVar3;
        *(undefined4 *)(iVar25 + 0x254) = *(undefined4 *)(unaff_r30 + 0x254);
        uVar3 = *(undefined4 *)(unaff_r30 + 0x210);
        *(undefined4 *)(iVar25 + 0x20c) = *(undefined4 *)(unaff_r30 + 0x20c);
        *(undefined4 *)(iVar25 + 0x210) = uVar3;
        *(undefined4 *)(iVar25 + 0x214) = *(undefined4 *)(unaff_r30 + 0x214);
      }
      bVar11 = false;
      if ((*(int *)(*(int *)(*(int *)(iVar25 + 0x1c8) + 0x10) + 0x48) == 0) ||
         (*(int *)(iVar25 + 0xe4) == 0)) {
        bVar11 = true;
      }
      if (bVar11) {
        FUN_801cad14(auStack_1ac);
        local_188 = *(undefined4 *)(iVar25 + 0x2c);
        FUN_8009e910(auStack_1ac,*(undefined4 *)(iVar23 + 0x4c),auStack_1c8);
        *(undefined1 **)(iVar25 + 0x25c) = auStack_1ac;
        draw_state_push();
      }
      iVar20 = 0;
      do {
        if (*(short *)(iVar25 + 0x206) <= iVar20) {
          bVar11 = false;
          if ((*(int *)(*(int *)(*(int *)(iVar25 + 0x1c8) + 0x10) + 0x48) == 0) ||
             (*(int *)(iVar25 + 0xe4) == 0)) {
            bVar11 = true;
          }
          if (!bVar11) {
            return;
          }
          draw_state_pop(0);
          return;
        }
        iVar18 = 0;
        iVar16 = iVar20 * (uint)*(ushort *)(iVar25 + 0x234);
        pfVar19 = (float *)(iVar21 + iVar16 * 0x34);
        if (*(int *)(iVar17 + 4) == 0) {
          if (*(int *)(iVar17 + 0x14) < *(int *)(iVar17 + 0xc)) {
            *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + 1;
            uVar26 = *(int *)(iVar17 + 8) - 1;
            if (0 < (int)uVar26) {
              uVar27 = uVar26 >> 1;
              uVar9 = uVar26;
              if (uVar27 != 0) {
                do {
                  iVar14 = iVar16 + uVar9;
                  iVar5 = uVar9 - 1;
                  uVar9 = uVar9 - 2;
                  puVar7 = (undefined4 *)(iVar21 + iVar14 * 0x34);
                  *puVar7 = puVar7[-0xd];
                  puVar7[1] = puVar7[-0xc];
                  puVar7[2] = puVar7[-0xb];
                  puVar7[3] = puVar7[-10];
                  puVar7[4] = puVar7[-9];
                  puVar7[5] = puVar7[-8];
                  puVar7[6] = puVar7[-7];
                  puVar7[7] = puVar7[-6];
                  puVar7[8] = puVar7[-5];
                  puVar7[9] = puVar7[-4];
                  puVar7[10] = puVar7[-3];
                  puVar7[0xb] = puVar7[-2];
                  puVar7[0xc] = puVar7[-1];
                  puVar7 = (undefined4 *)(iVar21 + (iVar16 + iVar5) * 0x34);
                  *puVar7 = puVar7[-0xd];
                  puVar7[1] = puVar7[-0xc];
                  puVar7[2] = puVar7[-0xb];
                  puVar7[3] = puVar7[-10];
                  puVar7[4] = puVar7[-9];
                  puVar7[5] = puVar7[-8];
                  puVar7[6] = puVar7[-7];
                  puVar7[7] = puVar7[-6];
                  puVar7[8] = puVar7[-5];
                  puVar7[9] = puVar7[-4];
                  puVar7[10] = puVar7[-3];
                  puVar7[0xb] = puVar7[-2];
                  puVar7[0xc] = puVar7[-1];
                  uVar27 = uVar27 - 1;
                } while (uVar27 != 0);
                uVar26 = uVar26 & 1;
                if (uVar26 == 0) goto LAB_800a58c0;
              }
              do {
                iVar5 = iVar16 + uVar9;
                uVar9 = uVar9 - 1;
                puVar7 = (undefined4 *)(iVar21 + iVar5 * 0x34);
                *puVar7 = puVar7[-0xd];
                puVar7[1] = puVar7[-0xc];
                puVar7[2] = puVar7[-0xb];
                puVar7[3] = puVar7[-10];
                puVar7[4] = puVar7[-9];
                puVar7[5] = puVar7[-8];
                puVar7[6] = puVar7[-7];
                puVar7[7] = puVar7[-6];
                puVar7[8] = puVar7[-5];
                puVar7[9] = puVar7[-4];
                puVar7[10] = puVar7[-3];
                puVar7[0xb] = puVar7[-2];
                puVar7[0xc] = puVar7[-1];
                uVar26 = uVar26 - 1;
              } while (uVar26 != 0);
            }
LAB_800a58c0:
            dVar30 = (double)FUN_800a0adc(0,*(undefined4 *)(iVar17 + 0x14),
                                          *(int *)(iVar17 + 0xc) + (*(ushort *)(iVar25 + 0x234) - 1)
                                          ,0x20101);
            iVar5 = 0;
            local_1c4 = (float)((double)*(float *)(iVar17 + 0x20) * dVar30);
            local_1bc = (float)((double)*(float *)(iVar17 + 0x28) * dVar30);
            local_1c0 = (float)((double)*(float *)(iVar17 + 0x38) * dVar30 +
                               (double)(float)((double)*(float *)(iVar17 + 0x24) * dVar30));
            if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
              iVar5 = 1;
            }
            if ((((-1 < -iVar5) && (*(char *)(iVar25 + 0x1ec) != -1)) &&
                (*(float *)(iVar25 + 0x250) + local_1c0 + pfVar19[1] < *(float *)(iVar17 + 0x18)))
               && (*(int *)(iVar23 + 0x8c) == 0)) {
              fVar4 = ((*(float *)(iVar25 + 0x250) + pfVar19[1]) - *(float *)(iVar17 + 0x18)) /
                      ABS(local_1c0);
              local_1c4 = local_1c4 * fVar4;
              local_1c0 = local_1c0 * fVar4;
              local_1bc = local_1bc * fVar4;
              *(float *)(iVar17 + 0x24) = *(float *)(iVar17 + 0x24) * -1.0;
              *(float *)(iVar17 + 0x38) = *(float *)(iVar17 + 0x38) * -1.0;
            }
            *(float *)(iVar17 + 0x38) = *(float *)(iVar17 + 0x38) - *(float *)(iVar23 + 0x88);
            *pfVar19 = *pfVar19 + local_1c4;
            pfVar19[1] = pfVar19[1] + local_1c0;
            pfVar19[2] = pfVar19[2] + local_1bc;
            pfVar19[3] = (float)((int)pfVar19[3] + *(int *)(iVar23 + 0xb4));
            pfVar19[4] = (float)((int)pfVar19[4] + *(int *)(iVar23 + 0xb8));
            pfVar19[5] = (float)((int)pfVar19[5] + *(int *)(iVar23 + 0xbc));
            iVar5 = 0;
            while (iVar5 < *(int *)(iVar17 + 8)) {
              iVar18 = iVar18 + 1;
              pfVar10 = (float *)(iVar21 + (iVar16 + iVar5) * 0x34);
              if (((*pfVar10 == 0.0) && (pfVar10[1] == 0.0)) && (pfVar10[2] == 0.0)) {
                iVar5 = *(int *)(iVar17 + 8);
              }
              else {
                iVar5 = iVar5 + 1;
              }
            }
            iVar16 = 0;
            local_c8 = (double)CONCAT44(0x43300000,
                                        (int)(uint)*(byte *)(iVar25 + 0x21c) / iVar18 ^ 0x80000000);
            fVar4 = (float)(local_c8 - 4503601774854144.0);
            if (0 < iVar18) {
              pfVar10 = pfVar19;
              pfVar12 = pfVar22;
              if ((8 < iVar18) && (uVar26 = iVar18 - 1U >> 3, 0 < iVar18 + -8)) {
                do {
                  *pfVar12 = *pfVar10 + *(float *)(iVar25 + 0x24c);
                  local_c8 = (double)CONCAT44(0x43300000,iVar18 - iVar16 ^ 0x80000000);
                  local_d8 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 1) ^ 0x80000000);
                  pfVar12[1] = pfVar10[1] + *(float *)(iVar25 + 0x250);
                  iVar5 = (int)(fVar4 * (float)(local_c8 - 4503601774854144.0));
                  local_d0 = (double)(longlong)iVar5;
                  pfVar12[2] = pfVar10[2] + *(float *)(iVar25 + 0x254);
                  iVar14 = (int)(fVar4 * (float)(local_d8 - 4503601774854144.0));
                  local_e0 = (double)(longlong)iVar14;
                  local_e8 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 2) ^ 0x80000000);
                  *(char *)(pfVar12 + 0xb) = (char)iVar5;
                  pfVar12[0xd] = pfVar10[0xd] + *(float *)(iVar25 + 0x24c);
                  iVar5 = (int)(fVar4 * (float)(local_e8 - 4503601774854144.0));
                  local_f0 = (double)(longlong)iVar5;
                  local_f8 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 3) ^ 0x80000000);
                  pfVar12[0xe] = pfVar10[0xe] + *(float *)(iVar25 + 0x250);
                  pfVar12[0xf] = pfVar10[0xf] + *(float *)(iVar25 + 0x254);
                  iVar13 = (int)(fVar4 * (float)(local_f8 - 4503601774854144.0));
                  local_100 = (double)(longlong)iVar13;
                  *(char *)(pfVar12 + 0x18) = (char)iVar14;
                  pfVar12[0x1a] = pfVar10[0x1a] + *(float *)(iVar25 + 0x24c);
                  pfVar12[0x1b] = pfVar10[0x1b] + *(float *)(iVar25 + 0x250);
                  pfVar12[0x1c] = pfVar10[0x1c] + *(float *)(iVar25 + 0x254);
                  *(char *)(pfVar12 + 0x25) = (char)iVar5;
                  pfVar12[0x27] = pfVar10[0x27] + *(float *)(iVar25 + 0x24c);
                  pfVar12[0x28] = pfVar10[0x28] + *(float *)(iVar25 + 0x250);
                  pfVar12[0x29] = pfVar10[0x29] + *(float *)(iVar25 + 0x254);
                  *(char *)(pfVar12 + 0x32) = (char)iVar13;
                  local_108 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 4) ^ 0x80000000);
                  iVar15 = iVar16 + 6;
                  pfVar12[0x34] = pfVar10[0x34] + *(float *)(iVar25 + 0x24c);
                  iVar13 = iVar16 + 7;
                  local_118 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 5) ^ 0x80000000);
                  iVar16 = iVar16 + 8;
                  pfVar12[0x35] = pfVar10[0x35] + *(float *)(iVar25 + 0x250);
                  iVar5 = (int)(fVar4 * (float)(local_108 - 4503601774854144.0));
                  local_110 = (double)(longlong)iVar5;
                  pfVar12[0x36] = pfVar10[0x36] + *(float *)(iVar25 + 0x254);
                  iVar14 = (int)(fVar4 * (float)(local_118 - 4503601774854144.0));
                  local_120 = (double)(longlong)iVar14;
                  *(char *)(pfVar12 + 0x3f) = (char)iVar5;
                  local_128 = (double)CONCAT44(0x43300000,iVar18 - iVar15 ^ 0x80000000);
                  local_138 = (double)CONCAT44(0x43300000,iVar18 - iVar13 ^ 0x80000000);
                  pfVar12[0x41] = pfVar10[0x41] + *(float *)(iVar25 + 0x24c);
                  iVar5 = (int)(fVar4 * (float)(local_128 - 4503601774854144.0));
                  local_130 = (double)(longlong)iVar5;
                  pfVar12[0x42] = pfVar10[0x42] + *(float *)(iVar25 + 0x250);
                  pfVar12[0x43] = pfVar10[0x43] + *(float *)(iVar25 + 0x254);
                  iVar13 = (int)(fVar4 * (float)(local_138 - 4503601774854144.0));
                  local_140 = (double)(longlong)iVar13;
                  *(char *)(pfVar12 + 0x4c) = (char)iVar14;
                  pfVar12[0x4e] = pfVar10[0x4e] + *(float *)(iVar25 + 0x24c);
                  pfVar12[0x4f] = pfVar10[0x4f] + *(float *)(iVar25 + 0x250);
                  pfVar12[0x50] = pfVar10[0x50] + *(float *)(iVar25 + 0x254);
                  *(char *)(pfVar12 + 0x59) = (char)iVar5;
                  pfVar12[0x5b] = pfVar10[0x5b] + *(float *)(iVar25 + 0x24c);
                  pfVar12[0x5c] = pfVar10[0x5c] + *(float *)(iVar25 + 0x250);
                  pfVar1 = pfVar10 + 0x5d;
                  pfVar10 = pfVar10 + 0x68;
                  pfVar12[0x5d] = *pfVar1 + *(float *)(iVar25 + 0x254);
                  *(char *)(pfVar12 + 0x66) = (char)iVar13;
                  pfVar12 = pfVar12 + 0x68;
                  uVar26 = uVar26 - 1;
                } while (uVar26 != 0);
              }
              iVar5 = iVar18 - iVar16;
              if (iVar16 < iVar18) {
                do {
                  uVar26 = iVar18 - iVar16;
                  iVar16 = iVar16 + 1;
                  local_c8 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
                  *pfVar12 = *pfVar10 + *(float *)(iVar25 + 0x24c);
                  pfVar12[1] = pfVar10[1] + *(float *)(iVar25 + 0x250);
                  iVar14 = (int)(fVar4 * (float)(local_c8 - 4503601774854144.0));
                  local_d0 = (double)(longlong)iVar14;
                  pfVar1 = pfVar10 + 2;
                  pfVar10 = pfVar10 + 0xd;
                  pfVar12[2] = *pfVar1 + *(float *)(iVar25 + 0x254);
                  *(char *)(pfVar12 + 0xb) = (char)iVar14;
                  pfVar12 = pfVar12 + 0xd;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
              }
            }
          }
          else {
            *(int *)(iVar17 + 8) = *(int *)(iVar17 + 8) + -1;
            if (*(int *)(iVar17 + 8) < 1) {
              *(undefined4 *)(iVar17 + 4) = 1;
            }
            else {
              iVar16 = 0;
              *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + 1;
              pfVar10 = pfVar19;
              while (iVar16 < *(int *)(iVar17 + 8)) {
                iVar18 = iVar18 + 1;
                if (((*pfVar10 == 0.0) && (pfVar10[1] == 0.0)) && (pfVar10[2] == 0.0)) {
                  iVar16 = *(int *)(iVar17 + 8);
                }
                else {
                  iVar16 = iVar16 + 1;
                }
                pfVar10 = pfVar10 + 0xd;
              }
              iVar16 = 0;
              local_118 = (double)CONCAT44(0x43300000,
                                           (int)(uint)*(byte *)(iVar25 + 0x21c) / iVar18 ^
                                           0x80000000);
              fVar4 = (float)(local_118 - 4503601774854144.0);
              if (0 < iVar18) {
                pfVar10 = pfVar19;
                pfVar12 = pfVar22;
                if ((8 < iVar18) && (uVar26 = iVar18 - 1U >> 3, 0 < iVar18 + -8)) {
                  do {
                    *pfVar12 = *pfVar10 + *(float *)(iVar25 + 0x24c);
                    local_118 = (double)CONCAT44(0x43300000,iVar18 - iVar16 ^ 0x80000000);
                    local_128 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 1) ^ 0x80000000);
                    pfVar12[1] = pfVar10[1] + *(float *)(iVar25 + 0x250);
                    iVar5 = (int)(fVar4 * (float)(local_118 - 4503601774854144.0));
                    local_120 = (double)(longlong)iVar5;
                    pfVar12[2] = pfVar10[2] + *(float *)(iVar25 + 0x254);
                    iVar14 = (int)(fVar4 * (float)(local_128 - 4503601774854144.0));
                    local_130 = (double)(longlong)iVar14;
                    local_138 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 2) ^ 0x80000000);
                    *(char *)(pfVar12 + 0xb) = (char)iVar5;
                    pfVar12[0xd] = pfVar10[0xd] + *(float *)(iVar25 + 0x24c);
                    iVar5 = (int)(fVar4 * (float)(local_138 - 4503601774854144.0));
                    local_140 = (double)(longlong)iVar5;
                    local_110 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 3) ^ 0x80000000);
                    pfVar12[0xe] = pfVar10[0xe] + *(float *)(iVar25 + 0x250);
                    pfVar12[0xf] = pfVar10[0xf] + *(float *)(iVar25 + 0x254);
                    iVar13 = (int)(fVar4 * (float)(local_110 - 4503601774854144.0));
                    local_108 = (double)(longlong)iVar13;
                    *(char *)(pfVar12 + 0x18) = (char)iVar14;
                    pfVar12[0x1a] = pfVar10[0x1a] + *(float *)(iVar25 + 0x24c);
                    pfVar12[0x1b] = pfVar10[0x1b] + *(float *)(iVar25 + 0x250);
                    pfVar12[0x1c] = pfVar10[0x1c] + *(float *)(iVar25 + 0x254);
                    *(char *)(pfVar12 + 0x25) = (char)iVar5;
                    pfVar12[0x27] = pfVar10[0x27] + *(float *)(iVar25 + 0x24c);
                    pfVar12[0x28] = pfVar10[0x28] + *(float *)(iVar25 + 0x250);
                    pfVar12[0x29] = pfVar10[0x29] + *(float *)(iVar25 + 0x254);
                    *(char *)(pfVar12 + 0x32) = (char)iVar13;
                    local_100 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 4) ^ 0x80000000);
                    iVar15 = iVar16 + 6;
                    pfVar12[0x34] = pfVar10[0x34] + *(float *)(iVar25 + 0x24c);
                    iVar13 = iVar16 + 7;
                    local_f0 = (double)CONCAT44(0x43300000,iVar18 - (iVar16 + 5) ^ 0x80000000);
                    iVar16 = iVar16 + 8;
                    pfVar12[0x35] = pfVar10[0x35] + *(float *)(iVar25 + 0x250);
                    iVar5 = (int)(fVar4 * (float)(local_100 - 4503601774854144.0));
                    local_f8 = (double)(longlong)iVar5;
                    pfVar12[0x36] = pfVar10[0x36] + *(float *)(iVar25 + 0x254);
                    iVar14 = (int)(fVar4 * (float)(local_f0 - 4503601774854144.0));
                    local_e8 = (double)(longlong)iVar14;
                    *(char *)(pfVar12 + 0x3f) = (char)iVar5;
                    local_e0 = (double)CONCAT44(0x43300000,iVar18 - iVar15 ^ 0x80000000);
                    local_d0 = (double)CONCAT44(0x43300000,iVar18 - iVar13 ^ 0x80000000);
                    pfVar12[0x41] = pfVar10[0x41] + *(float *)(iVar25 + 0x24c);
                    iVar5 = (int)(fVar4 * (float)(local_e0 - 4503601774854144.0));
                    local_d8 = (double)(longlong)iVar5;
                    pfVar12[0x42] = pfVar10[0x42] + *(float *)(iVar25 + 0x250);
                    pfVar12[0x43] = pfVar10[0x43] + *(float *)(iVar25 + 0x254);
                    iVar13 = (int)(fVar4 * (float)(local_d0 - 4503601774854144.0));
                    local_c8 = (double)(longlong)iVar13;
                    *(char *)(pfVar12 + 0x4c) = (char)iVar14;
                    pfVar12[0x4e] = pfVar10[0x4e] + *(float *)(iVar25 + 0x24c);
                    pfVar12[0x4f] = pfVar10[0x4f] + *(float *)(iVar25 + 0x250);
                    pfVar12[0x50] = pfVar10[0x50] + *(float *)(iVar25 + 0x254);
                    *(char *)(pfVar12 + 0x59) = (char)iVar5;
                    pfVar12[0x5b] = pfVar10[0x5b] + *(float *)(iVar25 + 0x24c);
                    pfVar12[0x5c] = pfVar10[0x5c] + *(float *)(iVar25 + 0x250);
                    pfVar1 = pfVar10 + 0x5d;
                    pfVar10 = pfVar10 + 0x68;
                    pfVar12[0x5d] = *pfVar1 + *(float *)(iVar25 + 0x254);
                    *(char *)(pfVar12 + 0x66) = (char)iVar13;
                    pfVar12 = pfVar12 + 0x68;
                    uVar26 = uVar26 - 1;
                  } while (uVar26 != 0);
                }
                iVar5 = iVar18 - iVar16;
                if (iVar16 < iVar18) {
                  do {
                    uVar26 = iVar18 - iVar16;
                    iVar16 = iVar16 + 1;
                    local_c8 = (double)CONCAT44(0x43300000,uVar26 ^ 0x80000000);
                    *pfVar12 = *pfVar10 + *(float *)(iVar25 + 0x24c);
                    pfVar12[1] = pfVar10[1] + *(float *)(iVar25 + 0x250);
                    iVar14 = (int)(fVar4 * (float)(local_c8 - 4503601774854144.0));
                    local_d0 = (double)(longlong)iVar14;
                    pfVar1 = pfVar10 + 2;
                    pfVar10 = pfVar10 + 0xd;
                    pfVar12[2] = *pfVar1 + *(float *)(iVar25 + 0x254);
                    *(char *)(pfVar12 + 0xb) = (char)iVar14;
                    pfVar12 = pfVar12 + 0xd;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                }
              }
            }
          }
          if (*(int *)(iVar17 + 4) == 0) {
            if (unaff_r28 == 0.0) {
              pfVar19[10] = 0.0;
            }
            else {
              if ((pfVar19[9] == 0.0) && ((int)pfVar19[10] < (int)unaff_r28)) {
                pfVar19[10] = (float)((int)pfVar19[10] + 1);
                if ((pfVar19[10] == unaff_r28) && (*(int *)(iVar23 + 0x60) != 0)) {
                  pfVar19[10] = 0.0;
                }
                if ((int)pfVar19[10] < (int)unaff_r28) {
                  iVar16 = FUN_800a10a8(unaff_r27,pfVar19[10],unaff_r28);
                  pfVar19[9] = (float)(iVar16 + -1);
                }
              }
              else if (pfVar19[10] != unaff_r28) {
                pfVar19[9] = (float)((int)pfVar19[9] + -1);
              }
              if ((pfVar19[10] == unaff_r28) && (0 < (int)pfVar19[10])) {
                pfVar19[10] = (float)((int)unaff_r28 + -1);
              }
            }
            pfVar10 = pfVar22;
            for (iVar16 = 0; iVar16 < iVar18; iVar16 = iVar16 + 1) {
              pfVar10[10] = pfVar19[10];
              pfVar10[0xc] = pfVar19[0xc];
              fVar4 = pfVar19[4];
              pfVar10[3] = pfVar19[3];
              pfVar10[4] = fVar4;
              pfVar10[5] = pfVar19[5];
              fVar4 = pfVar19[7];
              pfVar10[6] = pfVar19[6];
              pfVar10[7] = fVar4;
              pfVar10[8] = pfVar19[8];
              if (*(int *)(unaff_r30 + 0x1d8) == 0) {
                iVar5 = 1;
              }
              else {
                iVar5 = *(int *)(*(int *)(unaff_r30 + 0x1d8) + 0x1a0);
              }
              if (iVar5 == 0) {
                *(undefined4 *)(iVar25 + 600) = *(undefined4 *)(iVar17 + 0x1c);
                dVar30 = (double)FUN_8009e4f8(*(undefined1 *)(iVar17 + 0x48));
                *(float *)(iVar25 + 0x1c) = (float)dVar30;
                FUN_800a432c(iVar25,unaff_r30,pfVar10);
              }
              pfVar19 = pfVar19 + 0xd;
              pfVar10 = pfVar10 + 0xd;
            }
          }
          iVar16 = *(int *)(iVar17 + 0xc) + (*(ushort *)(iVar25 + 0x234) - 1);
          if (iVar16 <= *(int *)(iVar17 + 0x14) + *(int *)(iVar17 + 0x10)) {
            local_c8 = (double)CONCAT44(0x43300000,*(int *)(iVar17 + 0x10) + 1U ^ 0x80000000);
            local_d0 = (double)CONCAT44(0x43300000,iVar16 - *(int *)(iVar17 + 0x14) ^ 0x80000000);
            iVar16 = (int)((255.0 / (float)(local_c8 - 4503601774854144.0)) *
                          (float)(local_d0 - 4503601774854144.0));
            local_d8 = (double)(longlong)iVar16;
            *(char *)(iVar17 + 0x48) = (char)iVar16;
          }
        }
        else {
          iVar24 = iVar24 + 1;
        }
        if (*(short *)(iVar25 + 0x206) <= iVar24) {
          *(undefined1 *)(param_1 + 0x19) = 2;
        }
        iVar17 = iVar17 + 0x4c;
        iVar20 = iVar20 + 1;
      } while( true );
    }
    if (bVar2 != 0xff) {
      return;
    }
  }
  iVar23 = *(int *)(iVar25 + 0x264);
  iVar17 = *(int *)(iVar25 + 0x260);
  if (*(int *)(iVar25 + 0x268) != 0) {
    memFreeField();
  }
  if ((iVar17 != 0) && (memFreeField(iVar17), iVar23 != 0)) {
    memFreeField(iVar23);
  }
  *(undefined4 *)(iVar25 + 0x268) = 0;
  *(undefined4 *)(iVar25 + 0x264) = 0;
  *(undefined4 *)(iVar25 + 0x260) = 0;
  *(undefined4 *)(iVar25 + 0x25c) = 0;
  FUN_8009e630(param_1);
  return;
}

/* 800a619c FUN_800a619c - 224 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800a619c(int param_1)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  ushort uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 uVar9;
  int iVar7;
  int iVar8;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  float *pfVar19;
  int unaff_r23;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  double dVar27;
  float local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  float local_184;
  undefined1 auStack_180 [28];
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [64];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;

  iVar23 = 0;
  local_198 = 0.0;
  local_194 = 0.0;
  local_190 = 0.0;
  iVar25 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 8);
  iVar22 = *(int *)(*(int *)(iVar25 + 0x1c8) + 0x10);
  piVar24 = *(int **)(iVar25 + 0x260);
  if ((*(byte *)(iVar10 + 0x18) & 0x40) == 0) {
    unaff_r23 = *(int *)(iVar10 + 0x24);
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 6) {
    uVar5 = *(undefined4 *)(unaff_r23 + 0x250);
    *(undefined4 *)(iVar25 + 0x24c) = *(undefined4 *)(unaff_r23 + 0x24c);
    *(undefined4 *)(iVar25 + 0x250) = uVar5;
    *(undefined4 *)(iVar25 + 0x254) = *(undefined4 *)(unaff_r23 + 0x254);
    uVar5 = *(undefined4 *)(unaff_r23 + 0x210);
    *(undefined4 *)(iVar25 + 0x20c) = *(undefined4 *)(unaff_r23 + 0x20c);
    *(undefined4 *)(iVar25 + 0x210) = uVar5;
    *(undefined4 *)(iVar25 + 0x214) = *(undefined4 *)(unaff_r23 + 0x214);
    matrix_unit(auStack_158);
    FUN_80292080(auStack_158,*(undefined4 *)(iVar25 + 0x20c),*(undefined4 *)(iVar25 + 0x210),
                 *(undefined4 *)(iVar25 + 0x214));
    iVar10 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar10 = 1;
    }
    if (-1 < -iVar10) {
      local_198 = *(float *)(iVar25 + 0x24c);
      local_194 = *(float *)(iVar25 + 0x250);
      local_190 = *(float *)(iVar25 + 0x254);
      uVar9 = FUN_8015fad4(&local_198);
      *(undefined1 *)(iVar25 + 0x1ec) = uVar9;
      *(float *)(iVar25 + 600) = local_194;
    }
    local_188 = 0;
    local_18c = 0;
    iVar10 = FUN_801e1a2c(1,(*(ushort *)(iVar25 + 0x234) + 1) * (int)*(short *)(iVar25 + 0x206) *
                            0x14);
    fVar6 = *(float *)(iVar22 + 0x4c);
    fVar3 = *(float *)(iVar22 + 0x50);
    piVar21 = piVar24;
    for (iVar18 = 0; iVar18 < *(short *)(iVar25 + 0x206); iVar18 = iVar18 + 1) {
      *piVar21 = iVar10;
      uVar4 = *(ushort *)(iVar25 + 0x234);
      piVar21[1] = 0;
      piVar21[2] = (uint)*(ushort *)(iVar25 + 0x234);
      iVar10 = iVar10 + (uVar4 + 1) * 0x14;
      uVar16 = rand_();
      local_b8 = (double)CONCAT44(0x43300000,uVar16 ^ 0x80000000);
      local_c0 = (double)CONCAT44(0x43300000,(int)(short)*(undefined4 *)(iVar22 + 0x5c) ^ 0x80000000
                                 );
      iVar7 = (int)((float)(local_c0 - 4503601774854144.0) *
                   (float)(local_b8 - 4503601774854144.0) * 3.0517578e-05);
      local_c8 = (double)(longlong)iVar7;
      piVar21[3] = (int)(short)*(undefined4 *)(iVar22 + 0x58) + (int)(short)iVar7;
      if (piVar21[3] < 0) {
        piVar21[3] = 0;
      }
      piVar21[4] = 0;
      uVar16 = rand_();
      local_b8 = (double)CONCAT44(0x43300000,uVar16 ^ 0x80000000);
      iVar7 = (int)((float)piVar24[0xb] * (float)(local_b8 - 4503601774854144.0) * 3.0517578e-05 *
                   182.04445);
      local_c0 = (double)(longlong)iVar7;
      uVar16 = rand_();
      local_c8 = (double)CONCAT44(0x43300000,uVar16 ^ 0x80000000);
      iVar8 = (int)((float)(local_c8 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445);
      local_d0 = (double)(longlong)iVar8;
      uVar16 = rand_();
      local_d8 = (double)CONCAT44(0x43300000,uVar16 ^ 0x80000000);
      local_184 = fVar3 * (float)(local_d8 - 4503601774854144.0) * 3.0517578e-05 + fVar6;
      FUN_80292478(auStack_118,auStack_158);
      FUN_80292080(auStack_118,iVar7,0,iVar8);
      matrix_transform_point(auStack_118,&local_18c,piVar21 + 7);
      piVar21[10] = 0;
      piVar21 = piVar21 + 0x10;
    }
    *(short *)(unaff_r23 + 0x232) = *(short *)(unaff_r23 + 0x232) + 1;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  else {
    if (5 < bVar2) {
      if (bVar2 != 0xff) {
        if (bVar2 != 0xff) {
          if (bVar2 < 0xfe) {
            FUN_800a6ed0();
            return;
          }
          return;
        }
code_r0x800a6ed0:
        if (*(char *)(iVar10 + 0x19) == '\x01') {
          *(undefined1 *)(param_1 + 0x19) = 2;
          return;
        }
        return;
      }
LAB_800a6e74:
      if (*(int *)(iVar25 + 0x25c) != 0) {
        memFreeField();
      }
      if (piVar24 != (int *)0x0) {
        if (*piVar24 != 0) {
          memFreeField();
          *piVar24 = 0;
        }
        if (piVar24 != (int *)0x0) {
          memFreeField(piVar24);
        }
      }
      *(undefined4 *)(iVar25 + 0x264) = 0;
      *(undefined4 *)(iVar25 + 0x260) = 0;
      *(undefined4 *)(iVar25 + 0x25c) = 0;
      FUN_8009e630(param_1);
      return;
    }
    if (bVar2 == 2) {
      FUN_8009e804(*(undefined4 *)(unaff_r23 + 0x264),*(undefined2 *)(iVar25 + 0x238));
      goto LAB_800a6e74;
    }
    if (1 < bVar2) goto code_r0x800a6ed0;
    if (bVar2 == 0) {
      *(undefined1 *)(param_1 + 0x1b) = 0xfb;
      piVar21 = (int *)FUN_801e1a2c(1,(*(ushort *)(iVar25 + 0x234) + 1) * 0x14 + 0x20);
      *piVar21 = (int)(piVar21 + 4);
      piVar20 = piVar21 + 8;
      *(int **)*piVar21 = piVar20;
      uVar4 = *(ushort *)(iVar25 + 0x234);
      *(int **)(*piVar21 + 4) = piVar20 + (uVar4 + 1) * 3;
      *(int **)(*piVar21 + 8) = piVar20 + (uVar4 + 1) * 3 + (*(ushort *)(iVar25 + 0x234) + 1) * 2;
      if ((*(int *)(iVar22 + 0x7c) == 2) || (*(int *)(iVar22 + 0x7c) == 3)) {
        *(undefined1 *)(iVar25 + 0x21c) = 0xff;
      }
      else {
        *(undefined1 *)(iVar25 + 0x21c) = 0x80;
      }
      *(int **)(iVar25 + 0x25c) = piVar21;
      uVar16 = 100;
      if (*(uint *)(iVar22 + 0x6c) < 0x65) {
        uVar16 = *(uint *)(iVar22 + 0x6c);
      }
      local_d8 = (double)CONCAT44(0x43300000,100 - uVar16 ^ 0x80000000);
      piVar24[0xb] = (int)((float)(local_d8 - 4503601774854144.0) * 1.8);
      uVar16 = *(uint *)(iVar22 + 0x60);
      local_d0 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar25 + 0x234));
      *(char *)((int)piVar24 + 0x31) = (char)uVar16;
      uVar26 = *(uint *)(iVar22 + 100);
      local_c8 = (double)CONCAT44(0x43300000,uVar16 & 0xff);
      fVar6 = 1.0 / (float)(local_d0 - 4503599627370496.0);
      *(char *)((int)piVar24 + 0x32) = (char)uVar26;
      local_c0 = (double)CONCAT44(0x43300000,uVar26 & 0xff);
      local_b8 = (double)CONCAT44(0x43300000,*(uint *)(iVar22 + 0x68) & 0xff);
      *(char *)((int)piVar24 + 0x33) = (char)*(uint *)(iVar22 + 0x68);
      piVar24[0xd] = (int)((float)(local_c8 - 4503599627370496.0) * fVar6);
      piVar24[0xe] = (int)((float)(local_c0 - 4503599627370496.0) * fVar6);
      piVar24[0xf] = (int)((float)(local_b8 - 4503599627370496.0) * fVar6);
      piVar21[2] = 0x62;
      *(undefined1 *)(param_1 + 0x19) = 6;
      piVar24 = *(int **)(*(int *)(iVar25 + 0x1c8) + 0x10);
      if (*piVar24 < 4) {
        iVar10 = 0;
      }
      else {
        iVar10 = piVar24[4];
      }
      if (iVar10 == 0) {
        uVar5 = 0xc2c80000;
      }
      else {
        uVar5 = 0xc3960000;
      }
      *(undefined4 *)(param_1 + 0x20) = uVar5;
      return;
    }
  }
  FUN_801cad14(auStack_180);
  local_15c = *(undefined4 *)(iVar25 + 0x2c);
  iVar10 = *(int *)(iVar22 + 0x7c);
  if (iVar10 == 2) {
    local_164 = 8;
    local_160 = 6;
    goto LAB_800a6764;
  }
  if (iVar10 < 2) {
    if (iVar10 == 0) {
      local_164 = 10;
      local_160 = 10;
      goto LAB_800a6764;
    }
    if (-1 < iVar10) {
      local_164 = 8;
      local_160 = 6;
      goto LAB_800a6764;
    }
  }
  else if (iVar10 < 4) {
    local_164 = 0xb;
    local_160 = 7;
    goto LAB_800a6764;
  }
  local_164 = 10;
  local_160 = 10;
LAB_800a6764:
  draw_state_push(auStack_180);
  piVar21 = *(int **)(iVar25 + 0x25c);
  if (*(int *)(iVar22 + 0x44) < 0) {
    uVar5 = *(undefined4 *)(unaff_r23 + 0x250);
    *(undefined4 *)(iVar25 + 0x24c) = *(undefined4 *)(unaff_r23 + 0x24c);
    *(undefined4 *)(iVar25 + 0x250) = uVar5;
    *(undefined4 *)(iVar25 + 0x254) = *(undefined4 *)(unaff_r23 + 0x254);
    uVar5 = *(undefined4 *)(unaff_r23 + 0x210);
    *(undefined4 *)(iVar25 + 0x20c) = *(undefined4 *)(unaff_r23 + 0x20c);
    *(undefined4 *)(iVar25 + 0x210) = uVar5;
    *(undefined4 *)(iVar25 + 0x214) = *(undefined4 *)(unaff_r23 + 0x214);
  }
  iVar10 = 0;
  piVar20 = piVar24;
  do {
    if (*(short *)(iVar25 + 0x206) <= iVar10) {
      draw_state_pop(0);
      return;
    }
    iVar18 = 0;
    pfVar19 = (float *)*piVar20;
    if (piVar20[1] == 0) {
      if (piVar20[4] < piVar20[3]) {
        piVar20[4] = piVar20[4] + 1;
        uVar16 = piVar20[2] - 1;
        pfVar12 = pfVar19 + uVar16 * 5;
        if (0 < (int)uVar16) {
          uVar26 = uVar16 >> 2;
          uVar17 = uVar16;
          if (uVar26 != 0) {
            do {
              pfVar13 = pfVar19 + (uVar17 - 1) * 5;
              fVar6 = pfVar13[1];
              iVar7 = uVar17 - 3;
              *pfVar12 = *pfVar13;
              pfVar12[1] = fVar6;
              pfVar14 = pfVar19 + (uVar17 - 2) * 5;
              iVar8 = uVar17 - 4;
              pfVar12[2] = pfVar13[2];
              uVar17 = uVar17 - 4;
              fVar6 = pfVar14[1];
              pfVar12[-5] = *pfVar14;
              pfVar12[-4] = fVar6;
              pfVar13 = pfVar19 + iVar7 * 5;
              pfVar12[-3] = pfVar14[2];
              fVar6 = pfVar13[1];
              pfVar12[-10] = *pfVar13;
              pfVar12[-9] = fVar6;
              pfVar14 = pfVar19 + iVar8 * 5;
              pfVar12[-8] = pfVar13[2];
              fVar6 = pfVar14[1];
              pfVar12[-0xf] = *pfVar14;
              pfVar12[-0xe] = fVar6;
              pfVar12[-0xd] = pfVar14[2];
              pfVar12 = pfVar12 + -0x14;
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
            uVar16 = uVar16 & 3;
            if (uVar16 == 0) goto LAB_800a6b40;
          }
          do {
            iVar7 = uVar17 - 1;
            uVar17 = uVar17 - 1;
            pfVar13 = pfVar19 + iVar7 * 5;
            fVar6 = pfVar13[1];
            *pfVar12 = *pfVar13;
            pfVar12[1] = fVar6;
            pfVar12[2] = pfVar13[2];
            pfVar12 = pfVar12 + -5;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
LAB_800a6b40:
        dVar27 = (double)FUN_800a0adc(0,piVar20[4],piVar20[3],0x30101);
        iVar7 = 0;
        local_198 = (float)((double)(float)piVar20[7] * dVar27);
        local_190 = (float)((double)(float)piVar20[9] * dVar27);
        local_194 = (float)((double)(float)piVar20[10] * dVar27 +
                           (double)(float)((double)(float)piVar20[8] * dVar27));
        if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
          iVar7 = 1;
        }
        if ((-1 < -iVar7) && (*(char *)(iVar25 + 0x1ec) != -1)) {
          if ((*(float *)(iVar25 + 0x250) + local_194 + pfVar19[1] < *(float *)(iVar25 + 600)) &&
             (*(int *)(iVar22 + 0x80) == 0)) {
            fVar6 = ((pfVar19[1] + *(float *)(iVar25 + 0x250)) - *(float *)(iVar25 + 600)) /
                    ABS(local_194);
            local_198 = local_198 * fVar6;
            local_194 = local_194 * fVar6;
            local_190 = local_190 * fVar6;
            piVar20[8] = (int)((float)piVar20[8] * -1.0);
            piVar20[10] = (int)((float)piVar20[10] * -1.0);
          }
        }
        iVar7 = 0;
        piVar20[10] = (int)((float)piVar20[10] - *(float *)(iVar22 + 0x70));
        *pfVar19 = *pfVar19 + local_198;
        pfVar19[1] = pfVar19[1] + local_194;
        pfVar19[2] = pfVar19[2] + local_190;
        pfVar12 = pfVar19;
        while (iVar7 < piVar20[2]) {
          iVar18 = iVar18 + 1;
          if (((*pfVar12 == 0.0) && (pfVar12[1] == 0.0)) && (pfVar12[2] == 0.0)) {
            iVar7 = piVar20[2];
          }
          else {
            iVar7 = iVar7 + 1;
          }
          pfVar12 = pfVar12 + 5;
        }
        if (1 < iVar18) {
          iVar8 = 0;
          pfVar12 = *(float **)*piVar21;
          piVar11 = (int *)((undefined4 *)*piVar21)[1];
          iVar7 = iVar18;
          if (0 < iVar18) {
            do {
              *pfVar12 = *pfVar19 + *(float *)(iVar25 + 0x24c);
              pfVar12[1] = pfVar19[1] + *(float *)(iVar25 + 0x250);
              pfVar12[2] = pfVar19[2] + *(float *)(iVar25 + 0x254);
              if (iVar8 == iVar18 + -1) {
                if ((*(int *)(iVar22 + 0x7c) == 2) || (*(int *)(iVar22 + 0x7c) == 1)) {
                  *piVar11 = piVar24[0xc];
                }
                else {
                  *piVar11 = 0;
                }
                *(undefined1 *)piVar11 = 0;
              }
              else {
                *(undefined1 *)piVar11 = *(undefined1 *)(iVar25 + 0x21c);
                *(undefined1 *)((int)piVar11 + 1) = *(undefined1 *)((int)piVar24 + 0x31);
                *(undefined1 *)((int)piVar11 + 2) = *(undefined1 *)((int)piVar24 + 0x32);
                *(undefined1 *)((int)piVar11 + 3) = *(undefined1 *)((int)piVar24 + 0x33);
              }
              pfVar12 = pfVar12 + 3;
              piVar11 = piVar11 + 1;
              pfVar19 = pfVar19 + 5;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
      }
      else {
        piVar20[2] = piVar20[2] + -1;
        iVar7 = piVar20[2];
        if (iVar7 < 2) {
          piVar20[1] = 1;
        }
        else {
          iVar8 = 0;
          while (iVar8 < iVar7) {
            iVar18 = iVar18 + 1;
            pfVar12 = pfVar19 + iVar8 * 5;
            if (((*pfVar12 == 0.0) && (pfVar12[1] == 0.0)) && (pfVar12[2] == 0.0)) {
              iVar8 = iVar7;
            }
            else {
              iVar8 = iVar8 + 1;
            }
          }
          if (1 < iVar18) {
            iVar8 = 0;
            pfVar12 = *(float **)*piVar21;
            puVar15 = (undefined4 *)((undefined4 *)*piVar21)[1];
            iVar7 = iVar18;
            if (0 < iVar18) {
              do {
                *pfVar12 = *pfVar19 + *(float *)(iVar25 + 0x24c);
                pfVar12[1] = pfVar19[1] + *(float *)(iVar25 + 0x250);
                pfVar12[2] = pfVar19[2] + *(float *)(iVar25 + 0x254);
                if (iVar8 == iVar18 + -1) {
                  if ((*(int *)(iVar22 + 0x7c) == 2) || (*(int *)(iVar22 + 0x7c) == 1)) {
                    local_b8 = (double)CONCAT44(0x43300000,piVar20[2] ^ 0x80000000);
                    iVar1 = (int)((float)piVar24[0xd] * (float)(local_b8 - 4503601774854144.0));
                    local_c0 = (double)(longlong)iVar1;
                    *(char *)((int)puVar15 + 1) = (char)iVar1;
                    local_c8 = (double)CONCAT44(0x43300000,piVar20[2] ^ 0x80000000);
                    iVar1 = (int)((float)piVar24[0xe] * (float)(local_c8 - 4503601774854144.0));
                    local_d0 = (double)(longlong)iVar1;
                    *(char *)((int)puVar15 + 2) = (char)iVar1;
                    local_d8 = (double)CONCAT44(0x43300000,piVar20[2] ^ 0x80000000);
                    iVar1 = (int)((float)piVar24[0xf] * (float)(local_d8 - 4503601774854144.0));
                    local_b0 = (double)(longlong)iVar1;
                    *(char *)((int)puVar15 + 3) = (char)iVar1;
                  }
                  else {
                    *puVar15 = 0;
                  }
                  *(undefined1 *)puVar15 = 0;
                }
                else {
                  *(undefined1 *)puVar15 = *(undefined1 *)(iVar25 + 0x21c);
                  local_b0 = (double)CONCAT44(0x43300000,piVar20[2] ^ 0x80000000);
                  iVar1 = (int)((float)piVar24[0xd] * (float)(local_b0 - 4503601774854144.0));
                  local_b8 = (double)(longlong)iVar1;
                  *(char *)((int)puVar15 + 1) = (char)iVar1;
                  local_c0 = (double)CONCAT44(0x43300000,piVar20[2] ^ 0x80000000);
                  iVar1 = (int)((float)piVar24[0xe] * (float)(local_c0 - 4503601774854144.0));
                  local_c8 = (double)(longlong)iVar1;
                  *(char *)((int)puVar15 + 2) = (char)iVar1;
                  local_d0 = (double)CONCAT44(0x43300000,piVar20[2] ^ 0x80000000);
                  iVar1 = (int)((float)piVar24[0xf] * (float)(local_d0 - 4503601774854144.0));
                  local_d8 = (double)(longlong)iVar1;
                  *(char *)((int)puVar15 + 3) = (char)iVar1;
                }
                pfVar12 = pfVar12 + 3;
                puVar15 = puVar15 + 1;
                pfVar19 = pfVar19 + 5;
                iVar8 = iVar8 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      *(int *)(*piVar21 + 0xc) = iVar18;
      piVar21[1] = iVar18;
      piVar21[3] = 0;
      if (1 < iVar18) {
        if (*(int *)(unaff_r23 + 0x1d8) == 0) {
          iVar18 = 1;
        }
        else {
          iVar18 = *(int *)(*(int *)(unaff_r23 + 0x1d8) + 0x1a0);
        }
        if (iVar18 == 0) {
          FUN_801cdc68(*piVar21,piVar21[1],piVar21[2],0x85000);
        }
      }
    }
    else {
      iVar23 = iVar23 + 1;
    }
    if (*(short *)(iVar25 + 0x206) <= iVar23) {
      *(short *)(unaff_r23 + 0x232) = *(short *)(unaff_r23 + 0x232) + -1;
      if (*(short *)(unaff_r23 + 0x232) == -1) {
        *(undefined2 *)(unaff_r23 + 0x232) = 0;
      }
      if (*piVar24 != 0) {
        memFreeField();
        *piVar24 = 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    piVar20 = piVar20 + 0x10;
    iVar10 = iVar10 + 1;
  } while( true );
}

/* 800a627c thunk_FUN_800a6ed0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800a6ed0(undefined4 param_1,int param_2)

{
  int unaff_r28;

  if (*(char *)(param_2 + 0x19) == '\x01') {
    *(undefined1 *)(unaff_r28 + 0x19) = 2;
  }
  return;
}

/* 800a6ed0 FUN_800a6ed0 - 96 bytes, called from 2 places: FUN_800a619c */
void FUN_800a6ed0(undefined4 param_1,int param_2)

{
  int unaff_r28;

  if (*(char *)(param_2 + 0x19) == '\x01') {
    *(undefined1 *)(unaff_r28 + 0x19) = 2;
  }
  return;
}

/* 800a6f30 FUN_800a6f30 - 2352 bytes, called from 1 place: FUN_800a816c
 *   Uses: matrix_unit, matrix_transform_point.
 */
void FUN_800a6f30(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double dVar12;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 auStack_c8 [12];
  int local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 auStack_80 [64];
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;

  local_8c = 0.0;
  local_84 = 0.0;
  local_88 = 0.0;
  iVar8 = *(int *)(*param_2 + 0x24);
  local_b0 = 0;
  dVar12 = (double)*(float *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0x90);
  local_ac = 0;
  local_a8 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  if (dVar12 < 0.0) {
    dVar12 = (double)(float)(dVar12 * -1.0);
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar8 + 0x24c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar8 + 0x250);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar8 + 0x254);
  uVar11 = *(undefined4 *)(iVar8 + 0x20c);
  uVar10 = *(undefined4 *)(iVar8 + 0x210);
  uVar9 = *(undefined4 *)(iVar8 + 0x214);
  local_98 = DAT_803119e0;
  local_94 = DAT_803119e4;
  local_90 = DAT_803119e8;
  FUN_800a10e8(-dVar12,param_1 + 0x38,&local_98);
  bVar1 = false;
  local_a4 = local_98 - *(float *)(iVar8 + 0x24c);
  local_a0 = local_94 - *(float *)(iVar8 + 0x250);
  local_9c = local_90 - *(float *)(iVar8 + 0x254);
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*param_2 + 0x24) + 0x1c8) + 0x10) + 0x48);
  if ((iVar2 == 0) || ((iVar2 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar1 = true;
  }
  if ((bVar1) && (*(int *)(param_1 + 0xe8) != 0)) {
    local_d4 = 0.0;
    local_d0 = 0.0;
    local_cc = 0.0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_ec = 0x3f800000;
    local_e8 = 0x3f800000;
    local_e4 = 0x3f800000;
    FUN_801e78c8((double)*(float *)(param_1 + 0x18c),*(int *)(param_1 + 0xe8),&local_d4,&local_e0,
                 &local_ec);
    local_8c = local_d4;
    local_88 = local_d0;
    local_84 = local_cc;
    local_b4 = local_d8;
    local_b0 = local_ec;
    local_ac = local_e8;
    local_a8 = local_e4;
  }
  uVar3 = param_2[5];
  iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  uVar5 = *(uint *)(iVar2 + 0x70);
  uVar4 = *(uint *)(iVar2 + 0x74);
  if ((uVar3 < uVar5) || ((uVar4 <= uVar3 && (uVar4 != 0)))) {
    if ((uVar5 <= uVar3) && ((uVar4 <= uVar3 && (uVar4 != 0)))) {
      iStack_3c = (uVar4 - uVar5) + 1;
      local_30 = 0x43300000;
      local_38 = 0x43300000;
      local_8c = *(float *)(iVar2 + 0x94) *
                 (float)((double)CONCAT44(0x43300000,iStack_3c) - 4503599627370496.0) + local_8c;
      local_40 = 0x43300000;
      iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
      local_88 = *(float *)(iVar2 + 0x98) *
                 (float)((double)CONCAT44(0x43300000,iStack_3c) - 4503599627370496.0) + local_88;
      local_84 = *(float *)(iVar2 + 0x9c) *
                 (float)((double)CONCAT44(0x43300000,iStack_3c) - 4503599627370496.0) + local_84;
      iStack_34 = iStack_3c;
      iStack_2c = iStack_3c;
    }
  }
  else {
    iStack_3c = (uVar3 - uVar5) + 1;
    local_40 = 0x43300000;
    local_38 = 0x43300000;
    local_30 = 0x43300000;
    local_8c = *(float *)(iVar2 + 0x94) *
               (float)((double)CONCAT44(0x43300000,iStack_3c) - 4503599627370496.0) + local_8c;
    iStack_34 = (param_2[5] - uVar5) + 1;
    iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
    local_88 = *(float *)(iVar2 + 0x98) *
               (float)((double)CONCAT44(0x43300000,iStack_34) - 4503599627370496.0) + local_88;
    local_84 = *(float *)(iVar2 + 0x9c) *
               (float)((double)CONCAT44(0x43300000,iStack_34) - 4503599627370496.0) + local_84;
    iStack_2c = iStack_34;
  }
  iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  if ((*(uint *)(iVar2 + 0x78) <= (uint)param_2[5]) &&
     ((uint)param_2[5] < *(uint *)(iVar2 + 0x78) + *(int *)(iVar2 + 0x7c) + 1)) {
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + *(float *)(iVar2 + 0xac);
    *(float *)(param_1 + 0x54) =
         *(float *)(param_1 + 0x54) + *(float *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0xb0);
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 0x58) + *(float *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0xb4);
  }
  if (*(float *)(param_1 + 0x50) < 0.0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(float *)(param_1 + 0x54) < 0.0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(float *)(param_1 + 0x58) < 0.0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  if ((*(uint *)(iVar2 + 0x80) <= (uint)param_2[5]) &&
     ((uint)param_2[5] < *(uint *)(iVar2 + 0x80) + *(int *)(iVar2 + 0x84) + 1)) {
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + *(float *)(iVar2 + 0xb8);
    *(float *)(param_1 + 0x54) =
         *(float *)(param_1 + 0x54) + *(float *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0xbc);
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 0x58) + *(float *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0xc0);
  }
  if (*(float *)(param_1 + 0x50) < 0.0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(float *)(param_1 + 0x54) < 0.0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(float *)(param_1 + 0x58) < 0.0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  uVar3 = param_2[5];
  iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  uVar4 = *(uint *)(iVar2 + 0x60);
  iVar2 = *(int *)(iVar2 + 100) + 1;
  if ((uVar3 < uVar4) || (uVar4 + iVar2 <= uVar3)) {
    if (uVar3 < uVar4) {
      *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  else {
    iStack_34 = (uVar3 - uVar4) + 1;
    local_30 = 0x43300000;
    local_38 = 0x43300000;
    *(float *)(param_1 + 0x1c) =
         (1.0 / (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0)) *
         (float)((double)CONCAT44(0x43300000,iStack_34) - 4503599627370496.0) + -1.0;
    iStack_2c = iVar2;
  }
  iVar2 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  uVar3 = *(uint *)(iVar2 + 0x6c);
  iVar2 = *(int *)(iVar2 + 0x68) + 1;
  if ((uVar3 != 0) && (uVar3 < (uint)param_2[5])) {
    iStack_34 = param_2[5] - uVar3;
    local_30 = 0x43300000;
    local_38 = 0x43300000;
    *(float *)(param_1 + 0x1c) =
         (-1.0 / (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0)) *
         (float)((double)CONCAT44(0x43300000,iStack_34) - 4503599627370496.0);
    iStack_2c = iVar2;
  }
  if (*(float *)(param_1 + 0x1c) < -1.0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    if ((param_2[6] == 0) && (param_2[7] < param_2[3])) {
      param_2[7] = param_2[7] + 1;
      if ((param_2[7] == param_2[3]) && (param_2[1] == 1)) {
        param_2[7] = 0;
      }
      if (param_2[7] < param_2[3]) {
        iVar2 = FUN_800a10a8(param_2[4]);
        param_2[6] = iVar2 + -1;
      }
    }
    else if (param_2[7] != param_2[3]) {
      param_2[6] = param_2[6] + -1;
    }
    if ((param_2[7] == param_2[3]) && (0 < param_2[7])) {
      param_2[7] = param_2[3] + -1;
    }
  }
  bVar1 = false;
  iVar6 = *(int *)(*(int *)(*(int *)(*param_2 + 0x24) + 0x1c8) + 0x10);
  iVar2 = *(int *)(iVar6 + 0x48);
  if ((iVar2 == 0) || ((iVar2 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar1 = true;
  }
  if ((bVar1) || (iVar6 = *(int *)(iVar6 + 0x54), iVar6 == 1)) {
    uVar4 = param_2[5];
    iVar6 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
    uVar3 = *(uint *)(iVar6 + 0x88);
    uVar5 = *(uint *)(iVar6 + 0x8c);
    if ((uVar4 < uVar3) || ((uVar5 <= uVar4 && (uVar5 != 0)))) {
      if ((uVar3 <= uVar4) && ((uVar5 <= uVar4 && (uVar5 != 0)))) {
        local_b4 = local_b4 + *(int *)(iVar6 + 0xa8) * ((uVar5 - uVar3) + 1);
      }
    }
    else {
      local_b4 = local_b4 + *(int *)(iVar6 + 0xa8) * ((uVar4 - uVar3) + 1);
    }
  }
  else if (iVar6 == 0) {
    uVar4 = param_2[5];
    iVar6 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
    uVar3 = *(uint *)(iVar6 + 0x88);
    uVar5 = *(uint *)(iVar6 + 0x8c);
    if ((uVar4 < uVar3) || ((uVar5 <= uVar4 && (uVar5 != 0)))) {
      if ((uVar3 <= uVar4) && ((uVar5 <= uVar4 && (uVar5 != 0)))) {
        local_b4 = (uVar5 - uVar3) + 1;
        local_bc = *(int *)(iVar6 + 0xa0) * local_b4;
        local_b8 = *(int *)(iVar6 + 0xa4) * local_b4;
        local_b4 = *(int *)(iVar6 + 0xa8) * local_b4;
      }
    }
    else {
      local_b4 = (uVar4 - uVar3) + 1;
      local_bc = *(int *)(iVar6 + 0xa0) * local_b4;
      local_b8 = *(int *)(iVar6 + 0xa4) * local_b4;
      local_b4 = *(int *)(iVar6 + 0xa8) * local_b4;
    }
  }
  iVar6 = -1;
  bVar1 = false;
  iVar8 = *(int *)(*(int *)(iVar8 + 0x1c8) + 0x10);
  uVar4 = *(uint *)(iVar8 + 0xc4);
  uVar3 = *(uint *)(iVar8 + 200);
  uVar5 = uVar4 & 0xffff;
  uVar7 = uVar3 & 0xffff;
  if ((iVar2 == 0) || ((iVar2 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar1 = true;
  }
  if (!bVar1) {
    if ((uVar5 == 0) || (uVar7 == 0)) {
      if (uVar5 == 0) {
        if (uVar7 != 0) {
          iVar6 = 1;
        }
      }
      else {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 2;
    }
    if (iVar6 != -1) {
      FUN_801e7df0(*(undefined4 *)(param_1 + 0xe4));
    }
    FUN_8009d274(*(undefined4 *)(param_1 + 0xe4),(int)(short)uVar4,(int)(short)uVar3,iVar6);
  }
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_f0 = -1.0;
  matrix_unit(auStack_80);
  FUN_802135b4(&local_a4,auStack_c8);
  FUN_80292080(auStack_80,uVar11,uVar10,uVar9);
  matrix_transform_point(auStack_80,&local_8c,&local_f8);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + local_f8;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + local_f4;
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + local_f0;
  matrix_unit(auStack_80);
  FUN_80292080(auStack_80,local_bc,local_b8,local_b4);
  FUN_800a13d8(auStack_80,param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x5c) = local_b0;
  *(undefined4 *)(param_1 + 0x60) = local_ac;
  *(undefined4 *)(param_1 + 100) = local_a8;
  return;
}

/* 800a7860 FUN_800a7860 - 2316 bytes, called from 1 place: FUN_800a8a80
 *   Uses: matrix_unit, matrix_transform_point.
 */
void FUN_800a7860(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 auStack_cc [12];
  int local_c0;
  int local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 auStack_90 [64];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  local_9c = 0.0;
  local_94 = 0.0;
  local_98 = 0.0;
  local_c0 = 0;
  iVar9 = *(int *)(*param_2 + 0x24);
  local_bc = 0;
  local_b8 = 0;
  dVar13 = (double)*(float *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0x6c);
  if (dVar13 < 0.0) {
    dVar13 = (double)(float)(dVar13 * -1.0);
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar9 + 0x24c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar9 + 0x250);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar9 + 0x254);
  uVar12 = *(undefined4 *)(iVar9 + 0x20c);
  uVar11 = *(undefined4 *)(iVar9 + 0x210);
  uVar10 = *(undefined4 *)(iVar9 + 0x214);
  local_a8 = DAT_803119e0;
  local_a4 = DAT_803119e4;
  local_a0 = DAT_803119e8;
  FUN_800a10e8(-dVar13,param_1 + 0x38,&local_a8);
  local_b4 = local_a8 - *(float *)(iVar9 + 0x24c);
  local_b0 = local_a4 - *(float *)(iVar9 + 0x250);
  local_ac = local_a0 - *(float *)(iVar9 + 0x254);
  uVar2 = param_2[5];
  iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
  uVar7 = *(uint *)(iVar5 + 0x4c);
  uVar3 = *(uint *)(iVar5 + 0x50);
  if ((uVar2 < uVar7) || ((uVar3 <= uVar2 && (uVar3 != 0)))) {
    if ((uVar7 <= uVar2) && ((uVar3 <= uVar2 && (uVar3 != 0)))) {
      iVar4 = (uVar3 - uVar7) + 1;
      local_40 = (double)CONCAT44(0x43300000,iVar4);
      local_48 = (double)CONCAT44(0x43300000,iVar4);
      local_9c = *(float *)(iVar5 + 0x70) * (float)(local_40 - 4503599627370496.0);
      local_50 = (double)CONCAT44(0x43300000,iVar4);
      iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
      local_98 = *(float *)(iVar5 + 0x74) * (float)(local_48 - 4503599627370496.0);
      local_94 = *(float *)(iVar5 + 0x78) * (float)(local_50 - 4503599627370496.0);
    }
  }
  else {
    local_50 = (double)CONCAT44(0x43300000,(uVar2 - uVar7) + 1);
    local_9c = *(float *)(iVar5 + 0x70) * (float)(local_50 - 4503599627370496.0);
    iVar5 = (param_2[5] - uVar7) + 1;
    iVar4 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
    local_48 = (double)CONCAT44(0x43300000,iVar5);
    local_40 = (double)CONCAT44(0x43300000,iVar5);
    local_98 = *(float *)(iVar4 + 0x74) * (float)(local_48 - 4503599627370496.0);
    local_94 = *(float *)(iVar4 + 0x78) * (float)(local_40 - 4503599627370496.0);
  }
  iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
  if ((*(uint *)(iVar5 + 0x54) <= (uint)param_2[5]) &&
     ((uint)param_2[5] < *(uint *)(iVar5 + 0x54) + *(int *)(iVar5 + 0x58) + 1)) {
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + *(float *)(iVar5 + 0x94);
    *(float *)(param_1 + 0x54) =
         *(float *)(param_1 + 0x54) + *(float *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0x98);
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 0x58) + *(float *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0x9c);
  }
  if (*(float *)(param_1 + 0x50) < 0.0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(float *)(param_1 + 0x54) < 0.0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(float *)(param_1 + 0x58) < 0.0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
  if ((*(uint *)(iVar5 + 0x5c) <= (uint)param_2[5]) &&
     ((uint)param_2[5] < *(uint *)(iVar5 + 0x5c) + *(int *)(iVar5 + 0x60) + 1)) {
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + *(float *)(iVar5 + 0xa0);
    *(float *)(param_1 + 0x54) =
         *(float *)(param_1 + 0x54) + *(float *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0xa4);
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 0x58) + *(float *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0xa8);
  }
  if (*(float *)(param_1 + 0x50) < 0.0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(float *)(param_1 + 0x54) < 0.0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(float *)(param_1 + 0x58) < 0.0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  uVar2 = param_2[5];
  iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
  uVar3 = *(uint *)(iVar5 + 0x3c);
  iVar5 = *(int *)(iVar5 + 0x40) + 1;
  if ((uVar2 < uVar3) || (uVar3 + iVar5 <= uVar2)) {
    if (uVar2 < uVar3) {
      *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  else {
    local_40 = (double)CONCAT44(0x43300000,iVar5);
    local_48 = (double)CONCAT44(0x43300000,(uVar2 - uVar3) + 1);
    *(float *)(param_1 + 0x1c) =
         (1.0 / (float)(local_40 - 4503599627370496.0)) * (float)(local_48 - 4503599627370496.0) +
         -1.0;
  }
  iVar5 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
  uVar2 = *(uint *)(iVar5 + 0x48);
  if (uVar2 < (uint)param_2[5]) {
    local_40 = (double)CONCAT44(0x43300000,*(int *)(iVar5 + 0x44) + 1);
    local_48 = (double)CONCAT44(0x43300000,param_2[5] - uVar2);
    *(float *)(param_1 + 0x1c) =
         (-1.0 / (float)(local_40 - 4503599627370496.0)) * (float)(local_48 - 4503599627370496.0);
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    if ((param_2[6] == 0) && (param_2[7] < param_2[3])) {
      param_2[7] = param_2[7] + 1;
      if ((param_2[7] == param_2[3]) && (param_2[1] == 1)) {
        param_2[7] = 0;
      }
      if (param_2[7] < param_2[3]) {
        iVar5 = FUN_800a10a8(param_2[4]);
        param_2[6] = iVar5 + -1;
      }
    }
    else if (param_2[7] != param_2[3]) {
      param_2[6] = param_2[6] + -1;
    }
    if ((param_2[7] == param_2[3]) && (0 < param_2[7])) {
      param_2[7] = param_2[3] + -1;
    }
  }
  bVar1 = false;
  iVar4 = *(int *)(*(int *)(*(int *)(*param_2 + 0x24) + 0x1c8) + 0x10);
  iVar5 = *(int *)(iVar4 + 0x24);
  if ((iVar5 == 0) || ((iVar5 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar1 = true;
  }
  if ((bVar1) || (iVar4 = *(int *)(iVar4 + 0x30), iVar4 == 1)) {
    uVar2 = param_2[5];
    iVar4 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
    uVar3 = *(uint *)(iVar4 + 100);
    uVar7 = *(uint *)(iVar4 + 0x68);
    if ((uVar2 < uVar3) || ((uVar7 <= uVar2 && (uVar7 != 0)))) {
      if ((uVar3 <= uVar2) && ((uVar7 <= uVar2 && (uVar7 != 0)))) {
        local_40 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x84) ^ 0x80000000);
        local_b8 = (int)((float)(local_40 - 4503601774854144.0) * 182.04445);
        local_48 = (double)(longlong)local_b8;
        local_b8 = local_b8 * ((uVar7 - uVar3) + 1);
      }
    }
    else {
      local_40 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x84) ^ 0x80000000);
      local_b8 = (int)((float)(local_40 - 4503601774854144.0) * 182.04445);
      local_48 = (double)(longlong)local_b8;
      local_b8 = local_b8 * ((uVar2 - uVar3) + 1);
    }
  }
  else if (iVar4 == 0) {
    uVar2 = param_2[5];
    iVar4 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
    uVar3 = *(uint *)(iVar4 + 100);
    uVar7 = *(uint *)(iVar4 + 0x68);
    if ((uVar2 < uVar3) || ((uVar7 <= uVar2 && (uVar7 != 0)))) {
      if ((uVar3 <= uVar2) && ((uVar7 <= uVar2 && (uVar7 != 0)))) {
        local_28 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x7c) ^ 0x80000000);
        iVar8 = (uVar7 - uVar3) + 1;
        local_38 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x80) ^ 0x80000000);
        local_48 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x84) ^ 0x80000000);
        local_c0 = (int)((float)(local_28 - 4503601774854144.0) * 182.04445);
        local_30 = (double)(longlong)local_c0;
        local_bc = (int)((float)(local_38 - 4503601774854144.0) * 182.04445);
        local_40 = (double)(longlong)local_bc;
        local_c0 = local_c0 * iVar8;
        local_b8 = (int)((float)(local_48 - 4503601774854144.0) * 182.04445);
        local_50 = (double)(longlong)local_b8;
        local_bc = local_bc * iVar8;
        local_b8 = local_b8 * iVar8;
      }
    }
    else {
      local_40 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x7c) ^ 0x80000000);
      iVar8 = (uVar2 - uVar3) + 1;
      local_50 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x80) ^ 0x80000000);
      local_30 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x84) ^ 0x80000000);
      local_c0 = (int)((float)(local_40 - 4503601774854144.0) * 182.04445);
      local_48 = (double)(longlong)local_c0;
      local_bc = (int)((float)(local_50 - 4503601774854144.0) * 182.04445);
      local_38 = (double)(longlong)local_bc;
      local_c0 = local_c0 * iVar8;
      local_b8 = (int)((float)(local_30 - 4503601774854144.0) * 182.04445);
      local_28 = (double)(longlong)local_b8;
      local_bc = local_bc * iVar8;
      local_b8 = local_b8 * iVar8;
    }
  }
  bVar1 = false;
  if ((iVar5 == 0) || ((iVar5 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar5 = -1;
    iVar9 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
    uVar7 = *(uint *)(iVar9 + 0xac);
    uVar2 = *(uint *)(iVar9 + 0xb0);
    uVar6 = uVar7 & 0xffff;
    uVar3 = uVar2 & 0xffff;
    if ((uVar6 == 0) || (uVar3 == 0)) {
      if (uVar6 == 0) {
        if (uVar3 != 0) {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 2;
    }
    if (iVar5 != -1) {
      FUN_8009d274(*(undefined4 *)(param_1 + 0xe4),(int)(short)uVar7,(int)(short)uVar2);
    }
  }
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = -1.0;
  matrix_unit(auStack_90);
  FUN_802135b4(&local_b4,auStack_cc);
  FUN_80292080(auStack_90,uVar12,uVar11,uVar10);
  matrix_transform_point(auStack_90,&local_9c,&local_d8);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + local_d8;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + local_d4;
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + local_d0;
  *(int *)(param_1 + 0x44) = local_c0;
  *(int *)(param_1 + 0x48) = local_bc;
  *(int *)(param_1 + 0x4c) = local_b8;
  return;
}

/* 800a816c FUN_800a816c - 2324 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_transform_point, draw_state_push, draw_state_pop, memFreeField, matrix_unit.
 */
void FUN_800a816c(int param_1)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined2 uVar12;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  undefined1 auStack_a8 [8];
  float local_a0;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_30;

  iVar18 = *(int *)(param_1 + 0x24);
  piVar17 = *(int **)(iVar18 + 0x260);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(short *)(*(int *)(*piVar17 + 0x24) + 0x232) =
         *(short *)(*(int *)(*piVar17 + 0x24) + 0x232) + -1;
    if (*(short *)(*(int *)(*piVar17 + 0x24) + 0x232) == -1) {
      *(undefined2 *)(*(int *)(*piVar17 + 0x24) + 0x232) = 0;
    }
    FUN_8009e804(*(undefined4 *)(*(int *)(*piVar17 + 0x24) + 0x264),*(undefined2 *)(iVar18 + 0x238))
    ;
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        *(undefined1 *)(param_1 + 0x1b) = 0xfb;
        if (piVar17[2] == 0) {
          uVar11 = FUN_800a1b50(iVar18);
          *(undefined4 *)(iVar18 + 0x100) = uVar11;
          piVar17[2] = *(int *)(iVar18 + 0x100);
        }
        else {
          *(int *)(iVar18 + 0x100) = piVar17[2];
        }
        if (*(int *)(iVar18 + 0x100) != 0) {
          FUN_80227810();
        }
        *(undefined4 *)(iVar18 + 0x50) = *(undefined4 *)(*(int *)(*piVar17 + 0x24) + 0x50);
        *(undefined4 *)(iVar18 + 0x54) = *(undefined4 *)(*(int *)(*piVar17 + 0x24) + 0x54);
        *(undefined4 *)(iVar18 + 0x58) = *(undefined4 *)(*(int *)(*piVar17 + 0x24) + 0x58);
        *(undefined4 *)(iVar18 + 0x4c) = 0;
        *(undefined4 *)(iVar18 + 0x48) = 0;
        *(undefined4 *)(iVar18 + 0x44) = 0;
        *(undefined2 *)(iVar18 + 0x20a) = 0;
        *(undefined2 *)(iVar18 + 0x208) = 0;
        *(uint *)(iVar18 + 0x18) = *(uint *)(iVar18 + 0x18) | 0x1000;
        FUN_8009d6c0((double)*(float *)(*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10)
                                       + 0xd0),iVar18,0);
        FUN_8009d67c(iVar18,1);
        *(ushort *)(iVar18 + 0x176) = *(ushort *)(iVar18 + 0x176) & 0xff00;
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10) + 0x50) == 0) {
          *(ushort *)(iVar18 + 0x176) = *(ushort *)(iVar18 + 0x176) | 3;
        }
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10) + 0x4c) != 0) {
          *(undefined4 *)(iVar18 + 0x30) = 8;
          *(undefined4 *)(iVar18 + 0x34) = 10;
        }
        piVar8 = *(int **)(*(int *)(iVar18 + 0x1c8) + 0x10);
        if (*piVar8 < 4) {
          uVar6 = 0;
        }
        else {
          uVar6 = piVar8[4];
        }
        if (-1 < (int)uVar6) {
          local_30 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
          *(float *)(param_1 + 0x20) = (float)(local_30 - 4503601774854144.0) + -10000.0;
        }
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      if (*(char *)(*piVar17 + 0x19) == '\x01') {
        *(undefined1 *)(param_1 + 0x19) = 2;
      }
      FUN_800a6f30(iVar18,piVar17);
      piVar8 = *(int **)(*(int *)(iVar18 + 0x1c8) + 0x10);
      if (*piVar8 < 4) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar8[4];
      }
      if (iVar7 == 0) {
        matrix_transform_point(0,iVar18 + 0x38,auStack_a8);
        *(float *)(param_1 + 0x20) = local_a0 + -200.0;
      }
      iVar7 = *(int *)(*(int *)(*piVar17 + 0x24) + 0x1d8);
      if (iVar7 == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x1a0);
      }
      if (iVar7 == 0) {
        bVar13 = false;
        iVar7 = *(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10);
        if ((*(int *)(iVar7 + 0x48) == 0) ||
           ((*(int *)(iVar7 + 0x48) == 1 && (*(int *)(iVar18 + 0xe4) == 0)))) {
          bVar13 = true;
        }
        if (bVar13) {
          if (*(int *)(iVar18 + 0x100) != 0) {
            *(short *)(iVar18 + 0x208) =
                 *(short *)(iVar18 + 0x208) + (short)*(undefined4 *)(iVar7 + 0xc4);
            *(short *)(iVar18 + 0x20a) =
                 *(short *)(iVar18 + 0x20a) +
                 (short)*(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10) + 200);
            if (*(short *)(iVar18 + 0x208) < -0xff) {
              *(short *)(iVar18 + 0x208) = *(short *)(iVar18 + 0x208) + 0x1fe;
            }
            if (0xff < *(short *)(iVar18 + 0x208)) {
              *(short *)(iVar18 + 0x208) = *(short *)(iVar18 + 0x208) + -0x1fe;
            }
            if (*(short *)(iVar18 + 0x20a) < -0xff) {
              *(short *)(iVar18 + 0x20a) = *(short *)(iVar18 + 0x20a) + 0x1fe;
            }
            if (0xff < *(short *)(iVar18 + 0x20a)) {
              *(short *)(iVar18 + 0x20a) = *(short *)(iVar18 + 0x20a) + -0x1fe;
            }
            pfVar9 = (float *)FUN_801e1a2c(1,0x20);
            *pfVar9 = *(float *)(iVar18 + 0x50);
            pfVar9[1] = *(float *)(iVar18 + 0x54);
            if (*(float *)(iVar18 + 0x5c) != 0.0) {
              *pfVar9 = *pfVar9 * *(float *)(iVar18 + 0x5c);
            }
            if (*(float *)(iVar18 + 0x60) != 0.0) {
              pfVar9[1] = pfVar9[1] * *(float *)(iVar18 + 0x60);
            }
            *(undefined2 *)(pfVar9 + 6) = *(undefined2 *)(iVar18 + 0x208);
            *(undefined2 *)((int)pfVar9 + 0x1a) = *(undefined2 *)(iVar18 + 0x20a);
            if (piVar17[4] == 0) {
              *(undefined2 *)(pfVar9 + 2) = 0;
            }
            else {
              uVar12 = FUN_800a10c4(piVar17[4],piVar17[7],piVar17[3]);
              *(undefined2 *)(pfVar9 + 2) = uVar12;
            }
            iVar7 = (int)((*(float *)(iVar18 + 0x1c) + 1.0) * 255.0);
            local_30 = (double)(longlong)iVar7;
            *(char *)(pfVar9 + 5) = (char)iVar7;
            pfVar9[3] = 0.0;
            pfVar9[4] = 0.0;
            pfVar9[7] = *(float *)(iVar18 + 0x100);
            FUN_801cad14(auStack_5c);
            if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10) + 0x4c) != 0)
            {
              local_40 = 8;
              local_3c = 10;
            }
            local_38 = *(undefined4 *)(iVar18 + 0x2c);
            draw_state_push(auStack_5c);
            FUN_80296e4c(0);
            if ((*(uint *)(*(int *)(*(int *)(iVar18 + 0x1c8) + 0x10) + 0x18) & 0x80000) == 0) {
              FUN_800a322c(pfVar9,iVar18 + 0x38,*(undefined4 *)(iVar18 + 0x4c),iVar18 + 0x50,
                           *(undefined2 *)(iVar18 + 0x176),0);
            }
            else {
              FUN_800a322c(pfVar9,iVar18 + 0x38,*(undefined4 *)(iVar18 + 0x4c),iVar18 + 0x50,
                           *(undefined2 *)(iVar18 + 0x176),1);
            }
            if (*(int *)(iVar18 + 0xe8) != 0) {
              *(float *)(iVar18 + 0x18c) = *(float *)(iVar18 + 0x18c) + *(float *)(iVar18 + 400);
              if (0.0 <= *(float *)(iVar18 + 400)) {
                local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar18 + 0xe8) + 4))
                ;
                if ((float)(local_30 - 4503599627370496.0) - 1.0 < *(float *)(iVar18 + 0x18c)) {
                  *(undefined4 *)(iVar18 + 0x198) = 1;
                  *(undefined4 *)(iVar18 + 0x18c) = 0;
                }
              }
              else if (*(float *)(iVar18 + 0x18c) < 0.0) {
                *(undefined4 *)(iVar18 + 0x198) = 1;
                local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar18 + 0xe8) + 4))
                ;
                *(float *)(iVar18 + 0x18c) = (float)(local_30 - 4503599627370496.0) - 1.0;
              }
            }
            draw_state_pop(0);
            if (pfVar9 != (float *)0x0) {
              memFreeField(pfVar9);
            }
          }
        }
        else {
          if (*(int *)(iVar7 + 0x54) == 1) {
            matrix_unit(auStack_9c);
            FUN_800a1948(iVar18 + 0x38,iVar18 + 0x44,3);
          }
          if (*(int *)(iVar18 + 0x100) != 0) {
            FUN_80299040();
            if (piVar17[4] == 0) {
              FUN_80298fe4(0);
            }
            else {
              FUN_800a10c4(piVar17[4],piVar17[7],piVar17[3]);
              FUN_80298fe4();
            }
          }
          uVar16 = *(undefined4 *)(iVar18 + 0x44);
          uVar15 = *(undefined4 *)(iVar18 + 0x48);
          uVar11 = *(undefined4 *)(iVar18 + 0x4c);
          matrix_unit(auStack_9c);
          iVar7 = *(int *)(*piVar17 + 0x24);
          if (*(int *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0x54) == 0) {
            FUN_80292080(auStack_9c,*(undefined4 *)(iVar7 + 0x20c),*(undefined4 *)(iVar7 + 0x210),
                         *(undefined4 *)(iVar7 + 0x214));
          }
          FUN_802922b0(auStack_9c,*(undefined4 *)(iVar18 + 0x44),*(undefined4 *)(iVar18 + 0x48),
                       *(undefined4 *)(iVar18 + 0x4c));
          FUN_800a13d8(auStack_9c,iVar18 + 0x44);
          uVar5 = DAT_80347530;
          DAT_80347530 = 1;
          if (*(int *)(iVar18 + 0x100) == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined4 *)(*(int *)(iVar18 + 0x100) + 4);
          }
          if (piVar17[4] == 0) {
            FUN_8009d994(iVar18,0,uVar14);
          }
          else {
            uVar10 = FUN_800a10c4(piVar17[4],piVar17[7],piVar17[3]);
            FUN_8009d994(iVar18,uVar10,uVar14);
          }
          DAT_80347530 = uVar5;
          *(undefined4 *)(iVar18 + 0x44) = uVar16;
          *(undefined4 *)(iVar18 + 0x48) = uVar15;
          *(undefined4 *)(iVar18 + 0x4c) = uVar11;
        }
      }
      if ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10) + 0x6c) <
           (uint)piVar17[5]) && (*(float *)(iVar18 + 0x1c) == -1.0)) {
        *(undefined1 *)(param_1 + 0x19) = 2;
      }
      else {
        piVar17[5] = piVar17[5] + 1;
      }
      if (((*(int *)(*(int *)(*(int *)(*(int *)(*piVar17 + 0x24) + 0x1c8) + 0x10) + 0x58) == 0) &&
          (*(int *)(iVar18 + 0xe8) != 0)) && (cVar2 = *(char *)(iVar18 + 0x21d), cVar2 != '\x03')) {
        if (cVar2 == '\x01') {
          *(undefined4 *)(iVar18 + 0x18c) = 0;
        }
        else if (cVar2 == '\x02') {
          local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar18 + 0xe8) + 4));
          *(float *)(iVar18 + 0x18c) = (float)(local_30 - 4503599627370496.0) - 1.0;
        }
        fVar3 = *(float *)(iVar18 + 400);
        if (fVar3 <= 0.0) {
          fVar4 = *(float *)(iVar18 + 0x18c);
          if (ABS(fVar3) <= fVar4) {
            if (fVar4 + fVar3 < 0.0) {
              *(undefined1 *)(iVar18 + 0x21d) = 1;
            }
          }
          else if (fVar4 == 0.0) {
            *(undefined4 *)(iVar18 + 400) = 0;
            *(undefined1 *)(iVar18 + 0x21d) = 3;
          }
          else {
            *(undefined1 *)(iVar18 + 0x21d) = 1;
          }
        }
        else {
          uVar11 = *(undefined4 *)(*(int *)(iVar18 + 0xe8) + 4);
          local_30 = (double)CONCAT44(0x43300000,uVar11);
          if (*(float *)(iVar18 + 0x18c) < (float)(local_30 - 4503599627370496.0) - 1.001) {
            local_30 = (double)CONCAT44(0x43300000,uVar11);
            if ((float)(local_30 - 4503599627370496.0) - 1.0 < *(float *)(iVar18 + 0x18c) + fVar3) {
              *(undefined1 *)(iVar18 + 0x21d) = 2;
            }
          }
          else {
            *(undefined4 *)(iVar18 + 400) = 0;
            *(undefined1 *)(iVar18 + 0x21d) = 3;
          }
        }
      }
      iVar7 = FUN_8015f180(*(undefined4 *)(*piVar17 + 0x24));
      *(undefined4 *)(iVar7 + 0x18c) = *(undefined4 *)(iVar18 + 0x18c);
      *(undefined4 *)(iVar7 + 400) = *(undefined4 *)(iVar18 + 400);
      *(undefined4 *)(iVar7 + 0x19c) = *(undefined4 *)(iVar18 + 0x19c);
      *(undefined4 *)(iVar7 + 0x198) = *(undefined4 *)(iVar18 + 0x198);
      return;
    }
    if (bVar1 != 0xff) {
      return;
    }
  }
  piVar8 = *(int **)(iVar18 + 0x100);
  if ((piVar8 != (int *)0x0) && (*(int *)(*piVar8 + 8) != 0)) {
    FUN_802275a4(piVar8,0);
  }
  if (piVar17 != (int *)0x0) {
    memFreeField(piVar17);
  }
  *(undefined4 *)(iVar18 + 0x264) = 0;
  *(undefined4 *)(iVar18 + 0x260) = 0;
  *(undefined4 *)(iVar18 + 0x25c) = 0;
  FUN_8009e630(param_1);
  return;
}

/* 800a8a80 FUN_800a8a80 - 1376 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: draw_state_push, draw_state_pop, memFreeField, matrix_unit.
 *   Same function in the Dreamcast version: FUN_8c119fcc.
 */
void FUN_800a8a80(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined2 uVar7;
  undefined4 uVar5;
  int *piVar6;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined1 auStack_88 [64];
  undefined1 auStack_48 [28];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  longlong local_20;

  iVar13 = *(int *)(param_1 + 0x24);
  piVar12 = *(int **)(iVar13 + 0x260);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(short *)(*(int *)(*piVar12 + 0x24) + 0x232) =
         *(short *)(*(int *)(*piVar12 + 0x24) + 0x232) + -1;
    if (*(short *)(*(int *)(*piVar12 + 0x24) + 0x232) == -1) {
      *(undefined2 *)(*(int *)(*piVar12 + 0x24) + 0x232) = 0;
    }
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        *(undefined1 *)(param_1 + 0x1b) = 0xfb;
        if ((piVar12[2] != 0) &&
           (*(int *)(iVar13 + 0x100) = piVar12[2], *(int *)(iVar13 + 0x100) != 0)) {
          FUN_80227810();
        }
        *(undefined4 *)(iVar13 + 0x50) =
             *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x88);
        *(undefined4 *)(iVar13 + 0x54) =
             *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x8c);
        *(undefined4 *)(iVar13 + 0x58) =
             *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x90);
        *(undefined4 *)(iVar13 + 0x4c) = 0;
        *(undefined4 *)(iVar13 + 0x48) = 0;
        *(undefined4 *)(iVar13 + 0x44) = 0;
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x2c) == 1) {
          *(undefined2 *)(iVar13 + 0x176) = 0;
        }
        else {
          *(undefined2 *)(iVar13 + 0x176) = 1;
        }
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x28) == 1) {
          *(undefined4 *)(iVar13 + 0x30) = 8;
          *(undefined4 *)(iVar13 + 0x34) = 10;
        }
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      FUN_800a7860(iVar13,piVar12);
      bVar8 = false;
      iVar10 = *(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10);
      if ((*(int *)(iVar10 + 0x24) == 0) ||
         ((*(int *)(iVar10 + 0x24) == 1 && (*(int *)(iVar13 + 0xe4) == 0)))) {
        bVar8 = true;
      }
      if (bVar8) {
        if (*(int *)(iVar13 + 0x100) != 0) {
          iVar3 = *(int *)(*(int *)(*piVar12 + 0x24) + 0x1d8);
          if (iVar3 == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x1a0);
          }
          if (iVar3 == 0) {
            uVar9 = *(undefined4 *)(iVar10 + 0xac);
            uVar2 = *(undefined4 *)(iVar10 + 0xb0);
            iVar10 = piVar12[5];
            pfVar4 = (float *)FUN_801e1a2c(1,0x20);
            *pfVar4 = (float)piVar12[8] * *(float *)(iVar13 + 0x50);
            pfVar4[1] = (float)piVar12[9] * *(float *)(iVar13 + 0x54);
            *(short *)(pfVar4 + 6) = (short)uVar9 * (short)iVar10;
            *(short *)((int)pfVar4 + 0x1a) = (short)uVar2 * (short)iVar10;
            if (piVar12[4] == 0) {
              *(undefined2 *)(pfVar4 + 2) = 0;
            }
            else {
              uVar7 = FUN_800a10c4(piVar12[4],piVar12[7],piVar12[3]);
              *(undefined2 *)(pfVar4 + 2) = uVar7;
            }
            iVar10 = (int)((*(float *)(iVar13 + 0x1c) + 1.0) * 255.0);
            local_20 = (longlong)iVar10;
            *(char *)(pfVar4 + 5) = (char)iVar10;
            pfVar4[3] = 0.0;
            pfVar4[4] = 0.0;
            pfVar4[7] = *(float *)(iVar13 + 0x100);
            FUN_801cad14(auStack_48);
            if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x28) == 1)
            {
              local_2c = 8;
              local_28 = 10;
            }
            local_24 = *(undefined4 *)(iVar13 + 0x2c);
            draw_state_push(auStack_48);
            FUN_800a322c(pfVar4,iVar13 + 0x38,*(undefined4 *)(iVar13 + 0x4c),iVar13 + 0x50,0,0);
            draw_state_pop(0);
            if (pfVar4 != (float *)0x0) {
              memFreeField(pfVar4);
            }
          }
        }
      }
      else {
        if (*(int *)(iVar10 + 0x30) == 1) {
          matrix_unit(auStack_88);
          uVar2 = *(undefined4 *)(iVar13 + 0x4c);
          FUN_800a1948(iVar13 + 0x38,iVar13 + 0x44,3);
          *(undefined4 *)(iVar13 + 0x4c) = uVar2;
          FUN_802922b0(auStack_88,*(undefined4 *)(iVar13 + 0x44),*(undefined4 *)(iVar13 + 0x48),
                       *(undefined4 *)(iVar13 + 0x4c));
          FUN_800a1690(auStack_88,iVar13 + 0x44);
        }
        if (*(int *)(iVar13 + 0x100) != 0) {
          FUN_80299040();
          if (piVar12[4] == 0) {
            FUN_80298fe4(0);
          }
          else {
            FUN_800a10c4(piVar12[4],piVar12[7],piVar12[3]);
            FUN_80298fe4();
          }
        }
        uVar11 = *(undefined4 *)(iVar13 + 0x44);
        uVar9 = *(undefined4 *)(iVar13 + 0x48);
        uVar2 = *(undefined4 *)(iVar13 + 0x4c);
        matrix_unit(auStack_88);
        iVar10 = *(int *)(*piVar12 + 0x24);
        if (*(int *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0x30) == 0) {
          FUN_80292080(auStack_88,*(undefined4 *)(iVar10 + 0x20c),*(undefined4 *)(iVar10 + 0x210),
                       *(undefined4 *)(iVar10 + 0x214));
        }
        FUN_80292080(auStack_88,*(undefined4 *)(iVar13 + 0x44),*(undefined4 *)(iVar13 + 0x48),
                     *(undefined4 *)(iVar13 + 0x4c));
        FUN_800a1690(auStack_88,iVar13 + 0x44);
        iVar10 = *(int *)(*(int *)(*piVar12 + 0x24) + 0x1d8);
        if (iVar10 == 0) {
          iVar10 = 1;
        }
        else {
          iVar10 = *(int *)(iVar10 + 0x1a0);
        }
        if (iVar10 == 0) {
          if (piVar12[4] == 0) {
            FUN_801e5608(iVar13,0,*(undefined4 *)(*(int *)(iVar13 + 0x100) + 4));
          }
          else {
            uVar5 = FUN_800a10c4(piVar12[4],piVar12[7],piVar12[3]);
            FUN_801e5608(iVar13,uVar5,*(undefined4 *)(*(int *)(iVar13 + 0x100) + 4));
          }
        }
        *(undefined4 *)(iVar13 + 0x44) = uVar11;
        *(undefined4 *)(iVar13 + 0x48) = uVar9;
        *(undefined4 *)(iVar13 + 0x4c) = uVar2;
      }
      if ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x24) + 0x1c8) + 0x10) + 0x48) <
           (uint)piVar12[5]) && (*(float *)(iVar13 + 0x1c) == -1.0)) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      piVar12[5] = piVar12[5] + 1;
      return;
    }
    if (bVar1 != 0xff) {
      return;
    }
  }
  piVar6 = *(int **)(iVar13 + 0x100);
  if ((piVar6 != (int *)0x0) && (*(int *)(*piVar6 + 8) != 0)) {
    FUN_802275a4(piVar6,0);
  }
  if (piVar12 != (int *)0x0) {
    memFreeField(piVar12);
  }
  *(undefined4 *)(iVar13 + 0x264) = 0;
  *(undefined4 *)(iVar13 + 0x260) = 0;
  *(undefined4 *)(iVar13 + 0x25c) = 0;
  FUN_8009e630(param_1);
  return;
}

/* 800a8fe0 eff_smoke2 - 1832 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   The name is in the message this function prints.
 *   Uses: debug_printf_removed, matrix_unit, matrix_transform_point, cos_angle, sin_angle, memFreeField.
 *   Same function in the Dreamcast version: eff_smoke2 (8c11960c).
 */
void eff_smoke2(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_r30;
  int iVar7;
  double dVar8;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 auStack_94 [8];
  float local_8c;
  undefined1 auStack_88 [64];
  undefined8 local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;

  iVar7 = *(int *)(param_1 + 0x24);
  puVar6 = *(undefined4 **)(iVar7 + 0x260);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    unaff_r30 = *(int *)(*(int *)(param_1 + 8) + 0x24);
    FUN_800d2924(unaff_r30);
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(short *)*puVar6 = *(short *)*puVar6 + -1;
    if (*(short *)*puVar6 == -1) {
      *(short *)*puVar6 = 0;
    }
    FUN_8009e804(*(undefined4 *)(unaff_r30 + 0x264),*(undefined2 *)(iVar7 + 0x238));
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        *(undefined1 *)(param_1 + 0x1b) = 0xfb;
        *(undefined4 *)(iVar7 + 0x24c) = *(undefined4 *)(unaff_r30 + 0x24c);
        *(undefined4 *)(iVar7 + 0x250) = *(undefined4 *)(unaff_r30 + 0x250);
        *(undefined4 *)(iVar7 + 0x254) = *(undefined4 *)(unaff_r30 + 0x254);
        *(undefined4 *)(iVar7 + 0x20c) = *(undefined4 *)(unaff_r30 + 0x20c);
        *(undefined4 *)(iVar7 + 0x210) = *(undefined4 *)(unaff_r30 + 0x210);
        *(undefined4 *)(iVar7 + 0x214) = *(undefined4 *)(unaff_r30 + 0x214);
        puVar6[3] = *(float *)(iVar7 + 0x38) - *(float *)(iVar7 + 0x24c);
        puVar6[4] = *(float *)(iVar7 + 0x3c) - *(float *)(iVar7 + 0x250);
        puVar6[5] = *(float *)(iVar7 + 0x40) - *(float *)(iVar7 + 0x254);
        *(short *)*puVar6 = *(short *)*puVar6 + 1;
        if (puVar6[0x17] != 0) {
          *(undefined4 *)(iVar7 + 0x100) = puVar6[0x17];
        }
        if ((int)puVar6[0x12] < 1) {
          *(undefined4 *)(iVar7 + 0x1c) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x1c) = 0xbf800000;
        }
        *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(unaff_r30 + 0x50);
        *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(unaff_r30 + 0x54);
        *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(unaff_r30 + 0x58);
        *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 0x1000;
        *(undefined2 *)(iVar7 + 0x176) = 3;
        *(undefined2 *)(iVar7 + 0x16e) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r30 + 0x1c8) + 0x10) + 0x44) < 0) {
        *(undefined4 *)(iVar7 + 0x24c) = *(undefined4 *)(unaff_r30 + 0x24c);
        *(undefined4 *)(iVar7 + 0x250) = *(undefined4 *)(unaff_r30 + 0x250);
        *(undefined4 *)(iVar7 + 0x254) = *(undefined4 *)(unaff_r30 + 0x254);
        *(undefined4 *)(iVar7 + 0x20c) = *(undefined4 *)(unaff_r30 + 0x20c);
        *(undefined4 *)(iVar7 + 0x210) = *(undefined4 *)(unaff_r30 + 0x210);
        *(undefined4 *)(iVar7 + 0x214) = *(undefined4 *)(unaff_r30 + 0x214);
      }
      if (*(int *)(iVar7 + 0x100) != 0) {
        FUN_80299040();
        if (puVar6[0x19] == 0) {
          FUN_80298fe4(0);
        }
        else {
          uVar3 = FUN_800a10c4(puVar6[0x19],puVar6[0x1c],puVar6[0x18]);
          if (uVar3 < *(uint *)(*(int *)(iVar7 + 0x100) + 4)) {
            FUN_80298fe4();
          }
          else {
            debug_printf_removed("eff_smoke2: Texture No.%d not found.");
          }
        }
      }
      uVar5 = puVar6[0x1a];
      uVar3 = puVar6[0x12];
      if ((int)uVar5 < (int)uVar3) {
        uStack_3c = uVar5 ^ 0x80000000;
        local_48 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
        local_40 = 0x43300000;
        *(float *)(iVar7 + 0x1c) =
             (1.0 / (float)(local_48 - 4503601774854144.0)) *
             (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) + -1.0;
      }
      else if (uVar5 == uVar3) {
        *(undefined4 *)(iVar7 + 0x1c) = 0;
      }
      else {
        uVar3 = puVar6[0x13];
        if ((int)(uVar3 - puVar6[0x14]) < (int)uVar5) {
          uStack_3c = puVar6[0x14] ^ 0x80000000;
          local_40 = 0x43300000;
          local_48 = (double)CONCAT44(0x43300000,uVar3 - uVar5 ^ 0x80000000);
          *(float *)(iVar7 + 0x1c) =
               (1.0 / (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0)) *
               (float)(local_48 - 4503601774854144.0) + -1.0;
        }
        else if (uVar5 == uVar3) {
          *(undefined4 *)(iVar7 + 0x1c) = 0xbf800000;
        }
      }
      if (*(int *)(unaff_r30 + 0x1d8) == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = *(int *)(*(int *)(unaff_r30 + 0x1d8) + 0x1a0);
      }
      if (iVar2 == 0) {
        if (*(int *)(iVar7 + 0x184) == 0) {
          matrix_unit(auStack_88);
          FUN_80292080(auStack_88,*(undefined4 *)(iVar7 + 0x20c),*(undefined4 *)(iVar7 + 0x210),
                       *(undefined4 *)(iVar7 + 0x214));
          matrix_transform_point(auStack_88,puVar6 + 3,iVar7 + 0x38);
          *(float *)(iVar7 + 0x38) = *(float *)(iVar7 + 0x38) + *(float *)(iVar7 + 0x24c);
          *(float *)(iVar7 + 0x3c) = *(float *)(iVar7 + 0x3c) + *(float *)(iVar7 + 0x250);
          *(float *)(iVar7 + 0x40) = *(float *)(iVar7 + 0x40) + *(float *)(iVar7 + 0x254);
        }
        uVar4 = FUN_801c8930(*(undefined4 *)(iVar7 + 0xe4));
        dVar8 = (double)FUN_8009e3d0(7,uVar4,iVar7 + 0x50);
        FUN_80291e54(0,iVar7 + 0x38,&local_a8);
        matrix_transform_point(0,iVar7 + 0x38,auStack_94);
        *(float *)(param_1 + 0x20) = local_8c + -200.0;
        if (((((double)local_a8 < (double)(float)(dVar8 + 640.0)) && (-dVar8 < (double)local_a8)) &&
            ((double)local_a4 < (double)(float)(dVar8 + 480.0))) && (-dVar8 < (double)local_a4)) {
          FUN_80296eec(1,3,0);
          if (puVar6[0x19] == 0) {
            FUN_801e5608(iVar7,0,*(undefined4 *)(*(int *)(iVar7 + 0x100) + 4));
          }
          else {
            uVar4 = FUN_800a10c4(puVar6[0x19],puVar6[0x1c],puVar6[0x18]);
            FUN_801e5608(iVar7,uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x100) + 4));
          }
          FUN_80296eec(1,3,1);
        }
      }
      local_40 = 0x43300000;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      uStack_3c = puVar6[0x11] ^ 0x80000000;
      iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) * 182.04445
                   );
      local_48 = (double)(longlong)iVar2;
      dVar8 = (double)cos_angle(iVar2);
      local_38 = 0x43300000;
      puVar6[4] = (float)((double)(float)puVar6[9] * dVar8 + (double)(float)puVar6[4]);
      uStack_34 = puVar6[0x11] ^ 0x80000000;
      iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) * 182.04445
                   );
      local_30 = (longlong)iVar2;
      dVar8 = (double)sin_angle(iVar2);
      FUN_800a10e8((double)(float)((double)(float)puVar6[9] * dVar8),puVar6 + 3,&local_a0);
      puVar6[9] = (float)puVar6[9] + (float)puVar6[0xb];
      FUN_800a12d8(puVar6 + 3,&local_a0,puVar6[0xf]);
      puVar6[0xf] = puVar6[0xf] + puVar6[0x10];
      *(float *)(iVar7 + 0x50) =
           *(float *)(iVar7 + 0x50) +
           (*(float *)(unaff_r30 + 0x50) * (float)puVar6[0x15] - *(float *)(unaff_r30 + 0x50));
      *(float *)(iVar7 + 0x54) =
           *(float *)(iVar7 + 0x54) +
           (*(float *)(unaff_r30 + 0x54) * (float)puVar6[0x15] - *(float *)(unaff_r30 + 0x54));
      *(float *)(iVar7 + 0x58) =
           *(float *)(iVar7 + 0x58) +
           (*(float *)(unaff_r30 + 0x58) * (float)puVar6[0x15] - *(float *)(unaff_r30 + 0x58));
      if (*(float *)(iVar7 + 0x50) < 0.0) {
        *(undefined4 *)(iVar7 + 0x50) = 0;
      }
      if (*(float *)(iVar7 + 0x54) < 0.0) {
        *(undefined4 *)(iVar7 + 0x54) = 0;
      }
      if (*(float *)(iVar7 + 0x58) < 0.0) {
        *(undefined4 *)(iVar7 + 0x58) = 0;
      }
      if ((puVar6[0x1b] == 0) && ((int)puVar6[0x1c] < (int)puVar6[0x18])) {
        puVar6[0x1c] = puVar6[0x1c] + 1;
        if ((puVar6[0x1c] == puVar6[0x18]) && (puVar6[0x16] == 1)) {
          puVar6[0x1c] = 0;
        }
        if ((int)puVar6[0x1c] < (int)puVar6[0x18]) {
          iVar7 = FUN_800a10a8(puVar6[0x19]);
          puVar6[0x1b] = iVar7 + -1;
        }
      }
      else if (puVar6[0x1c] != puVar6[0x18]) {
        puVar6[0x1b] = puVar6[0x1b] + -1;
      }
      if ((puVar6[0x1c] == puVar6[0x18]) && (0 < (int)puVar6[0x1c])) {
        puVar6[0x1c] = puVar6[0x18] + -1;
      }
      if (puVar6[0x1a] == puVar6[0x13]) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      puVar6[0x1a] = puVar6[0x1a] + 1;
      return;
    }
    if (bVar1 != 0xff) {
      return;
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    memFreeField(puVar6);
  }
  *(undefined4 *)(iVar7 + 0x264) = 0;
  *(undefined4 *)(iVar7 + 0x260) = 0;
  *(undefined4 *)(iVar7 + 0x25c) = 0;
  FUN_8009e630(param_1);
  return;
}

/* 800a9708 FUN_800a9708 - 1564 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_unit, matrix_transform_point, cos_angle, sin_angle, memFreeField.
 *   Same function in the Dreamcast version: FUN_8c118de4.
 */
void FUN_800a9708(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r30;
  int iVar9;
  double dVar10;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [68];
  undefined8 local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;

  iVar9 = *(int *)(param_1 + 0x24);
  puVar8 = *(undefined4 **)(iVar9 + 0x260);
  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    unaff_r30 = *(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(short *)*puVar8 = *(short *)*puVar8 + -1;
    if (*(short *)*puVar8 == -1) {
      *(short *)*puVar8 = 0;
    }
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        *(undefined1 *)(param_1 + 0x1b) = 0xfb;
        puVar8[3] = *(float *)(iVar9 + 0x38) - *(float *)puVar8[1];
        puVar8[4] = *(float *)(iVar9 + 0x3c) - *(float *)(puVar8[1] + 4);
        puVar8[5] = *(float *)(iVar9 + 0x40) - *(float *)(puVar8[1] + 8);
        *(short *)*puVar8 = *(short *)*puVar8 + 1;
        if (puVar8[0x17] == 0) {
          uVar4 = FUN_800a1b50(iVar9);
          *(undefined4 *)(iVar9 + 0x100) = uVar4;
          puVar8[0x17] = *(undefined4 *)(iVar9 + 0x100);
        }
        else {
          *(undefined4 *)(iVar9 + 0x100) = puVar8[0x17];
        }
        if (*(int *)(iVar9 + 0x100) != 0) {
          FUN_80227810();
        }
        if ((int)puVar8[0x12] < 1) {
          *(undefined4 *)(iVar9 + 0x1c) = 0;
        }
        else {
          *(undefined4 *)(iVar9 + 0x1c) = 0xbf800000;
        }
        *(undefined4 *)(iVar9 + 0x50) = *(undefined4 *)(unaff_r30 + 0x50);
        *(undefined4 *)(iVar9 + 0x54) = *(undefined4 *)(unaff_r30 + 0x54);
        *(undefined4 *)(iVar9 + 0x58) = *(undefined4 *)(unaff_r30 + 0x58);
        *(ushort *)(iVar9 + 0x176) = *(ushort *)(iVar9 + 0x176) & 0xff00;
        *(ushort *)(iVar9 + 0x176) = *(ushort *)(iVar9 + 0x176) | 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      if (*(int *)(iVar9 + 0x100) != 0) {
        FUN_80299040();
        if (puVar8[0x19] == 0) {
          FUN_80298fe4(0);
        }
        else {
          FUN_800a10c4(puVar8[0x19],puVar8[0x1c],puVar8[0x18]);
          FUN_80298fe4();
        }
      }
      uVar6 = puVar8[0x1a];
      uVar2 = puVar8[0x12];
      if ((int)uVar6 < (int)uVar2) {
        uStack_2c = uVar6 ^ 0x80000000;
        local_38 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
        local_30 = 0x43300000;
        *(float *)(iVar9 + 0x1c) =
             (1.0 / (float)(local_38 - 4503601774854144.0)) *
             (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + -1.0;
      }
      else if (uVar6 == uVar2) {
        *(undefined4 *)(iVar9 + 0x1c) = 0;
      }
      else {
        uVar2 = puVar8[0x13];
        if ((int)(uVar2 - puVar8[0x14]) < (int)uVar6) {
          uStack_2c = puVar8[0x14] ^ 0x80000000;
          local_30 = 0x43300000;
          local_38 = (double)CONCAT44(0x43300000,uVar2 - uVar6 ^ 0x80000000);
          *(float *)(iVar9 + 0x1c) =
               (1.0 / (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0)) *
               (float)(local_38 - 4503601774854144.0) + -1.0;
        }
        else if (uVar6 == uVar2) {
          *(undefined4 *)(iVar9 + 0x1c) = 0xbf800000;
        }
      }
      if (*(int *)(unaff_r30 + 0x1d8) == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = *(int *)(*(int *)(unaff_r30 + 0x1d8) + 0x1a0);
      }
      if (iVar3 == 0) {
        matrix_unit(auStack_7c);
        puVar7 = (undefined4 *)puVar8[2];
        FUN_80292080(auStack_7c,*puVar7,puVar7[1],puVar7[2]);
        matrix_transform_point(auStack_7c,puVar8 + 3,iVar9 + 0x38);
        *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) + *(float *)puVar8[1];
        *(float *)(iVar9 + 0x3c) = *(float *)(iVar9 + 0x3c) + *(float *)(puVar8[1] + 4);
        *(float *)(iVar9 + 0x40) = *(float *)(iVar9 + 0x40) + *(float *)(puVar8[1] + 8);
        FUN_800a1948(iVar9 + 0x38,iVar9 + 0x44,3);
        if (puVar8[0x19] == 0) {
          FUN_801e5608(iVar9,0,*(undefined4 *)(*(int *)(iVar9 + 0x100) + 4));
        }
        else {
          uVar4 = FUN_800a10c4(puVar8[0x19],puVar8[0x1c],puVar8[0x18]);
          FUN_801e5608(iVar9,uVar4,*(undefined4 *)(*(int *)(iVar9 + 0x100) + 4));
        }
      }
      local_30 = 0x43300000;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      uStack_2c = puVar8[0x11] ^ 0x80000000;
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 182.04445
                   );
      local_38 = (double)(longlong)iVar3;
      dVar10 = (double)cos_angle(iVar3);
      local_28 = 0x43300000;
      puVar8[4] = (float)((double)(float)puVar8[9] * dVar10 + (double)(float)puVar8[4]);
      uStack_24 = puVar8[0x11] ^ 0x80000000;
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) * 182.04445
                   );
      local_20 = (longlong)iVar3;
      dVar10 = (double)sin_angle(iVar3);
      FUN_800a10e8((double)(float)((double)(float)puVar8[9] * dVar10),puVar8 + 3,&local_88);
      puVar8[9] = (float)puVar8[9] + (float)puVar8[0xb];
      puVar8[0xd] = puVar8[0xd] + puVar8[0xe];
      *(float *)(iVar9 + 0x50) =
           *(float *)(iVar9 + 0x50) +
           (*(float *)(unaff_r30 + 0x50) * (float)puVar8[0x15] - *(float *)(unaff_r30 + 0x50));
      *(float *)(iVar9 + 0x54) =
           *(float *)(iVar9 + 0x54) +
           (*(float *)(unaff_r30 + 0x54) * (float)puVar8[0x15] - *(float *)(unaff_r30 + 0x54));
      *(float *)(iVar9 + 0x58) =
           *(float *)(iVar9 + 0x58) +
           (*(float *)(unaff_r30 + 0x58) * (float)puVar8[0x15] - *(float *)(unaff_r30 + 0x58));
      if (*(float *)(iVar9 + 0x50) < 0.0) {
        *(undefined4 *)(iVar9 + 0x50) = 0;
      }
      if (*(float *)(iVar9 + 0x54) < 0.0) {
        *(undefined4 *)(iVar9 + 0x54) = 0;
      }
      if (*(float *)(iVar9 + 0x58) < 0.0) {
        *(undefined4 *)(iVar9 + 0x58) = 0;
      }
      if ((puVar8[0x1b] == 0) && ((int)puVar8[0x1c] < (int)puVar8[0x18])) {
        puVar8[0x1c] = puVar8[0x1c] + 1;
        if ((puVar8[0x1c] == puVar8[0x18]) && (puVar8[0x16] == 1)) {
          puVar8[0x1c] = 0;
        }
        if ((int)puVar8[0x1c] < (int)puVar8[0x18]) {
          iVar9 = FUN_800a10a8(puVar8[0x19]);
          puVar8[0x1b] = iVar9 + -1;
        }
      }
      else if (puVar8[0x1c] != puVar8[0x18]) {
        puVar8[0x1b] = puVar8[0x1b] + -1;
      }
      if ((puVar8[0x1c] == puVar8[0x18]) && (0 < (int)puVar8[0x1c])) {
        puVar8[0x1c] = puVar8[0x18] + -1;
      }
      if (puVar8[0x1a] == puVar8[0x13]) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      puVar8[0x1a] = puVar8[0x1a] + 1;
      return;
    }
    if (bVar1 != 0xff) {
      return;
    }
  }
  piVar5 = *(int **)(iVar9 + 0x100);
  if ((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) != 0)) {
    FUN_802275a4(piVar5,0);
  }
  if (puVar8 != (undefined4 *)0x0) {
    memFreeField(puVar8);
  }
  *(undefined4 *)(iVar9 + 0x264) = 0;
  *(undefined4 *)(iVar9 + 0x260) = 0;
  *(undefined4 *)(iVar9 + 0x25c) = 0;
  FUN_8009e630(param_1);
  return;
}

/* 800a9d24 FUN_800a9d24 - 5468 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: draw_state_push, draw_state_pop, memFreeField.
 */
void FUN_800a9d24(int param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar9;
  undefined1 uVar11;
  undefined2 uVar10;
  int *piVar8;
  uint uVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  undefined1 local_238 [4];
  undefined1 auStack_234 [36];
  undefined4 local_210;
  undefined4 local_208;
  uint uStack_204;
  undefined8 local_200;
  undefined4 local_1f8;
  uint uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  uint uStack_1e4;
  undefined4 local_1e0;
  uint uStack_1dc;
  undefined8 local_1d8;
  undefined4 local_1d0;
  uint uStack_1cc;
  undefined4 local_1c8;
  uint uStack_1c4;
  undefined4 local_1c0;
  uint uStack_1bc;
  undefined4 local_1b8;
  uint uStack_1b4;
  undefined8 local_1b0;
  undefined4 local_1a8;
  uint uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  uint uStack_194;
  undefined4 local_190;
  uint uStack_18c;
  undefined4 local_188;
  uint uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  uint uStack_174;
  longlong local_170;
  undefined4 local_168;
  uint uStack_164;
  undefined4 local_160;
  uint uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  uint uStack_14c;
  longlong local_148;
  undefined4 local_140;
  uint uStack_13c;
  undefined4 local_138;
  uint uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  uint uStack_124;
  longlong local_120;
  undefined4 local_118;
  uint uStack_114;
  undefined4 local_110;
  uint uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  uint uStack_fc;
  longlong local_f8;
  undefined4 local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  uint uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  uint uStack_d4;
  longlong local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  longlong local_a8;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  longlong local_80;
  undefined8 local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;

  iVar16 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar16 + 0x172) = 0;
  *(undefined2 *)(iVar16 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar16 + 0x1c8) + 0x10) < 0x42) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (3 < bVar2) {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800ab1ec:
    iVar15 = *(int *)(iVar16 + 0x25c);
    FUN_8015ebf4(iVar16);
    piVar8 = *(int **)(iVar16 + 0x100);
    if ((piVar8 != (int *)0x0) && (*(int *)(*piVar8 + 8) != 0)) {
      FUN_802275a4(piVar8,0);
    }
    if (iVar15 != 0) {
      memFreeField(iVar15);
    }
    *(undefined4 *)(iVar16 + 0x264) = 0;
    *(undefined4 *)(iVar16 + 0x260) = 0;
    *(undefined4 *)(iVar16 + 0x25c) = 0;
    FUN_80100b74(param_1);
    return;
  }
  if (bVar2 == 1) {
LAB_800a9eb8:
    FUN_8015e600(iVar16);
    return;
  }
  if (bVar2 == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0xfa;
    *(undefined1 *)(iVar16 + 0x26c) = 1;
    if (**(uint **)(*(int *)(iVar16 + 0x1c8) + 0x10) < 0x42) {
      *(undefined1 *)(param_1 + 0x19) = 4;
      return;
    }
    *(undefined1 *)(iVar16 + 0x1fb) = 0;
    *(undefined1 *)(iVar16 + 0x1fa) = 1;
    *(undefined2 *)(iVar16 + 0x232) = 0;
    *(undefined2 *)(iVar16 + 0x22e) = 0;
    *(undefined2 *)(iVar16 + 0x206) = 0;
    *(undefined2 *)(iVar16 + 0x204) = 0;
    *(undefined2 *)(iVar16 + 0x202) = 0;
    *(undefined2 *)(iVar16 + 0x200) = 0;
    *(undefined2 *)(iVar16 + 0x20a) = 0;
    *(undefined2 *)(iVar16 + 0x208) = 0;
    *(undefined4 *)(iVar16 + 0x218) = 0;
    *(undefined2 *)(iVar16 + 0x1fc) = 0;
    uVar5 = FUN_801e1a2c(1,0x44);
    *(undefined4 *)(iVar16 + 0x25c) = uVar5;
    uVar5 = FUN_800a1b50(iVar16);
    *(undefined4 *)(iVar16 + 0x100) = uVar5;
    if (*(int *)(iVar16 + 0x100) != 0) {
      FUN_80227810();
    }
    FUN_8015ed90(param_1);
    FUN_8015eb8c(iVar16,0,FUN_800abeb0);
    FUN_8015eb8c(iVar16,0xd,FUN_800abe9c);
    if (*(int *)(iVar16 + 0x1d8) != 0) {
      *(undefined4 *)(*(int *)(iVar16 + 0x1d8) + 0x1a0) = 0;
    }
    local_208 = 0x43300000;
    uStack_204 = *(uint *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x54);
    *(float *)(param_1 + 0x20) =
         (float)((double)CONCAT44(0x43300000,uStack_204) - 4503599627370496.0) * -0.03125 + -1.5;
    *(undefined1 *)(param_1 + 0x19) = 1;
    goto LAB_800a9eb8;
  }
  if (2 < bVar2) goto LAB_800ab1ec;
  iVar15 = *(int *)(iVar16 + 0x25c);
  if (*(char *)(iVar16 + 0x1fa) == '\x01') {
    *(undefined1 *)(iVar16 + 0x1fb) = 0;
    *(undefined1 *)(iVar16 + 0x1fa) = 1;
    *(undefined2 *)(iVar16 + 0x232) = 0;
    *(undefined2 *)(iVar16 + 0x22e) = 0;
    *(undefined2 *)(iVar16 + 0x206) = 0;
    *(undefined2 *)(iVar16 + 0x204) = 0;
    *(undefined2 *)(iVar16 + 0x202) = 0;
    *(undefined2 *)(iVar16 + 0x200) = 0;
    *(undefined2 *)(iVar16 + 0x20a) = 0;
    *(undefined2 *)(iVar16 + 0x208) = 0;
    *(undefined4 *)(iVar16 + 0x218) = 0;
    *(undefined2 *)(iVar16 + 0x1fc) = 0;
    *(undefined1 *)(iVar16 + 0x1fa) = 0;
  }
  uVar12 = (uint)*(short *)(iVar16 + 0x1fc);
  iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  uVar13 = *(uint *)(iVar6 + 0x40);
  if (uVar12 < uVar13) {
    local_208 = 0x43300000;
    local_200 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
    *(float *)(iVar16 + 0x1c) =
         (1.0 / (float)((double)CONCAT44(0x43300000,uVar13) - 4503599627370496.0)) *
         (float)(local_200 - 4503601774854144.0) + -1.0;
    uStack_204 = uVar13;
  }
  else if (uVar12 == uVar13) {
    *(undefined4 *)(iVar16 + 0x1c) = 0;
  }
  else {
    uVar13 = *(uint *)(iVar6 + 0x44);
    if ((uVar13 - *(int *)(iVar6 + 0x48) < uVar12) && (uVar13 != 0)) {
      uStack_204 = uVar13 - uVar12;
      local_200 = (double)CONCAT44(0x43300000,*(int *)(iVar6 + 0x48));
      local_208 = 0x43300000;
      *(float *)(iVar16 + 0x1c) =
           (1.0 / (float)(local_200 - 4503599627370496.0)) *
           (float)((double)CONCAT44(0x43300000,uStack_204) - 4503599627370496.0) + -1.0;
    }
    else if (uVar12 == uVar13) {
      *(undefined4 *)(iVar16 + 0x1c) = 0xbf800000;
    }
  }
  if (*(int *)(iVar16 + 0x100) == 0) goto LAB_800aa100;
  if (*(short *)(iVar16 + 0x234) == 0) {
    iVar6 = FUN_800a1ae8(iVar16,0x41);
    if (iVar6 <= *(int *)(iVar16 + 0x218)) goto LAB_800aa0a8;
    *(int *)(iVar16 + 0x218) = *(int *)(iVar16 + 0x218) + 1;
    iVar6 = FUN_800a1ae8(iVar16,0x41);
    if ((*(int *)(iVar16 + 0x218) == iVar6) &&
       (*(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x34) == 1)) {
      *(undefined4 *)(iVar16 + 0x218) = 0;
    }
    iVar6 = FUN_800a1ae8(iVar16,0x41);
    if (*(int *)(iVar16 + 0x218) < iVar6) {
      uVar5 = FUN_800a1ae8(iVar16,0x41);
      uVar7 = FUN_800a1abc(iVar16,0x41);
      sVar9 = FUN_800a10a8(uVar7,*(undefined4 *)(iVar16 + 0x218),uVar5);
      *(short *)(iVar16 + 0x234) = sVar9 + -1;
    }
  }
  else {
LAB_800aa0a8:
    iVar6 = FUN_800a1ae8(iVar16,0x41);
    if (*(int *)(iVar16 + 0x218) != iVar6) {
      *(short *)(iVar16 + 0x234) = *(short *)(iVar16 + 0x234) + -1;
    }
  }
  iVar6 = FUN_800a1ae8(iVar16,0x41);
  if ((*(int *)(iVar16 + 0x218) == iVar6) && (0 < *(int *)(iVar16 + 0x218))) {
    iVar6 = FUN_800a1ae8(iVar16,0x41);
    *(int *)(iVar16 + 0x218) = iVar6 + -1;
  }
LAB_800aa100:
  iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  if (*(int *)(iVar6 + 0x28) == 1) {
    *(undefined4 *)(iVar15 + 0xc) = 0;
    *(undefined4 *)(iVar15 + 0x10) = 0;
    *(undefined4 *)(iVar15 + 0x18) = 0x44200000;
    *(undefined4 *)(iVar15 + 0x1c) = 0;
    *(undefined4 *)(iVar15 + 0x24) = 0x44200000;
    *(undefined4 *)(iVar15 + 0x28) = 0x43f00000;
    *(undefined4 *)(iVar15 + 0x30) = 0;
    *(undefined4 *)(iVar15 + 0x34) = 0x43f00000;
  }
  else {
    *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar6 + 0x58);
    *(undefined4 *)(iVar15 + 0x10) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x5c);
    *(undefined4 *)(iVar15 + 0x18) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x6c);
    *(undefined4 *)(iVar15 + 0x1c) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x70);
    *(undefined4 *)(iVar15 + 0x24) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x80);
    *(undefined4 *)(iVar15 + 0x28) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x84);
    *(undefined4 *)(iVar15 + 0x30) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x94);
    *(undefined4 *)(iVar15 + 0x34) =
         *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x98);
    iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
    if (((short)*(undefined4 *)(iVar6 + 0xa8) <= *(short *)(iVar16 + 0x200)) &&
       (*(short *)(iVar16 + 0x202) != 0)) {
      uStack_204 = *(uint *)(iVar6 + 0xac);
      local_208 = 0x43300000;
      local_200 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar16 + 0x202) ^ 0x80000000);
      local_1f0 = 0x43300000;
      local_1f8 = 0x43300000;
      local_1e0 = 0x43300000;
      local_1e8 = 0x43300000;
      local_1d0 = 0x43300000;
      local_1c0 = 0x43300000;
      *(float *)(iVar15 + 0xc) =
           (float)(local_200 - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xb8) - *(float *)(iVar6 + 0x58)) /
           (float)((double)CONCAT44(0x43300000,uStack_204) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0xc);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1f4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_1ec = *(undefined4 *)(iVar6 + 0xac);
      local_1c8 = 0x43300000;
      *(float *)(iVar15 + 0x10) =
           (float)((double)CONCAT44(0x43300000,uStack_1f4) - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xbc) - *(float *)(iVar6 + 0x5c)) /
           (float)((double)CONCAT44(0x43300000,uStack_1ec) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0x10);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1e4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_1dc = *(uint *)(iVar6 + 0xac);
      *(float *)(iVar15 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uStack_1e4) - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xcc) - *(float *)(iVar6 + 0x6c)) /
           (float)((double)CONCAT44(0x43300000,uStack_1dc) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0x18);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1cc = *(uint *)(iVar6 + 0xac);
      local_1d8 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar16 + 0x202) ^ 0x80000000);
      *(float *)(iVar15 + 0x1c) =
           (float)(local_1d8 - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xd0) - *(float *)(iVar6 + 0x70)) /
           (float)((double)CONCAT44(0x43300000,uStack_1cc) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0x1c);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1c4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_1bc = *(uint *)(iVar6 + 0xac);
      *(float *)(iVar15 + 0x24) =
           (float)((double)CONCAT44(0x43300000,uStack_1c4) - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xe0) - *(float *)(iVar6 + 0x80)) /
           (float)((double)CONCAT44(0x43300000,uStack_1bc) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0x24);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1b4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      local_1b0 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar6 + 0xac));
      local_1b8 = 0x43300000;
      local_1a0 = 0x43300000;
      local_1a8 = 0x43300000;
      local_190 = 0x43300000;
      local_198 = 0x43300000;
      *(float *)(iVar15 + 0x28) =
           (float)((double)CONCAT44(0x43300000,uStack_1b4) - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xe4) - *(float *)(iVar6 + 0x84)) /
           (float)(local_1b0 - 4503599627370496.0)) + *(float *)(iVar15 + 0x28);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1a4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_19c = *(undefined4 *)(iVar6 + 0xac);
      *(float *)(iVar15 + 0x30) =
           (float)((double)CONCAT44(0x43300000,uStack_1a4) - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xf4) - *(float *)(iVar6 + 0x94)) /
           (float)((double)CONCAT44(0x43300000,uStack_19c) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0x30);
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_194 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_18c = *(uint *)(iVar6 + 0xac);
      *(float *)(iVar15 + 0x34) =
           (float)((double)CONCAT44(0x43300000,uStack_194) - 4503601774854144.0) *
           ((*(float *)(iVar6 + 0xf8) - *(float *)(iVar6 + 0x98)) /
           (float)((double)CONCAT44(0x43300000,uStack_18c) - 4503599627370496.0)) +
           *(float *)(iVar15 + 0x34);
    }
  }
  if (*(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x2c) == 2) {
    *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar15 + 0x24);
    *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar15 + 0x10);
    *(undefined4 *)(iVar15 + 0x30) = *(undefined4 *)(iVar15 + 0xc);
    *(undefined4 *)(iVar15 + 0x34) = *(undefined4 *)(iVar15 + 0x28);
  }
  *(float *)(iVar15 + 0xc) = (*(float *)(iVar15 + 0xc) - 320.0) * 1.1 + 320.0;
  *(float *)(iVar15 + 0x18) = (*(float *)(iVar15 + 0x18) - 320.0) * 1.1 + 320.0;
  *(float *)(iVar15 + 0x24) = (*(float *)(iVar15 + 0x24) - 320.0) * 1.1 + 320.0;
  *(float *)(iVar15 + 0x30) = (*(float *)(iVar15 + 0x30) - 320.0) * 1.1 + 320.0;
  iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  if (*(int *)(iVar6 + 0x3c) == 1) {
    *(char *)(iVar15 + 0x15) = (char)*(undefined4 *)(iVar6 + 0x60);
    *(char *)(iVar15 + 0x16) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 100);
    *(char *)(iVar15 + 0x17) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x68);
    *(char *)(iVar15 + 0x21) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x74);
    *(char *)(iVar15 + 0x22) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x78);
    *(char *)(iVar15 + 0x23) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x7c);
    *(char *)(iVar15 + 0x2d) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x88);
    *(char *)(iVar15 + 0x2e) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x8c);
    *(char *)(iVar15 + 0x2f) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x90);
    *(char *)(iVar15 + 0x39) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x9c);
    *(char *)(iVar15 + 0x3a) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0xa0);
    *(char *)(iVar15 + 0x3b) =
         (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0xa4);
    iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
    if (((short)*(undefined4 *)(iVar6 + 0xa8) <= *(short *)(iVar16 + 0x200)) &&
       (*(short *)(iVar16 + 0x202) != 0)) {
      uStack_18c = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_19c = *(undefined4 *)(iVar6 + 0xac);
      uStack_1a4 = (uint)*(byte *)(iVar15 + 0x15);
      local_198 = 0x43300000;
      uStack_194 = (*(uint *)(iVar6 + 0xc0) & 0xff) - (*(uint *)(iVar6 + 0x60) & 0xff) ^ 0x80000000;
      local_1a0 = 0x43300000;
      local_190 = 0x43300000;
      local_1a8 = 0x43300000;
      local_1c0 = 0x43300000;
      local_1c8 = 0x43300000;
      local_1b8 = 0x43300000;
      local_1d0 = 0x43300000;
      local_1e8 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_18c) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_194) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_19c) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_1a4) - 4503599627370496.0));
      local_1b0 = (double)(longlong)iVar6;
      local_1f0 = 0x43300000;
      local_1e0 = 0x43300000;
      *(char *)(iVar15 + 0x15) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1cc = (uint)*(byte *)(iVar15 + 0x16);
      uStack_1b4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_1c4 = *(uint *)(iVar6 + 0xac);
      uStack_1bc = (*(uint *)(iVar6 + 0xc4) & 0xff) - (*(uint *)(iVar6 + 100) & 0xff) ^ 0x80000000;
      local_1f8 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_1b4) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_1bc) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_1c4) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_1cc) - 4503599627370496.0));
      local_1d8 = (double)(longlong)iVar6;
      *(char *)(iVar15 + 0x16) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_1f4 = (uint)*(byte *)(iVar15 + 0x17);
      uStack_1dc = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_1ec = *(undefined4 *)(iVar6 + 0xac);
      uStack_1e4 = (*(uint *)(iVar6 + 200) & 0xff) - (*(uint *)(iVar6 + 0x68) & 0xff) ^ 0x80000000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_1dc) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_1e4) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_1ec) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_1f4) - 4503599627370496.0));
      local_200 = (double)(longlong)iVar6;
      *(char *)(iVar15 + 0x17) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_174 = (uint)*(byte *)(iVar15 + 0x21);
      uStack_204 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_17c = *(undefined4 *)(iVar6 + 0xac);
      local_188 = 0x43300000;
      uStack_184 = (*(uint *)(iVar6 + 0xd4) & 0xff) - (*(uint *)(iVar6 + 0x74) & 0xff) ^ 0x80000000;
      local_180 = 0x43300000;
      local_208 = 0x43300000;
      local_178 = 0x43300000;
      local_160 = 0x43300000;
      local_158 = 0x43300000;
      local_168 = 0x43300000;
      local_150 = 0x43300000;
      local_138 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_204) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_184) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_17c) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_174) - 4503599627370496.0));
      local_170 = (longlong)iVar6;
      local_130 = 0x43300000;
      local_140 = 0x43300000;
      *(char *)(iVar15 + 0x21) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_14c = (uint)*(byte *)(iVar15 + 0x22);
      uStack_164 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_154 = *(undefined4 *)(iVar6 + 0xac);
      uStack_15c = (*(uint *)(iVar6 + 0xd8) & 0xff) - (*(uint *)(iVar6 + 0x78) & 0xff) ^ 0x80000000;
      local_128 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_164) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_15c) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_154) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_14c) - 4503599627370496.0));
      local_148 = (longlong)iVar6;
      *(char *)(iVar15 + 0x22) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_124 = (uint)*(byte *)(iVar15 + 0x23);
      uStack_13c = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_12c = *(undefined4 *)(iVar6 + 0xac);
      uStack_134 = (*(uint *)(iVar6 + 0xdc) & 0xff) - (*(uint *)(iVar6 + 0x7c) & 0xff) ^ 0x80000000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_13c) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_134) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_12c) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_124) - 4503599627370496.0));
      local_120 = (longlong)iVar6;
      *(char *)(iVar15 + 0x23) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_fc = (uint)*(byte *)(iVar15 + 0x2d);
      uStack_114 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_104 = *(undefined4 *)(iVar6 + 0xac);
      local_110 = 0x43300000;
      uStack_10c = (*(uint *)(iVar6 + 0xe8) & 0xff) - (*(uint *)(iVar6 + 0x88) & 0xff) ^ 0x80000000;
      local_108 = 0x43300000;
      local_118 = 0x43300000;
      local_100 = 0x43300000;
      local_e8 = 0x43300000;
      local_e0 = 0x43300000;
      local_f0 = 0x43300000;
      local_d8 = 0x43300000;
      local_c0 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_114) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_10c) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_104) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_fc) - 4503599627370496.0));
      local_f8 = (longlong)iVar6;
      local_b8 = 0x43300000;
      local_c8 = 0x43300000;
      *(char *)(iVar15 + 0x2d) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_d4 = (uint)*(byte *)(iVar15 + 0x2e);
      uStack_ec = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_dc = *(undefined4 *)(iVar6 + 0xac);
      uStack_e4 = (*(uint *)(iVar6 + 0xec) & 0xff) - (*(uint *)(iVar6 + 0x8c) & 0xff) ^ 0x80000000;
      local_b0 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_ec) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_e4) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_dc) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_d4) - 4503599627370496.0));
      local_d0 = (longlong)iVar6;
      *(char *)(iVar15 + 0x2e) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_ac = (uint)*(byte *)(iVar15 + 0x2f);
      uStack_c4 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_b4 = *(undefined4 *)(iVar6 + 0xac);
      uStack_bc = (*(uint *)(iVar6 + 0xf0) & 0xff) - (*(uint *)(iVar6 + 0x90) & 0xff) ^ 0x80000000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_c4) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_b4) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_ac) - 4503599627370496.0));
      local_a8 = (longlong)iVar6;
      *(char *)(iVar15 + 0x2f) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_84 = (uint)*(byte *)(iVar15 + 0x39);
      uStack_9c = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
      uStack_8c = *(undefined4 *)(iVar6 + 0xac);
      local_98 = 0x43300000;
      uStack_94 = (*(uint *)(iVar6 + 0xfc) & 0xff) - (*(uint *)(iVar6 + 0x9c) & 0xff) ^ 0x80000000;
      local_90 = 0x43300000;
      local_a0 = 0x43300000;
      local_88 = 0x43300000;
      local_70 = 0x43300000;
      local_68 = 0x43300000;
      local_60 = 0x43300000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_84) - 4503599627370496.0));
      local_80 = (longlong)iVar6;
      local_40 = 0x43300000;
      *(char *)(iVar15 + 0x39) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_5c = (uint)*(byte *)(iVar15 + 0x3a);
      uStack_64 = *(undefined4 *)(iVar6 + 0xac);
      local_78 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar16 + 0x202) ^ 0x80000000);
      uStack_6c = (*(uint *)(iVar6 + 0x100) & 0xff) - (*(uint *)(iVar6 + 0xa0) & 0xff) ^ 0x80000000;
      iVar6 = (int)((float)(local_78 - 4503601774854144.0) *
                    ((float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) /
                    (float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0)) +
                   (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503599627370496.0));
      local_58 = (double)(longlong)iVar6;
      *(char *)(iVar15 + 0x3a) = (char)iVar6;
      iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
      uStack_3c = *(uint *)(iVar6 + 0xac);
      local_50 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar16 + 0x202) ^ 0x80000000);
      local_48 = (double)CONCAT44(0x43300000,
                                  (*(uint *)(iVar6 + 0x104) & 0xff) -
                                  (*(uint *)(iVar6 + 0xa4) & 0xff) ^ 0x80000000);
      local_38 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar15 + 0x3b));
      *(char *)(iVar15 + 0x3b) =
           (char)(int)((float)(local_50 - 4503601774854144.0) *
                       ((float)(local_48 - 4503601774854144.0) /
                       (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0)) +
                      (float)(local_38 - 4503599627370496.0));
    }
  }
  else {
    *(undefined1 *)(iVar15 + 0x17) = 0xff;
    *(undefined1 *)(iVar15 + 0x16) = 0xff;
    *(undefined1 *)(iVar15 + 0x15) = 0xff;
    *(undefined1 *)(iVar15 + 0x23) = 0xff;
    *(undefined1 *)(iVar15 + 0x22) = 0xff;
    *(undefined1 *)(iVar15 + 0x21) = 0xff;
    *(undefined1 *)(iVar15 + 0x2f) = 0xff;
    *(undefined1 *)(iVar15 + 0x2e) = 0xff;
    *(undefined1 *)(iVar15 + 0x2d) = 0xff;
    *(undefined1 *)(iVar15 + 0x3b) = 0xff;
    *(undefined1 *)(iVar15 + 0x3a) = 0xff;
    *(undefined1 *)(iVar15 + 0x39) = 0xff;
  }
  iVar6 = (int)((*(float *)(iVar16 + 0x1c) + 1.0) * 255.0);
  local_30 = (double)(longlong)iVar6;
  uVar11 = (undefined1)iVar6;
  *(undefined1 *)(iVar15 + 0x38) = uVar11;
  *(undefined1 *)(iVar15 + 0x2c) = uVar11;
  *(undefined1 *)(iVar15 + 0x20) = uVar11;
  *(undefined1 *)(iVar15 + 0x14) = uVar11;
  iVar17 = 4;
  iVar6 = iVar15;
  do {
    if (*(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x30) == 3) {
      local_30 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 0x15));
      local_40 = 0x43300000;
      iVar1 = (int)((float)(local_30 - 4503599627370496.0) * (*(float *)(iVar16 + 0x1c) + 1.0));
      local_38 = (double)(longlong)iVar1;
      *(char *)(iVar6 + 0x15) = (char)iVar1;
      uStack_3c = (uint)*(byte *)(iVar6 + 0x16);
      iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) *
                   (*(float *)(iVar16 + 0x1c) + 1.0));
      local_48 = (double)(longlong)iVar1;
      *(char *)(iVar6 + 0x16) = (char)iVar1;
      local_50 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 0x17));
      iVar1 = (int)((float)(local_50 - 4503599627370496.0) * (*(float *)(iVar16 + 0x1c) + 1.0));
      local_58 = (double)(longlong)iVar1;
      *(char *)(iVar6 + 0x17) = (char)iVar1;
    }
    iVar6 = iVar6 + 0xc;
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  if (*(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x24) == 1) {
    *(undefined4 *)(iVar15 + 0x40) = *(undefined4 *)(iVar16 + 0x100);
  }
  else {
    *(undefined4 *)(iVar15 + 0x40) = 0;
  }
  uVar5 = FUN_800a1ae8(iVar16,0x41);
  uVar7 = FUN_800a1abc(iVar16,0x41);
  uVar10 = FUN_800a10c4(uVar7,*(undefined4 *)(iVar16 + 0x218),uVar5);
  *(undefined2 *)(iVar15 + 8) = uVar10;
  *(undefined2 *)(iVar15 + 0x3c) = *(undefined2 *)(iVar16 + 0x208);
  piVar8 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
  if (*piVar8 < 5) {
    uVar12 = 0;
  }
  else {
    uVar12 = piVar8[5];
  }
  if ((uVar12 & 4) == 0) {
    uVar10 = *(undefined2 *)(iVar16 + 0x20a);
  }
  else {
    uVar10 = 0xfffe;
  }
  *(undefined2 *)(iVar15 + 0x3e) = uVar10;
  *(char *)(iVar15 + 10) = (char)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x38);
  if (100 < *(byte *)(iVar15 + 10)) {
    *(undefined1 *)(iVar15 + 10) = 100;
  }
  local_30 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar15 + 10));
  iVar6 = (int)(((float)(local_30 - 4503599627370496.0) / 100.0) * 255.0);
  local_38 = (double)(longlong)iVar6;
  *(char *)(iVar15 + 10) = (char)iVar6;
  local_238[0] = *(undefined1 *)(iVar15 + 10);
  FUN_801cad14(auStack_234);
  FUN_8009e910(auStack_234,*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x30),
               local_238);
  local_40 = 0x43300000;
  *(undefined1 *)(iVar15 + 10) = local_238[0];
  local_210 = *(undefined4 *)(iVar16 + 0x2c);
  iVar6 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  uStack_3c = *(undefined4 *)(iVar6 + 0x54);
  dVar18 = (double)((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0) * -0.03125
                   + -1.5);
  if (dVar18 < -2.0) {
    dVar18 = -2.0;
  }
  bVar4 = *(int *)(iVar6 + 0x2c) == 1;
  if (*(int *)(iVar16 + 0x1d8) == 0) {
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)(*(int *)(iVar16 + 0x1d8) + 0x1a0);
  }
  if (iVar6 == 0) {
    draw_state_push(auStack_234);
    FUN_80296e4c(0);
    uVar12 = *(uint *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x18);
    if ((uVar12 & 0x80000) == 0) {
      iVar6 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar6 = 1;
      }
      if (-iVar6 < 0) {
        uVar3 = *(ushort *)(iVar16 + 0x176);
        *(ushort *)(iVar16 + 0x176) = uVar3 | 0x5000;
        FUN_800a1ba4(dVar18,iVar15,bVar4,*(undefined2 *)(iVar16 + 0x176),1);
        *(ushort *)(iVar16 + 0x176) = uVar3;
      }
      else {
        FUN_800a1ba4(dVar18,iVar15,bVar4,*(undefined2 *)(iVar16 + 0x176),0);
      }
    }
    else {
      *(short *)(iVar16 + 0x176) = (short)uVar12;
      FUN_800a1ba4(dVar18,iVar15,bVar4,*(undefined2 *)(iVar16 + 0x176),1);
    }
    draw_state_pop(0);
  }
  FUN_8015e600(iVar16);
  iVar15 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  sVar9 = (short)*(undefined4 *)(iVar15 + 0x4c);
  sVar14 = (short)*(undefined4 *)(iVar15 + 0x50);
  if (((short)*(undefined4 *)(iVar15 + 0xa8) <= *(short *)(iVar16 + 0x200)) &&
     (*(short *)(iVar16 + 0x202) != 0)) {
    uVar12 = (int)*(short *)(iVar16 + 0x202) ^ 0x80000000;
    local_38 = (double)CONCAT44(0x43300000,
                                (int)(short)*(undefined4 *)(iVar15 + 0xb0) - (int)sVar9 ^ 0x80000000
                               );
    local_30 = (double)CONCAT44(0x43300000,uVar12);
    local_48 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
    local_58 = (double)CONCAT44(0x43300000,uVar12);
    sVar9 = (short)(int)((float)(local_30 - 4503601774854144.0) *
                         ((float)(local_38 - 4503601774854144.0) /
                         (float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar15 + 0xac)) -
                                4503599627370496.0)) + (float)(local_48 - 4503601774854144.0));
    sVar14 = (short)(int)((float)(local_58 - 4503601774854144.0) *
                          ((float)((double)CONCAT44(0x43300000,
                                                    (int)(short)*(undefined4 *)(iVar15 + 0xb4) -
                                                    (int)sVar14 ^ 0x80000000) - 4503601774854144.0)
                          / (float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar15 + 0xac)) -
                                   4503599627370496.0)) +
                         (float)((double)CONCAT44(0x43300000,(int)sVar14 ^ 0x80000000) -
                                4503601774854144.0));
  }
  *(short *)(iVar16 + 0x208) = *(short *)(iVar16 + 0x208) + sVar9;
  *(short *)(iVar16 + 0x20a) = *(short *)(iVar16 + 0x20a) + sVar14;
  if (*(short *)(iVar16 + 0x208) < -0x100) {
    *(short *)(iVar16 + 0x208) = *(short *)(iVar16 + 0x208) + 0x200;
  }
  if (0xff < *(short *)(iVar16 + 0x208)) {
    *(short *)(iVar16 + 0x208) = *(short *)(iVar16 + 0x208) + -0x200;
  }
  if (*(short *)(iVar16 + 0x20a) < -0x100) {
    *(short *)(iVar16 + 0x20a) = *(short *)(iVar16 + 0x20a) + 0x200;
  }
  if (0xff < *(short *)(iVar16 + 0x20a)) {
    *(short *)(iVar16 + 0x20a) = *(short *)(iVar16 + 0x20a) + -0x200;
  }
  iVar15 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  uVar12 = *(uint *)(iVar15 + 0x44);
  if (((uint)(int)*(short *)(iVar16 + 0x1fc) < uVar12) || (uVar12 == 0)) {
    if ((((uint)(int)*(short *)(iVar16 + 0x1fc) < *(uint *)(iVar15 + 0x40)) && (uVar12 == 0)) ||
       (uVar12 != 0)) {
      *(short *)(iVar16 + 0x1fc) = *(short *)(iVar16 + 0x1fc) + 1;
    }
  }
  else {
    *(undefined2 *)(iVar16 + 0x1fc) = 0;
    *(undefined1 *)(iVar16 + 0x1fa) = 1;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  iVar15 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  if ((uint)(int)*(short *)(iVar16 + 0x200) < *(uint *)(iVar15 + 0xa8)) {
    *(short *)(iVar16 + 0x200) = *(short *)(iVar16 + 0x200) + 1;
    return;
  }
  if ((uint)(int)*(short *)(iVar16 + 0x202) < *(uint *)(iVar15 + 0xac)) {
    *(short *)(iVar16 + 0x202) = *(short *)(iVar16 + 0x202) + 1;
    return;
  }
  return;
}

/* 800ab280 FUN_800ab280 - 1460 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ab280(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar6;
  int *piVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  iVar9 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar9 + 0x172) = 0;
  *(undefined2 *)(iVar9 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x31 < **(uint **)(*(int *)(iVar9 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800ab818;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          iVar8 = *(int *)(iVar9 + 0x1d8);
          if (*(char *)(iVar9 + 0x1fa) != '\0') {
            iVar7 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
            local_28 = (double)CONCAT44(0x43300000,*(uint *)(iVar7 + 0x44) ^ 0x80000000);
            if ((int)ABS((float)(local_28 - 4503601774854144.0)) == 1) {
              FUN_8009dca8(iVar9,iVar7 + 0x24);
            }
            else if (((int)ABS((float)(local_28 - 4503601774854144.0)) == 0) &&
                    ((*(int *)(iVar8 + 0x178) == 1 || (*(int *)(iVar8 + 0x178) == 3)))) {
              if (*(char *)(iVar9 + 0x1fa) == '\0') {
                *(undefined4 *)(iVar8 + 0x178) = 2;
                FUN_800a0028(iVar9);
              }
              *(undefined4 *)(iVar8 + 0x178) = 0;
              *(undefined2 *)(iVar9 + 0x16c) = 0;
            }
            FUN_8009e71c(*(undefined4 *)(iVar9 + 0x264),*(undefined2 *)(iVar9 + 0x236));
            *(undefined4 *)(iVar9 + 0x264) = 0;
            *(undefined1 *)(iVar9 + 0x1fb) = 0;
            *(undefined1 *)(iVar9 + 0x1fa) = 1;
            *(undefined2 *)(iVar9 + 0x232) = 0;
            *(undefined2 *)(iVar9 + 0x22e) = 0;
            *(short *)(iVar9 + 0x234) =
                 (short)*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0x74) + 1;
            *(undefined2 *)(iVar9 + 0x1fc) = 0;
            iVar8 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
            uVar2 = *(uint *)(iVar8 + 0xc0);
            if ((int)uVar2 < 1) {
              uVar2 = 1;
            }
            local_28 = (double)CONCAT44(0x43300000,
                                        *(int *)(iVar8 + 0x7c) +
                                        *(int *)(iVar8 + 0x80) + (uint)*(ushort *)(iVar9 + 0x234));
            local_30 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
            dVar10 = (double)FUN_8026216c((double)((float)(local_28 - 4503599627370496.0) /
                                                  (float)(local_30 - 4503601774854144.0)));
            uVar3 = FUN_8009e8b0((int)dVar10 << 1);
            *(undefined4 *)(iVar9 + 0x264) = uVar3;
            *(short *)(iVar9 + 0x236) = (short)((int)dVar10 << 1);
            *(undefined1 *)(iVar9 + 0x1fa) = 0;
            *(short *)(iVar9 + 0x230) =
                 (short)*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0xc0);
          }
          FUN_8015e600(iVar9);
          FUN_800a0e1c(iVar9);
          if (*(char *)(iVar9 + 0x1fb) == '\0') {
            if (*(short *)(iVar9 + 0x22e) == 0) {
              iVar8 = *(int *)(param_1 + 0x24);
              iVar7 = *(int *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 100);
              if (iVar7 < 1) {
                iVar7 = 1;
              }
              iVar4 = FUN_8009d760(param_1,FUN_800a4924,*(undefined2 *)(iVar8 + 0x178));
              uVar3 = FUN_801e1a2c(1,iVar7 * 0x4c);
              *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x260) = uVar3;
              uVar6 = FUN_8009e840(*(undefined4 *)(iVar8 + 0x264),iVar4,
                                   *(undefined2 *)(iVar8 + 0x236));
              *(undefined2 *)(*(int *)(iVar4 + 0x24) + 0x238) = uVar6;
              *(short *)(*(int *)(iVar4 + 0x24) + 0x206) = (short)iVar7;
              *(undefined2 *)(*(int *)(iVar4 + 0x24) + 0x234) = *(undefined2 *)(iVar8 + 0x234);
              *(short *)(*(int *)(iVar4 + 0x24) + 0x204) =
                   (short)*(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0x7c);
              if (*(short *)(*(int *)(iVar4 + 0x24) + 0x204) < 0) {
                *(undefined2 *)(*(int *)(iVar4 + 0x24) + 0x204) = 0;
              }
              *(short *)(iVar9 + 0x1fc) = *(short *)(iVar9 + 0x1fc) + 1;
              iVar8 = *(int *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0xc4);
              if (((*(short *)(iVar9 + 0x1fc) < (short)iVar8) || (iVar8 == 0)) &&
                 ((*(short *)(iVar9 + 0x230) != 0 || (*(short *)(iVar9 + 0x1fc) != 1)))) {
                *(short *)(iVar9 + 0x22e) = *(short *)(iVar9 + 0x230);
              }
              else {
                *(undefined1 *)(iVar9 + 0x1fb) = 1;
              }
            }
            else {
              *(short *)(iVar9 + 0x22e) = *(short *)(iVar9 + 0x22e) + -1;
            }
          }
          else if (*(short *)(iVar9 + 0x232) == 0) {
            *(undefined2 *)(iVar9 + 0x1fc) = 0;
            *(undefined2 *)(iVar9 + 0x22e) = *(undefined2 *)(iVar9 + 0x230);
            *(undefined1 *)(iVar9 + 0x1fa) = 1;
            *(undefined1 *)(param_1 + 0x19) = 1;
          }
          goto LAB_800ab818;
        }
        goto LAB_800ab7a8;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar9 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar9 + 0x1c8) + 0x10) < 0x32) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800ab818;
      }
      *(undefined1 *)(iVar9 + 0x1fb) = 0;
      *(undefined1 *)(iVar9 + 0x1fa) = 1;
      *(undefined2 *)(iVar9 + 0x232) = 0;
      *(undefined2 *)(iVar9 + 0x22e) = 0;
      *(short *)(iVar9 + 0x234) =
           (short)*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0x74) + 1;
      *(undefined2 *)(iVar9 + 0x1fc) = 0;
      iVar8 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
      uVar2 = *(uint *)(iVar8 + 0xc0);
      if ((int)uVar2 < 1) {
        uVar2 = 1;
      }
      local_38 = (double)CONCAT44(0x43300000,
                                  *(int *)(iVar8 + 0x7c) +
                                  *(int *)(iVar8 + 0x80) + (uint)*(ushort *)(iVar9 + 0x234));
      local_30 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
      dVar10 = (double)FUN_8026216c((double)((float)(local_38 - 4503599627370496.0) /
                                            (float)(local_30 - 4503601774854144.0)));
      uVar3 = FUN_8009e8b0((int)dVar10 << 1);
      *(undefined4 *)(iVar9 + 0x264) = uVar3;
      *(short *)(iVar9 + 0x236) = (short)((int)dVar10 << 1);
      FUN_8015ed90(param_1);
      iVar8 = *(int *)(iVar9 + 0x1d8);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x1a0) = 0;
        *(code **)(iVar8 + 0x260) = FUN_800abeb0;
        *(code **)(iVar8 + 0x31c) = FUN_800abe9c;
      }
      iVar8 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
      local_28 = (double)CONCAT44(0x43300000,*(uint *)(iVar8 + 0x44) ^ 0x80000000);
      if ((int)ABS((float)(local_28 - 4503601774854144.0)) == 1) {
        FUN_8009dca8(iVar9,iVar8 + 0x24);
      }
      uVar3 = FUN_800a1b50(iVar9);
      *(undefined4 *)(iVar9 + 0x100) = uVar3;
      if (*(int *)(iVar9 + 0x100) != 0) {
        FUN_80227810();
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    iVar8 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar8 = 1;
    }
    if (-1 < -iVar8) {
      FUN_8015e600(iVar9);
    }
  }
  else {
    if (bVar1 != 0xff) goto LAB_800ab818;
LAB_800ab7a8:
    FUN_8015ebf4(iVar9);
    FUN_8009e71c(*(undefined4 *)(iVar9 + 0x264),*(undefined2 *)(iVar9 + 0x236));
    piVar5 = *(int **)(iVar9 + 0x100);
    if ((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) != 0)) {
      FUN_802275a4(piVar5,0);
    }
    *(undefined4 *)(iVar9 + 0x264) = 0;
    *(undefined4 *)(iVar9 + 0x260) = 0;
    *(undefined4 *)(iVar9 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800ab818:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800ab834 FUN_800ab834 - 256 bytes, called from 1 place: FUN_800ab934 */
void FUN_800ab834(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x24);
  iVar1 = FUN_8009e530(*(undefined4 *)(iVar5 + 0x264),*(undefined2 *)(iVar5 + 0x236));
  if (iVar1 == 0) {
    iVar4 = *(int *)(*(int *)(*(int *)(iVar5 + 0x1c8) + 0x10) + 0x48);
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    iVar1 = FUN_8009d760(param_1,FUN_800a619c,*(undefined2 *)(iVar5 + 0x178));
    uVar2 = FUN_801e1a2c(1,iVar4 << 7);
    *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x260) = uVar2;
    uVar3 = FUN_8009e840(*(undefined4 *)(iVar5 + 0x264),iVar1,*(undefined2 *)(iVar5 + 0x236));
    *(undefined2 *)(*(int *)(iVar1 + 0x24) + 0x238) = uVar3;
    *(short *)(*(int *)(iVar1 + 0x24) + 0x206) = (short)iVar4;
  }
  else {
    *(undefined1 *)(iVar1 + 0x19) = 6;
  }
  *(undefined2 *)(*(int *)(iVar1 + 0x24) + 0x234) = *(undefined2 *)(iVar5 + 0x234);
  *(short *)(*(int *)(iVar1 + 0x24) + 0x204) =
       (short)*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x1c8) + 0x10) + 0x58);
  if (*(short *)(*(int *)(iVar1 + 0x24) + 0x204) < 0) {
    *(undefined2 *)(*(int *)(iVar1 + 0x24) + 0x204) = 0;
  }
  return;
}

/* 800ab934 FUN_800ab934 - 1384 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ab934(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;

  iVar6 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar6 + 0x172) = 0;
  *(undefined2 *)(iVar6 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x1f < **(uint **)(*(int *)(iVar6 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800abe78;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          iVar5 = *(int *)(iVar6 + 0x1d8);
          if (*(char *)(iVar6 + 0x1fa) != '\0') {
            iVar4 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
            local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x44) ^ 0x80000000);
            if ((int)ABS((float)(local_18 - 4503601774854144.0)) == 1) {
              FUN_8009dca8(iVar6,iVar4 + 0x24);
            }
            FUN_8009e71c(*(undefined4 *)(iVar6 + 0x264),*(undefined2 *)(iVar6 + 0x236));
            iVar4 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
            local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar4 + 0x44) ^ 0x80000000);
            if ((int)ABS((float)(local_18 - 4503601774854144.0)) == 1) {
              FUN_8009dca8(iVar6,iVar4 + 0x24);
            }
            else if (((int)ABS((float)(local_18 - 4503601774854144.0)) == 0) &&
                    ((*(int *)(iVar5 + 0x178) == 1 || (*(int *)(iVar5 + 0x178) == 3)))) {
              if (*(char *)(iVar6 + 0x1fa) == '\0') {
                *(undefined4 *)(iVar5 + 0x178) = 2;
                FUN_800a0028(iVar6);
              }
              *(undefined4 *)(iVar5 + 0x178) = 0;
              *(undefined2 *)(iVar6 + 0x16c) = 0;
            }
            *(undefined1 *)(iVar6 + 0x1fb) = 0;
            *(undefined1 *)(iVar6 + 0x1fa) = 1;
            *(undefined2 *)(iVar6 + 0x232) = 0;
            *(undefined2 *)(iVar6 + 0x22e) = 0;
            *(short *)(iVar6 + 0x234) =
                 (short)*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x1c8) + 0x10) + 0x54) + 2;
            *(undefined2 *)(iVar6 + 0x1fc) = 0;
            iVar5 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
            uVar2 = *(uint *)(iVar5 + 0x74);
            if ((int)uVar2 < 1) {
              uVar2 = 1;
            }
            local_18 = (double)CONCAT44(0x43300000,
                                        *(int *)(iVar5 + 0x58) +
                                        *(int *)(iVar5 + 0x5c) + (uint)*(ushort *)(iVar6 + 0x234));
            local_20 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
            dVar7 = (double)FUN_8026216c((double)((float)(local_18 - 4503599627370496.0) /
                                                 (float)(local_20 - 4503601774854144.0)));
            uVar3 = FUN_8009e8b0((int)dVar7 << 1);
            *(undefined4 *)(iVar6 + 0x264) = uVar3;
            *(short *)(iVar6 + 0x236) = (short)((int)dVar7 << 1);
            *(short *)(iVar6 + 0x230) =
                 (short)*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x1c8) + 0x10) + 0x74);
            *(undefined1 *)(iVar6 + 0x1fa) = 0;
          }
          FUN_8015e600(iVar6);
          FUN_800a0e1c(iVar6);
          if (*(char *)(iVar6 + 0x1fb) == '\0') {
            if (*(short *)(iVar6 + 0x22e) == 0) {
              FUN_800ab834(param_1);
              *(short *)(iVar6 + 0x1fc) = *(short *)(iVar6 + 0x1fc) + 1;
              iVar5 = *(int *)(*(int *)(*(int *)(iVar6 + 0x1c8) + 0x10) + 0x78);
              if (((*(short *)(iVar6 + 0x1fc) < (short)iVar5) || (iVar5 == 0)) &&
                 ((*(short *)(iVar6 + 0x230) != 0 || (*(short *)(iVar6 + 0x1fc) != 1)))) {
                *(short *)(iVar6 + 0x22e) = *(short *)(iVar6 + 0x230);
              }
              else {
                *(undefined1 *)(iVar6 + 0x1fb) = 1;
              }
            }
            else {
              *(short *)(iVar6 + 0x22e) = *(short *)(iVar6 + 0x22e) + -1;
            }
          }
          else if (*(short *)(iVar6 + 0x232) == 0) {
            *(undefined2 *)(iVar6 + 0x1fc) = 0;
            *(undefined2 *)(iVar6 + 0x22e) = *(undefined2 *)(iVar6 + 0x230);
            *(undefined1 *)(iVar6 + 0x1fa) = 1;
            *(undefined1 *)(param_1 + 0x19) = 1;
          }
          goto LAB_800abe78;
        }
        goto LAB_800abe2c;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar6 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar6 + 0x1c8) + 0x10) < 0x20) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800abe78;
      }
      *(undefined1 *)(iVar6 + 0x1fb) = 0;
      *(undefined1 *)(iVar6 + 0x1fa) = 1;
      *(undefined2 *)(iVar6 + 0x232) = 0;
      *(undefined2 *)(iVar6 + 0x22e) = 0;
      *(short *)(iVar6 + 0x234) =
           (short)*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x1c8) + 0x10) + 0x54) + 2;
      *(undefined2 *)(iVar6 + 0x1fc) = 0;
      iVar5 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
      uVar2 = *(uint *)(iVar5 + 0x74);
      if ((int)uVar2 < 1) {
        uVar2 = 1;
      }
      local_28 = (double)CONCAT44(0x43300000,
                                  *(int *)(iVar5 + 0x58) +
                                  *(int *)(iVar5 + 0x5c) + (uint)*(ushort *)(iVar6 + 0x234));
      local_20 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
      dVar7 = (double)FUN_8026216c((double)((float)(local_28 - 4503599627370496.0) /
                                           (float)(local_20 - 4503601774854144.0)));
      uVar3 = FUN_8009e8b0((int)dVar7 << 1);
      *(undefined4 *)(iVar6 + 0x264) = uVar3;
      *(short *)(iVar6 + 0x236) = (short)((int)dVar7 << 1);
      FUN_8015ed90(param_1);
      iVar5 = *(int *)(iVar6 + 0x1d8);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x1a0) = 0;
        *(code **)(iVar5 + 0x260) = FUN_800abeb0;
        *(code **)(iVar5 + 0x31c) = FUN_800abe9c;
      }
      iVar5 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
      local_18 = (double)CONCAT44(0x43300000,*(uint *)(iVar5 + 0x44) ^ 0x80000000);
      if ((int)ABS((float)(local_18 - 4503601774854144.0)) == 1) {
        FUN_8009dca8(iVar6,iVar5 + 0x24);
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    iVar5 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar5 = 1;
    }
    if (-1 < -iVar5) {
      FUN_8015e600(iVar6);
    }
    if (*(char *)(iVar6 + 0x1fb) != '\0') {
      *(undefined1 *)(iVar6 + 0x1fb) = 0;
    }
  }
  else {
    if (bVar1 != 0xff) goto LAB_800abe78;
LAB_800abe2c:
    FUN_8015ebf4(iVar6);
    FUN_8009e71c(*(undefined4 *)(iVar6 + 0x264),*(undefined2 *)(iVar6 + 0x236));
    *(undefined4 *)(iVar6 + 0x264) = 0;
    *(undefined4 *)(iVar6 + 0x260) = 0;
    *(undefined4 *)(iVar6 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800abe78:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800abe9c FUN_800abe9c - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800abe9c(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}

/* 800abeb0 FUN_800abeb0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800abeb0(void)

{
  return;
}

/* 800abeb4 FUN_800abeb4 - 288 bytes, called from 2 places: FUN_800abfd4 */
void FUN_800abeb4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined1 *)(param_1 + 0x1fb) = 0;
  *(undefined1 *)(param_1 + 0x1fa) = 1;
  *(undefined2 *)(param_1 + 0x232) = 0;
  *(undefined1 *)(param_1 + 0x21c) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (*(int *)(iVar1 + 0x44) == 1) {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0xb8) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30);
    *(undefined4 *)(param_1 + 0xbc) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x34);
    *(undefined4 *)(param_1 + 0xc0) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38);
    *(undefined4 *)(param_1 + 0xc4) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x3c);
    *(undefined4 *)(param_1 + 200) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x40);
    *(undefined2 *)(param_1 + 0x16c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined2 *)(param_1 + 0x16c) = 0;
  }
  *(undefined2 *)(param_1 + 0x1fc) = 0;
  *(undefined2 *)(param_1 + 0x236) = 8;
  if (*(int *)(param_1 + 0x264) == 0) {
    uVar2 = FUN_8009e8b0(*(undefined2 *)(param_1 + 0x236));
    *(undefined4 *)(param_1 + 0x264) = uVar2;
  }
  if ((*(int *)(param_1 + 0xe4) != 0) && (*(int *)(param_1 + 0x25c) == 0)) {
    FUN_801c8930();
    uVar2 = FUN_8009d5bc();
    *(undefined4 *)(param_1 + 0x25c) = uVar2;
  }
  return;
}

/* 800abfd4 FUN_800abfd4 - 1144 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800abfd4(int param_1)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  int iVar4;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 local_38;
  undefined8 local_30;

  iVar9 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar9 + 0x172) = 0;
  *(undefined2 *)(iVar9 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x35 < **(uint **)(*(int *)(iVar9 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800ac428;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          iVar6 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
          iVar8 = *(int *)(iVar9 + 0x1d8);
          local_30 = (double)CONCAT44(0x43300000,*(uint *)(iVar6 + 0x44) ^ 0x80000000);
          if ((int)ABS((float)(local_30 - 4503601774854144.0)) == 1) {
            FUN_8009dca8(iVar9,iVar6 + 0x24);
          }
          else if (((int)ABS((float)(local_30 - 4503601774854144.0)) == 0) &&
                  ((*(int *)(iVar8 + 0x178) == 1 || (*(int *)(iVar8 + 0x178) == 3)))) {
            if (*(char *)(iVar9 + 0x1fa) == '\0') {
              *(undefined4 *)(iVar8 + 0x178) = 2;
              FUN_800a0028(iVar9);
            }
            *(undefined4 *)(iVar8 + 0x178) = 0;
            *(undefined2 *)(iVar9 + 0x16c) = 0;
          }
          FUN_8015e600(iVar9);
          FUN_800a0e1c(iVar9);
          if (*(char *)(iVar9 + 0x1fa) == '\x01') {
            FUN_800abeb4(iVar9);
            iVar6 = FUN_8009d760(param_1,FUN_800a816c,*(undefined2 *)(iVar9 + 0x178),
                                 *(undefined4 *)(iVar9 + 0x1c8));
            uVar3 = FUN_801e1a2c(1,0x2c);
            *(undefined4 *)(*(int *)(iVar6 + 0x24) + 0x260) = uVar3;
            *(int *)(*(int *)(iVar6 + 0x24) + 0x25c) = param_1;
            piVar7 = *(int **)(*(int *)(iVar6 + 0x24) + 0x260);
            uVar5 = FUN_8009e840(*(undefined4 *)(iVar9 + 0x264),iVar6,*(undefined2 *)(iVar9 + 0x236)
                                );
            *(undefined2 *)(*(int *)(iVar6 + 0x24) + 0x238) = uVar5;
            iVar8 = *(int *)(param_1 + 0x24);
            if ((iVar8 != 0) && (piVar7 != (int *)0x0)) {
              *piVar7 = param_1;
              piVar7[1] = *(int *)(*(int *)(*(int *)(iVar8 + 0x1c8) + 0x10) + 0x5c);
              iVar4 = FUN_800a1b50(iVar8);
              piVar7[2] = iVar4;
              iVar4 = FUN_800a1ae8(iVar8,0x35);
              piVar7[3] = iVar4;
              iVar4 = FUN_800a1abc(iVar8,0x35);
              piVar7[4] = iVar4;
              piVar7[7] = 0;
              piVar7[5] = 0;
              iVar4 = FUN_800a10a8(piVar7[4],piVar7[7],piVar7[3]);
              piVar7[6] = iVar4 + 1;
              piVar7[8] = *(int *)(iVar8 + 0x50);
              piVar7[9] = *(int *)(iVar8 + 0x54);
            }
            iVar8 = 0;
            *(undefined1 *)(iVar9 + 0x1fa) = 0;
            *(short *)(iVar9 + 0x232) = *(short *)(iVar9 + 0x232) + 1;
            *(short *)(*(int *)(iVar6 + 0x24) + 0x176) =
                 (short)*(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(iVar6 + 0x24) + 0x1c8) + 0x10) + 0x18);
            piVar7 = *(int **)(*(int *)(iVar9 + 0x1c8) + 0x10);
            if (3 < *piVar7) {
              iVar8 = piVar7[4];
            }
            if (-1 < iVar8) {
              *(undefined4 *)(iVar6 + 0x20) = 0xc47a0000;
            }
          }
          if (*(short *)(iVar9 + 0x232) == 0) {
            *(undefined1 *)(iVar9 + 0x1fb) = 1;
            *(undefined1 *)(iVar9 + 0x1fa) = 1;
            *(undefined1 *)(param_1 + 0x19) = 1;
          }
          goto LAB_800ac428;
        }
        goto LAB_800ac3cc;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar9 + 0x26c) = 1;
      FUN_800abeb4(iVar9);
      FUN_8015ed90(param_1);
      FUN_8015eb8c(iVar9,0,FUN_800abeb0);
      FUN_8015eb8c(iVar9,0xd,FUN_800abe9c);
      if (*(int *)(iVar9 + 0x1d8) != 0) {
        *(undefined4 *)(*(int *)(iVar9 + 0x1d8) + 0x1a0) = 0;
      }
      iVar6 = *(int *)(*(int *)(iVar9 + 0x1c8) + 0x10);
      local_38 = (double)CONCAT44(0x43300000,*(uint *)(iVar6 + 0x44) ^ 0x80000000);
      if ((int)ABS((float)(local_38 - 4503601774854144.0)) == 1) {
        FUN_8009dca8(iVar9,iVar6 + 0x24);
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    if (*(int *)(iVar9 + 0x264) != 0) {
      FUN_8009e71c(*(int *)(iVar9 + 0x264),*(undefined2 *)(iVar9 + 0x236));
      *(undefined4 *)(iVar9 + 0x264) = 0;
      fVar2 = *(float *)(*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0xd0);
      iVar6 = FUN_8008f8fc(iVar9,0);
      if (iVar6 != 0) {
        FUN_8015fe60((double)fVar2,0,iVar9);
      }
      iVar6 = FUN_8008f8fc(iVar9,1);
      if (iVar6 != 0) {
        FUN_8015fb98(1,iVar9);
      }
    }
    if (*(int *)(iVar9 + 0x25c) != 0) {
      FUN_801e8580();
      *(undefined4 *)(iVar9 + 0x25c) = 0;
    }
    FUN_8015e600(iVar9);
  }
  else {
    if (bVar1 != 0xff) goto LAB_800ac428;
LAB_800ac3cc:
    FUN_8015ebf4(iVar9);
    FUN_8009e71c(*(undefined4 *)(iVar9 + 0x264),*(undefined2 *)(iVar9 + 0x236));
    if (*(int *)(iVar9 + 0x25c) != 0) {
      FUN_801e8580();
    }
    *(undefined4 *)(iVar9 + 0x264) = 0;
    *(undefined4 *)(iVar9 + 0x260) = 0;
    *(undefined4 *)(iVar9 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800ac428:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800ac44c FUN_800ac44c - 40 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ac44c(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x19) = 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x25c);
  if (*(char *)(iVar1 + 0x19) == '\x01') {
    *(undefined1 *)(iVar1 + 0x19) = 2;
    return;
  }
  return;
}

/* 800ac474 FUN_800ac474 - 692 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ac474(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar7 + 0x172) = 0;
  *(undefined2 *)(iVar7 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x2f < **(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800ac70c;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          FUN_800a0e1c(iVar7);
          if (*(char *)(iVar7 + 0x1fa) == '\x01') {
            iVar2 = FUN_8009d760(param_1,FUN_800a8a80,*(undefined2 *)(iVar7 + 0x178),
                                 *(undefined4 *)(iVar7 + 0x1c8));
            uVar3 = FUN_801e1a2c(1,0x2c);
            *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x260) = uVar3;
            *(int *)(*(int *)(iVar2 + 0x24) + 0x25c) = param_1;
            iVar6 = *(int *)(param_1 + 0x24);
            piVar5 = *(int **)(*(int *)(iVar2 + 0x24) + 0x260);
            if ((iVar6 != 0) && (piVar5 != (int *)0x0)) {
              *piVar5 = param_1;
              piVar5[1] = *(int *)(*(int *)(*(int *)(iVar6 + 0x1c8) + 0x10) + 0x38);
              iVar4 = FUN_800a1b50(iVar6);
              piVar5[2] = iVar4;
              iVar4 = FUN_800a1ae8(iVar6,0x2f);
              piVar5[3] = iVar4;
              iVar4 = FUN_800a1abc(iVar6,0x2f);
              piVar5[4] = iVar4;
              piVar5[7] = 0;
              piVar5[5] = 0;
              iVar4 = FUN_800a10a8(piVar5[4],piVar5[7],piVar5[3]);
              piVar5[6] = iVar4 + 1;
              piVar5[8] = *(int *)(iVar6 + 0x50);
              piVar5[9] = *(int *)(iVar6 + 0x54);
            }
            *(int *)(iVar7 + 0x25c) = iVar2;
            *(undefined1 *)(iVar7 + 0x1fa) = 0;
            *(short *)(iVar7 + 0x232) = *(short *)(iVar7 + 0x232) + 1;
          }
          if (*(short *)(iVar7 + 0x232) == 0) {
            *(undefined1 *)(iVar7 + 0x1fb) = 1;
            *(undefined1 *)(iVar7 + 0x1fa) = 1;
            *(undefined1 *)(param_1 + 0x19) = 1;
          }
          else {
            FUN_8015e600(iVar7);
            FUN_800a0e1c(iVar7);
          }
          goto LAB_800ac70c;
        }
        goto LAB_800ac6cc;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar7 + 0x26c) = 1;
      *(undefined1 *)(iVar7 + 0x1fb) = 0;
      *(undefined1 *)(iVar7 + 0x1fa) = 1;
      *(undefined2 *)(iVar7 + 0x232) = 0;
      *(undefined1 *)(iVar7 + 0x21c) = 0;
      *(undefined2 *)(iVar7 + 0x1fc) = 0;
      FUN_8015ed90(param_1);
      FUN_8015eb8c(iVar7,0,FUN_800abeb0);
      FUN_8015eb8c(iVar7,0xd,FUN_800ac44c);
      if (*(int *)(iVar7 + 0x1d8) != 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x1d8) + 0x1a0) = 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    FUN_800a0e1c(iVar7);
    iVar2 = FUN_8015e600(iVar7);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar7 + 0x1fb) = 0;
    }
  }
  else {
    if (bVar1 != 0xff) goto LAB_800ac70c;
LAB_800ac6cc:
    FUN_8015ebf4(iVar7);
    *(undefined4 *)(iVar7 + 0x264) = 0;
    *(undefined4 *)(iVar7 + 0x260) = 0;
    *(undefined4 *)(iVar7 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800ac70c:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800ac728 FUN_800ac728 - 1184 bytes, called from 2 places: FUN_800acbc8
 *   Uses: rand_.
 */
void FUN_800ac728(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  dVar8 = (double)*(float *)(iVar2 + 0x48);
  *(short *)(param_1 + 0x22c) = (short)*(undefined4 *)(iVar2 + 0x4c);
  if (*(ushort *)(param_1 + 0x22c) != 0) {
    uVar3 = FUN_801e1a2c(1,(uint)*(ushort *)(param_1 + 0x22c) * 0x18);
    *(undefined4 *)(param_1 + 0x25c) = uVar3;
  }
  iVar7 = *(int *)(param_1 + 0x25c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar6 = *(int *)(iVar2 + 0x50);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar2 + 0x54);
  *(short *)(param_1 + 0x22e) =
       (short)*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x80);
  *(short *)(param_1 + 0x230) =
       (short)*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x84);
  if (*(short *)(param_1 + 0x22e) == 0) {
    *(undefined2 *)(param_1 + 0x22e) = 1;
  }
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x90);
  iVar2 = -1;
  if (iVar4 != 0) {
    iVar2 = iVar4;
  }
  *(short *)(param_1 + 0x1fc) = (short)iVar2;
  param_2[9] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x58);
  param_2[10] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x5c);
  param_2[0xb] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x60);
  param_2[0xc] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 100);
  iVar2 = (int)(*(float *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x68) * 182.04445);
  local_58 = (double)(longlong)iVar2;
  param_2[0xf] = iVar2;
  iVar2 = (int)(*(float *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x6c) * 182.04445);
  local_50 = (double)(longlong)iVar2;
  param_2[0x10] = iVar2;
  param_2[0x11] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x70);
  param_2[0x12] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x74);
  param_2[0x13] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x78);
  param_2[0x14] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x7c);
  param_2[0x15] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x88);
  if ((float)param_2[0x15] == 0.0) {
    param_2[0x15] = 0x3f800000;
  }
  param_2[0x16] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x8c);
  iVar2 = FUN_800a1abc(param_1,0x24);
  param_2[0x19] = iVar2;
  iVar2 = FUN_800a1ae8(param_1,0x24);
  param_2[0x18] = iVar2;
  param_2[0x17] = *(int *)(param_1 + 0x100);
  param_2[0x1c] = 0;
  param_2[0x1a] = 0;
  iVar2 = FUN_800a10a8(param_2[0x19],param_2[0x1c],param_2[0x18]);
  param_2[0x1b] = iVar2;
  param_2[0x1d] = 0x41800000;
  param_2[0x1e] = 0x41800000;
  iVar2 = 0;
  param_2[1] = param_1 + 0x24c;
  param_2[2] = param_1 + 0x20c;
  *(undefined2 *)(param_1 + 0x232) = 0;
  *param_2 = param_1 + 0x232;
  *(undefined1 *)(param_1 + 0x1fb) = 0;
  *(undefined1 *)(param_1 + 0x1fa) = 0;
  for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0x22c); iVar4 = iVar4 + 1) {
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      uVar5 = rand_();
      local_50 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
      local_58 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x230));
      iVar1 = (int)((float)(local_58 - 4503599627370496.0) *
                   (float)(local_50 - 4503601774854144.0) * 3.0517578e-05);
      local_48 = (double)(longlong)iVar1;
      *(int *)(iVar7 + 0x10) = iVar1;
    }
    if (iVar6 == 1) {
      uVar5 = rand_();
      local_48 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
      iVar1 = (int)((float)(local_48 - 4503601774854144.0) * 3.0517578e-05 * 360.0);
      local_50 = (double)(longlong)iVar1;
      FUN_800a1210(dVar8,iVar7,&local_68,iVar1);
    }
    else {
      FUN_800a1210(dVar8,iVar7,&local_68,iVar2);
      iVar2 = iVar2 + 0x168 / *(ushort *)(param_1 + 0x22c);
    }
    iVar7 = iVar7 + 0x18;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (*(int *)(iVar2 + 0x44) == 1) {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(param_1 + 0xb8) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x30);
    *(undefined4 *)(param_1 + 0xbc) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x34);
    *(undefined4 *)(param_1 + 0xc0) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38);
    *(undefined4 *)(param_1 + 0xc4) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x3c);
    *(undefined4 *)(param_1 + 200) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x40);
    *(undefined2 *)(param_1 + 0x16c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined2 *)(param_1 + 0x16c) = 0;
  }
  local_48 = (double)CONCAT44(0x43300000,param_2[0x13] ^ 0x80000000);
  local_50 = (double)CONCAT44(0x43300000,*(ushort *)(param_1 + 0x22e) ^ 0x80000000);
  dVar8 = (double)FUN_8026216c((double)((float)(local_48 - 4503601774854144.0) /
                                       (float)(local_50 - 4503601774854144.0)));
  local_58 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x22c));
  dVar8 = (double)FUN_8026216c((double)(((float)dVar8 + 1.0) *
                                       (float)(local_58 - 4503599627370496.0)));
  iVar2 = (int)dVar8;
  local_40 = (longlong)iVar2;
  uVar3 = FUN_8009e8b0(iVar2);
  *(undefined4 *)(param_1 + 0x264) = uVar3;
  *(short *)(param_1 + 0x236) = (short)iVar2;
  return;
}

/* 800acbc8 FUN_800acbc8 - 1848 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField, rand_.
 */
void FUN_800acbc8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 uVar12;
  uint uVar10;
  int *piVar11;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;

  iVar20 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar20 + 0x172) = 0;
  *(undefined2 *)(iVar20 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x24 < **(uint **)(*(int *)(iVar20 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800ad2c4;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          iVar14 = *(int *)(*(int *)(iVar20 + 0x1c8) + 0x10);
          pfVar19 = *(float **)(iVar20 + 0x25c);
          iVar18 = *(int *)(iVar20 + 0x260);
          local_80 = (double)CONCAT44(0x43300000,*(uint *)(iVar14 + 0x44) ^ 0x80000000);
          iVar17 = *(int *)(iVar20 + 0x1d8);
          iVar13 = (int)ABS((float)(local_80 - 4503601774854144.0));
          local_88 = (double)(longlong)iVar13;
          if (iVar13 == 1) {
            FUN_8009dca8(iVar20,iVar14 + 0x24);
          }
          else if ((iVar13 == 0) &&
                  ((*(int *)(iVar17 + 0x178) == 1 || (*(int *)(iVar17 + 0x178) == 3)))) {
            if (*(char *)(iVar20 + 0x1fa) == '\0') {
              *(undefined4 *)(iVar17 + 0x178) = 2;
              FUN_800a0028(iVar20);
            }
            *(undefined4 *)(iVar17 + 0x178) = 0;
            *(undefined2 *)(iVar20 + 0x16c) = 0;
          }
          FUN_8015e600(iVar20);
          if (*(char *)(iVar20 + 0x1fa) == '\x01') {
            FUN_8009e71c(*(undefined4 *)(iVar20 + 0x264),*(undefined2 *)(iVar20 + 0x236));
            FUN_800ac728(iVar20,iVar18);
            *(undefined1 *)(iVar20 + 0x1fa) = 0;
            pfVar19 = *(float **)(iVar20 + 0x25c);
          }
          FUN_800a0e1c(iVar20);
          sVar5 = *(short *)(iVar20 + 0x1fc);
          if (sVar5 < 1) {
            if (sVar5 == 0) {
              if (*(short *)(iVar20 + 0x232) == 0) {
                for (iVar13 = 0; iVar13 < (int)(uint)*(ushort *)(iVar20 + 0x22c);
                    iVar13 = iVar13 + 1) {
                  if (iVar13 == 0) {
                    pfVar19[4] = 0.0;
                  }
                  else {
                    uVar10 = rand_();
                    local_80 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
                    local_88 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar20 + 0x230));
                    fVar4 = (float)(int)((float)(local_88 - 4503599627370496.0) *
                                        (float)(local_80 - 4503601774854144.0) * 3.0517578e-05);
                    local_78 = (double)(longlong)(int)fVar4;
                    pfVar19[4] = fVar4;
                  }
                  pfVar19 = pfVar19 + 6;
                }
                iVar14 = *(int *)(*(int *)(*(int *)(iVar20 + 0x1c8) + 0x10) + 0x90);
                iVar13 = -1;
                if (iVar14 != 0) {
                  iVar13 = iVar14;
                }
                *(short *)(iVar20 + 0x1fc) = (short)iVar13;
                *(undefined1 *)(iVar20 + 0x1fb) = 1;
                *(undefined1 *)(iVar20 + 0x1fa) = 1;
                *(undefined1 *)(param_1 + 0x19) = 1;
              }
              goto LAB_800ad2c4;
            }
          }
          else {
            *(short *)(iVar20 + 0x1fc) = sVar5 + -1;
          }
          for (iVar13 = 0; iVar13 < (int)(uint)*(ushort *)(iVar20 + 0x22c); iVar13 = iVar13 + 1) {
            if (pfVar19[4] == 0.0) {
              uVar8 = *(undefined4 *)(iVar20 + 0x38);
              uVar2 = *(undefined4 *)(iVar20 + 0x3c);
              uVar3 = *(undefined4 *)(iVar20 + 0x40);
              uVar23 = *(undefined4 *)(iVar20 + 0x44);
              uVar22 = *(undefined4 *)(iVar20 + 0x48);
              uVar21 = *(undefined4 *)(iVar20 + 0x4c);
              iVar14 = FUN_8009d760(param_1,eff_smoke2,*(undefined2 *)(iVar20 + 0x178),
                                    *(undefined4 *)(iVar20 + 0x1c8));
              uVar9 = FUN_801e1a2c(1,0x7c);
              *(undefined4 *)(*(int *)(iVar14 + 0x24) + 0x260) = uVar9;
              uVar12 = FUN_8009e840(*(undefined4 *)(iVar20 + 0x264),iVar14,
                                    *(undefined2 *)(iVar20 + 0x236));
              *(undefined2 *)(*(int *)(iVar14 + 0x24) + 0x238) = uVar12;
              iVar17 = *(int *)(*(int *)(iVar14 + 0x24) + 0x260);
              iVar24 = 0xf;
              puVar6 = (undefined4 *)(iVar18 + -4);
              puVar7 = (undefined4 *)(iVar17 + -4);
              do {
                puVar16 = puVar7;
                puVar15 = puVar6;
                uVar9 = puVar15[2];
                puVar16[1] = puVar15[1];
                puVar16[2] = uVar9;
                iVar24 = iVar24 + -1;
                puVar6 = puVar15 + 2;
                puVar7 = puVar16 + 2;
              } while (iVar24 != 0);
              puVar16[3] = puVar15[3];
              *(undefined4 *)(iVar17 + 0x68) = 0;
              *(undefined4 *)(iVar17 + 0x6c) = *(undefined4 *)(iVar18 + 0x6c);
              uVar10 = rand_();
              local_78 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
              *(float *)(iVar17 + 0x24) =
                   *(float *)(iVar17 + 0x28) *
                   (float)(local_78 - 4503601774854144.0) * 3.0517578e-05 +
                   *(float *)(iVar17 + 0x24);
              uVar10 = rand_();
              local_80 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
              *(float *)(iVar17 + 0x2c) =
                   *(float *)(iVar17 + 0x30) *
                   (float)(local_80 - 4503601774854144.0) * 3.0517578e-05 +
                   *(float *)(iVar17 + 0x2c);
              *(undefined4 *)(iVar14 + 0x20) = 0xc3480000;
              iVar17 = *(int *)(*(int *)(iVar20 + 0x1c8) + 0x10);
              if (*(int *)(iVar17 + 0x50) == 1) {
                fVar4 = *(float *)(iVar17 + 0x48);
                local_98 = 0;
                local_94 = 0;
                local_90 = 0;
                uVar10 = rand_();
                local_78 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
                iVar17 = (int)((float)(local_78 - 4503601774854144.0) * 3.0517578e-05 * 360.0);
                local_80 = (double)(longlong)iVar17;
                FUN_800a1210((double)fVar4,pfVar19,&local_98,iVar17);
              }
              *(float *)(*(int *)(iVar14 + 0x24) + 0x38) = *(float *)(iVar20 + 0x24c) + *pfVar19;
              *(float *)(*(int *)(iVar14 + 0x24) + 0x3c) = *(float *)(iVar20 + 0x250) + pfVar19[1];
              *(float *)(*(int *)(iVar14 + 0x24) + 0x40) = *(float *)(iVar20 + 0x254) + pfVar19[2];
              *(int *)(iVar18 + 4) = iVar20 + 0x24c;
              *(int *)(iVar18 + 8) = iVar20 + 0x20c;
              uVar10 = rand_();
              local_78 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
              FUN_800a10e8((double)(*(float *)(iVar20 + 600) *
                                   (float)(local_78 - 4503601774854144.0) * 3.0517578e-05),
                           *(int *)(iVar14 + 0x24) + 0x38,*(undefined4 *)(iVar18 + 4));
              *(int *)(*(int *)(iVar14 + 0x24) + 0x25c) = param_1;
              pfVar19[4] = (float)(uint)*(ushort *)(iVar20 + 0x22e);
              *(undefined4 *)(iVar20 + 0x38) = uVar8;
              *(undefined4 *)(iVar20 + 0x3c) = uVar2;
              *(undefined4 *)(iVar20 + 0x40) = uVar3;
              *(undefined4 *)(iVar20 + 0x44) = uVar23;
              *(undefined4 *)(iVar20 + 0x48) = uVar22;
              *(undefined4 *)(iVar20 + 0x4c) = uVar21;
            }
            else {
              pfVar19[4] = (float)((int)pfVar19[4] + -1);
            }
            pfVar19 = pfVar19 + 6;
          }
          goto LAB_800ad2c4;
        }
        goto LAB_800ad228;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar20 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar20 + 0x1c8) + 0x10) < 0x25) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800ad2c4;
      }
      FUN_8015ed90(param_1);
      FUN_8015eb8c(iVar20,0,FUN_800abeb0);
      FUN_8015eb8c(iVar20,0xd,FUN_800abe9c);
      if (*(int *)(iVar20 + 0x1d8) != 0) {
        *(undefined4 *)(*(int *)(iVar20 + 0x1d8) + 0x1a0) = 0;
      }
      iVar13 = *(int *)(*(int *)(iVar20 + 0x1c8) + 0x10);
      local_88 = (double)CONCAT44(0x43300000,*(uint *)(iVar13 + 0x44) ^ 0x80000000);
      local_80 = (double)(longlong)(int)ABS((float)(local_88 - 4503601774854144.0));
      if ((int)ABS((float)(local_88 - 4503601774854144.0)) == 1) {
        FUN_8009dca8(iVar20,iVar13 + 0x24);
      }
      uVar8 = FUN_800a1b50(iVar20);
      *(undefined4 *)(iVar20 + 0x100) = uVar8;
      if (*(int *)(iVar20 + 0x100) != 0) {
        FUN_80227810();
      }
      uVar8 = FUN_801e1a2c(1,0x7c);
      FUN_800ac728(iVar20,uVar8);
      *(undefined4 *)(iVar20 + 0x25c) = 0;
      *(undefined4 *)(iVar20 + 0x264) = 0;
      *(undefined4 *)(iVar20 + 0x260) = uVar8;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    if (*(int *)(iVar20 + 0x25c) != 0) {
      memFreeField();
      *(undefined4 *)(iVar20 + 0x25c) = 0;
      *(undefined4 *)(iVar20 + 0x25c) = 0;
    }
    FUN_8015e600(iVar20);
  }
  else {
    if (bVar1 != 0xff) goto LAB_800ad2c4;
LAB_800ad228:
    FUN_8015ebf4(iVar20);
    FUN_8009e71c(*(undefined4 *)(iVar20 + 0x264),*(undefined2 *)(iVar20 + 0x236));
    piVar11 = *(int **)(iVar20 + 0x100);
    if ((piVar11 != (int *)0x0) && (*(int *)(*piVar11 + 8) != 0)) {
      FUN_802275a4(piVar11,0);
    }
    iVar13 = *(int *)(iVar20 + 0x260);
    if (*(int *)(iVar20 + 0x25c) != 0) {
      memFreeField();
    }
    if (iVar13 != 0) {
      memFreeField(iVar13);
    }
    *(undefined4 *)(iVar20 + 0x264) = 0;
    *(undefined4 *)(iVar20 + 0x260) = 0;
    *(undefined4 *)(iVar20 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800ad2c4:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800ad300 FUN_800ad300 - 48 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ad300(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c8) + 0x10) + 0x6c);
  iVar1 = -1;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  *(short *)(*(int *)(param_1 + 0x24) + 0x1fc) = (short)iVar1;
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}

/* 800ad330 FUN_800ad330 - 44 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ad330(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) == 0) {
    return;
  }
  FUN_800ad360();
  return;
}

/* 800ad35c thunk_FUN_800ad574 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_800ad574(void)

{
  return;
}

/* 800ad360 FUN_800ad360 - 532 bytes, called from 1 place: FUN_800ad330
 *   Uses: matrix_unit, matrix_translate, matrix_transform_point, rand_.
 */
void FUN_800ad360(void)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r26;
  int unaff_r27;
  int iVar4;
  int unaff_r29;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000058;
  uint in_stack_0000005c;

  if (unaff_r29 != 0) {
    pfVar1 = *(float **)(*(int *)(unaff_r29 + 0x24) + 0x25c);
    iVar4 = *(int *)(*(int *)(unaff_r29 + 0x24) + 0x260);
    if (*(char *)(unaff_r29 + 0x19) != '\x01') {
      for (; unaff_r27 < (int)(uint)*(ushort *)(*(int *)(unaff_r29 + 0x24) + 0x22c);
          unaff_r27 = unaff_r27 + 1) {
        if (pfVar1[4] == 0.0) {
          iVar2 = FUN_8009d760(unaff_r29,FUN_800a9708,*(undefined2 *)(unaff_r26 + 0x178),
                               *(undefined4 *)(unaff_r26 + 0x1c8));
          uVar3 = FUN_801e1a2c(1,0x7c);
          *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x260) = uVar3;
          FUN_800ad588(iVar4,*(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x260));
          uStack00000008 = 0;
          in_stack_0000000c = 0;
          in_stack_00000010 = 0;
          matrix_unit(&uStack00000014);
          matrix_translate((double)*(float *)(unaff_r26 + 0x38),(double)*(float *)(unaff_r26 + 0x3c),
                       (double)*(float *)(unaff_r26 + 0x40),&uStack00000014);
          FUN_80292080(&uStack00000014,*(undefined4 *)(unaff_r26 + 0x44),
                       *(undefined4 *)(unaff_r26 + 0x48),*(undefined4 *)(unaff_r26 + 0x4c));
          matrix_translate((double)*(float *)(unaff_r26 + 0xb4),(double)*(float *)(unaff_r26 + 0xb8),
                       (double)*(float *)(unaff_r26 + 0xbc),&uStack00000014);
          FUN_80292080(&uStack00000014,*(undefined4 *)(unaff_r26 + 0xc0),
                       *(undefined4 *)(unaff_r26 + 0xc4),*(undefined4 *)(unaff_r26 + 200));
          matrix_transform_point(&uStack00000014,&uStack00000008,*(int *)(unaff_r29 + 0x24) + 0x24c);
          FUN_8015f7a8(&uStack00000014,*(int *)(unaff_r29 + 0x24) + 0x20c);
          *(float *)(*(int *)(iVar2 + 0x24) + 0x38) =
               *(float *)(*(int *)(unaff_r29 + 0x24) + 0x24c) + *pfVar1;
          *(float *)(*(int *)(iVar2 + 0x24) + 0x3c) =
               *(float *)(*(int *)(unaff_r29 + 0x24) + 0x250) + pfVar1[1];
          *(float *)(*(int *)(iVar2 + 0x24) + 0x40) =
               *(float *)(*(int *)(unaff_r29 + 0x24) + 0x254) + pfVar1[2];
          *(int *)(iVar4 + 4) = *(int *)(unaff_r29 + 0x24) + 0x24c;
          *(int *)(iVar4 + 8) = *(int *)(unaff_r29 + 0x24) + 0x20c;
          in_stack_0000005c = rand_();
          in_stack_0000005c = in_stack_0000005c ^ 0x80000000;
          in_stack_00000058 = 0x43300000;
          FUN_800a10e8((double)(*(float *)(*(int *)(unaff_r29 + 0x24) + 600) *
                               (float)((double)CONCAT44(0x43300000,in_stack_0000005c) -
                                      4503601774854144.0) * 3.0517578e-05),
                       *(int *)(iVar2 + 0x24) + 0x38,*(undefined4 *)(iVar4 + 4));
          *(int *)(*(int *)(iVar2 + 0x24) + 0x25c) = unaff_r29;
          if ((*(uint *)(*(int *)(*(int *)(unaff_r26 + 0x1c8) + 0x10) + 0x18) & 0x80000) != 0) {
            *(short *)(*(int *)(iVar2 + 0x24) + 0x176) =
                 (short)*(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(iVar2 + 0x24) + 0x1c8) + 0x10) + 0x18);
          }
          pfVar1[4] = (float)(uint)*(ushort *)(*(int *)(unaff_r29 + 0x24) + 0x22e);
        }
        else {
          pfVar1[4] = (float)((int)pfVar1[4] + -1);
        }
        pfVar1 = pfVar1 + 6;
      }
    }
  }
  return;
}

/* 800ad574 FUN_800ad574 - 20 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_800ad574(void)

{
  return;
}

/* 800ad588 FUN_800ad588 - 336 bytes, called from 2 places: FUN_800ad360, FUN_800ada60
 *   Uses: rand_.
 */
void FUN_800ad588(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;

  param_2[9] = param_1[9];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = param_1[0xd];
  param_2[0xe] = param_1[0xe];
  param_2[0x11] = param_1[0x11];
  param_2[0x12] = param_1[0x12];
  param_2[0x13] = param_1[0x13];
  param_2[0x14] = param_1[0x14];
  param_2[0x15] = param_1[0x15];
  param_2[0x16] = param_1[0x16];
  param_2[0x19] = param_1[0x19];
  param_2[0x18] = param_1[0x18];
  param_2[0x17] = param_1[0x17];
  param_2[0x1c] = param_1[0x1c];
  param_2[0x1d] = param_1[0x1d];
  param_2[0x1e] = param_1[0x1e];
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *param_2 = *param_1;
  param_2[0x1a] = 0;
  param_2[0x1b] = param_1[0x1b];
  uVar1 = rand_();
  param_2[9] = (float)param_2[10] *
               (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0) *
               3.0517578e-05 + (float)param_2[9];
  uVar1 = rand_();
  param_2[0xb] = (float)param_2[0xc] *
                 (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0) *
                 3.0517578e-05 + (float)param_2[0xb];
  return;
}

/* 800ad6d8 FUN_800ad6d8 - 904 bytes, called from 1 place: FUN_800ada60
 *   Uses: rand_.
 */
void FUN_800ad6d8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  uint uStack_74;
  undefined8 local_70;
  undefined8 local_68;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  dVar8 = (double)*(float *)(iVar2 + 0x24);
  *(short *)(param_1 + 0x22c) = (short)*(undefined4 *)(iVar2 + 0x28);
  if (*(ushort *)(param_1 + 0x22c) != 0) {
    uVar3 = FUN_801e1a2c(1,(uint)*(ushort *)(param_1 + 0x22c) * 0x18);
    *(undefined4 *)(param_1 + 0x25c) = uVar3;
  }
  iVar7 = *(int *)(param_1 + 0x25c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar6 = *(int *)(iVar2 + 0x2c);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar2 + 0x30);
  *(short *)(param_1 + 0x22e) =
       (short)*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x5c);
  *(short *)(param_1 + 0x230) =
       (short)*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x60);
  if (*(short *)(param_1 + 0x22e) == 0) {
    *(undefined2 *)(param_1 + 0x22e) = 1;
  }
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x6c);
  iVar2 = -1;
  if (iVar4 != 0) {
    iVar2 = iVar4;
  }
  *(short *)(param_1 + 0x1fc) = (short)iVar2;
  param_2[9] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x34);
  param_2[10] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x38);
  param_2[0xb] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x3c);
  param_2[0xc] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x40);
  param_2[0xd] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x44);
  param_2[0xe] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x48);
  param_2[0x11] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c);
  param_2[0x12] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x50);
  param_2[0x13] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x54);
  param_2[0x14] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x58);
  param_2[0x15] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 100);
  param_2[0x16] = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x68);
  iVar2 = FUN_800a1abc(param_1,0x1b);
  param_2[0x19] = iVar2;
  iVar2 = FUN_800a1ae8(param_1,0x1b);
  param_2[0x18] = iVar2;
  iVar2 = FUN_800a1b50(param_1);
  param_2[0x17] = iVar2;
  param_2[0x1c] = 0;
  param_2[0x1a] = 0;
  iVar2 = FUN_800a10a8(param_2[0x19],param_2[0x1c],param_2[0x18]);
  param_2[0x1b] = iVar2;
  param_2[0x1d] = 0x41800000;
  param_2[0x1e] = 0x41800000;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x40);
  param_2[1] = param_1 + 0x24c;
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x4c);
  param_2[2] = param_1 + 0x20c;
  *(undefined2 *)(param_1 + 0x232) = 0;
  *param_2 = param_1 + 0x232;
  *(undefined1 *)(param_1 + 0x1fb) = 0;
  *(undefined1 *)(param_1 + 0x1fa) = 0;
  for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0x22c); iVar4 = iVar4 + 1) {
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    uStack_74 = rand_();
    uStack_74 = uStack_74 ^ 0x80000000;
    local_78 = 0x43300000;
    local_70 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x230));
    iVar1 = (int)((float)(local_70 - 4503599627370496.0) *
                 (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0) *
                 3.0517578e-05);
    local_68 = (double)(longlong)iVar1;
    *(int *)(iVar7 + 0x10) = iVar1;
    if (iVar6 == 1) {
      uVar5 = rand_();
      local_68 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
      iVar1 = (int)((float)(local_68 - 4503601774854144.0) * 3.0517578e-05 * 360.0);
      local_70 = (double)(longlong)iVar1;
      FUN_800a1210(dVar8,iVar7,&local_88,iVar1);
    }
    else {
      FUN_800a1210(dVar8,iVar7,&local_88,iVar2);
      iVar2 = iVar2 + 0x168 / *(ushort *)(param_1 + 0x22c);
    }
    iVar7 = iVar7 + 0x18;
  }
  return;
}

/* 800ada60 FUN_800ada60 - 1136 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: rand_, memFreeField.
 */
void FUN_800ada60(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 local_68;

  iVar12 = *(int *)(param_1 + 0x24);
  *(undefined2 *)(iVar12 + 0x172) = 0;
  *(undefined2 *)(iVar12 + 0x170) = 0;
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x1b < **(uint **)(*(int *)(iVar12 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800ade9c;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          sVar4 = *(short *)(iVar12 + 0x1fc);
          pfVar11 = *(float **)(iVar12 + 0x25c);
          iVar6 = *(int *)(iVar12 + 0x260);
          if (sVar4 < 1) {
            if (sVar4 == 0) {
              if (*(short *)(iVar12 + 0x232) == 0) {
                for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(iVar12 + 0x22c); iVar6 = iVar6 + 1) {
                  if (iVar6 == 0) {
                    pfVar11[4] = 0.0;
                  }
                  else {
                    uVar10 = rand_();
                    pfVar11[4] = (float)(int)((float)((double)CONCAT44(0x43300000,
                                                                       (uint)*(ushort *)
                                                                              (iVar12 + 0x230)) -
                                                     4503599627370496.0) *
                                             (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000
                                                                     ) - 4503601774854144.0) *
                                             3.0517578e-05);
                  }
                  pfVar11 = pfVar11 + 6;
                }
                iVar7 = *(int *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x6c);
                iVar6 = -1;
                if (iVar7 != 0) {
                  iVar6 = iVar7;
                }
                *(short *)(iVar12 + 0x1fc) = (short)iVar6;
                *(undefined1 *)(iVar12 + 0x1fb) = 1;
                *(undefined1 *)(iVar12 + 0x1fa) = 1;
                *(undefined1 *)(param_1 + 0x19) = 1;
              }
              goto LAB_800ade9c;
            }
          }
          else {
            *(short *)(iVar12 + 0x1fc) = sVar4 + -1;
          }
          iVar7 = FUN_8015e600(iVar12);
          if (iVar7 == 0) {
            for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(iVar12 + 0x22c); iVar7 = iVar7 + 1) {
              if (pfVar11[4] == 0.0) {
                uVar5 = *(undefined4 *)(iVar12 + 0x38);
                uVar2 = *(undefined4 *)(iVar12 + 0x3c);
                uVar3 = *(undefined4 *)(iVar12 + 0x40);
                uVar15 = *(undefined4 *)(iVar12 + 0x44);
                uVar14 = *(undefined4 *)(iVar12 + 0x48);
                uVar13 = *(undefined4 *)(iVar12 + 0x4c);
                iVar8 = FUN_8009d760(param_1,FUN_800a9708,*(undefined2 *)(iVar12 + 0x178),
                                     *(undefined4 *)(iVar12 + 0x1c8));
                uVar9 = FUN_801e1a2c(1,0x7c);
                *(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x260) = uVar9;
                FUN_800ad588(iVar6,*(undefined4 *)(*(int *)(iVar8 + 0x24) + 0x260));
                *(float *)(*(int *)(iVar8 + 0x24) + 0x38) = *(float *)(iVar12 + 0x38) + *pfVar11;
                *(float *)(*(int *)(iVar8 + 0x24) + 0x3c) = *(float *)(iVar12 + 0x3c) + pfVar11[1];
                *(float *)(*(int *)(iVar8 + 0x24) + 0x40) = *(float *)(iVar12 + 0x40) + pfVar11[2];
                *(int *)(iVar6 + 4) = iVar12 + 0x24c;
                *(int *)(iVar6 + 8) = iVar12 + 0x20c;
                uVar10 = rand_();
                local_68 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
                FUN_800a10e8((double)(*(float *)(iVar12 + 600) *
                                     (float)(local_68 - 4503601774854144.0) * 3.0517578e-05),
                             *(int *)(iVar8 + 0x24) + 0x38,*(undefined4 *)(iVar6 + 4));
                *(int *)(*(int *)(iVar8 + 0x24) + 0x25c) = param_1;
                if ((*(uint *)(*(int *)(*(int *)(iVar12 + 0x1c8) + 0x10) + 0x18) & 0x80000) != 0) {
                  *(short *)(*(int *)(iVar8 + 0x24) + 0x176) =
                       (short)*(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(iVar8 + 0x24) + 0x1c8) + 0x10) + 0x18);
                }
                pfVar11[4] = (float)(uint)*(ushort *)(iVar12 + 0x22e);
                *(undefined4 *)(iVar12 + 0x38) = uVar5;
                *(undefined4 *)(iVar12 + 0x3c) = uVar2;
                *(undefined4 *)(iVar12 + 0x40) = uVar3;
                *(undefined4 *)(iVar12 + 0x44) = uVar15;
                *(undefined4 *)(iVar12 + 0x48) = uVar14;
                *(undefined4 *)(iVar12 + 0x4c) = uVar13;
              }
              else {
                pfVar11[4] = (float)((int)pfVar11[4] + -1);
              }
              pfVar11 = pfVar11 + 6;
            }
          }
          goto LAB_800ade9c;
        }
        goto LAB_800ade38;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar12 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar12 + 0x1c8) + 0x10) < 0x1c) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800ade9c;
      }
      uVar5 = FUN_801e1a2c(1,0x7c);
      FUN_800ad6d8(iVar12,uVar5);
      *(undefined4 *)(iVar12 + 0x260) = uVar5;
      FUN_8015ed90(param_1);
      FUN_8015eb8c(iVar12,0,FUN_800ad330);
      FUN_8015eb8c(iVar12,0xd,FUN_800ad300);
      if (*(int *)(iVar12 + 0x1d8) != 0) {
        *(undefined4 *)(*(int *)(iVar12 + 0x1d8) + 0x1a0) = 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    iVar6 = FUN_8015e600(iVar12);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar12 + 0x1fb) = 0;
    }
  }
  else {
    if (bVar1 != 0xff) goto LAB_800ade9c;
LAB_800ade38:
    FUN_8015ebf4(iVar12);
    iVar6 = *(int *)(iVar12 + 0x260);
    if (*(int *)(iVar12 + 0x25c) != 0) {
      memFreeField();
    }
    if (iVar6 != 0) {
      memFreeField(iVar6);
    }
    *(undefined4 *)(iVar12 + 0x264) = 0;
    *(undefined4 *)(iVar12 + 0x260) = 0;
    *(undefined4 *)(iVar12 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800ade9c:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800aded0 FUN_800aded0 - 200 bytes, called from 8 places: FUN_800b1108, FUN_800b4eec, FUN_800b63a4, FUN_800b7900, FUN_800b88f8, ... */
void FUN_800aded0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar1 = (int)ABS((float)((double)CONCAT44(0x43300000,*(uint *)(iVar2 + 0x44) ^ 0x80000000) -
                          4503601774854144.0));
  if (iVar1 == 1) {
    FUN_8009dca8(param_1,iVar2 + 0x24);
  }
  else if (iVar1 == 0) {
    if ((*(int *)(param_2 + 0x178) == 1) || (*(int *)(param_2 + 0x178) == 3)) {
      if (*(char *)(param_1 + 0x1fa) == '\0') {
        *(undefined4 *)(param_2 + 0x178) = 2;
        FUN_800a0028(param_1);
      }
      *(undefined4 *)(param_2 + 0x178) = 0;
      *(undefined2 *)(param_1 + 0x16c) = 0;
    }
  }
  return;
}

/* 800adf98 FUN_800adf98 - 104 bytes, called from 9 places: FUN_800b2334, FUN_800b63a4, FUN_800b7900, FUN_800b88f8, FUN_800b96d8, ... */
void FUN_800adf98(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  if ((int)ABS((float)((double)CONCAT44(0x43300000,*(uint *)(iVar1 + 0x44) ^ 0x80000000) -
                      4503601774854144.0)) == 1) {
    FUN_8009dca8(param_1,iVar1 + 0x24);
  }
  return;
}

/* 800ae000 FUN_800ae000 - 768 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ae000(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  double dVar8;

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar7 = *(int *)(param_1 + 0x24);
  if (bVar1 == 4) {
    if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 10) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
    return;
  }
  if (bVar1 < 4) {
    if (bVar1 == 1) goto LAB_800ae0b4;
    if (bVar1 != 0) {
      if (bVar1 < 3) {
        FUN_8015e600(iVar7);
        piVar3 = *(int **)(*(int *)(iVar7 + 0x1c8) + 0x1c);
        if (*piVar3 < 1) {
          iVar2 = 0;
        }
        else {
          iVar2 = piVar3[1];
        }
        if (iVar2 != 0) {
          if (*piVar3 < 2) {
            iVar2 = 0;
          }
          else {
            iVar2 = piVar3[2];
          }
          if (iVar2 != 0) {
            if (*(short *)(iVar7 + 0x170) == 1) {
              *(float *)(iVar7 + 0x24c) = *(float *)(iVar7 + 0x24c) - 1.0;
              if (0.0 < *(float *)(iVar7 + 0x24c)) {
                return;
              }
              FUN_800972ac();
              *(undefined2 *)(iVar7 + 0x170) = 0;
              *(undefined1 *)(param_1 + 0x19) = 1;
              *(undefined1 *)(iVar7 + 0x1fb) = 0;
              return;
            }
            if (*(short *)(iVar7 + 0x170) != 0) {
              return;
            }
            iVar2 = FUN_8015f180(iVar7);
            dVar8 = (double)*(float *)(*(int *)(*(int *)(iVar2 + 0x1c8) + 0x10) + 0x24);
            FUN_80097294(7);
            FUN_800970d8(dVar8,*(undefined2 *)(iVar7 + 0x17a),0);
            FUN_800970b4(dVar8,*(undefined2 *)(iVar7 + 0x17a),1);
            piVar3 = *(int **)(*(int *)(iVar7 + 0x1c8) + 0x1c);
            if (*piVar3 < 1) {
              iVar4 = 0;
            }
            else {
              iVar4 = piVar3[1];
            }
            uVar6 = *(uint *)(iVar4 + 4);
            if (*piVar3 < 2) {
              iVar4 = 0;
            }
            else {
              iVar4 = piVar3[2];
            }
            uVar5 = *(uint *)(iVar4 + 4);
            piVar3 = *(int **)(*(int *)(iVar2 + 0x1c8) + 0x10);
            if (*piVar3 < 10) {
              iVar2 = 0;
            }
            else {
              iVar2 = piVar3[10];
            }
            *(float *)(iVar7 + 0x24c) =
                 (float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0);
            if (uVar5 < uVar6) {
              uVar5 = uVar6;
            }
            *(float *)(iVar7 + 0x24c) =
                 *(float *)(iVar7 + 0x24c) +
                 (float)((double)(float)((double)CONCAT44(0x43300000,uVar5) - 4503599627370496.0) *
                        dVar8);
            *(undefined2 *)(iVar7 + 0x170) = 1;
            return;
          }
        }
        *(undefined1 *)(param_1 + 0x19) = 1;
        return;
      }
      goto LAB_800ae2b0;
    }
  }
  else {
    if (bVar1 == 0xff) {
LAB_800ae2b0:
      FUN_8015ebf4(iVar7);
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
  *(undefined1 *)(iVar7 + 0x26c) = 1;
  *(undefined2 *)(iVar7 + 0x170) = 0;
  *(undefined1 *)(iVar7 + 0x1fb) = 0;
  FUN_8015ed90(param_1);
  if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 10) {
    *(undefined1 *)(param_1 + 0x19) = 4;
    return;
  }
  *(undefined1 *)(param_1 + 0x19) = 1;
LAB_800ae0b4:
  FUN_8015e600(iVar7);
  if (*(char *)(iVar7 + 0x1fb) != '\0') {
    if (0.0 < *(float *)(iVar7 + 0x24c)) {
      FUN_800972ac();
      *(undefined2 *)(iVar7 + 0x170) = 0;
      *(undefined4 *)(iVar7 + 0x24c) = 0;
    }
    *(undefined1 *)(iVar7 + 0x1fb) = 0;
  }
  return;
}

/* 800ae300 FUN_800ae300 - 480 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800ae300(int param_1)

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
        FUN_800ae4e0(piVar11[3],local_48);
        iVar8 = 0;
        piVar12 = local_48;
        do {
          iVar4 = piVar10[0x28];
          piVar7 = piVar10 + iVar4;
          do {
            iVar4 = iVar4 + -1;
            if (iVar4 < 0) {
              bVar3 = false;
              goto LAB_800ae40c;
            }
            piVar1 = piVar7 + 2;
            piVar7 = piVar7 + -1;
          } while (*piVar12 != *piVar1);
          bVar3 = true;
LAB_800ae40c:
          if (!bVar3) {
            local_30 = 0x43300000;
            uStack_2c = piVar10[2] ^ 0x80000000;
            FUN_800b2dc0((double)((float)((double)CONCAT44(0x43300000,uStack_2c) -
                                         4503601774854144.0) * 0.25),
                         *(undefined4 *)(*piVar10 + 0x24),*piVar12,piVar10[0x2a],piVar10[0x2b]);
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
      FUN_800b2dc0(0x3ff0000000000000,*(undefined4 *)(*piVar10 + 0x24),piVar10[1],piVar10[0x2a],
                   piVar10[0x2b]);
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

/* 800ae4e0 FUN_800ae4e0 - 4768 bytes, called from 1 place: FUN_800ae300 */
void FUN_800ae4e0(int param_1,int *param_2)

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

/* 800af780 FUN_800af780 - 376 bytes, called from 1 place: FUN_800b0fd0
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c129868.
 */
void FUN_800af780(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;

  draw_state_push(&DAT_80303654);
  if (DAT_80303628 == 0) {
    FUN_80226d14();
  }
  uVar4 = (uint)DAT_80303620;
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < (int)(uVar4 * uVar4 * 4); iVar6 = iVar6 + 1) {
    pfVar5 = (float *)(DAT_8030361c + iVar7);
    fVar1 = DAT_8030362c * (*pfVar5 - 320.0);
    fVar2 = DAT_8030362c * (pfVar5[1] - 240.0);
    fVar1 = fVar1 * fVar1 + fVar2 * fVar2;
    if (fVar1 == 0.0) {
      pfVar5[2] = DAT_80303630;
    }
    else {
      pfVar5[2] = DAT_80303630 / fVar1;
    }
    iVar3 = iVar6 >> 0x1f;
    if ((iVar3 * 4 | (uint)(iVar6 * 0x40000000 + iVar3) >> 0x1e) - iVar3 == 3) {
      FUN_80297dc8(0x1869e);
      FUN_80291064(DAT_8030361c + (iVar6 + -3) * 0x18,4,0);
    }
    iVar7 = iVar7 + 0x18;
  }
  DAT_80303628 = DAT_80303628 + 1;
  if (DAT_80303626 <= DAT_80303628) {
    FUN_800b0900();
  }
  draw_state_pop(0);
  return;
}

/* 800af8f8 FUN_800af8f8 - 968 bytes, called from 1 place: FUN_800b0fd0
 *   Uses: draw_state_push, sqrt_, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c129530.
 */
void FUN_800af8f8(void)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;

  uVar1 = DAT_80303630;
  local_80 = 0.0;
  local_98 = 0.0;
  local_50 = 640.0;
  local_68 = 640.0;
  local_64 = 0.0;
  local_94 = 0.0;
  local_4c = 480.0;
  local_7c = 480.0;
  local_48 = DAT_80303630;
  local_60 = DAT_80303630;
  local_78 = DAT_80303630;
  local_90 = DAT_80303630;
  local_74 = 0;
  local_8c = 0;
  local_44 = 0x3f200000;
  local_5c = 0x3f200000;
  local_58 = 0;
  local_88 = 0;
  local_40 = 0x3f700000;
  local_70 = 0x3f700000;
  draw_state_push(&DAT_80303654);
  if (DAT_80303628 != 0) {
    if ((DAT_80303618 < 6) && (3 < DAT_80303618)) {
      local_68 = (DAT_8030362c - 1.0) * 320.0;
      local_7c = (DAT_8030362c - 1.0) * 240.0;
      local_98 = -local_68;
      local_68 = local_68 + 640.0;
      local_94 = -local_7c;
      local_7c = local_7c + 480.0;
      local_80 = local_98;
      local_64 = local_94;
      local_50 = local_68;
      local_4c = local_7c;
    }
    local_30 = 0x43300000;
    uStack_2c = (uint)DAT_80303626;
    iStack_34 = uStack_2c - DAT_80303628;
    local_38 = 0x43300000;
    dVar3 = (double)sqrt_((double)((float)((double)CONCAT44(0x43300000,iStack_34) -
                                                 4503599627370496.0) /
                                         ((float)((double)CONCAT44(0x43300000,uStack_2c) -
                                                 4503599627370496.0) + 1.0)));
    local_28 = (longlong)(int)(dVar3 * 255.0);
    local_84 = (int)(dVar3 * 255.0) << 0x18 | 0xffffff;
    local_6c = local_84;
    local_54 = local_84;
    local_3c = local_84;
    if (DAT_80303684 == 0) {
      FUN_80297dc8(0x1869e);
      FUN_80291064(&local_98,4,1);
    }
    else if ((DAT_80303650 & 0x10) == 0) {
      FUN_80297dc8(0x1869e);
      FUN_80291064(&local_98,4,1);
      DAT_80303650 = DAT_80303650 | 0x10;
    }
    else {
      FUN_80297dc8(DAT_80303688);
      FUN_80291064(&local_98,4,1);
      DAT_80303650 = DAT_80303650 & 0xffffffef;
    }
  }
  if ((DAT_80303650 & 0x10) == 0) {
    FUN_80226d14();
  }
  else {
    FUN_80299040(&DAT_80303698);
    FUN_80298ed0(0);
    FUN_8024e020();
    FUN_8024e938(0,0,0x400,0x200);
    iVar2 = *(int *)(*(int *)(DAT_80303698 + 8) + 0xc);
    FUN_8024ea04(*(uint *)(iVar2 + 0x10) & 0xffff,*(uint *)(iVar2 + 0x14) & 0xffff,
                 *(undefined4 *)(iVar2 + 4),0);
    FUN_8024f2f0(*(undefined4 *)(*(int *)(*(int *)(DAT_80303698 + 8) + 0xc) + 0x20),1);
  }
  local_80 = 0.0;
  local_98 = 0.0;
  local_50 = 640.0;
  local_68 = 640.0;
  local_64 = 0.0;
  local_94 = 0.0;
  local_4c = 480.0;
  local_7c = 480.0;
  local_48 = uVar1;
  local_60 = uVar1;
  local_78 = uVar1;
  local_90 = uVar1;
  local_3c = 0xffffffff;
  local_54 = 0xffffffff;
  local_6c = 0xffffffff;
  local_84 = 0xffffffff;
  if (DAT_80303684 == 0) {
    FUN_80297dc8(0x1869e);
    FUN_80291064(&local_98,4,0);
  }
  else if ((DAT_80303650 & 0x10) == 0) {
    FUN_80297dc8(0x1869e);
    FUN_80291064(&local_98,4,0);
  }
  else {
    FUN_80297dc8(0x1869e);
    FUN_80291064(&local_98,4,0);
  }
  DAT_80303628 = DAT_80303628 + 1;
  if (DAT_80303626 <= DAT_80303628) {
    FUN_800b0900();
  }
  draw_state_pop(0);
  return;
}

/* 800afcc0 FUN_800afcc0 - 1196 bytes, called from 1 place: script_cmd_f0
 *   Uses: memFreeField, __cvt_fp2unsigned.
 *   Same function in the Dreamcast version: FUN_8c129020.
 */
void FUN_800afcc0(double param_1,double param_2,double param_3,double param_4,double param_5,
                 char param_6,char param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;

  if (DAT_80303634 != 0) {
    memFreeField(DAT_80303634);
    DAT_80303634 = 0;
  }
  if (DAT_8030361c != 0) {
    memFreeField(DAT_8030361c);
    DAT_8030361c = 0;
  }
  DAT_80303618 = (int)param_6;
  DAT_80303620 = (undefined2)(int)param_5;
  DAT_80303622 = 0;
  DAT_80303624 = (short)(int)param_2;
  DAT_80303628 = 0;
  DAT_8030362c = (float)param_3;
  DAT_80303630 = (float)param_1;
  if (DAT_80303618 == 6) {
    if ((float)param_3 == 0.0) {
      DAT_8030362c = 0.033333335;
    }
    else {
      DAT_8030362c = 1.0 / (float)param_3;
    }
    uVar7 = __cvt_fp2unsigned((double)((float)(param_5 * param_5) * 4.0 * 24.0));
    DAT_8030361c = FUN_801e1a2c(1,uVar7);
    uVar11 = 0;
    while (local_a8 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000),
          (double)(float)(local_a8 - 4503601774854144.0) < param_5) {
      uVar12 = 0;
      uVar9 = 0;
      local_b8 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
      local_c0 = (double)CONCAT44(0x43300000,uVar11 ^ 0x80000000);
      fVar3 = (float)(local_c0 - 4503601774854144.0) * (float)(480.0 / param_5);
      fVar4 = (float)((double)CONCAT44(0x43300000,uVar11 + 1 ^ 0x80000000) - 4503601774854144.0) *
              (float)(480.0 / param_5);
      while (local_a8 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000),
            (double)(float)(local_a8 - 4503601774854144.0) < param_5) {
        uVar5 = uVar9 ^ 0x80000000;
        uVar10 = uVar12 ^ 0x80000000;
        uVar6 = uVar12 + 1;
        uVar9 = uVar9 + 4;
        uVar12 = uVar12 + 1;
        local_c0 = (double)CONCAT44(0x43300000,uVar10);
        local_a8 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
        fVar1 = (float)(local_c0 - 4503601774854144.0) * (float)(640.0 / param_5);
        iVar8 = (int)((float)((double)(float)(local_b8 - 4503601774854144.0) * param_5) * 4.0 +
                     (float)((double)CONCAT44(0x43300000,uVar5) - 4503601774854144.0)) * 0x18;
        fVar2 = (float)(local_a8 - 4503601774854144.0) * (float)(640.0 / param_5);
        *(float *)(DAT_8030361c + iVar8 + 0x18) = fVar1;
        *(float *)(DAT_8030361c + iVar8) = fVar1;
        *(float *)(DAT_8030361c + iVar8 + 0x48) = fVar2;
        *(float *)(DAT_8030361c + iVar8 + 0x30) = fVar2;
        *(float *)(DAT_8030361c + iVar8 + 0x34) = fVar3;
        *(float *)(DAT_8030361c + iVar8 + 4) = fVar3;
        *(float *)(DAT_8030361c + iVar8 + 0x4c) = fVar4;
        *(float *)(DAT_8030361c + iVar8 + 0x1c) = fVar4;
        *(float *)(DAT_8030361c + iVar8 + 0x50) = (float)param_1;
        *(float *)(DAT_8030361c + iVar8 + 0x38) = (float)param_1;
        *(float *)(DAT_8030361c + iVar8 + 0x20) = (float)param_1;
        *(float *)(DAT_8030361c + iVar8 + 8) = (float)param_1;
        *(float *)(DAT_8030361c + iVar8 + 0x24) = fVar1 * 0.0009765625;
        *(float *)(DAT_8030361c + iVar8 + 0xc) = fVar1 * 0.0009765625;
        *(float *)(DAT_8030361c + iVar8 + 0x54) = fVar2 * 0.0009765625;
        *(float *)(DAT_8030361c + iVar8 + 0x3c) = fVar2 * 0.0009765625;
        *(float *)(DAT_8030361c + iVar8 + 0x40) = fVar3 * 0.001953125;
        *(float *)(DAT_8030361c + iVar8 + 0x10) = fVar3 * 0.001953125;
        *(float *)(DAT_8030361c + iVar8 + 0x58) = fVar4 * 0.001953125;
        *(float *)(DAT_8030361c + iVar8 + 0x28) = fVar4 * 0.001953125;
        *(undefined4 *)(DAT_8030361c + iVar8 + 0x5c) = 0xffffffff;
        *(undefined4 *)(DAT_8030361c + iVar8 + 0x44) = 0xffffffff;
        *(undefined4 *)(DAT_8030361c + iVar8 + 0x2c) = 0xffffffff;
        *(undefined4 *)(DAT_8030361c + iVar8 + 0x14) = 0xffffffff;
      }
      uVar11 = uVar11 + 1;
    }
  }
  else if ((DAT_80303618 < 6) && (4 < DAT_80303618)) {
    FUN_800b016c();
  }
  if (param_7 != '\0') {
    DAT_80303650 = DAT_80303650 | 8;
  }
  if (param_4 == 0.0) {
    DAT_80303626 = 0x1e;
  }
  else {
    DAT_80303626 = (undefined2)(int)param_4;
  }
  if (DAT_80303624 == 0) {
    DAT_80303624 = 1;
  }
  uVar9 = DAT_80303650 | 1;
  uVar11 = DAT_80303650 & 4;
  DAT_80303650 = uVar9;
  if ((uVar11 == 0) && (iVar8 = FUN_80226704(DAT_80347588,FUN_800b0fd0,0x28), iVar8 != 0)) {
    *(int *)(iVar8 + 0x24) = iVar8 + 0x28;
    **(undefined4 **)(iVar8 + 0x24) = 0;
    *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4) = 1;
    DAT_80303650 = DAT_80303650 | 4;
  }
  return;
}

/* 800b016c FUN_800b016c - 268 bytes, called from 1 place: FUN_800afcc0
 *   Uses: memFreeField.
 */
void FUN_800b016c(void)

{
  int iVar1;

  DAT_80303684 = FUN_801e1a2c(1,0x100000);
  if (DAT_80303684 != 0) {
    DAT_80303688 = FUN_80227e74();
    FUN_80297db4(&DAT_803036a0,DAT_80303684,6,0x400,0x200);
    FUN_80297da4(&DAT_8030368c,&DAT_803036a0,DAT_80303688,0x8800000);
    DAT_8030369c = 1;
    DAT_80303698 = &DAT_8030368c;
    iVar1 = FUN_80007528(&DAT_80303698);
    if (iVar1 < 0) {
      iVar1 = FUN_80298e6c();
      DAT_8030367c = *(undefined4 *)(iVar1 + 8);
      FUN_80297b5c(DAT_80303688);
      if (DAT_80303684 != 0) {
        memFreeField();
        DAT_80303684 = 0;
      }
    }
    else {
      DAT_8030367c = 0;
    }
  }
  return;
}

/* 800b0278 FUN_800b0278 - 1672 bytes, called from 1 place: FUN_800b0fd0
 *   Uses: sin_angle, draw_state_push, draw_state_pop, cos_angle.
 *   Same function in the Dreamcast version: FUN_8c1288c0.
 */
void FUN_800b0278(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double unaff_f25;
  double unaff_f26;
  double unaff_f27;
  undefined8 local_d8;
  undefined8 local_d0;

  fVar2 = 0.0;
  if (DAT_8030363a == 2) {
    fVar2 = -0.01;
LAB_800b0318:
    local_d8 = (double)CONCAT44(0x43300000,(int)DAT_80303638 ^ 0x80000000);
    unaff_f25 = 0.9375;
    unaff_f26 = (double)(DAT_80303640 * 0.001953125);
    unaff_f27 = (double)(DAT_8030363c * 0.0049087387 * 0.25 *
                        (1280.0 / (float)(local_d8 - 4503601774854144.0)));
    iVar4 = DAT_80303634;
    for (uVar3 = 0; (int)uVar3 < (int)DAT_80303638; uVar3 = uVar3 + 2) {
      local_d8 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      dVar5 = (double)sin_angle((int)((float)(unaff_f27 *
                                                 (double)(float)(local_d8 - 4503601774854144.0) +
                                                (double)DAT_80303644) * 10430.378));
      fVar1 = (float)(unaff_f26 * dVar5);
      if (fVar1 <= 0.0) {
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) + fVar2;
        *(float *)(iVar4 + 0x28) = fVar1 + 0.9375;
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) + fVar2;
      }
      else {
        *(float *)(iVar4 + 0x10) = fVar1;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) + fVar2;
        *(undefined4 *)(iVar4 + 0x28) = 0x3f700000;
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) + fVar2;
      }
      iVar4 = iVar4 + 0x30;
    }
  }
  else {
    if (DAT_8030363a < 2) {
      if (DAT_8030363a == 0) goto LAB_800b0318;
      if (DAT_8030363a < 0) goto LAB_800b0538;
    }
    else {
      if (3 < DAT_8030363a) goto LAB_800b0538;
      fVar2 = -0.01;
    }
    local_d0 = (double)CONCAT44(0x43300000,(int)DAT_80303638 ^ 0x80000000);
    unaff_f25 = 0.625;
    unaff_f26 = (double)(DAT_80303640 * 0.0009765625);
    unaff_f27 = (double)(DAT_8030363c * 0.006544984 * 0.25 *
                        (960.0 / (float)(local_d0 - 4503601774854144.0)));
    iVar4 = DAT_80303634;
    for (uVar3 = 0; (int)uVar3 < (int)DAT_80303638; uVar3 = uVar3 + 2) {
      local_d0 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      dVar5 = (double)sin_angle((int)((float)(unaff_f27 *
                                                 (double)(float)(local_d0 - 4503601774854144.0) +
                                                (double)DAT_80303644) * 10430.378));
      fVar1 = (float)(unaff_f26 * dVar5);
      if (fVar1 <= 0.0) {
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) + fVar2;
        *(float *)(iVar4 + 0x24) = fVar1 + 0.625;
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) + fVar2;
      }
      else {
        *(float *)(iVar4 + 0xc) = fVar1;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) + fVar2;
        *(undefined4 *)(iVar4 + 0x24) = 0x3f200000;
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) + fVar2;
      }
      iVar4 = iVar4 + 0x30;
    }
  }
LAB_800b0538:
  draw_state_push(&DAT_80303654);
  FUN_80297dc8(0x1869e);
  FUN_80291064(DAT_80303634,(int)DAT_80303638,0);
  draw_state_pop(0);
  if (DAT_8030363a == 3) {
    iVar4 = DAT_80303634;
    for (uVar3 = 0; (int)uVar3 < (int)DAT_80303638; uVar3 = uVar3 + 2) {
      dVar5 = (double)cos_angle((int)DAT_80303648);
      local_d0 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      dVar6 = (double)cos_angle((int)((float)(unaff_f27 *
                                                 (double)(float)(local_d0 - 4503601774854144.0) +
                                                (double)DAT_80303648) * 10430.378));
      dVar5 = -(double)((float)(unaff_f26 * dVar6) * (float)(dVar5 + 1.0) * 0.5);
      if (dVar5 <= 0.0) {
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) - fVar2;
        *(float *)(iVar4 + 0x24) = (float)(unaff_f25 + dVar5);
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) - fVar2;
      }
      else {
        *(float *)(iVar4 + 0xc) = (float)dVar5;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) - fVar2;
        *(float *)(iVar4 + 0x24) = (float)unaff_f25;
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) - fVar2;
      }
      iVar4 = iVar4 + 0x30;
    }
    DAT_80303674 = 10;
    draw_state_push(&DAT_80303654);
    FUN_80297dc8(0x1869e);
    FUN_80291064(DAT_80303634,(int)DAT_80303638,1);
    DAT_80303674 = 6;
    draw_state_pop(0);
  }
  else if ((DAT_8030363a < 3) && (1 < DAT_8030363a)) {
    iVar4 = DAT_80303634;
    for (uVar3 = 0; (int)uVar3 < (int)DAT_80303638; uVar3 = uVar3 + 2) {
      dVar5 = (double)cos_angle((int)DAT_80303648);
      local_d8 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
      dVar6 = (double)cos_angle((int)((float)(unaff_f27 *
                                                 (double)(float)(local_d8 - 4503601774854144.0) +
                                                (double)DAT_80303648) * 10430.378));
      dVar5 = -(double)((float)(unaff_f26 * dVar6) * (float)(dVar5 + 1.0) * 0.5);
      if (dVar5 <= 0.0) {
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) - fVar2;
        *(float *)(iVar4 + 0x28) = (float)(unaff_f25 + dVar5);
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) - fVar2;
      }
      else {
        *(float *)(iVar4 + 0x10) = (float)dVar5;
        *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) - fVar2;
        *(float *)(iVar4 + 0x28) = (float)unaff_f25;
        *(float *)(iVar4 + 0x20) = *(float *)(iVar4 + 0x20) - fVar2;
      }
      iVar4 = iVar4 + 0x30;
    }
    DAT_80303674 = 10;
    draw_state_push(&DAT_80303654);
    FUN_80297dc8(0x1869e);
    FUN_80291064(DAT_80303634,(int)DAT_80303638,1);
    DAT_80303674 = 6;
    draw_state_pop(0);
  }
  DAT_80303644 = DAT_80303644 + DAT_8030364c;
  DAT_80303648 = DAT_8030364c * 0.6666 + DAT_80303648;
  if (DAT_80303644 <= 3.1415927) {
    if (DAT_80303644 < -3.1415927) {
      DAT_80303644 = DAT_80303644 + 6.2831855;
    }
  }
  else {
    DAT_80303644 = DAT_80303644 - 6.2831855;
  }
  if (DAT_80303648 <= 3.1415927) {
    if (DAT_80303648 < -3.1415927) {
      DAT_80303648 = DAT_80303648 + 6.2831855;
    }
  }
  else {
    DAT_80303648 = DAT_80303648 - 6.2831855;
  }
  return;
}

/* 800b0900 FUN_800b0900 - 192 bytes, called from 4 places: FUN_800af780, FUN_800af8f8, FUN_800b0f0c, script_cmd_f1
 *   Uses: memFreeField.
 *   Same function in the Dreamcast version: FUN_8c128814.
 */
void FUN_800b0900(void)

{
  if (DAT_80303634 != 0) {
    memFreeField();
    DAT_80303634 = 0;
  }
  if (DAT_8030361c != 0) {
    memFreeField();
    DAT_8030361c = 0;
  }
  if ((DAT_80303684 != 0) && (FUN_80297b5c(DAT_80303688), DAT_80303684 != 0)) {
    memFreeField();
    DAT_80303684 = 0;
  }
  DAT_8030367c = 0;
  DAT_80303650 = DAT_80303650 & 0xfffffffa;
  return;
}

/* 800b09c0 FUN_800b09c0 - 1356 bytes, called from 1 place: script_cmd_f0
 *   Uses: memFreeField, __cvt_fp2unsigned.
 *   Same function in the Dreamcast version: FUN_8c128370.
 */
float * FUN_800b09c0(double param_1,double param_2,double param_3,double param_4,double param_5,
                    char param_6,char param_7)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  undefined8 local_78;

  if (DAT_80303634 != (float *)0x0) {
    memFreeField(DAT_80303634);
    DAT_80303634 = (float *)0x0;
  }
  if (DAT_8030361c != 0) {
    memFreeField();
    DAT_8030361c = 0;
  }
  if (param_6 == '\x02') {
LAB_800b0a9c:
    fVar3 = (float)(1280.0 / param_5) + 2.0;
    uVar5 = __cvt_fp2unsigned((double)(fVar3 * 24.0));
    pfVar6 = (float *)FUN_801e1a2c(1,uVar5);
    DAT_80303638 = (short)(int)fVar3;
    DAT_80303634 = pfVar6;
    *pfVar6 = 0.0;
    pfVar6[1] = 0.0;
    pfVar6[2] = (float)param_1;
    pfVar6[3] = 0.0;
    pfVar6[4] = 0.0;
    if (param_6 == '\x02') {
      pfVar6[5] = -3.3961514e+38;
    }
    else {
      pfVar6[5] = -NAN;
    }
    pfVar6[6] = 0.0;
    pfVar6[7] = 480.0;
    pfVar6[8] = (float)param_1;
    pfVar6[9] = 0.0;
    pfVar6[10] = 0.9375;
    if (param_6 == '\x02') {
      pfVar6[0xb] = -3.3961514e+38;
    }
    else {
      pfVar6[0xb] = -NAN;
    }
    uVar8 = 1;
    pfVar1 = pfVar6;
    for (iVar10 = 2; pfVar2 = DAT_80303634, pfVar9 = pfVar1 + 0xc, iVar10 < DAT_80303638;
        iVar10 = iVar10 + 2) {
      uVar7 = uVar8 ^ 0x80000000;
      uVar8 = uVar8 + 1;
      fVar3 = DAT_80303634[1];
      local_78 = (double)CONCAT44(0x43300000,uVar7);
      *pfVar9 = *DAT_80303634;
      pfVar1[0xd] = fVar3;
      fVar4 = pfVar2[3];
      fVar3 = (float)((double)(float)(local_78 - 4503601774854144.0) * param_5);
      pfVar1[0xe] = pfVar2[2];
      pfVar1[0xf] = fVar4;
      fVar4 = pfVar2[5];
      pfVar1[0x10] = pfVar2[4];
      pfVar1[0x11] = fVar4;
      *pfVar9 = *pfVar9 + fVar3;
      pfVar1[0xf] = pfVar1[0xf] + fVar3 * 0.0009765625;
      pfVar2 = DAT_80303634;
      fVar4 = DAT_80303634[7];
      pfVar1[0x12] = DAT_80303634[6];
      pfVar1[0x13] = fVar4;
      fVar4 = pfVar2[9];
      pfVar1[0x14] = pfVar2[8];
      pfVar1[0x15] = fVar4;
      fVar4 = pfVar2[0xb];
      pfVar1[0x16] = pfVar2[10];
      pfVar1[0x17] = fVar4;
      pfVar1[0x12] = pfVar1[0x12] + fVar3;
      pfVar1[0x15] = pfVar1[0x15] + fVar3 * 0.0009765625;
      pfVar1 = pfVar9;
    }
LAB_800b0dfc:
    DAT_8030363a = (short)param_6;
    DAT_8030363c = (float)param_2;
    DAT_80303640 = (float)param_3;
    DAT_80303648 = 0;
    DAT_80303644 = 0;
    if (param_7 != '\0') {
      DAT_80303650 = DAT_80303650 | 8;
    }
    if (param_4 == 0.0) {
      DAT_8030364c = 0.05235988;
    }
    else {
      DAT_8030364c = (float)(6.2831854820251465 / param_4);
    }
    uVar7 = DAT_80303650 | 1;
    uVar8 = DAT_80303650 & 4;
    DAT_80303650 = uVar7;
    if ((uVar8 == 0) &&
       (pfVar6 = (float *)FUN_80226704(DAT_80347588,FUN_800b0fd0,0x28), pfVar6 != (float *)0x0)) {
      pfVar6[9] = (float)(pfVar6 + 10);
      *(undefined4 *)pfVar6[9] = 0;
      *(undefined4 *)((int)pfVar6[9] + 4) = 0;
      DAT_80303650 = DAT_80303650 | 4;
    }
  }
  else {
    if (param_6 < '\x02') {
      if (param_6 == '\0') goto LAB_800b0a9c;
      if (-1 < param_6) goto LAB_800b0c48;
    }
    else if (param_6 < '\x04') {
LAB_800b0c48:
      fVar3 = (float)(960.0 / param_5) + 2.0;
      uVar5 = __cvt_fp2unsigned((double)(fVar3 * 24.0));
      pfVar6 = (float *)FUN_801e1a2c(1,uVar5);
      DAT_80303638 = (short)(int)fVar3;
      DAT_80303634 = pfVar6;
      *pfVar6 = 0.0;
      pfVar6[1] = 0.0;
      pfVar6[2] = (float)param_1;
      pfVar6[3] = 0.0;
      pfVar6[4] = 0.0;
      if (param_6 == '\x03') {
        pfVar6[5] = -3.3961514e+38;
      }
      else {
        pfVar6[5] = -NAN;
      }
      pfVar6[6] = 640.0;
      pfVar6[7] = 0.0;
      pfVar6[8] = (float)param_1;
      pfVar6[9] = 0.625;
      pfVar6[10] = 0.0;
      if (param_6 == '\x03') {
        pfVar6[0xb] = -3.3961514e+38;
      }
      else {
        pfVar6[0xb] = -NAN;
      }
      uVar8 = 1;
      pfVar1 = pfVar6;
      for (iVar10 = 2; pfVar2 = DAT_80303634, iVar10 < DAT_80303638; iVar10 = iVar10 + 2) {
        uVar7 = uVar8 ^ 0x80000000;
        uVar8 = uVar8 + 1;
        fVar3 = DAT_80303634[1];
        local_78 = (double)CONCAT44(0x43300000,uVar7);
        pfVar1[0xc] = *DAT_80303634;
        pfVar1[0xd] = fVar3;
        fVar4 = pfVar2[3];
        fVar3 = (float)((double)(float)(local_78 - 4503601774854144.0) * param_5);
        pfVar1[0xe] = pfVar2[2];
        pfVar1[0xf] = fVar4;
        fVar4 = pfVar2[5];
        pfVar1[0x10] = pfVar2[4];
        pfVar1[0x11] = fVar4;
        pfVar1[0xd] = pfVar1[0xd] + fVar3;
        pfVar1[0x10] = pfVar1[0x10] + fVar3 * 0.001953125;
        pfVar2 = DAT_80303634;
        fVar4 = DAT_80303634[7];
        pfVar1[0x12] = DAT_80303634[6];
        pfVar1[0x13] = fVar4;
        fVar4 = pfVar2[9];
        pfVar1[0x14] = pfVar2[8];
        pfVar1[0x15] = fVar4;
        fVar4 = pfVar2[0xb];
        pfVar1[0x16] = pfVar2[10];
        pfVar1[0x17] = fVar4;
        pfVar1[0x13] = pfVar1[0x13] + fVar3;
        pfVar1[0x16] = pfVar1[0x16] + fVar3 * 0.001953125;
        pfVar1 = pfVar1 + 0xc;
      }
      goto LAB_800b0dfc;
    }
    pfVar6 = (float *)0x0;
  }
  return pfVar6;
}

/* 800b0f0c FUN_800b0f0c - 72 bytes, called from 1 place: FUN_801f72f8
 *   Uses: memset_.
 */
void FUN_800b0f0c(void)

{
  FUN_800b0900();
  memset_(&DAT_80303618,0,0x1c);
  memset_(&DAT_80303634,0,0x1c);
  return;
}

/* 800b0f54 FUN_800b0f54 - 124 bytes, called from 1 place: scptInitial
 *   Uses: memset_.
 *   Same function in the Dreamcast version: FUN_8c1282cc.
 */
void FUN_800b0f54(void)

{
  memset_(&DAT_80303618,0,0x1c);
  memset_(&DAT_80303634,0,0x1c);
  DAT_80303634 = 0;
  DAT_8030361c = 0;
  DAT_80303638 = 0;
  DAT_80303650 = 0;
  DAT_8030367c = 0;
  DAT_80303684 = 0;
  FUN_801cad14(&DAT_80303654);
  return;
}

/* 800b0fd0 FUN_800b0fd0 - 312 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800b0fd0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  bVar1 = *(byte *)(param_1 + 0x18);
  if ((bVar1 & 0x20) != 0) {
    *(byte *)(param_1 + 0x18) = bVar1 | 0x40;
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 != 10) {
    if (bVar2 < 10) {
      if (bVar2 != 0) {
        return;
      }
    }
    else {
      if (bVar2 == 0xff) {
        *(byte *)(param_1 + 0x18) = bVar1 | 0x40;
        return;
      }
      if (0xfe < bVar2) {
        return;
      }
      if (bVar2 < 0xfe) {
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x19) = 10;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 4);
  if (iVar3 == 1) {
    if ((DAT_80303650 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
    }
    else {
      if ((DAT_80303650 & 8) == 0) {
        FUN_80296ed4(0);
      }
      if (DAT_80303618 == 6) {
        FUN_800af780();
      }
      else {
        FUN_800af8f8();
      }
      FUN_80296ed4(0x2000);
    }
  }
  else if ((iVar3 < 1) && (-1 < iVar3)) {
    if ((DAT_80303650 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
    }
    else {
      FUN_80226d14();
      if ((DAT_80303650 & 8) == 0) {
        FUN_80296ed4(0);
      }
      FUN_800b0278();
      FUN_80296ed4(0x2000);
    }
  }
  return;
}

/* 800b1108 FUN_800b1108 - 4652 bytes, called from 1 place: FUN_800b2428
 *   Uses: matrix_push, draw_state_push, draw_state_pop, matrix_pop.
 */
void FUN_800b1108(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  short sVar10;
  undefined4 uVar9;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  int iVar27;
  double unaff_f31;
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [12];
  undefined4 local_1f8;
  undefined1 auStack_1f4 [12];
  undefined4 local_1e8;
  undefined1 auStack_1e4 [12];
  undefined4 local_1d8;
  undefined1 auStack_1d4 [12];
  undefined4 local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 local_168;
  undefined8 local_160;
  undefined4 local_158;
  uint uStack_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  uint uStack_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  uint uStack_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  uint uStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  uint uStack_f4;
  longlong local_f0;
  undefined4 local_e8;
  uint uStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  longlong local_c0;
  undefined4 local_b8;
  uint uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  uint uStack_94;
  longlong local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined8 local_50;
  undefined8 local_48;

  uVar26 = *(undefined4 *)(param_2 + 0x25c);
  iVar27 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x10);
  iVar8 = FUN_800a1ae8(param_2,0x62);
  uVar12 = *(uint *)(iVar27 + 0x78);
  if (uVar12 != 0) {
    local_160 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x202) ^ 0x80000000);
    local_158 = 0x43300000;
    unaff_f31 = (double)((float)(local_160 - 4503601774854144.0) /
                        (float)((double)CONCAT44(0x43300000,uVar12) - 4503599627370496.0));
    uStack_154 = uVar12;
  }
  FUN_800aded0(param_2,*(undefined4 *)(param_2 + 0x1d8));
  FUN_8015e600(param_2);
  if (*(char *)(param_2 + 0x1fa) != '\0') {
    iVar23 = *(int *)(param_2 + 0x25c);
    iVar11 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x10);
    *(undefined2 *)(param_2 + 0x1fc) = 0;
    *(undefined2 *)(param_2 + 0x200) = 0;
    *(undefined2 *)(param_2 + 0x202) = 0;
    *(undefined2 *)(param_2 + 0x208) = 0;
    *(undefined2 *)(param_2 + 0x20a) = 0;
    FUN_8009e910(iVar23,*(undefined4 *)(iVar11 + 0x60),auStack_208);
    *(undefined4 *)(iVar23 + 0x24) = *(undefined4 *)(param_2 + 0x2c);
    if (*(int *)(iVar27 + 0x44) == 1) {
      FUN_800a0e1c(param_2);
    }
    *(undefined1 *)(param_2 + 0x1fa) = 0;
  }
  if (*(int *)(iVar27 + 0x44) < 1) {
    FUN_800a0e1c(param_2);
  }
  uVar12 = (uint)*(short *)(param_2 + 0x1fc);
  uVar13 = *(uint *)(iVar27 + 0x68);
  if (uVar12 < uVar13) {
    local_158 = 0x43300000;
    local_160 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
    *(float *)(param_2 + 0x1c) =
         (1.0 / (float)((double)CONCAT44(0x43300000,uVar13) - 4503599627370496.0)) *
         (float)(local_160 - 4503601774854144.0) + -1.0;
    uStack_154 = uVar13;
  }
  else if (uVar12 == uVar13) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  else {
    uVar14 = *(uint *)(iVar27 + 0x70);
    uVar13 = *(uint *)(iVar27 + 0x6c);
    if ((uVar13 - uVar14 < uVar12) && (uVar13 != 0)) {
      local_158 = 0x43300000;
      local_160 = (double)CONCAT44(0x43300000,uVar13 - uVar12);
      *(float *)(param_2 + 0x1c) =
           (1.0 / (float)((double)CONCAT44(0x43300000,uVar14) - 4503599627370496.0)) *
           (float)(local_160 - 4503599627370496.0) + -1.0;
      uStack_154 = uVar14;
    }
    else if (uVar12 == uVar13) {
      *(undefined4 *)(param_2 + 0x1c) = 0xbf800000;
    }
  }
  if (*(int *)(param_2 + 0x100) != 0) {
    if ((*(short *)(param_2 + 0x234) == 0) && (*(int *)(param_2 + 0x218) < iVar8)) {
      *(int *)(param_2 + 0x218) = *(int *)(param_2 + 0x218) + 1;
      if ((*(int *)(param_2 + 0x218) == iVar8) && (*(int *)(iVar27 + 0x54) == 1)) {
        *(undefined4 *)(param_2 + 0x218) = 0;
      }
      if (*(int *)(param_2 + 0x218) < iVar8) {
        sVar10 = FUN_800a10a8(iVar27 + 0x18c,*(int *)(param_2 + 0x218),iVar8);
        *(short *)(param_2 + 0x234) = sVar10 + -1;
      }
    }
    else if (*(int *)(param_2 + 0x218) != iVar8) {
      *(short *)(param_2 + 0x234) = *(short *)(param_2 + 0x234) + -1;
    }
    if ((*(int *)(param_2 + 0x218) == iVar8) && (0 < *(int *)(param_2 + 0x218))) {
      *(int *)(param_2 + 0x218) = iVar8 + -1;
    }
  }
  FUN_802ac6ec(&local_1c4,iVar27 + 0x8c,3);
  FUN_802ac6ec(&local_1ac,iVar27 + 0xe0,3);
  FUN_802ac6ec(&local_194,iVar27 + 0xa8,3);
  FUN_802ac6ec(&local_17c,iVar27 + 0xc4,3);
  if (*(int *)(iVar27 + 0x5c) == 0) {
    local_168 = CONCAT13(0xff,local_168._1_3_);
    local_180 = CONCAT13(0xff,local_180._1_3_);
    local_198 = CONCAT13(0xff,local_198._1_3_);
    local_1b0 = CONCAT13(0xff,local_1b0._1_3_);
  }
  else {
    uVar12 = 0xff;
    if (*(uint *)(iVar27 + 0x98) < 0x100) {
      uVar12 = *(uint *)(iVar27 + 0x98);
    }
    local_1b0 = CONCAT13((char)uVar12,local_1b0._1_3_);
    uVar13 = 0xff;
    if (*(uint *)(iVar27 + 0xec) < 0x100) {
      uVar13 = *(uint *)(iVar27 + 0xec);
    }
    local_198 = CONCAT13((char)uVar13,local_198._1_3_);
    uVar14 = 0xff;
    if (*(uint *)(iVar27 + 0xb4) < 0x100) {
      uVar14 = *(uint *)(iVar27 + 0xb4);
    }
    local_180 = CONCAT13((char)uVar14,local_180._1_3_);
    uVar16 = 0xff;
    if (*(uint *)(iVar27 + 0xd0) < 0x100) {
      uVar16 = *(uint *)(iVar27 + 0xd0);
    }
    local_168 = CONCAT13((char)uVar16,local_168._1_3_);
    if (((short)*(undefined4 *)(iVar27 + 0x74) <= *(short *)(param_2 + 0x200)) &&
       (*(short *)(param_2 + 0x202) != 0)) {
      uStack_13c = uVar13 & 0xff;
      uStack_124 = uVar14 & 0xff;
      uStack_154 = (*(uint *)(iVar27 + 0x108) & 0xff) - (*(uint *)(iVar27 + 0x98) & 0xff) ^
                   0x80000000;
      local_158 = 0x43300000;
      local_160 = (double)CONCAT44(0x43300000,uVar12 & 0xff);
      local_140 = 0x43300000;
      iVar11 = (int)(unaff_f31 *
                     (double)(float)((double)CONCAT44(0x43300000,uStack_154) - 4503601774854144.0) +
                    (double)(float)(local_160 - 4503599627370496.0));
      local_150 = (double)(longlong)iVar11;
      local_128 = 0x43300000;
      local_1b0 = CONCAT13((char)iVar11,local_1b0._1_3_);
      local_148 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x15c) & 0xff) -
                                   (*(uint *)(iVar27 + 0xec) & 0xff) ^ 0x80000000);
      local_110 = 0x43300000;
      iVar11 = (int)(unaff_f31 * (double)(float)(local_148 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uStack_13c) - 4503599627370496.0));
      local_138 = (double)(longlong)iVar11;
      local_198 = CONCAT13((char)iVar11,local_198._1_3_);
      local_130 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x124) & 0xff) -
                                   (*(uint *)(iVar27 + 0xb4) & 0xff) ^ 0x80000000);
      iVar11 = (int)(unaff_f31 * (double)(float)(local_130 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uStack_124) - 4503599627370496.0));
      local_120 = (double)(longlong)iVar11;
      local_180 = CONCAT13((char)iVar11,local_180._1_3_);
      local_118 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x140) & 0xff) -
                                   (*(uint *)(iVar27 + 0xd0) & 0xff) ^ 0x80000000);
      iVar11 = (int)(unaff_f31 * (double)(float)(local_118 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uVar16 & 0xff) - 4503599627370496.0)
                    );
      local_108 = (double)(longlong)iVar11;
      local_168 = CONCAT13((char)iVar11,local_168._1_3_);
      uStack_10c = uVar16 & 0xff;
    }
  }
  if (((short)*(undefined4 *)(iVar27 + 0x74) <= *(short *)(param_2 + 0x200)) &&
     (*(short *)(param_2 + 0x202) != 0)) {
    local_1c4 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0xfc) - *(float *)(iVar27 + 0x8c))
                       + (double)local_1c4);
    local_1c0 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x100) - *(float *)(iVar27 + 0x90))
                       + (double)local_1c0);
    local_1bc = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x104) - *(float *)(iVar27 + 0x94))
                       + (double)local_1bc);
    local_1ac = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x150) - *(float *)(iVar27 + 0xe0))
                       + (double)local_1ac);
    local_1a8 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x154) - *(float *)(iVar27 + 0xe4))
                       + (double)local_1a8);
    local_1a4 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x158) - *(float *)(iVar27 + 0xe8))
                       + (double)local_1a4);
    local_194 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x118) - *(float *)(iVar27 + 0xa8))
                       + (double)local_194);
    local_190 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x11c) - *(float *)(iVar27 + 0xac))
                       + (double)local_190);
    local_18c = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x120) - *(float *)(iVar27 + 0xb0))
                       + (double)local_18c);
    local_17c = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x134) - *(float *)(iVar27 + 0xc4))
                       + (double)local_17c);
    local_178 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x138) - *(float *)(iVar27 + 200))
                       + (double)local_178);
    local_174 = (float)(unaff_f31 * (double)(*(float *)(iVar27 + 0x13c) - *(float *)(iVar27 + 0xcc))
                       + (double)local_174);
  }
  if (*(int *)(iVar27 + 0x58) == 0) {
    local_1b0 = local_1b0 | 0xffffff;
    local_198 = local_198 | 0xffffff;
    local_180 = local_180 | 0xffffff;
    local_168 = local_168 | 0xffffff;
  }
  else {
    uVar24 = *(uint *)(iVar27 + 0x9c) & 0xff;
    uVar25 = *(uint *)(iVar27 + 0xa0) & 0xff;
    local_1b0 = CONCAT31(CONCAT21(CONCAT11(local_1b0._0_1_,(char)*(uint *)(iVar27 + 0x9c)),
                                  (char)*(uint *)(iVar27 + 0xa0)),(char)*(uint *)(iVar27 + 0xa4));
    uVar22 = *(uint *)(iVar27 + 0xa4) & 0xff;
    uVar21 = *(uint *)(iVar27 + 0xf0) & 0xff;
    uVar20 = *(uint *)(iVar27 + 0xf4) & 0xff;
    local_198 = CONCAT31(CONCAT21(CONCAT11(local_198._0_1_,(char)*(uint *)(iVar27 + 0xf0)),
                                  (char)*(uint *)(iVar27 + 0xf4)),(char)*(uint *)(iVar27 + 0xf8));
    uVar19 = *(uint *)(iVar27 + 0xf8) & 0xff;
    uVar18 = *(uint *)(iVar27 + 0xb8) & 0xff;
    uVar17 = *(uint *)(iVar27 + 0xbc) & 0xff;
    local_180 = CONCAT31(CONCAT21(CONCAT11(local_180._0_1_,(char)*(uint *)(iVar27 + 0xb8)),
                                  (char)*(uint *)(iVar27 + 0xbc)),(char)*(uint *)(iVar27 + 0xc0));
    uVar16 = *(uint *)(iVar27 + 0xc0) & 0xff;
    uVar14 = *(uint *)(iVar27 + 0xd4) & 0xff;
    uVar13 = *(uint *)(iVar27 + 0xd8) & 0xff;
    local_168 = CONCAT31(CONCAT21(CONCAT11(local_168._0_1_,(char)*(uint *)(iVar27 + 0xd4)),
                                  (char)*(uint *)(iVar27 + 0xd8)),(char)*(uint *)(iVar27 + 0xdc));
    uVar12 = *(uint *)(iVar27 + 0xdc) & 0xff;
    if (((short)*(undefined4 *)(iVar27 + 0x74) <= *(short *)(param_2 + 0x200)) &&
       (*(short *)(param_2 + 0x202) != 0)) {
      local_108 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x10c) & 0xff) - uVar24 ^ 0x80000000);
      local_110 = 0x43300000;
      local_128 = 0x43300000;
      iVar11 = (int)(unaff_f31 * (double)(float)(local_108 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uVar24) - 4503599627370496.0));
      local_118 = (double)(longlong)iVar11;
      local_140 = 0x43300000;
      local_120 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x110) & 0xff) - uVar25 ^ 0x80000000);
      local_158 = 0x43300000;
      iVar23 = (int)(unaff_f31 * (double)(float)(local_120 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uVar25) - 4503599627370496.0));
      local_130 = (double)(longlong)iVar23;
      local_f8 = 0x43300000;
      local_138 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x114) & 0xff) - uVar22 ^ 0x80000000);
      iVar1 = (int)(unaff_f31 * (double)(float)(local_138 - 4503601774854144.0) +
                   (double)(float)((double)CONCAT44(0x43300000,uVar22) - 4503599627370496.0));
      local_148 = (double)(longlong)iVar1;
      local_1b0 = CONCAT31(CONCAT21(CONCAT11(local_1b0._0_1_,(char)iVar11),(char)iVar23),(char)iVar1
                          );
      local_150 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x160) & 0xff) - uVar21 ^ 0x80000000);
      iVar11 = (int)(unaff_f31 * (double)(float)(local_150 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uVar21) - 4503599627370496.0));
      local_160 = (double)(longlong)iVar11;
      local_100 = (double)CONCAT44(0x43300000,
                                   (*(uint *)(iVar27 + 0x164) & 0xff) - uVar20 ^ 0x80000000);
      iVar23 = (int)(unaff_f31 * (double)(float)(local_100 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uVar20) - 4503599627370496.0));
      local_f0 = (longlong)iVar23;
      local_e8 = 0x43300000;
      uStack_e4 = (*(uint *)(iVar27 + 0x168) & 0xff) - uVar19 ^ 0x80000000;
      local_e0 = (double)CONCAT44(0x43300000,uVar19);
      local_c8 = 0x43300000;
      iVar1 = (int)(unaff_f31 *
                    (double)(float)((double)CONCAT44(0x43300000,uStack_e4) - 4503601774854144.0) +
                   (double)(float)(local_e0 - 4503599627370496.0));
      local_d8 = (double)(longlong)iVar1;
      local_b8 = 0x43300000;
      local_b0 = (double)CONCAT44(0x43300000,uVar17);
      local_198 = CONCAT31(CONCAT21(CONCAT11(local_198._0_1_,(char)iVar11),(char)iVar23),(char)iVar1
                          );
      local_d0 = (double)CONCAT44(0x43300000,
                                  (*(uint *)(iVar27 + 0x128) & 0xff) - uVar18 ^ 0x80000000);
      local_98 = 0x43300000;
      local_88 = 0x43300000;
      iVar11 = (int)(unaff_f31 * (double)(float)(local_d0 - 4503601774854144.0) +
                    (double)(float)((double)CONCAT44(0x43300000,uVar18) - 4503599627370496.0));
      local_c0 = (longlong)iVar11;
      local_80 = (double)CONCAT44(0x43300000,uVar14);
      uStack_b4 = (*(uint *)(iVar27 + 300) & 0xff) - uVar17 ^ 0x80000000;
      iVar23 = (int)(unaff_f31 *
                     (double)(float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0) +
                    (double)(float)(local_b0 - 4503599627370496.0));
      local_a8 = (double)(longlong)iVar23;
      local_a0 = (double)CONCAT44(0x43300000,
                                  (*(uint *)(iVar27 + 0x130) & 0xff) - uVar16 ^ 0x80000000);
      iVar1 = (int)(unaff_f31 * (double)(float)(local_a0 - 4503601774854144.0) +
                   (double)(float)((double)CONCAT44(0x43300000,uVar16) - 4503599627370496.0));
      local_90 = (longlong)iVar1;
      local_180 = CONCAT31(CONCAT21(CONCAT11(local_180._0_1_,(char)iVar11),(char)iVar23),(char)iVar1
                          );
      uStack_84 = (*(uint *)(iVar27 + 0x144) & 0xff) - uVar14 ^ 0x80000000;
      local_70 = (double)CONCAT44(0x43300000,
                                  (*(uint *)(iVar27 + 0x148) & 0xff) - uVar13 ^ 0x80000000);
      local_50 = (double)CONCAT44(0x43300000,uVar12);
      local_168 = CONCAT31(CONCAT21(CONCAT11(local_168._0_1_,
                                             (char)(int)(unaff_f31 *
                                                         (double)(float)((double)CONCAT44(0x43300000
                                                                                          ,uStack_84
                                                                                         ) -
                                                                        4503601774854144.0) +
                                                        (double)(float)(local_80 -
                                                                       4503599627370496.0))),
                                    (char)(int)(unaff_f31 *
                                                (double)(float)(local_70 - 4503601774854144.0) +
                                               (double)(float)((double)CONCAT44(0x43300000,uVar13) -
                                                              4503599627370496.0))),
                           (char)(int)(unaff_f31 *
                                       (double)(float)((double)CONCAT44(0x43300000,
                                                                        (*(uint *)(iVar27 + 0x14c) &
                                                                        0xff) - uVar12 ^ 0x80000000)
                                                      - 4503601774854144.0) +
                                      (double)(float)(local_50 - 4503599627370496.0)));
      uStack_154 = uVar21;
      uStack_13c = uVar22;
      uStack_124 = uVar25;
      uStack_10c = uVar24;
      uStack_f4 = uVar20;
      uStack_c4 = uVar18;
      uStack_94 = uVar16;
    }
  }
  uVar20 = local_168;
  uVar19 = local_180;
  uVar18 = local_198;
  uVar17 = local_1b0;
  uStack_54 = local_198 >> 0x18;
  uStack_64 = local_180 >> 0x18;
  local_48 = (double)CONCAT44(0x43300000,local_1b0 >> 0x18);
  fVar7 = 1.0;
  fVar6 = *(float *)(param_2 + 0x1c) + 1.0;
  uVar12 = (uint)((float)(local_48 - 4503599627370496.0) * fVar6);
  local_50 = (double)(longlong)(int)uVar12;
  uVar13 = (uint)((float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) * fVar6);
  local_60 = (double)(longlong)(int)uVar13;
  local_78 = (double)CONCAT44(0x43300000,local_168 >> 0x18);
  uVar14 = (uint)((float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0) * fVar6);
  local_70 = (double)(longlong)(int)uVar14;
  local_1b0 = CONCAT13((char)uVar12,local_1b0._1_3_);
  uVar16 = (uint)((float)(local_78 - 4503599627370496.0) * fVar6);
  local_80 = (double)(longlong)(int)uVar16;
  local_198 = CONCAT13((char)uVar13,local_198._1_3_);
  local_180 = CONCAT13((char)uVar14,local_180._1_3_);
  local_168 = CONCAT13((char)uVar16,local_168._1_3_);
  if (*(int *)(iVar27 + 0x60) == 3) {
    uStack_54 = uVar17 >> 8 & 0xff;
    uStack_64 = uVar17 & 0xff;
    uStack_84 = uVar18 >> 8 & 0xff;
    uStack_94 = uVar18 & 0xff;
    local_48 = (double)CONCAT44(0x43300000,uVar17 >> 0x10 & 0xff);
    iVar11 = (int)((float)(local_48 - 4503599627370496.0) * fVar6);
    local_50 = (double)(longlong)iVar11;
    iVar23 = (int)((float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) * fVar6);
    local_60 = (double)(longlong)iVar23;
    local_78 = (double)CONCAT44(0x43300000,uVar18 >> 0x10 & 0xff);
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0) * fVar6);
    local_70 = (double)(longlong)iVar1;
    local_88 = 0x43300000;
    iVar2 = (int)((float)(local_78 - 4503599627370496.0) * fVar6);
    local_80 = (double)(longlong)iVar2;
    local_98 = 0x43300000;
    iVar3 = (int)((float)((double)CONCAT44(0x43300000,uStack_84) - 4503599627370496.0) * fVar6);
    local_90 = (longlong)iVar3;
    local_a8 = (double)CONCAT44(0x43300000,uVar19 >> 0x10 & 0xff);
    iVar4 = (int)((float)((double)CONCAT44(0x43300000,uStack_94) - 4503599627370496.0) * fVar6);
    local_a0 = (double)(longlong)iVar4;
    iVar5 = (int)((float)(local_a8 - 4503599627370496.0) * fVar6);
    local_b0 = (double)(longlong)iVar5;
    local_1b0 = CONCAT31(CONCAT21(CONCAT11((char)uVar12,(char)iVar11),(char)iVar23),(char)iVar1);
    local_198 = CONCAT31(CONCAT21(CONCAT11((char)uVar13,(char)iVar2),(char)iVar3),(char)iVar4);
    local_180._1_3_ = CONCAT12((char)iVar5,(short)uVar19);
    local_180 = CONCAT13((char)uVar14,local_180._1_3_);
    uStack_b4 = uVar19 >> 8 & 0xff;
    uStack_c4 = local_180._1_3_ & 0xff;
    uStack_e4 = uVar20 >> 8 & 0xff;
    uStack_f4 = uVar20 & 0xff;
    local_b8 = 0x43300000;
    local_c8 = 0x43300000;
    local_d8 = (double)CONCAT44(0x43300000,uVar20 >> 0x10 & 0xff);
    iVar11 = (int)((float)((double)CONCAT44(0x43300000,uStack_b4) - 4503599627370496.0) * fVar6);
    local_c0 = (longlong)iVar11;
    iVar23 = (int)((float)((double)CONCAT44(0x43300000,uStack_c4) - 4503599627370496.0) * fVar6);
    local_d0 = (double)(longlong)iVar23;
    local_e8 = 0x43300000;
    iVar1 = (int)((float)(local_d8 - 4503599627370496.0) * fVar6);
    local_e0 = (double)(longlong)iVar1;
    local_f8 = 0x43300000;
    iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_e4) - 4503599627370496.0) * fVar6);
    local_f0 = (longlong)iVar2;
    local_180 = CONCAT31(CONCAT21(local_180._0_2_,(char)iVar11),(char)iVar23);
    iVar11 = (int)((float)((double)CONCAT44(0x43300000,uStack_f4) - 4503599627370496.0) * fVar6);
    local_100 = (double)(longlong)iVar11;
    local_168 = CONCAT31(CONCAT21(CONCAT11((char)uVar16,(char)iVar1),(char)iVar2),(char)iVar11);
  }
  else if (*(int *)(iVar27 + 0x60) == 1) {
    local_48 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar27 + 100));
    fVar6 = (float)(local_48 - 4503599627370496.0) * 0.01;
    if ((fVar6 <= 1.0) && (fVar7 = fVar6, fVar6 == 0.0)) {
      fVar7 = 0.5;
    }
    uStack_54 = uVar13 & 0xff;
    uStack_64 = uVar14 & 0xff;
    local_48 = (double)CONCAT44(0x43300000,uVar12 & 0xff);
    iVar11 = (int)((float)(local_48 - 4503599627370496.0) * fVar7);
    local_50 = (double)(longlong)iVar11;
    iVar23 = (int)((float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) * fVar7);
    local_60 = (double)(longlong)iVar23;
    local_78 = (double)CONCAT44(0x43300000,uVar16 & 0xff);
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_64) - 4503599627370496.0) * fVar7);
    local_70 = (double)(longlong)iVar1;
    local_1b0 = CONCAT13((char)iVar11,local_1b0._1_3_);
    iVar11 = (int)((float)(local_78 - 4503599627370496.0) * fVar7);
    local_80 = (double)(longlong)iVar11;
    local_198 = CONCAT13((char)iVar23,local_198._1_3_);
    local_180 = CONCAT13((char)iVar1,local_180._1_3_);
    local_168 = CONCAT13((char)iVar11,local_168._1_3_);
  }
  local_58 = 0x43300000;
  local_68 = 0x43300000;
  if ((*(int *)(iVar27 + 0x4c) == 0) || (*(int *)(param_2 + 0x100) == 0)) {
    FUN_802ac6ec(auStack_204,&local_1c4,3);
    FUN_802ac6ec(auStack_1f4,&local_1ac,3);
    FUN_802ac6ec(auStack_1e4,&local_194,3);
    FUN_802ac6ec(auStack_1d4,&local_17c,3);
    local_1f8 = local_1b0;
    local_1e8 = local_198;
    local_1d8 = local_180;
    local_1c8 = local_168;
    if (*(int *)(param_2 + 0x1d8) == 0) {
      iVar8 = 1;
    }
    else {
      iVar8 = *(int *)(*(int *)(param_2 + 0x1d8) + 0x1a0);
    }
    if (iVar8 == 0) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_80292c28(param_2 + 0x24c);
      FUN_80292a60(param_2 + 0x20c,0);
      draw_state_push(uVar26);
      FUN_80296e4c(0);
      if (*(int *)(iVar27 + 0x50) == 0) {
        FUN_8028a418(auStack_204,4,1);
      }
      else {
        FUN_8028a418(auStack_204,3,1);
      }
      draw_state_pop(0);
      matrix_pop();
    }
  }
  else {
    uVar9 = FUN_800a10c4(iVar27 + 0x18c,*(undefined4 *)(param_2 + 0x218),iVar8);
    FUN_80299040(*(undefined4 *)(param_2 + 0x100));
    FUN_80298fe4(uVar9);
    sVar10 = *(short *)(param_2 + 0x208);
    if (sVar10 < 0) {
      local_48 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
      local_1b8 = (float)(local_48 - 4503601774854144.0) * 0.00390625;
    }
    else {
      local_50 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
      local_1b8 = (float)(local_50 - 4503601774854144.0) / 255.0;
    }
    sVar10 = *(short *)(param_2 + 0x20a);
    local_188 = local_1b8 + 1.0;
    if (sVar10 < 0) {
      uStack_54 = -(int)sVar10 ^ 0x80000000;
      local_58 = 0x43300000;
      local_1b4 = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) * 0.00390625;
    }
    else {
      local_60 = (double)CONCAT44(0x43300000,-(int)sVar10 ^ 0x80000000);
      local_1b4 = (float)(local_60 - 4503601774854144.0) / 255.0;
    }
    local_19c = local_1b4 + 1.0;
    if (*(int *)(param_2 + 0x1d8) == 0) {
      iVar8 = 1;
    }
    else {
      iVar8 = *(int *)(*(int *)(param_2 + 0x1d8) + 0x1a0);
    }
    if (iVar8 == 0) {
      local_1a0 = local_1b8;
      local_184 = local_1b4;
      local_170 = local_188;
      local_16c = local_19c;
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_80292c28(param_2 + 0x24c);
      FUN_80292a60(param_2 + 0x20c,0);
      draw_state_push(uVar26);
      FUN_80296e4c(0);
      if (*(int *)(iVar27 + 0x50) == 0) {
        FUN_8028a8c0(&local_1c4,4,1);
      }
      else {
        FUN_8028a8c0(&local_1c4,3,1);
      }
      draw_state_pop(0);
      matrix_pop();
    }
  }
  sVar10 = (short)*(undefined4 *)(iVar27 + 0x7c);
  sVar15 = (short)*(undefined4 *)(iVar27 + 0x80);
  if (((short)*(undefined4 *)(iVar27 + 0x74) <= *(short *)(param_2 + 0x200)) &&
     (*(short *)(param_2 + 0x202) != 0)) {
    local_48 = (double)CONCAT44(0x43300000,
                                (int)(short)*(undefined4 *)(iVar27 + 0x84) - (int)sVar10 ^
                                0x80000000);
    sVar10 = sVar10 + (short)(int)(unaff_f31 * (double)(float)(local_48 - 4503601774854144.0));
    sVar15 = sVar15 + (short)(int)(unaff_f31 *
                                  (double)(float)((double)CONCAT44(0x43300000,
                                                                   (int)(short)*(undefined4 *)
                                                                                (iVar27 + 0x88) -
                                                                   (int)sVar15 ^ 0x80000000) -
                                                 4503601774854144.0));
  }
  *(short *)(param_2 + 0x208) = *(short *)(param_2 + 0x208) + sVar10;
  *(short *)(param_2 + 0x20a) = *(short *)(param_2 + 0x20a) + sVar15;
  if (*(short *)(param_2 + 0x208) < -0x100) {
    *(undefined2 *)(param_2 + 0x208) = 0xff;
  }
  else if (0xff < *(short *)(param_2 + 0x208)) {
    *(undefined2 *)(param_2 + 0x208) = 0xff00;
  }
  if (*(short *)(param_2 + 0x20a) < -0x100) {
    *(undefined2 *)(param_2 + 0x20a) = 0xff;
  }
  else if (0xff < *(short *)(param_2 + 0x20a)) {
    *(undefined2 *)(param_2 + 0x20a) = 0xff00;
  }
  uVar12 = *(uint *)(iVar27 + 0x6c);
  if (((uint)(int)*(short *)(param_2 + 0x1fc) < uVar12) || (uVar12 == 0)) {
    if ((((uint)(int)*(short *)(param_2 + 0x1fc) < *(uint *)(iVar27 + 0x68)) && (uVar12 == 0)) ||
       (uVar12 != 0)) {
      *(short *)(param_2 + 0x1fc) = *(short *)(param_2 + 0x1fc) + 1;
    }
    if ((uint)(int)*(short *)(param_2 + 0x200) < *(uint *)(iVar27 + 0x74)) {
      *(short *)(param_2 + 0x200) = *(short *)(param_2 + 0x200) + 1;
    }
    else if ((uint)(int)*(short *)(param_2 + 0x202) < *(uint *)(iVar27 + 0x78)) {
      *(short *)(param_2 + 0x202) = *(short *)(param_2 + 0x202) + 1;
    }
  }
  else {
    *(undefined2 *)(param_2 + 0x1fc) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  return;
}

/* 800b2334 FUN_800b2334 - 244 bytes, called from 1 place: FUN_800b2428 */
void FUN_800b2334(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 0x1b) = 0xfa;
  *(undefined1 *)(param_2 + 0x26c) = 1;
  FUN_8015ed90();
  iVar2 = *(int *)(param_2 + 0x1d8);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1a0) = 0;
    *(code **)(iVar2 + 0x260) = FUN_800abeb0;
    *(code **)(iVar2 + 0x31c) = FUN_800abe9c;
  }
  uVar1 = FUN_800a1b50(param_2);
  *(undefined4 *)(param_2 + 0x100) = uVar1;
  if (*(int *)(param_2 + 0x100) != 0) {
    FUN_80227810();
  }
  FUN_800adf98(param_2);
  uVar1 = FUN_801e1a2c(1,0x28);
  *(undefined4 *)(param_2 + 0x25c) = uVar1;
  FUN_801cad14();
  *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x1800;
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x1c8) + 0x10) + 0x48) == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
    *(undefined1 *)(param_1 + 0x19) = 2;
  }
  return;
}

/* 800b2428 FUN_800b2428 - 352 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800b2428(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (**(uint **)(*(int *)(iVar4 + 0x1c8) + 0x10) < 0x33) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (3 < bVar1) {
    if (bVar1 != 0xff) {
      return;
    }
LAB_800b2500:
    FUN_8015ebf4(iVar4);
    if (*(int *)(iVar4 + 0x25c) != 0) {
      memFreeField();
      *(undefined4 *)(iVar4 + 0x25c) = 0;
    }
    piVar3 = *(int **)(iVar4 + 0x100);
    if ((piVar3 != (int *)0x0) && (*(int *)(*piVar3 + 8) != 0)) {
      FUN_802275a4(piVar3,0);
    }
    FUN_80100b74(param_1);
    return;
  }
  if (bVar1 != 1) {
    if (bVar1 != 0) {
      if (2 < bVar1) goto LAB_800b2500;
      goto LAB_800b24f0;
    }
    FUN_800b2334(param_1,iVar4);
  }
  if (*(char *)(iVar4 + 0x1fb) != '\0') {
    *(undefined1 *)(iVar4 + 0x1fb) = 0;
  }
  iVar2 = FUN_8015e600(iVar4);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_8015f218(iVar4);
  if (iVar2 != 1) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
  *(undefined1 *)(param_1 + 0x19) = 2;
LAB_800b24f0:
  FUN_800b1108(param_1,iVar4);
  return;
}

/* 800b2588 FUN_800b2588 - 632 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800b2588(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_18;

  iVar6 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(*(int *)(iVar6 + 0x1c8) + 0x10);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (**(uint **)(*(int *)(iVar6 + 0x1c8) + 0x10) < 8) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          FUN_8015e600(iVar6);
          uVar4 = *(uint *)(iVar7 + 4);
          uVar2 = FUN_801094c8(uVar4);
          iVar6 = FUN_8015f1a0(uVar4 & 0xffff);
          puVar3 = *(uint **)(iVar6 + 0x268);
          uVar5 = *(undefined4 *)(iVar7 + 8);
          local_18 = CONCAT13(0xff,(uint3)(byte)*(undefined4 *)(iVar7 + 0xc) << 0x10);
          local_18 = CONCAT31(CONCAT21(local_18._0_2_,(char)*(undefined4 *)(iVar7 + 0x10)),
                              (char)*(undefined4 *)(iVar7 + 0x14));
          if (puVar3 != (uint *)0x0) {
            puVar3[0x1e] = local_18;
            *puVar3 = *puVar3 | 0x200;
          }
          iVar6 = FUN_80226704(param_1,FUN_800ae300,0xb0);
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x24) = iVar6 + 0x40;
            **(undefined4 **)(iVar6 + 0x24) = uVar2;
            *(undefined4 *)(*(int *)(iVar6 + 0x24) + 4) = uVar5;
            *(undefined4 *)(*(int *)(iVar6 + 0x24) + 8) = 3;
            *(undefined4 *)(*(int *)(iVar6 + 0x24) + 0xa8) = *(undefined4 *)(iVar7 + 0x18);
            *(undefined4 *)(*(int *)(iVar6 + 0x24) + 0xac) = *(undefined4 *)(iVar7 + 0x1c);
            if (*(int *)(*(int *)(iVar6 + 0x24) + 0xac) == 0) {
              *(undefined4 *)(*(int *)(iVar6 + 0x24) + 0xac) = 0xd;
            }
          }
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
          *(undefined1 *)(param_1 + 0x19) = 1;
          return;
        }
        goto LAB_800b27b0;
      }
      if (**(uint **)(*(int *)(iVar6 + 0x1c8) + 0x10) < 8) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        return;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar6 + 0x26c) = 1;
      FUN_8015ed90(param_1);
      FUN_8015eb8c(iVar6,0,FUN_800abeb0);
      FUN_8015eb8c(iVar6,0xd,FUN_800abe9c);
      if (*(int *)(iVar6 + 0x1d8) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x1d8) + 0x1a0) = 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    iVar7 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar7 = 1;
    }
    if (-1 < -iVar7) {
      FUN_8015e600(iVar6);
    }
  }
  else {
    if (bVar1 != 0xff) {
      return;
    }
LAB_800b27b0:
    FUN_8015ebf4(iVar6);
    FUN_80100b74(param_1);
  }
  return;
}

/* 800b2800 FUN_800b2800 - 428 bytes, called from 1 place: FUN_800b29ac */
void FUN_800b2800(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  double dVar9;

  uVar8 = 7;
  iVar7 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x10);
  FUN_8015e600(param_2);
  if (*(char *)(param_2 + 0x1fa) != '\0') {
    uVar4 = FUN_8015f1a0(*(uint *)(iVar7 + 4) & 0xffff);
    *(undefined4 *)(param_2 + 0x268) = uVar4;
    *(undefined2 *)(param_2 + 0x22e) = 0;
    *(short *)(param_2 + 0x230) = (short)*(undefined4 *)(iVar7 + 8);
    *(undefined1 *)(param_2 + 0x1fa) = 0;
  }
  if (*(ushort *)(param_2 + 0x230) <= *(ushort *)(param_2 + 0x22e)) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    else {
      *(undefined2 *)(param_2 + 0x22e) = 0;
    }
  }
  iVar7 = 0;
  piVar6 = (int *)(*(int *)(*(int *)(param_2 + 0x1c8) + 0x10) + 0x24);
  do {
    uVar8 = uVar8 + 4;
    if (**(uint **)(*(int *)(param_2 + 0x1c8) + 0x10) < uVar8) break;
    iVar5 = *piVar6;
    puVar1 = (uint *)(piVar6 + 1);
    piVar2 = piVar6 + 3;
    piVar3 = piVar6 + 4;
    dVar9 = (double)((float)((double)CONCAT44(0x43300000,piVar6[2]) - 4503599627370496.0) * 0.01);
    piVar6 = piVar6 + 5;
    if ((dVar9 <= 0.0) || (1.0 < dVar9)) {
      dVar9 = 1.0;
    }
    if (((iVar5 != 0) && (*piVar3 != 0)) && (*puVar1 == (uint)*(ushort *)(param_2 + 0x22e))) {
      if (*piVar2 == 0) {
        FUN_800b2e84(dVar9,*(undefined4 *)(param_2 + 0x268),iVar5 + -1,*piVar3);
      }
      else {
        FUN_800b2dc0(*(undefined4 *)(param_2 + 0x268),iVar5 + -1);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x30);
  *(short *)(param_2 + 0x22e) = *(short *)(param_2 + 0x22e) + 1;
  return;
}

/* 800b29ac FUN_800b29ac - 392 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800b29ac(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (**(uint **)(*(int *)(iVar3 + 0x1c8) + 0x10) < 8) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          FUN_800b2800(param_1,iVar3);
          return;
        }
        goto LAB_800b2aec;
      }
      if (**(uint **)(*(int *)(iVar3 + 0x1c8) + 0x10) < 8) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        return;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar3 + 0x26c) = 1;
      FUN_8015ed90(param_1);
      FUN_8015eb8c(iVar3,0,FUN_800abeb0);
      FUN_8015eb8c(iVar3,0xd,FUN_800abe9c);
      if (*(int *)(iVar3 + 0x1d8) != 0) {
        *(undefined4 *)(*(int *)(iVar3 + 0x1d8) + 0x1a0) = 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    iVar2 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar2 = 1;
    }
    if (-1 < -iVar2) {
      FUN_8015e600(iVar3);
    }
  }
  else {
    if (bVar1 != 0xff) {
      return;
    }
LAB_800b2aec:
    FUN_8015ebf4(iVar3);
    FUN_80100b74(param_1);
  }
  return;
}

/* 800b2b34 FUN_800b2b34 - 232 bytes, called from 1 place: FUN_800b2c1c */
void FUN_800b2b34(int param_1,int param_2)

{
  undefined4 uVar1;

  if (**(uint **)(*(int *)(param_2 + 0x1c8) + 0x10) < 0x33) {
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  else {
    *(undefined1 *)(param_1 + 0x1b) = 0xfa;
    *(undefined1 *)(param_2 + 0x26c) = 1;
    FUN_8015ed90();
    FUN_8015eb8c(param_2,0,FUN_800abeb0);
    FUN_8015eb8c(param_2,0xd,FUN_800abe9c);
    if (*(int *)(param_2 + 0x1d8) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x1d8) + 0x1a0) = 0;
    }
    uVar1 = FUN_801e1a2c(1,0x114);
    *(undefined4 *)(param_2 + 0x268) = uVar1;
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x1800;
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_800b45d4(param_2,*(undefined4 *)(param_2 + 0x268));
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
    *(undefined1 *)(param_1 + 0x19) = 2;
  }
  return;
}

/* 800b2c1c FUN_800b2c1c - 252 bytes, called from 3 places: FUN_800d9e60 */
void FUN_800b2c1c(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar5 + 0x1c8) + 0x10) < 0x33) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          if ((DAT_80310c78 & 0x200) == 0) {
            *(undefined4 *)(*(int *)(iVar5 + 0x1d8) + 0x1a0) = 0;
          }
          else {
            *(undefined4 *)(*(int *)(iVar5 + 0x1d8) + 0x1a0) = 1;
          }
          FUN_800b4eec(param_1,iVar5);
          return;
        }
        goto LAB_800b2cf4;
      }
      FUN_800b2b34(param_1,iVar5);
      *(undefined4 *)(param_1 + 0x20) = 0xc61d4000;
    }
    FUN_8015e600(iVar5);
  }
  else {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800b2cf4:
    FUN_8015ebf4(iVar5);
    iVar3 = *(int *)(iVar5 + 0x268);
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x108);
      if (iVar4 != 0) {
        while (iVar4 != 0) {
          bVar1 = iVar4 != 0;
          iVar4 = *(int *)(iVar4 + 0x7c);
          if (bVar1) {
            memFreeField();
          }
        }
        *(undefined4 *)(iVar3 + 0x10c) = 0;
        *(undefined4 *)(iVar3 + 0x108) = 0;
      }
      if (*(int *)(iVar5 + 0x268) != 0) {
        memFreeField();
        *(undefined4 *)(iVar5 + 0x268) = 0;
      }
    }
    FUN_80100b74(param_1);
  }
  return;
}

/* 800b2d18 thunk_FUN_800b2d2c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800b2d2c(void)

{
  bool bVar1;
  int unaff_r28;
  int unaff_r29;
  undefined4 unaff_r30;
  int unaff_r31;

  while( true ) {
    if (unaff_r29 == 0) break;
    bVar1 = unaff_r29 != 0;
    unaff_r29 = *(int *)(unaff_r29 + 0x7c);
    if (bVar1) {
      memFreeField();
    }
  }
  *(undefined4 *)(unaff_r28 + 0x10c) = 0;
  *(undefined4 *)(unaff_r28 + 0x108) = 0;
  if (*(int *)(unaff_r31 + 0x268) != 0) {
    memFreeField();
    *(undefined4 *)(unaff_r31 + 0x268) = 0;
  }
  FUN_80100b74(unaff_r30);
  return;
}

/* 800b2d2c FUN_800b2d2c - 104 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800b2d2c(void)

{
  bool bVar1;
  int unaff_r28;
  int unaff_r29;
  undefined4 unaff_r30;
  int unaff_r31;

  while( true ) {
    if (unaff_r29 == 0) break;
    bVar1 = unaff_r29 != 0;
    unaff_r29 = *(int *)(unaff_r29 + 0x7c);
    if (bVar1) {
      memFreeField();
    }
  }
  *(undefined4 *)(unaff_r28 + 0x10c) = 0;
  *(undefined4 *)(unaff_r28 + 0x108) = 0;
  if (*(int *)(unaff_r31 + 0x268) != 0) {
    memFreeField();
    *(undefined4 *)(unaff_r31 + 0x268) = 0;
  }
  FUN_80100b74(unaff_r30);
  return;
}

/* 800b2da0 FUN_800b2da0 - 32 bytes, called from 1 place: FUN_800d9e60 */
void FUN_800b2da0(int param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0x268);
  if (puVar1 == (uint *)0x0) {
    return;
  }
  puVar1[0x1e] = param_2;
  *puVar1 = *puVar1 | 0x200;
  return;
}

/* 800b2dc0 FUN_800b2dc0 - 28 bytes, called from 5 places: FUN_800ae300, FUN_800b2800, FUN_800da564 */
undefined4 FUN_800b2dc0(double param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_2 + 0x268) + 0x108);
  if (iVar1 == 0) {
    return 0;
  }
  for (; (iVar2 < param_3 && (iVar1 != 0)); iVar1 = *(int *)(iVar1 + 0x7c)) {
    iVar2 = iVar2 + 1;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    *(undefined2 *)(iVar1 + 0x54) = param_5;
    *(undefined2 *)(iVar1 + 0x56) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
  }
  else {
    *(short *)(iVar1 + 0x54) = -(short)param_4;
    *(undefined2 *)(iVar1 + 0x56) = param_5;
    if (*(float *)(iVar1 + 0x48) <= 0.0) {
      *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x48) = 0;
    }
    else {
      *(float *)(iVar1 + 0x50) = 1.0 - *(float *)(iVar1 + 0x48);
      if (*(float *)(iVar1 + 0x50) < 0.001) {
        *(undefined4 *)(iVar1 + 0x50) = 0x3a83126f;
      }
    }
  }
  *(float *)(iVar1 + 0x4c) = (float)param_1;
  return 1;
}

/* 800b2ddc thunk_FUN_800b2de8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4
thunk_FUN_800b2de8(double param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6
                  )

{
  for (; (param_6 < param_3 && (param_2 != 0)); param_2 = *(int *)(param_2 + 0x7c)) {
    param_6 = param_6 + 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    *(undefined2 *)(param_2 + 0x54) = param_5;
    *(undefined2 *)(param_2 + 0x56) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
  }
  else {
    *(short *)(param_2 + 0x54) = -(short)param_4;
    *(undefined2 *)(param_2 + 0x56) = param_5;
    if (*(float *)(param_2 + 0x48) <= 0.0) {
      *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
      *(undefined4 *)(param_2 + 0x48) = 0;
    }
    else {
      *(float *)(param_2 + 0x50) = 1.0 - *(float *)(param_2 + 0x48);
      if (*(float *)(param_2 + 0x50) < 0.001) {
        *(undefined4 *)(param_2 + 0x50) = 0x3a83126f;
      }
    }
  }
  *(float *)(param_2 + 0x4c) = (float)param_1;
  return 1;
}

/* 800b2de8 FUN_800b2de8 - 164 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4
FUN_800b2de8(double param_1,int param_2,int param_3,int param_4,undefined2 param_5,int param_6)

{
  for (; (param_6 < param_3 && (param_2 != 0)); param_2 = *(int *)(param_2 + 0x7c)) {
    param_6 = param_6 + 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    *(undefined2 *)(param_2 + 0x54) = param_5;
    *(undefined2 *)(param_2 + 0x56) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
  }
  else {
    *(short *)(param_2 + 0x54) = -(short)param_4;
    *(undefined2 *)(param_2 + 0x56) = param_5;
    if (*(float *)(param_2 + 0x48) <= 0.0) {
      *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
      *(undefined4 *)(param_2 + 0x48) = 0;
    }
    else {
      *(float *)(param_2 + 0x50) = 1.0 - *(float *)(param_2 + 0x48);
      if (*(float *)(param_2 + 0x50) < 0.001) {
        *(undefined4 *)(param_2 + 0x50) = 0x3a83126f;
      }
    }
  }
  *(float *)(param_2 + 0x4c) = (float)param_1;
  return 1;
}

/* 800b2e84 FUN_800b2e84 - 28 bytes, called from 1 place: FUN_800b2800 */
undefined4 FUN_800b2e84(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x268) + 0x108);
  if (iVar2 == 0) {
    return 0;
  }
  for (; (iVar1 < param_2 && (iVar2 != 0)); iVar2 = *(int *)(iVar2 + 0x7c)) {
    iVar1 = iVar1 + 1;
  }
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined2 *)(iVar2 + 0x54) = param_3;
  *(undefined2 *)(iVar2 + 0x56) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x50) = 0x3f800000;
  return 1;
}

/* 800b2ea0 thunk_FUN_800b2eac - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4
thunk_FUN_800b2eac(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  for (; (param_4 < param_2 && (param_5 != 0)); param_5 = *(int *)(param_5 + 0x7c)) {
    param_4 = param_4 + 1;
  }
  if (param_5 == 0) {
    return 0;
  }
  *(undefined2 *)(param_5 + 0x54) = param_3;
  *(undefined2 *)(param_5 + 0x56) = 0;
  *(undefined4 *)(param_5 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_5 + 0x50) = 0x3f800000;
  return 1;
}

/* 800b2eac FUN_800b2eac - 72 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_800b2eac(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  for (; (param_4 < param_2 && (param_5 != 0)); param_5 = *(int *)(param_5 + 0x7c)) {
    param_4 = param_4 + 1;
  }
  if (param_5 == 0) {
    return 0;
  }
  *(undefined2 *)(param_5 + 0x54) = param_3;
  *(undefined2 *)(param_5 + 0x56) = 0;
  *(undefined4 *)(param_5 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_5 + 0x50) = 0x3f800000;
  return 1;
}

/* 800b2eec FUN_800b2eec - 352 bytes, called from 10 places: FUN_800b304c, FUN_800b3340 */
undefined4 FUN_800b2eec(double param_1,uint *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte local_48;
  undefined8 local_40;
  undefined8 local_30;

  fVar2 = (float)(1.0 - param_1);
  if ((*param_2 & 0x200) == 0) {
    fVar1 = (float)(param_1 * 255.0);
    fVar3 = fVar1;
    fVar4 = fVar1;
    fVar5 = fVar1;
  }
  else {
    local_40 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x1e));
    fVar1 = (float)((double)(float)(local_40 - 4503599627370496.0) * param_1);
    local_30 = (double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_2 + 0x7a));
    fVar3 = (float)((double)(float)((double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_2 + 0x7b)
                                                    ) - 4503599627370496.0) * param_1);
    fVar4 = (float)((double)(float)((double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_2 + 0x79)
                                                    ) - 4503599627370496.0) * param_1);
    fVar5 = (float)((double)(float)(local_30 - 4503599627370496.0) * param_1);
  }
  local_48 = (byte)(param_3 >> 0x18);
  if (param_4 == 0) {
    local_48 = (byte)(int)((float)((double)CONCAT44(0x43300000,(uint)local_48) - 4503599627370496.0)
                           * fVar2 + fVar1);
  }
  return CONCAT13(local_48,CONCAT12((char)(int)((float)((double)CONCAT44(0x43300000,
                                                                         param_3 >> 0x10 & 0xff) -
                                                       4503599627370496.0) * fVar2 + fVar4),
                                    CONCAT11((char)(int)((float)((double)CONCAT44(0x43300000,
                                                                                  param_3 >> 8 &
                                                                                  0xff) -
                                                                4503599627370496.0) * fVar2 + fVar5)
                                             ,(char)(int)((float)((double)CONCAT44(0x43300000,
                                                                                   param_3 & 0xff) -
                                                                 4503599627370496.0) * fVar2 + fVar3
                                                         ))));
}

/* 800b304c FUN_800b304c - 740 bytes, called from 1 place: FUN_800b4eec
 *   Uses: draw_state_push, matrix_push.
 */
void FUN_800b304c(int param_1,uint *param_2)

{
  uint *puVar1;
  double dVar2;
  char cVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  float fVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint unaff_r29;
  uint *puVar16;
  double dVar17;
  double unaff_f30;
  undefined1 auStack_164 [8];
  float local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined4 local_140;
  float local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  undefined4 local_114;
  undefined1 auStack_110 [60];
  uint uStack_d4;
  uint local_d0 [7];
  uint local_b4;
  uint local_a4;
  uint local_94;
  uint local_84;
  uint local_74;
  undefined8 local_70;
  undefined8 local_68;

  bVar8 = true;
  cVar3 = *(char *)((int)param_2 + 0x6f);
  bVar10 = false;
  if (*(int *)(param_1 + 0x1d8) == 0) {
    iVar11 = 1;
  }
  else {
    iVar11 = *(int *)(*(int *)(param_1 + 0x1d8) + 0x1a0);
  }
  if ((iVar11 == 0) && (*(int *)(param_1 + 0x184) == 0)) {
    bVar10 = true;
  }
  if ((bVar10) || (cVar3 != '\x01')) {
    puVar15 = &uStack_d4;
    puVar13 = param_2 + 0x1f;
    puVar16 = (uint *)param_2[0x42];
    iVar11 = 0xc;
    do {
      puVar1 = puVar13 + 1;
      puVar13 = puVar13 + 2;
      uVar12 = *puVar13;
      puVar15[1] = *puVar1;
      puVar15 = puVar15 + 2;
      *puVar15 = uVar12;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    fVar5 = *(float *)(param_1 + 0x10);
    fVar6 = *(float *)(param_1 + 0xc);
    if (cVar3 != '\x01') {
      if (cVar3 < '\x01') {
        if (-1 < cVar3) {
          uVar12 = *param_2;
          if ((uVar12 & 0x10) != 0) {
            local_70 = (double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_2 + 0x6a));
            unaff_f30 = (double)(1.0 / (float)(local_70 - 4503599627370496.0));
          }
          if (((uVar12 & 0x20) != 0) &&
             (*(short *)(param_2 + 0x18) <= *(short *)((int)param_2 + 0x5e))) {
            *(short *)(param_2 + 0x17) = *(short *)(param_2 + 0x17) + 1;
            bVar8 = false;
            local_70 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x17) - 1U ^ 0x80000000
                                       );
            local_68 = (double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_2 + 0x6b));
            fVar7 = 1.0 - (float)(local_70 - 4503601774854144.0) /
                          (float)(local_68 - 4503599627370496.0);
            if (fVar7 <= 0.0) {
              fVar9 = fVar7;
            }
            else {
              fVar9 = 1.0 / SQRT(fVar7);
              fVar9 = fVar9 * 0.5 * -(fVar7 * fVar9 * fVar9 - 3.0);
              fVar9 = fVar9 * 0.5 * -(fVar7 * fVar9 * fVar9 - 3.0);
              fVar9 = fVar7 * fVar9 * 0.5 * -(fVar7 * fVar9 * fVar9 - 3.0);
            }
            unaff_f30 = (double)(fVar7 * fVar9);
            local_d0[3] = FUN_800b2eec(unaff_f30,param_2,local_d0[3],uVar12 & 0x40);
            local_b4 = local_d0[3];
            local_84 = local_d0[3];
            local_a4 = FUN_800b2eec(unaff_f30,param_2,local_a4,uVar12 & 0x40);
            local_94 = local_a4;
            local_74 = local_a4;
          }
        }
      }
      else if ((cVar3 < '\x03') &&
              ((*(char *)((int)param_2 + 0x73) == '\x01' ||
               (*(char *)((int)param_2 + 0x73) == '\x03')))) {
        local_68 = (double)CONCAT44(0x43300000,param_2[0x1f] ^ 0x80000000);
        unaff_f30 = (double)(1.0 / (float)(local_68 - 4503601774854144.0));
      }
    }
    draw_state_push(param_2 + 0x38);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80292c28(param_2 + 1);
    FUN_80292a60(param_2 + 4,0);
    FUN_80292bdc(param_1 + 0x50);
    FUN_80291c44(auStack_110);
    if (((DAT_80311ac0 != 0x20c) && (DAT_80311ac0 != 0x203)) && (DAT_80311ac0 != 0x1fa)) {
      FUN_80296eec(1,3,0);
    }
    for (; puVar16 != (uint *)0x0; puVar16 = (uint *)puVar16[0x1f]) {
      do {
        if ((float)puVar16[0x11] != -1.0) break;
        puVar16 = (uint *)puVar16[0x1f];
      } while (puVar16 != (uint *)0x0);
      if ((puVar16 == (uint *)0x0) || ((puVar16[0x1e] == 0 && (puVar16[0x1f] == 0)))) break;
      if (bVar8) {
        iVar11 = (int)((float)param_2[0x13] * (float)puVar16[0x11]);
        local_68 = (double)(longlong)iVar11;
        local_d0[3] = iVar11 << 0x18 | param_2[0x23] & 0xffffff;
        local_a4 = param_2[0x2b] & 0xffffff | iVar11 << 0x18;
        local_b4 = local_d0[3];
        local_94 = local_a4;
        local_84 = local_d0[3];
        local_74 = local_a4;
      }
      if (cVar3 == '\x01') {
        fVar7 = (float)puVar16[0x12];
        if (0.0 <= fVar7) {
          uVar12 = *param_2;
          dVar17 = (double)((float)puVar16[0x13] * fVar7 * fVar7);
          local_68 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar16 + 0x15) ^ 0x80000000);
          unaff_f30 = (double)((float)puVar16[0x14] / (float)(local_68 - 4503601774854144.0));
          local_d0[3] = FUN_800b2eec(dVar17,param_2,local_d0[3],uVar12 & 0x40);
          local_b4 = local_d0[3];
          local_84 = local_d0[3];
          local_a4 = FUN_800b2eec(dVar17,param_2,local_a4,uVar12 & 0x40);
          puVar16[0x12] = (uint)(float)((double)(float)puVar16[0x12] - unaff_f30);
          local_94 = local_a4;
          local_74 = local_a4;
          if (*(short *)(puVar16 + 0x15) < 0) {
            if (1.0 <= (float)puVar16[0x12]) {
              puVar16[0x12] = 0x3f800000;
              puVar16[0x14] = 0x3f800000;
              *(undefined2 *)(puVar16 + 0x15) = *(undefined2 *)((int)puVar16 + 0x56);
              *(undefined2 *)((int)puVar16 + 0x56) = 0;
            }
          }
          else if ((float)puVar16[0x12] <= 0.0) {
            puVar16[0x12] = 0xbf800000;
            *(undefined2 *)(puVar16 + 0x15) = 0;
          }
        }
      }
      else if (cVar3 < '\x01') {
        if (-1 < cVar3) {
          if (*(short *)(param_2 + 0x17) == 0) {
            if (1.0 <= (float)puVar16[0x11]) {
              if ((*puVar16 & 1) != 0) {
                uVar12 = *param_2;
                dVar17 = (double)((float)puVar16[0x12] * (float)puVar16[0x12]);
                local_d0[3] = FUN_800b2eec(dVar17,param_2,local_d0[3],uVar12 & 0x40);
                local_b4 = local_d0[3];
                local_84 = local_d0[3];
                local_a4 = FUN_800b2eec(dVar17,param_2,local_a4,uVar12 & 0x40);
                puVar16[0x12] = (uint)(float)((double)(float)puVar16[0x12] - unaff_f30);
                local_94 = local_a4;
                local_74 = local_a4;
                if ((float)puVar16[0x12] <= 0.0) {
                  *(short *)((int)param_2 + 0x62) = *(short *)((int)param_2 + 0x62) + 1;
                  *puVar16 = *puVar16 & 0xfffffffe;
                  puVar16[0x12] = 0xbf800000;
                }
              }
            }
            else {
              puVar16[0x11] = (uint)((float)puVar16[0x11] + (float)param_2[10]);
              if (1.0 <= (float)puVar16[0x11]) {
                puVar16[0x11] = 0x3f800000;
                puVar16[0x18] = 0;
                *puVar16 = *puVar16 & 0xfffffffd;
                *puVar16 = *puVar16 & 0xfffffffb;
                *puVar16 = *puVar16 & 0xfffffff7;
                if ((*param_2 & 0x10) == 0) {
                  *(short *)((int)param_2 + 0x62) = *(short *)((int)param_2 + 0x62) + 1;
                }
                else {
                  puVar16[0x12] = 0x3f800000;
                  *puVar16 = *puVar16 | 1;
                }
                *(short *)((int)param_2 + 0x5e) = *(short *)((int)param_2 + 0x5e) + 1;
              }
            }
          }
          else {
            *puVar16 = *puVar16 & 0xfffffffe;
            puVar16[0x12] = 0xbf800000;
            puVar16[0x11] = 0x3f800000;
          }
        }
      }
      else if (((cVar3 < '\x03') && ((*puVar16 & 0x10) != 0)) && ((float)puVar16[0x11] != -1.0)) {
        if (*(short *)(puVar16 + 0x15) < 0) {
          if ((*(char *)((int)param_2 + 0x73) == '\x01') ||
             (*(char *)((int)param_2 + 0x73) == '\x03')) {
            uVar12 = *param_2;
            local_68 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar16 + 0x15) ^ 0x80000000);
            dVar17 = (double)(float)(unaff_f30 * (double)(float)(local_68 - 4503601774854144.0) +
                                    1.0);
            local_d0[3] = FUN_800b2eec(dVar17,param_2,local_d0[3],uVar12 & 0x40);
            local_b4 = local_d0[3];
            local_84 = local_d0[3];
            local_a4 = FUN_800b2eec(dVar17,param_2,local_a4,uVar12 & 0x40);
            local_94 = local_a4;
            local_74 = local_a4;
          }
        }
        else {
          puVar16[0x11] = (uint)((float)puVar16[0x11] - (float)param_2[0xb]);
          if (0.0 < (float)puVar16[0x11]) {
            if ((*(char *)((int)param_2 + 0x73) == '\x01') ||
               (*(char *)((int)param_2 + 0x73) == '\x03')) {
              uVar12 = *param_2;
              local_d0[3] = FUN_800b2eec(0x3ff0000000000000,param_2,local_d0[3],uVar12 & 0x40);
              local_b4 = local_d0[3];
              local_84 = local_d0[3];
              local_a4 = FUN_800b2eec(0x3ff0000000000000,param_2,local_a4,uVar12 & 0x40);
              local_94 = local_a4;
              local_74 = local_a4;
            }
          }
          else {
            puVar16[0x11] = 0xbf800000;
            *(short *)((int)param_2 + 0x62) = *(short *)((int)param_2 + 0x62) + 1;
          }
        }
        *(short *)(puVar16 + 0x15) = *(short *)(puVar16 + 0x15) + 1;
      }
      FUN_80292478(0,auStack_110);
      cVar4 = *(char *)((int)param_2 + 0x6f);
      if (cVar4 != '\x01') {
        if (cVar4 < '\x01') {
          if (((-1 < cVar4) && (*(char *)((int)param_2 + 0x72) == '\x01')) && ((*puVar16 & 4) != 0))
          {
            local_68 = (double)CONCAT44(0x43300000,param_2[0x10] ^ 0x80000000);
            iVar11 = (int)((float)(local_68 - 4503601774854144.0) * (1.0 - (float)puVar16[0x11]));
            local_70 = (double)(longlong)iVar11;
            FUN_802921b0(0,iVar11);
          }
        }
        else if ((cVar4 < '\x03') && ((*puVar16 & 0x10) != 0)) {
          uVar12 = (int)*(short *)(puVar16 + 0x15) + param_2[0x1f];
          if ((*param_2 & 0x80) != 0) {
            local_68 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
            local_114 = 0;
            dVar17 = local_68 - 4503601774854144.0;
            local_11c = 0;
            uVar14 = (uint)*(byte *)((int)param_2 + 0x6e);
            if ((int)uVar12 < (int)uVar14) {
              local_68 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
              local_70 = (double)CONCAT44(0x43300000,uVar12 + 1 ^ 0x80000000);
              dVar2 = (double)(float)param_2[0xe] *
                      (local_68 - 4503601774854144.0) * 0.5 * (local_70 - 4503601774854144.0);
            }
            else {
              local_68 = (double)CONCAT44(0x43300000,uVar14);
              local_70 = (double)CONCAT44(0x43300000,uVar14 + 1 ^ 0x80000000);
              dVar2 = (double)(float)param_2[0xe] *
                      (local_68 - 4503599627370496.0) * 0.5 * (local_70 - 4503601774854144.0);
            }
            local_118 = (float)(dVar2 + (double)((float)puVar16[0x18] * (float)dVar17));
            FUN_80292c28(&local_11c);
          }
          if (((*param_2 & 0x100) != 0) &&
             (((cVar4 = *(char *)((int)param_2 + 0x73), cVar4 == '\x01' || (cVar4 == '\x02')) ||
              (cVar4 == '\x03')))) {
            FUN_802921b0(0,puVar16[0x1b] * uVar12);
          }
        }
      }
      FUN_80291dac(0,puVar16 + 1);
      cVar4 = *(char *)((int)param_2 + 0x6f);
      if (cVar4 != '\x01') {
        if (cVar4 < '\x01') {
          if (-1 < cVar4) {
            fVar7 = 1.0 - (float)puVar16[0x11];
            if ((*puVar16 & 2) != 0) {
              local_120 = 0;
              local_128 = 0;
              local_124 = (float)puVar16[0x18] * fVar7;
              FUN_80292c28(&local_128);
            }
            if ((*(char *)((int)param_2 + 0x72) == '\0') && ((*puVar16 & 4) != 0)) {
              local_68 = (double)CONCAT44(0x43300000,param_2[0x10] ^ 0x80000000);
              iVar11 = (int)((float)(local_68 - 4503601774854144.0) * fVar7);
              local_70 = (double)(longlong)iVar11;
              FUN_802921b0(0,iVar11);
            }
            if ((*puVar16 & 8) != 0) {
              local_134 = (float)param_2[0xf] * fVar7 + (float)puVar16[0x11];
              local_130 = local_134;
              local_12c = local_134;
              FUN_80292bdc(&local_134);
            }
          }
        }
        else if ((cVar4 < '\x03') && ((*puVar16 & 0x10) != 0)) {
          uVar12 = (int)*(short *)(puVar16 + 0x15) + param_2[0x1f];
          if (((*param_2 & 0x80) != 0) &&
             ((*(char *)((int)param_2 + 0x73) == '\x02' ||
              (*(char *)((int)param_2 + 0x73) == '\x03')))) {
            local_68 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
            local_138 = 0;
            dVar17 = local_68 - 4503601774854144.0;
            local_140 = 0;
            uVar14 = (uint)*(byte *)((int)param_2 + 0x6e);
            if ((int)uVar12 < (int)uVar14) {
              local_68 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
              local_70 = (double)CONCAT44(0x43300000,uVar12 + 1 ^ 0x80000000);
              dVar2 = (double)(float)param_2[0xe] *
                      (local_68 - 4503601774854144.0) * 0.5 * (local_70 - 4503601774854144.0);
            }
            else {
              local_68 = (double)CONCAT44(0x43300000,uVar14);
              local_70 = (double)CONCAT44(0x43300000,uVar14 + 1 ^ 0x80000000);
              dVar2 = (double)(float)param_2[0xe] *
                      (local_68 - 4503599627370496.0) * 0.5 * (local_70 - 4503601774854144.0);
            }
            local_13c = (float)(dVar2 + (double)((float)puVar16[0x18] * (float)dVar17));
            FUN_80292c28(&local_140);
          }
          if (*(char *)((int)param_2 + 0x73) == '\x01') {
            local_158 = puVar16[0x11];
            local_154 = local_158;
            local_150 = local_158;
            FUN_80292bdc(&local_158);
          }
          if ((*param_2 & 0x100) != 0) {
            local_14c = puVar16[0x1a] * uVar12;
            local_144 = puVar16[0x1c] * uVar12;
            cVar4 = *(char *)((int)param_2 + 0x73);
            if (((cVar4 == '\x01') || (cVar4 == '\x02')) || (cVar4 == '\x03')) {
              local_148 = 0;
            }
            else {
              local_148 = puVar16[0x1b] * uVar12;
            }
            FUN_80292a60(&local_14c,1);
          }
        }
      }
      if (*(int *)(param_1 + 8) == 1) {
        matrix_transform_point(0,local_d0,auStack_164);
        fVar7 = *(float *)(param_1 + 0xc);
        fVar9 = local_15c * 1.1;
        if ((fVar7 <= fVar9) || (fVar9 <= *(float *)(param_1 + 0x10))) {
          if (fVar9 <= fVar7) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = 1.0;
          }
        }
        else {
          fVar7 = -((1.0 / (fVar5 - fVar6)) * (fVar9 - fVar7) - 1.0);
        }
        local_68 = (double)CONCAT44(0x43300000,local_d0[3] >> 0x18);
        unaff_r29 = local_d0[3] & 0xff000000;
        iVar11 = (int)((float)(local_68 - 4503599627370496.0) * fVar7);
        local_70 = (double)(longlong)iVar11;
        local_d0[3] = iVar11 << 0x18 | local_d0[3] & 0xffffff;
        local_a4 = local_a4 & 0xffffff | iVar11 << 0x18;
        local_b4 = local_d0[3];
        local_94 = local_a4;
        local_84 = local_d0[3];
        local_74 = local_a4;
      }
      if ((bVar10) && (0.0 < (float)puVar16[0x11])) {
        FUN_8028a3e0(1);
        FUN_8028a2a8(local_d0,6);
        FUN_8028a2a4();
      }
      if (*(int *)(param_1 + 8) == 1) {
        local_d0[3] = local_d0[3] & 0xffffff | unaff_r29;
        local_a4 = local_a4 & 0xffffff | unaff_r29;
        local_b4 = local_d0[3];
        local_94 = local_a4;
        local_84 = local_d0[3];
        local_74 = local_a4;
      }
    }
    FUN_80296eec(1,3,1);
    matrix_pop();
    draw_state_pop(0);
  }
  return;
}

/* 800b3330 thunk_FUN_800b3340 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800b3340(void)

{
  int iVar1;
  double dVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int unaff_r24;
  uint *unaff_r25;
  uint uVar7;
  int unaff_r27;
  int unaff_r28;
  uint unaff_r29;
  int unaff_r30;
  uint *unaff_r31;
  double dVar8;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;
  undefined4 uStack0000000c;
  float in_stack_00000014;
  undefined4 uStack00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 uStack00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 uStack00000030;
  float in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 uStack000000a0;
  uint in_stack_000000ac;
  uint in_stack_000000bc;
  uint in_stack_000000cc;
  uint in_stack_000000dc;
  uint in_stack_000000ec;
  uint in_stack_000000fc;
  double in_stack_00000100;
  double in_stack_00000108;

FUN_800b3340:
  do {
    if (unaff_f31 == (double)(float)unaff_r31[0x11]) {
      unaff_r31 = (uint *)unaff_r31[0x1f];
      if (unaff_r31 != (uint *)0x0) goto FUN_800b3340;
    }
    if ((unaff_r31 == (uint *)0x0) || ((unaff_r31[0x1e] == 0 && (unaff_r31[0x1f] == 0))))
    goto LAB_800b3d28;
    if (unaff_r28 != 0) {
      iVar1 = (int)((float)unaff_r25[0x13] * (float)unaff_r31[0x11]);
      in_stack_00000108 = (double)(longlong)iVar1;
      in_stack_000000ac = iVar1 << 0x18 | unaff_r25[0x23] & 0xffffff;
      in_stack_000000cc = unaff_r25[0x2b] & 0xffffff | iVar1 << 0x18;
      in_stack_000000bc = in_stack_000000ac;
      in_stack_000000dc = in_stack_000000cc;
      in_stack_000000ec = in_stack_000000ac;
      in_stack_000000fc = in_stack_000000cc;
    }
    if (unaff_r30 == 1) {
      fVar4 = (float)unaff_r31[0x12];
      if (0.0 <= fVar4) {
        uVar7 = *unaff_r25;
        dVar8 = (double)((float)unaff_r31[0x13] * fVar4 * fVar4);
        in_stack_00000108 =
             (double)CONCAT44(0x43300000,(int)*(short *)(unaff_r31 + 0x15) ^ 0x80000000);
        unaff_f30 = (double)((float)unaff_r31[0x14] /
                            (float)(in_stack_00000108 - 4503601774854144.0));
        in_stack_000000ac = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
        in_stack_000000bc = in_stack_000000ac;
        in_stack_000000ec = in_stack_000000ac;
        in_stack_000000cc = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
        unaff_r31[0x12] = (uint)(float)((double)(float)unaff_r31[0x12] - unaff_f30);
        in_stack_000000dc = in_stack_000000cc;
        in_stack_000000fc = in_stack_000000cc;
        if (*(short *)(unaff_r31 + 0x15) < 0) {
          if (1.0 <= (float)unaff_r31[0x12]) {
            unaff_r31[0x12] = 0x3f800000;
            unaff_r31[0x14] = 0x3f800000;
            *(undefined2 *)(unaff_r31 + 0x15) = *(undefined2 *)((int)unaff_r31 + 0x56);
            *(undefined2 *)((int)unaff_r31 + 0x56) = 0;
          }
        }
        else if ((float)unaff_r31[0x12] <= 0.0) {
          unaff_r31[0x12] = 0xbf800000;
          *(undefined2 *)(unaff_r31 + 0x15) = 0;
        }
      }
    }
    else if (unaff_r30 < 1) {
      if (-1 < unaff_r30) {
        if (*(short *)(unaff_r25 + 0x17) == 0) {
          if (1.0 <= (float)unaff_r31[0x11]) {
            if ((*unaff_r31 & 1) != 0) {
              uVar7 = *unaff_r25;
              dVar8 = (double)((float)unaff_r31[0x12] * (float)unaff_r31[0x12]);
              in_stack_000000ac = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
              in_stack_000000bc = in_stack_000000ac;
              in_stack_000000ec = in_stack_000000ac;
              in_stack_000000cc = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
              unaff_r31[0x12] = (uint)(float)((double)(float)unaff_r31[0x12] - unaff_f30);
              in_stack_000000dc = in_stack_000000cc;
              in_stack_000000fc = in_stack_000000cc;
              if ((float)unaff_r31[0x12] <= 0.0) {
                *(short *)((int)unaff_r25 + 0x62) = *(short *)((int)unaff_r25 + 0x62) + 1;
                *unaff_r31 = *unaff_r31 & 0xfffffffe;
                unaff_r31[0x12] = 0xbf800000;
              }
            }
          }
          else {
            unaff_r31[0x11] = (uint)((float)unaff_r31[0x11] + (float)unaff_r25[10]);
            if (1.0 <= (float)unaff_r31[0x11]) {
              unaff_r31[0x11] = 0x3f800000;
              unaff_r31[0x18] = 0;
              *unaff_r31 = *unaff_r31 & 0xfffffffd;
              *unaff_r31 = *unaff_r31 & 0xfffffffb;
              *unaff_r31 = *unaff_r31 & 0xfffffff7;
              if ((*unaff_r25 & 0x10) == 0) {
                *(short *)((int)unaff_r25 + 0x62) = *(short *)((int)unaff_r25 + 0x62) + 1;
              }
              else {
                unaff_r31[0x12] = 0x3f800000;
                *unaff_r31 = *unaff_r31 | 1;
              }
              *(short *)((int)unaff_r25 + 0x5e) = *(short *)((int)unaff_r25 + 0x5e) + 1;
            }
          }
        }
        else {
          *unaff_r31 = *unaff_r31 & 0xfffffffe;
          unaff_r31[0x12] = 0xbf800000;
          unaff_r31[0x11] = 0x3f800000;
        }
      }
    }
    else if (((unaff_r30 < 3) && ((*unaff_r31 & 0x10) != 0)) && ((float)unaff_r31[0x11] != -1.0)) {
      if (*(short *)(unaff_r31 + 0x15) < 0) {
        if ((*(char *)((int)unaff_r25 + 0x73) == '\x01') ||
           (*(char *)((int)unaff_r25 + 0x73) == '\x03')) {
          uVar7 = *unaff_r25;
          in_stack_00000108 =
               (double)CONCAT44(0x43300000,(int)*(short *)(unaff_r31 + 0x15) ^ 0x80000000);
          dVar8 = (double)(float)(unaff_f30 *
                                  (double)(float)(in_stack_00000108 - 4503601774854144.0) + 1.0);
          in_stack_000000ac = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
          in_stack_000000bc = in_stack_000000ac;
          in_stack_000000ec = in_stack_000000ac;
          in_stack_000000cc = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
          in_stack_000000dc = in_stack_000000cc;
          in_stack_000000fc = in_stack_000000cc;
        }
      }
      else {
        unaff_r31[0x11] = (uint)((float)unaff_r31[0x11] - (float)unaff_r25[0xb]);
        if (0.0 < (float)unaff_r31[0x11]) {
          if ((*(char *)((int)unaff_r25 + 0x73) == '\x01') ||
             (*(char *)((int)unaff_r25 + 0x73) == '\x03')) {
            uVar7 = *unaff_r25;
            in_stack_000000ac =
                 FUN_800b2eec(0x3ff0000000000000,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
            in_stack_000000bc = in_stack_000000ac;
            in_stack_000000ec = in_stack_000000ac;
            in_stack_000000cc =
                 FUN_800b2eec(0x3ff0000000000000,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
            in_stack_000000dc = in_stack_000000cc;
            in_stack_000000fc = in_stack_000000cc;
          }
        }
        else {
          unaff_r31[0x11] = 0xbf800000;
          *(short *)((int)unaff_r25 + 0x62) = *(short *)((int)unaff_r25 + 0x62) + 1;
        }
      }
      *(short *)(unaff_r31 + 0x15) = *(short *)(unaff_r31 + 0x15) + 1;
    }
    FUN_80292478(0,&uStack00000060);
    cVar3 = *(char *)((int)unaff_r25 + 0x6f);
    if (cVar3 != '\x01') {
      if (cVar3 < '\x01') {
        if (((-1 < cVar3) && (*(char *)((int)unaff_r25 + 0x72) == '\x01')) &&
           ((*unaff_r31 & 4) != 0)) {
          in_stack_00000108 = (double)CONCAT44(0x43300000,unaff_r25[0x10] ^ 0x80000000);
          iVar1 = (int)((float)(in_stack_00000108 - 4503601774854144.0) *
                       (1.0 - (float)unaff_r31[0x11]));
          in_stack_00000100 = (double)(longlong)iVar1;
          FUN_802921b0(0,iVar1);
        }
      }
      else if ((cVar3 < '\x03') && ((*unaff_r31 & 0x10) != 0)) {
        uVar7 = (int)*(short *)(unaff_r31 + 0x15) + unaff_r25[0x1f];
        if ((*unaff_r25 & 0x80) != 0) {
          in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
          in_stack_0000005c = 0;
          dVar8 = in_stack_00000108 - 4503601774854144.0;
          uStack00000054 = 0;
          uVar6 = (uint)*(byte *)((int)unaff_r25 + 0x6e);
          if ((int)uVar7 < (int)uVar6) {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar7 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503601774854144.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          else {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar6);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar6 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503599627370496.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          in_stack_00000058 = (float)(dVar2 + (double)((float)unaff_r31[0x18] * (float)dVar8));
          FUN_80292c28(&uStack00000054);
        }
        if (((*unaff_r25 & 0x100) != 0) &&
           (((cVar3 = *(char *)((int)unaff_r25 + 0x73), cVar3 == '\x01' || (cVar3 == '\x02')) ||
            (cVar3 == '\x03')))) {
          FUN_802921b0(0,unaff_r31[0x1b] * uVar7);
        }
      }
    }
    FUN_80291dac(0,unaff_r31 + 1);
    cVar3 = *(char *)((int)unaff_r25 + 0x6f);
    if (cVar3 != '\x01') {
      if (cVar3 < '\x01') {
        if (-1 < cVar3) {
          fVar4 = 1.0 - (float)unaff_r31[0x11];
          if ((*unaff_r31 & 2) != 0) {
            in_stack_00000050 = 0;
            uStack00000048 = 0;
            in_stack_0000004c = (float)unaff_r31[0x18] * fVar4;
            FUN_80292c28(&uStack00000048);
          }
          if ((*(char *)((int)unaff_r25 + 0x72) == '\0') && ((*unaff_r31 & 4) != 0)) {
            in_stack_00000108 = (double)CONCAT44(0x43300000,unaff_r25[0x10] ^ 0x80000000);
            iVar1 = (int)((float)(in_stack_00000108 - 4503601774854144.0) * fVar4);
            in_stack_00000100 = (double)(longlong)iVar1;
            FUN_802921b0(0,iVar1);
          }
          if ((*unaff_r31 & 8) != 0) {
            uStack0000003c = (float)unaff_r25[0xf] * fVar4 + (float)unaff_r31[0x11];
            in_stack_00000040 = uStack0000003c;
            in_stack_00000044 = uStack0000003c;
            FUN_80292bdc(&uStack0000003c);
          }
        }
      }
      else if ((cVar3 < '\x03') && ((*unaff_r31 & 0x10) != 0)) {
        uVar7 = (int)*(short *)(unaff_r31 + 0x15) + unaff_r25[0x1f];
        if (((*unaff_r25 & 0x80) != 0) &&
           ((*(char *)((int)unaff_r25 + 0x73) == '\x02' ||
            (*(char *)((int)unaff_r25 + 0x73) == '\x03')))) {
          in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
          in_stack_00000038 = 0;
          dVar8 = in_stack_00000108 - 4503601774854144.0;
          uStack00000030 = 0;
          uVar6 = (uint)*(byte *)((int)unaff_r25 + 0x6e);
          if ((int)uVar7 < (int)uVar6) {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar7 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503601774854144.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          else {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar6);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar6 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503599627370496.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          in_stack_00000034 = (float)(dVar2 + (double)((float)unaff_r31[0x18] * (float)dVar8));
          FUN_80292c28(&uStack00000030);
        }
        if (*(char *)((int)unaff_r25 + 0x73) == '\x01') {
          uStack00000018 = unaff_r31[0x11];
          in_stack_0000001c = uStack00000018;
          in_stack_00000020 = uStack00000018;
          FUN_80292bdc(&uStack00000018);
        }
        if ((*unaff_r25 & 0x100) != 0) {
          uStack00000024 = unaff_r31[0x1a] * uVar7;
          in_stack_0000002c = unaff_r31[0x1c] * uVar7;
          cVar3 = *(char *)((int)unaff_r25 + 0x73);
          if (((cVar3 == '\x01') || (cVar3 == '\x02')) || (cVar3 == '\x03')) {
            in_stack_00000028 = 0;
          }
          else {
            in_stack_00000028 = unaff_r31[0x1b] * uVar7;
          }
          FUN_80292a60(&uStack00000024,1);
        }
      }
    }
    if (*(int *)(unaff_r24 + 8) == 1) {
      matrix_transform_point(0,&uStack000000a0,&uStack0000000c);
      fVar4 = *(float *)(unaff_r24 + 0xc);
      fVar5 = in_stack_00000014 * 1.1;
      if ((fVar4 <= fVar5) || (fVar5 <= *(float *)(unaff_r24 + 0x10))) {
        if (fVar5 <= fVar4) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = -(float)(unaff_f29 * (double)(fVar5 - fVar4) - 1.0);
      }
      in_stack_00000108 = (double)CONCAT44(0x43300000,in_stack_000000ac >> 0x18);
      unaff_r29 = in_stack_000000ac & 0xff000000;
      iVar1 = (int)((float)(in_stack_00000108 - 4503599627370496.0) * fVar4);
      in_stack_00000100 = (double)(longlong)iVar1;
      in_stack_000000ac = iVar1 << 0x18 | in_stack_000000ac & 0xffffff;
      in_stack_000000cc = in_stack_000000cc & 0xffffff | iVar1 << 0x18;
      in_stack_000000bc = in_stack_000000ac;
      in_stack_000000dc = in_stack_000000cc;
      in_stack_000000ec = in_stack_000000ac;
      in_stack_000000fc = in_stack_000000cc;
    }
    if ((unaff_r27 != 0) && (0.0 < (float)unaff_r31[0x11])) {
      FUN_8028a3e0(1);
      FUN_8028a2a8(&uStack000000a0,6);
      FUN_8028a2a4();
    }
    if (*(int *)(unaff_r24 + 8) == 1) {
      in_stack_000000ac = in_stack_000000ac & 0xffffff | unaff_r29;
      in_stack_000000cc = in_stack_000000cc & 0xffffff | unaff_r29;
      in_stack_000000bc = in_stack_000000ac;
      in_stack_000000dc = in_stack_000000cc;
      in_stack_000000ec = in_stack_000000ac;
      in_stack_000000fc = in_stack_000000cc;
    }
    unaff_r31 = (uint *)unaff_r31[0x1f];
    if (unaff_r31 == (uint *)0x0) {
LAB_800b3d28:
      FUN_80296eec(1,3,1);
      matrix_pop();
      draw_state_pop(0);
      return;
    }
  } while( true );
}

/* 800b3340 FUN_800b3340 - 2628 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_transform_point, matrix_pop, draw_state_pop.
 */
void FUN_800b3340(void)

{
  int iVar1;
  double dVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int unaff_r24;
  uint *unaff_r25;
  uint uVar7;
  int unaff_r27;
  int unaff_r28;
  uint unaff_r29;
  int unaff_r30;
  uint *unaff_r31;
  double dVar8;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;
  undefined4 uStack0000000c;
  float in_stack_00000014;
  undefined4 uStack00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 uStack00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 uStack00000030;
  float in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 uStack000000a0;
  uint in_stack_000000ac;
  uint in_stack_000000bc;
  uint in_stack_000000cc;
  uint in_stack_000000dc;
  uint in_stack_000000ec;
  uint in_stack_000000fc;
  double in_stack_00000100;
  double in_stack_00000108;

code_r0x800b3340:
  do {
    if (unaff_f31 == (double)(float)unaff_r31[0x11]) {
      unaff_r31 = (uint *)unaff_r31[0x1f];
      if (unaff_r31 != (uint *)0x0) goto code_r0x800b3340;
    }
    if ((unaff_r31 == (uint *)0x0) || ((unaff_r31[0x1e] == 0 && (unaff_r31[0x1f] == 0))))
    goto LAB_800b3d28;
    if (unaff_r28 != 0) {
      iVar1 = (int)((float)unaff_r25[0x13] * (float)unaff_r31[0x11]);
      in_stack_00000108 = (double)(longlong)iVar1;
      in_stack_000000ac = iVar1 << 0x18 | unaff_r25[0x23] & 0xffffff;
      in_stack_000000cc = unaff_r25[0x2b] & 0xffffff | iVar1 << 0x18;
      in_stack_000000bc = in_stack_000000ac;
      in_stack_000000dc = in_stack_000000cc;
      in_stack_000000ec = in_stack_000000ac;
      in_stack_000000fc = in_stack_000000cc;
    }
    if (unaff_r30 == 1) {
      fVar4 = (float)unaff_r31[0x12];
      if (0.0 <= fVar4) {
        uVar7 = *unaff_r25;
        dVar8 = (double)((float)unaff_r31[0x13] * fVar4 * fVar4);
        in_stack_00000108 =
             (double)CONCAT44(0x43300000,(int)*(short *)(unaff_r31 + 0x15) ^ 0x80000000);
        unaff_f30 = (double)((float)unaff_r31[0x14] /
                            (float)(in_stack_00000108 - 4503601774854144.0));
        in_stack_000000ac = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
        in_stack_000000bc = in_stack_000000ac;
        in_stack_000000ec = in_stack_000000ac;
        in_stack_000000cc = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
        unaff_r31[0x12] = (uint)(float)((double)(float)unaff_r31[0x12] - unaff_f30);
        in_stack_000000dc = in_stack_000000cc;
        in_stack_000000fc = in_stack_000000cc;
        if (*(short *)(unaff_r31 + 0x15) < 0) {
          if (1.0 <= (float)unaff_r31[0x12]) {
            unaff_r31[0x12] = 0x3f800000;
            unaff_r31[0x14] = 0x3f800000;
            *(undefined2 *)(unaff_r31 + 0x15) = *(undefined2 *)((int)unaff_r31 + 0x56);
            *(undefined2 *)((int)unaff_r31 + 0x56) = 0;
          }
        }
        else if ((float)unaff_r31[0x12] <= 0.0) {
          unaff_r31[0x12] = 0xbf800000;
          *(undefined2 *)(unaff_r31 + 0x15) = 0;
        }
      }
    }
    else if (unaff_r30 < 1) {
      if (-1 < unaff_r30) {
        if (*(short *)(unaff_r25 + 0x17) == 0) {
          if (1.0 <= (float)unaff_r31[0x11]) {
            if ((*unaff_r31 & 1) != 0) {
              uVar7 = *unaff_r25;
              dVar8 = (double)((float)unaff_r31[0x12] * (float)unaff_r31[0x12]);
              in_stack_000000ac = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
              in_stack_000000bc = in_stack_000000ac;
              in_stack_000000ec = in_stack_000000ac;
              in_stack_000000cc = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
              unaff_r31[0x12] = (uint)(float)((double)(float)unaff_r31[0x12] - unaff_f30);
              in_stack_000000dc = in_stack_000000cc;
              in_stack_000000fc = in_stack_000000cc;
              if ((float)unaff_r31[0x12] <= 0.0) {
                *(short *)((int)unaff_r25 + 0x62) = *(short *)((int)unaff_r25 + 0x62) + 1;
                *unaff_r31 = *unaff_r31 & 0xfffffffe;
                unaff_r31[0x12] = 0xbf800000;
              }
            }
          }
          else {
            unaff_r31[0x11] = (uint)((float)unaff_r31[0x11] + (float)unaff_r25[10]);
            if (1.0 <= (float)unaff_r31[0x11]) {
              unaff_r31[0x11] = 0x3f800000;
              unaff_r31[0x18] = 0;
              *unaff_r31 = *unaff_r31 & 0xfffffffd;
              *unaff_r31 = *unaff_r31 & 0xfffffffb;
              *unaff_r31 = *unaff_r31 & 0xfffffff7;
              if ((*unaff_r25 & 0x10) == 0) {
                *(short *)((int)unaff_r25 + 0x62) = *(short *)((int)unaff_r25 + 0x62) + 1;
              }
              else {
                unaff_r31[0x12] = 0x3f800000;
                *unaff_r31 = *unaff_r31 | 1;
              }
              *(short *)((int)unaff_r25 + 0x5e) = *(short *)((int)unaff_r25 + 0x5e) + 1;
            }
          }
        }
        else {
          *unaff_r31 = *unaff_r31 & 0xfffffffe;
          unaff_r31[0x12] = 0xbf800000;
          unaff_r31[0x11] = 0x3f800000;
        }
      }
    }
    else if (((unaff_r30 < 3) && ((*unaff_r31 & 0x10) != 0)) && ((float)unaff_r31[0x11] != -1.0)) {
      if (*(short *)(unaff_r31 + 0x15) < 0) {
        if ((*(char *)((int)unaff_r25 + 0x73) == '\x01') ||
           (*(char *)((int)unaff_r25 + 0x73) == '\x03')) {
          uVar7 = *unaff_r25;
          in_stack_00000108 =
               (double)CONCAT44(0x43300000,(int)*(short *)(unaff_r31 + 0x15) ^ 0x80000000);
          dVar8 = (double)(float)(unaff_f30 *
                                  (double)(float)(in_stack_00000108 - 4503601774854144.0) + 1.0);
          in_stack_000000ac = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
          in_stack_000000bc = in_stack_000000ac;
          in_stack_000000ec = in_stack_000000ac;
          in_stack_000000cc = FUN_800b2eec(dVar8,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
          in_stack_000000dc = in_stack_000000cc;
          in_stack_000000fc = in_stack_000000cc;
        }
      }
      else {
        unaff_r31[0x11] = (uint)((float)unaff_r31[0x11] - (float)unaff_r25[0xb]);
        if (0.0 < (float)unaff_r31[0x11]) {
          if ((*(char *)((int)unaff_r25 + 0x73) == '\x01') ||
             (*(char *)((int)unaff_r25 + 0x73) == '\x03')) {
            uVar7 = *unaff_r25;
            in_stack_000000ac =
                 FUN_800b2eec(0x3ff0000000000000,unaff_r25,in_stack_000000ac,uVar7 & 0x40);
            in_stack_000000bc = in_stack_000000ac;
            in_stack_000000ec = in_stack_000000ac;
            in_stack_000000cc =
                 FUN_800b2eec(0x3ff0000000000000,unaff_r25,in_stack_000000cc,uVar7 & 0x40);
            in_stack_000000dc = in_stack_000000cc;
            in_stack_000000fc = in_stack_000000cc;
          }
        }
        else {
          unaff_r31[0x11] = 0xbf800000;
          *(short *)((int)unaff_r25 + 0x62) = *(short *)((int)unaff_r25 + 0x62) + 1;
        }
      }
      *(short *)(unaff_r31 + 0x15) = *(short *)(unaff_r31 + 0x15) + 1;
    }
    FUN_80292478(0,&uStack00000060);
    cVar3 = *(char *)((int)unaff_r25 + 0x6f);
    if (cVar3 != '\x01') {
      if (cVar3 < '\x01') {
        if (((-1 < cVar3) && (*(char *)((int)unaff_r25 + 0x72) == '\x01')) &&
           ((*unaff_r31 & 4) != 0)) {
          in_stack_00000108 = (double)CONCAT44(0x43300000,unaff_r25[0x10] ^ 0x80000000);
          iVar1 = (int)((float)(in_stack_00000108 - 4503601774854144.0) *
                       (1.0 - (float)unaff_r31[0x11]));
          in_stack_00000100 = (double)(longlong)iVar1;
          FUN_802921b0(0,iVar1);
        }
      }
      else if ((cVar3 < '\x03') && ((*unaff_r31 & 0x10) != 0)) {
        uVar7 = (int)*(short *)(unaff_r31 + 0x15) + unaff_r25[0x1f];
        if ((*unaff_r25 & 0x80) != 0) {
          in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
          in_stack_0000005c = 0;
          dVar8 = in_stack_00000108 - 4503601774854144.0;
          uStack00000054 = 0;
          uVar6 = (uint)*(byte *)((int)unaff_r25 + 0x6e);
          if ((int)uVar7 < (int)uVar6) {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar7 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503601774854144.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          else {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar6);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar6 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503599627370496.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          in_stack_00000058 = (float)(dVar2 + (double)((float)unaff_r31[0x18] * (float)dVar8));
          FUN_80292c28(&uStack00000054);
        }
        if (((*unaff_r25 & 0x100) != 0) &&
           (((cVar3 = *(char *)((int)unaff_r25 + 0x73), cVar3 == '\x01' || (cVar3 == '\x02')) ||
            (cVar3 == '\x03')))) {
          FUN_802921b0(0,unaff_r31[0x1b] * uVar7);
        }
      }
    }
    FUN_80291dac(0,unaff_r31 + 1);
    cVar3 = *(char *)((int)unaff_r25 + 0x6f);
    if (cVar3 != '\x01') {
      if (cVar3 < '\x01') {
        if (-1 < cVar3) {
          fVar4 = 1.0 - (float)unaff_r31[0x11];
          if ((*unaff_r31 & 2) != 0) {
            in_stack_00000050 = 0;
            uStack00000048 = 0;
            in_stack_0000004c = (float)unaff_r31[0x18] * fVar4;
            FUN_80292c28(&uStack00000048);
          }
          if ((*(char *)((int)unaff_r25 + 0x72) == '\0') && ((*unaff_r31 & 4) != 0)) {
            in_stack_00000108 = (double)CONCAT44(0x43300000,unaff_r25[0x10] ^ 0x80000000);
            iVar1 = (int)((float)(in_stack_00000108 - 4503601774854144.0) * fVar4);
            in_stack_00000100 = (double)(longlong)iVar1;
            FUN_802921b0(0,iVar1);
          }
          if ((*unaff_r31 & 8) != 0) {
            uStack0000003c = (float)unaff_r25[0xf] * fVar4 + (float)unaff_r31[0x11];
            in_stack_00000040 = uStack0000003c;
            in_stack_00000044 = uStack0000003c;
            FUN_80292bdc(&uStack0000003c);
          }
        }
      }
      else if ((cVar3 < '\x03') && ((*unaff_r31 & 0x10) != 0)) {
        uVar7 = (int)*(short *)(unaff_r31 + 0x15) + unaff_r25[0x1f];
        if (((*unaff_r25 & 0x80) != 0) &&
           ((*(char *)((int)unaff_r25 + 0x73) == '\x02' ||
            (*(char *)((int)unaff_r25 + 0x73) == '\x03')))) {
          in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
          in_stack_00000038 = 0;
          dVar8 = in_stack_00000108 - 4503601774854144.0;
          uStack00000030 = 0;
          uVar6 = (uint)*(byte *)((int)unaff_r25 + 0x6e);
          if ((int)uVar7 < (int)uVar6) {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar7 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503601774854144.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          else {
            in_stack_00000108 = (double)CONCAT44(0x43300000,uVar6);
            in_stack_00000100 = (double)CONCAT44(0x43300000,uVar6 + 1 ^ 0x80000000);
            dVar2 = (double)(float)unaff_r25[0xe] *
                    (in_stack_00000108 - 4503599627370496.0) * 0.5 *
                    (in_stack_00000100 - 4503601774854144.0);
          }
          in_stack_00000034 = (float)(dVar2 + (double)((float)unaff_r31[0x18] * (float)dVar8));
          FUN_80292c28(&uStack00000030);
        }
        if (*(char *)((int)unaff_r25 + 0x73) == '\x01') {
          uStack00000018 = unaff_r31[0x11];
          in_stack_0000001c = uStack00000018;
          in_stack_00000020 = uStack00000018;
          FUN_80292bdc(&uStack00000018);
        }
        if ((*unaff_r25 & 0x100) != 0) {
          uStack00000024 = unaff_r31[0x1a] * uVar7;
          in_stack_0000002c = unaff_r31[0x1c] * uVar7;
          cVar3 = *(char *)((int)unaff_r25 + 0x73);
          if (((cVar3 == '\x01') || (cVar3 == '\x02')) || (cVar3 == '\x03')) {
            in_stack_00000028 = 0;
          }
          else {
            in_stack_00000028 = unaff_r31[0x1b] * uVar7;
          }
          FUN_80292a60(&uStack00000024,1);
        }
      }
    }
    if (*(int *)(unaff_r24 + 8) == 1) {
      matrix_transform_point(0,&uStack000000a0,&uStack0000000c);
      fVar4 = *(float *)(unaff_r24 + 0xc);
      fVar5 = in_stack_00000014 * 1.1;
      if ((fVar4 <= fVar5) || (fVar5 <= *(float *)(unaff_r24 + 0x10))) {
        if (fVar5 <= fVar4) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = -(float)(unaff_f29 * (double)(fVar5 - fVar4) - 1.0);
      }
      in_stack_00000108 = (double)CONCAT44(0x43300000,in_stack_000000ac >> 0x18);
      unaff_r29 = in_stack_000000ac & 0xff000000;
      iVar1 = (int)((float)(in_stack_00000108 - 4503599627370496.0) * fVar4);
      in_stack_00000100 = (double)(longlong)iVar1;
      in_stack_000000ac = iVar1 << 0x18 | in_stack_000000ac & 0xffffff;
      in_stack_000000cc = in_stack_000000cc & 0xffffff | iVar1 << 0x18;
      in_stack_000000bc = in_stack_000000ac;
      in_stack_000000dc = in_stack_000000cc;
      in_stack_000000ec = in_stack_000000ac;
      in_stack_000000fc = in_stack_000000cc;
    }
    if ((unaff_r27 != 0) && (0.0 < (float)unaff_r31[0x11])) {
      FUN_8028a3e0(1);
      FUN_8028a2a8(&uStack000000a0,6);
      FUN_8028a2a4();
    }
    if (*(int *)(unaff_r24 + 8) == 1) {
      in_stack_000000ac = in_stack_000000ac & 0xffffff | unaff_r29;
      in_stack_000000cc = in_stack_000000cc & 0xffffff | unaff_r29;
      in_stack_000000bc = in_stack_000000ac;
      in_stack_000000dc = in_stack_000000cc;
      in_stack_000000ec = in_stack_000000ac;
      in_stack_000000fc = in_stack_000000cc;
    }
    unaff_r31 = (uint *)unaff_r31[0x1f];
    if (unaff_r31 == (uint *)0x0) {
LAB_800b3d28:
      FUN_80296eec(1,3,1);
      matrix_pop();
      draw_state_pop(0);
      return;
    }
  } while( true );
}

/* 800b3d78 FUN_800b3d78 - 704 bytes, called from 1 place: FUN_800b4eec
 *   Uses: rand_.
 */
void FUN_800b3d78(int param_1,int param_2)

{
  float fVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 local_78;
  undefined8 local_68;

  if (*(short *)(param_2 + 0x5e) < *(short *)(param_2 + 0x60)) {
    if (*(short *)(param_1 + 0x230) == 0) {
      *(ushort *)(param_1 + 0x230) = (ushort)*(byte *)(param_2 + 0x71);
      if (*(short *)(param_1 + 0x22e) != 0) {
        iVar8 = 0;
        puVar4 = (uint *)0x0;
        iVar5 = param_2;
        while ((iVar8 < *(short *)(param_2 + 0x76) &&
               (puVar7 = (uint *)0x0, *(short *)(param_1 + 0x22e) != 0))) {
          while (puVar7 == (uint *)0x0) {
            puVar6 = *(uint **)(param_2 + 0x110);
            uVar3 = rand_(puVar4,iVar5);
            puVar4 = (uint *)(uVar3 ^ 0x80000000);
            local_78 = (double)CONCAT44(0x43300000,puVar4);
            iVar5 = (int)((float)((double)CONCAT44(0x43300000,
                                                   *(short *)(param_1 + 0x1fc) * 6 ^ 0x80000000) -
                                 4503601774854144.0) *
                         (float)(local_78 - 4503601774854144.0) * 3.0517578e-05);
            puVar2 = puVar6;
            iVar9 = iVar5;
            while (((iVar9 != 0 && (puVar4 = (uint *)puVar2[0x1f], puVar4 != (uint *)0x0)) &&
                   (puVar4[0x1e] == 0))) {
              iVar5 = iVar5 + -1;
              iVar9 = iVar9 + -1;
              puVar2 = puVar4;
            }
            if ((((*puVar2 & 0x10) == 0) && (puVar6[0x16] != 0)) && ((float)puVar2[0x11] == 1.0)) {
              puVar4 = (uint *)(uint)*(ushort *)(param_1 + 0x22e);
              *(ushort *)(param_1 + 0x22e) = *(ushort *)(param_1 + 0x22e) - 1;
              puVar7 = puVar2;
            }
          }
          *puVar7 = *puVar7 | 0x10;
          uVar10 = rand_(puVar4,iVar5);
          iVar5 = (int)uVar10;
          local_68 = (double)CONCAT44(0x43300000,(uint)((ulonglong)uVar10 >> 0x20) ^ 0x80000000);
          fVar1 = (float)(local_68 - 4503601774854144.0) * 3.0517578e-05;
          puVar7[0x1a] = (int)((float)((double)CONCAT44(0x43300000,
                                                        *(uint *)(param_2 + 0x50) ^ 0x80000000) -
                                      4503601774854144.0) * fVar1);
          puVar7[0x1b] = (int)((float)((double)CONCAT44(0x43300000,
                                                        *(uint *)(param_2 + 0x54) ^ 0x80000000) -
                                      4503601774854144.0) * fVar1);
          puVar7[0x1c] = (int)((float)((double)CONCAT44(0x43300000,
                                                        *(uint *)(param_2 + 0x58) ^ 0x80000000) -
                                      4503601774854144.0) * fVar1);
          puVar7[0x18] = (uint)(*(float *)(param_2 + 0x30) * fVar1 + *(float *)(param_2 + 0x34));
          puVar4 = (uint *)(int)*(short *)(param_2 + 0x5e);
          *(short *)(param_2 + 0x5e) = *(short *)(param_2 + 0x5e) + 1;
          *(short *)(puVar7 + 0x15) = -(short)*(undefined4 *)(param_2 + 0x7c);
          if (*(short *)(param_1 + 0x22e) == 0) {
            puVar4 = (uint *)(int)*(short *)(param_2 + 0x66);
            iVar5 = (int)*(short *)(param_1 + 0x1fc);
            if (iVar5 < (int)((int)puVar4 - 1U)) {
              *(short *)(param_1 + 0x1fc) = *(short *)(param_1 + 0x1fc) + 1;
              *(short *)(param_1 + 0x22e) = *(short *)(param_1 + 0x1fc) * 6;
              if (*(short *)(param_1 + 0x22e) == 0) {
                *(undefined2 *)(param_1 + 0x22e) = 1;
              }
              puVar4 = *(uint **)(param_2 + 0x110);
              *(uint *)(param_2 + 0x110) = puVar4[0x1e];
            }
          }
          iVar8 = iVar8 + 1;
        }
      }
    }
    else {
      *(short *)(param_1 + 0x230) = *(short *)(param_1 + 0x230) + -1;
    }
  }
  else if (*(short *)(param_2 + 0x60) <= *(short *)(param_2 + 0x62)) {
    *(undefined1 *)(param_2 + 0x6f) = 3;
  }
  return;
}

/* 800b4038 FUN_800b4038 - 332 bytes, called from 1 place: FUN_800b4eec
 *   Uses: cos_angle.
 */
void FUN_800b4038(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  double dVar3;

  *(short *)(param_2 + 0x5c) = *(short *)(param_2 + 0x5c) + 1;
  sVar1 = *(short *)(param_1 + 0x200);
  sVar2 = *(short *)(param_1 + 0x202);
  if ((int)((uint)*(ushort *)(param_2 + 0x68) << 1) <= (int)*(short *)(param_2 + 0x5c)) {
    *(undefined2 *)(param_2 + 0x5c) = 0;
  }
  dVar3 = (double)cos_angle((int)(*(float *)(param_2 + 0x48) *
                                     (float)((double)CONCAT44(0x43300000,
                                                              (int)*(short *)(param_2 + 0x5c) ^
                                                              0x80000000) - 4503601774854144.0) *
                                    10430.378));
  *(float *)(param_2 + 0x4c) =
       (float)((double)CONCAT44(0x43300000,(int)sVar1 + (int)sVar2 ^ 0x80000000) -
              4503601774854144.0) * 0.5 +
       (float)((double)((float)((double)CONCAT44(0x43300000,(int)sVar1 - (int)sVar2 ^ 0x80000000) -
                               4503601774854144.0) * 0.5) * dVar3);
  if (*(short *)(param_2 + 0x6c) != 0) {
    if (*(short *)(param_1 + 0x1fc) == 0) {
      *(undefined2 *)(param_2 + 0x5c) = 0;
      *(undefined2 *)(param_1 + 0x230) = 0;
      *(undefined1 *)(param_2 + 0x6f) = 2;
      *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_2 + 0x108);
      *(undefined2 *)(param_1 + 0x1fc) = 0;
      *(undefined2 *)(param_1 + 0x22e) = 1;
    }
    else {
      *(short *)(param_1 + 0x1fc) = *(short *)(param_1 + 0x1fc) + -1;
    }
  }
  return;
}

/* 800b4184 FUN_800b4184 - 712 bytes, called from 1 place: FUN_800b4eec
 *   Uses: rand_.
 */
void FUN_800b4184(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined8 local_68;

  puVar3 = param_1;
  if (*(short *)(param_2 + 0x17) == 0) {
    if (*(short *)(param_1 + 0x8c) != 0) {
      *(short *)(param_1 + 0x8c) = *(short *)(param_1 + 0x8c) + -1;
      return;
    }
    *(ushort *)(param_1 + 0x8c) = (ushort)*(byte *)(param_2 + 0x1c);
    puVar3 = (uint *)0x0;
  }
  if (*(short *)((int)param_1 + 0x22e) != 0) {
    iVar7 = 0;
    puVar4 = param_2;
    while ((iVar7 < *(short *)(param_2 + 0x1d) &&
           (puVar6 = (uint *)0x0, *(short *)((int)param_1 + 0x22e) != 0))) {
      while (puVar6 == (uint *)0x0) {
        puVar5 = (uint *)param_2[0x44];
        uVar2 = rand_(puVar3,puVar4);
        puVar3 = (uint *)(uVar2 ^ 0x80000000);
        puVar4 = (uint *)(int)((float)((double)CONCAT44(0x43300000,
                                                        *(short *)(param_1 + 0x7f) * 6 ^ 0x80000000)
                                      - 4503601774854144.0) *
                              (float)((double)CONCAT44(0x43300000,puVar3) - 4503601774854144.0) *
                              3.0517578e-05);
        puVar1 = puVar5;
        puVar8 = puVar4;
        while (((puVar8 != (uint *)0x0 && (puVar3 = (uint *)puVar1[0x1f], puVar3 != (uint *)0x0)) &&
               (puVar3[0x1d] == 0))) {
          puVar4 = (uint *)((int)puVar4 + -1);
          puVar8 = (uint *)((int)puVar8 + -1);
          puVar1 = puVar3;
        }
        if (((float)puVar1[0x11] == -1.0) && (puVar5[0x16] != 0)) {
          puVar3 = (uint *)(uint)*(ushort *)((int)param_1 + 0x22e);
          *(ushort *)((int)param_1 + 0x22e) = *(ushort *)((int)param_1 + 0x22e) - 1;
          if ((*param_2 & 2) != 0) {
            *puVar1 = *puVar1 | 2;
            uVar9 = rand_(puVar3,puVar4);
            puVar4 = (uint *)uVar9;
            puVar3 = (uint *)((uint)((ulonglong)uVar9 >> 0x20) ^ 0x80000000);
            local_68 = (double)CONCAT44(0x43300000,puVar3);
            puVar1[0x18] = (uint)((float)param_2[0x11] *
                                 (float)(local_68 - 4503601774854144.0) * 3.0517578e-05);
          }
          if ((*param_2 & 4) != 0) {
            *puVar1 = *puVar1 | 4;
          }
          puVar6 = puVar1;
          if ((*param_2 & 8) != 0) {
            *puVar1 = *puVar1 | 8;
          }
        }
      }
      puVar6[0x11] = 0;
      if (*(short *)((int)param_1 + 0x22e) == 0) {
        puVar3 = (uint *)0x0;
        if (*(short *)(param_1 + 0x7f) != 0) {
          *(short *)(param_1 + 0x7f) = *(short *)(param_1 + 0x7f) + -1;
          *(short *)((int)param_1 + 0x22e) = *(short *)(param_1 + 0x7f) * 6;
          if (*(short *)((int)param_1 + 0x22e) == 0) {
            *(undefined2 *)((int)param_1 + 0x22e) = 1;
          }
          puVar3 = (uint *)param_2[0x44];
          param_2[0x44] = puVar3[0x1d];
        }
      }
      iVar7 = iVar7 + 1;
    }
  }
  if (*(short *)(param_2 + 0x18) <= *(short *)((int)param_2 + 0x5e)) {
    if ((*param_2 & 0x20) == 0) {
      *(undefined2 *)(param_2 + 0x17) = 0;
      *(undefined2 *)((int)param_2 + 0x62) = 0;
      *(undefined2 *)((int)param_2 + 0x5e) = 0;
      *(undefined1 *)((int)param_2 + 0x6f) = 1;
    }
    else if ((short)(ushort)*(byte *)((int)param_2 + 0x6b) <= *(short *)(param_2 + 0x17)) {
      *(undefined2 *)(param_2 + 0x17) = 0;
      *(undefined2 *)((int)param_2 + 0x62) = 0;
      *(undefined2 *)((int)param_2 + 0x5e) = 0;
      *(undefined1 *)((int)param_2 + 0x6f) = 1;
    }
    *(undefined2 *)(param_1 + 0x7f) = *(undefined2 *)(param_2 + 0x1b);
  }
  return;
}

/* 800b444c FUN_800b444c - 392 bytes, called from 2 places: FUN_800b4eec */
void FUN_800b444c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  puVar3 = (undefined4 *)param_2[0x42];
  if ((*param_2 & 1) == 0) {
    *(undefined1 *)((int)param_2 + 0x6f) = 1;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x6f) = 0;
  }
  if (((*(int *)(param_1 + 8) == 1) && (*(float *)(param_1 + 0xc) == 0.0)) &&
     (*(float *)(param_1 + 0x10) == 0.0)) {
    *(undefined4 *)(param_1 + 0xc) = 0xc4898000;
    *(undefined4 *)(param_1 + 0x10) = 0xc4960000;
  }
  *(short *)(param_1 + 0x1fc) = *(short *)((int)param_2 + 0x66) + -1;
  *(short *)(param_1 + 0x22e) = *(short *)(param_1 + 0x1fc) * 6;
  *(undefined2 *)(param_1 + 0x230) = 0;
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[0x1f]) {
    if (puVar3[0x1f] != 0) {
      puVar3[0x1c] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x19] = 0;
      puVar3[0x18] = 0;
      puVar3[0x17] = 0;
      if (puVar3[0x1e] != 0) {
        puVar3[0x16] = iVar2;
        iVar2 = iVar2 + 6;
      }
      *puVar3 = 0;
      *(undefined2 *)(puVar3 + 0x15) = 0;
      puVar3[0x12] = 0xbf800000;
      puVar3[0x13] = 0x3f800000;
      if (*(char *)((int)param_2 + 0x6f) == '\0') {
        puVar3[0x11] = 0xbf800000;
      }
      else {
        puVar3[0x11] = 0x3f800000;
        *(undefined2 *)(param_1 + 0x1fc) = *(undefined2 *)(param_2 + 0x1b);
      }
    }
  }
  *(undefined4 *)(param_2[0x42] + 0x58) = 1;
  *(undefined2 *)(param_2 + 0x17) = 0;
  *(undefined2 *)((int)param_2 + 0x62) = 0;
  *(undefined2 *)((int)param_2 + 0x5e) = 0;
  param_2[0x44] = param_2[0x43];
  param_2[0x13] =
       (uint)(float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x23)) -
                    4503599627370496.0);
  uVar1 = *(uint *)(param_1 + 0x250);
  param_2[1] = *(uint *)(param_1 + 0x24c);
  param_2[2] = uVar1;
  param_2[3] = *(uint *)(param_1 + 0x254);
  uVar1 = *(uint *)(param_1 + 0x210);
  param_2[4] = *(uint *)(param_1 + 0x20c);
  param_2[5] = uVar1;
  param_2[6] = *(uint *)(param_1 + 0x214);
  return;
}

/* 800b45d4 FUN_800b45d4 - 2328 bytes, called from 2 places: FUN_800b2b34, FUN_800b5064
 *   Uses: matrix_push, matrix_unit, cos_angle, matrix_transform_point, matrix_pop, sin_angle, matrix_translate.
 */
void FUN_800b45d4(int param_1,uint *param_2)

{
  float fVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint unaff_r17;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 uVar21;
  int iVar22;
  uint unaff_r25;
  uint unaff_r27;
  uint uVar23;
  int iVar24;
  int iVar25;
  double dVar26;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  longlong local_80;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  longlong local_68;
  int local_60;

  iVar14 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  *param_2 = 0;
  puVar3 = *(uint **)(param_1 + 0x268);
  if (puVar3 != (uint *)0x0) {
    puVar3[0x1e] = 0xffffffff;
    *puVar3 = *puVar3 | 0x200;
  }
  param_2[7] = *(uint *)(iVar14 + 0x48);
  *(short *)(param_2 + 0x19) = (short)*(undefined4 *)(iVar14 + 0x4c);
  uVar15 = *(uint *)(iVar14 + 0x50);
  if ((int)*(short *)(param_2 + 0x19) < (int)*(uint *)(iVar14 + 0x50)) {
    uVar15 = (int)*(short *)(param_2 + 0x19);
  }
  *(short *)(param_2 + 0x19) = *(short *)(param_2 + 0x19) << 1;
  uVar6 = *(uint *)(iVar14 + 0x6c);
  uVar13 = *(undefined4 *)(iVar14 + 0x54);
  uVar17 = uVar6 & 0xff;
  uVar12 = *(undefined4 *)(iVar14 + 0x58);
  local_98 = (double)CONCAT44(0x43300000,uVar17);
  uVar11 = *(undefined4 *)(iVar14 + 0x5c);
  uVar10 = *(undefined4 *)(iVar14 + 0x60);
  uVar9 = *(undefined4 *)(iVar14 + 100);
  uVar8 = *(undefined4 *)(iVar14 + 0x68);
  uVar5 = *(undefined4 *)(iVar14 + 0x70);
  *(short *)(param_2 + 0x1a) = (short)*(undefined4 *)(iVar14 + 0x74);
  uVar7 = (undefined1)uVar6;
  uVar6 = CONCAT13(uVar7,(int3)CONCAT31(CONCAT21((short)uVar10,(char)uVar9),(char)uVar8));
  uVar4 = CONCAT13(uVar7,(int3)CONCAT31(CONCAT21((short)uVar13,(char)uVar12),(char)uVar11));
  param_2[0x13] = (uint)(float)(local_98 - 4503599627370496.0);
  FUN_801cad14(param_2 + 0x38);
  if (*(int *)(iVar14 + 0x78) == 0) {
    param_2[0x40] = 6;
  }
  else {
    param_2[0x40] = 10;
  }
  *(short *)(param_2 + 0x1b) = (short)*(undefined4 *)(iVar14 + 0x7c);
  if (*(int *)(iVar14 + 0x80) != 0) {
    *param_2 = *param_2 | 1;
  }
  *(char *)((int)param_2 + 0x73) = (char)*(undefined4 *)(iVar14 + 0x84);
  param_2[0xc] = *(uint *)(iVar14 + 0x88);
  param_2[0xd] = *(uint *)(iVar14 + 0x8c);
  param_2[0xe] = *(uint *)(iVar14 + 0x90);
  *(char *)((int)param_2 + 0x6e) = (char)*(undefined4 *)(iVar14 + 0x94);
  param_2[0x14] = *(uint *)(iVar14 + 0x98);
  param_2[0x15] = *(uint *)(iVar14 + 0x9c);
  param_2[0x16] = *(uint *)(iVar14 + 0xa0);
  *(char *)((int)param_2 + 0x71) = (char)*(undefined4 *)(iVar14 + 0xa4);
  *(short *)((int)param_2 + 0x76) = (short)*(undefined4 *)(iVar14 + 0xa8);
  param_2[0x1f] = *(uint *)(iVar14 + 0xac);
  if (*(uint *)(iVar14 + 0xb0) == 0) {
    fVar1 = 1.0;
  }
  else {
    local_98 = (double)CONCAT44(0x43300000,*(uint *)(iVar14 + 0xb0) ^ 0x80000000);
    fVar1 = 1.0 / (float)(local_98 - 4503601774854144.0);
  }
  param_2[0xb] = (uint)fVar1;
  *(char *)((int)param_2 + 0x72) = (char)*(undefined4 *)(iVar14 + 0xb4);
  if (*(uint *)(iVar14 + 0xb8) == 0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 1.0 / (float)((double)CONCAT44(0x43300000,*(uint *)(iVar14 + 0xb8) ^ 0x80000000) -
                         4503601774854144.0);
  }
  param_2[10] = (uint)fVar1;
  *(char *)(param_2 + 0x1c) = (char)*(undefined4 *)(iVar14 + 0xbc);
  *(short *)(param_2 + 0x1d) = (short)*(undefined4 *)(iVar14 + 0xc0);
  *(char *)((int)param_2 + 0x6a) = (char)*(undefined4 *)(iVar14 + 0xc4);
  *(char *)((int)param_2 + 0x6b) = (char)*(undefined4 *)(iVar14 + 200);
  if (*(int *)(iVar14 + 0xcc) != 0) {
    *param_2 = *param_2 | 0x40;
  }
  param_2[0xf] = *(uint *)(iVar14 + 0xd0);
  param_2[0x10] =
       (int)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar14 + 0xd4)) -
                    4503599627370496.0) * 182.04445);
  param_2[0x11] = *(uint *)(iVar14 + 0xd8);
  if (*(char *)((int)param_2 + 0x6a) != '\0') {
    *param_2 = *param_2 | 0x10;
  }
  if (*(char *)((int)param_2 + 0x6b) != '\0') {
    *param_2 = *param_2 | 0x20;
  }
  if (param_2[0x10] != 0) {
    *param_2 = *param_2 | 4;
  }
  if ((float)param_2[0xf] != 0.0) {
    *param_2 = *param_2 | 8;
  }
  if ((float)param_2[0x11] != 0.0) {
    *param_2 = *param_2 | 2;
  }
  if (((param_2[0x14] != 0) || (param_2[0x15] != 0)) || (param_2[0x16] != 0)) {
    *param_2 = *param_2 | 0x100;
  }
  if ((((float)param_2[0xc] != 0.0) || ((float)param_2[0xd] != 0.0)) || ((float)param_2[0xe] != 0.0)
     ) {
    *param_2 = *param_2 | 0x80;
  }
  *(undefined2 *)(param_2 + 0x17) = 0;
  local_90 = 0x43300000;
  param_2[0xc] = (uint)((float)param_2[0xc] - (float)param_2[0xd]);
  uStack_8c = (uint)*(ushort *)(param_2 + 0x1a);
  param_2[0x12] =
       (uint)(3.1415927 / (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503599627370496.0));
  *(short *)(param_1 + 0x200) = (short)uVar17;
  *(ushort *)(param_1 + 0x202) = (ushort)uVar5 & 0xff;
  local_98 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x19) ^ 0x80000000);
  fVar1 = 1.0 / (float)(local_98 - 4503601774854144.0);
  iVar14 = (int)(fVar1 * 7.2551975 * 10430.378);
  local_88 = (longlong)iVar14;
  iVar24 = (int)(fVar1 * 4.1887903 * 10430.378);
  local_80 = (longlong)iVar24;
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  local_9c = 0;
  local_a4 = 0;
  local_a0 = param_2[7];
  local_ac = 0;
  local_b0 = 0;
  local_a8 = iVar24;
  dVar26 = (double)cos_angle(iVar24);
  param_2[8] = (uint)(float)((double)(float)param_2[7] * dVar26);
  FUN_80292a60(&local_b0,1);
  matrix_transform_point(0,&local_a4,param_2 + 0x20);
  matrix_pop();
  local_ac = 0x2aaa;
  uVar17 = 1;
  local_a8 = 0;
  if ((int)*(short *)(param_2 + 0x19) < (int)uVar15) {
    uStack_74 = (int)*(short *)(param_2 + 0x19) ^ 0x80000000;
    local_78 = 0x43300000;
    dVar26 = (double)(float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0) *
             0.21650634706020355 + 1.0;
  }
  else {
    uStack_6c = uVar15 ^ 0x80000000;
    local_70 = 0x43300000;
    dVar26 = (double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0;
  }
  local_60 = (int)dVar26;
  local_68 = (longlong)local_60;
  *(short *)((int)param_2 + 0x66) = (short)local_60;
  FUN_80292a60(&local_b0,1);
  matrix_transform_point(0,param_2 + 0x20,param_2 + 0x24);
  matrix_transform_point(0,param_2 + 0x24,param_2 + 0x2c);
  matrix_transform_point(0,param_2 + 0x2c,param_2 + 0x34);
  matrix_transform_point(0,param_2 + 0x34,param_2 + 0x30);
  matrix_transform_point(0,param_2 + 0x30,param_2 + 0x28);
  param_2[0x37] = uVar6;
  param_2[0x2f] = uVar6;
  param_2[0x2b] = uVar6;
  param_2[0x33] = uVar4;
  param_2[0x27] = uVar4;
  param_2[0x23] = uVar4;
  fVar1 = (float)param_2[0x21];
  param_2[0x35] = 0;
  param_2[0x31] = 0;
  param_2[0x2d] = 0;
  param_2[0x29] = 0;
  param_2[0x25] = 0;
  param_2[0x21] = 0;
  matrix_pop();
  uVar4 = FUN_801e1a2c(1,0x80);
  *(undefined4 *)(uVar4 + 4) = 0x3f800000;
  *(undefined4 *)(uVar4 + 8) = 0;
  iVar20 = 1;
  iVar25 = 6;
  *(undefined4 *)(uVar4 + 0xc) = 0;
  *(undefined4 *)(uVar4 + 0x10) = 0;
  *(undefined4 *)(uVar4 + 0x14) = 0;
  *(undefined4 *)(uVar4 + 0x18) = 0x3f800000;
  *(undefined4 *)(uVar4 + 0x1c) = 0;
  *(undefined4 *)(uVar4 + 0x20) = 0;
  *(undefined4 *)(uVar4 + 0x24) = 0;
  *(undefined4 *)(uVar4 + 0x28) = 0;
  *(undefined4 *)(uVar4 + 0x2c) = 0x3f800000;
  *(undefined4 *)(uVar4 + 0x30) = 0;
  *(undefined4 *)(uVar4 + 0x34) = 0;
  *(undefined4 *)(uVar4 + 0x38) = 0;
  *(undefined4 *)(uVar4 + 0x3c) = 0;
  *(undefined4 *)(uVar4 + 0x40) = 0x3f800000;
  *(undefined4 *)(uVar4 + 0x44) = 0;
  param_2[0x42] = uVar4;
  uVar15 = uVar4;
  uVar6 = uVar4;
  iVar24 = iVar14;
  do {
    if (local_60 <= (int)uVar17) {
      param_2[0x43] = unaff_r25;
      iVar14 = FUN_801e1a2c(1,0x80);
      *(uint *)(iVar14 + 0x74) = param_2[0x43];
      *(int *)(param_2[0x43] + 0x78) = iVar14;
      *(int *)(unaff_r27 + 0x7c) = iVar14;
      uVar21 = (undefined2)iVar20;
      *(undefined2 *)(param_2 + 0x18) = uVar21;
      if (*(short *)(param_2 + 0x1d) == 0) {
        *(undefined2 *)(param_2 + 0x1d) = uVar21;
      }
      if (*(short *)((int)param_2 + 0x76) == 0) {
        *(undefined2 *)((int)param_2 + 0x76) = uVar21;
      }
      for (uVar15 = param_2[0x42]; uVar15 != 0; uVar15 = *(uint *)(uVar15 + 0x7c)) {
        matrix_translate(0,(double)fVar1,0,uVar15 + 4);
      }
      matrix_pop();
      for (uVar15 = param_2[0x42]; uVar15 != 0; uVar15 = *(uint *)(uVar15 + 0x7c)) {
        if (*(int *)(uVar15 + 0x6c) != 0) {
          FUN_802921b0(uVar15 + 4);
          *(undefined4 *)(uVar15 + 0x6c) = 0;
        }
      }
      return;
    }
    iVar20 = iVar20 + iVar25;
    iVar19 = 0;
    iVar18 = 0;
    uVar23 = uVar4;
    for (iVar16 = 0; iVar16 < iVar25; iVar16 = iVar16 + 1) {
      uVar4 = FUN_801e1a2c(1,0x80);
      if (iVar16 == 0) {
        *(uint *)(uVar6 + 0x78) = uVar4;
        *(uint *)(uVar4 + 0x74) = uVar6;
        unaff_r25 = uVar4;
      }
      else {
        *(uint *)(uVar23 + 0x7c) = uVar4;
      }
      *(undefined4 *)(uVar4 + 0x44) = *(undefined4 *)(uVar6 + 0x44);
      uVar23 = uVar4;
    }
    *(uint *)(uVar15 + 0x7c) = unaff_r25;
    local_b0 = 0;
    local_ac = 0x2aaa;
    bVar2 = false;
    FUN_80292478(0,uVar6 + 4);
    unaff_r27 = uVar23;
    uVar4 = unaff_r25;
    while ((*(int *)(uVar6 + 0x78) == 0 || (!bVar2))) {
      if (*(int *)(uVar6 + 0x78) != 0) {
        bVar2 = true;
        unaff_r17 = uVar6;
      }
      iVar16 = 1;
      if (uVar17 == 1) {
        iVar16 = 6;
      }
      else if (iVar19 == (iVar19 / (int)(uVar17 - 1)) * (uVar17 - 1)) {
        iVar16 = 2;
      }
      for (iVar22 = 0; iVar22 < iVar16; iVar22 = iVar22 + 1) {
        if (((int)(iVar18 - (iVar18 / (int)uVar17) * uVar17) < 2) ||
           ((uVar17 & 1 ^ uVar17 >> 0x1f) != uVar17 >> 0x1f)) {
          FUN_80291c44(uVar4 + 4);
          FUN_80292000(uVar4 + 4,iVar14);
        }
        else {
          matrix_push();
          FUN_80286ee8();
          FUN_8028b498();
          if (*(uint *)(uVar6 + 0x7c) == unaff_r25) {
            FUN_80292478(uVar4 + 4,unaff_r17 + 4);
          }
          else {
            FUN_80292478(uVar4 + 4,*(uint *)(uVar6 + 0x7c) + 4);
          }
          FUN_802921b0(uVar4 + 4,0xffffd556);
          FUN_80292000(uVar4 + 4,iVar14);
          FUN_802921b0(uVar4 + 4,0x2aaa);
          matrix_pop();
          *(undefined4 *)(uVar4 + 0x6c) = 0x2aaa;
        }
        uVar15 = *(uint *)(uVar4 + 0x7c);
        iVar18 = iVar18 + 1;
        FUN_80292a60(&local_b0,1);
        unaff_r27 = uVar4;
        uVar4 = uVar15;
      }
      if (uVar4 == 0) break;
      uVar6 = *(uint *)(uVar6 + 0x7c);
      FUN_80292478(0,uVar6 + 4);
      iVar19 = iVar19 + 1;
    }
    iVar24 = iVar24 + iVar14;
    iVar25 = iVar25 + 6;
    uVar17 = uVar17 + 1;
    sin_angle(iVar24);
    uVar15 = uVar23;
    uVar6 = unaff_r25;
  } while( true );
}

/* 800b4eec FUN_800b4eec - 376 bytes, called from 2 places: FUN_800b2c1c, FUN_800b5064 */
void FUN_800b4eec(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x10);
  iVar3 = *(int *)(param_2 + 0x268);
  if (*(char *)(param_2 + 0x1fa) != '\0') {
    FUN_800aded0(param_2,*(undefined4 *)(param_2 + 0x1d8));
  }
  FUN_8015e600(param_2);
  FUN_800a0e1c(param_2);
  if (*(char *)(param_2 + 0x1fa) == '\0') {
    if (*(int *)(iVar4 + 0x44) < 1) {
      uVar2 = *(undefined4 *)(param_2 + 0x250);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_2 + 0x24c);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 0x254);
      uVar2 = *(undefined4 *)(param_2 + 0x210);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_2 + 0x20c);
      *(undefined4 *)(iVar3 + 0x14) = uVar2;
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_2 + 0x214);
    }
  }
  else {
    FUN_800b444c(param_2,iVar3);
    *(undefined1 *)(param_2 + 0x1fa) = 0;
  }
  cVar1 = *(char *)(iVar3 + 0x6f);
  if (cVar1 == '\x01') {
    FUN_800b4038(param_2,iVar3);
  }
  else if (cVar1 < '\x01') {
    if (-1 < cVar1) {
      FUN_800b4184(param_2,iVar3);
    }
  }
  else if (cVar1 < '\x03') {
    FUN_800b3d78(param_2,iVar3);
  }
  if (*(char *)(iVar3 + 0x6f) == '\x03') {
    if (*(int *)(iVar4 + 0x10) == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    else {
      FUN_800b444c(param_2,iVar3);
    }
  }
  else {
    FUN_800b304c(param_2,iVar3);
  }
  return;
}

/* 800b5064 FUN_800b5064 - 320 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800b5064(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar6 + 0x1c8) + 0x10) < 0x33) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          FUN_800b4eec(param_1,iVar6);
          return;
        }
        goto LAB_800b5180;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar6 + 0x26c) = 1;
      FUN_8015ed90(param_1);
      iVar4 = *(int *)(iVar6 + 0x1d8);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x1a0) = 0;
        *(code **)(iVar4 + 0x260) = FUN_800abeb0;
        *(code **)(iVar4 + 0x31c) = FUN_800abe9c;
      }
      uVar3 = FUN_801e1a2c(1,0x114);
      *(undefined4 *)(iVar6 + 0x268) = uVar3;
      *(uint *)(iVar6 + 0x18) = *(uint *)(iVar6 + 0x18) | 0x1800;
      *(undefined4 *)(iVar6 + 8) = 0;
      FUN_800b45d4(iVar6,*(undefined4 *)(iVar6 + 0x268));
      *(undefined1 *)(param_1 + 0x19) = 1;
      *(undefined4 *)(param_1 + 0x20) = 0xc3480000;
    }
    FUN_8015e600(iVar6);
  }
  else {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800b5180:
    FUN_8015ebf4(iVar6);
    iVar4 = *(int *)(iVar6 + 0x268);
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0x108);
      if (iVar5 != 0) {
        while (iVar5 != 0) {
          bVar1 = iVar5 != 0;
          iVar5 = *(int *)(iVar5 + 0x7c);
          if (bVar1) {
            memFreeField();
          }
        }
        *(undefined4 *)(iVar4 + 0x10c) = 0;
        *(undefined4 *)(iVar4 + 0x108) = 0;
      }
      if (*(int *)(iVar6 + 0x268) != 0) {
        memFreeField();
        *(undefined4 *)(iVar6 + 0x268) = 0;
      }
    }
    FUN_80100b74(param_1);
  }
  return;
}

/* 800b51a4 thunk_FUN_800b51b8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800b51b8(void)

{
  bool bVar1;
  int unaff_r28;
  int unaff_r29;
  undefined4 unaff_r30;
  int unaff_r31;

  while( true ) {
    if (unaff_r29 == 0) break;
    bVar1 = unaff_r29 != 0;
    unaff_r29 = *(int *)(unaff_r29 + 0x7c);
    if (bVar1) {
      memFreeField();
    }
  }
  *(undefined4 *)(unaff_r28 + 0x10c) = 0;
  *(undefined4 *)(unaff_r28 + 0x108) = 0;
  if (*(int *)(unaff_r31 + 0x268) != 0) {
    memFreeField();
    *(undefined4 *)(unaff_r31 + 0x268) = 0;
  }
  FUN_80100b74(unaff_r30);
  return;
}

/* 800b51b8 FUN_800b51b8 - 104 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800b51b8(void)

{
  bool bVar1;
  int unaff_r28;
  int unaff_r29;
  undefined4 unaff_r30;
  int unaff_r31;

  while( true ) {
    if (unaff_r29 == 0) break;
    bVar1 = unaff_r29 != 0;
    unaff_r29 = *(int *)(unaff_r29 + 0x7c);
    if (bVar1) {
      memFreeField();
    }
  }
  *(undefined4 *)(unaff_r28 + 0x10c) = 0;
  *(undefined4 *)(unaff_r28 + 0x108) = 0;
  if (*(int *)(unaff_r31 + 0x268) != 0) {
    memFreeField();
    *(undefined4 *)(unaff_r31 + 0x268) = 0;
  }
  FUN_80100b74(unaff_r30);
  return;
}

/* 800b522c FUN_800b522c - 2008 bytes, called from 1 place: FUN_800b63a4
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_800b522c(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte local_148 [4];
  undefined1 auStack_144 [8];
  undefined1 auStack_13c [8];
  undefined1 auStack_134 [8];
  undefined1 auStack_12c [8];
  undefined1 auStack_124 [36];
  undefined4 local_100;
  undefined1 auStack_fc [8];
  undefined2 local_f4;
  short local_f2;
  short local_f0;
  undefined2 local_ee;
  undefined2 local_ec;
  undefined2 local_ea;
  uint local_e8;
  undefined4 local_e4;
  byte local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined1 local_dd;
  byte local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  undefined2 local_d8;
  undefined2 local_d6;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;

  local_148[0] = 0;
  iVar8 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  FUN_801cad14(auStack_124);
  local_a0 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar8 + 0x80));
  iVar7 = *(int *)(param_1 + 0x25c);
  fVar1 = (float)(local_a0 - 4503599627370496.0) / 100.0;
  if (0.0 < fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.5;
  }
  FUN_8009e910(auStack_124,*(undefined4 *)(iVar8 + 0x50),local_148);
  local_e8 = (uint)(*(int *)(iVar8 + 0x50) == 3);
  local_100 = *(undefined4 *)(param_1 + 0x2c);
  FUN_80296e4c(0);
  FUN_80296ed4(0x2000);
  FUN_80296eec(1,3,0);
  for (; (iVar7 != 0 && (*(int *)(iVar7 + 0x58) != 0)); iVar7 = *(int *)(iVar7 + 0x58)) {
    if ((*(uint *)(iVar7 + 0x3c) & 1) == 0) {
      local_d0 = *(undefined4 *)(iVar7 + 0xc);
      local_cc = *(undefined4 *)(iVar7 + 0x10);
      local_c8 = *(undefined4 *)(iVar7 + 0x14);
      iVar4 = *(int *)(iVar7 + 0x58);
      local_c4 = *(undefined4 *)(iVar4 + 0xc);
      local_c0 = *(undefined4 *)(iVar4 + 0x10);
      local_bc = *(undefined4 *)(iVar4 + 0x14);
      local_b8 = *(undefined4 *)(iVar4 + 0x18);
      local_b4 = *(undefined4 *)(iVar4 + 0x1c);
      local_b0 = *(undefined4 *)(iVar4 + 0x20);
      local_ac = *(undefined4 *)(iVar7 + 0x18);
      local_a8 = *(undefined4 *)(iVar7 + 0x1c);
      local_a4 = *(undefined4 *)(iVar7 + 0x20);
      local_ee = 0;
      local_ec = 0xff;
    }
    else {
      local_d0 = *(undefined4 *)(iVar7 + 0x24);
      local_cc = *(undefined4 *)(iVar7 + 0x28);
      local_c8 = *(undefined4 *)(iVar7 + 0x2c);
      iVar4 = *(int *)(iVar7 + 0x58);
      local_c4 = *(undefined4 *)(iVar4 + 0x24);
      local_c0 = *(undefined4 *)(iVar4 + 0x28);
      local_bc = *(undefined4 *)(iVar4 + 0x2c);
      local_b8 = *(undefined4 *)(iVar4 + 0x30);
      local_b4 = *(undefined4 *)(iVar4 + 0x34);
      local_b0 = *(undefined4 *)(iVar4 + 0x38);
      local_ac = *(undefined4 *)(iVar7 + 0x30);
      local_a8 = *(undefined4 *)(iVar7 + 0x34);
      local_a4 = *(undefined4 *)(iVar7 + 0x38);
      local_ee = *(undefined2 *)(iVar7 + 0x54);
      local_ec = *(undefined2 *)(iVar7 + 0x56);
    }
    if (*(int *)(iVar8 + 0x58) == 1) {
      FUN_80291e54(0,&local_d0,auStack_144);
      FUN_80291e54(0,&local_c4,auStack_13c);
      FUN_80291e54(0,&local_b8,auStack_134);
      FUN_80291e54(0,&local_ac,auStack_12c);
    }
    if ((*(int *)(iVar8 + 0x4c) == 1) && (*(int *)(param_1 + 0x100) != 0)) {
      uVar6 = FUN_800a1ae8(param_1,0x3d);
      uVar3 = FUN_800a1abc(param_1,0x3d);
      local_f4 = FUN_800a10c4(uVar3,*(undefined4 *)(iVar7 + 0x4c),uVar6);
      local_d4 = *(undefined4 *)(param_1 + 0x100);
    }
    else {
      local_d4 = 0;
    }
    fVar2 = *(float *)(param_1 + 0x1c) + 1.0;
    local_a0 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar7 + 0x40));
    local_90 = (double)CONCAT44(0x43300000,(uint)*(byte *)(*(int *)(iVar7 + 0x58) + 0x40));
    local_d8 = *(undefined2 *)(param_1 + 0x208);
    local_d6 = *(undefined2 *)(param_1 + 0x20a);
    local_f2 = *(short *)(iVar7 + 0x50);
    local_f0 = *(short *)(*(int *)(iVar7 + 0x58) + 0x50);
    if (local_f0 < local_f2) {
      local_f0 = 0xff;
    }
    local_df = *(undefined1 *)(iVar7 + 0x41);
    local_de = *(undefined1 *)(iVar7 + 0x42);
    local_88 = (double)CONCAT44(0x43300000,
                                ((int)((float)(local_a0 - 4503599627370496.0) * fVar2) & 0xffU) *
                                (uint)local_148[0] ^ 0x80000000);
    local_98 = (double)CONCAT44(0x43300000,
                                ((int)((float)(local_90 - 4503599627370496.0) * fVar2) & 0xffU) *
                                (uint)local_148[0] ^ 0x80000000);
    local_dd = *(undefined1 *)(iVar7 + 0x43);
    iVar5 = *(int *)(iVar7 + 0x58);
    local_db = *(undefined1 *)(iVar5 + 0x41);
    iVar4 = (int)((float)(local_88 - 4503601774854144.0) / 255.0);
    local_90 = (double)(longlong)iVar4;
    local_da = *(undefined1 *)(iVar5 + 0x42);
    local_d9 = *(undefined1 *)(iVar5 + 0x43);
    iVar5 = (int)((float)(local_98 - 4503601774854144.0) / 255.0);
    local_a0 = (double)(longlong)iVar5;
    local_e4 = 1;
    local_ea = 0;
    local_e0 = (byte)iVar4;
    local_dc = (byte)iVar5;
    draw_state_push(auStack_124);
    if (*(int *)(iVar8 + 0x58) == 1) {
      FUN_800a1eb0(0xbfffd70a40000000,auStack_fc,auStack_144,*(undefined2 *)(param_1 + 0x176),0);
    }
    else {
      FUN_800a2264(auStack_fc,&local_d0,*(undefined2 *)(param_1 + 0x176),0);
    }
    if ((*(uint *)(iVar7 + 0x3c) & 1) != 0) {
      local_88 = (double)CONCAT44(0x43300000,(uint)local_e0);
      local_98 = (double)CONCAT44(0x43300000,(uint)local_dc);
      iVar4 = (int)((float)(local_88 - 4503599627370496.0) * fVar1);
      local_90 = (double)(longlong)iVar4;
      iVar5 = (int)((float)(local_98 - 4503599627370496.0) * fVar1);
      local_a0 = (double)(longlong)iVar5;
      local_e0 = (byte)iVar4;
      local_dc = (byte)iVar5;
      if ((*(int *)(iVar8 + 0x7c) == 1) || (*(int *)(iVar8 + 0x7c) == 2)) {
        local_df = *(undefined1 *)(iVar7 + 0x45);
        local_de = *(undefined1 *)(iVar7 + 0x46);
        local_dd = *(undefined1 *)(iVar7 + 0x47);
        iVar4 = *(int *)(iVar7 + 0x58);
        local_db = *(undefined1 *)(iVar4 + 0x45);
        local_da = *(undefined1 *)(iVar4 + 0x46);
        local_d9 = *(undefined1 *)(iVar4 + 0x47);
      }
      local_ea = 1;
      local_d0 = *(undefined4 *)(iVar7 + 0xc);
      local_cc = *(undefined4 *)(iVar7 + 0x10);
      local_c8 = *(undefined4 *)(iVar7 + 0x14);
      iVar4 = *(int *)(iVar7 + 0x58);
      local_c4 = *(undefined4 *)(iVar4 + 0xc);
      local_c0 = *(undefined4 *)(iVar4 + 0x10);
      local_bc = *(undefined4 *)(iVar4 + 0x14);
      local_b8 = *(undefined4 *)(iVar4 + 0x24);
      local_b4 = *(undefined4 *)(iVar4 + 0x28);
      local_b0 = *(undefined4 *)(iVar4 + 0x2c);
      local_ac = *(undefined4 *)(iVar7 + 0x24);
      local_a8 = *(undefined4 *)(iVar7 + 0x28);
      local_a4 = *(undefined4 *)(iVar7 + 0x2c);
      local_ee = 0;
      local_ec = *(undefined2 *)(iVar7 + 0x54);
      if (*(int *)(iVar8 + 0x58) == 1) {
        FUN_80291e54(0,&local_d0,auStack_144);
        FUN_80291e54(0,&local_c4,auStack_13c);
        FUN_80291e54(0,&local_b8,auStack_134);
        FUN_80291e54(0,&local_ac,auStack_12c);
      }
      if (*(int *)(iVar8 + 0x58) == 1) {
        FUN_800a1eb0(0xbfffd70a40000000,auStack_fc,auStack_144,*(undefined2 *)(param_1 + 0x176),0);
      }
      else {
        FUN_800a2264(auStack_fc,&local_d0,*(undefined2 *)(param_1 + 0x176),0);
      }
      local_d0 = *(undefined4 *)(iVar7 + 0x18);
      local_cc = *(undefined4 *)(iVar7 + 0x1c);
      local_c8 = *(undefined4 *)(iVar7 + 0x20);
      iVar4 = *(int *)(iVar7 + 0x58);
      local_c4 = *(undefined4 *)(iVar4 + 0x18);
      local_c0 = *(undefined4 *)(iVar4 + 0x1c);
      local_bc = *(undefined4 *)(iVar4 + 0x20);
      local_b8 = *(undefined4 *)(iVar4 + 0x30);
      local_b4 = *(undefined4 *)(iVar4 + 0x34);
      local_b0 = *(undefined4 *)(iVar4 + 0x38);
      local_ac = *(undefined4 *)(iVar7 + 0x30);
      local_a8 = *(undefined4 *)(iVar7 + 0x34);
      local_a4 = *(undefined4 *)(iVar7 + 0x38);
      local_ee = 0xff;
      local_ec = *(undefined2 *)(iVar7 + 0x56);
      if (*(int *)(iVar8 + 0x58) == 1) {
        FUN_80291e54(0,&local_d0,auStack_144);
        FUN_80291e54(0,&local_c4,auStack_13c);
        FUN_80291e54(0,&local_b8,auStack_134);
        FUN_80291e54(0,&local_ac,auStack_12c);
      }
      if (*(int *)(iVar8 + 0x58) == 1) {
        FUN_800a1eb0(0xbfffd70a40000000,auStack_fc,auStack_144,*(undefined2 *)(param_1 + 0x176),0);
      }
      else {
        FUN_800a2264(auStack_fc,&local_d0,*(undefined2 *)(param_1 + 0x176),0);
      }
    }
    draw_state_pop(0);
  }
  FUN_80296eec(1,3,1);
  uVar6 = *(undefined4 *)(iVar8 + 0xd4);
  *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + (short)*(undefined4 *)(iVar8 + 0xd0);
  *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + (short)uVar6;
  if (*(short *)(param_1 + 0x208) < -0xff) {
    *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + 0x1fe;
  }
  if (0xff < *(short *)(param_1 + 0x208)) {
    *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + -0x1fe;
  }
  if (*(short *)(param_1 + 0x20a) < -0xff) {
    *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + 0x1fe;
  }
  if (0xff < *(short *)(param_1 + 0x20a)) {
    *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + -0x1fe;
  }
  return;
}

/* 800b5a04 FUN_800b5a04 - 2464 bytes, called from 1 place: FUN_800b63a4
 *   Uses: matrix_unit, matrix_transform_point, memFreeField.
 */
void FUN_800b5a04(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  short sVar17;
  undefined4 uVar15;
  int iVar16;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  double dVar28;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined1 auStack_128 [64];
  undefined8 local_e8;
  undefined4 local_e0;
  uint uStack_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;

  sVar17 = *(short *)(param_1 + 0x1fc);
  iVar25 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  uVar18 = *(uint *)(iVar25 + 0xcc);
  uVar21 = *(uint *)(iVar25 + 0xc4);
  uVar19 = *(uint *)(iVar25 + 200);
  uVar26 = uVar18 - (int)sVar17;
  if (sVar17 < 0) {
    uVar26 = -(int)sVar17 - 1;
  }
  dVar28 = 1.0;
  puVar23 = *(undefined4 **)(param_1 + 0x25c);
  for (puVar13 = puVar23; puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)puVar13[0x16]) {
    dVar28 = (double)(float)(dVar28 + 1.0);
  }
  local_e8 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar25 + 0xb8));
  fVar3 = (float)((double)(float)(local_e8 - 4503599627370496.0) / dVar28);
  puVar13 = (undefined4 *)FUN_801e1a2c(1,0x5c);
  puVar13[0xf] = 0;
  iVar14 = FUN_800a1ae8(param_1,0x3d);
  if ((int)uVar26 < (int)uVar21) {
    uStack_dc = uVar26 ^ 0x80000000;
    local_e8 = (double)CONCAT44(0x43300000,uVar21 ^ 0x80000000);
    local_e0 = 0x43300000;
    *(float *)(param_1 + 0x1c) =
         (1.0 / (float)(local_e8 - 4503601774854144.0)) *
         (float)((double)CONCAT44(0x43300000,uStack_dc) - 4503601774854144.0) + -1.0;
  }
  else if (uVar26 == uVar21) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else if (0 < (int)uVar26) {
    if (((int)(uVar18 - uVar19) < (int)uVar26) && (0 < (int)uVar18)) {
      uStack_dc = uVar19 ^ 0x80000000;
      local_e0 = 0x43300000;
      local_e8 = (double)CONCAT44(0x43300000,uVar18 - uVar26 ^ 0x80000000);
      *(float *)(param_1 + 0x1c) =
           (1.0 / (float)((double)CONCAT44(0x43300000,uStack_dc) - 4503601774854144.0)) *
           (float)(local_e8 - 4503601774854144.0) + -1.0;
    }
    else if (uVar26 == uVar18) {
      *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
    }
  }
  uVar11 = *(undefined4 *)(param_1 + 0x250);
  *puVar13 = *(undefined4 *)(param_1 + 0x24c);
  puVar13[1] = uVar11;
  puVar13[2] = *(undefined4 *)(param_1 + 0x254);
  puVar13[3] = *puVar13;
  puVar13[4] = puVar13[1];
  puVar13[5] = puVar13[2];
  puVar13[6] = *puVar13;
  puVar13[7] = puVar13[1];
  puVar13[8] = puVar13[2];
  local_14c = *(float *)(iVar25 + 0x9c);
  local_148 = *(float *)(iVar25 + 0xa0);
  local_144 = *(float *)(iVar25 + 0xa4);
  local_158 = *(undefined4 *)(iVar25 + 0xa8);
  local_154 = *(undefined4 *)(iVar25 + 0xac);
  local_150 = *(undefined4 *)(iVar25 + 0xb0);
  matrix_unit(auStack_128);
  FUN_80292080(auStack_128,*(undefined4 *)(param_1 + 0x20c),*(undefined4 *)(param_1 + 0x210),
               *(undefined4 *)(param_1 + 0x214));
  matrix_transform_point(auStack_128,&local_14c,&local_134);
  matrix_transform_point(auStack_128,&local_158,&local_140);
  puVar13[3] = (float)puVar13[3] + local_134;
  puVar13[4] = (float)puVar13[4] + local_130;
  puVar13[5] = (float)puVar13[5] + local_12c;
  puVar13[6] = (float)puVar13[6] + local_140;
  puVar13[7] = (float)puVar13[7] + local_13c;
  puVar13[8] = (float)puVar13[8] + local_138;
  if (*(int *)(iVar25 + 0x78) == 0) {
    puVar13[9] = puVar13[3];
    puVar13[10] = puVar13[4];
    puVar13[0xb] = puVar13[5];
    puVar13[0xc] = puVar13[6];
    puVar13[0xd] = puVar13[7];
    puVar13[0xe] = puVar13[8];
  }
  else {
    local_144 = 0.5;
    fVar6 = (float)((double)CONCAT44(0x43300000,*(int *)(iVar25 + 0x78)) - 4503599627370496.0) *
            0.005;
    if (fVar6 <= 0.5) {
      local_144 = fVar6;
    }
    sVar17 = (short)(int)(local_144 * 255.0);
    *(short *)(puVar13 + 0x15) = sVar17;
    *(short *)((int)puVar13 + 0x56) = 0xff - sVar17;
    local_14c = ((float)puVar13[6] - (float)puVar13[3]) * local_144;
    local_148 = ((float)puVar13[7] - (float)puVar13[4]) * local_144;
    local_144 = ((float)puVar13[8] - (float)puVar13[5]) * local_144;
    puVar13[9] = (float)puVar13[3] + local_14c;
    puVar13[10] = (float)puVar13[4] + local_148;
    puVar13[0xb] = (float)puVar13[5] + local_144;
    puVar13[0xc] = (float)puVar13[6] - local_14c;
    puVar13[0xd] = (float)puVar13[7] - local_148;
    puVar13[0xe] = (float)puVar13[8] - local_144;
    puVar13[0xf] = puVar13[0xf] | 1;
  }
  if (*(int *)(iVar25 + 0xb4) == 0) {
    *(undefined1 *)(puVar13 + 0x10) = 0xff;
  }
  else {
    *(undefined1 *)(puVar13 + 0x10) = 0;
  }
  *(char *)((int)puVar13 + 0x41) = (char)*(undefined4 *)(iVar25 + 0x5c);
  *(char *)((int)puVar13 + 0x42) = (char)*(undefined4 *)(iVar25 + 0x60);
  *(char *)((int)puVar13 + 0x43) = (char)*(undefined4 *)(iVar25 + 100);
  if ((puVar13[0x10] & 0xffffff) == 0) {
    puVar13[0x10] = puVar13[0x10] | 0xffffff;
  }
  if ((*(int *)(iVar25 + 0x7c) == 1) || (*(int *)(iVar25 + 0x7c) == 2)) {
    *(char *)((int)puVar13 + 0x45) = (char)*(undefined4 *)(iVar25 + 0x84);
    *(char *)((int)puVar13 + 0x46) = (char)*(undefined4 *)(iVar25 + 0x88);
    *(char *)((int)puVar13 + 0x47) = (char)*(undefined4 *)(iVar25 + 0x8c);
    if ((puVar13[0x11] & 0xffffff) == 0) {
      puVar13[0x11] = puVar13[0x10];
    }
  }
  else {
    puVar13[0x11] = puVar13[0x10];
  }
  uVar26 = *(uint *)(iVar25 + 0x5c);
  uVar20 = *(uint *)(iVar25 + 0x60);
  uStack_dc = *(int *)(iVar25 + 0x6c) - uVar26 ^ 0x80000000;
  uVar22 = *(uint *)(iVar25 + 100);
  uVar21 = *(uint *)(iVar25 + 0x84);
  uVar19 = *(uint *)(iVar25 + 0x88);
  uStack_cc = *(int *)(iVar25 + 0x90) - uVar21 ^ 0x80000000;
  uVar18 = *(uint *)(iVar25 + 0x8c);
  uStack_bc = *(int *)(iVar25 + 0x98) - uVar18 ^ 0x80000000;
  local_e0 = 0x43300000;
  dVar7 = (double)CONCAT44(0x43300000,uStack_dc);
  local_e8 = (double)CONCAT44(0x43300000,*(int *)(iVar25 + 0x70) - uVar20 ^ 0x80000000);
  dVar28 = local_e8 - 4503601774854144.0;
  local_d8 = (double)CONCAT44(0x43300000,*(int *)(iVar25 + 0x74) - uVar22 ^ 0x80000000);
  dVar4 = local_d8 - 4503601774854144.0;
  local_d0 = 0x43300000;
  dVar8 = (double)CONCAT44(0x43300000,uStack_cc);
  local_c8 = (double)CONCAT44(0x43300000,*(int *)(iVar25 + 0x94) - uVar19 ^ 0x80000000);
  dVar5 = local_c8 - 4503601774854144.0;
  local_c0 = 0x43300000;
  dVar9 = (double)CONCAT44(0x43300000,uStack_bc);
  puVar13[0x13] = 0;
  uVar11 = FUN_800a1ae8(param_1,0x3d);
  uVar15 = FUN_800a1abc(param_1,0x3d);
  iVar16 = FUN_800a10a8(uVar15,0,uVar11);
  puVar13[0x12] = iVar16 + -1;
  fVar6 = fVar3 + fVar3;
  uVar27 = 2;
  *(undefined2 *)((int)puVar13 + 0x52) = 0;
  *(undefined2 *)(puVar13 + 0x14) = 0;
  puVar13[0x16] = puVar23;
  *(undefined4 **)(param_1 + 0x25c) = puVar13;
  while (puVar23 != (undefined4 *)0x0) {
    if (*(uint *)(iVar25 + 0xb8) < uVar27) {
      puVar13[0x16] = 0;
      while (puVar23 != (undefined4 *)0x0) {
        bVar1 = puVar23 != (undefined4 *)0x0;
        puVar24 = (undefined4 *)puVar23[0x16];
        puVar13 = puVar23;
        puVar23 = puVar24;
        if (bVar1) {
          memFreeField();
          puVar13 = (undefined4 *)0x0;
        }
      }
    }
    else {
      if ((float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar25 + 0xb4)) - 4503599627370496.0)
          <= fVar6) {
        *(undefined1 *)(puVar23 + 0x10) = 0xff;
      }
      else {
        *(char *)(puVar23 + 0x10) =
             (char)(int)((255.0 / (float)((double)CONCAT44(0x43300000,
                                                           *(undefined4 *)
                                                            (*(int *)(*(int *)(param_1 + 0x1c8) +
                                                                     0x10) + 0xb4)) -
                                         4503599627370496.0)) * fVar6);
      }
      iVar16 = *(int *)(iVar25 + 0xbc);
      uVar12 = *(int *)(iVar25 + 0xb8) - iVar16;
      if ((float)((double)CONCAT44(0x43300000,uVar12) - 4503599627370496.0) <= fVar6) {
        uStack_cc = uVar12 ^ 0x80000000;
        local_d0 = 0x43300000;
        local_c8 = (double)CONCAT44(0x43300000,iVar16);
        iVar16 = (int)((255.0 / (float)((double)CONCAT44(0x43300000,iVar16) - 4503599627370496.0)) *
                      ((float)(local_c8 - 4503599627370496.0) -
                      (fVar6 - (float)((double)CONCAT44(0x43300000,uStack_cc) - 4503601774854144.0))
                      ));
        local_d8 = (double)(longlong)iVar16;
        *(char *)(puVar23 + 0x10) = (char)iVar16;
      }
      uStack_bc = uVar27 - 1 ^ 0x80000000;
      local_c8 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar25 + 0xb8));
      fVar10 = (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0) /
               (float)(local_c8 - 4503599627370496.0);
      if (*(int *)(iVar25 + 0x68) == 1) {
        uStack_bc = uVar26 ^ 0x80000000;
        uStack_cc = uVar20 ^ 0x80000000;
        uStack_dc = uVar22 ^ 0x80000000;
        local_d0 = 0x43300000;
        local_e0 = 0x43300000;
        iVar16 = (int)((float)(dVar7 - 4503601774854144.0) * fVar10 +
                      (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0));
        local_c8 = (double)(longlong)iVar16;
        iVar2 = (int)((float)dVar28 * fVar10 +
                     (float)((double)CONCAT44(0x43300000,uStack_cc) - 4503601774854144.0));
        local_d8 = (double)(longlong)iVar2;
        *(char *)((int)puVar23 + 0x41) = (char)iVar16;
        iVar16 = (int)((float)dVar4 * fVar10 +
                      (float)((double)CONCAT44(0x43300000,uStack_dc) - 4503601774854144.0));
        local_e8 = (double)(longlong)iVar16;
        *(char *)((int)puVar23 + 0x42) = (char)iVar2;
        *(char *)((int)puVar23 + 0x43) = (char)iVar16;
      }
      if (*(int *)(iVar25 + 0x7c) == 2) {
        uStack_bc = uVar21 ^ 0x80000000;
        uStack_cc = uVar19 ^ 0x80000000;
        uStack_dc = uVar18 ^ 0x80000000;
        local_d0 = 0x43300000;
        local_e0 = 0x43300000;
        iVar16 = (int)((float)(dVar8 - 4503601774854144.0) * fVar10 +
                      (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0));
        local_c8 = (double)(longlong)iVar16;
        iVar2 = (int)((float)dVar5 * fVar10 +
                     (float)((double)CONCAT44(0x43300000,uStack_cc) - 4503601774854144.0));
        local_d8 = (double)(longlong)iVar2;
        *(char *)((int)puVar23 + 0x45) = (char)iVar16;
        iVar16 = (int)((float)(dVar9 - 4503601774854144.0) * fVar10 +
                      (float)((double)CONCAT44(0x43300000,uStack_dc) - 4503601774854144.0));
        local_e8 = (double)(longlong)iVar16;
        *(char *)((int)puVar23 + 0x46) = (char)iVar2;
        *(char *)((int)puVar23 + 0x47) = (char)iVar16;
      }
      local_c0 = 0x43300000;
      iVar16 = 1;
      if (*(int *)(iVar25 + 0xc0) != 0) {
        iVar16 = *(int *)(iVar25 + 0xc0);
      }
      *(short *)(puVar23 + 0x14) =
           (short)((int)(((uVar27 - 1) - ((int)(uVar27 - 1) / iVar16) * iVar16) * 0xff) / iVar16);
      if ((puVar23[0x12] == 0) && ((int)puVar23[0x13] < iVar14)) {
        puVar23[0x13] = puVar23[0x13] + 1;
        if ((puVar23[0x13] == iVar14) && (*(int *)(iVar25 + 0x54) == 1)) {
          puVar23[0x13] = 0;
        }
        iVar16 = puVar23[0x13];
        if (iVar16 < iVar14) {
          uVar11 = FUN_800a1abc(param_1,0x3d);
          iVar16 = FUN_800a10a8(uVar11,iVar16,iVar14);
          puVar23[0x12] = iVar16 + -1;
        }
      }
      else if (puVar23[0x13] != iVar14) {
        puVar23[0x12] = puVar23[0x12] + -1;
      }
      if ((puVar23[0x13] == iVar14) && (0 < (int)puVar23[0x13])) {
        puVar23[0x13] = iVar14 + -1;
      }
      fVar6 = fVar6 + fVar3;
      uVar27 = uVar27 + 1;
      puVar13 = puVar23;
      puVar23 = (undefined4 *)puVar23[0x16];
    }
  }
  return;
}

/* 800b63a4 FUN_800b63a4 - 968 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800b63a4(int param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 0x3e) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (3 < bVar2) {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800b66bc:
    FUN_8015ebf4(iVar7);
    piVar5 = *(int **)(iVar7 + 0x100);
    if ((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) != 0)) {
      FUN_802275a4(piVar5,0);
    }
    iVar6 = *(int *)(iVar7 + 0x25c);
    if (iVar6 != 0) {
      while (iVar6 != 0) {
        bVar1 = iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 0x58);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(iVar7 + 0x25c) = 0;
    }
    *(undefined4 *)(iVar7 + 0x264) = 0;
    *(undefined4 *)(iVar7 + 0x260) = 0;
    *(undefined4 *)(iVar7 + 0x25c) = 0;
    FUN_80100b74(param_1);
    return;
  }
  if (bVar2 != 1) {
    if (bVar2 != 0) {
      if (2 < bVar2) goto LAB_800b66bc;
      goto LAB_800b6588;
    }
    *(undefined1 *)(param_1 + 0x1b) = 0xfa;
    *(undefined1 *)(iVar7 + 0x26c) = 1;
    if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 0x3e) {
      *(undefined1 *)(param_1 + 0x19) = 4;
      return;
    }
    FUN_8015ed90(param_1);
    iVar6 = *(int *)(iVar7 + 0x1d8);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x1a0) = 0;
      *(code **)(iVar6 + 0x260) = FUN_800abeb0;
      *(code **)(iVar6 + 0x31c) = FUN_800abe9c;
    }
    uVar4 = FUN_800a1b50(iVar7);
    *(undefined4 *)(iVar7 + 0x100) = uVar4;
    if (*(int *)(iVar7 + 0x100) != 0) {
      FUN_80227810();
    }
    FUN_800adf98(iVar7);
    *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 0x1000;
    *(undefined4 *)(param_1 + 0x20) = 0xc1800000;
    if (*(int *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0x48) == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
  }
  if (*(char *)(iVar7 + 0x1fb) != '\0') {
    iVar6 = *(int *)(iVar7 + 0x25c);
    if (iVar6 != 0) {
      while (iVar6 != 0) {
        bVar1 = iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 0x58);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(iVar7 + 0x25c) = 0;
    }
    *(undefined1 *)(iVar7 + 0x1fb) = 0;
  }
  iVar6 = FUN_8015e600(iVar7);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = FUN_8015f218(iVar7);
  if (iVar6 != 1) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
  *(undefined1 *)(param_1 + 0x19) = 2;
LAB_800b6588:
  FUN_800aded0(iVar7,*(undefined4 *)(iVar7 + 0x1d8));
  FUN_8015e600(iVar7);
  FUN_800a0e1c(iVar7);
  if (*(char *)(iVar7 + 0x1fa) == '\x01') {
    *(undefined1 *)(iVar7 + 0x1fa) = 0;
    *(undefined1 *)(iVar7 + 0x1fb) = 0;
    *(short *)(iVar7 + 0x1fc) =
         (short)*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0xcc);
    if (*(short *)(iVar7 + 0x1fc) == 0) {
      *(undefined2 *)(iVar7 + 0x1fc) = 0xffff;
    }
    *(undefined2 *)(iVar7 + 0x208) = 0;
    *(undefined2 *)(iVar7 + 0x20a) = 0;
    iVar6 = *(int *)(iVar7 + 0x25c);
    if (iVar6 != 0) {
      while (iVar6 != 0) {
        bVar1 = iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 0x58);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(iVar7 + 0x25c) = 0;
    }
  }
  else {
    FUN_800b5a04(iVar7);
    if (*(int *)(iVar7 + 0x1d8) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = *(int *)(*(int *)(iVar7 + 0x1d8) + 0x1a0);
    }
    if ((iVar6 == 0) && (*(int *)(iVar7 + 0x184) == 0)) {
      FUN_800b522c(iVar7);
    }
    sVar3 = *(short *)(iVar7 + 0x1fc);
    if (sVar3 < 1) {
      if (sVar3 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      else if (-(sVar3 + 1) <=
               (int)(short)*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0xcc)) {
        *(short *)(iVar7 + 0x1fc) = sVar3 + -1;
      }
    }
    else {
      *(short *)(iVar7 + 0x1fc) = sVar3 + -1;
    }
  }
  return;
}

/* 800b676c FUN_800b676c - 1940 bytes, called from 1 place: FUN_800b7900
 *   Uses: draw_state_push, sqrt_, draw_state_pop.
 */
void FUN_800b676c(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double unaff_f16;
  double unaff_f17;
  double unaff_f18;
  double unaff_f19;
  double unaff_f20;
  double unaff_f21;
  double unaff_f22;
  double unaff_f23;
  byte local_288 [4];
  undefined1 auStack_284 [8];
  float local_27c;
  undefined1 auStack_278 [8];
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  undefined1 auStack_21c [64];
  undefined1 auStack_1dc [36];
  undefined4 local_1b8;
  undefined1 auStack_1b4 [8];
  undefined2 local_1ac;
  undefined2 local_1aa;
  undefined2 local_1a8;
  undefined2 local_1a6;
  undefined2 local_1a4;
  undefined2 local_1a2;
  uint local_1a0;
  int local_19c;
  byte local_198;
  undefined1 local_197;
  undefined1 local_196;
  undefined1 local_195;
  byte local_194;
  undefined1 local_193;
  undefined1 local_192;
  undefined1 local_191;
  undefined2 local_190;
  undefined2 local_18e;
  undefined4 local_18c;
  undefined8 local_188;
  undefined8 local_180;
  double local_178;
  uint local_170;

  local_288[0] = 0;
  bVar6 = true;
  iVar11 = *(int *)(param_1 + 0x25c);
  bVar5 = false;
  iVar18 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  local_170 = 0;
  fVar2 = *(float *)(iVar18 + 0x84);
  FUN_801cad14(auStack_1dc);
  FUN_8009e910(auStack_1dc,*(undefined4 *)(iVar18 + 0x74),local_288);
  local_1a0 = (uint)(*(int *)(iVar18 + 0x74) == 3);
  iVar17 = *(int *)(iVar18 + 0x78);
  iVar16 = *(int *)(iVar18 + 0x7c);
  iVar15 = *(int *)(iVar18 + 0x80);
  if (((iVar17 == 0) && (iVar16 == 0)) && (iVar15 == 0)) {
    local_19c = 0;
  }
  else {
    local_19c = 1;
  }
  bVar1 = *(int *)(iVar18 + 0x9c) != 0;
  if (bVar1) {
    local_1ac = (undefined2)*(undefined4 *)(iVar18 + 0xa0);
  }
  local_18e = 0;
  local_190 = 0;
  local_1aa = 0;
  local_1a8 = 0xff;
  local_1a6 = 0;
  local_1a4 = 0xff;
  local_1a2 = 0;
  iVar14 = *(int *)(iVar18 + 0x88);
  iVar13 = *(int *)(iVar18 + 0x8c);
  iVar12 = *(int *)(iVar18 + 0x90);
  if ((((iVar14 != 0) || (iVar13 != 0)) || (iVar12 != 0)) && (local_19c != 0)) {
    bVar5 = true;
  }
  local_1b8 = *(undefined4 *)(param_1 + 0x2c);
  draw_state_push(auStack_1dc);
  iVar10 = 0;
  local_18c = 0;
  if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
    iVar10 = 1;
  }
  if (-iVar10 < 0) {
    local_170 = (uint)*(ushort *)(param_1 + 0x176);
    if ((DAT_80311ac0 != 0x219) && (DAT_80311ac0 != 0x1fa)) {
      piVar9 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
      if (*piVar9 < 5) {
        uVar8 = 0;
      }
      else {
        uVar8 = piVar9[5];
      }
      if ((uVar8 & 4) == 0) {
        *(ushort *)(param_1 + 0x176) = *(ushort *)(param_1 + 0x176) | 0x1000;
        goto LAB_800b69d4;
      }
    }
    *(ushort *)(param_1 + 0x176) = *(ushort *)(param_1 + 0x176) | 0x5000;
  }
LAB_800b69d4:
  local_178 = 4503599627370496.0;
  for (; (iVar11 != 0 && (*(int *)(iVar11 + 0x10) != 0)); iVar11 = *(int *)(iVar11 + 0x10)) {
    FUN_80291e54(0,iVar11,&local_26c);
    FUN_80291e54(0,*(undefined4 *)(iVar11 + 0x10),&local_264);
    FUN_80291c44(auStack_21c);
    FUN_80291be4(auStack_21c,iVar11,auStack_278);
    FUN_80291c64(auStack_21c,auStack_284);
    dVar22 = (double)((local_270 + local_27c) * -1.0);
    bVar19 = dVar22 < 0.0;
    if (!bVar19) {
      dVar22 = (double)(float)(dVar22 * -1.0);
    }
    if ((*(int *)(iVar18 + 0xc0) == 0) || (0.0 <= dVar22)) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = (float)(-1.0 / dVar22) * DAT_803118c4 * 0.1;
    }
    if (((((640.0 <= local_26c) || (local_26c <= 0.0)) || (480.0 <= local_268)) ||
        (local_268 <= 0.0)) &&
       (((640.0 <= local_264 || (local_264 <= 0.0)) || ((480.0 <= local_260 || (local_260 <= 0.0))))
       )) {
      bVar19 = true;
    }
    dVar20 = (double)FUN_802629f0((double)(local_260 - local_268),0x4000000000000000);
    dVar21 = (double)FUN_802629f0((double)(local_264 - local_26c),0x4000000000000000);
    dVar20 = (double)sqrt_((double)((float)dVar21 + (float)dVar20));
    local_228 = *(float *)(iVar11 + 0xc);
    fVar4 = fVar3 * (float)((double)(local_260 - local_268) / dVar20);
    fVar3 = fVar3 * (float)((double)(local_264 - local_26c) / dVar20);
    fVar7 = local_228 + ABS(fVar2);
    local_22c = local_228 * fVar4;
    local_228 = local_228 * fVar3;
    fVar4 = fVar4 * fVar7;
    fVar3 = fVar3 * fVar7;
    if (bVar6) {
      local_23c = local_26c - local_22c;
      local_238 = local_268 + local_228;
      local_234 = local_26c + local_22c;
      local_230 = local_268 - local_228;
    }
    else {
      local_23c = (float)unaff_f23;
      local_238 = (float)unaff_f22;
      local_234 = (float)unaff_f21;
      local_230 = (float)unaff_f20;
    }
    local_224 = local_264 - local_22c;
    unaff_f23 = (double)local_224;
    local_220 = local_260 + local_228;
    unaff_f22 = (double)local_220;
    local_22c = local_264 + local_22c;
    unaff_f21 = (double)local_22c;
    local_228 = local_260 - local_228;
    unaff_f20 = (double)local_228;
    if (local_19c != 0) {
      local_197 = (undefined1)iVar17;
      local_196 = (undefined1)iVar16;
      local_195 = (undefined1)iVar15;
      local_193 = local_197;
      local_192 = local_196;
      local_191 = local_195;
    }
    if (bVar1) {
      local_18c = *(undefined4 *)(param_1 + 0x100);
    }
    local_188 = (double)CONCAT44(0x43300000,(uint)local_288[0] * 0xff ^ 0x80000000);
    iVar10 = (int)((float)(local_188 - 4503601774854144.0) * 0.003921569);
    local_180 = (double)(longlong)iVar10;
    local_198 = (byte)iVar10;
    if (!bVar19) {
      local_194 = local_198;
      FUN_800a1eb0(dVar22,auStack_1b4,&local_23c,*(undefined2 *)(param_1 + 0x176),0);
    }
    local_180 = (double)CONCAT44(0x43300000,(uint)local_198);
    local_194 = 0;
    local_18c = 0;
    iVar10 = (int)((float)(local_180 - local_178) * 0.5);
    local_188 = (double)(longlong)iVar10;
    local_198 = (byte)iVar10;
    if (bVar5) {
      local_197 = (undefined1)iVar14;
      local_196 = (undefined1)iVar13;
      local_195 = (undefined1)iVar12;
      local_193 = local_197;
      local_192 = local_196;
      local_191 = local_195;
    }
    if (ABS(fVar2) != 0.0) {
      local_25c = local_23c;
      local_258 = local_238;
      local_244 = local_224;
      local_240 = local_220;
      if (bVar6) {
        local_254 = local_26c - fVar4;
        local_250 = local_268 + fVar3;
      }
      else {
        local_254 = (float)unaff_f19;
        local_250 = (float)unaff_f18;
      }
      local_24c = local_264 - fVar4;
      unaff_f19 = (double)local_24c;
      local_248 = local_260 + fVar3;
      unaff_f18 = (double)local_248;
      if (!bVar19) {
        FUN_800a1eb0(dVar22,auStack_1b4,&local_25c,*(undefined2 *)(param_1 + 0x176),1);
      }
      local_25c = local_234;
      local_258 = local_230;
      local_244 = local_22c;
      local_240 = local_228;
      if (bVar6) {
        local_254 = local_26c + fVar4;
        local_250 = local_268 - fVar3;
      }
      else {
        local_254 = (float)unaff_f17;
        local_250 = (float)unaff_f16;
      }
      local_24c = local_264 + fVar4;
      unaff_f17 = (double)local_24c;
      local_248 = local_260 - fVar3;
      unaff_f16 = (double)local_248;
      if (!bVar19) {
        FUN_800a1eb0(dVar22,auStack_1b4,&local_25c,*(undefined2 *)(param_1 + 0x176),1);
      }
    }
    if (bVar6) {
      bVar6 = false;
    }
  }
  iVar11 = 0;
  if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
    iVar11 = 1;
  }
  if (-iVar11 < 0) {
    *(short *)(param_1 + 0x176) = (short)local_170;
  }
  draw_state_pop(0);
  return;
}

/* 800b6f00 FUN_800b6f00 - 2276 bytes, called from 1 place: FUN_800b7900
 *   Uses: matrix_unit, rand_, matrix_transform_point, sqrt_.
 */
void FUN_800b6f00(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool bVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  int iVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  int local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined1 auStack_1b8 [64];
  undefined4 local_178;
  uint uStack_174;
  longlong local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  uint uStack_144;

  iVar21 = 0;
  bVar19 = false;
  iVar25 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (*(int *)(iVar25 + 0xb8) == 0) {
    if (*(int *)(iVar25 + 0x4c) != 0) {
      iVar21 = FUN_8015f1a0(*(int *)(iVar25 + 0x4c) + *(int *)(param_1 + 0x1dc) & 0xffff);
    }
    if (iVar21 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = FUN_8015f180();
    }
    local_1c4 = *(float *)(iVar25 + 0x54);
    local_1c0 = *(float *)(iVar25 + 0x58);
    local_1bc = *(float *)(iVar25 + 0x5c);
    if (iVar21 == 0) {
      local_1d0 = local_1c4;
      local_1cc = local_1c0;
      local_1c8 = local_1bc;
    }
    else {
      FUN_8009fda0(uVar20,*(undefined4 *)(iVar25 + 0x50),&local_1d0,0,&local_1c4,0,1);
    }
  }
  else {
    local_1c0 = 0.0;
    local_1c4 = 0.0;
    local_1bc = *(float *)(iVar25 + 0xbc);
    FUN_802136a8(&local_1c4,&local_1c4,*(undefined4 *)(param_1 + 0x20c),
                 *(undefined4 *)(param_1 + 0x210),*(undefined4 *)(param_1 + 0x214));
    local_1d0 = local_1c4 + *(float *)(param_1 + 0x24c);
    local_1cc = local_1c0 + *(float *)(param_1 + 0x250);
    local_1c8 = local_1bc + *(float *)(param_1 + 0x254);
  }
  fVar5 = *(float *)(iVar25 + 0x98);
  if (fVar5 != 0.0) {
    matrix_unit(auStack_1b8);
    local_1c0 = 0.0;
    local_1c4 = 0.0;
    local_1bc = fVar5;
    uStack_174 = rand_();
    uStack_174 = uStack_174 ^ 0x80000000;
    local_178 = 0x43300000;
    iVar21 = (int)((float)((double)CONCAT44(0x43300000,uStack_174) - 4503601774854144.0) *
                   3.0517578e-05 * 360.0 * 182.04445);
    local_170 = (longlong)iVar21;
    uVar22 = rand_();
    local_168 = (double)CONCAT44(0x43300000,uVar22 ^ 0x80000000);
    iVar1 = (int)((float)(local_168 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445);
    local_160 = (double)(longlong)iVar1;
    FUN_80292080(auStack_1b8,iVar21,iVar1,0);
    matrix_transform_point(auStack_1b8,&local_1c4,&local_1e8);
    local_1d0 = local_1d0 + local_1e8;
    local_1cc = local_1cc + local_1e4;
    local_1c8 = local_1c8 + local_1e0;
  }
  fVar5 = *(float *)(iVar25 + 0x60);
  uVar22 = rand_();
  local_160 = (double)CONCAT44(0x43300000,uVar22 ^ 0x80000000);
  fVar6 = *(float *)(iVar25 + 100);
  puVar23 = *(undefined4 **)(param_1 + 0x25c);
  uVar20 = *(undefined4 *)(param_1 + 0x250);
  *puVar23 = *(undefined4 *)(param_1 + 0x24c);
  puVar23[1] = uVar20;
  fVar6 = fVar6 * (float)(local_160 - 4503601774854144.0) * 3.0517578e-05;
  puVar23[2] = *(undefined4 *)(param_1 + 0x254);
  uVar22 = rand_();
  local_168 = (double)CONCAT44(0x43300000,uVar22 ^ 0x80000000);
  puVar23[3] = fVar6 * (float)(local_168 - 4503601774854144.0) * 3.0517578e-05 + fVar5;
  if ((float)puVar23[3] < 0.0) {
    puVar23[3] = 0x3f000000;
  }
  iVar21 = 2;
  pfVar24 = (float *)puVar23[4];
  dVar26 = (double)FUN_802629f0((double)(local_1cc - *(float *)(param_1 + 0x250)),0x4000000000000000
                               );
  dVar27 = (double)FUN_802629f0((double)(local_1d0 - *(float *)(param_1 + 0x24c)),0x4000000000000000
                               );
  dVar28 = (double)FUN_802629f0((double)(local_1c8 - *(float *)(param_1 + 0x254)),0x4000000000000000
                               );
  dVar27 = (double)sqrt_((double)((float)dVar28 + (float)dVar27 + (float)dVar26));
  local_160 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x22c));
  dVar26 = local_160 - 4503599627370496.0;
  FUN_800a1998(param_1 + 0x24c,&local_1d0,&local_1dc,0,3);
  uVar22 = rand_();
  local_168 = (double)CONCAT44(0x43300000,uVar22 ^ 0x80000000);
  local_1d4 = (int)((float)(local_168 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445);
  local_170 = (longlong)local_1d4;
  uStack_174 = rand_();
  uStack_174 = uStack_174 ^ 0x80000000;
  uStack_144 = *(uint *)(iVar25 + 0x68);
  local_150 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x22c));
  local_178 = 0x43300000;
  fVar8 = 360.0 / (float)(local_150 - 4503599627370496.0);
  fVar9 = local_1d0 + *(float *)(param_1 + 0x24c);
  fVar7 = *(float *)(param_1 + 600);
  local_158 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar25 + 0x6c));
  fVar10 = local_1cc + *(float *)(param_1 + 0x250);
  fVar11 = local_1c8 + *(float *)(param_1 + 0x254);
  fVar12 = fVar7 * (local_1d0 - *(float *)(param_1 + 0x24c));
  fVar13 = fVar7 * (local_1cc - *(float *)(param_1 + 0x250));
  fVar3 = (float)(dVar27 * (double)((float)((double)CONCAT44(0x43300000,uStack_174) -
                                           4503601774854144.0) * 3.0517578e-05 + 0.4));
  fVar7 = fVar7 * (local_1c8 - *(float *)(param_1 + 0x254));
  local_148 = 0x43300000;
  iVar25 = *(int *)(iVar25 + 0x70);
  local_1c0 = 0.0;
  local_1c4 = 0.0;
  fVar18 = (float)(local_158 - 4503599627370496.0) * 0.01;
  fVar4 = (float)((double)CONCAT44(0x43300000,uStack_144) - 4503599627370496.0);
  fVar14 = fVar12;
  fVar16 = fVar13;
  fVar17 = fVar7;
  while ((!bVar19 || (pfVar24 != (float *)0x0))) {
    if ((int)(uint)*(ushort *)(param_1 + 0x22c) < iVar21) {
      bVar19 = true;
    }
    else {
      fVar15 = *(float *)(param_1 + 0x24c) + fVar14;
      fVar14 = fVar14 + fVar12;
      *pfVar24 = fVar15;
      fVar15 = *(float *)(param_1 + 0x250) + fVar16;
      fVar16 = fVar16 + fVar13;
      pfVar24[1] = fVar15;
      fVar15 = *(float *)(param_1 + 0x254) + fVar17;
      fVar17 = fVar17 + fVar7;
      pfVar24[2] = fVar15;
      uStack_144 = rand_();
      uStack_144 = uStack_144 ^ 0x80000000;
      local_148 = 0x43300000;
      pfVar24[3] = fVar6 * (float)((double)CONCAT44(0x43300000,uStack_144) - 4503601774854144.0) *
                           3.0517578e-05 + fVar5;
      if (pfVar24[3] < 0.0) {
        pfVar24[3] = 0.5;
      }
      if (pfVar24[4] != 0.0) {
        if (fVar18 != 0.0) {
          dVar28 = (double)FUN_802629f0((double)(fVar10 * 0.5 - pfVar24[1]),0x4000000000000000);
          dVar29 = (double)FUN_802629f0((double)(fVar9 * 0.5 - *pfVar24),0x4000000000000000);
          dVar30 = (double)FUN_802629f0((double)(fVar11 * 0.5 - pfVar24[2]),0x4000000000000000);
          dVar28 = (double)sqrt_((double)(fVar3 * fVar3 * 0.25 -
                                                ((float)dVar30 + (float)dVar29 + (float)dVar28)));
          DAT_802e0ef0 = (float)dVar28;
          if (iVar25 != 0) {
            uStack_144 = rand_();
            uStack_144 = uStack_144 ^ 0x80000000;
            local_148 = 0x43300000;
            iVar1 = (int)((fVar8 * (float)((double)CONCAT44(0x43300000,uStack_144) -
                                          4503601774854144.0) * 3.0517578e-05 * 3.0 - fVar8) *
                         182.04445);
            local_150 = (double)(longlong)iVar1;
            local_1d4 = local_1d4 + iVar1;
          }
          matrix_unit(auStack_1b8);
          FUN_802922b0(auStack_1b8,local_1dc,local_1d8,local_1d4);
          matrix_transform_point(auStack_1b8,&DAT_802e0ef0,&local_1e8);
          local_1e8 = local_1e8 * fVar18;
          local_1e4 = local_1e4 * fVar18;
          local_1e0 = local_1e0 * fVar18;
          *pfVar24 = *pfVar24 + local_1e8;
          pfVar24[1] = pfVar24[1] + local_1e4;
          pfVar24[2] = pfVar24[2] + local_1e0;
        }
        if (fVar4 != 0.0) {
          uStack_144 = rand_();
          uStack_144 = uStack_144 ^ 0x80000000;
          local_148 = 0x43300000;
          dVar28 = (double)CONCAT44(0x43300000,uStack_144);
          matrix_unit(auStack_1b8);
          local_1bc = (float)(dVar27 / (double)(float)dVar26) * 0.5 *
                      fVar4 * (float)(dVar28 - 4503601774854144.0) * 3.0517578e-05 * 0.01;
          uVar22 = rand_();
          local_150 = (double)CONCAT44(0x43300000,uVar22 ^ 0x80000000);
          iVar1 = (int)((float)(local_150 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445)
          ;
          local_158 = (double)(longlong)iVar1;
          uVar22 = rand_();
          local_160 = (double)CONCAT44(0x43300000,uVar22 ^ 0x80000000);
          iVar2 = (int)((float)(local_160 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445)
          ;
          local_168 = (double)(longlong)iVar2;
          FUN_80292080(auStack_1b8,iVar1,iVar2,0);
          matrix_transform_point(auStack_1b8,&local_1c4,&local_1e8);
          *pfVar24 = *pfVar24 + local_1e8;
          pfVar24[1] = pfVar24[1] + local_1e4;
          pfVar24[2] = pfVar24[2] + local_1e0;
        }
      }
      pfVar24 = (float *)pfVar24[4];
      iVar21 = iVar21 + 1;
    }
  }
  return;
}

/* 800b77e4 FUN_800b77e4 - 284 bytes, called from 1 place: FUN_800b7900
 *   Uses: memFreeField.
 */
void FUN_800b77e4(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  bVar2 = false;
  iVar5 = *(int *)(param_1 + 0x25c);
  while( true ) {
    if (iVar5 == 0) break;
    bVar1 = iVar5 != 0;
    iVar5 = *(int *)(iVar5 + 0x10);
    if (bVar1) {
      memFreeField();
    }
  }
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined2 *)(param_1 + 0x22c) = 0;
  iVar5 = FUN_801e1a2c(1,0x18);
  *(undefined4 *)(iVar5 + 0x10) = 0;
  iVar4 = 2;
  *(int *)(param_1 + 0x25c) = iVar5;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0xb0) + 1;
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  *(short *)(param_1 + 0x22c) = (short)iVar3;
  *(float *)(param_1 + 600) =
       1.0 / (float)((double)CONCAT44(0x43300000,*(ushort *)(param_1 + 0x22c) - 1 ^ 0x80000000) -
                    4503601774854144.0);
  while (!bVar2) {
    if ((int)(uint)*(ushort *)(param_1 + 0x22c) < iVar4) {
      bVar2 = true;
    }
    else {
      iVar3 = FUN_801e1a2c(1,0x18);
      *(int *)(iVar3 + 0x10) = iVar5;
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 0x25c) = iVar3;
      iVar5 = iVar3;
    }
  }
  return;
}

/* 800b7900 FUN_800b7900 - 1832 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: rand_, memFreeField, matrix_unit, matrix_transform_point.
 */
void FUN_800b7900(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 auStack_80 [64];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  iVar10 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar4 = *(byte *)(param_1 + 0x19);
  if (bVar4 == 4) {
    if (**(uint **)(*(int *)(iVar10 + 0x1c8) + 0x10) < 0x33) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (3 < bVar4) {
    if (bVar4 != 0xff) {
      return;
    }
LAB_800b7f74:
    iVar9 = *(int *)(iVar10 + 0x25c);
    while (iVar9 != 0) {
      bVar1 = iVar9 != 0;
      iVar9 = *(int *)(iVar9 + 0x10);
      if (bVar1) {
        memFreeField();
      }
    }
    *(undefined4 *)(iVar10 + 0x25c) = 0;
    *(undefined2 *)(iVar10 + 0x22c) = 0;
    piVar8 = *(int **)(iVar10 + 0x100);
    if ((piVar8 != (int *)0x0) && (*(int *)(*piVar8 + 8) != 0)) {
      FUN_802275a4(piVar8,0);
    }
    FUN_8015ebf4(iVar10);
    *(undefined4 *)(iVar10 + 0x264) = 0;
    *(undefined4 *)(iVar10 + 0x260) = 0;
    *(undefined4 *)(iVar10 + 0x25c) = 0;
    FUN_80100b74(param_1);
    return;
  }
  if (bVar4 != 1) {
    if (bVar4 != 0) {
      if (2 < bVar4) goto LAB_800b7f74;
      goto LAB_800b7bcc;
    }
    *(undefined1 *)(param_1 + 0x1b) = 0xfa;
    *(undefined1 *)(iVar10 + 0x26c) = 1;
    if (**(uint **)(*(int *)(iVar10 + 0x1c8) + 0x10) < 0x33) {
      *(undefined1 *)(param_1 + 0x19) = 4;
      return;
    }
    *(undefined1 *)(iVar10 + 0x1fa) = 0;
    *(undefined1 *)(iVar10 + 0x1fb) = 0;
    *(undefined2 *)(iVar10 + 0x22e) = 0;
    *(undefined2 *)(iVar10 + 0x22c) = 0;
    iVar9 = *(int *)(*(int *)(iVar10 + 0x1c8) + 0x10);
    uVar6 = rand_();
    local_40 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
    local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xa8));
    local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xa4));
    iVar9 = (int)((float)(local_38 - 4503599627370496.0) *
                  (float)(local_40 - 4503601774854144.0) * 3.0517578e-05 +
                 (float)(local_30 - 4503599627370496.0));
    local_28 = (double)(longlong)iVar9;
    *(short *)(iVar10 + 0x230) = (short)iVar9;
    *(short *)(iVar10 + 0x1fc) =
         (short)*(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0xb4);
    if (*(short *)(iVar10 + 0x1fc) == 0) {
      *(undefined2 *)(iVar10 + 0x1fc) = 0xffff;
    }
    uVar7 = FUN_800a1b50(iVar10);
    *(undefined4 *)(iVar10 + 0x100) = uVar7;
    if (*(int *)(iVar10 + 0x100) != 0) {
      FUN_80227810();
    }
    FUN_8015ed90(param_1);
    iVar9 = *(int *)(iVar10 + 0x1d8);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 0x1a0) = 0;
      *(code **)(iVar9 + 0x260) = FUN_800abeb0;
      *(code **)(iVar9 + 0x31c) = FUN_800abe9c;
    }
    FUN_800adf98(iVar10);
    piVar8 = *(int **)(*(int *)(iVar10 + 0x1c8) + 0x10);
    if (*piVar8 < 4) {
      iVar9 = 0;
    }
    else {
      iVar9 = piVar8[4];
    }
    if (iVar9 < 1) {
      fVar3 = -100.0;
    }
    else {
      local_28 = (double)CONCAT44(0x43300000,-iVar9 ^ 0x80000000);
      fVar3 = (float)(local_28 - 4503601774854144.0);
    }
    *(float *)(param_1 + 0x20) = fVar3;
    if (*(int *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0x48) == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
  }
  if (*(char *)(iVar10 + 0x1fb) != '\0') {
    iVar9 = *(int *)(iVar10 + 0x25c);
    while (iVar9 != 0) {
      bVar1 = iVar9 != 0;
      iVar9 = *(int *)(iVar9 + 0x10);
      if (bVar1) {
        memFreeField();
      }
    }
    *(undefined4 *)(iVar10 + 0x25c) = 0;
    *(undefined2 *)(iVar10 + 0x22c) = 0;
    *(undefined1 *)(iVar10 + 0x1fb) = 0;
  }
  iVar9 = FUN_8015e600(iVar10);
  if (iVar9 == 0) {
    return;
  }
  iVar9 = FUN_8015f218(iVar10);
  if (iVar9 != 1) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
  *(undefined1 *)(param_1 + 0x19) = 2;
LAB_800b7bcc:
  FUN_800aded0(iVar10,*(undefined4 *)(iVar10 + 0x1d8));
  iVar9 = FUN_8015e600(iVar10);
  if ((iVar9 == 0) || (iVar9 = FUN_8015f218(iVar10), iVar9 != 2)) {
    FUN_800a0e1c(iVar10);
    if (*(char *)(iVar10 + 0x1fa) != '\0') {
      *(undefined1 *)(iVar10 + 0x1fa) = 0;
      *(undefined1 *)(iVar10 + 0x1fb) = 0;
      *(undefined2 *)(iVar10 + 0x22e) = 0;
      *(undefined2 *)(iVar10 + 0x22c) = 0;
      iVar9 = *(int *)(*(int *)(iVar10 + 0x1c8) + 0x10);
      uVar6 = rand_();
      local_28 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
      local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xa8));
      local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xa4));
      iVar9 = (int)((float)(local_30 - 4503599627370496.0) *
                    (float)(local_28 - 4503601774854144.0) * 3.0517578e-05 +
                   (float)(local_38 - 4503599627370496.0));
      local_40 = (double)(longlong)iVar9;
      *(short *)(iVar10 + 0x230) = (short)iVar9;
      *(short *)(iVar10 + 0x1fc) =
           (short)*(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0xb4);
      if (*(short *)(iVar10 + 0x1fc) == 0) {
        *(undefined2 *)(iVar10 + 0x1fc) = 0xffff;
      }
      FUN_800b77e4(iVar10);
      *(undefined1 *)(iVar10 + 0x1fa) = 0;
    }
    fVar3 = *(float *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0x94);
    if (fVar3 == 0.0) {
      matrix_unit(auStack_80);
      local_88 = 0;
      local_8c = 0;
      local_84 = fVar3;
      uVar6 = rand_();
      local_28 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
      iVar9 = (int)((float)(local_28 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445);
      local_30 = (double)(longlong)iVar9;
      uVar6 = rand_();
      local_38 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
      iVar2 = (int)((float)(local_38 - 4503601774854144.0) * 3.0517578e-05 * 360.0 * 182.04445);
      local_40 = (double)(longlong)iVar2;
      FUN_80292080(auStack_80,iVar9,iVar2,0);
      matrix_transform_point(auStack_80,&local_8c,&local_98);
      *(float *)(iVar10 + 0x24c) = *(float *)(iVar10 + 0x24c) + local_98;
      *(float *)(iVar10 + 0x250) = *(float *)(iVar10 + 0x250) + local_94;
      *(float *)(iVar10 + 0x254) = *(float *)(iVar10 + 0x254) + local_90;
    }
    if (*(short *)(iVar10 + 0x22e) == 0) {
      if (*(int *)(iVar10 + 0x1d8) == 0) {
        iVar9 = 1;
      }
      else {
        iVar9 = *(int *)(*(int *)(iVar10 + 0x1d8) + 0x1a0);
      }
      if ((iVar9 == 0) && (*(int *)(iVar10 + 0x184) == 0)) {
        FUN_800b6f00(iVar10);
        FUN_800b676c(iVar10);
      }
    }
    else {
      *(short *)(iVar10 + 0x22e) = *(short *)(iVar10 + 0x22e) + -1;
    }
    if ((*(int *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0xac) != 0) &&
       (*(short *)(iVar10 + 0x230) = *(short *)(iVar10 + 0x230) + -1,
       *(short *)(iVar10 + 0x230) == 0)) {
      uVar6 = rand_();
      local_28 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
      local_30 = (double)CONCAT44(0x43300000,
                                  *(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x1c8) + 0x10) + 0xac))
      ;
      iVar9 = (int)((float)(local_30 - 4503599627370496.0) *
                   (float)(local_28 - 4503601774854144.0) * 3.0517578e-05);
      local_38 = (double)(longlong)iVar9;
      *(short *)(iVar10 + 0x22e) = (short)iVar9;
      if (*(short *)(iVar10 + 0x22e) == 0) {
        *(undefined2 *)(iVar10 + 0x22e) = 1;
      }
      iVar9 = *(int *)(*(int *)(iVar10 + 0x1c8) + 0x10);
      uVar6 = rand_();
      local_28 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
      local_30 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xa8));
      local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xa4));
      *(short *)(iVar10 + 0x230) =
           (short)(int)((float)(local_30 - 4503599627370496.0) *
                        (float)(local_28 - 4503601774854144.0) * 3.0517578e-05 +
                       (float)(local_38 - 4503599627370496.0));
    }
    sVar5 = *(short *)(iVar10 + 0x1fc);
    if (sVar5 < 1) {
      if (sVar5 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
    }
    else {
      *(short *)(iVar10 + 0x1fc) = sVar5 + -1;
    }
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  return;
}

/* 800b8028 FUN_800b8028 - 1108 bytes, called from 1 place: FUN_800b88f8
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_800b8028(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte local_118 [4];
  undefined1 auStack_114 [8];
  undefined1 auStack_10c [8];
  undefined1 auStack_104 [8];
  undefined1 auStack_fc [8];
  undefined1 auStack_f4 [36];
  undefined4 local_d0;
  undefined1 auStack_cc [8];
  undefined2 local_c4;
  short local_c2;
  short local_c0;
  undefined2 local_be;
  undefined2 local_bc;
  undefined2 local_ba;
  uint local_b8;
  undefined4 local_b4;
  byte local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  byte local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint uStack_6c;
  longlong local_68;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;

  local_118[0] = 0;
  for (iVar5 = *(int *)(param_1 + 0x25c); (iVar5 != 0 && (*(int *)(iVar5 + 0x58) != 0));
      iVar5 = *(int *)(iVar5 + 0x58)) {
    local_a0 = *(undefined4 *)(iVar5 + 0xc);
    local_9c = *(undefined4 *)(iVar5 + 0x10);
    local_98 = *(undefined4 *)(iVar5 + 0x14);
    iVar3 = *(int *)(iVar5 + 0x58);
    local_94 = *(undefined4 *)(iVar3 + 0xc);
    local_90 = *(undefined4 *)(iVar3 + 0x10);
    local_8c = *(undefined4 *)(iVar3 + 0x14);
    local_88 = *(undefined4 *)(iVar3 + 0x18);
    local_84 = *(undefined4 *)(iVar3 + 0x1c);
    local_80 = *(undefined4 *)(iVar3 + 0x20);
    local_7c = *(undefined4 *)(iVar5 + 0x18);
    local_78 = *(undefined4 *)(iVar5 + 0x1c);
    local_74 = *(undefined4 *)(iVar5 + 0x20);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x58) == 1) {
      FUN_80291e54(0,&local_a0,auStack_114);
      FUN_80291e54(0,&local_94,auStack_10c);
      FUN_80291e54(0,&local_88,auStack_104);
      FUN_80291e54(0,&local_7c,auStack_fc);
    }
    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c) == 1) &&
       (*(int *)(param_1 + 0x100) != 0)) {
      uVar4 = FUN_800a1ae8(param_1,0x26);
      uVar2 = FUN_800a1abc(param_1,0x26);
      local_c4 = FUN_800a10c4(uVar2,*(undefined4 *)(iVar5 + 0x4c),uVar4);
      local_a4 = *(undefined4 *)(param_1 + 0x100);
    }
    else {
      local_a4 = 0;
    }
    local_b0 = *(byte *)(iVar5 + 0x40);
    local_ac = *(byte *)(*(int *)(iVar5 + 0x58) + 0x40);
    local_a8 = *(undefined2 *)(param_1 + 0x208);
    local_a6 = *(undefined2 *)(param_1 + 0x20a);
    local_ba = 0;
    local_c2 = *(short *)(iVar5 + 0x50);
    local_c0 = *(short *)(*(int *)(iVar5 + 0x58) + 0x50);
    local_be = 0;
    local_bc = 0xff;
    if (local_c0 < local_c2) {
      local_c0 = 0xff;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    local_af = (undefined1)*(uint *)(iVar3 + 0x5c);
    local_ae = (undefined1)*(uint *)(iVar3 + 0x60);
    local_ad = (undefined1)*(uint *)(iVar3 + 100);
    if ((((*(uint *)(iVar3 + 0x5c) & 0xff) == 0) && ((*(uint *)(iVar3 + 0x60) & 0xff) == 0)) &&
       ((*(uint *)(iVar3 + 100) & 0xff) == 0)) {
      local_b4 = 0;
    }
    else {
      local_b4 = 1;
    }
    local_ab = local_af;
    local_aa = local_ae;
    local_a9 = local_ad;
    FUN_801cad14(auStack_f4);
    FUN_8009e910(auStack_f4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x50),
                 local_118);
    local_70 = 0x43300000;
    local_60 = 0x43300000;
    uStack_6c = (uint)local_b0 * (uint)local_118[0] ^ 0x80000000;
    uStack_5c = (uint)local_ac * (uint)local_118[0] ^ 0x80000000;
    iVar3 = (int)((float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) * 0.003921569
                 );
    local_68 = (longlong)iVar3;
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) * 0.003921569
                 );
    local_58 = (longlong)iVar1;
    local_b0 = (byte)iVar3;
    local_ac = (byte)iVar1;
    local_b8 = (uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x50) == 3);
    local_d0 = *(undefined4 *)(param_1 + 0x2c);
    draw_state_push(auStack_f4);
    FUN_80296e4c(0);
    FUN_80296ed4(0x2000);
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    if (*(int *)(iVar3 + 0x58) == 1) {
      if ((*(uint *)(iVar3 + 0x18) & 0x80000) == 0) {
        FUN_800a1eb0(0xbfffd70a40000000,auStack_cc,auStack_114,*(undefined2 *)(param_1 + 0x176),0);
      }
      else {
        *(short *)(param_1 + 0x176) = (short)*(uint *)(iVar3 + 0x18);
        FUN_800a1eb0(0xbfffd70a40000000,auStack_cc,auStack_114,*(undefined2 *)(param_1 + 0x176),1);
      }
    }
    else if ((*(uint *)(iVar3 + 0x18) & 0x80000) == 0) {
      FUN_800a2264(auStack_cc,&local_a0,*(undefined2 *)(param_1 + 0x176),0);
    }
    else {
      *(short *)(param_1 + 0x176) = (short)*(uint *)(iVar3 + 0x18);
      FUN_800a2264(auStack_cc,&local_a0,*(undefined2 *)(param_1 + 0x176),1);
    }
    draw_state_pop(0);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  uVar4 = *(undefined4 *)(iVar5 + 0x98);
  *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + (short)*(undefined4 *)(iVar5 + 0x94);
  *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + (short)uVar4;
  if (*(short *)(param_1 + 0x208) < -0xff) {
    *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + 0x1fe;
  }
  if (0xff < *(short *)(param_1 + 0x208)) {
    *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + -0x1fe;
  }
  if (*(short *)(param_1 + 0x20a) < -0xff) {
    *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + 0x1fe;
  }
  if (0xff < *(short *)(param_1 + 0x20a)) {
    *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + -0x1fe;
  }
  return;
}

/* 800b847c FUN_800b847c - 1148 bytes, called from 1 place: FUN_800b88f8
 *   Uses: matrix_unit, matrix_transform_point, memFreeField.
 */
void FUN_800b847c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 auStack_68 [64];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;

  puVar9 = *(undefined4 **)(param_1 + 0x25c);
  puVar3 = (undefined4 *)FUN_801e1a2c(1,0x5c);
  uVar2 = *(undefined4 *)(param_1 + 0x250);
  *puVar3 = *(undefined4 *)(param_1 + 0x24c);
  puVar3[1] = uVar2;
  puVar3[2] = *(undefined4 *)(param_1 + 0x254);
  puVar3[3] = *puVar3;
  puVar3[4] = puVar3[1];
  puVar3[5] = puVar3[2];
  puVar3[6] = *puVar3;
  puVar3[7] = puVar3[1];
  puVar3[8] = puVar3[2];
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  local_8c = *(undefined4 *)(iVar6 + 0x68);
  local_88 = *(undefined4 *)(iVar6 + 0x6c);
  local_84 = *(undefined4 *)(iVar6 + 0x70);
  local_98 = *(undefined4 *)(iVar6 + 0x74);
  local_94 = *(undefined4 *)(iVar6 + 0x78);
  local_90 = *(undefined4 *)(iVar6 + 0x7c);
  matrix_unit(auStack_68);
  FUN_80292080(auStack_68,*(undefined4 *)(param_1 + 0x20c),*(undefined4 *)(param_1 + 0x210),
               *(undefined4 *)(param_1 + 0x214));
  matrix_transform_point(auStack_68,&local_8c,&local_74);
  matrix_transform_point(auStack_68,&local_98,&local_80);
  puVar3[3] = (float)puVar3[3] + local_74;
  puVar3[4] = (float)puVar3[4] + local_70;
  puVar3[5] = (float)puVar3[5] + local_6c;
  puVar3[6] = (float)puVar3[6] + local_80;
  puVar3[7] = (float)puVar3[7] + local_7c;
  puVar3[8] = (float)puVar3[8] + local_78;
  uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x80);
  if (uVar4 < 2) {
    *(undefined1 *)(puVar3 + 0x10) = 0xff;
  }
  else {
    local_28 = (double)CONCAT44(0x43300000,uVar4);
    iVar6 = (int)((255.0 / (float)(local_28 - 4503599627370496.0)) * 1.0);
    local_20 = (double)(longlong)iVar6;
    *(char *)(puVar3 + 0x10) = (char)iVar6;
  }
  puVar3[0x13] = 0;
  uVar2 = FUN_800a1ae8(param_1,0x26);
  uVar5 = FUN_800a1abc(param_1,0x26);
  iVar6 = FUN_800a10a8(uVar5,0,uVar2);
  puVar3[0x12] = iVar6 + -1;
  uVar4 = 2;
  *(undefined2 *)((int)puVar3 + 0x52) = 0;
  *(undefined2 *)(puVar3 + 0x14) = 0;
  puVar3[0x16] = puVar9;
  *(undefined4 **)(param_1 + 0x25c) = puVar3;
  do {
    while( true ) {
      if (puVar9 == (undefined4 *)0x0) {
        return;
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
      if (uVar4 <= *(uint *)(iVar6 + 0x84)) break;
      puVar3[0x16] = 0;
      while (puVar9 != (undefined4 *)0x0) {
        bVar1 = puVar9 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar9[0x16];
        puVar3 = puVar9;
        puVar9 = puVar10;
        if (bVar1) {
          memFreeField();
          puVar3 = (undefined4 *)0x0;
        }
      }
    }
    uVar7 = *(uint *)(iVar6 + 0x80);
    if (uVar4 < uVar7) {
      local_20 = (double)CONCAT44(0x43300000,uVar7);
      local_28 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
      iVar6 = (int)((255.0 / (float)(local_20 - 4503599627370496.0)) *
                   (float)(local_28 - 4503601774854144.0));
      local_18 = (double)(longlong)iVar6;
      *(char *)(puVar9 + 0x10) = (char)iVar6;
    }
    else {
      *(undefined1 *)(puVar9 + 0x10) = 0xff;
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    iVar8 = *(int *)(iVar6 + 0x88);
    uVar7 = *(int *)(iVar6 + 0x84) - iVar8;
    if (uVar7 <= uVar4) {
      local_18 = (double)CONCAT44(0x43300000,iVar8);
      local_20 = (double)CONCAT44(0x43300000,iVar8 - (uVar4 - uVar7));
      iVar6 = (int)((255.0 / (float)(local_18 - 4503599627370496.0)) *
                   (float)(local_20 - 4503599627370496.0));
      local_28 = (double)(longlong)iVar6;
      *(char *)(puVar9 + 0x10) = (char)iVar6;
    }
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x8c);
    iVar6 = 1;
    if (iVar8 != 0) {
      iVar6 = iVar8;
    }
    *(short *)(puVar9 + 0x14) =
         (short)((int)(((uVar4 - 1) - ((int)(uVar4 - 1) / iVar6) * iVar6) * 0xff) / iVar6);
    if (puVar9[0x12] == 0) {
      iVar6 = FUN_800a1ae8(param_1,0x26);
      if (iVar6 <= (int)puVar9[0x13]) goto LAB_800b886c;
      puVar9[0x13] = puVar9[0x13] + 1;
      iVar6 = FUN_800a1ae8(param_1,0x26);
      if ((puVar9[0x13] == iVar6) &&
         (*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x54) == 1)) {
        puVar9[0x13] = 0;
      }
      iVar6 = FUN_800a1ae8(param_1,0x26);
      if ((int)puVar9[0x13] < iVar6) {
        uVar2 = FUN_800a1ae8(param_1,0x26);
        uVar5 = FUN_800a1abc(param_1,0x26);
        iVar6 = FUN_800a10a8(uVar5,puVar9[0x13],uVar2);
        puVar9[0x12] = iVar6 + -1;
      }
    }
    else {
LAB_800b886c:
      iVar6 = FUN_800a1ae8(param_1,0x26);
      if (puVar9[0x13] != iVar6) {
        puVar9[0x12] = puVar9[0x12] + -1;
      }
    }
    iVar6 = FUN_800a1ae8(param_1,0x26);
    if ((puVar9[0x13] == iVar6) && (0 < (int)puVar9[0x13])) {
      iVar6 = FUN_800a1ae8(param_1,0x26);
      puVar9[0x13] = iVar6 + -1;
    }
    uVar4 = uVar4 + 1;
    puVar3 = puVar9;
    puVar9 = (undefined4 *)puVar9[0x16];
  } while( true );
}

/* 800b88f8 FUN_800b88f8 - 960 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField, matrix_transform_point.
 */
void FUN_800b88f8(int param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_28 [8];
  float local_20;

  iVar7 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 0x27) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (3 < bVar2) {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800b8c08:
    FUN_8015ebf4(iVar7);
    iVar6 = *(int *)(iVar7 + 0x25c);
    if (iVar6 != 0) {
      while (iVar6 != 0) {
        bVar1 = iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 0x58);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(iVar7 + 0x25c) = 0;
    }
    piVar5 = *(int **)(iVar7 + 0x100);
    if ((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 8) != 0)) {
      FUN_802275a4(piVar5,0);
    }
    *(undefined4 *)(iVar7 + 0x264) = 0;
    *(undefined4 *)(iVar7 + 0x260) = 0;
    *(undefined4 *)(iVar7 + 0x25c) = 0;
    FUN_80100b74(param_1);
    return;
  }
  if (bVar2 != 1) {
    if (bVar2 != 0) {
      if (2 < bVar2) goto LAB_800b8c08;
      goto LAB_800b8ae0;
    }
    *(undefined1 *)(param_1 + 0x1b) = 0xfa;
    *(undefined1 *)(iVar7 + 0x26c) = 1;
    if (**(uint **)(*(int *)(iVar7 + 0x1c8) + 0x10) < 0x27) {
      *(undefined1 *)(param_1 + 0x19) = 4;
      return;
    }
    FUN_8015ed90(param_1);
    iVar6 = *(int *)(iVar7 + 0x1d8);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x1a0) = 0;
      *(code **)(iVar6 + 0x260) = FUN_800abeb0;
      *(code **)(iVar6 + 0x31c) = FUN_800abe9c;
    }
    uVar4 = FUN_800a1b50(iVar7);
    *(undefined4 *)(iVar7 + 0x100) = uVar4;
    if (*(int *)(iVar7 + 0x100) != 0) {
      FUN_80227810();
    }
    FUN_800adf98(iVar7);
    uVar4 = FUN_800a1b50(iVar7);
    *(undefined4 *)(iVar7 + 0x100) = uVar4;
    *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 0x1000;
    if (*(int *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0x48) == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
  }
  if (*(char *)(iVar7 + 0x1fb) == '\x01') {
    iVar6 = *(int *)(iVar7 + 0x25c);
    if (iVar6 != 0) {
      while (iVar6 != 0) {
        bVar1 = iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 0x58);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(iVar7 + 0x25c) = 0;
    }
    *(undefined1 *)(iVar7 + 0x1fb) = 0;
  }
  iVar6 = FUN_8015e600(iVar7);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = FUN_8015f218(iVar7);
  if (iVar6 != 1) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
  *(undefined1 *)(param_1 + 0x19) = 2;
LAB_800b8ae0:
  FUN_800aded0(iVar7,*(undefined4 *)(iVar7 + 0x1d8));
  FUN_8015e600(iVar7);
  FUN_800a0e1c(iVar7);
  if (*(char *)(iVar7 + 0x1fa) == '\x01') {
    *(undefined1 *)(iVar7 + 0x1fa) = 0;
    *(undefined1 *)(iVar7 + 0x1fb) = 0;
    *(short *)(iVar7 + 0x1fc) =
         (short)*(undefined4 *)(*(int *)(*(int *)(iVar7 + 0x1c8) + 0x10) + 0x90);
    if (*(short *)(iVar7 + 0x1fc) == 0) {
      *(undefined2 *)(iVar7 + 0x1fc) = 0xffff;
    }
    *(undefined2 *)(iVar7 + 0x208) = 0;
    *(undefined2 *)(iVar7 + 0x20a) = 0;
    iVar6 = *(int *)(iVar7 + 0x25c);
    if (iVar6 != 0) {
      while (iVar6 != 0) {
        bVar1 = iVar6 != 0;
        iVar6 = *(int *)(iVar6 + 0x58);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(iVar7 + 0x25c) = 0;
    }
  }
  else {
    FUN_800b847c(iVar7);
    matrix_transform_point(0,iVar7 + 0x24c,auStack_28);
    *(float *)(param_1 + 0x20) = local_20 + -200.0;
    if (*(int *)(iVar7 + 0x1d8) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = *(int *)(*(int *)(iVar7 + 0x1d8) + 0x1a0);
    }
    if ((iVar6 == 0) && (*(int *)(iVar7 + 0x184) == 0)) {
      FUN_800b8028(iVar7);
    }
    sVar3 = *(short *)(iVar7 + 0x1fc);
    if (sVar3 < 1) {
      if (sVar3 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
    }
    else {
      *(short *)(iVar7 + 0x1fc) = sVar3 + -1;
    }
  }
  return;
}

/* 800b8cb8 FUN_800b8cb8 - 2592 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memcpy_, rand_, matrix_push, matrix_transform_point, matrix_pop, sin_angle, cos_angle, memFreeField.
 */
void FUN_800b8cb8(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  int unaff_r24;
  float *pfVar9;
  uint *unaff_r27;
  int unaff_r28;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined1 auStack_d4 [8];
  float local_cc;
  undefined1 auStack_c8 [8];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 auStack_b0 [64];
  undefined4 local_70;
  uint uStack_6c;
  undefined8 local_68;

  iVar10 = *(int *)(param_1 + 0x24);
  bVar2 = false;
  pfVar9 = *(float **)(iVar10 + 0x260);
  iVar12 = *(int *)(*(int *)(iVar10 + 0x1c8) + 0x10);
  iVar11 = *(int *)(param_1 + 8);
  if ((*(byte *)(param_1 + 0x18) & 0x20) == 0) {
    if ((*(byte *)(iVar11 + 0x18) & 0x40) == 0) {
      unaff_r28 = *(int *)(iVar11 + 0x24);
      unaff_r27 = *(uint **)(unaff_r28 + 0x260);
    }
    else if (*(char *)(param_1 + 0x19) == '\x03') {
      *(undefined1 *)(param_1 + 0x19) = 5;
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 5) {
LAB_800b9630:
    FUN_8009e630(param_1);
    bVar2 = true;
  }
  else {
    if (bVar1 < 5) {
      if (bVar1 == 2) {
        FUN_8009e804(*(undefined4 *)(unaff_r28 + 0x264),*(undefined2 *)(iVar10 + 0x238));
LAB_800b9608:
        if (pfVar9 != (float *)0x0) {
          memFreeField(pfVar9);
        }
        *(undefined4 *)(iVar10 + 0x264) = 0;
        *(undefined4 *)(iVar10 + 0x260) = 0;
        *(undefined4 *)(iVar10 + 0x25c) = 0;
        *(undefined1 *)(param_1 + 0x19) = 5;
        goto LAB_800b9630;
      }
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          *(undefined1 *)(param_1 + 0x1b) = 0xfb;
          *(undefined4 *)(iVar10 + 0x100) = *(undefined4 *)(unaff_r28 + 0x100);
          *(undefined2 *)(iVar10 + 0x176) = *(undefined2 *)(unaff_r28 + 0x176);
          *(uint *)(iVar10 + 0x18) = *(uint *)(iVar10 + 0x18) | 0x1000;
          *(undefined1 *)(param_1 + 0x19) = 6;
LAB_800b8dd4:
          memcpy_(pfVar9 + 0xe,unaff_r27 + 0x30,0x40);
          fVar4 = *(float *)(iVar10 + 0x3c);
          *pfVar9 = *(float *)(iVar10 + 0x38);
          pfVar9[1] = fVar4;
          pfVar9[2] = *(float *)(iVar10 + 0x40);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x250);
          *(undefined4 *)(iVar10 + 0x24c) = *(undefined4 *)(unaff_r28 + 0x24c);
          *(undefined4 *)(iVar10 + 0x250) = uVar3;
          *(undefined4 *)(iVar10 + 0x254) = *(undefined4 *)(unaff_r28 + 0x254);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x210);
          *(undefined4 *)(iVar10 + 0x20c) = *(undefined4 *)(unaff_r28 + 0x20c);
          *(undefined4 *)(iVar10 + 0x210) = uVar3;
          *(undefined4 *)(iVar10 + 0x214) = *(undefined4 *)(unaff_r28 + 0x214);
          if (*(short *)((int)unaff_r27 + 0x1a) == 3) {
            fVar4 = *(float *)(unaff_r28 + 0x48);
            pfVar9[6] = *(float *)(unaff_r28 + 0x44);
            pfVar9[7] = fVar4;
            pfVar9[8] = *(float *)(unaff_r28 + 0x4c);
          }
          uVar3 = *(undefined4 *)(unaff_r28 + 0x54);
          *(undefined4 *)(iVar10 + 0x50) = *(undefined4 *)(unaff_r28 + 0x50);
          *(undefined4 *)(iVar10 + 0x54) = uVar3;
          *(undefined4 *)(iVar10 + 0x58) = *(undefined4 *)(unaff_r28 + 0x58);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x20);
          *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(unaff_r28 + 0x1c);
          *(undefined4 *)(iVar10 + 0x20) = uVar3;
          uVar3 = *(undefined4 *)(unaff_r28 + 0x28);
          *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(unaff_r28 + 0x24);
          *(undefined4 *)(iVar10 + 0x28) = uVar3;
          pfVar9[0x1f] = ((float)unaff_r27[9] - 1.0) * pfVar9[0x1e];
          fVar4 = *(float *)(iVar12 + 0xc0);
          if (0.001 <= fVar4) {
            uStack_6c = rand_();
            uStack_6c = uStack_6c ^ 0x80000000;
            local_70 = 0x43300000;
            fVar4 = (fVar4 - 1.0) *
                    (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) *
                    3.0517578e-05 + 1.0;
            *(float *)(iVar10 + 0x50) = *(float *)(iVar10 + 0x50) * fVar4;
            *(float *)(iVar10 + 0x54) = *(float *)(iVar10 + 0x54) * fVar4;
            *(float *)(iVar10 + 0x58) = *(float *)(iVar10 + 0x58) * fVar4;
            pfVar9[0x1e] = pfVar9[0x1e] * fVar4;
          }
          if (*(short *)(unaff_r27 + 5) < 1) {
            *(undefined4 *)(iVar10 + 0x1c) = 0;
          }
          else {
            *(undefined4 *)(iVar10 + 0x1c) = 0xbf800000;
          }
          *(short *)(iVar10 + 0x1fc) = (short)*(undefined4 *)(iVar12 + 0xa4);
          if (*(int *)(iVar12 + 200) == 0) {
            iVar5 = (int)(*(float *)(iVar12 + 0xcc) * 182.04445);
            *(int *)(iVar10 + 0x4c) = iVar5;
          }
          else {
            uStack_6c = rand_();
            uStack_6c = uStack_6c ^ 0x80000000;
            local_70 = 0x43300000;
            iVar5 = (int)((float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) *
                          3.0517578e-05 * 65536.0);
            *(int *)(iVar10 + 0x4c) = iVar5;
          }
          local_68 = (double)(longlong)iVar5;
          if (*(int *)(unaff_r28 + 0xe8) != 0) {
            *(int *)(iVar10 + 0xe8) = *(int *)(unaff_r28 + 0xe8);
            *(undefined4 *)(iVar10 + 0x18c) = 0;
            *(undefined4 *)(iVar10 + 400) = *(undefined4 *)(unaff_r28 + 400);
            *(undefined4 *)(iVar10 + 0x19c) = 1;
          }
          if (*(int *)(unaff_r28 + 0xec) != 0) {
            *(int *)(iVar10 + 0xec) = *(int *)(unaff_r28 + 0xec);
          }
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        if (*(int *)(iVar12 + 0x44) < 0) {
          memcpy_(pfVar9 + 0xe,unaff_r27 + 0x30,0x40);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x250);
          *(undefined4 *)(iVar10 + 0x24c) = *(undefined4 *)(unaff_r28 + 0x24c);
          *(undefined4 *)(iVar10 + 0x250) = uVar3;
          *(undefined4 *)(iVar10 + 0x254) = *(undefined4 *)(unaff_r28 + 0x254);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x210);
          *(undefined4 *)(iVar10 + 0x20c) = *(undefined4 *)(unaff_r28 + 0x20c);
          *(undefined4 *)(iVar10 + 0x210) = uVar3;
          *(undefined4 *)(iVar10 + 0x214) = *(undefined4 *)(unaff_r28 + 0x214);
          if (*(short *)((int)unaff_r27 + 0x1a) == 3) {
            fVar4 = *(float *)(unaff_r28 + 0x48);
            pfVar9[6] = *(float *)(unaff_r28 + 0x44);
            pfVar9[7] = fVar4;
            pfVar9[8] = *(float *)(unaff_r28 + 0x4c);
          }
        }
        uVar6 = (uint)*(short *)(pfVar9 + 0xc);
        if ((int)uVar6 < (int)*(short *)(unaff_r27 + 5)) {
          local_68 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
          *(float *)(iVar10 + 0x1c) =
               (float)unaff_r27[7] * (float)(local_68 - 4503601774854144.0) + -1.0;
        }
        else if (uVar6 == (int)*(short *)(unaff_r27 + 5)) {
          *(undefined4 *)(iVar10 + 0x1c) = 0;
        }
        else {
          uVar8 = (uint)*(short *)((int)unaff_r27 + 0x16);
          if ((int)(uVar8 - (int)*(short *)(unaff_r27 + 6)) < (int)uVar6) {
            local_68 = (double)CONCAT44(0x43300000,uVar8 - uVar6 ^ 0x80000000);
            *(float *)(iVar10 + 0x1c) =
                 (float)unaff_r27[8] * (float)(local_68 - 4503601774854144.0) + -1.0;
          }
          else if (uVar6 == uVar8) {
            *(undefined4 *)(iVar10 + 0x1c) = 0xbf800000;
          }
        }
        if (*(int *)(unaff_r28 + 0x1d8) == 0) {
          iVar5 = 1;
        }
        else {
          iVar5 = *(int *)(*(int *)(unaff_r28 + 0x1d8) + 0x1a0);
        }
        if (iVar5 == 0) {
          if (*(int *)(iVar10 + 0x184) == 0) {
            local_bc = *pfVar9;
            local_b8 = pfVar9[1];
            local_b4 = pfVar9[2];
            if (*(int *)(iVar12 + 0x70) != 0) {
              local_bc = local_bc * *(float *)(iVar12 + 0x74);
              local_b4 = local_b4 * *(float *)(iVar12 + 0x78);
            }
            matrix_push();
            FUN_80286ee8();
            FUN_8028b498();
            FUN_80292478(0,pfVar9 + 0xe);
            FUN_8029261c(0);
            matrix_transform_point(0,&local_bc,iVar10 + 0x38);
            matrix_pop();
            *(float *)(iVar10 + 0x38) = *(float *)(iVar10 + 0x38) + *(float *)(iVar10 + 0x24c);
            *(float *)(iVar10 + 0x3c) = *(float *)(iVar10 + 0x3c) + *(float *)(iVar10 + 0x250);
            *(float *)(iVar10 + 0x40) = *(float *)(iVar10 + 0x40) + *(float *)(iVar10 + 0x254);
          }
          if (*(short *)(iVar10 + 0x1fc) == 0) {
            FUN_80291c44(auStack_b0);
            FUN_80291be4(auStack_b0,iVar10 + 0x38,auStack_c8);
            FUN_80291c64(auStack_b0,auStack_d4);
            fVar4 = DAT_803118c4 * pfVar9[0x1e] * (1.0 / (local_c0 + local_cc)) * 0.2;
            FUN_80291e54(0,iVar10 + 0x38,&local_e8);
            if ((((local_e8 < fVar4 + 640.0) && (-fVar4 < local_e8)) && (local_e4 < fVar4 + 480.0))
               && ((-fVar4 < local_e4 && (0.0 <= local_c0 + local_cc)))) {
              FUN_800bdf14(iVar10,unaff_r28);
            }
          }
        }
        local_e0 = 0.0;
        local_dc = 0.0;
        local_d8 = 0.0;
        pfVar9[1] = pfVar9[9] * (float)unaff_r27[0xc] + pfVar9[1];
        if (0.001 <= ABS(pfVar9[9] * (float)unaff_r27[0xd])) {
          if ((*(int *)(iVar12 + 100) == 0) || (*(int *)(iVar12 + 100) == 4)) {
            unaff_r24 = FUN_800be54c(pfVar9,&local_e0,0);
          }
          else {
            local_dc = pfVar9[1];
            unaff_r24 = FUN_800be54c(pfVar9,&local_e0,1);
          }
        }
        pfVar9[9] = pfVar9[9] + pfVar9[10];
        fVar4 = pfVar9[0xb];
        if (((fVar4 != 0.0) || (unaff_r27[3] != 0)) && (unaff_r24 != 0)) {
          dVar16 = (double)(*pfVar9 - local_e0);
          dVar15 = (double)(pfVar9[2] - local_d8);
          if ((dVar16 != 0.0) || (dVar15 != 0.0)) {
            dVar13 = (double)sin_angle(fVar4);
            dVar14 = (double)cos_angle(fVar4);
            *pfVar9 = (float)(dVar16 * dVar14 - (double)(float)(dVar15 * dVar13));
            pfVar9[2] = (float)(dVar16 * dVar13 + (double)(float)(dVar15 * dVar14));
            *pfVar9 = *pfVar9 + local_e0;
            pfVar9[2] = pfVar9[2] + local_d8;
          }
          pfVar9[4] = (float)((int)pfVar9[4] - (int)pfVar9[0xb]);
          pfVar9[0xb] = (float)((int)pfVar9[0xb] + unaff_r27[3]);
        }
        *(float *)(iVar10 + 0x50) = *(float *)(iVar10 + 0x50) + *(float *)(unaff_r28 + 0x5c);
        *(float *)(iVar10 + 0x54) = *(float *)(iVar10 + 0x54) + *(float *)(unaff_r28 + 0x60);
        *(float *)(iVar10 + 0x58) = *(float *)(iVar10 + 0x58) + *(float *)(unaff_r28 + 100);
        pfVar9[0x1e] = pfVar9[0x1e] + pfVar9[0x1f];
        if (*(float *)(iVar10 + 0x50) < 0.0) {
          *(undefined4 *)(iVar10 + 0x50) = 0;
        }
        if (*(float *)(iVar10 + 0x54) < 0.0) {
          *(undefined4 *)(iVar10 + 0x54) = 0;
        }
        if (*(float *)(iVar10 + 0x58) < 0.0) {
          *(undefined4 *)(iVar10 + 0x58) = 0;
        }
        if (((*(float *)(iVar10 + 0x50) == 0.0) && (*(float *)(iVar10 + 0x54) == 0.0)) &&
           (*(float *)(iVar10 + 0x58) == 0.0)) {
          *(undefined1 *)(param_1 + 0x19) = 4;
        }
        else {
          if (((*unaff_r27 & 4) != 0) && (*(short *)(iVar10 + 0x1fc) == 0)) {
            if ((*(short *)((int)pfVar9 + 0x32) == 0) && ((int)pfVar9[0xd] < (int)unaff_r27[10])) {
              pfVar9[0xd] = (float)((int)pfVar9[0xd] + 1);
              if ((pfVar9[0xd] == (float)unaff_r27[10]) && ((*unaff_r27 & 1) != 0)) {
                pfVar9[0xd] = 0.0;
              }
              if ((int)pfVar9[0xd] < (int)unaff_r27[10]) {
                sVar7 = FUN_800a10a8(unaff_r27[0xb]);
                *(short *)((int)pfVar9 + 0x32) = sVar7 + -1;
              }
            }
            else if (pfVar9[0xd] != (float)unaff_r27[10]) {
              *(short *)((int)pfVar9 + 0x32) = *(short *)((int)pfVar9 + 0x32) + -1;
            }
            if ((pfVar9[0xd] == (float)unaff_r27[10]) && (0 < (int)pfVar9[0xd])) {
              pfVar9[0xd] = (float)(unaff_r27[10] + -1);
            }
          }
          if (*(short *)(pfVar9 + 0xc) == *(short *)((int)unaff_r27 + 0x16)) {
            if (*(char *)(iVar11 + 0x19) == '\x01') {
              *(undefined1 *)(param_1 + 0x19) = 2;
            }
            else {
              *(undefined1 *)(param_1 + 0x19) = 4;
            }
          }
          else if (*(short *)(iVar10 + 0x1fc) == 0) {
            *(short *)(pfVar9 + 0xc) = *(short *)(pfVar9 + 0xc) + 1;
          }
          else {
            *(short *)(iVar10 + 0x1fc) = *(short *)(iVar10 + 0x1fc) + -1;
          }
        }
        goto LAB_800b9660;
      }
      if (3 < bVar1) {
        if (pfVar9 != (float *)0x0) {
          memFreeField(pfVar9);
        }
        *(undefined4 *)(iVar10 + 0x264) = 0;
        *(undefined4 *)(iVar10 + 0x260) = 0;
        *(undefined4 *)(iVar10 + 0x25c) = 0;
        *(undefined1 *)(param_1 + 0x19) = 3;
        goto LAB_800b9660;
      }
    }
    else {
      if (bVar1 == 0xfe) goto LAB_800b9660;
      if (0xfd < bVar1) goto LAB_800b9608;
      if (bVar1 < 7) goto LAB_800b8dd4;
    }
    if (*(char *)(iVar11 + 0x19) == '\x01') {
      FUN_8009e804(*(undefined4 *)(unaff_r28 + 0x264),*(undefined2 *)(iVar10 + 0x238));
      *(undefined1 *)(param_1 + 0x19) = 5;
    }
  }
LAB_800b9660:
  if ((unaff_r27 != (uint *)0x0) && (!bVar2)) {
    *(short *)(unaff_r28 + 0x1fe) = *(short *)(unaff_r28 + 0x1fe) + 1;
  }
  if (((unaff_r27 != (uint *)0x0) &&
      ((int)*(short *)(unaff_r28 + 0x1fe) == *(int *)(*(int *)(unaff_r28 + 0x264) + 4))) &&
     ((*unaff_r27 & 2) != 0)) {
    draw_state_pop(0);
  }
  return;
}

/* 800b96d8 FUN_800b96d8 - 2048 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: draw_state_push, rand_, memFreeField.
 */
void FUN_800b96d8(int param_1)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar9;
  uint uVar7;
  int *piVar8;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int unaff_r28;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;

  iVar15 = *(int *)(param_1 + 0x24);
  iVar18 = *(int *)(*(int *)(iVar15 + 0x1c8) + 0x10);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (0x36 < **(uint **)(*(int *)(iVar15 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800b9eb4;
  }
  if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          puVar14 = *(undefined4 **)(iVar15 + 0x25c);
          puVar13 = *(uint **)(iVar15 + 0x260);
          if (*(char *)(iVar15 + 0x1fa) != '\0') {
            local_68 = (double)CONCAT44(0x43300000,*(uint *)(iVar18 + 0x44) ^ 0x80000000);
            if ((int)ABS((float)(local_68 - 4503601774854144.0)) == 1) {
              FUN_8009dca8(iVar15,iVar18 + 0x24);
            }
            else if ((int)ABS((float)(local_68 - 4503601774854144.0)) == 0) {
              *(undefined4 *)(*(int *)(iVar15 + 0x1d8) + 0x178) = 0;
            }
            FUN_8009e63c(*(undefined4 *)(iVar15 + 0x264),*(undefined2 *)(iVar15 + 0x236));
            FUN_800bf800(iVar15);
            *(undefined1 *)(iVar15 + 0x1fa) = 0;
            puVar14 = *(undefined4 **)(iVar15 + 0x25c);
          }
          FUN_8015e600(iVar15);
          FUN_800a0ba0(iVar15,puVar13 + 0x30);
          *(float *)(iVar15 + 0x5c) =
               *(float *)(iVar15 + 0x50) * (float)puVar13[9] - *(float *)(iVar15 + 0x50);
          *(float *)(iVar15 + 0x60) =
               *(float *)(iVar15 + 0x54) * (float)puVar13[9] - *(float *)(iVar15 + 0x54);
          *(float *)(iVar15 + 100) =
               *(float *)(iVar15 + 0x58) * (float)puVar13[9] - *(float *)(iVar15 + 0x58);
          sVar3 = *(short *)(iVar15 + 0x1fc);
          if (sVar3 < 1) {
            if (sVar3 == 0) {
              *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
              *(undefined1 *)(param_1 + 0x19) = 1;
              if ((*puVar13 & 2) != 0) {
                *(undefined2 *)(iVar15 + 0x1fe) = 0;
                FUN_80299040(*(undefined4 *)(iVar15 + 0x100));
                draw_state_push(puVar13 + 0x18);
              }
              goto LAB_800b9eb4;
            }
          }
          else {
            *(short *)(iVar15 + 0x1fc) = sVar3 + -1;
          }
          puVar16 = puVar14;
          for (iVar10 = 0; iVar10 < (int)(uint)*(ushort *)(iVar15 + 0x22c); iVar10 = iVar10 + 1) {
            if (puVar16[4] == 0) {
              iVar6 = FUN_8009e530(*(undefined4 *)(iVar15 + 0x264),*(undefined2 *)(iVar15 + 0x236));
              if (iVar6 == 0) {
                iVar6 = FUN_8009d760(param_1,FUN_800b8cb8,*(undefined2 *)(iVar15 + 0x178),
                                     *(undefined4 *)(iVar15 + 0x1c8));
                uVar9 = FUN_8009e840(*(undefined4 *)(iVar15 + 0x264),iVar6,
                                     *(undefined2 *)(iVar15 + 0x236));
                *(undefined2 *)(*(int *)(iVar6 + 0x24) + 0x238) = uVar9;
              }
              else {
                *(undefined1 *)(iVar6 + 0x19) = 6;
              }
              uVar5 = FUN_801e1a2c(1,0x80);
              puVar11 = puVar13 + 0x21;
              *(undefined4 *)(*(int *)(iVar6 + 0x24) + 0x260) = uVar5;
              iVar17 = *(int *)(*(int *)(iVar6 + 0x24) + 0x260);
              puVar12 = (uint *)(iVar17 + -4);
              iVar19 = 0x10;
              do {
                puVar1 = puVar11 + 1;
                puVar11 = puVar11 + 2;
                uVar4 = *puVar11;
                puVar12[1] = *puVar1;
                puVar12 = puVar12 + 2;
                *puVar12 = uVar4;
                iVar19 = iVar19 + -1;
              } while (iVar19 != 0);
              uVar4 = rand_();
              local_60 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
              *(float *)(iVar17 + 0x24) =
                   (float)puVar13[1] * (float)(local_60 - 4503601774854144.0) * 3.0517578e-05 +
                   *(float *)(iVar17 + 0x24);
              uVar4 = rand_();
              local_68 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
              *(float *)(iVar17 + 0x28) =
                   (float)puVar13[2] * (float)(local_68 - 4503601774854144.0) * 3.0517578e-05 +
                   *(float *)(iVar17 + 0x28);
              dVar20 = (double)*(float *)(iVar18 + 0x68);
              iVar17 = *(int *)(*(int *)(iVar6 + 0x24) + 0x260);
              if (*(int *)(iVar18 + 0x80) == 0) {
                *(int *)(iVar17 + 0x10) = -0x4000 - puVar16[3];
              }
              else if (dVar20 != 0.0) {
                uVar4 = rand_();
                local_60 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
                local_58 = (double)CONCAT44(0x43300000,(int)(float)puVar14[5] ^ 0x80000000);
                FUN_800a1210(dVar20,puVar16,&DAT_802b127c,
                             (int)((float)(local_58 - 4503601774854144.0) *
                                  (float)(local_60 - 4503601774854144.0) * 3.0517578e-05));
                *(int *)(iVar17 + 0x10) = (int)((-(float)puVar14[5] - 90.0) * 182.04445);
              }
              iVar17 = *(int *)(iVar6 + 0x24);
              uVar5 = puVar16[1];
              *(undefined4 *)(iVar17 + 0x38) = *puVar16;
              *(undefined4 *)(iVar17 + 0x3c) = uVar5;
              *(undefined4 *)(iVar17 + 0x40) = puVar16[2];
              if (dVar20 != 0.0) {
                uVar4 = rand_();
                local_48 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
                FUN_800be54c((double)(*(float *)(iVar15 + 600) *
                                     (float)(local_48 - 4503601774854144.0) * 3.0517578e-05),
                             *(int *)(iVar6 + 0x24) + 0x38,&DAT_802b127c,1);
              }
              uVar4 = *(int *)(iVar18 + 0xb4) - *(int *)(iVar18 + 0xb8);
              if ((int)uVar4 < 0) {
                uVar4 = 0;
              }
              uVar7 = rand_();
              local_48 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
              local_50 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
              puVar16[4] = *(int *)(iVar18 + 0xb8) +
                           (int)((float)(local_50 - 4503601774854144.0) *
                                (float)(local_48 - 4503601774854144.0) * 3.0517578e-05);
              if (puVar16[4] == 0) {
                puVar16[4] = 1;
              }
            }
            else {
              puVar16[4] = puVar16[4] + -1;
            }
            puVar16 = puVar16 + 6;
          }
          if ((*puVar13 & 2) != 0) {
            *(undefined2 *)(iVar15 + 0x1fe) = 0;
            FUN_80299040(*(undefined4 *)(iVar15 + 0x100));
            draw_state_push(puVar13 + 0x18);
          }
          goto LAB_800b9eb4;
        }
        goto LAB_800b9e0c;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar15 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar15 + 0x1c8) + 0x10) < 0x37) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800b9eb4;
      }
      FUN_8015ed90(param_1);
      iVar10 = *(int *)(iVar15 + 0x1d8);
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x1a0) = 0;
        *(code **)(iVar10 + 0x260) = FUN_800abeb0;
        *(code **)(iVar10 + 0x31c) = FUN_800abe9c;
      }
      FUN_800adf98(iVar15);
      FUN_8009d6c0(0x3ff0000000000000,iVar15,0);
      FUN_8009d67c(iVar15,1);
      uVar5 = FUN_800a1b50(iVar15);
      *(undefined4 *)(iVar15 + 0x100) = uVar5;
      if (*(int *)(iVar15 + 0x100) != 0) {
        FUN_80227810();
      }
      uVar5 = FUN_801e1a2c(1,0x108);
      FUN_800bf194(iVar15,uVar5);
      *(undefined4 *)(iVar15 + 0x260) = uVar5;
      if (*(int *)(iVar18 + 0x48) == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
        *(undefined1 *)(param_1 + 0x19) = 2;
      }
    }
    puVar13 = *(uint **)(iVar15 + 0x260);
    if (*(int *)(iVar15 + 0x264) == 0) {
      iVar10 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar10 = 1;
      }
      if (-1 < -iVar10) {
        unaff_r28 = FUN_8015e600(iVar15);
      }
    }
    else if (*(int *)(*(int *)(iVar15 + 0x264) + 4) == 0) {
      iVar10 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar10 = 1;
      }
      if (-1 < -iVar10) {
        unaff_r28 = FUN_8015e600(iVar15);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 2;
      unaff_r28 = FUN_8015e600(iVar15);
      FUN_800a0ba0(iVar15,puVar13 + 0x30);
      *(undefined1 *)(param_1 + 0x19) = 1;
      if ((*puVar13 & 2) != 0) {
        *(undefined2 *)(iVar15 + 0x1fe) = 0;
        FUN_80299040(*(undefined4 *)(iVar15 + 0x100));
        draw_state_push(puVar13 + 0x18);
      }
    }
    iVar10 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar10 = 1;
    }
    if ((((-1 < -iVar10) && (unaff_r28 != 0)) && (*(int *)(iVar18 + 0x48) != 0)) &&
       (iVar15 = FUN_8015f218(iVar15), iVar15 == 1)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
  }
  else {
    if (bVar2 != 0xff) goto LAB_800b9eb4;
LAB_800b9e0c:
    FUN_8015ebf4(iVar15);
    FUN_8009e71c(*(undefined4 *)(iVar15 + 0x264),*(undefined2 *)(iVar15 + 0x236));
    if (((*(int *)(iVar15 + 0x1dc) == 0) &&
        (piVar8 = *(int **)(iVar15 + 0x100), piVar8 != (int *)0x0)) && (*(int *)(*piVar8 + 8) != 0))
    {
      FUN_802275a4(piVar8,0);
    }
    iVar18 = *(int *)(iVar15 + 0x260);
    if (*(int *)(iVar15 + 0x25c) != 0) {
      memFreeField();
    }
    if (iVar18 != 0) {
      memFreeField(iVar18);
    }
    *(undefined4 *)(iVar15 + 0x264) = 0;
    *(undefined4 *)(iVar15 + 0x260) = 0;
    *(undefined4 *)(iVar15 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800b9eb4:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800b9ed8 FUN_800b9ed8 - 372 bytes, called from 1 place: FUN_800bb574 */
void FUN_800b9ed8(int param_1,uint *param_2)

{
  int iVar1;
  double dVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  if ((*param_2 & 4) == 0) {
    dVar2 = (double)FUN_8009e4f8(*(uint *)(iVar1 + 0x54) & 0xff);
    *(float *)(param_1 + 0x20) = (float)dVar2;
    dVar2 = (double)FUN_8009e4f8(*(uint *)(iVar1 + 0x58) & 0xff);
    *(float *)(param_1 + 0x24) = (float)dVar2;
    dVar2 = (double)FUN_8009e4f8(*(uint *)(iVar1 + 0x5c) & 0xff);
    *(float *)(param_1 + 0x28) = (float)dVar2;
    if (((*(float *)(param_1 + 0x20) == -1.0) && (*(float *)(param_1 + 0x24) == -1.0)) &&
       (*(float *)(param_1 + 0x28) == -1.0)) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(int *)(iVar1 + 100) == 0) {
      *(undefined2 *)(param_1 + 0x176) = 3;
    }
    else {
      *(undefined2 *)(param_1 + 0x176) = 0;
    }
  }
  else {
    *(undefined1 *)((int)param_2 + 0xf9) = 0;
    FUN_8009e910(param_2 + 0x24,*(undefined4 *)(iVar1 + 0x50),(int)param_2 + 0xf9);
    if (*(int *)(iVar1 + 0xa0) == 3) {
      param_2[0x1f] = 1;
    }
    else {
      param_2[0x1f] = 0;
    }
    *(char *)((int)param_2 + 0x85) = (char)*(undefined4 *)(iVar1 + 0x54);
    *(char *)((int)param_2 + 0x86) = (char)*(undefined4 *)(iVar1 + 0x58);
    *(char *)((int)param_2 + 0x87) = (char)*(undefined4 *)(iVar1 + 0x5c);
    if (((*(char *)((int)param_2 + 0x85) == '\0') && (*(char *)((int)param_2 + 0x86) == '\0')) &&
       (*(char *)((int)param_2 + 0x87) == '\0')) {
      param_2[0x20] = 0;
    }
    else {
      param_2[0x20] = 1;
    }
    param_2[0x23] = *(uint *)(param_1 + 0x100);
    *(short *)((int)param_2 + 0x7a) = (short)*(undefined4 *)(iVar1 + 0x140);
  }
  return;
}

/* 800ba04c FUN_800ba04c - 468 bytes, called from 1 place: FUN_800bba70 */
void FUN_800ba04c(int param_1,uint *param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;

  if ((int)*(short *)((int)param_2 + 0xfa) <= (int)param_2[3]) {
    if (*(short *)(param_1 + 0x1fc) == 0) {
      if ((*param_2 & 0x400) == 0) {
        *param_2 = *param_2 | 1;
      }
      else {
        param_2[3] = 0;
        param_2[5] = 0;
        param_2[4] = 0;
        *(undefined1 *)(param_1 + 0x21d) = 0;
        *param_2 = *param_2 & 0xffffff7f;
        *param_2 = *param_2 & 0xffffdfff;
        *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x58);
      }
      goto LAB_800ba0d8;
    }
  }
  param_2[3] = param_2[3] + 1;
LAB_800ba0d8:
  if (((((*param_2 & 1) == 0) && ((*param_2 & 0x200) == 0)) && (*(int *)(param_1 + 0xe8) != 0)) &&
     (cVar1 = *(char *)(param_1 + 0x21d), cVar1 != '\x03')) {
    if (cVar1 == '\x01') {
      *(undefined4 *)(param_1 + 0x18c) = 0;
    }
    else if (cVar1 == '\x02') {
      *(float *)(param_1 + 0x18c) =
           (float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4)) -
                  4503599627370496.0) - 1.0;
    }
    fVar2 = *(float *)(param_1 + 400);
    if (fVar2 <= 0.0) {
      fVar3 = *(float *)(param_1 + 0x18c);
      if (ABS(fVar2) <= fVar3) {
        if (fVar3 + fVar2 < 0.0) {
          *(undefined1 *)(param_1 + 0x21d) = 1;
        }
      }
      else if (fVar3 == 0.0) {
        *(undefined4 *)(param_1 + 400) = 0;
        *(undefined1 *)(param_1 + 0x21d) = 3;
      }
      else {
        *(undefined1 *)(param_1 + 0x21d) = 1;
      }
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xe8) + 4);
      if (*(float *)(param_1 + 0x18c) <
          (float)((double)CONCAT44(0x43300000,uVar4) - 4503599627370496.0) - 1.001) {
        if ((float)((double)CONCAT44(0x43300000,uVar4) - 4503599627370496.0) - 1.0 <
            *(float *)(param_1 + 0x18c) + fVar2) {
          *(undefined1 *)(param_1 + 0x21d) = 2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 400) = 0;
        *(undefined1 *)(param_1 + 0x21d) = 3;
      }
    }
  }
  return;
}

/* 800ba220 FUN_800ba220 - 548 bytes, called from 1 place: FUN_800ba564
 *   Uses: memFreeField.
 */
void FUN_800ba220(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;

  uVar11 = *(undefined4 *)(param_1 + 0x38);
  uVar10 = *(undefined4 *)(param_1 + 0x3c);
  uVar9 = *(undefined4 *)(param_1 + 0x40);
  uVar8 = *(undefined4 *)(param_1 + 0x44);
  uVar7 = *(undefined4 *)(param_1 + 0x48);
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  uVar5 = *(undefined4 *)(param_1 + 0x50);
  uVar4 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  puVar13 = *(undefined4 **)(param_1 + 0x260);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  puVar12 = (undefined4 *)0x0;
  if (*(float *)(param_2 + 0x11c) != 0.0) {
    FUN_800d208c(*(undefined4 *)(param_2 + 0x118));
  }
  while (puVar13 != (undefined4 *)0x0) {
    *(short *)((int)puVar13 + 0x2e) = *(short *)((int)puVar13 + 0x2e) + -1;
    if (*(short *)(param_2 + 0x110) < *(short *)((int)puVar13 + 0x2e)) {
      puVar12 = puVar13;
      puVar13 = (undefined4 *)puVar13[0xd];
    }
    else {
      uVar2 = puVar13[1];
      *(undefined4 *)(param_1 + 0x38) = *puVar13;
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      *(undefined4 *)(param_1 + 0x40) = puVar13[2];
      uVar2 = puVar13[4];
      *(undefined4 *)(param_1 + 0x44) = puVar13[3];
      *(undefined4 *)(param_1 + 0x48) = uVar2;
      *(undefined4 *)(param_1 + 0x4c) = puVar13[5];
      uVar2 = puVar13[7];
      *(undefined4 *)(param_1 + 0x50) = puVar13[6];
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      *(undefined4 *)(param_1 + 0x58) = puVar13[8];
      *(undefined4 *)(param_1 + 0x18c) = puVar13[0xc];
      *(undefined4 *)(param_1 + 0x1c) = puVar13[9];
      FUN_8009d994(param_1,(int)*(short *)(puVar13 + 0xb),
                   *(undefined4 *)(*(int *)(param_1 + 0x100) + 4));
      if (*(short *)((int)puVar13 + 0x2e) < 1) {
        if (puVar13 != (undefined4 *)0x0) {
          memFreeField(puVar13);
          puVar13 = (undefined4 *)0x0;
        }
        if (puVar12 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x260) = 0;
        }
        else {
          puVar12[0xd] = 0;
        }
      }
      else {
        puVar13[9] = (float)puVar13[9] - (float)puVar13[10];
        puVar12 = puVar13;
        puVar13 = (undefined4 *)puVar13[0xd];
      }
    }
  }
  if (*(float *)(param_2 + 0x11c) != 0.0) {
    FUN_800d2048();
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar11;
  *(undefined4 *)(param_1 + 0x3c) = uVar10;
  *(undefined4 *)(param_1 + 0x40) = uVar9;
  *(undefined4 *)(param_1 + 0x44) = uVar8;
  *(undefined4 *)(param_1 + 0x48) = uVar7;
  *(undefined4 *)(param_1 + 0x4c) = uVar6;
  *(undefined4 *)(param_1 + 0x50) = uVar5;
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}

/* 800ba444 FUN_800ba444 - 288 bytes, called from 1 place: FUN_800ba820
 *   Uses: memFreeField.
 */
void FUN_800ba444(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x260);
  iVar2 = 0;
  if (*(float *)(param_2 + 0x11c) != 0.0) {
    FUN_800d208c(*(undefined4 *)(param_2 + 0x118));
  }
  while (iVar3 != 0) {
    *(short *)(iVar3 + 0x2e) = *(short *)(iVar3 + 0x2e) + -1;
    if (*(short *)(param_2 + 0x110) < *(short *)(iVar3 + 0x2e)) {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 0x34);
    }
    else {
      *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(iVar3 + 0x1c);
      uVar1 = FUN_8009e4d4((double)*(float *)(iVar3 + 0x24));
      *(undefined1 *)(param_2 + 0x84) = uVar1;
      FUN_800a2830((undefined4 *)(param_2 + 0x70),iVar3,iVar3 + 0xc);
      if (*(short *)(iVar3 + 0x2e) < 1) {
        if (iVar3 != 0) {
          memFreeField(iVar3);
          iVar3 = 0;
        }
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x260) = 0;
        }
        else {
          *(undefined4 *)(iVar2 + 0x34) = 0;
        }
      }
      else {
        *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) - *(float *)(iVar3 + 0x28);
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar3 + 0x34);
      }
    }
  }
  if (*(float *)(param_2 + 0x11c) != 0.0) {
    FUN_800d2048();
  }
  return;
}

/* 800ba564 FUN_800ba564 - 700 bytes, called from 1 place: FUN_800bba70
 *   Text it uses: "eff_putmodelEx: Can't allocate memory."
 *   Uses: matrix_push, matrix_unit, matrix_pop, debug_printf_removed.
 */
void FUN_800ba564(int param_1,uint *param_2)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  cVar1 = *(char *)(param_2 + 0x3e);
  if (cVar1 == '\x04') {
    FUN_800a1948(param_1 + 0x38,param_1 + 0x44,2);
  }
  else if (cVar1 < '\x04') {
    if (cVar1 < '\x03') {
      if ('\0' < cVar1) {
        FUN_800a1948(param_1 + 0x38,param_1 + 0x44,3);
      }
    }
    else {
      FUN_800a1948(param_1 + 0x38,param_1 + 0x44,1);
    }
  }
  else if (cVar1 < '\x06') {
    FUN_800a1948(param_1 + 0x38,param_1 + 0x44,4);
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (*(char *)(param_2 + 0x3e) == '\0') {
    FUN_80292a60(param_2 + 0xd,0);
    FUN_80292a60(param_1 + 0x44,1);
    FUN_800a13d8(0,param_1 + 0x44);
  }
  FUN_80292a60(param_1 + 0x20c,0);
  FUN_80292a60(param_1 + 0x44,1);
  FUN_800a1690(0,param_1 + 0x68);
  matrix_pop();
  uVar3 = FUN_800a10c4(param_2[2],param_2[5],param_2[1]);
  param_2[5] = uVar3;
  if ((*param_2 & 0x100) != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x18c);
    FUN_800ba220(param_1,param_2);
    *(undefined4 *)(param_1 + 0x18c) = uVar5;
    if (((*param_2 & 0x1000) != 0) || ((*param_2 & 0x2000) != 0)) {
      if (*(short *)(param_2 + 0x45) == 0) {
        puVar4 = (undefined4 *)FUN_801e1a2c(1,0x38);
        if (puVar4 == (undefined4 *)0x0) {
          debug_printf_removed("eff_putmodelEx: Can\'t allocate memory.");
        }
        uVar5 = *(undefined4 *)(param_1 + 0x3c);
        *puVar4 = *(undefined4 *)(param_1 + 0x38);
        puVar4[1] = uVar5;
        puVar4[2] = *(undefined4 *)(param_1 + 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x48);
        puVar4[3] = *(undefined4 *)(param_1 + 0x44);
        puVar4[4] = uVar5;
        puVar4[5] = *(undefined4 *)(param_1 + 0x4c);
        uVar5 = *(undefined4 *)(param_1 + 0x54);
        puVar4[6] = *(undefined4 *)(param_1 + 0x50);
        puVar4[7] = uVar5;
        puVar4[8] = *(undefined4 *)(param_1 + 0x58);
        fVar2 = (float)param_2[0x48] * (*(float *)(param_1 + 0x1c) + 1.0);
        puVar4[9] = fVar2 - 1.0;
        puVar4[10] = fVar2 / (float)((double)CONCAT44(0x43300000,
                                                      (int)*(short *)(param_2 + 0x44) ^ 0x80000000)
                                    - 4503601774854144.0);
        *(short *)(puVar4 + 0xb) = (short)param_2[5];
        *(short *)((int)puVar4 + 0x2e) =
             *(short *)(param_2 + 0x44) + *(short *)((int)param_2 + 0x112);
        puVar4[0xc] = *(undefined4 *)(param_1 + 0x18c);
        puVar4[0xd] = *(undefined4 *)(param_1 + 0x260);
        *(undefined4 **)(param_1 + 0x260) = puVar4;
        *(undefined2 *)(param_2 + 0x45) = *(undefined2 *)((int)param_2 + 0x116);
      }
      else {
        *(short *)(param_2 + 0x45) = *(short *)(param_2 + 0x45) + -1;
      }
    }
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x100) + 4);
  }
  if ((int)param_2[4] < 0) {
    FUN_8009d994(param_1,0,uVar5);
  }
  else {
    FUN_8009d994(param_1,param_2[5],uVar5);
  }
  return;
}

/* 800ba820 FUN_800ba820 - 1128 bytes, called from 1 place: FUN_800bba70
 *   Text it uses: "eff_putmodelEx: Can't allocate memory."
 *   Uses: matrix_push, matrix_unit, matrix_pop, draw_state_push, debug_printf_removed, draw_state_pop.
 */
void FUN_800ba820(int param_1,uint *param_2)

{
  char cVar1;
  float fVar2;
  undefined2 uVar5;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar6;
  undefined8 local_20;

  pfVar6 = (float *)(param_2 + 0x1c);
  *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + *(short *)(param_1 + 0x204);
  *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + *(short *)(param_1 + 0x206);
  if (*(short *)(param_1 + 0x208) < -0xff) {
    *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + 0x1ff;
  }
  if (0xff < *(short *)(param_1 + 0x208)) {
    *(short *)(param_1 + 0x208) = *(short *)(param_1 + 0x208) + -0x1ff;
  }
  if (*(short *)(param_1 + 0x20a) < -0xff) {
    *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + 0x1ff;
  }
  if (0xff < *(short *)(param_1 + 0x20a)) {
    *(short *)(param_1 + 0x20a) = *(short *)(param_1 + 0x20a) + -0x1ff;
  }
  *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x208);
  *(undefined2 *)((int)param_2 + 0x8a) = *(undefined2 *)(param_1 + 0x20a);
  cVar1 = *(char *)(param_2 + 0x3e);
  if (cVar1 == '\x04') {
    FUN_800a1948(param_1 + 0x38,param_1 + 0x44,2);
  }
  else if (cVar1 < '\x04') {
    if (cVar1 < '\x03') {
      if ('\0' < cVar1) {
        FUN_800a1948(param_1 + 0x38,param_1 + 0x44,3);
      }
    }
    else {
      FUN_800a1948(param_1 + 0x38,param_1 + 0x44,1);
    }
  }
  else if (cVar1 < '\x06') {
    FUN_800a1948(param_1 + 0x38,param_1 + 0x44,4);
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  if (*(char *)(param_2 + 0x3e) == '\0') {
    FUN_80292a60(param_2 + 0xd,0);
    FUN_80292a60(param_1 + 0x44,1);
    FUN_800a13d8(0,param_1 + 0x44);
  }
  FUN_80292a60(param_1 + 0x20c,0);
  FUN_80292a60(param_1 + 0x44,1);
  FUN_800a1690(0,param_1 + 0x68);
  matrix_pop();
  *pfVar6 = *(float *)(param_1 + 0x50);
  param_2[0x1d] = *(uint *)(param_1 + 0x54);
  if (*(float *)(param_1 + 0x5c) != 0.0) {
    *pfVar6 = *pfVar6 * *(float *)(param_1 + 0x5c);
  }
  if (*(float *)(param_1 + 0x60) != 0.0) {
    param_2[0x1d] = (uint)((float)param_2[0x1d] * *(float *)(param_1 + 0x60));
  }
  if ((int)param_2[4] < 0) {
    *(undefined2 *)(param_2 + 0x1e) = 0;
  }
  else {
    uVar5 = FUN_800a10c4(param_2[2],param_2[5],param_2[1]);
    *(undefined2 *)(param_2 + 0x1e) = uVar5;
  }
  *(char *)(param_2 + 0x21) =
       (char)(int)((*(float *)(param_1 + 0x1c) + 1.0) *
                  (float)((double)CONCAT44(0x43300000,(uint)*(byte *)((int)param_2 + 0xf9)) -
                         4503599627370496.0));
  draw_state_push(param_2 + 0x24);
  FUN_80296e4c(0);
  FUN_800a2830(pfVar6,param_1 + 0x38,param_1 + 0x44);
  if ((*param_2 & 0x100) != 0) {
    FUN_800ba444(param_1,param_2);
    if (((*param_2 & 0x1000) != 0) || ((*param_2 & 0x2000) != 0)) {
      if (*(short *)(param_2 + 0x45) == 0) {
        puVar3 = (undefined4 *)FUN_801e1a2c(1,0x38);
        if (puVar3 == (undefined4 *)0x0) {
          debug_printf_removed("eff_putmodelEx: Can\'t allocate memory.");
        }
        uVar4 = *(undefined4 *)(param_1 + 0x3c);
        *puVar3 = *(undefined4 *)(param_1 + 0x38);
        puVar3[1] = uVar4;
        puVar3[2] = *(undefined4 *)(param_1 + 0x40);
        uVar4 = *(undefined4 *)(param_1 + 0x48);
        puVar3[3] = *(undefined4 *)(param_1 + 0x44);
        puVar3[4] = uVar4;
        puVar3[5] = *(undefined4 *)(param_1 + 0x4c);
        uVar4 = *(undefined4 *)(param_1 + 0x54);
        puVar3[6] = *(undefined4 *)(param_1 + 0x50);
        puVar3[7] = uVar4;
        puVar3[8] = *(undefined4 *)(param_1 + 0x58);
        fVar2 = (float)param_2[0x48] * (*(float *)(param_1 + 0x1c) + 1.0);
        puVar3[9] = fVar2 - 1.0;
        local_20 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x44) ^ 0x80000000);
        puVar3[10] = fVar2 / (float)(local_20 - 4503601774854144.0);
        *(short *)(puVar3 + 0xb) = (short)param_2[5];
        *(short *)((int)puVar3 + 0x2e) =
             *(short *)(param_2 + 0x44) + *(short *)((int)param_2 + 0x112);
        puVar3[0xc] = *(undefined4 *)(param_1 + 0x18c);
        puVar3[0xd] = *(undefined4 *)(param_1 + 0x260);
        *(undefined4 **)(param_1 + 0x260) = puVar3;
        *(undefined2 *)(param_2 + 0x45) = *(undefined2 *)((int)param_2 + 0x116);
      }
      else {
        *(short *)(param_2 + 0x45) = *(short *)(param_2 + 0x45) + -1;
      }
    }
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(float *)(param_1 + 0x18c) = *(float *)(param_1 + 0x18c) + *(float *)(param_1 + 400);
    if (0.0 <= *(float *)(param_1 + 400)) {
      local_20 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4));
      if ((float)(local_20 - 4503599627370496.0) - 1.0 < *(float *)(param_1 + 0x18c)) {
        *(undefined4 *)(param_1 + 0x198) = 1;
        *(undefined4 *)(param_1 + 0x18c) = 0;
      }
    }
    else if (*(float *)(param_1 + 0x18c) < 0.0) {
      *(undefined4 *)(param_1 + 0x198) = 1;
      local_20 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4));
      *(float *)(param_1 + 0x18c) = (float)(local_20 - 4503599627370496.0) - 1.0;
    }
  }
  draw_state_pop(0);
  return;
}

/* 800bac88 FUN_800bac88 - 1876 bytes, called from 1 place: FUN_800bba70
 *   Uses: matrix_push, matrix_unit, matrix_transform_point, matrix_pop.
 */
void FUN_800bac88(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  if (((*param_2 & 1) == 0) || ((*param_2 & 2) != 0)) {
    FUN_800a0e1c(param_1);
    uVar1 = *(uint *)(param_1 + 0x250);
    param_2[10] = *(uint *)(param_1 + 0x24c);
    param_2[0xb] = uVar1;
    param_2[0xc] = *(uint *)(param_1 + 0x254);
    uVar1 = *(uint *)(param_1 + 0x210);
    param_2[0xd] = *(uint *)(param_1 + 0x20c);
    param_2[0xe] = uVar1;
    param_2[0xf] = *(uint *)(param_1 + 0x214);
  }
  param_2[0x10] = param_2[10];
  param_2[0x11] = param_2[0xb];
  param_2[0x12] = param_2[0xc];
  local_58 = DAT_803119e0;
  local_54 = DAT_803119e4;
  local_50 = DAT_803119e8;
  if ((double)(float)param_2[6] != 0.0) {
    FUN_800a10e8(-(double)(float)param_2[6],param_2 + 0x10,&local_58);
  }
  if ((*param_2 & 4) != 0) {
    if (*(int *)(param_1 + 0xe8) != 0) {
      local_64 = 0.0;
      local_60 = 0.0;
      local_5c = 0.0;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_7c = 0x3f800000;
      local_78 = 0x3f800000;
      local_74 = 0x3f800000;
      FUN_801e78c8((double)*(float *)(param_1 + 0x18c),*(int *)(param_1 + 0xe8),&local_64,&local_70,
                   &local_7c);
      local_40 = local_64;
      local_3c = local_60;
      local_38 = local_5c;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
    }
  }
  if ((*param_2 & 8) != 0) {
    uVar1 = param_2[3];
    uVar4 = (uint)*(ushort *)(param_2 + 0x31);
    if ((int)uVar4 <= (int)uVar1) {
      uVar2 = (uint)*(ushort *)((int)param_2 + 0xc6);
      if (((int)uVar1 < (int)uVar2) || (uVar2 == 0)) {
        local_30 = 0x43300000;
        uStack_2c = (uVar1 - uVar4) + 1 ^ 0x80000000;
        local_28 = 0x43300000;
        local_40 = (float)param_2[0x2e] *
                   (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + local_40;
        local_20 = 0x43300000;
        local_3c = (float)param_2[0x2f] *
                   (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + local_3c;
        local_38 = (float)param_2[0x30] *
                   (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + local_38;
        uStack_24 = uStack_2c;
        uStack_1c = uStack_2c;
      }
      else if (((int)uVar2 <= (int)uVar1) && (uVar2 != 0)) {
        local_20 = 0x43300000;
        uStack_2c = (uVar2 - uVar4) + 1 ^ 0x80000000;
        local_28 = 0x43300000;
        local_40 = (float)param_2[0x2e] *
                   (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + local_40;
        local_30 = 0x43300000;
        local_3c = (float)param_2[0x2f] *
                   (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + local_3c;
        local_38 = (float)param_2[0x30] *
                   (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) + local_38;
        uStack_24 = uStack_2c;
        uStack_1c = uStack_2c;
      }
    }
  }
  if ((*param_2 & 0x20) != 0) {
    if ((int)*(short *)(param_2 + 0x39) <= (int)param_2[3]) {
      if ((int)param_2[3] < (int)*(short *)(param_2 + 0x39) + (int)*(short *)((int)param_2 + 0xe6))
      {
        *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) + (float)param_2[0x36];
        *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) + (float)param_2[0x37];
        *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x124) + (float)param_2[0x38];
      }
    }
  }
  if ((*param_2 & 0x40) != 0) {
    if ((int)*(short *)(param_2 + 0x3d) <= (int)param_2[3]) {
      if ((int)param_2[3] < (int)*(short *)(param_2 + 0x3d) + (int)*(short *)((int)param_2 + 0xf6))
      {
        *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) + (float)param_2[0x3a];
        *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) + (float)param_2[0x3b];
        *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x124) + (float)param_2[0x3c];
      }
    }
  }
  if (((*param_2 & 0x20) != 0) || ((*param_2 & 0x40) != 0)) {
    if (*(float *)(param_1 + 0x11c) < 0.0) {
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
    if (*(float *)(param_1 + 0x120) < 0.0) {
      *(undefined4 *)(param_1 + 0x120) = 0;
    }
    if (*(float *)(param_1 + 0x124) < 0.0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
    }
  }
  if ((*param_2 & 0x80) == 0) {
    uVar1 = param_2[3];
    iVar3 = (int)*(short *)(param_2 + 0x3f);
    if ((int)uVar1 < iVar3) {
      *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
    }
    else if ((int)uVar1 < iVar3 + *(short *)(param_2 + 0x40)) {
      local_20 = 0x43300000;
      uStack_1c = (uVar1 - iVar3) + 1 ^ 0x80000000;
      *(float *)(param_1 + 0x1c) =
           (float)param_2[0x41] *
           (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0) + -1.0;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *param_2 = *param_2 | 0x80;
    }
  }
  else {
    iVar3 = (int)*(short *)((int)param_2 + 0xfe);
    if ((1 < iVar3) && (iVar3 < (int)param_2[3])) {
      uStack_1c = param_2[3] - iVar3 ^ 0x80000000;
      local_20 = 0x43300000;
      *(float *)(param_1 + 0x1c) =
           (float)param_2[0x42] *
           (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
    }
  }
  if (*(float *)(param_1 + 0x1c) < -1.0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    if (-1 < (int)param_2[4]) {
      if ((param_2[4] == 0) && ((int)param_2[5] < (int)param_2[1])) {
        param_2[5] = param_2[5] + 1;
        if ((param_2[5] == param_2[1]) && ((*param_2 & 2) != 0)) {
          param_2[5] = 0;
        }
        if ((int)param_2[5] < (int)param_2[1]) {
          iVar3 = FUN_800a10a8(param_2[2]);
          param_2[4] = iVar3 - 1;
        }
      }
      else if (param_2[5] != param_2[1]) {
        param_2[4] = param_2[4] - 1;
      }
      if ((param_2[5] == param_2[1]) && (0 < (int)param_2[5])) {
        param_2[5] = param_2[1] - 1;
      }
    }
  }
  if ((*param_2 & 0x10) != 0) {
    if ((int)*(short *)(param_2 + 0x35) <= (int)param_2[3]) {
      if (((int)param_2[3] < (int)*(short *)((int)param_2 + 0xd6)) ||
         (*(short *)((int)param_2 + 0xd6) == 0)) {
        param_2[0x1b] = param_2[0x1b] + param_2[0x34];
        if (*(char *)(param_2 + 0x3e) == '\0') {
          param_2[0x19] = param_2[0x19] + param_2[0x32];
          param_2[0x1a] = param_2[0x1a] + param_2[0x33];
        }
      }
    }
  }
  iVar3 = -1;
  if ((*param_2 & 4) != 0) goto LAB_800bb2c8;
  if (*(short *)(param_1 + 0x204) == 0) {
LAB_800bb284:
    if (*(short *)(param_1 + 0x204) == 0) {
      if (*(short *)(param_1 + 0x206) != 0) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    if (*(short *)(param_1 + 0x206) == 0) goto LAB_800bb284;
    iVar3 = 2;
  }
  if (iVar3 != -1) {
    FUN_801e7df0(*(undefined4 *)(param_1 + 0xe4));
    FUN_8009d274(*(undefined4 *)(param_1 + 0xe4),(int)*(short *)(param_1 + 0x204),
                 (int)*(short *)(param_1 + 0x206),iVar3);
  }
LAB_800bb2c8:
  uVar1 = *param_2;
  if ((((uVar1 & 0x100) != 0) && ((uVar1 & 0x1000) == 0)) &&
     ((int)*(short *)(param_2 + 0x43) <= (int)param_2[3])) {
    if ((int)param_2[3] < (int)*(short *)((int)param_2 + 0x10e)) {
      *param_2 = uVar1 | 0x2000;
    }
    else {
      *param_2 = uVar1 & 0xffffdfff;
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292a60(param_2 + 0xd,0);
  matrix_transform_point(0,&local_40,&local_88);
  param_2[0x10] = (uint)((float)param_2[0x10] + local_88);
  param_2[0x11] = (uint)((float)param_2[0x11] + local_84);
  param_2[0x12] = (uint)((float)param_2[0x12] + local_80);
  *(float *)(param_1 + 0x128) = local_40;
  *(float *)(param_1 + 300) = local_3c;
  *(float *)(param_1 + 0x130) = local_38;
  matrix_pop();
  FUN_80292a60(param_2 + 0x19,0);
  FUN_800a13d8(0,param_2 + 0x13);
  *(undefined4 *)(param_1 + 0x5c) = local_4c;
  *(undefined4 *)(param_1 + 0x60) = local_48;
  *(undefined4 *)(param_1 + 100) = local_44;
  matrix_pop();
  return;
}

/* 800bb3dc FUN_800bb3dc - 408 bytes, called from 1 place: FUN_800bba70 */
void FUN_800bb3dc(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(*(int *)(iVar4 + 0x1c8) + 0x10);
  if ((*param_2 & 0x800) == 0) {
    *(undefined2 *)(iVar4 + 0x176) = 3;
  }
  else {
    *(undefined2 *)(iVar4 + 0x176) = 0;
  }
  *param_2 = *param_2 & 0xffffff7f;
  *param_2 = *param_2 & 0xfffffffe;
  *param_2 = *param_2 & 0xffffdfff;
  param_2[5] = 0;
  param_2[3] = 0;
  if ((int)param_2[1] < 2) {
    param_2[4] = 0xffffffff;
  }
  else {
    iVar2 = FUN_800a10a8(param_2[2],param_2[5]);
    param_2[4] = iVar2 + 1;
  }
  *(undefined1 *)(iVar4 + 0x21d) = 0;
  FUN_800a0e1c(iVar4);
  *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(iVar4 + 0x50);
  *(undefined4 *)(iVar4 + 0x120) = *(undefined4 *)(iVar4 + 0x54);
  *(undefined4 *)(iVar4 + 0x124) = *(undefined4 *)(iVar4 + 0x58);
  uVar1 = *(uint *)(iVar4 + 0x250);
  param_2[10] = *(uint *)(iVar4 + 0x24c);
  param_2[0xb] = uVar1;
  param_2[0xc] = *(uint *)(iVar4 + 0x254);
  uVar1 = *(uint *)(iVar4 + 0x210);
  param_2[0xd] = *(uint *)(iVar4 + 0x20c);
  param_2[0xe] = uVar1;
  param_2[0xf] = *(uint *)(iVar4 + 0x214);
  param_2[0x1b] = 0;
  param_2[0x1a] = 0;
  param_2[0x19] = 0;
  *(undefined2 *)(iVar4 + 0x20a) = 0;
  *(undefined2 *)(iVar4 + 0x208) = 0;
  param_2[0x2d] = *(uint *)(iVar4 + 0x2c);
  *(undefined4 *)(iVar4 + 400) = *(undefined4 *)(iVar5 + 0x74);
  *(undefined4 *)(iVar4 + 0x18c) = 0;
  *(undefined4 *)(iVar4 + 0x198) = 0;
  if (*(short *)((int)param_2 + 0xfe) == 1) {
    *(undefined2 *)(iVar4 + 0x1fc) = 0xffff;
  }
  else {
    *(undefined2 *)(iVar4 + 0x1fc) = 0;
  }
  if ((((*param_2 & 4) == 0) && (*(int *)(iVar4 + 0xe4) != 0)) && (*(int *)(iVar4 + 0x25c) == 0)) {
    FUN_801c8930();
    uVar3 = FUN_8009d5bc();
    *(undefined4 *)(iVar4 + 0x25c) = uVar3;
  }
  return;
}

/* 800bb574 FUN_800bb574 - 1276 bytes, called from 1 place: FUN_800bbd4c */
void FUN_800bb574(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  *param_2 = 0;
  FUN_8009dc58();
  bVar3 = false;
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x58);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c);
  if ((iVar1 == 0) || ((iVar1 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar3 = true;
  }
  if (bVar3) {
    *param_2 = *param_2 | 4;
  }
  FUN_801cad14(param_2 + 0x24);
  FUN_800b9ed8(param_1,param_2);
  if (*(int *)(iVar4 + 0x60) != 0) {
    *param_2 = *param_2 | 0x100;
  }
  if (*(int *)(iVar4 + 100) != 0) {
    *param_2 = *param_2 | 0x800;
  }
  if (*(int *)(iVar4 + 0x68) == 0) {
    if (*(int *)(iVar4 + 0x20) == 0) {
      *(undefined1 *)(param_2 + 0x3e) = 0;
    }
    else {
      *(char *)(param_2 + 0x3e) = (char)*(int *)(iVar4 + 0x20) + '\x01';
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x3e) = 1;
  }
  if (*(int *)(iVar4 + 0x6c) != 0) {
    *param_2 = *param_2 | 2;
  }
  uVar2 = FUN_800a1ae8(param_1,0x3b);
  param_2[1] = uVar2;
  uVar2 = FUN_800a1abc(param_1,0x3b);
  param_2[2] = uVar2;
  if (*(int *)(param_1 + 0xe8) != 0) {
    if (*(int *)(iVar4 + 0x70) != 0) {
      *param_2 = *param_2 | 0x200;
    }
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar4 + 0x74);
  }
  *(short *)(param_2 + 0x3f) = (short)*(undefined4 *)(iVar4 + 0x78);
  *(short *)(param_2 + 0x40) = (short)*(undefined4 *)(iVar4 + 0x7c) + 1;
  *(short *)((int)param_2 + 0x102) = (short)*(undefined4 *)(iVar4 + 0x80);
  *(short *)((int)param_2 + 0xfe) = (short)*(undefined4 *)(iVar4 + 0x84);
  *(short *)((int)param_2 + 0xfa) =
       *(short *)((int)param_2 + 0xfe) + *(short *)((int)param_2 + 0x102);
  *(short *)((int)param_2 + 0x102) = *(short *)((int)param_2 + 0x102) + 1;
  *(short *)((int)param_2 + 0xfe) = *(short *)((int)param_2 + 0xfe) + 1;
  param_2[0x41] =
       (uint)(1.0 / (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x40) ^ 0x80000000
                                            ) - 4503601774854144.0));
  param_2[0x42] =
       (uint)(-1.0 / (float)((double)CONCAT44(0x43300000,
                                              (int)*(short *)((int)param_2 + 0x102) ^ 0x80000000) -
                            4503601774854144.0));
  if (*(int *)(iVar4 + 0x88) != 0) {
    *param_2 = *param_2 | 0x400;
  }
  *(short *)(param_2 + 0x31) = (short)*(undefined4 *)(iVar4 + 0x8c);
  *(short *)((int)param_2 + 0xc6) = (short)*(undefined4 *)(iVar4 + 0x90);
  *(short *)(param_2 + 0x39) = (short)*(undefined4 *)(iVar4 + 0x94);
  *(short *)((int)param_2 + 0xe6) = (short)*(undefined4 *)(iVar4 + 0x98) + 1;
  *(short *)(param_2 + 0x3d) = (short)*(undefined4 *)(iVar4 + 0x9c);
  *(short *)((int)param_2 + 0xf6) = (short)*(undefined4 *)(iVar4 + 0xa0) + 1;
  *(short *)(param_2 + 0x35) = (short)*(undefined4 *)(iVar4 + 0xa4);
  *(short *)((int)param_2 + 0xd6) = (short)*(undefined4 *)(iVar4 + 0xa8);
  param_2[6] = (uint)ABS(*(float *)(iVar4 + 0xac));
  if ((float)param_2[6] < 0.001) {
    param_2[6] = 0;
  }
  param_2[0x2e] = *(uint *)(iVar4 + 0xb0);
  param_2[0x2f] = *(uint *)(iVar4 + 0xb4);
  param_2[0x30] = *(uint *)(iVar4 + 0xb8);
  if (((0.001 <= ABS((float)param_2[0x2e])) || (0.001 <= ABS((float)param_2[0x2f]))) ||
     (0.001 <= ABS((float)param_2[0x30]))) {
    *param_2 = *param_2 | 8;
  }
  param_2[0x32] = *(uint *)(iVar4 + 0xbc);
  param_2[0x33] = *(uint *)(iVar4 + 0xc0);
  param_2[0x34] = *(uint *)(iVar4 + 0xc4);
  if (((param_2[0x34] != 0) || (param_2[0x33] != 0)) || (param_2[0x32] != 0)) {
    *param_2 = *param_2 | 0x10;
  }
  param_2[0x36] = *(uint *)(iVar4 + 200);
  param_2[0x37] = *(uint *)(iVar4 + 0xcc);
  param_2[0x38] = *(uint *)(iVar4 + 0xd0);
  if (((0.001 <= ABS((float)param_2[0x36])) || (0.001 <= ABS((float)param_2[0x37]))) ||
     (0.001 <= ABS((float)param_2[0x38]))) {
    *param_2 = *param_2 | 0x20;
  }
  param_2[0x3a] = *(uint *)(iVar4 + 0xd4);
  param_2[0x3b] = *(uint *)(iVar4 + 0xd8);
  param_2[0x3c] = *(uint *)(iVar4 + 0xdc);
  if (((0.001 <= ABS((float)param_2[0x3a])) || (0.001 <= ABS((float)param_2[0x3b]))) ||
     (0.001 <= ABS((float)param_2[0x3c]))) {
    *param_2 = *param_2 | 0x40;
  }
  *(short *)(param_1 + 0x204) = (short)*(undefined4 *)(iVar4 + 0xe0);
  *(short *)(param_1 + 0x206) = (short)*(undefined4 *)(iVar4 + 0xe4);
  if ((*param_2 & 0x100) != 0) {
    *(short *)(param_2 + 0x43) = (short)*(undefined4 *)(iVar4 + 0x2f0);
    *(short *)((int)param_2 + 0x10e) = (short)*(undefined4 *)(iVar4 + 0x2f4);
    *(short *)(param_2 + 0x44) = (short)*(undefined4 *)(iVar4 + 0x2f8);
    *(short *)((int)param_2 + 0x112) = (short)*(undefined4 *)(iVar4 + 0x2fc);
    *(short *)((int)param_2 + 0x116) = (short)*(undefined4 *)(iVar4 + 0x300);
    *(undefined2 *)(param_2 + 0x45) = 0;
    param_2[0x48] = (uint)(*(float *)(iVar4 + 0x304) * 0.01);
    param_2[0x47] = *(uint *)(iVar4 + 0x308);
    *(undefined1 *)(param_2 + 0x46) = 0xff;
    *(char *)((int)param_2 + 0x119) = (char)*(undefined4 *)(iVar4 + 0x30c);
    *(char *)((int)param_2 + 0x11a) = (char)*(undefined4 *)(iVar4 + 0x310);
    *(char *)((int)param_2 + 0x11b) = (char)*(undefined4 *)(iVar4 + 0x314);
    if (*(short *)(param_2 + 0x44) == 0) {
      *(undefined2 *)(param_2 + 0x44) = 1;
    }
    if ((float)param_2[0x48] == 0.0) {
      param_2[0x48] = 0x42c80000;
    }
    if ((int)*(short *)(param_2 + 0x43) + (int)*(short *)((int)param_2 + 0x10e) == 0) {
      *param_2 = *param_2 | 0x1000;
    }
  }
  return;
}

/* 800bba70 FUN_800bba70 - 460 bytes, called from 1 place: FUN_800bbeac */
void FUN_800bba70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *puVar12;

  puVar12 = *(uint **)(param_2 + 0x268);
  if (*(char *)(param_2 + 0x1fa) != '\0') {
    FUN_800aded0(param_2,*(undefined4 *)(param_2 + 0x1d8));
  }
  FUN_8015e600(param_2);
  if (*(char *)(param_2 + 0x1fa) != '\0') {
    FUN_800bb3dc(param_1,puVar12);
    *(undefined1 *)(param_2 + 0x1fa) = 0;
  }
  FUN_800bac88(param_2,puVar12);
  if (*(int *)(param_2 + 0x1d8) == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x1d8) + 0x1a0);
  }
  if (iVar1 == 0) {
    uVar11 = *(undefined4 *)(param_2 + 0x38);
    uVar10 = *(undefined4 *)(param_2 + 0x3c);
    uVar9 = *(undefined4 *)(param_2 + 0x40);
    uVar8 = *(undefined4 *)(param_2 + 0x44);
    uVar7 = *(undefined4 *)(param_2 + 0x48);
    uVar6 = *(undefined4 *)(param_2 + 0x4c);
    uVar5 = *(undefined4 *)(param_2 + 0x50);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar3 = *(undefined4 *)(param_2 + 0x58);
    uVar2 = puVar12[0x11];
    *(uint *)(param_2 + 0x38) = puVar12[0x10];
    *(uint *)(param_2 + 0x3c) = uVar2;
    *(uint *)(param_2 + 0x40) = puVar12[0x12];
    uVar2 = puVar12[0x14];
    *(uint *)(param_2 + 0x44) = puVar12[0x13];
    *(uint *)(param_2 + 0x48) = uVar2;
    *(uint *)(param_2 + 0x4c) = puVar12[0x15];
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x11c);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x120);
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x124);
    if ((*puVar12 & 4) == 0) {
      FUN_800ba564(param_2,puVar12);
    }
    else {
      FUN_800ba820(param_2,puVar12);
    }
    *(undefined4 *)(param_2 + 0x38) = uVar11;
    *(undefined4 *)(param_2 + 0x3c) = uVar10;
    *(undefined4 *)(param_2 + 0x40) = uVar9;
    *(undefined4 *)(param_2 + 0x44) = uVar8;
    *(undefined4 *)(param_2 + 0x48) = uVar7;
    *(undefined4 *)(param_2 + 0x4c) = uVar6;
    *(undefined4 *)(param_2 + 0x50) = uVar5;
    *(undefined4 *)(param_2 + 0x54) = uVar4;
    *(undefined4 *)(param_2 + 0x58) = uVar3;
  }
  FUN_800ba04c(param_2,puVar12);
  if ((*puVar12 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  return;
}

/* 800bbc3c FUN_800bbc3c - 272 bytes, called from 1 place: FUN_800bbeac
 *   Uses: memFreeField.
 */
void FUN_800bbc3c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  if (*(char *)(param_2 + 0x1fb) != '\0') {
    if (*(int *)(param_2 + 0x25c) != 0) {
      FUN_801e8580();
      *(undefined4 *)(param_2 + 0x25c) = 0;
    }
    iVar2 = *(int *)(param_2 + 0x260);
    if (iVar2 != 0) {
      while (iVar2 != 0) {
        bVar1 = iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0x34);
        if (bVar1) {
          memFreeField();
        }
      }
      *(undefined4 *)(param_2 + 0x260) = 0;
    }
    *(undefined1 *)(param_2 + 0x1fb) = 0;
  }
  iVar2 = 0;
  if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
    iVar2 = 1;
  }
  if ((((-1 < -iVar2) && (iVar2 = FUN_8015e600(param_2), iVar2 != 0)) &&
      ((*(ushort *)(param_2 + 0x23a) & 4) != 0)) && (iVar2 = FUN_8015f218(param_2), iVar2 == 1)) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
    *(undefined1 *)(param_1 + 0x19) = 2;
  }
  return;
}

/* 800bbd4c FUN_800bbd4c - 352 bytes, called from 1 place: FUN_800bbeac */
void FUN_800bbd4c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_2 + 0x1c8) + 0x10);
  *(undefined1 *)(param_1 + 0x1b) = 0xfa;
  *(undefined1 *)(param_2 + 0x26c) = 1;
  if (**(uint **)(*(int *)(param_2 + 0x1c8) + 0x10) < 0x3c) {
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  else {
    FUN_8015ed90();
    iVar2 = *(int *)(param_2 + 0x1d8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x1a0) = 0;
      *(code **)(iVar2 + 0x260) = FUN_800abeb0;
      *(code **)(iVar2 + 0x31c) = FUN_800abe9c;
    }
    uVar1 = FUN_801e1a2c(1,0x124);
    *(undefined4 *)(param_2 + 0x268) = uVar1;
    uVar1 = FUN_800a1b50(param_2);
    *(undefined4 *)(param_2 + 0x100) = uVar1;
    if (*(int *)(param_2 + 0x100) != 0) {
      FUN_80227810();
    }
    iVar2 = FUN_8008f8fc(param_2,0);
    if (iVar2 != 0) {
      FUN_8015fe60(0,0,param_2);
    }
    iVar2 = FUN_8008f8fc(param_2,1);
    if (iVar2 != 0) {
      FUN_8015fb98(1,param_2);
    }
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x1800;
    FUN_800bb574(param_2,*(undefined4 *)(param_2 + 0x268));
    if (*(int *)(iVar3 + 0x48) == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
  }
  return;
}

/* 800bbeac FUN_800bbeac - 384 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800bbeac(int param_1)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x24);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar5 + 0x1c8) + 0x10) < 0x3c) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          FUN_800bba70(param_1,iVar5);
          return;
        }
        goto LAB_800bbf50;
      }
      FUN_800bbd4c(param_1,iVar5);
    }
    FUN_800bbc3c(param_1,iVar5);
  }
  else {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800bbf50:
    FUN_8015ebf4(iVar5);
    if (*(int *)(iVar5 + 0x25c) != 0) {
      FUN_801e8580();
    }
    piVar3 = *(int **)(iVar5 + 0x100);
    if ((piVar3 != (int *)0x0) && (*(int *)(*piVar3 + 8) != 0)) {
      FUN_802275a4(piVar3,0);
    }
    if (*(int *)(iVar5 + 0x268) != 0) {
      memFreeField();
      *(undefined4 *)(iVar5 + 0x268) = 0;
    }
    iVar4 = *(int *)(iVar5 + 0x260);
    if (iVar4 != 0) {
      while (iVar4 != 0) {
        bVar1 = iVar4 != 0;
        iVar4 = *(int *)(iVar4 + 0x34);
        if (bVar1) {
          memFreeField();
        }
      }
    }
    *(undefined4 *)(iVar5 + 0x268) = 0;
    *(undefined4 *)(iVar5 + 0x264) = 0;
    *(undefined4 *)(iVar5 + 0x260) = 0;
    *(undefined4 *)(iVar5 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
  return;
}

/* 800bc02c FUN_800bc02c - 140 bytes, called from 1 place: FUN_800bd904 */
void FUN_800bc02c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x100);
  *(char *)(param_2 + 0x85) = (char)*(undefined4 *)(iVar1 + 0x54);
  *(char *)(param_2 + 0x86) = (char)*(undefined4 *)(iVar1 + 0x58);
  *(char *)(param_2 + 0x87) = (char)*(undefined4 *)(iVar1 + 0x5c);
  if (((*(char *)(param_2 + 0x85) == '\0') && (*(char *)(param_2 + 0x86) == '\0')) &&
     (*(char *)(param_2 + 0x87) == '\0')) {
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x80) = 1;
  }
  *(short *)(param_2 + 0x7a) = (short)*(undefined4 *)(iVar1 + 0xe8);
  if (*(int *)(iVar1 + 0x50) == 3) {
    *(undefined4 *)(param_2 + 0x7c) = 1;
    return;
  }
  *(undefined4 *)(param_2 + 0x7c) = 0;
  return;
}

/* 800bc0b8 FUN_800bc0b8 - 2216 bytes, called from 1 place
 *   Uses: matrix_push, matrix_unit, matrix_transform_point, matrix_pop.
 */
void FUN_800bc0b8(int param_1,int param_2,uint *param_3)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;

  iVar8 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  fVar1 = *(float *)(iVar8 + 0xac);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  if (*(int *)(iVar8 + 0x44) < 1) {
    uVar3 = *(uint *)(param_2 + 0x250);
    param_3[10] = *(uint *)(param_2 + 0x24c);
    param_3[0xb] = uVar3;
    param_3[0xc] = *(uint *)(param_2 + 0x254);
    uVar3 = *(uint *)(param_2 + 0x210);
    param_3[0xd] = *(uint *)(param_2 + 0x20c);
    param_3[0xe] = uVar3;
    param_3[0xf] = *(uint *)(param_2 + 0x214);
  }
  uVar3 = param_3[0xb];
  *(uint *)(param_1 + 0x38) = param_3[10];
  *(uint *)(param_1 + 0x3c) = uVar3;
  *(uint *)(param_1 + 0x40) = param_3[0xc];
  local_68 = param_3[0xd];
  local_64 = param_3[0xe];
  local_60 = param_3[0xf];
  local_5c = DAT_803119e0;
  local_58 = DAT_803119e4;
  local_54 = DAT_803119e8;
  if ((double)ABS(fVar1) != 0.0) {
    FUN_800a10e8(-(double)ABS(fVar1),param_1 + 0x38,&local_5c);
  }
  bVar2 = false;
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c);
  if ((iVar4 == 0) || ((iVar4 == 1 && (*(int *)(param_1 + 0xe4) == 0)))) {
    bVar2 = true;
  }
  if ((bVar2) && (*(int *)(param_1 + 0xe8) != 0)) {
    local_74 = 0.0;
    local_70 = 0.0;
    local_6c = 0.0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_8c = 0x3f800000;
    local_88 = 0x3f800000;
    local_84 = 0x3f800000;
    FUN_801e78c8((double)*(float *)(param_1 + 0x18c),*(int *)(param_1 + 0xe8),&local_74,&local_80,
                 &local_8c);
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_6c;
    local_50 = local_8c;
    local_4c = local_88;
    local_48 = local_84;
  }
  if ((*param_3 & 8) != 0) {
    uVar3 = param_3[3];
    uVar5 = (uint)*(ushort *)(param_3 + 0x31);
    if (((int)uVar3 < (int)uVar5) ||
       (((int)(uint)*(ushort *)((int)param_3 + 0xc6) <= (int)uVar3 &&
        (*(ushort *)((int)param_3 + 0xc6) != 0)))) {
      if (((int)uVar5 <= (int)uVar3) &&
         ((uVar6 = (uint)*(ushort *)((int)param_3 + 0xc6), (int)uVar6 <= (int)uVar3 && (uVar6 != 0))
         )) {
        local_28 = 0x43300000;
        uStack_34 = (uVar6 - uVar5) + 1 ^ 0x80000000;
        local_30 = 0x43300000;
        local_44 = (float)param_3[0x2e] *
                   (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) + local_44;
        local_38 = 0x43300000;
        local_40 = (float)param_3[0x2f] *
                   (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) + local_40;
        local_3c = (float)param_3[0x30] *
                   (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) + local_3c;
        uStack_2c = uStack_34;
        uStack_24 = uStack_34;
      }
    }
    else {
      local_38 = 0x43300000;
      uStack_34 = (uVar3 - uVar5) + 1 ^ 0x80000000;
      local_30 = 0x43300000;
      local_44 = (float)param_3[0x2e] *
                 (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) + local_44;
      local_28 = 0x43300000;
      local_40 = (float)param_3[0x2f] *
                 (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) + local_40;
      local_3c = (float)param_3[0x30] *
                 (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) + local_3c;
      uStack_2c = uStack_34;
      uStack_24 = uStack_34;
    }
  }
  if ((*param_3 & 0x20) != 0) {
    if (((int)*(short *)(param_3 + 0x39) <= (int)param_3[3]) &&
       ((int)param_3[3] < (int)*(short *)(param_3 + 0x39) + (int)*(short *)((int)param_3 + 0xe6))) {
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + (float)param_3[0x36];
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + (float)param_3[0x37];
      *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + (float)param_3[0x38];
    }
  }
  if ((*param_3 & 0x40) != 0) {
    if (((int)*(short *)(param_3 + 0x3d) <= (int)param_3[3]) &&
       ((int)param_3[3] < (int)*(short *)(param_3 + 0x3d) + (int)*(short *)((int)param_3 + 0xf6))) {
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + (float)param_3[0x3a];
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + (float)param_3[0x3b];
      *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + (float)param_3[0x3c];
    }
  }
  if (((*param_3 & 0x20) != 0) || ((*param_3 & 0x40) != 0)) {
    if (*(float *)(param_1 + 0x50) < 0.0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (*(float *)(param_1 + 0x54) < 0.0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    if (*(float *)(param_1 + 0x58) < 0.0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
  }
  if ((*param_3 & 0x80) == 0) {
    uVar3 = param_3[3];
    iVar4 = (int)*(short *)(param_3 + 0x3f);
    if ((int)uVar3 < iVar4) {
      *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
    }
    else if ((int)uVar3 < iVar4 + *(short *)(param_3 + 0x40)) {
      local_28 = 0x43300000;
      uStack_24 = (uVar3 - iVar4) + 1 ^ 0x80000000;
      *(float *)(param_1 + 0x1c) =
           (float)param_3[0x41] *
           (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) + -1.0;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *param_3 = *param_3 | 0x80;
    }
  }
  else {
    iVar4 = (int)*(short *)((int)param_3 + 0xfe);
    if ((1 < iVar4) && (iVar4 < (int)param_3[3])) {
      uStack_24 = param_3[3] - iVar4 ^ 0x80000000;
      local_28 = 0x43300000;
      *(float *)(param_1 + 0x1c) =
           (float)param_3[0x42] *
           (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
    }
  }
  if (*(float *)(param_1 + 0x1c) < -1.0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  }
  if ((*(int *)(param_1 + 0x100) != 0) || (param_3[1] != 0)) {
    if ((param_3[4] == 0) && ((int)param_3[5] < (int)param_3[1])) {
      param_3[5] = param_3[5] + 1;
      if ((param_3[5] == param_3[1]) && ((*param_3 & 2) != 0)) {
        param_3[5] = 0;
      }
      if ((int)param_3[5] < (int)param_3[1]) {
        iVar4 = FUN_800a10a8(param_3[2]);
        param_3[4] = iVar4 - 1;
      }
    }
    else if (param_3[5] != param_3[1]) {
      param_3[4] = param_3[4] - 1;
    }
    if ((param_3[5] == param_3[1]) && (0 < (int)param_3[5])) {
      param_3[5] = param_3[1] - 1;
    }
  }
  if ((((*param_3 & 0x10) != 0) && ((int)*(short *)(param_3 + 0x35) <= (int)param_3[3])) &&
     (((int)param_3[3] < (int)*(short *)((int)param_3 + 0xd6) ||
      (*(short *)((int)param_3 + 0xd6) == 0)))) {
    param_3[0x1b] = param_3[0x1b] + param_3[0x34];
    if (*(int *)(iVar8 + 0x68) == 0) {
      param_3[0x19] = param_3[0x19] + param_3[0x32];
      param_3[0x1a] = param_3[0x1a] + param_3[0x33];
    }
    else {
      param_3[0x1a] = 0;
      param_3[0x19] = 0;
    }
  }
  uVar5 = *(uint *)(iVar8 + 0xe0);
  uVar3 = *(uint *)(iVar8 + 0xe4);
  iVar8 = -1;
  uVar6 = uVar5 & 0xffff;
  uVar7 = uVar3 & 0xffff;
  if (!bVar2) {
    if ((uVar6 == 0) || (uVar7 == 0)) {
      if (uVar6 == 0) {
        if (uVar7 != 0) {
          iVar8 = 1;
        }
      }
      else {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 2;
    }
    if (iVar8 != -1) {
      FUN_801e7df0(*(undefined4 *)(param_1 + 0xe4));
      FUN_8009d274(*(undefined4 *)(param_1 + 0xe4),(int)(short)uVar5,(int)(short)uVar3,iVar8);
    }
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292a60(param_3 + 0xd,0);
  matrix_transform_point(0,&local_44,&local_98);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + local_98;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + local_94;
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + local_90;
  *(float *)(param_1 + 0x24c) = local_44;
  *(float *)(param_1 + 0x250) = local_40;
  *(float *)(param_1 + 0x254) = local_3c;
  matrix_pop();
  if ((param_3[0x1b] == 0) || ((param_3[0x19] == 0 && (param_3[0x1a] == 0)))) {
    uVar3 = param_3[0x1a];
    *(uint *)(param_1 + 0x44) = param_3[0x19];
    *(uint *)(param_1 + 0x48) = uVar3;
    *(uint *)(param_1 + 0x4c) = param_3[0x1b];
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar8 < 0x8000) {
      while (iVar8 < -0x8000) {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 0x10000;
        iVar8 = *(int *)(param_1 + 0x44);
      }
    }
    else {
      do {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -0x10000;
      } while (0x7fff < *(int *)(param_1 + 0x44));
    }
    iVar8 = *(int *)(param_1 + 0x48);
    if (iVar8 < 0x8000) {
      while (iVar8 < -0x8000) {
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 0x10000;
        iVar8 = *(int *)(param_1 + 0x48);
      }
    }
    else {
      do {
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -0x10000;
      } while (0x7fff < *(int *)(param_1 + 0x48));
    }
    iVar8 = *(int *)(param_1 + 0x4c);
    if (iVar8 < 0x8000) {
      while (iVar8 < -0x8000) {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 0x10000;
        iVar8 = *(int *)(param_1 + 0x4c);
      }
    }
    else {
      do {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -0x10000;
      } while (0x7fff < *(int *)(param_1 + 0x4c));
    }
  }
  else {
    FUN_80292a60(param_3 + 0x19,0);
    FUN_800a13d8(0,param_1 + 0x44);
  }
  *(undefined4 *)(param_1 + 0x5c) = local_50;
  *(undefined4 *)(param_1 + 0x60) = local_4c;
  *(undefined4 *)(param_1 + 100) = local_48;
  matrix_pop();
  return;
}

/* 800bc960 FUN_800bc960 - 200 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_800bc960(int param_1)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar10;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar11;
  float *pfVar12;
  undefined4 uVar13;
  int iVar14;
  uint *puVar15;
  int unaff_r29;
  int iVar16;
  int iVar17;
  double dVar18;
  byte local_98 [4];
  undefined1 auStack_94 [8];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [36];
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined8 local_40;

  iVar14 = *(int *)(param_1 + 8);
  iVar16 = *(int *)(param_1 + 0x24);
  puVar15 = *(uint **)(iVar16 + 0x260);
  iVar17 = *(int *)(*(int *)(iVar16 + 0x1c8) + 0x10);
  if ((*(byte *)(iVar14 + 0x18) & 0x40) == 0) {
    unaff_r29 = *(int *)(iVar14 + 0x24);
    FUN_800d2924(unaff_r29);
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (*(short *)(iVar16 + 0x17a) == 13000) {
    DAT_80346d10 = 13000;
  }
  else if (*(short *)(iVar16 + 0x17a) == 0x32cd) {
    DAT_80346d10 = 0x32cd;
  }
  else {
    DAT_80346d10 = 0;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 6) {
LAB_800bca60:
    *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(unaff_r29 + 0x2c);
    *(undefined4 *)(iVar16 + 0x50) = *(undefined4 *)(unaff_r29 + 0x50);
    *(undefined4 *)(iVar16 + 0x54) = *(undefined4 *)(unaff_r29 + 0x54);
    *(undefined4 *)(iVar16 + 0x58) = *(undefined4 *)(unaff_r29 + 0x58);
    puVar15[0x1b] = 0;
    puVar15[0x1a] = 0;
    puVar15[0x19] = 0;
    *(undefined4 *)(iVar16 + 0x4c) = 0;
    *(undefined4 *)(iVar16 + 0x48) = 0;
    *(undefined4 *)(iVar16 + 0x44) = 0;
    uVar5 = *(uint *)(unaff_r29 + 0x250);
    puVar15[10] = *(uint *)(unaff_r29 + 0x24c);
    puVar15[0xb] = uVar5;
    puVar15[0xc] = *(uint *)(unaff_r29 + 0x254);
    uVar5 = *(uint *)(unaff_r29 + 0x210);
    puVar15[0xd] = *(uint *)(unaff_r29 + 0x20c);
    puVar15[0xe] = uVar5;
    puVar15[0xf] = *(uint *)(unaff_r29 + 0x214);
    *(undefined2 *)(iVar16 + 0x20a) = 0;
    *(undefined2 *)(iVar16 + 0x208) = 0;
    fVar3 = *(float *)(iVar17 + 0x74);
    iVar6 = FUN_8008f8fc(iVar16,0);
    if (iVar6 != 0) {
      FUN_8015fe60((double)fVar3,0,iVar16);
    }
    iVar6 = FUN_8008f8fc(iVar16,1);
    if (iVar6 != 0) {
      FUN_8015fb98(1,iVar16);
    }
    dVar18 = (double)FUN_8009e4f8(*(uint *)(iVar17 + 0x54) & 0xff);
    *(float *)(iVar16 + 0x20) = (float)dVar18;
    dVar18 = (double)FUN_8009e4f8(*(uint *)(iVar17 + 0x58) & 0xff);
    *(float *)(iVar16 + 0x24) = (float)dVar18;
    dVar18 = (double)FUN_8009e4f8(*(uint *)(iVar17 + 0x5c) & 0xff);
    *(float *)(iVar16 + 0x28) = (float)dVar18;
    if (((*(float *)(iVar16 + 0x20) == -1.0) && (*(float *)(iVar16 + 0x24) == -1.0)) &&
       (*(float *)(iVar16 + 0x28) == -1.0)) {
      *(undefined4 *)(iVar16 + 0x28) = 0;
      *(undefined4 *)(iVar16 + 0x24) = 0;
      *(undefined4 *)(iVar16 + 0x20) = 0;
    }
    *(ushort *)(iVar16 + 0x176) = *(ushort *)(iVar16 + 0x176) & 0xff00;
    if (*(int *)(iVar17 + 100) == 0) {
      *(ushort *)(iVar16 + 0x176) = *(ushort *)(iVar16 + 0x176) | 3;
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
    piVar7 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
    iVar6 = *piVar7;
    if (iVar6 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 4) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xc2c80000;
      return;
    }
    if (iVar6 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 8) != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xc3700000;
      return;
    }
    if (iVar6 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xc1800000;
      return;
    }
  }
  else {
    if (5 < bVar1) {
      if (bVar1 != 0xff) {
        if (bVar1 != 0xff) {
          if (bVar1 < 0xfe) {
            FUN_800bd638();
            return;
          }
          return;
        }
code_r0x800bd638:
        if (*(char *)(iVar14 + 0x19) == '\x01') {
          *(undefined1 *)(param_1 + 0x19) = 2;
          return;
        }
        return;
      }
LAB_800bd604:
      if (*(int *)(iVar16 + 0x260) != 0) {
        memFreeField();
        *(undefined4 *)(iVar16 + 0x260) = 0;
      }
      *(undefined4 *)(iVar16 + 0x264) = 0;
      *(undefined4 *)(iVar16 + 0x260) = 0;
      *(undefined4 *)(iVar16 + 0x25c) = 0;
      FUN_8009e630(param_1);
      return;
    }
    if (bVar1 == 2) {
      FUN_8009e804(*(undefined4 *)(unaff_r29 + 0x264),*(undefined2 *)(iVar16 + 0x238));
      goto LAB_800bd604;
    }
    if (1 < bVar1) goto code_r0x800bd638;
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x1b) = 0xfb;
      *(undefined4 *)(iVar16 + 0x100) = *(undefined4 *)(unaff_r29 + 0x100);
      *(uint *)(iVar16 + 0x18) = *(uint *)(iVar16 + 0x18) | 0x1800;
      goto LAB_800bca60;
    }
  }
  if (*(char *)(iVar14 + 0x19) == '\x01') {
    *(undefined1 *)(param_1 + 0x19) = 2;
    return;
  }
  FUN_800bc0b8(iVar16,unaff_r29,puVar15);
  piVar7 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
  if (*piVar7 < 4) {
    iVar14 = 0;
  }
  else {
    iVar14 = piVar7[4];
  }
  if (iVar14 < 1) {
    if (iVar14 == 0) {
      matrix_transform_point(0,iVar16 + 0x38,auStack_94);
      *(undefined4 *)(param_1 + 0x20) = local_8c;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0xc1800000;
  }
  if (*(int *)(unaff_r29 + 0x1d8) == 0) {
    iVar14 = 1;
  }
  else {
    iVar14 = *(int *)(*(int *)(unaff_r29 + 0x1d8) + 0x1a0);
  }
  if (iVar14 != 0) goto LAB_800bd400;
  bVar11 = false;
  iVar14 = *(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x4c);
  if ((iVar14 == 0) || ((iVar14 == 1 && (*(int *)(iVar16 + 0xe4) == 0)))) {
    bVar11 = true;
  }
  if (!bVar11) {
    if (*(int *)(iVar17 + 0x68) == 0) {
      iVar14 = *(int *)(iVar17 + 0x20);
      if (iVar14 != 0) {
        if (iVar14 == 3) {
          FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,2);
        }
        else if (iVar14 < 3) {
          if (iVar14 == 1) {
            FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,3);
          }
          else if (0 < iVar14) {
            FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,1);
          }
        }
        else if (iVar14 < 5) {
          FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,4);
        }
      }
    }
    else {
      FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,3);
    }
    local_88 = *(undefined4 *)(iVar16 + 0x44);
    local_84 = *(undefined4 *)(iVar16 + 0x48);
    local_80 = *(undefined4 *)(iVar16 + 0x4c);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    if (*(int *)(iVar17 + 0x68) == 0) {
      FUN_80292a60(puVar15 + 0xd,0);
    }
    FUN_80292a60(iVar16 + 0x44,1);
    FUN_800a13d8(0,iVar16 + 0x44);
    matrix_pop();
    FUN_80292a60(unaff_r29 + 0x20c,0);
    FUN_80292a60(iVar16 + 0x44,1);
    FUN_800a1690(0,iVar16 + 0x20c);
    matrix_pop();
    uVar9 = DAT_80347530;
    DAT_80347530 = 1;
    if (*(int *)(iVar16 + 0x100) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(undefined4 *)(*(int *)(iVar16 + 0x100) + 4);
    }
    piVar7 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
    if (*piVar7 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 1) != 0) {
      FUN_80296eec(1,3,0);
    }
    piVar7 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
    if (*piVar7 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 0x40) != 0) {
      FUN_801ca92c();
      DAT_80346788 = DAT_80347560;
      DAT_8034678c = 0xc76e4800;
      FUN_80299188();
    }
    if (puVar15[2] == 0) {
      FUN_8009d994(iVar16,0,uVar13);
    }
    else {
      uVar8 = FUN_800a10c4(puVar15[2],puVar15[5],puVar15[1]);
      FUN_8009d994(iVar16,uVar8,uVar13);
    }
    FUN_80296eec(1,3,1);
    piVar7 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
    if (*piVar7 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 0x40) != 0) {
      FUN_801ca8d8();
    }
    DAT_80347530 = uVar9;
    *(undefined4 *)(iVar16 + 0x44) = local_88;
    *(undefined4 *)(iVar16 + 0x48) = local_84;
    *(undefined4 *)(iVar16 + 0x4c) = local_80;
    goto LAB_800bd400;
  }
  if (*(int *)(iVar16 + 0x100) == 0) goto LAB_800bd400;
  pfVar12 = (float *)(puVar15 + 0x1c);
  local_98[0] = 0;
  *(short *)(iVar16 + 0x208) = *(short *)(iVar16 + 0x208) + (short)*(undefined4 *)(iVar17 + 0xe0);
  *(short *)(iVar16 + 0x20a) = *(short *)(iVar16 + 0x20a) + (short)*(undefined4 *)(iVar17 + 0xe4);
  if (*(short *)(iVar16 + 0x208) < -0xff) {
    *(short *)(iVar16 + 0x208) = *(short *)(iVar16 + 0x208) + 0x1ff;
  }
  if (0xff < *(short *)(iVar16 + 0x208)) {
    *(short *)(iVar16 + 0x208) = *(short *)(iVar16 + 0x208) + -0x1ff;
  }
  if (*(short *)(iVar16 + 0x20a) < -0xff) {
    *(short *)(iVar16 + 0x20a) = *(short *)(iVar16 + 0x20a) + 0x1ff;
  }
  if (0xff < *(short *)(iVar16 + 0x20a)) {
    *(short *)(iVar16 + 0x20a) = *(short *)(iVar16 + 0x20a) + -0x1ff;
  }
  if (*(int *)(iVar17 + 0x68) == 0) {
    iVar14 = *(int *)(iVar17 + 0x20);
    if (iVar14 != 0) {
      if (iVar14 == 3) {
        FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,2);
      }
      else if (iVar14 < 3) {
        if (iVar14 == 1) {
          FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,3);
        }
        else if (0 < iVar14) {
          FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,1);
        }
      }
      else if (iVar14 < 5) {
        FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,4);
      }
    }
  }
  else {
    FUN_800a1948(iVar16 + 0x38,iVar16 + 0x44,3);
  }
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  if (*(int *)(iVar17 + 0x68) == 0) {
    FUN_80292a60(puVar15 + 0xd,0);
  }
  FUN_80292a60(iVar16 + 0x44,1);
  FUN_800a13d8(0,iVar16 + 0x44);
  matrix_pop();
  FUN_80292a60(unaff_r29 + 0x20c,0);
  FUN_80292a60(iVar16 + 0x44,1);
  FUN_800a1690(0,iVar16 + 0x20c);
  matrix_pop();
  *pfVar12 = *(float *)(iVar16 + 0x50);
  puVar15[0x1d] = *(uint *)(iVar16 + 0x54);
  if (*(float *)(iVar16 + 0x5c) != 0.0) {
    *pfVar12 = *pfVar12 * *(float *)(iVar16 + 0x5c);
  }
  if (*(float *)(iVar16 + 0x60) != 0.0) {
    puVar15[0x1d] = (uint)((float)puVar15[0x1d] * *(float *)(iVar16 + 0x60));
  }
  *(undefined2 *)(puVar15 + 0x22) = *(undefined2 *)(iVar16 + 0x208);
  *(undefined2 *)((int)puVar15 + 0x8a) = *(undefined2 *)(iVar16 + 0x20a);
  if (puVar15[2] == 0) {
    *(undefined2 *)(puVar15 + 0x1e) = 0;
  }
  else {
    uVar10 = FUN_800a10c4(puVar15[2],puVar15[5],puVar15[1]);
    *(undefined2 *)(puVar15 + 0x1e) = uVar10;
  }
  iVar14 = (int)((*(float *)(iVar16 + 0x1c) + 1.0) * 255.0);
  local_50 = (longlong)iVar14;
  *(char *)(puVar15 + 0x21) = (char)iVar14;
  FUN_801cad14(auStack_7c);
  FUN_8009e910(auStack_7c,*(undefined4 *)(iVar17 + 0x50),local_98);
  local_48 = 0x43300000;
  uStack_44 = (uint)*(byte *)(puVar15 + 0x21) * (uint)local_98[0] ^ 0x80000000;
  iVar14 = (int)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) * 0.003921569)
  ;
  local_40 = (double)(longlong)iVar14;
  *(char *)(puVar15 + 0x21) = (char)iVar14;
  if (*(int *)(iVar17 + 0x50) == 3) {
    puVar15[0x1f] = 1;
  }
  else {
    puVar15[0x1f] = 0;
  }
  local_58 = *(undefined4 *)(iVar16 + 0x2c);
  draw_state_push(auStack_7c);
  FUN_80296e4c(0);
  iVar14 = 0;
  if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
    iVar14 = 1;
  }
  if (-iVar14 < 0) {
LAB_800bd040:
    FUN_80296eec(1,3,0);
    FUN_800a2d2c(pfVar12,iVar16 + 0x38,iVar16 + 0x44,*(undefined4 *)(iVar16 + 0x4c),iVar16 + 0x50,
                 *(undefined2 *)(iVar16 + 0x176),
                 *(uint *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x18) & 0x80000);
    FUN_80296eec(1,3,1);
  }
  else {
    piVar7 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x10);
    if (*piVar7 < 5) {
      uVar5 = 0;
    }
    else {
      uVar5 = piVar7[5];
    }
    if ((uVar5 & 1) != 0) goto LAB_800bd040;
    if ((piVar7[6] & 0x80000U) == 0) {
      FUN_800a2d2c(pfVar12,iVar16 + 0x38,iVar16 + 0x44,*(undefined4 *)(iVar16 + 0x4c),iVar16 + 0x50,
                   *(undefined2 *)(iVar16 + 0x176),0);
    }
    else {
      FUN_800a2d2c(pfVar12,iVar16 + 0x38,iVar16 + 0x44,*(undefined4 *)(iVar16 + 0x4c),iVar16 + 0x50,
                   *(undefined2 *)(iVar16 + 0x176),1);
    }
  }
  if (*(int *)(iVar16 + 0xe8) != 0) {
    *(float *)(iVar16 + 0x18c) = *(float *)(iVar16 + 0x18c) + *(float *)(iVar16 + 400);
    if (0.0 <= *(float *)(iVar16 + 400)) {
      local_40 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar16 + 0xe8) + 4));
      if ((float)(local_40 - 4503599627370496.0) - 1.0 < *(float *)(iVar16 + 0x18c)) {
        *(undefined4 *)(iVar16 + 0x198) = 1;
        *(undefined4 *)(iVar16 + 0x18c) = 0;
      }
    }
    else if (*(float *)(iVar16 + 0x18c) < 0.0) {
      *(undefined4 *)(iVar16 + 0x198) = 1;
      local_40 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar16 + 0xe8) + 4));
      *(float *)(iVar16 + 0x18c) = (float)(local_40 - 4503599627370496.0) - 1.0;
    }
  }
  draw_state_pop(0);
LAB_800bd400:
  if ((*(short *)((int)puVar15 + 0xfa) == 0) ||
     ((int)puVar15[3] <= (int)*(short *)((int)puVar15 + 0xfa))) {
    puVar15[3] = puVar15[3] + 1;
  }
  else if (*(int *)(iVar17 + 0x88) == 0) {
    *(undefined1 *)(param_1 + 0x19) = 3;
  }
  else {
    puVar15[3] = 0;
    *puVar15 = *puVar15 & 0xffffff7f;
    *(undefined4 *)(iVar16 + 0x50) = *(undefined4 *)(unaff_r29 + 0x50);
    *(undefined4 *)(iVar16 + 0x54) = *(undefined4 *)(unaff_r29 + 0x54);
    *(undefined4 *)(iVar16 + 0x58) = *(undefined4 *)(unaff_r29 + 0x58);
  }
  if (((*(int *)(iVar16 + 0xe8) != 0) && (*(int *)(iVar17 + 0x70) == 0)) &&
     (cVar2 = *(char *)(iVar16 + 0x21d), cVar2 != '\x03')) {
    if (cVar2 == '\x01') {
      *(undefined4 *)(iVar16 + 0x18c) = 0;
    }
    else if (cVar2 == '\x02') {
      local_40 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(iVar16 + 0xe8) + 4));
      *(float *)(iVar16 + 0x18c) = (float)(local_40 - 4503599627370496.0) - 1.0;
    }
    fVar3 = *(float *)(iVar16 + 400);
    if (fVar3 <= 0.0) {
      fVar4 = *(float *)(iVar16 + 0x18c);
      if (ABS(fVar3) <= fVar4) {
        if (fVar4 + fVar3 < 0.0) {
          *(undefined1 *)(iVar16 + 0x21d) = 1;
        }
      }
      else if (fVar4 == 0.0) {
        *(undefined4 *)(iVar16 + 400) = 0;
        *(undefined1 *)(iVar16 + 0x21d) = 3;
      }
      else {
        *(undefined1 *)(iVar16 + 0x21d) = 1;
      }
    }
    else {
      uVar9 = *(undefined4 *)(*(int *)(iVar16 + 0xe8) + 4);
      local_40 = (double)CONCAT44(0x43300000,uVar9);
      if (*(float *)(iVar16 + 0x18c) < (float)(local_40 - 4503599627370496.0) - 1.001) {
        local_40 = (double)CONCAT44(0x43300000,uVar9);
        if ((float)(local_40 - 4503599627370496.0) - 1.0 < *(float *)(iVar16 + 0x18c) + fVar3) {
          *(undefined1 *)(iVar16 + 0x21d) = 2;
        }
      }
      else {
        *(undefined4 *)(iVar16 + 400) = 0;
        *(undefined1 *)(iVar16 + 0x21d) = 3;
      }
    }
  }
  *(undefined4 *)(unaff_r29 + 0x18c) = *(undefined4 *)(iVar16 + 0x18c);
  *(undefined4 *)(unaff_r29 + 400) = *(undefined4 *)(iVar16 + 400);
  *(undefined4 *)(unaff_r29 + 0x19c) = *(undefined4 *)(iVar16 + 0x19c);
  *(undefined4 *)(unaff_r29 + 0x198) = *(undefined4 *)(iVar16 + 0x198);
  iVar14 = *(int *)(*(int *)(unaff_r29 + 0x1d8) + 8);
  if (iVar14 != 0) {
    *(undefined4 *)(iVar14 + 0x18c) = *(undefined4 *)(iVar16 + 0x18c);
    *(undefined4 *)(iVar14 + 400) = *(undefined4 *)(iVar16 + 400);
    *(undefined4 *)(iVar14 + 0x19c) = *(undefined4 *)(iVar16 + 0x19c);
    *(undefined4 *)(iVar14 + 0x198) = *(undefined4 *)(iVar16 + 0x198);
  }
  return;
}

/* 800bca28 thunk_FUN_800bd638 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_800bd638(void)

{
  int unaff_r25;
  int unaff_r27;

  if (*(char *)(unaff_r27 + 0x19) == '\x01') {
    *(undefined1 *)(unaff_r25 + 0x19) = 2;
  }
  return;
}

/* 800bd638 FUN_800bd638 - 48 bytes, called from 2 places: FUN_800bc960 */
void FUN_800bd638(void)

{
  int unaff_r25;
  int unaff_r27;

  if (*(char *)(unaff_r27 + 0x19) == '\x01') {
    *(undefined1 *)(unaff_r25 + 0x19) = 2;
  }
  return;
}

/* 800bd668 FUN_800bd668 - 668 bytes, called from 1 place: FUN_800bd9e4 */
void FUN_800bd668(int param_1,uint *param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  *(short *)((int)param_2 + 0xfe) = (short)*(undefined4 *)(iVar1 + 0x84) + 1;
  *(short *)((int)param_2 + 0xfa) =
       (short)*(undefined4 *)(iVar1 + 0x84) + (short)*(undefined4 *)(iVar1 + 0x80);
  *(short *)(param_2 + 0x3f) = (short)*(undefined4 *)(iVar1 + 0x78);
  *(short *)(param_2 + 0x40) = (short)*(undefined4 *)(iVar1 + 0x7c) + 1;
  *(short *)((int)param_2 + 0x102) = (short)*(undefined4 *)(iVar1 + 0x80) + 1;
  param_2[0x41] =
       (uint)(1.0 / (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 0x40) ^ 0x80000000
                                            ) - 4503601774854144.0));
  param_2[0x42] =
       (uint)(-1.0 / (float)((double)CONCAT44(0x43300000,
                                              (int)*(short *)((int)param_2 + 0x102) ^ 0x80000000) -
                            4503601774854144.0));
  *(short *)(param_2 + 0x31) = (short)*(undefined4 *)(iVar1 + 0x8c);
  *(short *)((int)param_2 + 0xc6) = (short)*(undefined4 *)(iVar1 + 0x90);
  param_2[0x2e] = *(uint *)(iVar1 + 0xb0);
  param_2[0x2f] = *(uint *)(iVar1 + 0xb4);
  param_2[0x30] = *(uint *)(iVar1 + 0xb8);
  if (((0.001 <= ABS((float)param_2[0x2e])) || (0.001 <= ABS((float)param_2[0x2f]))) ||
     (0.001 <= ABS((float)param_2[0x30]))) {
    *param_2 = *param_2 | 8;
  }
  else {
    *param_2 = *param_2 & 0xfffffff7;
  }
  *(short *)(param_2 + 0x35) = (short)*(undefined4 *)(iVar1 + 0xa4);
  *(short *)((int)param_2 + 0xd6) = (short)*(undefined4 *)(iVar1 + 0xa8);
  param_2[0x32] = *(uint *)(iVar1 + 0xbc);
  param_2[0x33] = *(uint *)(iVar1 + 0xc0);
  param_2[0x34] = *(uint *)(iVar1 + 0xc4);
  if (((param_2[0x34] == 0) && (param_2[0x33] == 0)) && (param_2[0x32] == 0)) {
    *param_2 = *param_2 & 0xffffffef;
  }
  else {
    *param_2 = *param_2 | 0x10;
  }
  *(short *)(param_2 + 0x39) = (short)*(undefined4 *)(iVar1 + 0x94);
  *(short *)((int)param_2 + 0xe6) = (short)*(undefined4 *)(iVar1 + 0x98) + 1;
  param_2[0x36] = *(uint *)(iVar1 + 200);
  param_2[0x37] = *(uint *)(iVar1 + 0xcc);
  param_2[0x38] = *(uint *)(iVar1 + 0xd0);
  if (((0.001 <= ABS((float)param_2[0x36])) || (0.001 <= ABS((float)param_2[0x37]))) ||
     (0.001 <= ABS((float)param_2[0x38]))) {
    *param_2 = *param_2 | 0x20;
  }
  else {
    *param_2 = *param_2 & 0xffffffdf;
  }
  *(short *)(param_2 + 0x3d) = (short)*(undefined4 *)(iVar1 + 0x9c);
  *(short *)((int)param_2 + 0xf6) = (short)*(undefined4 *)(iVar1 + 0xa0) + 1;
  param_2[0x3a] = *(uint *)(iVar1 + 0xd4);
  param_2[0x3b] = *(uint *)(iVar1 + 0xd8);
  param_2[0x3c] = *(uint *)(iVar1 + 0xdc);
  if (((0.001 <= ABS((float)param_2[0x3a])) || (0.001 <= ABS((float)param_2[0x3b]))) ||
     (0.001 <= ABS((float)param_2[0x3c]))) {
    *param_2 = *param_2 | 0x40;
  }
  else {
    *param_2 = *param_2 & 0xffffffbf;
  }
  return;
}

/* 800bd904 FUN_800bd904 - 224 bytes, called from 1 place: FUN_800bd9e4 */
void FUN_800bd904(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x24);
  if ((iVar3 != 0) && (param_2 != (uint *)0x0)) {
    if (*(int *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x6c) == 0) {
      *param_2 = *param_2 & 0xfffffffd;
    }
    else {
      *param_2 = *param_2 | 2;
    }
    uVar1 = FUN_800a1ae8(iVar3,0x3b);
    param_2[1] = uVar1;
    uVar1 = FUN_800a1abc(iVar3,0x3b);
    param_2[2] = uVar1;
    param_2[5] = 0;
    param_2[3] = 0;
    iVar2 = FUN_800a10a8(param_2[2],param_2[5],param_2[1]);
    param_2[4] = iVar2 + 1;
    param_2[7] = *(uint *)(iVar3 + 0x50);
    param_2[8] = *(uint *)(iVar3 + 0x54);
    *param_2 = *param_2 & 0xffffff7f;
    FUN_800bc02c(iVar3,param_2);
  }
  return;
}

/* 800bd9e4 FUN_800bd9e4 - 1328 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memFreeField.
 */
void FUN_800bd9e4(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 uVar7;
  int *piVar6;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;

  iVar11 = *(int *)(param_1 + 0x24);
  iVar12 = *(int *)(*(int *)(iVar11 + 0x1c8) + 0x10);
  if (*(short *)(iVar11 + 0x17a) == 0x4e17) {
    DAT_80346d10 = 0x4e17;
  }
  else if (*(short *)(iVar11 + 0x17a) == 0x7562) {
    DAT_80346d10 = 0x7562;
  }
  else {
    DAT_80346d10 = 0;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 4) {
    if (0x3b < **(uint **)(*(int *)(iVar11 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800bdef0;
  }
  if (bVar1 < 4) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        if (bVar1 < 3) {
          iVar12 = *(int *)(iVar11 + 0x260);
          if (*(char *)(iVar11 + 0x1fa) != '\0') {
            FUN_800aded0(iVar11,*(undefined4 *)(iVar11 + 0x1d8));
          }
          FUN_8015e600(iVar11);
          FUN_800a0e1c(iVar11);
          if (*(char *)(iVar11 + 0x1fa) != '\0') {
            *(undefined2 *)(iVar11 + 0x1fc) = 0;
            *(undefined1 *)(iVar11 + 0x1fa) = 0;
            *(undefined1 *)(iVar11 + 0x1fb) = 0;
            *(undefined2 *)(iVar11 + 0x232) = 0;
            *(undefined1 *)(iVar11 + 0x21c) = 0;
            if ((*(int *)(iVar11 + 0xe4) != 0) && (*(int *)(iVar11 + 0x25c) == 0)) {
              uVar5 = FUN_8009d5bc(*(int *)(iVar11 + 0xe4) + 8);
              *(undefined4 *)(iVar11 + 0x25c) = uVar5;
            }
            iVar12 = FUN_8009e530(*(undefined4 *)(iVar11 + 0x264),*(undefined2 *)(iVar11 + 0x236));
            if (iVar12 == 0) {
              if ((uint)*(ushort *)(iVar11 + 0x236) <= *(uint *)(*(int *)(iVar11 + 0x264) + 4)) {
                FUN_8009e63c();
              }
              iVar12 = FUN_8009d760(param_1,FUN_800bc960,*(undefined2 *)(iVar11 + 0x178),
                                    *(undefined4 *)(iVar11 + 0x1c8));
              uVar5 = FUN_801e1a2c(1,0x124);
              *(undefined4 *)(*(int *)(iVar12 + 0x24) + 0x260) = uVar5;
              uVar7 = FUN_8009e840(*(undefined4 *)(iVar11 + 0x264),iVar12,
                                   *(undefined2 *)(iVar11 + 0x236));
              *(undefined2 *)(*(int *)(iVar12 + 0x24) + 0x238) = uVar7;
              *(short *)(*(int *)(iVar12 + 0x24) + 0x176) =
                   (short)*(undefined4 *)
                           (*(int *)(*(int *)(*(int *)(iVar12 + 0x24) + 0x1c8) + 0x10) + 0x18);
              sVar2 = *(short *)(*(int *)(iVar12 + 0x24) + 0x17a);
              if (sVar2 == 13000) {
                DAT_80346d10 = 13000;
              }
              else if (sVar2 == 0x32cd) {
                DAT_80346d10 = 0x32cd;
              }
              else {
                DAT_80346d10 = 0;
              }
            }
            else {
              *(undefined1 *)(iVar12 + 0x19) = 6;
            }
            iVar8 = 0x24;
            puVar3 = (undefined4 *)(*(int *)(iVar11 + 0x268) + -4);
            puVar4 = (undefined4 *)(*(int *)(*(int *)(iVar12 + 0x24) + 0x260) + -4);
            do {
              puVar10 = puVar4;
              puVar9 = puVar3;
              uVar5 = puVar9[2];
              puVar10[1] = puVar9[1];
              puVar10[2] = uVar5;
              iVar8 = iVar8 + -1;
              puVar3 = puVar9 + 2;
              puVar4 = puVar10 + 2;
            } while (iVar8 != 0);
            puVar10[3] = puVar9[3];
            FUN_800bd904(param_1);
            *(undefined1 *)(iVar11 + 0x1fa) = 0;
            *(int *)(iVar11 + 0x260) = iVar12;
          }
          if (*(char *)(iVar12 + 0x19) == '\x03') {
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
            *(undefined1 *)(param_1 + 0x19) = 1;
          }
          goto LAB_800bdef0;
        }
        goto LAB_800bde50;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar11 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar11 + 0x1c8) + 0x10) < 0x3c) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800bdef0;
      }
      *(undefined2 *)(iVar11 + 0x1fc) = 0;
      *(undefined1 *)(iVar11 + 0x1fa) = 0;
      *(undefined1 *)(iVar11 + 0x1fb) = 0;
      *(undefined2 *)(iVar11 + 0x232) = 0;
      *(undefined1 *)(iVar11 + 0x21c) = 0;
      if ((*(int *)(iVar11 + 0xe4) != 0) && (*(int *)(iVar11 + 0x25c) == 0)) {
        uVar5 = FUN_8009d5bc(*(int *)(iVar11 + 0xe4) + 8);
        *(undefined4 *)(iVar11 + 0x25c) = uVar5;
      }
      FUN_8015ed90(param_1);
      iVar8 = *(int *)(iVar11 + 0x1d8);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x1a0) = 0;
        *(code **)(iVar8 + 0x260) = FUN_800abeb0;
        *(code **)(iVar8 + 0x31c) = FUN_800abe9c;
      }
      FUN_800adf98(iVar11);
      *(undefined2 *)(iVar11 + 0x236) = 1;
      uVar5 = FUN_8009e8b0(*(undefined2 *)(iVar11 + 0x236));
      *(undefined4 *)(iVar11 + 0x264) = uVar5;
      uVar5 = FUN_801e1a2c(1,0x124);
      *(undefined4 *)(iVar11 + 0x268) = uVar5;
      uVar5 = FUN_800a1b50(iVar11);
      *(undefined4 *)(iVar11 + 0x100) = uVar5;
      if (*(int *)(iVar11 + 0x100) != 0) {
        FUN_80227810();
      }
      FUN_800bd668(iVar11,*(undefined4 *)(iVar11 + 0x268));
      if (*(int *)(iVar12 + 0x48) == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
        *(undefined1 *)(param_1 + 0x19) = 2;
      }
    }
    if (*(char *)(iVar11 + 0x1fb) != '\0') {
      FUN_8009d6c0((double)*(float *)(iVar12 + 0x74),iVar11,0);
      FUN_8009d67c(iVar11,1);
      if (*(int *)(iVar11 + 0x25c) != 0) {
        FUN_801e8580();
        *(undefined4 *)(iVar11 + 0x25c) = 0;
      }
      *(undefined4 *)(iVar11 + 0x260) = 0;
      *(undefined1 *)(iVar11 + 0x1fb) = 0;
    }
    iVar8 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar8 = 1;
    }
    if ((((-1 < -iVar8) && (iVar8 = FUN_8015e600(iVar11), iVar8 != 0)) &&
        (*(int *)(iVar12 + 0x48) != 0)) && (iVar11 = FUN_8015f218(iVar11), iVar11 == 1)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
  }
  else {
    if (bVar1 != 0xff) goto LAB_800bdef0;
LAB_800bde50:
    FUN_8015ebf4(iVar11);
    FUN_8009e71c(*(undefined4 *)(iVar11 + 0x264),*(undefined2 *)(iVar11 + 0x236));
    if (*(int *)(iVar11 + 0x25c) != 0) {
      FUN_801e8580();
    }
    piVar6 = *(int **)(iVar11 + 0x100);
    if ((piVar6 != (int *)0x0) && (*(int *)(*piVar6 + 8) != 0)) {
      FUN_802275a4(piVar6,0);
    }
    if (*(int *)(iVar11 + 0x268) != 0) {
      memFreeField();
      *(undefined4 *)(iVar11 + 0x268) = 0;
    }
    *(undefined4 *)(iVar11 + 0x268) = 0;
    *(undefined4 *)(iVar11 + 0x264) = 0;
    *(undefined4 *)(iVar11 + 0x260) = 0;
    *(undefined4 *)(iVar11 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800bdef0:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800bdf14 FUN_800bdf14 - 1308 bytes, called from 3 places: FUN_800b8cb8, FUN_800be6ec
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_800bdf14(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 uVar7;
  int *piVar5;
  undefined4 uVar6;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;

  puVar10 = *(uint **)(param_2 + 0x260);
  iVar9 = *(int *)(param_1 + 0x260);
  iVar11 = *(int *)(param_1 + 0x4c);
  iVar8 = iVar11 + puVar10[0xe] * (int)*(short *)(iVar9 + 0x30);
  if ((*puVar10 & 2) != 0) {
    if (*(int *)(param_1 + 0x100) == 0) goto LAB_800be418;
    puVar10[0x10] = *(uint *)(param_1 + 0x50);
    puVar10[0x11] = *(uint *)(param_1 + 0x54);
    uVar7 = FUN_800a10c4(puVar10[0xb],*(undefined4 *)(iVar9 + 0x34),puVar10[10]);
    *(undefined2 *)(puVar10 + 0x12) = uVar7;
    local_30 = 0x43300000;
    iVar1 = (int)((*(float *)(param_1 + 0x1c) + 1.0) * 255.0);
    local_38 = (longlong)iVar1;
    *(char *)(puVar10 + 0x15) = (char)iVar1;
    uStack_2c = (uint)*(byte *)(puVar10 + 0x15);
    iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) *
                 (float)puVar10[0xf]);
    local_28 = (longlong)iVar1;
    *(char *)(puVar10 + 0x15) = (char)iVar1;
    sVar2 = *(short *)((int)puVar10 + 0x1a);
    if (sVar2 == 2) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      local_48 = 0;
      local_50 = 0;
      local_4c = *(undefined4 *)(iVar9 + 0x10);
      matrix_unit(0);
      FUN_80292a60(param_1 + 0x20c,0);
      FUN_80292a60(&local_50,0);
      FUN_800a13d8(0,param_1 + 0x44);
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar8;
      matrix_pop();
    }
    else if (sVar2 < 2) {
      if ((sVar2 == 0) || (sVar2 < 0)) {
LAB_800be00c:
        *(undefined4 *)(param_1 + 0x44) = DAT_8031198c;
        *(undefined4 *)(param_1 + 0x48) = DAT_80311990;
        *(int *)(param_1 + 0x4c) = iVar8;
      }
      else {
        matrix_push();
        FUN_80286ee8();
        FUN_8028b498();
        local_3c = 0;
        local_40 = *(undefined4 *)(iVar9 + 0x10);
        local_44 = puVar10[4];
        matrix_unit(0);
        FUN_80292a60(param_1 + 0x20c,0);
        FUN_80292a60(&local_44,0);
        FUN_800a13d8(0,param_1 + 0x44);
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar8;
        matrix_pop();
      }
    }
    else if (sVar2 == 4) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      FUN_80292c28(param_1 + 0x24c);
      FUN_80292a60(param_1 + 0x20c,0);
      FUN_800a1998(param_1 + 0x38,param_1 + 0x24c,param_1 + 0x44,0,2);
      *(uint *)(param_1 + 0x44) = puVar10[4];
      *(int *)(param_1 + 0x4c) = iVar8;
      matrix_pop();
    }
    else {
      if (3 < sVar2) goto LAB_800be00c;
      uVar3 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(param_1 + 0x48) = uVar3;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar9 + 0x20);
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar8;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
    if (*piVar5 < 5) {
      uVar4 = 0;
    }
    else {
      uVar4 = piVar5[5];
    }
    if ((uVar4 & 1) != 0) {
      FUN_80296eec(1,3,0);
    }
    uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x18);
    if ((uVar4 & 0x80000) == 0) {
      FUN_800a25e0(puVar10 + 0x10,param_1 + 0x38,param_1 + 0x44,0x4000);
    }
    else {
      *(short *)(param_1 + 0x176) = (short)uVar4;
      FUN_800a25e0(puVar10 + 0x10,param_1 + 0x38,param_1 + 0x44,*(undefined2 *)(param_1 + 0x176));
    }
    FUN_80296eec(1,3,1);
    goto LAB_800be418;
  }
  sVar2 = *(short *)((int)puVar10 + 0x1a);
  if (sVar2 == 2) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    local_60 = 0;
    local_68 = 0;
    local_64 = *(undefined4 *)(iVar9 + 0x10);
    matrix_unit(0);
    FUN_80292a60(param_1 + 0x20c,0);
    FUN_80292a60(&local_68,0);
    FUN_800a13d8(0,param_1 + 0x44);
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar8;
    matrix_pop();
  }
  else if (sVar2 < 2) {
    if ((sVar2 == 0) || (sVar2 < 0)) {
LAB_800be228:
      *(undefined4 *)(param_1 + 0x44) = DAT_8031198c;
      *(undefined4 *)(param_1 + 0x48) = DAT_80311990;
      *(int *)(param_1 + 0x4c) = iVar8;
    }
    else {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      local_54 = 0;
      local_58 = *(undefined4 *)(iVar9 + 0x10);
      local_5c = puVar10[4];
      matrix_unit(0);
      FUN_80292a60(param_1 + 0x20c,0);
      FUN_80292a60(&local_5c,0);
      FUN_800a13d8(0,param_1 + 0x44);
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar8;
      matrix_pop();
    }
  }
  else if (sVar2 == 4) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    FUN_80292c28(param_1 + 0x24c);
    FUN_80292a60(param_1 + 0x20c,0);
    FUN_800a1998(param_1 + 0x38,param_1 + 0x24c,param_1 + 0x44,0,2);
    *(uint *)(param_1 + 0x44) = puVar10[4];
    *(int *)(param_1 + 0x4c) = iVar8;
    matrix_pop();
  }
  else {
    if (3 < sVar2) goto LAB_800be228;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar9 + 0x18);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar9 + 0x1c);
    *(int *)(param_1 + 0x4c) = *(int *)(iVar9 + 0x20) + iVar8;
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x100) + 4);
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (*piVar5 < 5) {
    uVar4 = 0;
  }
  else {
    uVar4 = piVar5[5];
  }
  if ((uVar4 & 1) != 0) {
    FUN_80296eec(1,3,0);
  }
  if (puVar10[0xb] == 0) {
    FUN_8009d994(param_1,0,uVar3);
  }
  else {
    uVar6 = FUN_800a10c4(puVar10[0xb],*(undefined4 *)(iVar9 + 0x34),puVar10[10]);
    FUN_8009d994(param_1,uVar6,uVar3);
  }
  FUN_80296eec(1,3,1);
LAB_800be418:
  *(int *)(param_1 + 0x4c) = iVar11;
  return;
}

/* 800be430 FUN_800be430 - 52 bytes, called from 1 place: FUN_8014a1fc */
undefined4 FUN_800be430(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c) == 0) ||
     (*(int *)(param_1 + 0xe4) == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 800be464 FUN_800be464 - 232 bytes, called from 1 place: FUN_8014a7ec
 *   Uses: sin_angle, cos_angle.
 */
void FUN_800be464(float *param_1,float *param_2,undefined4 param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;

  dVar4 = (double)(*param_1 - *param_2);
  dVar3 = (double)(param_1[2] - param_2[2]);
  if ((dVar4 != 0.0) || (dVar3 != 0.0)) {
    dVar1 = (double)sin_angle(param_3);
    dVar2 = (double)cos_angle(param_3);
    *param_1 = (float)(dVar4 * dVar2 - (double)(float)(dVar3 * dVar1));
    param_1[2] = (float)(dVar4 * dVar1 + (double)(float)(dVar3 * dVar2));
    *param_1 = *param_1 + *param_2;
    param_1[2] = param_1[2] + param_2[2];
  }
  return;
}

/* 800be54c FUN_800be54c - 416 bytes, called from 9 places: FUN_800b8cb8, FUN_800b96d8, FUN_800be6ec, FUN_800bf9a0, FUN_8014996c, ...
 *   Uses: sqrt_.
 */
undefined4 FUN_800be54c(double param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;

  if (param_4 == 0) {
    fVar2 = *param_2 - *param_3;
    fVar3 = param_2[1] - param_3[1];
    fVar1 = param_2[2] - param_3[2];
    if (((fVar2 == 0.0) && (fVar3 == 0.0)) && (fVar1 == 0.0)) {
      return 0;
    }
    dVar5 = (double)sqrt_((double)(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3));
    fVar4 = (float)(1.0 / dVar5) * (float)(dVar5 + param_1);
    param_2[2] = fVar1 * fVar4 + param_3[2];
    param_2[1] = fVar3 * fVar4 + param_3[1];
    *param_2 = fVar2 * fVar4 + *param_3;
    if ((fVar2 == 0.0) && (fVar1 == 0.0)) {
      return 0;
    }
  }
  else {
    fVar2 = *param_2 - *param_3;
    fVar3 = param_2[2] - param_3[2];
    if ((fVar2 == 0.0) && (fVar3 == 0.0)) {
      return 0;
    }
    dVar5 = (double)sqrt_((double)(fVar2 * fVar2 + fVar3 * fVar3));
    fVar1 = (float)((double)(float)(dVar5 + param_1) / dVar5);
    *param_2 = fVar2 * fVar1 + *param_3;
    param_2[2] = fVar3 * fVar1 + param_3[2];
  }
  return 1;
}

/* 800be6ec FUN_800be6ec - 2528 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: memcpy_, rand_, matrix_transform_point, sin_angle, cos_angle, memFreeField, draw_state_pop.
 */
void FUN_800be6ec(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint *puVar9;
  float *pfVar10;
  int unaff_r28;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined8 local_60;

  iVar11 = *(int *)(param_1 + 0x24);
  puVar9 = (uint *)0x0;
  bVar2 = false;
  iVar12 = *(int *)(param_1 + 8);
  iVar13 = *(int *)(*(int *)(iVar11 + 0x1c8) + 0x10);
  pfVar10 = *(float **)(iVar11 + 0x260);
  if ((*(byte *)(param_1 + 0x18) & 0x20) == 0) {
    if ((*(byte *)(iVar12 + 0x18) & 0x40) == 0) {
      unaff_r28 = *(int *)(iVar12 + 0x24);
      puVar9 = *(uint **)(unaff_r28 + 0x260);
    }
    else if (*(char *)(param_1 + 0x19) == '\x03') {
      *(undefined1 *)(param_1 + 0x19) = 5;
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 5) {
LAB_800bf024:
    FUN_8009e630(param_1);
    bVar2 = true;
  }
  else {
    if (bVar1 < 5) {
      if (bVar1 == 2) {
        FUN_8009e804(*(undefined4 *)(unaff_r28 + 0x264),*(undefined2 *)(iVar11 + 0x238));
LAB_800beffc:
        if (pfVar10 != (float *)0x0) {
          memFreeField(pfVar10);
        }
        *(undefined4 *)(iVar11 + 0x264) = 0;
        *(undefined4 *)(iVar11 + 0x260) = 0;
        *(undefined4 *)(iVar11 + 0x25c) = 0;
        *(undefined1 *)(param_1 + 0x19) = 5;
        goto LAB_800bf024;
      }
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          *(undefined1 *)(param_1 + 0x1b) = 0xfb;
          *(undefined4 *)(iVar11 + 0x100) = *(undefined4 *)(unaff_r28 + 0x100);
          *(undefined2 *)(iVar11 + 0x176) = *(undefined2 *)(unaff_r28 + 0x176);
          *(uint *)(iVar11 + 0x18) = *(uint *)(iVar11 + 0x18) | 0x1000;
          *(undefined1 *)(param_1 + 0x19) = 6;
LAB_800be80c:
          memcpy_(pfVar10 + 0xe,puVar9 + 0x30,0x40);
          fVar4 = *(float *)(iVar11 + 0x3c);
          *pfVar10 = *(float *)(iVar11 + 0x38);
          pfVar10[1] = fVar4;
          pfVar10[2] = *(float *)(iVar11 + 0x40);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x250);
          *(undefined4 *)(iVar11 + 0x24c) = *(undefined4 *)(unaff_r28 + 0x24c);
          *(undefined4 *)(iVar11 + 0x250) = uVar3;
          *(undefined4 *)(iVar11 + 0x254) = *(undefined4 *)(unaff_r28 + 0x254);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x210);
          *(undefined4 *)(iVar11 + 0x20c) = *(undefined4 *)(unaff_r28 + 0x20c);
          *(undefined4 *)(iVar11 + 0x210) = uVar3;
          *(undefined4 *)(iVar11 + 0x214) = *(undefined4 *)(unaff_r28 + 0x214);
          if (*(short *)((int)puVar9 + 0x1a) == 3) {
            fVar4 = *(float *)(unaff_r28 + 0x48);
            pfVar10[6] = *(float *)(unaff_r28 + 0x44);
            pfVar10[7] = fVar4;
            pfVar10[8] = *(float *)(unaff_r28 + 0x4c);
          }
          uVar3 = *(undefined4 *)(unaff_r28 + 0x54);
          *(undefined4 *)(iVar11 + 0x50) = *(undefined4 *)(unaff_r28 + 0x50);
          *(undefined4 *)(iVar11 + 0x54) = uVar3;
          *(undefined4 *)(iVar11 + 0x58) = *(undefined4 *)(unaff_r28 + 0x58);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x20);
          *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(unaff_r28 + 0x1c);
          *(undefined4 *)(iVar11 + 0x20) = uVar3;
          uVar3 = *(undefined4 *)(unaff_r28 + 0x28);
          *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(unaff_r28 + 0x24);
          *(undefined4 *)(iVar11 + 0x28) = uVar3;
          pfVar10[0x1f] = ((float)puVar9[9] - 1.0) * pfVar10[0x1e];
          fVar4 = *(float *)(iVar13 + 0xc0);
          if (0.001 <= fVar4) {
            uStack_64 = rand_();
            uStack_64 = uStack_64 ^ 0x80000000;
            local_68 = 0x43300000;
            fVar4 = (fVar4 - 1.0) *
                    (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) *
                    3.0517578e-05 + 1.0;
            *(float *)(iVar11 + 0x50) = *(float *)(iVar11 + 0x50) * fVar4;
            *(float *)(iVar11 + 0x54) = *(float *)(iVar11 + 0x54) * fVar4;
            *(float *)(iVar11 + 0x58) = *(float *)(iVar11 + 0x58) * fVar4;
            pfVar10[0x1e] = pfVar10[0x1e] * fVar4;
          }
          if (*(short *)(puVar9 + 5) < 1) {
            *(undefined4 *)(iVar11 + 0x1c) = 0;
          }
          else {
            *(undefined4 *)(iVar11 + 0x1c) = 0xbf800000;
          }
          *(short *)(iVar11 + 0x1fc) = (short)*(undefined4 *)(iVar13 + 0xa4);
          if (*(int *)(iVar13 + 200) == 0) {
            iVar5 = (int)(*(float *)(iVar13 + 0xcc) * 182.04445);
            *(int *)(iVar11 + 0x4c) = iVar5;
          }
          else {
            uStack_64 = rand_();
            uStack_64 = uStack_64 ^ 0x80000000;
            local_68 = 0x43300000;
            iVar5 = (int)((float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) *
                          3.0517578e-05 * 65536.0);
            *(int *)(iVar11 + 0x4c) = iVar5;
          }
          local_60 = (double)(longlong)iVar5;
          if (*(int *)(unaff_r28 + 0xe8) != 0) {
            *(int *)(iVar11 + 0xe8) = *(int *)(unaff_r28 + 0xe8);
            *(undefined4 *)(iVar11 + 0x18c) = 0;
            *(undefined4 *)(iVar11 + 400) = *(undefined4 *)(unaff_r28 + 400);
            *(undefined4 *)(iVar11 + 0x19c) = 1;
          }
          if (*(int *)(unaff_r28 + 0xec) != 0) {
            *(int *)(iVar11 + 0xec) = *(int *)(unaff_r28 + 0xec);
          }
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        if (*(int *)(iVar13 + 0x44) < 0) {
          memcpy_(pfVar10 + 0xe,puVar9 + 0x30,0x40);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x250);
          *(undefined4 *)(iVar11 + 0x24c) = *(undefined4 *)(unaff_r28 + 0x24c);
          *(undefined4 *)(iVar11 + 0x250) = uVar3;
          *(undefined4 *)(iVar11 + 0x254) = *(undefined4 *)(unaff_r28 + 0x254);
          uVar3 = *(undefined4 *)(unaff_r28 + 0x210);
          *(undefined4 *)(iVar11 + 0x20c) = *(undefined4 *)(unaff_r28 + 0x20c);
          *(undefined4 *)(iVar11 + 0x210) = uVar3;
          *(undefined4 *)(iVar11 + 0x214) = *(undefined4 *)(unaff_r28 + 0x214);
          if (*(short *)((int)puVar9 + 0x1a) == 3) {
            fVar4 = *(float *)(unaff_r28 + 0x48);
            pfVar10[6] = *(float *)(unaff_r28 + 0x44);
            pfVar10[7] = fVar4;
            pfVar10[8] = *(float *)(unaff_r28 + 0x4c);
          }
        }
        uVar6 = (uint)*(short *)(pfVar10 + 0xc);
        if ((int)uVar6 < (int)*(short *)(puVar9 + 5)) {
          local_60 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
          *(float *)(iVar11 + 0x1c) =
               (float)puVar9[7] * (float)(local_60 - 4503601774854144.0) + -1.0;
        }
        else if (uVar6 == (int)*(short *)(puVar9 + 5)) {
          *(undefined4 *)(iVar11 + 0x1c) = 0;
        }
        else {
          uVar8 = (uint)*(short *)((int)puVar9 + 0x16);
          if ((int)(uVar8 - (int)*(short *)(puVar9 + 6)) < (int)uVar6) {
            local_60 = (double)CONCAT44(0x43300000,uVar8 - uVar6 ^ 0x80000000);
            *(float *)(iVar11 + 0x1c) =
                 (float)puVar9[8] * (float)(local_60 - 4503601774854144.0) + -1.0;
          }
          else if (uVar6 == uVar8) {
            *(undefined4 *)(iVar11 + 0x1c) = 0xbf800000;
          }
        }
        if (*(int *)(unaff_r28 + 0x1d8) == 0) {
          iVar5 = 1;
        }
        else {
          iVar5 = *(int *)(*(int *)(unaff_r28 + 0x1d8) + 0x1a0);
        }
        if (iVar5 == 0) {
          if (*(int *)(iVar11 + 0x184) == 0) {
            local_74 = *pfVar10;
            local_70 = pfVar10[1];
            local_6c = pfVar10[2];
            if (*(int *)(iVar13 + 0x70) != 0) {
              local_74 = local_74 * *(float *)(iVar13 + 0x74);
              local_6c = local_6c * *(float *)(iVar13 + 0x78);
            }
            matrix_transform_point(pfVar10 + 0xe,&local_74,iVar11 + 0x38);
            *(float *)(iVar11 + 0x38) = *(float *)(iVar11 + 0x38) + *(float *)(iVar11 + 0x24c);
            *(float *)(iVar11 + 0x3c) = *(float *)(iVar11 + 0x3c) + *(float *)(iVar11 + 0x250);
            *(float *)(iVar11 + 0x40) = *(float *)(iVar11 + 0x40) + *(float *)(iVar11 + 0x254);
          }
          if (*(short *)(iVar11 + 0x1fc) == 0) {
            iVar5 = 0;
            if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
              iVar5 = 1;
            }
            if (-iVar5 < 0) {
              FUN_800bdf14(iVar11,unaff_r28);
            }
            else {
              FUN_80291e54(0,iVar11 + 0x38,&local_88);
              fVar4 = pfVar10[0x1e];
              if ((((local_88 <= fVar4 + 640.0) && (-fVar4 <= local_88)) &&
                  (local_84 <= fVar4 + 480.0)) && (-fVar4 <= local_84)) {
                FUN_800bdf14(iVar11,unaff_r28);
              }
            }
          }
        }
        iVar5 = 1;
        local_80 = 0.0;
        local_7c = 0.0;
        local_78 = 0.0;
        pfVar10[1] = pfVar10[9] * (float)puVar9[0xc] + pfVar10[1];
        if (0.001 <= ABS(pfVar10[9] * (float)puVar9[0xd])) {
          if ((*(int *)(iVar13 + 100) == 0) || (*(int *)(iVar13 + 100) == 4)) {
            iVar5 = FUN_800be54c(pfVar10,&local_80,0);
          }
          else {
            local_7c = pfVar10[1];
            iVar5 = FUN_800be54c(pfVar10,&local_80,1);
          }
        }
        pfVar10[9] = pfVar10[9] + pfVar10[10];
        fVar4 = pfVar10[0xb];
        if (((fVar4 != 0.0) || (puVar9[3] != 0)) && (iVar5 != 0)) {
          dVar17 = (double)(*pfVar10 - local_80);
          dVar16 = (double)(pfVar10[2] - local_78);
          if ((dVar17 != 0.0) || (dVar16 != 0.0)) {
            dVar14 = (double)sin_angle(fVar4);
            dVar15 = (double)cos_angle(fVar4);
            *pfVar10 = (float)(dVar17 * dVar15 - (double)(float)(dVar16 * dVar14));
            pfVar10[2] = (float)(dVar17 * dVar14 + (double)(float)(dVar16 * dVar15));
            *pfVar10 = *pfVar10 + local_80;
            pfVar10[2] = pfVar10[2] + local_78;
          }
          pfVar10[4] = (float)((int)pfVar10[4] - (int)pfVar10[0xb]);
          pfVar10[0xb] = (float)((int)pfVar10[0xb] + puVar9[3]);
        }
        *(float *)(iVar11 + 0x50) = *(float *)(iVar11 + 0x50) + *(float *)(unaff_r28 + 0x5c);
        *(float *)(iVar11 + 0x54) = *(float *)(iVar11 + 0x54) + *(float *)(unaff_r28 + 0x60);
        *(float *)(iVar11 + 0x58) = *(float *)(iVar11 + 0x58) + *(float *)(unaff_r28 + 100);
        pfVar10[0x1e] = pfVar10[0x1e] + pfVar10[0x1f];
        if (*(float *)(iVar11 + 0x50) < 0.0) {
          *(undefined4 *)(iVar11 + 0x50) = 0;
        }
        if (*(float *)(iVar11 + 0x54) < 0.0) {
          *(undefined4 *)(iVar11 + 0x54) = 0;
        }
        if (*(float *)(iVar11 + 0x58) < 0.0) {
          *(undefined4 *)(iVar11 + 0x58) = 0;
        }
        if (((*(float *)(iVar11 + 0x50) == 0.0) && (*(float *)(iVar11 + 0x54) == 0.0)) &&
           (*(float *)(iVar11 + 0x58) == 0.0)) {
          *(undefined1 *)(param_1 + 0x19) = 4;
        }
        else {
          if (((*puVar9 & 4) != 0) && (*(short *)(iVar11 + 0x1fc) == 0)) {
            if ((*(short *)((int)pfVar10 + 0x32) == 0) && ((int)pfVar10[0xd] < (int)puVar9[10])) {
              pfVar10[0xd] = (float)((int)pfVar10[0xd] + 1);
              if ((pfVar10[0xd] == (float)puVar9[10]) && ((*puVar9 & 1) != 0)) {
                pfVar10[0xd] = 0.0;
              }
              if ((int)pfVar10[0xd] < (int)puVar9[10]) {
                sVar7 = FUN_800a10a8(puVar9[0xb]);
                *(short *)((int)pfVar10 + 0x32) = sVar7 + -1;
              }
            }
            else if (pfVar10[0xd] != (float)puVar9[10]) {
              *(short *)((int)pfVar10 + 0x32) = *(short *)((int)pfVar10 + 0x32) + -1;
            }
            if ((pfVar10[0xd] == (float)puVar9[10]) && (0 < (int)pfVar10[0xd])) {
              pfVar10[0xd] = (float)(puVar9[10] + -1);
            }
          }
          if (*(short *)(pfVar10 + 0xc) == *(short *)((int)puVar9 + 0x16)) {
            if (*(char *)(iVar12 + 0x19) == '\x01') {
              *(undefined1 *)(param_1 + 0x19) = 2;
            }
            else {
              *(undefined1 *)(param_1 + 0x19) = 4;
            }
          }
          else if (*(short *)(iVar11 + 0x1fc) == 0) {
            *(short *)(pfVar10 + 0xc) = *(short *)(pfVar10 + 0xc) + 1;
          }
          else {
            *(short *)(iVar11 + 0x1fc) = *(short *)(iVar11 + 0x1fc) + -1;
          }
        }
        goto LAB_800bf054;
      }
      if (3 < bVar1) {
        if (pfVar10 != (float *)0x0) {
          memFreeField(pfVar10);
        }
        *(undefined4 *)(iVar11 + 0x264) = 0;
        *(undefined4 *)(iVar11 + 0x260) = 0;
        *(undefined4 *)(iVar11 + 0x25c) = 0;
        *(undefined1 *)(param_1 + 0x19) = 3;
        goto LAB_800bf054;
      }
    }
    else {
      if (bVar1 == 0xfe) goto LAB_800bf054;
      if (0xfd < bVar1) goto LAB_800beffc;
      if (bVar1 < 7) goto LAB_800be80c;
    }
    if (*(char *)(iVar12 + 0x19) == '\x01') {
      FUN_8009e804(*(undefined4 *)(unaff_r28 + 0x264),*(undefined2 *)(iVar11 + 0x238));
      *(undefined1 *)(param_1 + 0x19) = 5;
    }
  }
LAB_800bf054:
  if ((puVar9 != (uint *)0x0) && (!bVar2)) {
    *(short *)(unaff_r28 + 0x1fe) = *(short *)(unaff_r28 + 0x1fe) + 1;
  }
  if (((puVar9 != (uint *)0x0) &&
      ((int)*(short *)(unaff_r28 + 0x1fe) == *(int *)(*(int *)(unaff_r28 + 0x264) + 4))) &&
     ((*puVar9 & 2) != 0)) {
    draw_state_pop(0);
  }
  return;
}

/* 800bf0cc FUN_800bf0cc - 200 bytes, called from 1 place: FUN_8014996c
 *   Uses: rand_.
 */
void FUN_800bf0cc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  puVar5 = (undefined4 *)(param_2 + -4);
  puVar4 = (undefined4 *)(param_1 + 0x84);
  iVar6 = 0x10;
  do {
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    uVar2 = *puVar4;
    puVar5[1] = *puVar1;
    puVar5 = puVar5 + 2;
    *puVar5 = uVar2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar3 = rand_();
  *(float *)(param_2 + 0x24) =
       *(float *)(param_1 + 4) *
       (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) * 3.0517578e-05
       + *(float *)(param_2 + 0x24);
  uVar3 = rand_();
  *(float *)(param_2 + 0x28) =
       *(float *)(param_1 + 8) *
       (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) * 3.0517578e-05
       + *(float *)(param_2 + 0x28);
  return;
}

/* 800bf194 FUN_800bf194 - 1560 bytes, called from 2 places: FUN_800b96d8, FUN_800bf9a0
 *   Uses: memFreeField, cos_angle, sin_angle, sqrt_.
 */
void FUN_800bf194(int param_1,uint *param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  bool bVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  byte local_68 [8];
  longlong local_60;
  longlong local_58;
  undefined4 local_50;
  uint uStack_4c;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;

  iVar9 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  if (*(int *)(param_1 + 0x25c) != 0) {
    memFreeField();
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  FUN_801cad14(param_2 + 0x18);
  FUN_8009e910(param_2 + 0x18,*(undefined4 *)(iVar9 + 0x50),local_68);
  uVar3 = *(uint *)(iVar9 + 0x54);
  *(char *)((int)param_2 + 0x55) = (char)uVar3;
  uVar4 = *(uint *)(iVar9 + 0x58);
  *(char *)((int)param_2 + 0x56) = (char)uVar4;
  uVar5 = *(uint *)(iVar9 + 0x5c);
  *(char *)((int)param_2 + 0x57) = (char)uVar5;
  if (((*(char *)((int)param_2 + 0x55) == '\0') && (*(char *)((int)param_2 + 0x56) == '\0')) &&
     (*(char *)((int)param_2 + 0x57) == '\0')) {
    param_2[0x14] = 0;
  }
  else {
    param_2[0x14] = 1;
  }
  dVar10 = (double)FUN_8009e4f8(uVar3 & 0xff);
  *(float *)(param_1 + 0x20) = (float)dVar10;
  dVar10 = (double)FUN_8009e4f8(uVar4 & 0xff);
  *(float *)(param_1 + 0x24) = (float)dVar10;
  dVar10 = (double)FUN_8009e4f8(uVar5 & 0xff);
  *(float *)(param_1 + 0x28) = (float)dVar10;
  if (((*(float *)(param_1 + 0x20) == -1.0) && (*(float *)(param_1 + 0x24) == -1.0)) &&
     (*(float *)(param_1 + 0x28) == -1.0)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(iVar9 + 0x60) == 0) {
    *(undefined2 *)(param_1 + 0x176) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x176) = 0;
  }
  *(short *)((int)param_2 + 0x1a) = (short)*(undefined4 *)(iVar9 + 100);
  fVar2 = *(float *)(iVar9 + 0x6c);
  if (fVar2 == 0.0) {
    fVar2 = 360.0;
  }
  *(short *)(param_1 + 0x22c) = (short)*(undefined4 *)(iVar9 + 0x7c);
  if (*(ushort *)(param_1 + 0x22c) == 0) {
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  else {
    uVar6 = FUN_801e1a2c(1,(uint)*(ushort *)(param_1 + 0x22c) * 0x18);
    *(undefined4 *)(param_1 + 0x25c) = uVar6;
  }
  if (*(int *)(param_1 + 0x25c) != 0) {
    *(float *)(*(int *)(param_1 + 0x25c) + 0x14) = fVar2;
    local_50 = 0x43300000;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar9 + 0x84);
    param_2[0x2b] = *(uint *)(iVar9 + 0x88);
    param_2[1] = *(uint *)(iVar9 + 0x8c);
    param_2[0x2c] = *(uint *)(iVar9 + 0x90);
    param_2[2] = *(uint *)(iVar9 + 0x94);
    uVar3 = (uint)(*(float *)(iVar9 + 0x98) * 182.04445);
    local_60 = (longlong)(int)uVar3;
    param_2[0x2d] = uVar3;
    uVar3 = (uint)(*(float *)(iVar9 + 0x9c) * 182.04445);
    local_58 = (longlong)(int)uVar3;
    param_2[3] = uVar3;
    uVar4 = *(uint *)(iVar9 + 0xa0);
    uStack_4c = uVar4 ^ 0x80000000;
    uVar3 = (uint)(-(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) * 182.04445
                  );
    local_48 = (longlong)(int)uVar3;
    param_2[4] = uVar3;
    *(short *)(param_2 + 5) = (short)*(undefined4 *)(iVar9 + 0xa8);
    *(short *)((int)param_2 + 0x16) = (short)*(undefined4 *)(iVar9 + 0xac);
    *(short *)(param_2 + 6) = (short)*(undefined4 *)(iVar9 + 0xb0);
    if (*(short *)(param_2 + 5) == 0) {
      fVar2 = 1.0;
    }
    else {
      local_40 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 5) ^ 0x80000000);
      fVar2 = 1.0 / (float)(local_40 - 4503601774854144.0);
    }
    param_2[7] = (uint)fVar2;
    if (*(short *)(param_2 + 6) == 0) {
      fVar2 = 1.0;
    }
    else {
      local_38 = (double)CONCAT44(0x43300000,(int)*(short *)(param_2 + 6) ^ 0x80000000);
      fVar2 = 1.0 / (float)(local_38 - 4503601774854144.0);
    }
    param_2[8] = (uint)fVar2;
    param_2[9] = *(uint *)(iVar9 + 0xc4);
    if ((float)param_2[9] == 0.0) {
      param_2[9] = 0x3f800000;
    }
    param_2[0xe] = (int)(*(float *)(iVar9 + 0xd0) * 182.04445);
    if (*(int *)(iVar9 + 0xd4) != 0) {
      *param_2 = *param_2 | 1;
    }
    local_38 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
    iVar1 = (int)((float)(local_38 - 4503601774854144.0) * 182.04445);
    local_40 = (double)(longlong)iVar1;
    dVar10 = (double)cos_angle(iVar1);
    param_2[0xc] = (uint)(float)dVar10;
    dVar10 = (double)sin_angle(iVar1);
    param_2[0xd] = (uint)(float)dVar10;
    param_2[0xb] = iVar9 + 0xdc;
    uVar3 = FUN_800a1ae8(param_1,0x36);
    param_2[10] = uVar3;
    param_2[0x2f] = 0;
    *(undefined2 *)(param_2 + 0x2e) = 0;
    uVar7 = FUN_800a10a8(param_2[0xb],param_2[0x2f],param_2[10]);
    *(undefined2 *)((int)param_2 + 0xba) = uVar7;
    if (0 < (int)param_2[10]) {
      *param_2 = *param_2 | 4;
    }
    *(undefined2 *)((int)param_2 + 0x5a) = 0;
    *(undefined2 *)(param_2 + 0x16) = 0;
    param_2[0x17] = *(uint *)(param_1 + 0x100);
    *(undefined2 *)((int)param_2 + 0x4a) = 0;
    local_38 = (double)CONCAT44(0x43300000,(uint)local_68[0]);
    iVar9 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    param_2[0xf] = (uint)((float)(local_38 - 4503599627370496.0) * 0.003921569);
    param_2[0x21] = *(uint *)(param_1 + 0x2c);
    if (*(int *)(iVar9 + 0x50) == 3) {
      param_2[0x13] = 1;
    }
    else {
      param_2[0x13] = 0;
    }
    bVar8 = false;
    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x4c) == 0) ||
       (*(int *)(param_1 + 0xe4) == 0)) {
      bVar8 = true;
    }
    if (bVar8) {
      *param_2 = *param_2 | 2;
    }
    if ((*param_2 & 2) == 0) {
      uVar6 = FUN_801c8930(*(undefined4 *)(param_1 + 0xe4));
      dVar10 = (double)FUN_8009e3d0(7,uVar6,param_1 + 0x50);
      param_2[0x40] = (uint)(float)dVar10;
    }
    else {
      dVar10 = (double)FUN_802629f0((double)*(float *)(param_1 + 0x54),0x4000000000000000);
      dVar11 = (double)FUN_802629f0((double)*(float *)(param_1 + 0x50),0x4000000000000000);
      dVar10 = (double)sqrt_((double)((float)dVar11 + (float)dVar10));
      param_2[0x40] = (uint)(float)dVar10;
    }
    *(short *)(param_1 + 0x202) = (short)*(undefined4 *)(iVar9 + 0xbc);
    local_38 = (double)CONCAT44(0x43300000,*(undefined4 *)(iVar9 + 0xb8));
    fVar2 = (float)(local_38 - 4503599627370496.0);
    if ((int)(local_38 - 4503599627370496.0) < 1) {
      fVar2 = 1.0;
    }
    uVar3 = *(uint *)(iVar9 + 0xd8);
    if (uVar3 == 0) {
      local_38 = (double)CONCAT44(0x43300000,(int)*(short *)((int)param_2 + 0x16) ^ 0x80000000);
      dVar10 = local_38 - 4503601774854144.0;
    }
    else if (uVar3 < (uint)(int)*(short *)((int)param_2 + 0x16)) {
      local_38 = (double)CONCAT44(0x43300000,uVar3);
      dVar10 = local_38 - 4503599627370496.0;
    }
    else {
      local_40 = (double)CONCAT44(0x43300000,(int)*(short *)((int)param_2 + 0x16) ^ 0x80000000);
      dVar10 = local_40 - 4503601774854144.0;
    }
    local_40 = (double)CONCAT44(0x43300000,(int)(short)*(undefined4 *)(iVar9 + 0xa4) ^ 0x80000000);
    local_38 = (double)CONCAT44(0x43300000,*(ushort *)(param_1 + 0x22c) + 1 ^ 0x80000000);
    dVar10 = (double)FUN_8026216c((double)((1.0 / fVar2) *
                                          (float)(local_38 - 4503601774854144.0) *
                                          ((float)(local_40 - 4503601774854144.0) + (float)dVar10 +
                                          2.0)));
    uVar3 = (uint)((float)dVar10 + 1.0);
    local_48 = (longlong)(int)uVar3;
    if ((int)uVar3 < (int)(uint)*(ushort *)(param_1 + 0x22c)) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x22c);
    }
    uVar6 = FUN_8009e8b0(uVar3);
    *(undefined4 *)(param_1 + 0x264) = uVar6;
    *(short *)(param_1 + 0x236) = (short)uVar3;
  }
  return;
}

/* 800bf7ac FUN_800bf7ac - 84 bytes, called from 1 place: FUN_8014996c
 *   Uses: memFreeField.
 */
void FUN_800bf7ac(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x260);
  if (*(int *)(param_1 + 0x25c) != 0) {
    memFreeField(*(int *)(param_1 + 0x25c));
  }
  if (iVar1 != 0) {
    memFreeField(iVar1);
  }
  return;
}

/* 800bf800 FUN_800bf800 - 416 bytes, called from 3 places: FUN_800b96d8, FUN_800bf9a0, FUN_8014996c
 *   Uses: rand_.
 */
void FUN_800bf800(int param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double unaff_f30;
  undefined8 local_50;
  undefined8 local_48;

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar5 = -1;
  if (*(int *)(iVar3 + 0xd8) != 0) {
    iVar5 = *(int *)(iVar3 + 0xd8);
  }
  *(short *)(param_1 + 0x1fc) = (short)iVar5;
  iVar7 = 0;
  uVar6 = 0;
  iVar5 = *(int *)(param_1 + 0x25c);
  fVar1 = *(float *)(iVar3 + 0x68);
  iVar3 = *(int *)(iVar3 + 0x80);
  sVar2 = *(short *)(param_1 + 0x202);
  if (iVar5 != 0) {
    unaff_f30 = (double)(*(float *)(iVar5 + 0x14) /
                        (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x22c)) -
                               4503599627370496.0));
  }
  for (; iVar7 < (int)(uint)*(ushort *)(param_1 + 0x22c); iVar7 = iVar7 + 1) {
    if (iVar7 == 0) {
      *(undefined4 *)(iVar5 + 0x10) = 0;
    }
    else {
      uVar4 = rand_();
      local_50 = (double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000);
      *(int *)(iVar5 + 0x10) =
           (int)((float)(local_50 - 4503601774854144.0) *
                (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0) *
                3.0517578e-05);
    }
    if (iVar3 == 0) {
      FUN_800a1210((double)fVar1,iVar5,&DAT_802b11c8,uVar6);
      local_48 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
      uVar6 = (uint)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                    4503601774854144.0) + unaff_f30);
      *(int *)(iVar5 + 0xc) = (int)((float)(local_48 - 4503601774854144.0) * 182.04445);
    }
    iVar5 = iVar5 + 0x18;
  }
  return;
}

/* 800bf9a0 FUN_800bf9a0 - 2504 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "eff_smoke3: Texture Load failed."
 *   Uses: debug_printf_removed, matrix_transform_point, draw_state_push, rand_, memFreeField.
 */
void FUN_800bf9a0(int param_1)

{
  uint *puVar1;
  byte bVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int unaff_r24;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 auStack_78 [8];
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;

  iVar20 = *(int *)(param_1 + 0x24);
  iVar21 = *(int *)(*(int *)(iVar20 + 0x1c8) + 0x10);
  if (((*(byte *)(param_1 + 0x18) & 0x20) != 0) || ((*(byte *)(param_1 + 0x18) & 0x40) != 0)) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (DAT_80311aec == 0xf) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (0x36 < **(uint **)(*(int *)(iVar20 + 0x1c8) + 0x10)) {
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    goto LAB_800c033c;
  }
  if (bVar2 < 4) {
    if (bVar2 != 1) {
      if (bVar2 != 0) {
        if (bVar2 < 3) {
          puVar13 = *(uint **)(iVar20 + 0x260);
          if (*(char *)(iVar20 + 0x1fa) == '\0') {
            puVar16 = *(undefined4 **)(iVar20 + 0x25c);
          }
          else {
            local_68 = (double)CONCAT44(0x43300000,*(uint *)(iVar21 + 0x44) ^ 0x80000000);
            iVar9 = (int)ABS((float)(local_68 - 4503601774854144.0));
            local_60 = (double)(longlong)iVar9;
            if (iVar9 == 1) {
              FUN_8009dca8(iVar20,iVar21 + 0x24);
            }
            else if (iVar9 == 0) {
              *(undefined4 *)(*(int *)(iVar20 + 0x1d8) + 0x178) = 0;
            }
            iVar9 = *(int *)(iVar20 + 0x264);
            if ((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) {
              FUN_8009e63c(iVar9,*(undefined2 *)(iVar20 + 0x236));
            }
            *(undefined1 *)(iVar20 + 0x1ec) = 0;
            FUN_800bf800(iVar20);
            *(undefined1 *)(iVar20 + 0x1fa) = 0;
            puVar16 = *(undefined4 **)(iVar20 + 0x25c);
          }
          iVar9 = 0;
          if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
            iVar9 = 1;
          }
          if (-iVar9 < 0) {
            FUN_800a0028(iVar20);
          }
          else {
            FUN_8015e600(iVar20);
          }
          FUN_800a0ba0(iVar20,puVar13 + 0x30);
          fVar3 = (float)puVar13[9] - 1.0;
          *(float *)(iVar20 + 0x5c) = *(float *)(iVar20 + 0x50) * fVar3;
          *(float *)(iVar20 + 0x60) = *(float *)(iVar20 + 0x54) * fVar3;
          *(float *)(iVar20 + 100) = *(float *)(iVar20 + 0x58) * fVar3;
          sVar4 = *(short *)(iVar20 + 0x1fc);
          if (sVar4 < 1) {
            if (sVar4 == 0) {
              *(undefined1 *)(param_1 + 0x19) = 1;
              if ((*puVar13 & 2) != 0) {
                *(undefined2 *)(iVar20 + 0x1fe) = 0;
                FUN_80299040(*(undefined4 *)(iVar20 + 0x100));
                draw_state_push(puVar13 + 0x18);
              }
              goto LAB_800c033c;
            }
          }
          else {
            *(short *)(iVar20 + 0x1fc) = sVar4 + -1;
          }
          iVar18 = 0;
          iVar9 = *(int *)(iVar21 + 0x80);
          uVar19 = *(int *)(iVar21 + 0xb4) - *(int *)(iVar21 + 0xb8);
          if ((int)uVar19 < 0) {
            uVar19 = 0;
          }
          fVar3 = *(float *)(iVar21 + 0x68);
          puVar15 = puVar16;
          for (; iVar18 < (int)(uint)*(ushort *)(iVar20 + 0x22c); iVar18 = iVar18 + 1) {
            if (puVar15[4] == 0) {
              iVar14 = 0;
              if (*(ushort *)(iVar20 + 0x236) - 1 <= *(uint *)(*(int *)(iVar20 + 0x264) + 4)) {
                iVar14 = FUN_8009e530();
              }
              if (iVar14 == 0) {
                iVar14 = FUN_8009d760(param_1,FUN_800be6ec,*(undefined2 *)(iVar20 + 0x178),
                                      *(undefined4 *)(iVar20 + 0x1c8));
                uVar11 = 0;
                piVar8 = (int *)**(int **)(iVar20 + 0x264);
                for (uVar6 = (uint)*(ushort *)(iVar20 + 0x236); uVar6 != 0; uVar6 = uVar6 - 1) {
                  if (*piVar8 == 0) {
                    *(short *)(*(int *)(iVar14 + 0x24) + 0x238) = (short)uVar11;
                    *piVar8 = iVar14;
                    *(int *)(*(int *)(iVar20 + 0x264) + 4) =
                         *(int *)(*(int *)(iVar20 + 0x264) + 4) + 1;
                    break;
                  }
                  piVar8 = piVar8 + 1;
                  uVar11 = uVar11 + 1;
                }
                if (uVar11 == *(ushort *)(iVar20 + 0x236)) {
                  *(undefined1 *)(iVar14 + 0x19) = 0xff;
                }
              }
              else {
                *(undefined1 *)(iVar14 + 0x19) = 6;
              }
              uVar7 = FUN_801e1a2c(1,0x80);
              puVar10 = puVar13 + 0x21;
              *(undefined4 *)(*(int *)(iVar14 + 0x24) + 0x260) = uVar7;
              iVar17 = *(int *)(*(int *)(iVar14 + 0x24) + 0x260);
              puVar12 = (uint *)(iVar17 + -4);
              iVar22 = 0x10;
              do {
                puVar1 = puVar10 + 1;
                puVar10 = puVar10 + 2;
                uVar6 = *puVar10;
                puVar12[1] = *puVar1;
                puVar12 = puVar12 + 2;
                *puVar12 = uVar6;
                iVar22 = iVar22 + -1;
              } while (iVar22 != 0);
              uVar6 = rand_();
              local_60 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
              *(float *)(iVar17 + 0x24) =
                   (float)puVar13[1] * (float)(local_60 - 4503601774854144.0) * 3.0517578e-05 +
                   *(float *)(iVar17 + 0x24);
              uVar6 = rand_();
              local_68 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
              *(float *)(iVar17 + 0x28) =
                   (float)puVar13[2] * (float)(local_68 - 4503601774854144.0) * 3.0517578e-05 +
                   *(float *)(iVar17 + 0x28);
              iVar17 = *(int *)(*(int *)(iVar14 + 0x24) + 0x260);
              if ((double)fVar3 == 0.0) {
                if (iVar9 == 0) {
                  *(int *)(iVar17 + 0x10) = -0x4000 - puVar15[3];
                }
                iVar14 = *(int *)(iVar14 + 0x24);
                *(undefined4 *)(iVar14 + 0x38) = 0;
                *(undefined4 *)(iVar14 + 0x3c) = 0;
                *(undefined4 *)(iVar14 + 0x40) = 0;
              }
              else {
                if (iVar9 == 0) {
                  *(int *)(iVar17 + 0x10) = -0x4000 - puVar15[3];
                }
                else {
                  uVar6 = rand_();
                  local_60 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
                  fVar5 = (float)puVar16[5] * (float)(local_60 - 4503601774854144.0) * 3.0517578e-05
                  ;
                  iVar22 = (int)fVar5;
                  local_68 = (double)(longlong)iVar22;
                  FUN_800a1210((double)fVar3,puVar15,&DAT_802b11bc,iVar22);
                  iVar22 = (int)((-fVar5 - 90.0) * 182.04445);
                  local_58 = (double)(longlong)iVar22;
                  *(int *)(iVar17 + 0x10) = iVar22;
                }
                iVar17 = *(int *)(iVar14 + 0x24);
                uVar7 = puVar15[1];
                *(undefined4 *)(iVar17 + 0x38) = *puVar15;
                *(undefined4 *)(iVar17 + 0x3c) = uVar7;
                *(undefined4 *)(iVar17 + 0x40) = puVar15[2];
                uVar6 = rand_();
                local_58 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
                FUN_800be54c((double)(*(float *)(iVar20 + 600) *
                                     (float)(local_58 - 4503601774854144.0) * 3.0517578e-05),
                             *(int *)(iVar14 + 0x24) + 0x38,&DAT_802b11bc,1);
              }
              uVar6 = rand_();
              local_58 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
              local_60 = (double)CONCAT44(0x43300000,uVar19 ^ 0x80000000);
              iVar14 = (int)((float)(local_60 - 4503601774854144.0) *
                            (float)(local_58 - 4503601774854144.0) * 3.0517578e-05);
              local_68 = (double)(longlong)iVar14;
              puVar15[4] = (short)*(undefined4 *)(iVar21 + 0xb8) + iVar14;
              if (puVar15[4] == 0) {
                puVar15[4] = 1;
              }
            }
            else {
              puVar15[4] = puVar15[4] + -1;
            }
            puVar15 = puVar15 + 6;
          }
          if ((*puVar13 & 2) != 0) {
            *(undefined2 *)(iVar20 + 0x1fe) = 0;
            FUN_80299040(*(undefined4 *)(iVar20 + 0x100));
            draw_state_push(puVar13 + 0x18);
          }
          goto LAB_800c033c;
        }
        goto LAB_800c02a0;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0xfa;
      *(undefined1 *)(iVar20 + 0x26c) = 1;
      if (**(uint **)(*(int *)(iVar20 + 0x1c8) + 0x10) < 0x37) {
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_800c033c;
      }
      FUN_8015ed90(param_1);
      iVar9 = *(int *)(iVar20 + 0x1d8);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x1a0) = 0;
        *(code **)(iVar9 + 0x260) = FUN_800abeb0;
        *(code **)(iVar9 + 0x31c) = FUN_800abe9c;
      }
      FUN_800adf98(iVar20);
      FUN_8009d6c0(0x3ff0000000000000,iVar20,0);
      FUN_8009d67c(iVar20,1);
      uVar7 = FUN_800a1b50(iVar20);
      *(undefined4 *)(iVar20 + 0x100) = uVar7;
      if ((*(int *)(iVar20 + 0x100) != 0) && (iVar9 = FUN_80227810(), iVar9 == -1)) {
        debug_printf_removed("eff_smoke3: Texture Load failed.");
      }
      uVar7 = FUN_801e1a2c(1,0x108);
      FUN_800bf194(iVar20,uVar7);
      *(undefined4 *)(iVar20 + 0x260) = uVar7;
      piVar8 = *(int **)(*(int *)(iVar20 + 0x1c8) + 0x10);
      if (*piVar8 < 4) {
        iVar9 = 0;
      }
      else {
        iVar9 = piVar8[4];
      }
      if (iVar9 == 0) {
        matrix_transform_point(0,iVar20 + 0x38,auStack_78);
        *(float *)(param_1 + 0x20) = local_70 + -100.0;
        if (-32.0 < *(float *)(param_1 + 0x20)) {
          *(undefined4 *)(param_1 + 0x20) = 0xc2000000;
        }
      }
      else if (iVar9 == 0xff) {
        *(undefined4 *)(param_1 + 0x20) = 0xc1800000;
      }
      else if (iVar9 < 0x100) {
        if (0 < iVar9) {
          *(undefined4 *)(param_1 + 0x20) = 0xc3480000;
        }
      }
      else {
        local_68 = (double)CONCAT44(0x43300000,iVar9 - 0x100U ^ 0x80000000);
        *(float *)(param_1 + 0x20) = -240.0 - (float)(local_68 - 4503601774854144.0);
      }
      if (*(int *)(iVar21 + 0x48) == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
        *(undefined1 *)(param_1 + 0x19) = 2;
      }
    }
    if (*(int *)(iVar20 + 0x264) == 0) {
      iVar9 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar9 = 1;
      }
      if (-1 < -iVar9) {
        unaff_r24 = FUN_8015e600(iVar20);
      }
    }
    else if (*(int *)(*(int *)(iVar20 + 0x264) + 4) == 0) {
      iVar9 = 0;
      if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
        iVar9 = 1;
      }
      if (-1 < -iVar9) {
        unaff_r24 = FUN_8015e600(iVar20);
      }
    }
    else {
      puVar13 = *(uint **)(iVar20 + 0x260);
      *(undefined1 *)(param_1 + 0x19) = 2;
      unaff_r24 = FUN_8015e600(iVar20);
      FUN_800a0ba0(iVar20,puVar13 + 0x30);
      *(undefined1 *)(param_1 + 0x19) = 1;
      if ((*puVar13 & 2) != 0) {
        *(undefined2 *)(iVar20 + 0x1fe) = 0;
        FUN_80299040(*(undefined4 *)(iVar20 + 0x100));
        draw_state_push(puVar13 + 0x18);
      }
    }
    iVar9 = 0;
    if ((499 < DAT_80311ac4) && (DAT_80311ac4 < 600)) {
      iVar9 = 1;
    }
    if ((((-1 < -iVar9) && (unaff_r24 != 0)) && (*(int *)(iVar21 + 0x48) != 0)) &&
       (iVar20 = FUN_8015f218(iVar20), iVar20 == 1)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
  }
  else {
    if (bVar2 != 0xff) goto LAB_800c033c;
LAB_800c02a0:
    FUN_8015ebf4(iVar20);
    FUN_8009e71c(*(undefined4 *)(iVar20 + 0x264),*(undefined2 *)(iVar20 + 0x236));
    piVar8 = *(int **)(iVar20 + 0x100);
    if ((piVar8 != (int *)0x0) && (*(int *)(*piVar8 + 8) != 0)) {
      FUN_802275a4(piVar8,0);
    }
    iVar21 = *(int *)(iVar20 + 0x260);
    if (*(int *)(iVar20 + 0x25c) != 0) {
      memFreeField();
    }
    if (iVar21 != 0) {
      memFreeField(iVar21);
    }
    *(undefined4 *)(iVar20 + 0x264) = 0;
    *(undefined4 *)(iVar20 + 0x260) = 0;
    *(undefined4 *)(iVar20 + 0x25c) = 0;
    FUN_80100b74(param_1);
  }
LAB_800c033c:
  FUN_8009e578(*(undefined4 *)(param_1 + 0xc));
  return;
}

/* 800c0368 FUN_800c0368 - 368 bytes, called from 2 places: FUN_800c0acc */
void FUN_800c0368(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  uVar8 = 0;
  iVar6 = param_1 * 0x120;
  uVar9 = *(uint *)(&DAT_8030db40 + param_1 * 4);
  uVar3 = (uint)*(ushort *)(&DAT_8030db2a + param_1 * 2);
  for (puVar4 = &DAT_8030cea0 + param_1 * 0x48; (uVar3 != 0 && ((uint)puVar4[0x411] < uVar9));
      puVar4 = puVar4 + 9) {
    uVar9 = uVar9 - puVar4[0x411];
    uVar8 = uVar8 + 1;
    uVar3 = uVar3 - 1;
  }
  uVar3 = (uint)*(ushort *)(&DAT_8030db2a + param_1 * 2);
  if (uVar8 == uVar3) {
    uVar8 = 1;
  }
  if (uVar8 == uVar3 - 1) {
    iVar5 = 1;
  }
  else {
    iVar5 = (uVar8 + 1) - ((int)(uVar8 + 1) / (int)uVar3) * uVar3;
  }
  iVar7 = uVar8 * 0x24;
  iVar5 = iVar5 * 0x24;
  fVar1 = *(float *)(&DAT_8030decc + iVar7 + iVar6);
  fVar2 = (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0) /
          (float)((double)CONCAT44(0x43300000,*(undefined4 *)(&DAT_8030dee4 + iVar6 + iVar7)) -
                 4503599627370496.0);
  *param_2 = fVar2 * (*(float *)(&DAT_8030decc + iVar5 + iVar6) - fVar1) + fVar1;
  fVar1 = *(float *)(&DAT_8030ded0 + iVar7 + iVar6);
  param_2[1] = fVar2 * (*(float *)(&DAT_8030ded0 + iVar5 + iVar6) - fVar1) + fVar1;
  fVar1 = *(float *)(&DAT_8030ded4 + iVar7 + iVar6);
  param_2[2] = fVar2 * (*(float *)(&DAT_8030ded4 + iVar5 + iVar6) - fVar1) + fVar1;
  if (param_3 != (float *)0x0) {
    fVar1 = *(float *)(&DAT_8030dee8 + iVar7 + iVar6);
    *param_3 = fVar2 * (*(float *)(&DAT_8030dee8 + iVar5 + iVar6) - fVar1) + fVar1;
    fVar1 = *(float *)(&DAT_8030deec + iVar7 + iVar6);
    param_3[1] = fVar2 * (*(float *)(&DAT_8030deec + iVar5 + iVar6) - fVar1) + fVar1;
  }
  return;
}

/* 800c04d8 eff_motLight - 1292 bytes, called from 1 place: FUN_800c09e4
 *   The name is in the message this function prints.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: eff_motLight (8c12bba0).
 */
void eff_motLight(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar4;
  int iVar3;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar11 = 0;
  iVar7 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  iVar10 = *(int *)(iVar7 + 0x6c);
  iVar12 = iVar7 + 4;
  pbVar2 = (byte *)FUN_801e1a2c(1,0x1e0);
  if (pbVar2 == (byte *)0x0) {
    debug_printf_removed("eff_motLight: malloc failed.");
  }
  if (iVar10 < 1) {
    iVar10 = -iVar10;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 1;
  }
  else {
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
  }
  if (8 < iVar10) {
    iVar10 = 8;
  }
  *pbVar2 = (byte)*(uint *)(iVar7 + 0x4c) & ~-(5 < *(uint *)(iVar7 + 0x4c));
  pbVar2[2] = (byte)iVar10;
  pbVar2[3] = 0;
  bVar4 = *pbVar2;
  if (bVar4 == 1) {
    pbVar2[2] = pbVar2[2] + 1;
    *(undefined4 *)(pbVar2 + 0x30) = DAT_8030e978;
    *(undefined4 *)(pbVar2 + 0x34) = DAT_8030e97c;
    *(undefined4 *)(pbVar2 + 0x38) = DAT_8030e980;
    bVar4 = FUN_8009e49c((double)DAT_8030e98c);
    pbVar2[0x1bd] = bVar4;
    bVar4 = FUN_8009e49c((double)DAT_8030e990);
    pbVar2[0x1be] = bVar4;
    bVar4 = FUN_8009e49c((double)DAT_8030e994);
    pbVar2[0x1bf] = bVar4;
    iVar10 = 0x6c;
    pbVar8 = pbVar2;
    pbVar9 = pbVar2;
    for (iVar3 = 0; iVar3 < (int)(pbVar2[2] - 1); iVar3 = iVar3 + 1) {
      puVar6 = (undefined4 *)(iVar12 + iVar10);
      *(undefined4 *)(pbVar8 + 0x3c) = *puVar6;
      *(undefined4 *)(pbVar8 + 0x40) = puVar6[1];
      *(undefined4 *)(pbVar8 + 0x44) = puVar6[2];
      pbVar9[0x1c1] = (byte)puVar6[5];
      pbVar9[0x1c2] = (byte)puVar6[6];
      pbVar9[0x1c3] = (byte)puVar6[7];
      *(undefined4 *)(pbVar9 + 8) = puVar6[8];
      if (*(int *)(pbVar9 + 8) == 0) {
        pbVar9[8] = 0;
        pbVar9[9] = 0;
        pbVar9[10] = 0;
        pbVar9[0xb] = 1;
      }
      iVar10 = iVar10 + 0x24;
      pbVar8 = pbVar8 + 0xc;
      iVar11 = iVar11 + *(int *)(pbVar9 + 8);
      pbVar9 = pbVar9 + 4;
    }
  }
  else if (bVar4 == 0) {
    pbVar2[2] = pbVar2[2] + 1;
    bVar4 = FUN_8009e49c((double)DAT_8030e964);
    pbVar2[0x1bd] = bVar4;
    bVar4 = FUN_8009e49c((double)DAT_8030e968);
    pbVar2[0x1be] = bVar4;
    bVar4 = FUN_8009e49c((double)DAT_8030e96c);
    pbVar2[0x1bf] = bVar4;
    iVar10 = 0x6c;
    pbVar8 = pbVar2;
    for (iVar3 = 0; iVar3 < (int)(pbVar2[2] - 1); iVar3 = iVar3 + 1) {
      iVar5 = iVar12 + iVar10;
      pbVar8[0x1c1] = (byte)*(undefined4 *)(iVar5 + 0x14);
      pbVar8[0x1c2] = (byte)*(undefined4 *)(iVar5 + 0x18);
      pbVar8[0x1c3] = (byte)*(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(pbVar8 + 8) = *(undefined4 *)(iVar5 + 0x20);
      if (*(int *)(pbVar8 + 8) == 0) {
        pbVar8[8] = 0;
        pbVar8[9] = 0;
        pbVar8[10] = 0;
        pbVar8[0xb] = 1;
      }
      pbVar9 = pbVar8 + 8;
      iVar10 = iVar10 + 0x24;
      pbVar8 = pbVar8 + 4;
      iVar11 = iVar11 + *(int *)pbVar9;
    }
  }
  else if (bVar4 == 5) {
    pbVar2[2] = pbVar2[2] + 1;
    *(undefined4 *)(pbVar2 + 0x30) = DAT_8030e860;
    *(undefined4 *)(pbVar2 + 0x34) = DAT_8030e864;
    *(undefined4 *)(pbVar2 + 0x38) = DAT_8030e868;
    bVar4 = FUN_8009e49c((double)DAT_8030e874);
    pbVar2[0x1bd] = bVar4;
    bVar4 = FUN_8009e49c((double)DAT_8030e878);
    pbVar2[0x1be] = bVar4;
    bVar4 = FUN_8009e49c((double)DAT_8030e87c);
    pbVar2[0x1bf] = bVar4;
    iVar10 = 0x6c;
    *(undefined4 *)(pbVar2 + 0x174) = DAT_8030e86c;
    *(undefined4 *)(pbVar2 + 0x198) = DAT_8030e870;
    pbVar8 = pbVar2;
    pbVar9 = pbVar2;
    for (iVar3 = 0; iVar3 < (int)(pbVar2[2] - 1); iVar3 = iVar3 + 1) {
      puVar6 = (undefined4 *)(iVar12 + iVar10);
      *(undefined4 *)(pbVar8 + 0x3c) = *puVar6;
      *(undefined4 *)(pbVar8 + 0x40) = puVar6[1];
      *(undefined4 *)(pbVar8 + 0x44) = puVar6[2];
      pbVar9[0x1c1] = (byte)puVar6[5];
      pbVar9[0x1c2] = (byte)puVar6[6];
      pbVar9[0x1c3] = (byte)puVar6[7];
      *(undefined4 *)(pbVar9 + 8) = puVar6[8];
      if (*(int *)(pbVar9 + 8) == 0) {
        pbVar9[8] = 0;
        pbVar9[9] = 0;
        pbVar9[10] = 0;
        pbVar9[0xb] = 1;
      }
      iVar10 = iVar10 + 0x24;
      pbVar8 = pbVar8 + 0xc;
      *(undefined4 *)(pbVar9 + 0x178) = puVar6[3];
      *(undefined4 *)(pbVar9 + 0x19c) = puVar6[4];
      pbVar1 = pbVar9 + 8;
      pbVar9 = pbVar9 + 4;
      iVar11 = iVar11 + *(int *)pbVar1;
    }
  }
  else {
    pbVar2[2] = pbVar2[2] + 1;
    iVar10 = *pbVar2 - 2;
    *(undefined4 *)(pbVar2 + 0x30) = (&DAT_8030e9a0)[iVar10 * 10];
    *(undefined4 *)(pbVar2 + 0x34) = (&DAT_8030e9a4)[iVar10 * 10];
    *(undefined4 *)(pbVar2 + 0x38) = (&DAT_8030e9a8)[iVar10 * 10];
    bVar4 = FUN_8009e49c((double)(float)(&DAT_8030e9b4)[iVar10 * 10]);
    pbVar2[0x1bd] = bVar4;
    bVar4 = FUN_8009e49c((double)(float)(&DAT_8030e9b8)[iVar10 * 10]);
    pbVar2[0x1be] = bVar4;
    bVar4 = FUN_8009e49c((double)(float)(&DAT_8030e9bc)[iVar10 * 10]);
    pbVar2[0x1bf] = bVar4;
    iVar3 = 0x6c;
    *(undefined4 *)(pbVar2 + 0x174) = (&DAT_8030e9ac)[iVar10 * 10];
    *(undefined4 *)(pbVar2 + 0x198) = (&DAT_8030e9b0)[iVar10 * 10];
    pbVar8 = pbVar2;
    pbVar9 = pbVar2;
    for (iVar10 = 0; iVar10 < (int)(pbVar2[2] - 1); iVar10 = iVar10 + 1) {
      puVar6 = (undefined4 *)(iVar12 + iVar3);
      *(undefined4 *)(pbVar8 + 0x3c) = *puVar6;
      *(undefined4 *)(pbVar8 + 0x40) = puVar6[1];
      *(undefined4 *)(pbVar8 + 0x44) = puVar6[2];
      pbVar9[0x1c1] = (byte)puVar6[5];
      pbVar9[0x1c2] = (byte)puVar6[6];
      pbVar9[0x1c3] = (byte)puVar6[7];
      *(undefined4 *)(pbVar9 + 8) = puVar6[8];
      if (*(int *)(pbVar9 + 8) == 0) {
        pbVar9[8] = 0;
        pbVar9[9] = 0;
        pbVar9[10] = 0;
        pbVar9[0xb] = 1;
      }
      iVar3 = iVar3 + 0x24;
      pbVar8 = pbVar8 + 0xc;
      *(undefined4 *)(pbVar9 + 0x178) = puVar6[3];
      *(undefined4 *)(pbVar9 + 0x19c) = puVar6[4];
      pbVar1 = pbVar9 + 8;
      pbVar9 = pbVar9 + 4;
      iVar11 = iVar11 + *(int *)pbVar1;
    }
  }
  *(undefined4 *)(pbVar2 + (uint)pbVar2[2] * 4 + 4) = *(undefined4 *)(pbVar2 + 8);
  if (((*(int *)(iVar7 + 0x54) != 0) || (*pbVar2 < 2)) || (4 < *pbVar2)) {
    iVar11 = iVar11 + *(int *)(pbVar2 + 8);
  }
  *(int *)(pbVar2 + 0x2c) = iVar11;
  *(byte **)(param_1 + 0x25c) = pbVar2;
  return;
}

/* 800c09e4 FUN_800c09e4 - 232 bytes, called from 1 place: FUN_800c0acc
 *   Uses: memFreeField, eff_motLight.
 */
void FUN_800c09e4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
  *(undefined1 *)(param_1 + 0x1fa) = 0;
  *(undefined1 *)(param_1 + 0x1fb) = 0;
  *(undefined2 *)(param_1 + 0x1fc) = 0;
  if (*(int *)(param_1 + 0x25c) != 0) {
    memFreeField();
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  eff_motLight(param_1);
  FUN_8009d6c0((double)*(float *)(iVar1 + 0x68),param_1,0);
  if (*(int *)(iVar1 + 0x44) == 1) {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar1 + 0x38);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined2 *)(param_1 + 0x16c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined2 *)(param_1 + 0x16c) = 0;
  }
  return;
}

/* 800c0acc FUN_800c0acc - 3944 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: matrix_unit, matrix_translate, matrix_transform_point, memFreeField.
 */
void FUN_800c0acc(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_128 [8];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [12];
  float local_e4;
  float local_e0;
  float local_dc;
  undefined1 auStack_d8 [64];
  undefined1 auStack_98 [64];
  undefined4 local_58;
  undefined4 uStack_54;

  iVar14 = *(int *)(param_1 + 0x24);
  bVar3 = false;
  iVar13 = *(int *)(*(int *)(iVar14 + 0x1c8) + 0x10);
  if ((*(byte *)(param_1 + 0x18) & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 4) {
    if (**(uint **)(*(int *)(iVar14 + 0x1c8) + 0x10) < 0x1b) {
      return;
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  if (3 < bVar2) {
    if (bVar2 != 0xff) {
      return;
    }
LAB_800c18c8:
    pbVar7 = *(byte **)(iVar14 + 0x25c);
    if (pbVar7 != (byte *)0x0) {
      uVar4 = (uint)*pbVar7;
      if (uVar4 == 1) {
        DAT_8030db10 = 0;
      }
      else if (uVar4 == 0) {
        DAT_8030db0c = 0;
      }
      else if (uVar4 == 5) {
        DAT_8030db08 = 0;
        FUN_801d9a0c((double)DAT_8030db6c,(double)DAT_8030db70,(double)DAT_8030db74,
                     (double)DAT_8030db88,(double)DAT_8030db8c,(double)DAT_8030db78,
                     (double)DAT_8030db7c,(double)DAT_8030db80,1);
      }
      else {
        (&DAT_8030db10)[uVar4] = 0;
        iVar13 = *pbVar7 - 2;
        FUN_801d9728((double)(float)(&DAT_8030e9a0)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9a4)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9a8)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9ac)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9b0)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9b4)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9b8)[iVar13 * 10],
                     (double)(float)(&DAT_8030e9bc)[iVar13 * 10],*pbVar7 - 1,0);
      }
    }
    if (*(int *)(iVar14 + 0x25c) != 0) {
      memFreeField();
      *(undefined4 *)(iVar14 + 0x25c) = 0;
    }
    *(undefined4 *)(iVar14 + 0x264) = 0;
    *(undefined4 *)(iVar14 + 0x260) = 0;
    *(undefined4 *)(iVar14 + 0x25c) = 0;
    FUN_8015ebf4(iVar14);
    FUN_80100b74(param_1);
    return;
  }
  if (bVar2 != 1) {
    if (bVar2 != 0) {
      if (2 < bVar2) goto LAB_800c18c8;
      goto LAB_800c0d84;
    }
    *(undefined1 *)(param_1 + 0x1b) = 0xfa;
    *(undefined1 *)(iVar14 + 0x26c) = 1;
    if (**(uint **)(*(int *)(iVar14 + 0x1c8) + 0x10) < 0x1b) {
      *(undefined1 *)(param_1 + 0x19) = 4;
      return;
    }
    FUN_8015ed90(param_1);
    iVar6 = *(int *)(iVar14 + 0x1d8);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x1a0) = 0;
      *(code **)(iVar6 + 0x260) = FUN_800abeb0;
      *(code **)(iVar6 + 0x31c) = FUN_800abe9c;
    }
    FUN_800adf98(iVar14);
    if (*(int *)(iVar13 + 0x48) == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
  }
  if (*(char *)(iVar14 + 0x1fb) == '\x01') {
    pbVar7 = *(byte **)(iVar14 + 0x25c);
    if (pbVar7 != (byte *)0x0) {
      uVar4 = (uint)*pbVar7;
      if (uVar4 == 1) {
        DAT_8030db10 = 0;
        if (*(int *)(pbVar7 + 4) != 0) {
          FUN_801d9864((double)DAT_8030ddac,(double)DAT_8030ddb0,(double)DAT_8030ddb4,
                       (double)DAT_8030ddb8,(double)DAT_8030ddbc,(double)DAT_8030ddc0,1);
        }
      }
      else if (uVar4 == 0) {
        DAT_8030db0c = 0;
        if (*(int *)(pbVar7 + 4) != 0) {
          FUN_801d995c((double)DAT_8030dc98,(double)DAT_8030dc9c,(double)DAT_8030dca0,1);
        }
      }
      else if (uVar4 == 5) {
        DAT_8030db08 = 0;
        if (*(int *)(pbVar7 + 4) != 0) {
          FUN_801d9a0c((double)DAT_8030db6c,(double)DAT_8030db70,(double)DAT_8030db74,
                       (double)DAT_8030db88,(double)DAT_8030db8c,(double)DAT_8030db78,
                       (double)DAT_8030db7c,(double)DAT_8030db80,1);
        }
      }
      else {
        (&DAT_8030db10)[uVar4] = 0;
        iVar6 = *pbVar7 - 2;
        FUN_801d9728((double)(float)(&DAT_8030e9a0)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9a4)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9a8)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9ac)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9b0)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9b4)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9b8)[iVar6 * 10],
                     (double)(float)(&DAT_8030e9bc)[iVar6 * 10],*pbVar7 - 1,0);
      }
    }
    *(undefined1 *)(iVar14 + 0x1fb) = 0;
  }
  iVar6 = FUN_8015e600(iVar14);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = FUN_8015f218(iVar14);
  if (iVar6 != 1) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fa) = 1;
  *(undefined1 *)(param_1 + 0x19) = 2;
LAB_800c0d84:
  FUN_800aded0(iVar14,*(undefined4 *)(iVar14 + 0x1d8));
  iVar6 = FUN_8015e600(iVar14);
  if ((iVar6 == 0) || (iVar6 = FUN_8015f218(iVar14), iVar6 != 2)) {
    FUN_800a0e1c(iVar14);
    if (*(char *)(iVar14 + 0x1fa) == '\x01') {
      FUN_800c09e4(iVar14);
      pbVar7 = *(byte **)(iVar14 + 0x25c);
      uVar4 = (uint)*pbVar7;
      if (uVar4 == 1) {
        uVar4 = (uint)pbVar7[2];
        DAT_8030db28 = (ushort)pbVar7[2];
        DAT_8030db3c = 0;
        dVar16 = (double)FUN_8009e4b8(pbVar7[0x1bd]);
        DAT_8030ddb8 = (float)dVar16;
        dVar16 = (double)FUN_8009e4b8(pbVar7[0x1be]);
        DAT_8030ddbc = (float)dVar16;
        dVar16 = (double)FUN_8009e4b8(pbVar7[0x1bf]);
        puVar11 = &DAT_8030cea0;
        DAT_8030ddc0 = (float)dVar16;
        DAT_8030ddac = *(float *)(pbVar7 + 0x30);
        DAT_8030ddb0 = *(float *)(pbVar7 + 0x34);
        DAT_8030ddb4 = *(float *)(pbVar7 + 0x38);
        pbVar8 = pbVar7;
        pbVar9 = pbVar7;
        for (iVar6 = 0; iVar6 < (int)(uVar4 - 1); iVar6 = iVar6 + 1) {
          dVar16 = (double)FUN_8009e4b8(pbVar8[0x1c1]);
          puVar11[0x3cf] = (float)dVar16;
          dVar16 = (double)FUN_8009e4b8(pbVar8[0x1c2]);
          puVar11[0x3d0] = (float)dVar16;
          dVar16 = (double)FUN_8009e4b8(pbVar8[0x1c3]);
          puVar11[0x3d1] = (float)dVar16;
          puVar11[0x3cc] = *(undefined4 *)(pbVar9 + 0x3c);
          puVar11[0x3cd] = *(undefined4 *)(pbVar9 + 0x40);
          pbVar1 = pbVar9 + 0x44;
          pbVar9 = pbVar9 + 0xc;
          puVar11[0x3ce] = *(undefined4 *)pbVar1;
          pbVar1 = pbVar8 + 8;
          pbVar8 = pbVar8 + 4;
          puVar11[0x3c9] = *(undefined4 *)pbVar1;
          puVar11 = puVar11 + 9;
        }
        *(undefined4 *)(&DAT_8030dda0 + uVar4 * 0x24) = *(undefined4 *)(pbVar7 + 8);
        DAT_8030db58 = *(undefined4 *)(pbVar7 + 0x2c);
        if (uVar4 == 2) {
          DAT_8030db10 = 0;
          FUN_801d9864((double)DAT_8030ddd0,(double)DAT_8030ddd4,(double)DAT_8030ddd8,
                       (double)DAT_8030dddc,(double)DAT_8030dde0,(double)DAT_8030dde4,1);
        }
        else {
          DAT_8030db10 = 1;
        }
        *(short *)(iVar14 + 0x1fc) =
             ((short)*(undefined4 *)(pbVar7 + 0x2c) - (short)*(undefined4 *)(pbVar7 + 8)) + 1;
      }
      else if (uVar4 == 0) {
        uVar4 = (uint)pbVar7[2];
        DAT_8030db26 = (ushort)pbVar7[2];
        DAT_8030db38 = 0;
        dVar16 = (double)FUN_8009e4b8(pbVar7[0x1bd]);
        DAT_8030dc98 = (float)dVar16;
        dVar16 = (double)FUN_8009e4b8(pbVar7[0x1be]);
        DAT_8030dc9c = (float)dVar16;
        dVar16 = (double)FUN_8009e4b8(pbVar7[0x1bf]);
        puVar11 = &DAT_8030cea0;
        DAT_8030dca0 = (float)dVar16;
        pbVar8 = pbVar7;
        for (iVar6 = 0; iVar6 < (int)(uVar4 - 1); iVar6 = iVar6 + 1) {
          dVar16 = (double)FUN_8009e4b8(pbVar8[0x1c1]);
          puVar11[0x387] = (float)dVar16;
          dVar16 = (double)FUN_8009e4b8(pbVar8[0x1c2]);
          puVar11[0x388] = (float)dVar16;
          dVar16 = (double)FUN_8009e4b8(pbVar8[0x1c3]);
          puVar11[0x389] = (float)dVar16;
          pbVar9 = pbVar8 + 8;
          pbVar8 = pbVar8 + 4;
          puVar11[0x381] = *(undefined4 *)pbVar9;
          puVar11 = puVar11 + 9;
        }
        *(undefined4 *)(&DAT_8030dc80 + uVar4 * 0x24) = *(undefined4 *)(pbVar7 + 8);
        DAT_8030db54 = *(undefined4 *)(pbVar7 + 0x2c);
        if (uVar4 == 2) {
          DAT_8030db0c = 0;
          FUN_801d995c((double)DAT_8030dcbc,(double)DAT_8030dcc0,(double)DAT_8030dcc4,1);
        }
        else {
          DAT_8030db0c = 1;
        }
        *(short *)(iVar14 + 0x1fc) =
             ((short)*(undefined4 *)(pbVar7 + 0x2c) - (short)*(undefined4 *)(pbVar7 + 8)) + 1;
      }
      else if (uVar4 == 5) {
        dVar16 = (double)*(float *)(iVar13 + 0x60);
        if (dVar16 == 0.0) {
          dVar16 = 1.0;
        }
        uVar4 = (uint)pbVar7[2];
        DAT_8030db24 = (ushort)pbVar7[2];
        DAT_8030db34 = 0;
        DAT_8030db88 = *(float *)(pbVar7 + 0x174);
        DAT_8030db8c = *(float *)(pbVar7 + 0x198);
        DAT_8030db6c = *(float *)(pbVar7 + 0x30);
        DAT_8030db70 = *(float *)(pbVar7 + 0x34);
        DAT_8030db74 = *(float *)(pbVar7 + 0x38);
        dVar15 = (double)FUN_8009e4b8(pbVar7[0x1bd]);
        DAT_8030db78 = (float)(dVar16 * dVar15);
        dVar15 = (double)FUN_8009e4b8(pbVar7[0x1be]);
        DAT_8030db7c = (float)(dVar16 * dVar15);
        dVar15 = (double)FUN_8009e4b8(pbVar7[0x1bf]);
        DAT_8030db80 = (float)(dVar16 * dVar15);
        puVar11 = &DAT_8030cea0;
        pbVar8 = pbVar7;
        pbVar9 = pbVar7;
        for (iVar6 = 0; iVar6 < (int)(uVar4 - 1); iVar6 = iVar6 + 1) {
          puVar11[0x343] = *(undefined4 *)(pbVar8 + 0x178);
          puVar11[0x344] = *(undefined4 *)(pbVar8 + 0x19c);
          puVar11[0x33c] = *(undefined4 *)(pbVar9 + 0x3c);
          puVar11[0x33d] = *(undefined4 *)(pbVar9 + 0x40);
          puVar11[0x33e] = *(undefined4 *)(pbVar9 + 0x44);
          dVar15 = (double)FUN_8009e4b8(pbVar8[0x1c1]);
          puVar11[0x33f] = (float)(dVar16 * dVar15);
          dVar15 = (double)FUN_8009e4b8(pbVar8[0x1c2]);
          puVar11[0x340] = (float)(dVar16 * dVar15);
          dVar15 = (double)FUN_8009e4b8(pbVar8[0x1c3]);
          pbVar9 = pbVar9 + 0xc;
          puVar11[0x341] = (float)(dVar16 * dVar15);
          pbVar1 = pbVar8 + 8;
          pbVar8 = pbVar8 + 4;
          puVar11[0x339] = *(undefined4 *)pbVar1;
          puVar11 = puVar11 + 9;
        }
        (&DAT_8030db60)[uVar4 * 9] = *(undefined4 *)(pbVar7 + 8);
        DAT_8030db50 = *(undefined4 *)(pbVar7 + 0x2c);
        if (uVar4 == 2) {
          DAT_8030db08 = 0;
          FUN_801d9a0c((double)DAT_8030db90,(double)DAT_8030db94,(double)DAT_8030db98,
                       (double)DAT_8030dbac,(double)DAT_8030dbb0,(double)DAT_8030db9c,
                       (double)DAT_8030dba0,(double)DAT_8030dba4,1);
        }
        else {
          DAT_8030db08 = 1;
        }
        *(short *)(iVar14 + 0x1fc) =
             (short)*(undefined4 *)(pbVar7 + 0x2c) - (short)*(undefined4 *)(pbVar7 + 8);
      }
      else {
        dVar16 = (double)*(float *)(iVar13 + 0x60);
        if (dVar16 == 0.0) {
          dVar16 = 1.0;
        }
        iVar10 = uVar4 - 1;
        uVar4 = (uint)pbVar7[2];
        *(ushort *)(&DAT_8030db2a + iVar10 * 2) = (ushort)pbVar7[2];
        iVar12 = iVar10 * 0x120;
        *(undefined4 *)(&DAT_8030db40 + iVar10 * 4) = 0;
        *(undefined4 *)(&DAT_8030dee8 + iVar12) = *(undefined4 *)(pbVar7 + 0x174);
        *(undefined4 *)(&DAT_8030deec + iVar12) = *(undefined4 *)(pbVar7 + 0x198);
        *(undefined4 *)(&DAT_8030decc + iVar12) = *(undefined4 *)(pbVar7 + 0x30);
        *(undefined4 *)(&DAT_8030ded0 + iVar12) = *(undefined4 *)(pbVar7 + 0x34);
        *(undefined4 *)(&DAT_8030ded4 + iVar12) = *(undefined4 *)(pbVar7 + 0x38);
        dVar15 = (double)FUN_8009e4b8(pbVar7[0x1bd]);
        *(float *)(&DAT_8030ded8 + iVar12) = (float)(dVar16 * dVar15);
        dVar15 = (double)FUN_8009e4b8(pbVar7[0x1be]);
        *(float *)(&DAT_8030dedc + iVar12) = (float)(dVar16 * dVar15);
        dVar15 = (double)FUN_8009e4b8(pbVar7[0x1bf]);
        puVar11 = &DAT_8030cea0 + iVar10 * 0x48;
        *(float *)(&DAT_8030dee0 + iVar12) = (float)(dVar16 * dVar15);
        pbVar8 = pbVar7;
        pbVar9 = pbVar7;
        for (iVar6 = 0; iVar6 < (int)(uVar4 - 1); iVar6 = iVar6 + 1) {
          puVar11[0x41b] = *(undefined4 *)(pbVar9 + 0x178);
          puVar11[0x41c] = *(undefined4 *)(pbVar9 + 0x19c);
          puVar11[0x414] = *(undefined4 *)(pbVar8 + 0x3c);
          puVar11[0x415] = *(undefined4 *)(pbVar8 + 0x40);
          puVar11[0x416] = *(undefined4 *)(pbVar8 + 0x44);
          dVar15 = (double)FUN_8009e4b8(pbVar9[0x1c1]);
          puVar11[0x417] = (float)(dVar16 * dVar15);
          dVar15 = (double)FUN_8009e4b8(pbVar9[0x1c2]);
          puVar11[0x418] = (float)(dVar16 * dVar15);
          dVar15 = (double)FUN_8009e4b8(pbVar9[0x1c3]);
          pbVar8 = pbVar8 + 0xc;
          puVar11[0x419] = (float)(dVar16 * dVar15);
          pbVar1 = pbVar9 + 8;
          pbVar9 = pbVar9 + 4;
          puVar11[0x411] = *(undefined4 *)pbVar1;
          puVar11 = puVar11 + 9;
        }
        *(undefined4 *)(&DAT_8030db40 + iVar10 * 4) = *(undefined4 *)(pbVar7 + 8);
        *(undefined4 *)(iVar12 + uVar4 * 0x24 + -0x7fcf2140) = *(undefined4 *)(pbVar7 + 8);
        *(undefined4 *)(&DAT_8030db5c + iVar10 * 4) = *(undefined4 *)(pbVar7 + 0x2c);
        if (uVar4 == 2) {
          (&DAT_8030db14)[iVar10] = 0;
          FUN_801d9728((double)*(float *)(&DAT_8030def0 + iVar12),
                       (double)*(float *)(&DAT_8030def4 + iVar12),
                       (double)*(float *)(&DAT_8030def8 + iVar12),
                       (double)*(float *)(&DAT_8030df0c + iVar12),
                       (double)*(float *)(&DAT_8030df10 + iVar12),
                       (double)*(float *)(&DAT_8030defc + iVar12),
                       (double)*(float *)(&DAT_8030df00 + iVar12),
                       (double)*(float *)(&DAT_8030df04 + iVar12),iVar10,1);
        }
        else {
          (&DAT_8030db14)[iVar10] = 1;
        }
        *(short *)(iVar14 + 0x1fc) =
             (short)*(undefined4 *)(pbVar7 + 0x2c) - (short)*(undefined4 *)(pbVar7 + 8);
      }
      *(undefined1 *)(iVar14 + 0x1fa) = 0;
    }
    pbVar7 = *(byte **)(iVar14 + 0x25c);
    uVar4 = (uint)*pbVar7;
    if (uVar4 == 1) {
      iVar6 = 2;
    }
    else if (uVar4 == 0) {
      iVar6 = 1;
    }
    else if (uVar4 == 5) {
      iVar6 = 0;
    }
    else {
      iVar6 = uVar4 + 2;
      bVar3 = true;
    }
    if (*(int *)(iVar13 + 0x58) == 1) {
      (&DAT_8030e34c)[iVar6] = 1;
      (&DAT_8030e368)[iVar6] = (char)*(undefined4 *)(iVar13 + 0x5c);
    }
    else {
      (&DAT_8030e34c)[iVar6] = 0;
    }
    iVar10 = FUN_8015f768(iVar14);
    if (iVar10 == 1) {
      *(undefined4 *)(&DAT_8030e370 + iVar6 * 4) = 1;
      iVar10 = iVar6 * 0xc;
      uVar5 = *(undefined4 *)(iVar14 + 0x250);
      *(undefined4 *)(&DAT_8030e38c + iVar10) = *(undefined4 *)(iVar14 + 0x24c);
      *(undefined4 *)(&DAT_8030e390 + iVar10) = uVar5;
      *(undefined4 *)(&DAT_8030e394 + iVar10) = *(undefined4 *)(iVar14 + 0x254);
    }
    else {
      *(undefined4 *)(&DAT_8030e370 + iVar6 * 4) = 0;
    }
    if ((*(int *)(iVar13 + 100) == 1) && (*(int *)(iVar14 + 0xe8) != 0)) {
      local_fc = 0;
      local_f8 = 0;
      local_f4 = 0;
      uVar4 = FUN_801e7b2c((double)*(float *)(iVar14 + 0x18c),*(int *)(iVar14 + 0xe8),&local_e4,
                           auStack_f0);
      if ((uVar4 & 1) != 0) {
        iVar10 = FUN_8015f768(iVar14);
        if (iVar10 == 1) {
          matrix_unit(auStack_98);
          matrix_translate((double)*(float *)(iVar14 + 0x24c),(double)*(float *)(iVar14 + 0x250),
                       (double)*(float *)(iVar14 + 0x254),auStack_98);
          FUN_80292080(auStack_98,*(undefined4 *)(iVar14 + 0x20c),*(undefined4 *)(iVar14 + 0x210),
                       *(undefined4 *)(iVar14 + 0x214));
          matrix_translate((double)local_e4,(double)local_e0,(double)local_dc,auStack_98);
          matrix_transform_point(auStack_98,&local_fc,&local_e4);
        }
        iVar10 = iVar6 * 0xc;
        *(undefined4 *)(&DAT_8030e370 + iVar6 * 4) = 1;
        *(float *)(&DAT_8030e38c + iVar10) = local_e4;
        *(float *)(&DAT_8030e390 + iVar10) = local_e0;
        *(float *)(&DAT_8030e394 + iVar10) = local_dc;
      }
      *(float *)(iVar14 + 0x18c) = *(float *)(iVar14 + 0x18c) + *(float *)(iVar14 + 400);
      if (0.0 <= *(float *)(iVar14 + 400)) {
        local_58 = 0x43300000;
        uStack_54 = *(undefined4 *)(*(int *)(iVar14 + 0xe8) + 4);
        if ((float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) - 1.0 <
            *(float *)(iVar14 + 0x18c)) {
          *(undefined4 *)(iVar14 + 0x18c) = 0;
        }
      }
      else if (*(float *)(iVar14 + 0x18c) < 0.0) {
        local_58 = 0x43300000;
        uStack_54 = *(undefined4 *)(*(int *)(iVar14 + 0xe8) + 4);
        *(float *)(iVar14 + 0x18c) =
             (float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) - 1.0;
      }
    }
    else {
      local_114 = 0;
      local_110 = 0;
      local_10c = 0;
      iVar10 = FUN_8015f768(iVar14);
      if (iVar10 == 1) {
        matrix_unit(auStack_d8);
        FUN_800c0368(*pbVar7 - 1,&local_108,0);
        matrix_translate((double)*(float *)(iVar14 + 0x24c),(double)*(float *)(iVar14 + 0x250),
                     (double)*(float *)(iVar14 + 0x254),auStack_d8);
        FUN_80292080(auStack_d8,*(undefined4 *)(iVar14 + 0x20c),*(undefined4 *)(iVar14 + 0x210),
                     *(undefined4 *)(iVar14 + 0x214));
        matrix_translate((double)local_108,(double)local_104,(double)local_100,auStack_d8);
        matrix_transform_point(auStack_d8,&local_114,&local_108);
        iVar10 = iVar6 * 0xc;
        *(undefined4 *)(&DAT_8030e370 + iVar6 * 4) = 1;
        *(float *)(&DAT_8030e38c + iVar10) = local_108;
        *(float *)(&DAT_8030e390 + iVar10) = local_104;
        *(float *)(&DAT_8030e394 + iVar10) = local_100;
      }
    }
    if (bVar3) {
      local_120 = 0;
      local_11c = 0;
      local_118 = 0;
      FUN_800c0368(*pbVar7 - 1,&local_120,auStack_128);
      if ((*(int *)(&DAT_8030e370 + iVar6 * 4) == 1) && (1 < *pbVar7)) {
        iVar6 = iVar6 * 0xc;
        local_120 = *(undefined4 *)(&DAT_8030e38c + iVar6);
        local_11c = *(undefined4 *)(&DAT_8030e390 + iVar6);
        local_118 = *(undefined4 *)(&DAT_8030e394 + iVar6);
      }
      *(undefined4 *)(iVar14 + 0x38) = local_120;
      *(undefined4 *)(iVar14 + 0x3c) = local_11c;
      *(undefined4 *)(iVar14 + 0x40) = local_118;
    }
    if (*(short *)(iVar14 + 0x1fc) == 0) {
      if (*(int *)(iVar13 + 0x54) == 1) {
        *(short *)(iVar14 + 0x1fc) =
             (short)*(undefined4 *)(pbVar7 + 0x2c) - (short)*(undefined4 *)(pbVar7 + 8);
      }
      else {
        uVar4 = (uint)*pbVar7;
        if (uVar4 == 1) {
          DAT_8030db10 = 0;
        }
        else if (uVar4 == 0) {
          DAT_8030db0c = 0;
        }
        else if (uVar4 == 5) {
          DAT_8030db08 = 0;
        }
        else {
          (&DAT_8030db10)[uVar4] = 0;
          iVar13 = *pbVar7 - 2;
          FUN_801d9728((double)(float)(&DAT_8030e9a0)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9a4)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9a8)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9ac)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9b0)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9b4)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9b8)[iVar13 * 10],
                       (double)(float)(&DAT_8030e9bc)[iVar13 * 10],*pbVar7 - 1,0);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
    }
    *(short *)(iVar14 + 0x1fc) = *(short *)(iVar14 + 0x1fc) + -1;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x1fb) = 1;
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  return;
}
