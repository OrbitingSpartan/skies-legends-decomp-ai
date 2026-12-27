#include "types.h"

/* 801d51c4 FUN_801d51c4 - 76 bytes, called from 1 place: FUN_8016e52c
 *   Wrapper: just calls FUN_801d5a50.
 */
void FUN_801d51c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d5a50(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d5210 FUN_801d5210 - 76 bytes, called from 2 places: FUN_80199bc4, FUN_8019aa18
 *   Wrapper: just calls FUN_801d538c.
 *   Same function in the Dreamcast version: FUN_8c070520.
 */
void FUN_801d5210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d538c(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d525c FUN_801d525c - 76 bytes, called from 1 place: FUN_800c2d18
 *   Wrapper: just calls FUN_801d56c8.
 */
void FUN_801d525c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d56c8(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d52a8 FUN_801d52a8 - 76 bytes, called from 81 places: FUN_800c2650, FUN_800c287c, FUN_800c2a88, FUN_800f0860, FUN_800ff218, ...
 *   Wrapper: just calls FUN_801d5a50.
 *   Same function in the Dreamcast version: FUN_8c070480.
 */
void FUN_801d52a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d5a50(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d52f4 FUN_801d52f4 - 76 bytes, called from 10 places: FUN_8002356c, FUN_80023bdc, FUN_80023d6c
 *   Wrapper: just calls FUN_801d5dd8.
 */
void FUN_801d52f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d5340 FUN_801d5340 - 76 bytes, called from 66 places: FUN_80022b04, FUN_80024824, FUN_800250f4, FUN_80025624, FUN_80026830, ...
 *   Wrapper: just calls FUN_801d5dd8.
 */
void FUN_801d5340(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d5dd8(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d538c FUN_801d538c - 828 bytes, called from 1 place: FUN_801d5210
 *   Uses: memFreeStatic.
 *   Same function in the Dreamcast version: FUN_8c06fdc0.
 */
void FUN_801d538c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int *param_7,undefined4 param_8,undefined4 param_9,float param_10)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;

  iVar2 = FUN_801e7554();
  if (iVar2 == 0) {
    if (param_7 == (int *)0x0) {
      bVar1 = false;
    }
    else if (*param_7 == 0) {
      bVar1 = false;
    }
    else if (param_7[1] == 0) {
      bVar1 = false;
    }
    else if (param_7[2] == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if (-1.0 < param_3) {
        param_3 = -1.0;
      }
      if (param_5 < 0.0) {
        param_5 = 0.0;
      }
      if (param_6 < 0.0) {
        param_6 = 0.0;
      }
      if (1.0 < param_6) {
        param_6 = 1.0;
      }
      puVar3 = (undefined4 *)FUN_801d61f4(param_7);
      iVar2 = 0;
      local_c0 = (double)(longlong)(int)(param_4 * 182.04444885253906);
      puVar6 = puVar3;
      for (uVar5 = 0; uVar5 < (uint)param_7[2]; uVar5 = uVar5 + 1) {
        DAT_8034761c = DAT_8034761c + 1;
        if (1999 < DAT_8034761c) {
          DAT_8034761c = 0;
        }
        pfVar7 = (float *)(DAT_80347608 + DAT_8034761c * 0x20);
        pfVar7[6] = param_10;
        pfVar7[5] = (float)(int)(param_4 * 182.04444885253906);
        pfVar7[3] = (float)param_1;
        pfVar7[4] = (float)param_2;
        pfVar7[7] = (float)puVar3;
        local_c0 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar6 + 1) ^ 0x80000000);
        local_b8 = 0x43300000;
        *pfVar7 = (float)param_7[5] + *(float *)(param_7[1] + iVar2 + 4) +
                  (float)(local_c0 - 4503601774854144.0);
        uStack_b4 = (int)*(short *)((int)puVar6 + 6) ^ 0x80000000;
        pfVar7[1] = (float)param_7[6] + *(float *)(param_7[1] + iVar2 + 8) +
                    (float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0);
        uVar4 = *(undefined4 *)(param_7[1] + iVar2 + 0x14);
        local_d7 = (undefined1)((uint)uVar4 >> 0x10);
        local_d6 = (undefined1)((uint)uVar4 >> 8);
        local_d8 = (undefined1)((uint)uVar4 >> 0x18);
        local_d5 = (undefined1)uVar4;
        dVar8 = (double)psqLoad0(&local_d8,2);
        dVar9 = (double)psqLoad0(&local_d7,2);
        dVar10 = (double)psqLoad0(&local_d6,2);
        dVar11 = (double)psqLoad0(&local_d5,2);
        local_d4 = (float)(param_6 * (double)((float)dVar8 / 255.0));
        local_d0 = (float)(param_5 * (double)((float)dVar9 / 255.0));
        local_cc = (float)(param_5 * (double)((float)dVar10 / 255.0));
        local_c8 = (float)(param_5 * (double)((float)dVar11 / 255.0));
        FUN_80288f54(&local_d4);
        uStack_ac = uVar5 ^ 0x80000000;
        local_b0 = 0x43300000;
        FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_ac) -
                                                    4503601774854144.0) * 0.05000000074505806 +
                                    param_3));
        FUN_80005d98(pfVar7,uVar5,0x23);
        puVar6 = puVar6 + 5;
        iVar2 = iVar2 + 0x34;
      }
      if (puVar3 != &DAT_80311b00) {
        memFreeStatic(puVar3);
      }
    }
  }
  return;
}

/* 801d56c8 FUN_801d56c8 - 904 bytes, called from 1 place: FUN_801d525c
 *   Uses: draw_state_push, draw_state_pop, memFreeStatic.
 */
void FUN_801d56c8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int *param_7,uint param_8,int param_9,float param_10)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined1 auStack_f4 [8];
  uint local_ec;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;

  iVar2 = FUN_801e7554();
  if (iVar2 == 0) {
    if (param_7 == (int *)0x0) {
      bVar1 = false;
    }
    else if (*param_7 == 0) {
      bVar1 = false;
    }
    else if (param_7[1] == 0) {
      bVar1 = false;
    }
    else if (param_7[2] == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if (-1.0 < param_3) {
        param_3 = -1.0;
      }
      if (param_5 < 0.0) {
        param_5 = 0.0;
      }
      if (param_6 < 0.0) {
        param_6 = 0.0;
      }
      if (1.0 < param_6) {
        param_6 = 1.0;
      }
      puVar3 = (undefined4 *)FUN_801d61f4(param_7);
      FUN_801cad14(auStack_f4);
      local_ec = local_ec | param_8;
      if (param_9 == 1) {
        local_d8 = 8;
        local_d4 = 10;
      }
      draw_state_push(auStack_f4);
      iVar2 = 0;
      local_c8 = (double)(longlong)(int)(param_4 * 182.04444885253906);
      puVar6 = puVar3;
      for (uVar5 = 0; uVar5 < (uint)param_7[2]; uVar5 = uVar5 + 1) {
        DAT_8034761c = DAT_8034761c + 1;
        if (1999 < DAT_8034761c) {
          DAT_8034761c = 0;
        }
        pfVar7 = (float *)(DAT_80347608 + DAT_8034761c * 0x20);
        pfVar7[6] = param_10;
        pfVar7[5] = (float)(int)(param_4 * 182.04444885253906);
        pfVar7[3] = (float)param_1;
        pfVar7[4] = (float)param_2;
        pfVar7[7] = (float)puVar3;
        local_c8 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar6 + 1) ^ 0x80000000);
        local_c0 = 0x43300000;
        *pfVar7 = (float)param_7[5] + *(float *)(param_7[1] + iVar2 + 4) +
                  (float)(local_c8 - 4503601774854144.0);
        uStack_bc = (int)*(short *)((int)puVar6 + 6) ^ 0x80000000;
        pfVar7[1] = (float)param_7[6] + *(float *)(param_7[1] + iVar2 + 8) +
                    (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0);
        uVar4 = *(undefined4 *)(param_7[1] + iVar2 + 0x14);
        local_107 = (undefined1)((uint)uVar4 >> 0x10);
        local_106 = (undefined1)((uint)uVar4 >> 8);
        local_108 = (undefined1)((uint)uVar4 >> 0x18);
        local_105 = (undefined1)uVar4;
        dVar8 = (double)psqLoad0(&local_108,2);
        dVar9 = (double)psqLoad0(&local_107,2);
        dVar10 = (double)psqLoad0(&local_106,2);
        dVar11 = (double)psqLoad0(&local_105,2);
        local_104 = (float)(param_6 * (double)((float)dVar8 / 255.0));
        local_100 = (float)(param_5 * (double)((float)dVar9 / 255.0));
        local_fc = (float)(param_5 * (double)((float)dVar10 / 255.0));
        local_f8 = (float)(param_5 * (double)((float)dVar11 / 255.0));
        FUN_80288f54(&local_104);
        uStack_b4 = uVar5 ^ 0x80000000;
        local_b8 = 0x43300000;
        FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                                    4503601774854144.0) * 9.999999747378752e-05 +
                                    param_3));
        FUN_80005d98(pfVar7,uVar5,0x23);
        puVar6 = puVar6 + 5;
        iVar2 = iVar2 + 0x34;
      }
      draw_state_pop(0);
      FUN_801caa2c();
      if (puVar3 != &DAT_80311b00) {
        memFreeStatic(puVar3);
      }
    }
  }
  return;
}

/* 801d5a50 FUN_801d5a50 - 904 bytes, called from 6 places: FUN_800c3054, FUN_801863e8, FUN_801bcaf4, FUN_801d51c4, FUN_801d52a8
 *   Uses: draw_state_push, draw_state_pop, memFreeStatic.
 *   Same function in the Dreamcast version: FUN_8c06f94e.
 */
void FUN_801d5a50(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int *param_7,uint param_8,int param_9,float param_10)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined1 auStack_f4 [8];
  uint local_ec;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;

  iVar2 = FUN_801e7554();
  if (iVar2 == 0) {
    if (param_7 == (int *)0x0) {
      bVar1 = false;
    }
    else if (*param_7 == 0) {
      bVar1 = false;
    }
    else if (param_7[1] == 0) {
      bVar1 = false;
    }
    else if (param_7[2] == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if (-1.0 < param_3) {
        param_3 = -1.0;
      }
      if (param_5 < 0.0) {
        param_5 = 0.0;
      }
      if (param_6 < 0.0) {
        param_6 = 0.0;
      }
      if (1.0 < param_6) {
        param_6 = 1.0;
      }
      puVar3 = (undefined4 *)FUN_801d61f4(param_7);
      FUN_801cad14(auStack_f4);
      local_ec = local_ec | param_8;
      if (param_9 == 1) {
        local_d8 = 8;
        local_d4 = 10;
      }
      draw_state_push(auStack_f4);
      iVar2 = 0;
      local_c8 = (double)(longlong)(int)(param_4 * 182.04444885253906);
      puVar6 = puVar3;
      for (uVar5 = 0; uVar5 < (uint)param_7[2]; uVar5 = uVar5 + 1) {
        DAT_8034761c = DAT_8034761c + 1;
        if (1999 < DAT_8034761c) {
          DAT_8034761c = 0;
        }
        pfVar7 = (float *)(DAT_80347608 + DAT_8034761c * 0x20);
        pfVar7[6] = param_10;
        pfVar7[5] = (float)(int)(param_4 * 182.04444885253906);
        pfVar7[3] = (float)param_1;
        pfVar7[4] = (float)param_2;
        pfVar7[7] = (float)puVar3;
        local_c8 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar6 + 1) ^ 0x80000000);
        local_c0 = 0x43300000;
        *pfVar7 = (float)param_7[5] + *(float *)(param_7[1] + iVar2 + 4) +
                  (float)(local_c8 - 4503601774854144.0);
        uStack_bc = (int)*(short *)((int)puVar6 + 6) ^ 0x80000000;
        pfVar7[1] = (float)param_7[6] + *(float *)(param_7[1] + iVar2 + 8) +
                    (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0);
        uVar4 = *(undefined4 *)(param_7[1] + iVar2 + 0x14);
        local_107 = (undefined1)((uint)uVar4 >> 0x10);
        local_106 = (undefined1)((uint)uVar4 >> 8);
        local_108 = (undefined1)((uint)uVar4 >> 0x18);
        local_105 = (undefined1)uVar4;
        dVar8 = (double)psqLoad0(&local_108,2);
        dVar9 = (double)psqLoad0(&local_107,2);
        dVar10 = (double)psqLoad0(&local_106,2);
        dVar11 = (double)psqLoad0(&local_105,2);
        local_104 = (float)(param_6 * (double)((float)dVar8 / 255.0));
        local_100 = (float)(param_5 * (double)((float)dVar9 / 255.0));
        local_fc = (float)(param_5 * (double)((float)dVar10 / 255.0));
        local_f8 = (float)(param_5 * (double)((float)dVar11 / 255.0));
        FUN_80288f54(&local_104);
        uStack_b4 = uVar5 ^ 0x80000000;
        local_b8 = 0x43300000;
        FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                                    4503601774854144.0) * 0.05000000074505806 +
                                    param_3));
        FUN_80005d98(pfVar7,uVar5,0x23);
        puVar6 = puVar6 + 5;
        iVar2 = iVar2 + 0x34;
      }
      draw_state_pop(0);
      FUN_801caa2c();
      if (puVar3 != &DAT_80311b00) {
        memFreeStatic(puVar3);
      }
    }
  }
  return;
}

/* 801d5dd8 FUN_801d5dd8 - 916 bytes, called from 27 places: FUN_800f0860, FUN_8012a900, FUN_8012a954, FUN_8012a9a8, FUN_8016aa9c, ...
 *   Uses: draw_state_push, draw_state_pop, memFreeStatic.
 */
void FUN_801d5dd8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int *param_7,uint param_8,int param_9,float param_10)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined1 auStack_f4 [8];
  uint local_ec;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;

  iVar2 = FUN_801e7554();
  if (iVar2 == 0) {
    if (param_7 == (int *)0x0) {
      bVar1 = false;
    }
    else if (*param_7 == 0) {
      bVar1 = false;
    }
    else if (param_7[1] == 0) {
      bVar1 = false;
    }
    else if (param_7[2] == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      puVar3 = (undefined4 *)FUN_801d61f4(param_7);
      FUN_801cad14(auStack_f4);
      local_ec = local_ec | param_8;
      if (param_9 == 1) {
        local_d8 = 8;
        local_d4 = 10;
      }
      draw_state_push(auStack_f4);
      if (-1.0 < param_3) {
        param_3 = -1.0;
      }
      if (param_5 < 0.0) {
        param_5 = 0.0;
      }
      if (param_6 < 0.0) {
        param_6 = 0.0;
      }
      if (1.0 < param_6) {
        param_6 = 1.0;
      }
      local_c8 = (double)(longlong)(int)param_4;
      iVar2 = 0;
      puVar6 = puVar3;
      for (uVar5 = 0; uVar5 < (uint)param_7[2]; uVar5 = uVar5 + 1) {
        DAT_8034761c = DAT_8034761c + 1;
        if (1999 < DAT_8034761c) {
          DAT_8034761c = 0;
        }
        pfVar7 = (float *)(DAT_80347608 + DAT_8034761c * 0x20);
        pfVar7[6] = param_10;
        pfVar7[5] = (float)(int)param_4;
        pfVar7[3] = (float)param_1;
        pfVar7[4] = (float)param_2;
        pfVar7[7] = (float)puVar3;
        local_c8 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar6 + 1) ^ 0x80000000);
        local_c0 = 0x43300000;
        *pfVar7 = (float)param_7[5] + *(float *)(param_7[1] + iVar2 + 4) +
                  (float)(local_c8 - 4503601774854144.0);
        uStack_bc = (int)*(short *)((int)puVar6 + 6) ^ 0x80000000;
        pfVar7[1] = (float)param_7[6] + *(float *)(param_7[1] + iVar2 + 8) +
                    (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0);
        uVar4 = *(undefined4 *)(param_7[1] + iVar2 + 0x14);
        local_107 = (undefined1)((uint)uVar4 >> 0x10);
        local_106 = (undefined1)((uint)uVar4 >> 8);
        local_108 = (undefined1)((uint)uVar4 >> 0x18);
        local_105 = (undefined1)uVar4;
        dVar8 = (double)psqLoad0(&local_108,2);
        dVar9 = (double)psqLoad0(&local_107,2);
        dVar10 = (double)psqLoad0(&local_106,2);
        dVar11 = (double)psqLoad0(&local_105,2);
        local_104 = (float)(param_6 * (double)((float)dVar8 / 255.0));
        local_100 = (float)(param_5 * (double)((float)dVar9 / 255.0));
        local_fc = (float)(param_5 * (double)((float)dVar10 / 255.0));
        local_f8 = (float)(param_5 * (double)((float)dVar11 / 255.0));
        FUN_80288f54(&local_104);
        uVar4 = 0x23;
        if (DAT_80347620 == 1) {
          uVar4 = 3;
        }
        uStack_b4 = uVar5 ^ 0x80000000;
        local_b8 = 0x43300000;
        FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                                    4503601774854144.0) * 9.999999747378752e-05 +
                                    param_3));
        FUN_80005d98(pfVar7,uVar5,uVar4);
        puVar6 = puVar6 + 5;
        iVar2 = iVar2 + 0x34;
      }
      draw_state_pop(0);
      FUN_801caa2c();
      if (puVar3 != &DAT_80311b00) {
        memFreeStatic(puVar3);
      }
    }
  }
  return;
}

/* 801d616c FUN_801d616c - 88 bytes, called from 3 places: FUN_801d7ed4, FUN_801d81c0, FUN_801d843c */
uint FUN_801d616c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  if (param_1[1] == 0) {
    return 0;
  }
  return (param_1[2] | 0xfffffffeU) - (param_1[2] - 1U >> 1) >> 0x1f;
}

/* 801d61c4 FUN_801d61c4 - 48 bytes, called from 1 place: FUN_801d81c0
 *   Uses: memFreeStatic.
 */
void FUN_801d61c4(undefined4 *param_1)

{
  if (param_1 != &DAT_80311b00) {
    memFreeStatic();
  }
  return;
}

/* 801d61f4 FUN_801d61f4 - 420 bytes, called from 4 places: FUN_801d538c, FUN_801d56c8, FUN_801d5a50, FUN_801d5dd8 */
double FUN_801d61f4(double param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  double extraout_f1;
  short local_84 [2];
  short local_80 [2];
  short local_7c [2];
  short local_78 [2];
  short local_74 [2];
  short local_70 [6];

  if ((uint)param_2[2] < 0x10) {
    psVar3 = (short *)&DAT_80311b00;
  }
  else {
    psVar3 = (short *)FUN_801e1bdc(param_2[2] * 0x14);
    param_1 = extraout_f1;
  }
  iVar5 = 0;
  for (uVar6 = 0; uVar6 < (uint)param_2[2]; uVar6 = uVar6 + 1) {
    piVar4 = (int *)(param_2[1] + iVar5);
    puVar7 = (undefined4 *)(*param_2 + *piVar4 * 0x14);
    psqStore1(local_80,5,(double)((float)piVar4[3] - (float)piVar4[1]));
    psqStore1(local_84,5,(double)((float)piVar4[4] - (float)piVar4[2]));
    *psVar3 = local_80[0];
    psVar3[1] = local_84[0];
    psVar3[2] = *psVar3 / 2;
    psVar3[3] = psVar3[1] / 2;
    fVar1 = (float)puVar7[2];
    param_1 = (double)(float)puVar7[3];
    fVar2 = (float)puVar7[4];
    psqStore1(local_70,5,(double)((float)puVar7[1] * 256.0));
    psVar3[4] = local_70[0];
    psqStore1(local_74,5,(double)(fVar1 * 256.0));
    psVar3[5] = local_74[0];
    psqStore1(local_78,5,(double)(float)(param_1 * 256.0));
    psVar3[6] = local_78[0];
    psqStore1(local_7c,5,(double)(fVar2 * 256.0));
    iVar5 = iVar5 + 0x34;
    psVar3[7] = local_7c[0];
    psVar3[8] = (short)*puVar7;
    psVar3 = psVar3 + 10;
  }
  return param_1;
}

/* 801d6398 FUN_801d6398 - 400 bytes, called from 1 place: FUN_801d81c0 */
double FUN_801d6398(int *param_1)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  double extraout_f1;
  double dVar8;
  short local_84 [2];
  short local_80 [2];
  short local_7c [2];
  short local_78 [2];
  short local_74 [2];
  short local_70 [6];

  psVar3 = (short *)FUN_801e1bdc(param_1[2] * 0x14);
  iVar5 = 0;
  dVar8 = extraout_f1;
  for (uVar6 = 0; uVar6 < (uint)param_1[2]; uVar6 = uVar6 + 1) {
    piVar4 = (int *)(param_1[1] + iVar5);
    puVar7 = (undefined4 *)(*param_1 + *piVar4 * 0x14);
    psqStore1(local_80,5,(double)((float)piVar4[3] - (float)piVar4[1]));
    psqStore1(local_84,5,(double)((float)piVar4[4] - (float)piVar4[2]));
    *psVar3 = local_80[0];
    psVar3[1] = local_84[0];
    psVar3[2] = *psVar3 / 2;
    psVar3[3] = psVar3[1] / 2;
    fVar1 = (float)puVar7[2];
    dVar8 = (double)(float)puVar7[3];
    fVar2 = (float)puVar7[4];
    psqStore1(local_70,5,(double)((float)puVar7[1] * 256.0));
    psVar3[4] = local_70[0];
    psqStore1(local_74,5,(double)(fVar1 * 256.0));
    psVar3[5] = local_74[0];
    psqStore1(local_78,5,(double)(float)(dVar8 * 256.0));
    psVar3[6] = local_78[0];
    psqStore1(local_7c,5,(double)(fVar2 * 256.0));
    iVar5 = iVar5 + 0x34;
    psVar3[7] = local_7c[0];
    psVar3[8] = (short)*puVar7;
    psVar3 = psVar3 + 10;
  }
  return dVar8;
}

/* 801d6528 FUN_801d6528 - 140 bytes, called from 2 places: FUN_801d7a90, FUN_801d81c0 */
void FUN_801d6528(double param_1,double param_2,undefined4 param_3,float *param_4)

{
  double dVar1;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5 [5];

  dVar1 = (double)psqLoad0(&local_8,2);
  *param_4 = (float)dVar1;
  dVar1 = (double)psqLoad0(&local_7,2);
  param_4[1] = (float)dVar1;
  dVar1 = (double)psqLoad0(&local_6,2);
  param_4[2] = (float)dVar1;
  dVar1 = (double)psqLoad0(local_5,2);
  param_4[3] = (float)dVar1;
  *param_4 = (float)(param_2 * (double)(*param_4 / 255.0));
  param_4[1] = (float)(param_1 * (double)(param_4[1] / 255.0));
  param_4[2] = (float)(param_1 * (double)(param_4[2] / 255.0));
  param_4[3] = (float)(param_1 * (double)(param_4[3] / 255.0));
  return;
}

/* 801d65b4 FUN_801d65b4 - 168 bytes, called from 18 places: FUN_8002356c, FUN_80133900, FUN_801c4074, FUN_801c441c, FUN_801c45d4, ... */
void FUN_801d65b4(double param_1,double param_2,undefined4 param_3,undefined1 *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15 [21];

  dVar1 = (double)psqLoad0(&local_18,2);
  dVar2 = (double)psqLoad0(&local_17,2);
  dVar3 = (double)psqLoad0(&local_16,2);
  dVar4 = (double)psqLoad0(local_15,2);
  psqStore1(local_1c,2,(double)(float)((double)(float)dVar1 * param_2));
  *param_4 = local_1c[0];
  psqStore1(local_20,2,(double)(float)((double)(float)dVar2 * param_1));
  param_4[1] = local_20[0];
  psqStore1(local_24,2,(double)(float)((double)(float)dVar3 * param_1));
  param_4[2] = local_24[0];
  psqStore1(local_28,2,(double)(float)((double)(float)dVar4 * param_1));
  param_4[3] = local_28[0];
  return;
}

/* 801d665c FUN_801d665c - 48 bytes, called from 1 place: FUN_801d81c0 */
int FUN_801d665c(void)

{
  DAT_8034761c = DAT_8034761c + 1;
  if (1999 < DAT_8034761c) {
    DAT_8034761c = 0;
  }
  return DAT_80347608 + DAT_8034761c * 0x20;
}

/* 801d668c FUN_801d668c - 72 bytes, called from 2 places: FUN_800edb70, FUN_801920ac
 *   Uses: memFree.
 */
void FUN_801d668c(void)

{
  if (DAT_80347614 != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80347614 + 4) + 0x20),1);
    memFree(DAT_80347614);
    DAT_80347614 = 0;
  }
  return;
}

/* 801d66d4 FUN_801d66d4 - 100 bytes, called from 2 places: FUN_800edb70, FUN_801920ac
 *   Text it uses: "/field/Sprite00.mld", "ld/Sprite00.mld", "prite00.mld", "e00.mld"
 */
void FUN_801d66d4(void)

{
  char local_18 [24];

  builtin_strncpy(local_18,"/field/Sprite00.mld",0x14);
  DAT_80347614 = FUN_801db244(local_18);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347614 + 4) + 0x20));
  return;
}

/* 801d6738 FUN_801d6738 - 164 bytes, called from 3 places: FUN_80009874, FUN_80009fd8
 *   Uses: memFree.
 */
void FUN_801d6738(void)

{
  if (DAT_8034760c != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_8034760c + 4) + 0x20),1);
    memFree(DAT_8034760c);
    DAT_8034760c = 0;
  }
  if (DAT_80347628 != 0) {
    FUN_801d68dc();
    DAT_80347628 = 0;
  }
  if (DAT_8034762c != 0) {
    FUN_801d68dc();
    DAT_8034762c = 0;
  }
  if (DAT_80347610 != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80347610 + 4) + 0x20),1);
    memFree(DAT_80347610);
    DAT_80347610 = 0;
  }
  return;
}

/* 801d67dc FUN_801d67dc - 116 bytes, called from 1 place: FUN_8000a118
 *   Uses: mem_alloc.
 */
void FUN_801d67dc(void)

{
  DAT_8034760c = FUN_801db1a4(0);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_8034760c + 4) + 0x20));
  DAT_80347628 = mem_alloc(0x14);
  FUN_801d6a74(DAT_80347628,1);
  DAT_8034762c = mem_alloc(0x14);
  FUN_801d6a74(DAT_8034762c,2);
  DAT_80347610 = FUN_801db1a4(3);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347610 + 4) + 0x20));
  return;
}

/* 801d6850 FUN_801d6850 - 64 bytes, called from 1 place: FUN_80230f48 */
void FUN_801d6850(void)

{
  if (DAT_80347608 == 0) {
    DAT_80347608 = FUN_801e1bdc(64000);
  }
  DAT_8034761c = 0xffffffff;
  return;
}

/* 801d6890 FUN_801d6890 - 52 bytes, called from 1 place: FUN_80230f28
 *   Uses: memFreeStatic.
 */
void FUN_801d6890(void)

{
  if (DAT_80347608 != 0) {
    memFreeStatic();
    DAT_80347608 = 0;
  }
  return;
}

/* 801d68c4 offset_table_get - 24 bytes, called from 1225 places: FUN_80022b04, FUN_80022f74, FUN_8002356c, FUN_80023b14, FUN_80023b28, ...
 *   Returns entry param_2 of a table of offsets: start address + offset. The most-called helper in the game.
 *   Same function in the Dreamcast version: offset_table_get (8c07180c).
 */
int offset_table_get(int *param_1,int param_2)

{
  return *param_1 + *(int *)(param_1[2] + param_2 * 4);
}

/* 801d68dc FUN_801d68dc - 104 bytes, called from 3 places: FUN_800e3594, FUN_801d6738
 *   Uses: memFree.
 */
void FUN_801d68dc(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      memFree();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    memFree(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

/* 801d6944 FUN_801d6944 - 84 bytes, called from 16 places: FUN_800c2eac, FUN_800c32d8, FUN_8012aa8c, FUN_80186348, FUN_801925d8, ...
 *   Uses: memFree.
 */
void FUN_801d6944(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    memFree();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

/* 801d6998 FUN_801d6998 - 220 bytes, called from 19 places: FUN_800c2f4c, FUN_800c3348, FUN_800edb70, FUN_8012ab84, FUN_801866b4, ...
 *   Uses: mem_alloc.
 */
void FUN_801d6998(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  param_1[4] = param_2;
  param_1[1] = *(int *)param_1[4];
  *param_1 = param_1[4] + (param_1[1] + 1) * 4;
  param_1[2] = param_1[4] + 4;
  iVar1 = mem_alloc(param_1[1] << 2);
  param_1[3] = iVar1;
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_1[3] + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    piVar2 = (int *)(param_1[2] + iVar3);
    iVar3 = iVar3 + 4;
    piVar2 = (int *)(*param_1 + *piVar2);
    *piVar2 = *param_1;
    piVar2[1] = piVar2[1] + param_1[4];
  }
  return;
}

/* 801d6a74 FUN_801d6a74 - 228 bytes, called from 2 places: FUN_801d67dc
 *   Uses: mem_alloc.
 */
void FUN_801d6a74(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = FUN_8022aca8(param_2);
  param_1[4] = iVar1;
  param_1[1] = *(int *)param_1[4];
  *param_1 = param_1[4] + (param_1[1] + 1) * 4;
  param_1[2] = param_1[4] + 4;
  iVar1 = mem_alloc(param_1[1] << 2);
  param_1[3] = iVar1;
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_1[3] + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    piVar2 = (int *)(param_1[2] + iVar3);
    iVar3 = iVar3 + 4;
    piVar2 = (int *)(*param_1 + *piVar2);
    *piVar2 = *param_1;
    piVar2[1] = piVar2[1] + param_1[4];
  }
  return;
}

/* 801d6b58 FUN_801d6b58 - 228 bytes, called from 1 place: FUN_800e3594
 *   Uses: mem_alloc.
 */
void FUN_801d6b58(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = FUN_801cc3c4(param_2);
  param_1[4] = iVar1;
  param_1[1] = *(int *)param_1[4];
  *param_1 = param_1[4] + (param_1[1] + 1) * 4;
  param_1[2] = param_1[4] + 4;
  iVar1 = mem_alloc(param_1[1] << 2);
  param_1[3] = iVar1;
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_1[3] + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    piVar2 = (int *)(param_1[2] + iVar3);
    iVar3 = iVar3 + 4;
    piVar2 = (int *)(*param_1 + *piVar2);
    *piVar2 = *param_1;
    piVar2[1] = piVar2[1] + param_1[4];
  }
  return;
}

/* 801d6c3c FUN_801d6c3c - 128 bytes, called from 15 places: FUN_80101828, FUN_80122778, FUN_80123cbc, FUN_80155438, FUN_801920ac, ... */
undefined4 FUN_801d6c3c(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_80311c30 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (DAT_80311c34 != 0) {
      FUN_80240bf8(param_1,0);
      DAT_80311c34 = 0;
      DAT_80311c38 = 0;
      DAT_80311c3c = 0;
      DAT_80311c40 = 0;
      DAT_80311c44 = 0;
      DAT_80311c48 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* 801d6cbc FUN_801d6cbc - 300 bytes, called from 15 places: FUN_80060ab4, FUN_800eaaac, FUN_80101828, FUN_80122778, FUN_80122d5c, ...
 *   Uses: OSGetTick.
 */
undefined4 FUN_801d6cbc(undefined4 param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;

  if (DAT_80311c30 == 0) {
    param_1 = 0xfffffffe;
  }
  else {
    cVar2 = *(char *)(param_2 + 2);
    uVar3 = (int)cVar2 >> 0x1f;
    iVar4 = (uVar3 ^ (int)cVar2) - uVar3;
    if (iVar4 != DAT_80311c48) {
      if (cVar2 == '\0') {
        uVar3 = (-DAT_80311c34 | DAT_80311c34) >> 0x1f;
      }
      else {
        uVar3 = 1;
      }
      if (uVar3 != 0) {
        DAT_80311c3c = *(byte *)(param_2 + 1) & 1;
        DAT_80311c40 = OSGetTick();
        DAT_80311c48 = iVar4;
        if (7 < iVar4) {
          DAT_80311c48 = 7;
        }
        bVar1 = DAT_80311c48 != 0;
        if (bVar1) {
          FUN_80240bf8(param_1,1);
        }
        else {
          FUN_80240bf8(param_1,0);
          DAT_80311c3c = 0;
          DAT_80311c38 = 0;
          DAT_80311c40 = 0;
          DAT_80311c44 = 0;
          DAT_80311c48 = 0;
        }
        DAT_80311c34 = (uint)bVar1;
        param_1 = 0;
      }
    }
  }
  return param_1;
}

/* 801d6de8 FUN_801d6de8 - 80 bytes, called from 1 place: FUN_800eaaac */
undefined4 FUN_801d6de8(undefined4 param_1,int param_2)

{
  if (DAT_80311c30 == 0) {
    return 0xfffffffe;
  }
  DAT_80311c44 = (param_2 + 1) * 0xfa * (DAT_800000f8 / 4000);
  return 0;
}

/* 801d6e38 FUN_801d6e38 - 32 bytes, called from 15 places: FUN_80060a54, FUN_800ff438, FUN_80101828, FUN_801228a0, FUN_80122a00, ... */
uint FUN_801d6e38(int param_1)

{
  return DAT_80311c30 & -(uint)(param_1 == 0);
}

/* 801d6e58 FUN_801d6e58 - 868 bytes, called from 2 places: FUN_801d150c, FUN_801dcb28
 *   Uses: OSGetTick, memset_.
 */
void FUN_801d6e58(void)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  double dVar10;
  double dVar11;
  char local_38 [4];
  char local_34 [4];
  float local_30;
  float local_2c;

  puVar8 = DAT_8034763c;
  DAT_8034763c = DAT_80347638;
  DAT_80347638 = puVar8;
  uVar3 = FUN_8024084c();
  FUN_8023fac4(DAT_8034763c);
  puVar6 = &DAT_80311c4c;
  uVar7 = 0;
  puVar8 = DAT_80347638;
  puVar9 = DAT_8034763c;
  do {
    iVar5 = DAT_80347634;
    if (*(char *)(puVar9 + 5) == '\0') {
      *puVar6 = (uint)*puVar9;
      puVar6[1] = ~*puVar6;
      puVar6[2] = (uint)(*puVar9 & (*puVar8 ^ *puVar9));
      puVar6[3] = (uint)(*puVar8 & (*puVar8 ^ *puVar9));
      if ((iVar5 != 0) && (uVar7 == 0)) {
        uVar4 = *puVar6;
        if (uVar4 != 0x1600) {
          if ((uVar4 & 0x1000) == 0) {
            if ((uVar4 & 0x10) != 0) {
              *puVar6 = uVar4 | 0x1000;
            }
          }
          else {
            *puVar6 = uVar4 | 0x10;
          }
          uVar4 = puVar6[1];
          if ((uVar4 & 0x1000) == 0) {
            if ((uVar4 & 0x10) != 0) {
              puVar6[1] = uVar4 | 0x1000;
            }
          }
          else {
            puVar6[1] = uVar4 | 0x10;
          }
          puVar1 = puVar6 + 2;
          uVar4 = *puVar1;
          if ((uVar4 & 0x1000) == 0) {
            if ((uVar4 & 0x10) != 0) {
              *puVar1 = uVar4 | 0x1000;
            }
          }
          else {
            *puVar1 = uVar4 | 0x10;
          }
          puVar1 = puVar6 + 3;
          uVar4 = *puVar1;
          if ((uVar4 & 0x1000) == 0) {
            if ((uVar4 & 0x10) != 0) {
              *puVar1 = uVar4 | 0x1000;
            }
          }
          else {
            *puVar1 = uVar4 | 0x10;
          }
        }
      }
      dVar10 = (double)psqLoad0(puVar9 + 1,4);
      dVar11 = (double)psqLoad0((int)puVar9 + 3,4);
      local_30 = ((float)dVar10 / 56.0) * 128.0;
      local_2c = (((float)dVar11 * -1.0) / 56.0) * 128.0;
      psqStore1(local_34,4,(double)local_30);
      psqStore1(local_38,4,(double)local_2c);
      *(short *)(puVar6 + 5) = (short)local_34[0];
      *(short *)((int)puVar6 + 0x16) = (short)local_38[0];
      *(short *)(puVar6 + 6) = (short)*(char *)(puVar9 + 2);
      *(short *)((int)puVar6 + 0x1a) = (short)*(char *)((int)puVar9 + 5);
      *(ushort *)((int)puVar6 + 0x12) = (ushort)*(byte *)(puVar9 + 3);
      *(ushort *)(puVar6 + 4) = (ushort)*(byte *)((int)puVar9 + 7);
      if (uVar7 == 0) {
        if ((uVar3 & 0x80000000) == 0) {
          DAT_80310ca0 = DAT_80310ca0 & 0xffffefff;
          DAT_80311c30 = 0;
        }
        else {
          DAT_80310ca0 = DAT_80310ca0 | 0x1000;
          DAT_80311c30 = 1;
          bVar2 = false;
          if (DAT_80311c34 != 0) {
            if (DAT_80311c44 == 0) {
              bVar2 = true;
            }
            else {
              iVar5 = OSGetTick();
              if ((uint)(iVar5 - DAT_80311c40) < DAT_80311c44) {
                bVar2 = true;
              }
              else {
                FUN_80240bf8(0,0);
                DAT_80311c34 = 0;
                DAT_80311c38 = 0;
                DAT_80311c3c = 0;
                DAT_80311c40 = 0;
                DAT_80311c44 = 0;
                DAT_80311c48 = 0;
              }
            }
          }
          if (bVar2) {
            DAT_80311c38 = DAT_80311c38 +
                           (&DAT_802f656c)[DAT_80311c48] * (&DAT_802f656c)[DAT_80311c48];
            if (DAT_80311c38 < 0xe10) {
              FUN_80240bf8(0,0);
            }
            else {
              DAT_80311c38 = 0;
              FUN_80240bf8(0,1);
            }
          }
        }
      }
    }
    else if (*(char *)(puVar9 + 5) == -1) {
      FUN_80240430(0x80000000 >> (uVar7 & 0x3f));
      memset_(puVar6,0,0x1c);
    }
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 6;
    puVar6 = puVar6 + 7;
    puVar9 = puVar9 + 6;
  } while ((int)uVar7 < 4);
  return;
}

/* 801d71bc FUN_801d71bc - 8 bytes, called from 3 places: FUN_80228c50, FUN_80229e54
 *   Setter: stores its argument in the global DAT_80347634.
 */
void FUN_801d71bc(undefined4 param_1)

{
  DAT_80347634 = param_1;
  return;
}

/* 801d71c4 FUN_801d71c4 - 104 bytes, called from 2 places: FUN_801d150c, FUN_801dc504 */
void FUN_801d71c4(void)

{
  int iVar1;

  FUN_80240bf8(0,2);
  do {
    iVar1 = FUN_80240530(0x80000000);
    if ((iVar1 == 0) && (FUN_8024084c(DAT_8034763c), *(char *)(DAT_8034763c + 10) == -1)) {
      iVar1 = 1;
    }
  } while (iVar1 == 0);
  return;
}

/* 801d722c FUN_801d722c - 116 bytes, called from 1 place: FUN_801dc62c
 *   Uses: memset_, memcpy_.
 */
void FUN_801d722c(void)

{
  FUN_80240634();
  memset_(&DAT_80311c4c,0,0x70);
  DAT_8034763c = &DAT_80311cbc;
  DAT_80347638 = &DAT_80311cec;
  FUN_8024084c();
  memcpy_(DAT_80347638,DAT_8034763c,0x30);
  memset_(&DAT_80311c30,0,0x1c);
  return;
}

/* 801ee344 FUN_801ee344 - 608 bytes, called from 115 places: FUN_80076584, FUN_801950d0, FUN_8019510c, FUN_80195148, FUN_80195184, ...
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c073648.
 */
int FUN_801ee344(short param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = 0;
  iVar1 = item_category();
  if (iVar1 == 2) {
    pcVar2 = &DAT_802c6e28 + (param_1 + -0xa0) * 0x28;
    do {
      if (*pcVar2 == param_2) {
        iVar4 = (int)(short)((short)iVar4 + *(short *)(pcVar2 + 2));
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 4;
    } while (iVar3 < 4);
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      iVar1 = param_1 * 0x20;
      if ((char)(&DAT_802c57ac)[iVar1] == param_2) {
        iVar4 = (int)*(short *)(&DAT_802c57ae + iVar1);
      }
      if (param_2 == 0x10) {
        iVar4 = (int)(short)((short)iVar4 + *(short *)(&DAT_802c57a8 + iVar1));
      }
      if (param_2 == 0x13) {
        iVar4 = iVar4 + *(short *)(&DAT_802c57aa + iVar1);
      }
    }
    else if (-1 < iVar1) {
      pcVar2 = &DAT_802c61a8 + (param_1 + -0x50) * 0x28;
      do {
        if (*pcVar2 == param_2) {
          iVar4 = (int)(short)((short)iVar4 + *(short *)(pcVar2 + 2));
        }
        iVar3 = iVar3 + 1;
        pcVar2 = pcVar2 + 4;
      } while (iVar3 < 4);
    }
  }
  else if (iVar1 == 6) {
    pcVar2 = &DAT_802d83fe + (param_1 + -0x1b8) * 0x28;
    do {
      if (*pcVar2 == param_2) {
        iVar4 = (int)(short)((short)iVar4 + *(short *)(pcVar2 + 2));
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 4;
    } while (iVar3 < 4);
  }
  else if ((iVar1 < 6) && (4 < iVar1)) {
    iVar1 = (int)param_1;
    pcVar2 = &DAT_802d7e66 + (iVar1 + -400) * 0x24;
    do {
      if (*pcVar2 == param_2) {
        iVar4 = (int)(short)((short)iVar4 + *(short *)(pcVar2 + 2));
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 4;
    } while (iVar3 < 1);
    if (param_2 == 0x10) {
      iVar4 = (int)(short)((short)iVar4 + *(short *)(&DAT_802d4620 + iVar1 * 9));
    }
    if (param_2 == 0x13) {
      iVar4 = iVar4 + *(short *)((int)&DAT_802d4620 + iVar1 * 0x24 + 2);
    }
  }
  return iVar4;
}

/* 801ee5a4 character_update_stats - 2652 bytes, called from 3 places: FUN_8018d7f0, FUN_801ef7e0
 *   Recalculates battle stats from base stats plus equipment (HP limit 9999). Matched with the same function in
 *   Dreamcast version.
 *   Same function in the Dreamcast version: character_update_stats (8c0731d2).
 */
void character_update_stats(int param_1)

{
  short *psVar1;
  short *psVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  bool bVar6;
  short sVar8;
  short sVar9;
  short sVar10;
  char *pcVar7;
  char cVar11;
  char cVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  undefined *puVar21;
  undefined *puVar22;
  short *psVar23;
  short *psVar24;
  short *psVar25;
  undefined *puVar26;
  short *psVar27;
  uint *puVar28;
  short *psVar29;

  iVar19 = param_1 * 0x5c;
  sVar8 = 0;
  puVar26 = &DAT_8030b7f4 + iVar19;
  iVar18 = param_1 * 0x78;
  psVar25 = &DAT_8030b804 + param_1 * 0x2e;
  psVar29 = (short *)(&DAT_8030b4d4 + iVar18);
  cVar11 = (&DAT_8030b828)[iVar19];
  cVar12 = (&DAT_8030b829)[iVar19];
  iVar14 = DAT_803474d8 + param_1 * 0x48 + 0x948;
  cVar3 = (&DAT_8030b82a)[iVar19];
  *(int *)(&DAT_8030b4ec + iVar18) =
       *(int *)(DAT_803474d8 + param_1 * 0x18c + (char)(&DAT_8030b7ff)[iVar19] * 4) -
       (&DAT_8030b818)[param_1 * 0x17];
  cVar4 = (&DAT_8030b82b)[iVar19];
  iVar15 = *(int *)(&DAT_8030b83c + iVar19);
  *(int *)(&DAT_8030b534 + iVar18) =
       (int)*(short *)(iVar14 + cVar11 * 2) - *(int *)(&DAT_8030b838 + iVar19);
  cVar11 = (&DAT_8030b82c)[iVar19];
  iVar16 = *(int *)(&DAT_8030b840 + iVar19);
  *(int *)(&DAT_8030b538 + iVar18) = *(short *)(iVar14 + cVar12 * 2 + 0xc) - iVar15;
  cVar12 = (&DAT_8030b82d)[iVar19];
  sVar9 = (&DAT_8030b804)[param_1 * 0x2e];
  iVar17 = *(int *)(&DAT_8030b844 + iVar19);
  *(int *)(&DAT_8030b53c + iVar18) = *(short *)(iVar14 + cVar3 * 2 + 0x18) - iVar16;
  iVar16 = *(int *)(&DAT_8030b848 + iVar19);
  iVar15 = *(int *)(&DAT_8030b84c + iVar19);
  puVar22 = &DAT_802c4860 + param_1 * 0x98;
  *(int *)(&DAT_8030b540 + iVar18) = *(short *)(iVar14 + cVar4 * 2 + 0x24) - iVar17;
  *(int *)(&DAT_8030b544 + iVar18) = *(short *)(iVar14 + cVar11 * 2 + 0x30) - iVar16;
  *(int *)(&DAT_8030b548 + iVar18) = *(short *)(iVar14 + cVar12 * 2 + 0x3c) - iVar15;
  if (sVar9 != -1) {
    sVar8 = FUN_801ee344((int)sVar9,0x48);
  }
  psVar1 = (short *)(&DAT_8030b806 + iVar19);
  if (*psVar1 != -1) {
    sVar9 = FUN_801ee344((int)*psVar1,0x48);
    sVar8 = sVar8 + sVar9;
  }
  psVar2 = (short *)(&DAT_8030b808 + iVar19);
  if (*psVar2 != -1) {
    sVar9 = FUN_801ee344((int)*psVar2,0x48);
    sVar8 = sVar8 + sVar9;
  }
  sVar9 = *psVar25;
  sVar10 = 0;
  *psVar29 = sVar8;
  *(undefined2 *)(&DAT_8030b4d8 + iVar18) = (&DAT_8030b80e)[param_1 * 0x2e];
  if (sVar9 != -1) {
    sVar10 = FUN_801ee344((int)sVar9,0x4c);
  }
  if (*psVar1 != -1) {
    sVar9 = FUN_801ee344((int)*psVar1,0x4c);
    sVar10 = sVar10 + sVar9;
  }
  if (*psVar2 != -1) {
    sVar9 = FUN_801ee344((int)*psVar2,0x4c);
    sVar10 = sVar10 + sVar9;
  }
  *(short *)(&DAT_8030b4d8 + iVar18) = *(short *)(&DAT_8030b4d8 + iVar18) + sVar10;
  if (9999 < *(short *)(&DAT_8030b4d8 + iVar18)) {
    *(undefined2 *)(&DAT_8030b4d8 + iVar18) = 9999;
  }
  sVar9 = *psVar25;
  sVar8 = 0;
  *(undefined2 *)(&DAT_8030b4dc + iVar18) = *(undefined2 *)(&DAT_8030b812 + iVar19);
  if (sVar9 != -1) {
    sVar8 = FUN_801ee344((int)sVar9,0x4b);
  }
  if (*psVar1 != -1) {
    sVar9 = FUN_801ee344((int)*psVar1,0x4b);
    sVar8 = sVar8 + sVar9;
  }
  if (*psVar2 != -1) {
    sVar9 = FUN_801ee344((int)*psVar2,0x4b);
    sVar8 = sVar8 + sVar9;
  }
  sVar10 = 0;
  sVar9 = *psVar25;
  uVar5 = *(undefined2 *)(&DAT_8030b810 + iVar19);
  *(short *)(&DAT_8030b4dc + iVar18) = *(short *)(&DAT_8030b4dc + iVar18) + sVar8;
  *(undefined2 *)(&DAT_8030b4da + iVar18) = uVar5;
  if (sVar9 != -1) {
    sVar10 = FUN_801ee344((int)sVar9,0x4a);
  }
  if (*psVar1 != -1) {
    sVar9 = FUN_801ee344((int)*psVar1,0x4a);
    sVar10 = sVar10 + sVar9;
  }
  if (*psVar2 != -1) {
    sVar9 = FUN_801ee344((int)*psVar2,0x4a);
    sVar10 = sVar10 + sVar9;
  }
  *(short *)(&DAT_8030b4da + iVar18) = *(short *)(&DAT_8030b4da + iVar18) + sVar10;
  if (*(short *)(&DAT_8030b4dc + iVar18) < *(short *)(&DAT_8030b4da + iVar18)) {
    *(short *)(&DAT_8030b4da + iVar18) = *(short *)(&DAT_8030b4dc + iVar18);
  }
  sVar9 = *psVar25;
  sVar8 = 0;
  *(undefined2 *)(&DAT_8030b4e2 + iVar18) = *(undefined2 *)(&DAT_802c4884 + param_1 * 0x98);
  if (sVar9 != -1) {
    sVar8 = FUN_801ee344((int)sVar9,0x49);
  }
  if (*psVar1 != -1) {
    sVar9 = FUN_801ee344((int)*psVar1,0x49);
    sVar8 = sVar8 + sVar9;
  }
  if (*psVar2 != -1) {
    sVar9 = FUN_801ee344((int)*psVar2,0x49);
    sVar8 = sVar8 + sVar9;
  }
  psVar24 = &DAT_8030b804 + param_1 * 0x2e;
  psVar23 = (short *)(&DAT_8030b806 + iVar19);
  *(short *)(&DAT_8030b4e2 + iVar18) = *(short *)(&DAT_8030b4e2 + iVar18) + sVar8;
  psVar27 = (short *)(&DAT_8030b808 + iVar19);
  iVar15 = 0;
  psVar20 = psVar29;
  puVar21 = puVar22;
  do {
    sVar9 = *psVar24;
    sVar8 = 0;
    psVar20[0xe] = *(short *)(puVar21 + 0x34);
    if (sVar9 != -1) {
      sVar8 = FUN_801ee344((int)sVar9,iVar15 + 0x20);
    }
    if (*psVar23 != -1) {
      sVar9 = FUN_801ee344((int)*psVar23,iVar15 + 0x20);
      sVar8 = sVar8 + sVar9;
    }
    if (*psVar27 != -1) {
      sVar9 = FUN_801ee344((int)*psVar27,iVar15 + 0x20);
      sVar8 = sVar8 + sVar9;
    }
    iVar15 = iVar15 + 1;
    puVar21 = puVar21 + 2;
    psVar20[0xe] = psVar20[0xe] + sVar8;
    psVar20 = psVar20 + 1;
  } while (iVar15 < 6);
  iVar15 = 0;
  psVar20 = psVar29;
  do {
    sVar9 = *psVar24;
    sVar8 = 0;
    psVar20[0x14] = *(short *)(puVar22 + 0x40);
    if (sVar9 != -1) {
      sVar8 = FUN_801ee344((int)sVar9,iVar15 + 0x30);
    }
    if (*psVar23 != -1) {
      sVar9 = FUN_801ee344((int)*psVar23,iVar15 + 0x30);
      sVar8 = sVar8 + sVar9;
    }
    if (*psVar27 != -1) {
      sVar9 = FUN_801ee344((int)*psVar27,iVar15 + 0x30);
      sVar8 = sVar8 + sVar9;
    }
    iVar15 = iVar15 + 1;
    puVar22 = puVar22 + 2;
    psVar20[0x14] = psVar20[0x14] + sVar8;
    psVar20 = psVar20 + 1;
  } while (iVar15 < 0x10);
  iVar15 = 0;
  psVar20 = psVar29;
  do {
    sVar9 = *psVar24;
    sVar8 = 0;
    psVar20[0x24] = *(short *)(puVar26 + 0x3a);
    if (sVar9 != -1) {
      sVar8 = FUN_801ee344((int)sVar9,iVar15);
    }
    if (*psVar23 != -1) {
      sVar9 = FUN_801ee344((int)*psVar23,iVar15);
      sVar8 = sVar8 + sVar9;
    }
    if (*psVar27 != -1) {
      sVar9 = FUN_801ee344((int)*psVar27,iVar15);
      sVar8 = sVar8 + sVar9;
    }
    psVar20[0x24] = psVar20[0x24] + sVar8;
    if (999 < psVar20[0x24]) {
      psVar20[0x24] = 999;
    }
    iVar15 = iVar15 + 1;
    psVar20 = psVar20 + 1;
    puVar26 = puVar26 + 2;
  } while (iVar15 < 5);
  FUN_801ef054(psVar29,param_1);
  cVar11 = -1;
  iVar15 = 0;
  pcVar7 = &DAT_802c6e28 + (*psVar2 + -0xa0) * 0x28;
  pcVar13 = pcVar7;
  do {
    if (*pcVar13 == 'P') {
      cVar11 = (char)*(undefined2 *)(pcVar13 + 2);
      break;
    }
    iVar15 = iVar15 + 1;
    pcVar13 = pcVar13 + 4;
  } while (iVar15 < 4);
  if (cVar11 != -1) {
    DAT_8030b7a9 = cVar11;
  }
  cVar11 = -1;
  iVar15 = 0;
  pcVar13 = pcVar7;
  do {
    if (*pcVar13 == 'R') {
      cVar11 = (char)*(undefined2 *)(pcVar13 + 2);
      break;
    }
    iVar15 = iVar15 + 1;
    pcVar13 = pcVar13 + 4;
  } while (iVar15 < 4);
  if (cVar11 != -1) {
    DAT_8030b7aa = cVar11;
  }
  cVar11 = -1;
  iVar15 = 0;
  pcVar13 = pcVar7;
  do {
    if (*pcVar13 == 'Q') {
      cVar11 = (char)*(undefined2 *)(pcVar13 + 2);
      break;
    }
    iVar15 = iVar15 + 1;
    pcVar13 = pcVar13 + 4;
  } while (iVar15 < 4);
  if (cVar11 != -1) {
    DAT_8030b7ab = cVar11;
  }
  cVar11 = -1;
  iVar15 = 0;
  pcVar13 = pcVar7;
  do {
    if (*pcVar13 == 'S') {
      cVar11 = (char)*(undefined2 *)(pcVar13 + 2);
      break;
    }
    iVar15 = iVar15 + 1;
    pcVar13 = pcVar13 + 4;
  } while (iVar15 < 4);
  if (cVar11 != -1) {
    DAT_8030b7ac = cVar11;
  }
  cVar11 = -1;
  iVar15 = 0;
  do {
    if (*pcVar7 == 'T') {
      cVar11 = (char)*(undefined2 *)(pcVar7 + 2);
      break;
    }
    iVar15 = iVar15 + 1;
    pcVar7 = pcVar7 + 4;
  } while (iVar15 < 4);
  if (cVar11 != -1) {
    DAT_8030b7ad = cVar11;
  }
  puVar28 = (uint *)(&DAT_8030b4e8 + iVar18);
  sVar9 = *(short *)(&DAT_8030b806 + iVar19);
  *(uint *)(&DAT_8030b4e8 + iVar18) = *(uint *)(&DAT_8030b4e8 + iVar18) & 0xfff8ffb3;
  *(uint *)(&DAT_8030b4e8 + iVar18) = *(uint *)(&DAT_8030b4e8 + iVar18) & 0xfffeffff;
  if (sVar9 != -1) {
    iVar15 = sVar9 * 0x28;
    if ("The Claudia"[iVar15 + 8] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
    if ((&DAT_802c552c)[iVar15] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
    if ((&DAT_802c5530)[iVar15] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
    if ((&DAT_802c5534)[iVar15] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
  }
  if (*(short *)(&DAT_8030b808 + iVar19) != -1) {
    iVar15 = *(short *)(&DAT_8030b808 + iVar19) * 0x28;
    if ("The Claudia"[iVar15 + 8] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
    if ((&DAT_802c552c)[iVar15] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
    if ((&DAT_802c5530)[iVar15] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
    if ((&DAT_802c5534)[iVar15] == 'D') {
      bVar6 = true;
      goto LAB_801eed48;
    }
  }
  bVar6 = false;
LAB_801eed48:
  if (bVar6) {
    *puVar28 = *puVar28 | 0x10000;
  }
  sVar9 = 0;
  if (*psVar25 != -1) {
    sVar9 = FUN_801ee344((int)*psVar25,0x40);
  }
  if (*psVar1 != -1) {
    sVar8 = FUN_801ee344((int)*psVar1,0x40);
    sVar9 = sVar9 + sVar8;
  }
  if (*psVar2 != -1) {
    sVar8 = FUN_801ee344((int)*psVar2,0x40);
    sVar9 = sVar9 + sVar8;
  }
  if (sVar9 != 0) {
    *puVar28 = *puVar28 | 8;
  }
  sVar9 = 0;
  if (*psVar25 != -1) {
    sVar9 = FUN_801ee344((int)*psVar25,0x41);
  }
  if (*psVar1 != -1) {
    sVar8 = FUN_801ee344((int)*psVar1,0x41);
    sVar9 = sVar9 + sVar8;
  }
  if (*psVar2 != -1) {
    sVar8 = FUN_801ee344((int)*psVar2,0x41);
    sVar9 = sVar9 + sVar8;
  }
  if (sVar9 != 0) {
    *puVar28 = *puVar28 | 4;
  }
  sVar9 = 0;
  if (*psVar25 != -1) {
    sVar9 = FUN_801ee344((int)*psVar25,0x42);
  }
  if (*psVar1 != -1) {
    sVar8 = FUN_801ee344((int)*psVar1,0x42);
    sVar9 = sVar9 + sVar8;
  }
  if (*psVar2 != -1) {
    sVar8 = FUN_801ee344((int)*psVar2,0x42);
    sVar9 = sVar9 + sVar8;
  }
  if (sVar9 != 0) {
    *puVar28 = *puVar28 | 0x40;
  }
  cVar11 = '\0';
  if (*psVar25 != -1) {
    cVar11 = FUN_801ee344((int)*psVar25,0x4e);
  }
  if (*psVar1 != -1) {
    cVar12 = FUN_801ee344((int)*psVar1,0x4e);
    cVar11 = cVar11 + cVar12;
  }
  if (*psVar2 != -1) {
    cVar12 = FUN_801ee344((int)*psVar2,0x4e);
    cVar11 = cVar11 + cVar12;
  }
  if (cVar11 != '\0') {
    *puVar28 = *puVar28 | 0x40000;
    *(short *)(&DAT_8030b4de + iVar18) = (short)cVar11;
  }
  sVar9 = *psVar25;
  cVar11 = '\0';
  *(undefined2 *)(&DAT_8030b4e0 + iVar18) = 0;
  if (sVar9 != -1) {
    cVar11 = FUN_801ee344((int)sVar9,0x4d);
  }
  if (*psVar1 != -1) {
    cVar12 = FUN_801ee344((int)*psVar1,0x4d);
    cVar11 = cVar11 + cVar12;
  }
  if (*psVar2 != -1) {
    cVar12 = FUN_801ee344((int)*psVar2,0x4d);
    cVar11 = cVar11 + cVar12;
  }
  if (cVar11 != '\0') {
    *puVar28 = *puVar28 | 0x20000;
    *(short *)(&DAT_8030b4e0 + iVar18) = (short)cVar11;
  }
  cVar11 = '\0';
  if (*psVar25 != -1) {
    cVar11 = FUN_801ee344((int)*psVar25,0x4f);
  }
  if (*psVar1 != -1) {
    cVar12 = FUN_801ee344((int)*psVar1,0x4f);
    cVar11 = cVar11 + cVar12;
  }
  if (*psVar2 != -1) {
    cVar12 = FUN_801ee344((int)*psVar2,0x4f);
    cVar11 = cVar11 + cVar12;
  }
  iVar15 = 0;
  do {
    iVar15 = iVar15 + 1;
    psVar29[0x14] = psVar29[0x14] + (short)cVar11;
    psVar29 = psVar29 + 1;
  } while (iVar15 < 0x10);
  return;
}

/* 801ef000 FUN_801ef000 - 84 bytes, called from 2 places: FUN_80076584
 *   Same function in the Dreamcast version: FUN_8c073170.
 */
int FUN_801ef000(short param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  iVar2 = 0;
  pcVar1 = &DAT_802c6e28 + (param_1 + -0xa0) * 0x28;
  do {
    if (*pcVar1 == param_2) {
      return (int)(char)*(undefined2 *)(pcVar1 + 2);
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 4;
  } while (iVar2 < 4);
  return -1;
}

/* 801ef054 FUN_801ef054 - 684 bytes, called from 1 place: character_update_stats
 *   Same function in the Dreamcast version: FUN_8c072fb4.
 */
void FUN_801ef054(int param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  short sVar5;

  sVar4 = 0;
  *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_1 + 0x48);
  psVar1 = &DAT_8030b804 + param_2 * 0x2e;
  if (*psVar1 != -1) {
    sVar4 = FUN_801ee344((int)*psVar1,0x10);
  }
  psVar2 = (short *)(&DAT_8030b806 + param_2 * 0x5c);
  if (*psVar2 != -1) {
    sVar5 = FUN_801ee344((int)*psVar2,0x10);
    sVar4 = sVar4 + sVar5;
  }
  psVar3 = (short *)(&DAT_8030b808 + param_2 * 0x5c);
  if (*psVar3 != -1) {
    sVar5 = FUN_801ee344((int)*psVar3,0x10);
    sVar4 = sVar4 + sVar5;
  }
  *(short *)(param_1 + 0x52) = *(short *)(param_1 + 0x52) + sVar4;
  if (999 < *(short *)(param_1 + 0x52)) {
    *(undefined2 *)(param_1 + 0x52) = 999;
  }
  sVar4 = 0;
  *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(param_1 + 0x4c);
  if (*psVar1 != -1) {
    sVar4 = FUN_801ee344((int)*psVar1,0x11);
  }
  if (*psVar2 != -1) {
    sVar5 = FUN_801ee344((int)*psVar2,0x11);
    sVar4 = sVar4 + sVar5;
  }
  if (*psVar3 != -1) {
    sVar5 = FUN_801ee344((int)*psVar3,0x11);
    sVar4 = sVar4 + sVar5;
  }
  *(short *)(param_1 + 0x54) = *(short *)(param_1 + 0x54) + sVar4;
  if (999 < *(short *)(param_1 + 0x54)) {
    *(undefined2 *)(param_1 + 0x54) = 999;
  }
  sVar4 = 0;
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x4c);
  if (*psVar1 != -1) {
    sVar4 = FUN_801ee344((int)*psVar1,0x12);
  }
  if (*psVar2 != -1) {
    sVar5 = FUN_801ee344((int)*psVar2,0x12);
    sVar4 = sVar4 + sVar5;
  }
  if (*psVar3 != -1) {
    sVar5 = FUN_801ee344((int)*psVar3,0x12);
    sVar4 = sVar4 + sVar5;
  }
  *(short *)(param_1 + 0x56) = *(short *)(param_1 + 0x56) + sVar4;
  if (999 < *(short *)(param_1 + 0x56)) {
    *(undefined2 *)(param_1 + 0x56) = 999;
  }
  sVar4 = 0;
  if (*psVar1 != -1) {
    sVar4 = FUN_801ee344((int)*psVar1,0x13);
  }
  if (*psVar2 != -1) {
    sVar5 = FUN_801ee344((int)*psVar2,0x13);
    sVar4 = sVar4 + sVar5;
  }
  if (*psVar3 != -1) {
    sVar5 = FUN_801ee344((int)*psVar3,0x13);
    sVar4 = sVar4 + sVar5;
  }
  *(short *)(param_1 + 0x58) = sVar4;
  if (999 < *(short *)(param_1 + 0x58)) {
    *(undefined2 *)(param_1 + 0x58) = 999;
  }
  sVar4 = 0;
  *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(param_1 + 0x4e);
  if (*psVar1 != -1) {
    sVar4 = FUN_801ee344((int)*psVar1,0x14);
  }
  if (*psVar2 != -1) {
    sVar5 = FUN_801ee344((int)*psVar2,0x14);
    sVar4 = sVar4 + sVar5;
  }
  if (*psVar3 != -1) {
    sVar5 = FUN_801ee344((int)*psVar3,0x14);
    sVar4 = sVar4 + sVar5;
  }
  *(short *)(param_1 + 0x5a) = *(short *)(param_1 + 0x5a) + sVar4;
  if (999 < *(short *)(param_1 + 0x5a)) {
    *(undefined2 *)(param_1 + 0x5a) = 999;
  }
  return;
}

/* 801ef300 update_vyse_rank - 1248 bytes, called from 11 places: FUN_80010340, FUN_80010a40, FUN_80010b64, FUN_8006afd0, FUN_8006f020, ...
 *   Picks Vyse's title from his swashbuckler rating: 24 titles in a table that starts with
 *   'Vyse the Ninny'. In the Dreamcast version the title also adds to his attack. Matched with the same function in Dreamcast version.
 *   Uses: __cvt_fp2unsigned, item_category.
 *   Same function in the Dreamcast version: update_vyse_rank (8c072f4c).
 */
char update_vyse_rank(void)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  DAT_8030b7ae = '\x17';
  if (DAT_8030bb3c < 0xe2) {
    pcVar1 = "Vyse the Ninny";
    cVar4 = '\0';
    iVar8 = 0x18;
    do {
      if (DAT_8030bb3c <= (short)(ushort)(byte)pcVar1[0x19]) {
        DAT_8030b7ae = cVar4;
        break;
      }
      pcVar1 = pcVar1 + 0x22;
      cVar4 = cVar4 + '\x01';
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  else {
    uVar5 = 0;
    iVar8 = 0;
    uVar7 = CONCAT13(DAT_80310a6d,CONCAT12(DAT_80310a6c,CONCAT11(DAT_80310a6b,DAT_80310a6a)));
    iVar9 = 0x77;
    do {
      uVar2 = 1 << (iVar8 + 0x800U & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (iVar8 + 0x800U >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        uVar5 = uVar5 + 1;
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar5 = __cvt_fp2unsigned((double)(((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                          4503601774854144.0) / 119.0) * 100.0));
    iVar8 = 0;
    for (sVar6 = 1; sVar6 < 9; sVar6 = sVar6 + 1) {
      uVar3 = item_category((int)(short)(sVar6 + 0x1d6));
      cVar4 = FUN_801efcc4((int)(short)(sVar6 + 0x1d6),uVar3);
      if ((cVar4 < '\x01') && (sVar6 != 6)) {
        iVar8 = iVar8 + 1;
      }
    }
    if ((((DAT_80310a4f == 'X') && (uVar5 == 100)) && (DAT_80310a88 == '\b')) &&
       ((DAT_80310b84 >> 10 & 1) == 1)) {
      DAT_8030b7ae = '\x0f';
    }
    else if (DAT_80310a88 == '\b') {
      DAT_8030b7ae = '\x10';
    }
    else if ((DAT_80310a4f == 'X') && (0x59 < uVar5)) {
      DAT_8030b7ae = '\x11';
    }
    else if (((DAT_80310a89 < '\f') ||
             (((DAT_80310c20 >> 7 & 1) != 1 || ((DAT_80310c20 >> 8 & 1) != 1)))) ||
            (((DAT_80310c20 >> 9 & 1) != 1 || ((DAT_80310c20 >> 10 & 1) != 1)))) {
      if (uVar7 < 0x3e9) {
        if (DAT_8030bb44 < 0x9c4) {
          if ((DAT_8030bb40 < 1000000) || (iVar8 != 0)) {
            iVar8 = 0;
            uVar7 = 0x40f;
            iVar9 = 0xb;
            do {
              uVar2 = 1 << (uVar7 & 0x1f) &
                      *(uint *)((int)&DAT_80310b3c + (uVar7 >> 3 & 0x1ffffffc));
              if (-1 < (int)(-uVar2 | uVar2)) {
                iVar8 = iVar8 + 1;
              }
              uVar2 = 1 << (uVar7 + 1 & 0x1f) &
                      *(uint *)((int)&DAT_80310b3c + (uVar7 + 1 >> 3 & 0x1ffffffc));
              if (-1 < (int)(-uVar2 | uVar2)) {
                iVar8 = iVar8 + 1;
              }
              uVar7 = uVar7 + 2;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
            if (iVar8 == 0) {
              DAT_8030b7ae = '\x16';
            }
            else {
              DAT_8030b7ae = '\x0e';
            }
          }
          else {
            DAT_8030b7ae = '\x15';
          }
        }
        else {
          DAT_8030b7ae = '\x14';
        }
      }
      else {
        DAT_8030b7ae = '\x13';
      }
    }
    else {
      DAT_8030b7ae = '\x12';
    }
    cVar4 = 0x59 < uVar5;
    iVar8 = 0;
    if (DAT_80310a4f == 'X') {
      cVar4 = cVar4 + '\x01';
    }
    if (DAT_80310a88 == '\b') {
      cVar4 = cVar4 + '\x01';
    }
    if (((('\v' < DAT_80310a89) && ((DAT_80310c20 >> 7 & 1) == 1)) && ((DAT_80310c20 >> 8 & 1) == 1)
        ) && (((DAT_80310c20 >> 9 & 1) == 1 && ((DAT_80310c20 >> 10 & 1) == 1)))) {
      cVar4 = cVar4 + '\x01';
    }
    if (0x9c3 < DAT_8030bb44) {
      cVar4 = cVar4 + '\x01';
    }
    uVar5 = 0x40f;
    iVar9 = 0xb;
    do {
      uVar7 = 1 << (uVar5 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar5 >> 3 & 0x1ffffffc));
      if ((int)(-uVar7 | uVar7) < 0) {
        iVar8 = iVar8 + 1;
      }
      uVar7 = 1 << (uVar5 + 1 & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (uVar5 + 1 >> 3 & 0x1ffffffc));
      if ((int)(-uVar7 | uVar7) < 0) {
        iVar8 = iVar8 + 1;
      }
      uVar5 = uVar5 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (iVar8 == 0x16) {
      cVar4 = cVar4 + '\x01';
    }
    if (cVar4 == '\x06') {
      DAT_80310bc4 = DAT_80310bc4 | 0x100;
      DAT_80310ca0 = DAT_80310ca0 | 0x14;
    }
  }
  if (DAT_80310a85 == '\x01') {
    DAT_8030b7ae = '\x17';
  }
  return DAT_8030b7ae;
}

/* 801ef7e0 FUN_801ef7e0 - 456 bytes, called from 20 places: FUN_8006f020, FUN_8006f4b0, debug_stage_select, FUN_80144e60, FUN_80175774, ...
 *   Uses: character_update_stats, update_vyse_rank.
 *   Same function in the Dreamcast version: FUN_8c072dd8.
 */
void FUN_801ef7e0(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  undefined *puVar5;

  puVar5 = &DAT_8030b7f4;
  sVar4 = 0;
  DAT_8030b7a9 = 0xff;
  DAT_8030b7a8 = DAT_8030bb1c != -1;
  DAT_8030b7aa = 0xff;
  DAT_8030b7ab = 0xff;
  DAT_8030b7ac = 0xff;
  DAT_8030b7ad = 0xff;
  if (DAT_8030bb1d != -1) {
    DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
  }
  if (DAT_8030bb1e != -1) {
    DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
  }
  if (DAT_8030bb1f != -1) {
    DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
  }
  iVar3 = 0;
  do {
    character_update_stats(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  bVar2 = false;
  iVar3 = 2;
  DAT_8030b7a4 = 0;
  do {
    if ((char)puVar5[0x328] == -1) break;
    iVar1 = (char)puVar5[0x328] * 0x78;
    if ((*(uint *)(&DAT_8030b4e8 + iVar1) >> 0x10 & 1) != 0) {
      bVar2 = true;
    }
    DAT_8030b7a4 = DAT_8030b7a4 + *(short *)(&DAT_8030b4dc + iVar1);
    sVar4 = sVar4 + *(short *)(&DAT_8030b4da + iVar1);
    if ((char)puVar5[0x329] == -1) break;
    iVar1 = (char)puVar5[0x329] * 0x78;
    if ((*(uint *)(&DAT_8030b4e8 + iVar1) >> 0x10 & 1) != 0) {
      bVar2 = true;
    }
    puVar5 = puVar5 + 2;
    DAT_8030b7a4 = DAT_8030b7a4 + *(short *)(&DAT_8030b4dc + iVar1);
    sVar4 = sVar4 + *(short *)(&DAT_8030b4da + iVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (99 < DAT_8030b7a4) {
    DAT_8030b7a4 = 99;
  }
  if (99 < sVar4) {
    sVar4 = 99;
  }
  DAT_8030b7a6 = sVar4;
  if (bVar2) {
    DAT_8030b7a6 = 0;
  }
  update_vyse_rank();
  return;
}

/* 801ef9a8 FUN_801ef9a8 - 460 bytes, called from 1 place: FUN_801f01e4
 *   Text it uses: "Vyse"
 */
void FUN_801ef9a8(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  undefined *puVar16;
  undefined *puVar17;

  iVar13 = param_1 * 0x98;
  puVar14 = &DAT_802c4860 + iVar13;
  iVar15 = param_1 * 0x5c;
  puVar17 = &DAT_802c486a + iVar13;
  puVar12 = &DAT_8030b7f4 + iVar15;
  *puVar12 = *puVar14;
  iVar10 = 1;
  puVar16 = &DAT_8030b7fe + iVar15;
  uVar3 = (&DAT_802c4862)[iVar13];
  (&DAT_8030b7f5)[iVar15] = (&DAT_802c4861)[iVar13];
  uVar4 = (&DAT_802c4863)[iVar13];
  (&DAT_8030b7f6)[iVar15] = uVar3;
  uVar3 = (&DAT_802c4864)[iVar13];
  (&DAT_8030b7f7)[iVar15] = uVar4;
  uVar4 = (&DAT_802c4865)[iVar13];
  (&DAT_8030b7f8)[iVar15] = uVar3;
  uVar3 = (&DAT_802c4866)[iVar13];
  (&DAT_8030b7f9)[iVar15] = uVar4;
  uVar4 = (&DAT_802c4867)[iVar13];
  (&DAT_8030b7fa)[iVar15] = uVar3;
  uVar3 = (&DAT_802c4868)[iVar13];
  (&DAT_8030b7fb)[iVar15] = uVar4;
  uVar4 = (&DAT_802c4869)[iVar13];
  (&DAT_8030b7fc)[iVar15] = uVar3;
  (&DAT_8030b7fd)[iVar15] = uVar4;
  do {
    uVar3 = *puVar17;
    puVar17 = puVar17 + 1;
    *puVar16 = uVar3;
    puVar16 = puVar16 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  cVar5 = (&DAT_802c486f)[iVar13];
  iVar10 = 0;
  (&DAT_8030b800)[iVar15] = 0;
  uVar3 = (&DAT_802c4870)[iVar13];
  cVar7 = (&DAT_802c9184)[param_1 * 0xc6];
  (&DAT_8030b801)[iVar15] = cVar5;
  cVar6 = (&DAT_802c9185)[param_1 * 0xc6];
  (&DAT_8030b802)[iVar15] = cVar5;
  uVar8 = *(undefined2 *)(&DAT_802c487a + iVar13);
  *(float *)(&DAT_8030b81c + iVar15) =
       (float)((double)CONCAT44(0x43300000,(int)cVar5 ^ 0x80000000) - 4503601774854144.0);
  uVar9 = *(undefined2 *)(&DAT_802c487c + iVar13);
  (&DAT_8030b803)[iVar15] = uVar3;
  *(undefined2 *)(&DAT_8030b80a + iVar15) = 0;
  (&DAT_8030b80c)[param_1 * 0x2e] = uVar8;
  (&DAT_8030b80e)[param_1 * 0x2e] = uVar9;
  *(short *)(&DAT_8030b810 + iVar15) = (short)cVar7;
  *(short *)(&DAT_8030b812 + iVar15) = (short)cVar6;
  *(undefined2 *)(&DAT_8030b814 + iVar15) = 1;
  *(undefined2 *)(&DAT_8030b816 + iVar15) = 0;
  puVar16 = puVar14;
  puVar17 = puVar12;
  do {
    puVar1 = (undefined2 *)(puVar16 + 0x60);
    iVar10 = iVar10 + 1;
    puVar16 = puVar16 + 2;
    *(undefined2 *)(puVar17 + 0x3a) = *puVar1;
    puVar17 = puVar17 + 2;
  } while (iVar10 < 5);
  iVar10 = 0;
  uVar11 = *(undefined4 *)(&DAT_802c4888 + iVar13);
  (&DAT_8030b820)[iVar15] = 0;
  (&DAT_8030b821)[iVar15] = 0;
  (&DAT_8030b822)[iVar15] = 0;
  (&DAT_8030b823)[iVar15] = 0;
  (&DAT_8030b824)[iVar15] = 0;
  (&DAT_8030b825)[iVar15] = 0;
  (&DAT_8030b826)[iVar15] = 0;
  (&DAT_8030b827)[iVar15] = 0;
  (&DAT_8030b818)[param_1 * 0x17] = uVar11;
  do {
    puVar2 = (undefined4 *)(puVar14 + 0x80);
    iVar10 = iVar10 + 1;
    puVar14 = puVar14 + 4;
    *(undefined4 *)(puVar12 + 0x44) = *puVar2;
    puVar12 = puVar12 + 4;
  } while (iVar10 < 6);
  FUN_801f3024();
  return;
}

/* 801efb74 FUN_801efb74 - 276 bytes, called from 4 places: FUN_801efc88, FUN_801eff48, FUN_801eff90, FUN_801effd8
 *   Same function in the Dreamcast version: FUN_8c072b24.
 */
void FUN_801efb74(short param_1,undefined4 param_2,undefined4 param_3,short *param_4,int param_5)

{
  short *psVar1;
  int iVar2;

  switch(param_2) {
  case 0:
    param_5 = 0x50;
    param_4 = &DAT_8030bb48;
    break;
  case 1:
    param_5 = 0x50;
    param_4 = &DAT_8030bc88;
    break;
  case 2:
    param_5 = 0x50;
    param_4 = &DAT_8030bdc8;
    break;
  case 3:
    param_5 = 0x50;
    param_4 = &DAT_8030bf08;
    break;
  case 4:
    param_5 = 0x50;
    param_4 = &DAT_8030c048;
    break;
  case 5:
    param_5 = 0x28;
    param_4 = &DAT_8030c200;
    break;
  case 6:
    param_5 = 0x28;
    param_4 = &DAT_8030c2a0;
    break;
  case 7:
    param_5 = 0x1e;
    param_4 = &DAT_8030c188;
  }
  iVar2 = 0;
  psVar1 = param_4;
  do {
    if (param_1 == *psVar1) {
      *(char *)(param_4 + iVar2 * 2 + 1) = *(char *)(param_4 + iVar2 * 2 + 1) + -1;
      if (*(char *)(param_4 + iVar2 * 2 + 1) < '\x01') {
        param_4[iVar2 * 2] = -1;
        return;
      }
      return;
    }
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 2;
  } while (iVar2 < param_5);
  return;
}

/* 801efc88 FUN_801efc88 - 60 bytes, called from 19 places: FUN_801f039c, FUN_801f0588, FUN_801f5334, script_cmd_15, FUN_8021b644
 *   Uses: item_category.
 */
void FUN_801efc88(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = item_category();
  FUN_801efb74(param_1,uVar1);
  return;
}

/* 801efcc4 FUN_801efcc4 - 252 bytes, called from 2 places: update_vyse_rank, FUN_801f4ca0
 *   Same function in the Dreamcast version: FUN_8c072a02.
 */
undefined1
FUN_801efcc4(short param_1,undefined4 param_2,undefined4 param_3,short *param_4,int param_5)

{
  short *psVar1;
  int iVar2;

  switch(param_2) {
  case 0:
    param_5 = 0x50;
    param_4 = &DAT_8030bb48;
    break;
  case 1:
    param_5 = 0x50;
    param_4 = &DAT_8030bc88;
    break;
  case 2:
    param_5 = 0x50;
    param_4 = &DAT_8030bdc8;
    break;
  case 3:
    param_5 = 0x50;
    param_4 = &DAT_8030bf08;
    break;
  case 4:
    param_5 = 0x50;
    param_4 = &DAT_8030c048;
    break;
  case 5:
    param_5 = 0x28;
    param_4 = &DAT_8030c200;
    break;
  case 6:
    param_5 = 0x28;
    param_4 = &DAT_8030c2a0;
    break;
  case 7:
    param_5 = 0x1e;
    param_4 = &DAT_8030c188;
  }
  iVar2 = 0;
  psVar1 = param_4;
  do {
    if (param_1 == *psVar1) {
      return *(undefined1 *)(param_4 + iVar2 * 2 + 1);
    }
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 2;
  } while (iVar2 < param_5);
  return 0;
}

/* 801efdc0 FUN_801efdc0 - 332 bytes, called from 11 places: FUN_801eff0c, FUN_801eff6c, FUN_801effb4, FUN_801efffc, FUN_801f0588, ...
 *   Same function in the Dreamcast version: FUN_8c0728c8.
 */
void FUN_801efdc0(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 short *param_5)

{
  int in_r0;
  short *psVar1;
  int iVar2;

  switch(param_2) {
  case 0:
    in_r0 = 0x50;
    param_5 = &DAT_8030bb48;
    break;
  case 1:
    in_r0 = 0x50;
    param_5 = &DAT_8030bc88;
    break;
  case 2:
    in_r0 = 0x50;
    param_5 = &DAT_8030bdc8;
    break;
  case 3:
    in_r0 = 0x50;
    param_5 = &DAT_8030bf08;
    break;
  case 4:
    in_r0 = 0x50;
    param_5 = &DAT_8030c048;
    break;
  case 5:
    in_r0 = 0x28;
    param_5 = &DAT_8030c200;
    break;
  case 6:
    in_r0 = 0x28;
    param_5 = &DAT_8030c2a0;
    break;
  case 7:
    in_r0 = 0x1e;
    param_5 = &DAT_8030c188;
  }
  iVar2 = 0;
  psVar1 = param_5;
  while (param_1 != *psVar1) {
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 2;
    if (in_r0 <= iVar2) {
      iVar2 = 0;
      psVar1 = param_5;
      do {
        if (*psVar1 == -1) {
          param_5[iVar2 * 2] = param_1;
          *(undefined1 *)(param_5 + iVar2 * 2 + 1) = 1;
          return;
        }
        iVar2 = iVar2 + 1;
        psVar1 = psVar1 + 2;
      } while (iVar2 < in_r0);
      return;
    }
  }
  param_5 = param_5 + iVar2 * 2 + 1;
  if (*(char *)param_5 < 'c') {
    *(char *)param_5 = *(char *)param_5 + '\x01';
    return;
  }
  return;
}

/* 801eff0c FUN_801eff0c - 60 bytes, called from 13 places: FUN_8006f4b0, FUN_800ca3c0, FUN_80144e60, FUN_801eaf00, script_cmd_14, ...
 *   Uses: item_category.
 */
void FUN_801eff0c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = item_category();
  FUN_801efdc0(param_1,uVar1);
  return;
}

/* 801eff48 FUN_801eff48 - 36 bytes, called from 2 places: FUN_801f3844, FUN_801f3e6c
 *   Wrapper: just calls FUN_801efb74.
 */
void FUN_801eff48(undefined4 param_1)

{
  FUN_801efb74(param_1,2);
  return;
}

/* 801eff6c FUN_801eff6c - 36 bytes, called from 3 places: FUN_801f3148, FUN_801f3cb0, FUN_801f3e6c
 *   Wrapper: just calls FUN_801efdc0.
 */
void FUN_801eff6c(undefined4 param_1)

{
  FUN_801efdc0(param_1,2);
  return;
}

/* 801eff90 FUN_801eff90 - 36 bytes, called from 2 places: FUN_801f3844, FUN_801f3e6c
 *   Wrapper: just calls FUN_801efb74.
 */
void FUN_801eff90(undefined4 param_1)

{
  FUN_801efb74(param_1,1);
  return;
}

/* 801effb4 FUN_801effb4 - 36 bytes, called from 3 places: FUN_801f3148, FUN_801f3cb0, FUN_801f3e6c
 *   Wrapper: just calls FUN_801efdc0.
 */
void FUN_801effb4(undefined4 param_1)

{
  FUN_801efdc0(param_1,1);
  return;
}

/* 801effd8 FUN_801effd8 - 36 bytes, called from 6 places: FUN_801f0588, FUN_801f28cc, FUN_801f3844, FUN_801f39ec, FUN_801f3cb0, ...
 *   Wrapper: just calls FUN_801efb74.
 */
void FUN_801effd8(undefined4 param_1)

{
  FUN_801efb74(param_1,0);
  return;
}

/* 801efffc FUN_801efffc - 36 bytes, called from 5 places: FUN_801f0588, FUN_801f28cc, FUN_801f3148, FUN_801f3cb0, FUN_801f3e6c
 *   Wrapper: just calls FUN_801efdc0.
 */
void FUN_801efffc(undefined4 param_1)

{
  FUN_801efdc0(param_1,0);
  return;
}

/* 801f0020 init_party_data - 452 bytes, called from 3 places: FUN_801f01e4, FUN_801f3148
 *   Sets up starting inventory and Cupil for a new game. Matched with the same function in Dreamcast version.
 *   Text it uses: "Cupil", "upil"
 *   Uses: memset_.
 *   Same function in the Dreamcast version: init_party_data (8c07268c).
 */
void init_party_data(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;

  memset_(param_1 + 0x2c,0xffffffff,0x140);
  memset_(param_1 + 0x16c,0xffffffff,0x140);
  memset_(param_1 + 0x2ac,0xffffffff,0x140);
  memset_(param_1 + 0x3ec,0xffffffff,0x140);
  memset_(param_1 + 0x52c,0xffffffff,0x140);
  memset_(param_1 + 0x6e4,0xffffffff,0xa0);
  memset_(param_1 + 0x784,0xffffffff,0xa0);
  memset_(param_1 + 0x66c,0xffffffff,0x78);
  *param_1 = 0xff;
  param_1[1] = 0xff;
  param_1[2] = 0xff;
  iVar4 = 0x10;
  param_1[3] = 0xff;
  param_1[4] = 0xff;
  iVar2 = 1;
  param_1[5] = 0;
  param_1[6] = 0x20;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 'C';
  param_1[10] = 'u';
  param_1[0xb] = 'p';
  param_1[0xc] = 'i';
  param_1[0xd] = 'l';
  param_1[0xe] = '\0';
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar5 = &DAT_802c5ba0;
  do {
    uVar1 = *puVar5;
    iVar3 = iVar4 + 9;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
    param_1[iVar3] = uVar1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0x20) = 100;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}

/* 801f01e4 FUN_801f01e4 - 160 bytes, called from 2 places: FUN_80228be4, FUN_80230f48
 *   Text it uses: "/battle/first.lmt"
 *   Uses: memFree, init_party_data.
 *   Same function in the Dreamcast version: FUN_8c072620.
 */
void FUN_801f01e4(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_801cc3c4("/battle/first.lmt");
  FUN_801e0e4c(&DAT_80313b20,uVar1,0xb74);
  DAT_803474d8 = &DAT_80313b20;
  memFree(uVar1);
  iVar2 = 0;
  do {
    FUN_801ef9a8(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  init_party_data(&DAT_8030bb1c);
  init_party_data(&DAT_8030c43c);
  FUN_8021bed0();
  FUN_801ef7e0();
  FUN_8021b2b4();
  return;
}

/* 801f0284 FUN_801f0284 - 280 bytes, called from 1 place: FUN_80182df4 */
undefined4 FUN_801f0284(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined *puVar2;

  if (param_3 == 1) {
    FUN_801f0588(param_2,param_4,(&DAT_802c7c46)[(param_4 + -0xf0) * 0x24]);
  }
  else if (param_3 < 1) {
    if (-1 < param_3) {
      puVar2 = &DAT_8030b7f4;
      (&DAT_8030b801)[param_1 * 0x5c] = (&DAT_8030b801)[param_1 * 0x5c] + -1;
      if (param_5 == 1) {
        FUN_801f11c8(param_1,param_2,param_4);
      }
      else {
        iVar1 = 0;
        do {
          if ((char)puVar2[0x328] != -1) {
            FUN_801f11c8(param_1,(int)(char)puVar2[0x328],param_4);
          }
          iVar1 = iVar1 + 1;
          puVar2 = puVar2 + 1;
        } while (iVar1 < 4);
      }
    }
  }
  else if (param_3 == 5) {
    FUN_801f039c(param_4,(&DAT_802d8a3e)[(param_4 + -0x1e0) * 0x24]);
  }
  return 1;
}

/* 801f039c FUN_801f039c - 492 bytes, called from 1 place: FUN_801f0284
 *   Text it uses: "Bomb", "r 1.00 Build:Dec 19 2002 18:20:30"
 *   Uses: rand_.
 */
undefined4 FUN_801f039c(int param_1,short param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short sVar4;

  sVar4 = (short)param_1;
  if (param_2 == 0x65) {
    iVar2 = (int)sVar4;
    DAT_8030cd70 = DAT_8030b7b0;
    if ((((0x1df < iVar2) && (iVar2 < 0x1fe)) &&
        (cVar1 = "                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                 [iVar2 * 0x24 + 0x20], cVar1 != 0)) &&
       (iVar3 = rand_(), iVar2 = iVar3 / 100 + (iVar3 >> 0x1f),
       iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar4);
    }
  }
  else if (param_2 < 0x65) {
    if (99 < param_2) {
      DAT_8030cd70 = DAT_8030cd70 + *(short *)(&DAT_802d8a48 + (param_1 + -0x1e0) * 0x24) * 10;
      if (DAT_8030b7b0 < DAT_8030cd70) {
        DAT_8030cd70 = DAT_8030b7b0;
      }
      iVar2 = (int)sVar4;
      if (((0x1df < iVar2) && (iVar2 < 0x1fe)) &&
         ((cVar1 = "                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                   [iVar2 * 0x24 + 0x20], cVar1 != 0 &&
          (iVar3 = rand_(), iVar2 = iVar3 / 100 + (iVar3 >> 0x1f),
          iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -100 < (int)cVar1)))) {
        FUN_801efc88((int)sVar4);
      }
    }
  }
  else if (param_2 == 0x73) {
    DAT_8030cd5d = DAT_8030cd5d + '\x01';
    FUN_8021b2b4();
    iVar2 = (int)sVar4;
    if (((0x1df < iVar2) && (iVar2 < 0x1fe)) &&
       ((cVar1 = "                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                 [iVar2 * 0x24 + 0x20], cVar1 != 0 &&
        (iVar3 = rand_(), iVar2 = iVar3 / 100 + (iVar3 >> 0x1f),
        iVar3 + (iVar2 - (iVar2 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar4);
    }
  }
  FUN_801ef7e0();
  return 1;
}

/* 801f0588 FUN_801f0588 - 3136 bytes, called from 1 place: FUN_801f0284
 *   Text it uses: "Sacri Crystal"
 *   Uses: rand_.
 */
undefined4 FUN_801f0588(int param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  short sVar7;

  iVar3 = param_1 * 0x5c;
  iVar5 = (param_2 + -0xf0) * 0x24;
  cVar1 = (&DAT_802c7c47)[iVar5];
  sVar7 = (short)param_2;
  switch(param_3) {
  case 0x1f:
  case 0x20:
    if (cVar1 == '\x01') {
      cVar1 = (&DAT_802c7c46)[iVar5];
      if (cVar1 == '2') {
LAB_801f062c:
        (&DAT_8030b80c)[param_1 * 0x2e] =
             (&DAT_8030b80c)[param_1 * 0x2e] + *(short *)(&DAT_802c7c50 + iVar5);
        if ((short)(&DAT_8030b80e)[param_1 * 0x2e] < (short)(&DAT_8030b80c)[param_1 * 0x2e]) {
          (&DAT_8030b80c)[param_1 * 0x2e] = (&DAT_8030b80e)[param_1 * 0x2e];
        }
      }
      else if (cVar1 < '2') {
        if (cVar1 == ' ') {
LAB_801f0654:
          (&DAT_8030b80c)[param_1 * 0x2e] = (&DAT_8030b80e)[param_1 * 0x2e];
        }
        else if ((cVar1 < ' ') && ('\x1e' < cVar1)) goto LAB_801f062c;
      }
      else if (cVar1 < '4') goto LAB_801f0654;
    }
    else {
      puVar4 = &DAT_8030b7f4;
      iVar3 = 4;
      do {
        iVar6 = (int)(char)puVar4[0x328];
        if (iVar6 != -1) {
          cVar1 = (&DAT_802c7c46)[iVar5];
          if (cVar1 == '2') {
LAB_801f06b8:
            (&DAT_8030b80c)[iVar6 * 0x2e] =
                 (&DAT_8030b80c)[iVar6 * 0x2e] + *(short *)(&DAT_802c7c50 + iVar5);
            if ((short)(&DAT_8030b80e)[iVar6 * 0x2e] < (short)(&DAT_8030b80c)[iVar6 * 0x2e]) {
              (&DAT_8030b80c)[iVar6 * 0x2e] = (&DAT_8030b80e)[iVar6 * 0x2e];
            }
          }
          else if (cVar1 < '2') {
            if (cVar1 == ' ') {
LAB_801f06f4:
              (&DAT_8030b80c)[iVar6 * 0x2e] = (&DAT_8030b80e)[iVar6 * 0x2e];
            }
            else if ((cVar1 < ' ') && ('\x1e' < cVar1)) goto LAB_801f06b8;
          }
          else if (cVar1 < '4') goto LAB_801f06f4;
        }
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = (int)sVar7;
    if ((((0xef < iVar3) && (iVar3 < 0x140)) && (cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0))
       && (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
          iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar7);
    }
    break;
  default:
    return 0;
  case 0x30:
  case 0x31:
    if (cVar1 == '\x01') {
      cVar1 = (&DAT_802c7c46)[iVar5];
      if (cVar1 == '2') {
LAB_801f07b4:
        (&DAT_8030b801)[iVar3] =
             (&DAT_8030b801)[iVar3] + (char)*(undefined2 *)(&DAT_802c7c50 + iVar5);
        if ((char)(&DAT_8030b802)[iVar3] < (char)(&DAT_8030b801)[iVar3]) {
          (&DAT_8030b801)[iVar3] = (&DAT_8030b802)[iVar3];
        }
      }
      else if (cVar1 < '2') {
        if (cVar1 == '0') goto LAB_801f07b4;
        if ('/' < cVar1) goto LAB_801f07e4;
      }
      else if (cVar1 < '4') {
LAB_801f07e4:
        (&DAT_8030b801)[iVar3] = (&DAT_8030b802)[iVar3];
      }
    }
    else {
      puVar4 = &DAT_8030b7f4;
      iVar3 = 4;
      do {
        iVar6 = (int)(char)puVar4[0x328];
        if (iVar6 != -1) {
          cVar1 = (&DAT_802c7c46)[iVar5];
          if (cVar1 == '2') {
LAB_801f0840:
            iVar6 = iVar6 * 0x5c;
            (&DAT_8030b801)[iVar6] =
                 (&DAT_8030b801)[iVar6] + (char)*(undefined2 *)(&DAT_802c7c50 + iVar5);
            if ((char)(&DAT_8030b802)[iVar6] < (char)(&DAT_8030b801)[iVar6]) {
              (&DAT_8030b801)[iVar6] = (&DAT_8030b802)[iVar6];
            }
          }
          else if (cVar1 < '2') {
            if (cVar1 == '0') goto LAB_801f0840;
            if ('/' < cVar1) goto LAB_801f0884;
          }
          else if (cVar1 < '4') {
LAB_801f0884:
            (&DAT_8030b801)[iVar6 * 0x5c] = (&DAT_8030b802)[iVar6 * 0x5c];
          }
        }
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = (int)sVar7;
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x32:
  case 0x33:
    if (cVar1 == '\x01') {
      cVar1 = (&DAT_802c7c46)[iVar5];
      if (cVar1 == '2') {
LAB_801f094c:
        (&DAT_8030b80c)[param_1 * 0x2e] =
             (&DAT_8030b80c)[param_1 * 0x2e] + *(short *)(&DAT_802c7c50 + iVar5);
        if ((short)(&DAT_8030b80e)[param_1 * 0x2e] < (short)(&DAT_8030b80c)[param_1 * 0x2e]) {
          (&DAT_8030b80c)[param_1 * 0x2e] = (&DAT_8030b80e)[param_1 * 0x2e];
        }
      }
      else if (cVar1 < '2') {
        if (cVar1 == ' ') {
LAB_801f0974:
          (&DAT_8030b80c)[param_1 * 0x2e] = (&DAT_8030b80e)[param_1 * 0x2e];
        }
        else if ((cVar1 < ' ') && ('\x1e' < cVar1)) goto LAB_801f094c;
      }
      else if (cVar1 < '4') goto LAB_801f0974;
      cVar1 = (&DAT_802c7c46)[iVar5];
      if (cVar1 == '2') {
LAB_801f09ac:
        (&DAT_8030b801)[iVar3] =
             (&DAT_8030b801)[iVar3] + (char)*(undefined2 *)(&DAT_802c7c50 + iVar5);
        if ((char)(&DAT_8030b802)[iVar3] < (char)(&DAT_8030b801)[iVar3]) {
          (&DAT_8030b801)[iVar3] = (&DAT_8030b802)[iVar3];
        }
      }
      else if (cVar1 < '2') {
        if (cVar1 == '0') goto LAB_801f09ac;
        if ('/' < cVar1) goto LAB_801f09dc;
      }
      else if (cVar1 < '4') {
LAB_801f09dc:
        (&DAT_8030b801)[iVar3] = (&DAT_8030b802)[iVar3];
      }
    }
    else {
      puVar4 = &DAT_8030b7f4;
      iVar3 = 4;
      do {
        iVar6 = (int)(char)puVar4[0x328];
        if (iVar6 != -1) {
          cVar1 = (&DAT_802c7c46)[iVar5];
          if (cVar1 == '2') {
LAB_801f0a40:
            (&DAT_8030b80c)[iVar6 * 0x2e] =
                 (&DAT_8030b80c)[iVar6 * 0x2e] + *(short *)(&DAT_802c7c50 + iVar5);
            if ((short)(&DAT_8030b80e)[iVar6 * 0x2e] < (short)(&DAT_8030b80c)[iVar6 * 0x2e]) {
              (&DAT_8030b80c)[iVar6 * 0x2e] = (&DAT_8030b80e)[iVar6 * 0x2e];
            }
          }
          else if (cVar1 < '2') {
            if (cVar1 == ' ') {
LAB_801f0a7c:
              (&DAT_8030b80c)[iVar6 * 0x2e] = (&DAT_8030b80e)[iVar6 * 0x2e];
            }
            else if ((cVar1 < ' ') && ('\x1e' < cVar1)) goto LAB_801f0a40;
          }
          else if (cVar1 < '4') goto LAB_801f0a7c;
          cVar1 = (&DAT_802c7c46)[iVar5];
          if (cVar1 == '2') {
LAB_801f0ac4:
            iVar6 = iVar6 * 0x5c;
            (&DAT_8030b801)[iVar6] =
                 (&DAT_8030b801)[iVar6] + (char)*(undefined2 *)(&DAT_802c7c50 + iVar5);
            if ((char)(&DAT_8030b802)[iVar6] < (char)(&DAT_8030b801)[iVar6]) {
              (&DAT_8030b801)[iVar6] = (&DAT_8030b802)[iVar6];
            }
          }
          else if (cVar1 < '2') {
            if (cVar1 == '0') goto LAB_801f0ac4;
            if ('/' < cVar1) goto LAB_801f0b08;
          }
          else if (cVar1 < '4') {
LAB_801f0b08:
            (&DAT_8030b801)[iVar6 * 0x5c] = (&DAT_8030b802)[iVar6 * 0x5c];
          }
        }
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = (int)sVar7;
    if ((((0xef < iVar3) && (iVar3 < 0x140)) && (cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0))
       && (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
          iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x35:
    iVar3 = (int)sVar7;
    DAT_8030bb24 = DAT_8030bb24 + '\x01';
    if ((((0xef < iVar3) && (iVar3 < 0x140)) && (cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0))
       && (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
          iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar7);
    }
    FUN_801f28cc(0x103);
    DAT_8030c340 = 1;
    break;
  case 0x36:
    *(short *)(&DAT_8030b82e + iVar3) =
         *(short *)(&DAT_8030b82e + iVar3) + *(short *)(&DAT_802c7c50 + iVar5);
    if (999 < *(short *)(&DAT_8030b82e + iVar3)) {
      *(undefined2 *)(&DAT_8030b82e + iVar3) = 999;
    }
    iVar3 = (int)sVar7;
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x37:
    *(short *)(&DAT_8030b830 + iVar3) =
         *(short *)(&DAT_8030b830 + iVar3) + *(short *)(&DAT_802c7c50 + iVar5);
    if (999 < *(short *)(&DAT_8030b830 + iVar3)) {
      *(undefined2 *)(&DAT_8030b830 + iVar3) = 999;
    }
    iVar3 = (int)sVar7;
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x38:
    (&DAT_8030b832)[param_1 * 0x2e] =
         (&DAT_8030b832)[param_1 * 0x2e] + *(short *)(&DAT_802c7c50 + iVar5);
    if (999 < (short)(&DAT_8030b832)[param_1 * 0x2e]) {
      (&DAT_8030b832)[param_1 * 0x2e] = 999;
    }
    iVar3 = (int)sVar7;
    if ((((0xef < iVar3) && (iVar3 < 0x140)) && (cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0))
       && (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
          iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x39:
    *(short *)(&DAT_8030b834 + iVar3) =
         *(short *)(&DAT_8030b834 + iVar3) + *(short *)(&DAT_802c7c50 + iVar5);
    if (999 < *(short *)(&DAT_8030b834 + iVar3)) {
      *(undefined2 *)(&DAT_8030b834 + iVar3) = 999;
    }
    iVar3 = (int)sVar7;
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x3a:
    *(short *)(&DAT_8030b836 + iVar3) =
         *(short *)(&DAT_8030b836 + iVar3) + *(short *)(&DAT_802c7c50 + iVar5);
    if (999 < *(short *)(&DAT_8030b836 + iVar3)) {
      *(undefined2 *)(&DAT_8030b836 + iVar3) = 999;
    }
    iVar3 = (int)sVar7;
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x3b:
    (&DAT_8030b80e)[param_1 * 0x2e] =
         (&DAT_8030b80e)[param_1 * 0x2e] + *(short *)(&DAT_802c7c50 + iVar5);
    if (9999 < (short)(&DAT_8030b80e)[param_1 * 0x2e]) {
      (&DAT_8030b80e)[param_1 * 0x2e] = 9999;
    }
    iVar3 = (int)sVar7;
    if ((((0xef < iVar3) && (iVar3 < 0x140)) && (cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0))
       && (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
          iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x3c:
    sVar2 = *(short *)(&DAT_802c7c50 + iVar5);
    (&DAT_8030b802)[iVar3] = (&DAT_8030b802)[iVar3] + (char)sVar2;
    *(float *)(&DAT_8030b81c + iVar3) =
         *(float *)(&DAT_8030b81c + iVar3) +
         (float)((double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000) - 4503601774854144.0);
    if ('c' < (char)(&DAT_8030b802)[iVar3]) {
      (&DAT_8030b802)[iVar3] = 99;
      *(undefined4 *)(&DAT_8030b81c + iVar3) = 0x42c60000;
    }
    iVar3 = (int)sVar7;
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    break;
  case 0x4b:
    iVar3 = (int)sVar7;
    DAT_8030bb23 = DAT_8030bb23 + '\x01';
    if (((0xef < iVar3) && (iVar3 < 0x140)) &&
       ((cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0 &&
        (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
        iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)))) {
      FUN_801efc88((int)sVar7);
    }
    FUN_801f28cc(0x121);
    DAT_8030c340 = 2;
    break;
  case 0x4c:
    iVar3 = (int)DAT_8030bb24;
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      FUN_801efdc0(0x103,3);
    }
    iVar3 = (int)DAT_8030bb23;
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      FUN_801efdc0(0x121,3);
    }
    DAT_8030bb24 = '\0';
    DAT_8030bb23 = '\0';
    DAT_8030bb22 = 0x20;
    FUN_801effd8((int)DAT_8030b8bc);
    FUN_801efffc(0x20);
    iVar3 = (int)sVar7;
    DAT_8030b8bc = 0x20;
    DAT_8030c340 = 3;
    if ((((0xef < iVar3) && (iVar3 < 0x140)) && (cVar1 = (&DAT_802c5a88)[iVar3 * 0x24], cVar1 != 0))
       && (iVar5 = rand_(), iVar3 = iVar5 / 100 + (iVar5 >> 0x1f),
          iVar5 + (iVar3 - (iVar3 >> 0x1f)) * -100 < (int)cVar1)) {
      FUN_801efc88((int)sVar7);
    }
  }
  FUN_801ef7e0();
  return 1;
}

/* 801f11c8 FUN_801f11c8 - 184 bytes, called from 2 places: FUN_801f0284 */
void FUN_801f11c8(undefined4 param_1,int param_2,int param_3)

{
  param_3 = param_3 * 0x30;
  if (param_2 != 6) {
    if ((&DAT_802c4c05)[param_3] != '\x1f') {
      (&DAT_8030b80c)[param_2 * 0x2e] = (&DAT_8030b80e)[param_2 * 0x2e];
      return;
    }
    (&DAT_8030b80c)[param_2 * 0x2e] =
         (&DAT_8030b80c)[param_2 * 0x2e] + *(short *)(&DAT_802c4c0c + param_3);
    if ((short)(&DAT_8030b80e)[param_2 * 0x2e] < (short)(&DAT_8030b80c)[param_2 * 0x2e]) {
      (&DAT_8030b80c)[param_2 * 0x2e] = (&DAT_8030b80e)[param_2 * 0x2e];
      return;
    }
    return;
  }
  if ((&DAT_802c4c05)[param_3] != '\x1f') {
    DAT_8030cd70 = DAT_8030b7b0;
    return;
  }
  DAT_8030cd70 = DAT_8030cd70 + *(short *)(&DAT_802c4c1a + param_3) * 10;
  if (DAT_8030b7b0 < DAT_8030cd70) {
    DAT_8030cd70 = DAT_8030b7b0;
    return;
  }
  return;
}

/* 801f1280 FUN_801f1280 - 784 bytes, called from 12 places: FUN_80194e6c, FUN_80194ecc, FUN_80195410, FUN_80195540, FUN_80195cd0, ... */
void FUN_801f1280(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar4 = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  iVar6 = param_1[1];
  uVar5 = *param_1;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0xffff;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0xffff;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0xffff;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0xffff;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  if (iVar6 == 3) {
    puVar3 = &DAT_8030b7f4;
    do {
      if ((*(short *)(puVar3 + 0x5d4) != -1) && (iVar6 = FUN_801f3fd0(uVar5), iVar6 == 2)) {
        bVar1 = true;
        goto LAB_801f1464;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar4 < 0x50);
    bVar1 = false;
LAB_801f1464:
    if (bVar1) {
      FUN_801f1590(param_1,&DAT_8030bdc8,0x50,3);
    }
    else {
      param_1[1] = 0xffffffff;
    }
  }
  else if (iVar6 < 3) {
    if (iVar6 == 1) {
      puVar3 = &DAT_8030b7f4;
      do {
        if ((*(short *)(puVar3 + 0x354) != -1) && (iVar6 = FUN_801f3fd0(uVar5), iVar6 == 2)) {
          bVar1 = true;
          goto LAB_801f137c;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar4 < 0x50);
      bVar1 = false;
LAB_801f137c:
      if (bVar1) {
        FUN_801f1590(param_1,&DAT_8030bb48,0x50,1);
      }
      else {
        param_1[1] = 0xffffffff;
      }
    }
    else if (0 < iVar6) {
      puVar3 = &DAT_8030b7f4;
      do {
        if ((*(short *)(puVar3 + 0x494) != -1) && (iVar2 = FUN_801f3fd0(uVar5), iVar2 == 2)) {
          bVar1 = true;
          goto LAB_801f13f0;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar4 < 0x50);
      bVar1 = false;
LAB_801f13f0:
      if (bVar1) {
        FUN_801f1590(param_1,&DAT_8030bc88,0x50,iVar6);
      }
      else {
        param_1[1] = 0xffffffff;
      }
    }
  }
  else if (iVar6 == 7) {
    puVar3 = &DAT_8030b7f4;
    do {
      if ((*(short *)(puVar3 + 0xaac) != -1) && (iVar6 = FUN_801f3fd0(uVar5), iVar6 == 2)) {
        bVar1 = true;
        goto LAB_801f154c;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar4 < 0x28);
    bVar1 = false;
LAB_801f154c:
    if (bVar1) {
      FUN_801f1590(param_1,&DAT_8030c2a0,0x28,7);
    }
    else {
      param_1[1] = 0xffffffff;
    }
  }
  else if ((iVar6 < 7) && (5 < iVar6)) {
    puVar3 = &DAT_8030b7f4;
    do {
      if ((*(short *)(puVar3 + 0xa0c) != -1) && (iVar2 = FUN_801f3fd0(uVar5), iVar2 == 2)) {
        bVar1 = true;
        goto LAB_801f14d8;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar4 < 0x28);
    bVar1 = false;
LAB_801f14d8:
    if (bVar1) {
      FUN_801f1590(param_1,&DAT_8030c200,0x28,iVar6);
    }
    else {
      param_1[1] = 0xffffffff;
    }
  }
  return;
}

/* 801f1590 FUN_801f1590 - 484 bytes, called from 5 places: FUN_801f1280
 *   Uses: item_record.
 */
void FUN_801f1590(int *param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  iVar4 = 0;
  iVar5 = 0;
  iVar3 = *param_1;
  piVar8 = param_1;
  for (iVar6 = 0; iVar6 < param_3; iVar6 = iVar6 + 1) {
    sVar1 = *param_2;
    iVar7 = (int)sVar1;
    if ((iVar7 != -1) && (iVar2 = FUN_801f3fd0(iVar3,iVar7), iVar2 == 2)) {
      if ((*(char *)(param_1 + 2) * 6 <= iVar5) && (iVar4 < 6)) {
        *(short *)((int)piVar8 + 0x16) = sVar1;
        *(undefined1 *)(piVar8 + 4) = 1;
        *(undefined1 *)((int)piVar8 + 0x11) = 0xfe;
        iVar2 = item_record(iVar7);
        piVar8[7] = iVar2;
        iVar2 = FUN_801f48ac(iVar7);
        piVar8[8] = iVar2;
        if (param_4 == 3) {
          if (iVar7 == *(short *)(&DAT_8030b808 + iVar3 * 0x5c)) {
            *(undefined1 *)((int)piVar8 + 0x11) = 0xff;
          }
        }
        else if (param_4 < 3) {
          if (param_4 == 1) {
            if (iVar7 == (short)(&DAT_8030b804)[iVar3 * 0x2e]) {
              *(undefined1 *)((int)piVar8 + 0x11) = 0xff;
            }
            *(undefined *)((int)piVar8 + 0x12) = (&DAT_802c57a1)[iVar7 * 0x20];
          }
          else if ((0 < param_4) && (iVar7 == *(short *)(&DAT_8030b806 + iVar3 * 0x5c))) {
            *(undefined1 *)((int)piVar8 + 0x11) = 0xff;
          }
        }
        else if (param_4 == 7) {
          if ((short)(&DAT_8030cd7e)[iVar3] == iVar7) {
            *(undefined1 *)((int)piVar8 + 0x11) = 0xff;
          }
        }
        else if (((param_4 < 7) && (5 < param_4)) && ((short)(&DAT_8030cd74)[iVar3] == iVar7)) {
          *(undefined1 *)((int)piVar8 + 0x11) = 0xff;
        }
        piVar8 = piVar8 + 5;
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    param_2 = param_2 + 2;
  }
  iVar3 = iVar5 / 6;
  if (iVar5 != iVar3 * 6) {
    iVar3 = iVar3 + 1;
  }
  *(char *)((int)param_1 + 9) = (char)iVar3;
  return;
}

/* 801f1774 FUN_801f1774 - 2060 bytes, called from 4 places: FUN_80195540, FUN_80195cd0, FUN_80195d8c, FUN_80195ea4 */
void FUN_801f1774(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;

  *(undefined1 *)(param_1 + 10) = 0;
  iVar3 = *(int *)(param_1 + 4);
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0xffff;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0xffff;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0xffff;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (iVar3 == 3) {
    puVar2 = &DAT_8030b7f4;
    iVar3 = 8;
    do {
      if (*(short *)(puVar2 + 0x5d4) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5d8) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5dc) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5e0) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5e4) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5e8) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5ec) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5f0) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5f4) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      if (*(short *)(puVar2 + 0x5f8) != -1) {
        bVar1 = true;
        goto LAB_801f1cd8;
      }
      puVar2 = puVar2 + 0x28;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    bVar1 = false;
LAB_801f1cd8:
    if (bVar1) {
      FUN_801f1f80(param_1,&DAT_8030bdc8,0x50);
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  else if (iVar3 < 3) {
    if (iVar3 == 1) {
      puVar2 = &DAT_8030b7f4;
      iVar3 = 8;
      do {
        if (*(short *)(puVar2 + 0x354) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x358) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x35c) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x360) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x364) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x368) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x36c) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x370) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x374) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        if (*(short *)(puVar2 + 0x378) != -1) {
          bVar1 = true;
          goto LAB_801f1a68;
        }
        puVar2 = puVar2 + 0x28;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      bVar1 = false;
LAB_801f1a68:
      if (bVar1) {
        FUN_801f1f80(param_1,&DAT_8030bb48,0x50);
      }
      else {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
      }
    }
    else if (iVar3 < 1) {
      if (-1 < iVar3) {
        puVar2 = &DAT_8030b7f4;
        iVar3 = 8;
        do {
          if (*(short *)(puVar2 + 0x714) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x718) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x71c) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x720) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x724) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x728) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x72c) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x730) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x734) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          if (*(short *)(puVar2 + 0x738) != -1) {
            bVar1 = true;
            goto LAB_801f1930;
          }
          puVar2 = puVar2 + 0x28;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        bVar1 = false;
LAB_801f1930:
        if (bVar1) {
          FUN_801f1f80(param_1,&DAT_8030bf08,0x50);
        }
        else {
          *(undefined4 *)(param_1 + 4) = 0xffffffff;
        }
      }
    }
    else {
      puVar2 = &DAT_8030b7f4;
      iVar3 = 8;
      do {
        if (*(short *)(puVar2 + 0x494) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x498) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x49c) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4a0) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4a4) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4a8) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4ac) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4b0) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4b4) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        if (*(short *)(puVar2 + 0x4b8) != -1) {
          bVar1 = true;
          goto LAB_801f1ba0;
        }
        puVar2 = puVar2 + 0x28;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      bVar1 = false;
LAB_801f1ba0:
      if (bVar1) {
        FUN_801f1f80(param_1,&DAT_8030bc88,0x50);
      }
      else {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
      }
    }
  }
  else if (iVar3 == 5) {
    puVar2 = &DAT_8030b7f4;
    iVar3 = 8;
    do {
      if (*(short *)(puVar2 + 0x854) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x858) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x85c) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x860) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x864) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x868) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x86c) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x870) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x874) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      if (*(short *)(puVar2 + 0x878) != -1) {
        bVar1 = true;
        goto LAB_801f1f48;
      }
      puVar2 = puVar2 + 0x28;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    bVar1 = false;
LAB_801f1f48:
    if (bVar1) {
      FUN_801f1f80(param_1,&DAT_8030c048,0x50);
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  else if (iVar3 < 5) {
    puVar2 = &DAT_8030b7f4;
    iVar3 = 0xb;
    do {
      if (*(short *)(puVar2 + 0x994) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x998) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x99c) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9a0) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9a4) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9a8) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9ac) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9b0) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9b4) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      if (*(short *)(puVar2 + 0x9b8) != -1) {
        bVar1 = true;
        goto LAB_801f1e10;
      }
      puVar2 = puVar2 + 0x28;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    bVar1 = false;
LAB_801f1e10:
    if (bVar1) {
      FUN_801f1f80(param_1,&DAT_8030c188,0x6e);
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  return;
}

/* 801f1f80 FUN_801f1f80 - 164 bytes, called from 6 places: FUN_801f1774 */
void FUN_801f1f80(int param_1,short *param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar8 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar7 = param_1;
  do {
    if (param_3 <= iVar10) {
      iVar7 = iVar9 / 6;
      if (iVar9 != iVar7 * 6) {
        iVar7 = iVar7 + 1;
      }
      *(char *)(param_1 + 9) = (char)iVar7;
      return;
    }
    sVar4 = *param_2;
    iVar11 = (int)sVar4;
    if (iVar11 != -1) {
      if ((*(char *)(param_1 + 8) * 6 <= iVar9) && (iVar8 < 6)) {
        *(short *)(iVar7 + 0x16) = sVar4;
        *(undefined1 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 0x11) = *(undefined1 *)(param_2 + 1);
        if (param_4 == 4) {
          iVar5 = item_category(iVar11);
          uVar6 = item_record(iVar11);
          *(undefined4 *)(iVar7 + 0x1c) = uVar6;
          uVar6 = FUN_801f48ac(iVar11);
          *(undefined4 *)(iVar7 + 0x20) = uVar6;
          *(undefined2 *)(iVar7 + 0x14) = 0xf0;
          if ((((iVar5 == 7) &&
               (iVar11 = (short)(sVar4 + -0x1e0) * 0x24, bVar1 = (&DAT_802d8a3d)[iVar11],
               *(ushort *)(iVar7 + 0x18) = (ushort)(byte)(&DAT_802d8a3e)[iVar11], (bVar1 & 4) != 0))
              && (DAT_8030cd5c != -1)) &&
             (((DAT_80310a22 < '\0' || ('\x04' < DAT_80310a22)) && (DAT_80310a22 != '\f')))) {
            *(undefined1 *)(iVar7 + 0x10) = 1;
          }
        }
        else {
          if (param_4 < 4) {
            if (param_4 == 1) {
              *(undefined *)(iVar7 + 0x12) = (&DAT_802c57a1)[iVar11 * 0x20];
            }
            else if (param_4 < 1) {
              if (param_4 < 0) {
                FUN_801f21dc();
                return;
              }
              iVar11 = (short)(sVar4 + -0xf0) * 0x24;
              *(char **)(iVar7 + 0x1c) = "Sacri Crystal" + iVar11;
              bVar1 = (&DAT_802c7c45)[iVar11];
              cVar2 = (&DAT_802c7c46)[iVar11];
              *(undefined **)(iVar7 + 0x20) =
                   (&PTR_s_An_enchanted_crystal_created_by_M_802f6dd0)[(short)(sVar4 + -0xf0)];
              bVar3 = (&DAT_802c7c47)[iVar11];
              *(undefined1 *)(iVar7 + 0x12) = 0xff;
              *(ushort *)(iVar7 + 0x14) = (ushort)bVar3;
              *(short *)(iVar7 + 0x18) = (short)cVar2;
              if ((bVar1 & 4) == 0) goto LAB_801f21f4;
              cVar2 = (&DAT_802c7c46)[iVar11];
              if (cVar2 < 'K') {
                if (cVar2 == '5') {
LAB_801f20a4:
                  if (DAT_8030bb1c == '\x02') {
                    *(undefined1 *)(iVar7 + 0x10) = 1;
                  }
                  else if (DAT_8030bb1d == '\x02') {
                    *(undefined1 *)(iVar7 + 0x10) = 1;
                  }
                  else if (DAT_8030bb1e == '\x02') {
                    *(undefined1 *)(iVar7 + 0x10) = 1;
                  }
                  else if (DAT_8030bb1f == '\x02') {
                    *(undefined1 *)(iVar7 + 0x10) = 1;
                  }
                  goto LAB_801f21f4;
                }
              }
              else if (cVar2 < 'M') goto LAB_801f20a4;
              *(undefined1 *)(iVar7 + 0x10) = 1;
              goto LAB_801f21f4;
            }
          }
          uVar6 = item_record(iVar11);
          *(undefined4 *)(iVar7 + 0x1c) = uVar6;
          uVar6 = FUN_801f48ac(iVar11);
          *(undefined4 *)(iVar7 + 0x20) = uVar6;
        }
LAB_801f21f4:
        iVar7 = iVar7 + 0x14;
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar9 + 1;
    }
    param_2 = param_2 + 2;
    iVar10 = iVar10 + 1;
  } while( true );
}

/* 801f2024 thunk_FUN_801f21dc - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_801f21dc(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r21;
  short *unaff_r22;
  short *psVar8;
  int unaff_r23;
  int unaff_r24;
  int unaff_r25;
  int unaff_r26;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;

code_r0x801f21dc:
  do {
    uVar5 = item_record(unaff_r28);
    *(undefined4 *)(unaff_r29 + 0x1c) = uVar5;
    uVar5 = FUN_801f48ac(unaff_r28);
    *(undefined4 *)(unaff_r29 + 0x20) = uVar5;
LAB_801f21f4:
    while( true ) {
      iVar6 = unaff_r29;
      unaff_r29 = iVar6 + 0x14;
      unaff_r25 = unaff_r25 + 1;
      do {
        unaff_r26 = unaff_r26 + 1;
        do {
          psVar8 = unaff_r22;
          unaff_r22 = psVar8 + 2;
          unaff_r27 = unaff_r27 + 1;
          if (unaff_r23 <= unaff_r27) {
            iVar6 = unaff_r26 / 6;
            if (unaff_r26 != iVar6 * 6) {
              iVar6 = iVar6 + 1;
            }
            *(char *)(unaff_r21 + 9) = (char)iVar6;
            return;
          }
          sVar4 = *unaff_r22;
          unaff_r28 = (int)sVar4;
        } while (unaff_r28 == -1);
      } while ((unaff_r26 < *(char *)(unaff_r21 + 8) * 6) || (5 < unaff_r25));
      *(short *)(iVar6 + 0x2a) = sVar4;
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined1 *)(iVar6 + 0x25) = *(undefined1 *)(psVar8 + 3);
      if (unaff_r24 != 4) break;
      iVar7 = item_category(unaff_r28);
      uVar5 = item_record(unaff_r28);
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
      uVar5 = FUN_801f48ac(unaff_r28);
      *(undefined4 *)(iVar6 + 0x34) = uVar5;
      *(undefined2 *)(iVar6 + 0x28) = 0xf0;
      if ((((iVar7 == 7) &&
           (iVar7 = (short)(sVar4 + -0x1e0) * 0x24, bVar1 = (&DAT_802d8a3d)[iVar7],
           *(ushort *)(iVar6 + 0x2c) = (ushort)(byte)(&DAT_802d8a3e)[iVar7], (bVar1 & 4) != 0)) &&
          (*(char *)(unaff_r30 + 0x1568) != -1)) &&
         (((cVar2 = *(char *)(unaff_r31 + 6), cVar2 < '\0' || ('\x04' < cVar2)) && (cVar2 != '\f')))
         ) {
        *(undefined1 *)(iVar6 + 0x24) = 1;
      }
    }
    if (3 < unaff_r24) goto code_r0x801f21dc;
    if (unaff_r24 != 1) {
      if (0 < unaff_r24) goto code_r0x801f21dc;
      if (unaff_r24 < 0) {
        FUN_801f21dc();
        return;
      }
      iVar7 = (short)(sVar4 + -0xf0) * 0x24;
      *(char **)(iVar6 + 0x30) = "Sacri Crystal" + iVar7;
      bVar1 = (&DAT_802c7c45)[iVar7];
      cVar2 = (&DAT_802c7c46)[iVar7];
      *(undefined **)(iVar6 + 0x34) =
           (&PTR_s_An_enchanted_crystal_created_by_M_802f6dd0)[(short)(sVar4 + -0xf0)];
      bVar3 = (&DAT_802c7c47)[iVar7];
      *(undefined1 *)(iVar6 + 0x26) = 0xff;
      *(ushort *)(iVar6 + 0x28) = (ushort)bVar3;
      *(short *)(iVar6 + 0x2c) = (short)cVar2;
      if ((bVar1 & 4) != 0) {
        cVar2 = (&DAT_802c7c46)[iVar7];
        if (cVar2 < 'K') {
          if (cVar2 == '5') {
LAB_801f20a4:
            if (DAT_8030bb1c == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            else if (DAT_8030bb1d == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            else if (DAT_8030bb1e == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            else if (DAT_8030bb1f == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            goto LAB_801f21f4;
          }
        }
        else if (cVar2 < 'M') goto LAB_801f20a4;
        *(undefined1 *)(iVar6 + 0x24) = 1;
      }
      goto LAB_801f21f4;
    }
    *(undefined *)(iVar6 + 0x26) = (&DAT_802c57a1)[unaff_r28 * 0x20];
  } while( true );
}

/* 801f2114 FUN_801f2114 - 200 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: item_category, item_record.
 */
void FUN_801f2114(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r21;
  short *unaff_r22;
  short *psVar8;
  int unaff_r23;
  int unaff_r24;
  int unaff_r25;
  int unaff_r26;
  int unaff_r27;
  int iVar9;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;

LAB_801f21f4:
  do {
    while( true ) {
      while( true ) {
        iVar7 = unaff_r29;
        unaff_r29 = iVar7 + 0x14;
        unaff_r25 = unaff_r25 + 1;
        do {
          unaff_r26 = unaff_r26 + 1;
          do {
            psVar8 = unaff_r22;
            unaff_r22 = psVar8 + 2;
            unaff_r27 = unaff_r27 + 1;
            if (unaff_r23 <= unaff_r27) {
              iVar7 = unaff_r26 / 6;
              if (unaff_r26 != iVar7 * 6) {
                iVar7 = iVar7 + 1;
              }
              *(char *)(unaff_r21 + 9) = (char)iVar7;
              return;
            }
            sVar4 = *unaff_r22;
            iVar9 = (int)sVar4;
          } while (iVar9 == -1);
        } while ((unaff_r26 < *(char *)(unaff_r21 + 8) * 6) || (5 < unaff_r25));
        *(short *)(iVar7 + 0x2a) = sVar4;
        *(undefined1 *)(iVar7 + 0x24) = 0;
        *(undefined1 *)(iVar7 + 0x25) = *(undefined1 *)(psVar8 + 3);
        if (unaff_r24 != 4) break;
        iVar5 = item_category(iVar9);
        uVar6 = item_record(iVar9);
        *(undefined4 *)(iVar7 + 0x30) = uVar6;
        uVar6 = FUN_801f48ac(iVar9);
        *(undefined4 *)(iVar7 + 0x34) = uVar6;
        *(undefined2 *)(iVar7 + 0x28) = 0xf0;
        if ((((iVar5 == 7) &&
             (iVar9 = (short)(sVar4 + -0x1e0) * 0x24, bVar1 = (&DAT_802d8a3d)[iVar9],
             *(ushort *)(iVar7 + 0x2c) = (ushort)(byte)(&DAT_802d8a3e)[iVar9], (bVar1 & 4) != 0)) &&
            (*(char *)(unaff_r30 + 0x1568) != -1)) &&
           (((cVar2 = *(char *)(unaff_r31 + 6), cVar2 < '\0' || ('\x04' < cVar2)) && (cVar2 != '\f')
            ))) {
          *(undefined1 *)(iVar7 + 0x24) = 1;
        }
      }
      if (unaff_r24 < 4) break;
code_r0x801f21dc:
      uVar6 = item_record(iVar9);
      *(undefined4 *)(iVar7 + 0x30) = uVar6;
      uVar6 = FUN_801f48ac(iVar9);
      *(undefined4 *)(iVar7 + 0x34) = uVar6;
    }
    if (unaff_r24 == 1) {
      *(undefined *)(iVar7 + 0x26) = (&DAT_802c57a1)[iVar9 * 0x20];
      goto code_r0x801f21dc;
    }
    if (0 < unaff_r24) goto code_r0x801f21dc;
    if (unaff_r24 < 0) {
      FUN_801f21dc();
      return;
    }
    iVar9 = (short)(sVar4 + -0xf0) * 0x24;
    *(char **)(iVar7 + 0x30) = "Sacri Crystal" + iVar9;
    bVar1 = (&DAT_802c7c45)[iVar9];
    cVar2 = (&DAT_802c7c46)[iVar9];
    *(undefined **)(iVar7 + 0x34) =
         (&PTR_s_An_enchanted_crystal_created_by_M_802f6dd0)[(short)(sVar4 + -0xf0)];
    bVar3 = (&DAT_802c7c47)[iVar9];
    *(undefined1 *)(iVar7 + 0x26) = 0xff;
    *(ushort *)(iVar7 + 0x28) = (ushort)bVar3;
    *(short *)(iVar7 + 0x2c) = (short)cVar2;
  } while ((bVar1 & 4) == 0);
  cVar2 = (&DAT_802c7c46)[iVar9];
  if (cVar2 < 'K') {
    if (cVar2 == '5') {
LAB_801f20a4:
      if (DAT_8030bb1c == '\x02') {
        *(undefined1 *)(iVar7 + 0x24) = 1;
      }
      else if (DAT_8030bb1d == '\x02') {
        *(undefined1 *)(iVar7 + 0x24) = 1;
      }
      else if (DAT_8030bb1e == '\x02') {
        *(undefined1 *)(iVar7 + 0x24) = 1;
      }
      else if (DAT_8030bb1f == '\x02') {
        *(undefined1 *)(iVar7 + 0x24) = 1;
      }
      goto LAB_801f21f4;
    }
  }
  else if (cVar2 < 'M') goto LAB_801f20a4;
  *(undefined1 *)(iVar7 + 0x24) = 1;
  goto LAB_801f21f4;
}

/* 801f21dc FUN_801f21dc - 348 bytes, called from 1 place: FUN_801f1f80
 *   Uses: item_record.
 */
void FUN_801f21dc(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r21;
  short *unaff_r22;
  short *psVar8;
  int unaff_r23;
  int unaff_r24;
  int unaff_r25;
  int unaff_r26;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int unaff_r31;

code_r0x801f21dc:
  do {
    uVar5 = item_record(unaff_r28);
    *(undefined4 *)(unaff_r29 + 0x1c) = uVar5;
    uVar5 = FUN_801f48ac(unaff_r28);
    *(undefined4 *)(unaff_r29 + 0x20) = uVar5;
LAB_801f21f4:
    while( true ) {
      iVar6 = unaff_r29;
      unaff_r29 = iVar6 + 0x14;
      unaff_r25 = unaff_r25 + 1;
      do {
        unaff_r26 = unaff_r26 + 1;
        do {
          psVar8 = unaff_r22;
          unaff_r22 = psVar8 + 2;
          unaff_r27 = unaff_r27 + 1;
          if (unaff_r23 <= unaff_r27) {
            iVar6 = unaff_r26 / 6;
            if (unaff_r26 != iVar6 * 6) {
              iVar6 = iVar6 + 1;
            }
            *(char *)(unaff_r21 + 9) = (char)iVar6;
            return;
          }
          sVar4 = *unaff_r22;
          unaff_r28 = (int)sVar4;
        } while (unaff_r28 == -1);
      } while ((unaff_r26 < *(char *)(unaff_r21 + 8) * 6) || (5 < unaff_r25));
      *(short *)(iVar6 + 0x2a) = sVar4;
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined1 *)(iVar6 + 0x25) = *(undefined1 *)(psVar8 + 3);
      if (unaff_r24 != 4) break;
      iVar7 = item_category(unaff_r28);
      uVar5 = item_record(unaff_r28);
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
      uVar5 = FUN_801f48ac(unaff_r28);
      *(undefined4 *)(iVar6 + 0x34) = uVar5;
      *(undefined2 *)(iVar6 + 0x28) = 0xf0;
      if ((((iVar7 == 7) &&
           (iVar7 = (short)(sVar4 + -0x1e0) * 0x24, bVar1 = (&DAT_802d8a3d)[iVar7],
           *(ushort *)(iVar6 + 0x2c) = (ushort)(byte)(&DAT_802d8a3e)[iVar7], (bVar1 & 4) != 0)) &&
          (*(char *)(unaff_r30 + 0x1568) != -1)) &&
         (((cVar2 = *(char *)(unaff_r31 + 6), cVar2 < '\0' || ('\x04' < cVar2)) && (cVar2 != '\f')))
         ) {
        *(undefined1 *)(iVar6 + 0x24) = 1;
      }
    }
    if (3 < unaff_r24) goto code_r0x801f21dc;
    if (unaff_r24 != 1) {
      if (0 < unaff_r24) goto code_r0x801f21dc;
      if (unaff_r24 < 0) {
        FUN_801f21dc();
        return;
      }
      iVar7 = (short)(sVar4 + -0xf0) * 0x24;
      *(char **)(iVar6 + 0x30) = "Sacri Crystal" + iVar7;
      bVar1 = (&DAT_802c7c45)[iVar7];
      cVar2 = (&DAT_802c7c46)[iVar7];
      *(undefined **)(iVar6 + 0x34) =
           (&PTR_s_An_enchanted_crystal_created_by_M_802f6dd0)[(short)(sVar4 + -0xf0)];
      bVar3 = (&DAT_802c7c47)[iVar7];
      *(undefined1 *)(iVar6 + 0x26) = 0xff;
      *(ushort *)(iVar6 + 0x28) = (ushort)bVar3;
      *(short *)(iVar6 + 0x2c) = (short)cVar2;
      if ((bVar1 & 4) != 0) {
        cVar2 = (&DAT_802c7c46)[iVar7];
        if (cVar2 < 'K') {
          if (cVar2 == '5') {
LAB_801f20a4:
            if (DAT_8030bb1c == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            else if (DAT_8030bb1d == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            else if (DAT_8030bb1e == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            else if (DAT_8030bb1f == '\x02') {
              *(undefined1 *)(iVar6 + 0x24) = 1;
            }
            goto LAB_801f21f4;
          }
        }
        else if (cVar2 < 'M') goto LAB_801f20a4;
        *(undefined1 *)(iVar6 + 0x24) = 1;
      }
      goto LAB_801f21f4;
    }
    *(undefined *)(iVar6 + 0x26) = (&DAT_802c57a1)[unaff_r28 * 0x20];
  } while( true );
}

/* 801f224c FUN_801f224c - 700 bytes, called from 4 places: FUN_80195540, FUN_80195cd0, FUN_80195d8c, FUN_80195ea4
 *   Text it uses: "Increm", "Increases both Attack Power and Defense of\ntarget by 25%.            ..."
 */
void FUN_801f224c(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined **ppuVar10;
  uint uVar11;
  short sVar12;
  int iVar13;
  int iVar14;

  cVar6 = '\0';
  *(undefined1 *)((int)param_1 + 10) = 0;
  pcVar7 = "Increm";
  iVar5 = param_1[1];
  iVar13 = *param_1 * 0x5c;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1a) = 10000;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 10000;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x42) = 10000;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x56) = 10000;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x6a) = 10000;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x7e) = 10000;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  iVar14 = 0x12;
  do {
    uVar11 = (uint)cVar6;
    bVar3 = true;
    iVar4 = (int)uVar11 >> 0x1f;
    uVar11 = (int)(char)(&DAT_8030b7f4)
                        [((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0) + 0x2c +
                         iVar13] &
             1 << ((iVar4 * 8 | uVar11 * 0x20000000 + iVar4 >> 0x1d) - iVar4 & 0x3f);
    if (((int)(-uVar11 | uVar11) < 0) && (iVar5 == pcVar7[0x11])) goto LAB_801f23d8;
    bVar3 = true;
    uVar11 = (uint)(char)(cVar6 + '\x01');
    iVar4 = (int)uVar11 >> 0x1f;
    uVar11 = (int)(char)(&DAT_8030b7f4)
                        [((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0) + 0x2c +
                         iVar13] &
             1 << ((iVar4 * 8 | uVar11 * 0x20000000 + iVar4 >> 0x1d) - iVar4 & 0x3f);
    if (((int)(-uVar11 | uVar11) < 0) && (iVar5 == pcVar7[0x41])) goto LAB_801f23d8;
    pcVar7 = pcVar7 + 0x60;
    cVar6 = cVar6 + '\x02';
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  bVar3 = false;
LAB_801f23d8:
  if (bVar3) {
    ppuVar10 = &PTR_s_Increases_both_Attack_Power_and_D_802f6918;
    pcVar7 = "Increm";
    sVar12 = 0;
    iVar14 = 0x24;
    piVar8 = param_1;
    do {
      uVar11 = (uint)(char)sVar12;
      iVar4 = (int)uVar11 >> 0x1f;
      uVar11 = (int)(char)(&DAT_8030b7f4)
                          [((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0) + 0x2c
                           + iVar13] &
               1 << ((iVar4 * 8 | uVar11 * 0x20000000 + iVar4 >> 0x1d) - iVar4 & 0x3f);
      piVar9 = piVar8;
      if (((int)(-uVar11 | uVar11) < 0) && (pcVar7[0x11] == iVar5)) {
        piVar9 = piVar8 + 5;
        if (((pcVar7[0x14] & 4U) == 0) || ((char)(&DAT_8030b801)[iVar13] < '\x01')) {
          *(undefined1 *)(piVar8 + 4) = 0;
        }
        else {
          *(undefined1 *)(piVar8 + 4) = 1;
        }
        *(short *)((int)piVar8 + 0x16) = sVar12;
        bVar1 = pcVar7[0x16];
        *(undefined1 *)((int)piVar8 + 0x11) = 0xfe;
        cVar6 = pcVar7[0x15];
        *(ushort *)(piVar8 + 5) = (ushort)bVar1;
        uVar2 = *(undefined2 *)(pcVar7 + 0x12);
        *(short *)(piVar8 + 6) = (short)cVar6;
        piVar8[7] = (int)pcVar7;
        *(undefined2 *)((int)piVar8 + 0x1a) = uVar2;
        piVar8[8] = (int)*ppuVar10;
      }
      pcVar7 = pcVar7 + 0x30;
      ppuVar10 = ppuVar10 + 1;
      sVar12 = sVar12 + 1;
      iVar14 = iVar14 + -1;
      piVar8 = piVar9;
    } while (iVar14 != 0);
    FUN_8025eb4c(param_1 + 4,6,0x14,FUN_801f2508);
  }
  else {
    param_1[1] = -1;
    *(undefined1 *)((int)param_1 + 9) = 0;
  }
  return;
}

/* 801f2508 FUN_801f2508 - 16 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_801f2508(int param_1,int param_2)

{
  return (int)*(short *)(param_1 + 10) - (int)*(short *)(param_2 + 10);
}

/* 801f2518 FUN_801f2518 - 840 bytes, called from 4 places: FUN_80195540, FUN_80195cd0, FUN_80195d8c, FUN_80195ea4
 *   Text it uses: "Cutlass Fury", "Vyse unleashes his fury on a single enemy,\ncausing major damage.     ..."
 */
void FUN_801f2518(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  *(undefined1 *)((int)param_1 + 10) = 1;
  param_1[3] = -1;
  iVar2 = *param_1;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  iVar7 = iVar2 * 0x5c;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 10000;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0xffff;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 10000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0xffff;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 10000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 10000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0xffff;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 10000;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0xffff;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined2 *)((int)param_1 + 0x7e) = 10000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  if (param_1[1] == 0) {
    uVar9 = 0x24;
    uVar11 = 0x3b;
  }
  else {
    if (param_1[1] != 1) {
      param_1[1] = -1;
      return;
    }
    if ((((uint)(int)(char)(&DAT_8030b827)[iVar7] >> 4 & 1) == 0) &&
       (((int)(char)(&DAT_8030b827)[iVar7] & 0x20U) == 0)) {
      param_1[1] = -1;
      return;
    }
    uVar9 = 0x3c;
    uVar11 = 0x3d;
  }
  iVar10 = (uVar11 + 1) - uVar9;
  pcVar3 = "PIncrem" + uVar9 * 0x30 + 1;
  iVar6 = uVar9 << 1;
  ppuVar8 = &PTR_s_Increases_both_Attack_Power_and_D_802f6918 + uVar9;
  piVar5 = param_1;
  if (uVar9 <= uVar11) {
    do {
      if (pcVar3[0x17] == iVar2) {
        *(short *)((int)piVar5 + 0x16) = (short)uVar9;
        cVar4 = pcVar3[0x15];
        uVar11 = (uint)(char)uVar9;
        *(undefined1 *)((int)piVar5 + 0x11) = 0xfe;
        *(ushort *)(piVar5 + 5) = (ushort)(byte)pcVar3[0x16];
        iVar1 = (int)uVar11 >> 0x1f;
        *(short *)(piVar5 + 6) = (short)cVar4;
        *(short *)((int)piVar5 + 0x1a) = (short)*(char *)(DAT_803474d8 + iVar6 + 0xaf9);
        uVar11 = (int)(char)(&DAT_8030b7f4)
                            [((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0) +
                             0x2c + iVar7] &
                 1 << ((iVar1 * 8 | uVar11 * 0x20000000 + iVar1 >> 0x1d) - iVar1 & 0x3f);
        if ((int)(-uVar11 | uVar11) < 0) {
          *(undefined1 *)(piVar5 + 4) = 1;
          piVar5[7] = (int)pcVar3;
          piVar5[8] = (int)*ppuVar8;
        }
        else if (param_1[1] == 0) {
          *(undefined1 *)(piVar5 + 4) = 0;
          piVar5[7] = (int)&DAT_8034c138;
          piVar5[8] = (int)*ppuVar8;
        }
        piVar5 = piVar5 + 5;
      }
      pcVar3 = pcVar3 + 0x30;
      iVar6 = iVar6 + 2;
      ppuVar8 = ppuVar8 + 1;
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  FUN_8025eb4c(param_1 + 4,6,0x14,FUN_801f2508);
  *(undefined1 *)((int)param_1 + 0xb) = 99;
  iVar2 = 0;
  iVar6 = 6;
  piVar5 = param_1;
  do {
    if (*(short *)((int)piVar5 + 0x16) != -1) {
      uVar9 = (uint)(char)*(short *)((int)piVar5 + 0x16);
      iVar10 = (int)uVar9 >> 0x1f;
      uVar9 = (int)(char)(&DAT_8030b7f4)
                         [((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0) + 0x2c +
                          iVar7] &
              1 << ((iVar10 * 8 | uVar9 * 0x20000000 + iVar10 >> 0x1d) - iVar10 & 0x3f);
      if (((-1 < (int)(-uVar9 | uVar9)) && (param_1[1] == 0)) &&
         (iVar10 = (int)*(short *)((int)piVar5 + 0x1a) - (int)*(short *)(&DAT_8030b80a + iVar7),
         iVar10 < *(char *)((int)param_1 + 0xb))) {
        param_1[3] = iVar2;
        *(char *)((int)param_1 + 0xb) = (char)iVar10;
      }
    }
    piVar5 = piVar5 + 5;
    iVar2 = iVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if ((param_1[3] != -1) &&
     (cVar4 = FUN_801f452c(0x102), -1 < (int)cVar4 - (int)*(char *)((int)param_1 + 0xb))) {
    *(undefined1 *)(param_1 + param_1[3] * 5 + 4) = 1;
  }
  return;
}

/* 801f2860 FUN_801f2860 - 52 bytes, called from 2 places: FUN_8018dabc, FUN_80193f80
 *   Uses: update_vyse_rank.
 */
char * FUN_801f2860(void)

{
  char cVar1;

  cVar1 = update_vyse_rank();
  return "Vyse the Ninny" + cVar1 * 0x22;
}

/* 801f2894 FUN_801f2894 - 32 bytes, called from 6 places: FUN_8018dabc */
undefined4 FUN_801f2894(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_8030b534 + param_1 * 0x78 + param_2 * 4);
}

/* 801f28b4 FUN_801f28b4 - 24 bytes, called from 1 place: FUN_8018dabc */
undefined4 FUN_801f28b4(int param_1)

{
  return *(undefined4 *)(&DAT_8030b4ec + param_1 * 0x78);
}

/* 801f28cc FUN_801f28cc - 360 bytes, called from 2 places: FUN_801f0588 */
void FUN_801f28cc(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  bVar2 = DAT_8030bb22;
  iVar3 = -1;
  DAT_8030c343 = 0;
  if ((DAT_8030bb23 < '\x03') || (DAT_8030bb24 < '\x1e')) {
    if (param_1 == 0x103) {
      iVar1 = (DAT_8030bb22 - 0x20) * 4;
      if (((char)(&DAT_802c9628)[iVar1] <= DAT_8030bb24) && ((char)(&DAT_802c9629)[iVar1] != -1)) {
        iVar3 = (char)(&DAT_802c9629)[iVar1] + 0x20;
        DAT_8030c343 = 1;
      }
    }
    else if ((char)(&DAT_802c962b)[(DAT_8030bb22 - 0x20) * 4] != -1) {
      iVar3 = (char)(&DAT_802c962b)[(DAT_8030bb22 - 0x20) * 4] + 0x20;
      DAT_8030c343 = 1;
    }
  }
  else {
    iVar3 = 0x2f;
    DAT_8030c343 = 2;
  }
  if (iVar3 != -1) {
    DAT_8030bb22 = (byte)iVar3;
    FUN_801effd8(bVar2);
    FUN_801efffc((int)(short)iVar3);
    DAT_8030b8bc = (short)iVar3;
  }
  DAT_8030c344 = DAT_8030c344 & 0xbf;
  if ((&UNK_802c95a9)[iVar3 * 4] != (&UNK_802c95ab)[iVar3 * 4]) {
    DAT_8030c344 = DAT_8030c344 | 0x40;
  }
  return;
}

/* 801f2a34 FUN_801f2a34 - 1040 bytes, called from 5 places: FUN_8006f4b0, FUN_80144e60, FUN_801f3024, FUN_801f3cb0
 *   Uses: rand_.
 */
int FUN_801f2a34(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined8 local_c8;
  undefined8 local_b8;

  iVar9 = param_1 * 0x5c;
  iVar13 = (&DAT_8030b818)[param_1 * 0x17];
  piVar10 = (int *)(DAT_803474d8 + param_1 * 0x18c);
  iVar8 = param_1 * 0x98;
  if (99999999 < param_2) {
    param_2 = 99999999;
  }
  (&DAT_8030b818)[param_1 * 0x17] = param_2;
  iVar11 = 0;
  pcVar15 = &DAT_802c9184 + param_1 * 0xc6;
  uVar14 = 0;
  do {
    if (param_2 < *piVar10) break;
    if (iVar13 < *piVar10) {
      iVar12 = 0;
      iVar11 = iVar11 + 1;
      puVar16 = &DAT_8030b7f4 + iVar9;
      puVar17 = &DAT_802c4860 + iVar8;
      puVar18 = &DAT_802c4860 + iVar8;
      do {
        fVar3 = *(float *)(puVar18 + 0x6c) *
                (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) - 4503601774854144.0) +
                (float)((double)CONCAT44(0x43300000,(int)*(short *)(puVar17 + 0x60) ^ 0x80000000) -
                       4503601774854144.0);
        uVar5 = rand_();
        local_c8 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
        fVar1 = fVar3 * (float)(local_c8 - 4503601774854144.0) * 3.0517578e-05 * 0.04 + fVar3 * 0.98
        ;
        sVar6 = (short)(int)(fVar1 - (float)((double)CONCAT44(0x43300000,
                                                              (int)*(short *)(puVar16 + 0x3a) ^
                                                              0x80000000) - 4503601774854144.0));
        if (sVar6 < 1) {
LAB_801f2bf8:
          uVar5 = rand_();
          local_b8 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
          fVar1 = fVar3 * (float)(local_b8 - 4503601774854144.0) * 3.0517578e-05 * 0.04 +
                  fVar3 * 0.98;
        }
        else {
          local_b8 = (double)CONCAT44(0x43300000,(int)sVar6 ^ 0x80000000);
          if (*(float *)(puVar18 + 0x6c) * 2.0 <= (float)(local_b8 - 4503601774854144.0))
          goto LAB_801f2bf8;
        }
        local_b8 = (double)CONCAT44(0x43300000,(int)*(short *)(puVar16 + 0x3a) ^ 0x80000000U);
        if (fVar1 < (float)(local_b8 - 4503601774854144.0)) {
          fVar1 = (float)((double)CONCAT44(0x43300000,(int)*(short *)(puVar16 + 0x3a) ^ 0x80000000U)
                         - 4503601774854144.0);
        }
        if (999.0 < fVar1) {
          fVar1 = 999.0;
        }
        iVar12 = iVar12 + 1;
        puVar18 = puVar18 + 4;
        puVar17 = puVar17 + 2;
        *(short *)(puVar16 + 0x3a) = (short)(int)fVar1;
        puVar16 = puVar16 + 2;
      } while (iVar12 < 5);
      *(float *)(&DAT_8030b81c + iVar9) =
           *(float *)(&DAT_8030b81c + iVar9) + *(float *)(&DAT_802c488c + iVar8);
      cVar4 = (char)(int)*(float *)(&DAT_8030b81c + iVar9);
      if ('c' < cVar4) {
        cVar4 = 'c';
        *(undefined4 *)(&DAT_8030b81c + iVar9) = 0x42c60000;
      }
      (&DAT_8030b801)[iVar9] = (&DAT_8030b801)[iVar9] + (cVar4 - (&DAT_8030b802)[iVar9]);
      (&DAT_8030b802)[iVar9] = cVar4;
      if ((char)(&DAT_8030b802)[iVar9] < (char)(&DAT_8030b801)[iVar9]) {
        (&DAT_8030b801)[iVar9] = (&DAT_8030b802)[iVar9];
      }
      uVar5 = rand_();
      local_b8 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
      sVar7 = (short)(int)((float)((double)CONCAT44(0x43300000,
                                                    (int)(short)(&DAT_8030b832)[param_1 * 0x2e] ^
                                                    0x80000000) - 4503601774854144.0) *
                           (float)(local_b8 - 4503601774854144.0) * 3.0517578e-05 * 0.25) +
              *(short *)(&DAT_802c487e + iVar8);
      (&DAT_8030b80e)[param_1 * 0x2e] = (&DAT_8030b80e)[param_1 * 0x2e] + sVar7;
      sVar6 = (&DAT_8030b80e)[param_1 * 0x2e];
      if (9999 < sVar6) {
        (&DAT_8030b80e)[param_1 * 0x2e] = 9999;
        sVar7 = sVar7 - (sVar6 + -9999);
      }
      cVar4 = pcVar15[1];
      cVar2 = *pcVar15;
      (&DAT_8030b80c)[param_1 * 0x2e] = (&DAT_8030b80c)[param_1 * 0x2e] + sVar7;
      *(short *)(&DAT_8030b812 + iVar9) = (short)cVar4;
      *(short *)(&DAT_8030b810 + iVar9) = (short)cVar2;
    }
    uVar14 = uVar14 + 1;
    pcVar15 = pcVar15 + 2;
    piVar10 = piVar10 + 1;
  } while ((int)uVar14 < 99);
  (&DAT_8030b7ff)[iVar9] = (char)uVar14;
  if ((int)uVar14 < 100) {
    *(undefined4 *)(&DAT_8030b4ec + param_1 * 0x78) = 0xffffffff;
  }
  else {
    *(int *)(&DAT_8030b4ec + param_1 * 0x78) = *piVar10 - param_2;
  }
  return iVar11;
}

/* 801f2e44 FUN_801f2e44 - 144 bytes, called from 2 places: FUN_8017f644, FUN_8017f9d8 */
void FUN_801f2e44(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;

  iVar5 = param_1 * 0x5c;
  pcVar8 = (char *)(DAT_803474d8 + 0xb40);
  cVar7 = '$';
  do {
    cVar2 = *pcVar8;
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 2;
    if ((cVar2 == param_1) && ((int)*pcVar1 <= (int)*(short *)(&DAT_8030b80a + iVar5))) {
      uVar4 = (uint)cVar7;
      iVar3 = (int)uVar4 >> 0x1f;
      iVar6 = ((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (uVar4 & 7) != 0) + 0x2c;
      (&DAT_8030b7f4)[iVar6 + iVar5] =
           (&DAT_8030b7f4)[iVar6 + iVar5] |
           (byte)(1 << ((iVar3 * 8 | uVar4 * 0x20000000 + iVar3 >> 0x1d) - iVar3 & 0x3f));
    }
    cVar7 = cVar7 + '\x01';
  } while (cVar7 < '<');
  return;
}

/* 801f2ed4 FUN_801f2ed4 - 336 bytes, called from 4 places: FUN_8006f4b0, FUN_801f3024, FUN_801f3cb0 */
void FUN_801f2ed4(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;

  iVar6 = DAT_803474d8;
  iVar5 = param_2 * 4;
  piVar2 = (int *)(&DAT_8030b7f4 + iVar5 + param_1 * 0x5c + 0x44);
  iVar10 = *piVar2;
  if (9999 < param_3) {
    param_3 = 9999;
  }
  *piVar2 = param_3;
  pcVar3 = &DAT_8030b7f4 + param_2 + param_1 * 0x5c + 0x34;
  *pcVar3 = '\x06';
  iVar9 = 0;
  psVar8 = (short *)(iVar6 + param_1 * 0x48 + 0x948 + param_2 * 0xc);
  iVar15 = 7;
  psVar7 = psVar8;
  do {
    if (param_3 < *psVar7) {
      *pcVar3 = (char)iVar9;
      *(int *)(&DAT_8030b4d4 + iVar5 + param_1 * 0x78 + 0x60) = psVar8[iVar9] - param_3;
      break;
    }
    if (iVar10 < *psVar7) {
      pcVar14 = (char *)(iVar6 + 0xaf8);
      iVar13 = 0;
      do {
        cVar4 = *pcVar14;
        pcVar1 = pcVar14 + 1;
        pcVar14 = pcVar14 + 2;
        if ((cVar4 == param_2) && ((int)*pcVar1 == iVar9 + 1)) {
          uVar12 = (uint)(char)iVar13;
          iVar13 = (int)uVar12 >> 0x1f;
          iVar11 = ((int)uVar12 >> 3) + (uint)((int)uVar12 < 0 && (uVar12 & 7) != 0) + 0x2c;
          (&DAT_8030b7f4)[iVar11 + param_1 * 0x5c] =
               (&DAT_8030b7f4)[iVar11 + param_1 * 0x5c] |
               (byte)(1 << ((iVar13 * 8 | uVar12 * 0x20000000 + iVar13 >> 0x1d) - iVar13 & 0x3f));
          break;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x24);
    }
    psVar7 = psVar7 + 1;
    iVar9 = iVar9 + 1;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  if (*pcVar3 == '\x06') {
    *(undefined4 *)(&DAT_8030b4d4 + iVar5 + param_1 * 0x78 + 0x60) = 0;
  }
  return;
}

/* 801f3024 FUN_801f3024 - 292 bytes, called from 2 places: debug_stage_select, FUN_801ef9a8 */
void FUN_801f3024(int param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined *puVar11;

  puVar11 = &DAT_8030b7f4 + param_1 * 0x5c;
  uVar10 = (&DAT_8030b818)[param_1 * 0x17];
  (&DAT_8030b818)[param_1 * 0x17] = 0;
  FUN_801f2a34(param_1,0);
  FUN_801f2a34(param_1,uVar10);
  iVar7 = 0;
  puVar8 = puVar11;
  puVar9 = puVar11;
  do {
    uVar10 = *(undefined4 *)(puVar9 + 0x44);
    *(undefined4 *)(puVar8 + 0x44) = 0;
    FUN_801f2ed4(param_1,iVar7,0);
    FUN_801f2ed4(param_1,iVar7,uVar10);
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 4;
    puVar9 = puVar9 + 4;
  } while (iVar7 < 6);
  cVar6 = '$';
  pcVar5 = (char *)(DAT_803474d8 + 0xb40);
  do {
    cVar2 = *pcVar5;
    pcVar1 = pcVar5 + 1;
    pcVar5 = pcVar5 + 2;
    if ((cVar2 == param_1) && ((int)*pcVar1 <= (int)*(short *)(&DAT_8030b80a + param_1 * 0x5c))) {
      uVar3 = (uint)cVar6;
      iVar7 = (int)uVar3 >> 0x1f;
      iVar4 = ((int)uVar3 >> 3) + (uint)((int)uVar3 < 0 && (uVar3 & 7) != 0) + 0x2c;
      puVar11[iVar4] =
           puVar11[iVar4] |
           (byte)(1 << ((iVar7 * 8 | uVar3 * 0x20000000 + iVar7 >> 0x1d) - iVar7 & 0x3f));
    }
    cVar6 = cVar6 + '\x01';
  } while (cVar6 < '<');
  return;
}

/* 801f3148 FUN_801f3148 - 1112 bytes, called from 1 place: script_cmd_e5
 *   Uses: init_party_data.
 */
void FUN_801f3148(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;

  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  DAT_8030bb40 = DAT_8030bb40 + DAT_8030c460;
  DAT_8030bb21 = DAT_8030bb21 + DAT_8030c441;
  DAT_8030bb38 = DAT_8030bb38 + DAT_8030c458;
  DAT_8030bb3a = DAT_8030bb3a + DAT_8030c45a;
  DAT_8030bb44 = DAT_8030bb44 + DAT_8030c464;
  do {
    sVar2 = *(short *)(puVar9 + 0x2c);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x2e];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801efffc((int)sVar2);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x50);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x16c);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x16e];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801effb4((int)sVar2);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x50);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x2ac);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x2ae];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801eff6c((int)sVar2);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x50);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x3ec);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x3ee];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801efdc0((int)sVar2,3);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x50);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x52c);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x52e];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801efdc0((int)sVar2,4);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x50);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x6e4);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x6e6];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801efdc0((int)sVar2,5);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x28);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x784);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x786];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801efdc0((int)sVar2,6);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x28);
  iVar8 = 0;
  puVar9 = &DAT_8030c43c;
  do {
    sVar2 = *(short *)(puVar9 + 0x66c);
    if (sVar2 != -1) {
      cVar1 = puVar9[0x66e];
      for (iVar7 = 0; iVar7 < cVar1; iVar7 = iVar7 + 1) {
        FUN_801efdc0((int)sVar2,7);
      }
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 4;
  } while (iVar8 < 0x1e);
  pcVar3 = &DAT_8030c43c;
  iVar8 = 0;
  do {
    cVar1 = *pcVar3;
    if (cVar1 != -1) {
      pcVar4 = &DAT_8030bb1c;
      iVar7 = 0;
      iVar10 = 4;
      do {
        if (*pcVar4 == -1) {
          if (cVar1 == '\x02') {
            DAT_8030c344 = DAT_8030c344 | 4;
          }
          uVar6 = (int)cVar1 + 0x408U >> 3 & 0x1ffffffc;
          uVar5 = *(uint *)((int)&DAT_80310b3c + uVar6);
          DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
          (&DAT_8030bb1c)[iVar7] = cVar1;
          *(uint *)((int)&DAT_80310b3c + uVar6) = uVar5 | 1 << ((int)cVar1 + 0x408U & 0x1f);
          break;
        }
        iVar7 = iVar7 + 1;
        pcVar4 = pcVar4 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar8 = iVar8 + 1;
    pcVar3 = pcVar3 + 1;
    if (3 < iVar8) {
      iVar8 = 4;
      do {
        cVar1 = DAT_8030bb1c;
        if ((DAT_8030bb1d != -1) && (DAT_8030bb1d < DAT_8030bb1c)) {
          DAT_8030bb1c = DAT_8030bb1d;
          DAT_8030bb1d = cVar1;
        }
        cVar1 = DAT_8030bb1d;
        if ((DAT_8030bb1e != -1) && (DAT_8030bb1e < DAT_8030bb1d)) {
          DAT_8030bb1d = DAT_8030bb1e;
          DAT_8030bb1e = cVar1;
        }
        cVar1 = DAT_8030bb1e;
        if ((DAT_8030bb1f != -1) && (DAT_8030bb1f < DAT_8030bb1e)) {
          DAT_8030bb1e = DAT_8030bb1f;
          DAT_8030bb1f = cVar1;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      init_party_data(&DAT_8030c43c);
      FUN_801ef7e0();
      return;
    }
  } while( true );
}

/* 801f35a0 FUN_801f35a0 - 676 bytes, called from 1 place: script_cmd_e4
 *   Same function in the Dreamcast version: FUN_8c076628.
 */
void FUN_801f35a0(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;

  iVar1 = 1;
  DAT_8030c442 = DAT_8030bb22;
  DAT_8030c443 = DAT_8030bb23;
  DAT_8030c444 = DAT_8030bb24;
  DAT_8030c445 = DAT_8030bb25;
  DAT_8030c446 = DAT_8030bb26;
  DAT_8030c447 = DAT_8030bb27;
  DAT_8030c448 = DAT_8030bb28;
  DAT_8030c449 = DAT_8030bb29;
  DAT_8030c44a = DAT_8030bb2a;
  DAT_8030c44b = DAT_8030bb2b;
  DAT_8030c44c = DAT_8030bb2c;
  DAT_8030c44d = DAT_8030bb2d;
  DAT_8030c44e = DAT_8030bb2e;
  DAT_8030c44f = DAT_8030bb2f;
  DAT_8030c450 = DAT_8030bb30;
  DAT_8030c451 = DAT_8030bb31;
  DAT_8030c452 = DAT_8030bb32;
  DAT_8030c453 = DAT_8030bb33;
  DAT_8030c454 = DAT_8030bb34;
  iVar4 = 0x10;
  do {
    (&DAT_8030c445)[iVar4] = (&DAT_8030bb25)[iVar4];
    iVar1 = iVar1 + -1;
    iVar4 = iVar4 + 1;
  } while (iVar1 != 0);
  pcVar2 = &DAT_8030bb1c;
  DAT_8030c45c = DAT_8030bb3c;
  iVar4 = 2;
  do {
    iVar1 = (int)*pcVar2;
    if ((iVar1 != -1) &&
       (uVar3 = iVar1 + 0x408U >> 3 & 0x1ffffffc,
       *(uint *)((int)&DAT_80310b3c + uVar3) =
            *(uint *)((int)&DAT_80310b3c + uVar3) & ~(1 << (iVar1 + 0x408U & 0x1f)), iVar1 == 2)) {
      DAT_8030c344 = DAT_8030c344 & 0xfb;
    }
    iVar1 = (int)pcVar2[1];
    if ((iVar1 != -1) &&
       (uVar3 = iVar1 + 0x408U >> 3 & 0x1ffffffc,
       *(uint *)((int)&DAT_80310b3c + uVar3) =
            *(uint *)((int)&DAT_80310b3c + uVar3) & ~(1 << (iVar1 + 0x408U & 0x1f)), iVar1 == 2)) {
      DAT_8030c344 = DAT_8030c344 & 0xfb;
    }
    pcVar2 = pcVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_801e0d50(&DAT_8030bb1c,&DAT_8030c43c,0x82c);
  pcVar2 = &DAT_8030bb1c;
  DAT_8030b7a8 = '\0';
  iVar4 = 2;
  do {
    iVar1 = (int)*pcVar2;
    if (iVar1 != -1) {
      uVar3 = iVar1 + 0x408U >> 3 & 0x1ffffffc;
      DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
      *(uint *)((int)&DAT_80310b3c + uVar3) =
           *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (iVar1 + 0x408U & 0x1f);
      if (iVar1 == 2) {
        DAT_8030c344 = DAT_8030c344 | 4;
      }
    }
    iVar1 = (int)pcVar2[1];
    if (iVar1 != -1) {
      uVar3 = iVar1 + 0x408U >> 3 & 0x1ffffffc;
      DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
      *(uint *)((int)&DAT_80310b3c + uVar3) =
           *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (iVar1 + 0x408U & 0x1f);
      if (iVar1 == 2) {
        DAT_8030c344 = DAT_8030c344 | 4;
      }
    }
    pcVar2 = pcVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_801ef7e0();
  return;
}

/* 801f3844 FUN_801f3844 - 424 bytes, called from 1 place: FUN_800ff4ec */
undefined4 FUN_801f3844(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;

  uVar2 = param_1 + 0x408U >> 3 & 0x1ffffffc;
  puVar4 = &DAT_8030b7f4;
  *(uint *)((int)&DAT_80310b3c + uVar2) =
       *(uint *)((int)&DAT_80310b3c + uVar2) & ~(1 << (param_1 + 0x408U & 0x1f));
  uVar2 = param_1 + 0x402U >> 3 & 0x1ffffffc;
  iVar3 = 0;
  *(uint *)((int)&DAT_80310b3c + uVar2) =
       *(uint *)((int)&DAT_80310b3c + uVar2) | 1 << (param_1 + 0x402U & 0x1f);
  iVar5 = 4;
  while ((char)puVar4[0x328] != param_1) {
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
  uVar2 = 3 - iVar3;
  puVar4 = &DAT_8030b7f4 + iVar3;
  if (2 < iVar3) goto LAB_801f395c;
  uVar6 = uVar2 >> 3;
  uVar1 = uVar2;
  if (uVar6 == 0) {
LAB_801f3948:
    do {
      puVar4[0x328] = puVar4[0x329];
      puVar4 = puVar4 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  else {
    do {
      puVar4[0x328] = puVar4[0x329];
      puVar4[0x329] = puVar4[0x32a];
      puVar4[0x32a] = puVar4[0x32b];
      puVar4[0x32b] = puVar4[0x32c];
      puVar4[0x32c] = puVar4[0x32d];
      puVar4[0x32d] = puVar4[0x32e];
      puVar4[0x32e] = puVar4[0x32f];
      puVar4[0x32f] = puVar4[0x330];
      puVar4 = puVar4 + 8;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    uVar1 = uVar2 & 7;
    if (uVar1 != 0) goto LAB_801f3948;
  }
  iVar3 = iVar3 + uVar2;
LAB_801f395c:
  (&DAT_8030bb1c)[iVar3] = 0xff;
  DAT_8030b7a8 = DAT_8030b7a8 + -1;
  FUN_801effd8((int)(short)(&DAT_8030b804)[param_1 * 0x2e]);
  FUN_801eff90((int)*(short *)(&DAT_8030b806 + param_1 * 0x5c));
  FUN_801eff48((int)*(short *)(&DAT_8030b808 + param_1 * 0x5c));
  FUN_801ef7e0();
  if (param_1 == 2) {
    DAT_8030c344 = DAT_8030c344 & 0xfb;
  }
  return 1;
}

/* 801f39ec FUN_801f39ec - 420 bytes, called from 1 place: FUN_800ff5d0
 *   Same function in the Dreamcast version: FUN_8c0763d4.
 */
undefined4 FUN_801f39ec(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;

  uVar2 = param_1 + 0x408U >> 3 & 0x1ffffffc;
  puVar4 = &DAT_8030b7f4;
  *(uint *)((int)&DAT_80310b3c + uVar2) =
       *(uint *)((int)&DAT_80310b3c + uVar2) & ~(1 << (param_1 + 0x408U & 0x1f));
  uVar2 = param_1 + 0x402U >> 3 & 0x1ffffffc;
  iVar3 = 0;
  *(uint *)((int)&DAT_80310b3c + uVar2) =
       *(uint *)((int)&DAT_80310b3c + uVar2) | 1 << (param_1 + 0x402U & 0x1f);
  iVar5 = 4;
  while ((char)puVar4[0x328] != param_1) {
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
  uVar2 = 3 - iVar3;
  puVar4 = &DAT_8030b7f4 + iVar3;
  if (2 < iVar3) goto LAB_801f3b04;
  uVar6 = uVar2 >> 3;
  uVar1 = uVar2;
  if (uVar6 == 0) {
LAB_801f3af0:
    do {
      puVar4[0x328] = puVar4[0x329];
      puVar4 = puVar4 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  else {
    do {
      puVar4[0x328] = puVar4[0x329];
      puVar4[0x329] = puVar4[0x32a];
      puVar4[0x32a] = puVar4[0x32b];
      puVar4[0x32b] = puVar4[0x32c];
      puVar4[0x32c] = puVar4[0x32d];
      puVar4[0x32d] = puVar4[0x32e];
      puVar4[0x32e] = puVar4[0x32f];
      puVar4[0x32f] = puVar4[0x330];
      puVar4 = puVar4 + 8;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    uVar1 = uVar2 & 7;
    if (uVar1 != 0) goto LAB_801f3af0;
  }
  iVar3 = iVar3 + uVar2;
LAB_801f3b04:
  (&DAT_8030bb1c)[iVar3] = 0xff;
  DAT_8030b7a8 = DAT_8030b7a8 + -1;
  FUN_801effd8((int)(short)(&DAT_8030b804)[param_1 * 0x2e]);
  *(undefined2 *)(&DAT_8030b806 + param_1 * 0x5c) = 0xffff;
  *(undefined2 *)(&DAT_8030b808 + param_1 * 0x5c) = 0xffff;
  FUN_801ef7e0();
  if (param_1 == 2) {
    DAT_8030c344 = DAT_8030c344 & 0xfb;
  }
  return 1;
}

/* 801f3b90 FUN_801f3b90 - 288 bytes, called from 2 places: FUN_801f3cb0, FUN_801f3e6c */
undefined4 FUN_801f3b90(int param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  puVar2 = &DAT_8030b7f4;
  iVar4 = 4;
  while( true ) {
    if ((char)puVar2[0x328] == param_1) {
      return 0;
    }
    if ((char)puVar2[0x328] == -1) break;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 0;
    }
  }
  (&DAT_8030bb1c)[iVar3] = (char)param_1;
  DAT_8030b7a8 = DAT_8030b7a8 + '\x01';
  iVar3 = 4;
  do {
    cVar1 = DAT_8030bb1c;
    if ((DAT_8030bb1d != -1) && (DAT_8030bb1d < DAT_8030bb1c)) {
      DAT_8030bb1c = DAT_8030bb1d;
      DAT_8030bb1d = cVar1;
    }
    cVar1 = DAT_8030bb1d;
    if ((DAT_8030bb1e != -1) && (DAT_8030bb1e < DAT_8030bb1d)) {
      DAT_8030bb1d = DAT_8030bb1e;
      DAT_8030bb1e = cVar1;
    }
    cVar1 = DAT_8030bb1e;
    if ((DAT_8030bb1f != -1) && (DAT_8030bb1f < DAT_8030bb1e)) {
      DAT_8030bb1e = DAT_8030bb1f;
      DAT_8030bb1f = cVar1;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_801ef7e0();
  return 1;
}

/* 801f3cb0 FUN_801f3cb0 - 444 bytes, called from 4 places: FUN_800ff6b4, debug_stage_select */
undefined4 FUN_801f3cb0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;

  uVar4 = param_1 + 0x408U >> 3 & 0x1ffffffc;
  sVar1 = (&DAT_8030b804)[param_1 * 0x2e];
  *(uint *)((int)&DAT_80310b3c + uVar4) =
       *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (param_1 + 0x408U & 0x1f);
  uVar4 = param_1 + 0x402U >> 3 & 0x1ffffffc;
  *(uint *)((int)&DAT_80310b3c + uVar4) =
       *(uint *)((int)&DAT_80310b3c + uVar4) | 1 << (param_1 + 0x402U & 0x1f);
  FUN_801efffc((int)sVar1);
  if (*(short *)(&DAT_8030b806 + param_1 * 0x5c) != -1) {
    FUN_801effb4();
  }
  if (*(short *)(&DAT_8030b808 + param_1 * 0x5c) != -1) {
    FUN_801eff6c();
  }
  iVar2 = FUN_801f3b90(param_1);
  if (iVar2 == 0) {
    FUN_801effd8((int)(short)(&DAT_8030b804)[param_1 * 0x2e]);
    uVar3 = 0;
  }
  else {
    if (param_1 == 2) {
      DAT_8030c344 = DAT_8030c344 | 4;
    }
    if ((param_1 == 5) && (DAT_80311ac4 == 0x11)) {
      iVar8 = 3;
      iVar2 = -0x7fcf46f8;
      pcVar5 = "Enemy Data Nothing";
      do {
        FUN_801f2a34(iVar8,*(int *)(iVar2 + 0x24) + *(int *)(pcVar5 + -0x54));
        iVar9 = 0;
        iVar6 = iVar2;
        pcVar7 = pcVar5;
        do {
          FUN_801f2ed4(iVar8,iVar9,*(int *)(iVar6 + 0x44) + *(int *)(pcVar7 + -0x50));
          iVar9 = iVar9 + 1;
          iVar6 = iVar6 + 4;
          pcVar7 = pcVar7 + 4;
        } while (iVar9 < 6);
        iVar8 = iVar8 + 1;
        pcVar5 = pcVar5 + 0x1c;
        iVar2 = iVar2 + 0x5c;
      } while (iVar8 < 6);
      DAT_8030b920 = DAT_8030b922;
      DAT_8030b915 = DAT_8030b916;
      DAT_8030b97c = DAT_8030b97e;
      DAT_8030b971 = DAT_8030b972;
      DAT_8030b9d8 = DAT_8030b9da;
      DAT_8030b9cd = DAT_8030b9ce;
    }
    FUN_801ef7e0();
    uVar3 = 1;
  }
  return uVar3;
}

/* 801f3e6c FUN_801f3e6c - 284 bytes, called from 4 places: FUN_800ff6b4, debug_stage_select
 *   Same function in the Dreamcast version: FUN_8c075fd8.
 */
undefined4 FUN_801f3e6c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = param_1 + 0x408U >> 3 & 0x1ffffffc;
  uVar6 = param_1 + 0x402U >> 3 & 0x1ffffffc;
  *(uint *)((int)&DAT_80310b3c + uVar5) =
       *(uint *)((int)&DAT_80310b3c + uVar5) | 1 << (param_1 + 0x408U & 0x1f);
  iVar2 = param_1 * 0x98;
  *(uint *)((int)&DAT_80310b3c + uVar6) =
       *(uint *)((int)&DAT_80310b3c + uVar6) | 1 << (param_1 + 0x402U & 0x1f);
  FUN_801efffc((int)*(short *)(&DAT_802c4872 + iVar2));
  sVar1 = *(short *)(&DAT_802c4874 + iVar2);
  (&DAT_8030b804)[param_1 * 0x2e] = *(undefined2 *)(&DAT_802c4872 + iVar2);
  FUN_801effb4((int)sVar1);
  sVar1 = *(short *)(&DAT_802c4876 + iVar2);
  *(undefined2 *)(&DAT_8030b806 + param_1 * 0x5c) = *(undefined2 *)(&DAT_802c4874 + iVar2);
  FUN_801eff6c((int)sVar1);
  *(undefined2 *)(&DAT_8030b808 + param_1 * 0x5c) = *(undefined2 *)(&DAT_802c4876 + iVar2);
  iVar3 = FUN_801f3b90(param_1);
  if (iVar3 == 0) {
    FUN_801effd8((int)*(short *)(&DAT_802c4872 + iVar2));
    FUN_801eff90((int)*(short *)(&DAT_802c4874 + iVar2));
    FUN_801eff48((int)*(short *)(&DAT_802c4876 + iVar2));
    uVar4 = 0;
  }
  else {
    if (param_1 == 2) {
      DAT_8030c344 = DAT_8030c344 | 4;
    }
    uVar4 = 1;
  }
  return uVar4;
}

/* 801f3f88 FUN_801f3f88 - 72 bytes, called from 10 places: FUN_8007b010, FUN_8007bc6c, FUN_8007cab0, FUN_80085414, FUN_801956ec, ...
 *   Same function in the Dreamcast version: FUN_8c075f7e.
 */
uint FUN_801f3f88(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)param_2;
  iVar1 = (int)uVar2 >> 0x1f;
  uVar2 = (int)*(char *)(param_1 + ((int)uVar2 >> 3) + (uint)((int)uVar2 < 0 && (uVar2 & 7) != 0) +
                        0x2c) &
          1 << ((iVar1 * 8 | uVar2 * 0x20000000 + iVar1 >> 0x1d) - iVar1 & 0x3f);
  return (-uVar2 | uVar2) >> 0x1f;
}

/* 801f3fd0 FUN_801f3fd0 - 1372 bytes, called from 34 places: FUN_80195b38, FUN_801a6bdc, FUN_801b28d4, FUN_801c0c14, FUN_801c0ca0, ...
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c075c00.
 */
undefined4 FUN_801f3fd0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  short sVar5;

  iVar1 = item_category(param_2);
  cVar2 = FUN_801f452c(param_2);
  iVar4 = (int)DAT_8030cd5c;
  sVar5 = (short)param_2;
  if (iVar1 == 2) {
    if ((1 << (5U - param_1 & 0x3f) & (int)(char)(&DAT_802c6e21)[(short)(sVar5 + -0xa0) * 0x28]) !=
        0) {
      if (((sVar5 == *(short *)(&DAT_8030b808 + DAT_8030bb1c * 0x5c)) && (param_1 != DAT_8030bb1c))
         && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
        return 1;
      }
      if (((sVar5 == *(short *)(&DAT_8030b808 + DAT_8030bb1d * 0x5c)) && (param_1 != DAT_8030bb1d))
         && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
        return 1;
      }
      if (((sVar5 == *(short *)(&DAT_8030b808 + DAT_8030bb1e * 0x5c)) && (param_1 != DAT_8030bb1e))
         && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
        return 1;
      }
      if (((sVar5 == *(short *)(&DAT_8030b808 + DAT_8030bb1f * 0x5c)) && (param_1 != DAT_8030bb1f))
         && ((char)(cVar2 + -1) < '\x01')) {
        return 1;
      }
      return 2;
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      if (param_1 == (char)(&DAT_802c57a1)[sVar5 * 0x20]) {
        return 2;
      }
    }
    else if ((-1 < iVar1) &&
            ((1 << (5U - param_1 & 0x3f) & (int)(char)(&DAT_802c61a1)[(short)(sVar5 + -0x50) * 0x28]
             ) != 0)) {
      if ((sVar5 == *(short *)(&DAT_8030b806 + DAT_8030bb1c * 0x5c)) &&
         ((param_1 != DAT_8030bb1c && (cVar2 = cVar2 + -1, cVar2 < '\x01')))) {
        return 1;
      }
      if ((sVar5 == *(short *)(&DAT_8030b806 + DAT_8030bb1d * 0x5c)) &&
         ((param_1 != DAT_8030bb1d && (cVar2 = cVar2 + -1, cVar2 < '\x01')))) {
        return 1;
      }
      if ((sVar5 == *(short *)(&DAT_8030b806 + DAT_8030bb1e * 0x5c)) &&
         ((param_1 != DAT_8030bb1e && (cVar2 = cVar2 + -1, cVar2 < '\x01')))) {
        return 1;
      }
      if ((sVar5 == *(short *)(&DAT_8030b806 + DAT_8030bb1f * 0x5c)) &&
         ((param_1 != DAT_8030bb1f && ((char)(cVar2 + -1) < '\x01')))) {
        return 1;
      }
      return 2;
    }
  }
  else if (iVar1 == 6) {
    if (iVar4 == -1) {
      return 0;
    }
    if ((1 << (5U - iVar4 & 0x3f) & (int)(char)(&DAT_802d83fd)[(short)(sVar5 + -0x1b8) * 0x28]) != 0
       ) {
      if (((DAT_8030cd7e == sVar5) && (param_1 != 0)) && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
        return 1;
      }
      if (((DAT_8030cd80 == sVar5) && (param_1 != 1)) && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
        return 1;
      }
      if (((DAT_8030cd82 == sVar5) && (param_1 != 2)) && ((char)(cVar2 + -1) < '\x01')) {
        return 1;
      }
      return 2;
    }
  }
  else if ((iVar1 < 6) && (4 < iVar1)) {
    if (iVar4 == -1) {
      return 0;
    }
    iVar1 = (short)(sVar5 + -400) * 0x24;
    uVar3 = 1 << (5U - iVar4 & 0x3f) & (int)(char)(&DAT_802d7e5d)[iVar1];
    if ((int)(-uVar3 | uVar3) < 0) {
      if (param_1 == 4) {
        if ((&DAT_802d7e5e)[iVar1] == '\x03') {
          return 1;
        }
      }
      else if ((&DAT_802d7e5e)[iVar1] != '\x03') {
        if (((DAT_8030cd74 == sVar5) && (param_1 != 0)) && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
          return 1;
        }
        if (((DAT_8030cd76 == sVar5) && (param_1 != 1)) && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
          return 1;
        }
        if (((DAT_8030cd78 == sVar5) && (param_1 != 2)) && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
          return 1;
        }
        if (((DAT_8030cd7a == sVar5) && (param_1 != 3)) && (cVar2 = cVar2 + -1, cVar2 < '\x01')) {
          return 1;
        }
        if (((DAT_8030cd7c == sVar5) && (param_1 != 4)) && ((char)(cVar2 + -1) < '\x01')) {
          return 1;
        }
        return 2;
      }
    }
  }
  return 0;
}

/* 801f452c FUN_801f452c - 288 bytes, called from 18 places: FUN_80077e60, FUN_800ca3c0, FUN_801ab580, FUN_801ab82c, FUN_801b11ec, ...
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c075b16.
 */
undefined1 FUN_801f452c(undefined4 param_1)

{
  char cVar2;
  undefined4 uVar1;
  short *psVar3;
  int iVar4;
  short *unaff_r29;

  cVar2 = FUN_801f4a60();
  uVar1 = item_category(param_1);
  switch(uVar1) {
  case 0:
    unaff_r29 = &DAT_8030bb48;
    break;
  case 1:
    unaff_r29 = &DAT_8030bc88;
    break;
  case 2:
    unaff_r29 = &DAT_8030bdc8;
    break;
  case 3:
    unaff_r29 = &DAT_8030bf08;
    break;
  case 4:
    unaff_r29 = &DAT_8030c048;
    break;
  case 5:
    unaff_r29 = &DAT_8030c200;
    break;
  case 6:
    unaff_r29 = &DAT_8030c2a0;
    break;
  case 7:
    unaff_r29 = &DAT_8030c188;
  }
  iVar4 = 0;
  psVar3 = unaff_r29;
  do {
    if ((short)param_1 == *psVar3) {
      return *(undefined1 *)(unaff_r29 + iVar4 * 2 + 1);
    }
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 2;
  } while (iVar4 < cVar2);
  return 0;
}

/* 801f464c FUN_801f464c - 304 bytes, called from 6 places: FUN_801b8f48, FUN_801b90e4, FUN_801b95c8, FUN_801b9810
 *   Text it uses: "e Claudia", "00 Build:Dec 19 2002 18:20:30"
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c0759d8.
 */
char FUN_801f464c(short param_1)

{
  undefined4 uVar1;
  char cVar2;

  uVar1 = item_category();
  switch(uVar1) {
  case 0:
    cVar2 = (&DAT_802c57a2)[param_1 * 0x20];
    break;
  case 1:
    cVar2 = "The Claudia"[param_1 * 0x28 + 2];
    break;
  case 2:
    cVar2 = "The Claudia"[param_1 * 0x28 + 2];
    break;
  case 3:
    cVar2 = (&DAT_802c5a89)[param_1 * 0x24];
    break;
  case 4:
    cVar2 = (&DAT_802c6c05)[param_1 * 0x16];
    break;
  case 5:
    cVar2 = *(char *)(&DAT_802d462c + param_1 * 9);
    break;
  case 6:
    cVar2 = "A mercenary-for-hire, he sails the skies for a\nsteep price. He will increase your ship\'s Quick."
            [param_1 * 0x28 + 0x5c];
    break;
  case 7:
    cVar2 = "                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
            [param_1 * 0x24 + 0x24];
    break;
  default:
    cVar2 = '\0';
  }
  return cVar2;
}

/* 801f477c FUN_801f477c - 304 bytes, called from 12 places: FUN_801a6bdc, FUN_801ab580, FUN_801ab82c, FUN_801b58e0, FUN_801b8f48, ...
 *   Text it uses: "audia", "uick.", "1.00 Build:Dec 19 2002 18:20:30"
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c075898.
 */
undefined2 FUN_801f477c(short param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;

  uVar1 = item_category();
  switch(uVar1) {
  case 0:
    uVar2 = *(undefined2 *)(&DAT_802c57a6 + param_1 * 0x20);
    break;
  case 1:
    uVar2 = *(undefined2 *)("The Claudia" + param_1 * 0x28 + 6);
    break;
  case 2:
    uVar2 = *(undefined2 *)("The Claudia" + param_1 * 0x28 + 6);
    break;
  case 3:
    uVar2 = *(undefined2 *)(&DAT_802c5a8c + param_1 * 0x24);
    break;
  case 4:
    uVar2 = *(undefined2 *)(&DAT_802c6c08 + param_1 * 0x16);
    break;
  case 5:
    uVar2 = *(undefined2 *)((int)&DAT_802d4628 + param_1 * 0x24 + 2);
    break;
  case 6:
    uVar2 = *(undefined2 *)
             (
             "A mercenary-for-hire, he sails the skies for a\nsteep price. He will increase your ship\'s Quick."
             + param_1 * 0x28 + 0x5a);
    break;
  case 7:
    uVar2 = *(undefined2 *)
             ("                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30" +
             param_1 * 0x24 + 0x22);
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}

/* 801f48ac FUN_801f48ac - 304 bytes, called from 13 places: FUN_80174518, FUN_80174a18, FUN_8017b6f4, FUN_8017bca8, FUN_8017c948, ...
 *   Uses: item_category.
 */
undefined * FUN_801f48ac(short param_1)

{
  undefined *puVar1;
  undefined4 uVar2;

  if (param_1 == -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    uVar2 = item_category();
    switch(uVar2) {
    case 0:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 1:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 2:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 3:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 4:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 5:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 6:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    case 7:
      puVar1 = (&PTR_s_Vyse_received_these_swords_as_a_g_802f6a10)[param_1];
      break;
    default:
      puVar1 = (undefined *)0x0;
    }
  }
  return puVar1;
}

/* 801f49dc FUN_801f49dc - 132 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c0756de.
 */
undefined4 FUN_801f49dc(void)

{
  undefined4 uVar1;

  uVar1 = item_category();
  switch(uVar1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 0x50;
    break;
  case 2:
    uVar1 = 0xa0;
    break;
  case 3:
    uVar1 = 0xf0;
    break;
  case 4:
    uVar1 = 0x140;
    break;
  case 5:
    uVar1 = 400;
    break;
  case 6:
    uVar1 = 0x1b8;
    break;
  case 7:
    uVar1 = 0x1e0;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}

/* 801f4a60 FUN_801f4a60 - 132 bytes, called from 2 places: FUN_801c1148, FUN_801f452c
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c07564c.
 */
undefined4 FUN_801f4a60(void)

{
  undefined4 uVar1;

  uVar1 = item_category();
  switch(uVar1) {
  case 0:
    uVar1 = 0x50;
    break;
  case 1:
    uVar1 = 0x50;
    break;
  case 2:
    uVar1 = 0x50;
    break;
  case 3:
    uVar1 = 0x50;
    break;
  case 4:
    uVar1 = 0x50;
    break;
  case 5:
    uVar1 = 0x28;
    break;
  case 6:
    uVar1 = 0x28;
    break;
  case 7:
    uVar1 = 0x1e;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}

/* 801f4ae4 item_record - 320 bytes, called from 25 places: FUN_800e96c0, FUN_8018dabc, FUN_80195b38, FUN_8019b59c, FUN_801b1104, ...
 *   Finds the data record for any item ID, using item_category to pick the table. Matched with the same function
 *   in Dreamcast version.
 *   Uses: item_category.
 *   Same function in the Dreamcast version: item_record (8c0754fa).
 */
char * item_record(short param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 == -1) {
    pcVar1 = (char *)0x0;
  }
  else {
    uVar2 = item_category();
    switch(uVar2) {
    case 0:
      pcVar1 = "Cutlass" + param_1 * 0x20;
      break;
    case 1:
      pcVar1 = "Vyse\'s Uniform" + (param_1 + -0x50) * 0x28;
      break;
    case 2:
      pcVar1 = "Gemstone Ring" + (param_1 + -0xa0) * 0x28;
      break;
    case 3:
      pcVar1 = "Sacri Crystal" + (param_1 + -0xf0) * 0x24;
      break;
    case 4:
      pcVar1 = "Green Crystal" + (param_1 + -0x140) * 0x16;
      break;
    case 5:
      pcVar1 = "Main Cannon" + (param_1 + -400) * 0x24;
      break;
    case 6:
      pcVar1 = "Rogue Figure" + (param_1 + -0x1b8) * 0x28;
      break;
    case 7:
      pcVar1 = &DAT_802d8a2c + (param_1 + -0x1e0) * 0x24;
      break;
    default:
      pcVar1 = (char *)0x0;
    }
  }
  return pcVar1;
}

/* 801f4c24 item_category - 124 bytes, called from 43 places: FUN_80077e60, FUN_800e96c0, FUN_80182df4, FUN_8018d7f0, FUN_80195b38, ...
 *   Which kind of item an ID is: 0 weapon, 1 armour, 2 accessory, 3 usable item, 4 key item, 5 ship cannon, 6 ship
 *   part, 7 ship item. Matched with the same function in Dreamcast version.
 *   Same function in the Dreamcast version: item_category (8c075468).
 */
undefined4 item_category(short param_1)

{
  if (param_1 < 0x50) {
    return 0;
  }
  if (param_1 < 0xa0) {
    return 1;
  }
  if (param_1 < 0xf0) {
    return 2;
  }
  if (param_1 < 0x140) {
    return 3;
  }
  if (param_1 < 400) {
    return 4;
  }
  if (param_1 < 0x1b8) {
    return 5;
  }
  if (param_1 < 0x1e0) {
    return 6;
  }
  return 7;
}

/* 801f4ca0 FUN_801f4ca0 - 116 bytes, called from 7 places: FUN_80079c5c, FUN_8007cab0, FUN_80187f30, FUN_80187f90, FUN_801a6bdc, ... */
int FUN_801f4ca0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  iVar2 = 0;
  do {
    cVar1 = FUN_801efcc4((int)(short)((short)uVar3 + 0x146),4);
    if (cVar1 != '\0') {
      iVar2 = (int)(char)((byte)iVar2 | (byte)(1 << (uVar3 & 0x3f)));
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 6);
  return iVar2;
}

/* 801f4d14 FUN_801f4d14 - 240 bytes, called from 3 places: FUN_80009874, FUN_8007d42c, FUN_80097720 */
bool FUN_801f4d14(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  puVar2 = &DAT_8030b7f4;
  uVar3 = 0;
  uVar4 = 0;
  iVar5 = 5;
  do {
    iVar1 = (int)(char)puVar2[0x328];
    if (iVar1 != -1) {
      if ((float)((double)CONCAT44(0x43300000,(int)(short)(&DAT_8030b80c)[iVar1 * 0x2e] ^ 0x80000000
                                  ) - 4503601774854144.0) /
          (float)((double)CONCAT44(0x43300000,(int)(short)(&DAT_8030b80e)[iVar1 * 0x2e] ^ 0x80000000
                                  ) - 4503601774854144.0) < 0.25) {
        return false;
      }
      uVar3 = uVar3 + (int)(short)(&DAT_8030b80e)[iVar1 * 0x2e];
      uVar4 = uVar4 + (int)(short)(&DAT_8030b80c)[iVar1 * 0x2e];
    }
    puVar2 = puVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 0.63 <= (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0) /
                 (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
}

/* 801f4e04 FUN_801f4e04 - 52 bytes, called from 4 places: FUN_801a6bdc, FUN_801c0ab4, FUN_801c1fc0 */
void FUN_801f4e04(int param_1,undefined2 param_2)

{
  *(undefined2 *)(&DAT_8030b808 + param_1 * 0x5c) = param_2;
  FUN_801ef7e0();
  return;
}

/* 801f4e38 FUN_801f4e38 - 52 bytes, called from 4 places: FUN_801a6bdc, FUN_801c0ab4, FUN_801c1fc0 */
void FUN_801f4e38(int param_1,undefined2 param_2)

{
  *(undefined2 *)(&DAT_8030b806 + param_1 * 0x5c) = param_2;
  FUN_801ef7e0();
  return;
}

/* 801f4e6c FUN_801f4e6c - 52 bytes, called from 3 places: FUN_801c0ab4, FUN_801c1fc0 */
void FUN_801f4e6c(int param_1,undefined2 param_2)

{
  (&DAT_8030b804)[param_1 * 0x2e] = param_2;
  FUN_801ef7e0();
  return;
}

/* 801f4ea0 FUN_801f4ea0 - 180 bytes, called from 2 places: FUN_80193fbc, FUN_80193ff8 */
void FUN_801f4ea0(int param_1,uint param_2)

{
  code *pcVar1;
  short local_28 [20];

  pcVar1 = FUN_801f4f54;
  local_28[8] = 0x50;
  local_28[9] = 0x50;
  local_28[10] = 0x50;
  local_28[0xb] = 0x50;
  local_28[0xc] = 0x50;
  local_28[0xd] = 0x28;
  local_28[0xe] = 0x28;
  local_28[0xf] = 0x1e;
  local_28[0] = 0;
  local_28[1] = 0x50;
  local_28[2] = 0xa0;
  local_28[3] = 0xf0;
  local_28[4] = 0x140;
  local_28[5] = 0x1ae;
  local_28[6] = 0x1d6;
  local_28[7] = 400;
  if ((param_2 & 1) != 0) {
    pcVar1 = FUN_801f5100;
  }
  FUN_8025eb4c(&DAT_8030bb48 + local_28[param_1] * 2,(int)local_28[param_1 + 8],4,pcVar1);
  return;
}

/* 801f4f54 FUN_801f4f54 - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Claudia", " Build:Dec 19 2002 18:20:30"
 *   Uses: item_category.
 */
int FUN_801f4f54(short *param_1,short *param_2)

{
  undefined4 uVar1;
  uint unaff_r28;
  int iVar2;
  int iVar3;
  uint unaff_r31;

  iVar3 = (int)*param_1;
  iVar2 = (int)*param_2;
  if ((iVar3 == -1) && (iVar2 == -1)) {
    iVar2 = 0;
  }
  else if (iVar3 == -1) {
    iVar2 = 1;
  }
  else if (iVar2 == -1) {
    iVar2 = -1;
  }
  else {
    uVar1 = item_category(iVar3);
    switch(uVar1) {
    case 0:
      unaff_r31 = (uint)(byte)(&DAT_802c57a4)[iVar3 * 0x20];
      unaff_r28 = (uint)(byte)(&DAT_802c57a4)[iVar2 * 0x20];
      break;
    case 1:
      unaff_r31 = (uint)(byte)"The Claudia"[iVar3 * 0x28 + 4];
      unaff_r28 = (uint)(byte)"The Claudia"[iVar2 * 0x28 + 4];
      break;
    case 2:
      unaff_r31 = (uint)(byte)"The Claudia"[iVar3 * 0x28 + 4];
      unaff_r28 = (uint)(byte)"The Claudia"[iVar2 * 0x28 + 4];
      break;
    case 3:
      unaff_r31 = (uint)(byte)(&DAT_802c5a8b)[iVar3 * 0x24];
      unaff_r28 = (uint)(byte)(&DAT_802c5a8b)[iVar2 * 0x24];
      break;
    case 4:
      unaff_r31 = (uint)(byte)(&DAT_802c6c07)[iVar3 * 0x16];
      unaff_r28 = (uint)(byte)(&DAT_802c6c07)[iVar2 * 0x16];
      break;
    case 5:
      unaff_r31 = (uint)*(byte *)((int)&DAT_802d462c + iVar3 * 0x24 + 2);
      unaff_r28 = (uint)*(byte *)((int)&DAT_802d462c + iVar2 * 0x24 + 2);
      break;
    case 6:
      unaff_r31 = (uint)(byte)"A mercenary-for-hire, he sails the skies for a\nsteep price. He will increase your ship\'s Quick."
                              [iVar3 * 0x28 + 0x5e];
      unaff_r28 = (uint)(byte)"A mercenary-for-hire, he sails the skies for a\nsteep price. He will increase your ship\'s Quick."
                              [iVar2 * 0x28 + 0x5e];
      break;
    case 7:
      unaff_r31 = (uint)(byte)"                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                              [iVar3 * 0x24 + 0x26];
      unaff_r28 = (uint)(byte)"                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                              [iVar2 * 0x24 + 0x26];
    }
    iVar2 = (unaff_r31 & 0xff) - (unaff_r28 & 0xff);
  }
  return iVar2;
}

/* 801f5100 FUN_801f5100 - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: " Claudia", "0 Build:Dec 19 2002 18:20:30"
 *   Uses: item_category.
 */
int FUN_801f5100(short *param_1,short *param_2)

{
  undefined4 uVar1;
  uint unaff_r28;
  int iVar2;
  int iVar3;
  uint unaff_r31;

  iVar3 = (int)*param_1;
  iVar2 = (int)*param_2;
  if ((iVar3 == -1) && (iVar2 == -1)) {
    iVar2 = 0;
  }
  else if (iVar3 == -1) {
    iVar2 = 1;
  }
  else if (iVar2 == -1) {
    iVar2 = -1;
  }
  else {
    uVar1 = item_category(iVar3);
    switch(uVar1) {
    case 0:
      unaff_r31 = (uint)(byte)(&DAT_802c57a3)[iVar3 * 0x20];
      unaff_r28 = (uint)(byte)(&DAT_802c57a3)[iVar2 * 0x20];
      break;
    case 1:
      unaff_r31 = (uint)(byte)"The Claudia"[iVar3 * 0x28 + 3];
      unaff_r28 = (uint)(byte)"The Claudia"[iVar2 * 0x28 + 3];
      break;
    case 2:
      unaff_r31 = (uint)(byte)"The Claudia"[iVar3 * 0x28 + 3];
      unaff_r28 = (uint)(byte)"The Claudia"[iVar2 * 0x28 + 3];
      break;
    case 3:
      unaff_r31 = (uint)(byte)(&DAT_802c5a8a)[iVar3 * 0x24];
      unaff_r28 = (uint)(byte)(&DAT_802c5a8a)[iVar2 * 0x24];
      break;
    case 4:
      unaff_r31 = (uint)(byte)(&DAT_802c6c06)[iVar3 * 0x16];
      unaff_r28 = (uint)(byte)(&DAT_802c6c06)[iVar2 * 0x16];
      break;
    case 5:
      unaff_r31 = (uint)*(byte *)((int)&DAT_802d462c + iVar3 * 0x24 + 1);
      unaff_r28 = (uint)*(byte *)((int)&DAT_802d462c + iVar2 * 0x24 + 1);
      break;
    case 6:
      unaff_r31 = (uint)(byte)"A mercenary-for-hire, he sails the skies for a\nsteep price. He will increase your ship\'s Quick."
                              [iVar3 * 0x28 + 0x5d];
      unaff_r28 = (uint)(byte)"A mercenary-for-hire, he sails the skies for a\nsteep price. He will increase your ship\'s Quick."
                              [iVar2 * 0x28 + 0x5d];
      break;
    case 7:
      unaff_r31 = (uint)(byte)"                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                              [iVar3 * 0x24 + 0x25];
      unaff_r28 = (uint)(byte)"                rdt_scriptact Ver 1.00 Build:Dec 19 2002 18:20:30"
                              [iVar2 * 0x24 + 0x25];
    }
    iVar2 = (unaff_r31 & 0xff) - (unaff_r28 & 0xff);
  }
  return iVar2;
}

/* 801f52ac FUN_801f52ac - 136 bytes, called from 7 places: FUN_800695a0, FUN_8006ae20, FUN_8006afd0, FUN_8007c9cc, FUN_8007ebbc, ...
 *   Same function in the Dreamcast version: FUN_8c074d6c.
 */
int FUN_801f52ac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = "";
  iVar2 = 0;
  for (iVar3 = 0; (char)iVar3 < '\x16'; iVar3 = iVar3 + 1) {
    iVar1 = FUN_801e4bbc(iVar3);
    if (iVar1 != 0) {
      if (*pcVar4 == '\0') {
        iVar2 = iVar2 + 1;
      }
      else {
        iVar2 = iVar2 + 0x100;
      }
    }
    pcVar4 = pcVar4 + 1;
  }
  return iVar2;
}

/* 801f5334 FUN_801f5334 - 76 bytes, called from 1 place: FUN_8017f9d8 */
void FUN_801f5334(char param_1)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
    FUN_801efc88(0x102);
  }
  return;
}

/* 801f5380 FUN_801f5380 - 36 bytes, called from 8 places: FUN_8017f9d8, FUN_80180414, FUN_80180ea0
 *   Wrapper: just calls FUN_801f452c.
 */
void FUN_801f5380(void)

{
  FUN_801f452c(0x102);
  return;
}

/* 801f53a4 find_enemy_data - 196 bytes, called from 1 place: FUN_800c1c24
 *   Finds an enemy's data by ID (0x54 entries). Matched with the same function in Dreamcast version.
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: find_enemy_data (8c074c20).
 */
undefined4 find_enemy_data(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar1 = DAT_803474b8;
  iVar4 = 0;
  do {
    iVar3 = (int)*(char *)((int)piVar1 + iVar4 + 0x2a2 + param_1 * 10);
    if (iVar3 == -1) {
      return 1;
    }
    iVar5 = 0x54;
    piVar2 = piVar1;
    do {
      if (*piVar2 == iVar3) {
        iVar3 = (int)DAT_803474b8 + piVar2[1];
        goto LAB_801f5428;
      }
      piVar2 = piVar2 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    debug_printf_removed("Enemy Data Nothing");
    iVar3 = 0;
LAB_801f5428:
    if (*(char *)(iVar3 + 0x15) != '\x01') {
      return 0;
    }
    iVar4 = iVar4 + 1;
    if (7 < iVar4) {
      return 1;
    }
  } while( true );
}

/* 80212a78 FUN_80212a78 - 396 bytes, called from 4 places: FUN_8015cc20, FUN_80160424, FUN_801611bc, scptMVCA3
 *   Uses: cos, sin.
 *   Same function in the Dreamcast version: FUN_8c079586.
 */
double FUN_80212a78(double param_1,double param_2,int param_3)

{
  float fVar1;
  double dVar2;

  dVar2 = 0.0;
  if (0.0 <= param_1) {
    if (param_1 <= param_2) {
      if (param_3 == 2) {
        if ((double)(float)(param_2 * 0.5) < param_1) {
          dVar2 = (double)cos((double)((1.0 - (float)(param_1 / param_2)) * 1.570796));
          dVar2 = (double)((float)dVar2 * (float)dVar2);
        }
        else {
          dVar2 = (double)sin((double)((float)(param_1 / param_2) * 1.570796));
          dVar2 = (double)((float)dVar2 * (float)dVar2);
        }
      }
      else {
        if (param_3 < 2) {
          if (param_3 == 0) {
            return (double)(float)(param_1 / param_2);
          }
          if (-1 < param_3) {
            if ((double)(float)(param_2 * 0.5) < param_1) {
              dVar2 = (double)sin((double)((1.0 - (float)(param_1 / param_2)) * 1.570796));
              return (double)((float)(1.0 - dVar2) * (float)(1.0 - dVar2));
            }
            dVar2 = (double)cos((double)((float)(param_1 / param_2) * 1.570796));
            return (double)((float)(1.0 - dVar2) * (float)(1.0 - dVar2));
          }
        }
        else if (param_3 < 4) {
          if ((double)(float)(param_2 * 0.5) < param_1) {
            dVar2 = (double)sin((double)(((float)(param_1 / param_2) - 0.5) * 3.141592));
            fVar1 = (float)(dVar2 * 0.5 + 0.5);
            return (double)(fVar1 * fVar1);
          }
          dVar2 = (double)cos((double)((float)(param_1 / param_2) * 3.141592));
          fVar1 = (float)-(dVar2 * 0.5 - 0.5);
          return (double)(fVar1 * fVar1);
        }
        dVar2 = 0.0;
      }
    }
    else {
      dVar2 = 1.0;
    }
  }
  return dVar2;
}

/* 80212c04 FUN_80212c04 - 1396 bytes, called from 1 place: FUN_8021331c
 *   Same function in the Dreamcast version: FUN_8c079140.
 */
void FUN_80212c04(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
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
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  fVar12 = 0.0;
  fVar3 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar7 = param_2[2] - param_1[2];
  fVar4 = *param_3 - *param_2;
  fVar8 = param_3[2] - param_2[2];
  fVar6 = param_3[1] - param_2[1];
  fVar1 = fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5;
  if (fVar1 <= 0.0) {
    if (fVar1 != 0.0) {
      if (fVar1 == 0.0) {
        fVar12 = DAT_803469bc;
      }
      else {
        fVar12 = DAT_803469b8;
      }
    }
  }
  else {
    fVar12 = 1.0 / SQRT(fVar1);
    fVar12 = fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
    fVar12 = fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
    fVar12 = fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
    fVar12 = fVar1 * fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
  }
  fVar1 = 0.0;
  if (fVar12 == 0.0) {
    fVar10 = fVar1;
    fVar12 = fVar1;
  }
  else {
    fVar1 = fVar7 / fVar12;
    fVar10 = fVar3 / fVar12;
    fVar12 = fVar5 / fVar12;
  }
  fVar11 = 0.0;
  fVar2 = fVar8 * fVar8 + fVar4 * fVar4 + fVar6 * fVar6;
  if (fVar2 <= 0.0) {
    if (fVar2 != 0.0) {
      if (fVar2 == 0.0) {
        fVar11 = DAT_803469bc;
      }
      else {
        fVar11 = DAT_803469b8;
      }
    }
  }
  else {
    fVar11 = 1.0 / SQRT(fVar2);
    fVar11 = fVar11 * 0.5 * -(fVar2 * fVar11 * fVar11 - 3.0);
    fVar11 = fVar11 * 0.5 * -(fVar2 * fVar11 * fVar11 - 3.0);
    fVar11 = fVar11 * 0.5 * -(fVar2 * fVar11 * fVar11 - 3.0);
    fVar11 = fVar2 * fVar11 * 0.5 * -(fVar2 * fVar11 * fVar11 - 3.0);
  }
  fVar2 = 0.0;
  if (fVar11 == 0.0) {
    fVar9 = fVar2;
    fVar11 = fVar2;
  }
  else {
    fVar2 = fVar8 / fVar11;
    fVar9 = fVar4 / fVar11;
    fVar11 = fVar6 / fVar11;
  }
  fVar13 = 0.0;
  local_14 = (fVar12 + fVar11) * 0.5;
  local_18 = (fVar10 + fVar9) * 0.5;
  local_10 = (fVar1 + fVar2) * 0.5;
  fVar1 = local_10 * local_10 + local_18 * local_18 + local_14 * local_14;
  if (fVar1 <= 0.0) {
    if (fVar1 != 0.0) {
      if (fVar1 == 0.0) {
        fVar13 = DAT_803469bc;
      }
      else {
        fVar13 = DAT_803469b8;
      }
    }
  }
  else {
    fVar12 = 1.0 / SQRT(fVar1);
    fVar12 = fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
    fVar12 = fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
    fVar12 = fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
    fVar13 = fVar1 * fVar12 * 0.5 * -(fVar1 * fVar12 * fVar12 - 3.0);
  }
  if (fVar13 == 0.0) {
    local_4 = 0.0;
    local_8 = 0.0;
    local_c = 0.0;
  }
  else {
    local_4 = 0.0;
    fVar3 = fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5;
    if (fVar3 <= 0.0) {
      if (fVar3 != 0.0) {
        if (fVar3 == 0.0) {
          local_4 = DAT_803469bc;
        }
        else {
          local_4 = DAT_803469b8;
        }
      }
    }
    else {
      fVar5 = 1.0 / SQRT(fVar3);
      fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
      fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
      fVar5 = fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
      local_4 = fVar3 * fVar5 * 0.5 * -(fVar3 * fVar5 * fVar5 - 3.0);
    }
    local_4 = local_4 / fVar13;
    local_c = local_18 * local_4;
    local_8 = local_14 * local_4;
    local_4 = local_10 * local_4;
  }
  fVar3 = 0.0;
  if (fVar1 <= 0.0) {
    if (fVar1 != 0.0) {
      if (fVar1 == 0.0) {
        fVar3 = DAT_803469bc;
      }
      else {
        fVar3 = DAT_803469b8;
      }
    }
  }
  else {
    fVar3 = 1.0 / SQRT(fVar1);
    fVar3 = fVar3 * 0.5 * -(fVar1 * fVar3 * fVar3 - 3.0);
    fVar3 = fVar3 * 0.5 * -(fVar1 * fVar3 * fVar3 - 3.0);
    fVar3 = fVar3 * 0.5 * -(fVar1 * fVar3 * fVar3 - 3.0);
    fVar3 = fVar1 * fVar3 * 0.5 * -(fVar1 * fVar3 * fVar3 - 3.0);
  }
  if (fVar3 == 0.0) {
    local_10 = 0.0;
    local_14 = 0.0;
    local_18 = 0.0;
  }
  else {
    fVar5 = 0.0;
    fVar4 = fVar8 * fVar8 + fVar4 * fVar4 + fVar6 * fVar6;
    if (fVar4 <= 0.0) {
      if (fVar4 != 0.0) {
        if (fVar4 == 0.0) {
          fVar5 = DAT_803469bc;
        }
        else {
          fVar5 = DAT_803469b8;
        }
      }
    }
    else {
      fVar5 = 1.0 / SQRT(fVar4);
      fVar5 = fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
      fVar5 = fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
      fVar5 = fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
      fVar5 = fVar4 * fVar5 * 0.5 * -(fVar4 * fVar5 * fVar5 - 3.0);
    }
    fVar5 = fVar5 / fVar3;
    local_18 = local_18 * fVar5;
    local_14 = local_14 * fVar5;
    local_10 = local_10 * fVar5;
  }
  fVar3 = param_2[1];
  fVar4 = *param_2;
  param_1[2] = param_2[2] - local_4;
  param_1[1] = fVar3 - local_8;
  *param_1 = fVar4 - local_c;
  fVar3 = param_2[1];
  fVar4 = *param_2;
  param_3[2] = param_2[2] + local_10;
  param_3[1] = fVar3 + local_14;
  *param_3 = fVar4 + local_18;
  return;
}

/* 80213178 FUN_80213178 - 420 bytes, called from 10 places: FUN_80160424, FUN_80165de8, FUN_801f773c, scptMVCA3, scptMVCA, ...
 *   Same function in the Dreamcast version: FUN_8c078eac.
 */
void FUN_80213178(double param_1,double param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;

  dVar8 = (double)(float)(param_2 - param_1);
  fVar1 = (float)(dVar8 * (double)(float)(dVar8 * dVar8));
  if (param_1 <= 0.0) {
    *param_7 = *param_3;
    param_7[1] = param_3[1];
    param_7[2] = param_3[2];
    return;
  }
  if (param_2 <= param_1) {
    *param_7 = *param_6;
    param_7[1] = param_6[1];
    param_7[2] = param_6[2];
    return;
  }
  fVar4 = (float)(dVar8 * (double)(float)(param_1 * dVar8)) * 3.0;
  fVar5 = (float)((double)(float)(param_1 * dVar8) * param_1) * 3.0;
  fVar3 = *param_6;
  fVar2 = (float)(param_1 * (double)(float)(param_1 * param_1));
  fVar6 = fVar3 * fVar2 + *param_5 * fVar5 + *param_4 * fVar4 + *param_3 * fVar1;
  dVar10 = (double)fVar6;
  fVar7 = param_6[1] * fVar2 + param_5[1] * fVar5 + param_4[1] * fVar4 + param_3[1] * fVar1;
  dVar11 = (double)fVar7;
  fVar1 = param_6[2] * fVar2 + param_5[2] * fVar5 + param_4[2] * fVar4 + param_3[2] * fVar1;
  dVar8 = (double)fVar1;
  if (param_2 == 0.0) {
    *param_7 = fVar6;
    param_7[1] = fVar7;
    param_7[2] = fVar1;
    return;
  }
  if (0.0 <= dVar10) {
    dVar9 = dVar10;
  }
  else {
    dVar9 = -dVar10;
  }
  if (0.009999999776482582 < dVar9) {
    fVar3 = (float)((double)(float)((double)(float)(dVar10 / param_2) / param_2) / param_2);
  }
  *param_7 = fVar3;
  if (0.0 <= dVar11) {
    dVar10 = dVar11;
  }
  else {
    dVar10 = -dVar11;
  }
  if (dVar10 <= 0.009999999776482582) {
    fVar1 = param_6[1];
  }
  else {
    fVar1 = (float)((double)(float)((double)(float)(dVar11 / param_2) / param_2) / param_2);
  }
  param_7[1] = fVar1;
  if (0.0 <= dVar8) {
    dVar10 = dVar8;
  }
  else {
    dVar10 = -dVar8;
  }
  if (dVar10 <= 0.009999999776482582) {
    fVar1 = param_6[2];
  }
  else {
    fVar1 = (float)((double)(float)((double)(float)(dVar8 / param_2) / param_2) / param_2);
  }
  param_7[2] = fVar1;
  return;
}

/* 8021331c FUN_8021331c - 348 bytes, called from 10 places: FUN_801607a0, FUN_80165ee4, scptMVCA3, scptMVCALP, scptMVCA, ...
 *   Same function in the Dreamcast version: FUN_8c078d10.
 */
void FUN_8021331c(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar3 = param_1 + -1;
  piVar5 = param_2;
  piVar6 = param_3;
  if (0 < iVar3) {
    do {
      *(float *)*piVar6 = (*(float *)*piVar5 * 2.0 + *(float *)piVar5[1]) * 0.33333334;
      *(float *)(*piVar6 + 4) =
           (*(float *)(*piVar5 + 4) * 2.0 + *(float *)(piVar5[1] + 4)) * 0.33333334;
      *(float *)(*piVar6 + 8) =
           (*(float *)(*piVar5 + 8) * 2.0 + *(float *)(piVar5[1] + 8)) * 0.33333334;
      *(float *)piVar6[1] = (*(float *)piVar5[1] * 2.0 + *(float *)*piVar5) * 0.33333334;
      *(float *)(piVar6[1] + 4) =
           (*(float *)(piVar5[1] + 4) * 2.0 + *(float *)(*piVar5 + 4)) * 0.33333334;
      piVar1 = piVar5 + 1;
      iVar4 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar2 = piVar6 + 1;
      piVar6 = piVar6 + 2;
      *(float *)(*piVar2 + 8) = (*(float *)(*piVar1 + 8) * 2.0 + *(float *)(iVar4 + 8)) * 0.33333334
      ;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = 1;
  while( true ) {
    param_2 = param_2 + 1;
    if (param_1 + -1 <= iVar3) break;
    FUN_80212c04(param_3[1],*param_2,param_3[2]);
    iVar3 = iVar3 + 1;
    param_3 = param_3 + 2;
  }
  return;
}

/* 80213478 FUN_80213478 - 316 bytes, called from 19 places: FUN_801621d4, FUN_80162f24, FUN_80163680, FUN_80163d8c, FUN_801654bc, ...
 *   Uses: sqrt_.
 *   Same function in the Dreamcast version: FUN_8c078cb8.
 */
void FUN_80213478(float *param_1,float *param_2,int *param_3)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;

  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (int *)0x0)) {
    dVar4 = (double)(*param_2 - *param_1);
    dVar2 = (double)(param_2[2] - param_1[2]);
    dVar3 = (double)(param_2[1] - param_1[1]);
    if ((float)(dVar3 * dVar3 + (double)((float)(dVar4 * dVar4) + (float)(dVar2 * dVar2))) == 0.0) {
      param_3[1] = 0;
      *param_3 = 0;
    }
    else {
      uVar1 = sqrt_();
      dVar3 = (double)FUN_802629b0(-dVar3,uVar1);
      *param_3 = (int)((float)dVar3 * 10430.381);
      if ((dVar4 == 0.0) && (dVar2 == 0.0)) {
        param_3[1] = 0;
      }
      else {
        dVar2 = (double)FUN_802629b0(dVar4,dVar2);
        param_3[1] = (int)((float)dVar2 * 10430.381);
      }
    }
    param_3[2] = 0;
  }
  return;
}

/* 802135b4 FUN_802135b4 - 244 bytes, called from 7 places: FUN_800a1998, FUN_800a6f30, FUN_800a7860, FUN_8015d768, FUN_8016679c, ...
 *   Uses: sqrt_.
 *   Same function in the Dreamcast version: FUN_8c078bcc.
 */
void FUN_802135b4(float *param_1,int *param_2)

{
  undefined8 uVar1;
  double dVar2;

  if (*param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1] == 0.0) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    uVar1 = sqrt_();
    dVar2 = (double)FUN_802629b0(-(double)param_1[1],uVar1);
    *param_2 = (int)((float)dVar2 * 10430.381);
    if (((double)*param_1 == 0.0) && (param_1[2] == 0.0)) {
      param_2[1] = 0;
    }
    else {
      dVar2 = (double)FUN_802629b0((double)*param_1,(double)param_1[2]);
      param_2[1] = (int)((float)dVar2 * 10430.381);
    }
  }
  param_2[2] = 0;
  return;
}

/* 802136a8 FUN_802136a8 - 112 bytes, called from 9 places: FUN_800b6f00, FUN_8015f7a8, FUN_8016679c, TrackUp
 *   Uses: matrix_unit, matrix_transform_point.
 *   Same function in the Dreamcast version: FUN_8c078b60.
 */
void FUN_802136a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 auStack_58 [68];

  if ((param_1 != 0) && (param_2 != 0)) {
    matrix_unit(auStack_58);
    FUN_80292080(auStack_58,param_3,param_4,param_5);
    matrix_transform_point(auStack_58,param_1,param_2);
  }
  return;
}

/* 80213718 FUN_80213718 - 184 bytes, called from 6 places: scptMVCA3, scptMVCALP, scptMVCA, scptMVCB2
 *   Uses: matrix_unit, matrix_transform_point.
 *   Same function in the Dreamcast version: FUN_8c078aec.
 */
void FUN_80213718(double param_1,float *param_2,undefined4 *param_3,float *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  float local_68;
  float local_64;
  float local_60;
  undefined1 auStack_5c [72];

  if (param_3 != (undefined4 *)0x0) {
    DAT_802f85c0 = (float)param_1;
    uVar1 = param_3[2];
    uVar2 = param_3[1];
    uVar3 = *param_3;
    if (&uStack00000000 != (undefined1 *)0x68) {
      matrix_unit(auStack_5c);
      FUN_80292080(auStack_5c,uVar3,uVar2,uVar1);
      matrix_transform_point(auStack_5c,&DAT_802f85b8,&local_68);
    }
    *param_4 = *param_2 - local_68;
    param_4[1] = param_2[1] - local_64;
    param_4[2] = param_2[2] - local_60;
  }
  return;
}

/* 8021a1c4 FUN_8021a1c4 - 236 bytes, called from 8 places: FUN_80073b48, FUN_800ce2b4, FUN_80134e7c, FUN_8013506c, FUN_801353a8, ...
 *   Same function in the Dreamcast version: FUN_8c0748c0.
 */
int FUN_8021a1c4(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    iVar4 = 0;
    iVar1 = 0;
    pcVar5 = param_1;
    while ((iVar4 < 0x16 && (iVar1 < 0x16))) {
      iVar2 = FUN_801e4bbc((int)(char)iVar4);
      if (iVar2 != 0) {
        *pcVar5 = (char)iVar4;
        iVar1 = iVar1 + 1;
        pcVar5 = pcVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    param_1 = param_1 + iVar1;
    uVar3 = 0x16 - iVar1;
    if (iVar1 < 0x16) {
      uVar6 = uVar3 >> 3;
      if (uVar6 != 0) {
        do {
          *param_1 = -1;
          param_1[1] = -1;
          param_1[2] = -1;
          param_1[3] = -1;
          param_1[4] = -1;
          param_1[5] = -1;
          param_1[6] = -1;
          param_1[7] = -1;
          param_1 = param_1 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar3 = uVar3 & 7;
        if (uVar3 == 0) {
          return iVar1;
        }
      }
      do {
        *param_1 = -1;
        param_1 = param_1 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return iVar1;
}

/* 8021a2b0 FUN_8021a2b0 - 832 bytes, called from 9 places: FUN_8021a620, FUN_8021a6e8, FUN_8021a7b0, FUN_8021a880, FUN_8021aa48, ... */
int FUN_8021a2b0(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;

  iVar8 = 0;
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    bVar1 = false;
    if ((-1 < param_3) && (param_3 < 0x62)) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar2 = 0;
      if (param_1 != -0x18) {
        bVar1 = false;
        if ((-1 < param_3) && (param_3 < 0x62)) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar9 = 5;
          iVar8 = param_1;
          do {
            iVar3 = (int)*(short *)(iVar8 + 0x18);
            iVar6 = 0;
            bVar1 = false;
            if ((399 < iVar3) && (iVar3 < 0x1b8)) {
              bVar1 = true;
            }
            if (bVar1) {
              bVar1 = false;
              if ((-1 < param_3) && (param_3 < 0x62)) {
                bVar1 = true;
              }
              if (bVar1) {
                iVar3 = (iVar3 + -400) * 0x24;
                iVar6 = 0;
                if (&DAT_802d7e66 + iVar3 != (char *)0x0) {
                  bVar1 = false;
                  if ((-1 < param_3) && (param_3 < 0x62)) {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    if ((char)(&DAT_802d7e66)[iVar3] == param_3) {
                      iVar6 = (int)*(short *)(&DAT_802d7e68 + iVar3);
                    }
                  }
                }
              }
            }
            iVar2 = iVar2 + iVar6;
            iVar8 = iVar8 + 2;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      iVar9 = 0;
      if (param_1 != -0x22) {
        bVar1 = false;
        if ((-1 < param_3) && (param_3 < 0x62)) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar8 = 0;
          do {
            iVar3 = (int)*(short *)(param_1 + 0x22);
            iVar6 = 0;
            bVar1 = false;
            if ((0x1b7 < iVar3) && (iVar3 < 0x1e0)) {
              bVar1 = true;
            }
            if (bVar1) {
              bVar1 = false;
              if ((-1 < param_3) && (param_3 < 0x62)) {
                bVar1 = true;
              }
              if (bVar1) {
                pcVar7 = &DAT_802d83fe + (iVar3 + -0x1b8) * 0x28;
                iVar3 = 2;
                do {
                  iVar4 = 0;
                  if (pcVar7 != (char *)0x0) {
                    bVar1 = false;
                    if ((-1 < param_3) && (param_3 < 0x62)) {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      if (*pcVar7 == param_3) {
                        iVar4 = (int)*(short *)(pcVar7 + 2);
                      }
                    }
                  }
                  iVar5 = 0;
                  if (pcVar7 + 4 != (char *)0x0) {
                    bVar1 = false;
                    if ((-1 < param_3) && (param_3 < 0x62)) {
                      bVar1 = true;
                    }
                    if ((bVar1) && (pcVar7[4] == param_3)) {
                      iVar5 = (int)*(short *)(pcVar7 + 6);
                    }
                  }
                  iVar6 = iVar6 + iVar4 + iVar5;
                  pcVar7 = pcVar7 + 8;
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
              }
            }
            iVar8 = iVar8 + 1;
            iVar9 = iVar9 + iVar6;
            param_1 = param_1 + 2;
          } while (iVar8 < 3);
        }
      }
      iVar8 = 0;
      if (param_2 != (char *)0x0) {
        bVar1 = false;
        if ((-1 < param_3) && (param_3 < 0x62)) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar3 = 0x16;
          do {
            iVar4 = 0;
            bVar1 = false;
            iVar6 = (int)*param_2;
            if ((-1 < iVar6) && (iVar6 < 0x16)) {
              bVar1 = true;
            }
            if (bVar1) {
              bVar1 = false;
              if ((-1 < param_3) && (param_3 < 0x62)) {
                bVar1 = true;
              }
              if (bVar1) {
                iVar6 = iVar6 * 0x24;
                iVar4 = 0;
                if (iVar6 != 0x7fd2718a) {
                  bVar1 = false;
                  if ((-1 < param_3) && (param_3 < 0x62)) {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    if ((char)(&DAT_802d8e76)[iVar6] == param_3) {
                      iVar4 = (int)*(short *)(&DAT_802d8e78 + iVar6);
                    }
                  }
                }
              }
            }
            iVar8 = iVar8 + iVar4;
            param_2 = param_2 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      iVar8 = iVar2 + iVar9 + iVar8;
    }
  }
  return iVar8;
}

/* 8021a5f0 FUN_8021a5f0 - 24 bytes, called from 1 place: FUN_80134d1c */
int FUN_8021a5f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  return (int)*(char *)(param_3 + 0x19);
}

/* 8021a608 FUN_8021a608 - 24 bytes, called from 1 place: FUN_80134d1c */
int FUN_8021a608(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  return (int)*(char *)(param_3 + 0x18);
}

/* 8021a620 FUN_8021a620 - 200 bytes, called from 2 places: FUN_80134d1c, FUN_8021ae68
 *   Same function in the Dreamcast version: FUN_8c074538.
 */
int FUN_8021a620(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_3 == 0) {
    return 0;
  }
  iVar5 = (int)*(short *)(param_3 + 0x16);
  if (param_1 == 0) {
    return iVar5;
  }
  if (param_2 == 0) {
    return iVar5;
  }
  cVar1 = *(char *)(param_3 + 0x12);
  bVar2 = false;
  if ((-1 < cVar1) && (cVar1 < '\x04')) {
    bVar2 = true;
  }
  if (!bVar2) {
    return iVar5;
  }
  if (cVar1 == '\x02') {
    uVar4 = 0x51;
    goto LAB_8021a6c8;
  }
  if (cVar1 < '\x02') {
    if (cVar1 == '\0') {
      uVar4 = 0x31;
      goto LAB_8021a6c8;
    }
    if (-1 < cVar1) {
      uVar4 = 0x41;
      goto LAB_8021a6c8;
    }
  }
  else if (cVar1 < '\x04') {
    uVar4 = 0x61;
    goto LAB_8021a6c8;
  }
  uVar4 = 0x62;
LAB_8021a6c8:
  iVar3 = FUN_8021a2b0(param_1,param_2,uVar4);
  return iVar5 + iVar3;
}

/* 8021a6e8 FUN_8021a6e8 - 200 bytes, called from 2 places: FUN_80134d1c, FUN_8021ae68
 *   Same function in the Dreamcast version: FUN_8c07449a.
 */
int FUN_8021a6e8(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_3 == 0) {
    return 0;
  }
  iVar5 = (int)*(short *)(param_3 + 0x14);
  if (param_1 == 0) {
    return iVar5;
  }
  if (param_2 == 0) {
    return iVar5;
  }
  cVar1 = *(char *)(param_3 + 0x12);
  bVar2 = false;
  if ((-1 < cVar1) && (cVar1 < '\x04')) {
    bVar2 = true;
  }
  if (!bVar2) {
    return iVar5;
  }
  if (cVar1 == '\x02') {
    uVar4 = 0x50;
    goto LAB_8021a790;
  }
  if (cVar1 < '\x02') {
    if (cVar1 == '\0') {
      uVar4 = 0x30;
      goto LAB_8021a790;
    }
    if (-1 < cVar1) {
      uVar4 = 0x40;
      goto LAB_8021a790;
    }
  }
  else if (cVar1 < '\x04') {
    uVar4 = 0x60;
    goto LAB_8021a790;
  }
  uVar4 = 0x62;
LAB_8021a790:
  iVar3 = FUN_8021a2b0(param_1,param_2,uVar4);
  return iVar5 + iVar3;
}

/* 8021a7b0 FUN_8021a7b0 - 140 bytes, called from 1 place: FUN_8021af94 */
int FUN_8021a7b0(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar2 = (char *)0x0;
      bVar1 = false;
      iVar3 = (int)*param_1;
      if ((-1 < iVar3) && (iVar3 < 5)) {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar2 = "Little Jack" + iVar3 * 100;
      }
      if (pcVar2 != (char *)0x0) {
        iVar4 = *(int *)(pcVar2 + 0x40);
        iVar3 = FUN_8021a2b0(param_1,param_2,7);
        iVar4 = iVar4 + iVar3;
      }
    }
  }
  return iVar4;
}

/* 8021a83c FUN_8021a83c - 68 bytes, called from 3 places: FUN_80134e7c, FUN_801353a8, FUN_80135474
 *   Always returns 0.
 */
undefined4 FUN_8021a83c(void)

{
  return 0;
}

/* 8021a880 FUN_8021a880 - 192 bytes, called from 2 places: FUN_80134e7c, FUN_8021af94 */
int FUN_8021a880(char *param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar5 = (char *)0x0;
      bVar2 = false;
      iVar4 = (int)*param_1;
      if ((-1 < iVar4) && (iVar4 < 5)) {
        bVar2 = true;
      }
      if (bVar2) {
        pcVar5 = "Little Jack" + iVar4 * 100;
      }
      if (pcVar5 != (char *)0x0) {
        sVar1 = *(short *)(pcVar5 + 0x22);
        iVar3 = FUN_8021a2b0(param_1,param_2,6);
        iVar4 = sVar1 + iVar3 + (int)param_1[1] * (int)*(short *)(pcVar5 + 0x56);
        iVar3 = 999;
        if (iVar4 < 999) {
          iVar3 = iVar4;
        }
      }
    }
  }
  return iVar3;
}

/* 8021a940 FUN_8021a940 - 132 bytes, called from 2 places: FUN_8013506c, FUN_8018eb3c
 *   Same function in the Dreamcast version: FUN_8c074334.
 */
int FUN_8021a940(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar2 = (char *)0x0;
      bVar1 = false;
      iVar3 = (int)*param_1;
      if ((-1 < iVar3) && (iVar3 < 5)) {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar2 = "Little Jack" + iVar3 * 100;
      }
      if (pcVar2 != (char *)0x0) {
        iVar3 = (int)*(short *)(pcVar2 + 0x1a) + (int)param_1[1] * (int)*(short *)(pcVar2 + 0x4e);
        iVar4 = 99;
        if (iVar3 < 99) {
          iVar4 = iVar3;
        }
      }
    }
  }
  return iVar4;
}

/* 8021a9c4 FUN_8021a9c4 - 132 bytes, called from 2 places: FUN_8013506c, FUN_8018eb3c
 *   Same function in the Dreamcast version: FUN_8c0742d2.
 */
int FUN_8021a9c4(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar2 = (char *)0x0;
      bVar1 = false;
      iVar3 = (int)*param_1;
      if ((-1 < iVar3) && (iVar3 < 5)) {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar2 = "Little Jack" + iVar3 * 100;
      }
      if (pcVar2 != (char *)0x0) {
        iVar3 = (int)*(short *)(pcVar2 + 0x18) + (int)param_1[1] * (int)*(short *)(pcVar2 + 0x4c);
        iVar4 = 99;
        if (iVar3 < 99) {
          iVar4 = iVar3;
        }
      }
    }
  }
  return iVar4;
}

/* 8021aa48 FUN_8021aa48 - 280 bytes, called from 2 places: FUN_80134e7c, FUN_8021af94
 *   Same function in the Dreamcast version: FUN_8c074218.
 */
int FUN_8021aa48(char *param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  pcVar4 = (char *)0x0;
  bVar2 = false;
  iVar5 = (int)*param_1;
  if ((-1 < iVar5) && (iVar5 < 5)) {
    bVar2 = true;
  }
  if (bVar2) {
    pcVar4 = "Little Jack" + iVar5 * 100;
  }
  if (pcVar4 == (char *)0x0) {
    return 0;
  }
  bVar2 = false;
  if ((-1 < param_3) && (param_3 < 6)) {
    bVar2 = true;
  }
  if (!bVar2) {
    return 0;
  }
  sVar1 = *(short *)(pcVar4 + param_3 * 2 + 0x24);
  if (param_3 == 3) {
    uVar3 = 0x23;
    goto LAB_8021ab40;
  }
  if (param_3 < 3) {
    if (param_3 == 1) {
      uVar3 = 0x21;
      goto LAB_8021ab40;
    }
    if (0 < param_3) {
      uVar3 = 0x22;
      goto LAB_8021ab40;
    }
    if (-1 < param_3) {
      uVar3 = 0x20;
      goto LAB_8021ab40;
    }
  }
  else {
    if (param_3 == 5) {
      uVar3 = 0x25;
      goto LAB_8021ab40;
    }
    if (param_3 < 5) {
      uVar3 = 0x24;
      goto LAB_8021ab40;
    }
  }
  uVar3 = 0x20;
LAB_8021ab40:
  iVar5 = FUN_8021a2b0(param_1,param_2,uVar3);
  return sVar1 + iVar5;
}

/* 8021ab60 FUN_8021ab60 - 192 bytes, called from 2 places: FUN_80134e7c, FUN_8021af94 */
int FUN_8021ab60(char *param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar5 = (char *)0x0;
      bVar2 = false;
      iVar4 = (int)*param_1;
      if ((-1 < iVar4) && (iVar4 < 5)) {
        bVar2 = true;
      }
      if (bVar2) {
        pcVar5 = "Little Jack" + iVar4 * 100;
      }
      if (pcVar5 != (char *)0x0) {
        sVar1 = *(short *)(pcVar5 + 0x20);
        iVar3 = FUN_8021a2b0(param_1,param_2,4);
        iVar4 = sVar1 + iVar3 + (int)param_1[1] * (int)*(short *)(pcVar5 + 0x54);
        iVar3 = 999;
        if (iVar4 < 999) {
          iVar3 = iVar4;
        }
      }
    }
  }
  return iVar3;
}

/* 8021ac20 FUN_8021ac20 - 192 bytes, called from 2 places: FUN_80134e7c, FUN_8021af94 */
int FUN_8021ac20(char *param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar5 = (char *)0x0;
      bVar2 = false;
      iVar4 = (int)*param_1;
      if ((-1 < iVar4) && (iVar4 < 5)) {
        bVar2 = true;
      }
      if (bVar2) {
        pcVar5 = "Little Jack" + iVar4 * 100;
      }
      if (pcVar5 != (char *)0x0) {
        sVar1 = *(short *)(pcVar5 + 0x1e);
        iVar3 = FUN_8021a2b0(param_1,param_2,3);
        iVar4 = sVar1 + iVar3 + (int)param_1[1] * (int)*(short *)(pcVar5 + 0x52);
        iVar3 = 999;
        if (iVar4 < 999) {
          iVar3 = iVar4;
        }
      }
    }
  }
  return iVar3;
}

/* 8021ace0 FUN_8021ace0 - 192 bytes, called from 2 places: FUN_80134e7c, FUN_8021af94 */
int FUN_8021ace0(char *param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar5 = (char *)0x0;
      bVar2 = false;
      iVar4 = (int)*param_1;
      if ((-1 < iVar4) && (iVar4 < 5)) {
        bVar2 = true;
      }
      if (bVar2) {
        pcVar5 = "Little Jack" + iVar4 * 100;
      }
      if (pcVar5 != (char *)0x0) {
        sVar1 = *(short *)(pcVar5 + 0x1c);
        iVar3 = FUN_8021a2b0(param_1,param_2,2);
        iVar4 = sVar1 + iVar3 + (int)param_1[1] * (int)*(short *)(pcVar5 + 0x50);
        iVar3 = 999;
        if (iVar4 < 999) {
          iVar3 = iVar4;
        }
      }
    }
  }
  return iVar3;
}

/* 8021ada0 FUN_8021ada0 - 200 bytes, called from 5 places: FUN_800ce2b4, FUN_80134e7c, FUN_80194028, FUN_8021af94, FUN_8021b3b4 */
int FUN_8021ada0(char *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 != 0) {
      pcVar4 = (char *)0x0;
      bVar1 = false;
      iVar2 = (int)*param_1;
      if ((-1 < iVar2) && (iVar2 < 5)) {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar4 = "Little Jack" + iVar2 * 100;
      }
      if (pcVar4 != (char *)0x0) {
        iVar2 = *(int *)(pcVar4 + 0x14);
        iVar3 = FUN_8021a2b0(param_1,param_2,0);
        iVar2 = iVar2 + iVar3 + (int)param_1[1] * *(int *)(pcVar4 + 0x48);
        iVar3 = 999999;
        if (iVar2 < 999999) {
          iVar3 = iVar2;
        }
      }
    }
  }
  return iVar3;
}

/* 8021ae68 FUN_8021ae68 - 300 bytes, called from 1 place: FUN_8021af94 */
void FUN_8021ae68(undefined2 *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  char *pcVar5;

  if (param_1 != (undefined2 *)0x0) {
    if (param_2 != 0) {
      bVar1 = false;
      if ((-1 < param_4) && (param_4 < 5)) {
        bVar1 = true;
      }
      if (bVar1) {
        bVar1 = false;
        iVar3 = (int)*(short *)(param_2 + param_4 * 2 + 0x18);
        if ((399 < iVar3) && (iVar3 < 0x1b8)) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar3 = (iVar3 + -400) * 0x24;
          pcVar5 = "Main Cannon" + iVar3;
          uVar4 = FUN_8021a6e8(param_2,param_3,pcVar5);
          *param_1 = uVar4;
          uVar4 = FUN_8021a620(param_2,param_3,pcVar5);
          param_1[1] = uVar4;
          uVar2 = 0;
          if (pcVar5 != (char *)0x0) {
            uVar2 = (&DAT_802d7e64)[iVar3];
          }
          *(undefined1 *)(param_1 + 2) = uVar2;
          uVar2 = 0;
          if (pcVar5 != (char *)0x0) {
            uVar2 = (&DAT_802d7e65)[iVar3];
          }
          *(undefined1 *)((int)param_1 + 5) = uVar2;
          return;
        }
      }
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      *(undefined1 *)((int)param_1 + 5) = 0;
    }
  }
  return;
}

/* 8021af94 FUN_8021af94 - 568 bytes, called from 7 places: FUN_8021b1cc, FUN_8021b2b4, FUN_8021b4b4, FUN_8021b644, FUN_8021b91c, ... */
void FUN_8021af94(undefined4 *param_1,char *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  int iVar3;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;

  uVar2 = FUN_8021ada0(param_2,param_3);
  *param_1 = uVar2;
  uVar4 = FUN_8021ace0(param_2,param_3);
  *(undefined2 *)(param_1 + 1) = uVar4;
  uVar4 = FUN_8021ac20(param_2,param_3);
  *(undefined2 *)((int)param_1 + 6) = uVar4;
  uVar4 = FUN_8021ab60(param_2,param_3);
  *(undefined2 *)(param_1 + 2) = uVar4;
  iVar6 = 0;
  puVar7 = param_1;
  do {
    uVar4 = FUN_8021aa48(param_2,param_3,iVar6);
    iVar6 = iVar6 + 1;
    *(undefined2 *)((int)puVar7 + 10) = uVar4;
    puVar7 = (undefined4 *)((int)puVar7 + 2);
  } while (iVar6 < 6);
  iVar6 = 0;
  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    pcVar5 = (char *)0x0;
    bVar1 = false;
    iVar3 = (int)*param_2;
    if ((-1 < iVar3) && (iVar3 < 5)) {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar5 = "Little Jack" + iVar3 * 100;
    }
    if (pcVar5 != (char *)0x0) {
      iVar3 = (int)*(short *)(pcVar5 + 0x18) + (int)param_2[1] * (int)*(short *)(pcVar5 + 0x4c);
      iVar6 = 99;
      if (iVar3 < 99) {
        iVar6 = iVar3;
      }
    }
  }
  *(short *)((int)param_1 + 0x16) = (short)iVar6;
  iVar6 = 0;
  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    pcVar5 = (char *)0x0;
    bVar1 = false;
    iVar3 = (int)*param_2;
    if ((-1 < iVar3) && (iVar3 < 5)) {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar5 = "Little Jack" + iVar3 * 100;
    }
    if (pcVar5 != (char *)0x0) {
      iVar3 = (int)*(short *)(pcVar5 + 0x1a) + (int)param_2[1] * (int)*(short *)(pcVar5 + 0x4e);
      iVar6 = 99;
      if (iVar3 < 99) {
        iVar6 = iVar3;
      }
    }
  }
  *(short *)(param_1 + 6) = (short)iVar6;
  uVar4 = FUN_8021a880(param_2,param_3);
  *(undefined2 *)((int)param_1 + 0x1a) = uVar4;
  *(undefined2 *)(param_1 + 7) = 0;
  uVar2 = FUN_8021a7b0(param_2,param_3);
  param_1[8] = uVar2;
  if ((param_1 != (undefined4 *)0xffffffdc) && (param_2 != (char *)0x0)) {
    iVar6 = 0;
    param_1 = param_1 + 9;
    do {
      FUN_8021ae68(param_1,param_2,param_3,iVar6);
      iVar6 = iVar6 + 1;
      param_1 = (undefined4 *)((int)param_1 + 6);
    } while (iVar6 < 5);
  }
  return;
}

/* 8021b1cc FUN_8021b1cc - 232 bytes, called from 2 places: FUN_801a6bdc */
void FUN_8021b1cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack00000000;
  char local_38 [36];

  if (&uStack00000000 != (undefined1 *)0x38) {
    iVar4 = 0;
    pcVar3 = local_38;
    iVar5 = 0;
    while ((iVar4 < 0x16 && (iVar5 < 0x16))) {
      iVar1 = FUN_801e4bbc((int)(char)iVar4);
      if (iVar1 != 0) {
        *pcVar3 = (char)iVar4;
        iVar5 = iVar5 + 1;
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    pcVar3 = local_38 + iVar5;
    uVar2 = 0x16 - iVar5;
    if (iVar5 < 0x16) {
      uVar6 = uVar2 >> 3;
      if (uVar6 != 0) {
        do {
          *pcVar3 = -1;
          pcVar3[1] = -1;
          pcVar3[2] = -1;
          pcVar3[3] = -1;
          pcVar3[4] = -1;
          pcVar3[5] = -1;
          pcVar3[6] = -1;
          pcVar3[7] = -1;
          pcVar3 = pcVar3 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) goto LAB_8021b290;
      }
      do {
        *pcVar3 = -1;
        pcVar3 = pcVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
LAB_8021b290:
  FUN_8021af94(param_1,param_2,local_38);
  return;
}

/* 8021b2b4 FUN_8021b2b4 - 256 bytes, called from 9 places: FUN_80194f3c, FUN_801a4354, FUN_801c1728, FUN_801e4ab0, FUN_801f01e4, ... */
void FUN_8021b2b4(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack00000000;
  char local_28 [28];

  if (&uStack00000000 != (undefined1 *)0x28) {
    iVar4 = 0;
    pcVar3 = local_28;
    iVar5 = 0;
    while ((iVar4 < 0x16 && (iVar5 < 0x16))) {
      iVar1 = FUN_801e4bbc((int)(char)iVar4);
      if (iVar1 != 0) {
        *pcVar3 = (char)iVar4;
        iVar5 = iVar5 + 1;
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    pcVar3 = local_28 + iVar5;
    uVar2 = 0x16 - iVar5;
    if (iVar5 < 0x16) {
      uVar6 = uVar2 >> 3;
      if (uVar6 != 0) {
        do {
          *pcVar3 = -1;
          pcVar3[1] = -1;
          pcVar3[2] = -1;
          pcVar3[3] = -1;
          pcVar3[4] = -1;
          pcVar3[5] = -1;
          pcVar3[6] = -1;
          pcVar3[7] = -1;
          pcVar3 = pcVar3 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) goto LAB_8021b378;
      }
      do {
        *pcVar3 = -1;
        pcVar3 = pcVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
LAB_8021b378:
  FUN_8021af94(&DAT_8030b7b0,&DAT_8030cd5c,local_28);
  return;
}

/* 8021b3b4 FUN_8021b3b4 - 256 bytes, called from 4 places: FUN_8021b4b4, FUN_8021b644, FUN_8021b91c, FUN_8021baec */
void FUN_8021b3b4(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack00000000;
  char local_28 [28];

  if (&uStack00000000 != (undefined1 *)0x28) {
    iVar4 = 0;
    pcVar3 = local_28;
    iVar5 = 0;
    while ((iVar4 < 0x16 && (iVar5 < 0x16))) {
      iVar1 = FUN_801e4bbc((int)(char)iVar4);
      if (iVar1 != 0) {
        *pcVar3 = (char)iVar4;
        iVar5 = iVar5 + 1;
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    pcVar3 = local_28 + iVar5;
    uVar2 = 0x16 - iVar5;
    if (iVar5 < 0x16) {
      uVar6 = uVar2 >> 3;
      if (uVar6 != 0) {
        do {
          *pcVar3 = -1;
          pcVar3[1] = -1;
          pcVar3[2] = -1;
          pcVar3[3] = -1;
          pcVar3[4] = -1;
          pcVar3[5] = -1;
          pcVar3[6] = -1;
          pcVar3[7] = -1;
          pcVar3 = pcVar3 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) goto LAB_8021b478;
      }
      do {
        *pcVar3 = -1;
        pcVar3 = pcVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
LAB_8021b478:
  DAT_8030cd70 = FUN_8021ada0(&DAT_8030cd5c,local_28);
  return;
}

/* 8021b4b4 FUN_8021b4b4 - 400 bytes, called from 1 place: FUN_8021bd7c */
void FUN_8021b4b4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uStack00000000;
  char local_28 [24];

  bVar1 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar1 = true;
  }
  if (!bVar1) {
    return;
  }
  pcVar4 = (char *)0x0;
  bVar1 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar1 = true;
  }
  if (bVar1) {
    pcVar4 = "Little Jack" + param_1 * 100;
  }
  DAT_8030cd5c = (undefined1)param_1;
  if (pcVar4 != (char *)0x0) {
    FUN_801e0e4c(&DAT_8030cd5e,pcVar4,0x11);
    DAT_8030cd6e = 0;
  }
  FUN_8021b3b4();
  if (&uStack00000000 != (undefined1 *)0x28) {
    iVar5 = 0;
    pcVar4 = local_28;
    iVar6 = 0;
    while ((iVar5 < 0x16 && (iVar6 < 0x16))) {
      iVar2 = FUN_801e4bbc((int)(char)iVar5);
      if (iVar2 != 0) {
        *pcVar4 = (char)iVar5;
        iVar6 = iVar6 + 1;
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    pcVar4 = local_28 + iVar6;
    uVar3 = 0x16 - iVar6;
    if (iVar6 < 0x16) {
      uVar7 = uVar3 >> 3;
      if (uVar7 != 0) {
        do {
          *pcVar4 = -1;
          pcVar4[1] = -1;
          pcVar4[2] = -1;
          pcVar4[3] = -1;
          pcVar4[4] = -1;
          pcVar4[5] = -1;
          pcVar4[6] = -1;
          pcVar4[7] = -1;
          pcVar4 = pcVar4 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        uVar3 = uVar3 & 7;
        if (uVar3 == 0) goto LAB_8021b60c;
      }
      do {
        *pcVar4 = -1;
        pcVar4 = pcVar4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
LAB_8021b60c:
  FUN_8021af94(&DAT_8030b7b0,&DAT_8030cd5c,local_28);
  return;
}

/* 8021b644 FUN_8021b644 - 728 bytes, called from 1 place: FUN_8021bd7c */
void FUN_8021b644(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 uStack00000000;
  char local_38 [36];

  bVar2 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar2 = true;
  }
  if (!bVar2) {
    return;
  }
  pcVar9 = (char *)0x0;
  bVar2 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar2 = true;
  }
  if (bVar2) {
    pcVar9 = "Little Jack" + param_1 * 100;
  }
  DAT_8030cd5c = (undefined1)param_1;
  if (pcVar9 != (char *)0x0) {
    FUN_801e0e4c(&DAT_8030cd5e,pcVar9,0x11);
    DAT_8030cd6e = 0;
  }
  DAT_8030cd74 = 0xffff;
  DAT_8030cd76 = 0xffff;
  DAT_8030cd78 = 0xffff;
  DAT_8030cd7a = 0xffff;
  DAT_8030cd7c = 0xffff;
  DAT_8030cd7e = 0xffff;
  DAT_8030cd80 = 0xffff;
  DAT_8030cd82 = 0xffff;
  FUN_801efc88(0x1ae);
  if (pcVar9 != (char *)0x0) {
    puVar5 = &DAT_8030b7f4;
    iVar7 = 0;
    pcVar6 = pcVar9;
    do {
      sVar1 = *(short *)(pcVar6 + 0x30);
      bVar2 = false;
      if ((-1 < iVar7) && (iVar7 < 5)) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = false;
        if ((399 < sVar1) && (sVar1 < 0x1b8)) {
          bVar2 = true;
        }
        if (bVar2) {
          *(short *)(puVar5 + 0x1580) = sVar1;
          FUN_801eff0c();
        }
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 2;
      pcVar6 = pcVar6 + 2;
    } while (iVar7 < 5);
  }
  if (pcVar9 != (char *)0x0) {
    iVar7 = 0;
    puVar5 = &DAT_8030b7f4;
    do {
      sVar1 = *(short *)(pcVar9 + 0x3a);
      bVar2 = false;
      if ((-1 < iVar7) && (iVar7 < 3)) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = false;
        if ((0x1b7 < sVar1) && (sVar1 < 0x1e0)) {
          bVar2 = true;
        }
        if (bVar2) {
          *(short *)(puVar5 + 0x1580) = sVar1;
          FUN_801eff0c();
        }
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 2;
      pcVar9 = pcVar9 + 2;
    } while (iVar7 < 3);
  }
  FUN_8021b3b4();
  if (&uStack00000000 != (undefined1 *)0x38) {
    iVar7 = 0;
    pcVar9 = local_38;
    iVar8 = 0;
    while ((iVar7 < 0x16 && (iVar8 < 0x16))) {
      iVar3 = FUN_801e4bbc((int)(char)iVar7);
      if (iVar3 != 0) {
        *pcVar9 = (char)iVar7;
        iVar8 = iVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    pcVar9 = local_38 + iVar8;
    uVar4 = 0x16 - iVar8;
    if (iVar8 < 0x16) {
      uVar10 = uVar4 >> 3;
      if (uVar10 != 0) {
        do {
          *pcVar9 = -1;
          pcVar9[1] = -1;
          pcVar9[2] = -1;
          pcVar9[3] = -1;
          pcVar9[4] = -1;
          pcVar9[5] = -1;
          pcVar9[6] = -1;
          pcVar9[7] = -1;
          pcVar9 = pcVar9 + 8;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar4 = uVar4 & 7;
        if (uVar4 == 0) goto LAB_8021b8f0;
      }
      do {
        *pcVar9 = -1;
        pcVar9 = pcVar9 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
LAB_8021b8f0:
  FUN_8021af94(&DAT_8030b7b0,&DAT_8030cd5c,local_38);
  return;
}

/* 8021b91c FUN_8021b91c - 464 bytes, called from 1 place: FUN_8021bd7c */
void FUN_8021b91c(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 uStack00000000;
  char local_28 [24];

  bVar2 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar2 = true;
  }
  if (!bVar2) {
    return;
  }
  pcVar7 = (char *)0x0;
  bVar2 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar2 = true;
  }
  if (bVar2) {
    pcVar7 = "Little Jack" + param_1 * 100;
  }
  DAT_8030cd5c = (undefined1)param_1;
  if (pcVar7 != (char *)0x0) {
    FUN_801e0e4c(&DAT_8030cd5e,pcVar7,0x11);
    DAT_8030cd6e = 0;
  }
  sVar1 = *(short *)(pcVar7 + 0x38);
  bVar2 = false;
  if ((399 < sVar1) && (sVar1 < 0x1b8)) {
    bVar2 = true;
  }
  if (bVar2) {
    DAT_8030cd7c = sVar1;
    FUN_801eff0c();
  }
  FUN_8021b3b4();
  if (&uStack00000000 != (undefined1 *)0x28) {
    iVar5 = 0;
    pcVar7 = local_28;
    iVar6 = 0;
    while ((iVar5 < 0x16 && (iVar6 < 0x16))) {
      iVar3 = FUN_801e4bbc((int)(char)iVar5);
      if (iVar3 != 0) {
        *pcVar7 = (char)iVar5;
        iVar6 = iVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    pcVar7 = local_28 + iVar6;
    uVar4 = 0x16 - iVar6;
    if (iVar6 < 0x16) {
      uVar8 = uVar4 >> 3;
      if (uVar8 != 0) {
        do {
          *pcVar7 = -1;
          pcVar7[1] = -1;
          pcVar7[2] = -1;
          pcVar7[3] = -1;
          pcVar7[4] = -1;
          pcVar7[5] = -1;
          pcVar7[6] = -1;
          pcVar7[7] = -1;
          pcVar7 = pcVar7 + 8;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar4 = uVar4 & 7;
        if (uVar4 == 0) goto LAB_8021bab4;
      }
      do {
        *pcVar7 = -1;
        pcVar7 = pcVar7 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
LAB_8021bab4:
  FUN_8021af94(&DAT_8030b7b0,&DAT_8030cd5c,local_28);
  return;
}

/* 8021baec FUN_8021baec - 656 bytes, called from 1 place: FUN_8021bd7c */
void FUN_8021baec(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 uStack00000000;
  char local_38 [36];

  bVar2 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar2 = true;
  }
  if (!bVar2) {
    return;
  }
  pcVar9 = (char *)0x0;
  bVar2 = false;
  if ((-1 < param_1) && (param_1 < 5)) {
    bVar2 = true;
  }
  if (bVar2) {
    pcVar9 = "Little Jack" + param_1 * 100;
  }
  DAT_8030cd5d = 0;
  DAT_8030cd5c = (undefined1)param_1;
  if (pcVar9 != (char *)0x0) {
    FUN_801e0e4c(&DAT_8030cd5e,pcVar9,0x11);
    DAT_8030cd6e = 0;
    puVar5 = &DAT_8030b7f4;
    iVar7 = 0;
    pcVar6 = pcVar9;
    do {
      sVar1 = *(short *)(pcVar6 + 0x30);
      bVar2 = false;
      if ((-1 < iVar7) && (iVar7 < 5)) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = false;
        if ((399 < sVar1) && (sVar1 < 0x1b8)) {
          bVar2 = true;
        }
        if (bVar2) {
          *(short *)(puVar5 + 0x1580) = sVar1;
          FUN_801eff0c();
        }
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 2;
      pcVar6 = pcVar6 + 2;
    } while (iVar7 < 5);
  }
  if (pcVar9 != (char *)0x0) {
    iVar7 = 0;
    puVar5 = &DAT_8030b7f4;
    do {
      sVar1 = *(short *)(pcVar9 + 0x3a);
      bVar2 = false;
      if ((-1 < iVar7) && (iVar7 < 3)) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = false;
        if ((0x1b7 < sVar1) && (sVar1 < 0x1e0)) {
          bVar2 = true;
        }
        if (bVar2) {
          *(short *)(puVar5 + 0x1580) = sVar1;
          FUN_801eff0c();
        }
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 2;
      pcVar9 = pcVar9 + 2;
    } while (iVar7 < 3);
  }
  FUN_8021b3b4();
  if (&uStack00000000 != (undefined1 *)0x38) {
    iVar7 = 0;
    pcVar9 = local_38;
    iVar8 = 0;
    while ((iVar7 < 0x16 && (iVar8 < 0x16))) {
      iVar3 = FUN_801e4bbc((int)(char)iVar7);
      if (iVar3 != 0) {
        *pcVar9 = (char)iVar7;
        iVar8 = iVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    pcVar9 = local_38 + iVar8;
    uVar4 = 0x16 - iVar8;
    if (iVar8 < 0x16) {
      uVar10 = uVar4 >> 3;
      if (uVar10 != 0) {
        do {
          *pcVar9 = -1;
          pcVar9[1] = -1;
          pcVar9[2] = -1;
          pcVar9[3] = -1;
          pcVar9[4] = -1;
          pcVar9[5] = -1;
          pcVar9[6] = -1;
          pcVar9[7] = -1;
          pcVar9 = pcVar9 + 8;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar4 = uVar4 & 7;
        if (uVar4 == 0) goto LAB_8021bd50;
      }
      do {
        *pcVar9 = -1;
        pcVar9 = pcVar9 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
LAB_8021bd50:
  FUN_8021af94(&DAT_8030b7b0,&DAT_8030cd5c,local_38);
  return;
}

/* 8021bd7c FUN_8021bd7c - 340 bytes, called from 1 place: script_cmd_de
 *   Same function in the Dreamcast version: FUN_8c0739f6.
 */
void FUN_8021bd7c(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack00000000;
  char local_28 [28];

  if (-1 < param_1) {
    if (param_1 == 2) {
      FUN_8021b644();
      return;
    }
    if (1 < param_1) {
      if (param_1 < 5) {
        FUN_8021b4b4();
        return;
      }
      return;
    }
    if (param_1 == 0) {
      FUN_8021b91c();
      return;
    }
    if (param_1 < 0) {
      return;
    }
    FUN_8021baec();
    return;
  }
  FUN_8021bed0();
  if (&uStack00000000 != (undefined1 *)0x28) {
    iVar4 = 0;
    pcVar3 = local_28;
    iVar5 = 0;
    while ((iVar4 < 0x16 && (iVar5 < 0x16))) {
      iVar1 = FUN_801e4bbc((int)(char)iVar4);
      if (iVar1 != 0) {
        *pcVar3 = (char)iVar4;
        iVar5 = iVar5 + 1;
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    }
    pcVar3 = local_28 + iVar5;
    uVar2 = 0x16 - iVar5;
    if (iVar5 < 0x16) {
      uVar6 = uVar2 >> 3;
      if (uVar6 != 0) {
        do {
          *pcVar3 = -1;
          pcVar3[1] = -1;
          pcVar3[2] = -1;
          pcVar3[3] = -1;
          pcVar3[4] = -1;
          pcVar3[5] = -1;
          pcVar3[6] = -1;
          pcVar3[7] = -1;
          pcVar3 = pcVar3 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) goto LAB_8021be4c;
      }
      do {
        *pcVar3 = -1;
        pcVar3 = pcVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
LAB_8021be4c:
  FUN_8021af94(&DAT_8030b7b0,&DAT_8030cd5c,local_28);
  return;
}

/* 8021bed0 FUN_8021bed0 - 176 bytes, called from 2 places: FUN_801f01e4, FUN_8021bd7c */
void FUN_8021bed0(void)

{
  int iVar1;
  undefined2 *puVar2;

  DAT_8030cd5c = 0xff;
  iVar1 = 1;
  puVar2 = &DAT_8030b804;
  DAT_8030cd5d = 0;
  DAT_8030cd70 = 0;
  DAT_8030cd5e = 0;
  DAT_8030cd5f = 0;
  DAT_8030cd60 = 0;
  DAT_8030cd61 = 0;
  DAT_8030cd62 = 0;
  DAT_8030cd63 = 0;
  DAT_8030cd64 = 0;
  DAT_8030cd65 = 0;
  DAT_8030cd66 = 0;
  DAT_8030cd67 = 0;
  DAT_8030cd68 = 0;
  DAT_8030cd69 = 0;
  DAT_8030cd6a = 0;
  DAT_8030cd6b = 0;
  DAT_8030cd6c = 0;
  DAT_8030cd6d = 0;
  do {
    *(undefined1 *)(puVar2 + 0xab5) = 0;
    puVar2 = (undefined2 *)((int)puVar2 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_8030cd74 = 0xffff;
  DAT_8030cd76 = 0xffff;
  DAT_8030cd78 = 0xffff;
  DAT_8030cd7a = 0xffff;
  DAT_8030cd7c = 0xffff;
  DAT_8030cd7e = 0xffff;
  DAT_8030cd80 = 0xffff;
  DAT_8030cd82 = 0xffff;
  return;
}

/* 8021bf80 FUN_8021bf80 - 316 bytes, called from 2 places: FUN_8021c62c
 *   Uses: mem_alloc, memset_.
 */
void FUN_8021bf80(double param_1,int param_2,int param_3,int param_4,short param_5,
                 undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;

  iVar9 = (int)param_5;
  iVar4 = -0x7fd00000;
  iVar7 = 0;
  iVar3 = param_3;
  iVar6 = param_4;
  while( true ) {
    param_5 = param_5 + -1;
    iVar8 = 1;
    if (iVar9 <= iVar7) break;
    uVar2 = FUN_802205c8(3,iVar3,param_4,iVar4);
    iVar3 = FUN_802267ac(*(undefined4 *)(param_2 + 500),uVar2);
    uVar2 = mem_alloc(0x60);
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    memset_(*(undefined4 *)(iVar3 + 0x24),0,0x60);
    piVar5 = *(int **)(iVar3 + 0x24);
    *piVar5 = param_2;
    piVar5[1] = param_3;
    uVar11 = FUN_8021ee1c(param_3,PTR_s_ts001033_802f896c);
    iVar3 = (int)uVar11;
    param_4 = (int)param_5;
    piVar5[2] = (int)((ulonglong)uVar11 >> 0x20);
    iVar4 = 0;
    if (0 < param_4) {
      iVar3 = param_4 + -8;
      if ((8 < param_4) && (uVar10 = param_4 - 1U >> 3, 0 < iVar3)) {
        do {
          iVar8 = iVar8 * 100000000;
          iVar4 = iVar4 + 8;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      iVar1 = param_4 - iVar4;
      if (iVar4 < param_4) {
        do {
          iVar8 = iVar8 * 10;
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *(short *)((int)piVar5 + 0x52) = (short)(iVar6 / iVar8);
    *(short *)(piVar5 + 0x15) = (short)iVar7;
    iVar7 = iVar7 + 1;
    *(undefined2 *)((int)piVar5 + 0x5e) = param_6;
    iVar6 = iVar6 - (iVar6 / iVar8) * iVar8;
    piVar5[0x12] = (int)(float)param_1;
  }
  return;
}

/* 8021c0bc FUN_8021c0bc - 172 bytes, called from 2 places: FUN_8021c62c */
void FUN_8021c0bc(undefined4 param_1,undefined4 param_2,int param_3,ushort param_4,int param_5)

{
  undefined1 auStack_138 [28];
  undefined4 local_11c;
  undefined4 local_118;

  FUN_801cad14(auStack_138);
  if (param_5 != 0) {
    local_11c = 8;
    local_118 = 10;
  }
  if (param_3 == 0) {
    return;
  }
  FUN_80299040(param_3);
  if (*(uint *)(param_3 + 4) <= (uint)param_4) {
    param_4 = (short)*(uint *)(param_3 + 4) - 1;
  }
  FUN_80298fe4((int)(short)param_4);
  FUN_8021c16c();
  return;
}

/* 8021c168 thunk_FUN_8021c330 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_8021c330(void)

{
  return;
}

/* 8021c16c FUN_8021c16c - 452 bytes, called from 1 place: FUN_8021c0bc
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8021c16c(void)

{
  float fVar1;
  int iVar2;
  uint unaff_r25;
  int unaff_r26;
  uint uVar3;
  short sVar4;
  short unaff_r30;
  uint uVar5;
  double dVar6;
  undefined4 uStack00000008;
  undefined4 uStack00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  float in_stack_00000040;
  uint in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 in_stack_00000054;
  float in_stack_00000058;
  uint in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  uint in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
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

  iVar2 = draw_state_push(&uStack00000008);
  if (iVar2 != 0) {
    uVar3 = unaff_r26 << 0x18 | 0xffffff;
    dVar6 = (double)FUN_801dbd9c();
    uVar5 = (int)unaff_r30 ^ 0x80000000;
    iVar2 = 0;
    sVar4 = 0;
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar5) - 4503601774854144.0) + 16.0;
    do {
      in_stack_000000a0 = 0x43300000;
      unaff_r25 = (uint)(short)((short)unaff_r25 + sVar4);
      in_stack_000000b0 = 0x43300000;
      in_stack_00000094 = unaff_r25 ^ 0x80000000;
      in_stack_000000a4 = (iVar2 + 2) * 0x40 ^ 0x80000000;
      in_stack_000000c4 = 0x40 / (iVar2 + 1) ^ 0x80000000;
      in_stack_000000b4 = (iVar2 + 3) * 0x40 - 1U ^ 0x80000000;
      in_stack_000000cc = 0x100 / (iVar2 + 1) - 1U ^ 0x80000000;
      in_stack_000000b8 = 0x43300000;
      in_stack_00000040 =
           (float)((double)CONCAT44(0x43300000,in_stack_000000a4) - 4503601774854144.0) *
           0.003921569;
      in_stack_00000058 =
           (float)((double)CONCAT44(0x43300000,in_stack_000000b4) - 4503601774854144.0) *
           0.003921569;
      in_stack_000000c0 = 0x43300000;
      in_stack_000000c8 = 0x43300000;
      in_stack_00000060 =
           (float)((double)CONCAT44(0x43300000,in_stack_00000094) - 4503601774854144.0) +
           (float)((double)CONCAT44(0x43300000,in_stack_000000c4) - 4503601774854144.0);
      in_stack_00000090 = 0x43300000;
      in_stack_0000006c =
           (float)((double)CONCAT44(0x43300000,in_stack_000000cc) - 4503601774854144.0) *
           0.003921569;
      uStack00000030 = (float)((double)CONCAT44(0x43300000,in_stack_00000094) - 4503601774854144.0);
      in_stack_00000098 = 0x43300000;
      in_stack_00000034 = (float)((double)CONCAT44(0x43300000,uVar5) - 4503601774854144.0);
      in_stack_000000a8 = 0x43300000;
      in_stack_00000038 = (float)dVar6;
      in_stack_00000048 =
           (float)((double)CONCAT44(0x43300000,in_stack_00000094) - 4503601774854144.0);
      in_stack_00000050 = (float)dVar6;
      in_stack_00000068 = (float)dVar6;
      in_stack_00000080 = (float)dVar6;
      in_stack_0000003c = 0;
      in_stack_00000054 = 0;
      in_stack_00000044 = uVar3;
      in_stack_0000004c = fVar1;
      in_stack_0000005c = uVar3;
      in_stack_00000064 = in_stack_00000034;
      in_stack_00000070 = in_stack_00000040;
      in_stack_00000074 = uVar3;
      in_stack_00000078 = in_stack_00000060;
      in_stack_0000007c = fVar1;
      in_stack_00000084 = in_stack_0000006c;
      in_stack_00000088 = in_stack_00000058;
      in_stack_0000008c = uVar3;
      in_stack_0000009c = uVar5;
      in_stack_000000ac = in_stack_00000094;
      in_stack_000000bc = in_stack_00000094;
      FUN_80291064(&uStack00000030,4,1);
      iVar2 = iVar2 + 1;
      sVar4 = sVar4 + 0x40;
    } while (iVar2 < 2);
    draw_state_pop(0);
  }
  return;
}

/* 8021c330 FUN_8021c330 - 60 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8021c330(void)

{
  return;
}

/* 8021c36c FUN_8021c36c - 360 bytes, called from 2 places: FUN_8021c62c */
void FUN_8021c36c(short param_1,short param_2,short param_3,short param_4,undefined4 *param_5)

{
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;

  uStack_44 = (int)param_1 ^ 0x80000000;
  local_74 = &local_88;
  uStack_3c = (int)param_2 ^ 0x80000000;
  local_48 = 0x43300000;
  uStack_34 = (int)param_3 ^ 0x80000000;
  uStack_1c = (int)param_4 ^ 0x80000000;
  local_68 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  local_78 = &local_68;
  local_40 = 0x43300000;
  local_64 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
  local_6c = 4;
  local_70 = 0;
  local_88 = *param_5;
  local_38 = 0x43300000;
  local_60 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  local_30 = 0x43300000;
  local_5c = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
  local_28 = 0x43300000;
  local_84 = param_5[1];
  local_58 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  local_20 = 0x43300000;
  local_54 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_18 = 0x43300000;
  local_80 = param_5[2];
  local_50 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  local_10 = 0x43300000;
  local_4c = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_7c = param_5[3];
  uStack_2c = uStack_3c;
  uStack_24 = uStack_34;
  uStack_14 = uStack_44;
  uStack_c = uStack_1c;
  FUN_801dbd9c();
  FUN_8000610c(&local_78,4,0);
  return;
}

/* 8021c4d4 FUN_8021c4d4 - 344 bytes, called from 2 places: FUN_8021c62c */
void FUN_8021c4d4(short param_1,short param_2,short param_3,short param_4,undefined4 param_5)

{
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;

  uStack_44 = (int)param_1 ^ 0x80000000;
  local_74 = &local_88;
  uStack_3c = (int)param_2 ^ 0x80000000;
  local_48 = 0x43300000;
  uStack_34 = (int)param_3 ^ 0x80000000;
  uStack_1c = (int)param_4 ^ 0x80000000;
  local_68 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  local_78 = &local_68;
  local_40 = 0x43300000;
  local_64 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
  local_6c = 4;
  local_38 = 0x43300000;
  local_60 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  local_70 = 0;
  local_30 = 0x43300000;
  local_5c = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
  local_28 = 0x43300000;
  local_58 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  local_20 = 0x43300000;
  local_54 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_18 = 0x43300000;
  local_50 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  local_10 = 0x43300000;
  local_4c = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  uStack_2c = uStack_3c;
  uStack_24 = uStack_34;
  uStack_14 = uStack_44;
  uStack_c = uStack_1c;
  local_88 = param_5;
  local_84 = param_5;
  local_80 = param_5;
  local_7c = param_5;
  FUN_801dbd9c();
  FUN_8000610c(&local_78,4,0);
  return;
}

/* 8021c62c FUN_8021c62c - 4124 bytes, called from 2 places: FUN_8002a574, FUN_8015887c
 *   Text it uses: "icon3%02d"
 *   Uses: strcmp_, mem_alloc, memset_, task_create.
 */
void FUN_8021c62c(uint *param_1,int param_2,short param_3)

{
  uint uVar1;
  bool bVar2;
  short sVar3;
  short sVar9;
  char cVar10;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar12;
  uint *puVar11;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  short sVar16;
  int iVar17;
  double dVar18;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;

  iVar13 = 0;
  sVar9 = 0;
  if (param_2 == 0) {
    return;
  }
  puVar11 = param_1 + 0x1e;
  if (*(short *)((int)param_1 + 0x12) != 9) {
    FUN_8021dc68(puVar11);
  }
  local_98 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x7c));
  dVar18 = (double)FUN_802623ac((double)(((float)(local_98 - 4503599627370496.0) / 255.0) * 150.0));
  iVar8 = (int)(float)param_1[0x22];
  local_88 = (double)(longlong)iVar8;
  uVar15 = (uint)dVar18;
  local_90 = (double)(longlong)(int)uVar15;
  iVar5 = (int)(float)param_1[0x23];
  local_80 = (double)(longlong)iVar5;
  sVar16 = (short)iVar5;
  sVar3 = (short)iVar8;
  switch(param_3) {
  case 1:
  case 2:
    if (*(short *)((int)param_1 + 0x4a) == 0) {
      *(short *)((int)param_1 + 0x1fa) = *(short *)((int)param_1 + 0x1fa) + 1;
      if (0x27 < *(short *)((int)param_1 + 0x1fa)) {
        *(undefined2 *)((int)param_1 + 0x1fa) = 0;
      }
      FUN_8021eb44(auStack_a8,(int)*(short *)(param_1 + 4),(int)*(short *)((int)param_1 + 0x1fa),
                   uVar15 & 0xff);
      FUN_8021c36c(0xbff1eb8520000000,iVar8,iVar5 + -0x10,(int)(short)(sVar3 + 0x60),(int)sVar16,
                   auStack_a8,0);
    }
    else {
      FUN_8021c4d4(0xbff1eb8520000000,iVar8,iVar5 + -0x10,(int)(short)(sVar3 + 0x60),(int)sVar16,
                   uVar15 << 0x18,0);
    }
    FUN_8021c0bc(0xbff1c28f60000000,iVar8,iVar5 + -0x10,param_1[0x26],
                 (int)*(short *)(param_1 + 0x7b),0,(int)*(char *)(param_1 + 0x7c));
    break;
  case 3:
  case 6:
  case 8:
  case 10:
    iVar13 = strcmp_(puVar11,&DAT_8034c450);
    if (iVar13 == 0) {
      if ((*param_1 & 0x800000) != 0) {
        *param_1 = *param_1 & 0xff7fffff;
      }
      if (*(short *)((int)param_1 + 0x4a) == 0) {
        *(short *)((int)param_1 + 0x1fa) = *(short *)((int)param_1 + 0x1fa) + 1;
        if (0x27 < *(short *)((int)param_1 + 0x1fa)) {
          *(undefined2 *)((int)param_1 + 0x1fa) = 0;
        }
        FUN_8021eb44(auStack_a8,(int)*(short *)(param_1 + 4),(int)*(short *)((int)param_1 + 0x1fa),
                     uVar15 & 0xff);
        FUN_8021c36c((double)((float)param_1[0x7a] - 0.21),iVar8,iVar5 + -0x10,
                     (int)(short)(sVar3 + 0x60),(int)sVar16,auStack_a8,0);
      }
      else {
        FUN_8021c4d4((double)((float)param_1[0x7a] - 0.21),iVar8,iVar5 + -0x10,
                     (int)(short)(sVar3 + 0x60),(int)sVar16,uVar15 << 0x18,0);
      }
      FUN_8021c0bc((double)(float)param_1[0x7a],iVar8,iVar5 + -0x10,param_1[0x26],
                   (int)*(short *)(param_1 + 0x7b),0,(int)*(char *)(param_1 + 0x7c));
    }
    else {
      sVar9 = FUN_8025f1d8(puVar11);
      sVar3 = sVar3 + sVar9 * -6 + 0x30;
      FUN_8025f1d8(puVar11);
      local_80 = (double)CONCAT44(0x43300000,(int)sVar3 ^ 0x80000000);
      local_88 = (double)CONCAT44(0x43300000,(int)(short)(sVar16 + -0x10) ^ 0x80000000);
      param_1[0x24] = (uint)(float)(local_80 - 4503601774854144.0);
      param_1[0x25] = (uint)(float)(local_88 - 4503601774854144.0);
      if ((*param_1 & 0x800000) == 0) {
        if ((*param_1 & 0x400000) == 0) {
          sVar9 = FUN_8025f1d8(puVar11);
          uVar7 = FUN_8025f1f4(puVar11);
          local_80 = (double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 4) ^ 0x80000000);
          FUN_8021d8d8((double)(float)-((local_80 - 4503601774854144.0) * 0.01 - -2.02),param_2,
                       (int)sVar3,iVar5 + -0x10,uVar7,(int)sVar9,
                       (int)*(short *)((int)param_1 + 0x1ee),*(undefined1 *)(param_1 + 0x7c));
        }
      }
      else {
        sVar9 = FUN_8025f1d8(puVar11);
        uVar7 = FUN_8025f1f4(puVar11);
        FUN_8021bf80((double)(float)param_1[0x7a],param_1,param_2,uVar7,(int)sVar9,
                     (int)*(short *)((int)param_1 + 0x1ee));
        *param_1 = *param_1 & 0xff7fffff;
        *(undefined2 *)((int)param_1 + 0x42) = 0x3c;
      }
      *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + -1;
      if (*(short *)((int)param_1 + 0x42) < 1) {
        *param_1 = *param_1 & 0xff7fffff;
        *param_1 = *param_1 & 0xffbfffff;
      }
      if (param_3 == 10) {
        FUN_8021d648((double)(float)param_1[0x7a],(int)(short)(sVar3 + -0x19),iVar5 + -0x10,0,
                     param_2,0,*(undefined1 *)(param_1 + 0x7c));
        sVar9 = FUN_8025f1d8(puVar11);
        FUN_8021d648((double)(float)param_1[0x7a],(int)(short)(sVar3 + sVar9 * 0xd + 1),
                     iVar5 + -0x10,1,param_2,0,*(undefined1 *)(param_1 + 0x7c));
      }
    }
    break;
  case 4:
    iVar8 = 0;
    cVar12 = '\0';
    puVar6 = puVar11;
    do {
      if (*(short *)((int)puVar6 + 0x3e) < 0) break;
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 9;
      cVar12 = cVar12 + '\x01';
    } while (iVar8 < 3);
    cVar10 = FUN_8025f1d8(puVar11);
    iVar8 = (int)cVar12;
    if (iVar8 == 2) {
      sVar9 = sVar3 + 0x30;
      iVar13 = (int)(short)(sVar3 + 0x18 + cVar10 * -6);
    }
    else if (iVar8 < 2) {
      if (iVar8 == 0) {
        iVar13 = (int)(short)(sVar3 + 0x30 + cVar10 * -6);
      }
      else if (-1 < iVar8) {
        sVar9 = sVar3 + 0x3c;
        iVar13 = (int)(short)(sVar3 + 0x18 + cVar10 * -6);
      }
    }
    else if (iVar8 < 4) {
      sVar9 = sVar3 + 0x24;
      if (cVar10 < '\x03') {
        sVar9 = sVar3 + 0x18;
      }
      iVar13 = (int)(short)(sVar3 + 0xc + cVar10 * -6);
    }
    bVar2 = false;
    if ((*param_1 & 0x20000000) == 0) {
      *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + -1;
      if (*(short *)((int)param_1 + 0x42) < 1) {
        *param_1 = *param_1 & 0xdfffffff;
        *param_1 = *param_1 & 0xefffffff;
      }
    }
    else {
      iVar17 = 3;
      puVar6 = puVar11;
      do {
        if (-1 < *(short *)((int)puVar6 + 0x3e)) {
          bVar2 = true;
          *(undefined2 *)((int)param_1 + 0x42) = 0x3c;
          break;
        }
        puVar6 = puVar6 + 9;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      *param_1 = *param_1 & 0xdfffffff;
    }
    puVar6 = puVar11;
    for (iVar17 = 0; iVar17 < iVar8; iVar17 = iVar17 + 1) {
      if (-1 < *(short *)((int)puVar6 + 0x3e)) {
        local_80 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
        local_88 = (double)CONCAT44(0x43300000,(int)(short)(sVar16 + -0x18) ^ 0x80000000);
        puVar6[10] = (uint)(float)(local_80 - 4503601774854144.0);
        puVar6[0xb] = (uint)(float)(local_88 - 4503601774854144.0);
        local_98 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x7c));
        local_90 = (double)CONCAT44(0x43300000,(uint)*(byte *)((int)puVar6 + 0x46));
        dVar18 = (double)FUN_802623ac((double)((float)(local_90 - 4503599627370496.0) *
                                              ((float)(local_98 - 4503599627370496.0) / 255.0)));
        local_78 = (double)(longlong)(int)dVar18;
        puVar6[9] = (int)dVar18 << 0x18 | 0xffffff;
        if (bVar2) {
          sVar3 = *(short *)((int)puVar6 + 0x3e);
          uVar15 = param_1[0x7a];
          uVar7 = FUN_802205c8(0);
          iVar4 = FUN_802267ac(param_1[0x7d],uVar7);
          uVar7 = mem_alloc(0x60);
          *(undefined4 *)(iVar4 + 0x24) = uVar7;
          memset_(*(undefined4 *)(iVar4 + 0x24),0,0x60);
          puVar14 = *(undefined4 **)(iVar4 + 0x24);
          *puVar14 = param_1;
          puVar14[1] = param_2;
          FUN_8025cb24(auStack_b8,"icon3%02d",(int)sVar3);
          uVar7 = FUN_8021ee1c(param_2,auStack_b8);
          puVar14[2] = uVar7;
          *(undefined2 *)((int)puVar14 + 0x4e) = 0;
          *(short *)(puVar14 + 0x15) = (short)iVar17;
          puVar14[0x12] = uVar15;
        }
        else if ((*param_1 & 0x10000000) == 0) {
          FUN_8021e75c((double)(float)param_1[0x7a],(int)sVar9,iVar5 + -0x18,
                       (int)(short)(sVar9 + 0x18),(int)sVar16,param_2,puVar6 + 9,0);
        }
      }
      puVar6 = puVar6 + 9;
      sVar9 = sVar9 + 0x18;
    }
    iVar8 = (int)((float)param_1[0x23] - 16.0);
    local_78 = (double)(longlong)iVar8;
    iVar5 = strcmp_(puVar11,&DAT_8034c450);
    if (iVar5 == 0) {
      *param_1 = *param_1 & 0xff7fffff;
    }
    else {
      local_78 = (double)CONCAT44(0x43300000,(int)(short)iVar13 ^ 0x80000000);
      local_80 = (double)CONCAT44(0x43300000,(int)(short)iVar8 ^ 0x80000000);
      param_1[0x24] = (uint)(float)(local_78 - 4503601774854144.0);
      param_1[0x25] = (uint)(float)(local_80 - 4503601774854144.0);
      if ((*param_1 & 0x800000) == 0) {
        if ((*param_1 & 0x400000) == 0) {
          sVar9 = FUN_8025f1d8(puVar11);
          uVar7 = FUN_8025f1f4(puVar11);
          local_78 = (double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 4) ^ 0x80000000);
          FUN_8021d8d8((double)(float)-((local_78 - 4503601774854144.0) * 0.01 - -2.02),param_2,
                       iVar13,iVar8,uVar7,(int)sVar9,(int)*(short *)((int)param_1 + 0x1ee),
                       *(undefined1 *)(param_1 + 0x7c));
        }
      }
      else {
        sVar9 = FUN_8025f1d8(puVar11);
        uVar7 = FUN_8025f1f4(puVar11);
        FUN_8021bf80((double)(float)param_1[0x7a],param_1,param_2,uVar7,(int)sVar9,
                     (int)*(short *)((int)param_1 + 0x1ee));
        *param_1 = *param_1 & 0xff7fffff;
        *(undefined2 *)((int)param_1 + 0x42) = 0x3c;
      }
      *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + -1;
      if (*(short *)((int)param_1 + 0x42) < 1) {
        *param_1 = *param_1 & 0xff7fffff;
        *param_1 = *param_1 & 0xffbfffff;
      }
    }
    break;
  case 5:
  case 9:
    puVar6 = param_1 + 0x27;
    iVar13 = 1;
    do {
      if (*(short *)((int)puVar6 + 0x3e) < 0) break;
      iVar13 = iVar13 + 1;
      puVar6 = puVar6 + 9;
    } while (iVar13 < 3);
    bVar2 = false;
    sVar3 = sVar3 + (short)iVar13 * -0xc + 0x30;
    if (param_3 == 5) {
      if ((*param_1 & 0x20000000) == 0) {
        *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + -1;
        if (*(short *)((int)param_1 + 0x42) < 1) {
          *param_1 = *param_1 & 0xdfffffff;
          *param_1 = *param_1 & 0xefffffff;
        }
      }
      else {
        iVar13 = 3;
        puVar6 = puVar11;
        do {
          if (-1 < *(short *)((int)puVar6 + 0x3e)) {
            bVar2 = true;
            *(undefined2 *)((int)param_1 + 0x42) = 0x3c;
            break;
          }
          puVar6 = puVar6 + 9;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        *param_1 = *param_1 & 0xdfffffff;
      }
    }
    iVar13 = 0;
    puVar6 = puVar11;
    do {
      if (-1 < *(short *)((int)puVar6 + 0x3e)) {
        uVar15 = (uint)sVar3;
        local_78 = (double)CONCAT44(0x43300000,uVar15 ^ 0x80000000);
        local_80 = (double)CONCAT44(0x43300000,(int)(short)(sVar16 + -0x18) ^ 0x80000000);
        puVar6[10] = (uint)(float)(local_78 - 4503601774854144.0);
        puVar6[0xb] = (uint)(float)(local_80 - 4503601774854144.0);
        local_90 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x7c));
        local_88 = (double)CONCAT44(0x43300000,(uint)*(byte *)((int)puVar6 + 0x46));
        dVar18 = (double)FUN_802623ac((double)((float)(local_88 - 4503599627370496.0) *
                                              ((float)(local_90 - 4503599627370496.0) / 255.0)));
        local_98 = (double)(longlong)(int)dVar18;
        puVar6[9] = (int)dVar18 << 0x18 | 0xffffff;
        if (param_3 == 9) {
          if ((*param_1 & 0x2000000) == 0) {
            if ((*param_1 & 0x1000000) == 0) {
              FUN_8021e75c((double)(float)param_1[0x7a],uVar15,iVar5 + -0x18,
                           (int)(short)(sVar3 + 0x18),(int)sVar16,param_2,puVar6 + 9,0);
            }
          }
          else {
            sVar9 = *(short *)((int)puVar6 + 0x3e);
            uVar15 = param_1[0x7a];
            uVar7 = FUN_802205c8(2);
            iVar8 = FUN_802267ac(param_1[0x7d],uVar7);
            uVar7 = mem_alloc(0x60);
            *(undefined4 *)(iVar8 + 0x24) = uVar7;
            memset_(*(undefined4 *)(iVar8 + 0x24),0,0x60);
            puVar14 = *(undefined4 **)(iVar8 + 0x24);
            *puVar14 = param_1;
            puVar14[1] = param_2;
            FUN_8025cb24(auStack_c8,"icon3%02d",(int)sVar9);
            uVar7 = FUN_8021ee1c(param_2,auStack_c8);
            puVar14[2] = uVar7;
            *(undefined2 *)((int)puVar14 + 0x4e) = 0;
            *(short *)(puVar14 + 0x15) = (short)iVar13;
            puVar14[0x12] = uVar15;
            *param_1 = *param_1 & 0xfdffffff;
            *(undefined2 *)((int)param_1 + 0x42) = 0x3c;
          }
          *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + -1;
          if (*(short *)((int)param_1 + 0x42) < 1) {
            *param_1 = *param_1 & 0xfdffffff;
            *param_1 = *param_1 & 0xfeffffff;
          }
        }
        else if (bVar2) {
          sVar9 = *(short *)((int)puVar6 + 0x3e);
          uVar15 = param_1[0x7a];
          uVar7 = FUN_802205c8(0);
          iVar8 = FUN_802267ac(param_1[0x7d],uVar7);
          uVar7 = mem_alloc(0x60);
          *(undefined4 *)(iVar8 + 0x24) = uVar7;
          memset_(*(undefined4 *)(iVar8 + 0x24),0,0x60);
          puVar14 = *(undefined4 **)(iVar8 + 0x24);
          *puVar14 = param_1;
          puVar14[1] = param_2;
          FUN_8025cb24(auStack_d8,"icon3%02d",(int)sVar9);
          uVar7 = FUN_8021ee1c(param_2,auStack_d8);
          puVar14[2] = uVar7;
          *(undefined2 *)((int)puVar14 + 0x4e) = 0;
          *(short *)(puVar14 + 0x15) = (short)iVar13;
          puVar14[0x12] = uVar15;
          *param_1 = *param_1 & 0xdfffffff;
          *(undefined2 *)((int)param_1 + 0x42) = 0x3c;
        }
        else if ((*param_1 & 0x10000000) == 0) {
          FUN_8021e75c((double)(float)param_1[0x7a],uVar15,iVar5 + -0x18,(int)(short)(sVar3 + 0x18),
                       (int)sVar16,param_2,puVar6 + 9,0);
        }
      }
      iVar13 = iVar13 + 1;
      sVar3 = sVar3 + 0x18;
      puVar6 = puVar6 + 9;
    } while (iVar13 < 3);
  }
  if (param_3 != 6) {
    if (param_3 < 6) {
      if (2 < param_3) {
        return;
      }
      if (param_3 < 1) {
        return;
      }
    }
    else if (param_3 != 8) {
      return;
    }
  }
  bVar2 = false;
  if ((*param_1 & 0x8000000) == 0) {
    *(short *)((int)param_1 + 0x42) = *(short *)((int)param_1 + 0x42) + -1;
    if (*(short *)((int)param_1 + 0x42) < 1) {
      *param_1 = *param_1 & 0xf7ffffff;
      *param_1 = *param_1 & 0xfbffffff;
    }
  }
  else {
    if ((*(short *)((int)param_1 + 0xb6) < 0) || (*(short *)((int)param_1 + 0xba) != 2)) {
      if ((*(short *)((int)param_1 + 0xda) < 0) || (*(short *)((int)param_1 + 0xde) != 2)) {
        if ((*(short *)((int)param_1 + 0xfe) < 0) || (*(short *)((int)param_1 + 0x102) != 2)) {
          if ((*(short *)((int)param_1 + 0x122) < 0) || (*(short *)((int)param_1 + 0x126) != 2)) {
            if ((*(short *)((int)param_1 + 0x146) < 0) || (*(short *)((int)param_1 + 0x14a) != 2)) {
              if ((*(short *)((int)param_1 + 0x16a) < 0) || (*(short *)((int)param_1 + 0x16e) != 2))
              {
                if ((*(short *)((int)param_1 + 0x18e) < 0) ||
                   (*(short *)((int)param_1 + 0x192) != 2)) {
                  if ((-1 < *(short *)((int)param_1 + 0x1b2)) &&
                     (*(short *)((int)param_1 + 0x1b6) == 2)) {
                    bVar2 = true;
                    *(undefined2 *)((int)param_1 + 0x42) = 0x78;
                  }
                }
                else {
                  bVar2 = true;
                  *(undefined2 *)((int)param_1 + 0x42) = 0x78;
                }
              }
              else {
                bVar2 = true;
                *(undefined2 *)((int)param_1 + 0x42) = 0x78;
              }
            }
            else {
              bVar2 = true;
              *(undefined2 *)((int)param_1 + 0x42) = 0x78;
            }
          }
          else {
            bVar2 = true;
            *(undefined2 *)((int)param_1 + 0x42) = 0x78;
          }
        }
        else {
          bVar2 = true;
          *(undefined2 *)((int)param_1 + 0x42) = 0x78;
        }
      }
      else {
        bVar2 = true;
        *(undefined2 *)((int)param_1 + 0x42) = 0x78;
      }
    }
    else {
      bVar2 = true;
      *(undefined2 *)((int)param_1 + 0x42) = 0x78;
    }
    *param_1 = *param_1 & 0xf7ffffff;
  }
  uVar15 = 0;
  do {
    if (-1 < *(short *)((int)puVar11 + 0x3e)) {
      iVar13 = (int)uVar15 >> 0x1f;
      local_78 = (double)CONCAT44(0x43300000,
                                  ((iVar13 * 4 | uVar15 * 0x40000000 + iVar13 >> 0x1e) - iVar13) *
                                  0x18 ^ 0x80000000);
      local_88 = (double)CONCAT44(0x43300000,
                                  (((int)uVar15 >> 2) + (uint)((int)uVar15 < 0 && (uVar15 & 3) != 0)
                                  ) * 0x18 ^ 0x80000000);
      local_70 = 0x43300000;
      iVar13 = (int)((float)param_1[0x22] + (float)(local_78 - 4503601774854144.0));
      local_80 = (double)(longlong)iVar13;
      local_60 = 0x43300000;
      iVar8 = (int)((float)param_1[0x23] + 8.0 + (float)(local_88 - 4503601774854144.0));
      local_90 = (double)(longlong)iVar8;
      local_68 = 0x43300000;
      local_98 = (double)CONCAT44(0x43300000,(int)(short)iVar13 ^ 0x80000000);
      uStack_6c = (int)(short)iVar8 ^ 0x80000000;
      puVar11[10] = (uint)(float)(local_98 - 4503601774854144.0);
      puVar11[0xb] = (uint)(float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
      uStack_5c = (uint)*(byte *)(param_1 + 0x7c);
      uStack_64 = (uint)*(byte *)((int)puVar11 + 0x46);
      dVar18 = (double)FUN_802623ac((double)((float)((double)CONCAT44(0x43300000,uStack_64) -
                                                    4503599627370496.0) *
                                            ((float)((double)CONCAT44(0x43300000,uStack_5c) -
                                                    4503599627370496.0) / 255.0)));
      local_58 = (longlong)(int)dVar18;
      puVar11[9] = (int)dVar18 << 0x18 | 0xffffff;
      if (*(short *)((int)puVar11 + 0x42) == 2) {
        if (bVar2) {
          iVar13 = 0;
          *param_1 = *param_1 | 0x4000000;
          do {
            sVar9 = *(short *)((int)puVar11 + 0x3e);
            uVar1 = param_1[0x7a];
            uVar7 = FUN_802205c8(1);
            iVar8 = task_create(DAT_803475a8,uVar7);
            uVar7 = mem_alloc(0x60);
            *(undefined4 *)(iVar8 + 0x24) = uVar7;
            memset_(*(undefined4 *)(iVar8 + 0x24),0,0x60);
            puVar14 = *(undefined4 **)(iVar8 + 0x24);
            *puVar14 = param_1;
            puVar14[1] = param_2;
            FUN_8025cb24(auStack_e8,"icon3%02d",(int)sVar9);
            uVar7 = FUN_8021ee1c(param_2,auStack_e8);
            puVar14[2] = uVar7;
            *(short *)((int)puVar14 + 0x4e) = (short)iVar13;
            iVar13 = iVar13 + 1;
            *(short *)(puVar14 + 0x15) = (short)uVar15;
            puVar14[0x12] = uVar1;
          } while (iVar13 < 0x18);
        }
      }
      else {
        FUN_8021e75c((double)((float)param_1[0x7a] - 2.0),iVar13,iVar8,
                     (int)(short)((short)iVar13 + 0x18),(int)(short)((short)iVar8 + 0x18),param_2,
                     puVar11 + 9,0);
      }
    }
    uVar15 = uVar15 + 1;
    puVar11 = puVar11 + 9;
  } while ((int)uVar15 < 8);
  return;
}

/* 8021d648 FUN_8021d648 - 656 bytes, called from 2 places: FUN_8021c62c
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8021d648(double param_1,short param_2,short param_3,short param_4,int param_5,int param_6,
                 int param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  double dVar8;
  undefined1 auStack_128 [28];
  undefined4 local_10c;
  undefined4 local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  uint local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  uint local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  uint local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;

  FUN_801cad14(auStack_128);
  iVar3 = draw_state_push(auStack_128);
  if (iVar3 != 0) {
    FUN_80299040(param_5);
    uVar4 = FUN_8021ee1c(param_5,PTR_s_ts001033_802f896c);
    if (*(uint *)(param_5 + 4) <= (uint)uVar4) {
      uVar4 = (short)*(uint *)(param_5 + 4) - 1;
    }
    FUN_80298fe4((int)(short)uVar4);
    if (param_6 != 0) {
      local_10c = 8;
      local_108 = 10;
    }
    if (param_4 == 0) {
      fVar1 = 0.454902;
      sVar5 = 0x18;
      fVar2 = 0.75294125;
      sVar6 = 0x10;
      param_3 = param_3 + 2;
    }
    else {
      fVar2 = 0.53333336;
      sVar5 = 0x15;
      fVar1 = 0.5019608;
      sVar6 = 0xd;
      param_3 = param_3 + 5;
    }
    uVar7 = param_7 << 0x18 | 0x14dcfa;
    dVar8 = (double)FUN_801dbd9c((double)(float)(param_1 - 2.0));
    uStack_7c = (int)sVar6 << 2 ^ 0x80000000;
    uStack_64 = (int)sVar5 << 2 ^ 0x80000000;
    uStack_9c = (int)param_2 ^ 0x80000000;
    uStack_94 = (int)param_3 ^ 0x80000000;
    uStack_74 = (int)param_2 + (int)sVar5 ^ 0x80000000;
    uStack_84 = (int)param_3 + (int)sVar6 ^ 0x80000000;
    local_80 = 0x43300000;
    local_68 = 0x43300000;
    local_d8 = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) * 0.003921569 +
               fVar2;
    local_a0 = 0x43300000;
    local_c4 = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) * 0.003921569 +
               fVar1;
    local_100 = (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0);
    local_98 = 0x43300000;
    local_fc = (float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0);
    local_90 = 0x43300000;
    local_e8 = (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0);
    local_88 = 0x43300000;
    local_e4 = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0);
    local_78 = 0x43300000;
    local_d0 = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
    local_70 = 0x43300000;
    local_cc = (float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0);
    local_60 = 0x43300000;
    local_b8 = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
    local_58 = 0x43300000;
    local_b4 = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0);
    local_f8 = (float)dVar8;
    local_e0 = (float)dVar8;
    local_c8 = (float)dVar8;
    local_b0 = (float)dVar8;
    local_f4 = fVar1;
    local_f0 = fVar2;
    local_ec = uVar7;
    local_dc = fVar1;
    local_d4 = uVar7;
    local_c0 = fVar2;
    local_bc = uVar7;
    local_ac = local_c4;
    local_a8 = local_d8;
    local_a4 = uVar7;
    uStack_8c = uStack_9c;
    uStack_6c = uStack_94;
    uStack_5c = uStack_74;
    uStack_54 = uStack_84;
    FUN_80291064(&local_100,4,1);
    draw_state_pop(0);
  }
  return;
}

/* 8021d8d8 FUN_8021d8d8 - 912 bytes, called from 2 places: FUN_8021c62c
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8021d8d8(undefined8 param_1,int param_2,short param_3,short param_4,int param_5,
                 short param_6,short param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  ushort uVar8;
  float *pfVar7;
  int iVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  double dVar16;
  uint local_158 [4];
  undefined1 auStack_148 [40];
  float local_120 [24];
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;

  local_158[0] = 0xffffff;
  local_158[1] = 0xe62020;
  local_158[2] = 0x20fa20;
  local_158[3] = 0x14dcfa;
  FUN_801cad14(auStack_148);
  iVar6 = draw_state_push(auStack_148);
  if (iVar6 != 0) {
    FUN_80299040(param_2);
    uVar8 = FUN_8021ee1c(param_2,PTR_s_ts001033_802f896c);
    if (*(uint *)(param_2 + 4) <= (uint)uVar8) {
      uVar8 = (short)*(uint *)(param_2 + 4) - 1;
    }
    FUN_80298fe4((int)(short)uVar8);
    iVar6 = (int)param_7;
    if ((iVar6 < 1) || (3 < iVar6)) {
      uVar14 = local_158[0];
    }
    else {
      uVar14 = local_158[iVar6];
    }
    fVar11 = (float)(param_8 << 0x18 | uVar14);
    dVar16 = (double)FUN_801dbd9c(param_1);
    iVar13 = (int)param_6;
    uVar14 = (uint)param_3;
    iVar6 = 0;
    while( true ) {
      param_6 = param_6 + -1;
      iVar12 = 1;
      if (iVar13 <= iVar6) break;
      iVar9 = (int)param_6;
      iVar10 = 0;
      if (0 < iVar9) {
        if ((8 < iVar9) && (uVar15 = iVar9 - 1U >> 3, 0 < iVar9 + -8)) {
          do {
            iVar12 = iVar12 * 100000000;
            iVar10 = iVar10 + 8;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        iVar5 = iVar9 - iVar10;
        if (iVar10 < iVar9) {
          do {
            iVar12 = iVar12 * 10;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      uStack_ac = uVar14 ^ 0x80000000;
      local_c0 = 0x43300000;
      pfVar7 = local_120;
      local_b8 = 0x43300000;
      uVar15 = (uint)(short)(param_5 / iVar12);
      iVar10 = 0;
      iVar9 = (int)uVar15 >> 0x1f;
      local_b0 = 0x43300000;
      fVar1 = (float)((double)CONCAT44(0x43300000,uStack_ac) - 4503601774854144.0);
      local_a8 = 0x43300000;
      uStack_bc = ((iVar9 * 4 | uVar15 * 0x40000000 + iVar9 >> 0x1e) - iVar9) * 0x38 ^ 0x80000000;
      uStack_b4 = (((int)uVar15 >> 2) + (uint)((int)uVar15 < 0 && (uVar15 & 3) != 0)) * 0x44 ^
                  0x80000000;
      fVar2 = (float)((double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000U) - 4503601774854144.0);
      fVar3 = (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0) * 0.003921569;
      param_5 = param_5 - (param_5 / iVar12) * iVar12;
      fVar4 = (float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0) * 0.003921569;
      iVar12 = 2;
      uStack_a4 = (int)param_4 ^ 0x80000000U;
      do {
        if (iVar10 < 2) {
          *pfVar7 = fVar1;
          pfVar7[3] = fVar3;
        }
        else {
          *pfVar7 = fVar1 + 13.0;
          pfVar7[3] = fVar3 + 0.20392159;
        }
        pfVar7[1] = fVar2;
        pfVar7[4] = fVar4;
        pfVar7[2] = (float)dVar16;
        uVar15 = iVar10 + 1;
        pfVar7[5] = fVar11;
        if ((int)uVar15 < 2) {
          pfVar7[6] = fVar1;
          pfVar7[9] = fVar3;
        }
        else {
          pfVar7[6] = fVar1 + 13.0;
          pfVar7[9] = fVar3 + 0.20392159;
        }
        if ((uVar15 & 1 ^ uVar15 >> 0x1f) == uVar15 >> 0x1f) {
          pfVar7[7] = fVar2;
          pfVar7[10] = fVar4;
        }
        else {
          pfVar7[7] = fVar2 + 16.0;
          pfVar7[10] = fVar4 + 0.2509804;
        }
        pfVar7[8] = (float)dVar16;
        iVar10 = iVar10 + 2;
        pfVar7[0xb] = fVar11;
        pfVar7 = pfVar7 + 0xc;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      FUN_80291064(local_120,4,1);
      uVar14 = uVar14 + 0xd;
      iVar6 = iVar6 + 1;
    }
    draw_state_pop(0);
  }
  return;
}

/* 8021dc68 FUN_8021dc68 - 2804 bytes, called from 1 place: FUN_8021c62c
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c0826ec.
 */
void FUN_8021dc68(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  ushort uVar6;
  float *pfVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_168 [28];
  undefined4 local_14c;
  undefined4 local_148;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  longlong local_a0;
  longlong local_98;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  longlong local_70;
  longlong local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  FUN_801cad14(auStack_168);
  FUN_80299040(param_2);
  uVar6 = FUN_8021ee1c(param_2,PTR_s_ts001010_802f8968);
  if (*(uint *)(param_2 + 4) <= (uint)uVar6) {
    uVar6 = (short)*(uint *)(param_2 + 4) - 1;
  }
  FUN_80298fe4((int)(short)uVar6);
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  local_e0 = (double)(longlong)(int)fVar2;
  local_d0 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x178));
  local_d8 = (double)(longlong)(int)fVar3;
  dVar12 = (double)FUN_802623ac((double)(((float)(local_d0 - 4503599627370496.0) / 255.0) * 200.0));
  local_c8 = (double)(longlong)(int)dVar12;
  dVar13 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 2.02));
  sVar5 = (short)(int)fVar2;
  sVar9 = (short)(int)fVar3;
  pfVar7 = &local_140;
  uVar8 = 0;
  iVar11 = 4;
  do {
    if ((int)uVar8 < 2) {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar5 ^ 0x80000000);
      *pfVar7 = (float)(local_c8 - 4503601774854144.0);
      pfVar7[3] = 0.09019608;
    }
    else {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar5 + 0x60U ^ 0x80000000);
      *pfVar7 = (float)(local_c8 - 4503601774854144.0);
      pfVar7[3] = 0.15294118;
    }
    if ((uVar8 & 1 ^ uVar8 >> 0x1f) == uVar8 >> 0x1f) {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
      pfVar7[1] = (float)(local_c8 - 4503601774854144.0);
      pfVar7[4] = 0.09019608;
    }
    else {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar9 + 8U ^ 0x80000000);
      pfVar7[1] = (float)(local_c8 - 4503601774854144.0);
      pfVar7[4] = 0.654902;
    }
    pfVar7[2] = (float)dVar13;
    uVar8 = uVar8 + 1;
    pfVar7[5] = (float)((int)dVar12 << 0x18 | 0xc8c8c8);
    pfVar7 = pfVar7 + 6;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = draw_state_push(auStack_168);
  if (iVar11 != 0) {
    FUN_80291064(&local_140,4,1);
    draw_state_pop(0);
  }
  FUN_801cad14(auStack_168);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x16c);
  local_d0 = (double)(longlong)(int)fVar2;
  iVar11 = (int)(*(float *)(param_1 + 0x10) + 16.0);
  local_c8 = (double)(longlong)iVar11;
  dVar12 = (double)FUN_802623ac((double)(fVar3 * 80.0));
  sVar9 = (short)iVar11;
  local_d8 = (double)(longlong)(int)dVar12;
  sVar5 = sVar9 + (short)(int)dVar12;
  if ((0.0 < fVar3) && (sVar5 == sVar9)) {
    sVar5 = sVar9 + 1;
  }
  local_c8 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x178));
  dVar12 = (double)FUN_802623ac((double)(((float)(local_c8 - 4503599627370496.0) / 255.0) * 255.0));
  local_d0 = (double)(longlong)(int)dVar12;
  if (fVar3 <= 0.5) {
    fVar3 = -(fVar3 * 2.0 - 1.0);
    dVar13 = (double)FUN_802623ac((double)(fVar3 * 10.0));
    fVar4 = (float)dVar13 + 220.0;
    dVar13 = (double)FUN_802623ac((double)(fVar3 * 168.0));
    fVar3 = 200.0 - (float)dVar13;
  }
  else {
    fVar3 = (1.0 - fVar3) * 2.0;
    dVar13 = (double)FUN_802623ac((double)(fVar3 * 188.0));
    fVar4 = (float)dVar13 + 32.0;
    dVar13 = (double)FUN_802623ac((double)(fVar3 * 50.0));
    fVar3 = 250.0 - (float)dVar13;
  }
  local_c8 = (double)(longlong)(int)fVar3;
  local_d0 = (double)(longlong)(int)fVar4;
  dVar13 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 2.01));
  sVar10 = (short)(int)fVar2;
  pfVar7 = &local_140;
  uVar8 = 0;
  iVar11 = 4;
  do {
    if ((int)uVar8 < 2) {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
      *pfVar7 = (float)(local_c8 - 4503601774854144.0);
      pfVar7[3] = 0.4039216;
    }
    else {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar5 ^ 0x80000000);
      *pfVar7 = (float)(local_c8 - 4503601774854144.0);
      pfVar7[3] = 0.43529415;
    }
    if ((uVar8 & 1 ^ uVar8 >> 0x1f) == uVar8 >> 0x1f) {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
      pfVar7[1] = (float)(local_c8 - 4503601774854144.0);
      pfVar7[4] = 0.5294118;
    }
    else {
      local_c8 = (double)CONCAT44(0x43300000,(int)sVar10 + 5U ^ 0x80000000);
      pfVar7[1] = (float)(local_c8 - 4503601774854144.0);
      pfVar7[4] = 0.56078434;
    }
    pfVar7[2] = (float)dVar13;
    uVar8 = uVar8 + 1;
    pfVar7[5] = (float)(((int)fVar3 & 0xffU) << 8 |
                        (int)dVar12 << 0x18 | ((int)fVar4 & 0xffU) << 0x10 | 0x20);
    pfVar7 = pfVar7 + 6;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_14c = 8;
  local_148 = 10;
  iVar11 = draw_state_push(auStack_168);
  if (iVar11 != 0) {
    FUN_80291064(&local_140,4,1);
    draw_state_pop(0);
  }
  FUN_801cad14(auStack_168);
  iVar11 = draw_state_push(auStack_168);
  if (iVar11 != 0) {
    pfVar7 = &local_140;
    local_d0 = (double)(longlong)(int)*(float *)(param_1 + 0x14);
    uVar8 = 0;
    sVar9 = (short)(int)*(float *)(param_1 + 0x10);
    local_d8 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
    sVar5 = (short)(int)*(float *)(param_1 + 0x14);
    dVar12 = local_d8 - 4503601774854144.0;
    do {
      if ((int)uVar8 < 2) {
        local_c8 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
        *pfVar7 = (float)(local_c8 - 4503601774854144.0);
        pfVar7[3] = 0.0;
      }
      else {
        *pfVar7 = (float)dVar12 + 16.0;
        pfVar7[3] = 0.49803925;
      }
      if ((uVar8 & 1 ^ uVar8 >> 0x1f) == uVar8 >> 0x1f) {
        local_c8 = (double)CONCAT44(0x43300000,(int)sVar5 ^ 0x80000000);
        pfVar7[1] = (float)(local_c8 - 4503601774854144.0);
        pfVar7[4] = 0.0;
      }
      else {
        local_c8 = (double)CONCAT44(0x43300000,(int)sVar5 + 8U ^ 0x80000000);
        pfVar7[1] = (float)(local_c8 - 4503601774854144.0);
        pfVar7[4] = 0.24705884;
      }
      dVar13 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 2.0));
      pfVar7[2] = (float)dVar13;
      uVar8 = uVar8 + 1;
      pfVar7[5] = (float)((uint)*(byte *)(param_1 + 0x178) << 0x18 | 0xffffff);
      pfVar7 = pfVar7 + 6;
    } while ((int)uVar8 < 4);
    FUN_80291064(&local_140,4,1);
    iVar11 = (int)(*(float *)(param_1 + 0x10) + 16.0);
    local_c8 = (double)(longlong)iVar11;
    iVar1 = (int)(*(float *)(param_1 + 0x14) + 5.0);
    local_d0 = (double)(longlong)iVar1;
    sVar5 = (short)iVar11;
    sVar9 = (short)iVar1;
    local_134 = 0x3efeff00;
    local_d8 = (double)CONCAT44(0x43300000,(int)sVar5 ^ 0x80000000);
    local_e0 = (double)CONCAT44(0x43300000,(int)sVar9 ^ 0x80000000);
    local_140 = (float)(local_d8 - 4503601774854144.0);
    local_130 = 0x3e3cbcbd;
    local_13c = (float)(local_e0 - 4503601774854144.0);
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.99));
    uStack_bc = (int)sVar5 ^ 0x80000000;
    local_c0 = 0x43300000;
    uStack_b4 = (int)sVar9 + 3U ^ 0x80000000;
    local_128 = (float)((double)CONCAT44(0x43300000,uStack_bc) - 4503601774854144.0);
    local_b8 = 0x43300000;
    local_138 = (float)dVar12;
    local_124 = (float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0);
    local_11c = local_134;
    local_118 = 0x3e7cfcfe;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.99));
    uStack_ac = (int)sVar5 + 3U ^ 0x80000000;
    uStack_a4 = (int)sVar9 ^ 0x80000000;
    local_b0 = 0x43300000;
    local_110 = (float)((double)CONCAT44(0x43300000,uStack_ac) - 4503601774854144.0);
    local_a8 = 0x43300000;
    local_120 = (float)dVar12;
    local_10c = (float)((double)CONCAT44(0x43300000,uStack_a4) - 4503601774854144.0);
    local_104 = 0x3f0f8f90;
    local_100 = local_130;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.99));
    local_108 = (float)dVar12;
    local_f8 = local_110;
    local_f4 = local_124;
    local_ec = local_104;
    local_e8 = local_11c;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.99));
    local_f0 = (float)dVar12;
    FUN_80291064(&local_140,4,1);
    iVar11 = (int)(*(float *)(param_1 + 0x10) + 19.0);
    local_a0 = (longlong)iVar11;
    local_90 = 0x43300000;
    iVar1 = (int)(*(float *)(param_1 + 0x14) + 5.0);
    local_98 = (longlong)iVar1;
    sVar5 = (short)iVar11;
    local_88 = 0x43300000;
    sVar9 = (short)iVar1;
    uStack_8c = (int)sVar5 ^ 0x80000000;
    local_134 = 0x3f179798;
    uStack_84 = (int)sVar9 ^ 0x80000000;
    local_140 = (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0);
    local_130 = 0x3e3cbcbd;
    local_13c = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0);
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.98));
    uStack_7c = (int)sVar9 + 3U ^ 0x80000000;
    local_80 = 0x43300000;
    local_138 = (float)dVar12;
    local_124 = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
    local_128 = local_140;
    local_11c = local_134;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.98));
    uStack_74 = (int)sVar5 + 0x45U ^ 0x80000000;
    local_78 = 0x43300000;
    local_120 = (float)dVar12;
    local_110 = (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
    local_10c = local_13c;
    local_104 = 0x3f37b7b8;
    local_100 = local_134;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.98));
    local_108 = (float)dVar12;
    local_f8 = local_110;
    local_f4 = local_124;
    local_ec = local_104;
    local_e8 = local_118;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.98));
    local_f0 = (float)dVar12;
    FUN_80291064(&local_140,4,1);
    iVar11 = (int)(*(float *)(param_1 + 0x10) + 88.0);
    local_70 = (longlong)iVar11;
    local_60 = 0x43300000;
    iVar1 = (int)(*(float *)(param_1 + 0x14) + 5.0);
    local_68 = (longlong)iVar1;
    sVar5 = (short)iVar11;
    local_58 = 0x43300000;
    sVar9 = (short)iVar1;
    uStack_5c = (int)sVar5 ^ 0x80000000;
    local_134 = 0x3f3fbfc0;
    uStack_54 = (int)sVar9 ^ 0x80000000;
    local_140 = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
    local_130 = 0x3e3cbcbd;
    local_13c = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.97));
    uStack_4c = (int)sVar9 + 3U ^ 0x80000000;
    local_50 = 0x43300000;
    local_138 = (float)dVar12;
    local_124 = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
    local_128 = local_140;
    local_11c = local_134;
    local_118 = 0x3e7cfcfe;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.97));
    uStack_44 = (int)sVar5 + 8U ^ 0x80000000;
    local_48 = 0x43300000;
    local_120 = (float)dVar12;
    local_110 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
    local_10c = local_13c;
    local_104 = 0x3f800000;
    local_100 = local_130;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.97));
    local_108 = (float)dVar12;
    local_f8 = local_110;
    local_f4 = local_124;
    local_ec = local_104;
    local_e8 = local_118;
    dVar12 = (double)FUN_801dbd9c((double)(*(float *)(param_1 + 0x170) - 1.97));
    local_f0 = (float)dVar12;
    FUN_80291064(&local_140,4,1);
  }
  draw_state_pop(0);
  return;
}

/* 8021e75c FUN_8021e75c - 496 bytes, called from 4 places: FUN_8021c62c
 *   Text it uses: "icon3%02d"
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8021e75c(undefined8 param_1,short param_2,short param_3,short param_4,short param_5,
                 int param_6,float *param_7,int param_8)

{
  ushort uVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [28];
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a0 [24];
  undefined4 local_40;
  uint uStack_3c;

  FUN_801cad14(auStack_c8);
  if (param_8 != 0) {
    local_ac = 8;
    local_a8 = 10;
  }
  FUN_8025cb24(auStack_d8,"icon3%02d",(int)*(short *)((int)param_7 + 0x1a));
  FUN_80299040(param_6);
  uVar1 = FUN_8021ee1c(param_6,auStack_d8);
  if (*(uint *)(param_6 + 4) <= (uint)uVar1) {
    uVar1 = (short)*(uint *)(param_6 + 4) - 1;
  }
  FUN_80298fe4((int)(short)uVar1);
  dVar5 = (double)FUN_801dbd9c(param_1);
  pfVar2 = local_a0;
  uVar3 = 0;
  iVar4 = 4;
  do {
    if ((int)uVar3 < 2) {
      *pfVar2 = (float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) - 4503601774854144.0)
      ;
      pfVar2[3] = 0.0;
    }
    else {
      *pfVar2 = (float)((double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000) - 4503601774854144.0)
      ;
      pfVar2[3] = 0.75;
    }
    if ((uVar3 & 1 ^ uVar3 >> 0x1f) == uVar3 >> 0x1f) {
      uStack_3c = (int)param_3 ^ 0x80000000;
      local_40 = 0x43300000;
      pfVar2[1] = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
      pfVar2[4] = 0.0;
    }
    else {
      uStack_3c = (int)param_5 ^ 0x80000000;
      local_40 = 0x43300000;
      pfVar2[1] = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
      pfVar2[4] = 0.75;
    }
    pfVar2[2] = (float)dVar5;
    uVar3 = uVar3 + 1;
    pfVar2[5] = *param_7;
    pfVar2 = pfVar2 + 6;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = draw_state_push(auStack_c8);
  if (iVar4 != 0) {
    FUN_80291064(local_a0,4,1);
    draw_state_pop(0);
  }
  return;
}

/* 8021e94c FUN_8021e94c - 504 bytes, called from 1 place: FUN_8021eb44 */
void FUN_8021e94c(uint *param_1,short param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  byte abStack_1801c [98268];
  short local_2c [5];
  short local_22;
  short local_20;
  short local_1e;
  byte local_1c [16];

  iVar4 = (int)param_2;
  iVar6 = (iVar4 + 10) / 10 + (iVar4 + 10 >> 0x1f);
  local_1c[0] = 0;
  local_1c[1] = 0xff;
  local_1c[2] = 0;
  local_1c[3] = 0xff;
  iVar6 = iVar6 - (iVar6 >> 0x1f);
  iVar7 = iVar4 / 10 + (iVar4 >> 0x1f);
  local_1c[4] = 0xff;
  local_1c[5] = 0;
  local_1c[6] = 0;
  local_1c[7] = 100;
  sVar2 = (short)iVar7;
  sVar3 = (short)(iVar7 >> 0x1f);
  local_2c[1] = sVar2 - sVar3;
  local_2c[0] = (short)(iVar6 >> 0x1f);
  iVar7 = (iVar4 + 0x14) / 10 + (iVar4 + 0x14 >> 0x1f);
  local_2c[0] = (local_2c[0] * 4 | (ushort)((uint)(iVar6 * 0x40000000 + (iVar6 >> 0x1f)) >> 0x1e)) -
                local_2c[0];
  local_1c[8] = 0xff;
  local_1c[9] = 0xff;
  local_1c[10] = 0;
  local_1c[0xb] = 0xff;
  iVar7 = iVar7 - (iVar7 >> 0x1f);
  local_2c[3] = local_2c[0];
  iVar4 = (iVar4 + 0x1e) / 10 + (iVar4 + 0x1e >> 0x1f);
  local_20 = local_2c[1];
  iVar4 = iVar4 - (iVar4 >> 0x1f);
  local_2c[2] = (short)(iVar7 >> 0x1f);
  local_2c[2] = (local_2c[2] * 4 | (ushort)((uint)(iVar7 * 0x40000000 + (iVar7 >> 0x1f)) >> 0x1e)) -
                local_2c[2];
  local_2c[4] = (short)(iVar4 >> 0x1f);
  local_2c[4] = (local_2c[4] * 4 | (ushort)((uint)(iVar4 * 0x40000000 + (iVar4 >> 0x1f)) >> 0x1e)) -
                local_2c[4];
  psVar8 = local_2c;
  iVar4 = (int)(short)(param_2 + (sVar2 - sVar3) * -10);
  local_22 = local_2c[2];
  local_1e = local_2c[4];
  iVar7 = 4;
  do {
    psVar1 = psVar8 + 1;
    iVar6 = *psVar8 * 3;
    psVar8 = psVar8 + 2;
    iVar5 = *psVar1 * 3;
    iVar10 = (uint)local_1c[iVar6] - (uint)local_1c[iVar5];
    iVar9 = (uint)local_1c[iVar6 + 1] - (uint)local_1c[iVar5 + 1];
    iVar6 = (uint)local_1c[iVar6 + 2] - (uint)local_1c[iVar5 + 2];
    iVar10 = iVar10 / 10 + (iVar10 >> 0x1f);
    iVar9 = iVar9 / 10 + (iVar9 >> 0x1f);
    iVar6 = iVar6 / 10 + (iVar6 >> 0x1f);
    *param_1 = (uint)local_1c[iVar5 + 2] + iVar4 * (short)((short)iVar6 - (short)(iVar6 >> 0x1f)) &
               0xff | ((uint)local_1c[iVar5 + 1] +
                      iVar4 * (short)((short)iVar9 - (short)(iVar9 >> 0x1f))) * 0x100 & 0xff00 |
                      param_3 << 0x18 |
                      ((uint)local_1c[iVar5] +
                      iVar4 * (short)((short)iVar10 - (short)(iVar10 >> 0x1f))) * 0x10000 & 0xff0000
    ;
    param_1 = param_1 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}

/* 8021eb44 FUN_8021eb44 - 668 bytes, called from 2 places: FUN_8021c62c */
void FUN_8021eb44(uint *param_1,short param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  uint *puVar7;
  uint uVar8;
  uint local_18 [4];
  uint local_8;

  iVar3 = (&DAT_80309de4)[param_2];
  if ((*(uint *)(iVar3 + 0x1c) & 0x10) == 0) {
    bVar1 = (*(uint *)(iVar3 + 0x1c) & 4) != 0;
    local_18[0] = 0;
    if (bVar1) {
      local_18[1] = 0xff00;
    }
    uVar6 = (ushort)bVar1;
    if ((*(uint *)(iVar3 + 0x1c) & 8) != 0) {
      uVar6 = uVar6 + 1;
      local_18[(short)uVar6] = 0xffff00;
    }
    if ((*(uint *)(iVar3 + 0x1c) & 0x40) != 0) {
      uVar6 = uVar6 + 1;
      local_18[(short)uVar6] = 0x64ff;
    }
    if ((*(uint *)(iVar3 + 0x1c) & 1) != 0) {
      uVar6 = uVar6 + 1;
      local_18[(short)uVar6] = 0xff00ff;
    }
    uVar4 = (uint)(short)uVar6;
    uVar2 = param_4 << 0x18;
    iVar3 = 0;
    if (8 < uVar4 + 1) {
      puVar7 = local_18;
      uVar8 = uVar4 >> 3;
      if (-1 < (int)(uVar4 - 8)) {
        do {
          iVar3 = iVar3 + 8;
          *puVar7 = *puVar7 | uVar2;
          puVar7[1] = puVar7[1] | uVar2;
          puVar7[2] = puVar7[2] | uVar2;
          puVar7[3] = puVar7[3] | uVar2;
          puVar7[4] = puVar7[4] | uVar2;
          puVar7[5] = puVar7[5] | uVar2;
          puVar7[6] = puVar7[6] | uVar2;
          puVar7[7] = puVar7[7] | uVar2;
          puVar7 = puVar7 + 8;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    iVar5 = (uVar4 + 1) - iVar3;
    puVar7 = local_18 + iVar3;
    if (iVar3 <= (int)uVar4) {
      do {
        *puVar7 = *puVar7 | uVar2;
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (uVar6 == 1) {
      *param_1 = local_18[1];
      param_1[1] = local_18[1];
      param_1[2] = local_18[1];
      param_1[3] = local_18[1];
    }
    else if (uVar6 == 2) {
      *param_1 = local_18[1];
      param_1[1] = local_18[1];
      param_1[2] = local_18[2];
      param_1[3] = local_18[2];
    }
    else if (uVar6 == 3) {
      *param_1 = local_18[1];
      param_1[1] = local_18[2];
      param_1[2] = local_18[3];
      param_1[3] = local_18[0];
    }
    else if (uVar6 == 4) {
      *param_1 = local_18[1];
      param_1[1] = local_18[2];
      param_1[2] = local_18[3];
      param_1[3] = local_8;
    }
    else {
      *param_1 = local_18[0];
      param_1[1] = local_18[0];
      param_1[2] = local_18[0];
      param_1[3] = local_18[0];
    }
  }
  else {
    FUN_8021e94c(param_1,param_3,param_4);
  }
  return;
}

/* 8021ede0 FUN_8021ede0 - 60 bytes, called from 3 places: FUN_80159610 */
void FUN_8021ede0(int param_1,ushort param_2)

{
  if (*(uint *)(param_1 + 4) <= (uint)param_2) {
    param_2 = (short)*(uint *)(param_1 + 4) - 1;
  }
  FUN_80298fe4((int)(short)param_2);
  return;
}

/* 8021ee1c FUN_8021ee1c - 216 bytes, called from 11 places: FUN_80159610, FUN_8021bf80, FUN_8021c62c, FUN_8021d648, FUN_8021d8d8, ... */
int FUN_8021ee1c(int *param_1,int param_2)

{
  int iVar1;
  short sVar3;
  int iVar2;
  int iVar4;
  short sVar5;

  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) {
    sVar3 = FUN_8025f1d8(param_2);
    iVar2 = 0;
    iVar4 = 0;
    for (iVar1 = param_1[1]; iVar1 != 0; iVar1 = iVar1 + -1) {
      for (sVar5 = 0;
          (sVar5 < sVar3 &&
          (*(char *)(*(int *)(*param_1 + iVar4) + (int)sVar5) == *(char *)(param_2 + sVar5)));
          sVar5 = sVar5 + 1) {
      }
      if (sVar5 == sVar3) {
        return iVar2;
      }
      iVar4 = iVar4 + 0xc;
      iVar2 = iVar2 + 1;
    }
  }
  return -1;
}

/* 8021eef4 FUN_8021eef4 - 140 bytes, called from 2 places: FUN_8021f0ec, FUN_8021f330 */
void FUN_8021eef4(double param_1,int param_2,short param_3)

{
  *(float *)(param_2 + 0xc) = (float)param_1;
  if (param_3 == 2) {
    *(undefined4 *)(param_2 + 0x10) = 0x3e008081;
    *(undefined4 *)(param_2 + 0x14) = 0x3f7afafb;
    *(undefined4 *)(param_2 + 0x18) = 0x3e008081;
    return;
  }
  if (param_3 < 2) {
    if (0 < param_3) {
      *(undefined4 *)(param_2 + 0x10) = 0x3f66e6e7;
      *(undefined4 *)(param_2 + 0x14) = 0x3e008081;
      *(undefined4 *)(param_2 + 0x18) = 0x3e008081;
      return;
    }
  }
  else if (param_3 < 4) {
    *(undefined4 *)(param_2 + 0x10) = 0x3da0a0a1;
    *(undefined4 *)(param_2 + 0x14) = 0x3f5cdcdd;
    *(undefined4 *)(param_2 + 0x18) = 0x3f7afafb;
    return;
  }
  *(undefined4 *)(param_2 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  return;
}

/* 8021ef80 FUN_8021ef80 - 364 bytes, called from 4 places: FUN_8021f330, FUN_8021f8a8, FUN_8021fc5c, FUN_80220074 */
void FUN_8021ef80(int param_1,short *param_2,undefined2 *param_3,undefined2 param_4)

{
  *(short *)(param_1 + 0x2c) = *param_2;
  *(short *)(param_1 + 0x2e) = param_2[1];
  switch(param_4) {
  default:
    *(short *)(param_1 + 0x30) = *param_2 / 2;
    *(short *)(param_1 + 0x32) = param_2[1] / 2;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 0;
    break;
  case 2:
    *(short *)(param_1 + 0x30) = *param_2;
    *(undefined2 *)(param_1 + 0x32) = 0;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(short *)(param_1 + 0x32) = param_2[1];
    break;
  case 4:
    *(short *)(param_1 + 0x30) = *param_2;
    *(short *)(param_1 + 0x32) = param_2[1];
    break;
  case 5:
    *(short *)(param_1 + 0x30) = *param_2 / 2;
    *(undefined2 *)(param_1 + 0x32) = 0;
    break;
  case 6:
    *(short *)(param_1 + 0x30) = *param_2 / 2;
    *(short *)(param_1 + 0x32) = param_2[1];
    break;
  case 7:
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(short *)(param_1 + 0x32) = param_2[1] / 2;
    break;
  case 8:
    *(short *)(param_1 + 0x30) = *param_2;
    *(short *)(param_1 + 0x32) = param_2[1] / 2;
  }
  *(undefined2 *)(param_1 + 0x34) = *param_3;
  *(undefined2 *)(param_1 + 0x36) = param_3[1];
  *(undefined2 *)(param_1 + 0x38) = param_3[2];
  *(undefined2 *)(param_1 + 0x3a) = param_3[3];
  *(short *)(param_1 + 0x3c) = (short)*(undefined4 *)(param_1 + 8);
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 0x28) = param_1 + 0x2c;
  return;
}

/* 8021f0ec FUN_8021f0ec - 580 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_8021f0ec(int param_1)

{
  byte bVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  int iVar7;
  undefined1 auStack_58 [40];
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;

  bVar5 = false;
  iVar7 = *(int *)(param_1 + 0x24);
  pfVar6 = *(float **)(param_1 + 0x28);
  if ((DAT_8034702c == 0) && (*(byte *)(param_1 + 0x19) < 2)) {
    *(undefined1 *)(param_1 + 0x19) = 2;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 2) {
    *(undefined1 *)(param_1 + 0x19) = 3;
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      if ((*(int *)(iVar7 + 4) == 0) || (*(int *)(iVar7 + 8) == -1)) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        goto LAB_8021f270;
      }
      *(undefined2 *)(iVar7 + 0x5c) = *(undefined2 *)((int)pfVar6 + 0xe);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar7 + 0x48);
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    if (*(short *)(pfVar6 + 3) == 1) {
      *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) + *pfVar6;
      *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) + pfVar6[1];
    }
    uStack_2c = (int)*(short *)(iVar7 + 0x5c) ^ 0x80000000;
    local_28 = (double)CONCAT44(0x43300000,(int)*(short *)((int)pfVar6 + 0xe) ^ 0x80000000);
    local_30 = 0x43300000;
    *(float *)(iVar7 + 0x40) =
         (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) *
         (pfVar6[2] / (float)(local_28 - 4503601774854144.0));
    if (*(float *)(iVar7 + 0x40) <= 0.0) {
      *(undefined4 *)(iVar7 + 0x40) = 0;
    }
    *(short *)(iVar7 + 0x5c) = *(short *)(iVar7 + 0x5c) + -1;
    if (*(short *)(iVar7 + 0x5c) < 1) {
      *(undefined1 *)(param_1 + 0x19) = 2;
    }
    bVar5 = true;
  }
  else if (bVar1 < 4) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
LAB_8021f270:
  if (bVar5) {
    FUN_801cad14(auStack_58);
    iVar4 = (int)(*(float *)(iVar7 + 0x44) * 182.04445);
    local_28 = (double)(longlong)iVar4;
    *(int *)(iVar7 + 0x20) = iVar4;
    FUN_8021eef4((double)*(float *)(iVar7 + 0x40),auStack_58,(int)*(short *)(iVar7 + 0x5e));
    local_30 = 0x43300000;
    uStack_2c = (int)*(short *)(iVar7 + 0x4e) ^ 0x80000000;
    dVar3 = (double)CONCAT44(0x43300000,uStack_2c);
    fVar2 = *(float *)(iVar7 + 0x48);
    iVar4 = draw_state_push(auStack_58);
    if (iVar4 != 0) {
      FUN_801dbd9c((double)(float)-((dVar3 - 4503601774854144.0) * 0.001 - (double)(fVar2 + 0.01)));
      FUN_80005d98(iVar7 + 0xc,0,0x23);
      draw_state_pop(0);
    }
  }
  return;
}

/* 8021f330 FUN_8021f330 - 1400 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sin_angle, task_create, mem_alloc, memset_, draw_state_push, draw_state_pop.
 */
void FUN_8021f330(int param_1)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  int *piVar11;
  double dVar12;
  undefined2 local_98;
  undefined2 local_96;
  short local_94;
  short local_92;
  short local_90;
  short local_8e;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined2 local_7e;
  undefined1 auStack_7c [44];
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  uint uStack_34;

  bVar3 = false;
  bVar1 = *(byte *)(param_1 + 0x19);
  sVar10 = 0;
  piVar11 = *(int **)(param_1 + 0x24);
  if (bVar1 == 3) {
    *(uint *)*piVar11 = *(uint *)*piVar11 | 0x400000;
    *(short *)(piVar11 + 0x17) = *(short *)(piVar11 + 0x17) + -1;
    if (*(short *)(piVar11 + 0x17) < 0) {
      *(uint *)*piVar11 = *(uint *)*piVar11 & 0xffbfffff;
      *(uint *)*piVar11 = *(uint *)*piVar11 | 0x200000;
      *(undefined2 *)(*piVar11 + 0x1fc) = 10;
      *(undefined1 *)(param_1 + 0x19) = 4;
    }
    bVar3 = true;
  }
  else if (bVar1 < 3) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        *(uint *)*piVar11 = *(uint *)*piVar11 | 0x400000;
        *(short *)(piVar11 + 0x17) = *(short *)(piVar11 + 0x17) + -1;
        *(short *)(piVar11 + 0x14) = *(short *)(piVar11 + 0x14) + -1;
        if (*(short *)(piVar11 + 0x14) < 1) {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        bVar3 = true;
        goto LAB_8021f714;
      }
      if ((piVar11[1] == 0) || (piVar11[2] == -1)) {
        *(uint *)*piVar11 = *(uint *)*piVar11 & 0xefffffff;
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_8021f714;
      }
      local_98 = 0xd;
      local_96 = 0x10;
      uVar7 = (uint)*(short *)((int)piVar11 + 0x52);
      sVar4 = *(short *)((int)piVar11 + 0x52) >> 0xf;
      local_92 = ((short)((int)uVar7 >> 2) + (ushort)((int)uVar7 < 0 && (uVar7 & 3) != 0)) * 0x44;
      local_94 = ((sVar4 * 4 | (ushort)(uVar7 * 0x40000000 + ((int)uVar7 >> 0x1f) >> 0x1e)) - sVar4)
                 * 0x38;
      local_8e = local_92 + 0x40;
      local_90 = local_94 + 0x34;
      FUN_8021ef80(piVar11,&local_98,&local_94,0);
      piVar11[6] = 0x3f800000;
      piVar11[7] = 0x3f800000;
      *(short *)(piVar11 + 0x14) = *(short *)(piVar11 + 0x15) * 3;
      piVar11[0x10] = 0;
      piVar11[0x11] = 0;
      *(undefined2 *)(piVar11 + 0x17) = 0x28;
      piVar11[5] = 0;
      *(int *)(param_1 + 0x20) = piVar11[0x12];
      if (*(short *)(piVar11 + 0x14) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        *(short *)(piVar11 + 0x17) = *(short *)(piVar11 + 0x17) + -1;
        *(short *)(piVar11 + 0x14) = *(short *)(piVar11 + 0x14) + -1;
        goto LAB_8021f714;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    *(uint *)*piVar11 = *(uint *)*piVar11 | 0x400000;
    sVar10 = 0;
    if (*(short *)(piVar11 + 0x15) * -3 + 0x14 < (int)*(short *)(piVar11 + 0x17)) {
      local_50 = 0x43300000;
      uStack_4c = (*(short *)(piVar11 + 0x15) * -3 + 0x28) - (int)*(short *)(piVar11 + 0x17) ^
                  0x80000000;
      iVar6 = (int)((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) * 9.0 *
                   182.04445);
      local_48 = (double)(longlong)iVar6;
      dVar12 = (double)sin_angle(iVar6);
      local_40 = (double)(longlong)(int)(dVar12 * 10.0);
      sVar10 = (short)(int)(dVar12 * 10.0);
    }
    if ((int)*(short *)(piVar11 + 0x17) == *(short *)(piVar11 + 0x15) * -3 + 0x1e) {
      local_80 = 1;
      local_7e = 10;
      local_8c = 0x3e4ccccd;
      local_88 = 0x3e4ccccd;
      local_84 = 0x3f800000;
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      iVar6 = task_create(DAT_803475a8,FUN_8021f0ec);
      uVar5 = mem_alloc(0x60);
      *(undefined4 *)(iVar6 + 0x24) = uVar5;
      memset_(*(undefined4 *)(iVar6 + 0x24),0,0x60);
      uVar5 = mem_alloc(0x10);
      *(undefined4 *)(iVar6 + 0x28) = uVar5;
      memset_(*(undefined4 *)(iVar6 + 0x28),0,0x10);
      iVar8 = *(int *)(iVar6 + 0x24);
      uVar5 = *(undefined4 *)(iVar6 + 0x28);
      FUN_801e0e4c(iVar8,uVar9,0x60);
      FUN_801e0e4c(uVar5,&local_8c,0x10);
      *(undefined2 *)(iVar8 + 0x4e) = 0;
    }
    piVar11[0x10] = (int)((float)piVar11[0x10] + 0.1);
    if (1.0 <= (float)piVar11[0x10]) {
      piVar11[0x10] = 0x3f800000;
    }
    *(short *)(piVar11 + 0x17) = *(short *)(piVar11 + 0x17) + -1;
    if ((int)*(short *)(piVar11 + 0x17) < *(short *)(piVar11 + 0x15) * -3 + 0x14) {
      piVar11[0x11] = 0;
      piVar11[7] = 0x3f800000;
      piVar11[6] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    bVar3 = true;
  }
  else if (bVar1 == 5) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  else if (bVar1 < 5) {
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
LAB_8021f714:
  if (bVar3) {
    uStack_34 = (int)sVar10 ^ 0x80000000;
    local_48 = (double)CONCAT44(0x43300000,*(short *)(piVar11 + 0x15) * 0xd ^ 0x80000000);
    local_40 = (double)CONCAT44(0x43300000,(int)*(short *)piVar11[10] / 2 ^ 0x80000000);
    local_50 = 0x43300000;
    local_38 = 0x43300000;
    piVar11[3] = (int)((float)(local_40 - 4503601774854144.0) +
                      *(float *)(*piVar11 + 0x90) + (float)(local_48 - 4503601774854144.0));
    uStack_4c = (int)*(short *)(piVar11[10] + 2) / 2 ^ 0x80000000;
    piVar11[4] = (int)(*(float *)(*piVar11 + 0x94) +
                      (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0));
    piVar11[4] = (int)((float)piVar11[4] -
                      (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0));
    FUN_801cad14(auStack_7c);
    FUN_8021eef4((double)(float)piVar11[0x10],auStack_7c,(int)*(short *)((int)piVar11 + 0x5e));
    fVar2 = (float)piVar11[0x12];
    if (DAT_803475cc == 6) {
      if (((DAT_8034702c != 0) && (DAT_80311aec != 0xf)) &&
         (iVar6 = draw_state_push(auStack_7c), iVar6 != 0)) {
        FUN_801dbd9c((double)(fVar2 - 0.05));
        FUN_80005d98(piVar11 + 3,0,0x22);
        draw_state_pop(0);
      }
    }
    else {
      iVar6 = draw_state_push(auStack_7c);
      if (iVar6 != 0) {
        FUN_801dbd9c((double)(fVar2 - 0.05));
        FUN_80005d98(piVar11 + 3,0,0x22);
        draw_state_pop(0);
      }
    }
  }
  return;
}

/* 8021f8a8 FUN_8021f8a8 - 948 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sin_angle, draw_state_push, draw_state_pop.
 */
void FUN_8021f8a8(int param_1)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  double dVar7;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined1 auStack_5c [12];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  longlong local_30;
  undefined4 local_28;
  uint uStack_24;

  bVar3 = false;
  piVar6 = *(int **)(param_1 + 0x24);
  bVar1 = *(byte *)(param_1 + 0x19);
  iVar4 = (int)*(short *)(piVar6 + 0x15);
  puVar5 = (uint *)*piVar6;
  if (bVar1 == 3) {
    *puVar5 = *puVar5 | 0x1000000;
    *(short *)(piVar6 + 0x17) = *(short *)(piVar6 + 0x17) + -1;
    if (*(short *)(piVar6 + 0x17) < 0) {
      *(uint *)*piVar6 = *(uint *)*piVar6 & 0xfeffffff;
      *(uint *)*piVar6 = *(uint *)*piVar6 | 0x200000;
      *(undefined2 *)(*piVar6 + 0x1fc) = 0x1e;
      *(undefined1 *)(param_1 + 0x19) = 4;
    }
    bVar3 = true;
  }
  else if (bVar1 < 3) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        *puVar5 = *puVar5 | 0x1000000;
        piVar6[6] = 0x3f800000;
        piVar6[7] = 0x3f800000;
        *(short *)(piVar6 + 0x14) = *(short *)(piVar6 + 0x14) + -1;
        if (*(short *)(piVar6 + 0x14) < 1) {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        bVar3 = true;
        goto LAB_8021fb88;
      }
      if ((piVar6[1] == 0) || (piVar6[2] == -1)) {
        *puVar5 = *puVar5 & 0xefffffff;
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_8021fb88;
      }
      local_66 = 0x18;
      local_68 = 0x18;
      local_62 = 0;
      local_64 = 0;
      local_5e = 0xc0;
      local_60 = 0xc0;
      FUN_8021ef80(piVar6,&local_68,&local_64,0);
      piVar6[3] = (int)((float)puVar5[iVar4 * 9 + 0x28] + 12.0);
      piVar6[4] = (int)((float)puVar5[iVar4 * 9 + 0x29] + 12.0);
      piVar6[6] = 0x3f800000;
      piVar6[7] = 0x3f800000;
      *(undefined2 *)(piVar6 + 0x14) = *(undefined2 *)((int)piVar6 + 0x4e);
      piVar6[0x10] = 0x3f800000;
      piVar6[0x11] = 0;
      *(undefined2 *)(piVar6 + 0x17) = 0x1e;
      *(int *)(param_1 + 0x20) = piVar6[0x12];
      piVar6[5] = 0;
      if (*(short *)(piVar6 + 0x14) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        *(short *)(piVar6 + 0x14) = *(short *)(piVar6 + 0x14) + -1;
        goto LAB_8021fb88;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    *(uint *)*piVar6 = *(uint *)*piVar6 | 0x1000000;
    *(short *)(piVar6 + 0x17) = *(short *)(piVar6 + 0x17) + -1;
    if (*(short *)(piVar6 + 0x17) < 1) {
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    piVar6[0x11] = (int)((float)piVar6[0x11] + 30.0);
    if (360.0 <= (float)piVar6[0x11]) {
      piVar6[0x11] = (int)((float)piVar6[0x11] - 360.0);
    }
    local_30 = (longlong)(int)((float)piVar6[0x11] * 182.04445);
    dVar7 = (double)sin_angle((int)((float)piVar6[0x11] * 182.04445));
    local_28 = 0x43300000;
    bVar3 = true;
    uStack_24 = 0x1eU - (int)*(short *)(piVar6 + 0x17) ^ 0x80000000;
    fVar2 = (float)((double)(5.0 / (float)((double)CONCAT44(0x43300000,uStack_24) -
                                          4503601774854144.0)) * dVar7) + 1.0;
    piVar6[6] = (int)fVar2;
    piVar6[7] = (int)fVar2;
  }
  else if (bVar1 == 5) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  else if (bVar1 < 5) {
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
LAB_8021fb88:
  if (bVar3) {
    piVar6[3] = (int)((float)puVar5[iVar4 * 9 + 0x28] + 12.0);
    piVar6[4] = (int)((float)puVar5[iVar4 * 9 + 0x29] + 12.0);
    FUN_801cad14(auStack_5c);
    local_50 = piVar6[0x10];
    local_4c = 0x3f800000;
    local_48 = 0x3f800000;
    local_44 = 0x3f800000;
    fVar2 = (float)piVar6[0x12];
    uStack_24 = (int)*(short *)((int)piVar6 + 0x4e) ^ 0x80000000;
    local_28 = 0x43300000;
    dVar7 = (double)CONCAT44(0x43300000,uStack_24);
    iVar4 = draw_state_push(auStack_5c);
    if (iVar4 != 0) {
      FUN_801dbd9c((double)(float)-((dVar7 - 4503601774854144.0) * 0.001 - (double)(fVar2 + 0.01)));
      FUN_80005d98(piVar6 + 3,0,0x22);
      draw_state_pop(0);
    }
  }
  return;
}

/* 8021fc5c FUN_8021fc5c - 1048 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: cos_angle, draw_state_push, draw_state_pop.
 */
void FUN_8021fc5c(int param_1)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  double dVar7;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  short local_62;
  undefined2 local_60;
  short local_5e;
  undefined1 auStack_5c [12];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_30;
  undefined4 local_28;
  uint uStack_24;

  fVar2 = 0.0;
  piVar6 = *(int **)(param_1 + 0x24);
  bVar3 = false;
  bVar1 = *(byte *)(param_1 + 0x19);
  iVar4 = (int)*(short *)(piVar6 + 0x15);
  puVar5 = (uint *)*piVar6;
  if (bVar1 == 3) {
    *puVar5 = *puVar5 & 0xfbffffff;
    *(uint *)*piVar6 = *(uint *)*piVar6 | 0x200000;
    *(undefined2 *)(*piVar6 + 0x1fc) = 0x1e;
    *(undefined1 *)(param_1 + 0x19) = 4;
  }
  else if (bVar1 < 3) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        *puVar5 = *puVar5 | 0x4000000;
        *(short *)(piVar6 + 0x14) = *(short *)(piVar6 + 0x14) + -1;
        if (*(short *)(piVar6 + 0x14) < 1) {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        bVar3 = true;
        goto LAB_8021ff9c;
      }
      if ((piVar6[1] == 0) || (piVar6[2] == -1)) {
        *puVar5 = *puVar5 & 0xefffffff;
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_8021ff9c;
      }
      *puVar5 = *puVar5 | 0x4000000;
      local_68 = 0x18;
      local_66 = 1;
      local_64 = 0;
      local_60 = 0xc0;
      local_62 = (0x18 - *(short *)((int)piVar6 + 0x4e)) * 8 + -7;
      local_5e = (0x18 - *(short *)((int)piVar6 + 0x4e)) * 8;
      FUN_8021ef80(piVar6,&local_68,&local_64,6);
      piVar6[3] = (int)((float)puVar5[iVar4 * 9 + 0x28] + 12.0);
      local_30 = (double)CONCAT44(0x43300000,
                                  0x18U - (int)*(short *)((int)piVar6 + 0x4e) ^ 0x80000000);
      piVar6[4] = (int)((float)puVar5[iVar4 * 9 + 0x29] + (float)(local_30 - 4503601774854144.0));
      piVar6[6] = 0x3f800000;
      piVar6[7] = 0x3f800000;
      *(short *)(piVar6 + 0x14) = *(short *)((int)piVar6 + 0x4e) + 0x1e;
      piVar6[0x10] = 0x3f800000;
      piVar6[0x11] = 0;
      *(undefined2 *)(piVar6 + 0x17) = 0x14;
      *(int *)(param_1 + 0x20) = piVar6[0x12];
      piVar6[5] = 0;
      if (*(short *)(piVar6 + 0x14) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        *(short *)(piVar6 + 0x14) = *(short *)(piVar6 + 0x14) + -1;
        goto LAB_8021ff9c;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    *(uint *)*piVar6 = *(uint *)*piVar6 | 0x4000000;
    *(short *)(piVar6 + 0x17) = *(short *)(piVar6 + 0x17) + -1;
    if ((*(short *)(piVar6 + 0x17) < 5) &&
       (piVar6[0x10] = (int)((float)piVar6[0x10] - 0.2), 1.0 <= (float)piVar6[0x10])) {
      piVar6[0x10] = 0x3f800000;
    }
    piVar6[0x11] = (int)((float)piVar6[0x11] + 60.0);
    if (360.0 <= (float)piVar6[0x11]) {
      piVar6[0x11] = (int)((float)piVar6[0x11] - 360.0);
    }
    if (*(short *)(piVar6 + 0x17) != 0) {
      local_30 = (double)(longlong)(int)((float)piVar6[0x11] * 182.04445);
      dVar7 = (double)cos_angle((int)((float)piVar6[0x11] * 182.04445));
      fVar2 = (float)((double)(float)((double)CONCAT44(0x43300000,
                                                       0x18 / (int)*(short *)(piVar6 + 0x17) ^
                                                       0x80000000) - 4503601774854144.0) * dVar7);
    }
    if (*(short *)(piVar6 + 0x17) < 0) {
      fVar2 = 0.0;
      piVar6[0x10] = 0;
      piVar6[0x11] = 0;
      piVar6[7] = 0x3f800000;
      piVar6[6] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    bVar3 = true;
  }
  else if (bVar1 == 5) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  else if (bVar1 < 5) {
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
LAB_8021ff9c:
  if (bVar3) {
    local_28 = 0x43300000;
    piVar6[3] = (int)((float)puVar5[iVar4 * 9 + 0x28] + 12.0 + fVar2);
    uStack_24 = 0x18U - (int)*(short *)((int)piVar6 + 0x4e) ^ 0x80000000;
    piVar6[4] = (int)((float)puVar5[iVar4 * 9 + 0x29] +
                     (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0));
    FUN_801cad14(auStack_5c);
    piVar6[8] = 0;
    local_50 = piVar6[0x10];
    local_4c = 0x3f800000;
    local_48 = 0x3f800000;
    local_44 = 0x3f800000;
    fVar2 = (float)piVar6[0x12];
    iVar4 = draw_state_push(auStack_5c);
    if (iVar4 != 0) {
      FUN_801dbd9c((double)(fVar2 + 0.01));
      FUN_80005d98(piVar6 + 3,0,0x22);
      draw_state_pop(0);
    }
  }
  return;
}

/* 80220074 FUN_80220074 - 1364 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sin_angle, task_create, mem_alloc, memset_, draw_state_push, draw_state_pop.
 */
void FUN_80220074(int param_1)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  double dVar11;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined1 auStack_8c [8];
  undefined4 local_84;
  undefined2 local_80;
  undefined2 local_7e;
  undefined1 auStack_7c [12];
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;

  bVar3 = false;
  piVar10 = *(int **)(param_1 + 0x24);
  bVar1 = *(byte *)(param_1 + 0x19);
  iVar4 = (int)*(short *)(piVar10 + 0x15);
  puVar7 = (uint *)*piVar10;
  if (bVar1 == 3) {
    *puVar7 = *puVar7 | 0x10000000;
    *(short *)(piVar10 + 0x17) = *(short *)(piVar10 + 0x17) + -1;
    if (*(short *)(piVar10 + 0x17) < 0) {
      *(uint *)*piVar10 = *(uint *)*piVar10 & 0xefffffff;
      *(uint *)*piVar10 = *(uint *)*piVar10 | 0x200000;
      *(undefined2 *)(*piVar10 + 0x1fc) = 0x1e;
      *(undefined1 *)(param_1 + 0x19) = 4;
    }
    bVar3 = true;
  }
  else if (bVar1 < 3) {
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        *puVar7 = *puVar7 | 0x10000000;
        *(short *)(piVar10 + 0x14) = *(short *)(piVar10 + 0x14) + -1;
        if (*(short *)(piVar10 + 0x14) < 1) {
          *(undefined1 *)(param_1 + 0x19) = 1;
        }
        bVar3 = true;
        goto LAB_80220490;
      }
      if ((piVar10[1] == 0) || (piVar10[2] == -1)) {
        *puVar7 = *puVar7 & 0xefffffff;
        *(undefined1 *)(param_1 + 0x19) = 4;
        goto LAB_80220490;
      }
      local_96 = 0x18;
      local_98 = 0x18;
      local_92 = 0;
      local_94 = 0;
      local_8e = 0xc0;
      local_90 = 0xc0;
      FUN_8021ef80(piVar10,&local_98,&local_94,0);
      local_50 = (double)CONCAT44(0x43300000,(int)*(short *)piVar10[10] / 2 ^ 0x80000000);
      piVar10[3] = (int)((float)puVar7[iVar4 * 9 + 0x28] + (float)(local_50 - 4503601774854144.0));
      local_48 = (double)CONCAT44(0x43300000,(int)*(short *)(piVar10[10] + 2) / 2 ^ 0x80000000);
      piVar10[4] = (int)((float)puVar7[iVar4 * 9 + 0x29] + (float)(local_48 - 4503601774854144.0));
      piVar10[6] = 0x40a00000;
      piVar10[7] = 0x40a00000;
      *(undefined2 *)(piVar10 + 0x14) = *(undefined2 *)((int)piVar10 + 0x4e);
      piVar10[0x10] = 0x3f800000;
      piVar10[0x11] = 0;
      *(undefined2 *)(piVar10 + 0x17) = 0x14;
      *(int *)(param_1 + 0x20) = piVar10[0x12];
      piVar10[5] = 0;
      if (*(short *)(piVar10 + 0x14) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        *(short *)(piVar10 + 0x14) = *(short *)(piVar10 + 0x14) + -1;
        goto LAB_80220490;
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    *(uint *)*piVar10 = *(uint *)*piVar10 | 0x10000000;
    local_48 = (double)CONCAT44(0x43300000,(int)*(short *)(piVar10 + 0x17) - 10U ^ 0x80000000);
    iVar5 = (int)(-((float)(local_48 - 4503601774854144.0) * 9.0 - 90.0) * 182.04445);
    local_50 = (double)(longlong)iVar5;
    dVar11 = (double)sin_angle(iVar5);
    piVar10[6] = (int)-(float)(dVar11 * 4.0 - 5.0);
    local_40 = (double)CONCAT44(0x43300000,(int)*(short *)(piVar10 + 0x17) - 10U ^ 0x80000000);
    iVar5 = (int)(-((float)(local_40 - 4503601774854144.0) * 9.0 - 90.0) * 182.04445);
    local_38 = (double)(longlong)iVar5;
    dVar11 = (double)sin_angle(iVar5);
    piVar10[7] = (int)-(float)(dVar11 * 4.0 - 5.0);
    *(short *)(piVar10 + 0x17) = *(short *)(piVar10 + 0x17) + -1;
    if (*(short *)(piVar10 + 0x17) < 10) {
      piVar10[0x11] = 0;
      piVar10[7] = 0x3f800000;
      piVar10[6] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x19) = 3;
    }
    else {
      local_38 = (double)CONCAT44(0x43300000,(int)*(short *)(piVar10 + 0x17) ^ 0x80000000);
      local_80 = 0;
      dVar11 = local_38 - 4503601774854144.0;
      local_7e = 10;
      local_84 = 0x3f000000;
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      iVar5 = task_create(DAT_803475a8,FUN_8021f0ec);
      uVar6 = mem_alloc(0x60);
      *(undefined4 *)(iVar5 + 0x24) = uVar6;
      memset_(*(undefined4 *)(iVar5 + 0x24),0,0x60);
      uVar6 = mem_alloc(0x10);
      *(undefined4 *)(iVar5 + 0x28) = uVar6;
      memset_(*(undefined4 *)(iVar5 + 0x28),0,0x10);
      iVar8 = *(int *)(iVar5 + 0x24);
      uVar6 = *(undefined4 *)(iVar5 + 0x28);
      FUN_801e0e4c(iVar8,uVar9,0x60);
      FUN_801e0e4c(uVar6,auStack_8c,0x10);
      *(short *)(iVar8 + 0x4e) = (short)(int)dVar11;
    }
    bVar3 = true;
  }
  else if (bVar1 == 5) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  else if (bVar1 < 5) {
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
LAB_80220490:
  if (bVar3) {
    local_38 = (double)CONCAT44(0x43300000,(int)*(short *)piVar10[10] / 2 ^ 0x80000000);
    piVar10[3] = (int)((float)puVar7[iVar4 * 9 + 0x28] + (float)(local_38 - 4503601774854144.0));
    local_40 = (double)CONCAT44(0x43300000,(int)*(short *)(piVar10[10] + 2) / 2 ^ 0x80000000);
    piVar10[4] = (int)((float)puVar7[iVar4 * 9 + 0x29] + (float)(local_40 - 4503601774854144.0));
    FUN_801cad14(auStack_7c);
    local_48 = (double)(longlong)(int)((float)piVar10[0x11] * 182.04445);
    piVar10[8] = (int)((float)piVar10[0x11] * 182.04445);
    local_70 = piVar10[0x10];
    local_6c = 0x3f800000;
    local_68 = 0x3f800000;
    local_64 = 0x3f800000;
    fVar2 = (float)piVar10[0x12];
    local_50 = (double)CONCAT44(0x43300000,(int)*(short *)((int)piVar10 + 0x4e) ^ 0x80000000);
    dVar11 = local_50 - 4503601774854144.0;
    iVar4 = draw_state_push(auStack_7c);
    if (iVar4 != 0) {
      FUN_801dbd9c((double)(float)-(dVar11 * 0.001 - (double)(fVar2 + 0.01)));
      FUN_80005d98(piVar10 + 3,0,0x22);
      draw_state_pop(0);
    }
  }
  return;
}

/* 802205c8 FUN_802205c8 - 24 bytes, called from 5 places: FUN_8021bf80, FUN_8021c62c */
undefined * FUN_802205c8(short param_1)

{
  return (&PTR_FUN_802f89a8)[param_1];
}

/* 802205e0 FUN_802205e0 - 1332 bytes, called from 2 places: FUN_80221e24, FUN_80221edc */
void FUN_802205e0(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  double dVar8;
  float local_158 [5];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124 [6];
  undefined1 auStack_10c [4];
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f4;
  float local_f0;
  float local_ec;
  float afStack_e8 [6];
  undefined1 auStack_d0 [12];
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 auStack_b8 [12];
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 auStack_a0 [12];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;

  pfVar4 = &local_94;
  local_94 = *param_3;
  local_90 = param_3[1];
  local_8c = param_3[2];
  local_88 = param_3[3];
  local_84 = param_3[4];
  local_80 = param_3[5];
  local_7c = param_3[6];
  local_78 = param_3[7];
  local_74 = param_3[8];
  local_70 = param_3[9];
  local_6c = param_3[10];
  local_68 = param_3[0xb];
  local_64 = param_3[0xc];
  local_60 = param_3[0xd];
  local_5c = param_3[0xe];
  local_58 = param_3[0xf];
  local_54 = param_3[0x10];
  local_50 = param_3[0x11];
  local_4c = param_3[0x12];
  local_48 = param_3[0x13];
  local_44 = param_3[0x14];
  local_40 = param_3[0x15];
  local_3c = param_3[0x16];
  local_38 = param_3[0x17];
  FUN_80221048(pfVar4);
  FUN_80290668(pfVar4,&local_88,&local_58,afStack_e8);
  local_f4 = local_88;
  afStack_e8[3] = local_88;
  local_f0 = local_84;
  afStack_e8[4] = local_84;
  local_ec = local_80;
  afStack_e8[5] = local_80;
  dVar8 = (double)FUN_802900c0(param_2 + 0xc,&local_f4,local_124);
  local_158[0] = (float)dVar8;
  iVar2 = FUN_801c81dc((double)local_124[1],(double)local_124[2],&DAT_802f8a00,pfVar4);
  if (iVar2 == 0) {
    local_158[0] = 65536.0;
  }
  FUN_80290668(&local_88,&local_7c,&local_4c,auStack_d0);
  dVar8 = (double)FUN_802900c0(param_2 + 0xc,afStack_e8 + 3,local_124 + 3);
  local_158[1] = (float)dVar8;
  iVar2 = FUN_801c82c8((double)local_124[3],(double)local_124[4],&DAT_802f8a08,&local_94);
  if (iVar2 == 0) {
    local_158[1] = 65536.0;
  }
  uVar7 = (uint)(local_158[1] < local_158[0]);
  FUN_80290668(&local_7c,&local_70,&local_40,auStack_b8);
  local_c4 = local_70;
  local_ac = local_70;
  local_c0 = local_6c;
  local_a8 = local_6c;
  local_bc = local_68;
  local_a4 = local_68;
  dVar8 = (double)FUN_802900c0(param_2 + 0xc,&local_c4,auStack_10c);
  local_158[2] = (float)dVar8;
  iVar2 = FUN_801c81dc((double)local_108,(double)local_104,&DAT_802f8a10,&local_94);
  if (iVar2 == 0) {
    local_158[2] = 65536.0;
  }
  if (local_158[2] < local_158[uVar7]) {
    uVar7 = 2;
  }
  FUN_80290668(&local_40,&local_70,&local_94,auStack_a0);
  dVar8 = (double)FUN_802900c0(param_2 + 0xc,&local_ac,&local_100);
  local_158[3] = (float)dVar8;
  iVar2 = FUN_801c82c8((double)local_100,(double)local_fc,&DAT_802f8a18,&local_94);
  if (iVar2 == 0) {
    local_158[3] = 65536.0;
  }
  if (local_158[3] < local_158[uVar7]) {
    uVar7 = 3;
  }
  fVar1 = local_158[uVar7];
  if (fVar1 == 65536.0) {
    pfVar5 = local_124;
    iVar3 = 0;
    iVar2 = 0;
    pfVar6 = local_158;
    do {
      local_13c = pfVar4[0xc];
      local_138 = pfVar4[0xd];
      local_134 = pfVar4[0xe];
      local_130 = *pfVar4 - local_13c;
      local_12c = pfVar4[1] - local_138;
      local_128 = pfVar4[2] - local_134;
      dVar8 = (double)FUN_8028fea4(param_2 + 0xc,&local_13c,pfVar5);
      *pfVar6 = (float)dVar8;
      if (*pfVar6 < local_158[iVar2]) {
        iVar2 = iVar3;
      }
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 3;
      pfVar6 = pfVar6 + 1;
      pfVar4 = pfVar4 + 3;
    } while (iVar3 < 4);
    local_158[4] = *(float *)(param_2 + 0xc) - local_124[iVar2 * 3];
    local_130 = local_158[4];
    local_144 = *(float *)(param_2 + 0x10) - local_124[iVar2 * 3 + 1];
    local_12c = local_144;
    local_140 = *(float *)(param_2 + 0x14) - local_124[iVar2 * 3 + 2];
    local_128 = local_140;
    if (((local_158[4] == 0.0) && (local_144 == 0.0)) && (local_140 == 0.0)) {
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = 0.0;
    }
    else if (*(float *)(param_2 + 0x18) <= local_158[iVar2]) {
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = 0.0;
    }
    else {
      FUN_80292648(local_158 + 4);
      *param_1 = local_158[4] * *(float *)(param_2 + 0x18) - local_130;
      param_1[1] = local_144 * *(float *)(param_2 + 0x18) - local_12c;
      param_1[2] = local_140 * *(float *)(param_2 + 0x18) - local_128;
    }
  }
  else if (*(float *)(param_2 + 0x18) <= fVar1) {
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
  }
  else {
    FUN_80292648(afStack_e8 + uVar7 * 6);
    *param_1 = *(float *)(param_2 + 0x18) * afStack_e8[uVar7 * 6] -
               (*(float *)(param_2 + 0xc) - local_124[uVar7 * 3]);
    param_1[1] = *(float *)(param_2 + 0x18) * afStack_e8[uVar7 * 6 + 1] -
                 (*(float *)(param_2 + 0x10) - local_124[uVar7 * 3 + 1]);
    param_1[2] = *(float *)(param_2 + 0x18) * afStack_e8[uVar7 * 6 + 2] -
                 (*(float *)(param_2 + 0x14) - local_124[uVar7 * 3 + 2]);
  }
  return;
}

/* 80220b14 FUN_80220b14 - 1332 bytes, called from 2 places: FUN_80221e24, FUN_80221edc */
void FUN_80220b14(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  double dVar8;
  float local_158 [5];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124 [6];
  undefined1 auStack_10c [4];
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f4;
  float local_f0;
  float local_ec;
  float afStack_e8 [6];
  undefined1 auStack_d0 [12];
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 auStack_b8 [12];
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 auStack_a0 [12];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;

  pfVar4 = &local_94;
  local_94 = *param_3;
  local_90 = param_3[1];
  local_8c = param_3[2];
  local_88 = param_3[3];
  local_84 = param_3[4];
  local_80 = param_3[5];
  local_7c = param_3[6];
  local_78 = param_3[7];
  local_74 = param_3[8];
  local_70 = param_3[9];
  local_6c = param_3[10];
  local_68 = param_3[0xb];
  local_64 = param_3[0xc];
  local_60 = param_3[0xd];
  local_5c = param_3[0xe];
  local_58 = param_3[0xf];
  local_54 = param_3[0x10];
  local_50 = param_3[0x11];
  local_4c = param_3[0x12];
  local_48 = param_3[0x13];
  local_44 = param_3[0x14];
  local_40 = param_3[0x15];
  local_3c = param_3[0x16];
  local_38 = param_3[0x17];
  FUN_80221048(pfVar4);
  FUN_80290668(pfVar4,&local_88,&local_58,afStack_e8);
  local_f4 = local_88;
  afStack_e8[3] = local_88;
  local_f0 = local_84;
  afStack_e8[4] = local_84;
  local_ec = local_80;
  afStack_e8[5] = local_80;
  dVar8 = (double)FUN_802900c0(param_2,&local_f4,local_124);
  local_158[0] = (float)dVar8;
  iVar2 = FUN_801c81dc((double)local_124[1],(double)local_124[2],&DAT_802f89e0,pfVar4);
  if (iVar2 == 0) {
    local_158[0] = 65536.0;
  }
  FUN_80290668(&local_88,&local_7c,&local_4c,auStack_d0);
  dVar8 = (double)FUN_802900c0(param_2,afStack_e8 + 3,local_124 + 3);
  local_158[1] = (float)dVar8;
  iVar2 = FUN_801c82c8((double)local_124[3],(double)local_124[4],&DAT_802f89e8,&local_94);
  if (iVar2 == 0) {
    local_158[1] = 65536.0;
  }
  uVar7 = (uint)(local_158[1] < local_158[0]);
  FUN_80290668(&local_7c,&local_70,&local_40,auStack_b8);
  local_c4 = local_70;
  local_ac = local_70;
  local_c0 = local_6c;
  local_a8 = local_6c;
  local_bc = local_68;
  local_a4 = local_68;
  dVar8 = (double)FUN_802900c0(param_2,&local_c4,auStack_10c);
  local_158[2] = (float)dVar8;
  iVar2 = FUN_801c81dc((double)local_108,(double)local_104,&DAT_802f89f0,&local_94);
  if (iVar2 == 0) {
    local_158[2] = 65536.0;
  }
  if (local_158[2] < local_158[uVar7]) {
    uVar7 = 2;
  }
  FUN_80290668(&local_40,&local_70,&local_94,auStack_a0);
  dVar8 = (double)FUN_802900c0(param_2,&local_ac,&local_100);
  local_158[3] = (float)dVar8;
  iVar2 = FUN_801c82c8((double)local_100,(double)local_fc,&DAT_802f89f8,&local_94);
  if (iVar2 == 0) {
    local_158[3] = 65536.0;
  }
  if (local_158[3] < local_158[uVar7]) {
    uVar7 = 3;
  }
  fVar1 = local_158[uVar7];
  if (fVar1 == 65536.0) {
    pfVar5 = local_124;
    iVar3 = 0;
    iVar2 = 0;
    pfVar6 = local_158;
    do {
      local_13c = pfVar4[0xc];
      local_138 = pfVar4[0xd];
      local_134 = pfVar4[0xe];
      local_130 = *pfVar4 - local_13c;
      local_12c = pfVar4[1] - local_138;
      local_128 = pfVar4[2] - local_134;
      dVar8 = (double)FUN_8028fea4(param_2,&local_13c,pfVar5);
      *pfVar6 = (float)dVar8;
      if (*pfVar6 < local_158[iVar2]) {
        iVar2 = iVar3;
      }
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 3;
      pfVar6 = pfVar6 + 1;
      pfVar4 = pfVar4 + 3;
    } while (iVar3 < 4);
    local_158[4] = *param_2 - local_124[iVar2 * 3];
    local_130 = local_158[4];
    local_144 = param_2[1] - local_124[iVar2 * 3 + 1];
    local_12c = local_144;
    local_140 = param_2[2] - local_124[iVar2 * 3 + 2];
    local_128 = local_140;
    if (((local_158[4] == 0.0) && (local_144 == 0.0)) && (local_140 == 0.0)) {
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = 0.0;
    }
    else if (param_2[3] <= local_158[iVar2]) {
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = 0.0;
    }
    else {
      FUN_80292648(local_158 + 4);
      *param_1 = local_158[4] * param_2[3] - local_130;
      param_1[1] = local_144 * param_2[3] - local_12c;
      param_1[2] = local_140 * param_2[3] - local_128;
    }
  }
  else if (param_2[3] <= fVar1) {
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
  }
  else {
    FUN_80292648(afStack_e8 + uVar7 * 6);
    *param_1 = param_2[3] * afStack_e8[uVar7 * 6] - (*param_2 - local_124[uVar7 * 3]);
    param_1[1] = param_2[3] * afStack_e8[uVar7 * 6 + 1] - (param_2[1] - local_124[uVar7 * 3 + 1]);
    param_1[2] = param_2[3] * afStack_e8[uVar7 * 6 + 2] - (param_2[2] - local_124[uVar7 * 3 + 2]);
  }
  return;
}

/* 80221048 FUN_80221048 - 736 bytes, called from 3 places: FUN_802205e0, FUN_80220b14, FUN_80222224 */
void FUN_80221048(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;

  iVar8 = 0;
  pfVar7 = param_1;
  do {
    iVar9 = iVar8 + 1;
    iVar1 = 8 - iVar9;
    pfVar6 = param_1 + iVar9 * 3;
    if (iVar9 < 8) {
      do {
        if (pfVar7[1] < pfVar6[1]) {
          fVar5 = *pfVar6;
          fVar4 = pfVar6[1];
          fVar3 = pfVar6[2];
          fVar2 = pfVar7[1];
          *pfVar6 = *pfVar7;
          pfVar6[1] = fVar2;
          pfVar6[2] = pfVar7[2];
          *pfVar7 = fVar5;
          pfVar7[1] = fVar4;
          pfVar7[2] = fVar3;
        }
        pfVar6 = pfVar6 + 3;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar8 = iVar8 + 1;
    pfVar7 = pfVar7 + 3;
  } while (iVar8 < 7);
  iVar8 = 0;
  pfVar7 = param_1;
  do {
    iVar9 = iVar8 + 1;
    iVar1 = 4 - iVar9;
    pfVar6 = param_1 + iVar9 * 3;
    if (iVar9 < 4) {
      do {
        if (*pfVar6 < *pfVar7) {
          fVar5 = *pfVar6;
          fVar4 = pfVar6[1];
          fVar3 = pfVar6[2];
          fVar2 = pfVar7[1];
          *pfVar6 = *pfVar7;
          pfVar6[1] = fVar2;
          pfVar6[2] = pfVar7[2];
          *pfVar7 = fVar5;
          pfVar7[1] = fVar4;
          pfVar7[2] = fVar3;
        }
        pfVar6 = pfVar6 + 3;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar8 = iVar8 + 1;
    pfVar7 = pfVar7 + 3;
  } while (iVar8 < 3);
  iVar8 = 4;
  pfVar7 = param_1 + 0xc;
  do {
    iVar9 = iVar8 + 1;
    iVar1 = 8 - iVar9;
    pfVar6 = param_1 + iVar9 * 3;
    if (iVar9 < 8) {
      do {
        if (*pfVar6 < *pfVar7) {
          fVar5 = *pfVar6;
          fVar4 = pfVar6[1];
          fVar3 = pfVar6[2];
          fVar2 = pfVar7[1];
          *pfVar6 = *pfVar7;
          pfVar6[1] = fVar2;
          pfVar6[2] = pfVar7[2];
          *pfVar7 = fVar5;
          pfVar7[1] = fVar4;
          pfVar7[2] = fVar3;
        }
        pfVar6 = pfVar6 + 3;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar8 = iVar8 + 1;
    pfVar7 = pfVar7 + 3;
  } while (iVar8 < 7);
  if (param_1[2] < param_1[5]) {
    fVar4 = param_1[3];
    fVar3 = param_1[4];
    fVar2 = param_1[5];
    param_1[3] = *param_1;
    param_1[4] = param_1[1];
    param_1[5] = param_1[2];
    *param_1 = fVar4;
    param_1[1] = fVar3;
    param_1[2] = fVar2;
  }
  if (param_1[0xb] < param_1[8]) {
    fVar4 = param_1[9];
    fVar3 = param_1[10];
    fVar2 = param_1[0xb];
    param_1[9] = param_1[6];
    param_1[10] = param_1[7];
    param_1[0xb] = param_1[8];
    param_1[6] = fVar4;
    param_1[7] = fVar3;
    param_1[8] = fVar2;
  }
  if (param_1[0xe] < param_1[0x11]) {
    fVar4 = param_1[0xf];
    fVar3 = param_1[0x10];
    fVar2 = param_1[0x11];
    param_1[0xf] = param_1[0xc];
    param_1[0x10] = param_1[0xd];
    param_1[0x11] = param_1[0xe];
    param_1[0xc] = fVar4;
    param_1[0xd] = fVar3;
    param_1[0xe] = fVar2;
  }
  if (param_1[0x17] < param_1[0x14]) {
    fVar4 = param_1[0x15];
    fVar3 = param_1[0x16];
    fVar2 = param_1[0x17];
    param_1[0x15] = param_1[0x12];
    param_1[0x16] = param_1[0x13];
    param_1[0x17] = param_1[0x14];
    param_1[0x12] = fVar4;
    param_1[0x13] = fVar3;
    param_1[0x14] = fVar2;
  }
  return;
}

/* 80221328 FUN_80221328 - 1924 bytes, called from 1 place: FUN_80221edc */
void FUN_80221328(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [6];
  float local_88 [6];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;

  local_70 = param_2[3];
  local_64 = *param_2 - local_70;
  local_6c = param_2[4];
  local_60 = param_2[1] - local_6c;
  local_68 = param_2[5];
  local_5c = param_2[2] - local_68;
  local_58 = param_3[3];
  local_4c = *param_3 - local_58;
  local_54 = param_3[4];
  local_48 = param_3[1] - local_54;
  local_50 = param_3[5];
  local_44 = param_3[2] - local_50;
  dVar5 = (double)FUN_8028fea4(param_2,&local_58,local_a0);
  dVar6 = (double)FUN_8028fea4(param_2 + 3,&local_58,local_a0 + 3);
  dVar7 = (double)(param_2[6] + param_3[6]);
  if (dVar7 < dVar5) {
    bVar3 = false;
  }
  else if (((0.0 < (*param_3 - local_a0[0]) * (param_3[3] - local_a0[0])) ||
           (0.0 < (param_3[1] - local_a0[1]) * (param_3[4] - local_a0[1]))) ||
          (0.0 < (param_3[2] - local_a0[2]) * (param_3[5] - local_a0[2]))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (dVar7 < dVar6) {
    bVar2 = false;
  }
  else if (((0.0 < (*param_3 - local_a0[3]) * (param_3[3] - local_a0[3])) ||
           (0.0 < (param_3[1] - local_a0[4]) * (param_3[4] - local_a0[4]))) ||
          (0.0 < (param_3[2] - local_a0[5]) * (param_3[5] - local_a0[5]))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar3) || (bVar2)) {
    if ((bVar3) && (bVar2)) {
      if (dVar5 <= dVar6) {
        local_ac = *param_2;
        iVar4 = 0;
        local_a8 = param_2[1];
        local_a4 = param_2[2];
      }
      else {
        local_ac = param_2[3];
        iVar4 = 1;
        local_a8 = param_2[4];
        local_a4 = param_2[5];
      }
    }
    else if (bVar3) {
      local_ac = *param_2;
      iVar4 = 0;
      local_a8 = param_2[1];
      local_a4 = param_2[2];
    }
    else {
      local_ac = param_2[3];
      iVar4 = 1;
      local_a8 = param_2[4];
      local_a4 = param_2[5];
    }
    local_b8 = local_ac - local_a0[iVar4 * 3];
    local_b4 = local_a8 - local_a0[iVar4 * 3 + 1];
    local_b0 = local_a4 - local_a0[iVar4 * 3 + 2];
    if (((local_b8 == 0.0) && (local_b4 == 0.0)) && (local_b0 == 0.0)) {
      param_1[2] = 0.0;
      param_1[1] = 0.0;
      *param_1 = 0.0;
    }
    else {
      FUN_80292648(&local_b8);
      fVar1 = (float)(dVar7 + 0.009999999776482582);
      *param_1 = (local_b8 * fVar1 + local_a0[iVar4 * 3]) - local_ac;
      param_1[1] = (local_b4 * fVar1 + local_a0[iVar4 * 3 + 1]) - local_a8;
      param_1[2] = (local_b0 * fVar1 + local_a0[iVar4 * 3 + 2]) - local_a4;
    }
  }
  else {
    dVar5 = (double)FUN_8028fea4(param_3,&local_70,local_88);
    dVar6 = (double)FUN_8028fea4(param_3 + 3,&local_70,local_88 + 3);
    if (dVar7 < dVar5) {
      bVar3 = false;
    }
    else if (((0.0 < (*param_2 - local_88[0]) * (param_2[3] - local_88[0])) ||
             (0.0 < (param_2[1] - local_88[1]) * (param_2[4] - local_88[1]))) ||
            (0.0 < (param_2[2] - local_88[2]) * (param_2[5] - local_88[2]))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (dVar7 < dVar6) {
      bVar2 = false;
    }
    else if (((0.0 < (*param_2 - local_88[3]) * (param_2[3] - local_88[3])) ||
             (0.0 < (param_2[1] - local_88[4]) * (param_2[4] - local_88[4]))) ||
            (0.0 < (param_2[2] - local_88[5]) * (param_2[5] - local_88[5]))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar3) || (bVar2)) {
      if ((bVar3) && (bVar2)) {
        if (dVar5 <= dVar6) {
          local_ac = *param_3;
          iVar4 = 2;
          local_a8 = param_3[1];
          local_a4 = param_3[2];
        }
        else {
          local_ac = param_3[3];
          iVar4 = 3;
          local_a8 = param_3[4];
          local_a4 = param_3[5];
        }
      }
      else if (bVar3) {
        local_ac = *param_3;
        iVar4 = 2;
        local_a8 = param_3[1];
        local_a4 = param_3[2];
      }
      else {
        local_ac = param_3[3];
        iVar4 = 3;
        local_a8 = param_3[4];
        local_a4 = param_3[5];
      }
      local_b8 = local_a0[iVar4 * 3] - local_ac;
      local_b4 = local_a0[iVar4 * 3 + 1] - local_a8;
      local_b0 = local_a0[iVar4 * 3 + 2] - local_a4;
      if (((local_b8 == 0.0) && (local_b4 == 0.0)) && (local_b0 == 0.0)) {
        param_1[2] = 0.0;
        param_1[1] = 0.0;
        *param_1 = 0.0;
      }
      else {
        FUN_80292648(&local_b8);
        fVar1 = (float)(dVar7 + 0.009999999776482582);
        *param_1 = (local_ac + local_b8 * fVar1) - local_a0[iVar4 * 3];
        param_1[1] = (local_a8 + local_b4 * fVar1) - local_a0[iVar4 * 3 + 1];
        param_1[2] = (local_a4 + local_b0 * fVar1) - local_a0[iVar4 * 3 + 2];
      }
    }
    else {
      FUN_8028f9b0(&local_70,&local_58,local_a0,local_a0 + 3);
      FUN_8028fea4(local_a0,&local_58,&local_ac);
      local_b8 = local_a0[0] - local_ac;
      local_b4 = local_a0[1] - local_a8;
      local_b0 = local_a0[2] - local_a4;
      if ((local_b8 == 0.0) && ((local_b4 == 0.0 && (local_b0 == 0.0)))) {
        param_1[2] = 0.0;
        param_1[1] = 0.0;
        *param_1 = 0.0;
      }
      else {
        FUN_80292648(&local_b8);
        fVar1 = (float)(dVar7 + 0.009999999776482582);
        *param_1 = (local_ac + local_b8 * fVar1) - local_a0[0];
        param_1[1] = (local_a8 + local_b4 * fVar1) - local_a0[1];
        param_1[2] = (local_a4 + local_b0 * fVar1) - local_a0[2];
      }
    }
  }
  return;
}

/* 80221aac FUN_80221aac - 600 bytes, called from 2 places: FUN_80221edc */
void FUN_80221aac(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;

  local_30 = param_3[3];
  local_2c = param_3[4];
  local_28 = param_3[5];
  local_24 = *param_3 - local_30;
  local_20 = param_3[1] - local_2c;
  local_1c = param_3[2] - local_28;
  FUN_8028fea4(param_2,&local_30,&local_48);
  bVar5 = false;
  fVar1 = *param_3 - local_48;
  fVar3 = param_3[1] - local_44;
  fVar6 = param_3[2] - local_40;
  fVar4 = param_3[4] - local_44;
  fVar2 = param_3[3] - local_48;
  fVar7 = param_3[5] - local_40;
  if (((fVar3 * fVar4 <= 0.0) && (fVar1 * fVar2 <= 0.0)) && (fVar6 * fVar7 <= 0.0)) {
    bVar5 = true;
  }
  if (!bVar5) {
    if (fVar6 * fVar6 + fVar3 * fVar3 + fVar1 * fVar1 <=
        fVar7 * fVar7 + fVar2 * fVar2 + fVar4 * fVar4) {
      local_48 = *param_3;
      local_44 = param_3[1];
      local_40 = param_3[2];
    }
    else {
      local_48 = param_3[3];
      local_44 = param_3[4];
      local_40 = param_3[5];
    }
  }
  local_3c = *param_2 - local_48;
  local_38 = param_2[1] - local_44;
  local_34 = param_2[2] - local_40;
  if (((local_3c == 0.0) && (local_38 == 0.0)) && (local_34 == 0.0)) {
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
  }
  else {
    FUN_80292648(&local_3c);
    fVar1 = param_2[3] + param_3[6] + 0.01;
    *param_1 = (local_48 + local_3c * fVar1) - *param_2;
    param_1[1] = (local_44 + local_38 * fVar1) - param_2[1];
    param_1[2] = (local_40 + local_34 * fVar1) - param_2[2];
  }
  return;
}

/* 80221d04 FUN_80221d04 - 288 bytes, called from 1 place: FUN_80221edc */
void FUN_80221d04(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_28;
  float local_24;
  float local_20;

  local_28 = *param_2 - *param_3;
  local_24 = param_2[1] - param_3[1];
  local_20 = param_2[2] - param_3[2];
  if (((local_28 == 0.0) && (local_24 == 0.0)) && (local_20 == 0.0)) {
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
  }
  else {
    FUN_80292648(&local_28);
    fVar1 = param_2[3] + param_3[3] + 0.1;
    *param_1 = (*param_3 + local_28 * fVar1) - *param_2;
    param_1[1] = (param_3[1] + local_24 * fVar1) - param_2[1];
    param_1[2] = (param_3[2] + local_20 * fVar1) - param_2[2];
  }
  return;
}

/* 80221e24 FUN_80221e24 - 184 bytes, called from 1 place: FUN_80221edc */
void FUN_80221e24(float *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_3;
  if (iVar1 == 1) {
    FUN_80220b14(param_1,param_3 + 5,param_2);
    *param_1 = *param_1 * -1.0;
    param_1[1] = param_1[1] * -1.0;
    param_1[2] = param_1[2] * -1.0;
  }
  else if ((0 < iVar1) && (iVar1 < 3)) {
    FUN_802205e0(param_1,param_3 + 8,param_2);
    *param_1 = *param_1 * -1.0;
    param_1[1] = param_1[1] * -1.0;
    param_1[2] = param_1[2] * -1.0;
  }
  return;
}

/* 80221edc FUN_80221edc - 308 bytes, called from 6 places: FUN_80091cbc, FUN_80092878, FUN_80093668, FUN_80117290, FUN_8011753c */
void FUN_80221edc(float *param_1,int *param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 == 1) {
    iVar1 = *param_3;
    if (iVar1 == 1) {
      FUN_80221d04(param_1,param_2 + 5,param_3 + 5);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_80220b14(param_1,param_2 + 5,param_3 + 0x19);
      }
    }
    else if (iVar1 < 3) {
      FUN_80221aac(param_1,param_2 + 5,param_3 + 8);
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      FUN_80221e24(param_1,param_2 + 0x19);
    }
  }
  else if (iVar1 < 3) {
    iVar1 = *param_3;
    if (iVar1 == 1) {
      FUN_80221aac(param_1,param_3 + 5,param_2 + 8);
      *param_1 = *param_1 * -1.0;
      param_1[1] = param_1[1] * -1.0;
      param_1[2] = param_1[2] * -1.0;
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_802205e0(param_1,param_2 + 8,param_3 + 0x19);
      }
    }
    else if (iVar1 < 3) {
      FUN_80221328(param_1,param_2 + 8,param_3 + 8);
    }
  }
  return;
}

/* 80222010 FUN_80222010 - 280 bytes, called from 1 place: FUN_80096570 */
void FUN_80222010(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_801e1a74(1,0x94);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = puVar1 + 0x1c;
    puVar1[7] = puVar1[6] + 0xc;
    puVar1[8] = puVar1[7] + 0xc;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined4 *)(puVar1[6] + 8) = 0;
    *(undefined4 *)(puVar1[6] + 4) = 0;
    *(undefined4 *)puVar1[6] = 0;
    *(undefined4 *)(puVar1[8] + 8) = 0;
    *(undefined4 *)(puVar1[8] + 4) = 0;
    *(undefined4 *)puVar1[8] = 0;
    *(undefined4 *)(puVar1[7] + 8) = 0x3f800000;
    *(undefined4 *)(puVar1[7] + 4) = 0x3f800000;
    *(undefined4 *)puVar1[7] = 0x3f800000;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
    *puVar1 = 0;
    puVar1[0xc] = 0;
    puVar1[0xb] = 0;
    uVar2 = param_1[1];
    puVar1[0xe] = *param_1;
    puVar1[0xf] = uVar2;
    puVar1[0x10] = param_1[2];
    uVar2 = param_1[4];
    puVar1[0x11] = param_1[3];
    puVar1[0x12] = uVar2;
    puVar1[0x13] = param_1[5];
    puVar1[0x14] = param_1[6];
    puVar1[0xd] = 2;
  }
  return;
}

/* 80222128 FUN_80222128 - 252 bytes, called from 1 place: FUN_80096570 */
void FUN_80222128(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_801e1a74(1,0x7c);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[6] = puVar2 + 0x16;
    puVar2[7] = puVar2[6] + 0xc;
    puVar2[8] = puVar2[7] + 0xc;
    puVar2[9] = 0;
    puVar2[10] = 0;
    *(undefined4 *)(puVar2[6] + 8) = 0;
    *(undefined4 *)(puVar2[6] + 4) = 0;
    *(undefined4 *)puVar2[6] = 0;
    *(undefined4 *)(puVar2[8] + 8) = 0;
    *(undefined4 *)(puVar2[8] + 4) = 0;
    *(undefined4 *)puVar2[8] = 0;
    *(undefined4 *)(puVar2[7] + 8) = 0x3f800000;
    *(undefined4 *)(puVar2[7] + 4) = 0x3f800000;
    *(undefined4 *)puVar2[7] = 0x3f800000;
    *(undefined2 *)(puVar2 + 3) = 1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0xffff;
    *puVar2 = 0;
    puVar2[0xc] = 0;
    puVar2[0xb] = 0;
    uVar1 = param_1[1];
    puVar2[0xe] = *param_1;
    puVar2[0xf] = uVar1;
    puVar2[0x10] = param_1[2];
    puVar2[0x11] = param_1[3];
    puVar2[0xd] = 1;
  }
  return;
}
