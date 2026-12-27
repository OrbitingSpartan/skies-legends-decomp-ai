#include "types.h"

/* 801ac87c FUN_801ac87c - 900 bytes, called from 1 place: FUN_801ac678
 *   Text it uses: "No Info to Buy", "No Info to Sell"
 *   Uses: text_set_color, draw_text.
 *   Same function in the Dreamcast version: FUN_8c19b83c.
 */
void FUN_801ac87c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_28;

  if (*(int *)(*(int *)(param_1 + 0x24) + 8) == 0) {
    if (*(short *)(*(int *)(DAT_803471b8 + 0x2c) + 6) == 0) {
      text_set_color(0xff201008);
      draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 40.0),
                   (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0),
                   PTR_s_No_Info_to_Buy_802ec078);
    }
    else {
      iVar4 = 0;
      uVar5 = 0;
      do {
        iVar2 = *(int *)(DAT_803471b8 + 0x2c) +
                (iVar4 + (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x18) * 6) * 6;
        sVar1 = *(short *)(iVar2 + 10);
        if (sVar1 != -1) {
          if ((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 8) != '\x03')) {
            text_set_color(0xff201008);
          }
          else {
            text_set_color(0x40201008);
          }
          iVar2 = *(int *)(param_1 + 0x28);
          uVar3 = FUN_801be17c(sVar1);
          local_48 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
          draw_text((int)(*(float *)(iVar2 + 4) + 16.0),
                       (int)(*(float *)(iVar2 + 8) + 12.0 + (float)(local_48 - 4503601774854144.0)),
                       uVar3);
          iVar2 = *(int *)(param_1 + 0x28);
          uVar3 = FUN_801bdef4(sVar1,0);
          local_28 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
          FUN_801e2b4c((int)(*(float *)(iVar2 + 4) + 288.0),
                       (int)(*(float *)(iVar2 + 8) + 12.0 + (float)(local_28 - 4503601774854144.0)),
                       uVar3,0xc008);
        }
        iVar4 = iVar4 + 1;
        uVar5 = uVar5 + 0x18;
      } while (iVar4 < 6);
    }
  }
  else if (*(short *)(*(int *)(DAT_803471b8 + 0x2c) + 6) == 0) {
    text_set_color(0xff201008);
    draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 40.0),
                 (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0),
                 PTR_s_No_Info_to_Sell_802ec07c);
  }
  else {
    text_set_color(0xff201008);
    iVar4 = 0;
    uVar5 = 0;
    do {
      sVar1 = *(short *)(*(int *)(DAT_803471b8 + 0x2c) +
                        (iVar4 + (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x18) * 6) * 6 + 10);
      if (sVar1 != -1) {
        local_28 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
        draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 16.0),
                     (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0 +
                          (float)(local_28 - 4503601774854144.0)),
                     (&PTR_s_Dancing_Lights_802ed25c)[sVar1 * 10]);
        iVar2 = *(int *)(param_1 + 0x28);
        uVar3 = FUN_801bdef4(sVar1,1);
        local_40 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
        FUN_801e2b4c((int)(*(float *)(iVar2 + 4) + 288.0),
                     (int)(*(float *)(iVar2 + 8) + 12.0 + (float)(local_40 - 4503601774854144.0)),
                     uVar3,0xc008);
      }
      iVar4 = iVar4 + 1;
      uVar5 = uVar5 + 0x18;
    } while (iVar4 < 6);
  }
  return;
}

/* 801acc00 FUN_801acc00 - 312 bytes, called from 1 place: FUN_801bcfd0 */
int FUN_801acc00(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801ac48c);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = FUN_801e1a74(1,0x20);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  uVar2 = FUN_801e1a74(1,0x18);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(uint *)(*(int *)(iVar1 + 0x24) + 8) = param_2 & 0xffff;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1e) = 4;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1f) = 3;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x18) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x1a) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42180000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42180000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc58ca000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801acd38 FUN_801acd38 - 312 bytes, called from 2 places: FUN_801b9b48, FUN_801ba9cc
 *   Same function in the Dreamcast version: FUN_8c19b6fc.
 */
int FUN_801acd38(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801ac678);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = FUN_801e1a74(1,0x20);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  uVar2 = FUN_801e1a74(1,0x18);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(uint *)(*(int *)(iVar1 + 0x24) + 8) = param_2 & 0xffff;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1e) = 4;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1f) = 3;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x18) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x1a) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42180000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42180000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc58ca000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801ace70 FUN_801ace70 - 412 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_pop_color, text_set_depth.
 */
void FUN_801ace70(int param_1)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  undefined8 uVar4;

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
    FUN_801c3274(*(undefined4 *)(param_1 + 0x2c));
    FUN_801c3648(*(undefined4 *)(param_1 + 0x28));
    FUN_801c3648(*(undefined4 *)(param_1 + 0x2c));
    pfVar3 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar3,(double)pfVar3[0xd],0x3ff0000000000000,&DAT_803082d8,
                 (&PTR_DAT_802b7b64)[(uint)*(ushort *)(pfVar3 + 0x15) * 2],
                 *(undefined4 *)(&DAT_802b7b68 + (uint)*(ushort *)(pfVar3 + 0x15) * 8),pfVar3 + 9);
    pfVar3 = *(float **)(param_1 + 0x2c);
    FUN_801c4308((double)*pfVar3,(double)pfVar3[0xd],0x3ff0000000000000,&DAT_803082d8,
                 (&PTR_DAT_802b7b94)[(uint)*(ushort *)(pfVar3 + 0x15) * 2],
                 *(undefined4 *)(&DAT_802b7b98 + (uint)*(ushort *)(pfVar3 + 0x15) * 8),pfVar3 + 9);
    uVar4 = text_get_depth();
    text_push_color();
    FUN_801ad1d4(param_1);
    text_pop_color(1);
    text_set_depth(uVar4);
    if ((*(short *)(*(int *)(param_1 + 0x28) + 0x54) == 1) &&
       (iVar2 = FUN_801c09f8(0,10), iVar2 != 0)) {
      *(int *)(*(int *)(param_1 + 0x24) + 0x10) = *(int *)(*(int *)(param_1 + 0x24) + 0x10) + 1;
      *(uint *)(*(int *)(param_1 + 0x24) + 0x10) = *(uint *)(*(int *)(param_1 + 0x24) + 0x10) & 1;
      FUN_801c0944(4);
    }
  }
  return;
}

/* 801ad00c FUN_801ad00c - 456 bytes, called from 8 places: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c19b354.
 */
int FUN_801ad00c(undefined4 param_1,byte param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801ace70);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  uVar2 = *(undefined4 *)(&DAT_802b8f40 + (uint)param_2 * 4);
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = uVar2;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  if (param_2 == 0) {
    uVar2 = 0xc58fc000;
  }
  else {
    uVar2 = 0xc592e000;
  }
  **(undefined4 **)(iVar1 + 0x28) = uVar2;
  if ((param_2 & 1) == 0) {
    uVar2 = 0x3f333333;
  }
  else {
    uVar2 = 0x3f800000;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x52) = 1;
  *(ushort *)(*(int *)(iVar1 + 0x28) + 0x54) = (ushort)param_2;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x56) = param_3;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  *(undefined1 *)(*(int *)(iVar1 + 0x2c) + 0x40) = 0;
  uVar2 = *(undefined4 *)(&DAT_802b8f58 + (uint)param_2 * 4);
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 8) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x10) = uVar2;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x2c));
  if (param_2 == 0) {
    uVar2 = 0xc5915000;
  }
  else {
    uVar2 = 0xc5947000;
  }
  **(undefined4 **)(iVar1 + 0x2c) = uVar2;
  if ((param_2 & 1) == 0) {
    uVar2 = 0x3f333333;
  }
  else {
    uVar2 = 0x3f800000;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x34) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x38) = 0x3f800000;
  *(undefined2 *)(*(int *)(iVar1 + 0x2c) + 0x52) = 1;
  *(ushort *)(*(int *)(iVar1 + 0x2c) + 0x54) = (ushort)param_2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  return iVar1;
}

/* 801ad1d4 FUN_801ad1d4 - 10448 bytes, called from 1 place: FUN_801ace70
 *   Text it uses: "Nothing Equipped"
 *   Uses: text_set_depth, text_set_color, draw_text, text_push_color, text_pop_color.
 */
void FUN_801ad1d4(int param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short sVar15;
  undefined4 *puVar16;
  undefined4 local_108;
  float local_104;
  undefined4 local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  short local_f0 [4];
  short local_e8;
  short local_e6;
  short local_e4;
  short local_e0 [4];
  short local_d8;
  short local_d6;
  short local_d4;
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
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;

  text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
  uVar4 = *(ushort *)(*(int *)(param_1 + 0x28) + 0x54);
  if (uVar4 == 3) {
    text_set_color(0xff201008);
    iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 38.0);
    local_58 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 5.0);
    local_60 = (double)(longlong)iVar13;
    draw_text(iVar12,iVar13,*(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 200));
    iVar12 = *(int *)(param_1 + 0x28);
    uVar11 = (uint)*(ushort *)(iVar12 + 0x56);
    if (*(char *)(*(int *)(DAT_803471b8 + 0x24) + uVar11 + 0xc) == '\0') {
      iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
      local_60 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8;
      iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
      local_58 = (double)(longlong)iVar12;
      iVar13 = (int)(short)iVar13;
      sVar8 = *(short *)(iVar9 + 0x2b4);
      local_68 = (double)CONCAT44(0x43300000,iVar13 + 0x29U ^ 0x80000000);
      dVar2 = local_68 - 4503601774854144.0;
      text_set_color(*(undefined4 *)(iVar9 + 0x28c));
      sVar10 = (short)iVar12;
      local_70 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
      FUN_801c3aec((double)(float)dVar2,(double)(float)(local_70 - 4503601774854144.0),(int)sVar8,
                   0xc004);
      local_78 = 0x43300000;
      uStack_74 = iVar13 + 0x71U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x2b6);
      dVar2 = (double)CONCAT44(0x43300000,uStack_74);
      text_set_color(*(undefined4 *)(iVar9 + 0x290));
      uStack_7c = (int)sVar10 ^ 0x80000000;
      local_80 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
      local_88 = 0x43300000;
      uStack_84 = iVar13 + 0xb9U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x2ba);
      dVar2 = (double)CONCAT44(0x43300000,uStack_84);
      text_set_color(*(undefined4 *)(iVar9 + 0x298));
      uStack_8c = (int)sVar10 ^ 0x80000000;
      local_90 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
      local_98 = 0x43300000;
      uStack_94 = iVar13 + 0x101U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x2c0);
      dVar2 = (double)CONCAT44(0x43300000,uStack_94);
      text_set_color(*(undefined4 *)(iVar9 + 0x2a4));
      uStack_9c = (int)sVar10 ^ 0x80000000;
      local_a0 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
    }
    else {
      iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
      local_60 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8 + 0x2ac;
      iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
      local_58 = (double)(longlong)iVar12;
      sVar8 = (short)iVar13;
      FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar12,(int)*(short *)(iVar9 + 8),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar12,(int)*(short *)(iVar9 + 10),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar12,(int)*(short *)(iVar9 + 0xe),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x101),iVar12,(int)*(short *)(iVar9 + 0x14),0xc004);
    }
    text_set_color(0xff201008);
    iVar12 = *(int *)(param_1 + 0x2c);
    FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                 (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x300),
                 0xffffffff,7,6);
    iVar13 = *(int *)(param_1 + 0x2c);
    uVar7 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                         (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 +
                                        0x300));
    iVar12 = (int)(*(float *)(iVar13 + 4) + 38.0);
    local_58 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(iVar13 + 8) + 5.0);
    local_60 = (double)(longlong)iVar13;
    draw_text(iVar12,iVar13,uVar7);
    iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 4) - 10.0);
    local_70 = (double)(longlong)iVar12;
    iVar9 = *(int *)(DAT_803471b8 + 0x28) +
            (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8;
    iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 8) + 31.0);
    local_68 = (double)(longlong)iVar13;
    local_78 = 0x43300000;
    sVar10 = (short)iVar12;
    iVar12 = (int)sVar10;
    uStack_74 = iVar12 + 0x29U ^ 0x80000000;
    sVar8 = *(short *)(iVar9 + 0x306);
    dVar2 = (double)CONCAT44(0x43300000,uStack_74);
    text_set_color(*(undefined4 *)(iVar9 + 0x288));
    sVar15 = (short)iVar13;
    uStack_7c = (int)sVar15 ^ 0x80000000;
    local_80 = 0x43300000;
    FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0),
                 (int)sVar8,0xc004);
    local_88 = 0x43300000;
    uStack_84 = iVar12 + 0x71U ^ 0x80000000;
    sVar8 = *(short *)(iVar9 + 0x30c);
    dVar2 = (double)CONCAT44(0x43300000,uStack_84);
    text_set_color(*(undefined4 *)(iVar9 + 0x294));
    uStack_8c = (int)sVar15 ^ 0x80000000;
    local_90 = 0x43300000;
    FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0),
                 (int)sVar8,0xc004);
    local_98 = 0x43300000;
    uStack_94 = iVar12 + 0xb9U ^ 0x80000000;
    sVar8 = *(short *)(iVar9 + 0x310);
    dVar2 = (double)CONCAT44(0x43300000,uStack_94);
    text_set_color(*(undefined4 *)(iVar9 + 0x29c));
    uStack_9c = (int)sVar15 ^ 0x80000000;
    local_a0 = 0x43300000;
    FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0),
                 (int)sVar8,0xc004);
    sVar8 = *(short *)(iVar9 + 0x312);
    text_set_color(*(undefined4 *)(iVar9 + 0x2a0));
    FUN_801e2b4c((int)(short)(sVar10 + 0x118),iVar13,(int)sVar8,0xc001);
    FUN_801c4308(0xc0b1c60000000000,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                 &DAT_802b7140,2,*(int *)(param_1 + 0x28) + 0x24);
    if (*(uint *)(*(int *)(param_1 + 0x24) + 0xc) < 0x19) {
      local_100 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
      local_58 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
      local_fc = *(float *)(*(int *)(param_1 + 0x28) + 0x28) +
                 (float)(local_58 - 4503599627370496.0);
      FUN_801c4308(0xc0b1c60000000000,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                   &DAT_802b7168,1,&local_100);
    }
    *(int *)(*(int *)(param_1 + 0x24) + 0xc) = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 1;
    if (0x1d < *(uint *)(*(int *)(param_1 + 0x24) + 0xc)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
    }
    *(uint *)(*(int *)(param_1 + 0x24) + 8) = *(uint *)(*(int *)(param_1 + 0x24) + 0xc) >> 1;
  }
  else if (uVar4 < 3) {
    if (uVar4 == 1) {
      text_set_color(0xff201008);
      iVar9 = *(int *)(param_1 + 0x28);
      iVar12 = (int)(*(float *)(iVar9 + 4) + 44.0);
      local_58 = (double)(longlong)iVar12;
      iVar13 = (int)(*(float *)(iVar9 + 8) + 5.0);
      local_60 = (double)(longlong)iVar13;
      draw_text(iVar12,iVar13,
                   *(undefined4 *)
                    (*(int *)(DAT_803471b8 + 0x24) + (uint)*(ushort *)(iVar9 + 0x56) * 0x24 + 0x38))
      ;
      iVar12 = *(int *)(param_1 + 0x28);
      uVar11 = (uint)*(ushort *)(iVar12 + 0x56);
      if (*(char *)(*(int *)(DAT_803471b8 + 0x24) + uVar11 + 0xc) == '\0') {
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x10) == 1) {
          iVar13 = (int)(*(float *)(iVar12 + 8) + 31.0);
          local_58 = (double)(longlong)iVar13;
          iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0x9c;
          iVar12 = (int)(*(float *)(iVar12 + 4) - 14.0);
          local_60 = (double)(longlong)iVar12;
          sVar15 = (short)iVar13;
          sVar10 = (short)iVar12;
          sVar8 = *(short *)(iVar9 + 0x6e);
          local_68 = (double)CONCAT44(0x43300000,(int)sVar15 ^ 0x80000000);
          local_70 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
          dVar2 = local_68 - 4503601774854144.0;
          dVar3 = local_70 - 4503601774854144.0;
          text_set_color(*(undefined4 *)(iVar9 + 0x4c));
          FUN_801c3aec((double)((float)dVar3 + 41.0),(double)((float)dVar2 + 0.0),(int)sVar8,0xc004)
          ;
          uStack_74 = (int)sVar15 ^ 0x80000000;
          uStack_7c = (int)sVar10 ^ 0x80000000;
          local_78 = 0x43300000;
          dVar3 = (double)CONCAT44(0x43300000,uStack_74);
          local_80 = 0x43300000;
          sVar8 = *(short *)(iVar9 + 0x70);
          dVar2 = (double)CONCAT44(0x43300000,uStack_7c);
          text_set_color(*(undefined4 *)(iVar9 + 0x50));
          FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + 113.0),
                       (double)((float)(dVar3 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
          uStack_84 = (int)sVar15 ^ 0x80000000;
          uStack_8c = (int)sVar10 ^ 0x80000000;
          local_88 = 0x43300000;
          dVar3 = (double)CONCAT44(0x43300000,uStack_84);
          local_90 = 0x43300000;
          sVar8 = *(short *)(iVar9 + 0x72);
          dVar2 = (double)CONCAT44(0x43300000,uStack_8c);
          text_set_color(*(undefined4 *)(iVar9 + 0x54));
          FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + 185.0),
                       (double)((float)(dVar3 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
          uStack_94 = (int)sVar15 ^ 0x80000000;
          uStack_9c = (int)sVar10 ^ 0x80000000;
          local_98 = 0x43300000;
          dVar3 = (double)CONCAT44(0x43300000,uStack_94);
          local_a0 = 0x43300000;
          sVar8 = *(short *)(iVar9 + 0x74);
          dVar2 = (double)CONCAT44(0x43300000,uStack_9c);
          text_set_color(*(undefined4 *)(iVar9 + 0x58));
          FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + 257.0),
                       (double)((float)(dVar3 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
          uStack_a4 = (int)sVar15 ^ 0x80000000;
          uStack_ac = (int)sVar10 ^ 0x80000000;
          local_a8 = 0x43300000;
          dVar3 = (double)CONCAT44(0x43300000,uStack_a4);
          local_b0 = 0x43300000;
          sVar8 = *(short *)(iVar9 + 0x76);
          dVar2 = (double)CONCAT44(0x43300000,uStack_ac);
          text_set_color(*(undefined4 *)(iVar9 + 0x5c));
          FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + 41.0),
                       (double)((float)(dVar3 - 4503601774854144.0) + 24.0),(int)sVar8,0xc004);
          uStack_b4 = (int)sVar15 ^ 0x80000000;
          uStack_bc = (int)sVar10 ^ 0x80000000;
          local_b8 = 0x43300000;
          dVar3 = (double)CONCAT44(0x43300000,uStack_b4);
          local_c0 = 0x43300000;
          sVar8 = *(short *)(iVar9 + 0x78);
          dVar2 = (double)CONCAT44(0x43300000,uStack_bc);
          text_set_color(*(undefined4 *)(iVar9 + 0x60));
          FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + 113.0),
                       (double)((float)(dVar3 - 4503601774854144.0) + 24.0),(int)sVar8,0xc004);
          local_c8 = (double)CONCAT44(0x43300000,(int)sVar15 ^ 0x80000000);
          dVar2 = local_c8 - 4503601774854144.0;
          local_d0 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
          sVar8 = *(short *)(iVar9 + 0x7a);
          dVar3 = local_d0 - 4503601774854144.0;
          text_set_color(*(undefined4 *)(iVar9 + 100));
          FUN_801c3aec((double)((float)dVar3 + 185.0),(double)((float)dVar2 + 24.0),(int)sVar8,
                       0xc004);
          text_set_color(0xff201008);
        }
        else {
          iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0x9c;
          local_f0[0] = *(short *)(iVar9 + 0x6e) - *(short *)(iVar9 + 0x3a);
          iVar13 = (int)(*(float *)(iVar12 + 8) + 31.0);
          local_58 = (double)(longlong)iVar13;
          local_f0[1] = *(short *)(iVar9 + 0x70) - *(short *)(iVar9 + 0x3c);
          iVar12 = (int)(*(float *)(iVar12 + 4) - 14.0);
          local_60 = (double)(longlong)iVar12;
          local_f0[2] = *(short *)(iVar9 + 0x72) - *(short *)(iVar9 + 0x3e);
          local_f0[3] = *(short *)(iVar9 + 0x74) - *(short *)(iVar9 + 0x40);
          local_e8 = *(short *)(iVar9 + 0x76) - *(short *)(iVar9 + 0x42);
          local_e6 = *(short *)(iVar9 + 0x78) - *(short *)(iVar9 + 0x44);
          local_e4 = *(short *)(iVar9 + 0x7a) - *(short *)(iVar9 + 0x46);
          text_push_color();
          psVar14 = local_f0;
          puVar16 = &DAT_802b8e4c;
          for (sVar8 = 0; sVar8 < 7; sVar8 = sVar8 + 1) {
            local_58._4_4_ = (int)(short)iVar13 ^ 0x80000000;
            sVar10 = *psVar14;
            local_58 = (double)CONCAT44(0x43300000,local_58._4_4_);
            local_68 = (double)CONCAT44(0x43300000,(int)(short)iVar12 ^ 0x80000000);
            iVar9 = (int)((float)(local_58 - 4503601774854144.0) + (float)puVar16[0xf]);
            local_60 = (double)(longlong)iVar9;
            iVar1 = (int)((float)(local_68 - 4503601774854144.0) + (float)puVar16[0xe]);
            local_70 = (double)(longlong)iVar1;
            if (sVar10 != 0) {
              if (sVar10 < 0) {
                text_set_color(0xffa00000);
                draw_text(iVar1,iVar9,&DAT_8034b914);
                FUN_801e2b4c(iVar1,iVar9,-(int)sVar10 & 0xffff,0xc004);
              }
              else {
                text_set_color(0xff00a000);
                draw_text(iVar1,iVar9,&DAT_8034b918);
                FUN_801e2b4c(iVar1,iVar9,(int)sVar10,0xc004);
              }
            }
            psVar14 = psVar14 + 1;
            puVar16 = puVar16 + 2;
          }
          text_pop_color(1);
        }
        iVar12 = *(int *)(param_1 + 0x2c);
        FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,
                     (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                     (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c +
                                    0x1c),0xffffffff,10,6);
      }
      else {
        fVar6 = *(float *)(iVar12 + 8) + 31.0;
        fVar5 = *(float *)(iVar12 + 4) - 14.0;
        iVar12 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0x9c + 0x68;
        FUN_801c3aec((double)(fVar5 + 41.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 6),0xc004
                    );
        FUN_801c3aec((double)(fVar5 + 113.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 8),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 185.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 10),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 257.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 0xc),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 41.0),(double)(fVar6 + 24.0),(int)*(short *)(iVar12 + 0xe),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 113.0),(double)(fVar6 + 24.0),(int)*(short *)(iVar12 + 0x10),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 185.0),(double)(fVar6 + 24.0),(int)*(short *)(iVar12 + 0x12),
                     0xc004);
        iVar12 = *(int *)(param_1 + 0x2c);
        iVar13 = *(int *)(DAT_803471b8 + 0x28) +
                 (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c;
        FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,(int)*(short *)(iVar13 + 4)
                     ,*(undefined4 *)(&DAT_802b8e34 + *(short *)(iVar13 + 0x6c) * 4),10,6);
      }
      text_set_color(0xff201008);
      if (*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                     (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c + 0x1c) == -1) {
        iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 4) + 44.0);
        local_58 = (double)(longlong)iVar12;
        iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 8) + 5.0);
        local_60 = (double)(longlong)iVar13;
        draw_text(iVar12,iVar13,PTR_s_Nothing_Equipped_802ec04c);
      }
      else {
        iVar13 = *(int *)(param_1 + 0x2c);
        uVar7 = FUN_801c2cbc();
        iVar12 = (int)(*(float *)(iVar13 + 4) + 44.0);
        local_58 = (double)(longlong)iVar12;
        iVar13 = (int)(*(float *)(iVar13 + 8) + 5.0);
        local_60 = (double)(longlong)iVar13;
        draw_text(iVar12,iVar13,uVar7);
      }
      fVar5 = *(float *)(*(int *)(param_1 + 0x2c) + 8) + 31.0;
      fVar6 = *(float *)(*(int *)(param_1 + 0x2c) + 4) - 14.0;
      iVar12 = *(int *)(DAT_803471b8 + 0x28) +
               (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c + 0x1c;
      FUN_801c3aec((double)(fVar6 + 41.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 6),0xc004);
      FUN_801c3aec((double)(fVar6 + 113.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 8),0xc004)
      ;
      FUN_801c3aec((double)(fVar6 + 185.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 10),0xc004
                  );
      FUN_801c3aec((double)(fVar6 + 257.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 0xc),
                   0xc004);
      FUN_801c3aec((double)(fVar6 + 41.0),(double)(fVar5 + 24.0),(int)*(short *)(iVar12 + 0xe),
                   0xc004);
      FUN_801c3aec((double)(fVar6 + 113.0),(double)(fVar5 + 24.0),(int)*(short *)(iVar12 + 0x10),
                   0xc004);
      FUN_801c3aec((double)(fVar6 + 185.0),(double)(fVar5 + 24.0),(int)*(short *)(iVar12 + 0x12),
                   0xc004);
      FUN_801c4308(0xc0b1c60000000000,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                   &DAT_802b7140,2,*(int *)(param_1 + 0x28) + 0x24);
      if (*(uint *)(*(int *)(param_1 + 0x24) + 0xc) < 0x19) {
        local_f8 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
        local_58 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
        local_f4 = *(float *)(*(int *)(param_1 + 0x28) + 0x28) +
                   (float)(local_58 - 4503599627370496.0);
        FUN_801c4308(0xc0b1c60000000000,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                     &DAT_802b7168,1,&local_f8);
      }
      *(int *)(*(int *)(param_1 + 0x24) + 0xc) = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 1;
      if (0x1d < *(uint *)(*(int *)(param_1 + 0x24) + 0xc)) {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
      }
      *(uint *)(*(int *)(param_1 + 0x24) + 8) = *(uint *)(*(int *)(param_1 + 0x24) + 0xc) >> 1;
    }
    else if (uVar4 == 0) {
      text_set_color(0xff201008);
      iVar9 = *(int *)(param_1 + 0x28);
      iVar12 = (int)(*(float *)(iVar9 + 4) + 44.0);
      local_d0 = (double)(longlong)iVar12;
      iVar13 = (int)(*(float *)(iVar9 + 8) + 5.0);
      local_c8 = (double)(longlong)iVar13;
      draw_text(iVar12,iVar13,
                   *(undefined4 *)
                    (*(int *)(DAT_803471b8 + 0x24) + (uint)*(ushort *)(iVar9 + 0x56) * 0x24 + 0x38))
      ;
      iVar12 = *(int *)(param_1 + 0x28);
      uVar11 = (uint)*(ushort *)(iVar12 + 0x56);
      if (*(char *)(*(int *)(DAT_803471b8 + 0x24) + uVar11 + 0xc) == '\0') {
        fVar6 = *(float *)(iVar12 + 8) + 31.0;
        fVar5 = *(float *)(iVar12 + 4) - 14.0;
        iVar12 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0x9c + 0x34;
        FUN_801c3aec((double)(fVar5 + 41.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 6),0xc004
                    );
        FUN_801c3aec((double)(fVar5 + 113.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 8),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 185.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 10),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 257.0),(double)(fVar6 + 0.0),(int)*(short *)(iVar12 + 0xc),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 41.0),(double)(fVar6 + 24.0),(int)*(short *)(iVar12 + 0xe),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 113.0),(double)(fVar6 + 24.0),(int)*(short *)(iVar12 + 0x10),
                     0xc004);
        FUN_801c3aec((double)(fVar5 + 185.0),(double)(fVar6 + 24.0),(int)*(short *)(iVar12 + 0x12),
                     0xc004);
      }
      else if (*(int *)(*(int *)(param_1 + 0x24) + 0x10) == 1) {
        local_c0 = 0x43300000;
        iVar13 = (int)(*(float *)(iVar12 + 8) + 31.0);
        local_c8 = (double)(longlong)iVar13;
        iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0x9c;
        local_b8 = 0x43300000;
        iVar12 = (int)(*(float *)(iVar12 + 4) - 14.0);
        local_d0 = (double)(longlong)iVar12;
        sVar10 = (short)iVar13;
        sVar15 = (short)iVar12;
        uStack_bc = (int)sVar10 ^ 0x80000000;
        sVar8 = *(short *)(iVar9 + 0x3a);
        uStack_b4 = (int)sVar15 ^ 0x80000000;
        dVar2 = (double)CONCAT44(0x43300000,uStack_bc);
        dVar3 = (double)CONCAT44(0x43300000,uStack_b4);
        text_set_color(*(undefined4 *)(iVar9 + 0x80));
        FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 41.0),
                     (double)((float)(dVar2 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
        uStack_ac = (int)sVar10 ^ 0x80000000;
        uStack_a4 = (int)sVar15 ^ 0x80000000;
        local_b0 = 0x43300000;
        dVar2 = (double)CONCAT44(0x43300000,uStack_ac);
        local_a8 = 0x43300000;
        sVar8 = *(short *)(iVar9 + 0x3c);
        dVar3 = (double)CONCAT44(0x43300000,uStack_a4);
        text_set_color(*(undefined4 *)(iVar9 + 0x84));
        FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 113.0),
                     (double)((float)(dVar2 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
        uStack_9c = (int)sVar10 ^ 0x80000000;
        uStack_94 = (int)sVar15 ^ 0x80000000;
        local_a0 = 0x43300000;
        dVar2 = (double)CONCAT44(0x43300000,uStack_9c);
        local_98 = 0x43300000;
        sVar8 = *(short *)(iVar9 + 0x3e);
        dVar3 = (double)CONCAT44(0x43300000,uStack_94);
        text_set_color(*(undefined4 *)(iVar9 + 0x88));
        FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 185.0),
                     (double)((float)(dVar2 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
        uStack_8c = (int)sVar10 ^ 0x80000000;
        uStack_84 = (int)sVar15 ^ 0x80000000;
        local_90 = 0x43300000;
        dVar2 = (double)CONCAT44(0x43300000,uStack_8c);
        local_88 = 0x43300000;
        sVar8 = *(short *)(iVar9 + 0x40);
        dVar3 = (double)CONCAT44(0x43300000,uStack_84);
        text_set_color(*(undefined4 *)(iVar9 + 0x8c));
        FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 257.0),
                     (double)((float)(dVar2 - 4503601774854144.0) + 0.0),(int)sVar8,0xc004);
        uStack_7c = (int)sVar10 ^ 0x80000000;
        uStack_74 = (int)sVar15 ^ 0x80000000;
        local_80 = 0x43300000;
        dVar2 = (double)CONCAT44(0x43300000,uStack_7c);
        local_78 = 0x43300000;
        sVar8 = *(short *)(iVar9 + 0x42);
        dVar3 = (double)CONCAT44(0x43300000,uStack_74);
        text_set_color(*(undefined4 *)(iVar9 + 0x90));
        FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 41.0),
                     (double)((float)(dVar2 - 4503601774854144.0) + 24.0),(int)sVar8,0xc004);
        local_70 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
        dVar2 = local_70 - 4503601774854144.0;
        local_68 = (double)CONCAT44(0x43300000,(int)sVar15 ^ 0x80000000);
        sVar8 = *(short *)(iVar9 + 0x44);
        dVar3 = local_68 - 4503601774854144.0;
        text_set_color(*(undefined4 *)(iVar9 + 0x94));
        FUN_801c3aec((double)((float)dVar3 + 113.0),(double)((float)dVar2 + 24.0),(int)sVar8,0xc004)
        ;
        local_60 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
        dVar2 = local_60 - 4503601774854144.0;
        local_58 = (double)CONCAT44(0x43300000,(int)sVar15 ^ 0x80000000);
        sVar8 = *(short *)(iVar9 + 0x46);
        dVar3 = local_58 - 4503601774854144.0;
        text_set_color(*(undefined4 *)(iVar9 + 0x98));
        FUN_801c3aec((double)((float)dVar3 + 185.0),(double)((float)dVar2 + 24.0),(int)sVar8,0xc004)
        ;
        text_set_color(0xff201008);
      }
      else {
        iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0x9c;
        local_e0[0] = *(short *)(iVar9 + 0x3a) - *(short *)(iVar9 + 0x6e);
        iVar13 = (int)(*(float *)(iVar12 + 8) + 31.0);
        local_58 = (double)(longlong)iVar13;
        local_e0[1] = *(short *)(iVar9 + 0x3c) - *(short *)(iVar9 + 0x70);
        iVar12 = (int)(*(float *)(iVar12 + 4) - 14.0);
        local_60 = (double)(longlong)iVar12;
        local_e0[2] = *(short *)(iVar9 + 0x3e) - *(short *)(iVar9 + 0x72);
        local_e0[3] = *(short *)(iVar9 + 0x40) - *(short *)(iVar9 + 0x74);
        local_d8 = *(short *)(iVar9 + 0x42) - *(short *)(iVar9 + 0x76);
        local_d6 = *(short *)(iVar9 + 0x44) - *(short *)(iVar9 + 0x78);
        local_d4 = *(short *)(iVar9 + 0x46) - *(short *)(iVar9 + 0x7a);
        text_push_color();
        psVar14 = local_e0;
        puVar16 = &DAT_802b8e4c;
        for (sVar8 = 0; sVar8 < 7; sVar8 = sVar8 + 1) {
          local_58._4_4_ = (int)(short)iVar13 ^ 0x80000000;
          sVar10 = *psVar14;
          local_58 = (double)CONCAT44(0x43300000,local_58._4_4_);
          local_68 = (double)CONCAT44(0x43300000,(int)(short)iVar12 ^ 0x80000000);
          iVar9 = (int)((float)(local_58 - 4503601774854144.0) + (float)puVar16[0xf]);
          local_60 = (double)(longlong)iVar9;
          iVar1 = (int)((float)(local_68 - 4503601774854144.0) + (float)puVar16[0xe]);
          local_70 = (double)(longlong)iVar1;
          if (sVar10 != 0) {
            if (sVar10 < 0) {
              text_set_color(0xffa00000);
              draw_text(iVar1,iVar9,&DAT_8034b914);
              FUN_801e2b4c(iVar1,iVar9,-(int)sVar10 & 0xffff,0xc004);
            }
            else {
              text_set_color(0xff00a000);
              draw_text(iVar1,iVar9,&DAT_8034b918);
              FUN_801e2b4c(iVar1,iVar9,(int)sVar10,0xc004);
            }
          }
          psVar14 = psVar14 + 1;
          puVar16 = puVar16 + 2;
        }
        text_pop_color(1);
      }
      text_set_color(0xff201008);
      if (*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                     (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c + 4) == -1) {
        iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 4) + 44.0);
        local_58 = (double)(longlong)iVar12;
        iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 8) + 5.0);
        local_60 = (double)(longlong)iVar13;
        draw_text(iVar12,iVar13,PTR_s_Nothing_Equipped_802ec04c);
      }
      else {
        iVar13 = *(int *)(param_1 + 0x2c);
        uVar7 = FUN_801c2cbc();
        iVar12 = (int)(*(float *)(iVar13 + 4) + 44.0);
        local_58 = (double)(longlong)iVar12;
        iVar13 = (int)(*(float *)(iVar13 + 8) + 5.0);
        local_60 = (double)(longlong)iVar13;
        draw_text(iVar12,iVar13,uVar7);
        iVar12 = *(int *)(param_1 + 0x2c);
        iVar13 = *(int *)(DAT_803471b8 + 0x28) +
                 (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c;
        FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,(int)*(short *)(iVar13 + 4)
                     ,*(undefined4 *)(&DAT_802b8e34 + *(short *)(iVar13 + 0x38) * 4),10,6);
      }
      fVar5 = *(float *)(*(int *)(param_1 + 0x2c) + 8) + 31.0;
      fVar6 = *(float *)(*(int *)(param_1 + 0x2c) + 4) - 14.0;
      iVar12 = *(int *)(DAT_803471b8 + 0x28) +
               (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0x9c + 4;
      FUN_801c3aec((double)(fVar6 + 41.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 6),0xc004);
      FUN_801c3aec((double)(fVar6 + 113.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 8),0xc004)
      ;
      FUN_801c3aec((double)(fVar6 + 185.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 10),0xc004
                  );
      FUN_801c3aec((double)(fVar6 + 257.0),(double)(fVar5 + 0.0),(int)*(short *)(iVar12 + 0xc),
                   0xc004);
      FUN_801c3aec((double)(fVar6 + 41.0),(double)(fVar5 + 24.0),(int)*(short *)(iVar12 + 0xe),
                   0xc004);
      FUN_801c3aec((double)(fVar6 + 113.0),(double)(fVar5 + 24.0),(int)*(short *)(iVar12 + 0x10),
                   0xc004);
      FUN_801c3aec((double)(fVar6 + 185.0),(double)(fVar5 + 24.0),(int)*(short *)(iVar12 + 0x12),
                   0xc004);
    }
    else {
      text_set_color(0xff201008);
      iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 38.0);
      local_58 = (double)(longlong)iVar12;
      iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 5.0);
      local_60 = (double)(longlong)iVar13;
      draw_text(iVar12,iVar13,*(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 200));
      iVar12 = *(int *)(param_1 + 0x28);
      uVar11 = (uint)*(ushort *)(iVar12 + 0x56);
      if (*(char *)(*(int *)(DAT_803471b8 + 0x24) + uVar11 + 0xc) == '\0') {
        iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
        local_60 = (double)(longlong)iVar13;
        iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8 + 0x270;
        iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
        local_58 = (double)(longlong)iVar12;
        sVar8 = (short)iVar13;
        FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar12,(int)*(short *)(iVar9 + 8),0xc004);
        FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar12,(int)*(short *)(iVar9 + 10),0xc004);
        FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar12,(int)*(short *)(iVar9 + 0xe),0xc004);
        FUN_801e2b4c((int)(short)(sVar8 + 0x101),iVar12,(int)*(short *)(iVar9 + 0x14),0xc004);
      }
      else {
        iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
        local_60 = (double)(longlong)iVar13;
        iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8;
        iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
        local_58 = (double)(longlong)iVar12;
        iVar13 = (int)(short)iVar13;
        sVar8 = *(short *)(iVar9 + 0x278);
        local_68 = (double)CONCAT44(0x43300000,iVar13 + 0x29U ^ 0x80000000);
        dVar2 = local_68 - 4503601774854144.0;
        text_set_color(*(undefined4 *)(iVar9 + 0x2c8));
        sVar10 = (short)iVar12;
        local_70 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
        FUN_801c3aec((double)(float)dVar2,(double)(float)(local_70 - 4503601774854144.0),(int)sVar8,
                     0xc004);
        local_78 = 0x43300000;
        uStack_74 = iVar13 + 0x71U ^ 0x80000000;
        sVar8 = *(short *)(iVar9 + 0x27a);
        dVar2 = (double)CONCAT44(0x43300000,uStack_74);
        text_set_color(*(undefined4 *)(iVar9 + 0x2cc));
        uStack_7c = (int)sVar10 ^ 0x80000000;
        local_80 = 0x43300000;
        FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0),
                     (int)sVar8,0xc004);
        local_88 = 0x43300000;
        uStack_84 = iVar13 + 0xb9U ^ 0x80000000;
        sVar8 = *(short *)(iVar9 + 0x27e);
        dVar2 = (double)CONCAT44(0x43300000,uStack_84);
        text_set_color(*(undefined4 *)(iVar9 + 0x2d4));
        uStack_8c = (int)sVar10 ^ 0x80000000;
        local_90 = 0x43300000;
        FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0),
                     (int)sVar8,0xc004);
        local_98 = 0x43300000;
        uStack_94 = iVar13 + 0x101U ^ 0x80000000;
        sVar8 = *(short *)(iVar9 + 0x284);
        dVar2 = (double)CONCAT44(0x43300000,uStack_94);
        text_set_color(*(undefined4 *)(iVar9 + 0x2e0));
        uStack_9c = (int)sVar10 ^ 0x80000000;
        local_a0 = 0x43300000;
        FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0),
                     (int)sVar8,0xc004);
      }
      text_set_color(0xff201008);
      iVar12 = *(int *)(param_1 + 0x2c);
      FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,
                   (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                   (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x2e8
                                  ),0xffffffff,7,6);
      iVar13 = *(int *)(param_1 + 0x2c);
      uVar7 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                           (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8
                                          + 0x2e8));
      iVar12 = (int)(*(float *)(iVar13 + 4) + 38.0);
      local_58 = (double)(longlong)iVar12;
      iVar13 = (int)(*(float *)(iVar13 + 8) + 5.0);
      local_60 = (double)(longlong)iVar13;
      draw_text(iVar12,iVar13,uVar7);
      iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 4) - 13.0);
      local_70 = (double)(longlong)iVar12;
      iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 8) + 31.0);
      local_68 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) +
              (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x2e8;
      sVar8 = (short)iVar12;
      FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar13,(int)*(short *)(iVar9 + 6),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar13,(int)*(short *)(iVar9 + 0xc),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar13,(int)*(short *)(iVar9 + 0x10),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x118),iVar13,(int)*(short *)(iVar9 + 0x12),0xc001);
    }
  }
  else if (uVar4 == 5) {
    text_set_color(0xff201008);
    iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 38.0);
    local_58 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 5.0);
    local_60 = (double)(longlong)iVar13;
    draw_text(iVar12,iVar13,*(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 200));
    iVar12 = *(int *)(param_1 + 0x28);
    uVar11 = (uint)*(ushort *)(iVar12 + 0x56);
    if (*(char *)(*(int *)(DAT_803471b8 + 0x24) + uVar11 + 0xc) == '\0') {
      iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
      local_60 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8;
      iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
      local_58 = (double)(longlong)iVar12;
      iVar13 = (int)(short)iVar13;
      sVar8 = *(short *)(iVar9 + 0x2b4);
      local_68 = (double)CONCAT44(0x43300000,iVar13 + 0x29U ^ 0x80000000);
      dVar2 = local_68 - 4503601774854144.0;
      text_set_color(*(undefined4 *)(iVar9 + 0x28c));
      sVar10 = (short)iVar12;
      local_70 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
      FUN_801c3aec((double)(float)dVar2,(double)(float)(local_70 - 4503601774854144.0),(int)sVar8,
                   0xc004);
      local_78 = 0x43300000;
      uStack_74 = iVar13 + 0x71U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x2b6);
      dVar2 = (double)CONCAT44(0x43300000,uStack_74);
      text_set_color(*(undefined4 *)(iVar9 + 0x290));
      uStack_7c = (int)sVar10 ^ 0x80000000;
      local_80 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
      local_88 = 0x43300000;
      uStack_84 = iVar13 + 0xb9U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x2ba);
      dVar2 = (double)CONCAT44(0x43300000,uStack_84);
      text_set_color(*(undefined4 *)(iVar9 + 0x298));
      uStack_8c = (int)sVar10 ^ 0x80000000;
      local_90 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
      local_98 = 0x43300000;
      uStack_94 = iVar13 + 0x101U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x2c0);
      dVar2 = (double)CONCAT44(0x43300000,uStack_94);
      text_set_color(*(undefined4 *)(iVar9 + 0x2a4));
      uStack_9c = (int)sVar10 ^ 0x80000000;
      local_a0 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
    }
    else {
      iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
      local_60 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8 + 0x2ac;
      iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
      local_58 = (double)(longlong)iVar12;
      sVar8 = (short)iVar13;
      FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar12,(int)*(short *)(iVar9 + 8),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar12,(int)*(short *)(iVar9 + 10),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar12,(int)*(short *)(iVar9 + 0xe),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x101),iVar12,(int)*(short *)(iVar9 + 0x14),0xc004);
    }
    text_set_color(0xff201008);
    iVar12 = *(int *)(param_1 + 0x2c);
    FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                 (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x300),
                 0xffffffff,7,6);
    iVar13 = *(int *)(param_1 + 0x2c);
    uVar7 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                         (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 +
                                        0x300));
    iVar12 = (int)(*(float *)(iVar13 + 4) + 38.0);
    local_58 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(iVar13 + 8) + 5.0);
    local_60 = (double)(longlong)iVar13;
    draw_text(iVar12,iVar13,uVar7);
    iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 4) - 10.0);
    local_70 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 8) + 31.0);
    local_68 = (double)(longlong)iVar13;
    iVar9 = *(int *)(DAT_803471b8 + 0x28) +
            (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x300;
    sVar8 = (short)iVar12;
    FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar13,(int)*(short *)(iVar9 + 8),0xc004);
    FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar13,(int)*(short *)(iVar9 + 10),0xc004);
    FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar13,(int)*(short *)(iVar9 + 0xe),0xc004);
    FUN_801e2b4c((int)(short)(sVar8 + 0x101),iVar13,(int)*(short *)(iVar9 + 0x14),0xc004);
    FUN_801c4308(0xc0b1c60000000000,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                 &DAT_802b7140,2,*(int *)(param_1 + 0x28) + 0x24);
    if (*(uint *)(*(int *)(param_1 + 0x24) + 0xc) < 0x19) {
      local_108 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
      local_58 = (double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
      local_104 = *(float *)(*(int *)(param_1 + 0x28) + 0x28) +
                  (float)(local_58 - 4503599627370496.0);
      FUN_801c4308(0xc0b1c60000000000,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                   &DAT_802b7168,1,&local_108);
    }
    *(int *)(*(int *)(param_1 + 0x24) + 0xc) = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 1;
    if (0x1d < *(uint *)(*(int *)(param_1 + 0x24) + 0xc)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 0;
    }
    *(uint *)(*(int *)(param_1 + 0x24) + 8) = *(uint *)(*(int *)(param_1 + 0x24) + 0xc) >> 1;
  }
  else if (uVar4 < 5) {
    text_set_color(0xff201008);
    iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 38.0);
    local_58 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 5.0);
    local_60 = (double)(longlong)iVar13;
    draw_text(iVar12,iVar13,*(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 200));
    iVar12 = *(int *)(param_1 + 0x28);
    uVar11 = (uint)*(ushort *)(iVar12 + 0x56);
    if (*(char *)(*(int *)(DAT_803471b8 + 0x24) + uVar11 + 0xc) == '\0') {
      iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
      local_60 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8 + 0x270;
      iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
      local_58 = (double)(longlong)iVar12;
      sVar8 = (short)iVar13;
      FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar12,(int)*(short *)(iVar9 + 8),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar12,(int)*(short *)(iVar9 + 10),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar12,(int)*(short *)(iVar9 + 0xe),0xc004);
      FUN_801e2b4c((int)(short)(sVar8 + 0x101),iVar12,(int)*(short *)(iVar9 + 0x14),0xc004);
    }
    else {
      iVar13 = (int)(*(float *)(iVar12 + 4) - 10.0);
      local_60 = (double)(longlong)iVar13;
      iVar9 = *(int *)(DAT_803471b8 + 0x28) + uVar11 * 0xa8;
      iVar12 = (int)(*(float *)(iVar12 + 8) + 31.0);
      local_58 = (double)(longlong)iVar12;
      iVar13 = (int)(short)iVar13;
      sVar8 = *(short *)(iVar9 + 0x278);
      local_68 = (double)CONCAT44(0x43300000,iVar13 + 0x29U ^ 0x80000000);
      dVar2 = local_68 - 4503601774854144.0;
      text_set_color(*(undefined4 *)(iVar9 + 0x2c8));
      sVar10 = (short)iVar12;
      local_70 = (double)CONCAT44(0x43300000,(int)sVar10 ^ 0x80000000);
      FUN_801c3aec((double)(float)dVar2,(double)(float)(local_70 - 4503601774854144.0),(int)sVar8,
                   0xc004);
      local_78 = 0x43300000;
      uStack_74 = iVar13 + 0x71U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x27a);
      dVar2 = (double)CONCAT44(0x43300000,uStack_74);
      text_set_color(*(undefined4 *)(iVar9 + 0x2cc));
      uStack_7c = (int)sVar10 ^ 0x80000000;
      local_80 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
      local_88 = 0x43300000;
      uStack_84 = iVar13 + 0xb9U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x27e);
      dVar2 = (double)CONCAT44(0x43300000,uStack_84);
      text_set_color(*(undefined4 *)(iVar9 + 0x2d4));
      uStack_8c = (int)sVar10 ^ 0x80000000;
      local_90 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
      local_98 = 0x43300000;
      uStack_94 = iVar13 + 0x101U ^ 0x80000000;
      sVar8 = *(short *)(iVar9 + 0x284);
      dVar2 = (double)CONCAT44(0x43300000,uStack_94);
      text_set_color(*(undefined4 *)(iVar9 + 0x2e0));
      uStack_9c = (int)sVar10 ^ 0x80000000;
      local_a0 = 0x43300000;
      FUN_801c3aec((double)(float)(dVar2 - 4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0),
                   (int)sVar8,0xc004);
    }
    text_set_color(0xff201008);
    iVar12 = *(int *)(param_1 + 0x2c);
    FUN_801b6bb4((double)*(float *)(iVar12 + 0x34),iVar12,iVar12 + 4,
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                 (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x2e8),
                 0xffffffff,7,6);
    iVar13 = *(int *)(param_1 + 0x2c);
    uVar7 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) +
                                         (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 +
                                        0x2e8));
    iVar12 = (int)(*(float *)(iVar13 + 4) + 38.0);
    local_58 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(iVar13 + 8) + 5.0);
    local_60 = (double)(longlong)iVar13;
    draw_text(iVar12,iVar13,uVar7);
    iVar12 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 4) - 10.0);
    local_70 = (double)(longlong)iVar12;
    iVar13 = (int)(*(float *)(*(int *)(param_1 + 0x2c) + 8) + 31.0);
    local_68 = (double)(longlong)iVar13;
    iVar9 = *(int *)(DAT_803471b8 + 0x28) +
            (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56) * 0xa8 + 0x2e8;
    sVar8 = (short)iVar12;
    FUN_801e2b4c((int)(short)(sVar8 + 0x29),iVar13,(int)*(short *)(iVar9 + 8),0xc004);
    FUN_801e2b4c((int)(short)(sVar8 + 0x71),iVar13,(int)*(short *)(iVar9 + 10),0xc004);
    FUN_801e2b4c((int)(short)(sVar8 + 0xb9),iVar13,(int)*(short *)(iVar9 + 0xe),0xc004);
    FUN_801e2b4c((int)(short)(sVar8 + 0x101),iVar13,(int)*(short *)(iVar9 + 0x14),0xc004);
  }
  return;
}

/* 801afaa4 FUN_801afaa4 - 324 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_pop_color, text_set_depth.
 */
void FUN_801afaa4(int param_1)

{
  byte bVar1;
  float *pfVar2;
  code *pcVar3;
  undefined8 uVar4;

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
    pfVar2 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar2,(double)pfVar2[0xd],0x3ff0000000000000,&DAT_803082d8,
                 (&PTR_DAT_802b79e4)[(uint)*(ushort *)(pfVar2 + 0x15) * 2],
                 *(undefined4 *)(&DAT_802b79e8 + (uint)*(ushort *)(pfVar2 + 0x15) * 8),pfVar2 + 9);
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b77ac,1,*(float **)(param_1 + 0x28) + 0xb);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x48);
    if (pcVar3 != (code *)0x0) {
      uVar4 = text_get_depth();
      text_push_color();
      (*pcVar3)(param_1);
      text_pop_color(1);
      text_set_depth(uVar4);
    }
  }
  return;
}

/* 801afbe8 FUN_801afbe8 - 332 bytes, called from 2 places: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c199fcc.
 */
int FUN_801afbe8(double param_1,undefined4 param_2,ushort param_3,short param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_802267ac(param_2,FUN_801afaa4);
  uVar3 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  uVar3 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x38) = 0x3f800000;
  uVar1 = *(undefined4 *)(&DAT_802b8f20 + (uint)param_3 * 8);
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  uVar3 = *(undefined4 *)(&DAT_802b8f24 + (uint)param_3 * 8);
  *(ushort *)(*(int *)(iVar2 + 0x28) + 0x56) = param_3;
  *(short *)(*(int *)(iVar2 + 0x28) + 0x54) = param_4;
  *(undefined1 *)(*(int *)(iVar2 + 0x28) + 0x40) = 0;
  *(float *)(*(int *)(iVar2 + 0x28) + 0x34) = (float)param_1;
  **(undefined1 **)(iVar2 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 8) = uVar1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x10) = uVar1;
  **(undefined4 **)(iVar2 + 0x28) = uVar3;
  *(undefined2 *)(*(int *)(iVar2 + 0x28) + 0x52) = 1;
  if (param_4 == 0) {
    *(code **)(*(int *)(iVar2 + 0x24) + 0x48) = FUN_801b0014;
  }
  else {
    *(code **)(*(int *)(iVar2 + 0x24) + 0x48) = FUN_801afd34;
  }
  FUN_801c382c(*(undefined4 *)(iVar2 + 0x28));
  return iVar2;
}

/* 801afd34 FUN_801afd34 - 736 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Nothing Equipped"
 *   Uses: text_set_color, text_set_depth, draw_text.
 */
void FUN_801afd34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_48 [8];
  short local_40;
  short local_3e;
  short local_3a;
  short local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;

  iVar5 = (int)(short)(&DAT_8030cd7e)[*(ushort *)(*(int *)(param_1 + 0x28) + 0x56)];
  text_set_color(0xff201008);
  text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
  FUN_801c2cf4(auStack_48,iVar5);
  iVar1 = *(int *)(param_1 + 0x28);
  FUN_801b6bb4((double)*(float *)(iVar1 + 0x34),iVar1,iVar1 + 0x24,iVar5,0xffffffff,0x14,6);
  if (iVar5 == -1) {
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) + 50.0);
    local_18 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 5.0);
    local_20 = (longlong)iVar5;
    draw_text(iVar1,iVar5,PTR_s_Nothing_Equipped_802ec04c);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) - 2.0);
    local_30 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 31.0);
    local_28 = (longlong)iVar5;
    sVar3 = (short)iVar1;
    FUN_801e2b4c((int)(short)(sVar3 + 0x29),iVar5,(int)local_40,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x71),iVar5,(int)local_3e,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0xb9),iVar5,(int)local_3a,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x101),iVar5,(int)local_34,0xc004);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x28);
    uVar2 = FUN_801c2cbc(iVar5);
    iVar1 = (int)(*(float *)(iVar4 + 0x24) + 50.0);
    local_30 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(iVar4 + 0x28) + 5.0);
    local_28 = (longlong)iVar5;
    draw_text(iVar1,iVar5,uVar2);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) - 2.0);
    local_18 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 31.0);
    local_20 = (longlong)iVar5;
    sVar3 = (short)iVar1;
    FUN_801e2b4c((int)(short)(sVar3 + 0x29),iVar5,(int)local_40,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x71),iVar5,(int)local_3e,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0xb9),iVar5,(int)local_3a,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x101),iVar5,(int)local_34,0xc004);
  }
  return;
}

/* 801b0014 FUN_801b0014 - 736 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Nothing Equipped"
 *   Uses: text_set_color, text_set_depth, draw_text.
 */
void FUN_801b0014(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_48 [6];
  short local_42;
  short local_3c;
  short local_38;
  short local_36;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;

  iVar5 = (int)(short)(&DAT_8030cd74)[*(ushort *)(*(int *)(param_1 + 0x28) + 0x56)];
  text_set_color(0xff201008);
  text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
  FUN_801c2cf4(auStack_48,iVar5);
  iVar1 = *(int *)(param_1 + 0x28);
  FUN_801b6bb4((double)*(float *)(iVar1 + 0x34),iVar1,iVar1 + 0x24,iVar5,0xffffffff,0x14,6);
  if (iVar5 == -1) {
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) + 50.0);
    local_18 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 5.0);
    local_20 = (longlong)iVar5;
    draw_text(iVar1,iVar5,PTR_s_Nothing_Equipped_802ec04c);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) - 2.0);
    local_30 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 31.0);
    local_28 = (longlong)iVar5;
    sVar3 = (short)iVar1;
    FUN_801e2b4c((int)(short)(sVar3 + 0x29),iVar5,(int)local_42,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x71),iVar5,(int)local_3c,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0xb9),iVar5,(int)local_38,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x118),iVar5,(int)local_36,0xc001);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x28);
    uVar2 = FUN_801c2cbc(iVar5);
    iVar1 = (int)(*(float *)(iVar4 + 0x24) + 50.0);
    local_30 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(iVar4 + 0x28) + 5.0);
    local_28 = (longlong)iVar5;
    draw_text(iVar1,iVar5,uVar2);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) - 2.0);
    local_18 = (longlong)iVar1;
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 31.0);
    local_20 = (longlong)iVar5;
    sVar3 = (short)iVar1;
    FUN_801e2b4c((int)(short)(sVar3 + 0x29),iVar5,(int)local_42,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x71),iVar5,(int)local_3c,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0xb9),iVar5,(int)local_38,0xc004);
    FUN_801e2b4c((int)(short)(sVar3 + 0x118),iVar5,(int)local_36,0xc001);
  }
  return;
}

/* 801b02f4 FUN_801b02f4 - 380 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_pop_color, text_set_depth.
 */
void FUN_801b02f4(int param_1)

{
  byte bVar1;
  uint uVar2;
  float *pfVar3;
  code *pcVar4;
  undefined8 uVar5;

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
    pfVar3 = *(float **)(param_1 + 0x28);
    FUN_801c4228((double)*pfVar3,(double)pfVar3[0xd],0x3ff0000000000000,&DAT_803082d8,&DAT_802b77fc,
                 1,pfVar3 + 9,*(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
    pfVar3 = *(float **)(param_1 + 0x28);
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x24) + 6);
    FUN_801c4308((double)*pfVar3,(double)pfVar3[0xd],0x3ff0000000000000,&DAT_803082d8,
                 (&PTR_DAT_802b7894)[uVar2 * 2],*(undefined4 *)(&DAT_802b7898 + uVar2 * 8),
                 pfVar3 + 9);
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b77ac,1,*(float **)(param_1 + 0x28) + 0xb);
    pcVar4 = *(code **)(*(int *)(param_1 + 0x24) + 0x48);
    if (pcVar4 != (code *)0x0) {
      uVar5 = text_get_depth();
      text_push_color();
      (*pcVar4)(param_1);
      text_pop_color(1);
      text_set_depth(uVar5);
    }
  }
  return;
}

/* 801b0470 FUN_801b0470 - 268 bytes, called from 3 places: FUN_801a6bdc
 *   Text it uses: "Equipped"
 *   Same function in the Dreamcast version: FUN_8c199a4c.
 */
int FUN_801b0470(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b02f4);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 4;
  *(undefined2 *)(*(int *)(iVar1 + 0x24) + 6) = 6;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(code **)(*(int *)(iVar1 + 0x24) + 0x48) = FUN_801b0b2c;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43b20000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43b20000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc581b000;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x52) = 1;
  *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = PTR_s_Equipped_802ebf78;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b057c FUN_801b057c - 336 bytes, called from 1 place: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c1998e4.
 */
int FUN_801b057c(undefined4 param_1,ushort param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_802267ac(param_1,FUN_801b02f4);
  uVar3 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  uVar3 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x38) = 0x3f800000;
  uVar1 = *(undefined4 *)(&DAT_802b8f20 + (uint)param_2 * 8);
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x34) = 0x3f800000;
  uVar3 = *(undefined4 *)(&DAT_802b8f24 + (uint)param_2 * 8);
  *(ushort *)(*(int *)(iVar2 + 0x28) + 0x56) = param_3;
  *(ushort *)(*(int *)(iVar2 + 0x28) + 0x54) = param_2;
  *(short *)(*(int *)(iVar2 + 0x24) + 6) =
       (short)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (uint)param_3 * 0x24 + 0x3c);
  *(code **)(*(int *)(iVar2 + 0x24) + 0x48) = FUN_801b0838;
  *(undefined1 *)(*(int *)(iVar2 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar2 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 8) = uVar1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x10) = uVar1;
  **(undefined4 **)(iVar2 + 0x28) = uVar3;
  *(undefined2 *)(*(int *)(iVar2 + 0x28) + 0x52) = 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x4c) =
       *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + (uint)param_3 * 0x24 + 0x38);
  FUN_801c382c(*(undefined4 *)(iVar2 + 0x28));
  return iVar2;
}

/* 801b06cc FUN_801b06cc - 364 bytes, called from 1 place: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c19976c.
 */
int FUN_801b06cc(double param_1,undefined4 param_2,ushort param_3,ushort param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_802267ac(param_2,FUN_801b02f4);
  uVar3 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  uVar3 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  uVar1 = *(undefined4 *)(&DAT_802b8f20 + (uint)param_3 * 8);
  uVar3 = *(undefined4 *)(&DAT_802b8f24 + (uint)param_3 * 8);
  *(ushort *)(*(int *)(iVar2 + 0x28) + 0x56) = param_4;
  *(ushort *)(*(int *)(iVar2 + 0x28) + 0x54) = param_3;
  *(short *)(*(int *)(iVar2 + 0x24) + 6) =
       (short)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (uint)param_4 * 0x24 + 0x3c);
  *(code **)(*(int *)(iVar2 + 0x24) + 0x48) = FUN_801b0838;
  *(undefined1 *)(*(int *)(iVar2 + 0x28) + 0x40) = 0;
  *(float *)(*(int *)(iVar2 + 0x28) + 0x34) = (float)param_1;
  **(undefined1 **)(iVar2 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 8) = uVar1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x10) = uVar1;
  **(undefined4 **)(iVar2 + 0x28) = uVar3;
  *(undefined2 *)(*(int *)(iVar2 + 0x28) + 0x52) = 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x4c) =
       *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + (uint)param_4 * 0x24 + 0x38);
  FUN_801c382c(*(undefined4 *)(iVar2 + 0x28));
  return iVar2;
}

/* 801b0838 FUN_801b0838 - 756 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_set_color, draw_text.
 *   Same function in the Dreamcast version: FUN_8c19949c.
 */
void FUN_801b0838(int param_1)

{
  int iVar1;

  text_set_color(0xff201008);
  iVar1 = *(int *)(param_1 + 0x28);
  draw_text((int)(*(float *)(iVar1 + 0x24) + 86.0),(int)(*(float *)(iVar1 + 0x28) + 6.0),
               *(undefined4 *)(iVar1 + 0x4c));
  draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) + 224.0),
               (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 6.0),&DAT_8034b944);
  draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) + 86.0),
               (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 30.0),"Hp    /");
  draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) + 224.0),
               (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 30.0),"Mp  /");
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(short *)(iVar1 + 0x54) != 4) {
    FUN_801e2b4c((int)(*(float *)(iVar1 + 0x24) + 248.0),(int)(*(float *)(iVar1 + 0x28) + 6.0),
                 (int)*(char *)(*(int *)(DAT_803471b8 + 0x24) +
                                (uint)*(ushort *)(iVar1 + 0x56) * 0x24 + 0x3d),0xc002);
    iVar1 = *(int *)(param_1 + 0x28);
    FUN_801e2b4c((int)(*(float *)(iVar1 + 0x24) + 248.0),(int)(*(float *)(iVar1 + 0x28) + 30.0),
                 (int)*(char *)(*(int *)(DAT_803471b8 + 0x24) +
                                (uint)*(ushort *)(iVar1 + 0x56) * 0x24 + 0x3e),0xc002);
    iVar1 = *(int *)(param_1 + 0x28);
    FUN_801e2b4c((int)(*(float *)(iVar1 + 0x24) + 284.0),(int)(*(float *)(iVar1 + 0x28) + 30.0),
                 (int)*(char *)(*(int *)(DAT_803471b8 + 0x24) +
                                (uint)*(ushort *)(iVar1 + 0x56) * 0x24 + 0x3f),0xc002);
    iVar1 = *(int *)(param_1 + 0x28);
    FUN_801e2b4c((int)(*(float *)(iVar1 + 0x24) + 110.0),(int)(*(float *)(iVar1 + 0x28) + 30.0),
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) +
                                 (uint)*(ushort *)(iVar1 + 0x56) * 0x24 + 0x48),0xc004);
    iVar1 = *(int *)(param_1 + 0x28);
    FUN_801e2b4c((int)(*(float *)(iVar1 + 0x24) + 170.0),(int)(*(float *)(iVar1 + 0x28) + 30.0),
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) +
                                 (uint)*(ushort *)(iVar1 + 0x56) * 0x24 + 0x4a),0xc004);
  }
  return;
}

/* 801b0b2c FUN_801b0b2c - 112 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_set_color, draw_text.
 *   Same function in the Dreamcast version: FUN_8c199440.
 */
void FUN_801b0b2c(int param_1)

{
  int iVar1;

  text_set_color(0xff201008);
  iVar1 = *(int *)(param_1 + 0x28);
  draw_text((int)(*(float *)(iVar1 + 0x24) + 104.0),(int)(*(float *)(iVar1 + 0x28) + 17.0),
               *(undefined4 *)(iVar1 + 0x4c));
  return;
}

/* 801b0b9c FUN_801b0b9c - 604 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Cannot Change Color"
 *   Uses: text_get_depth, text_push_color, text_set_color, draw_text, text_pop_color, text_set_depth.
 *   Same function in the Dreamcast version: FUN_8c1991d8.
 */
void FUN_801b0b9c(int param_1)

{
  byte bVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  undefined8 local_40;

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
    uVar8 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    pfVar4 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar4,(double)pfVar4[0xd],0x3ff0000000000000,&DAT_803082d8,&DAT_802b79f4,
                 2,pfVar4 + 9);
    cVar3 = FUN_801f4ca0();
    uVar5 = 0;
    uVar6 = 0;
    ppuVar7 = &PTR_DAT_802b7b20;
    do {
      if (((int)cVar3 & 1 << (uVar6 & 0x3f)) != 0) {
        pfVar4 = *(float **)(param_1 + 0x28);
        if (uVar6 == *(ushort *)(*(int *)(param_1 + 0x30) + 0x18)) {
          fVar2 = pfVar4[0xd];
        }
        else {
          fVar2 = pfVar4[0xd] - 0.5;
        }
        FUN_801c4308((double)*pfVar4,(double)fVar2,(double)pfVar4[0xe],&DAT_803082d8,*ppuVar7,
                     ppuVar7[1],pfVar4 + 9);
        uVar5 = uVar5 + 1;
      }
      uVar6 = uVar6 + 1;
      ppuVar7 = ppuVar7 + 2;
    } while (uVar6 < 6);
    if (uVar5 == 0) {
      draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 0x24) + 8.0 + 24.0),
                   (int)(*(float *)(*(int *)(param_1 + 0x28) + 0x28) + 17.0),
                   PTR_s_Cannot_Change_Color_802ec06c);
    }
    else if (1 < uVar5) {
      *(undefined2 *)(*(int *)(param_1 + 0x38) + 8) = 3;
      local_40 = (double)CONCAT44(0x43300000,
                                  (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x18) * 0x30 ^
                                  0x80000000);
      **(float **)(param_1 + 0x38) =
           *(float *)(*(int *)(param_1 + 0x28) + 0x24) + (float)(local_40 - 4503601774854144.0);
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28);
      FUN_801b5d68(param_1);
    }
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b7b50,1,*(float **)(param_1 + 0x28) + 0xb);
    text_pop_color(1);
    text_set_depth(uVar8);
  }
  return;
}

/* 801b0df8 FUN_801b0df8 - 292 bytes, called from 1 place: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c1990a0.
 */
int FUN_801b0df8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b0b9c);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = FUN_801e1a74(1,0x20);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  uVar2 = FUN_801e1a74(1,0x18);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 8) = 3;
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 10) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc5866000;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x52) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43240000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43240000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 10) = 1;
  return iVar1;
}

/* 801b0f1c FUN_801b0f1c - 488 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c198eb0.
 */
void FUN_801b0f1c(int param_1)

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
    uVar3 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b7720,4,*(float **)(param_1 + 0x28) + 1);
    FUN_801b6bb4(0x3ff0000000000000,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x28) + 4,
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + 6),0xffffffff,0x18,0x14);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    iVar2 = *(int *)(param_1 + 0x28);
    draw_text((int)(*(float *)(iVar2 + 4) + 55.0),(int)(*(float *)(iVar2 + 8) + 20.0),
                 *(undefined4 *)(iVar2 + 0x4c));
    draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 264.0),
                 (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 20.0),&DAT_8034b984);
    FUN_801e2b4c((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 288.0),
                 (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 20.0),
                 *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 9),0xc002);
    text_pop_color(1);
    text_set_depth(uVar3);
  }
  return;
}

/* 801b1104 FUN_801b1104 - 232 bytes, called from 3 places: FUN_801a6bdc
 *   Uses: item_record.
 *   Same function in the Dreamcast version: FUN_8c198db8.
 */
int FUN_801b1104(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b0f1c);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3ae0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42100000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc57d2000;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x52) = 0;
  uVar2 = item_record((int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + 6));
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x4c) = uVar2;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b11ec FUN_801b11ec - 2188 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, item_category, item_record, draw_text,
 *   text_pop_color.
 */
void FUN_801b11ec(int param_1)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  short sVar7;
  int iVar5;
  undefined4 uVar6;
  char cVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auStack_a8 [6];
  short local_a2;
  short local_a0;
  short local_9e;
  short local_9c;
  short local_9a;
  short local_98;
  short local_96;
  short local_94;
  undefined1 auStack_90 [6];
  short local_8a;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;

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
    if (1 < bVar1) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) == '\x01') {
    return;
  }
  FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
  uVar12 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  pfVar9 = *(float **)(param_1 + 0x28);
  FUN_801c4308((double)*pfVar9,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
               (&PTR_DAT_802b7700)[(uint)*(ushort *)((int)pfVar9 + 0x52) * 2],
               *(undefined4 *)(&DAT_802b7704 + (uint)*(ushort *)((int)pfVar9 + 0x52) * 8),pfVar9 + 1
              );
  text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
  sVar7 = FUN_801b93e8(DAT_803471b8);
  iVar11 = (int)sVar7;
  iVar5 = item_category(iVar11);
  if (iVar5 != 4) {
    if (iVar5 < 4) {
      if (iVar5 < 0) goto LAB_801b1348;
    }
    else if (iVar5 != 7) {
      if (iVar5 < 7) {
        FUN_801c2cf4(auStack_a8,iVar11);
      }
      goto LAB_801b1348;
    }
    FUN_801c2e48(auStack_90,iVar11);
  }
LAB_801b1348:
  text_set_color(0xff201008);
  iVar5 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)(iVar5 + 0x52);
  if (uVar2 == 2) {
    FUN_801b6bb4(0x3ff0000000000000,iVar5,iVar5 + 4,iVar11,0xffffffff,8,6);
    if (iVar11 != -1) {
      iVar10 = *(int *)(param_1 + 0x28);
      uVar6 = item_record(iVar11);
      iVar5 = (int)(*(float *)(iVar10 + 4) + 42.0);
      local_60 = (longlong)iVar5;
      iVar10 = (int)(*(float *)(iVar10 + 8) + 6.0);
      local_68 = (longlong)iVar10;
      draw_text(iVar5,iVar10,uVar6);
    }
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 248.0);
    local_60 = (longlong)iVar5;
    iVar10 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 6.0);
    local_68 = (longlong)iVar10;
    draw_text(iVar5,iVar10,&DAT_8034b984);
    iVar10 = *(int *)(param_1 + 0x28);
    cVar8 = FUN_801f452c(iVar11);
    iVar5 = (int)(*(float *)(iVar10 + 8) + 6.0);
    local_78 = (longlong)iVar5;
    iVar11 = (int)(*(float *)(iVar10 + 4) + 248.0 + 20.0);
    local_70 = (longlong)iVar11;
    FUN_801e2b4c(iVar11,iVar5,(int)cVar8,0xc002);
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) - 14.0);
    local_50 = (longlong)iVar5;
    iVar11 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 30.0);
    local_58 = (longlong)iVar11;
    sVar7 = (short)iVar5;
    FUN_801e2b4c((int)(short)(sVar7 + 0x29),iVar11,(int)local_a2,0xc004);
    FUN_801e2b4c((int)(short)(sVar7 + 0x71),iVar11,(int)local_9c,0xc004);
    FUN_801e2b4c((int)(short)(sVar7 + 0xb9),iVar11,(int)local_98,0xc004);
    FUN_801e2b4c((int)(short)(sVar7 + 0x118),iVar11,(int)local_96,0xc001);
  }
  else if (uVar2 < 2) {
    if (uVar2 == 0) {
      FUN_801b6bb4(0x3ff0000000000000,iVar5,iVar5 + 4,iVar11,0xffffffff,8,6);
      if (iVar11 != -1) {
        iVar10 = *(int *)(param_1 + 0x28);
        uVar6 = item_record(iVar11);
        iVar5 = (int)(*(float *)(iVar10 + 4) + 42.0);
        local_78 = (longlong)iVar5;
        iVar10 = (int)(*(float *)(iVar10 + 8) + 6.0);
        local_70 = (longlong)iVar10;
        draw_text(iVar5,iVar10,uVar6);
      }
      iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 248.0);
      local_70 = (longlong)iVar5;
      iVar10 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 6.0);
      local_78 = (longlong)iVar10;
      draw_text(iVar5,iVar10,&DAT_8034b984);
      iVar10 = *(int *)(param_1 + 0x28);
      cVar8 = FUN_801f452c(iVar11);
      iVar5 = (int)(*(float *)(iVar10 + 8) + 6.0);
      local_60 = (longlong)iVar5;
      iVar11 = (int)(*(float *)(iVar10 + 4) + 248.0 + 20.0);
      local_68 = (longlong)iVar11;
      FUN_801e2b4c(iVar11,iVar5,(int)cVar8,0xc002);
      fVar4 = *(float *)(*(int *)(param_1 + 0x28) + 8) + 30.0;
      fVar3 = *(float *)(*(int *)(param_1 + 0x28) + 4) - 14.0;
      FUN_801c3aec((double)(fVar3 + 41.0),(double)(fVar4 + 0.0),(int)local_8a,0xc004);
      FUN_801c3aec((double)(fVar3 + 113.0),(double)(fVar4 + 0.0),(int)local_88,0xc004);
      FUN_801c3aec((double)(fVar3 + 185.0),(double)(fVar4 + 0.0),(int)local_86,0xc004);
      FUN_801c3aec((double)(fVar3 + 257.0),(double)(fVar4 + 0.0),(int)local_84,0xc004);
      FUN_801c3aec((double)(fVar3 + 41.0),(double)(fVar4 + 24.0),(int)local_82,0xc004);
      FUN_801c3aec((double)(fVar3 + 113.0),(double)(fVar4 + 24.0),(int)local_80,0xc004);
      FUN_801c3aec((double)(fVar3 + 185.0),(double)(fVar4 + 24.0),(int)local_7e,0xc004);
    }
    else {
      FUN_801b6bb4(0x3ff0000000000000,iVar5,iVar5 + 4,iVar11,0xffffffff,8,6);
      if (iVar11 != -1) {
        iVar10 = *(int *)(param_1 + 0x28);
        uVar6 = item_record(iVar11);
        iVar5 = (int)(*(float *)(iVar10 + 4) + 42.0);
        local_50 = (longlong)iVar5;
        iVar10 = (int)(*(float *)(iVar10 + 8) + 6.0);
        local_58 = (longlong)iVar10;
        draw_text(iVar5,iVar10,uVar6);
      }
      iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 248.0);
      local_50 = (longlong)iVar5;
      iVar10 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 6.0);
      local_58 = (longlong)iVar10;
      draw_text(iVar5,iVar10,&DAT_8034b984);
      iVar10 = *(int *)(param_1 + 0x28);
      cVar8 = FUN_801f452c(iVar11);
      iVar5 = (int)(*(float *)(iVar10 + 8) + 6.0);
      local_68 = (longlong)iVar5;
      iVar11 = (int)(*(float *)(iVar10 + 4) + 248.0 + 20.0);
      local_60 = (longlong)iVar11;
      FUN_801e2b4c(iVar11,iVar5,(int)cVar8,0xc002);
      iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) - 14.0);
      local_78 = (longlong)iVar5;
      iVar11 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 30.0);
      local_70 = (longlong)iVar11;
      sVar7 = (short)iVar5;
      FUN_801e2b4c((int)(short)(sVar7 + 0x29),iVar11,(int)local_a0,0xc004);
      FUN_801e2b4c((int)(short)(sVar7 + 0x71),iVar11,(int)local_9e,0xc004);
      FUN_801e2b4c((int)(short)(sVar7 + 0xb9),iVar11,(int)local_9a,0xc004);
      FUN_801e2b4c((int)(short)(sVar7 + 0x101),iVar11,(int)local_94,0xc004);
    }
  }
  else if (uVar2 < 4) {
    FUN_801b6bb4(0x3ff0000000000000,iVar5,iVar5 + 4,iVar11,0xffffffff,8,6);
    if (iVar11 != -1) {
      iVar10 = *(int *)(param_1 + 0x28);
      uVar6 = item_record(iVar11);
      iVar5 = (int)(*(float *)(iVar10 + 4) + 42.0);
      local_50 = (longlong)iVar5;
      iVar10 = (int)(*(float *)(iVar10 + 8) + 6.0);
      local_58 = (longlong)iVar10;
      draw_text(iVar5,iVar10,uVar6);
    }
    iVar5 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 248.0);
    local_50 = (longlong)iVar5;
    iVar10 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 6.0);
    local_58 = (longlong)iVar10;
    draw_text(iVar5,iVar10,&DAT_8034b984);
    iVar10 = *(int *)(param_1 + 0x28);
    cVar8 = FUN_801f452c(iVar11);
    iVar5 = (int)(*(float *)(iVar10 + 8) + 6.0);
    local_68 = (longlong)iVar5;
    iVar11 = (int)(*(float *)(iVar10 + 4) + 248.0 + 20.0);
    local_60 = (longlong)iVar11;
    FUN_801e2b4c(iVar11,iVar5,(int)cVar8,0xc002);
  }
  text_pop_color(1);
  text_set_depth(uVar12);
  return;
}

/* 801b1a78 FUN_801b1a78 - 196 bytes, called from 1 place: FUN_801b7624
 *   Same function in the Dreamcast version: FUN_8c19893c.
 */
int FUN_801b1a78(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b11ec);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x438d0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x438d0000;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x52) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc5898000;
  return iVar1;
}

/* 801b1b3c FUN_801b1b3c - 868 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: cos_angle.
 */
void FUN_801b1b3c(int param_1)

{
  byte bVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined **ppuVar6;
  float *pfVar7;
  float *pfVar8;
  double dVar9;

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
    if (1 < bVar1) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b71ec,3,*(float **)(param_1 + 0x28) + 1);
    dVar9 = (double)(**(float **)(param_1 + 0x28) + -42.75);
    iVar4 = FUN_801b94f0();
    if (iVar4 == 0) {
      FUN_801c4308(dVar9,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,&DAT_802b72f0,1,
                   *(int *)(param_1 + 0x28) + 4);
    }
    else {
      uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x1c);
      FUN_801c4308(dVar9,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
                   (&PTR_DAT_802b7304)[uVar3 * 2],*(undefined4 *)(&DAT_802b7308 + uVar3 * 8),
                   *(int *)(param_1 + 0x28) + 4);
      ppuVar6 = &PTR_DAT_802b7304;
      uVar3 = 0;
      dVar9 = (double)(float)(dVar9 - 0.25);
      do {
        if ((*(ushort *)(*(int *)(param_1 + 0x30) + 0x1c) != uVar3) &&
           (sVar5 = FUN_801b952c(uVar3 & 0xffff), sVar5 != 0)) {
          FUN_801c4308(dVar9,0x3fe6666660000000,0x3ff0000000000000,&DAT_803082d8,*ppuVar6,2,
                       *(int *)(param_1 + 0x28) + 4);
          dVar9 = (double)(float)(dVar9 - 0.25);
        }
        uVar3 = uVar3 + 1;
        ppuVar6 = ppuVar6 + 2;
      } while ((int)uVar3 < 5);
    }
    if (*(char *)(param_1 + 0x19) == '\x01') {
      *(undefined2 *)(*(int *)(param_1 + 0x38) + 8) = 2;
      **(undefined4 **)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 4);
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 8);
      pfVar8 = *(float **)(param_1 + 0x30);
      pfVar7 = *(float **)(param_1 + 0x28);
      if (((*(byte *)((int)pfVar8 + 0x1f) & 1) != 0) && (*(char *)((int)pfVar8 + 0x1e) != -1)) {
        dVar9 = 0.0;
        if ((*(byte *)((int)pfVar8 + 0x1f) & 2) != 0) {
          *pfVar8 = pfVar7[1] + pfVar8[2];
          fVar2 = pfVar7[2];
          pfVar8[1] = (float)((double)fVar2 + (double)pfVar8[3]);
          dVar9 = (double)cos_angle((double)fVar2,0,*(undefined2 *)(pfVar8 + 5));
          pfVar8[4] = (float)(dVar9 * 0.30000001192092896 + 1.0);
          *(short *)(pfVar8 + 5) = *(short *)(pfVar8 + 5) + 0x800;
          dVar9 = (double)pfVar8[4];
        }
        FUN_801c4228((double)*pfVar7,dVar9,0x3ff0000000000000,&DAT_803082d8,&DAT_802b6a64,1,pfVar8,
                     *(undefined1 *)((int)pfVar8 + 0x1e));
      }
    }
    else if (*(char *)(param_1 + 0x19) == '\0') {
      iVar4 = FUN_801b94f0();
      if (iVar4 == 0) {
        *(undefined2 *)(*(int *)(param_1 + 0x38) + 10) = 0;
      }
      else {
        if (*(short *)(*(int *)(param_1 + 0x38) + 10) == 0) {
          *(undefined2 *)(*(int *)(param_1 + 0x38) + 10) = 1;
        }
        *(undefined2 *)(*(int *)(param_1 + 0x38) + 8) = 1;
        **(float **)(param_1 + 0x38) =
             *(float *)(*(int *)(param_1 + 0x28) + 4) + *(float *)(*(int *)(param_1 + 0x28) + 0x1c)
             + (float)((double)CONCAT44(0x43300000,
                                        (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x1c) * 0x30 ^
                                        0x80000000) - 4503601774854144.0);
        *(float *)(*(int *)(param_1 + 0x38) + 4) =
             *(float *)(*(int *)(param_1 + 0x28) + 8) + *(float *)(*(int *)(param_1 + 0x28) + 0x20);
      }
    }
    FUN_801b5d68(param_1);
    FUN_801b1ea0(param_1);
  }
  return;
}

/* 801b1ea0 FUN_801b1ea0 - 1136 bytes, called from 1 place: FUN_801b1b3c
 *   Text it uses: "Cannot Be Sold"
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c1982c8.
 */
void FUN_801b1ea0(int param_1)

{
  char cVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *unaff_r21;
  int iVar9;
  int iVar10;
  uint unaff_r26;
  short sVar11;
  uint *puVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 local_a8;
  undefined8 local_88;

  uVar14 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
  iVar4 = FUN_801b94f0();
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    draw_text((int)(*(float *)(iVar4 + 4) + *(float *)(iVar4 + 0x1c) + 42.0),
                 (int)((*(float *)(iVar4 + 8) - *(float *)(iVar4 + 0x20)) + 12.0),
                 PTR_s_Cannot_Be_Sold_802ec068);
  }
  else {
    uVar3 = *(ushort *)(*(int *)(param_1 + 0x30) + 0x1c);
    if (uVar3 == 2) {
      unaff_r26 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144);
      unaff_r21 = (uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x148);
    }
    else if (uVar3 < 2) {
      if (uVar3 == 0) {
        unaff_r26 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc);
        unaff_r21 = (uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3d0);
      }
      else {
        unaff_r26 = **(uint **)(DAT_803471b8 + 0x30);
        unaff_r21 = *(uint **)(DAT_803471b8 + 0x30) + 1;
      }
    }
    else if (uVar3 == 4) {
      unaff_r26 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510);
      unaff_r21 = (uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x514);
    }
    else if (uVar3 < 4) {
      unaff_r26 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288);
      unaff_r21 = (uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x28c);
    }
    if (unaff_r26 == 0) {
      return;
    }
    uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x18);
    uVar13 = 6;
    if (unaff_r26 < (uVar8 + 1) * 6) {
      uVar13 = unaff_r26 % 6;
    }
    puVar12 = unaff_r21 + uVar8 * 6;
    sVar11 = 0xc;
    iVar4 = 0;
    for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
      local_a8 = (double)CONCAT44(0x43300000,uVar8);
      text_set_depth((double)((float)(local_a8 - 4503599627370496.0) * 5.0 +
                           **(float **)(param_1 + 0x28) + -27.5));
      iVar10 = (int)*(short *)*puVar12;
      if (iVar10 != -1) {
        iVar5 = FUN_801b90e4(*(short *)*puVar12);
        uVar6 = FUN_801b995c((int)*(short *)*puVar12);
        cVar1 = *(char *)(*puVar12 + 2);
        if (iVar5 == 0) {
          fVar2 = 0.7;
        }
        else {
          fVar2 = 1.0;
        }
        FUN_801b6bb4((double)fVar2,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x28) + 4,iVar10,
                     0xffffffff,0x10,(int)sVar11);
        if (iVar5 == 0) {
          text_set_color(0x40201008);
        }
        else {
          text_set_color(0xff201008);
        }
        iVar9 = *(int *)(param_1 + 0x28);
        uVar7 = FUN_801c2cbc(iVar10);
        draw_text((int)(*(float *)(iVar9 + 4) + *(float *)(iVar9 + 0x1c) + 42.0),
                     (int)((*(float *)(iVar9 + 8) - *(float *)(iVar9 + 0x20)) + 12.0 +
                          (float)((double)CONCAT44(0x43300000,iVar4) - 4503599627370496.0)),uVar7);
        if (iVar5 != 0) {
          FUN_801e2b4c((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 236.0),
                       (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0 +
                            (float)((double)CONCAT44(0x43300000,iVar4) - 4503599627370496.0)),iVar5,
                       0xc008);
        }
        iVar10 = *(int *)(param_1 + 0x28);
        if (*(short *)(iVar10 + 0x56) == 0) {
          draw_text((int)(*(float *)(iVar10 + 4) + 336.0),
                       (int)(*(float *)(iVar10 + 8) + 12.0 +
                            (float)((double)CONCAT44(0x43300000,iVar4) - 4503599627370496.0)),
                       &DAT_8034b984);
          local_88 = (double)CONCAT44(0x43300000,iVar4);
          FUN_801e2b4c((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 360.0),
                       (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0 +
                            (float)(local_88 - 4503599627370496.0)),(int)cVar1 - (uVar6 & 0xffff),
                       0xc002);
        }
      }
      sVar11 = sVar11 + 0x18;
      iVar4 = iVar4 + 0x18;
      puVar12 = puVar12 + 1;
    }
  }
  text_pop_color(1);
  text_set_depth(uVar14);
  return;
}

/* 801b2310 FUN_801b2310 - 288 bytes, called from 1 place: FUN_801b7624
 *   Same function in the Dreamcast version: FUN_8c19806c.
 */
int FUN_801b2310(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b1b3c);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = FUN_801e1a74(1,0x20);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  uVar2 = FUN_801e1a74(1,0x18);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 10) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1e) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x1c) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x18) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x30) + 0x1a) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1f) = 3;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x56) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42c80000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42c80000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc58ca000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b2430 FUN_801b2430 - 584 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Total"
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c197e18.
 */
void FUN_801b2430(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  float local_48;
  float local_44;
  float local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar3 = *(byte *)(param_1 + 0x19);
  if (bVar3 != 0xfe) {
    if (0xfd < bVar3) {
      FUN_801c3a8c(param_1);
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar3 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6df8,4,*(float **)(param_1 + 0x28) + 1);
    uVar6 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    iVar4 = *(int *)(param_1 + 0x28);
    iVar1 = (int)(*(float *)(iVar4 + 4) + 20.0);
    local_38 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(iVar4 + 8) + 5.0);
    local_30 = (longlong)iVar2;
    draw_text(iVar1,iVar2,*(undefined4 *)(iVar4 + 0x4c));
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 20.0);
    local_28 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 32.0);
    local_20 = (longlong)iVar2;
    draw_text(iVar1,iVar2,PTR_s_Total_802ec060);
    text_pop_color(1);
    pfVar5 = *(float **)(param_1 + 0x28);
    local_48 = pfVar5[1] + pfVar5[7] + 97.0 + 84.0;
    local_44 = (pfVar5[2] - pfVar5[8]) + 7.0;
    local_40 = *pfVar5 + -32.0;
    FUN_801c3c40((double)pfVar5[0xd],&local_48,0,8,
                 *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0x11c));
    pfVar5 = *(float **)(param_1 + 0x28);
    local_44 = (pfVar5[2] - pfVar5[8]) + 34.0;
    local_40 = *pfVar5 + -31.5;
    FUN_801c3c40((double)pfVar5[0xd],&local_48,0,8,
                 *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0x120));
    text_set_depth(uVar6);
  }
  return;
}

/* 801b2678 FUN_801b2678 - 260 bytes, called from 4 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc
 *   Text it uses: "Sell"
 *   Same function in the Dreamcast version: FUN_8c197dda.
 */
int FUN_801b2678(undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b2430);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined4 **)(iVar1 + 0x28) = 0xc5898000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3700000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3700000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x434e0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x434e0000;
  if (param_2 == 0) {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = PTR_DAT_802ec058;
  }
  else {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = PTR_DAT_802ec05c;
  }
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b277c FUN_801b277c - 344 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Same function in the Dreamcast version: FUN_8c197bdc.
 */
void FUN_801b277c(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;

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
    FUN_801c3648(*(undefined4 *)(param_1 + 0x28));
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    if (*(short *)(*(int *)(param_1 + 0x28) + 0x52) != 4) {
      FUN_801b28d4(param_1);
    }
    sVar2 = *(short *)(*(int *)(param_1 + 0x28) + 0x52);
    if (sVar2 == 0) {
      iVar3 = FUN_801c09f8(0,10);
      if (iVar3 != 0) {
        *(int *)(*(int *)(param_1 + 0x24) + 0x10) = *(int *)(*(int *)(param_1 + 0x24) + 0x10) + 1;
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x10) == 3) {
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 0;
        }
        FUN_801c0944(4);
      }
    }
    else if (((sVar2 == 1) || (sVar2 == 2)) && (iVar3 = FUN_801c09f8(0,10), iVar3 != 0)) {
      *(int *)(*(int *)(param_1 + 0x24) + 0x10) = *(int *)(*(int *)(param_1 + 0x24) + 0x10) + 1;
      *(uint *)(*(int *)(param_1 + 0x24) + 0x10) = *(uint *)(*(int *)(param_1 + 0x24) + 0x10) & 1;
      FUN_801c0944(4);
    }
  }
  return;
}

/* 801b28d4 FUN_801b28d4 - 6692 bytes, called from 1 place: FUN_801b277c
 *   Text it uses: "Owned", "Already Equipped", "Cannot Be Equipped", "No Ship Owned"
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c196da0.
 */
void FUN_801b28d4(int param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar12;
  short sVar11;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  short *psVar16;
  short sVar17;
  short sVar18;
  float *pfVar19;
  uint uVar20;
  undefined8 uVar21;
  short local_174 [4];
  short local_16c;
  short local_16a;
  short local_168;
  short local_164 [4];
  short local_15c;
  short local_15a;
  short local_158;
  undefined1 auStack_154 [6];
  short local_14e;
  short local_14c;
  short local_14a;
  short local_148;
  short local_146;
  short local_144;
  short local_142;
  short local_140;
  undefined1 auStack_13c [6];
  short local_136;
  short local_134;
  short local_132;
  short local_130;
  short local_12e;
  short local_12c;
  short local_12a;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  uint uStack_e4;
  undefined4 local_e0;
  uint uStack_dc;
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  int local_88;
  undefined **local_84;

  pfVar19 = *(float **)(param_1 + 0x28);
  uVar21 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  FUN_801c4308((double)*pfVar19,0x3ff0000000000000,0x3ff0000000000000,&DAT_803082d8,
               (&PTR_DAT_802b717c)[(uint)*(ushort *)((int)pfVar19 + 0x52) * 2],
               *(undefined4 *)(&DAT_802b7180 + (uint)*(ushort *)((int)pfVar19 + 0x52) * 8),
               pfVar19 + 9);
  FUN_801c4228((double)*pfVar19,(double)pfVar19[0xd],0x3ff0000000000000,&DAT_803082d8,&DAT_802b719c,
               1,pfVar19 + 0xb,*(undefined2 *)((int)pfVar19 + 0x52));
  text_set_depth((double)(*pfVar19 + -27.5));
  uVar10 = FUN_801c2cbc((int)*(short *)((int)pfVar19 + 0x56));
  local_120 = (double)(longlong)(int)(pfVar19[9] + 44.0);
  local_118 = (double)(longlong)(int)(pfVar19[10] + 4.0);
  draw_text((int)(pfVar19[9] + 44.0),(int)(pfVar19[10] + 4.0),uVar10);
  local_110 = (double)(longlong)(int)(pfVar19[9] + 86.0);
  local_108 = (double)(longlong)(int)(pfVar19[10] + 31.0);
  draw_text((int)(pfVar19[9] + 86.0),(int)(pfVar19[10] + 31.0),PTR_s_Owned_802ec064);
  cVar12 = FUN_801f452c((int)*(short *)((int)pfVar19 + 0x56));
  local_100 = (double)(longlong)(int)(pfVar19[9] + 206.0);
  local_f8 = (double)(longlong)(int)(pfVar19[10] + 31.0);
  FUN_801e2b4c((int)(pfVar19[9] + 206.0),(int)(pfVar19[10] + 31.0),(int)cVar12,0xc002);
  uVar6 = *(ushort *)((int)pfVar19 + 0x52);
  if (uVar6 == 2) {
    text_set_color(0xff201008);
    FUN_801c2cf4(auStack_154,(int)*(short *)((int)pfVar19 + 0x56));
    local_a8 = (double)(longlong)(int)pfVar19[9];
    iVar9 = (int)(pfVar19[10] + 31.0);
    local_a0 = (double)(longlong)iVar9;
    sVar11 = (short)(int)pfVar19[9];
    FUN_801e2b4c((int)(short)(sVar11 + 0xf0),iVar9,(int)local_14e,0xc004);
    FUN_801e2b4c((int)(short)(sVar11 + 0x126),iVar9,(int)local_148,0xc004);
    FUN_801e2b4c((int)(short)(sVar11 + 0x15c),iVar9,(int)local_144,0xc004);
    FUN_801e2b4c((int)(short)(sVar11 + 0x1ae),iVar9,(int)local_142,0xc001);
    FUN_801b6bb4((double)pfVar19[0xd],pfVar19,pfVar19 + 9,(int)*(short *)((int)pfVar19 + 0x56),
                 0xffffffff,0x10,4);
    if ((DAT_80310a22 == '\f') ||
       (((DAT_80310a22 < '\f' && (DAT_80310a22 < '\x05')) && (-1 < DAT_80310a22)))) {
      bVar7 = true;
    }
    else if (DAT_8030cd5c == -1) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      local_a0 = (double)(longlong)(int)(pfVar19[9] + 64.0);
      local_a8 = (double)(longlong)(int)(pfVar19[10] + 60.0);
      draw_text((int)(pfVar19[9] + 64.0),(int)(pfVar19[10] + 60.0),PTR_s_No_Ship_Owned_802ec074);
    }
    else {
      iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
      if (iVar9 == 1) {
        FUN_801b49b0(param_1);
      }
      else if ((iVar9 < 1) && (-1 < iVar9)) {
        FUN_801b4cf0(param_1);
      }
    }
  }
  else if (uVar6 < 2) {
    if (uVar6 == 0) {
      FUN_801b6bb4((double)pfVar19[0xd],pfVar19,pfVar19 + 9,(int)*(short *)((int)pfVar19 + 0x56),
                   0xffffffff,0x12,4);
      FUN_801c2e48(auStack_13c,(int)*(short *)((int)pfVar19 + 0x56));
      text_set_color(0xff201008);
      fVar4 = pfVar19[9];
      fVar5 = pfVar19[10] + 31.0;
      local_8c = &DAT_802b8e4c;
      FUN_801c3aec((double)(fVar4 + 240.0),(double)(fVar5 + 0.0),(int)local_136,0xc004);
      local_90 = &DAT_802b8e4c;
      FUN_801c3aec((double)(fVar4 + 294.0),(double)(fVar5 + 0.0),(int)local_134,0xc004);
      local_94 = &DAT_802b8e4c;
      FUN_801c3aec((double)(fVar4 + 348.0),(double)(fVar5 + 0.0),(int)local_132,0xc004);
      FUN_801c3aec((double)(fVar4 + 402.0),(double)(fVar5 + 0.0),(int)local_130,0xc004);
      FUN_801c3aec((double)(fVar4 + 456.0),(double)(fVar5 + 0.0),(int)local_12e,0xc004);
      FUN_801c3aec((double)(fVar4 + 510.0),(double)(fVar5 + 0.0),(int)local_12c,0xc004);
      FUN_801c3aec((double)(fVar4 + 564.0),(double)(fVar5 + 0.0),(int)local_12a,0xc004);
      if ((uint)*(ushort *)((int)pfVar19 + 0x56) != *(uint *)(*(int *)(param_1 + 0x24) + 8)) {
        *(uint *)(*(int *)(param_1 + 0x24) + 8) = (uint)*(ushort *)((int)pfVar19 + 0x56);
        for (uVar14 = 0; uVar14 < *(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35);
            uVar14 = uVar14 + 1) {
          FUN_801c1fc0((int)*(short *)((int)pfVar19 + 0x56),uVar14 & 0xffff);
        }
      }
      iVar9 = 0;
      local_88 = 0x3c;
      uVar20 = 0;
      local_84 = &PTR_s_Nothing_Equipped_802ec04c;
      uVar14 = uVar20;
      for (local_98 = 0; iVar13 = *(int *)(DAT_803471b8 + 0x24), local_98 < *(byte *)(iVar13 + 0x35)
          ; local_98 = local_98 + 1) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
        if (iVar8 == 1) {
          iVar13 = FUN_801f3fd0((int)*(char *)(iVar13 + iVar9 + 0x3c),
                                (int)*(short *)((int)pfVar19 + 0x56));
          if (iVar13 == 0) {
            text_set_color(0x40201008);
            local_a8 = (double)CONCAT44(0x43300000,uVar14);
            local_a0 = (double)(longlong)(int)(pfVar19[9] + 64.0);
            iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_a8 - 4503599627370496.0));
            local_b0 = (double)(longlong)iVar13;
            draw_text((int)(pfVar19[9] + 64.0),iVar13,
                         *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar9 + 0x38));
            local_c0 = 0x43300000;
            local_b8 = (double)(longlong)(int)(pfVar19[9] + 288.0);
            iVar13 = (int)(pfVar19[10] + 60.0 +
                          (float)((double)CONCAT44(0x43300000,uVar14) - 4503599627370496.0));
            local_c8 = (double)(longlong)iVar13;
            uStack_bc = uVar14;
            draw_text((int)(pfVar19[9] + 288.0),iVar13,local_84[1]);
          }
          else {
            text_set_color(0xff201008);
            local_100 = (double)CONCAT44(0x43300000,uVar14);
            local_f8 = (double)(longlong)(int)(pfVar19[9] + 64.0);
            iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_100 - 4503599627370496.0));
            local_108 = (double)(longlong)iVar13;
            draw_text((int)(pfVar19[9] + 64.0),iVar13,
                         *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar9 + 0x38));
            iVar13 = *(int *)(DAT_803471b8 + 0x28) + uVar20;
            if (*(short *)(iVar13 + 0x34) == -1) {
              local_108 = (double)(longlong)(int)pfVar19[9];
              local_f8 = (double)CONCAT44(0x43300000,uVar14);
              sVar17 = (short)(int)pfVar19[9];
              local_118 = (double)CONCAT44(0x43300000,(int)sVar17 ^ 0x80000000);
              fVar4 = (float)local_8c[1];
              iVar8 = (int)(pfVar19[10] + 60.0 + (float)(local_f8 - 4503599627370496.0));
              local_100 = (double)(longlong)iVar8;
              sVar11 = *(short *)(iVar13 + 0x6e);
              dVar2 = local_118 - 4503601774854144.0;
              sVar18 = (short)iVar8;
              local_110 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
              dVar3 = local_110 - 4503601774854144.0;
              text_set_color(*(undefined4 *)(iVar13 + 0x4c));
              FUN_801c3aec((double)((float)dVar2 + 240.0),(double)((float)dVar3 + fVar4),(int)sVar11
                           ,0xc004);
              uStack_ec = (int)sVar17 ^ 0x80000000;
              local_120 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
              dVar2 = local_120 - 4503601774854144.0;
              fVar4 = (float)local_90[3];
              local_f0 = 0x43300000;
              fVar5 = (float)local_90[2];
              dVar3 = (double)CONCAT44(0x43300000,uStack_ec);
              sVar11 = *(short *)(iVar13 + 0x70);
              text_set_color(*(undefined4 *)(iVar13 + 0x50));
              FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + fVar5),
                           (double)((float)dVar2 + fVar4),(int)sVar11,0xc004);
              uStack_e4 = (int)sVar18 ^ 0x80000000;
              uStack_dc = (int)sVar17 ^ 0x80000000;
              local_e8 = 0x43300000;
              dVar2 = (double)CONCAT44(0x43300000,uStack_e4);
              fVar4 = (float)local_94[5];
              local_e0 = 0x43300000;
              fVar5 = (float)local_94[4];
              dVar3 = (double)CONCAT44(0x43300000,uStack_dc);
              sVar11 = *(short *)(iVar13 + 0x72);
              text_set_color(*(undefined4 *)(iVar13 + 0x54));
              FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + fVar5),
                           (double)((float)(dVar2 - 4503601774854144.0) + fVar4),(int)sVar11,0xc004)
              ;
              uStack_d4 = (int)sVar18 ^ 0x80000000;
              uStack_cc = (int)sVar17 ^ 0x80000000;
              local_d8 = 0x43300000;
              dVar2 = (double)CONCAT44(0x43300000,uStack_d4);
              sVar11 = *(short *)(iVar13 + 0x74);
              local_d0 = 0x43300000;
              dVar3 = (double)CONCAT44(0x43300000,uStack_cc);
              text_set_color(*(undefined4 *)(iVar13 + 0x58));
              FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 402.0),
                           (double)((float)(dVar2 - 4503601774854144.0) + 0.0),(int)sVar11,0xc004);
              uStack_bc = (int)sVar17 ^ 0x80000000;
              local_c8 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
              dVar2 = local_c8 - 4503601774854144.0;
              sVar11 = *(short *)(iVar13 + 0x76);
              local_c0 = 0x43300000;
              dVar3 = (double)CONCAT44(0x43300000,uStack_bc);
              text_set_color(*(undefined4 *)(iVar13 + 0x5c));
              FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 456.0),
                           (double)((float)dVar2 + 0.0),(int)sVar11,0xc004);
              local_b8 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
              dVar2 = local_b8 - 4503601774854144.0;
              sVar11 = *(short *)(iVar13 + 0x78);
              local_b0 = (double)CONCAT44(0x43300000,(int)sVar17 ^ 0x80000000);
              dVar3 = local_b0 - 4503601774854144.0;
              text_set_color(*(undefined4 *)(iVar13 + 0x60));
              FUN_801c3aec((double)((float)dVar3 + 510.0),(double)((float)dVar2 + 0.0),(int)sVar11,
                           0xc004);
              local_a8 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
              dVar2 = local_a8 - 4503601774854144.0;
              sVar11 = *(short *)(iVar13 + 0x7a);
              local_a0 = (double)CONCAT44(0x43300000,(int)sVar17 ^ 0x80000000);
              dVar3 = local_a0 - 4503601774854144.0;
              text_set_color(*(undefined4 *)(iVar13 + 100));
              FUN_801c3aec((double)((float)dVar3 + 564.0),(double)((float)dVar2 + 0.0),(int)sVar11,
                           0xc004);
              text_set_color(0xff201008);
            }
            else {
              iVar13 = FUN_801c0b88((int)*(short *)((int)pfVar19 + 0x56),local_98 & 0xff);
              if (iVar13 == 0) {
                local_b0 = (double)(longlong)(int)pfVar19[9];
                local_a0 = (double)CONCAT44(0x43300000,uVar14);
                iVar8 = *(int *)(DAT_803471b8 + 0x28) + uVar20;
                fVar4 = (float)local_8c[1];
                sVar17 = (short)(int)pfVar19[9];
                local_c0 = 0x43300000;
                uStack_bc = (int)sVar17 ^ 0x80000000;
                iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_a0 - 4503599627370496.0));
                local_a8 = (double)(longlong)iVar13;
                sVar11 = *(short *)(iVar8 + 0x6e);
                dVar3 = (double)CONCAT44(0x43300000,uStack_bc);
                sVar18 = (short)iVar13;
                local_b8 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
                dVar2 = local_b8 - 4503601774854144.0;
                text_set_color(*(undefined4 *)(iVar8 + 0x4c));
                FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + 240.0),
                             (double)((float)dVar2 + fVar4),(int)sVar11,0xc004);
                uStack_cc = (int)sVar17 ^ 0x80000000;
                local_c8 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
                dVar2 = local_c8 - 4503601774854144.0;
                fVar4 = (float)local_90[3];
                local_d0 = 0x43300000;
                fVar5 = (float)local_90[2];
                dVar3 = (double)CONCAT44(0x43300000,uStack_cc);
                sVar11 = *(short *)(iVar8 + 0x70);
                text_set_color(*(undefined4 *)(iVar8 + 0x50));
                FUN_801c3aec((double)((float)(dVar3 - 4503601774854144.0) + fVar5),
                             (double)((float)dVar2 + fVar4),(int)sVar11,0xc004);
                uStack_d4 = (int)sVar18 ^ 0x80000000;
                uStack_dc = (int)sVar17 ^ 0x80000000;
                local_d8 = 0x43300000;
                dVar3 = (double)CONCAT44(0x43300000,uStack_d4);
                fVar4 = (float)local_94[5];
                local_e0 = 0x43300000;
                fVar5 = (float)local_94[4];
                dVar2 = (double)CONCAT44(0x43300000,uStack_dc);
                sVar11 = *(short *)(iVar8 + 0x72);
                text_set_color(*(undefined4 *)(iVar8 + 0x54));
                FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + fVar5),
                             (double)((float)(dVar3 - 4503601774854144.0) + fVar4),(int)sVar11,
                             0xc004);
                uStack_e4 = (int)sVar18 ^ 0x80000000;
                uStack_ec = (int)sVar17 ^ 0x80000000;
                local_e8 = 0x43300000;
                dVar3 = (double)CONCAT44(0x43300000,uStack_e4);
                sVar11 = *(short *)(iVar8 + 0x74);
                local_f0 = 0x43300000;
                dVar2 = (double)CONCAT44(0x43300000,uStack_ec);
                text_set_color(*(undefined4 *)(iVar8 + 0x58));
                FUN_801c3aec((double)((float)(dVar2 - 4503601774854144.0) + 402.0),
                             (double)((float)(dVar3 - 4503601774854144.0) + 0.0),(int)sVar11,0xc004)
                ;
                local_f8 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
                dVar2 = local_f8 - 4503601774854144.0;
                sVar11 = *(short *)(iVar8 + 0x76);
                local_100 = (double)CONCAT44(0x43300000,(int)sVar17 ^ 0x80000000);
                dVar3 = local_100 - 4503601774854144.0;
                text_set_color(*(undefined4 *)(iVar8 + 0x5c));
                FUN_801c3aec((double)((float)dVar3 + 456.0),(double)((float)dVar2 + 0.0),(int)sVar11
                             ,0xc004);
                local_108 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
                dVar2 = local_108 - 4503601774854144.0;
                sVar11 = *(short *)(iVar8 + 0x78);
                local_110 = (double)CONCAT44(0x43300000,(int)sVar17 ^ 0x80000000);
                dVar3 = local_110 - 4503601774854144.0;
                text_set_color(*(undefined4 *)(iVar8 + 0x60));
                FUN_801c3aec((double)((float)dVar3 + 510.0),(double)((float)dVar2 + 0.0),(int)sVar11
                             ,0xc004);
                local_118 = (double)CONCAT44(0x43300000,(int)sVar18 ^ 0x80000000);
                dVar2 = local_118 - 4503601774854144.0;
                sVar11 = *(short *)(iVar8 + 0x7a);
                local_120 = (double)CONCAT44(0x43300000,(int)sVar17 ^ 0x80000000);
                dVar3 = local_120 - 4503601774854144.0;
                text_set_color(*(undefined4 *)(iVar8 + 100));
                FUN_801c3aec((double)((float)dVar3 + 564.0),(double)((float)dVar2 + 0.0),(int)sVar11
                             ,0xc004);
                text_set_color(0xff201008);
              }
              else {
                local_a8 = (double)CONCAT44(0x43300000,uVar14);
                local_a0 = (double)(longlong)(int)(pfVar19[9] + 288.0);
                iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_a8 - 4503599627370496.0));
                local_b0 = (double)(longlong)iVar13;
                draw_text((int)(pfVar19[9] + 288.0),iVar13,local_84[2]);
              }
            }
          }
        }
        else if (iVar8 < 1) {
          if (-1 < iVar8) {
            iVar13 = FUN_801f3fd0((int)*(char *)(iVar13 + iVar9 + 0x3c),
                                  (int)*(short *)((int)pfVar19 + 0x56));
            if (iVar13 == 0) {
              text_set_color(0x40201008);
              local_100 = (double)CONCAT44(0x43300000,uVar14);
              local_f8 = (double)(longlong)(int)(pfVar19[9] + 64.0);
              iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_100 - 4503599627370496.0));
              local_108 = (double)(longlong)iVar13;
              draw_text((int)(pfVar19[9] + 64.0),iVar13,
                           *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar9 + 0x38));
              local_118 = (double)CONCAT44(0x43300000,uVar14);
              local_110 = (double)(longlong)(int)(pfVar19[9] + 288.0);
              iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_118 - 4503599627370496.0));
              local_120 = (double)(longlong)iVar13;
              draw_text((int)(pfVar19[9] + 288.0),iVar13,local_84[1]);
            }
            else {
              text_set_color(0xff201008);
              local_100 = (double)CONCAT44(0x43300000,uVar14);
              local_f8 = (double)(longlong)(int)(pfVar19[9] + 64.0);
              iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_100 - 4503599627370496.0));
              local_108 = (double)(longlong)iVar13;
              draw_text((int)(pfVar19[9] + 64.0),iVar13,
                           *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar9 + 0x38));
              iVar13 = *(int *)(DAT_803471b8 + 0x28) + uVar20;
              if (*(short *)(iVar13 + 0x34) == -1) {
                fVar4 = pfVar19[9];
                local_108 = (double)(longlong)(int)fVar4;
                local_f8 = (double)CONCAT44(0x43300000,uVar14);
                local_164[0] = *(short *)(iVar13 + 0x6e) - *(short *)(iVar13 + 0x3a);
                local_164[1] = *(short *)(iVar13 + 0x70) - *(short *)(iVar13 + 0x3c);
                local_164[2] = *(short *)(iVar13 + 0x72) - *(short *)(iVar13 + 0x3e);
                local_164[3] = *(short *)(iVar13 + 0x74) - *(short *)(iVar13 + 0x40);
                iVar8 = (int)(pfVar19[10] + 60.0 + (float)(local_f8 - 4503599627370496.0));
                local_100 = (double)(longlong)iVar8;
                local_15c = *(short *)(iVar13 + 0x76) - *(short *)(iVar13 + 0x42);
                local_15a = *(short *)(iVar13 + 0x78) - *(short *)(iVar13 + 0x44);
                local_158 = *(short *)(iVar13 + 0x7a) - *(short *)(iVar13 + 0x46);
                text_push_color();
                psVar16 = local_164;
                pfVar15 = (float *)&DAT_802b8e4c;
                for (sVar11 = 0; sVar11 < 7; sVar11 = sVar11 + 1) {
                  local_f8._4_4_ = (int)(short)iVar8 ^ 0x80000000;
                  sVar17 = *psVar16;
                  local_f8 = (double)CONCAT44(0x43300000,local_f8._4_4_);
                  local_108 = (double)CONCAT44(0x43300000,(int)(short)(int)fVar4 ^ 0x80000000);
                  iVar13 = (int)((float)(local_f8 - 4503601774854144.0) + pfVar15[1]);
                  local_100 = (double)(longlong)iVar13;
                  iVar1 = (int)((float)(local_108 - 4503601774854144.0) + *pfVar15);
                  local_110 = (double)(longlong)iVar1;
                  if (sVar17 != 0) {
                    if (sVar17 < 0) {
                      text_set_color(0xffa00000);
                      draw_text(iVar1,iVar13,&DAT_8034b914);
                      FUN_801e2b4c(iVar1,iVar13,-(int)sVar17 & 0xffff,0xc004);
                    }
                    else {
                      text_set_color(0xff00a000);
                      draw_text(iVar1,iVar13,&DAT_8034b918);
                      FUN_801e2b4c(iVar1,iVar13,(int)sVar17,0xc004);
                    }
                  }
                  psVar16 = psVar16 + 1;
                  pfVar15 = pfVar15 + 2;
                }
                text_pop_color(1);
              }
              else {
                iVar13 = FUN_801c0b88((int)*(short *)((int)pfVar19 + 0x56),local_98 & 0xff);
                if (iVar13 == 0) {
                  local_f8 = (double)CONCAT44(0x43300000,uVar14);
                  iVar8 = *(int *)(DAT_803471b8 + 0x28) + uVar20;
                  fVar4 = pfVar19[9];
                  local_108 = (double)(longlong)(int)fVar4;
                  local_174[1] = *(short *)(iVar8 + 0x70) - *(short *)(iVar8 + 0x3c);
                  local_174[0] = *(short *)(iVar8 + 0x6e) - *(short *)(iVar8 + 0x3a);
                  iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_f8 - 4503599627370496.0));
                  local_100 = (double)(longlong)iVar13;
                  local_174[2] = *(short *)(iVar8 + 0x72) - *(short *)(iVar8 + 0x3e);
                  local_174[3] = *(short *)(iVar8 + 0x74) - *(short *)(iVar8 + 0x40);
                  local_16c = *(short *)(iVar8 + 0x76) - *(short *)(iVar8 + 0x42);
                  local_16a = *(short *)(iVar8 + 0x78) - *(short *)(iVar8 + 0x44);
                  local_168 = *(short *)(iVar8 + 0x7a) - *(short *)(iVar8 + 0x46);
                  text_push_color();
                  psVar16 = local_174;
                  pfVar15 = (float *)&DAT_802b8e4c;
                  for (sVar11 = 0; sVar11 < 7; sVar11 = sVar11 + 1) {
                    local_f8._4_4_ = (int)(short)iVar13 ^ 0x80000000;
                    sVar17 = *psVar16;
                    local_f8 = (double)CONCAT44(0x43300000,local_f8._4_4_);
                    local_108 = (double)CONCAT44(0x43300000,(int)(short)(int)fVar4 ^ 0x80000000);
                    iVar8 = (int)((float)(local_f8 - 4503601774854144.0) + pfVar15[1]);
                    local_100 = (double)(longlong)iVar8;
                    iVar1 = (int)((float)(local_108 - 4503601774854144.0) + *pfVar15);
                    local_110 = (double)(longlong)iVar1;
                    if (sVar17 != 0) {
                      if (sVar17 < 0) {
                        text_set_color(0xffa00000);
                        draw_text(iVar1,iVar8,&DAT_8034b914);
                        FUN_801e2b4c(iVar1,iVar8,-(int)sVar17 & 0xffff,0xc004);
                      }
                      else {
                        text_set_color(0xff00a000);
                        draw_text(iVar1,iVar8,&DAT_8034b918);
                        FUN_801e2b4c(iVar1,iVar8,(int)sVar17,0xc004);
                      }
                    }
                    psVar16 = psVar16 + 1;
                    pfVar15 = pfVar15 + 2;
                  }
                  text_pop_color(1);
                }
                else {
                  local_100 = (double)CONCAT44(0x43300000,uVar14);
                  local_f8 = (double)(longlong)(int)(pfVar19[9] + 288.0);
                  iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_100 - 4503599627370496.0));
                  local_108 = (double)(longlong)iVar13;
                  draw_text((int)(pfVar19[9] + 288.0),iVar13,local_84[2]);
                }
              }
            }
          }
        }
        else if (iVar8 < 3) {
          iVar13 = FUN_801f3fd0((int)*(char *)(iVar13 + iVar9 + 0x3c),
                                (int)*(short *)((int)pfVar19 + 0x56));
          if (iVar13 == 0) {
            text_set_color(0x40201008);
            uVar10 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) + uVar20 + 0x34));
            local_a8 = (double)CONCAT44(0x43300000,uVar14);
            local_a0 = (double)(longlong)(int)(pfVar19[9] + 44.0);
            iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_a8 - 4503599627370496.0));
            local_b0 = (double)(longlong)iVar13;
            draw_text((int)(pfVar19[9] + 44.0),iVar13,uVar10);
            FUN_801b6bb4((double)(pfVar19[0xd] * 0.7),pfVar19,pfVar19 + 9,
                         (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) + uVar20 + 0x34),0xffffffff,
                         0x12,(int)(short)local_88);
            local_c0 = 0x43300000;
            local_b8 = (double)(longlong)(int)(pfVar19[9] + 288.0);
            iVar13 = (int)(pfVar19[10] + 60.0 +
                          (float)((double)CONCAT44(0x43300000,uVar14) - 4503599627370496.0));
            local_c8 = (double)(longlong)iVar13;
            uStack_bc = uVar14;
            draw_text((int)(pfVar19[9] + 288.0),iVar13,local_84[1]);
          }
          else {
            text_set_color(0xff201008);
            FUN_801b6bb4((double)pfVar19[0xd],pfVar19,pfVar19 + 9,
                         (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) + uVar20 + 0x34),0xffffffff,
                         0x12,(int)(short)local_88);
            uVar10 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) + uVar20 + 0x34));
            local_a8 = (double)CONCAT44(0x43300000,uVar14);
            local_a0 = (double)(longlong)(int)(pfVar19[9] + 44.0);
            iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_a8 - 4503599627370496.0));
            local_b0 = (double)(longlong)iVar13;
            draw_text((int)(pfVar19[9] + 44.0),iVar13,uVar10);
            iVar13 = FUN_801c0b88((int)*(short *)((int)pfVar19 + 0x56),local_98 & 0xff);
            if (iVar13 == 0) {
              FUN_801c2e48(auStack_13c,
                           (int)*(short *)(*(int *)(DAT_803471b8 + 0x28) + uVar20 + 0x34));
              text_set_color(0xff201008);
              local_a0 = (double)CONCAT44(0x43300000,uVar14);
              fVar4 = pfVar19[9];
              fVar5 = pfVar19[10] + 60.0 + (float)(local_a0 - 4503599627370496.0);
              FUN_801c3aec((double)(fVar4 + 240.0),(double)(fVar5 + (float)local_8c[1]),
                           (int)local_136,0xc004);
              FUN_801c3aec((double)(fVar4 + (float)local_90[2]),(double)(fVar5 + (float)local_90[3])
                           ,(int)local_134,0xc004);
              FUN_801c3aec((double)(fVar4 + (float)local_94[4]),(double)(fVar5 + (float)local_94[5])
                           ,(int)local_132,0xc004);
              FUN_801c3aec((double)(fVar4 + 402.0),(double)(fVar5 + 0.0),(int)local_130,0xc004);
              FUN_801c3aec((double)(fVar4 + 456.0),(double)(fVar5 + 0.0),(int)local_12e,0xc004);
              FUN_801c3aec((double)(fVar4 + 510.0),(double)(fVar5 + 0.0),(int)local_12c,0xc004);
              FUN_801c3aec((double)(fVar4 + 564.0),(double)(fVar5 + 0.0),(int)local_12a,0xc004);
            }
            else {
              uVar10 = FUN_801c2cbc((int)*(short *)(*(int *)(DAT_803471b8 + 0x28) + uVar20 + 0x34));
              local_a8 = (double)CONCAT44(0x43300000,uVar14);
              local_a0 = (double)(longlong)(int)(pfVar19[9] + 44.0);
              iVar13 = (int)(pfVar19[10] + 60.0 + (float)(local_a8 - 4503599627370496.0));
              local_b0 = (double)(longlong)iVar13;
              draw_text((int)(pfVar19[9] + 44.0),iVar13,uVar10);
              local_c0 = 0x43300000;
              local_b8 = (double)(longlong)(int)(pfVar19[9] + 288.0);
              iVar13 = (int)(pfVar19[10] + 60.0 +
                            (float)((double)CONCAT44(0x43300000,uVar14) - 4503599627370496.0));
              local_c8 = (double)(longlong)iVar13;
              uStack_bc = uVar14;
              draw_text((int)(pfVar19[9] + 288.0),iVar13,local_84[2]);
            }
          }
        }
        iVar9 = iVar9 + 0x24;
        uVar14 = uVar14 + 0x19;
        uVar20 = uVar20 + 0x9c;
        local_88 = local_88 + 0x19;
      }
    }
    else {
      text_set_color(0xff201008);
      FUN_801c2cf4(auStack_154,(int)*(short *)((int)pfVar19 + 0x56));
      local_a8 = (double)(longlong)(int)pfVar19[9];
      iVar9 = (int)(pfVar19[10] + 31.0);
      local_a0 = (double)(longlong)iVar9;
      sVar11 = (short)(int)pfVar19[9];
      FUN_801e2b4c((int)(short)(sVar11 + 0xf0),iVar9,(int)local_14c,0xc004);
      FUN_801e2b4c((int)(short)(sVar11 + 0x126),iVar9,(int)local_14a,0xc004);
      FUN_801e2b4c((int)(short)(sVar11 + 0x15c),iVar9,(int)local_146,0xc004);
      FUN_801e2b4c((int)(short)(sVar11 + 0x192),iVar9,(int)local_140,0xc004);
      FUN_801b6bb4((double)pfVar19[0xd],pfVar19,pfVar19 + 9,(int)*(short *)((int)pfVar19 + 0x56),
                   0xffffffff,0x10,4);
      if ((DAT_80310a22 == '\f') ||
         (((DAT_80310a22 < '\f' && (DAT_80310a22 < '\x05')) && (-1 < DAT_80310a22)))) {
        bVar7 = true;
      }
      else if (DAT_8030cd5c == -1) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if (bVar7) {
        local_a0 = (double)(longlong)(int)(pfVar19[9] + 64.0);
        local_a8 = (double)(longlong)(int)(pfVar19[10] + 60.0);
        draw_text((int)(pfVar19[9] + 64.0),(int)(pfVar19[10] + 60.0),PTR_s_No_Ship_Owned_802ec074
                    );
      }
      else {
        iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
        if (iVar9 == 1) {
          FUN_801b42f8(param_1);
        }
        else if ((iVar9 < 1) && (-1 < iVar9)) {
          FUN_801b46ec(param_1);
        }
      }
    }
  }
  else if (uVar6 < 4) {
    FUN_801b6bb4((double)pfVar19[0xd],pfVar19,pfVar19 + 9,(int)*(short *)((int)pfVar19 + 0x56),
                 0xffffffff,0x10,4);
  }
  text_pop_color(1);
  text_set_depth(uVar21);
  return;
}

/* 801b42f8 FUN_801b42f8 - 1012 bytes, called from 1 place: FUN_801b28d4
 *   Text it uses: "Already Equipped", "Nothing Equipped"
 *   Uses: text_set_color, draw_text, item_record.
 */
void FUN_801b42f8(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar4;
  undefined4 uVar3;
  int iVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 local_60;
  undefined8 local_58;

  uVar6 = 0;
  iVar5 = *(int *)(param_1 + 0x28);
  do {
    FUN_801c1728((int)*(short *)(iVar5 + 0x56),uVar6 & 0xffff);
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 3);
  iVar7 = 0;
  sVar8 = 0x3c;
  iVar11 = 0;
  uVar10 = 0;
  uVar6 = 0;
  iVar9 = 0;
  do {
    uVar2 = (uint)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar11 + 0x10a);
    if (uVar2 == 0xffffffff) {
      text_set_color(0xff201008);
      local_60 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
      draw_text((int)(*(float *)(iVar5 + 0x24) + 44.0),
                   (int)(*(float *)(iVar5 + 0x28) + 60.0 + (float)(local_60 - 4503601774854144.0)),
                   PTR_s_Nothing_Equipped_802ec04c);
      iVar12 = *(int *)(DAT_803471b8 + 0x28) + iVar9 + 0x2e8;
      sVar4 = (short)(int)*(float *)(iVar5 + 0x24);
      iVar1 = (int)(*(float *)(iVar5 + 0x28) + 60.0 +
                   (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0));
      FUN_801e2b4c((int)(short)(sVar4 + 0xf0),iVar1,(int)*(short *)(iVar12 + 8),0xc004);
      FUN_801e2b4c((int)(short)(sVar4 + 0x126),iVar1,(int)*(short *)(iVar12 + 10),0xc004);
      FUN_801e2b4c((int)(short)(sVar4 + 0x15c),iVar1,(int)*(short *)(iVar12 + 0xe),0xc004);
      FUN_801e2b4c((int)(short)(sVar4 + 0x192),iVar1,(int)*(short *)(iVar12 + 0x14),0xc004);
    }
    else {
      if (uVar2 == *(ushort *)(iVar5 + 0x56)) {
        text_set_color(0x40201008);
        local_60 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
        draw_text((int)(*(float *)(iVar5 + 0x24) + 260.0),
                     (int)(*(float *)(iVar5 + 0x28) + 60.0 + (float)(local_60 - 4503601774854144.0))
                     ,PTR_s_Already_Equipped_802ec054);
      }
      else {
        text_set_color(0xff201008);
        local_58 = (double)CONCAT44(0x43300000,uVar6 ^ 0x80000000);
        iVar12 = *(int *)(DAT_803471b8 + 0x28) + iVar9 + 0x2e8;
        sVar4 = (short)(int)*(float *)(iVar5 + 0x24);
        iVar1 = (int)(*(float *)(iVar5 + 0x28) + 60.0 + (float)(local_58 - 4503601774854144.0));
        FUN_801e2b4c((int)(short)(sVar4 + 0xf0),iVar1,(int)*(short *)(iVar12 + 8),0xc004);
        FUN_801e2b4c((int)(short)(sVar4 + 0x126),iVar1,(int)*(short *)(iVar12 + 10),0xc004);
        FUN_801e2b4c((int)(short)(sVar4 + 0x15c),iVar1,(int)*(short *)(iVar12 + 0xe),0xc004);
        FUN_801e2b4c((int)(short)(sVar4 + 0x192),iVar1,(int)*(short *)(iVar12 + 0x14),0xc004);
      }
      uVar3 = item_record((int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar11 + 0x10a));
      local_60 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
      draw_text((int)(*(float *)(iVar5 + 0x24) + 44.0),
                   (int)(*(float *)(iVar5 + 0x28) + 60.0 + (float)(local_60 - 4503601774854144.0)),
                   uVar3);
      FUN_801b6bb4((double)*(float *)(iVar5 + 0x34),iVar5,iVar5 + 0x24,
                   (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar11 + 0x10a),0xffffffff,0x10,
                   (int)sVar8);
    }
    iVar7 = iVar7 + 1;
    uVar10 = uVar10 + 0x19;
    uVar6 = uVar6 + 0x18;
    iVar9 = iVar9 + 0xa8;
    sVar8 = sVar8 + 0x19;
    iVar11 = iVar11 + 2;
  } while (iVar7 < 3);
  return;
}

/* 801b46ec FUN_801b46ec - 708 bytes, called from 1 place: FUN_801b28d4
 *   Text it uses: "Already Equipped", "Nothing Equipped"
 *   Uses: text_set_color, draw_text, item_record.
 *   Same function in the Dreamcast version: FUN_8c19685e.
 */
void FUN_801b46ec(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar8 = 0;
  uVar7 = 0;
  uVar6 = 0;
  iVar3 = 0;
  sVar5 = 0x3c;
  iVar4 = *(int *)(param_1 + 0x28);
  do {
    uVar1 = (uint)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0x10a);
    if (uVar1 == 0xffffffff) {
      text_set_color(0xff201008);
      draw_text((int)(*(float *)(iVar4 + 0x24) + 44.0),
                   (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                        (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0
                               )),PTR_s_Nothing_Equipped_802ec04c);
      FUN_801b4f78((int)*(float *)(iVar4 + 0x24),
                   (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                        (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0
                               )),*(undefined2 *)(iVar4 + 0x56),
                   *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0x10a));
    }
    else {
      if (uVar1 == *(ushort *)(iVar4 + 0x56)) {
        text_set_color(0x40201008);
        draw_text((int)(*(float *)(iVar4 + 0x24) + 260.0),
                     (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                          (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                 4503601774854144.0)),PTR_s_Already_Equipped_802ec054);
      }
      else {
        text_set_color(0xff201008);
        FUN_801b4f78((int)*(float *)(iVar4 + 0x24),
                     (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                          (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                 4503601774854144.0)),*(undefined2 *)(iVar4 + 0x56),
                     *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0x10a));
      }
      uVar2 = item_record((int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0x10a));
      draw_text((int)(*(float *)(iVar4 + 0x24) + 44.0),
                   (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                        (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0
                               )),uVar2);
      FUN_801b6bb4((double)*(float *)(iVar4 + 0x34),iVar4,iVar4 + 0x24,
                   (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0x10a),0xffffffff,0x10,
                   (int)sVar5);
    }
    iVar3 = iVar3 + 1;
    uVar7 = uVar7 + 0x19;
    uVar6 = uVar6 + 0x18;
    sVar5 = sVar5 + 0x19;
    iVar8 = iVar8 + 2;
  } while (iVar3 < 3);
  return;
}

/* 801b49b0 FUN_801b49b0 - 832 bytes, called from 1 place: FUN_801b28d4
 *   Uses: text_set_color, item_record, draw_text.
 */
void FUN_801b49b0(int param_1)

{
  int iVar1;
  short sVar3;
  undefined4 uVar2;
  undefined4 unaff_r18;
  int unaff_r19;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  double unaff_f28;
  undefined8 local_98;
  undefined8 local_90;

  iVar4 = *(int *)(param_1 + 0x28);
  uVar5 = 0;
  do {
    FUN_801c1728((int)*(short *)(iVar4 + 0x56),uVar5 & 0xffff);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 4);
  iVar6 = 0;
  uVar10 = 0;
  iVar9 = 0;
  iVar7 = 0;
  uVar5 = 0;
  sVar8 = 0x3c;
  do {
    sVar3 = FUN_801c153c((int)(short)iVar6,(int)*(short *)(iVar4 + 0x56));
    if (sVar3 == 1) {
      unaff_r18 = 0x40201008;
      unaff_r19 = 2;
      unaff_f28 = (double)(*(float *)(iVar4 + 0x34) * 0.7);
    }
    else if (sVar3 < 1) {
      if (-1 < sVar3) {
        unaff_f28 = (double)*(float *)(iVar4 + 0x34);
        unaff_r18 = 0xff201008;
        unaff_r19 = -1;
        text_set_color(0xff201008);
        local_98 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
        iVar11 = *(int *)(DAT_803471b8 + 0x28) + iVar9 + 0x2e8;
        sVar3 = (short)(int)*(float *)(iVar4 + 0x24);
        iVar1 = (int)(*(float *)(iVar4 + 0x28) + 60.0 + (float)(local_98 - 4503601774854144.0));
        FUN_801e2b4c((int)(short)(sVar3 + 0xf0),iVar1,(int)*(short *)(iVar11 + 6),0xc004);
        FUN_801e2b4c((int)(short)(sVar3 + 0x126),iVar1,(int)*(short *)(iVar11 + 0xc),0xc004);
        FUN_801e2b4c((int)(short)(sVar3 + 0x15c),iVar1,(int)*(short *)(iVar11 + 0x10),0xc004);
        FUN_801e2b4c((int)(short)(sVar3 + 0x1ae),iVar1,(int)*(short *)(iVar11 + 0x12),0xc001);
      }
    }
    else if (sVar3 < 3) {
      unaff_r18 = 0x40201008;
      unaff_r19 = 1;
      unaff_f28 = (double)(*(float *)(iVar4 + 0x34) * 0.7);
    }
    text_set_color(unaff_r18);
    FUN_801b6bb4(unaff_f28,iVar4,iVar4 + 0x24,
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar7 + 0xd8),0xffffffff,0x10,
                 (int)sVar8);
    uVar2 = item_record((int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar7 + 0xd8));
    local_90 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
    draw_text((int)(*(float *)(iVar4 + 0x24) + 44.0),
                 (int)(*(float *)(iVar4 + 0x28) + 60.0 + (float)(local_90 - 4503601774854144.0)),
                 uVar2);
    if (unaff_r19 != -1) {
      local_90 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
      draw_text((int)(*(float *)(iVar4 + 0x24) + 236.0),
                   (int)(*(float *)(iVar4 + 0x28) + 60.0 + (float)(local_90 - 4503601774854144.0)),
                   (&PTR_s_Nothing_Equipped_802ec04c)[unaff_r19]);
    }
    iVar6 = iVar6 + 1;
    iVar9 = iVar9 + 0xa8;
    sVar8 = sVar8 + 0x19;
    iVar7 = iVar7 + 10;
    uVar5 = uVar5 + 0x19;
    uVar10 = uVar10 + 0x18;
  } while (iVar6 < 4);
  return;
}

/* 801b4cf0 FUN_801b4cf0 - 648 bytes, called from 1 place: FUN_801b28d4
 *   Uses: text_set_color, item_record, draw_text.
 *   Same function in the Dreamcast version: FUN_8c196404.
 */
void FUN_801b4cf0(int param_1)

{
  short sVar2;
  undefined4 uVar1;
  undefined4 unaff_r24;
  int unaff_r25;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  double unaff_f28;

  iVar8 = 0;
  iVar4 = *(int *)(param_1 + 0x28);
  uVar7 = 0;
  uVar5 = 0;
  iVar3 = 0;
  sVar6 = 0x3c;
  do {
    sVar2 = FUN_801c153c((int)(short)iVar3,(int)*(short *)(iVar4 + 0x56));
    if (sVar2 == 1) {
      unaff_r24 = 0x40201008;
      unaff_r25 = 2;
      unaff_f28 = (double)(*(float *)(iVar4 + 0x34) * 0.7);
    }
    else if (sVar2 < 1) {
      if (-1 < sVar2) {
        unaff_r24 = 0xff201008;
        unaff_r25 = -1;
        unaff_f28 = (double)*(float *)(iVar4 + 0x34);
        FUN_801b4f78((int)*(float *)(iVar4 + 0x24),
                     (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                          (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                 4503601774854144.0)),*(undefined2 *)(iVar4 + 0x56),
                     *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0xd8));
      }
    }
    else if (sVar2 < 3) {
      unaff_r24 = 0x40201008;
      unaff_r25 = 1;
      unaff_f28 = (double)(*(float *)(iVar4 + 0x34) * 0.7);
    }
    text_set_color(unaff_r24);
    FUN_801b6bb4(unaff_f28,iVar4,iVar4 + 0x24,
                 (int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0xd8),0xffffffff,0x10,
                 (int)sVar6);
    uVar1 = item_record((int)*(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar8 + 0xd8));
    draw_text((int)(*(float *)(iVar4 + 0x24) + 44.0),
                 (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                      (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0))
                 ,uVar1);
    if (unaff_r25 != -1) {
      draw_text((int)(*(float *)(iVar4 + 0x24) + 236.0),
                   (int)(*(float *)(iVar4 + 0x28) + 60.0 +
                        (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0
                               )),(&PTR_s_Nothing_Equipped_802ec04c)[unaff_r25]);
    }
    iVar3 = iVar3 + 1;
    uVar7 = uVar7 + 0x18;
    sVar6 = sVar6 + 0x19;
    uVar5 = uVar5 + 0x19;
    iVar8 = iVar8 + 10;
  } while (iVar3 < 4);
  return;
}

/* 801b4f78 FUN_801b4f78 - 1372 bytes, called from 3 places: FUN_801b46ec, FUN_801b4cf0
 *   Uses: text_push_color, item_category, text_set_color, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c1960dc.
 */
void FUN_801b4f78(short param_1,undefined4 param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 auStack_68 [6];
  short local_62;
  short local_60;
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56;
  short local_54;
  undefined1 auStack_50 [6];
  short local_4a;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  short local_40;
  short local_3e;
  short local_3c;

  FUN_801c2cf4(auStack_68,(int)param_3);
  FUN_801c2cf4(auStack_50,(int)param_4);
  sVar6 = local_62 - local_4a;
  sVar1 = local_60 - local_48;
  sVar7 = local_5e - local_46;
  sVar2 = local_5c - local_44;
  sVar8 = local_5a - local_42;
  sVar3 = local_40 - local_58;
  sVar9 = local_56 - local_3e;
  sVar4 = local_54 - local_3c;
  text_push_color();
  iVar5 = item_category((int)param_3);
  if (iVar5 == 6) {
    if (sVar1 != 0) {
      if (sVar1 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0xf0),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0xf0),param_2,-(int)sVar1 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0xf0),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0xf0),param_2,(int)sVar1,0xc004);
      }
    }
    if (sVar7 != 0) {
      if (sVar7 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0x126),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0x126),param_2,-(int)sVar7 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0x126),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0x126),param_2,(int)sVar7,0xc004);
      }
    }
    if (sVar8 != 0) {
      if (sVar8 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0x15c),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0x15c),param_2,-(int)sVar8 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0x15c),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0x15c),param_2,(int)sVar8,0xc004);
      }
    }
    if (sVar4 != 0) {
      if (sVar4 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0x192),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0x192),param_2,-(int)sVar4 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0x192),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0x192),param_2,(int)sVar4,0xc004);
      }
    }
  }
  else if ((iVar5 < 6) && (4 < iVar5)) {
    if (sVar6 != 0) {
      if (sVar6 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0xf0),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0xf0),param_2,-(int)sVar6 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0xf0),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0xf0),param_2,(int)sVar6,0xc004);
      }
    }
    if (sVar2 != 0) {
      if (sVar2 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0x126),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0x126),param_2,-(int)sVar2 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0x126),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0x126),param_2,(int)sVar2,0xc004);
      }
    }
    if (sVar3 != 0) {
      if (sVar3 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0x15c),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0x15c),param_2,-(int)sVar3 & 0xffff,0xc004);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0x15c),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0x15c),param_2,(int)sVar3,0xc004);
      }
    }
    if (sVar9 != 0) {
      if (sVar9 < 0) {
        text_set_color(0xffa00000);
        draw_text((int)(short)(param_1 + 0x1a4),param_2,&DAT_8034b914);
        FUN_801e2b4c((int)(short)(param_1 + 0x1a4),param_2,-(int)sVar9 & 0xffff,0xc002);
      }
      else {
        text_set_color(0xff00a000);
        draw_text((int)(short)(param_1 + 0x1a4),param_2,&DAT_8034b918);
        FUN_801e2b4c((int)(short)(param_1 + 0x1a4),param_2,(int)sVar9,0xc002);
      }
    }
  }
  text_pop_color(1);
  return;
}

/* 801b54d4 FUN_801b54d4 - 368 bytes, called from 1 place: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c195e60.
 */
int FUN_801b54d4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b277c);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  uVar2 = FUN_801e1a74(1,0x9c);
  *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x24) + 4) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x2c) + 0x54) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x54) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x2c) + 0x52) = 4;
  *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x52) = 4;
  **(undefined4 **)(iVar1 + 0x28) = 0xc592e000;
  **(undefined4 **)(iVar1 + 0x2c) = 0xc5947000;
  *(undefined1 *)(*(int *)(iVar1 + 0x2c) + 0x40) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x34) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 4) = 0xc41c0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0xc) = 0xc41c0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc41c0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc41c0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 8) = 0x43540000;
  *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x10) = 0x43540000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43540000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43540000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 8) = 0xffffffff;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0xc) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x10) = 0;
  return iVar1;
}

/* 801b5644 FUN_801b5644 - 216 bytes, called from 1 place: FUN_801a6bdc
 *   Uses: item_category.
 */
void FUN_801b5644(int param_1,short param_2)

{
  undefined2 uVar1;
  short sVar2;

  FUN_801c377c(0xc020000000000000,*(undefined4 *)(param_1 + 0x28),6,0xffffffff);
  FUN_801c3618(*(undefined4 *)(param_1 + 0x28),0xf,0);
  **(undefined4 **)(param_1 + 0x28) = 0xc592e000;
  sVar2 = item_category((int)param_2);
  if (sVar2 == 5) {
    uVar1 = 2;
    goto LAB_801b56f0;
  }
  if (sVar2 < 5) {
    if (2 < sVar2) {
LAB_801b56e4:
      uVar1 = 3;
      goto LAB_801b56f0;
    }
    if (-1 < sVar2) {
      uVar1 = 0;
      goto LAB_801b56f0;
    }
  }
  else {
    if (sVar2 == 7) goto LAB_801b56e4;
    if (sVar2 < 7) {
      uVar1 = 1;
      goto LAB_801b56f0;
    }
  }
  uVar1 = 4;
LAB_801b56f0:
  *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x52) = uVar1;
  *(short *)(*(int *)(param_1 + 0x28) + 0x56) = param_2;
  return;
}

/* 801b571c FUN_801b571c - 332 bytes, called from 1 place: FUN_801a6bdc
 *   Uses: item_category.
 */
void FUN_801b571c(int param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;

  iVar2 = FUN_801c3624(*(undefined4 *)(param_1 + 0x28));
  if (iVar2 != 0) {
    FUN_801c30e0(*(undefined4 *)(param_1 + 0x28));
  }
  sVar3 = item_category((int)param_2);
  if (sVar3 == 5) {
    sVar3 = 2;
  }
  else if (sVar3 < 5) {
    if (sVar3 < 3) {
      if (sVar3 < 0) {
LAB_801b57b4:
        sVar3 = 4;
      }
      else {
        sVar3 = 0;
      }
    }
    else {
LAB_801b57ac:
      sVar3 = 3;
    }
  }
  else {
    if (sVar3 == 7) goto LAB_801b57ac;
    if (6 < sVar3) goto LAB_801b57b4;
    sVar3 = 1;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + 0x52) != sVar3) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 0;
  }
  sVar3 = item_category((int)param_2);
  if (sVar3 == 5) {
    uVar1 = 2;
    goto LAB_801b5838;
  }
  if (sVar3 < 5) {
    if (2 < sVar3) {
LAB_801b582c:
      uVar1 = 3;
      goto LAB_801b5838;
    }
    if (-1 < sVar3) {
      uVar1 = 0;
      goto LAB_801b5838;
    }
  }
  else {
    if (sVar3 == 7) goto LAB_801b582c;
    if (sVar3 < 7) {
      uVar1 = 1;
      goto LAB_801b5838;
    }
  }
  uVar1 = 4;
LAB_801b5838:
  *(undefined2 *)(*(int *)(param_1 + 0x28) + 0x52) = uVar1;
  *(short *)(*(int *)(param_1 + 0x28) + 0x56) = param_2;
  return;
}

/* 801b5868 FUN_801b5868 - 120 bytes, called from 2 places: FUN_801b7624
 *   Uses: item_category.
 */
undefined4 FUN_801b5868(void)

{
  short sVar1;

  sVar1 = item_category();
  if (sVar1 == 5) {
    return 2;
  }
  if (sVar1 < 5) {
    if (2 < sVar1) {
      return 3;
    }
    if (-1 < sVar1) {
      return 0;
    }
  }
  else {
    if (sVar1 == 7) {
      return 3;
    }
    if (sVar1 < 7) {
      return 1;
    }
  }
  return 4;
}

/* 801b58e0 FUN_801b58e0 - 876 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: cos_angle, text_get_depth, text_push_color, text_set_color, text_set_depth, item_record, draw_text,
 *   text_pop_color.
 */
void FUN_801b58e0(int param_1)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  float *pfVar6;
  char *pcVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  undefined8 uVar12;
  double dVar13;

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
                 &DAT_803082d8,&DAT_802b6e48,4,*(float **)(param_1 + 0x28) + 1);
    pfVar6 = *(float **)(param_1 + 0x30);
    pfVar8 = *(float **)(param_1 + 0x28);
    if (((*(byte *)((int)pfVar6 + 0x1f) & 1) != 0) && (*(char *)((int)pfVar6 + 0x1e) != -1)) {
      dVar13 = 0.0;
      if ((*(byte *)((int)pfVar6 + 0x1f) & 2) != 0) {
        *pfVar6 = pfVar8[1] + pfVar6[2];
        fVar2 = pfVar8[2];
        pfVar6[1] = (float)((double)fVar2 + (double)pfVar6[3]);
        dVar13 = (double)cos_angle((double)fVar2,0,*(undefined2 *)(pfVar6 + 5));
        pfVar6[4] = (float)(dVar13 * 0.30000001192092896 + 1.0);
        *(short *)(pfVar6 + 5) = *(short *)(pfVar6 + 5) + 0x800;
        dVar13 = (double)pfVar6[4];
      }
      FUN_801c4228((double)*pfVar8,dVar13,0x3ff0000000000000,&DAT_803082d8,&DAT_802b6a64,1,pfVar6,
                   *(undefined1 *)((int)pfVar6 + 0x1e));
    }
    **(undefined4 **)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 4);
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 8);
    FUN_801b5d68(param_1);
    uVar12 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    uVar9 = 0;
    sVar11 = 0xc;
    iVar10 = 0;
    pcVar7 = (char *)(*(int *)(DAT_803471b8 + 0x2c) +
                     (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x18) * 0x24 + 8);
    do {
      if (*(short *)(pcVar7 + 2) != -1) {
        if (*pcVar7 == '\0') {
          text_set_color(0xff201008);
        }
        else {
          text_set_color(0x40201008);
        }
        if (*pcVar7 == '\0') {
          fVar2 = 1.0;
        }
        else {
          fVar2 = 0.6;
        }
        FUN_801b6bb4((double)fVar2,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x28) + 4,
                     (int)*(short *)(pcVar7 + 2),0xffffffff,0x10,(int)sVar11);
        if (*(short *)(pcVar7 + 2) != -1) {
          iVar5 = *(int *)(param_1 + 0x28);
          uVar3 = item_record();
          draw_text((int)(*(float *)(iVar5 + 4) + *(float *)(iVar5 + 0x1c) + 42.0),
                       (int)((*(float *)(iVar5 + 8) - *(float *)(iVar5 + 0x20)) + 12.0 +
                            (float)((double)CONCAT44(0x43300000,iVar10) - 4503599627370496.0)),uVar3
                      );
        }
        iVar5 = *(int *)(param_1 + 0x28);
        uVar4 = FUN_801f477c((int)*(short *)(pcVar7 + 2));
        FUN_801e2b4c((int)(*(float *)(iVar5 + 4) + *(float *)(iVar5 + 0x1c) + 236.0),
                     (int)((*(float *)(iVar5 + 8) - *(float *)(iVar5 + 0x20)) + 12.0 +
                          (float)((double)CONCAT44(0x43300000,iVar10) - 4503599627370496.0)),uVar4,
                     0xc008);
      }
      uVar9 = uVar9 + 1;
      sVar11 = sVar11 + 0x18;
      iVar10 = iVar10 + 0x18;
      pcVar7 = pcVar7 + 6;
    } while (uVar9 < 6);
    text_pop_color(1);
    text_set_depth(uVar12);
  }
  return;
}

/* 801b5c4c FUN_801b5c4c - 284 bytes, called from 1 place: FUN_801a6bdc
 *   Same function in the Dreamcast version: FUN_8c19586c.
 */
int FUN_801b5c4c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b58e0);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = FUN_801e1a74(1,0x20);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  uVar2 = FUN_801e1a74(1,0x18);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 8) = 0;
  *(undefined2 *)(*(int *)(iVar1 + 0x38) + 10) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1e) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x1f) = 3;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44220000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42180000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42180000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x38) = 0x3f800000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(undefined4 **)(iVar1 + 0x28) = 0xc58ca000;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b5d68 FUN_801b5d68 - 320 bytes, called from 4 places: FUN_801ac678, FUN_801b0b9c, FUN_801b1b3c, FUN_801b58e0
 *   Uses: sin_angle.
 */
void FUN_801b5d68(int param_1)

{
  ushort uVar1;
  int iVar2;
  double dVar3;

  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(ushort *)(iVar2 + 10);
  if (uVar1 == 1) {
    *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
    *(undefined2 *)(*(int *)(param_1 + 0x38) + 10) = 2;
    *(undefined2 *)(*(int *)(param_1 + 0x38) + 0xc) = 0;
  }
  else {
    if (uVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x38) + 0xc) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14) = 0x3f800000;
      return;
    }
    if (2 < uVar1) {
      return;
    }
  }
  if (*(short *)(&DAT_802b73aa + (uint)*(ushort *)(*(int *)(param_1 + 0x38) + 8) * 0x10) != 0) {
    dVar3 = (double)sin_angle(*(undefined2 *)(*(int *)(param_1 + 0x38) + 0xc));
    *(float *)(*(int *)(param_1 + 0x38) + 0x14) = -(float)(dVar3 * 0.699999988079071 - 1.0);
    *(short *)(*(int *)(param_1 + 0x38) + 0xc) = *(short *)(*(int *)(param_1 + 0x38) + 0xc) + 0x400;
    *(ushort *)(*(int *)(param_1 + 0x38) + 0xc) =
         *(ushort *)(*(int *)(param_1 + 0x38) + 0xc) & 0x7f00;
  }
  FUN_801c4308((double)(**(float **)(param_1 + 0x28) + -32.5),0x3ff0000000000000,
               (double)*(float *)(*(int *)(param_1 + 0x38) + 0x14),&DAT_803082d8,
               (&PTR_DAT_802b73a4)[(uint)*(ushort *)(*(int *)(param_1 + 0x38) + 8) * 4],2);
  return;
}

/* 801b5ea8 FUN_801b5ea8 - 256 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, text_pop_color.
 */
void FUN_801b5ea8(int param_1)

{
  byte bVar1;
  undefined8 uVar2;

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
                 &DAT_803082d8,&DAT_802b6dd0,2,*(float **)(param_1 + 0x28) + 1);
    uVar2 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    FUN_801b6e5c(param_1);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    text_pop_color(1);
    text_set_depth(uVar2);
  }
  return;
}

/* 801b5fa8 FUN_801b5fa8 - 320 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801b5fa8(int param_1)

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
    uVar3 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6dd0,2,*(float **)(param_1 + 0x28) + 1);
    if ((*(float **)(param_1 + 0x28))[0x13] != 0.0) {
      text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
      iVar2 = *(int *)(param_1 + 0x28);
      draw_text((int)(*(float *)(iVar2 + 4) + 18.0),(int)(*(float *)(iVar2 + 8) + 12.0),
                   *(undefined4 *)(iVar2 + 0x4c));
      text_set_depth(uVar3);
    }
    text_pop_color(1);
  }
  return;
}

/* 801b60e8 FUN_801b60e8 - 344 bytes, called from 2 places: FUN_801b9b48, FUN_801ba9cc */
void FUN_801b60e8(int param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;

  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0xff201008;
  local_38 = 24.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0xff201008;
  local_28 = 12.0;
  local_24 = 20.0;
  local_20 = 0.0;
  local_1c = 0xff201008;
  dVar3 = (double)FUN_801dbd9c(0xbfb99999a0000000);
  fVar1 = *(float *)(*(int *)(param_1 + 0x28) + 4);
  local_48 = local_48 + 18.0 + 264.0 + fVar1;
  fVar2 = *(float *)(*(int *)(param_1 + 0x28) + 8);
  local_40 = (float)dVar3;
  local_44 = local_44 + 16.0 + 48.0 + fVar2;
  local_30 = (float)dVar3;
  local_38 = local_38 + 18.0 + 264.0 + fVar1;
  local_34 = local_34 + 16.0 + 48.0 + fVar2;
  local_20 = (float)dVar3;
  local_28 = local_28 + 18.0 + 264.0 + fVar1;
  local_24 = local_24 + 16.0 + 48.0 + fVar2;
  FUN_80290ed4(&local_48,3,0);
  return;
}

/* 801b6240 FUN_801b6240 - 224 bytes, called from 1 place: FUN_801bcfd0 */
int FUN_801b6240(double param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_2,FUN_801b5ea8);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43f00000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43f00000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(float **)(iVar1 + 0x28) = (float)param_1;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b6320 FUN_801b6320 - 224 bytes, called from 4 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc
 *   Same function in the Dreamcast version: FUN_8c195424.
 */
int FUN_801b6320(double param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_2,FUN_801b5fa8);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0x44200000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x43f00000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x43f00000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  **(float **)(iVar1 + 0x28) = (float)param_1;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b6400 FUN_801b6400 - 32 bytes, called from 14 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc */
void FUN_801b6400(undefined4 param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(DAT_803471b8 + 0x24) + 0x214);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x4c) = param_1;
  return;
}

/* 801b6420 FUN_801b6420 - 428 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801b6420(int param_1)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  undefined8 uVar4;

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
    FUN_801c3648(*(undefined4 *)(param_1 + 0x28));
    pfVar3 = *(float **)(param_1 + 0x28);
    FUN_801c4308((double)*pfVar3,(double)pfVar3[0xd],0x3ff0000000000000,&DAT_803082d8,
                 (&PTR_DAT_802b6da0)[(uint)*(ushort *)(pfVar3 + 0x15) * 2],
                 *(undefined4 *)(&DAT_802b6da4 + (uint)*(ushort *)(pfVar3 + 0x15) * 8),pfVar3 + 9);
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6d8c,1,*(float **)(param_1 + 0x28) + 0xb);
    uVar4 = text_get_depth();
    text_push_color();
    text_set_color(0xff201008);
    text_set_depth((double)(**(float **)(param_1 + 0x28) + -27.5));
    iVar2 = *(int *)(param_1 + 0x28);
    draw_text((int)(*(float *)(iVar2 + 0x24) +
                      *(float *)(&DAT_802ec020 + (uint)*(ushort *)(iVar2 + 0x56) * 8)),
                 (int)(*(float *)(iVar2 + 0x28) + 17.0),*(undefined4 *)(iVar2 + 0x4c));
    text_pop_color(1);
    text_set_depth(uVar4);
  }
  return;
}

/* 801b65cc FUN_801b65cc - 300 bytes, called from 7 places: FUN_801be670
 *   Same function in the Dreamcast version: FUN_8c195120.
 */
int FUN_801b65cc(double param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_2,FUN_801b6420);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  uVar2 = *(undefined4 *)(&DAT_802b8edc + (uint)param_3 * 4);
  *(ushort *)(*(int *)(iVar1 + 0x28) + 0x54) = param_3;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 1;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3820000;
  *(float *)(*(int *)(iVar1 + 0x28) + 8) = (float)param_1;
  *(float *)(*(int *)(iVar1 + 0x28) + 0x10) = (float)param_1;
  **(undefined4 **)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) = (&PTR_DAT_802ec01c)[(uint)param_3 * 2];
  *(ushort *)(*(int *)(iVar1 + 0x28) + 0x56) = param_3;
  FUN_801c382c(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b66f8 FUN_801b66f8 - 320 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_801b66f8(int param_1)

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
    draw_text((int)(*(float *)(iVar2 + 4) + 20.0),(int)(*(float *)(iVar2 + 8) + 20.0),
                 *(undefined4 *)(iVar2 + 0x4c));
    text_pop_color(1);
    text_set_depth(uVar3);
  }
  return;
}

/* 801b6838 FUN_801b6838 - 280 bytes, called from 2 places: FUN_801be670
 *   Same function in the Dreamcast version: FUN_8c194ee0.
 */
int FUN_801b6838(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b66f8);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined4 **)(iVar1 + 0x28) = 0xc57a0000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42100000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  if (DAT_803473bf == '\0') {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) =
         (&PTR_s_Zack_s_Weapons_802ec0a4)[(uint)DAT_803473bc * 0x1a];
  }
  else {
    *(undefined **)(*(int *)(iVar1 + 0x28) + 0x4c) =
         (&PTR_s_Main_Office_802ed218)[(uint)DAT_803473bc * 4];
  }
  FUN_801c3858(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b6950 FUN_801b6950 - 408 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Gold"
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_801b6950(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  float local_38;
  float local_34;
  undefined4 local_30;
  longlong local_28;
  longlong local_20;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 != 0xfe) {
    if (0xfd < bVar2) {
      FUN_801c3a8c(param_1);
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar2 != 0) {
      return;
    }
  }
  if (**(char **)(param_1 + 0x24) != '\x01') {
    FUN_801c3274(*(undefined4 *)(param_1 + 0x28));
    FUN_801c4308((double)**(float **)(param_1 + 0x28),0x3ff0000000000000,0x3ff0000000000000,
                 &DAT_803082d8,&DAT_802b6b5c,4,*(float **)(param_1 + 0x28) + 1);
    uVar4 = text_get_depth();
    text_set_depth(0xc0b14b8000000000);
    text_push_color();
    text_set_color(0xff201008);
    iVar3 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 20.0);
    local_28 = (longlong)iVar3;
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 10.0);
    local_20 = (longlong)iVar1;
    draw_text(iVar3,iVar1,PTR_DAT_802ec070);
    text_pop_color(1);
    text_set_depth(uVar4);
    iVar3 = *(int *)(param_1 + 0x28);
    local_38 = *(float *)(iVar3 + 4) + 182.0;
    local_34 = *(float *)(iVar3 + 8) + 14.0;
    local_30 = 0xc58a8400;
    FUN_801c3c40((double)*(float *)(iVar3 + 0x34),&local_38,0,8,DAT_8030bb40);
  }
  return;
}

/* 801b6ae8 FUN_801b6ae8 - 204 bytes, called from 2 places: FUN_801be670
 *   Same function in the Dreamcast version: FUN_8c194c88.
 */
int FUN_801b6ae8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802267ac(param_1,FUN_801b6950);
  uVar2 = FUN_801e1a74(1,0x58);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6c);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  **(undefined1 **)(iVar1 + 0x24) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x40) = 0;
  **(undefined4 **)(iVar1 + 0x28) = 0xc5898000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0xc) = 0xc3820000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8) = 0x42c80000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x10) = 0x42c80000;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x20) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x34) = 0x3f800000;
  FUN_801c3858(*(undefined4 *)(iVar1 + 0x28));
  return iVar1;
}

/* 801b6bb4 FUN_801b6bb4 - 680 bytes, called from 26 places: FUN_801ad1d4, FUN_801afd34, FUN_801b0014, FUN_801b0f1c, FUN_801b11ec, ...
 *   Uses: item_category, offset_table_get.
 *   Same function in the Dreamcast version: FUN_8c194980.
 */
void FUN_801b6bb4(double param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5
                 ,short param_6,short param_7)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;

  sVar3 = (short)param_4;
  if (sVar3 != -1) {
    iVar1 = item_category(param_4);
    local_4c = param_5;
    if (iVar1 == 5) {
      uStack_34 = (int)param_6 ^ 0x80000000;
      uStack_3c = (int)param_7 ^ 0x80000000;
      local_38 = 0x43300000;
      local_40 = 0x43300000;
      local_68 = *param_3 + (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
      local_64 = param_3[1] + (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
      local_58 = (float)param_1;
      local_54 = param_2[0xe];
      local_50 = DAT_803082dc;
      local_5c = *param_2 + -32.5;
      local_48 = 0xd;
      local_60 = offset_table_get(DAT_803082e4,
                              *(undefined2 *)
                               (&DAT_8034b808 + *(char *)((int)&DAT_802d461c + sVar3 * 0x24 + 2) * 2
                               ));
      FUN_801c4d00(&local_60,&local_68);
    }
    else if ((iVar1 < 5) && (iVar1 == 0)) {
      uStack_3c = (int)param_6 ^ 0x80000000;
      uStack_34 = (int)param_7 ^ 0x80000000;
      local_40 = 0x43300000;
      local_38 = 0x43300000;
      local_68 = *param_3 + (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
      local_64 = param_3[1] + (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
      local_58 = (float)param_1;
      local_54 = param_2[0xe];
      local_50 = DAT_803082dc;
      local_5c = *param_2 + -32.5;
      local_48 = 0xd;
      local_60 = offset_table_get(DAT_803082e4,
                              *(undefined2 *)
                               (&DAT_802b6b00 + (char)(&DAT_802c57a1)[sVar3 * 0x20] * 2));
      FUN_801c4d00(&local_60,&local_68);
    }
    else {
      uVar2 = offset_table_get(DAT_803082e4,*(undefined2 *)(&DAT_802b6af0 + iVar1 * 2));
      uStack_34 = (int)param_6 ^ 0x80000000;
      uStack_3c = (int)param_7 ^ 0x80000000;
      local_38 = 0x43300000;
      local_40 = 0x43300000;
      FUN_801c45d4((double)(*param_3 +
                           (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0)),
                   (double)(param_3[1] +
                           (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0)),
                   (double)(*param_2 + -32.5),param_1,(double)param_2[0xe],uVar2,DAT_803082dc,1);
    }
  }
  return;
}

/* 801b6e5c FUN_801b6e5c - 908 bytes, called from 1 place: FUN_801b5ea8
 *   Text it uses: "Bounty", "Gold", "Vize the Legend"
 *   Uses: strcpy_, draw_text.
 */
void FUN_801b6e5c(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_78 [32];
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  longlong local_10;

  *(short *)(*(int *)(param_1 + 0x28) + 0x56) = (short)DAT_80347198;
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x56);
  cVar3 = (&DAT_80310a80)[uVar4];
  if (cVar3 == '\x03') {
    if (uVar4 == 5) {
      strcpy_(auStack_78,"Vize the Legend");
    }
    else {
      strcpy_(auStack_78,(&PTR_s_Baltor_the_Black_Bearded_802ebf7c)[uVar4]);
    }
    iVar5 = *(int *)(param_1 + 0x28);
    iVar1 = (int)(*(float *)(iVar5 + 4) + 16.0);
    local_10 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(iVar5 + 8) + 36.0);
    local_18 = (longlong)iVar2;
    draw_text(iVar1,iVar2,
                 (&PTR_s_A_despicable_Pirate_who_will_att_802ebf9c)[*(ushort *)(iVar5 + 0x56)]);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 16.0);
    local_20 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0);
    local_28 = (longlong)iVar2;
    draw_text(iVar1,iVar2,auStack_78);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 16.0 + 320.0);
    local_30 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0);
    local_38 = (longlong)iVar2;
    draw_text(iVar1,iVar2,"Bounty");
    iVar5 = *(int *)(param_1 + 0x28);
    iVar1 = (int)(*(float *)(iVar5 + 4) + 24.0 + 384.0);
    local_40 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(iVar5 + 8) + 12.0);
    local_48 = (longlong)iVar2;
    FUN_801e2b4c(iVar1,iVar2,*(undefined4 *)(&DAT_802ebfbc + (uint)*(ushort *)(iVar5 + 0x56) * 4),
                 0xc005);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0 + 464.0);
    local_50 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0);
    local_58 = (longlong)iVar2;
    draw_text(iVar1,iVar2,&DAT_8034b86c);
  }
  else if (((cVar3 < '\x03') && (cVar3 != '\0')) && (-1 < cVar3)) {
    strcpy_(auStack_78,(&PTR_s_Baltor_the_Black_Bearded_802ebf7c)[uVar4]);
    iVar5 = *(int *)(param_1 + 0x28);
    iVar1 = (int)(*(float *)(iVar5 + 4) + 16.0);
    local_58 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(iVar5 + 8) + 36.0);
    local_50 = (longlong)iVar2;
    draw_text(iVar1,iVar2,
                 (&PTR_s_A_despicable_Pirate_who_will_att_802ebf9c)[*(ushort *)(iVar5 + 0x56)]);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 16.0);
    local_48 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0);
    local_40 = (longlong)iVar2;
    draw_text(iVar1,iVar2,auStack_78);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 16.0 + 320.0);
    local_38 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0);
    local_30 = (longlong)iVar2;
    draw_text(iVar1,iVar2,"Bounty");
    iVar5 = *(int *)(param_1 + 0x28);
    iVar1 = (int)(*(float *)(iVar5 + 4) + 24.0 + 384.0);
    local_28 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(iVar5 + 8) + 12.0);
    local_20 = (longlong)iVar2;
    FUN_801e2b4c(iVar1,iVar2,*(undefined4 *)(&DAT_802ebfbc + (uint)*(ushort *)(iVar5 + 0x56) * 4),
                 0xc005);
    iVar1 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 8.0 + 464.0);
    local_18 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0);
    local_10 = (longlong)iVar2;
    draw_text(iVar1,iVar2,&DAT_8034b86c);
  }
  return;
}

/* 801b71e8 FUN_801b71e8 - 140 bytes, called from 2 places: FUN_801863e8, FUN_801bcaf4
 *   Uses: draw_text.
 */
void FUN_801b71e8(undefined4 param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  int iVar2;

  iVar2 = (int)param_3;
  cVar1 = (&DAT_80310a80)[iVar2];
  if (cVar1 == '\x03') {
    draw_text(param_1,param_2,(&PTR_s_Baltor__along_with_his_ship__The_802ebfe0)[iVar2 * 2]);
  }
  else if ((cVar1 < '\x03') && ('\0' < cVar1)) {
    draw_text(param_1,param_2,(&PTR_s_He_is_known_for_attacking_towns_a_802ebfdc)[iVar2 * 2]);
  }
  else {
    draw_text(param_1,param_2,&DAT_802b8f80);
  }
  return;
}

/* 801b7274 FUN_801b7274 - 264 bytes, called from 2 places: FUN_801863e8, FUN_801bcaf4
 *   Text it uses: "Vize the Legend"
 *   Uses: strcpy_, draw_text.
 */
void FUN_801b7274(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 short param_5)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_38 [36];

  iVar2 = (int)param_5;
  cVar1 = (&DAT_80310a80)[iVar2];
  if (cVar1 == '\x03') {
    if (iVar2 == 5) {
      strcpy_(auStack_38,"Vize the Legend");
    }
    else {
      strcpy_(auStack_38,(&PTR_s_Baltor_the_Black_Bearded_802ebf7c)[iVar2]);
    }
  }
  else if (cVar1 < '\x03') {
    if (cVar1 == '\0') {
      strcpy_(auStack_38,&DAT_802b8f94);
    }
    else if (-1 < cVar1) {
      strcpy_(auStack_38,(&PTR_s_Baltor_the_Black_Bearded_802ebf7c)[iVar2]);
    }
  }
  draw_text(param_1,param_2,auStack_38);
  FUN_801e2b4c(param_3,param_4,*(undefined4 *)(&DAT_802ebfbc + param_5 * 4),0xc005);
  return;
}

/* 801b737c FUN_801b737c - 92 bytes, called from 1 place: FUN_801ac48c */
void FUN_801b737c(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r4;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = 0;
  uVar1 = 0x80310000;
  uVar4 = 0;
  uVar3 = 0;
  do {
    if (uVar3 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec080 + iVar2))();
      return;
    }
    text_set_color(0x40201008,uVar1);
    draw_text((int)(*(float *)(*(int *)(param_1 + 0x28) + 4) + 16.0),
                 (int)(*(float *)(*(int *)(param_1 + 0x28) + 8) + 12.0 +
                      (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0))
                 ,&DAT_802b8f94);
    text_set_color(0xff201008);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + 0x18;
    iVar2 = iVar2 + 4;
    uVar1 = extraout_r4;
  } while ((int)uVar3 < 8);
  return;
}

/* 801b73d8 FUN_801b73d8 - 20 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_.
 */
void FUN_801b73d8(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int unaff_r23;
  int iVar4;
  int unaff_r24;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  strcpy_(&uStack00000008,*unaff_r29);
  bVar3 = true;
  while( true ) {
    iVar4 = unaff_r23;
    if (bVar3) {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    else {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (bVar3)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    bVar3 = false;
    unaff_r23 = iVar4 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar4))();
      return;
    }
  }
  return;
}

/* 801b73ec FUN_801b73ec - 32 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_.
 */
void FUN_801b73ec(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if ((*(uint *)(unaff_r31 + 4) & 0x10000000) != 0) {
    strcpy_(&uStack00000008,*unaff_r29);
    unaff_r25 = 1;
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b740c FUN_801b740c - 32 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_.
 */
void FUN_801b740c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if ((*(uint *)(unaff_r31 + 0x18) & 0x100) != 0) {
    strcpy_(&uStack00000008,*unaff_r29);
    unaff_r25 = 1;
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b742c FUN_801b742c - 32 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_.
 */
void FUN_801b742c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if ((*(uint *)(unaff_r31 + 0x1c) & 0x4000000) != 0) {
    strcpy_(&uStack00000008,*unaff_r29);
    unaff_r25 = 1;
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b744c FUN_801b744c - 32 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_.
 */
void FUN_801b744c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if ((*(uint *)(unaff_r31 + 0x168) & 0x40000000) != 0) {
    strcpy_(&uStack00000008,*unaff_r29);
    unaff_r25 = 1;
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b746c FUN_801b746c - 80 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Vize the Legend"
 *   Uses: strcpy_.
 */
void FUN_801b746c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if (((*(uint *)(unaff_r31 + 0x30) & 0x10000) != 0) || ('\0' < *(char *)(unaff_r30 + 0x69))) {
    unaff_r25 = 1;
    if (*(char *)(unaff_r30 + 0x69) < '\x02') {
      strcpy_(&uStack00000008,*unaff_r29);
    }
    else {
      strcpy_(&uStack00000008,"Vize the Legend");
    }
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b74bc FUN_801b74bc - 32 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_.
 */
void FUN_801b74bc(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if ((*(uint *)(unaff_r31 + 0x170) & 0x80) != 0) {
    strcpy_(&uStack00000008,*unaff_r29);
    unaff_r25 = 1;
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b74dc FUN_801b74dc - 328 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: strcpy_, text_set_color, draw_text.
 */
void FUN_801b74dc(void)

{
  int iVar1;
  int iVar2;
  int unaff_r23;
  int iVar3;
  int unaff_r24;
  int unaff_r25;
  uint unaff_r26;
  int unaff_r27;
  uint unaff_r28;
  undefined4 *unaff_r29;
  int unaff_r31;
  undefined4 uStack00000008;
  longlong in_stack_00000028;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  longlong in_stack_00000038;

  if ((*(uint *)(unaff_r31 + 0x30) & 0x1000000) != 0) {
    strcpy_(&uStack00000008,*unaff_r29);
    unaff_r25 = 1;
  }
  while( true ) {
    iVar3 = unaff_r23;
    if (unaff_r25 == 0) {
      text_set_color(0x40201008);
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000028 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000038 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&DAT_802b8f94);
      text_set_color(0xff201008);
    }
    else {
      in_stack_00000034 = unaff_r28 ^ 0x80000000;
      in_stack_00000030 = 0x43300000;
      iVar1 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 4) + 16.0);
      in_stack_00000038 = (longlong)iVar1;
      iVar2 = (int)(*(float *)(*(int *)(unaff_r24 + 0x28) + 8) + 12.0 +
                   (float)((double)CONCAT44(0x43300000,in_stack_00000034) - 4503601774854144.0));
      in_stack_00000028 = (longlong)iVar2;
      draw_text(iVar1,iVar2,&uStack00000008);
    }
    if ((*(char *)(unaff_r27 + 100) == '\0') && (unaff_r25 == 1)) {
      *(undefined1 *)(unaff_r27 + 100) = 1;
    }
    unaff_r26 = unaff_r26 + 1;
    unaff_r28 = unaff_r28 + 0x18;
    unaff_r27 = unaff_r27 + 1;
    if (7 < (int)unaff_r26) break;
    unaff_r25 = 0;
    unaff_r23 = iVar3 + 4;
    if (unaff_r26 < 8) {
                    /* WARNING: Could not recover jumptable at 0x801b73d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ec084 + iVar3))();
      return;
    }
  }
  return;
}

/* 801b7624 FUN_801b7624 - 6212 bytes, called from 1 place: FUN_801be670 */
void FUN_801b7624(int param_1)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar4;
  short sVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  iVar8 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar8 + 3)) {
  case 0:
    **(undefined1 **)(*(int *)(iVar8 + 0x204) + 0x24) = 1;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 1;
    uVar4 = FUN_801b6320(0xc0b1620000000000);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x214) = uVar4;
    uVar4 = FUN_801b2310(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218) = uVar4;
    uVar4 = FUN_801b1a78(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x21c) = uVar4;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 1;
    uVar4 = FUN_801b2678(param_1,1);
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x200) = uVar4;
    **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
    FUN_801c09a4();
    FUN_801c12c8();
    uVar4 = FUN_801b9810(&DAT_8030bf08,*(int *)(param_1 + 0x30) + 0x3d0,0x50);
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x3cc) = uVar4;
    uVar4 = FUN_801b9810(&DAT_8030bb48,*(int *)(param_1 + 0x30) + 4,0x50);
    **(undefined4 **)(param_1 + 0x30) = uVar4;
    uVar4 = FUN_801b9810(&DAT_8030bc88,*(int *)(param_1 + 0x30) + 0x148,0x50);
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x144) = uVar4;
    uVar4 = FUN_801b9810(&DAT_8030bdc8,*(int *)(param_1 + 0x30) + 0x28c,0x50);
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x288) = uVar4;
    uVar4 = FUN_801b95c8(*(int *)(param_1 + 0x30) + 0x514);
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x510) = uVar4;
    break;
  case 1:
    FUN_801c368c(0x4038000000000000,0x4078000000000000,
                 *(undefined4 *)(*(int *)(iVar8 + 0x214) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x406e000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 2;
    FUN_801b914c(param_1,0);
    break;
  case 2:
    iVar8 = FUN_801c2fa0();
    if ((iVar8 == 0) || (iVar8 = FUN_801c09f8(0,2), iVar8 != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
    }
    break;
  case 3:
    iVar10 = *(int *)(iVar8 + 0x218);
    iVar8 = FUN_801c09f8(0,1);
    if (iVar8 == 0) {
      iVar8 = FUN_801c09f8(0,6);
      if (iVar8 == 0) {
        iVar8 = FUN_801c09f8(0,7);
        if (iVar8 == 0) {
          iVar8 = FUN_801c09f8(0,4);
          if (iVar8 == 0) {
            iVar8 = FUN_801c09f8(0,5);
            if (iVar8 == 0) {
              if ((*(uint *)(DAT_80311a60 + 8) & 0x100) == 0) {
                return;
              }
              puVar3 = *(uint **)(DAT_803471b8 + 0x30);
              if (puVar3[0xf3] + *puVar3 + puVar3[0x51] + puVar3[0xa2] + puVar3[0x144] == 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xf;
                *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) =
                     0;
                return;
              }
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
              if (uVar5 == 2) {
                uVar2 = puVar3[0x51] & 0xffff;
              }
              else if (uVar5 < 2) {
                if (uVar5 == 0) {
                  uVar2 = puVar3[0xf3] & 0xffff;
                }
                else {
                  uVar2 = *puVar3 & 0xffff;
                }
              }
              else if (uVar5 == 4) {
                uVar2 = puVar3[0x144] & 0xffff;
              }
              else if (uVar5 < 4) {
                uVar2 = puVar3[0xa2] & 0xffff;
              }
              else {
                uVar2 = 0;
              }
              if (uVar2 == 0) {
                FUN_801c08b4(3);
                return;
              }
              FUN_801c08b4(2);
            }
            else {
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
              if (uVar5 == 2) {
                uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
              }
              else if (uVar5 < 2) {
                if (uVar5 == 0) {
                  uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
                }
                else {
                  uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
                }
              }
              else if (uVar5 == 4) {
                uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
              }
              else if (uVar5 < 4) {
                uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
              }
              else {
                uVar2 = 0;
              }
              if (uVar2 == 0) {
                return;
              }
              *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x1a) = 0;
            }
          }
          else {
            iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
            uVar5 = *(ushort *)(iVar8 + 0x1c);
            if (uVar5 == 2) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
            }
            else if (uVar5 < 2) {
              if (uVar5 == 0) {
                uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
              }
              else {
                uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
              }
            }
            else if (uVar5 == 4) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
            }
            else if (uVar5 < 4) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
            }
            else {
              uVar2 = 0;
            }
            if (uVar2 == 0) {
              return;
            }
            if (uVar5 == 2) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
            }
            else if (uVar5 < 2) {
              if (uVar5 == 0) {
                uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
              }
              else {
                uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
              }
            }
            else if (uVar5 == 4) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
            }
            else if (uVar5 < 4) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
            }
            else {
              uVar2 = 0;
            }
            if (uVar2 < (*(ushort *)(iVar8 + 0x18) + 1) * 6) {
              sVar7 = (short)uVar2 + (short)(uVar2 / 6) * -6;
            }
            else {
              sVar7 = 6;
            }
            *(short *)(*(int *)(iVar10 + 0x30) + 0x1a) = sVar7 + -1;
          }
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 4;
          FUN_801b93e8(param_1);
          uVar5 = FUN_801b5868();
          *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28) + 0x52) =
               uVar5 & 0xff;
        }
        else {
          piVar9 = *(int **)(DAT_803471b8 + 0x30);
          if ((piVar9[0xf3] + *piVar9 + piVar9[0x51] + piVar9[0xa2] + piVar9[0x144] != 0) &&
             (sVar7 = *(short *)(*(int *)(iVar10 + 0x30) + 0x1c), FUN_801b914c(param_1,2),
             sVar7 != *(short *)(*(int *)(iVar10 + 0x30) + 0x1c))) {
            FUN_801c0944(4);
          }
        }
      }
      else {
        piVar9 = *(int **)(DAT_803471b8 + 0x30);
        if ((piVar9[0xf3] + *piVar9 + piVar9[0x51] + piVar9[0xa2] + piVar9[0x144] != 0) &&
           (sVar7 = *(short *)(*(int *)(iVar10 + 0x30) + 0x1c), FUN_801b914c(param_1,3),
           sVar7 != *(short *)(*(int *)(iVar10 + 0x30) + 0x1c))) {
          FUN_801c0944(4);
        }
      }
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xf;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 0;
    }
    break;
  case 4:
    FUN_801c377c(0x4074800000000000,*(undefined4 *)(*(int *)(iVar8 + 0x21c) + 0x28),3,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 5;
    FUN_801ab98c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x218));
    break;
  case 5:
    iVar8 = FUN_801c2fa0();
    if ((iVar8 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 6;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x19) = 1;
      iVar8 = *(int *)(*(int *)(param_1 + 0x24) + 0x218);
      uVar5 = *(ushort *)(*(int *)(iVar8 + 0x30) + 0x1c);
      if (uVar5 == 2) {
        uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
      }
      else if (uVar5 < 2) {
        if (uVar5 == 0) {
          uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
        }
        else {
          uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
        }
      }
      else if (uVar5 == 4) {
        uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
      }
      else if (uVar5 < 4) {
        uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
      }
      else {
        uVar2 = 0;
      }
      *(ushort *)(*(int *)(iVar8 + 0x38) + 10) =
           (ushort)(1 - (uVar2 / 6 - ((int)(-(uVar2 % 6) | uVar2 % 6) >> 0x1f)) >> 0x1f);
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e) = 2;
    }
    break;
  case 6:
    iVar10 = *(int *)(iVar8 + 0x218);
    sVar7 = *(short *)(*(int *)(iVar10 + 0x30) + 0x1a);
    sVar1 = *(short *)(*(int *)(iVar10 + 0x30) + 0x18);
    iVar8 = FUN_801c09f8(0,1);
    if (iVar8 != 0) {
      FUN_801c377c(0x4084400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),3,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
      FUN_801b6400(0);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
      return;
    }
    iVar8 = FUN_801c09f8(0,4);
    if (iVar8 == 0) {
      iVar8 = FUN_801c09f8(0,5);
      if (iVar8 != 0) {
        iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
        uVar5 = *(ushort *)(iVar8 + 0x1c);
        if (uVar5 == 2) {
          uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
        }
        else if (uVar5 < 2) {
          if (uVar5 == 0) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
          }
          else {
            uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
          }
        }
        else if (uVar5 == 4) {
          uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
        }
        else if (uVar5 < 4) {
          uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 < (*(ushort *)(iVar8 + 0x18) + 1) * 6) {
          uVar2 = uVar2 % 6;
        }
        else {
          uVar2 = 6;
        }
        uVar5 = *(ushort *)(*(int *)(iVar10 + 0x30) + 0x1a);
        if ((uint)uVar5 == uVar2 - 1) {
          FUN_801c377c(0x4084400000000000,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),3,5);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
          FUN_801b6400(0);
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
          return;
        }
        *(ushort *)(*(int *)(iVar10 + 0x30) + 0x1a) = uVar5 + 1;
        goto LAB_801b8108;
      }
      iVar8 = FUN_801c09f8(0,6);
      if (iVar8 == 0) {
        iVar8 = FUN_801c09f8(0,7);
        if (iVar8 == 0) {
          if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
            *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 1;
            uVar6 = FUN_801b93e8(param_1);
            iVar8 = FUN_801b8f48(0,*(int *)(param_1 + 0x24) + 4,uVar6);
            if (iVar8 == -1) {
              FUN_801c08b4(3);
            }
            else {
              **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 0;
              FUN_801c377c(0xc020000000000000,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,4);
              FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,3)
              ;
              uVar6 = FUN_801b93e8(param_1);
              uVar4 = FUN_801b8f48(0,*(int *)(param_1 + 0x24) + 4,uVar6);
              *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0x11c) = uVar4;
              *(int *)(*(int *)(DAT_803471b8 + 0x24) + 0x120) =
                   *(int *)(*(int *)(DAT_803471b8 + 0x24) + 0x11c) + DAT_8030bb40;
              if (0x5f5e0fe < *(uint *)(*(int *)(DAT_803471b8 + 0x24) + 0x120)) {
                *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0x120) = 999999999;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 8;
              *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 0;
              FUN_801c08b4(2);
            }
          }
        }
        else {
          uVar5 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
          if (uVar5 == 2) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
          }
          else if (uVar5 < 2) {
            if (uVar5 == 0) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
            }
            else {
              uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
            }
          }
          else if (uVar5 == 4) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
          }
          else if (uVar5 < 4) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 / 6 - ((int)(-(uVar2 % 6) | uVar2 % 6) >> 0x1f) == 1) {
            return;
          }
          *(short *)(*(int *)(iVar10 + 0x30) + 0x18) =
               *(short *)(*(int *)(iVar10 + 0x30) + 0x18) + 1;
          uVar5 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
          if (uVar5 == 2) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
          }
          else if (uVar5 < 2) {
            if (uVar5 == 0) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
            }
            else {
              uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
            }
          }
          else if (uVar5 == 4) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
          }
          else if (uVar5 < 4) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
          }
          else {
            uVar2 = 0;
          }
          if ((int)((uVar2 / 6 - ((int)(-(uVar2 % 6) | uVar2 % 6) >> 0x1f)) + -1) <
              (int)(uint)*(ushort *)(*(int *)(iVar10 + 0x30) + 0x18)) {
            *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x18) = 0;
            *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x1a) = 0;
          }
          if (sVar1 != *(short *)(*(int *)(iVar10 + 0x30) + 0x18)) {
            FUN_801c0944(4);
            *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x14) = 0;
            *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x1a) = 0;
            *(undefined2 *)(*(int *)(iVar10 + 0x38) + 0xc) = 0;
          }
        }
      }
      else {
        iVar8 = *(int *)(iVar10 + 0x30);
        if (*(short *)(iVar8 + 0x18) == 0) {
          uVar5 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1c);
          if (uVar5 == 2) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
          }
          else if (uVar5 < 2) {
            if (uVar5 == 0) {
              uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
            }
            else {
              uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
            }
          }
          else if (uVar5 == 4) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
          }
          else if (uVar5 < 4) {
            uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
          }
          else {
            uVar2 = 0;
          }
          *(short *)(iVar8 + 0x18) = ((short)(uVar2 / 6) - (short)((int)-(uVar2 % 6) >> 0x1f)) + -1;
        }
        else {
          *(short *)(iVar8 + 0x18) = *(short *)(iVar8 + 0x18) + -1;
        }
        if (sVar1 != *(short *)(*(int *)(iVar10 + 0x30) + 0x18)) {
          FUN_801c0944(4);
          *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x14) = 0;
          *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x1a) = 0;
          *(undefined2 *)(*(int *)(iVar10 + 0x38) + 0xc) = 0;
        }
      }
    }
    else {
      sVar1 = *(short *)(*(int *)(iVar10 + 0x30) + 0x1a);
      if (sVar1 == 0) {
        FUN_801c377c(0x4084400000000000,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),3,5);
        FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
        FUN_801b6400(0);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 7;
        return;
      }
      *(short *)(*(int *)(iVar10 + 0x30) + 0x1a) = sVar1 + -1;
LAB_801b8108:
      *(undefined2 *)(*(int *)(iVar10 + 0x30) + 0x14) = 0;
      if (*(short *)(*(int *)(iVar10 + 0x30) + 0x1a) != sVar7) {
        FUN_801c0944(4);
      }
    }
    FUN_801b93e8(param_1);
    uVar5 = FUN_801b5868();
    *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28) + 0x52) = uVar5 & 0xff;
    FUN_801ab98c(iVar10);
    sVar7 = FUN_801b93e8(param_1);
    if (sVar7 == -1) {
      FUN_801b6400(0);
    }
    else {
      FUN_801b93e8(param_1);
      FUN_801f48ac();
      FUN_801b6400();
    }
    break;
  case 7:
    iVar8 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar8 + 0x21c) + 0x28));
    if ((iVar8 == 0) || (iVar8 = FUN_801c09f8(0,1), iVar8 != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x19) = 0;
    }
    break;
  case 8:
    iVar8 = FUN_801c2fa0();
    if ((iVar8 == 0) || ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 9;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e) = 3;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28) + 0x56) = 1;
    }
    break;
  case 9:
    iVar8 = FUN_801c09f8(0,1);
    if (iVar8 == 0) {
      iVar8 = FUN_801c09f8(0,4);
      if (iVar8 == 0) {
        iVar8 = FUN_801c09f8(0,5);
        if (iVar8 == 0) {
          iVar8 = FUN_801c09f8(0,6);
          if (iVar8 == 0) {
            iVar8 = FUN_801c09f8(0,7);
            if (iVar8 == 0) {
              if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
                *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xb;
                *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e)
                     = 0xff;
                FUN_801c377c(0x4084400000000000,
                             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,5)
                ;
                FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,
                             0);
                FUN_801c0944(2);
                FUN_801c08b4(0x19);
                FUN_801c0814(param_1);
              }
            }
            else {
              uVar6 = FUN_801b93e8(param_1);
              FUN_801b8f48(2,*(int *)(param_1 + 0x24) + 4,uVar6);
            }
          }
          else {
            uVar6 = FUN_801b93e8(param_1);
            FUN_801b8f48(1,*(int *)(param_1 + 0x24) + 4,uVar6);
          }
        }
        else {
          uVar6 = FUN_801b93e8(param_1);
          FUN_801b8f48(4,*(int *)(param_1 + 0x24) + 4,uVar6);
        }
      }
      else {
        uVar6 = FUN_801b93e8(param_1);
        FUN_801b8f48(8,*(int *)(param_1 + 0x24) + 4,uVar6);
      }
      uVar6 = FUN_801b93e8(param_1);
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 6) = uVar6;
      uVar6 = FUN_801b93e8(param_1);
      uVar4 = FUN_801b8f48(0,*(int *)(param_1 + 0x24) + 4,uVar6);
      *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0x11c) = uVar4;
      *(int *)(*(int *)(DAT_803471b8 + 0x24) + 0x120) =
           *(int *)(*(int *)(DAT_803471b8 + 0x24) + 0x11c) + DAT_8030bb40;
      if (0x5f5e0fe < *(uint *)(*(int *)(DAT_803471b8 + 0x24) + 0x120)) {
        *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0x120) = 999999999;
      }
      FUN_801a6a88((double)(float)((double)CONCAT44(0x43300000,
                                                    (uint)*(ushort *)
                                                           (*(int *)(*(int *)(*(int *)(param_1 +
                                                                                      0x24) + 0x218)
                                                                    + 0x30) + 0x1a) * 0x18 + 0xc ^
                                                    0x80000000) - 4503601774854144.0),param_1,8);
    }
    else {
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30) + 0x1e) = 2;
      FUN_801c377c(0xc06e000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 10;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 1;
    }
    break;
  case 10:
    iVar8 = FUN_801c2fa0();
    if ((iVar8 == 0) || (iVar8 = FUN_801c09f8(0,1), iVar8 != 0)) {
      FUN_801c3050(param_1);
      iVar8 = *(int *)(*(int *)(param_1 + 0x24) + 0x218);
      uVar5 = *(ushort *)(*(int *)(iVar8 + 0x30) + 0x1c);
      if (uVar5 == 2) {
        uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x144) & 0xffff;
      }
      else if (uVar5 < 2) {
        if (uVar5 == 0) {
          uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x3cc) & 0xffff;
        }
        else {
          uVar2 = **(uint **)(DAT_803471b8 + 0x30) & 0xffff;
        }
      }
      else if (uVar5 == 4) {
        uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x510) & 0xffff;
      }
      else if (uVar5 < 4) {
        uVar2 = *(uint *)(*(int *)(DAT_803471b8 + 0x30) + 0x288) & 0xffff;
      }
      else {
        uVar2 = 0;
      }
      *(ushort *)(*(int *)(iVar8 + 0x38) + 10) =
           (ushort)(1 - (uVar2 / 6 - ((int)(-(uVar2 % 6) | uVar2 % 6) >> 0x1f)) >> 0x1f);
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 6;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28) + 0x56) = 0;
    }
    break;
  case 0xb:
    FUN_801b8e68();
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x11c) == 0) {
      iVar8 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28));
      if (iVar8 != 0) {
        FUN_801c3050(param_1);
      }
      FUN_801c0fe8((int)*(short *)(*(int *)(param_1 + 0x24) + 6),
                   *(ushort *)(*(int *)(param_1 + 0x24) + 4) & 0xff);
      uVar4 = FUN_801b9810(&DAT_8030bf08,*(int *)(param_1 + 0x30) + 0x3d0,0x50);
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x3cc) = uVar4;
      uVar4 = FUN_801b9810(&DAT_8030bb48,*(int *)(param_1 + 0x30) + 4,0x50);
      **(undefined4 **)(param_1 + 0x30) = uVar4;
      uVar4 = FUN_801b9810(&DAT_8030bc88,*(int *)(param_1 + 0x30) + 0x148,0x50);
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x144) = uVar4;
      uVar4 = FUN_801b9810(&DAT_8030bdc8,*(int *)(param_1 + 0x30) + 0x28c,0x50);
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x288) = uVar4;
      uVar4 = FUN_801b95c8(*(int *)(param_1 + 0x30) + 0x514);
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x510) = uVar4;
      sVar7 = FUN_801b93e8(param_1);
      if (sVar7 == -1) {
        iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x30);
        if (*(short *)(iVar8 + 0x1a) == 0) {
          if (*(short *)(iVar8 + 0x18) != 0) {
            *(short *)(iVar8 + 0x18) = *(short *)(iVar8 + 0x18) + -1;
          }
        }
        else {
          *(short *)(iVar8 + 0x1a) = *(short *)(iVar8 + 0x1a) + -1;
        }
      }
      FUN_801b6400(0);
      FUN_801b914c(param_1,1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xc;
      FUN_801c08b4(0x18);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x124) = 0;
    }
    break;
  case 0xc:
    *(undefined1 *)(iVar8 + 3) = 0xd;
    break;
  case 0xd:
    FUN_801c377c(0xc06e000000000000,*(undefined4 *)(*(int *)(iVar8 + 0x200) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x28),0xf,0);
    FUN_801c377c(0x4084400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x21c) + 0x28),0xf,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0xe;
    *(undefined2 *)(*(int *)(param_1 + 0x24) + 4) = 1;
    break;
  case 0xe:
    iVar8 = FUN_801c2fa0();
    if (iVar8 == 0) {
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x200) + 0x24) = 1;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x38) + 10) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x19) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 3;
      *(undefined2 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28) + 0x56) = 0;
    }
    break;
  case 0xf:
    FUN_801c368c(0x4084000000000000,0x407e000000000000,
                 *(undefined4 *)(*(int *)(iVar8 + 0x214) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x214) + 0x28),0xf,0);
    FUN_801c377c(0x4084400000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),6,5);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x218) + 0x28),0xf,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x10;
    break;
  case 0x10:
    iVar8 = FUN_801c2fa0();
    if ((iVar8 == 0) || (iVar8 = FUN_801c09f8(0,1), iVar8 != 0)) {
      FUN_801c3050(param_1);
      FUN_801c3a90(param_1,9);
      FUN_801c3a90(param_1,7);
      FUN_801c3a90(param_1,8);
      FUN_801c3a90(param_1,2);
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x24) = 0;
      **(undefined1 **)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x24) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0x11;
    }
    break;
  case 0x11:
    *(undefined1 *)(param_1 + 0x19) = 5;
  }
  return;
}

/* 801b8e68 FUN_801b8e68 - 224 bytes, called from 2 places: FUN_801b7624, FUN_801b9b48 */
void FUN_801b8e68(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24);
  uVar1 = *(uint *)(iVar2 + 0x11c);
  if (uVar1 == 0) {
    return;
  }
  if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
    DAT_8030bb40 = DAT_8030bb40 + uVar1;
    *(undefined4 *)(iVar2 + 0x11c) = 0;
    if (DAT_8030bb40 < 99999999) {
      return;
    }
    DAT_8030bb40 = 99999999;
    return;
  }
  if (*(uint *)(iVar2 + 0x124) < uVar1) {
    *(uint *)(iVar2 + 0x11c) = uVar1 - *(uint *)(iVar2 + 0x124);
    DAT_8030bb40 = DAT_8030bb40 + *(int *)(*(int *)(param_1 + 0x24) + 0x124);
    if (DAT_8030bb40 < 99999999) {
      return;
    }
    DAT_8030bb40 = 99999999;
    return;
  }
  DAT_8030bb40 = DAT_8030bb40 + uVar1;
  *(undefined4 *)(iVar2 + 0x11c) = 0;
  if (DAT_8030bb40 < 99999999) {
    return;
  }
  DAT_8030bb40 = 99999999;
  return;
}

/* 801b8f48 FUN_801b8f48 - 412 bytes, called from 7 places: FUN_801b7624 */
int FUN_801b8f48(int param_1,ushort *param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  char cVar4;
  uint uVar3;
  uint uVar5;
  int iVar6;

  iVar6 = (int)param_3;
  uVar2 = FUN_801f464c(iVar6);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_801f477c(iVar6);
    uVar2 = ((uVar2 & 0xff) * (uVar3 & 0xffff)) / 100;
  }
  if (uVar2 == 0) {
    iVar6 = -1;
  }
  else {
    cVar4 = FUN_801f452c(iVar6);
    uVar3 = FUN_801b995c(iVar6);
    uVar1 = *param_2;
    uVar5 = (uint)(short)uVar1;
    uVar3 = (int)cVar4 - (uVar3 & 0xffff);
    if (param_1 == 4) {
      if (1 < (int)uVar5) {
        *param_2 = uVar1 - 1;
      }
    }
    else if (param_1 < 4) {
      if (param_1 == 2) {
        if (uVar3 + 1 < 10) {
          *param_2 = (ushort)uVar3;
        }
        else {
          *param_2 = uVar1 + 10;
          if (uVar3 + 1 <= (uint)(int)(short)*param_2) {
            *param_2 = (ushort)uVar3;
          }
          if (*param_2 == 0) {
            *param_2 = 1;
          }
        }
      }
      else if ((param_1 < 2) && (0 < param_1)) {
        if (uVar3 + 1 < 10) {
          *param_2 = 1;
        }
        else {
          if ((int)uVar5 < 10) {
            *param_2 = 1;
          }
          else {
            *param_2 = uVar1 - 10;
          }
          if (*param_2 == 0) {
            *param_2 = 1;
          }
        }
      }
    }
    else if ((param_1 == 8) && (uVar5 < uVar3)) {
      *param_2 = uVar1 + 1;
    }
    if (uVar5 != (int)(short)*param_2) {
      FUN_801c0944(0);
    }
    iVar6 = uVar2 * *param_2;
  }
  return iVar6;
}

/* 801bea70 FUN_801bea70 - 116 bytes, called from 1 place: script_cmd_e7
 *   Same function in the Dreamcast version: FUN_8c18e3d8.
 */
void FUN_801bea70(undefined4 param_1,uint param_2,byte param_3)

{
  DAT_803473be = param_3 & -(param_3 < 0x18);
  if (param_2 < 4) {
    FUN_801beb10(param_1,1,param_2,0);
  }
  else {
    FUN_801beb10(param_1,1,0,0);
  }
  return;
}

/* 801beae4 FUN_801beae4 - 44 bytes, called from 1 place: script_cmd_b5
 *   Wrapper: just calls FUN_801beb10.
 */
void FUN_801beae4(undefined4 param_1,undefined4 param_2)

{
  FUN_801beb10(param_1,0,param_2,0);
  return;
}

/* 801beb10 FUN_801beb10 - 408 bytes, called from 3 places: FUN_801bea70, FUN_801beae4
 *   Same function in the Dreamcast version: FUN_8c18e2a4.
 */
int FUN_801beb10(undefined4 param_1,undefined1 param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  DAT_803473c0 = 1;
  DAT_803471b8 = FUN_802267ac(param_1,FUN_801be670);
  uVar2 = FUN_801e1a74(1,0x2c0);
  *(undefined4 *)(DAT_803471b8 + 0x24) = uVar2;
  uVar2 = FUN_801e1a74(1,0x224);
  *(undefined4 *)(DAT_803471b8 + 0x2c) = uVar2;
  uVar2 = FUN_801e1a74(1,0x6cc);
  *(undefined4 *)(DAT_803471b8 + 0x30) = uVar2;
  uVar2 = FUN_801e1a74(1,0x5b8);
  iVar4 = 0;
  uVar5 = 0;
  *(undefined4 *)(DAT_803471b8 + 0x28) = uVar2;
  **(undefined4 **)(DAT_803471b8 + 0x2c) = 0;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x2c) + 4) = 0;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x2c) + 6) = 0;
  iVar9 = 3;
  do {
    iVar8 = iVar4 + 0x1fc;
    iVar7 = iVar4 + 0x200;
    iVar6 = iVar4 + 0x204;
    iVar3 = iVar4 + 0x208;
    *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar4 + 0x1f8) = 0;
    iVar1 = iVar4 + 0x20c;
    iVar4 = iVar4 + 0x18;
    uVar5 = uVar5 + 6;
    *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar8) = 0;
    *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar7) = 0;
    *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6) = 0;
    *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar3) = 0;
    *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1) = 0;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar9 = 0x13 - uVar5;
  iVar4 = uVar5 * 4;
  if (uVar5 < 0x13) {
    do {
      iVar1 = iVar4 + 0x1f8;
      iVar4 = iVar4 + 4;
      *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1) = 0;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  *(uint *)(*(int *)(DAT_803471b8 + 0x24) + 0x128) = param_4 & 0xff;
  DAT_803473bf = param_2;
  DAT_803473bc = param_3;
  return DAT_803471b8;
}

/* 801beca8 FUN_801beca8 - 4060 bytes, called from 1 place: FUN_801be670 */
void FUN_801beca8(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar2 + 2)) {
  case 0:
    FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1f8) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,2);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,4);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,6);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,8);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,10);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 1;
    break;
  case 1:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x210) + 0x28));
    if (iVar2 != 0) {
      if ((DAT_80311a60[2] & 0x100) == 0) {
        return;
      }
      FUN_801c3050(param_1);
    }
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 2;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
    break;
  case 2:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x204) + 0x28));
    if ((((iVar2 == 0) &&
         (iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28)),
         iVar2 == 0)) &&
        (iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28)),
        iVar2 == 0)) &&
       (iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28)),
       iVar2 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
    }
    else if (((*DAT_80311a60 & 8) != 0) && ((*DAT_80311a60 & 4) != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
    }
    break;
  case 3:
    iVar2 = FUN_801c09f8(0,1);
    if (iVar2 == 0) {
      iVar2 = FUN_801c09f8(0,4);
      if (iVar2 == 0) {
        iVar2 = FUN_801c09f8(0,5);
        if (iVar2 == 0) {
          if ((DAT_80311a60[2] & 0x100) == 0) {
            return;
          }
          FUN_801c3050(param_1);
          FUN_801c08b4(2);
          iVar2 = *(int *)(param_1 + 0x24);
          bVar1 = *(byte *)(iVar2 + 1);
          if (bVar1 == 2) {
            FUN_801c377c(0xc070400000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
            FUN_801c37d4(0x4059000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,1);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,2);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 8;
            return;
          }
          if (1 < bVar1) {
            if (bVar1 < 4) {
              *(undefined1 *)(iVar2 + 2) = 10;
              return;
            }
            return;
          }
          if (bVar1 == 0) {
            FUN_801c37d4(0x4064800000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
            FUN_801c37d4(0x4059000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,1);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,2);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 4;
            return;
          }
          FUN_801c37d4(0x4064800000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28),6,4);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
          FUN_801c37d4(0x4059000000000000,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,
                       0xffffffff);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
          FUN_801c377c(0xc070400000000000,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,
                       0xffffffff);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
          FUN_801c377c(0xc070400000000000,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,1);
          FUN_801c377c(0xc070400000000000,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,4);
          FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,2);
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 6;
          return;
        }
        *(char *)(*(int *)(param_1 + 0x24) + 1) = *(char *)(*(int *)(param_1 + 0x24) + 1) + '\x01';
        if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x04') {
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
        }
      }
      else {
        if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 4;
        }
        *(char *)(*(int *)(param_1 + 0x24) + 1) = *(char *)(*(int *)(param_1 + 0x24) + 1) + -1;
      }
      FUN_801c0944(4);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),uVar3,0);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x01') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),uVar3,0);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x02') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),uVar3,0);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x03') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),uVar3,0);
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 10;
      FUN_801c0944(5);
    }
    break;
  case 4:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 5;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28) + 0x40) = 0;
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x14,0);
    }
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x19) = 8;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xd;
    break;
  case 6:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 7;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28) + 0x40) = 0;
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0x14,0);
    }
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x19) = 9;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xf;
    break;
  case 8:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 9;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28) + 0x40) = 0;
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x14,0);
    }
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x19) = 10;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x11;
    break;
  case 10:
    FUN_801c3618(*(undefined4 *)(*(int *)(iVar2 + 0x1f8) + 0x28),0x15,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0x15,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0x14,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xb;
    break;
  case 0xb:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1f8) + 0x28));
    if (iVar2 == 0) {
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,2);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,4);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,6);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,8);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,10);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xc;
    }
    else {
      iVar2 = FUN_801c09f8(0,1);
      if (iVar2 != 0) {
        FUN_801c3050(param_1);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xc;
      }
    }
    break;
  case 0xc:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x210) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x19) = 0xc;
    }
    break;
  case 0xd:
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x204) + 0x28) + 0x40) = 1;
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xe;
  case 0xe:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28));
    if (iVar2 == 0) {
      FUN_801c37d4(0x4059000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
      FUN_801c37d4(0x4062800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,1);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,2);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x13;
    }
    break;
  case 0xf:
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x208) + 0x28) + 0x40) = 1;
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x10;
  case 0x10:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28));
    if (iVar2 == 0) {
      FUN_801c37d4(0x4059000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
      FUN_801c37d4(0x406a800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,1);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,2);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x13;
    }
    break;
  case 0x11:
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x20c) + 0x28) + 0x40) = 1;
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x12;
  case 0x12:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28));
    if (iVar2 == 0) {
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
      FUN_801c37d4(0x4071400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,1);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x210) + 0x28),0xf,2);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x13;
    }
    break;
  case 0x13:
    iVar2 = FUN_801c09f8(0,1);
    if (iVar2 == 0) {
      iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28));
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
      }
    }
    else {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
    }
  }
  return;
}

/* 801bfc84 FUN_801bfc84 - 2960 bytes, called from 1 place: FUN_801be670 */
void FUN_801bfc84(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x24);
  switch(*(undefined1 *)(iVar2 + 2)) {
  case 0:
    FUN_801c377c(0xc020000000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1f8) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,2);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,4);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,6);
    FUN_801c377c(0xc020000000000000,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,8);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 1;
    break;
  case 1:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x20c) + 0x28));
    if (iVar2 != 0) {
      if ((DAT_80311a60[2] & 0x100) == 0) {
        return;
      }
      FUN_801c3050(param_1);
    }
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 2;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
    break;
  case 2:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x204) + 0x28));
    if (((iVar2 == 0) &&
        (iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28)),
        iVar2 == 0)) &&
       (iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28)),
       iVar2 == 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
    }
    else if (((*DAT_80311a60 & 8) != 0) && ((*DAT_80311a60 & 4) != 0)) {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
    }
    break;
  case 3:
    iVar2 = FUN_801c09f8(0,1);
    if (iVar2 == 0) {
      iVar2 = FUN_801c09f8(0,4);
      if (iVar2 == 0) {
        iVar2 = FUN_801c09f8(0,5);
        if (iVar2 == 0) {
          if ((DAT_80311a60[2] & 0x100) == 0) {
            return;
          }
          FUN_801c3050(param_1);
          FUN_801c08b4(2);
          iVar2 = *(int *)(param_1 + 0x24);
          bVar1 = *(byte *)(iVar2 + 1);
          if (bVar1 == 1) {
            FUN_801c37d4(0x4064800000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
            FUN_801c37d4(0x4059000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,2);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 6;
            return;
          }
          if (bVar1 == 0) {
            FUN_801c37d4(0x4064800000000000,*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
            FUN_801c37d4(0x4059000000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,
                         0xffffffff);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
            FUN_801c377c(0xc070400000000000,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,4);
            FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,2);
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 3) = 0;
            *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 4;
            return;
          }
          if (bVar1 < 3) {
            *(undefined1 *)(iVar2 + 2) = 10;
            return;
          }
          return;
        }
        *(char *)(*(int *)(param_1 + 0x24) + 1) = *(char *)(*(int *)(param_1 + 0x24) + 1) + '\x01';
        if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x03') {
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
        }
      }
      else {
        if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 3;
        }
        *(char *)(*(int *)(param_1 + 0x24) + 1) = *(char *)(*(int *)(param_1 + 0x24) + 1) + -1;
      }
      FUN_801c0944(4);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\0') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),uVar3,0);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x01') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),uVar3,0);
      uVar3 = 0x14;
      if (*(char *)(*(int *)(param_1 + 0x24) + 1) == '\x02') {
        uVar3 = 0x15;
      }
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),uVar3,0);
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 10;
      FUN_801c0944(5);
    }
    break;
  case 4:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 5;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28) + 0x40) = 0;
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x14,0);
    }
    break;
  case 5:
    if (DAT_803473bf == '\0') {
      *(undefined1 *)(param_1 + 0x19) = 6;
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 8;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xd;
    break;
  case 6:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1fc) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 7;
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28) + 0x40) = 0;
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0x14,0);
    }
    break;
  case 7:
    if (DAT_803473bf == '\0') {
      *(undefined1 *)(param_1 + 0x19) = 7;
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 9;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xf;
    break;
  case 10:
    FUN_801c3618(*(undefined4 *)(*(int *)(iVar2 + 0x1f8) + 0x28),0x15,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0x15,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0x14,0);
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0x14,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xb;
    break;
  case 0xb:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x1f8) + 0x28));
    if (iVar2 == 0) {
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1f8) + 0x28),0xf,0);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,2);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,4);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,6);
      FUN_801c377c(0xc070400000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,8);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xc;
    }
    else {
      iVar2 = FUN_801c09f8(0,1);
      if (iVar2 != 0) {
        FUN_801c3050(param_1);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xc;
      }
    }
    break;
  case 0xc:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(iVar2 + 0x20c) + 0x28));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x19) = 0xc;
    }
    break;
  case 0xd:
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x204) + 0x28) + 0x40) = 1;
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0xe;
  case 0xe:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28));
    if (iVar2 == 0) {
      FUN_801c37d4(0x4059000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
      FUN_801c37d4(0x4062800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,2);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x13;
    }
    break;
  case 0xf:
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x208) + 0x28) + 0x40) = 1;
    FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0x15,0);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x10;
  case 0x10:
    iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28));
    if (iVar2 == 0) {
      FUN_801c37d4(0x4059000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1fc) + 0x28),0xf,0);
      FUN_801c37d4(0x406a800000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),6,0xffffffff);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x204) + 0x28),0xf,0);
      FUN_801c377c(0xc020000000000000,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),6,5);
      FUN_801c3618(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x20c) + 0x28),0xf,2);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 0x13;
    }
    break;
  case 0x13:
    iVar2 = FUN_801c09f8(0,1);
    if (iVar2 == 0) {
      iVar2 = FUN_801c3624(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x208) + 0x28));
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
      }
    }
    else {
      FUN_801c3050(param_1);
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 2) = 3;
    }
  }
  return;
}

/* 801c0814 FUN_801c0814 - 160 bytes, called from 4 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc */
void FUN_801c0814(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x24);
  uVar2 = *(uint *)(iVar1 + 0x11c);
  if (1000000 < uVar2) {
    *(undefined4 *)(iVar1 + 0x124) = 100000;
    return;
  }
  if (100000 < uVar2) {
    *(undefined4 *)(iVar1 + 0x124) = 10000;
    return;
  }
  if (10000 < uVar2) {
    *(undefined4 *)(iVar1 + 0x124) = 1000;
    return;
  }
  if (1000 < uVar2) {
    *(undefined4 *)(iVar1 + 0x124) = 100;
    return;
  }
  if (100 < uVar2) {
    *(undefined4 *)(iVar1 + 0x124) = 10;
    return;
  }
  if (uVar2 < 0x33) {
    *(undefined4 *)(iVar1 + 0x124) = 1;
    return;
  }
  *(undefined4 *)(iVar1 + 0x124) = 5;
  return;
}

/* 801c08b4 FUN_801c08b4 - 144 bytes, called from 32 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc, FUN_801beca8, ...
 *   Uses: sound_list_remove.
 */
void FUN_801c08b4(short param_1)

{
  int iVar1;

  if (DAT_803471c0 != 0) {
    sound_list_remove(DAT_803471c0);
    DAT_803471c0 = 0;
  }
  iVar1 = (int)param_1;
  if ((iVar1 < 0x1b) && (iVar1 != -1)) {
    DAT_803471c0 = FUN_80217ff4((int)(char)(&DAT_802c3ab0)[iVar1 * 2],1,
                                (int)(char)(&DAT_802c3ab1)[iVar1 * 2]);
  }
  else {
    DAT_803471c0 = 0;
  }
  return;
}

/* 801c0944 FUN_801c0944 - 96 bytes, called from 71 places: FUN_801929b8, FUN_8019e650, FUN_8019e6f8, FUN_8019e96c, FUN_8019ead4, ... */
undefined4 FUN_801c0944(short param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (int)param_1;
  if ((iVar1 < 0x1b) && (iVar1 != -1)) {
    uVar2 = FUN_80217ff4((int)(char)(&DAT_802c3ab0)[iVar1 * 2],1,
                         (int)(char)(&DAT_802c3ab1)[iVar1 * 2]);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 801c09a4 FUN_801c09a4 - 84 bytes, called from 4 places: FUN_80191ec8, FUN_801a1834, FUN_801b7624, FUN_801be670 */
void FUN_801c09a4(void)

{
  DAT_8030a2f4 = 0;
  DAT_8030a2f6 = 0;
  DAT_8030a2f8 = 0;
  DAT_8030a2fa = 0;
  DAT_8030a2fc = 0;
  DAT_8030a2fe = 0;
  DAT_8030a300 = 0;
  DAT_8030a302 = 0;
  DAT_8030a304 = 0;
  DAT_8030a306 = 0;
  DAT_8030a308 = 0;
  DAT_8030a30a = 0;
  DAT_8030a30c = 0;
  DAT_8030a30e = 0;
  DAT_8030a310 = 0;
  DAT_8030a312 = 0;
  DAT_8030a314 = 0;
  DAT_8030a316 = 0;
  return;
}

/* 801c09f8 FUN_801c09f8 - 188 bytes, called from 339 places: FUN_8016f6a4, FUN_8016fd10, FUN_80170450, FUN_80171c80, FUN_801720ec, ... */
undefined4 FUN_801c09f8(int param_1,int param_2)

{
  if ((param_2 < 0x12) && (-1 < param_2)) {
    if ((*(uint *)(&DAT_80311a60)[param_1] & *(uint *)(&DAT_802c3a68 + param_2 * 4)) != 0) {
      if ((((uint *)(&DAT_80311a60)[param_1])[2] & *(uint *)(&DAT_802c3a68 + param_2 * 4)) != 0) {
        (&DAT_8030a2f4)[param_2] = 10;
        return 1;
      }
      if ((&DAT_8030a2f4)[param_2] == 0) {
        (&DAT_8030a2f4)[param_2] = 2;
        return 1;
      }
      (&DAT_8030a2f4)[param_2] = (&DAT_8030a2f4)[param_2] + -1;
      return 0;
    }
    (&DAT_8030a2f4)[param_2] = 0;
  }
  return 0;
}

/* 801c0ab4 FUN_801c0ab4 - 212 bytes, called from 3 places: FUN_801a6bdc
 *   Uses: item_category.
 */
void FUN_801c0ab4(short param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)param_1;
  iVar1 = item_category(iVar2);
  if (iVar1 == 1) {
    FUN_801f4e38((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (param_2 & 0xff) * 0x24 + 0x3c),
                 iVar2);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      FUN_801f4e6c((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (param_2 & 0xff) * 0x24 + 0x3c),
                   iVar2);
    }
  }
  else if (iVar1 < 3) {
    FUN_801f4e04((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (param_2 & 0xff) * 0x24 + 0x3c),
                 iVar2);
  }
  return;
}

/* 801c0b88 FUN_801c0b88 - 140 bytes, called from 17 places: FUN_801a6bdc, FUN_801aacb0, FUN_801aafac, FUN_801b28d4 */
bool FUN_801c0b88(short param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  param_2 = param_2 & 0xff;
  iVar2 = *(int *)(DAT_803471b8 + 0x24);
  iVar1 = iVar2 + param_2 * 0x24;
  if (param_1 == *(short *)(iVar1 + 0x42)) {
    return true;
  }
  if (param_1 == *(short *)(iVar1 + 0x44)) {
    return true;
  }
  if (param_1 == *(short *)(iVar1 + 0x46)) {
    return true;
  }
  if (param_1 == *(short *)(iVar2 + param_2 * 10 + 0xd8)) {
    return true;
  }
  return *(short *)(iVar2 + param_2 * 2 + 0x10a) == param_1;
}

/* 801c0c14 FUN_801c0c14 - 140 bytes, called from 1 place: FUN_801a6bdc */
uint FUN_801c0c14(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0x3c),param_1);
    if (iVar1 != 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x24;
  } while (uVar2 < *(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35));
  return 0;
}

/* 801c0ca0 FUN_801c0ca0 - 148 bytes, called from 1 place: FUN_801a6bdc */
char FUN_801c0ca0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  cVar2 = '\0';
  iVar4 = 0;
  do {
    iVar1 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar4 + 0x3c),param_1);
    if (iVar1 != 0) {
      cVar2 = cVar2 + '\x01';
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x24;
  } while (uVar3 < *(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35));
  return cVar2;
}

/* 801c0d34 FUN_801c0d34 - 648 bytes, called from 1 place: FUN_801c0fbc
 *   Uses: item_category.
 */
uint FUN_801c0d34(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  int iVar3;
  undefined *puVar5;
  short sVar6;

  sVar6 = (short)param_1;
  if (sVar6 == -1) {
    uVar2 = 0;
  }
  else {
    cVar4 = FUN_801f452c();
    uVar2 = (uint)cVar4;
    iVar3 = item_category(param_1);
    if (iVar3 == 2) {
      puVar5 = &DAT_8030b7f4;
      iVar3 = 0;
      for (iVar1 = (int)DAT_8030b7a8; iVar1 != 0; iVar1 = iVar1 + -1) {
        if (sVar6 == *(short *)(&DAT_8030b808 + (char)puVar5[0x328] * 0x5c)) {
          iVar3 = iVar3 + 1;
        }
        puVar5 = puVar5 + 1;
      }
      uVar2 = uVar2 - iVar3;
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        puVar5 = &DAT_8030b7f4;
        iVar3 = 0;
        for (iVar1 = (int)DAT_8030b7a8; iVar1 != 0; iVar1 = iVar1 + -1) {
          if (sVar6 == (&DAT_8030b804)[(char)puVar5[0x328] * 0x2e]) {
            iVar3 = iVar3 + 1;
          }
          puVar5 = puVar5 + 1;
        }
        uVar2 = uVar2 - iVar3;
      }
      else if (-1 < iVar3) {
        puVar5 = &DAT_8030b7f4;
        iVar3 = 0;
        for (iVar1 = (int)DAT_8030b7a8; iVar1 != 0; iVar1 = iVar1 + -1) {
          if (sVar6 == *(short *)(&DAT_8030b806 + (char)puVar5[0x328] * 0x5c)) {
            iVar3 = iVar3 + 1;
          }
          puVar5 = puVar5 + 1;
        }
        uVar2 = uVar2 - iVar3;
      }
    }
    else if (iVar3 == 6) {
      if (uVar2 != 0) {
        if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0x10a) == sVar6) {
          uVar2 = uVar2 - 1;
        }
        if (uVar2 != 0) {
          if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0x10c) == sVar6) {
            uVar2 = uVar2 - 1;
          }
          if ((uVar2 != 0) && (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0x10e) == sVar6)) {
            uVar2 = uVar2 - 1;
          }
        }
      }
    }
    else if (((iVar3 < 6) && (4 < iVar3)) && (uVar2 != 0)) {
      if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xd8) == sVar6) {
        uVar2 = uVar2 - 1;
      }
      if (uVar2 != 0) {
        if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xe2) == sVar6) {
          uVar2 = uVar2 - 1;
        }
        if (uVar2 != 0) {
          if (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xec) == sVar6) {
            uVar2 = uVar2 - 1;
          }
          if ((uVar2 != 0) && (*(short *)(*(int *)(DAT_803471b8 + 0x24) + 0xf6) == sVar6)) {
            uVar2 = uVar2 - 1;
          }
        }
      }
    }
    uVar2 = uVar2 & 0xff;
  }
  return uVar2;
}

/* 801c0fbc FUN_801c0fbc - 44 bytes, called from 8 places: FUN_801a6bdc */
void FUN_801c0fbc(void)

{
  undefined1 uVar1;

  uVar1 = FUN_801c0d34();
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 9) = uVar1;
  return;
}

/* 801c0fe8 FUN_801c0fe8 - 352 bytes, called from 3 places: FUN_80192888, FUN_801b7624
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c193720.
 */
void FUN_801c0fe8(short param_1,char param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;
  int unaff_r30;
  short *unaff_r31;

  uVar1 = item_category();
  switch(uVar1) {
  case 0:
    unaff_r30 = 0x50;
    unaff_r31 = &DAT_8030bb48;
    break;
  case 1:
    unaff_r30 = 0x50;
    unaff_r31 = &DAT_8030bc88;
    break;
  case 2:
    unaff_r30 = 0x50;
    unaff_r31 = &DAT_8030bdc8;
    break;
  case 3:
    unaff_r30 = 0x50;
    unaff_r31 = &DAT_8030bf08;
    break;
  case 4:
    unaff_r30 = 0x50;
    unaff_r31 = &DAT_8030c048;
    break;
  case 5:
    unaff_r30 = 0x28;
    unaff_r31 = &DAT_8030c200;
    break;
  case 6:
    unaff_r30 = 0x28;
    unaff_r31 = &DAT_8030c2a0;
    break;
  case 7:
    unaff_r30 = 0x1e;
    unaff_r31 = &DAT_8030c188;
  }
  iVar3 = 0;
  psVar2 = unaff_r31;
  do {
    if (param_1 == *psVar2) {
      *(char *)(unaff_r31 + iVar3 * 2 + 1) = *(char *)(unaff_r31 + iVar3 * 2 + 1) - param_2;
      if (*(char *)(unaff_r31 + iVar3 * 2 + 1) < '\x01') {
        unaff_r31[iVar3 * 2] = -1;
        *(char *)(unaff_r31 + iVar3 * 2 + 1) = '\0';
        return;
      }
      return;
    }
    iVar3 = iVar3 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar3 < unaff_r30);
  return;
}

/* 801c1148 FUN_801c1148 - 384 bytes, called from 3 places: FUN_80192920, FUN_801a6bdc
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c1935cc.
 */
void FUN_801c1148(undefined4 param_1,char param_2)

{
  char cVar3;
  undefined4 uVar1;
  short *psVar2;
  int iVar4;
  short *unaff_r28;

  cVar3 = FUN_801f4a60();
  uVar1 = item_category(param_1);
  switch(uVar1) {
  case 0:
    unaff_r28 = &DAT_8030bb48;
    break;
  case 1:
    unaff_r28 = &DAT_8030bc88;
    break;
  case 2:
    unaff_r28 = &DAT_8030bdc8;
    break;
  case 3:
    unaff_r28 = &DAT_8030bf08;
    break;
  case 4:
    unaff_r28 = &DAT_8030c048;
    break;
  case 5:
    unaff_r28 = &DAT_8030c200;
    break;
  case 6:
    unaff_r28 = &DAT_8030c2a0;
    break;
  case 7:
    unaff_r28 = &DAT_8030c188;
  }
  iVar4 = 0;
  psVar2 = unaff_r28;
  do {
    if ((short)param_1 == *psVar2) {
      *(char *)(unaff_r28 + iVar4 * 2 + 1) = *(char *)(unaff_r28 + iVar4 * 2 + 1) + param_2;
      if (*(char *)(unaff_r28 + iVar4 * 2 + 1) < 'c') {
        return;
      }
      *(char *)(unaff_r28 + iVar4 * 2 + 1) = 'c';
      return;
    }
    iVar4 = iVar4 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar4 < cVar3);
  iVar4 = 0;
  psVar2 = unaff_r28;
  do {
    if (*psVar2 == -1) {
      unaff_r28[iVar4 * 2] = (short)param_1;
      *(char *)(unaff_r28 + iVar4 * 2 + 1) = param_2;
      return;
    }
    iVar4 = iVar4 + 1;
    psVar2 = psVar2 + 2;
  } while (iVar4 < cVar3);
  return;
}

/* 801c12c8 FUN_801c12c8 - 156 bytes, called from 5 places: FUN_801a6bdc, FUN_801b7624
 *   Same function in the Dreamcast version: FUN_8c19354a.
 */
void FUN_801c12c8(void)

{
  uint uVar1;

  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 0x35) = DAT_8030b7a8;
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 0xa8) = 0xff;
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 0x84) = 0xff;
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 0x60) = 0xff;
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 0x3c) = 0xff;
  for (uVar1 = 0; uVar1 < *(byte *)(*(int *)(DAT_803471b8 + 0x24) + 0x35); uVar1 = uVar1 + 1) {
    FUN_801c1364(uVar1 & 0xff);
  }
  FUN_801c1e48();
  return;
}

/* 801c1364 FUN_801c1364 - 472 bytes, called from 7 places: FUN_801c12c8, FUN_801c1fc0
 *   Text it uses: "WshopGetPlayerStatusS WorkNumber Error: %s"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c19327c.
 */
void FUN_801c1364(byte param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (3 < param_1) {
    debug_printf_removed("WshopGetPlayerStatusS WorkNumber Error: %s");
  }
  iVar1 = (uint)param_1 * 0x24;
  iVar4 = (int)(char)(&DAT_8030bb1c)[param_1];
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x3c) = (&DAT_8030bb1c)[param_1];
  iVar2 = iVar4 * 0x5c;
  iVar3 = iVar4 * 0x78;
  *(undefined **)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x38) = &DAT_8030b7f4 + iVar2;
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x3d) = (&DAT_8030b7ff)[iVar2];
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x3e) = (&DAT_8030b801)[iVar2];
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x3f) = (&DAT_8030b802)[iVar2];
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x48) = (&DAT_8030b80c)[iVar4 * 0x2e];
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x4a) = (&DAT_8030b80e)[iVar4 * 0x2e];
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x40) = (&DAT_8030b803)[iVar2];
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x42) = (&DAT_8030b804)[iVar4 * 0x2e];
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x44) =
       *(undefined2 *)(&DAT_8030b806 + iVar2);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x46) =
       *(undefined2 *)(&DAT_8030b808 + iVar2);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x4c) =
       *(undefined2 *)(&DAT_8030b526 + iVar3);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x4e) =
       *(undefined2 *)(&DAT_8030b528 + iVar3);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x50) =
       *(undefined2 *)(&DAT_8030b51e + iVar3);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x52) =
       *(undefined2 *)(&DAT_8030b52a + iVar3);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x54) =
       *(undefined2 *)(&DAT_8030b52c + iVar3);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x56) =
       *(undefined2 *)(&DAT_8030b52e + iVar3);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar1 + 0x58) =
       *(undefined2 *)(&DAT_8030b524 + iVar3);
  return;
}

/* 801c153c FUN_801c153c - 404 bytes, called from 2 places: FUN_801b49b0, FUN_801b4cf0
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c1930dc.
 */
undefined1 FUN_801c153c(short param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;

  iVar1 = item_category(param_2);
  FUN_801f452c(param_2);
  iVar3 = (int)DAT_8030cd5c;
  sVar4 = (short)param_2;
  if (iVar1 == 5) {
    if (iVar3 == -1) {
      return 2;
    }
    iVar1 = (short)(sVar4 + -400) * 0x24;
    uVar2 = 1 << (5U - iVar3 & 0x3f) & (int)(char)(&DAT_802d7e5d)[iVar1];
    if ((int)(-uVar2 | uVar2) < 0) {
      if (param_1 == 4) {
        if ((&DAT_802d7e5e)[iVar1] == '\x03') {
          return true;
        }
      }
      else if ((&DAT_802d7e5e)[iVar1] != '\x03') {
        return sVar4 == (&DAT_8030cd74)[param_1];
      }
    }
  }
  else if ((4 < iVar1) && (iVar1 < 7)) {
    if (iVar3 == -1) {
      return 2;
    }
    if ((1 << (5U - iVar3 & 0x3f) & (int)(char)(&DAT_802d83fd)[(short)(sVar4 + -0x1b8) * 0x28]) != 0
       ) {
      return sVar4 == (&DAT_8030cd7e)[param_1];
    }
  }
  return 2;
}

/* 801c16d0 FUN_801c16d0 - 88 bytes, called from 2 places: FUN_801a6bdc
 *   Uses: item_category.
 */
int FUN_801c16d0(short param_1)

{
  int iVar1;

  iVar1 = item_category();
  if (iVar1 == 5) {
    iVar1 = (int)*(char *)((int)&DAT_802d461c + param_1 * 0x24 + 2);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

/* 801c1728 FUN_801c1728 - 1824 bytes, called from 9 places: FUN_801a6bdc, FUN_801b42f8, FUN_801b49b0
 *   Text it uses: "WshopEquipMakeParametaS WorkNumber Error: %s"
 *   Uses: debug_printf_removed, item_category.
 *   Same function in the Dreamcast version: FUN_8c192c18.
 */
void FUN_801c1728(undefined4 param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;

  if (3 < (param_2 & 0xffff)) {
    debug_printf_removed("WshopEquipMakeParametaS WorkNumber Error: %s");
  }
  uVar6 = param_2 & 0xffff;
  sVar4 = (short)param_1;
  iVar5 = *(int *)(DAT_803471b8 + 0x28) + uVar6 * 0xa8 + 0x270;
  if (sVar4 == -1) {
    iVar3 = -1;
  }
  else {
    iVar3 = item_category(param_1);
  }
  if (iVar3 == 6) {
    sVar1 = *(short *)(*(int *)(DAT_803471b8 + 0x24) + uVar6 * 2 + 0x10a);
    FUN_801c2cf4(iVar5 + 0x78,(int)sVar1);
    *(undefined2 *)(iVar5 + 0x10) = 0;
    *(undefined2 *)(iVar5 + 0x12) = 0;
    *(undefined2 *)(iVar5 + 0xc) = 0;
    *(undefined2 *)(iVar5 + 6) = 0;
    *(undefined2 *)(iVar5 + 0xe) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x112);
    *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xce);
    *(undefined2 *)(iVar5 + 10) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd0);
    *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x114);
    *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x116);
    (&DAT_8030cd7e)[uVar6] = sVar4;
    FUN_8021b2b4();
    FUN_801c1e48();
    FUN_801c2cf4(iVar5 + 0x90,param_1);
    *(undefined2 *)(iVar5 + 0x4c) = 0;
    *(undefined2 *)(iVar5 + 0x4e) = 0;
    *(undefined2 *)(iVar5 + 0x48) = 0;
    *(undefined2 *)(iVar5 + 0x42) = 0;
    *(undefined2 *)(iVar5 + 0x4a) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x112);
    *(undefined2 *)(iVar5 + 0x44) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xce);
    *(undefined2 *)(iVar5 + 0x46) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd0);
    *(undefined2 *)(iVar5 + 0x50) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x114);
    *(undefined2 *)(iVar5 + 0x52) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x116);
    (&DAT_8030cd7e)[uVar6] = sVar1;
    FUN_8021b2b4();
    FUN_801c1e48();
  }
  else if ((iVar3 < 6) && (4 < iVar3)) {
    sVar1 = *(short *)(*(int *)(DAT_803471b8 + 0x24) + uVar6 * 10 + 0xd8);
    FUN_801c2cf4(iVar5 + 0x78,(int)sVar1);
    iVar3 = (param_2 & 0xff) * 10;
    *(undefined2 *)(iVar5 + 6) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xdc);
    *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xde);
    *(short *)(iVar5 + 0x12) = (short)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xe0);
    *(short *)(iVar5 + 0x10) = (short)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xe1);
    *(undefined2 *)(iVar5 + 0xe) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x112);
    *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xce);
    *(undefined2 *)(iVar5 + 10) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd0);
    *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x114);
    *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x116);
    (&DAT_8030cd74)[uVar6] = sVar4;
    FUN_8021b2b4();
    FUN_801c1e48();
    FUN_801c2cf4(iVar5 + 0x90,param_1);
    *(undefined2 *)(iVar5 + 0x42) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xdc);
    *(undefined2 *)(iVar5 + 0x48) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xde);
    *(short *)(iVar5 + 0x4e) = (short)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xe0);
    *(short *)(iVar5 + 0x4c) = (short)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar3 + 0xe1);
    *(undefined2 *)(iVar5 + 0x4a) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x112);
    *(undefined2 *)(iVar5 + 0x44) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xce);
    *(undefined2 *)(iVar5 + 0x46) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd0);
    *(undefined2 *)(iVar5 + 0x50) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x114);
    *(undefined2 *)(iVar5 + 0x52) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x116);
    (&DAT_8030cd74)[uVar6] = sVar1;
    FUN_8021b2b4();
    FUN_801c1e48();
  }
  else {
    FUN_801c2cf4(iVar5 + 0x78,0xffffffff);
    FUN_801c2cf4(iVar5 + 0x90,0xffffffff);
  }
  if (*(short *)(iVar5 + 6) == *(short *)(iVar5 + 0x42)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 6) < *(short *)(iVar5 + 0x42)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar2;
  if (*(short *)(iVar5 + 8) == *(short *)(iVar5 + 0x44)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 8) < *(short *)(iVar5 + 0x44)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x1c) = uVar2;
  if (*(short *)(iVar5 + 10) == *(short *)(iVar5 + 0x46)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 10) < *(short *)(iVar5 + 0x46)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x20) = uVar2;
  if (*(short *)(iVar5 + 0xc) == *(short *)(iVar5 + 0x48)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0xc) < *(short *)(iVar5 + 0x48)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x24) = uVar2;
  if (*(short *)(iVar5 + 0xe) == *(short *)(iVar5 + 0x4a)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0xe) < *(short *)(iVar5 + 0x4a)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar2;
  if (*(short *)(iVar5 + 0x4c) == *(short *)(iVar5 + 0x10)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x4c) < *(short *)(iVar5 + 0x10)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar2;
  if (*(short *)(iVar5 + 0x12) == *(short *)(iVar5 + 0x4e)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x12) < *(short *)(iVar5 + 0x4e)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x30) = uVar2;
  if (*(short *)(iVar5 + 0x14) == *(short *)(iVar5 + 0x50)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x14) < *(short *)(iVar5 + 0x50)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x34) = uVar2;
  if (*(short *)(iVar5 + 0x16) == *(short *)(iVar5 + 0x52)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x16) < *(short *)(iVar5 + 0x52)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x38) = uVar2;
  if (*(short *)(iVar5 + 0x42) == *(short *)(iVar5 + 6)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x42) < *(short *)(iVar5 + 6)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x54) = uVar2;
  if (*(short *)(iVar5 + 0x44) == *(short *)(iVar5 + 8)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x44) < *(short *)(iVar5 + 8)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x58) = uVar2;
  if (*(short *)(iVar5 + 0x46) == *(short *)(iVar5 + 10)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x46) < *(short *)(iVar5 + 10)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x5c) = uVar2;
  if (*(short *)(iVar5 + 0x48) == *(short *)(iVar5 + 0xc)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x48) < *(short *)(iVar5 + 0xc)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x60) = uVar2;
  if (*(short *)(iVar5 + 0x4a) == *(short *)(iVar5 + 0xe)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x4a) < *(short *)(iVar5 + 0xe)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 100) = uVar2;
  if (*(short *)(iVar5 + 0x10) == *(short *)(iVar5 + 0x4c)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x10) < *(short *)(iVar5 + 0x4c)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x68) = uVar2;
  if (*(short *)(iVar5 + 0x4e) == *(short *)(iVar5 + 0x12)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x4e) < *(short *)(iVar5 + 0x12)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x6c) = uVar2;
  if (*(short *)(iVar5 + 0x50) == *(short *)(iVar5 + 0x14)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x50) < *(short *)(iVar5 + 0x14)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x70) = uVar2;
  if (*(short *)(iVar5 + 0x52) == *(short *)(iVar5 + 0x16)) {
    uVar2 = 0xff201008;
  }
  else if (*(short *)(iVar5 + 0x52) < *(short *)(iVar5 + 0x16)) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(iVar5 + 0x74) = uVar2;
  return;
}

/* 801c1e48 FUN_801c1e48 - 376 bytes, called from 7 places: FUN_801a6bdc, FUN_801c12c8, FUN_801c1728
 *   Same function in the Dreamcast version: FUN_8c1928d4.
 */
void FUN_801c1e48(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  puVar5 = &DAT_8030b7b0;
  iVar4 = 0;
  *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + 0xcc) = DAT_8030cd5c;
  puVar3 = &DAT_8030cd5c;
  *(undefined1 **)(*(int *)(DAT_803471b8 + 0x24) + 200) = &DAT_8030cd5e;
  *(undefined4 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd4) = DAT_8030cd70;
  iVar10 = 5;
  do {
    iVar9 = iVar4 + 0xda;
    iVar8 = iVar4 + 0xdc;
    iVar7 = iVar4 + 0xde;
    *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar4 + 0xd8) = *(undefined2 *)(puVar3 + 0x18);
    iVar6 = iVar4 + 0xe0;
    iVar2 = iVar4 + 0xe1;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + 10;
    *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar9) = 0;
    *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar8) = *(undefined2 *)(puVar5 + 9);
    *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar7) = *(undefined2 *)((int)puVar5 + 0x26);
    *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6) = *(undefined1 *)(puVar5 + 10);
    puVar1 = (undefined1 *)((int)puVar5 + 0x29);
    puVar5 = (undefined4 *)((int)puVar5 + 6);
    *(undefined1 *)(*(int *)(DAT_803471b8 + 0x24) + iVar2) = *puVar1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x10a) = DAT_8030cd7e;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x10c) = DAT_8030cd80;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x10e) = DAT_8030cd82;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xce) = DAT_8030b7b4;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0xd0) = DAT_8030b7b6;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x112) = DAT_8030b7ca;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x114) = DAT_8030b7b8;
  *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + 0x116) = DAT_8030b7cc;
  return;
}

/* 801c1fc0 FUN_801c1fc0 - 3212 bytes, called from 3 places: FUN_801a6bdc, FUN_801b28d4
 *   Text it uses: "WshopEquipMakeParameta WorkNumber Error: %s"
 *   Uses: debug_printf_removed, item_category.
 *   Same function in the Dreamcast version: FUN_8c191c5c.
 */
void FUN_801c1fc0(undefined4 param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;

  if (3 < (param_2 & 0xffff)) {
    debug_printf_removed("WshopEquipMakeParameta WorkNumber Error: %s");
  }
  uVar7 = param_2 & 0xffff;
  sVar4 = (short)param_1;
  puVar5 = (undefined1 *)(*(int *)(DAT_803471b8 + 0x28) + uVar7 * 0x9c);
  *puVar5 = (char)param_2;
  if (sVar4 == -1) {
    iVar3 = -1;
  }
  else {
    iVar3 = item_category(param_1);
  }
  if (iVar3 == 2) {
    FUN_801c2e48(puVar5 + 0x1c,0xffffffff);
    iVar6 = uVar7 * 0x24;
    sVar1 = *(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x46);
    FUN_801c2e48(puVar5 + 4,(int)sVar1);
    *(short *)(puVar5 + 0x34) = sVar1;
    *(undefined2 *)(puVar5 + 0x3a) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4c);
    *(undefined2 *)(puVar5 + 0x3c) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4e);
    *(undefined2 *)(puVar5 + 0x3e) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x50);
    *(undefined2 *)(puVar5 + 0x40) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x52);
    *(undefined2 *)(puVar5 + 0x42) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x54);
    *(undefined2 *)(puVar5 + 0x44) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x56);
    *(undefined2 *)(puVar5 + 0x46) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x58);
    *(undefined2 *)(puVar5 + 0x38) = 0xffff;
    iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
    if ((iVar3 != 0) || (sVar4 == -1)) {
      FUN_801f4e04((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
      FUN_801c1364(param_2 & 0xff);
      *(short *)(puVar5 + 0x68) = sVar4;
      *(undefined2 *)(puVar5 + 0x6e) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4c)
      ;
      *(undefined2 *)(puVar5 + 0x70) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4e)
      ;
      *(undefined2 *)(puVar5 + 0x72) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x50)
      ;
      *(undefined2 *)(puVar5 + 0x74) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x52)
      ;
      *(undefined2 *)(puVar5 + 0x76) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x54)
      ;
      *(undefined2 *)(puVar5 + 0x78) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x56)
      ;
      *(undefined2 *)(puVar5 + 0x7a) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x58)
      ;
      *(undefined2 *)(puVar5 + 0x6c) = 0xffff;
      FUN_801f4e04((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),(int)sVar1);
      FUN_801c1364(param_2 & 0xff);
      iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
      if (iVar3 != 0) {
        FUN_801c2e48(puVar5 + 0x1c,param_1);
      }
    }
    goto LAB_801c26bc;
  }
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      FUN_801c2e48(puVar5 + 0x1c,0xffffffff);
      iVar6 = uVar7 * 0x24;
      sVar1 = *(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x42);
      FUN_801c2e48(puVar5 + 4,(int)sVar1);
      *(short *)(puVar5 + 0x34) = sVar1;
      *(undefined2 *)(puVar5 + 0x3a) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4c)
      ;
      *(undefined2 *)(puVar5 + 0x3c) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4e)
      ;
      *(undefined2 *)(puVar5 + 0x3e) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x50)
      ;
      *(undefined2 *)(puVar5 + 0x40) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x52)
      ;
      *(undefined2 *)(puVar5 + 0x42) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x54)
      ;
      *(undefined2 *)(puVar5 + 0x44) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x56)
      ;
      *(undefined2 *)(puVar5 + 0x46) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x58)
      ;
      *(short *)(puVar5 + 0x38) =
           (short)(char)(&DAT_8030b803)
                        [((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (param_2 & 0xff) * 0x24 +
                                        0x3c) & 0xffffU) * 0x5c];
      iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
      if ((iVar3 != 0) || (sVar4 == -1)) {
        FUN_801f4e6c((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
        FUN_801c1364(param_2 & 0xff);
        *(short *)(puVar5 + 0x68) = sVar4;
        *(undefined2 *)(puVar5 + 0x6e) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4c);
        *(undefined2 *)(puVar5 + 0x70) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4e);
        *(undefined2 *)(puVar5 + 0x72) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x50);
        *(undefined2 *)(puVar5 + 0x74) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x52);
        *(undefined2 *)(puVar5 + 0x76) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x54);
        *(undefined2 *)(puVar5 + 0x78) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x56);
        *(undefined2 *)(puVar5 + 0x7a) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x58);
        *(undefined2 *)(puVar5 + 0x6c) = 0xffff;
        FUN_801f4e6c((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),(int)sVar1);
        FUN_801c1364(param_2 & 0xff);
        iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
        if (iVar3 != 0) {
          FUN_801c2e48(puVar5 + 0x1c,param_1);
        }
      }
      goto LAB_801c26bc;
    }
    if (-1 < iVar3) {
      FUN_801c2e48(puVar5 + 0x1c,0xffffffff);
      iVar6 = uVar7 * 0x24;
      sVar1 = *(short *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x44);
      FUN_801c2e48(puVar5 + 4,(int)sVar1);
      *(short *)(puVar5 + 0x34) = sVar1;
      *(undefined2 *)(puVar5 + 0x3a) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4c)
      ;
      *(undefined2 *)(puVar5 + 0x3c) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4e)
      ;
      *(undefined2 *)(puVar5 + 0x3e) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x50)
      ;
      *(undefined2 *)(puVar5 + 0x40) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x52)
      ;
      *(undefined2 *)(puVar5 + 0x42) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x54)
      ;
      *(undefined2 *)(puVar5 + 0x44) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x56)
      ;
      *(undefined2 *)(puVar5 + 0x46) = *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x58)
      ;
      *(undefined2 *)(puVar5 + 0x38) = 0xffff;
      iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
      if ((iVar3 != 0) || (sVar4 == -1)) {
        FUN_801f4e38((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
        FUN_801c1364(param_2 & 0xff);
        *(short *)(puVar5 + 0x68) = sVar4;
        *(undefined2 *)(puVar5 + 0x6e) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4c);
        *(undefined2 *)(puVar5 + 0x70) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x4e);
        *(undefined2 *)(puVar5 + 0x72) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x50);
        *(undefined2 *)(puVar5 + 0x74) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x52);
        *(undefined2 *)(puVar5 + 0x76) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x54);
        *(undefined2 *)(puVar5 + 0x78) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x56);
        *(undefined2 *)(puVar5 + 0x7a) =
             *(undefined2 *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x58);
        *(undefined2 *)(puVar5 + 0x6c) = 0xffff;
        FUN_801f4e38((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),(int)sVar1);
        FUN_801c1364(param_2 & 0xff);
        iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
        if (iVar3 != 0) {
          FUN_801c2e48(puVar5 + 0x1c,param_1);
        }
      }
      goto LAB_801c26bc;
    }
  }
  else if ((iVar3 < 7) && (4 < iVar3)) goto LAB_801c26bc;
  FUN_801c2e48(puVar5 + 0x1c,0xffffffff);
  FUN_801c2e48(puVar5 + 4,0xffffffff);
LAB_801c26bc:
  iVar6 = uVar7 * 0x24;
  sVar4 = *(short *)(puVar5 + 0x6e);
  sVar1 = *(short *)(puVar5 + 0x3a);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x4c) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x70);
  sVar1 = *(short *)(puVar5 + 0x3c);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x50) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x72);
  sVar1 = *(short *)(puVar5 + 0x3e);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x54) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x74);
  sVar1 = *(short *)(puVar5 + 0x40);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x58) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x76);
  sVar1 = *(short *)(puVar5 + 0x42);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x5c) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x78);
  sVar1 = *(short *)(puVar5 + 0x44);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x60) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x7a);
  sVar1 = *(short *)(puVar5 + 0x46);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 100) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x3a);
  sVar1 = *(short *)(puVar5 + 0x6e);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x80) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x3c);
  sVar1 = *(short *)(puVar5 + 0x70);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x84) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x3e);
  sVar1 = *(short *)(puVar5 + 0x72);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x88) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x40);
  sVar1 = *(short *)(puVar5 + 0x74);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x8c) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x42);
  sVar1 = *(short *)(puVar5 + 0x76);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x90) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x44);
  sVar1 = *(short *)(puVar5 + 0x78);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x94) = uVar2;
  sVar4 = *(short *)(puVar5 + 0x46);
  sVar1 = *(short *)(puVar5 + 0x7a);
  iVar3 = FUN_801f3fd0((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + iVar6 + 0x3c),param_1);
  if (iVar3 == 0) {
    uVar2 = 0x40201008;
  }
  else if (sVar1 == sVar4) {
    uVar2 = 0xff201008;
  }
  else if (sVar1 < sVar4) {
    uVar2 = 0xff00a000;
  }
  else {
    uVar2 = 0xffa00000;
  }
  *(undefined4 *)(puVar5 + 0x98) = uVar2;
  return;
}

/* 801c2c4c FUN_801c2c4c - 56 bytes, called from 3 places: FUN_801a6bdc */
void FUN_801c2c4c(uint param_1,undefined1 param_2)

{
  (&DAT_8030b803)
  [((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (param_1 & 0xff) * 0x24 + 0x3c) & 0xffffU) * 0x5c
  ] = param_2;
  return;
}

/* 801c2c84 FUN_801c2c84 - 56 bytes, called from 2 places: FUN_801a6bdc */
undefined1 FUN_801c2c84(uint param_1)

{
  return (&DAT_8030b803)
         [((int)*(char *)(*(int *)(DAT_803471b8 + 0x24) + (param_1 & 0xff) * 0x24 + 0x3c) & 0xffffU)
          * 0x5c];
}

/* 801c2cbc FUN_801c2cbc - 56 bytes, called from 13 places: FUN_801ad1d4, FUN_801afd34, FUN_801b0014, FUN_801b1ea0, FUN_801b28d4
 *   Text it uses: "Nothing Equipped"
 *   Uses: item_record.
 */
char * FUN_801c2cbc(short param_1)

{
  char *pcVar1;

  if (param_1 == -1) {
    pcVar1 = s_Nothing_Equipped_802ee634;
  }
  else {
    pcVar1 = (char *)item_record();
  }
  return pcVar1;
}

/* 801c2cf4 FUN_801c2cf4 - 340 bytes, called from 13 places: FUN_801afd34, FUN_801b0014, FUN_801b11ec, FUN_801b28d4, FUN_801b4f78, ...
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c1918a0.
 */
undefined4 FUN_801c2cf4(short *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  short sVar4;

  sVar4 = (short)param_2;
  if (sVar4 != -1) {
    iVar2 = item_category(param_2);
    if (iVar2 != 4) {
      if (iVar2 < 4) {
        if (iVar2 < 0) goto LAB_801c2d4c;
      }
      else if (iVar2 != 7) {
        if (iVar2 < 7) {
          param_1[1] = (short)iVar2;
          *param_1 = sVar4;
          sVar3 = FUN_801ee344(param_2,0x10);
          param_1[3] = sVar3;
          sVar3 = FUN_801ee344(param_2,0x13);
          param_1[6] = sVar3;
          sVar3 = FUN_801ee344(param_2,2);
          param_1[4] = sVar3;
          sVar3 = FUN_801ee344(param_2,3);
          param_1[5] = sVar3;
          sVar3 = FUN_801ee344(param_2,6);
          param_1[7] = sVar3;
          cVar1 = *(char *)(&DAT_802d4624 + sVar4 * 9);
          param_1[8] = (short)*(char *)((int)&DAT_802d4624 + sVar4 * 0x24 + 1);
          param_1[9] = (short)cVar1;
          sVar4 = FUN_801ee344(param_2,4);
          param_1[10] = sVar4;
          param_1[0xb] = 0;
          return 1;
        }
        goto LAB_801c2d4c;
      }
      param_1[1] = (short)iVar2;
      *param_1 = sVar4;
      return 1;
    }
  }
LAB_801c2d4c:
  param_1[1] = -1;
  *param_1 = sVar4;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  return 0;
}

/* 801c2e48 FUN_801c2e48 - 344 bytes, called from 14 places: FUN_801b11ec, FUN_801b28d4, FUN_801c1fc0
 *   Uses: item_category.
 *   Same function in the Dreamcast version: FUN_8c1916fe.
 */
undefined4 FUN_801c2e48(short *param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;

  sVar3 = (short)param_2;
  if (sVar3 != -1) {
    iVar1 = item_category(param_2);
    if (iVar1 != 4) {
      sVar2 = (short)iVar1;
      if (iVar1 < 4) {
        if (iVar1 < 3) {
          if (iVar1 < 0) goto LAB_801c2ea8;
          param_1[1] = sVar2;
          *param_1 = sVar3;
          param_1[2] = -1;
          sVar3 = FUN_801ee344(param_2,0x10);
          param_1[3] = sVar3;
          sVar3 = FUN_801ee344(param_2,0x11);
          param_1[4] = sVar3;
          sVar3 = FUN_801ee344(param_2,1);
          param_1[5] = sVar3;
          sVar3 = FUN_801ee344(param_2,0x12);
          param_1[6] = sVar3;
          sVar3 = FUN_801ee344(param_2,0x13);
          param_1[7] = sVar3;
          sVar3 = FUN_801ee344(param_2,0x14);
          param_1[8] = sVar3;
          sVar3 = FUN_801ee344(param_2,4);
          param_1[9] = sVar3;
        }
        else {
          param_1[1] = sVar2;
          *param_1 = sVar3;
        }
      }
      else if (iVar1 == 7) {
        param_1[1] = 7;
        *param_1 = sVar3;
      }
      else {
        if (6 < iVar1) goto LAB_801c2ea8;
        param_1[1] = sVar2;
        *param_1 = sVar3;
      }
      return 1;
    }
  }
LAB_801c2ea8:
  param_1[1] = -1;
  *param_1 = sVar3;
  param_1[2] = -1;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  return 0;
}

/* 801c2fa0 FUN_801c2fa0 - 176 bytes, called from 6 places: FUN_801b7624 */
undefined4 FUN_801c2fa0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0x13;
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + iVar2 + 0x1f8);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x28) != 0) && (*(short *)(*(int *)(iVar1 + 0x28) + 0x46) != 0)) {
        return 1;
      }
      if ((*(int *)(iVar1 + 0x2c) != 0) && (*(short *)(*(int *)(iVar1 + 0x2c) + 0x46) != 0)) {
        return 1;
      }
    }
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  } while( true );
}

/* 801c3050 FUN_801c3050 - 144 bytes, called from 43 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc, FUN_801bcfd0, ... */
void FUN_801c3050(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + iVar3 + 0x1f8);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x28) != 0) {
        FUN_801c30e0();
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar3 + 0x1f8) + 0x2c) != 0) {
        FUN_801c30e0();
      }
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x13);
  return;
}

/* 801c30e0 FUN_801c30e0 - 404 bytes, called from 49 places: FUN_800e4644, FUN_8016fd10, FUN_80170704, FUN_801726b4, FUN_80174f40, ...
 *   Same function in the Dreamcast version: FUN_8c1914a4.
 */
void FUN_801c30e0(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x44) = 0;
  switch(*(undefined2 *)(param_1 + 0x46)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 9:
  case 0xe:
  case 0x11:
  case 0x12:
  case 0x13:
    goto switchD_801c3110_caseD_0;
  case 5:
  case 6:
  case 7:
  case 8:
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0x3f333333;
    }
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
    *(undefined4 *)(param_1 + 0x20) = 0x40800000;
    *(undefined1 *)(param_1 + 0x41) = 1;
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0xf:
  case 0x10:
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0x14:
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0x3f333333;
    }
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0x15:
    *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
    *(undefined4 *)(param_1 + 0x20) = 0x40800000;
    *(undefined1 *)(param_1 + 0x41) = 1;
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    }
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0x16:
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0x17:
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0x18:
    *(undefined2 *)(param_1 + 0x46) = 0;
    return;
  case 0x19:
    *(undefined2 *)(param_1 + 0x46) = 0;
switchD_801c3110_caseD_0:
    return;
  default:
    return;
  }
}

/* 801c3274 FUN_801c3274 - 932 bytes, called from 37 places: FUN_800e7d0c, FUN_800e88fc, FUN_800e8c6c, FUN_800e9044, FUN_800e9424, ...
 *   Same function in the Dreamcast version: FUN_8c19129e.
 */
void FUN_801c3274(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x44) == 0) {
      switch(*(undefined2 *)(param_1 + 0x46)) {
      case 5:
        iVar1 = FUN_801c394c(param_1,1);
        if (iVar1 != 0) {
          *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
        }
        break;
      case 6:
        iVar1 = (int)*(short *)(param_1 + 0x48);
        if ((iVar1 < 0x1b) && (iVar1 != -1)) {
          FUN_80217ff4((int)(char)(&DAT_802c3ab0)[iVar1 * 2],1,(int)(char)(&DAT_802c3ab1)[iVar1 * 2]
                      );
        }
        *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
      case 7:
        if (*(short *)(param_1 + 0x42) == 0) {
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
        }
        else {
          *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x18);
          *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + -1;
        }
        break;
      case 8:
        iVar1 = FUN_801c394c(param_1,0);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        break;
      case 10:
        iVar1 = FUN_801c394c(param_1,0);
        if (iVar1 != 0) {
          *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
        }
        break;
      case 0xb:
        iVar1 = (int)*(short *)(param_1 + 0x48);
        if ((iVar1 < 0x1b) && (iVar1 != -1)) {
          FUN_80217ff4((int)(char)(&DAT_802c3ab0)[iVar1 * 2],1,(int)(char)(&DAT_802c3ab1)[iVar1 * 2]
                      );
        }
        *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
      case 0xc:
        if (*(short *)(param_1 + 0x42) == 0) {
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
        }
        else {
          *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x18);
          *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + -1;
        }
        break;
      case 0xd:
        iVar1 = FUN_801c394c(param_1,1);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        break;
      case 0xf:
        iVar1 = (int)*(short *)(param_1 + 0x48);
        if ((iVar1 < 0x1b) && (iVar1 != -1)) {
          FUN_80217ff4((int)(char)(&DAT_802c3ab0)[iVar1 * 2],1,(int)(char)(&DAT_802c3ab1)[iVar1 * 2]
                      );
        }
        *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
      case 0x10:
        if (*(short *)(param_1 + 0x42) == 0) {
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        else {
          *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x18);
          *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + -1;
        }
        break;
      case 0x14:
        iVar1 = FUN_801c394c(param_1,0);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        break;
      case 0x15:
        iVar1 = FUN_801c394c(param_1,1);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        break;
      case 0x18:
        iVar1 = FUN_801c3888(param_1,0);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        break;
      case 0x19:
        iVar1 = FUN_801c3888(param_1,1);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
        break;
      case 0x1a:
        iVar1 = FUN_801c3888(param_1,0);
        if (iVar1 != 0) {
          *(undefined2 *)(param_1 + 0x46) = 0xf;
        }
      }
    }
    else {
      *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + -1;
    }
  }
  return;
}

/* 801c3618 FUN_801c3618 - 12 bytes, called from 728 places: FUN_800e36f8, FUN_800e4644, FUN_800e6e58, FUN_800e7240, FUN_800e7934, ... */
void FUN_801c3618(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x46) = param_2;
  *(undefined2 *)(param_1 + 0x44) = param_3;
  return;
}

/* 801c3624 FUN_801c3624 - 36 bytes, called from 68 places: FUN_800e4644, FUN_80195960, FUN_801a54ac, FUN_801a6554, FUN_801a6bdc, ... */
uint FUN_801c3624(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return -(uint)*(ushort *)(param_1 + 0x46) >> 0x1f;
}

/* 801c3648 FUN_801c3648 - 68 bytes, called from 29 places: FUN_8016e220, FUN_8016ee2c, FUN_8016f138, FUN_801867b8, FUN_80186a60, ... */
void FUN_801c3648(int param_1)

{
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x20);
  return;
}

/* 801c368c FUN_801c368c - 112 bytes, called from 315 places: FUN_800e36f8, FUN_800e4644, FUN_800e6e58, FUN_800e7240, FUN_800e7934, ... */
void FUN_801c368c(double param_1,double param_2,int param_3,ushort param_4,undefined2 param_5)

{
  *(undefined2 *)(param_3 + 0x48) = param_5;
  *(float *)(param_3 + 0xc) = (float)param_1;
  *(float *)(param_3 + 0x10) = (float)param_2;
  *(float *)(param_3 + 0x14) =
       (*(float *)(param_3 + 0xc) - *(float *)(param_3 + 4)) /
       (float)((double)CONCAT44(0x43300000,(uint)param_4) - 4503599627370496.0);
  *(float *)(param_3 + 0x18) =
       (*(float *)(param_3 + 0x10) - *(float *)(param_3 + 8)) /
       (float)((double)CONCAT44(0x43300000,(uint)param_4) - 4503599627370496.0);
  *(ushort *)(param_3 + 0x42) = param_4;
  return;
}

/* 801c36fc FUN_801c36fc - 128 bytes, called from 29 places: FUN_8019e448, FUN_8019ead4, FUN_8019ee4c, FUN_8019eff8, FUN_8019f28c, ... */
undefined4 FUN_801c36fc(double param_1,int param_2,ushort param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if ((double)*(float *)(param_2 + 0xc) == param_1) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x48) = param_4;
    *(float *)(param_2 + 0xc) = (float)param_1;
    *(float *)(param_2 + 0x14) =
         (*(float *)(param_2 + 0xc) - *(float *)(param_2 + 4)) /
         (float)((double)CONCAT44(0x43300000,(uint)param_3) - 4503599627370496.0);
    *(ushort *)(param_2 + 0x42) = param_3;
    uVar1 = 1;
  }
  return uVar1;
}

/* 801c377c FUN_801c377c - 88 bytes, called from 220 places: FUN_8019e448, FUN_8019e6f8, FUN_8019e96c, FUN_8019ead4, FUN_8019eff8, ... */
void FUN_801c377c(double param_1,int param_2,ushort param_3,undefined2 param_4)

{
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 0x48) = param_4;
  *(float *)(param_2 + 0xc) = (float)param_1;
  *(float *)(param_2 + 0x14) =
       (*(float *)(param_2 + 0xc) - *(float *)(param_2 + 4)) /
       (float)((double)CONCAT44(0x43300000,(uint)param_3) - 4503599627370496.0);
  *(ushort *)(param_2 + 0x42) = param_3;
  return;
}

/* 801c37d4 FUN_801c37d4 - 88 bytes, called from 24 places: FUN_8019ff38, FUN_801a0fd8, FUN_801a1958, FUN_801bc490, FUN_801bcfd0, ... */
void FUN_801c37d4(double param_1,int param_2,ushort param_3,undefined2 param_4)

{
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined2 *)(param_2 + 0x48) = param_4;
  *(float *)(param_2 + 0x10) = (float)param_1;
  *(float *)(param_2 + 0x18) =
       (*(float *)(param_2 + 0x10) - *(float *)(param_2 + 8)) /
       (float)((double)CONCAT44(0x43300000,(uint)param_3) - 4503599627370496.0);
  *(ushort *)(param_2 + 0x42) = param_3;
  return;
}

/* 801c382c FUN_801c382c - 44 bytes, called from 70 places: FUN_801726b4, FUN_80172c60, FUN_80172e8c, FUN_80175520, FUN_80179760, ... */
void FUN_801c382c(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x34) = 0x3f333333;
  return;
}

/* 801c3858 FUN_801c3858 - 48 bytes, called from 15 places: FUN_801705b8, FUN_80174e18, FUN_80177bd4, FUN_80178bc8, FUN_801791e0, ... */
void FUN_801c3858(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
  *(undefined4 *)(param_1 + 0x20) = 0x40800000;
  *(undefined1 *)(param_1 + 0x41) = 1;
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  return;
}

/* 801c3888 FUN_801c3888 - 196 bytes, called from 3 places: FUN_801c3274
 *   Same function in the Dreamcast version: FUN_8c190cac.
 */
undefined4 FUN_801c3888(int param_1,char param_2)

{
  if (param_2 != '\x01') {
    if (0.0 < *(float *)(param_1 + 0x1c)) {
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - 4.0;
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - 1.3333334;
      if (0.0 < *(float *)(param_1 + 0x1c)) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    return 1;
  }
  if (12.0 <= *(float *)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
    *(undefined4 *)(param_1 + 0x20) = 0x40800000;
    *(undefined1 *)(param_1 + 0x41) = 1;
    return 1;
  }
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + 4.0;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + 1.3333334;
  return 0;
}

/* 801c394c FUN_801c394c - 320 bytes, called from 6 places: FUN_801c3274
 *   Same function in the Dreamcast version: FUN_8c190b46.
 */
undefined4 FUN_801c394c(int param_1,char param_2)

{
  if (param_2 == '\x01') {
    if (12.0 <= *(float *)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
      *(undefined4 *)(param_1 + 0x20) = 0x40800000;
      *(undefined1 *)(param_1 + 0x41) = 1;
      if (*(char *)(param_1 + 0x40) != '\0') {
        *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
      }
      return 1;
    }
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + 4.0;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + 1.3333334;
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + 0.1;
      if (1.0 <= *(float *)(param_1 + 0x34)) {
        *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
      }
    }
    return 0;
  }
  if (0.0 < *(float *)(param_1 + 0x1c)) {
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - 4.0;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - 1.3333334;
    if (*(char *)(param_1 + 0x40) != '\0') {
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - 0.1;
    }
    if (0.0 < *(float *)(param_1 + 0x1c)) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (*(char *)(param_1 + 0x40) != '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0x3f333333;
  }
  return 1;
}

/* 801c3a8c FUN_801c3a8c - 4 bytes, called from 20 places: FUN_801abd40, FUN_801abf70, FUN_801ac16c, FUN_801ac48c, FUN_801ac678, ...
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801c3a8c(void)

{
  return;
}

/* 801c3a90 FUN_801c3a90 - 92 bytes, called from 59 places: FUN_801a6bdc, FUN_801b7624, FUN_801b9b48, FUN_801ba9cc, FUN_801bcfd0, ...
 *   Same function in the Dreamcast version: FUN_8c190ad8.
 */
void FUN_801c3a90(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = (param_2 & 0xffff) * 4;
  if (*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x1f8) != 0) {
    FUN_80226060();
    *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 + 0x1f8) = 0;
  }
  return;
}

/* 801c3aec FUN_801c3aec - 272 bytes, called from 96 places: FUN_801ad1d4, FUN_801b11ec, FUN_801b28d4
 *   Uses: draw_text.
 */
void FUN_801c3aec(double param_1,double param_2,int param_3,uint param_4)

{
  if (param_3 < 0) {
    draw_text((int)param_1,(int)param_2,&DAT_8034bbd0);
    FUN_801e2b4c((int)(param_1 + 12.0),(int)param_2,-param_3,
                 ((param_4 & 0xf) + (param_4 & 0xfff0)) - 1 & 0xffff);
  }
  else if (param_3 == 0) {
    FUN_801e2b4c((int)param_1,(int)param_2,0,param_4);
  }
  else {
    FUN_801e2b4c((int)param_1,(int)param_2,param_3,param_4);
  }
  return;
}

/* 801c3bfc FUN_801c3bfc - 68 bytes, called from 3 places: FUN_801a58a0 */
void FUN_801c3bfc(double param_1,double param_2,double param_3,undefined8 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  float local_18;
  float local_14;
  float local_10;

  local_18 = (float)param_1;
  local_14 = (float)param_2;
  local_10 = (float)param_3;
  FUN_801c3c40(param_4,&local_18,param_5,param_6,param_7);
  return;
}

/* 801c3c40 FUN_801c3c40 - 796 bytes, called from 4 places: FUN_801b2430, FUN_801b6950, FUN_801c3bfc
 *   Uses: offset_table_get.
 *   Same function in the Dreamcast version: FUN_8c1904ac.
 */
void FUN_801c3c40(double param_1,float *param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  float local_78;
  undefined4 local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  int iStack_44;

  local_4c = 1;
  local_5c = (float)param_1;
  param_4 = param_4 & 0xffff;
  local_58 = 0x3f800000;
  local_54 = DAT_803082d8;
  bVar2 = (param_3 & 0x8000) == 0x8000;
  local_60 = param_2[2];
  local_50 = 0;
  local_74 = param_2[1];
  if ((param_4 != 0) && (param_4 < 0xb)) {
    local_67 = (char)(param_5 / 1000000000);
    local_68 = (char)((param_5 % 1000000000) / 100000000);
    uVar3 = (param_5 % 1000000000) % 100000000;
    pbVar6 = (byte *)((int)&local_74 + param_4 + 3);
    local_69 = (char)(uVar3 / 10000000);
    uVar3 = uVar3 % 10000000;
    iVar4 = (param_3 & 3) * 0xb;
    local_6a = (char)(uVar3 / 1000000);
    uVar3 = uVar3 % 1000000;
    iVar5 = (param_4 - 1) * 0xc;
    local_6b = (char)(((ulonglong)uVar3 * 0x14f8b588f >> 0x21) >> 0x10);
    uVar3 = uVar3 % 100000;
    local_6c = (char)(uVar3 / 10000);
    uVar3 = uVar3 % 10000;
    local_6d = (char)(uVar3 / 1000);
    uVar3 = uVar3 % 1000;
    local_6e = (char)(uVar3 / 100);
    uVar3 = uVar3 % 100;
    local_6f = (char)(uVar3 / 10);
    local_70 = (char)uVar3 + (char)(uVar3 / 10) * -10;
    for (uVar3 = 0; uVar3 < param_4 - 1; uVar3 = uVar3 + 1) {
      if ((!bVar2) && (*pbVar6 != 0)) {
        bVar2 = true;
      }
      local_48 = 0x43300000;
      local_78 = *param_2 - (float)((double)CONCAT44(0x43300000,iVar5) - 4503599627370496.0);
      iStack_44 = iVar5;
      if (bVar2) {
        iVar1 = ((uint)*pbVar6 + iVar4) * 4;
        local_64 = offset_table_get((&DAT_803082e4)[*(ushort *)(&DAT_802c39e4 + iVar1)],
                                *(undefined2 *)(&DAT_802c39e6 + iVar1));
        FUN_801c4b88(&local_64,&local_78);
        local_60 = local_60 + 0.05;
      }
      pbVar6 = pbVar6 + -1;
      iVar5 = iVar5 + -0xc;
    }
    local_78 = *param_2;
    iVar4 = ((uint)local_70 + iVar4) * 4;
    local_64 = offset_table_get((&DAT_803082e4)[*(ushort *)(&DAT_802c39e4 + iVar4)],
                            *(undefined2 *)(&DAT_802c39e6 + iVar4));
    FUN_801c4b88(&local_64,&local_78);
  }
  return;
}

/* 801c3f5c FUN_801c3f5c - 160 bytes, called from 1 place: FUN_801abf70 */
void FUN_801c3f5c(double param_1,double param_2,undefined8 param_3)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;

  local_38 = 0x1000100;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0xff00ff;
  local_28 = 0;
  if (DAT_803082e0 != 0) {
    local_8 = &local_38;
    local_24 = (float)param_1;
    local_c = DAT_803082e0;
    local_10 = 0;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_20 = (float)param_2;
    FUN_801dbd9c(param_3);
    FUN_80005d98(&local_24,0,0x20);
  }
  return;
}

/* 801c3ffc FUN_801c3ffc - 48 bytes, called from 1 place: FUN_801be670 */
void FUN_801c3ffc(void)

{
  DAT_803082e0 = &PTR_PTR_80346818;
  FUN_80227810();
  return;
}

/* 801c402c FUN_801c402c - 72 bytes, called from 1 place: FUN_801be670 */
void FUN_801c402c(void)

{
  if (DAT_803082e0 != 0) {
    FUN_802275a4(DAT_803082e0,1);
    DAT_803082e0 = 0;
  }
  return;
}

/* 801c4074 FUN_801c4074 - 436 bytes, called from 12 places: FUN_801a4b40, FUN_801aba30
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c19008c.
 */
void FUN_801c4074(int *param_1)

{
  float fVar1;
  double dVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [8];
  uint local_7c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint uStack_54;

  if (*param_1 != 0) {
    if ((*(ushort *)(param_1 + 6) & 6) != 0) {
      FUN_801cad14(auStack_84);
      local_7c = local_7c | *(ushort *)(param_1 + 6) >> 2 & 1;
      if ((*(ushort *)(param_1 + 6) & 2) != 0) {
        local_68 = 8;
        local_64 = 10;
      }
      draw_state_push(auStack_84);
    }
    FUN_80299040(param_1[4]);
    uVar5 = 0;
    iVar7 = 0;
    while( true ) {
      piVar3 = (int *)*param_1;
      if ((uint)piVar3[2] <= uVar5) break;
      uStack_54 = uVar5 ^ 0x80000000;
      piVar4 = (int *)(piVar3[1] + iVar7);
      fVar1 = (float)param_1[1];
      local_58 = 0x43300000;
      dVar2 = (double)CONCAT44(0x43300000,uStack_54);
      iVar6 = piVar4[5];
      piVar3 = (int *)(*piVar3 + *piVar4 * 0x14);
      FUN_801d65b4((double)(float)param_1[2],(double)(float)param_1[3],iVar6,auStack_88);
      FUN_801c4f24((double)*(float *)(*param_1 + 0x14),(double)*(float *)(*param_1 + 0x18),
                   (double)((float)(dVar2 - 4503601774854144.0) * 0.05 + fVar1),&DAT_80308270,piVar3
                   ,piVar4,piVar4[5]);
      FUN_80297dc8(**(undefined4 **)(*(int *)(*(int *)param_1[4] + *piVar3 * 0xc + 8) + 0xc));
      FUN_80291064(&DAT_80308270,4,*(ushort *)(param_1 + 6) & 1);
      piVar4[5] = iVar6;
      iVar7 = iVar7 + 0x34;
      uVar5 = uVar5 + 1;
    }
    if ((*(ushort *)(param_1 + 6) & 6) != 0) {
      draw_state_pop(0);
      FUN_801caa2c();
    }
  }
  return;
}

/* 801c4228 FUN_801c4228 - 224 bytes, called from 7 places: FUN_801a5600, FUN_801ac48c, FUN_801ac678, FUN_801b02f4, FUN_801b1b3c, ...
 *   Uses: offset_table_get.
 *   Same function in the Dreamcast version: FUN_8c18fe4c.
 */
void FUN_801c4228(double param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                 undefined4 param_6,float *param_7,uint param_8)

{
  undefined4 uVar1;
  ushort *puVar2;

  puVar2 = (ushort *)(param_5 + (param_8 & 0xffff) * 0x14);
  uVar1 = offset_table_get((&DAT_803082e4)[*puVar2],puVar2[1]);
  FUN_801c45d4((double)(*param_7 + *(float *)(puVar2 + 2)),
               (double)(param_7[1] + *(float *)(puVar2 + 4)),
               (double)(float)((double)*(float *)(puVar2 + 6) + param_1),param_2,param_3,uVar1,
               *(undefined4 *)(param_4 + (uint)puVar2[8] * 4),puVar2[9]);
  return;
}

/* 801c4308 FUN_801c4308 - 276 bytes, called from 46 places: FUN_801a4ffc, FUN_801a5274, FUN_801a54ac, FUN_801a5d08, FUN_801a5fd8, ...
 *   Uses: draw_state_push, offset_table_get, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c18fb68.
 */
int FUN_801c4308(double param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                uint param_6,float *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_78 [44];

  iVar4 = 0;
  FUN_801cad14(auStack_78);
  draw_state_push(auStack_78);
  iVar3 = param_5 + param_6 * 0x14;
  for (uVar5 = 0; uVar5 < param_6; uVar5 = uVar5 + 1) {
    uVar1 = offset_table_get((&DAT_803082e4)[*(ushort *)(iVar3 + -0x14)],*(undefined2 *)(iVar3 + -0x12))
    ;
    iVar2 = FUN_801c441c((double)(*param_7 + *(float *)(iVar3 + -0x10)),
                         (double)(param_7[1] + *(float *)(iVar3 + -0xc)),
                         (double)(float)((double)*(float *)(iVar3 + -8) + param_1),param_2,param_3,
                         uVar1,*(undefined4 *)(param_4 + (uint)*(ushort *)(iVar3 + -4) * 4),
                         *(undefined2 *)(iVar3 + -2));
    iVar4 = iVar4 + iVar2;
    iVar3 = iVar3 + -0x14;
  }
  draw_state_pop(0);
  FUN_801caa2c();
  return iVar4;
}

/* 801c441c FUN_801c441c - 440 bytes, called from 2 places: FUN_801a58a0, FUN_801c4308 */
void FUN_801c441c(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,int *param_6,int *param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte local_a8;
  byte local_a7;
  byte local_a6;
  byte local_a5;
  undefined4 local_a0;
  uint uStack_9c;

  if (param_6 != (int *)0x0) {
    FUN_80299040(param_7);
    iVar5 = 0;
    for (uVar3 = 0; uVar3 < (uint)param_6[2]; uVar3 = uVar3 + 1) {
      piVar1 = (int *)(param_6[1] + iVar5);
      iVar4 = piVar1[5];
      piVar2 = (int *)(*param_6 + *piVar1 * 0x14);
      FUN_801d65b4(param_4,param_5,iVar4,&local_a8);
      uStack_9c = uVar3 ^ 0x80000000;
      local_a0 = 0x43300000;
      FUN_801c4f24(param_1,param_2,
                   (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_9c) -
                                                  4503601774854144.0) * 0.05000000074505806 +
                                  param_3),&DAT_80308270,piVar2,piVar1,
                   (uint)local_a8 * 0x1000000 +
                   (uint)local_a7 * 0x10000 + (uint)local_a6 * 0x100 + (uint)local_a5);
      FUN_80297dc8(**(undefined4 **)(*(int *)(*param_7 + *piVar2 * 0xc + 8) + 0xc));
      FUN_80291064(&DAT_80308270,4,param_8 & 1);
      piVar1[5] = iVar4;
      iVar5 = iVar5 + 0x34;
    }
  }
  return;
}

/* 801c45d4 FUN_801c45d4 - 528 bytes, called from 2 places: FUN_801b6bb4, FUN_801c4228
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c18f63c.
 */
int FUN_801c45d4(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                undefined8 param_5,int *param_6,int *param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte local_d8;
  byte local_d7;
  byte local_d6;
  byte local_d5;
  undefined1 auStack_d4 [8];
  uint local_cc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_a8;
  uint uStack_a4;

  iVar5 = 0;
  if (param_6 != (int *)0x0) {
    if ((param_8 & 6) != 0) {
      FUN_801cad14(auStack_d4);
      local_cc = local_cc | (param_8 & 0xffff) >> 2 & 1;
      if ((param_8 & 2) != 0) {
        local_b8 = 8;
        local_b4 = 10;
      }
      draw_state_push(auStack_d4);
    }
    FUN_80299040(param_7);
    iVar5 = 0;
    for (uVar3 = 0; uVar3 < (uint)param_6[2]; uVar3 = uVar3 + 1) {
      piVar1 = (int *)(param_6[1] + iVar5);
      iVar4 = piVar1[5];
      piVar2 = (int *)(*param_6 + *piVar1 * 0x14);
      FUN_801d65b4(param_4,param_5,iVar4,&local_d8);
      uStack_a4 = uVar3 ^ 0x80000000;
      local_a8 = 0x43300000;
      FUN_801c4f24(param_1,param_2,
                   (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_a4) -
                                                  4503601774854144.0) * 0.05000000074505806 +
                                  param_3),&DAT_80308270,piVar2,piVar1,
                   (uint)local_d8 * 0x1000000 +
                   (uint)local_d7 * 0x10000 + (uint)local_d6 * 0x100 + (uint)local_d5);
      FUN_80297dc8(**(undefined4 **)(*(int *)(*param_7 + *piVar2 * 0xc + 8) + 0xc));
      FUN_80291064(&DAT_80308270,4,param_8 & 1);
      piVar1[5] = iVar4;
      iVar5 = iVar5 + 0x34;
    }
    if ((param_8 & 6) != 0) {
      draw_state_pop(0);
      FUN_801caa2c();
    }
    iVar5 = param_6[2];
  }
  return iVar5;
}

/* 801c47e4 FUN_801c47e4 - 544 bytes, called from 3 places: FUN_801a1fbc, FUN_801a4ffc
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c18f41a.
 */
int * FUN_801c47e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  undefined *local_84;
  int *local_80;
  int *local_7c;
  int local_78;
  int local_74;
  float local_70;
  int local_6c;
  undefined1 auStack_68 [8];
  uint local_60;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  uint uStack_3c;

  if (*param_1 != 0) {
    if ((*(ushort *)(param_1 + 10) & 6) != 0) {
      FUN_801cad14(auStack_68);
      local_60 = local_60 | *(ushort *)(param_1 + 10) >> 2 & 1;
      if ((*(ushort *)(param_1 + 10) & 2) != 0) {
        local_4c = 8;
        local_48 = 10;
      }
      draw_state_push(auStack_68);
    }
    FUN_80299040(param_1[1]);
    local_84 = &DAT_80308270;
    uVar1 = 0;
    iVar2 = 0;
    while( true ) {
      if (*(uint *)(*param_1 + 8) <= uVar1) break;
      local_78 = param_1[3];
      uStack_3c = uVar1 ^ 0x80000000;
      local_40 = 0x43300000;
      local_74 = param_1[4];
      local_70 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) * 0.05 +
                 (float)param_1[5];
      local_7c = (int *)(((int *)*param_1)[1] + iVar2);
      local_80 = (int *)(*(int *)*param_1 + *local_7c * 0x14);
      if ((*(ushort *)(param_1 + 10) & 8) == 0) {
        local_6c = local_7c[5];
      }
      else {
        local_6c = local_7c[5];
        FUN_801d65b4((double)(float)param_1[6],(double)(float)param_1[7],param_1[2],&local_88);
        local_6c = (uint)local_88 * 0x1000000 +
                   (uint)local_87 * 0x10000 + (uint)local_86 * 0x100 + (uint)local_85;
      }
      FUN_801c4a04((double)(float)param_1[8],(double)(float)param_1[9],&local_84,
                   *(ushort *)((int)param_1 + 0x2a) & 0xff);
      FUN_80297dc8(**(undefined4 **)(*(int *)(*(int *)param_1[1] + *local_80 * 0xc + 8) + 0xc));
      FUN_80291064(local_84,4,*(ushort *)(param_1 + 10) & 1);
      iVar2 = iVar2 + 0x34;
      uVar1 = uVar1 + 1;
    }
    if ((*(ushort *)(param_1 + 10) & 6) != 0) {
      draw_state_pop(0);
      FUN_801caa2c();
    }
    param_1 = *(int **)(*param_1 + 8);
  }
  return param_1;
}

/* 801c4a04 FUN_801c4a04 - 388 bytes, called from 1 place: FUN_801c47e4
 *   Same function in the Dreamcast version: FUN_8c18f280.
 */
void FUN_801c4a04(double param_1,double param_2,int *param_3,undefined4 param_4)

{
  double dVar1;

  dVar1 = (double)FUN_801dbd9c((double)(float)param_3[5]);
  *(float *)*param_3 = (float)param_3[3] + *(float *)(param_3[2] + 4);
  *(float *)(*param_3 + 4) = (float)param_3[4] + *(float *)(param_3[2] + 8);
  *(float *)(*param_3 + 8) = (float)dVar1;
  *(int *)(*param_3 + 0x14) = param_3[6];
  *(float *)(*param_3 + 0x30) =
       (float)((double)*(float *)(param_3[2] + 0xc) * param_1 + (double)(float)param_3[3]);
  *(float *)(*param_3 + 0x34) = (float)param_3[4] + *(float *)(param_3[2] + 8);
  *(float *)(*param_3 + 0x38) = (float)dVar1;
  *(int *)(*param_3 + 0x44) = param_3[6];
  *(float *)(*param_3 + 0x48) =
       (float)((double)*(float *)(param_3[2] + 0xc) * param_1 + (double)(float)param_3[3]);
  *(float *)(*param_3 + 0x4c) =
       (float)((double)*(float *)(param_3[2] + 0x10) * param_2 + (double)(float)param_3[4]);
  *(float *)(*param_3 + 0x50) = (float)dVar1;
  *(int *)(*param_3 + 0x5c) = param_3[6];
  *(float *)(*param_3 + 0x18) = (float)param_3[3] + *(float *)(param_3[2] + 4);
  *(float *)(*param_3 + 0x1c) =
       (float)((double)*(float *)(param_3[2] + 0x10) * param_2 + (double)(float)param_3[4]);
  *(float *)(*param_3 + 0x20) = (float)dVar1;
  *(int *)(*param_3 + 0x2c) = param_3[6];
  FUN_801c5030(*param_3,param_3[1],param_4);
  return;
}

/* 801c4b88 FUN_801c4b88 - 376 bytes, called from 5 places: FUN_801a4b40, FUN_801a58a0, FUN_801c3c40
 *   Same function in the Dreamcast version: FUN_8c18f14a.
 */
void FUN_801c4b88(int *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  undefined4 local_60;
  uint uStack_5c;

  if (*param_1 != 0) {
    FUN_80299040(param_1[4]);
    iVar7 = 0;
    for (uVar5 = 0; piVar3 = (int *)*param_1, uVar5 < (uint)piVar3[2]; uVar5 = uVar5 + 1) {
      uStack_5c = uVar5 ^ 0x80000000;
      piVar4 = (int *)(piVar3[1] + iVar7);
      fVar1 = (float)param_1[1];
      local_60 = 0x43300000;
      dVar2 = (double)CONCAT44(0x43300000,uStack_5c);
      iVar6 = piVar4[5];
      piVar3 = (int *)(*piVar3 + *piVar4 * 0x14);
      FUN_801d65b4((double)(float)param_1[2],(double)(float)param_1[3],iVar6,&local_68);
      FUN_801c4f24((double)*param_2,(double)param_2[1],
                   (double)((float)(dVar2 - 4503601774854144.0) * 0.05 + fVar1),&DAT_80308270,piVar3
                   ,piVar4,(uint)local_68 * 0x1000000 +
                           (uint)local_67 * 0x10000 + (uint)local_66 * 0x100 + (uint)local_65);
      FUN_80297dc8(**(undefined4 **)(*(int *)(*(int *)param_1[4] + *piVar3 * 0xc + 8) + 0xc));
      FUN_80291064(&DAT_80308270,4,*(ushort *)(param_1 + 6) & 1);
      piVar4[5] = iVar6;
      iVar7 = iVar7 + 0x34;
    }
  }
  return;
}

/* 801c4d00 FUN_801c4d00 - 548 bytes, called from 3 places: FUN_801aba30, FUN_801b6bb4
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c18ef1a.
 */
void FUN_801c4d00(int *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte local_98;
  byte local_97;
  byte local_96;
  byte local_95;
  undefined1 auStack_94 [8];
  uint local_8c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  uint uStack_64;

  if (*param_1 != 0) {
    if ((*(ushort *)(param_1 + 6) & 6) != 0) {
      FUN_801cad14(auStack_94);
      local_8c = local_8c | *(ushort *)(param_1 + 6) >> 2 & 1;
      if ((*(ushort *)(param_1 + 6) & 2) != 0) {
        local_78 = 8;
        local_74 = 10;
      }
      draw_state_push(auStack_94);
    }
    FUN_80299040(param_1[4]);
    uVar6 = 0;
    iVar8 = 0;
    while( true ) {
      piVar3 = (int *)*param_1;
      if ((uint)piVar3[2] <= uVar6) break;
      uStack_64 = uVar6 ^ 0x80000000;
      piVar5 = (int *)(piVar3[1] + iVar8);
      local_68 = 0x43300000;
      dVar2 = (double)CONCAT44(0x43300000,uStack_64);
      fVar1 = (float)param_1[1];
      iVar7 = piVar5[5];
      piVar3 = (int *)(*piVar3 + *piVar5 * 0x14);
      if ((*(ushort *)(param_1 + 6) & 8) == 0) {
        FUN_801d65b4((double)(float)param_1[2],(double)(float)param_1[3],iVar7,&local_98);
        iVar4 = (uint)local_98 * 0x1000000 +
                (uint)local_97 * 0x10000 + (uint)local_96 * 0x100 + (uint)local_95;
      }
      else {
        FUN_801d65b4((double)(float)param_1[2],(double)(float)param_1[3],param_1[5],&local_98);
        iVar4 = (uint)local_98 * 0x1000000 +
                (uint)local_97 * 0x10000 + (uint)local_96 * 0x100 + (uint)local_95;
      }
      FUN_801c4f24((double)*param_2,(double)param_2[1],
                   (double)((float)(dVar2 - 4503601774854144.0) * 0.05 + fVar1),&DAT_80308270,piVar3
                   ,piVar5,iVar4);
      FUN_80297dc8(**(undefined4 **)(*(int *)(*(int *)param_1[4] + *piVar3 * 0xc + 8) + 0xc));
      FUN_80291064(&DAT_80308270,4,*(ushort *)(param_1 + 6) & 1);
      piVar5[5] = iVar7;
      iVar8 = iVar8 + 0x34;
      uVar6 = uVar6 + 1;
    }
    if ((*(ushort *)(param_1 + 6) & 6) != 0) {
      draw_state_pop(0);
      FUN_801caa2c();
    }
  }
  return;
}

/* 801c4f24 FUN_801c4f24 - 268 bytes, called from 5 places: FUN_801c4074, FUN_801c441c, FUN_801c45d4, FUN_801c4b88, FUN_801c4d00
 *   Same function in the Dreamcast version: FUN_8c18edee.
 */
void FUN_801c4f24(double param_1,double param_2,undefined8 param_3,float *param_4,undefined4 param_5
                 ,int param_6,float param_7)

{
  double dVar1;

  dVar1 = (double)FUN_801dbd9c(param_3);
  *param_4 = (float)(param_1 + (double)*(float *)(param_6 + 4));
  param_4[1] = (float)(param_2 + (double)*(float *)(param_6 + 8));
  param_4[2] = (float)dVar1;
  param_4[5] = param_7;
  param_4[0xc] = (float)(param_1 + (double)*(float *)(param_6 + 0xc));
  param_4[0xd] = (float)(param_2 + (double)*(float *)(param_6 + 8));
  param_4[0xe] = (float)dVar1;
  param_4[0x11] = param_7;
  param_4[0x12] = (float)(param_1 + (double)*(float *)(param_6 + 0xc));
  param_4[0x13] = (float)(param_2 + (double)*(float *)(param_6 + 0x10));
  param_4[0x14] = (float)dVar1;
  param_4[0x17] = param_7;
  param_4[6] = (float)(param_1 + (double)*(float *)(param_6 + 4));
  param_4[7] = (float)(param_2 + (double)*(float *)(param_6 + 0x10));
  param_4[8] = (float)dVar1;
  param_4[0xb] = param_7;
  FUN_801c5030(param_4,param_5,0);
  return;
}

/* 801c5030 FUN_801c5030 - 316 bytes, called from 2 places: FUN_801c4a04, FUN_801c4f24
 *   Same function in the Dreamcast version: FUN_8c18ec00.
 */
void FUN_801c5030(int param_1,int param_2,byte param_3)

{
  if (param_3 == 2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 8);
    return;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x10);
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 8);
    return;
  }
  if (param_3 < 4) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x10);
    return;
  }
  return;
}

/* 801c516c FUN_801c516c - 188 bytes, called from 2 places: FUN_801a69bc, FUN_801be670
 *   Uses: memFree.
 */
void FUN_801c516c(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_803082d0;
  iVar1 = 0;
  do {
    if (puVar2[5] != 0) {
      FUN_801d6944();
      memFree(puVar2[5]);
      puVar2[5] = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 4);
  FUN_802275a4(*(undefined4 *)(*(int *)(DAT_803082d0 + 4) + 0x20),1);
  memFree(DAT_803082d0);
  DAT_803082d0 = 0;
  memFree(DAT_803082f4);
  DAT_803082f4 = 0;
  return;
}

/* 801c5228 FUN_801c5228 - 288 bytes, called from 2 places: FUN_801a69dc, FUN_801be670
 *   Uses: mem_alloc.
 */
void FUN_801c5228(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  DAT_803082f4 = FUN_801e49d8();
  iVar1 = FUN_801e4974(DAT_803082f4,4);
  iVar2 = FUN_801e48a8(DAT_803082f4);
  uVar3 = mem_alloc(iVar1);
  uVar4 = FUN_801e4984(DAT_803082f4,4);
  FUN_801e0e4c(uVar3,uVar4,iVar1);
  DAT_803082f4 = FUN_801e1584(DAT_803082f4,iVar2 - iVar1);
  DAT_803082d0 = FUN_801db124(uVar3);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_803082d0 + 4) + 0x20));
  puVar5 = &DAT_803082d0;
  iVar1 = 0;
  DAT_803082d8 = *(undefined4 *)(*(int *)(DAT_803082d0 + 4) + 0x20);
  DAT_803082dc = &DAT_80347568;
  do {
    uVar3 = mem_alloc(0x14);
    puVar5[5] = uVar3;
    uVar3 = FUN_801e4984(DAT_803082f4,iVar1);
    FUN_801d6998(puVar5[5],uVar3);
    iVar1 = iVar1 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar1 < 4);
  return;
}

/* 801c5348 FUN_801c5348 - 32 bytes, called from 1 place: FUN_801c8df0
 *   Wrapper: just calls FUN_801db244.
 */
void FUN_801c5348(void)

{
  FUN_801db244();
  return;
}

/* 801c5368 FUN_801c5368 - 48 bytes, called from 2 places: FUN_8019e294, FUN_801be670
 *   Uses: draw_state_pop.
 */
void FUN_801c5368(void)

{
  draw_state_pop(0);
  FUN_801caa2c();
  FUN_8022b9a8();
  FUN_8022dbc8();
  return;
}

/* 801c5398 FUN_801c5398 - 52 bytes, called from 2 places: FUN_801a18fc, FUN_801be670
 *   Uses: draw_state_push.
 */
void FUN_801c5398(void)

{
  undefined1 auStack_28 [40];

  FUN_8022b9dc();
  FUN_8022dbc8();
  FUN_801cad14(auStack_28);
  draw_state_push(auStack_28);
  return;
}

/* 801c53cc FUN_801c53cc - 40 bytes, called from 2 places: FUN_8010361c, FUN_801052a8
 *   Uses: memFreeField.
 */
void FUN_801c53cc(int param_1)

{
  if (param_1 != 0) {
    memFreeField();
  }
  return;
}

/* 801c53f4 FUN_801c53f4 - 200 bytes, called from 2 places: FUN_8010361c, FUN_801052a8 */
undefined4 * FUN_801c53f4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  puVar2 = (undefined4 *)0x0;
  if (((0 < param_1) &&
      (puVar2 = (undefined4 *)FUN_801e1c34(param_1 << 2), puVar2 != (undefined4 *)0x0)) &&
     (iVar4 = 0, 0 < param_1)) {
    if ((8 < param_1) && (uVar5 = param_1 - 1U >> 3, puVar3 = puVar2, 0 < param_1 + -8)) {
      do {
        *puVar3 = 0;
        iVar4 = iVar4 + 8;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3 = puVar3 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    iVar1 = param_1 - iVar4;
    puVar3 = puVar2 + iVar4;
    if (iVar4 < param_1) {
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return puVar2;
}

/* 801c54bc FUN_801c54bc - 180 bytes, called from 4 places: FUN_800de9bc, FUN_800df5c0
 *   Uses: memFreeField.
 */
void FUN_801c54bc(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_80226354();
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    bVar1 = false;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c8) != 0)) {
      bVar1 = true;
    }
    if ((bVar1) && (param_1 == *(int *)(*(int *)(iVar2 + 0x1c8) + 0x38))) {
      *(undefined4 *)(*(int *)(iVar2 + 0x1c8) + 0x38) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c8) + 0x3c) = 0;
    }
    iVar2 = FUN_80226060(param_1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar2 + 0x1bc) != 0) {
        FUN_80222964();
        memFreeField(*(undefined4 *)(iVar2 + 0x1bc));
        *(undefined4 *)(iVar2 + 0x1bc) = 0;
      }
    }
  }
  return;
}

/* 801c5570 FUN_801c5570 - 256 bytes, called from 3 places: FUN_8010361c, FUN_801052a8
 *   Uses: memFreeField.
 */
void FUN_801c5570(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (int *)0x0) {
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar4 = *param_1;
      if ((iVar4 != 0) && (iVar2 = FUN_80226354(iVar4), iVar2 != 0)) {
        iVar2 = *(int *)(iVar4 + 0x24);
        bVar1 = false;
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c8) != 0)) {
          bVar1 = true;
        }
        if ((bVar1) && (iVar4 == *(int *)(*(int *)(iVar2 + 0x1c8) + 0x38))) {
          *(undefined4 *)(*(int *)(iVar2 + 0x1c8) + 0x38) = 0;
          *(undefined1 *)(*(int *)(*(int *)(iVar4 + 0x24) + 0x1c8) + 0x3c) = 0;
        }
        iVar2 = FUN_80226060(iVar4);
        if (iVar2 == 0) {
          iVar4 = *(int *)(iVar4 + 0x24);
          if (*(int *)(iVar4 + 0x1bc) != 0) {
            FUN_80222964();
            memFreeField(*(undefined4 *)(iVar4 + 0x1bc));
            *(undefined4 *)(iVar4 + 0x1bc) = 0;
          }
        }
      }
      param_1 = param_1 + 1;
    }
  }
  return;
}

/* 801c5670 FUN_801c5670 - 232 bytes, called from 8 places: FUN_800f2464, FUN_800f374c, FUN_800f642c, FUN_801ebc5c
 *   Uses: matrix_unit, matrix_transform_point.
 */
void FUN_801c5670(double param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [64];

  if ((param_3 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    DAT_802ee768 = (float)param_1;
    uVar1 = param_2[2];
    uVar2 = param_2[1];
    uVar3 = *param_2;
    if (&uStack00000000 != (undefined1 *)0x5c) {
      matrix_unit(auStack_50);
      FUN_80292080(auStack_50,uVar3,uVar2,uVar1);
      if ((&uStack00000000 != (undefined1 *)0x50) && (&uStack00000000 != (undefined1 *)0x5c)) {
        local_68 = DAT_802ee760;
        local_64 = DAT_802ee764;
        local_60 = DAT_802ee768;
        matrix_transform_point(auStack_50,&local_68,&local_5c);
      }
    }
    *param_3 = local_5c;
    param_3[1] = local_58;
    param_3[2] = local_54;
  }
  return;
}

/* 801c5758 FUN_801c5758 - 156 bytes, called from 4 places: FUN_800f2464, FUN_800f374c, FUN_8010250c */
undefined4 FUN_801c5758(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c [6];

  uVar1 = 1;
  if (((param_3 != (undefined4 *)0x0) && (param_1 != (float *)0x0)) && (param_2 != (float *)0x0)) {
    local_1c[0] = *param_2 - *param_1;
    local_1c[1] = 0.0;
    local_1c[2] = param_2[2] - param_1[2];
    local_28 = *param_3;
    local_24 = 0;
    local_20 = param_3[2];
    dVar2 = (double)FUN_80291cd8(local_1c,&local_28);
    if (0.0 < dVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* 801c57f4 FUN_801c57f4 - 152 bytes, called from 8 places: FUN_800f2464, FUN_800f34b0, FUN_800f374c, FUN_800f5064, FUN_801ed69c */
bool FUN_801c57f4(double param_1,float *param_2,float *param_3)

{
  bool bVar1;
  double dVar2;
  float local_28 [6];

  bVar1 = true;
  if ((param_2 != (float *)0x0) && (param_3 != (float *)0x0)) {
    dVar2 = 0.0;
    if ((param_2 != (float *)0x0) && (param_3 != (float *)0x0)) {
      local_28[0] = *param_2 - *param_3;
      local_28[1] = 0.0;
      local_28[2] = param_2[2] - param_3[2];
      dVar2 = (double)FUN_80292438(local_28);
    }
    bVar1 = dVar2 <= param_1;
  }
  return bVar1;
}

/* 801c588c FUN_801c588c - 112 bytes, called from 16 places: FUN_800f2464, FUN_800f374c, FUN_800f5064, FUN_800f5704, FUN_800f5c6c, ... */
void FUN_801c588c(float *param_1,float *param_2,int param_3)

{
  float local_18;
  float local_14;
  float local_10;

  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != 0)) {
    local_18 = *param_2 - *param_1;
    local_14 = param_2[1] - param_1[1];
    local_10 = param_2[2] - param_1[2];
    FUN_801d9634(&local_18,param_3);
  }
  return;
}

/* 801c58fc FUN_801c58fc - 160 bytes, called from 5 places: FUN_800f34b0, FUN_800f374c
 *   Uses: matrix_unit, matrix_transform_point.
 */
void FUN_801c58fc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 uStack00000000;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_5c [72];

  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    matrix_unit(auStack_5c);
    FUN_80292080(auStack_5c,param_3,param_4,param_5);
    if ((&uStack00000000 != (undefined1 *)0x5c) &&
       ((param_1 != (undefined4 *)0x0 && (param_2 != 0)))) {
      local_68 = *param_1;
      local_64 = param_1[1];
      local_60 = param_1[2];
      matrix_transform_point(auStack_5c,&local_68,param_2);
    }
  }
  return;
}

/* 801c599c FUN_801c599c - 92 bytes, called from 1 place: FUN_800f374c */
void FUN_801c599c(float *param_1,float *param_2)

{
  float local_18 [6];

  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    local_18[0] = *param_1 - *param_2;
    local_18[1] = 0.0;
    local_18[2] = param_1[2] - param_2[2];
    FUN_80292438(local_18);
  }
  return;
}

/* 801c59f8 FUN_801c59f8 - 104 bytes, called from 21 places: FUN_800f5064, FUN_800f5704, FUN_800f5c6c, FUN_800f7438, FUN_8010250c, ... */
undefined8 FUN_801c59f8(float *param_1,float *param_2)

{
  undefined8 uVar1;
  float local_18;
  float local_14;
  float local_10;

  uVar1 = 0;
  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    local_18 = *param_1 - *param_2;
    local_14 = param_1[1] - param_2[1];
    local_10 = param_1[2] - param_2[2];
    uVar1 = FUN_80292438(&local_18);
  }
  return uVar1;
}

/* 801c5a60 FUN_801c5a60 - 84 bytes, called from 2 places: FUN_800f1e5c
 *   Uses: matrix_transform_point.
 */
void FUN_801c5a60(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0)) && (param_3 != 0)) {
    local_18 = *param_2;
    local_14 = param_2[1];
    local_10 = param_2[2];
    matrix_transform_point(param_1,&local_18);
  }
  return;
}

/* 801c5ab4 FUN_801c5ab4 - 144 bytes, called from 65 places: FUN_800f2270, FUN_800f2464, FUN_800f34b0, FUN_800f374c, FUN_800f4be8, ... */
void FUN_801c5ab4(int param_1,int *param_2)

{
  bool bVar1;

  bVar1 = false;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    bVar1 = true;
  }
  if ((bVar1) && (param_2 != (int *)0x0)) {
    *param_2 = (int)(*(float *)(*(int *)(param_1 + 0x1c8) + 0x50) * 182.04445);
    param_2[1] = (int)(*(float *)(*(int *)(param_1 + 0x1c8) + 0x54) * 182.04445);
    param_2[2] = (int)(*(float *)(*(int *)(param_1 + 0x1c8) + 0x58) * 182.04445);
  }
  return;
}

/* 801c5b44 FUN_801c5b44 - 84 bytes, called from 1 place: FUN_80101e64 */
void FUN_801c5b44(int param_1,undefined4 *param_2)

{
  bool bVar1;

  bVar1 = false;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
  param_2[1] = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
  param_2[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
  return;
}

/* 801c5b98 FUN_801c5b98 - 60 bytes, called from 26 places: FUN_800f2464, FUN_800f374c, FUN_800f642c, FUN_800f78c0 */
void FUN_801c5b98(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x19c) == 0) {
      FUN_801e5148();
    }
    else {
      FUN_801e5df0();
    }
  }
  return;
}

/* 801c5bd4 FUN_801c5bd4 - 32 bytes, called from 7 places: FUN_800f2464, FUN_800f374c, FUN_800f7438, FUN_800f78c0 */
void FUN_801c5bd4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  return;
}

/* 801c5bf4 FUN_801c5bf4 - 140 bytes, called from 49 places: FUN_800f2464, FUN_800f374c, FUN_800f5064, FUN_800f5704, FUN_800f5c6c, ... */
void FUN_801c5bf4(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return;
  }
  uVar4 = 0;
  bVar1 = false;
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xe8);
  if ((((*(int *)(param_1 + 0x1c8) != 0) &&
       (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x1c), puVar3 != (uint *)0x0)) &&
      (uVar2 = *puVar3, uVar2 != 0)) && (param_2 < uVar2)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + param_2 * 4 + 4);
  }
  *(undefined4 *)(param_1 + 0xe8) = uVar4;
  return;
}

/* 801c5c80 FUN_801c5c80 - 132 bytes, called from 9 places: FUN_80101e64, FUN_801021ec, FUN_801022fc */
double FUN_801c5c80(int param_1,uint param_2)

{
  float fVar1;
  bool bVar2;
  uint *puVar3;

  fVar1 = 0.0;
  bVar2 = false;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10), puVar3 != (uint *)0x0)) &&
     (param_2 < *puVar3)) {
    bVar2 = true;
  }
  if (bVar2) {
    fVar1 = (float)((double)CONCAT44(0x43300000,
                                     *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) +
                                               param_2 * 4 + 4) ^ 0x80000000) - 4503601774854144.0)
            / 100.0;
  }
  return (double)fVar1;
}

/* 801c5d04 FUN_801c5d04 - 132 bytes, called from 17 places: FUN_800e0470, FUN_800e0540, FUN_800f78c0, FUN_800f87a0, FUN_80101e64, ... */
double FUN_801c5d04(int param_1,uint param_2)

{
  float fVar1;
  bool bVar2;
  uint *puVar3;

  fVar1 = 0.0;
  bVar2 = false;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10), puVar3 != (uint *)0x0)) &&
     (param_2 < *puVar3)) {
    bVar2 = true;
  }
  if (bVar2) {
    fVar1 = (float)((double)CONCAT44(0x43300000,
                                     *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) +
                                               param_2 * 4 + 4) ^ 0x80000000) - 4503601774854144.0)
            / 100.0;
  }
  return (double)fVar1;
}

/* 801c5d88 FUN_801c5d88 - 100 bytes, called from 16 places: FUN_800cdef4, FUN_800f2464, FUN_800f374c, FUN_800f7438, FUN_800f78c0, ... */
undefined4 FUN_801c5d88(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;

  uVar4 = 0;
  bVar1 = false;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x1c), puVar3 != (uint *)0x0)) &&
     ((uVar2 = *puVar3, uVar2 != 0 && (param_2 < uVar2)))) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x1c) + param_2 * 4 + 4);
  }
  return uVar4;
}

/* 801c5dec FUN_801c5dec - 148 bytes, called from 18 places: FUN_800f2464, FUN_800f374c, FUN_800f642c, FUN_801eaa08, FUN_801ebc5c */
void FUN_801c5dec(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1bc) != 0)) {
    **(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x18) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x18) + 4) =
         *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x18) + 8) =
         *(undefined4 *)(param_1 + 0x40);
    **(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x20) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x20) + 4) =
         *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1bc) + 0x20) + 8) =
         *(undefined4 *)(param_1 + 0x4c);
    FUN_80222838(*(undefined4 *)(param_1 + 0x1bc));
  }
  return;
}

/* 801c5e80 FUN_801c5e80 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
bool FUN_801c5e80(undefined4 param_1,int param_2)

{
  return *(short *)(param_2 + 0x12) == 1;
}

/* 801c5e94 FUN_801c5e94 - 172 bytes, called from 1 place: FUN_800e0c58 */
undefined4 FUN_801c5e94(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;

  uVar4 = 0;
  bVar1 = false;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10), puVar3 != (uint *)0x0)) &&
     (7 < *puVar3)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x14);
    if (iVar2 == 1) {
      if (DAT_80347548 == 1) {
        uVar4 = 1;
      }
    }
    else {
      if (iVar2 < 1) {
        if (-1 < iVar2) {
          return 1;
        }
      }
      else if (iVar2 < 3) {
        if (DAT_80347548 == 0) {
          return 1;
        }
        return 0;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}

/* 801c5f40 FUN_801c5f40 - 68 bytes, called from 1 place: FUN_800e05ac */
undefined4 FUN_801c5f40(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar2 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x1c), puVar2 != (uint *)0x0)) &&
     ((uVar1 = *puVar2, uVar1 != 0 && (param_2 < uVar1)))) {
    uVar3 = 1;
  }
  return uVar3;
}

/* 801c5f84 FUN_801c5f84 - 60 bytes, called from 43 places: FUN_800f2464, FUN_800f374c, FUN_800f5064, FUN_800f5704, FUN_800f5c6c, ... */
undefined4 FUN_801c5f84(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (piVar1 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x1c), piVar1 != (int *)0x0)) &&
     (*piVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

/* 801c5fc0 FUN_801c5fc0 - 60 bytes, called from 7 places: FUN_80104d64, FUN_80105800, FUN_80105dd0, FUN_80106428, FUN_8010699c, ... */
undefined4 FUN_801c5fc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x20), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

/* 801c5ffc FUN_801c5ffc - 48 bytes, called from 35 places: FUN_80101e64, FUN_8010250c, FUN_801034bc, FUN_80103c10, FUN_80103ff8, ... */
undefined4 FUN_801c5ffc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((param_1 != 0) && (*(int *)(param_1 + 0x100) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x100) + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 801c602c FUN_801c602c - 60 bytes, called from 40 places: FUN_80105660, FUN_80105800, FUN_80105dd0, FUN_80106428, FUN_8010699c, ... */
undefined4 FUN_801c602c(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar1 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10), puVar1 != (uint *)0x0)) &&
     (param_2 < *puVar1)) {
    uVar2 = 1;
  }
  return uVar2;
}

/* 801c6068 FUN_801c6068 - 60 bytes, called from 191 places: FUN_800de664, FUN_800de9bc, FUN_800df5c0, FUN_800df74c, FUN_800e0470, ... */
undefined4 FUN_801c6068(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
      (puVar1 = *(uint **)(*(int *)(param_1 + 0x1c8) + 0x10), puVar1 != (uint *)0x0)) &&
     (param_2 <= *puVar1)) {
    uVar2 = 1;
  }
  return uVar2;
}

/* 801c60a4 FUN_801c60a4 - 36 bytes, called from 29 places: FUN_800de440, FUN_800df74c, FUN_800e0634, FUN_800e07ac, FUN_800e08c8, ... */
undefined4 FUN_801c60a4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 801c60c8 FUN_801c60c8 - 68 bytes, called from 2 places: FUN_800de228, FUN_80104b70 */
double FUN_801c60c8(double param_1,double param_2)

{
  double dVar1;

  dVar1 = (double)(float)(param_1 + param_2);
  if ((0.0 <= param_2) && (0.0 < dVar1)) {
    return 0.0;
  }
  if (0.0 <= param_2) {
    return dVar1;
  }
  if (-1.0 <= dVar1) {
    return dVar1;
  }
  return -1.0;
}

/* 801c610c FUN_801c610c - 100 bytes, called from 1 place: FUN_800c879c */
void FUN_801c610c(int param_1)

{
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_1 + 400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 8;
  *(undefined4 *)(param_1 + 0x34) = 6;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0x460ca000;
  *(undefined4 *)(param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a8) = 0x3e4ccccd;
  return;
}

/* 801c6170 FUN_801c6170 - 16 bytes, called from 7 places: FUN_80100768, FUN_8010085c, FUN_80100aa4, FUN_80100b74, FUN_8010690c, ... */
void FUN_801c6170(int param_1)

{
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  return;
}

/* 801c6180 FUN_801c6180 - 156 bytes, called from 17 places: FUN_800c69cc, FUN_800cc4f0, FUN_800f0d5c, FUN_80100e10, FUN_80100e68, ... */
void FUN_801c6180(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80226704(param_1,param_2,0x270);
  *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
  *(int *)(iVar1 + 0x24) = iVar1 + 0x40;
  iVar1 = *(int *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x58) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x54) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
  *(undefined4 *)(iVar1 + 400) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 8;
  *(undefined4 *)(iVar1 + 0x34) = 6;
  *(undefined4 *)(iVar1 + 0x2c) = 1;
  *(undefined4 *)(iVar1 + 4) = 1;
  *(undefined4 *)(iVar1 + 0xc) = 0x460ca000;
  *(undefined4 *)(iVar1 + 0x10) = 0x461c4000;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 400) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x1a8) = 0x3e4ccccd;
  return;
}

/* 801c621c FUN_801c621c - 8 bytes, called from 1 place: FUN_801d150c
 *   Getter: returns the global DAT_803471cc.
 */
undefined4 FUN_801c621c(void)

{
  return DAT_803471cc;
}

/* 801c6224 FUN_801c6224 - 36 bytes, called from 2 places: FUN_801d150c, FUN_801dcb28 */
void FUN_801c6224(void)

{
  DAT_803471cc = FUN_8023cd5c();
  return;
}

/* 801c6248 FUN_801c6248 - 144 bytes, called from 1 place: FUN_801dc420 */
void FUN_801c6248(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = DAT_803471c8;
  do {
    if (piVar3 == (int *)0x0) {
      return;
    }
    FUN_801c6714(piVar3);
    if ((*piVar3 == 4) && (DAT_803471c8 != (int *)0x0)) {
      piVar2 = DAT_803471c8;
      if (DAT_803471c8 == piVar3) {
        DAT_803471c8 = (int *)DAT_803471c8[0x21];
      }
      else {
        do {
          piVar1 = (int *)piVar2[0x21];
          if (piVar1 == piVar3) {
            piVar2[0x21] = piVar3[0x21];
            break;
          }
          piVar2 = piVar1;
        } while (piVar1 != (int *)0x0);
      }
    }
    piVar3 = (int *)piVar3[0x21];
  } while( true );
}

/* 801c62d8 FUN_801c62d8 - 12 bytes, called from 1 place: FUN_801dc420 */
void FUN_801c62d8(void)

{
  DAT_803471d0 = 0;
  return;
}

/* 801c62e4 FUN_801c62e4 - 36 bytes, called from 1 place: FUN_8022a854
 *   Wrapper: just calls FUN_8023ab28.
 */
void FUN_801c62e4(void)

{
  FUN_8023ab28(&DAT_8034bc10);
  return;
}

/* 801c6308 FUN_801c6308 - 124 bytes, called from 1 place: FUN_801cc0e4 */
undefined4 FUN_801c6308(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x44) = 1;
  FUN_801c6714();
  if (DAT_803471c8 != 0) {
    iVar2 = DAT_803471c8;
    if (DAT_803471c8 == param_1) {
      DAT_803471c8 = *(int *)(DAT_803471c8 + 0x84);
    }
    else {
      do {
        iVar1 = *(int *)(iVar2 + 0x84);
        if (iVar1 == param_1) {
          *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(param_1 + 0x84);
          return 1;
        }
        iVar2 = iVar1;
      } while (iVar1 != 0);
    }
  }
  return 1;
}

/* 801c6384 FUN_801c6384 - 104 bytes, called from 3 places: FUN_801cbe38, FUN_801cc3c4, FUN_801cc65c
 *   Uses: memFree.
 */
void FUN_801c6384(int param_1)

{
  FUN_8023a8e0(param_1 + 4);
  if (*(int *)(param_1 + 0x70) != 0) {
    memFree();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    memFree();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  memFree(param_1);
  return;
}

/* 801c6e14 FUN_801c6e14 - 264 bytes, called from 4 places: FUN_801c74d0
 *   Uses: DVDReadAsync.
 */
undefined4 FUN_801c6e14(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_1 + 100) < *(int *)(param_1 + 0x60)) {
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0x1ffff;
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar3 = *(int *)(param_1 + 0x58);
      iVar2 = 0x20000;
      if (*(int *)(param_1 + 0x60) <= iVar3 + 0x20000) {
        iVar2 = *(int *)(param_1 + 0x60) - iVar3;
      }
      uVar4 = iVar2 + 0x1fU & 0xffffffe0;
      DVDReadAsync(param_1 + 4,*(undefined4 *)(param_1 + 0x70),uVar4,iVar3,0,2);
      while (iVar2 = FUN_8023cd10(param_1 + 4), iVar2 != 0) {
        FUN_801dbf94(0);
        iVar2 = FUN_801d168c();
        if (iVar2 != -1) {
          FUN_801d150c();
        }
      }
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar4;
    }
    iVar2 = *(int *)(param_1 + 0x6c);
    uVar1 = 1;
    *(int *)(param_1 + 0x6c) = iVar2 + 1;
    *param_2 = *(undefined1 *)(*(int *)(param_1 + 0x70) + iVar2);
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* 801c6f1c FUN_801c6f1c - 1460 bytes, called from 1 place: FUN_801c6b60 */
void FUN_801c6f1c(undefined4 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  iVar8 = param_1[0x12];
LAB_801c6f34:
  do {
    while( true ) {
      while( true ) {
        bVar1 = *(byte *)((int)param_1 + 0x5d);
        if (bVar1 != 2) break;
        if ((int)param_1[0x18] <= (int)param_1[0x19]) {
          *param_1 = 4;
          *(undefined1 *)((int)param_1 + 0x5d) = 0;
          return;
        }
        param_1[0x1b] = param_1[0x1b] & 0x1ffff;
        iVar5 = param_1[0x1b];
        param_1[0x1b] = iVar5 + 1;
        uVar2 = *(undefined1 *)(param_1[0x1c] + iVar5);
        param_1[0x19] = param_1[0x19] + 1;
        iVar5 = param_1[0x1a];
        param_1[0x1a] = iVar5 + 1;
        *(undefined1 *)(iVar8 + iVar5) = uVar2;
        iVar5 = param_1[0x1d];
        param_1[0x1d] = iVar5 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar5) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        *(undefined1 *)((int)param_1 + 0x5d) = 1;
        if (0x1ffff < (uint)param_1[0x1b]) {
          *(undefined1 *)(param_1 + 0x17) = 6;
          return;
        }
      }
      if (1 < bVar1) break;
      if (bVar1 == 0) {
        return;
      }
      uVar4 = param_1[0x20];
      param_1[0x20] = uVar4 >> 1;
      if ((uVar4 >> 1 & 0x100) == 0) {
        if ((int)param_1[0x18] <= (int)param_1[0x19]) {
          *param_1 = 4;
          *(undefined1 *)((int)param_1 + 0x5d) = 0;
          return;
        }
        param_1[0x1b] = param_1[0x1b] & 0x1ffff;
        iVar5 = param_1[0x1b];
        param_1[0x1b] = iVar5 + 1;
        bVar1 = *(byte *)(param_1[0x1c] + iVar5);
        param_1[0x19] = param_1[0x19] + 1;
        param_1[0x20] = bVar1 | 0xff00;
        if ((param_1[0x20] & 1) == 0) {
          *(undefined1 *)((int)param_1 + 0x5d) = 3;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x5d) = 2;
        }
        if (0x1ffff < (uint)param_1[0x1b]) {
          *(undefined1 *)(param_1 + 0x17) = 6;
          return;
        }
      }
      else if ((param_1[0x20] & 1) == 0) {
        *(undefined1 *)((int)param_1 + 0x5d) = 3;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x5d) = 2;
      }
    }
    if (bVar1 != 4) {
      if (3 < bVar1) goto LAB_801c6f34;
      if ((int)param_1[0x18] <= (int)param_1[0x19]) {
        *param_1 = 4;
        *(undefined1 *)((int)param_1 + 0x5d) = 0;
        return;
      }
      param_1[0x1b] = param_1[0x1b] & 0x1ffff;
      iVar5 = param_1[0x1b];
      param_1[0x1b] = iVar5 + 1;
      *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(param_1[0x1c] + iVar5);
      param_1[0x19] = param_1[0x19] + 1;
      *(undefined1 *)((int)param_1 + 0x5d) = 4;
      if (0x1ffff < (uint)param_1[0x1b]) {
        *(undefined1 *)(param_1 + 0x17) = 6;
        return;
      }
    }
    if ((int)param_1[0x18] <= (int)param_1[0x19]) {
      *param_1 = 4;
      *(undefined1 *)((int)param_1 + 0x5d) = 0;
      return;
    }
    param_1[0x1b] = param_1[0x1b] & 0x1ffff;
    iVar5 = param_1[0x1b];
    param_1[0x1b] = iVar5 + 1;
    *(undefined1 *)((int)param_1 + 0x7d) = *(undefined1 *)(param_1[0x1c] + iVar5);
    param_1[0x19] = param_1[0x19] + 1;
    iVar5 = 0;
    uVar4 = *(byte *)((int)param_1 + 0x7d) & 0xf;
    uVar6 = (*(byte *)((int)param_1 + 0x7d) & 0xf0) << 4 | (uint)*(byte *)(param_1 + 0x1f);
    if ((8 < uVar4 + 3) && (uVar10 = uVar4 + 2 >> 3, -1 < (int)(uVar4 - 6))) {
      do {
        uVar3 = uVar6 + iVar5;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 1 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 2 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 3 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 4 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 5 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        iVar5 = iVar5 + 8;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 6 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar3 + 7 & 0xfff));
        param_1[0x1a] = iVar9 + 1;
        *(undefined1 *)(iVar8 + iVar9) = uVar2;
        iVar9 = param_1[0x1d];
        param_1[0x1d] = iVar9 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar9) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    iVar9 = (uVar4 + 3) - iVar5;
    if (iVar5 <= (int)(uVar4 + 2)) {
      do {
        iVar7 = param_1[0x1a];
        uVar2 = *(undefined1 *)(param_1[0x1e] + (uVar6 + iVar5 & 0xfff));
        iVar5 = iVar5 + 1;
        param_1[0x1a] = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar2;
        iVar7 = param_1[0x1d];
        param_1[0x1d] = iVar7 + 1;
        *(undefined1 *)(param_1[0x1e] + iVar7) = uVar2;
        param_1[0x1d] = param_1[0x1d] & 0xfff;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    *(undefined1 *)((int)param_1 + 0x5d) = 1;
    if (0x1ffff < (uint)param_1[0x1b]) {
      *(undefined1 *)(param_1 + 0x17) = 6;
      return;
    }
  } while( true );
}

/* 801c74d0 FUN_801c74d0 - 996 bytes, called from 1 place: akFioRead */
void FUN_801c74d0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte local_18;
  byte local_17;
  byte local_16 [10];

  iVar8 = *(int *)(param_1 + 0x48);
  while( true ) {
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x80);
      *(uint *)(param_1 + 0x80) = uVar2 >> 1;
      if ((uVar2 >> 1 & 0x100) == 0) {
        iVar3 = FUN_801c6e14(param_1,local_16);
        if (iVar3 == 0) {
          return;
        }
        *(uint *)(param_1 + 0x80) = local_16[0] | 0xff00;
      }
      if ((*(uint *)(param_1 + 0x80) & 1) == 0) break;
      iVar3 = FUN_801c6e14(param_1,local_16);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x68);
      *(int *)(param_1 + 0x68) = iVar3 + 1;
      *(byte *)(iVar8 + iVar3) = local_16[0];
      iVar3 = *(int *)(param_1 + 0x74);
      *(int *)(param_1 + 0x74) = iVar3 + 1;
      *(byte *)(*(int *)(param_1 + 0x78) + iVar3) = local_16[0];
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
    }
    iVar3 = FUN_801c6e14(param_1,&local_17);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_801c6e14(param_1,&local_18);
    if (iVar3 == 0) break;
    iVar3 = 0;
    uVar4 = local_18 & 0xf;
    uVar2 = (local_18 & 0xf0) << 4 | (uint)local_17;
    if ((8 < uVar4 + 3) && (uVar9 = uVar4 + 2 >> 3, -1 < (int)(uVar4 - 6))) {
      do {
        uVar5 = uVar2 + iVar3;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 + 1 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 + 2 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 + 3 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 + 4 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        iVar3 = iVar3 + 8;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 + 5 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + (uVar5 + 6 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(undefined1 *)(iVar8 + iVar7) = uVar1;
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + iVar7) = uVar1;
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        local_16[0] = *(byte *)(*(int *)(param_1 + 0x78) + (uVar5 + 7 & 0xfff));
        iVar7 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar7 + 1;
        *(byte *)(iVar8 + iVar7) = local_16[0];
        iVar7 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar7 + 1;
        *(byte *)(*(int *)(param_1 + 0x78) + iVar7) = local_16[0];
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    iVar7 = (uVar4 + 3) - iVar3;
    if (iVar3 <= (int)(uVar4 + 2)) {
      do {
        uVar4 = uVar2 + iVar3;
        iVar3 = iVar3 + 1;
        local_16[0] = *(byte *)(*(int *)(param_1 + 0x78) + (uVar4 & 0xfff));
        iVar6 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar6 + 1;
        *(byte *)(iVar8 + iVar6) = local_16[0];
        iVar6 = *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar6 + 1;
        *(byte *)(*(int *)(param_1 + 0x78) + iVar6) = local_16[0];
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfff;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return;
}

/* 801c78b4 FUN_801c78b4 - 4 bytes, called from 1 place: FUN_801dbe88
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801c78b4(void)

{
  return;
}

/* 801c78b8 FUN_801c78b8 - 76 bytes, called from 3 places: FUN_8000a118, FUN_8012a634
 *   Uses: memset_.
 */
void FUN_801c78b8(void)

{
  memset_(&DAT_8030a6d4,0,0x90);
  DAT_8030a6e8 = 6;
  DAT_8030a70c = 6;
  DAT_8030a730 = 6;
  DAT_8030a754 = 6;
  return;
}

/* 801c7904 FUN_801c7904 - 296 bytes, called from 2 places: FUN_801d150c, FUN_801dcb28 */
void FUN_801c7904(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;

  puVar1 = &DAT_80311a60;
  piVar2 = &DAT_8030a6d4;
  for (cVar3 = '\0'; cVar3 < '\x04'; cVar3 = cVar3 + '\x01') {
    piVar4 = (int *)*puVar1;
    piVar2[2] = piVar4[2];
    piVar2[1] = *piVar2;
    *piVar2 = *piVar4;
    *(undefined2 *)(piVar2 + 7) = *(undefined2 *)(piVar4 + 5);
    *(undefined2 *)((int)piVar2 + 0x1e) = *(undefined2 *)((int)piVar4 + 0x16);
    if ((piVar2[1] == *piVar2) && (*piVar2 != 0)) {
      piVar2[4] = piVar2[4] + 1;
    }
    else {
      piVar2[4] = 0;
      piVar2[6] = 0;
    }
    if ((uint)piVar2[6] < (uint)piVar2[5]) {
      if ((uint)piVar2[4] < (uint)piVar2[5]) {
        piVar2[3] = piVar2[2];
      }
      else {
        piVar2[3] = *piVar2;
        piVar2[4] = 0;
        piVar2[6] = piVar2[6] + 1;
      }
    }
    else {
      piVar2[4] = piVar2[4] + 1;
      if ((uint)piVar2[5] >> 1 < (uint)piVar2[4]) {
        piVar2[3] = *piVar2;
        piVar2[4] = 0;
        if (piVar2[5] != 0) {
          piVar2[4] = 0;
        }
      }
      else {
        piVar2[3] = 0;
      }
    }
    puVar1 = puVar1 + 1;
    piVar2 = piVar2 + 9;
  }
  return;
}

/* 801c7a2c FUN_801c7a2c - 736 bytes, called from 1 place: FUN_801c7d0c */
void FUN_801c7a2c(float *param_1)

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

/* 801c7d0c FUN_801c7d0c - 1056 bytes, called from 2 places: FUN_80222c80
 *   Uses: memset_, matrix_push, matrix_unit, matrix_translate, matrix_transform_point, matrix_pop.
 */
int FUN_801c7d0c(int param_1)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_6c;
  float local_60;
  undefined4 local_5c;
  float local_58;

  iVar6 = 0;
  iVar7 = 0;
  iVar10 = 0;
  iVar4 = *(int *)(param_1 + 0x2c);
  while( true ) {
    if (iVar4 == 0) break;
    puVar9 = *(undefined4 **)(iVar4 + 4);
    if (puVar9 != (undefined4 *)0x0) {
      iVar2 = FUN_801cb1ac(*puVar9);
      if (iVar2 == 0x18) {
        iVar2 = FUN_801cb244(&local_90,*puVar9,9);
      }
      if (iVar2 == 8) {
        psVar3 = (short *)FUN_801cb5f4(puVar9[1],0x11,0x17);
        if (psVar3 == (short *)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *psVar3 >> 0xb & 7;
        }
        if (uVar1 == 1) {
          iVar7 = iVar7 + 1;
        }
        else if (uVar1 == 2) {
          iVar6 = iVar6 + 1;
        }
        else {
          iVar10 = iVar10 + 1;
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  iVar4 = iVar10 * 0xc4 + iVar6 * 0x3c + iVar7 * 0x24;
  if (iVar4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_801e1a74(1,iVar4 + 0x34);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      memset_(iVar2,0,iVar4 + 0x34);
      *(short *)(iVar2 + 0xc) = (short)iVar10;
      *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + (short)iVar7;
      *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + (short)iVar6;
      *(short *)(iVar2 + 0x16) = (short)iVar4 + 0x34;
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      matrix_translate((double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0xc),
                   (double)*(float *)(param_1 + 0x10),0);
      FUN_80292080(0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x1c));
      FUN_802923e0((double)*(float *)(param_1 + 0x20),(double)*(float *)(param_1 + 0x24),
                   (double)*(float *)(param_1 + 0x28),0);
      puVar9 = (undefined4 *)(iVar2 + 0x34);
      for (iVar4 = *(int *)(param_1 + 0x2c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
        puVar5 = *(undefined4 **)(iVar4 + 4);
        puVar11 = puVar9;
        if (puVar5 != (undefined4 *)0x0) {
          iVar6 = FUN_801cb1ac(*puVar5);
          if (iVar6 == 8) {
            FUN_801cb380(&local_90,*puVar5,8);
          }
          else if (iVar6 == 0x18) {
            iVar6 = FUN_801cb244(&local_90,*puVar5,9);
          }
          if (iVar6 == 8) {
            FUN_801c7a2c(&local_90);
            psVar3 = (short *)FUN_801cb5f4(puVar5[1],0x11,0x17);
            if (psVar3 == (short *)0x0) {
              uVar1 = 0;
            }
            else {
              uVar1 = *psVar3 >> 0xb & 7;
            }
            matrix_push();
            FUN_80286ee8();
            FUN_8028b498();
            matrix_translate((double)*(float *)(iVar4 + 8),(double)*(float *)(iVar4 + 0xc),
                         (double)*(float *)(iVar4 + 0x10),0);
            FUN_80292080(0,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                         *(undefined4 *)(iVar4 + 0x1c));
            FUN_802923e0((double)*(float *)(iVar4 + 0x20),(double)*(float *)(iVar4 + 0x24),
                         (double)*(float *)(iVar4 + 0x28),0);
            if (uVar1 == 1) {
              *puVar9 = 1;
              puVar11 = puVar9 + 9;
              puVar9[4] = ABS(local_6c - local_90);
              puVar9[4] = (float)puVar9[4] * 0.5;
              local_94 = (float)puVar9[4];
              local_9c = local_90 + local_94;
              local_98 = local_8c - local_94;
              local_94 = local_88 - local_94;
              matrix_transform_point(0,&local_9c,puVar9 + 1);
              FUN_8029261c(0);
              FUN_802925d4(0);
              local_9c = (float)puVar9[4];
              local_94 = 0.0;
              local_98 = 0.0;
              matrix_transform_point(0,&local_9c,&local_90);
              puVar9[4] = local_90;
            }
            else if (uVar1 == 2) {
              *puVar9 = 2;
              puVar9[7] = ABS(local_6c - local_90);
              puVar9[7] = (float)puVar9[7] * 0.5;
              puVar11 = puVar9 + 0xf;
              local_a8 = local_90 + (float)puVar9[7];
              local_a0 = local_88 - (float)puVar9[7];
              local_a4 = local_8c;
              matrix_transform_point(0,&local_a8,puVar9 + 1);
              local_a8 = local_60 + (float)puVar9[7];
              local_a0 = local_58 - (float)puVar9[7];
              local_a4 = (float)local_5c;
              matrix_transform_point(0,&local_a8,puVar9 + 4);
            }
            else {
              iVar6 = 0;
              *puVar9 = 0;
              pfVar8 = &local_90;
              puVar11 = puVar9 + 0x31;
              do {
                matrix_transform_point(0,pfVar8,puVar9 + 1);
                iVar6 = iVar6 + 1;
                pfVar8 = pfVar8 + 3;
                puVar9 = puVar9 + 3;
              } while (iVar6 < 8);
            }
            matrix_pop();
          }
        }
        puVar9 = puVar11;
      }
      matrix_pop();
    }
  }
  return iVar2;
}

/* 801c812c FUN_801c812c - 176 bytes, called from 6 places: FUN_802241b0, FUN_8022445c, FUN_802250e4, FUN_80225330, FUN_802256a0
 *   Same function in the Dreamcast version: FUN_8c01caa4.
 */
bool FUN_801c812c(double param_1,double param_2,float *param_3,float *param_4)

{
  float local_38;
  float local_34;
  float local_30;

  FUN_802905c8(param_3,&local_38);
  if (local_34 != 0.0) {
    *param_4 = param_3[1] -
               (local_30 * (float)(param_2 - (double)param_3[2]) +
               local_38 * (float)(param_1 - (double)*param_3)) / local_34;
  }
  return local_34 != 0.0;
}

/* 801c81dc FUN_801c81dc - 236 bytes, called from 4 places: FUN_802205e0, FUN_80220b14 */
bool FUN_801c81dc(double param_1,double param_2,short *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;

  iVar7 = param_4 + *param_3 * 0xc;
  fVar1 = (float)((double)*(float *)(iVar7 + 8) - param_2);
  iVar8 = param_4 + param_3[1] * 0xc;
  fVar2 = (float)((double)*(float *)(iVar7 + 4) - param_1);
  fVar3 = (float)((double)*(float *)(iVar8 + 4) - param_1);
  fVar4 = (float)((double)*(float *)(iVar8 + 8) - param_2);
  if (fVar4 * fVar2 - fVar1 * fVar3 < 0.0) {
    return false;
  }
  iVar7 = param_4 + param_3[2] * 0xc;
  fVar5 = (float)((double)*(float *)(iVar7 + 4) - param_1);
  fVar6 = (float)((double)*(float *)(iVar7 + 8) - param_2);
  if (fVar6 * fVar3 - fVar4 * fVar5 < 0.0) {
    return false;
  }
  param_4 = param_4 + param_3[3] * 0xc;
  fVar3 = (float)((double)*(float *)(param_4 + 4) - param_1);
  fVar4 = (float)((double)*(float *)(param_4 + 8) - param_2);
  if (fVar4 * fVar5 - fVar6 * fVar3 < 0.0) {
    return false;
  }
  return 0.0 <= fVar1 * fVar3 - fVar4 * fVar2;
}

/* 801c82c8 FUN_801c82c8 - 236 bytes, called from 4 places: FUN_802205e0, FUN_80220b14 */
bool FUN_801c82c8(double param_1,double param_2,short *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  fVar1 = (float)((double)*(float *)(param_4 + *param_3 * 0xc) - param_1);
  fVar2 = (float)((double)*(float *)(param_4 + *param_3 * 0xc + 4) - param_2);
  fVar3 = (float)((double)*(float *)(param_4 + param_3[1] * 0xc) - param_1);
  fVar4 = (float)((double)*(float *)(param_4 + param_3[1] * 0xc + 4) - param_2);
  if (fVar4 * fVar1 - fVar2 * fVar3 < 0.0) {
    return false;
  }
  fVar5 = (float)((double)*(float *)(param_4 + param_3[2] * 0xc) - param_1);
  fVar6 = (float)((double)*(float *)(param_4 + param_3[2] * 0xc + 4) - param_2);
  if (fVar6 * fVar3 - fVar4 * fVar5 < 0.0) {
    return false;
  }
  fVar3 = (float)((double)*(float *)(param_4 + param_3[3] * 0xc) - param_1);
  fVar4 = (float)((double)*(float *)(param_4 + param_3[3] * 0xc + 4) - param_2);
  if (fVar4 * fVar5 - fVar6 * fVar3 < 0.0) {
    return false;
  }
  return 0.0 <= fVar2 * fVar3 - fVar4 * fVar1;
}

/* 801c83b4 FUN_801c83b4 - 156 bytes, called from 1 place: FUN_8015f3b0
 *   Text it uses: "Call Back Delete Failed"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c021c9c.
 */
void FUN_801c83b4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == 0) {
    debug_printf_removed("Call Back Delete Failed");
  }
  puVar2 = &DAT_80308428;
  iVar1 = 0;
  iVar3 = 8;
  do {
    if (puVar2[1] == param_1) {
      (&DAT_80308428)[iVar1 * 6] = 0;
      (&DAT_8030842c)[iVar1 * 6] = 0;
      (&DAT_80308430)[iVar1 * 6] = 0;
      return;
    }
    puVar2 = puVar2 + 6;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  debug_printf_removed("Call Back Delete Failed");
  return;
}

/* 801c8450 FUN_801c8450 - 156 bytes, called from 1 place: FUN_8015f3b0
 *   Text it uses: "Call Back Hooking Failed"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c021b40.
 */
void FUN_801c8450(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 == 0) {
    debug_printf_removed("Call Back Hooking Failed");
  }
  puVar2 = &DAT_80308428;
  iVar1 = 0;
  iVar3 = 8;
  do {
    if (puVar2[1] == 0) {
      (&DAT_80308428)[iVar1 * 6] = 0;
      (&DAT_8030842c)[iVar1 * 6] = param_1;
      (&DAT_80308430)[iVar1 * 6] = 0;
      return;
    }
    puVar2 = puVar2 + 6;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  debug_printf_removed("Call Back Hooking Failed");
  return;
}

/* 801c84ec FUN_801c84ec - 164 bytes, called from 3 places: FUN_801e4cb0, FUN_801e6f88, FUN_801e7194 */
void FUN_801c84ec(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = &DAT_80308428;
  puVar2 = &DAT_80308428;
  do {
    if ((code *)puVar2[2] != (code *)0x0) {
      (*(code *)puVar2[2])(param_1);
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 6;
  } while (iVar3 < 8);
  iVar3 = 0;
  do {
    if ((code *)puVar1[5] != (code *)0x0) {
      (*(code *)puVar1[5])(param_1);
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 6;
  } while (iVar3 < 8);
  return;
}

/* 801c8590 FUN_801c8590 - 164 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801c8590(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = &DAT_80308428;
  puVar2 = &DAT_80308428;
  do {
    if ((code *)puVar2[1] != (code *)0x0) {
      (*(code *)puVar2[1])(param_1);
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 6;
  } while (iVar3 < 8);
  iVar3 = 0;
  do {
    if ((code *)puVar1[4] != (code *)0x0) {
      (*(code *)puVar1[4])(param_1);
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 6;
  } while (iVar3 < 8);
  return;
}

/* 801c8634 FUN_801c8634 - 164 bytes, called from 3 places: FUN_801e4cb0, FUN_801e6f88, FUN_801e7194 */
void FUN_801c8634(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = &DAT_80308428;
  puVar2 = &DAT_80308428;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(param_1);
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 6;
  } while (iVar3 < 8);
  iVar3 = 0;
  do {
    if ((code *)puVar1[3] != (code *)0x0) {
      (*(code *)puVar1[3])(param_1);
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 6;
  } while (iVar3 < 8);
  return;
}

/* 801c86d8 FUN_801c86d8 - 240 bytes, called from 1 place: FUN_80101378 */
void FUN_801c86d8(void)

{
  DAT_80308428 = 0;
  DAT_80308434 = 0;
  DAT_8030842c = 0;
  DAT_80308438 = 0;
  DAT_80308430 = 0;
  DAT_8030843c = 0;
  DAT_80308440 = 0;
  DAT_8030844c = 0;
  DAT_80308444 = 0;
  DAT_80308450 = 0;
  DAT_80308448 = 0;
  DAT_80308454 = 0;
  DAT_80308458 = 0;
  DAT_80308464 = 0;
  DAT_8030845c = 0;
  DAT_80308468 = 0;
  DAT_80308460 = 0;
  DAT_8030846c = 0;
  DAT_80308470 = 0;
  DAT_8030847c = 0;
  DAT_80308474 = 0;
  DAT_80308480 = 0;
  DAT_80308478 = 0;
  DAT_80308484 = 0;
  DAT_80308488 = 0;
  DAT_80308494 = 0;
  DAT_8030848c = 0;
  DAT_80308498 = 0;
  DAT_80308490 = 0;
  DAT_8030849c = 0;
  DAT_803084a0 = 0;
  DAT_803084ac = 0;
  DAT_803084a4 = 0;
  DAT_803084b0 = 0;
  DAT_803084a8 = 0;
  DAT_803084b4 = 0;
  DAT_803084b8 = 0;
  DAT_803084c4 = 0;
  DAT_803084bc = 0;
  DAT_803084c8 = 0;
  DAT_803084c0 = 0;
  DAT_803084cc = 0;
  DAT_803084d0 = 0;
  DAT_803084dc = 0;
  DAT_803084d4 = 0;
  DAT_803084e0 = 0;
  DAT_803084d8 = 0;
  DAT_803084e4 = 0;
  FUN_802938c0(FUN_801c8590);
  return;
}

/* 801c87c8 FUN_801c87c8 - 96 bytes, called from 1 place: FUN_8009dda8 */
uint FUN_801c87c8(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1 & 0xff;
  if (uVar1 == 0x29) {
    return param_2 + 0x18;
  }
  if (uVar1 < 0x29) {
    if (uVar1 == 0x22) {
      return param_2 + 0xc;
    }
    if (uVar1 < 0x22) {
      return param_1;
    }
  }
  else if (uVar1 != 0x30) {
    if (uVar1 < 0x30) {
      return param_2 + 0x1c;
    }
    if (uVar1 < 0x33) {
      return param_2 + 0x14;
    }
    return param_1;
  }
  return param_2 + 0x10;
}

/* 801c8828 FUN_801c8828 - 264 bytes, called from 3 places: FUN_801daeb8 */
void FUN_801c8828(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  int in_r8;
  int *piVar8;

  piVar8 = (int *)(param_1 + 8);
  pbVar7 = (byte *)((int)piVar8 + *(int *)(param_1 + 4) + 8);
  pbVar6 = pbVar7 + *(int *)((int)piVar8 + *(int *)(param_1 + 4) + 4);
  piVar5 = piVar8;
  do {
    while( true ) {
      if (pbVar6 <= pbVar7) {
        return;
      }
      bVar1 = *pbVar7;
      bVar4 = bVar1 & 0xc0;
      if (bVar4 != 0x80) break;
      *pbVar7 = 0;
      bVar4 = pbVar7[1];
      pbVar7[1] = 0;
      in_r8 = ((bVar1 & 0xffff3f) * 0x100 + (uint)bVar4) * 4;
      pbVar7 = pbVar7 + 2;
LAB_801c8908:
      piVar5 = (int *)((int)piVar5 + in_r8);
      if (*piVar5 != 0) {
        *piVar5 = (int)piVar8 + *piVar5;
      }
    }
    if (0x7f < bVar4) {
      if (bVar4 == 0xc0) {
        *pbVar7 = 0;
        bVar4 = pbVar7[1];
        pbVar7[1] = 0;
        bVar2 = pbVar7[2];
        pbVar7[2] = 0;
        bVar3 = pbVar7[3];
        pbVar7[3] = 0;
        in_r8 = ((bVar1 & 0x3f) * 0x1000000 + (uint)bVar4 * 0x10000 + (uint)bVar2 * 0x100 +
                (uint)bVar3) * 4;
        pbVar7 = pbVar7 + 4;
      }
      goto LAB_801c8908;
    }
    if (bVar4 == 0x40) {
      *pbVar7 = 0;
      in_r8 = (bVar1 & 0x3fffff3f) << 2;
      pbVar7 = pbVar7 + 1;
      goto LAB_801c8908;
    }
    if ((0x3f < bVar4) || ((bVar1 & 0xc0) != 0)) goto LAB_801c8908;
    pbVar7 = pbVar7 + 1;
  } while( true );
}

/* 801c8930 FUN_801c8930 - 100 bytes, called from 27 places: FUN_8009b6b8, FUN_8009b7d4, FUN_8009b8f0, FUN_800a4924, eff_smoke2, ...
 *   Text it uses: "NJCMNMDMNSSMNCAMNLIMNJCANJLINJTLNJBM", "NMDMNSSMNCAMNLIMNJCANJLINJTLNJBM"
 */
uint * FUN_801c8930(uint *param_1)

{
  uint *puVar1;
  uint uVar2;

  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((int)*param_1 < 1) {
    uVar2 = 0;
  }
  else {
    for (puVar1 = &DAT_802ee798; (uVar2 = *puVar1, uVar2 != 0 && (*param_1 != uVar2));
        puVar1 = puVar1 + 1) {
    }
    uVar2 = (-uVar2 | uVar2) >> 0x1f;
  }
  if (uVar2 == 1) {
    return param_1 + 2;
  }
  return param_1;
}

/* 801c8994 FUN_801c8994 - 120 bytes, called from 5 places: FUN_801e4cb0, FUN_801e676c, FUN_801e6f88, FUN_801e7194
 *   Text it uses: "NJCMNMDMNSSMNCAMNLIMNJCANJLINJTLNJBM", "NMDMNSSMNCAMNLIMNJCANJLINJTLNJBM"
 */
uint FUN_801c8994(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = (uint *)*param_1;
  if (puVar3 == (uint *)0x0) {
    *param_1 = 0;
    return 0;
  }
  if ((int)*puVar3 < 1) {
    uVar2 = 0;
  }
  else {
    for (puVar1 = &DAT_802ee798; (uVar2 = *puVar1, uVar2 != 0 && (*puVar3 != uVar2));
        puVar1 = puVar1 + 1) {
    }
    uVar2 = (-uVar2 | uVar2) >> 0x1f;
  }
  if (uVar2 == 1) {
    *param_1 = puVar3 + 2;
  }
  return uVar2;
}
