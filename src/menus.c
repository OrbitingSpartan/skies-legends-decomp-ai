#include "types.h"

/* 80186a60 FUN_80186a60 - 388 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Active", "Stand-by"
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c101e94.
 */
void FUN_80186a60(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined8 uVar8;

  iVar4 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80186ae0;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_80186ae0:
  FUN_80199f38(iVar4);
  FUN_801c3648(iVar4);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    iVar4 = *(int *)(param_1 + 0x24);
    fVar2 = *(float *)(iVar4 + 0x2c);
    fVar3 = *(float *)(iVar4 + 0x30);
    uVar7 = *(undefined4 *)(iVar4 + 0xbc);
    uVar8 = text_get_depth();
    text_set_depth(0xc0aeb40000000000);
    text_push_color();
    text_set_color(0xff201008);
    sVar6 = (short)(int)fVar2;
    sVar5 = (short)(int)fVar3 + 4;
    draw_text((int)(short)(sVar6 + 0x98),(int)sVar5,"Active");
    draw_text((int)(short)(sVar6 + 0x140),(int)sVar5,"Stand-by");
    FUN_80186be4((int)fVar2,(int)fVar3,uVar7);
    text_pop_color(1);
    text_set_depth(uVar8);
  }
  return;
}

/* 80186be4 FUN_80186be4 - 328 bytes, called from 1 place: FUN_80186a60
 *   Text it uses: "Helmsman"
 *   Uses: text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_80186be4(short param_1,short param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;

  pcVar7 = s_Helmsman_802e98a0;
  param_2 = param_2 + 0x1e;
  iVar5 = 0;
  puVar6 = param_3;
  do {
    iVar2 = FUN_80194c7c(param_3,iVar5,0);
    if (iVar2 == 0) {
      text_push_color();
      text_set_color(0x40201008);
      draw_text((int)(short)(param_1 + 0x24),(int)param_2,&DAT_803467b0);
    }
    else {
      text_push_color();
      text_set_color(0xff201008);
      draw_text((int)(short)(param_1 + 0x24),(int)param_2,pcVar7);
    }
    iVar2 = 0;
    puVar8 = puVar6;
    do {
      sVar1 = param_1 + 0x146;
      if (iVar2 == 0) {
        sVar1 = param_1 + 0x9e;
      }
      iVar3 = FUN_80194c7c(param_3,iVar5,iVar2);
      if (iVar3 == 0) {
        draw_text((int)sVar1,(int)param_2,&DAT_803467b0);
      }
      else {
        uVar4 = FUN_80194c50((int)(char)*puVar8);
        draw_text((int)sVar1,(int)param_2,uVar4);
      }
      iVar2 = iVar2 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar2 < 2);
    text_pop_color(1);
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 0x18;
    puVar6 = puVar6 + 2;
    pcVar7 = pcVar7 + 9;
  } while (iVar5 < 0xb);
  return;
}

/* 80186d2c FUN_80186d2c - 244 bytes, called from 1 place: FUN_801988f8
 *   Uses: offset_table_get.
 *   Same function in the Dreamcast version: FUN_8c101d7c.
 */
void FUN_80186d2c(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc57fa000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,1,1,1);
  uVar1 = offset_table_get(DAT_803470f4,0x3f);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0x42100000;
  *(undefined4 *)(param_1[0xf] + 4) = 0x41e00000;
  uVar1 = offset_table_get(DAT_803470f0,0x55);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,8);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,0x52);
  param_1[0x11] = uVar1;
  return;
}

/* 80186e20 FUN_80186e20 - 44 bytes, called from 5 places: FUN_80174518, FUN_80196c10, FUN_801974b4, FUN_80197654 */
void FUN_80186e20(double param_1,undefined1 *param_2,undefined1 param_3,char param_4,
                 undefined1 param_5)

{
  *param_2 = param_5;
  param_2[1] = param_4;
  param_2[2] = param_3;
  *(float *)(param_2 + 4) = (float)param_1;
  *(undefined **)(param_2 + 8) = &DAT_803072e8 + param_4 * 0x2c;
  return;
}

/* 80186e4c FUN_80186e4c - 268 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80186e4c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0xbc);
  iVar3 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80186ed0;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_80186ed0:
  FUN_80199f38(iVar3);
  FUN_801c3648(iVar3);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    if (*(char *)(iVar2 + 1) == '\x04') {
      FUN_8018796c(*(undefined4 *)(param_1 + 0x24));
    }
    else {
      FUN_80186f58(*(undefined4 *)(param_1 + 0x24));
    }
  }
  return;
}

/* 80186f58 FUN_80186f58 - 2580 bytes, called from 1 place: FUN_80186e4c
 *   Text it uses: "Nothing Equipped"
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, offset_table_get, draw_text,
 *   text_pop_color.
 */
void FUN_80186f58(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  short sVar5;
  int unaff_r21;
  uint uVar6;
  uint uVar7;
  short sVar9;
  int iVar8;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 local_128;
  undefined8 local_120;

  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  iVar11 = *(int *)(param_1 + 0xbc);
  uVar12 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  cVar1 = *(char *)(iVar11 + 1);
  if (cVar1 != '\x03') {
    if ('\x02' < cVar1) {
      if (cVar1 == '\x05') {
        FUN_80195b38(5,(int)DAT_8030b8bc,1);
        unaff_r21 = offset_table_get(DAT_803470f0,0x2d);
        if ((int)DAT_8030b8bc == *(int *)(*(int *)(iVar11 + 8) + 4)) {
          FUN_8019520c(2,unaff_r21);
        }
        else {
          *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = 0xffffffff;
        }
      }
      goto LAB_8018732c;
    }
    if (cVar1 == '\x01') {
      unaff_r21 = offset_table_get(DAT_803470f0,0x31);
      goto LAB_8018732c;
    }
    if ('\0' < cVar1) {
      unaff_r21 = offset_table_get(DAT_803470f0,0x33);
      goto LAB_8018732c;
    }
    if (cVar1 < '\0') goto LAB_8018732c;
    sVar5 = 0;
    while ((sVar5 < 6 &&
           (uVar6 = *(uint *)(*(int *)(iVar11 + 8) + 0xc) & 1 << ((int)sVar5 & 0x3fU),
           -1 < (int)(-uVar6 | uVar6)))) {
      sVar5 = sVar5 + 1;
    }
    if (sVar5 == 3) {
      unaff_r21 = offset_table_get(DAT_803470f0,0x2e);
    }
    else if (sVar5 < 3) {
      if (sVar5 == 1) {
        unaff_r21 = offset_table_get(DAT_803470f0,0x2c);
      }
      else if (sVar5 < 1) {
        if (sVar5 < 0) goto LAB_801870ec;
        unaff_r21 = offset_table_get(DAT_803470f0,0x2b);
      }
      else {
        unaff_r21 = offset_table_get(DAT_803470f0,0x2d);
      }
    }
    else if (sVar5 == 5) {
      unaff_r21 = offset_table_get(DAT_803470f0,0x30);
    }
    else if (sVar5 < 5) {
      unaff_r21 = offset_table_get(DAT_803470f0,0x2f);
    }
    else {
LAB_801870ec:
      unaff_r21 = offset_table_get(DAT_803470f0,0x2b);
    }
    FUN_8019520c((int)(char)sVar5,unaff_r21);
    goto LAB_8018732c;
  }
  cVar1 = **(char **)(iVar11 + 8);
  if (cVar1 == '\x02') {
    unaff_r21 = offset_table_get(DAT_803470f0,0x31);
    goto LAB_8018732c;
  }
  if ('\x01' < cVar1) {
    if (cVar1 < '\x04') {
      unaff_r21 = offset_table_get(DAT_803470f0,0x33);
    }
    goto LAB_8018732c;
  }
  if (cVar1 < '\x01') goto LAB_8018732c;
  sVar5 = 0;
  while ((sVar5 < 6 &&
         (uVar6 = *(uint *)(*(char **)(iVar11 + 8) + 0xc) & 1 << ((int)sVar5 & 0x3fU),
         -1 < (int)(-uVar6 | uVar6)))) {
    sVar5 = sVar5 + 1;
  }
  if (sVar5 == 3) {
    unaff_r21 = offset_table_get(DAT_803470f0,0x2e);
  }
  else if (sVar5 < 3) {
    if (sVar5 == 1) {
      unaff_r21 = offset_table_get(DAT_803470f0,0x2c);
    }
    else if (sVar5 < 1) {
      if (sVar5 < 0) goto LAB_80187254;
      unaff_r21 = offset_table_get(DAT_803470f0,0x2b);
    }
    else {
      unaff_r21 = offset_table_get(DAT_803470f0,0x2d);
    }
  }
  else if (sVar5 == 5) {
    unaff_r21 = offset_table_get(DAT_803470f0,0x30);
  }
  else if (sVar5 < 5) {
    unaff_r21 = offset_table_get(DAT_803470f0,0x2f);
  }
  else {
LAB_80187254:
    unaff_r21 = offset_table_get(DAT_803470f0,0x2b);
  }
  if ((int)(short)(&DAT_8030b804)[sVar5 * 0x2e] == *(int *)(*(int *)(iVar11 + 8) + 4)) {
    FUN_8019520c((int)(char)sVar5,unaff_r21);
  }
  else {
    *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = 0xffffffff;
  }
LAB_8018732c:
  sVar9 = (short)(int)fVar2;
  iVar8 = (int)sVar9;
  iVar10 = (int)(short)(int)fVar3;
  local_120 = (double)CONCAT44(0x43300000,iVar8 + 0x18U ^ 0x80000000);
  local_128 = (double)CONCAT44(0x43300000,iVar10 + 6U ^ 0x80000000);
  *(float *)(unaff_r21 + 0x14) = (float)(local_120 - 4503601774854144.0);
  *(float *)(unaff_r21 + 0x18) = (float)(local_128 - 4503601774854144.0);
  FUN_801d4f0c((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,unaff_r21,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c),1);
  *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = 0xffffffff;
  sVar5 = (short)(iVar10 + 6U);
  if (*(int *)(*(int *)(iVar11 + 8) + 4) == -1) {
    draw_text((int)(short)(sVar9 + 0x32),(int)sVar5,s__H8Nothing_Equipped_802ebb1d + 3);
  }
  else {
    draw_text((int)(short)(sVar9 + 0x32),(int)sVar5,*(undefined4 *)(*(int *)(iVar11 + 8) + 8));
  }
  iVar4 = offset_table_get(DAT_803470f4,0x10);
  uVar7 = iVar10 + 0x1e;
  local_120 = (double)CONCAT44(0x43300000,iVar8 + 4U ^ 0x80000000);
  local_128 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000);
  *(float *)(iVar4 + 0x14) = (float)(local_120 - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) = (float)(local_128 - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  uVar6 = iVar10 + 0x22;
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x33U ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x10),0xff201008,0);
  iVar4 = offset_table_get(DAT_803470f4,0x11);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x4cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x7bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x14),0xff201008,0);
  iVar4 = offset_table_get(DAT_803470f4,0x12);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x94U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0xc3U ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x18),0xff201008,0);
  iVar4 = offset_table_get(DAT_803470f4,0x13);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0xdcU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x10bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x1c),0xff201008,0);
  iVar4 = offset_table_get(DAT_803470f4,0x14);
  uVar6 = iVar10 + 0x36;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 4U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  uVar7 = iVar10 + 0x3a;
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x33U ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x20),0xff201008,0);
  iVar10 = offset_table_get(DAT_803470f4,0x15);
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x4cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar10,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x7bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x24),0xff201008,0);
  iVar10 = offset_table_get(DAT_803470f4,0x16);
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x94U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar10,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0xc3U ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),
               *(undefined4 *)(*(int *)(iVar11 + 8) + 0x28),0xff201008,0);
  text_pop_color(1);
  text_set_depth(uVar12);
  return;
}

/* 8018796c FUN_8018796c - 1036 bytes, called from 1 place: FUN_80186e4c
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, offset_table_get, text_pop_color.
 */
void FUN_8018796c(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r24;
  int iVar9;
  short sVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 local_68;
  undefined8 local_60;

  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  iVar9 = *(int *)(param_1 + 0xbc);
  uVar14 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  uVar12 = 0;
  uVar8 = 0x402;
  iVar13 = 2;
  do {
    uVar4 = 1 << (uVar8 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar8 >> 3 & 0x1ffffffc));
    if ((int)(-uVar4 | uVar4) < 0) {
      uVar12 = uVar12 | 1 << (uVar8 - 0x402 & 0x3f);
    }
    uVar4 = 1 << (uVar8 + 1 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar8 + 1 >> 3 & 0x1ffffffc));
    if ((int)(-uVar4 | uVar4) < 0) {
      uVar12 = uVar12 | 1 << (uVar8 - 0x401 & 0x3f);
    }
    uVar4 = 1 << (uVar8 + 2 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar8 + 2 >> 3 & 0x1ffffffc));
    if ((int)(-uVar4 | uVar4) < 0) {
      uVar12 = uVar12 | 1 << (uVar8 - 0x400 & 0x3f);
    }
    uVar8 = uVar8 + 3;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  puVar11 = &DAT_8030b7f4;
  uVar4 = (int)(short)(int)fVar2 + 0x16;
  uVar8 = (int)(short)(int)fVar3 + 0xc;
  for (sVar10 = 0; sVar10 < 6; sVar10 = sVar10 + 1) {
    uVar7 = (uint)sVar10;
    uVar6 = 1 << (uVar7 & 0x3f);
    uVar5 = uVar12 & uVar6;
    if ((int)(-uVar5 | uVar5) < 0) {
      if ((*(uint *)(*(int *)(iVar9 + 8) + 0xc) & uVar6) == 0) {
        fVar2 = 0.5;
      }
      else {
        fVar2 = 1.0;
      }
      if (uVar7 == 3) {
        unaff_r24 = offset_table_get(DAT_803470f0,0x4b);
      }
      else if ((int)uVar7 < 3) {
        if (uVar7 == 1) {
          unaff_r24 = offset_table_get(DAT_803470f0,0x49);
        }
        else if ((int)uVar7 < 1) {
          if (-1 < (int)uVar7) {
            unaff_r24 = offset_table_get(DAT_803470f0,0x48);
          }
        }
        else {
          unaff_r24 = offset_table_get(DAT_803470f0,0x4a);
        }
      }
      else if (uVar7 == 5) {
        unaff_r24 = offset_table_get(DAT_803470f0,0x4d);
      }
      else if ((int)uVar7 < 5) {
        unaff_r24 = offset_table_get(DAT_803470f0,0x4c);
      }
      iVar13 = offset_table_get(DAT_803470f0,0x4e);
      cVar1 = puVar11[0xf];
      if (cVar1 == '\x03') {
        *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14) = 0xff0096ff;
      }
      else if (cVar1 < '\x03') {
        if (cVar1 == '\x01') {
          *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14) = 0xffff4020;
        }
        else if (cVar1 < '\x01') {
          if (-1 < cVar1) {
            *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14) = 0xff20ff0a;
          }
        }
        else {
          *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14) = 0xffc800ff;
        }
      }
      else if (cVar1 == '\x05') {
        *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14) = 0xffdcdcdc;
      }
      else if (cVar1 < '\x05') {
        *(undefined4 *)(*(int *)(iVar13 + 4) + 0x14) = 0xffffc800;
      }
      local_60 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
      local_68 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
      *(float *)(unaff_r24 + 0x14) = (float)(local_60 - 4503601774854144.0);
      *(float *)(unaff_r24 + 0x18) = (float)(local_68 - 4503601774854144.0);
      FUN_801d4f0c((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                   (double)fVar2,0x3ff0000000000000,unaff_r24,*(undefined4 *)(param_1 + 0x80),
                   *(undefined4 *)(param_1 + 0x7c),1);
      *(float *)(iVar13 + 0x14) =
           (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
      *(float *)(iVar13 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0);
      FUN_801d4f0c((double)(*(float *)(param_1 + 0x74) + 10.0 + 0.05),
                   (double)*(float *)(param_1 + 0x78),(double)fVar2,0x3ff0000000000000,iVar13,
                   *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c),1);
    }
    puVar11 = puVar11 + 0x5c;
    uVar4 = uVar4 + 0x30;
  }
  text_pop_color(1);
  text_set_depth(uVar14);
  return;
}

/* 80187d78 FUN_80187d78 - 240 bytes, called from 3 places: FUN_80196c10, FUN_801974b4, FUN_80197654
 *   Uses: offset_table_get.
 */
void FUN_80187d78(double param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_2 = 0xc5c17000;
  param_2[1] = 0;
  param_2[4] = (float)param_1;
  param_2[5] = 0;
  param_2[6] = 0x3f800000;
  param_2[7] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_8019a15c(param_2,1,1,1);
  uVar1 = offset_table_get(DAT_803470f0,0x2a);
  *(undefined4 *)param_2[8] = uVar1;
  *(undefined4 *)param_2[9] = 0;
  *(undefined4 *)(param_2[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,5);
  *(undefined4 *)param_2[0xb] = uVar1;
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined4 *)(param_2[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f4,0x37);
  *(undefined4 *)param_2[0xe] = uVar1;
  *(undefined4 *)param_2[0xf] = 0x40c00000;
  *(undefined4 *)(param_2[0xf] + 4) = 0x40c00000;
  uVar1 = offset_table_get(DAT_803470f0,0x28);
  param_2[0x11] = uVar1;
  return;
}

/* 80187e68 FUN_80187e68 - 200 bytes, called from 1 place: FUN_801974b4
 *   Uses: offset_table_get.
 */
void FUN_80187e68(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5c17000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,1,0,1);
  uVar1 = offset_table_get(DAT_803470f0,10);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,2);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,4);
  param_1[0x11] = uVar1;
  return;
}

/* 80187f30 FUN_80187f30 - 96 bytes, called from 2 places: FUN_801759f0, FUN_80197088 */
void FUN_80187f30(int *param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = FUN_801f4ca0();
  *(undefined1 *)(param_1 + 1) = uVar1;
  *param_1 = param_2;
  *(int *)(*param_1 + 0x1c) = (int)*(char *)(param_1 + 1);
  *(int *)(*param_1 + 0x20) = (int)*(char *)(param_1 + 1);
  return;
}

/* 80187f90 FUN_80187f90 - 36 bytes, called from 1 place: FUN_80176b3c */
int FUN_80187f90(void)

{
  char cVar1;

  cVar1 = FUN_801f4ca0();
  return (int)cVar1;
}

/* 80187fb4 FUN_80187fb4 - 228 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80187fb4(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80188030;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_80188030:
  FUN_80199f38(iVar2);
  FUN_801c3648(iVar2);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    FUN_80188098(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 80188098 FUN_80188098 - 476 bytes, called from 1 place: FUN_80187fb4
 *   Uses: offset_table_get.
 */
void FUN_80188098(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 local_48;
  short local_46;
  undefined4 local_44;
  float local_40;
  undefined1 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  fVar1 = *(float *)(param_1 + 0x30);
  local_30 = (double)(longlong)(int)*(float *)(param_1 + 0x2c);
  piVar4 = *(int **)(param_1 + 0xbc);
  local_38 = (double)(longlong)(int)fVar1;
  iVar7 = (int)(short)(int)*(float *)(param_1 + 0x2c);
  iVar2 = iVar7;
  for (sVar5 = 0; sVar6 = (short)(int)fVar1, sVar5 < 6; sVar5 = sVar5 + 1) {
    uVar3 = (int)*(char *)(piVar4 + 1) & 1 << ((int)sVar5 & 0x3fU);
    if ((int)(-uVar3 | uVar3) < 0) {
      if ((int)sVar5 == *(uint *)(*piVar4 + 0x14)) {
        local_44 = 0x3f800000;
      }
      else {
        local_44 = 0x3f000000;
      }
      local_48 = (undefined2)iVar2;
      local_3c = (undefined1)sVar5;
      local_40 = *(float *)(param_1 + 0x74) + 10.0;
      local_46 = sVar6;
      FUN_80188274(&local_48,(float *)(param_1 + 0x74));
    }
    iVar2 = iVar2 + 0x30;
  }
  iVar2 = offset_table_get(DAT_803470f0,0x44);
  uVar3 = (int)sVar6 + 0x11;
  local_38 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
  local_30 = (double)CONCAT44(0x43300000,iVar7 + *(int *)(*piVar4 + 0x14) * 0x30 + 0xe ^ 0x80000000)
  ;
  *(float *)(iVar2 + 0x14) = (float)(local_30 - 4503601774854144.0);
  *(float *)(iVar2 + 0x18) = (float)(local_38 - 4503601774854144.0);
  FUN_801d4f0c(0xc0af400000000000,(double)*(float *)(param_1 + 0x78),0x3ff0000000000000,
               0x3ff0000000000000,iVar2,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c),1);
  iVar2 = offset_table_get(DAT_803470f0,0x43);
  uStack_1c = uVar3 ^ 0x80000000;
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  uStack_24 = iVar7 + *(int *)(*piVar4 + 0x14) * 0x30 + 0x36 ^ 0x80000000;
  *(float *)(iVar2 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
  *(float *)(iVar2 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  FUN_801d4f0c(0xc0af400000000000,(double)*(float *)(param_1 + 0x78),0x3ff0000000000000,
               0x3ff0000000000000,iVar2,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c),1);
  return;
}

/* 80188274 FUN_80188274 - 592 bytes, called from 1 place: FUN_80188098
 *   Uses: offset_table_get.
 */
void FUN_80188274(short *param_1,int param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  int unaff_r29;

  cVar1 = *(char *)(param_1 + 6);
  sVar4 = *param_1;
  sVar5 = param_1[1];
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 2);
  if (cVar1 == '\x03') {
    unaff_r29 = offset_table_get(DAT_803470f4,0x2d);
    param_1 = (short *)offset_table_get(DAT_803470f0,0x36);
  }
  else if (cVar1 < '\x03') {
    if (cVar1 == '\x01') {
      unaff_r29 = offset_table_get(DAT_803470f4,0x2c);
      param_1 = (short *)offset_table_get(DAT_803470f0,0x35);
    }
    else if (cVar1 < '\x01') {
      if (-1 < cVar1) {
        unaff_r29 = offset_table_get(DAT_803470f4,0x2b);
        param_1 = (short *)offset_table_get(DAT_803470f0,0x34);
      }
    }
    else {
      unaff_r29 = offset_table_get(DAT_803470f4,0x2e);
      param_1 = (short *)offset_table_get(DAT_803470f0,0x37);
    }
  }
  else if (cVar1 == '\x05') {
    unaff_r29 = offset_table_get(DAT_803470f4,0x30);
    param_1 = (short *)offset_table_get(DAT_803470f0,0x39);
  }
  else if (cVar1 < '\x05') {
    unaff_r29 = offset_table_get(DAT_803470f4,0x2f);
    param_1 = (short *)offset_table_get(DAT_803470f0,0x38);
  }
  *(float *)(param_1 + 10) =
       (float)((double)CONCAT44(0x43300000,(int)sVar4 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(param_1 + 0xc) =
       (float)((double)CONCAT44(0x43300000,(int)sVar5 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d4f0c((double)fVar2,(double)*(float *)(param_2 + 4),(double)fVar3,
               (double)(*(float *)(param_2 + 0x18) + *(float *)(param_2 + 0x1c)),param_1,
               *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),1);
  *(float *)(unaff_r29 + 0x14) =
       (float)((double)CONCAT44(0x43300000,(int)sVar4 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(unaff_r29 + 0x18) =
       (float)((double)CONCAT44(0x43300000,(int)sVar5 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)fVar2,(double)*(float *)(param_2 + 4),(double)fVar3,
               (double)(*(float *)(param_2 + 0x18) + *(float *)(param_2 + 0x1c)),unaff_r29,
               *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
  return;
}

/* 801884c4 FUN_801884c4 - 200 bytes, called from 1 place: FUN_80197088
 *   Uses: offset_table_get.
 */
void FUN_801884c4(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5d43000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,1,0,1);
  uVar1 = offset_table_get(DAT_803470f0,10);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,2);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,1);
  param_1[0x11] = uVar1;
  return;
}

/* 8018858c FUN_8018858c - 432 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8018858c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  double dVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 4);
  iVar3 = *(int *)(param_1 + 0x24) + 8;
  if (iVar2 == 99) {
    param_2 = DAT_80307a74;
  }
  else if (iVar2 < 99) {
    if (iVar2 == 0x61) {
      param_2 = DAT_80307984;
    }
    else if (0x60 < iVar2) {
      param_2 = DAT_80307894;
    }
  }
  else if (iVar2 == 0x65) {
    param_2 = DAT_80307bdc;
  }
  else if (iVar2 < 0x65) {
    param_2 = DAT_80307aec;
  }
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,param_2 * 0x18 + 0xccU ^ 0x80000000) -
                         4503601774854144.0);
  FUN_80199bb8(0x4074800000000000,dVar4,iVar3);
  FUN_80199bac(0x4074800000000000,dVar4,iVar3);
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_801886bc;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_801886bc:
  FUN_80199f38(iVar3);
  FUN_801c3648(iVar3);
  if (**(int **)(param_1 + 0x24) == 1) {
    (*(int **)(param_1 + 0x24))[0x23] = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x74);
    FUN_800ff3ec(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 8018873c FUN_8018873c - 176 bytes, called from 1 place: FUN_80197838
 *   Uses: offset_table_get.
 */
void FUN_8018873c(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5674000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  uVar1 = offset_table_get(DAT_803470f4,0x4d);
  FUN_8019a15c(param_1,0,1,0);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0x41800000;
  *(undefined4 *)(param_1[0xf] + 4) = 0x41400000;
  param_1[0x11] = 0;
  return;
}

/* 801887ec FUN_801887ec - 556 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_push_color, text_set_color, text_get_depth, text_set_depth, draw_text, text_pop_color.
 */
void FUN_801887ec(int param_1)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  int unaff_r30;
  char *unaff_r31;
  undefined8 uVar7;

  pcVar5 = *(char **)(*(int *)(param_1 + 0x24) + 0xbc);
  iVar6 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80188870;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_80188870:
  FUN_80199f38(iVar6);
  FUN_801c3648(iVar6);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    if (pcVar5[3] == '\x01') {
      FUN_80188a18(*(undefined4 *)(param_1 + 0x24));
    }
    else {
      cVar2 = *pcVar5;
      if (cVar2 == '\x02') {
        unaff_r30 = 0x48;
        unaff_r31 = s_No_S_Moves_learned__802ebb68;
      }
      else if (cVar2 < '\x02') {
        if (cVar2 == '\0') {
          unaff_r30 = 0x33;
          unaff_r31 = s_No_items__802ebb48;
        }
        else if (-1 < cVar2) {
          unaff_r30 = 0x3a;
          unaff_r31 = s_No_spells_learned__802ebb54;
        }
      }
      else if (cVar2 == '\x04') {
        unaff_r30 = 0x4f;
        unaff_r31 = s_Cannot_Change_Equipment_802ebb7c;
      }
      else if (cVar2 < '\x04') {
        unaff_r30 = 0x41;
        unaff_r31 = s_Nothing_Equipped_802ebb34;
      }
      if (unaff_r30 != *(int *)(*(int *)(param_1 + 0x24) + 4)) {
        fVar3 = *(float *)(*(int *)((&DAT_80306f98)[unaff_r30] + 0x24) + 0x2c);
        fVar4 = *(float *)(*(int *)((&DAT_80306f98)[unaff_r30] + 0x24) + 0x30);
        text_push_color();
        text_set_color(0xff201008);
        uVar7 = text_get_depth();
        text_set_depth((double)*(float *)(*(int *)(param_1 + 0x24) + 0x74));
        draw_text((int)(short)((short)(int)fVar3 + 0x34),(int)(short)((short)(int)fVar4 + 0xc),
                     unaff_r31);
        text_set_depth(uVar7);
        text_pop_color(1);
      }
    }
  }
  return;
}

/* 80188a18 FUN_80188a18 - 2044 bytes, called from 1 place: FUN_801887ec
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, offset_table_get, draw_text,
 *   text_pop_color.
 */
void FUN_80188a18(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  ushort uVar5;
  int iVar4;
  char in_r7;
  int unaff_r21;
  uint uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  double dVar12;
  undefined8 uVar13;
  short local_118 [2];
  short local_114 [2];
  undefined4 local_110;
  undefined1 auStack_10c [140];
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;

  pcVar10 = *(char **)(param_1 + 0xbc);
  cVar1 = *pcVar10;
  if (cVar1 == '\0') {
    in_r7 = (char)DAT_803079c4;
  }
  else if ((-1 < cVar1) && (cVar1 < '\x05')) {
    in_r7 = (char)*(undefined4 *)(**(int **)(DAT_8034710c + 0x24) + 0x44);
  }
  *pcVar10 = cVar1;
  if (pcVar10[1] == -1) {
    pcVar10[3] = '\0';
  }
  else {
    FUN_80189958(pcVar10,auStack_10c,(int)pcVar10[2],(int)pcVar10[1],*pcVar10,(int)in_r7);
  }
  psqStore1(local_114,5,(double)*(float *)(param_1 + 0x2c));
  psqStore1(local_118,5,(double)*(float *)(param_1 + 0x30));
  fVar2 = *(float *)(param_1 + 0x74);
  dVar12 = (double)DAT_803467b8;
  uVar13 = text_get_depth();
  text_set_depth((double)fVar2);
  uVar5 = (ushort)(*(int *)(pcVar10 + 0xc) != 0);
  if (*(int *)(pcVar10 + 0x1c) != 0) {
    uVar5 = uVar5 + 1;
  }
  if (*(int *)(pcVar10 + 0x2c) != 0) {
    uVar5 = uVar5 + 1;
  }
  if (*(int *)(pcVar10 + 0x3c) != 0) {
    uVar5 = uVar5 + 1;
  }
  if (*(int *)(pcVar10 + 0x4c) != 0) {
    uVar5 = uVar5 + 1;
  }
  if (*(int *)(pcVar10 + 0x5c) != 0) {
    uVar5 = uVar5 + 1;
  }
  if (uVar5 != 0) {
    uVar9 = (int)local_118[0] + 0xc;
    uVar7 = (int)local_114[0] + 0x104;
    uVar6 = (int)local_114[0] + 0x10U ^ 0x80000000;
    pcVar11 = pcVar10;
    for (sVar8 = 0; sVar8 < (short)uVar5; sVar8 = sVar8 + 1) {
      text_push_color();
      if (pcVar11[6] == '\x01') {
        text_set_color(0xff201008);
        fVar3 = 1.0;
      }
      else {
        text_set_color(0x40201008);
        fVar3 = 0.25;
      }
      cVar1 = *pcVar10;
      if (cVar1 == '\x02') {
        cVar1 = pcVar10[1];
        if (cVar1 == '\x01') {
          unaff_r21 = offset_table_get(DAT_803470f0,0x3b);
        }
        else if ((cVar1 < '\x01') && (-1 < cVar1)) {
          unaff_r21 = offset_table_get(DAT_803470f0,0x3a);
        }
        else {
          unaff_r21 = offset_table_get(DAT_803470f0,0x3a);
        }
      }
      else if (cVar1 < '\x02') {
        if (cVar1 == '\0') {
LAB_80188cc8:
          cVar1 = pcVar10[1];
          if (cVar1 == '\x03') {
            unaff_r21 = offset_table_get(DAT_803470f0,0x33);
          }
          else if (cVar1 < '\x03') {
            if (cVar1 == '\x01') {
              cVar1 = pcVar11[7];
              if (cVar1 == '\x03') {
                unaff_r21 = offset_table_get(DAT_803470f0,0x2e);
              }
              else if (cVar1 < '\x03') {
                if (cVar1 == '\x01') {
                  unaff_r21 = offset_table_get(DAT_803470f0,0x2c);
                }
                else if (cVar1 < '\x01') {
                  if (cVar1 < '\0') goto LAB_80188dcc;
                  unaff_r21 = offset_table_get(DAT_803470f0,0x2b);
                }
                else {
                  unaff_r21 = offset_table_get(DAT_803470f0,0x2d);
                }
              }
              else if (cVar1 == '\x05') {
                unaff_r21 = offset_table_get(DAT_803470f0,0x30);
              }
              else if (cVar1 < '\x05') {
                unaff_r21 = offset_table_get(DAT_803470f0,0x2f);
              }
              else {
LAB_80188dcc:
                unaff_r21 = offset_table_get(DAT_803470f0,0x2b);
              }
              cVar1 = pcVar11[5];
              if (cVar1 == -1) {
                FUN_8019520c(pcVar11[7],unaff_r21);
              }
              else if ((cVar1 < -1) && (-3 < cVar1)) {
                *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = 0xffffffff;
              }
              else {
                iVar4 = FUN_80189a70(*(undefined4 *)(pcVar11 + 8),&local_110);
                if (iVar4 == 0) {
                  *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = 0xffffffff;
                }
                else {
                  *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = local_110;
                }
              }
            }
            else if (cVar1 < '\x01') {
              if (cVar1 < '\0') goto LAB_80188f74;
              unaff_r21 = offset_table_get(DAT_803470f0,0x32);
            }
            else {
              unaff_r21 = offset_table_get(DAT_803470f0,0x31);
            }
          }
          else if (cVar1 == '\x05') {
            unaff_r21 = offset_table_get(DAT_803470f0,0x3c);
          }
          else if (cVar1 < '\x05') {
            iVar4 = FUN_801951c0(*(undefined4 *)(pcVar11 + 8));
            if (iVar4 == 1) {
              unaff_r21 = offset_table_get(DAT_803470f0,0x3e);
            }
            else if (iVar4 < 1) {
              if (iVar4 == -1) {
                unaff_r21 = offset_table_get(DAT_803470f0,0x42);
              }
              else if (iVar4 < -1) {
                if (iVar4 < -2) goto LAB_80188f4c;
                unaff_r21 = offset_table_get(DAT_803470f0,0x41);
              }
              else {
                unaff_r21 = offset_table_get(DAT_803470f0,0x3d);
              }
            }
            else if (iVar4 == 3) {
              if (*(int *)(pcVar11 + 8) == 0x1af) {
                unaff_r21 = offset_table_get(DAT_803470f0,100);
              }
              else {
                unaff_r21 = offset_table_get(DAT_803470f0,0x40);
              }
            }
            else if (iVar4 < 3) {
              unaff_r21 = offset_table_get(DAT_803470f0,0x3f);
            }
            else {
LAB_80188f4c:
              unaff_r21 = offset_table_get(DAT_803470f0,0x41);
            }
          }
          else {
LAB_80188f74:
            unaff_r21 = offset_table_get(DAT_803470f0,0x32);
          }
        }
        else if (-1 < cVar1) {
          cVar1 = pcVar10[1];
          if (cVar1 == '\x03') {
            unaff_r21 = offset_table_get(DAT_803470f0,0x36);
          }
          else if (cVar1 < '\x03') {
            if (cVar1 == '\x01') {
              unaff_r21 = offset_table_get(DAT_803470f0,0x35);
            }
            else if (cVar1 < '\x01') {
              if (cVar1 < '\0') goto LAB_80188cb4;
              unaff_r21 = offset_table_get(DAT_803470f0,0x34);
            }
            else {
              unaff_r21 = offset_table_get(DAT_803470f0,0x37);
            }
          }
          else if (cVar1 == '\x05') {
            unaff_r21 = offset_table_get(DAT_803470f0,0x39);
          }
          else if (cVar1 < '\x05') {
            unaff_r21 = offset_table_get(DAT_803470f0,0x38);
          }
          else {
LAB_80188cb4:
            unaff_r21 = offset_table_get(DAT_803470f0,0x34);
          }
        }
      }
      else if (cVar1 == '\x04') {
        iVar4 = FUN_801951c0(*(undefined4 *)(pcVar11 + 8));
        if (iVar4 == 2) {
          unaff_r21 = offset_table_get(DAT_803470f0,0x3f);
        }
        else if (iVar4 < 2) {
          if (iVar4 == 0) {
            unaff_r21 = offset_table_get(DAT_803470f0,0x3d);
          }
          else {
            if (iVar4 < 0) goto LAB_80189084;
            unaff_r21 = offset_table_get(DAT_803470f0,0x3e);
          }
        }
        else if (iVar4 < 4) {
          if (*(int *)(pcVar11 + 8) == 0x1af) {
            unaff_r21 = offset_table_get(DAT_803470f0,100);
          }
          else {
            unaff_r21 = offset_table_get(DAT_803470f0,0x40);
          }
        }
        else {
LAB_80189084:
          unaff_r21 = offset_table_get(DAT_803470f0,0x42);
        }
      }
      else if (cVar1 < '\x04') goto LAB_80188cc8;
      uStack_74 = uVar9 ^ 0x80000000;
      local_80 = 0x43300000;
      local_78 = 0x43300000;
      *(float *)(unaff_r21 + 0x14) =
           (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0);
      *(float *)(unaff_r21 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
      uStack_7c = uVar6;
      FUN_801d4f0c((double)(float)((double)fVar2 + dVar12),(double)*(float *)(param_1 + 0x78),
                   0x3ff0000000000000,(double)fVar3,unaff_r21,*(undefined4 *)(param_1 + 0x80),
                   *(undefined4 *)(param_1 + 0x7c),1);
      *(undefined4 *)(*(int *)(unaff_r21 + 4) + 0x14) = 0xffffffff;
      draw_text((int)(short)(local_114[0] + 0x34),(int)(short)uVar9,
                   *(undefined4 *)(pcVar11 + 0xc));
      if ((*pcVar10 < '\x05') && (-1 < *pcVar10)) {
        cVar1 = pcVar11[5];
        if (cVar1 == -1) {
          iVar4 = offset_table_get(DAT_803470f0,0x4f);
          uStack_74 = uVar7 ^ 0x80000000;
          uStack_7c = uVar9 ^ 0x80000000;
          local_78 = 0x43300000;
          local_80 = 0x43300000;
          *(float *)(iVar4 + 0x14) =
               (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0);
          *(float *)(iVar4 + 0x18) =
               (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
          FUN_801d4f0c((double)*(float *)(param_1 + 0x74),(double)*(float *)(param_1 + 0x78),
                       0x3ff0000000000000,(double)fVar3,iVar4,*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_1 + 0x7c),1);
        }
        else if ((-2 < cVar1) || (cVar1 < -2)) {
          FUN_801e3010((int)(short)uVar7,(int)(short)uVar9,&DAT_8034b330);
        }
      }
      text_pop_color(1);
      pcVar11 = pcVar11 + 0x10;
      uVar9 = uVar9 + 0x18;
    }
  }
  text_set_depth(uVar13);
  return;
}

/* 80189214 FUN_80189214 - 940 bytes, called from 2 places: FUN_80197cc4, FUN_80197e48
 *   Uses: offset_table_get.
 */
void FUN_80189214(double param_1,char *param_2,undefined4 *param_3,char param_4)

{
  char cVar1;
  undefined4 unaff_r28;
  undefined4 unaff_r31;

  *param_3 = 0xc57a0000;
  param_3[1] = 0;
  param_3[4] = 0x3f800000;
  param_3[5] = (float)param_1;
  param_3[6] = 0x3f800000;
  param_3[7] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  cVar1 = *param_2;
  if (cVar1 != '\x01') {
    if ((cVar1 < '\x01') && (-1 < cVar1)) {
      if (param_4 == '\x03') {
        unaff_r31 = offset_table_get(DAT_803470f0,0x24);
        unaff_r28 = offset_table_get(DAT_803470f0,0x33);
      }
      else {
        if (param_4 < '\x03') {
          if (param_4 == '\x01') {
            unaff_r31 = offset_table_get(DAT_803470f0,0x22);
            unaff_r28 = offset_table_get(DAT_803470f0,0x5d);
            goto LAB_80189524;
          }
          if ('\0' < param_4) {
            unaff_r31 = offset_table_get(DAT_803470f0,0x23);
            unaff_r28 = offset_table_get(DAT_803470f0,0x31);
            goto LAB_80189524;
          }
          if (-1 < param_4) {
            unaff_r31 = offset_table_get(DAT_803470f0,0x21);
            unaff_r28 = offset_table_get(DAT_803470f0,0x32);
            goto LAB_80189524;
          }
        }
        else {
          if (param_4 == '\x05') {
            unaff_r31 = offset_table_get(DAT_803470f0,0x26);
            unaff_r28 = offset_table_get(DAT_803470f0,0x3c);
            goto LAB_80189524;
          }
          if (param_4 < '\x05') {
            unaff_r31 = offset_table_get(DAT_803470f0,0x25);
            unaff_r28 = offset_table_get(DAT_803470f0,0x41);
            goto LAB_80189524;
          }
        }
        unaff_r31 = offset_table_get(DAT_803470f0,0x21);
        unaff_r28 = offset_table_get(DAT_803470f0,0x32);
      }
    }
    goto LAB_80189524;
  }
  if (param_4 == '\x03') {
    unaff_r31 = offset_table_get(DAT_803470f0,0x24);
    unaff_r28 = offset_table_get(DAT_803470f0,0x36);
    goto LAB_80189524;
  }
  if (param_4 < '\x03') {
    if (param_4 == '\x01') {
      unaff_r31 = offset_table_get(DAT_803470f0,0x22);
      unaff_r28 = offset_table_get(DAT_803470f0,0x35);
      goto LAB_80189524;
    }
    if ('\0' < param_4) {
      unaff_r31 = offset_table_get(DAT_803470f0,0x23);
      unaff_r28 = offset_table_get(DAT_803470f0,0x37);
      goto LAB_80189524;
    }
    if (-1 < param_4) {
      unaff_r31 = offset_table_get(DAT_803470f0,0x21);
      unaff_r28 = offset_table_get(DAT_803470f0,0x34);
      goto LAB_80189524;
    }
  }
  else {
    if (param_4 == '\x05') {
      unaff_r31 = offset_table_get(DAT_803470f0,0x26);
      unaff_r28 = offset_table_get(DAT_803470f0,0x39);
      goto LAB_80189524;
    }
    if (param_4 < '\x05') {
      unaff_r31 = offset_table_get(DAT_803470f0,0x25);
      unaff_r28 = offset_table_get(DAT_803470f0,0x38);
      goto LAB_80189524;
    }
  }
  unaff_r31 = offset_table_get(DAT_803470f0,0x21);
  unaff_r28 = offset_table_get(DAT_803470f0,0x34);
LAB_80189524:
  FUN_8019a15c(param_3,2,0,0);
  *(undefined4 *)param_3[8] = unaff_r31;
  *(undefined4 *)param_3[9] = 0;
  *(undefined4 *)(param_3[9] + 4) = 0xc1d00000;
  *(undefined4 *)(param_3[8] + 4) = unaff_r28;
  *(float *)(param_3[9] + 8) =
       (float)((double)CONCAT44(0x43300000,param_4 * 0x30 + 0x14U ^ 0x80000000) - 4503601774854144.0
              );
  *(undefined4 *)(param_3[9] + 0xc) = 0xc1d00000;
  param_3[0x11] = 0;
  return;
}

/* 801895c0 FUN_801895c0 - 204 bytes, called from 1 place: FUN_80197b1c
 *   Uses: offset_table_get.
 */
void FUN_801895c0(double param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_3 = 0xc57a0000;
  param_3[1] = 0;
  param_3[4] = 0x3f800000;
  param_3[5] = (float)param_1;
  param_3[6] = 0x3f800000;
  param_3[7] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  FUN_8019a15c(param_3,2,0,0);
  uVar1 = offset_table_get(DAT_803470f0,0x22);
  *(undefined4 *)param_3[8] = uVar1;
  *(undefined4 *)param_3[9] = 0;
  *(undefined4 *)(param_3[9] + 4) = 0xc1d00000;
  uVar1 = offset_table_get(DAT_803470f0,0x3b);
  *(undefined4 *)(param_3[8] + 4) = uVar1;
  *(undefined4 *)(param_3[9] + 8) = 0x42880000;
  *(undefined4 *)(param_3[9] + 0xc) = 0xc1d00000;
  param_3[0x11] = 0;
  return;
}

/* 8018968c FUN_8018968c - 252 bytes, called from 1 place: FUN_80197b1c
 *   Uses: offset_table_get.
 */
void FUN_8018968c(double param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 char param_5)

{
  undefined4 uVar1;

  *param_3 = 0xc57a0000;
  param_3[1] = 0;
  param_3[4] = 0x3f800000;
  param_3[5] = (float)param_1;
  param_3[6] = 0x3f800000;
  param_3[7] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  FUN_8019a15c(param_3,2,0,0);
  uVar1 = offset_table_get(DAT_803470f0,0x21);
  *(undefined4 *)param_3[8] = uVar1;
  *(undefined4 *)param_3[9] = 0;
  *(undefined4 *)(param_3[9] + 4) = 0xc1d00000;
  uVar1 = offset_table_get(DAT_803470f0,0x3a);
  *(undefined4 *)(param_3[8] + 4) = uVar1;
  *(float *)(param_3[9] + 8) =
       (float)((double)CONCAT44(0x43300000,param_5 * 0x30 + 0x14U ^ 0x80000000) - 4503601774854144.0
              );
  *(undefined4 *)(param_3[9] + 0xc) = 0xc1d00000;
  param_3[0x11] = 0;
  return;
}

/* 80189788 FUN_80189788 - 172 bytes, called from 2 places: FUN_80197998, FUN_801991ec
 *   Uses: offset_table_get.
 */
void FUN_80189788(double param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_3 = 0xc57a0000;
  param_3[1] = 0;
  param_3[4] = 0x3f800000;
  param_3[5] = (float)param_1;
  param_3[6] = 0x3f800000;
  param_3[7] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  uVar1 = offset_table_get(DAT_803470f0,0x20);
  FUN_8019a15c(param_3,1,0,0);
  *(undefined4 *)param_3[8] = uVar1;
  *(undefined4 *)param_3[9] = 0;
  *(undefined4 *)(param_3[9] + 4) = 0x40000000;
  param_3[0x11] = 0;
  return;
}

/* 80189834 FUN_80189834 - 204 bytes, called from 5 places: FUN_80197998, FUN_80197b1c, FUN_80197cc4, FUN_80197e48, FUN_801991ec
 *   Uses: offset_table_get.
 */
void FUN_80189834(double param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_2 = 0xc570a000;
  param_2[1] = 0;
  param_2[4] = 0x3f800000;
  param_2[5] = (float)param_1;
  param_2[6] = 0x3f800000;
  param_2[7] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_8019a15c(param_2,1,0,1);
  uVar1 = offset_table_get(DAT_803470f0,0x1f);
  *(undefined4 *)param_2[8] = uVar1;
  *(undefined4 *)param_2[9] = 0;
  *(undefined4 *)(param_2[9] + 4) = 0x43200000;
  uVar1 = offset_table_get(DAT_803470e8,3);
  *(undefined4 *)param_2[0xb] = uVar1;
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined4 *)(param_2[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,5);
  param_2[0x11] = uVar1;
  return;
}

/* 80189900 FUN_80189900 - 88 bytes, called from 14 places: FUN_8016f6a4, FUN_801759f0, FUN_80178bc8, FUN_8017b6f4, FUN_80180414, ... */
void FUN_80189900(undefined1 *param_1,undefined4 param_2,char param_3,undefined1 param_4,
                 char param_5)

{
  undefined1 auStack_88 [136];

  *param_1 = param_4;
  param_1[2] = (char)param_2;
  param_1[1] = param_3;
  if (param_3 == -1) {
    param_1[3] = 0;
  }
  else {
    FUN_80189958(param_1,auStack_88,param_2,(int)param_3,*param_1,(int)param_5);
  }
  return;
}

/* 80189958 FUN_80189958 - 280 bytes, called from 2 places: FUN_80188a18, FUN_80189900 */
void FUN_80189958(undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  short *psVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_98 [4];
  int local_94;

  FUN_80195ea4(auStack_98,param_3,param_4,param_6,*param_1);
  if (param_4 == local_94) {
    param_1[3] = 1;
    puVar2 = auStack_98;
    iVar3 = 2;
    do {
      param_1[5] = puVar2[0x11];
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(puVar2 + 0x1c);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(puVar2 + 0x20);
      param_1[6] = puVar2[0x10];
      param_1[7] = puVar2[0x12];
      *(int *)(param_1 + 8) = (int)*(short *)(puVar2 + 0x16);
      param_1[0x15] = puVar2[0x25];
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(puVar2 + 0x30);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(puVar2 + 0x34);
      param_1[0x16] = puVar2[0x24];
      param_1[0x17] = puVar2[0x26];
      *(int *)(param_1 + 0x18) = (int)*(short *)(puVar2 + 0x2a);
      param_1[0x25] = puVar2[0x39];
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar2 + 0x44);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(puVar2 + 0x48);
      param_1[0x26] = puVar2[0x38];
      param_1[0x27] = puVar2[0x3a];
      psVar1 = (short *)(puVar2 + 0x3e);
      puVar2 = puVar2 + 0x3c;
      *(int *)(param_1 + 0x28) = (int)*psVar1;
      param_1 = param_1 + 0x30;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    param_1[3] = 0;
  }
  return;
}

/* 80189a70 FUN_80189a70 - 256 bytes, called from 1 place: FUN_80188a18 */
undefined4 FUN_80189a70(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;

  *param_2 = 0;
  puVar3 = &DAT_8030b7f4;
  iVar2 = (int)DAT_80306f94;
  if (0 < iVar2) {
    do {
      if (param_1 == (short)(&DAT_8030b804)[(char)puVar3[0x328] * 0x2e]) {
        cVar1 = (&DAT_8030b803)[(char)puVar3[0x328] * 0x5c];
        if (cVar1 == '\x03') {
          *param_2 = 0xff0096ff;
          return 1;
        }
        if (cVar1 < '\x03') {
          if (cVar1 == '\x01') {
            *param_2 = 0xffff4020;
            return 1;
          }
          if ('\0' < cVar1) {
            *param_2 = 0xffc800ff;
            return 1;
          }
          if (-1 < cVar1) {
            *param_2 = 0xff20ff0a;
            return 1;
          }
        }
        else {
          if (cVar1 == '\x05') {
            *param_2 = 0xffdcdcdc;
            return 1;
          }
          if (cVar1 < '\x05') {
            *param_2 = 0xffffc800;
            return 1;
          }
        }
        *param_2 = 0xffffffff;
        return 1;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}

/* 80189b70 FUN_80189b70 - 384 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_80189b70(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  iVar4 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80189bfc;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_80189bfc:
  FUN_80199f38(iVar4);
  FUN_801c3648(iVar4);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    iVar4 = *(int *)(param_1 + 0x24);
    iVar5 = *(int *)(iVar4 + 0xbc);
    if (*(int *)(iVar5 + 4) != 0) {
      fVar2 = *(float *)(iVar4 + 0x2c);
      fVar3 = *(float *)(iVar4 + 0x30);
      uVar6 = text_get_depth();
      text_set_depth((double)(*(float *)(iVar4 + 0x74) + 10.0));
      text_push_color();
      text_set_color(0xff201008);
      draw_text((int)(short)((short)(int)fVar2 + 0x14),(int)(short)((short)(int)fVar3 + 0xc),
                   *(undefined4 *)(iVar5 + 4));
      text_pop_color(1);
      text_set_depth(uVar6);
    }
  }
  return;
}

/* 80189cf0 FUN_80189cf0 - 192 bytes, called from 1 place: FUN_8019717c
 *   Uses: offset_table_get.
 */
void FUN_80189cf0(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5796000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,1,0,1);
  uVar1 = offset_table_get(DAT_803470f0,0x27);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,4);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  param_1[0x11] = 0;
  return;
}

/* 80189db0 FUN_80189db0 - 12 bytes, called from 1 place: FUN_80197fcc */
void FUN_80189db0(int *param_1,char param_2)

{
  *param_1 = (int)param_2;
  return;
}

/* 80189dbc FUN_80189dbc - 228 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80189dbc(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_80189e38;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_80189e38:
  FUN_80199f38(iVar2);
  FUN_801c3648(iVar2);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    FUN_80189ea0(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 80189ea0 FUN_80189ea0 - 476 bytes, called from 1 place: FUN_80189dbc
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_80189ea0(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  undefined8 uVar7;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  piVar4 = *(int **)(param_1 + 0xbc);
  uVar7 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  sVar5 = (short)(int)fVar1;
  sVar6 = (short)(int)fVar2 + 0x11;
  draw_text((int)(short)(sVar5 + 0x12),(int)sVar6,(&PTR_s_Sound_802e990c)[*piVar4 * 5]);
  sVar3 = FUN_80194378((int)(char)*piVar4);
  if (sVar3 == 1) {
    text_push_color();
    text_set_color(0x40201008);
    draw_text((int)(short)(sVar5 + 0x92),(int)sVar6,(&PTR_s_Stereo_802e9910)[*piVar4 * 5]);
    text_pop_color(1);
    draw_text((int)(short)(sVar5 + 0x102),(int)sVar6,(&PTR_DAT_802e9914)[*piVar4 * 5]);
  }
  else if ((sVar3 < 1) && (-1 < sVar3)) {
    text_push_color();
    text_set_color(0x40201008);
    draw_text((int)(short)(sVar5 + 0x102),(int)sVar6,(&PTR_DAT_802e9914)[*piVar4 * 5]);
    text_pop_color(1);
    draw_text((int)(short)(sVar5 + 0x92),(int)sVar6,(&PTR_s_Stereo_802e9910)[*piVar4 * 5]);
  }
  text_pop_color(1);
  text_set_depth(uVar7);
  return;
}

/* 8018a07c FUN_8018a07c - 240 bytes, called from 1 place: FUN_80197fcc
 *   Uses: offset_table_get.
 */
void FUN_8018a07c(float *param_1,char param_2)

{
  undefined4 uVar1;
  float fVar2;

  *param_1 = (float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) - 4503601774854144.0) *
             150.0 + -5590.0;
  param_1[1] = 0.0;
  param_1[4] = 1.0;
  param_1[5] = 0.0;
  param_1[6] = 1.0;
  param_1[7] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  FUN_8019a15c(param_1,1,0,1);
  uVar1 = offset_table_get(DAT_803470f0,0x5c);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)((int)param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470e8,10);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)((int)param_1[0xc] + 4) = 0;
  fVar2 = (float)offset_table_get(DAT_803470f0,0x5b);
  param_1[0x11] = fVar2;
  return;
}

/* 8018a16c FUN_8018a16c - 364 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8018a16c(int param_1)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;

  bVar1 = *(byte *)(param_1 + 0x19);
  pcVar3 = *(char **)(*(int *)(param_1 + 0x24) + 0xbc);
  iVar4 = *(int *)(param_1 + 0x24) + 8;
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_8018a1dc;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58();
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_8018a1dc:
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  FUN_80199f38(iVar4);
  FUN_801c3648(iVar4);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80296eec(0,3,0);
    FUN_80199bc4(*(undefined4 *)(param_1 + 0x24));
    FUN_80296eec(1,3,1);
    cVar2 = *pcVar3;
    if (cVar2 == '\x02') {
      FUN_8018c8b4(*(undefined4 *)(param_1 + 0x24));
    }
    else if (cVar2 < '\x02') {
      if (cVar2 == '\0') {
        FUN_8018d250(*(undefined4 *)(param_1 + 0x24));
      }
      else if (-1 < cVar2) {
        FUN_8018a2d8(*(undefined4 *)(param_1 + 0x24));
      }
    }
    else if (cVar2 < '\x04') {
      FUN_8018c8b4(*(undefined4 *)(param_1 + 0x24));
      FUN_80194f88(*(undefined4 *)(param_1 + 0x24));
    }
  }
  return;
}

/* 8018a2d8 FUN_8018a2d8 - 4000 bytes, called from 1 place: FUN_8018a16c
 *   Text it uses: "Total Exp.", "Next", "Nothing Equipped"
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_8018a2d8(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 *puVar5;
  short sVar6;
  short sVar9;
  uint uVar7;
  uint uVar8;
  undefined8 uVar10;
  undefined8 local_68;
  undefined8 local_60;

  puVar5 = *(undefined1 **)(param_1 + 0xbc);
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    local_68 = (double)CONCAT44(0x43300000,(int)(char)puVar5[1] ^ 0x80000000);
    *(float *)(param_1 + 0x74) = (float)(local_68 - 4503601774854144.0) * 150.0 + -6940.0;
  }
  else {
    local_68 = (double)CONCAT44(0x43300000,(int)(char)puVar5[1] ^ 0x80000000);
    *(float *)(param_1 + 0x74) = (float)(local_68 - 4503601774854144.0) * 150.0 + -6940.0 + 600.0;
  }
  FUN_8018dabc(puVar5,puVar5[3],puVar5[1],puVar5[2],*puVar5);
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  uVar10 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 100.0 + 50.0));
  cVar1 = puVar5[2];
  sVar9 = (short)(int)fVar2;
  sVar6 = (short)(int)fVar3;
  if (cVar1 == '\x01') {
    cVar1 = puVar5[1];
    if (cVar1 == '\x02') {
      uVar7 = (int)sVar9 + 0x8b;
      uVar4 = (int)sVar6 + 10;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 8),0xff201008,0);
      uVar8 = (int)sVar9 + 0x10d;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x10),0xff201008,0);
      uVar4 = (int)sVar6 + 0x22;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x18),0xff201008,0);
      local_60 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
      local_68 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
      FUN_8019a374((double)(float)(local_60 - 4503601774854144.0),
                   (double)(float)(local_68 - 4503601774854144.0),
                   (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x20),
                   0xff201008,0);
    }
    else if (cVar1 < '\x02') {
      if (cVar1 == '\0') {
        if (*(int *)(puVar5 + 0x4c) == 0) {
          draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6),
                       s__H8Nothing_Equipped_802ebb1d + 3);
        }
        else {
          draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6));
        }
        if (*(int *)(puVar5 + 0x50) == 0) {
          draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 0x1e),
                       s__H8Nothing_Equipped_802ebb1d + 3);
        }
        else {
          draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 0x1e));
        }
      }
      else if (-1 < cVar1) {
        if (*(int *)(puVar5 + 0x54) == 0) {
          draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6),
                       s__H8Nothing_Equipped_802ebb1d + 3);
        }
        else {
          draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6));
        }
      }
    }
    else if (cVar1 == '\x04') {
      draw_text((int)(short)(sVar9 + 0x1c),(int)(short)(sVar6 + 6),PTR_s_Total_Exp__803467c0);
      draw_text((int)(short)(sVar9 + 0x1c),(int)(short)(sVar6 + 0x1e),PTR_DAT_803467c4);
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x110U ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x58),0xff201008,0);
      if (puVar5[4] == 'c') {
        draw_text((int)(short)(sVar9 + 0xbc),(int)(short)(sVar6 + 0x22),"--------");
      }
      else {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x110U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(undefined4 *)(puVar5 + 0x5c),0xff201008,0);
      }
    }
    else if (cVar1 < '\x04') {
      uVar8 = (int)sVar9 + 0x8b;
      uVar4 = (int)sVar6 + 10;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x28),0xff201008,0);
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x10dU ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x30),0xff201008,0);
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x38),0xff201008,0);
    }
  }
  else if (cVar1 < '\x01') {
    if (-1 < cVar1) {
      cVar1 = puVar5[1];
      if (cVar1 == '\x02') {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x8bU ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(undefined4 *)(puVar5 + 0x78),0xff201008,0);
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x8bU ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(undefined4 *)(puVar5 + 0x38),0xff201008,0);
      }
      else if (cVar1 < '\x02') {
        if (cVar1 == '\0') {
          uVar4 = (int)sVar9 + 0x8b;
          uVar8 = (int)sVar6 + 10;
          local_60 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
          local_68 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
          FUN_8019a374((double)(float)(local_60 - 4503601774854144.0),
                       (double)(float)(local_68 - 4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x60),
                       0xff201008,0);
          uVar7 = (int)sVar9 + 0x10d;
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 100),
                       0xff201008,0);
          uVar8 = (int)sVar6 + 0x22;
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x68),
                       0xff201008,0);
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x6c),
                       0xff201008,0);
        }
        else if (-1 < cVar1) {
          uVar8 = (int)sVar9 + 0x8b;
          uVar4 = (int)sVar6 + 10;
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x70),
                       0xff201008,0);
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x10dU ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x74),
                       0xff201008,0);
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x18),
                       0xff201008,0);
        }
      }
      else if (cVar1 < '\x04') {
        draw_text((int)(short)(sVar9 + 0x1c),(int)(short)(sVar6 + 6),PTR_s_Total_Exp__803467c0);
        draw_text((int)(short)(sVar9 + 0x1c),(int)(short)(sVar6 + 0x1e),PTR_DAT_803467c4);
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x110U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(undefined4 *)(puVar5 + 0x58),0xff201008,0);
        if (puVar5[4] == 'c') {
          draw_text((int)(short)(sVar9 + 0xbc),(int)(short)(sVar6 + 0x22),"--------");
        }
        else {
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x110U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x5c),
                       0xff201008,0);
        }
      }
    }
  }
  else if (cVar1 < '\x03') {
    cVar1 = puVar5[1];
    if (cVar1 == '\x03') {
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x8c),0xff201008,0);
      if (*(int *)(puVar5 + 0xa4) < 1) {
        draw_text((int)(short)(sVar9 + 0xe0),(int)(short)(sVar6 + 0x22),&DAT_8034b3d8);
      }
      else {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(int *)(puVar5 + 0xa4),0xff201008,0);
      }
    }
    else if (cVar1 < '\x03') {
      if (cVar1 == '\x01') {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(undefined4 *)(puVar5 + 0x84),0xff201008,0);
        if (*(int *)(puVar5 + 0x9c) < 1) {
          draw_text((int)(short)(sVar9 + 0xe0),(int)(short)(sVar6 + 0x22),&DAT_8034b3d8);
        }
        else {
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(int *)(puVar5 + 0x9c),
                       0xff201008,0);
        }
      }
      else if (cVar1 < '\x01') {
        if (-1 < cVar1) {
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                      4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(undefined4 *)(puVar5 + 0x80),
                       0xff201008,0);
          if (*(int *)(puVar5 + 0x98) < 1) {
            draw_text((int)(short)(sVar9 + 0xe0),(int)(short)(sVar6 + 0x22),&DAT_8034b3d8);
          }
          else {
            FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,
                                                          (int)sVar9 + 0x104U ^ 0x80000000) -
                                        4503601774854144.0),
                         (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000
                                                         ) - 4503601774854144.0),
                         (double)(*(float *)(param_1 + 0x74) + 100.0),*(int *)(puVar5 + 0x98),
                         0xff201008,0);
          }
        }
      }
      else {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(undefined4 *)(puVar5 + 0x88),0xff201008,0);
        if (*(int *)(puVar5 + 0xa0) < 1) {
          draw_text((int)(short)(sVar9 + 0xe0),(int)(short)(sVar6 + 0x22),&DAT_8034b3d8);
        }
        else {
          FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000)
                                      - 4503601774854144.0),
                       (double)(*(float *)(param_1 + 0x74) + 100.0),*(int *)(puVar5 + 0xa0),
                       0xff201008,0);
        }
      }
    }
    else if (cVar1 == '\x05') {
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x94),0xff201008,0);
      if (*(int *)(puVar5 + 0xac) < 1) {
        draw_text((int)(short)(sVar9 + 0xe0),(int)(short)(sVar6 + 0x22),&DAT_8034b3d8);
      }
      else {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(int *)(puVar5 + 0xac),0xff201008,0);
      }
    }
    else if (cVar1 < '\x05') {
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0),
                   *(undefined4 *)(puVar5 + 0x90),0xff201008,0);
      if (*(int *)(puVar5 + 0xa8) < 1) {
        draw_text((int)(short)(sVar9 + 0xe0),(int)(short)(sVar6 + 0x22),&DAT_8034b3d8);
      }
      else {
        FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x104U ^ 0x80000000) -
                                    4503601774854144.0),
                     (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                    4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 100.0)
                     ,*(int *)(puVar5 + 0xa8),0xff201008,0);
      }
    }
  }
  text_pop_color(1);
  text_set_depth(uVar10);
  return;
}

/* 8018b278 FUN_8018b278 - 3476 bytes, called from 1 place: FUN_801972d0
 *   Uses: offset_table_get.
 */
void FUN_8018b278(double param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  int iVar3;
  float *pfVar4;

  pfVar4 = (float *)(param_2 + 0x74);
  iVar3 = *(int *)(param_2 + 0xbc);
  *pfVar4 = (float)((double)CONCAT44(0x43300000,(int)*(char *)(iVar3 + 1) ^ 0x80000000) -
                   4503601774854144.0) * 150.0 + -6940.0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0x3f800000;
  *(float *)(param_2 + 0x88) = (float)param_1;
  *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  if (param_3 == '\x01') {
    if (param_4 == '\x02') {
      FUN_8019a15c(pfVar4,1,9,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f4,0x10);
      FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x1d);
      FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x11);
      FUN_80199ffc(pfVar4,2,uVar2,0xa0,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x1e);
      FUN_80199ffc(pfVar4,3,uVar2,0xb8,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x12);
      FUN_80199ffc(pfVar4,4,uVar2,0x1c,0x1e,2);
      uVar2 = offset_table_get(DAT_803470f4,0x1f);
      FUN_80199ffc(pfVar4,5,uVar2,0x34,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,0x13);
      FUN_80199ffc(pfVar4,6,uVar2,0xa0,0x1e,2);
      uVar2 = offset_table_get(DAT_803470f4,0x20);
      FUN_80199ffc(pfVar4,7,uVar2,0xb8,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,4);
      FUN_80199ffc(pfVar4,8,uVar2,8,6,2);
    }
    else if (param_4 < '\x02') {
      if (param_4 == '\0') {
        FUN_8019a15c(pfVar4,3,1,1);
        uVar2 = offset_table_get(DAT_803470f0,10);
        FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
        cVar1 = *(char *)(iVar3 + 3);
        if (cVar1 == '\x03') {
          unaff_r28 = offset_table_get(DAT_803470f0,0x2e);
        }
        else if (cVar1 < '\x03') {
          if (cVar1 == '\x01') {
            unaff_r28 = offset_table_get(DAT_803470f0,0x2c);
          }
          else if (cVar1 < '\x01') {
            if (-1 < cVar1) {
              unaff_r28 = offset_table_get(DAT_803470f0,0x2b);
            }
          }
          else {
            unaff_r28 = offset_table_get(DAT_803470f0,0x2d);
          }
        }
        else if (cVar1 == '\x05') {
          unaff_r28 = offset_table_get(DAT_803470f0,0x30);
        }
        else if (cVar1 < '\x05') {
          unaff_r28 = offset_table_get(DAT_803470f0,0x2f);
        }
        FUN_8019520c(*(undefined1 *)(iVar3 + 3),unaff_r28);
        FUN_80199ffc(pfVar4,1,unaff_r28,0x1c,6,0);
        uVar2 = offset_table_get(DAT_803470f0,0x31);
        FUN_80199ffc(pfVar4,2,uVar2,0x1c,0x1e,0);
        uVar2 = offset_table_get(DAT_803470f4,0x38);
        FUN_80199ffc(pfVar4,0,uVar2,0x12,6,2);
      }
      else if (-1 < param_4) {
        FUN_8019a15c(pfVar4,2,1,1);
        uVar2 = offset_table_get(DAT_803470f0,10);
        FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
        uVar2 = offset_table_get(DAT_803470f0,0x33);
        FUN_80199ffc(pfVar4,1,uVar2,0x1c,6,0);
        uVar2 = offset_table_get(DAT_803470f4,0x38);
        FUN_80199ffc(pfVar4,0,uVar2,0x12,6,2);
      }
    }
    else if (param_4 == '\x04') {
      FUN_8019a15c(pfVar4,1,1,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f4,0x36);
      FUN_80199ffc(pfVar4,0,uVar2,0xc,0x1f,2);
    }
    else if (param_4 < '\x04') {
      FUN_8019a15c(pfVar4,1,7,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f4,0x14);
      FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x21);
      FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x15);
      FUN_80199ffc(pfVar4,2,uVar2,0xa0,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x22);
      FUN_80199ffc(pfVar4,3,uVar2,0xb8,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x16);
      FUN_80199ffc(pfVar4,4,uVar2,0x1c,0x1e,2);
      uVar2 = offset_table_get(DAT_803470f4,0x23);
      FUN_80199ffc(pfVar4,5,uVar2,0x34,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,4);
      FUN_80199ffc(pfVar4,6,uVar2,8,6,2);
    }
  }
  else {
    if (param_3 < '\x01') {
      if (-1 < param_3) {
        if (param_4 == '\x02') {
          FUN_8019a15c(pfVar4,1,5,1);
          uVar2 = offset_table_get(DAT_803470f0,10);
          FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
          uVar2 = offset_table_get(DAT_803470f4,0x1a);
          FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
          uVar2 = offset_table_get(DAT_803470f4,0x27);
          FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
          uVar2 = offset_table_get(DAT_803470f4,0x16);
          FUN_80199ffc(pfVar4,2,uVar2,0x1c,0x1e,2);
          uVar2 = offset_table_get(DAT_803470f4,0x23);
          FUN_80199ffc(pfVar4,3,uVar2,0x34,0x22,2);
          uVar2 = offset_table_get(DAT_803470f4,4);
          FUN_80199ffc(pfVar4,4,uVar2,8,6,2);
        }
        else if (param_4 < '\x02') {
          if (param_4 == '\0') {
            FUN_8019a15c(pfVar4,1,8,1);
            uVar2 = offset_table_get(DAT_803470f0,10);
            FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
            uVar2 = offset_table_get(DAT_803470f4,0x1b);
            FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
            uVar2 = offset_table_get(DAT_803470f4,0x28);
            FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
            uVar2 = offset_table_get(DAT_803470f4,0x1c);
            FUN_80199ffc(pfVar4,2,uVar2,0xa0,6,2);
            uVar2 = offset_table_get(DAT_803470f4,0x29);
            FUN_80199ffc(pfVar4,3,uVar2,0xb8,10,2);
            uVar2 = offset_table_get(DAT_803470f4,0x19);
            FUN_80199ffc(pfVar4,4,uVar2,0x1c,0x1e,2);
            uVar2 = offset_table_get(DAT_803470f4,0x26);
            FUN_80199ffc(pfVar4,5,uVar2,0x34,0x22,2);
            uVar2 = offset_table_get(DAT_803470f4,0x55);
            FUN_80199ffc(pfVar4,6,uVar2,0xa0,0x1e,2);
            uVar2 = offset_table_get(DAT_803470f4,4);
            FUN_80199ffc(pfVar4,7,uVar2,8,6,2);
          }
          else if (-1 < param_4) {
            FUN_8019a15c(pfVar4,1,7,1);
            uVar2 = offset_table_get(DAT_803470f0,10);
            FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
            uVar2 = offset_table_get(DAT_803470f4,0x17);
            FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
            uVar2 = offset_table_get(DAT_803470f4,0x24);
            FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
            uVar2 = offset_table_get(DAT_803470f4,0x18);
            FUN_80199ffc(pfVar4,2,uVar2,0xa0,6,2);
            uVar2 = offset_table_get(DAT_803470f4,0x25);
            FUN_80199ffc(pfVar4,3,uVar2,0xb8,10,2);
            uVar2 = offset_table_get(DAT_803470f4,0x12);
            FUN_80199ffc(pfVar4,4,uVar2,0x1c,0x1e,2);
            uVar2 = offset_table_get(DAT_803470f4,0x1f);
            FUN_80199ffc(pfVar4,5,uVar2,0x34,0x22,2);
            uVar2 = offset_table_get(DAT_803470f4,4);
            FUN_80199ffc(pfVar4,6,uVar2,8,6,2);
          }
        }
        else if (param_4 < '\x04') {
          FUN_8019a15c(pfVar4,1,1,1);
          uVar2 = offset_table_get(DAT_803470f0,10);
          FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
          uVar2 = offset_table_get(DAT_803470f4,0x36);
          FUN_80199ffc(pfVar4,0,uVar2,0xc,0x1f,2);
        }
        goto LAB_8018bfbc;
      }
    }
    else if (param_3 < '\x03') {
      if (param_4 == '\x03') {
        unaff_r28 = offset_table_get(DAT_803470f0,0x36);
        unaff_r27 = offset_table_get(DAT_803470f4,0x2d);
      }
      else if (param_4 < '\x03') {
        if (param_4 == '\x01') {
          unaff_r28 = offset_table_get(DAT_803470f0,0x35);
          unaff_r27 = offset_table_get(DAT_803470f4,0x2c);
        }
        else if (param_4 < '\x01') {
          if (-1 < param_4) {
            unaff_r28 = offset_table_get(DAT_803470f0,0x34);
            unaff_r27 = offset_table_get(DAT_803470f4,0x2b);
          }
        }
        else {
          unaff_r28 = offset_table_get(DAT_803470f0,0x37);
          unaff_r27 = offset_table_get(DAT_803470f4,0x2e);
        }
      }
      else if (param_4 == '\x05') {
        unaff_r28 = offset_table_get(DAT_803470f0,0x39);
        unaff_r27 = offset_table_get(DAT_803470f4,0x30);
      }
      else if (param_4 < '\x05') {
        unaff_r28 = offset_table_get(DAT_803470f0,0x38);
        unaff_r27 = offset_table_get(DAT_803470f4,0x2f);
      }
      FUN_8019a15c(pfVar4,2,5,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      FUN_80199ffc(pfVar4,1,unaff_r28,0xc,6,0);
      FUN_80199ffc(pfVar4,0,unaff_r27,0x24,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x31);
      FUN_80199ffc(pfVar4,1,uVar2,0x38,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x32);
      FUN_80199ffc(pfVar4,2,uVar2,0x71,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x33);
      FUN_80199ffc(pfVar4,3,uVar2,0x71,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,0x2a);
      FUN_80199ffc(pfVar4,4,uVar2,7,6,2);
      goto LAB_8018bfbc;
    }
    FUN_8019a15c(pfVar4,1,1,1);
    uVar2 = offset_table_get(DAT_803470f0,10);
    FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
    uVar2 = offset_table_get(DAT_803470f4,0x10);
    FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
  }
LAB_8018bfbc:
  uVar2 = offset_table_get(DAT_803470e8,2);
  **(undefined4 **)(param_2 + 0xa0) = uVar2;
  **(undefined4 **)(param_2 + 0xa4) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0xa4) + 4) = 0;
  *(char *)(iVar3 + 2) = param_3;
  uVar2 = offset_table_get(DAT_803470f0,4);
  *(undefined4 *)(param_2 + 0xb8) = uVar2;
  return;
}

/* 8018c00c FUN_8018c00c - 1692 bytes, called from 1 place: FUN_80199024
 *   Uses: offset_table_get.
 */
void FUN_8018c00c(double param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_r29;
  int iVar3;
  float *pfVar4;

  pfVar4 = (float *)(param_2 + 0x74);
  iVar3 = *(int *)(param_2 + 0xbc);
  *pfVar4 = (float)((double)CONCAT44(0x43300000,(int)*(char *)(iVar3 + 1) ^ 0x80000000) -
                   4503601774854144.0) * 150.0 + -6940.0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0x3f800000;
  *(float *)(param_2 + 0x88) = (float)param_1;
  *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  if (param_4 == '\x02') {
    FUN_8019a15c(pfVar4,3,1,1);
    uVar2 = offset_table_get(DAT_803470f0,10);
    FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
    cVar1 = *(char *)(iVar3 + 3);
    if (cVar1 == '\x03') {
      unaff_r29 = offset_table_get(DAT_803470f0,0x2e);
    }
    else if (cVar1 < '\x03') {
      if (cVar1 == '\x01') {
        unaff_r29 = offset_table_get(DAT_803470f0,0x2c);
      }
      else if (cVar1 < '\x01') {
        if (-1 < cVar1) {
          unaff_r29 = offset_table_get(DAT_803470f0,0x2b);
        }
      }
      else {
        unaff_r29 = offset_table_get(DAT_803470f0,0x2d);
      }
    }
    else if (cVar1 == '\x05') {
      unaff_r29 = offset_table_get(DAT_803470f0,0x30);
    }
    else if (cVar1 < '\x05') {
      unaff_r29 = offset_table_get(DAT_803470f0,0x2f);
    }
    FUN_8019520c(*(undefined1 *)(iVar3 + 3),unaff_r29);
    FUN_80199ffc(pfVar4,1,unaff_r29,0x1c,6,0);
    uVar2 = offset_table_get(DAT_803470f0,0x31);
    FUN_80199ffc(pfVar4,2,uVar2,0x1c,0x1e,0);
    uVar2 = offset_table_get(DAT_803470f4,0x38);
    FUN_80199ffc(pfVar4,0,uVar2,0x12,6,2);
    goto LAB_8018c654;
  }
  if (param_4 < '\x02') {
    if (param_4 == '\0') {
      FUN_8019a15c(pfVar4,1,9,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f4,0x10);
      FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x1d);
      FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x11);
      FUN_80199ffc(pfVar4,2,uVar2,0xa0,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x1e);
      FUN_80199ffc(pfVar4,3,uVar2,0xb8,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x12);
      FUN_80199ffc(pfVar4,4,uVar2,0x1c,0x1e,2);
      uVar2 = offset_table_get(DAT_803470f4,0x1f);
      FUN_80199ffc(pfVar4,5,uVar2,0x34,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,0x13);
      FUN_80199ffc(pfVar4,6,uVar2,0xa0,0x1e,2);
      uVar2 = offset_table_get(DAT_803470f4,0x20);
      FUN_80199ffc(pfVar4,7,uVar2,0xb8,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,4);
      FUN_80199ffc(pfVar4,8,uVar2,8,6,2);
      goto LAB_8018c654;
    }
    if (-1 < param_4) {
      FUN_8019a15c(pfVar4,1,7,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f4,0x14);
      FUN_80199ffc(pfVar4,0,uVar2,0x1c,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x21);
      FUN_80199ffc(pfVar4,1,uVar2,0x34,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x15);
      FUN_80199ffc(pfVar4,2,uVar2,0xa0,6,2);
      uVar2 = offset_table_get(DAT_803470f4,0x22);
      FUN_80199ffc(pfVar4,3,uVar2,0xb8,10,2);
      uVar2 = offset_table_get(DAT_803470f4,0x16);
      FUN_80199ffc(pfVar4,4,uVar2,0x1c,0x1e,2);
      uVar2 = offset_table_get(DAT_803470f4,0x23);
      FUN_80199ffc(pfVar4,5,uVar2,0x34,0x22,2);
      uVar2 = offset_table_get(DAT_803470f4,4);
      FUN_80199ffc(pfVar4,6,uVar2,8,6,2);
      goto LAB_8018c654;
    }
  }
  else {
    if (param_4 == '\x04') {
      FUN_8019a15c(pfVar4,1,1,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f4,0x36);
      FUN_80199ffc(pfVar4,0,uVar2,0xc,0x1f,2);
      goto LAB_8018c654;
    }
    if (param_4 < '\x04') {
      FUN_8019a15c(pfVar4,2,1,1);
      uVar2 = offset_table_get(DAT_803470f0,10);
      FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
      uVar2 = offset_table_get(DAT_803470f0,0x33);
      FUN_80199ffc(pfVar4,1,uVar2,0x1c,6,0);
      uVar2 = offset_table_get(DAT_803470f4,0x38);
      FUN_80199ffc(pfVar4,0,uVar2,0x12,6,2);
      goto LAB_8018c654;
    }
  }
  FUN_8019a15c(pfVar4,1,0,1);
  uVar2 = offset_table_get(DAT_803470f0,10);
  FUN_80199ffc(pfVar4,0,uVar2,0,0,0);
LAB_8018c654:
  uVar2 = offset_table_get(DAT_803470e8,2);
  **(undefined4 **)(param_2 + 0xa0) = uVar2;
  **(undefined4 **)(param_2 + 0xa4) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0xa4) + 4) = 0;
  uVar2 = offset_table_get(DAT_803470f0,4);
  *(undefined4 *)(param_2 + 0xb8) = uVar2;
  return;
}

/* 8018c6a8 FUN_8018c6a8 - 524 bytes, called from 1 place: FUN_80196f58
 *   Uses: offset_table_get.
 */
void FUN_8018c6a8(double param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_2 + 0x74;
  *(undefined4 *)(param_2 + 0x74) = 0xc5d43000;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0x3f800000;
  *(float *)(param_2 + 0x88) = (float)param_1;
  *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  FUN_8019a15c(iVar2,1,8,1);
  uVar1 = offset_table_get(DAT_803470f0,10);
  FUN_80199ffc(iVar2,0,uVar1,0,0,0);
  uVar1 = offset_table_get(DAT_803470f4,0x10);
  FUN_80199ffc(iVar2,0,uVar1,0x10,6,2);
  uVar1 = offset_table_get(DAT_803470f4,0x11);
  FUN_80199ffc(iVar2,1,uVar1,0x58,6,2);
  uVar1 = offset_table_get(DAT_803470f4,0x12);
  FUN_80199ffc(iVar2,2,uVar1,0xa0,6,2);
  uVar1 = offset_table_get(DAT_803470f4,0x13);
  FUN_80199ffc(iVar2,3,uVar1,0xe8,6,2);
  uVar1 = offset_table_get(DAT_803470f4,0x14);
  FUN_80199ffc(iVar2,4,uVar1,0x10,0x1e,2);
  uVar1 = offset_table_get(DAT_803470f4,0x15);
  FUN_80199ffc(iVar2,5,uVar1,0x58,0x1e,2);
  uVar1 = offset_table_get(DAT_803470f4,0x16);
  FUN_80199ffc(iVar2,6,uVar1,0xa0,0x1e,2);
  uVar1 = offset_table_get(DAT_803470f4,0x35);
  FUN_80199ffc(iVar2,7,uVar1,6,6,2);
  uVar1 = offset_table_get(DAT_803470e8,2);
  **(undefined4 **)(param_2 + 0xa0) = uVar1;
  **(undefined4 **)(param_2 + 0xa4) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0xa4) + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,1);
  *(undefined4 *)(param_2 + 0xb8) = uVar1;
  return;
}

/* 8018c8b4 FUN_8018c8b4 - 2460 bytes, called from 2 places: FUN_8018a16c
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, offset_table_get, draw_text,
 *   text_pop_color.
 */
void FUN_8018c8b4(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;

  pcVar5 = *(char **)(param_1 + 0xbc);
  FUN_8018dabc(pcVar5,pcVar5[3],0,0,*pcVar5);
  cVar1 = *pcVar5;
  if (cVar1 == '\x03') {
    FUN_8018d7f0(pcVar5);
  }
  else if (((cVar1 < '\x03') && ('\x01' < cVar1)) && (DAT_80347128 == 1)) {
    FUN_8018d7f0(pcVar5);
    if (*(int *)(pcVar5 + 0xc) == 1) {
      pcVar5[0xc] = '\0';
      pcVar5[0xd] = '\0';
      pcVar5[0xe] = '\0';
      pcVar5[0xf] = '\0';
    }
    if (*(int *)(pcVar5 + 0x14) == 1) {
      pcVar5[0x14] = '\0';
      pcVar5[0x15] = '\0';
      pcVar5[0x16] = '\0';
      pcVar5[0x17] = '\0';
    }
    if (*(int *)(pcVar5 + 0x1c) == 1) {
      pcVar5[0x1c] = '\0';
      pcVar5[0x1d] = '\0';
      pcVar5[0x1e] = '\0';
      pcVar5[0x1f] = '\0';
    }
    if (*(int *)(pcVar5 + 0x24) == 1) {
      pcVar5[0x24] = '\0';
      pcVar5[0x25] = '\0';
      pcVar5[0x26] = '\0';
      pcVar5[0x27] = '\0';
    }
    if (*(int *)(pcVar5 + 0x2c) == 1) {
      pcVar5[0x2c] = '\0';
      pcVar5[0x2d] = '\0';
      pcVar5[0x2e] = '\0';
      pcVar5[0x2f] = '\0';
    }
    if (*(int *)(pcVar5 + 0x34) == 1) {
      pcVar5[0x34] = '\0';
      pcVar5[0x35] = '\0';
      pcVar5[0x36] = '\0';
      pcVar5[0x37] = '\0';
    }
    if (*(int *)(pcVar5 + 0x3c) == 1) {
      pcVar5[0x3c] = '\0';
      pcVar5[0x3d] = '\0';
      pcVar5[0x3e] = '\0';
      pcVar5[0x3f] = '\0';
    }
  }
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  uVar12 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  uVar6 = 0xff201008;
  iVar4 = offset_table_get(DAT_803470f4,0x10);
  sVar7 = (short)(int)fVar2;
  iVar10 = (int)sVar7;
  sVar8 = (short)(int)fVar3;
  iVar11 = (int)sVar8;
  uVar9 = iVar11 + 6;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0x10U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0xc);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0x3f),(int)(short)(sVar8 + 10),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0x3fU ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 10U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 8),uVar6,0);
  }
  iVar4 = offset_table_get(DAT_803470f4,0x11);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0x58U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0x14);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0x87),(int)(short)(sVar8 + 10),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0x87U ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 10U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 0x10),uVar6,0);
  }
  iVar4 = offset_table_get(DAT_803470f4,0x12);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0x1c);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0xcf),(int)(short)(sVar8 + 10),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0xcfU ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 10U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 0x18),uVar6,0);
  }
  iVar4 = offset_table_get(DAT_803470f4,0x13);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0xe8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0x24);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0x117),(int)(short)(sVar8 + 10),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0x117U ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 10U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 0x20),uVar6,0);
  }
  iVar4 = offset_table_get(DAT_803470f4,0x14);
  uVar9 = iVar11 + 0x1e;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0x10U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0x2c);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0x3f),(int)(short)(sVar8 + 0x22),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0x3fU ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 0x22U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 0x28),uVar6,0);
  }
  iVar4 = offset_table_get(DAT_803470f4,0x15);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0x58U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0x34);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0x87),(int)(short)(sVar8 + 0x22),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0x87U ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 0x22U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 0x30),uVar6,0);
  }
  iVar4 = offset_table_get(DAT_803470f4,0x16);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar10 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               0x3ff0000000000000,0x3ff0000000000000,iVar4,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x7c));
  iVar4 = *(int *)(pcVar5 + 0x3c);
  if (iVar4 == 1) {
    draw_text((int)(short)(sVar7 + 0xcf),(int)(short)(sVar8 + 0x22),&DAT_8034b3f4);
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 0xff2b5000;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar6 = 0xff201008;
      }
    }
    else if (iVar4 < 4) {
      uVar6 = 0xff800000;
    }
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar10 + 0xcfU ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,iVar11 + 0x22U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(pcVar5 + 0x38),uVar6,0);
  }
  text_pop_color(1);
  text_set_depth(uVar12);
  return;
}

/* 8018d250 FUN_8018d250 - 1440 bytes, called from 1 place: FUN_8018a16c
 *   Text it uses: "Nothing Equipped", "Total Exp.", "Next"
 *   Uses: text_get_depth, text_push_color, text_set_color, text_set_depth, draw_text, text_pop_color.
 */
void FUN_8018d250(int param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 *puVar5;
  short sVar6;
  short sVar9;
  uint uVar7;
  uint uVar8;
  undefined8 uVar10;
  undefined8 local_68;
  undefined8 local_60;

  puVar5 = *(undefined1 **)(param_1 + 0xbc);
  FUN_8018dabc(puVar5,puVar5[3],puVar5[1],puVar5[2],*puVar5);
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    local_68 = (double)CONCAT44(0x43300000,(int)(char)puVar5[1] ^ 0x80000000);
    *(float *)(param_1 + 0x74) = (float)(local_68 - 4503601774854144.0) * 150.0 + -6940.0;
  }
  else {
    local_68 = (double)CONCAT44(0x43300000,(int)(char)puVar5[1] ^ 0x80000000);
    *(float *)(param_1 + 0x74) = (float)(local_68 - 4503601774854144.0) * 150.0 + -6940.0 + 150.0;
  }
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  uVar10 = text_get_depth();
  text_push_color();
  text_set_color(0xff201008);
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 100.0));
  cVar1 = puVar5[2];
  sVar9 = (short)(int)fVar2;
  sVar6 = (short)(int)fVar3;
  if (cVar1 == '\x02') {
    if (*(int *)(puVar5 + 0x4c) == 0) {
      draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6),
                   s__H8Nothing_Equipped_802ebb1d + 3);
    }
    else {
      draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6));
    }
    if (*(int *)(puVar5 + 0x50) == 0) {
      draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 0x1e),
                   s__H8Nothing_Equipped_802ebb1d + 3);
    }
    else {
      draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 0x1e));
    }
  }
  else if (cVar1 < '\x02') {
    if (cVar1 == '\0') {
      uVar4 = (int)sVar9 + 0x8b;
      uVar8 = (int)sVar6 + 10;
      local_60 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
      local_68 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
      FUN_8019a374((double)(float)(local_60 - 4503601774854144.0),
                   (double)(float)(local_68 - 4503601774854144.0),
                   (double)(*(float *)(param_1 + 0x74) + 10.0),*(undefined4 *)(puVar5 + 8),
                   0xff201008,0);
      uVar7 = (int)sVar9 + 0x10d;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x10),0xff201008,0);
      uVar8 = (int)sVar6 + 0x22;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x18),0xff201008,0);
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x20),0xff201008,0);
    }
    else if (-1 < cVar1) {
      uVar8 = (int)sVar9 + 0x8b;
      uVar4 = (int)sVar6 + 10;
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x28),0xff201008,0);
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x10dU ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x30),0xff201008,0);
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x38),0xff201008,0);
    }
  }
  else if (cVar1 == '\x04') {
    draw_text((int)(short)(sVar9 + 0x1c),(int)(short)(sVar6 + 6),PTR_s_Total_Exp__803467c0);
    draw_text((int)(short)(sVar9 + 0x1c),(int)(short)(sVar6 + 0x1e),PTR_DAT_803467c4);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x110U ^ 0x80000000) -
                                4503601774854144.0),
                 (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 10U ^ 0x80000000) -
                                4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                 *(undefined4 *)(puVar5 + 0x58),0xff201008,0);
    if (puVar5[4] == 'c') {
      draw_text((int)(short)(sVar9 + 0xbc),(int)(short)(sVar6 + 0x22),"--------");
    }
    else {
      FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,(int)sVar9 + 0x110U ^ 0x80000000) -
                                  4503601774854144.0),
                   (double)(float)((double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000) -
                                  4503601774854144.0),(double)(*(float *)(param_1 + 0x74) + 10.0),
                   *(undefined4 *)(puVar5 + 0x5c),0xff201008,0);
    }
  }
  else if (cVar1 < '\x04') {
    if (*(int *)(puVar5 + 0x54) == 0) {
      draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6),
                   s__H8Nothing_Equipped_802ebb1d + 3);
    }
    else {
      draw_text((int)(short)(sVar9 + 0x32),(int)(short)(sVar6 + 6));
    }
  }
  text_pop_color(1);
  text_set_depth(uVar10);
  return;
}

/* 8018d7f0 FUN_8018d7f0 - 716 bytes, called from 2 places: FUN_8018c8b4
 *   Uses: item_category, character_update_stats.
 */
void FUN_8018d7f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  short unaff_r30;

  iVar6 = (int)*(char *)(param_1 + 3);
  iVar3 = iVar6 * 0x5c;
  iVar4 = iVar6 * 0x78;
  *(int *)(param_1 + 0x40) = (int)(short)(&DAT_8030b804)[iVar6 * 0x2e];
  *(int *)(param_1 + 0x44) = (int)*(short *)(&DAT_8030b806 + iVar3);
  *(int *)(param_1 + 0x48) = (int)*(short *)(&DAT_8030b808 + iVar3);
  iVar1 = DAT_8030739c;
  sVar11 = (short)DAT_8030739c;
  iVar2 = item_category((int)sVar11);
  if (iVar2 == 1) {
    unaff_r30 = *(short *)(&DAT_8030b806 + iVar3);
    if (iVar1 == unaff_r30) {
      *(undefined2 *)(&DAT_8030b806 + iVar3) = 0xffff;
    }
    else {
      *(short *)(&DAT_8030b806 + iVar3) = sVar11;
    }
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      unaff_r30 = (&DAT_8030b804)[iVar6 * 0x2e];
      (&DAT_8030b804)[iVar6 * 0x2e] = sVar11;
    }
  }
  else if (iVar2 < 3) {
    unaff_r30 = *(short *)(&DAT_8030b808 + iVar3);
    if (iVar1 == unaff_r30) {
      *(undefined2 *)(&DAT_8030b808 + iVar3) = 0xffff;
    }
    else {
      *(short *)(&DAT_8030b808 + iVar3) = sVar11;
    }
  }
  character_update_stats((int)*(char *)(param_1 + 3));
  iVar5 = (int)*(short *)(&DAT_8030b526 + iVar4);
  iVar7 = (int)*(short *)(&DAT_8030b528 + iVar4);
  iVar8 = (int)*(short *)(&DAT_8030b51e + iVar4);
  iVar9 = (int)*(short *)(&DAT_8030b52a + iVar4);
  iVar10 = (int)*(short *)(&DAT_8030b52c + iVar4);
  iVar1 = (int)*(short *)(&DAT_8030b52e + iVar4);
  iVar4 = (int)*(short *)(&DAT_8030b524 + iVar4);
  if (iVar5 == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else if (iVar5 < *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 0xc) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 2;
  }
  *(int *)(param_1 + 8) = iVar5;
  if (iVar7 == *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else if (iVar7 < *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x14) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 2;
  }
  *(int *)(param_1 + 0x10) = iVar7;
  if (iVar8 == *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  else if (iVar8 < *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x1c) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 2;
  }
  *(int *)(param_1 + 0x18) = iVar8;
  if (iVar9 == *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else if (iVar9 < *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 2;
  }
  *(int *)(param_1 + 0x20) = iVar9;
  if (iVar10 == *(int *)(param_1 + 0x28)) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  else if (iVar10 < *(int *)(param_1 + 0x28)) {
    *(undefined4 *)(param_1 + 0x2c) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 2;
  }
  *(int *)(param_1 + 0x28) = iVar10;
  if (iVar1 == *(int *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  else if (iVar1 < *(int *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x34) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = 2;
  }
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar4 == *(int *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  else if (iVar4 < *(int *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0x3c) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = 2;
  }
  *(int *)(param_1 + 0x38) = iVar4;
  if (iVar2 == 1) {
    *(short *)(&DAT_8030b806 + iVar3) = unaff_r30;
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      (&DAT_8030b804)[iVar6 * 0x2e] = unaff_r30;
    }
  }
  else if (iVar2 < 3) {
    *(short *)(&DAT_8030b808 + iVar3) = unaff_r30;
  }
  character_update_stats((int)*(char *)(param_1 + 3));
  return;
}

/* 8018dabc FUN_8018dabc - 616 bytes, called from 9 places: FUN_801705b8, FUN_8018a2d8, FUN_8018c8b4, FUN_8018d250, FUN_80196f58, ...
 *   Uses: item_record.
 */
void FUN_8018dabc(undefined1 *param_1,char param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = (int)param_2;
  *param_1 = param_5;
  iVar4 = iVar1 * 0x5c;
  param_1[1] = param_3;
  param_1[2] = param_4;
  iVar3 = iVar1 * 0x78;
  param_1[3] = param_2;
  param_1[4] = (&DAT_8030b7ff)[iVar4];
  *(int *)(param_1 + 8) = (int)*(short *)(&DAT_8030b526 + iVar3);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0x10) = (int)*(short *)(&DAT_8030b528 + iVar3);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x18) = (int)*(short *)(&DAT_8030b51e + iVar3);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x20) = (int)*(short *)(&DAT_8030b52a + iVar3);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x28) = (int)*(short *)(&DAT_8030b52c + iVar3);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x30) = (int)*(short *)(&DAT_8030b52e + iVar3);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(int *)(param_1 + 0x38) = (int)*(short *)(&DAT_8030b524 + iVar3);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(int *)(param_1 + 0x40) = (int)(short)(&DAT_8030b804)[iVar1 * 0x2e];
  if (*(int *)(param_1 + 0x40) == -1) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    uVar2 = item_record((int)(short)(&DAT_8030b804)[iVar1 * 0x2e]);
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
  }
  *(int *)(param_1 + 0x44) = (int)*(short *)(&DAT_8030b806 + iVar4);
  if (*(int *)(param_1 + 0x44) == -1) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    *(char **)(param_1 + 0x50) =
         "Vyse\'s Uniform" + (*(short *)(&DAT_8030b806 + iVar4) + -0x50) * 0x28;
  }
  *(int *)(param_1 + 0x48) = (int)*(short *)(&DAT_8030b808 + iVar4);
  if (*(int *)(param_1 + 0x48) == -1) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    *(char **)(param_1 + 0x54) =
         "Gemstone Ring" + (*(short *)(&DAT_8030b808 + iVar4) + -0xa0) * 0x28;
  }
  iVar5 = (int)param_2;
  *(undefined4 *)(param_1 + 0x58) = (&DAT_8030b818)[iVar1 * 0x17];
  uVar2 = FUN_801f28b4(iVar5);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(int *)(param_1 + 0x60) = (int)(short)(&DAT_8030b80e)[iVar1 * 0x2e];
  *(int *)(param_1 + 100) = (int)(char)(&DAT_8030b802)[iVar4];
  *(int *)(param_1 + 0x68) = (int)*(short *)(&DAT_8030b810 + iVar4);
  *(int *)(param_1 + 0x6c) = (int)*(short *)(&DAT_8030b812 + iVar4);
  *(int *)(param_1 + 0x70) = (int)*(short *)(&DAT_8030b51c + iVar3);
  *(int *)(param_1 + 0x74) = (int)*(short *)(&DAT_8030b520 + iVar3);
  *(int *)(param_1 + 0x78) = (int)*(short *)(&DAT_8030b522 + iVar3);
  uVar2 = FUN_801f2860((int)DAT_8030bb3c);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(int *)(param_1 + 0x80) = (int)(char)(&DAT_8030b828)[iVar4];
  *(int *)(param_1 + 0x84) = (int)(char)(&DAT_8030b829)[iVar4];
  *(int *)(param_1 + 0x88) = (int)(char)(&DAT_8030b82a)[iVar4];
  *(int *)(param_1 + 0x8c) = (int)(char)(&DAT_8030b82b)[iVar4];
  *(int *)(param_1 + 0x90) = (int)(char)(&DAT_8030b82c)[iVar4];
  *(int *)(param_1 + 0x94) = (int)(char)(&DAT_8030b82d)[iVar4];
  uVar2 = FUN_801f2894(iVar5,0);
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  uVar2 = FUN_801f2894(iVar5,1);
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  uVar2 = FUN_801f2894(iVar5,2);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  uVar2 = FUN_801f2894(iVar5,3);
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  uVar2 = FUN_801f2894(iVar5,4);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  uVar2 = FUN_801f2894(iVar5,5);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  return;
}

/* 8018dd24 FUN_8018dd24 - 472 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8018dd24(int param_1,int param_2,short param_3,short param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  double dVar4;
  double dVar5;

  iVar3 = *(int *)(param_1 + 0x24) + 8;
  if (*(int *)(*(int *)(param_1 + 0x24) + 4) == 0x67) {
    sVar2 = (short)((int)DAT_80307dfc >> 0x1f);
    param_2 = DAT_80307dbc;
    if (DAT_80307d44 == 0) {
      param_3 = 0x18;
      param_4 = (((ushort)DAT_80307dfc & 1 ^ -sVar2) + sVar2) * 0xf8;
    }
    else {
      param_3 = 0;
      param_4 = (((ushort)DAT_80307dfc & 1 ^ -sVar2) + sVar2) * 0xf8;
    }
  }
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,(int)param_4 + 0x30U ^ 0x80000000) -
                         4503601774854144.0);
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,
                                           param_2 * 0x18 + (int)param_3 + 0x83U ^ 0x80000000) -
                         4503601774854144.0);
  FUN_80199bb8(dVar5,dVar4,iVar3);
  FUN_80199bac(dVar5,dVar4,iVar3);
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_8018de74;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_8018de74:
  FUN_80199f38(iVar3);
  FUN_801c3648(iVar3);
  if (**(int **)(param_1 + 0x24) == 1) {
    (*(int **)(param_1 + 0x24))[0x23] = *(int *)(**(int **)(DAT_8034710c + 0x24) + 0x74);
    FUN_800ff3ec(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 8018defc FUN_8018defc - 176 bytes, called from 1 place: FUN_80197838
 *   Uses: offset_table_get.
 */
void FUN_8018defc(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5764000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  uVar1 = offset_table_get(DAT_803470f4,0x4a);
  FUN_8019a15c(param_1,0,1,0);
  *(undefined4 *)param_1[0xe] = uVar1;
  *(undefined4 *)param_1[0xf] = 0xc1c00000;
  *(undefined4 *)(param_1[0xf] + 4) = 0;
  param_1[0x11] = 0;
  return;
}

/* 8018dfac FUN_8018dfac - 8 bytes, called from 1 place: FUN_8019844c
 *   Setter: stores the second argument in the field at offset 8 of the object.
 */
void FUN_8018dfac(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}

/* 8018dfb4 FUN_8018dfb4 - 8 bytes, called from 1 place: FUN_8019844c */
void FUN_8018dfb4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}

/* 8018dfbc FUN_8018dfbc - 8 bytes, called from 1 place: FUN_8019844c
 *   Setter: stores the second argument in the field at offset 4 of the object.
 */
void FUN_8018dfbc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}

/* 8018dfc4 FUN_8018dfc4 - 228 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8018dfc4(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_8018e040;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_8018e040:
  FUN_80199f38(iVar2);
  FUN_801c3648(iVar2);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_8018e73c();
    FUN_8018e0a8(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

/* 8018e0a8 FUN_8018e0a8 - 808 bytes, called from 1 place: FUN_8018dfc4
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_8018e0a8(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  undefined *unaff_r30;
  undefined *unaff_r31;
  undefined8 uVar8;

  iVar3 = (int)*(float *)(param_2 + 0x2c);
  piVar4 = *(int **)(param_2 + 0xbc);
  iVar1 = (int)*(float *)(param_2 + 0x30);
  uVar8 = text_get_depth();
  text_set_depth(param_1);
  text_push_color();
  text_set_color(0xff201008);
  iVar2 = *piVar4;
  if (iVar2 == 2) {
    FUN_8018e3d0(param_1,iVar3,iVar1);
  }
  else {
    sVar6 = (short)iVar1;
    sVar7 = (short)iVar3;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        FUN_8018e588(param_1,iVar3,iVar1);
      }
      else if (-1 < iVar2) {
        iVar3 = FUN_8015f1a0(29999);
        if (iVar3 != 0) {
          uVar5 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1cc) + 4) + 0x20);
          FUN_80299040(uVar5);
          FUN_800dde98(0x3ff0000000000000,param_1,(int)(short)(sVar7 + 0x14),
                       (int)(short)(sVar6 + 0x1c),(int)(short)(sVar7 + 0x114),
                       (int)(short)(sVar6 + 0x11c),uVar5,0);
        }
        iVar3 = FUN_801944c4();
        if (iVar3 == 1) {
          FUN_801949ac();
          iVar3 = FUN_801929fc();
          unaff_r31 = (&PTR_s_Dancing_Lights_802ed258)[iVar3 * 10];
          FUN_801949ac();
          iVar3 = FUN_801929fc();
          unaff_r30 = (&PTR_s_A_natural_phenomenon_that_can_be_802ee048)[iVar3 * 3];
        }
        else if ((iVar3 < 1) && (-1 < iVar3)) {
          iVar3 = FUN_801949ac();
          unaff_r31 = (&PTR_s_Strange_Clothes_802eba08)[iVar3 * 3];
          iVar3 = FUN_801949ac();
          unaff_r30 = (&PTR_s_Who_would_have_guessed_that_we_w_802eb080)[iVar3];
        }
        draw_text((int)(short)(sVar7 + 0x14a),(int)(short)(sVar6 + 0x10),unaff_r31);
        draw_text((int)(short)(sVar7 + 0x127),(int)(short)(sVar6 + 0x31),unaff_r30);
      }
    }
    else if (iVar2 < 4) {
      iVar3 = FUN_8015f1a0(29999);
      if (iVar3 != 0) {
        uVar5 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1cc) + 4) + 0x20);
        FUN_80299040(uVar5);
        FUN_800dde98(0x3ff0000000000000,param_1,(int)(short)(sVar7 + 0x14),
                     (int)(short)(sVar6 + 0x1c),(int)(short)(sVar7 + 0x114),
                     (int)(short)(sVar6 + 0x11c),uVar5,0);
      }
      iVar3 = FUN_801944c4();
      if (iVar3 == 1) {
        FUN_801949ac();
        iVar3 = FUN_801929fc();
        unaff_r30 = (&PTR_s_Dancing_Lights_802ed258)[iVar3 * 10];
        FUN_801949ac();
        iVar3 = FUN_801929fc();
        unaff_r31 = (&PTR_s_A_natural_phenomenon_that_can_be_802ee048)[iVar3 * 3];
      }
      else if ((iVar3 < 1) && (-1 < iVar3)) {
        iVar3 = FUN_801949ac();
        unaff_r30 = (&PTR_s_Strange_Clothes_802eba08)[iVar3 * 3];
        iVar3 = FUN_801949ac();
        unaff_r31 = (&PTR_s_Who_would_have_guessed_that_we_w_802eb080)[iVar3];
      }
      draw_text((int)(short)(sVar7 + 0x14a),(int)(short)(sVar6 + 0x10),unaff_r30);
      draw_text((int)(short)(sVar7 + 0x127),(int)(short)(sVar6 + 0x31),unaff_r31);
    }
  }
  text_pop_color(1);
  text_set_depth(uVar8);
  return;
}

/* 8018e3d0 FUN_8018e3d0 - 440 bytes, called from 1 place: FUN_8018e0a8
 *   Uses: text_get_depth, text_set_depth, text_set_color, draw_text, text_pop_color.
 */
void FUN_8018e3d0(undefined8 param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  undefined8 uVar10;

  iVar5 = **(int **)(DAT_8034710c + 0x24);
  iVar4 = *(int *)(iVar5 + 0x44) / 2;
  uVar10 = text_get_depth();
  text_set_depth(param_1);
  sVar8 = param_3 + 8;
  for (iVar7 = 0; iVar3 = FUN_801943f4(), iVar7 < iVar3; iVar7 = iVar7 + 1) {
    iVar6 = 0;
    iVar3 = iVar4 << 1;
    sVar9 = param_2 + 0x20;
    do {
      if ((*(int *)(iVar5 + 0x44) != 10) || (iVar6 != 1)) {
        uVar1 = FUN_801943f4();
        iVar2 = FUN_801946e8(iVar3,iVar7,uVar1);
        if (iVar2 == 0) {
          text_set_color(0x40201008);
          FUN_801e3010((int)sVar9,(int)sVar8,&DAT_802b45d8);
          text_set_color(0xff201008);
        }
        else {
          iVar2 = FUN_801943f4();
          iVar2 = FUN_801929fc(iVar7 + iVar3 * iVar2);
          FUN_801e3010((int)sVar9,(int)sVar8,(&PTR_s_Dancing_Lights_802ed258)[iVar2 * 10]);
        }
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 1;
      sVar9 = sVar9 + 0xf8;
    } while (iVar6 < 2);
    sVar8 = sVar8 + 0x18;
  }
  iVar5 = (int)(short)(param_3 + -0x18);
  FUN_801e3010((int)(short)(param_2 + 0x1dc),iVar5,&DAT_8034b410,iVar4 + 1);
  draw_text((int)(short)(param_2 + 0x1e8),iVar5,&DAT_8034b414);
  FUN_801e3010((int)(short)(param_2 + 500),iVar5,&DAT_8034b418);
  text_pop_color(1);
  text_set_depth(uVar10);
  return;
}

/* 8018e588 FUN_8018e588 - 436 bytes, called from 1 place: FUN_8018e0a8
 *   Uses: text_get_depth, text_set_depth, text_set_color, draw_text, text_pop_color.
 */
void FUN_8018e588(undefined8 param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar8 = -(uint)(*(int *)(**(int **)(DAT_8034710c + 0x24) + 0x44) - 2U < 0x7ffffffe) & 2;
  uVar9 = text_get_depth();
  text_set_depth(param_1);
  sVar6 = param_3 + 0x20;
  for (iVar5 = 0; iVar3 = FUN_801943f4(), iVar5 < iVar3; iVar5 = iVar5 + 1) {
    iVar3 = 0;
    sVar7 = param_2 + 0x20;
    do {
      uVar1 = FUN_801943f4();
      iVar4 = iVar3 + uVar8;
      iVar2 = FUN_801946e8(iVar4,iVar5,uVar1);
      if (iVar2 == 0) {
        text_set_color(0x40201008);
        FUN_801e3010((int)sVar7,(int)sVar6,&DAT_802b45d8);
        text_set_color(0xff201008);
      }
      else {
        iVar2 = FUN_801943f4();
        FUN_801e3010((int)sVar7,(int)sVar6,
                     (&PTR_s_Strange_Clothes_802eba08)[(iVar5 + iVar4 * iVar2) * 3]);
      }
      iVar3 = iVar3 + 1;
      sVar7 = sVar7 + 0xf8;
    } while (iVar3 < 2);
    sVar6 = sVar6 + 0x18;
  }
  iVar5 = (int)(short)(param_3 + -0x18);
  FUN_801e3010((int)(short)(param_2 + 0x1dc),iVar5,&DAT_8034b410,((int)uVar8 >> 1) + 1);
  draw_text((int)(short)(param_2 + 0x1e8),iVar5,&DAT_8034b414);
  FUN_801e3010((int)(short)(param_2 + 500),iVar5,&DAT_8034b41c);
  text_pop_color(1);
  text_set_depth(uVar9);
  return;
}

/* 8018e73c FUN_8018e73c - 180 bytes, called from 1 place: FUN_8018dfc4 */
void FUN_8018e73c(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  longlong local_10;

  local_18 = (longlong)(int)*(float *)(param_1 + 0x2c);
  local_10 = (longlong)(int)*(float *)(param_1 + 0x30);
  local_28 = 0xc57fa000;
  local_24 = (undefined2)(int)*(float *)(param_1 + 0x2c);
  local_22 = (undefined2)(int)*(float *)(param_1 + 0x30);
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  iVar1 = **(int **)(param_1 + 0xbc);
  if (iVar1 == 2) {
    FUN_800c285c(&local_28);
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      FUN_800c2a88(&local_28);
    }
    else if (-1 < iVar1) {
      FUN_800c287c(&local_28);
    }
  }
  else if (iVar1 < 4) {
    FUN_800c2650(&local_28);
  }
  return;
}

/* 8018e7f0 FUN_8018e7f0 - 44 bytes, called from 1 place: FUN_8019844c
 *   Wrapper: just calls FUN_8019a15c.
 */
void FUN_8018e7f0(undefined4 param_1)

{
  FUN_8019a15c(param_1,0,0,0);
  return;
}

/* 8018e81c FUN_8018e81c - 16 bytes, called from 11 places: FUN_801986bc, FUN_80199508, FUN_80199724, FUN_80199744, FUN_80199764, ... */
void FUN_8018e81c(int *param_1,char param_2,undefined1 param_3)

{
  *param_1 = (int)param_2;
  *(undefined1 *)(param_1 + 1) = param_3;
  return;
}

/* 8018e82c FUN_8018e82c - 784 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8018e82c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 0xbc);
  iVar5 = *(int *)(param_1 + 0x24) + 8;
  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 100) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar1 < 100) {
    if (bVar1 == 1) goto LAB_8018e8b0;
    if (bVar1 != 0) {
      return;
    }
  }
  else {
    if (bVar1 == 0xff) {
      FUN_80199f58(*(undefined4 *)(param_1 + 0x24));
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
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
LAB_8018e8b0:
  FUN_80199f38(iVar5);
  FUN_801c3648(iVar5);
  if (**(int **)(param_1 + 0x24) == 1) {
    FUN_80199bc4();
    iVar5 = DAT_80306f8c;
    switch(*puVar6) {
    case 0:
      FUN_801918c4(*(undefined4 *)(param_1 + 0x24));
      break;
    case 1:
    case 3:
      FUN_8018eb3c(*(undefined4 *)(param_1 + 0x24));
      break;
    case 2:
    case 4:
      FUN_801913bc(*(undefined4 *)(param_1 + 0x24));
      break;
    case 5:
    case 6:
      iVar8 = *(int *)(param_1 + 0x24);
      iVar7 = *(int *)(iVar8 + 0xbc);
      cVar2 = *(char *)(iVar7 + 4);
      if ((cVar2 < '\0') || (4 < cVar2)) {
        iVar3 = (int)cVar2;
        if ((4 < iVar3) && (iVar3 < 8)) {
          FUN_8018fdac(iVar8,(int)*(short *)(DAT_80306f8c + iVar3 * 2 + 0x18));
          FUN_8018fb9c(iVar8,(int)*(short *)(iVar5 + *(char *)(iVar7 + 4) * 2 + 0x18));
        }
      }
      else {
        FUN_8019082c(iVar8,(int)*(short *)(DAT_80306f8c + cVar2 * 2 + 0x18));
        FUN_801900f8(iVar8,(int)*(short *)(iVar5 + *(char *)(iVar7 + 4) * 2 + 0x18));
      }
      break;
    case 7:
      iVar5 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar5 + 4) == 0x70) {
        iVar8 = (int)*(short *)(DAT_80306f8c + DAT_80307b64 * 2 + 0x18);
        FUN_8019082c(iVar5,iVar8);
        FUN_801900f8(iVar5,iVar8);
      }
      else {
        uVar4 = FUN_80194ecc();
        FUN_8019082c(iVar5,uVar4);
        FUN_801900f8(iVar5,uVar4);
        FUN_80194f88(iVar5);
      }
      break;
    case 8:
      iVar5 = *(int *)(param_1 + 0x24);
      FUN_80194ecc();
      if (*(int *)(iVar5 + 4) == 0x72) {
        FUN_801913bc(iVar5);
      }
      else {
        FUN_80190c58(iVar5);
        FUN_80194f88(iVar5);
      }
      break;
    case 9:
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      uVar4 = FUN_80194ecc();
      FUN_8019082c(uVar9,uVar4);
      FUN_801900f8(uVar9,uVar4);
      break;
    case 10:
      uVar9 = *(undefined4 *)(param_1 + 0x24);
      uVar4 = FUN_80194ecc();
      FUN_8018fdac(uVar9,uVar4);
      FUN_8018fb9c(uVar9,uVar4);
      break;
    case 0xd:
    case 0xe:
      iVar5 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar5 + 4) == 0x76) {
        FUN_801913bc(iVar5);
      }
      else {
        FUN_8018f434(iVar5);
        FUN_80194f88(iVar5);
      }
      break;
    case 0xf:
    case 0x10:
      FUN_8018eecc(*(undefined4 *)(param_1 + 0x24));
    }
  }
  return;
}

/* 8018eb3c FUN_8018eb3c - 912 bytes, called from 1 place: FUN_8018e82c
 *   Text it uses: "Value"
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text,
 *   text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c0fc33c.
 */
void FUN_8018eb3c(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar8;
  uint uVar7;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  double dVar12;
  undefined1 auStack_d8 [24];
  longlong local_c0;
  longlong local_b8;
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
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;

  FUN_8021a1c4(auStack_d8);
  iVar6 = DAT_80306f90;
  uVar5 = DAT_80306f8c;
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  local_c0 = (longlong)(int)fVar1;
  local_b8 = (longlong)(int)fVar2;
  dVar12 = (double)(*(float *)(param_1 + 0x74) + 30.0);
  iVar3 = offset_table_get(DAT_803470f4,0x19);
  iVar10 = (int)(short)(int)fVar1;
  sVar8 = (short)(int)fVar2;
  iVar9 = (int)sVar8;
  uStack_ac = iVar10 + 0x1cU ^ 0x80000000;
  local_b0 = 0x43300000;
  uStack_a4 = iVar9 + 0x1eU ^ 0x80000000;
  local_a8 = 0x43300000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_ac) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_a4) - 4503601774854144.0);
  FUN_801d52a8(dVar12,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x55);
  uStack_9c = iVar10 + 0xa0U ^ 0x80000000;
  local_a0 = 0x43300000;
  uStack_94 = iVar9 + 0x1eU ^ 0x80000000;
  local_98 = 0x43300000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_94) - 4503601774854144.0);
  FUN_801d52a8(dVar12,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x26);
  uStack_8c = iVar10 + 0x34U ^ 0x80000000;
  uVar7 = iVar9 + 0x22;
  uStack_84 = uVar7 ^ 0x80000000;
  local_90 = 0x43300000;
  local_88 = 0x43300000;
  *(float *)(iVar3 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0);
  FUN_801d52a8(dVar12,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  uVar4 = FUN_8021a940(uVar5,auStack_d8);
  uStack_7c = iVar10 + 0x8bU ^ 0x80000000;
  uStack_74 = uVar7 ^ 0x80000000;
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0),dVar12,
               uVar4,0xff201008,0);
  uVar5 = FUN_8021a9c4(uVar5,auStack_d8);
  uStack_6c = iVar10 + 0x10dU ^ 0x80000000;
  uStack_64 = uVar7 ^ 0x80000000;
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0),dVar12,
               uVar5,0xff201008,0);
  uVar11 = text_get_depth();
  text_set_depth(dVar12);
  text_push_color();
  text_set_color(0xff201008);
  draw_text((int)(short)(iVar10 + 0x1cU),(int)(short)(sVar8 + 6),"Value");
  uStack_5c = iVar10 + 0xe3U ^ 0x80000000;
  uStack_54 = iVar9 + 0xbU ^ 0x80000000;
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0),dVar12,
               *(undefined4 *)(iVar6 + 0x20),0xff201008,0);
  iVar6 = offset_table_get(DAT_803470f4,0x56);
  uStack_4c = iVar10 + 0xfbU ^ 0x80000000;
  uStack_44 = iVar9 + 10U ^ 0x80000000;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  *(float *)(iVar6 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0);
  *(float *)(iVar6 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  FUN_801d52a8(dVar12,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar6,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  text_pop_color(1);
  text_set_depth(uVar11);
  return;
}

/* 8018eecc FUN_8018eecc - 1384 bytes, called from 1 place: FUN_8018e82c
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, text_pop_color.
 */
void FUN_8018eecc(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  double dVar11;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 8);
  dVar11 = (double)(*(float *)(param_1 + 0x74) + 10.0 + 20.0);
  iVar3 = offset_table_get(DAT_803470f4,0x11);
  iVar9 = (int)(short)(int)fVar1;
  iVar7 = (int)(short)(int)fVar2;
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar7 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x13);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar7 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x15);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar7 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x16);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar7 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x1e);
  uVar6 = iVar7 + 10;
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0x34U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x20);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0xb8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x22);
  uVar8 = iVar7 + 0x22;
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0x34U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x23);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar9 + 0xb8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar11,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  uVar10 = text_get_depth();
  text_set_depth(dVar11);
  text_push_color();
  text_set_color(0xff201008);
  uVar4 = FUN_801949f8(uVar5,2);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar9 + 0x8bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0)
               ,dVar11,uVar4,0xff201008,0);
  uVar4 = FUN_801949f8(uVar5,3);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar9 + 0x10dU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0)
               ,dVar11,uVar4,0xff201008,0);
  uVar4 = FUN_801949f8(uVar5,6);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar9 + 0x8bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0)
               ,dVar11,uVar4,0xff201008,0);
  uVar4 = FUN_801949f8(uVar5,4);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar9 + 0x10dU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0)
               ,dVar11,uVar4,0xff201008,0);
  text_pop_color(1);
  text_set_depth(uVar10);
  return;
}

/* 8018f434 FUN_8018f434 - 1896 bytes, called from 1 place: FUN_8018e82c
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text,
 *   text_pop_color.
 */
void FUN_8018f434(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 local_78;
  undefined8 local_68;

  iVar7 = DAT_80306f90;
  uVar12 = *(undefined4 *)(*(int *)(*(int *)((&DAT_803071ac)[DAT_80307ccc] + 0x24) + 0xbc) + 0x10);
  uVar8 = FUN_80194a8c(DAT_80307c54);
  sVar3 = *(short *)(iVar7 + 4);
  sVar4 = *(short *)(iVar7 + 6);
  sVar5 = *(short *)(iVar7 + 8);
  sVar6 = *(short *)(iVar7 + 0x1a);
  FUN_801e49f8();
  FUN_801e4a54(uVar12);
  FUN_80194f3c();
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  dVar16 = (double)(*(float *)(param_1 + 0x74) + 10.0 + 20.0);
  iVar9 = offset_table_get(DAT_803470f4,0x11);
  iVar14 = (int)(short)(int)fVar1;
  iVar11 = (int)(short)(int)fVar2;
  *(float *)(iVar9 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x13);
  *(float *)(iVar9 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x15);
  *(float *)(iVar9 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x16);
  *(float *)(iVar9 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x1e);
  uVar10 = iVar11 + 10;
  *(float *)(iVar9 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0x34U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x20);
  *(float *)(iVar9 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0xb8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x22);
  uVar13 = iVar11 + 0x22;
  local_78 = (double)CONCAT44(0x43300000,iVar14 + 0x34U ^ 0x80000000);
  *(float *)(iVar9 + 0x14) = (float)(local_78 - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar9 = offset_table_get(DAT_803470f4,0x23);
  local_68 = (double)CONCAT44(0x43300000,iVar14 + 0xb8U ^ 0x80000000);
  *(float *)(iVar9 + 0x14) = (float)(local_68 - 4503601774854144.0);
  *(float *)(iVar9 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar9,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  uVar15 = text_get_depth();
  text_set_depth(dVar16);
  text_push_color();
  text_set_color(0xff201008);
  iVar9 = FUN_80194f5c((int)*(short *)(iVar7 + 4),(int)sVar3);
  if (iVar9 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) - 4503601774854144.0
                      ),(int)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0)
                 ,&DAT_8034b448);
  }
  else {
    local_68 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_68 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar7 + 4),iVar9,0);
  }
  iVar9 = FUN_80194f5c((int)*(short *)(iVar7 + 6),(int)sVar4);
  if (iVar9 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                      4503601774854144.0),
                 (int)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) - 4503601774854144.0),
                 &DAT_8034b448);
  }
  else {
    local_68 = (double)CONCAT44(0x43300000,uVar10 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_68 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar7 + 6),iVar9,0);
  }
  iVar9 = FUN_80194f5c((int)*(short *)(iVar7 + 0x1a),(int)sVar6);
  if (iVar9 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) - 4503601774854144.0
                      ),(int)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0)
                 ,&DAT_8034b448);
  }
  else {
    local_68 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_68 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar7 + 0x1a),iVar9,0);
  }
  iVar9 = FUN_80194f5c((int)*(short *)(iVar7 + 8),(int)sVar5);
  if (iVar9 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                      4503601774854144.0),
                 (int)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0),
                 &DAT_8034b448);
  }
  else {
    local_68 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_68 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar7 + 8),iVar9,0);
  }
  text_pop_color(1);
  text_set_depth(uVar15);
  FUN_801e49f8(uVar12);
  FUN_801e4a54(uVar8);
  FUN_80194f3c();
  return;
}

/* 8018fb9c FUN_8018fb9c - 528 bytes, called from 2 places: FUN_8018e82c */
void FUN_8018fb9c(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  if (param_2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80195184(param_2);
  }
  iVar4 = (int)(short)(int)fVar1;
  uVar5 = (int)(short)(int)fVar2 + 0x22;
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar4 + 0x33U ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),uVar3,0xff201008,0);
  if (param_2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80195148(param_2);
  }
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar4 + 0x7bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),uVar3,0xff201008,0);
  if (param_2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_801950d0(param_2);
  }
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar4 + 0xc3U ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),uVar3,0xff201008,0);
  if (param_2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_8019510c(param_2);
  }
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar4 + 0x10bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
               ,(double)(*(float *)(param_1 + 0x74) + 10.0),uVar3,0xff201008,0);
  return;
}

/* 8018fdac FUN_8018fdac - 844 bytes, called from 2 places: FUN_8018e82c
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text,
 *   text_pop_color.
 */
void FUN_8018fdac(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  short sVar5;
  uint uVar4;
  short sVar6;
  undefined8 uVar7;
  undefined8 local_68;
  undefined8 local_60;

  sVar6 = (short)(int)*(float *)(param_1 + 0x2c);
  sVar5 = (short)(int)*(float *)(param_1 + 0x30);
  if (param_2 == -1) {
    pcVar2 = s__H8Nothing_Equipped_802ebb1d + 3;
  }
  else {
    iVar1 = offset_table_get(DAT_803470f0,0x42);
    local_60 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x10U ^ 0x80000000);
    local_68 = (double)CONCAT44(0x43300000,(int)sVar5 + 6U ^ 0x80000000);
    *(float *)(iVar1 + 0x14) = (float)(local_60 - 4503601774854144.0);
    *(float *)(iVar1 + 0x18) = (float)(local_68 - 4503601774854144.0);
    FUN_801d4f0c((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                 (double)*(float *)(param_1 + 0x3c),
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar1,
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c),1);
    pcVar2 = "Rogue Figure" + (param_2 + -0x1b8) * 0x28;
  }
  if ((-1 < param_2 + -0x1b8) && (param_2 + -0x1b8 < 0x28)) {
    uVar7 = text_get_depth();
    text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
    text_push_color();
    text_set_color(0xff201008);
    iVar3 = (int)sVar6;
    draw_text((int)(short)(sVar6 + 0x32),(int)(short)(sVar5 + 6),pcVar2);
    text_pop_color(1);
    text_set_depth(uVar7);
    iVar1 = offset_table_get(DAT_803470f4,0x11);
    uVar4 = (int)sVar5 + 0x1e;
    local_60 = (double)CONCAT44(0x43300000,iVar3 + 4U ^ 0x80000000);
    local_68 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
    *(float *)(iVar1 + 0x14) = (float)(local_60 - 4503601774854144.0);
    *(float *)(iVar1 + 0x18) = (float)(local_68 - 4503601774854144.0);
    FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                 (double)*(float *)(param_1 + 0x3c),
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar1,
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
    iVar1 = offset_table_get(DAT_803470f4,0x13);
    *(float *)(iVar1 + 0x14) =
         (float)((double)CONCAT44(0x43300000,iVar3 + 0x4cU ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar1 + 0x18) =
         (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                 (double)*(float *)(param_1 + 0x3c),
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar1,
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
    iVar1 = offset_table_get(DAT_803470f4,0x15);
    *(float *)(iVar1 + 0x14) =
         (float)((double)CONCAT44(0x43300000,iVar3 + 0x94U ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar1 + 0x18) =
         (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                 (double)*(float *)(param_1 + 0x3c),
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar1,
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
    iVar1 = offset_table_get(DAT_803470f4,0x16);
    *(float *)(iVar1 + 0x14) =
         (float)((double)CONCAT44(0x43300000,iVar3 + 0xdcU ^ 0x80000000) - 4503601774854144.0);
    *(float *)(iVar1 + 0x18) =
         (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
    FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                 (double)*(float *)(param_1 + 0x3c),
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar1,
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  }
  return;
}

/* 801900f8 FUN_801900f8 - 1844 bytes, called from 4 places: FUN_8018e82c
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_801900f8(int param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  fVar1 = *(float *)(param_1 + 0x30);
  iVar3 = *(int *)(param_1 + 4);
  bVar2 = false;
  sVar7 = (short)(int)*(float *)(param_1 + 0x2c);
  if (iVar3 == 0x71) {
    bVar2 = true;
    sVar7 = sVar7 + 0xc;
  }
  else if ((iVar3 < 0x71) && (0x6f < iVar3)) {
    sVar7 = sVar7 + 0xc;
  }
  iVar3 = (int)*(short *)(DAT_80306f8c + DAT_80307b64 * 2 + 0x18);
  uVar8 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  if (param_2 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)*(short *)(&DAT_802d4620 + param_2 * 9);
  }
  if (iVar4 == *(short *)(&DAT_802d4620 + iVar3 * 9)) {
    iVar5 = -0xdfeff8;
  }
  else if (*(short *)(&DAT_802d4620 + iVar3 * 9) < iVar4) {
    iVar5 = -0xd4b000;
  }
  else {
    iVar5 = -0x800000;
  }
  sVar6 = (short)(int)fVar1;
  if (bVar2) {
    if (iVar5 == -0xdfeff8) {
      local_40 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x33U ^ 0x80000000);
      local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      draw_text((int)(local_40 - 4503601774854144.0),(int)(local_38 - 4503601774854144.0),
                   &DAT_8034b448);
    }
    else {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x33U ^ 0x80000000);
      local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                   (double)(float)(local_38 - 4503601774854144.0),
                   (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,iVar5,0);
    }
  }
  else {
    local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x33U ^ 0x80000000);
    local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
    FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                 (double)(float)(local_38 - 4503601774854144.0),
                 (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,0xff201008,0);
  }
  if (param_2 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)*(short *)((int)&DAT_802d4620 + param_2 * 0x24 + 2);
  }
  iVar5 = (int)*(short *)((int)&DAT_802d4620 + iVar3 * 0x24 + 2);
  if (iVar4 == iVar5) {
    iVar5 = -0xdfeff8;
  }
  else if (iVar5 < iVar4) {
    iVar5 = -0xd4b000;
  }
  else {
    iVar5 = -0x800000;
  }
  if (bVar2) {
    if (iVar5 == -0xdfeff8) {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x7bU ^ 0x80000000);
      local_40 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      draw_text((int)(local_30 - 4503601774854144.0),(int)(local_40 - 4503601774854144.0),
                   &DAT_8034b448);
    }
    else {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x7bU ^ 0x80000000);
      local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                   (double)(float)(local_38 - 4503601774854144.0),
                   (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,iVar5,0);
    }
  }
  else {
    if (iVar4 == -1) {
      iVar4 = 999;
    }
    local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x7bU ^ 0x80000000);
    local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
    FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                 (double)(float)(local_38 - 4503601774854144.0),
                 (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,0xff201008,0);
  }
  if (param_2 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)*(char *)((int)&DAT_802d4624 + param_2 * 0x24 + 1);
  }
  iVar5 = (int)*(char *)((int)&DAT_802d4624 + iVar3 * 0x24 + 1);
  if (iVar4 == iVar5) {
    iVar5 = -0xdfeff8;
  }
  else if (iVar4 < iVar5) {
    iVar5 = -0xd4b000;
  }
  else {
    iVar5 = -0x800000;
  }
  if (bVar2) {
    if (iVar5 == -0xdfeff8) {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0xc3U ^ 0x80000000);
      local_40 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      draw_text((int)(local_30 - 4503601774854144.0),(int)(local_40 - 4503601774854144.0),
                   &DAT_8034b448);
    }
    else {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0xc3U ^ 0x80000000);
      local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                   (double)(float)(local_38 - 4503601774854144.0),
                   (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,iVar5,0);
    }
  }
  else {
    local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0xc3U ^ 0x80000000);
    local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
    FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                 (double)(float)(local_38 - 4503601774854144.0),
                 (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,0xff201008,0);
  }
  if (param_2 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)*(char *)(&DAT_802d4624 + param_2 * 9);
  }
  if (iVar4 == *(char *)(&DAT_802d4624 + iVar3 * 9)) {
    iVar3 = -0xdfeff8;
  }
  else if (*(char *)(&DAT_802d4624 + iVar3 * 9) < iVar4) {
    iVar3 = -0xd4b000;
  }
  else {
    iVar3 = -0x800000;
  }
  if (bVar2) {
    if (iVar3 == -0xdfeff8) {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x10bU ^ 0x80000000);
      local_40 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      draw_text((int)(local_30 - 4503601774854144.0),(int)(local_40 - 4503601774854144.0),
                   &DAT_8034b448);
    }
    else {
      local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x10bU ^ 0x80000000);
      local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
      FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                   (double)(float)(local_38 - 4503601774854144.0),
                   (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,iVar3,0);
    }
  }
  else {
    local_30 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x10bU ^ 0x80000000);
    local_38 = (double)CONCAT44(0x43300000,(int)sVar6 + 0x22U ^ 0x80000000);
    FUN_8019a374((double)(float)(local_30 - 4503601774854144.0),
                 (double)(float)(local_38 - 4503601774854144.0),
                 (double)(*(float *)(param_1 + 0x74) + 10.0),iVar4,0xff201008,0);
  }
  text_pop_color(1);
  text_set_depth(uVar8);
  return;
}

/* 8019082c FUN_8019082c - 1068 bytes, called from 4 places: FUN_8018e82c
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text,
 *   text_pop_color.
 */
void FUN_8019082c(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  char *unaff_r29;
  short sVar5;
  short sVar7;
  int iVar6;
  undefined8 uVar8;
  undefined8 local_68;
  undefined8 local_60;

  fVar2 = *(float *)(param_1 + 0x30);
  iVar3 = *(int *)(param_1 + 4);
  sVar7 = (short)(int)*(float *)(param_1 + 0x2c);
  if (iVar3 == 0x71) {
    sVar7 = sVar7 + 0xc;
  }
  else if ((iVar3 < 0x71) && (0x6f < iVar3)) {
    sVar7 = sVar7 + 0xc;
  }
  if (param_2 == -1) {
    iVar3 = 0;
    unaff_r29 = s__H8Nothing_Equipped_802ebb1d + 3;
  }
  else {
    cVar1 = *(char *)((int)&DAT_802d461c + param_2 * 0x24 + 2);
    if (cVar1 == '\x01') {
      iVar3 = offset_table_get(DAT_803470f0,0x3e);
    }
    else {
      if (cVar1 < '\x01') {
        if ((cVar1 != -1) && (-2 < cVar1)) {
          iVar3 = offset_table_get(DAT_803470f0,0x3d);
          goto LAB_80190968;
        }
      }
      else {
        if (cVar1 == '\x03') {
          if (param_2 == 0x1af) {
            iVar3 = offset_table_get(DAT_803470f0,100);
          }
          else {
            iVar3 = offset_table_get(DAT_803470f0,0x40);
          }
          goto LAB_80190968;
        }
        if (cVar1 < '\x03') {
          iVar3 = offset_table_get(DAT_803470f0,0x3f);
          goto LAB_80190968;
        }
      }
      iVar3 = 0;
      unaff_r29 = s__H8Nothing_Equipped_802ebb1d + 3;
    }
  }
LAB_80190968:
  sVar5 = (short)(int)fVar2;
  if (iVar3 != 0) {
    local_60 = (double)CONCAT44(0x43300000,(int)sVar7 + 0x10U ^ 0x80000000);
    local_68 = (double)CONCAT44(0x43300000,(int)sVar5 + 6U ^ 0x80000000);
    *(float *)(iVar3 + 0x14) = (float)(local_60 - 4503601774854144.0);
    *(float *)(iVar3 + 0x18) = (float)(local_68 - 4503601774854144.0);
    FUN_801d4f0c((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
                 (double)*(float *)(param_1 + 0x3c),
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
                 *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c),1);
    if (param_2 + -400 < 0) {
      return;
    }
    if (0x27 < param_2 + -400) {
      return;
    }
    unaff_r29 = "Main Cannon" + (param_2 + -400) * 0x24;
  }
  uVar8 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  iVar6 = (int)sVar7;
  draw_text((int)(short)(sVar7 + 0x32),(int)(short)(sVar5 + 6),unaff_r29);
  text_pop_color(1);
  text_set_depth(uVar8);
  iVar3 = offset_table_get(DAT_803470f4,0x10);
  uVar4 = (int)sVar5 + 0x1e;
  local_60 = (double)CONCAT44(0x43300000,iVar6 + 4U ^ 0x80000000);
  local_68 = (double)CONCAT44(0x43300000,uVar4 ^ 0x80000000);
  *(float *)(iVar3 + 0x14) = (float)(local_60 - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) = (float)(local_68 - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               (double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x14);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 0x4cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               (double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x19);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 0x94U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               (double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar3 = offset_table_get(DAT_803470f4,0x3c);
  *(float *)(iVar3 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 0xdcU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar3 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),(double)*(float *)(param_1 + 0x78),
               (double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar3,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  return;
}

/* 80190c58 FUN_80190c58 - 1892 bytes, called from 1 place: FUN_8018e82c
 *   Uses: offset_table_get, text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text,
 *   text_pop_color.
 */
void FUN_80190c58(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 local_88;
  undefined8 local_78;

  iVar9 = DAT_80306f90;
  iVar8 = DAT_80306f8c;
  iVar10 = FUN_80194ecc();
  sVar3 = *(short *)(iVar9 + 4);
  sVar4 = *(short *)(iVar9 + 6);
  iVar11 = iVar8 + DAT_80307b64 * 2;
  sVar5 = *(short *)(iVar9 + 8);
  sVar6 = *(short *)(iVar11 + 0x22);
  sVar7 = *(short *)(iVar9 + 0x1a);
  if (iVar10 == sVar6) {
    *(undefined2 *)(iVar11 + 0x22) = 0xffff;
  }
  else {
    *(short *)(iVar11 + 0x22) = (short)iVar10;
  }
  FUN_80194f3c();
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  dVar16 = (double)(*(float *)(param_1 + 0x74) + 10.0 + 20.0);
  iVar10 = offset_table_get(DAT_803470f4,0x11);
  iVar14 = (int)(short)(int)fVar1;
  iVar11 = (int)(short)(int)fVar2;
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x13);
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x15);
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x16);
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar11 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x1e);
  uVar12 = iVar11 + 10;
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0x34U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar12 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x20);
  *(float *)(iVar10 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar14 + 0xb8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar12 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x22);
  uVar13 = iVar11 + 0x22;
  local_88 = (double)CONCAT44(0x43300000,iVar14 + 0x34U ^ 0x80000000);
  *(float *)(iVar10 + 0x14) = (float)(local_88 - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar10 = offset_table_get(DAT_803470f4,0x23);
  local_78 = (double)CONCAT44(0x43300000,iVar14 + 0xb8U ^ 0x80000000);
  *(float *)(iVar10 + 0x14) = (float)(local_78 - 4503601774854144.0);
  *(float *)(iVar10 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar16,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar10,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  uVar15 = text_get_depth();
  text_set_depth(dVar16);
  text_push_color();
  text_set_color(0xff201008);
  iVar10 = FUN_80194f5c((int)*(short *)(iVar9 + 4),(int)sVar3);
  if (iVar10 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) - 4503601774854144.0
                      ),(int)((double)CONCAT44(0x43300000,uVar12 ^ 0x80000000) - 4503601774854144.0)
                 ,&DAT_8034b448);
  }
  else {
    local_78 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_78 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar9 + 4),iVar10,0);
  }
  iVar10 = FUN_80194f5c((int)*(short *)(iVar9 + 6),(int)sVar4);
  if (iVar10 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                      4503601774854144.0),
                 (int)((double)CONCAT44(0x43300000,uVar12 ^ 0x80000000) - 4503601774854144.0),
                 &DAT_8034b448);
  }
  else {
    local_78 = (double)CONCAT44(0x43300000,uVar12 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_78 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar9 + 6),iVar10,0);
  }
  iVar10 = FUN_80194f5c((int)*(short *)(iVar9 + 0x1a),(int)sVar7);
  if (iVar10 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) - 4503601774854144.0
                      ),(int)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0)
                 ,&DAT_8034b448);
  }
  else {
    local_78 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x8bU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_78 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar9 + 0x1a),iVar10,0);
  }
  iVar10 = FUN_80194f5c((int)*(short *)(iVar9 + 8),(int)sVar5);
  if (iVar10 == -0xdfeff8) {
    draw_text((int)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                      4503601774854144.0),
                 (int)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) - 4503601774854144.0),
                 &DAT_8034b448);
  }
  else {
    local_78 = (double)CONCAT44(0x43300000,uVar13 ^ 0x80000000);
    FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar14 + 0x10dU ^ 0x80000000) -
                                4503601774854144.0),(double)(float)(local_78 - 4503601774854144.0),
                 dVar16,(int)*(short *)(iVar9 + 8),iVar10,0);
  }
  text_pop_color(1);
  text_set_depth(uVar15);
  *(short *)(iVar8 + DAT_80307b64 * 2 + 0x22) = sVar6;
  FUN_80194f3c();
  return;
}

/* 801913bc FUN_801913bc - 1288 bytes, called from 3 places: FUN_8018e82c
 *   Uses: offset_table_get.
 */
void FUN_801913bc(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;

  iVar3 = DAT_80306f90;
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  dVar9 = (double)(*(float *)(param_1 + 0x74) + 10.0 + 20.0);
  iVar4 = offset_table_get(DAT_803470f4,0x11);
  iVar8 = (int)(short)(int)fVar1;
  iVar6 = (int)(short)(int)fVar2;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x13);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 6U ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x15);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x1cU ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x16);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0xa0U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,iVar6 + 0x1eU ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x1e);
  uVar5 = iVar6 + 10;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x34U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x20);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0xb8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x22);
  uVar7 = iVar6 + 0x22;
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0x34U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  iVar4 = offset_table_get(DAT_803470f4,0x23);
  *(float *)(iVar4 + 0x14) =
       (float)((double)CONCAT44(0x43300000,iVar8 + 0xb8U ^ 0x80000000) - 4503601774854144.0);
  *(float *)(iVar4 + 0x18) =
       (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
  FUN_801d52a8(dVar9,(double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x3c),
               (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),iVar4,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x7c));
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x8bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
               ,dVar9,(int)*(short *)(iVar3 + 4),0xff201008,0);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x10dU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0)
               ,dVar9,(int)*(short *)(iVar3 + 6),0xff201008,0);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x8bU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0)
               ,dVar9,(int)*(short *)(iVar3 + 0x1a),0xff201008,0);
  FUN_8019a374((double)(float)((double)CONCAT44(0x43300000,iVar8 + 0x10dU ^ 0x80000000) -
                              4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0)
               ,dVar9,(int)*(short *)(iVar3 + 8),0xff201008,0);
  return;
}

/* 801918c4 FUN_801918c4 - 320 bytes, called from 1 place: FUN_8018e82c
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
void FUN_801918c4(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  undefined8 uVar7;

  iVar3 = DAT_80306f8c;
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  uVar7 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  sVar5 = (short)(int)fVar1;
  sVar6 = (short)(int)fVar2;
  draw_text((int)(short)(sVar5 + 0x56),(int)(short)(sVar6 + 6),iVar3 + 2);
  sVar6 = sVar6 + 0x1e;
  FUN_801e3010((int)(short)(sVar5 + 0x56),(int)sVar6,&DAT_8034b44c);
  FUN_801e3010((int)(short)(sVar5 + 0x6e),(int)sVar6,&DAT_8034b450,*(undefined4 *)(iVar3 + 0x14));
  FUN_801e3010((int)(short)(sVar5 + 0xb6),(int)sVar6,&DAT_8034b454);
  uVar4 = FUN_80194028();
  FUN_801e3010((int)(short)(sVar5 + 0xc2),(int)sVar6,&DAT_8034b450,uVar4);
  text_pop_color(1);
  text_set_depth(uVar7);
  return;
}

/* 80191a04 FUN_80191a04 - 884 bytes, called from 10 places: FUN_801986bc, FUN_80199508, FUN_80199724, FUN_80199744, FUN_80199764, ...
 *   Uses: offset_table_get.
 */
void FUN_80191a04(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *param_1 = 0xc5c17000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,1,1,1);
  switch(param_2) {
  case 1:
    uVar1 = offset_table_get(DAT_803470f4,0x58);
    FUN_80199ffc(param_1,0,uVar1,6,0x1e,2);
    uVar1 = offset_table_get(DAT_803470f0,4);
    param_1[0x11] = uVar1;
    break;
  case 2:
    uVar1 = offset_table_get(DAT_803470f4,4);
    FUN_80199ffc(param_1,0,uVar1,8,6,2);
    uVar1 = offset_table_get(DAT_803470f0,4);
    param_1[0x11] = uVar1;
    break;
  case 3:
    uVar1 = offset_table_get(DAT_803470f4,0x58);
    FUN_80199ffc(param_1,0,uVar1,6,0x1e,2);
    uVar1 = offset_table_get(DAT_803470f0,1);
    param_1[0x11] = uVar1;
    break;
  case 4:
    uVar1 = offset_table_get(DAT_803470f4,4);
    FUN_80199ffc(param_1,0,uVar1,8,6,2);
    uVar1 = offset_table_get(DAT_803470f0,1);
    param_1[0x11] = uVar1;
    break;
  case 5:
    uVar1 = offset_table_get(DAT_803470f4,0x3b);
    FUN_80199ffc(param_1,0,uVar1,6,6,2);
    uVar1 = offset_table_get(DAT_803470f0,4);
    param_1[0x11] = uVar1;
    break;
  case 6:
    uVar1 = offset_table_get(DAT_803470f4,0x3b);
    FUN_80199ffc(param_1,0,uVar1,6,6,2);
    uVar1 = offset_table_get(DAT_803470f0,1);
    param_1[0x11] = uVar1;
    break;
  case 7:
    uVar1 = offset_table_get(DAT_803470f4,0x3b);
    FUN_80199ffc(param_1,0,uVar1,0x12,6,2);
    uVar1 = offset_table_get(DAT_803470f0,1);
    param_1[0x11] = uVar1;
    break;
  case 8:
  case 0xd:
  case 0xe:
    uVar1 = offset_table_get(DAT_803470f4,4);
    FUN_80199ffc(param_1,0,uVar1,6,6,2);
    uVar1 = offset_table_get(DAT_803470f0,1);
    param_1[0x11] = uVar1;
    break;
  case 9:
    uVar1 = offset_table_get(DAT_803470f4,0x3b);
    FUN_80199ffc(param_1,0,uVar1,6,6,2);
    uVar1 = offset_table_get(DAT_803470f0,4);
    param_1[0x11] = uVar1;
    break;
  case 10:
    uVar1 = offset_table_get(DAT_803470f4,0x3b);
    FUN_80199ffc(param_1,0,uVar1,6,6,2);
    uVar1 = offset_table_get(DAT_803470f0,4);
    param_1[0x11] = uVar1;
    break;
  case 0xf:
  case 0x10:
    uVar1 = offset_table_get(DAT_803470f4,4);
    FUN_80199ffc(param_1,0,uVar1,8,6,2);
    uVar1 = offset_table_get(DAT_803470f0,4);
    param_1[0x11] = uVar1;
  }
  uVar1 = offset_table_get(DAT_803470e8,2);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,10);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  return;
}

/* 80191d78 FUN_80191d78 - 284 bytes, called from 1 place: FUN_801998b8
 *   Uses: offset_table_get.
 */
void FUN_80191d78(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = 0xc5e6f000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_8019a15c(param_1,2,1,1);
  uVar1 = offset_table_get(DAT_803470f4,2);
  FUN_80199ffc(param_1,0,uVar1,0x55,0x1e,2);
  uVar1 = offset_table_get(DAT_803470e8,1);
  *(undefined4 *)param_1[0xb] = uVar1;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)(param_1[0xc] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,8);
  *(undefined4 *)param_1[8] = uVar1;
  *(undefined4 *)param_1[9] = 0;
  *(undefined4 *)(param_1[9] + 4) = 0;
  uVar1 = offset_table_get(DAT_803470f0,0x1e);
  *(undefined4 *)(param_1[8] + 4) = uVar1;
  *(undefined4 *)(param_1[9] + 8) = 0x41c00000;
  *(undefined4 *)(param_1[9] + 0xc) = 0xc0000000;
  uVar1 = offset_table_get(DAT_803470f0,1);
  param_1[0x11] = uVar1;
  return;
}

/* 80191e94 FUN_80191e94 - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80191e94(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 0xfe) {
    return;
  }
  if (0xfd < bVar1) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    return;
  }
  if (bVar1 < 2) {
    return;
  }
  return;
}

/* 80191ec8 FUN_80191ec8 - 484 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: mem_alloc.
 */
void FUN_80191ec8(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;

  if (DAT_803475d8 != 0) {
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  bVar2 = *(byte *)(param_1 + 0x19);
  if (bVar2 == 3) {
    FUN_801968b8();
    iVar4 = DAT_8034710c;
    if (DAT_8034710c != 0) {
      do {
        *(undefined1 *)(iVar4 + 0x19) = 0xff;
        piVar1 = (int *)(iVar4 + 4);
        iVar4 = *piVar1;
      } while (*piVar1 != DAT_80347598);
    }
    *(undefined1 *)(param_1 + 0x19) = 0xff;
    return;
  }
  if (bVar2 < 3) {
    if (bVar2 == 1) {
      DAT_80347110 = 1;
      FUN_801959d4(1);
      FUN_80199b60();
      FUN_801959f4();
      FUN_801968e8();
      FUN_801c09a4();
      *(undefined1 *)(param_1 + 0x19) = 2;
      return;
    }
    if (bVar2 != 0) {
      FUN_80195f24();
      return;
    }
  }
  else {
    if (bVar2 == 0xff) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (0xfe < bVar2) {
      return;
    }
    if (bVar2 < 0xfe) {
      return;
    }
  }
  DAT_8034710c = FUN_802267ac(DAT_80347114,FUN_80191e94);
  uVar3 = mem_alloc(4);
  *(undefined4 *)(DAT_8034710c + 0x24) = uVar3;
  *(undefined1 *)(param_1 + 0x19) = 1;
  if (DAT_8030b802 < DAT_8030b801) {
    DAT_8030b801 = DAT_8030b802;
  }
  if (DAT_8030b85e < DAT_8030b85d) {
    DAT_8030b85d = DAT_8030b85e;
  }
  if (DAT_8030b8ba < DAT_8030b8b9) {
    DAT_8030b8b9 = DAT_8030b8ba;
  }
  if (DAT_8030b916 < DAT_8030b915) {
    DAT_8030b915 = DAT_8030b916;
  }
  if (DAT_8030b972 < DAT_8030b971) {
    DAT_8030b971 = DAT_8030b972;
  }
  if (DAT_8030b9ce < DAT_8030b9cd) {
    DAT_8030b9cd = DAT_8030b9ce;
  }
  return;
}

/* 801920ac FUN_801920ac - 1324 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/field/HrsBin_Status.mll"
 *   Uses: mem_alloc, memset_, draw_state_push, sound_list_remove, draw_state_pop.
 */
void FUN_801920ac(int param_1)

{
  byte bVar1;
  char cVar6;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar7;
  undefined1 auStack_38 [40];

  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 5) {
    if (((DAT_803473ec == 1) || ((*(uint *)((&DAT_80311a60)[DAT_80347154] + 8) & 0x400) != 0)) &&
       (DAT_803473e0 == 1)) {
      FUN_801cbbac(0x4008000000000000);
      *(undefined1 *)(param_1 + 0x19) = 6;
    }
    FUN_8022dbc8();
    return;
  }
  if (bVar1 < 5) {
    if (bVar1 == 2) {
      return;
    }
    if (1 < bVar1) {
      if (3 < bVar1) {
        if (DAT_80347508 != 1) {
          *(undefined1 *)(param_1 + 0x19) = 5;
        }
        FUN_8022dbc8();
        return;
      }
      if ((DAT_80347508 != 1) && (iVar2 = FUN_801e4998(DAT_80347100), iVar2 == 1)) {
        FUN_801cbb9c(0x4008000000000000);
        FUN_801926b8();
        FUN_801d66d4();
        DAT_803470fc = FUN_802267ac(param_1,FUN_80191ec8);
        uVar5 = mem_alloc(4);
        *(undefined4 *)(DAT_803470fc + 0x24) = uVar5;
        **(undefined4 **)(DAT_803470fc + 0x24) = &DAT_80306f88;
        memset_(&DAT_80306f88,0,0x35c);
        DAT_803072d4 = 0x3f800000;
        DAT_803072d8 = 0x3f800000;
        DAT_803072dc = 0x3f800000;
        DAT_803072e0 = 0x3f800000;
        DAT_80347128 = 0;
        FUN_801d6c3c(0);
        FUN_80194334();
        FUN_801942a4();
        DAT_80347564 = 0;
        FUN_801cad14(auStack_38);
        draw_state_push(auStack_38);
        *(undefined1 *)(param_1 + 0x19) = 4;
      }
      FUN_8022dbc8();
      return;
    }
    if (bVar1 != 0) {
      if (DAT_803473ec == 1) {
        return;
      }
      if ((DAT_80310bc0 & 0x80000000) != 0) {
        return;
      }
      cVar6 = FUN_8009763c();
      if (cVar6 == '\f') {
        return;
      }
      if (DAT_80347508 == 1) {
        return;
      }
      if (DAT_803473e8 != 1) {
        return;
      }
      if ((*(uint *)((&DAT_80311a60)[DAT_80347154] + 8) & 0x400) == 0) {
        return;
      }
      FUN_801cbbac(0x4008000000000000);
      DAT_80347130 = 0;
      DAT_8034712c = 0;
      iVar2 = FUN_800ff438();
      if (iVar2 != -1) {
        do {
          iVar3 = FUN_801d6c3c(iVar2);
          if (iVar3 == 0) break;
        } while (iVar3 != -2);
      }
      FUN_802171f0(0xffffffe1);
      DAT_80308088 = 0;
      iVar2 = 3;
      DAT_8030808c = 0;
      puVar4 = &DAT_803080e8;
      DAT_80308090 = 0;
      DAT_80308094 = 0;
      DAT_80308098 = 0;
      DAT_8030809c = 0;
      DAT_803080a0 = 0;
      DAT_803080a4 = 0;
      DAT_803080a8 = 0;
      DAT_803080ac = 0;
      DAT_803080b0 = 0;
      DAT_803080b4 = 0;
      DAT_803080b8 = 0;
      DAT_803080bc = 0;
      DAT_803080c0 = 0;
      DAT_803080c4 = 0;
      DAT_803080c8 = 0;
      DAT_803080cc = 0;
      DAT_803080d0 = 0;
      DAT_803080d4 = 0;
      DAT_803080d8 = 0;
      DAT_803080dc = 0;
      DAT_803080e0 = 0;
      DAT_803080e4 = 0;
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      DAT_8034714c = 0;
      DAT_80347150 = 0;
      FUN_8022b9dc();
      FUN_8022dbc8();
      if (((DAT_80310a22 == '\f') || ((-1 < DAT_80310a22 && (DAT_80310a22 < '\x05')))) &&
         (DAT_8030bb1c == '\0')) {
        FUN_80192888();
      }
      FUN_8022697c(*(undefined4 *)(param_1 + 0x14));
      DAT_803473e4 = 1;
      DAT_8034713c = 0;
      FUN_800c9070();
      DAT_80347100 = FUN_801e49b8("/field/HrsBin_Status.mll");
      FUN_8022893c();
      iVar2 = FUN_801953b8();
      if (iVar2 != 0) {
        FUN_80194f3c();
      }
      *(undefined1 *)(param_1 + 0x19) = 3;
      return;
    }
  }
  else if (bVar1 != 0xfe) {
    if (0xfd < bVar1) {
      if (DAT_803470fc != 0) {
        FUN_80226060();
      }
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if (bVar1 == 7) {
      FUN_8022697c(0x7fffffff);
      iVar2 = 0;
      piVar7 = &DAT_80308088;
      do {
        if (*piVar7 != 0) {
          sound_list_remove();
          *piVar7 = 0;
        }
        iVar2 = iVar2 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar2 < 0x1b);
      iVar2 = 0;
      piVar7 = &DAT_8034714c;
      do {
        if (*piVar7 != 0) {
          sound_list_remove();
          *piVar7 = 0;
        }
        iVar2 = iVar2 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar2 < 2);
      FUN_80217134();
      DAT_803473ec = 0;
      DAT_803473e4 = 0;
      FUN_801d668c();
      FUN_801925d8();
      if (((DAT_80310a22 == '\f') || ((-1 < DAT_80310a22 && (DAT_80310a22 < '\x05')))) &&
         (DAT_8030bb1c == '\0')) {
        FUN_80192920();
      }
      FUN_80228930();
      FUN_801d6c3c(0);
      FUN_80194268();
      draw_state_pop(0);
      FUN_801caa2c();
      FUN_800c9060();
      *(undefined1 *)(param_1 + 0x19) = 1;
      return;
    }
    if (6 < bVar1) {
      return;
    }
    if (DAT_80347508 == 1) {
      FUN_8022dbc8();
      return;
    }
    *(undefined1 *)(DAT_803470fc + 0x19) = 3;
    DAT_803470fc = 0;
    FUN_801cbb9c(0x4008000000000000);
    *(undefined1 *)(param_1 + 0x19) = 7;
    FUN_8022b9a8();
    FUN_8022dbc8();
    return;
  }
  DAT_803470fc = 0;
  *(undefined1 *)(param_1 + 0x19) = 1;
  DAT_80347154 = 0;
  return;
}

/* 801925d8 FUN_801925d8 - 224 bytes, called from 1 place: FUN_801920ac
 *   Uses: memFree.
 */
void FUN_801925d8(void)

{
  if (DAT_803470e8 != 0) {
    FUN_801d6944();
    memFree(DAT_803470e8);
    DAT_803470e8 = 0;
  }
  if (DAT_803470ec != 0) {
    FUN_801d6944();
    memFree(DAT_803470ec);
    DAT_803470ec = 0;
  }
  if (DAT_803470f0 != 0) {
    FUN_801d6944();
    memFree(DAT_803470f0);
    DAT_803470f0 = 0;
  }
  if (DAT_803470f4 != 0) {
    FUN_801d6944();
    memFree(DAT_803470f4);
    DAT_803470f4 = 0;
  }
  if (DAT_80347618 != 0) {
    FUN_802275a4(*(undefined4 *)(*(int *)(DAT_80347618 + 4) + 0x20),1);
    memFree(DAT_80347618);
    DAT_80347618 = 0;
  }
  if (DAT_803470f8 != 0) {
    memFree();
    DAT_803470f8 = 0;
  }
  return;
}

/* 801926b8 FUN_801926b8 - 328 bytes, called from 1 place: FUN_801920ac
 *   Uses: mem_alloc.
 */
void FUN_801926b8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  DAT_803470f8 = FUN_801cc0a0(DAT_80347100);
  iVar1 = FUN_801e4974(DAT_803470f8,4);
  iVar2 = FUN_801e48a8(DAT_803470f8);
  uVar3 = mem_alloc(iVar1);
  uVar4 = FUN_801e4984(DAT_803470f8,4);
  FUN_801e0e4c(uVar3,uVar4,iVar1);
  DAT_803470f8 = FUN_801e1584(DAT_803470f8,iVar2 - iVar1);
  DAT_80347618 = FUN_801db124(uVar3);
  FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347618 + 4) + 0x20));
  DAT_803470e8 = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803470f8,0);
  FUN_801d6998(DAT_803470e8,uVar3);
  DAT_803470ec = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803470f8,1);
  FUN_801d6998(DAT_803470ec,uVar3);
  DAT_803470f0 = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803470f8,2);
  FUN_801d6998(DAT_803470f0,uVar3);
  DAT_803470f4 = mem_alloc(0x14);
  uVar3 = FUN_801e4984(DAT_803470f8,3);
  FUN_801d6998(DAT_803470f4,uVar3);
  return;
}

/* 80192800 FUN_80192800 - 44 bytes, called from 1 place: FUN_80101158 */
void FUN_80192800(void)

{
  FUN_80226060(DAT_80347114);
  DAT_80347114 = 0;
  return;
}

/* 8019282c FUN_8019282c - 92 bytes, called from 1 place: FUN_80101264
 *   Uses: mem_alloc.
 */
void FUN_8019282c(void)

{
  undefined4 uVar1;

  DAT_80347114 = FUN_802267ac(DAT_8034759c,FUN_801920ac);
  uVar1 = mem_alloc(4);
  *(undefined4 *)(DAT_80347114 + 0x24) = uVar1;
  DAT_803473e8 = 1;
  DAT_803473e0 = 1;
  DAT_803473e4 = 0;
  DAT_80347100 = &DAT_80347104;
  return;
}

/* 80192888 FUN_80192888 - 152 bytes, called from 1 place: FUN_801920ac */
void FUN_80192888(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = 0;
  puVar2 = &DAT_8030cd5c;
  do {
    if (*(short *)(puVar2 + 0x18) != -1) {
      FUN_801c0fe8((int)*(short *)(puVar2 + 0x18),1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 5);
  iVar1 = 0;
  puVar2 = &DAT_8030cd5c;
  do {
    if (*(short *)(puVar2 + 0x22) != -1) {
      FUN_801c0fe8((int)*(short *)(puVar2 + 0x22),1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 3);
  return;
}

/* 80192920 FUN_80192920 - 152 bytes, called from 1 place: FUN_801920ac */
void FUN_80192920(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = 0;
  puVar2 = &DAT_8030cd5c;
  do {
    if (*(short *)(puVar2 + 0x18) != -1) {
      FUN_801c1148((int)*(short *)(puVar2 + 0x18),1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 5);
  iVar1 = 0;
  puVar2 = &DAT_8030cd5c;
  do {
    if (*(short *)(puVar2 + 0x22) != -1) {
      FUN_801c1148((int)*(short *)(puVar2 + 0x22),1);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 3);
  return;
}

/* 801929b8 FUN_801929b8 - 68 bytes, called from 92 places: FUN_8016fd10, FUN_801720ec, FUN_80173688, FUN_80173f30, FUN_80174a18, ... */
undefined4 FUN_801929b8(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_801c0944((int)(short)param_1);
  (&DAT_80308088)[param_1] = uVar1;
  return (&DAT_80308088)[param_1];
}

/* 801929fc FUN_801929fc - 264 bytes, called from 5 places: FUN_8018e0a8, FUN_8018e3d0 */
undefined * FUN_801929fc(undefined *param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;

  ppuVar1 = &PTR_s_Dancing_Lights_802ed258;
  puVar2 = (undefined *)0x0;
  iVar3 = 0xb;
  while( true ) {
    if (param_1 == ppuVar1[9]) {
      return puVar2;
    }
    if (param_1 == ppuVar1[0x13]) {
      return puVar2 + 1;
    }
    if (param_1 == ppuVar1[0x1d]) {
      return puVar2 + 2;
    }
    if (param_1 == ppuVar1[0x27]) {
      return puVar2 + 3;
    }
    if (param_1 == ppuVar1[0x31]) {
      return puVar2 + 4;
    }
    if (param_1 == ppuVar1[0x3b]) {
      return puVar2 + 5;
    }
    if (param_1 == ppuVar1[0x45]) {
      return puVar2 + 6;
    }
    if (param_1 == ppuVar1[0x4f]) break;
    ppuVar1 = ppuVar1 + 0x50;
    puVar2 = puVar2 + 8;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      if (puVar2 == (undefined *)0x58) {
        return (undefined *)0x0;
      }
      return param_1;
    }
  }
  return puVar2 + 7;
}

/* 80192b04 FUN_80192b04 - 40 bytes, called from 1 place: FUN_80179ba4 */
undefined4 FUN_80192b04(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined **ppuVar5;
  int in_r7;
  int iVar6;
  int in_r8;
  undefined *puVar7;
  int iVar8;

  bVar1 = false;
  if (DAT_80307d44 == 1) {
    bVar1 = true;
  }
  else if ((DAT_80307d44 < 1) && (DAT_80307d44 < 0)) {
    uVar3 = FUN_80192b34();
    return uVar3;
  }
  bVar2 = false;
  if (bVar1) {
    puVar7 = (undefined *)0x0;
    do {
      ppuVar5 = &PTR_s_Dancing_Lights_802ed258;
      iVar6 = 0;
      iVar8 = 0xb;
      do {
        if (puVar7 == ppuVar5[9]) {
          in_r7 = iVar6;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x13]) {
          in_r7 = iVar6 + 1;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x1d]) {
          in_r7 = iVar6 + 2;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x27]) {
          in_r7 = iVar6 + 3;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x31]) {
          in_r7 = iVar6 + 4;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x3b]) {
          in_r7 = iVar6 + 5;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x45]) {
          in_r7 = iVar6 + 6;
          goto LAB_80192d90;
        }
        if (puVar7 == ppuVar5[0x4f]) {
          in_r7 = iVar6 + 7;
          goto LAB_80192d90;
        }
        ppuVar5 = ppuVar5 + 0x50;
        iVar6 = iVar6 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      if (iVar6 == 0x58) {
        in_r7 = 0;
      }
LAB_80192d90:
      ppuVar5 = &PTR_s_Dancing_Lights_802ed258;
      iVar6 = 0;
      iVar8 = 0xb;
      do {
        if (puVar7 == ppuVar5[9]) {
          in_r8 = iVar6;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x13]) {
          in_r8 = iVar6 + 1;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x1d]) {
          in_r8 = iVar6 + 2;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x27]) {
          in_r8 = iVar6 + 3;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x31]) {
          in_r8 = iVar6 + 4;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x3b]) {
          in_r8 = iVar6 + 5;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x45]) {
          in_r8 = iVar6 + 6;
          goto LAB_80192e90;
        }
        if (puVar7 == ppuVar5[0x4f]) {
          in_r8 = iVar6 + 7;
          goto LAB_80192e90;
        }
        ppuVar5 = ppuVar5 + 0x50;
        iVar6 = iVar6 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      if (iVar6 == 0x58) {
        in_r8 = 0;
      }
LAB_80192e90:
      if ((1 << (in_r7 + 0xb54U & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + (in_r8 + 0xb54U >> 3 & 0x1ffffffc))) != 0) {
        if (bVar2) {
          return 1;
        }
        bVar2 = true;
      }
      puVar7 = puVar7 + 1;
    } while ((int)puVar7 < 0x58);
  }
  else {
    iVar6 = -0x7fd14600;
    iVar8 = 6;
    do {
      uVar4 = 1 << (*(uint *)(iVar6 + 4) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar6 + 4) >> 3 & 0x1ffffffc));
      if ((int)(-uVar4 | uVar4) < 0) {
        if (bVar2) {
          return 1;
        }
        bVar2 = true;
      }
      uVar4 = 1 << (*(uint *)(iVar6 + 0x10) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar6 + 0x10) >> 3 & 0x1ffffffc));
      if ((int)(-uVar4 | uVar4) < 0) {
        if (bVar2) {
          return 1;
        }
        bVar2 = true;
      }
      uVar4 = 1 << (*(uint *)(iVar6 + 0x1c) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar6 + 0x1c) >> 3 & 0x1ffffffc));
      if ((int)(-uVar4 | uVar4) < 0) {
        if (bVar2) {
          return 1;
        }
        bVar2 = true;
      }
      uVar4 = 1 << (*(uint *)(iVar6 + 0x28) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar6 + 0x28) >> 3 & 0x1ffffffc));
      if ((int)(-uVar4 | uVar4) < 0) {
        if (bVar2) {
          return 1;
        }
        bVar2 = true;
      }
      iVar6 = iVar6 + 0x30;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return 0;
}

/* 80192b2c thunk_FUN_80192b34 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4
thunk_FUN_80192b34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  bool bVar1;
  uint uVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;

  bVar1 = false;
  if (param_2 == 1) {
    puVar5 = (undefined *)0x0;
    do {
      ppuVar3 = &PTR_s_Dancing_Lights_802ed258;
      iVar4 = 0;
      iVar6 = 0xb;
      do {
        if (puVar5 == ppuVar3[9]) {
          param_5 = iVar4;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x13]) {
          param_5 = iVar4 + 1;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x1d]) {
          param_5 = iVar4 + 2;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x27]) {
          param_5 = iVar4 + 3;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x31]) {
          param_5 = iVar4 + 4;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x3b]) {
          param_5 = iVar4 + 5;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x45]) {
          param_5 = iVar4 + 6;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x4f]) {
          param_5 = iVar4 + 7;
          goto LAB_80192d90;
        }
        ppuVar3 = ppuVar3 + 0x50;
        iVar4 = iVar4 + 8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (iVar4 == 0x58) {
        param_5 = 0;
      }
LAB_80192d90:
      ppuVar3 = &PTR_s_Dancing_Lights_802ed258;
      iVar4 = 0;
      iVar6 = 0xb;
      do {
        if (puVar5 == ppuVar3[9]) {
          param_6 = iVar4;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x13]) {
          param_6 = iVar4 + 1;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x1d]) {
          param_6 = iVar4 + 2;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x27]) {
          param_6 = iVar4 + 3;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x31]) {
          param_6 = iVar4 + 4;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x3b]) {
          param_6 = iVar4 + 5;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x45]) {
          param_6 = iVar4 + 6;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x4f]) {
          param_6 = iVar4 + 7;
          goto LAB_80192e90;
        }
        ppuVar3 = ppuVar3 + 0x50;
        iVar4 = iVar4 + 8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (iVar4 == 0x58) {
        param_6 = 0;
      }
LAB_80192e90:
      if ((1 << (param_5 + 0xb54U & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + (param_6 + 0xb54U >> 3 & 0x1ffffffc))) != 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      puVar5 = puVar5 + 1;
    } while ((int)puVar5 < 0x58);
  }
  else if ((param_2 < 1) && (-1 < param_2)) {
    iVar4 = -0x7fd14600;
    iVar6 = 6;
    do {
      uVar2 = 1 << (*(uint *)(iVar4 + 4) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 4) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      uVar2 = 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 0x10) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      uVar2 = 1 << (*(uint *)(iVar4 + 0x1c) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 0x1c) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      uVar2 = 1 << (*(uint *)(iVar4 + 0x28) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 0x28) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      iVar4 = iVar4 + 0x30;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return 0;
}

/* 80192b34 FUN_80192b34 - 936 bytes, called from 1 place: FUN_80192b04 */
undefined4
FUN_80192b34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  bool bVar1;
  uint uVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;

  bVar1 = false;
  if (param_2 == 1) {
    puVar5 = (undefined *)0x0;
    do {
      ppuVar3 = &PTR_s_Dancing_Lights_802ed258;
      iVar4 = 0;
      iVar6 = 0xb;
      do {
        if (puVar5 == ppuVar3[9]) {
          param_5 = iVar4;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x13]) {
          param_5 = iVar4 + 1;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x1d]) {
          param_5 = iVar4 + 2;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x27]) {
          param_5 = iVar4 + 3;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x31]) {
          param_5 = iVar4 + 4;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x3b]) {
          param_5 = iVar4 + 5;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x45]) {
          param_5 = iVar4 + 6;
          goto LAB_80192d90;
        }
        if (puVar5 == ppuVar3[0x4f]) {
          param_5 = iVar4 + 7;
          goto LAB_80192d90;
        }
        ppuVar3 = ppuVar3 + 0x50;
        iVar4 = iVar4 + 8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (iVar4 == 0x58) {
        param_5 = 0;
      }
LAB_80192d90:
      ppuVar3 = &PTR_s_Dancing_Lights_802ed258;
      iVar4 = 0;
      iVar6 = 0xb;
      do {
        if (puVar5 == ppuVar3[9]) {
          param_6 = iVar4;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x13]) {
          param_6 = iVar4 + 1;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x1d]) {
          param_6 = iVar4 + 2;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x27]) {
          param_6 = iVar4 + 3;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x31]) {
          param_6 = iVar4 + 4;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x3b]) {
          param_6 = iVar4 + 5;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x45]) {
          param_6 = iVar4 + 6;
          goto LAB_80192e90;
        }
        if (puVar5 == ppuVar3[0x4f]) {
          param_6 = iVar4 + 7;
          goto LAB_80192e90;
        }
        ppuVar3 = ppuVar3 + 0x50;
        iVar4 = iVar4 + 8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (iVar4 == 0x58) {
        param_6 = 0;
      }
LAB_80192e90:
      if ((1 << (param_5 + 0xb54U & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + (param_6 + 0xb54U >> 3 & 0x1ffffffc))) != 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      puVar5 = puVar5 + 1;
    } while ((int)puVar5 < 0x58);
  }
  else if ((param_2 < 1) && (-1 < param_2)) {
    iVar4 = -0x7fd14600;
    iVar6 = 6;
    do {
      uVar2 = 1 << (*(uint *)(iVar4 + 4) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 4) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      uVar2 = 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 0x10) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      uVar2 = 1 << (*(uint *)(iVar4 + 0x1c) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 0x1c) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      uVar2 = 1 << (*(uint *)(iVar4 + 0x28) & 0x1f) &
              *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 0x28) >> 3 & 0x1ffffffc));
      if ((int)(-uVar2 | uVar2) < 0) {
        if (bVar1) {
          return 1;
        }
        bVar1 = true;
      }
      iVar4 = iVar4 + 0x30;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return 0;
}

/* 80192edc FUN_80192edc - 604 bytes, called from 2 places: FUN_80179ba4 */
void FUN_80192edc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar1 = 8;
  if (param_1[3] == 0) {
    iVar1 = 6;
  }
  iVar2 = 0x58;
  if (param_1[3] == 0) {
    iVar2 = 0x18;
  }
  param_1[5] = 0;
  if (param_1[2] == -1) {
    iVar4 = param_1[1] + *param_1 * iVar1;
    iVar7 = iVar4 + -1;
    iVar6 = iVar7 * 0xc + -0x7fd14600;
    iVar3 = iVar4;
    if (-1 < iVar7) {
      do {
        uVar5 = 1 << (*(uint *)(iVar6 + 4) & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar6 + 4) >> 3 & 0x1ffffffc));
        if ((int)(-uVar5 | uVar5) < 0) {
          param_1[5] = 1;
          param_1[4] = iVar7;
          break;
        }
        iVar6 = iVar6 + -0xc;
        iVar7 = iVar7 + -1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (param_1[5] != 1) {
      iVar2 = iVar2 + -1;
      iVar3 = iVar2 - iVar4;
      iVar6 = iVar2 * 0xc + -0x7fd14600;
      if (iVar4 < iVar2) {
        do {
          uVar5 = 1 << (*(uint *)(iVar6 + 4) & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar6 + 4) >> 3 & 0x1ffffffc));
          if ((int)(-uVar5 | uVar5) < 0) {
            param_1[5] = 1;
            param_1[4] = iVar2;
            break;
          }
          iVar6 = iVar6 + -0xc;
          iVar2 = iVar2 + -1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  else {
    iVar6 = param_1[1] + *param_1 * iVar1;
    iVar7 = iVar6 + 1;
    iVar3 = iVar2 - iVar7;
    iVar4 = iVar7 * 0xc + -0x7fd14600;
    if (iVar7 < iVar2) {
      do {
        uVar5 = 1 << (*(uint *)(iVar4 + 4) & 0x1f) &
                *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar4 + 4) >> 3 & 0x1ffffffc));
        if ((int)(-uVar5 | uVar5) < 0) {
          param_1[5] = 1;
          param_1[4] = iVar7;
          break;
        }
        iVar4 = iVar4 + 0xc;
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (param_1[5] != 1) {
      iVar2 = -0x7fd14600;
      iVar3 = 0;
      if (0 < iVar6) {
        do {
          uVar5 = 1 << (*(uint *)(iVar2 + 4) & 0x1f) &
                  *(uint *)((int)&DAT_80310b3c + (*(uint *)(iVar2 + 4) >> 3 & 0x1ffffffc));
          if ((int)(-uVar5 | uVar5) < 0) {
            param_1[5] = 1;
            param_1[4] = iVar3;
            break;
          }
          iVar2 = iVar2 + 0xc;
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
  }
  if (param_1[5] == 1) {
    *param_1 = param_1[4] / iVar1;
    param_1[1] = param_1[4] - (param_1[4] / iVar1) * iVar1;
    return;
  }
  return;
}

/* 80193138 FUN_80193138 - 3568 bytes, called from 2 places: FUN_80179ba4 */
void FUN_80193138(int *param_1,undefined4 param_2,int param_3,int param_4,undefined *param_5,
                 int param_6,int param_7,int param_8)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;

  iVar1 = 8;
  if (param_1[3] == 0) {
    iVar1 = 6;
  }
  puVar2 = (undefined *)0x58;
  if (param_1[3] == 0) {
    puVar2 = (undefined *)0x18;
  }
  param_1[5] = 0;
  if (param_1[2] == -1) {
    ppuVar4 = &PTR_s_Dancing_Lights_802ed258;
    puVar5 = (undefined *)(param_1[1] + *param_1 * iVar1);
    puVar8 = puVar5;
    do {
      puVar8 = puVar8 + -1;
      if ((int)puVar8 < 0) goto LAB_801934dc;
      ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
      iVar7 = 0;
      iVar9 = 0xb;
      do {
        if (puVar8 == ppuVar6[9]) {
          param_3 = iVar7;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x13]) {
          param_3 = iVar7 + 1;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x1d]) {
          param_3 = iVar7 + 2;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x27]) {
          param_3 = iVar7 + 3;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x31]) {
          param_3 = iVar7 + 4;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x3b]) {
          param_3 = iVar7 + 5;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x45]) {
          param_3 = iVar7 + 6;
          goto LAB_801932a0;
        }
        if (puVar8 == ppuVar6[0x4f]) {
          param_3 = iVar7 + 7;
          goto LAB_801932a0;
        }
        ppuVar6 = ppuVar6 + 0x50;
        iVar7 = iVar7 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar7 == 0x58) {
        param_3 = 0;
      }
LAB_801932a0:
      ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
      iVar7 = 0;
      iVar9 = 0xb;
      do {
        if (puVar8 == ppuVar6[9]) {
          param_4 = iVar7;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x13]) {
          param_4 = iVar7 + 1;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x1d]) {
          param_4 = iVar7 + 2;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x27]) {
          param_4 = iVar7 + 3;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x31]) {
          param_4 = iVar7 + 4;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x3b]) {
          param_4 = iVar7 + 5;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x45]) {
          param_4 = iVar7 + 6;
          goto LAB_801933a0;
        }
        if (puVar8 == ppuVar6[0x4f]) {
          param_4 = iVar7 + 7;
          goto LAB_801933a0;
        }
        ppuVar6 = ppuVar6 + 0x50;
        iVar7 = iVar7 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar7 == 0x58) {
        param_4 = 0;
      }
LAB_801933a0:
    } while ((1 << (param_3 + 0xb54U & 0x1f) &
             *(uint *)((int)&DAT_80310b3c + (param_4 + 0xb54U >> 3 & 0x1ffffffc))) == 0);
    param_1[5] = 1;
    puVar3 = (undefined *)0x0;
    iVar7 = 0xb;
    do {
      if (puVar8 == ppuVar4[9]) {
        param_5 = puVar3;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x13]) {
        param_5 = puVar3 + 1;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x1d]) {
        param_5 = puVar3 + 2;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x27]) {
        param_5 = puVar3 + 3;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x31]) {
        param_5 = puVar3 + 4;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x3b]) {
        param_5 = puVar3 + 5;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x45]) {
        param_5 = puVar3 + 6;
        goto LAB_801934c4;
      }
      if (puVar8 == ppuVar4[0x4f]) {
        param_5 = puVar3 + 7;
        goto LAB_801934c4;
      }
      ppuVar4 = ppuVar4 + 0x50;
      puVar3 = puVar3 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (puVar3 == (undefined *)0x58) {
      param_5 = (undefined *)0x0;
    }
LAB_801934c4:
    param_1[4] = (int)param_5;
    param_5 = puVar8;
LAB_801934dc:
    if (param_1[5] != 1) {
      ppuVar4 = &PTR_s_Dancing_Lights_802ed258;
      do {
        puVar2 = puVar2 + -1;
        if ((int)puVar2 <= (int)puVar5) goto LAB_80193efc;
        ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
        iVar7 = 0;
        iVar9 = 0xb;
        do {
          if (puVar2 == ppuVar6[9]) {
            param_6 = iVar7;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x13]) {
            param_6 = iVar7 + 1;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x1d]) {
            param_6 = iVar7 + 2;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x27]) {
            param_6 = iVar7 + 3;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x31]) {
            param_6 = iVar7 + 4;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x3b]) {
            param_6 = iVar7 + 5;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x45]) {
            param_6 = iVar7 + 6;
            goto LAB_80193600;
          }
          if (puVar2 == ppuVar6[0x4f]) {
            param_6 = iVar7 + 7;
            goto LAB_80193600;
          }
          ppuVar6 = ppuVar6 + 0x50;
          iVar7 = iVar7 + 8;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (iVar7 == 0x58) {
          param_6 = 0;
        }
LAB_80193600:
        ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
        iVar7 = 0;
        iVar9 = 0xb;
        do {
          if (puVar2 == ppuVar6[9]) {
            param_7 = iVar7;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x13]) {
            param_7 = iVar7 + 1;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x1d]) {
            param_7 = iVar7 + 2;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x27]) {
            param_7 = iVar7 + 3;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x31]) {
            param_7 = iVar7 + 4;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x3b]) {
            param_7 = iVar7 + 5;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x45]) {
            param_7 = iVar7 + 6;
            goto LAB_80193700;
          }
          if (puVar2 == ppuVar6[0x4f]) {
            param_7 = iVar7 + 7;
            goto LAB_80193700;
          }
          ppuVar6 = ppuVar6 + 0x50;
          iVar7 = iVar7 + 8;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (iVar7 == 0x58) {
          param_7 = 0;
        }
LAB_80193700:
      } while ((1 << (param_6 + 0xb54U & 0x1f) &
               *(uint *)((int)&DAT_80310b3c + (param_7 + 0xb54U >> 3 & 0x1ffffffc))) == 0);
      param_1[5] = 1;
      iVar7 = 0;
      iVar9 = 0xb;
      do {
        if (puVar2 == ppuVar4[9]) {
          param_8 = iVar7;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x13]) {
          param_8 = iVar7 + 1;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x1d]) {
          param_8 = iVar7 + 2;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x27]) {
          param_8 = iVar7 + 3;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x31]) {
          param_8 = iVar7 + 4;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x3b]) {
          param_8 = iVar7 + 5;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x45]) {
          param_8 = iVar7 + 6;
          goto LAB_80193824;
        }
        if (puVar2 == ppuVar4[0x4f]) {
          param_8 = iVar7 + 7;
          goto LAB_80193824;
        }
        ppuVar4 = ppuVar4 + 0x50;
        iVar7 = iVar7 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar7 == 0x58) {
        param_8 = 0;
      }
LAB_80193824:
      param_1[4] = param_8;
      param_5 = puVar2;
    }
  }
  else {
    ppuVar4 = &PTR_s_Dancing_Lights_802ed258;
    puVar5 = (undefined *)(param_1[1] + *param_1 * iVar1);
    puVar8 = puVar5;
    do {
      puVar8 = puVar8 + 1;
      if ((int)puVar2 <= (int)puVar8) goto LAB_80193b9c;
      ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
      iVar7 = 0;
      iVar9 = 0xb;
      do {
        if (puVar8 == ppuVar6[9]) {
          param_3 = iVar7;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x13]) {
          param_3 = iVar7 + 1;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x1d]) {
          param_3 = iVar7 + 2;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x27]) {
          param_3 = iVar7 + 3;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x31]) {
          param_3 = iVar7 + 4;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x3b]) {
          param_3 = iVar7 + 5;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x45]) {
          param_3 = iVar7 + 6;
          goto LAB_80193960;
        }
        if (puVar8 == ppuVar6[0x4f]) {
          param_3 = iVar7 + 7;
          goto LAB_80193960;
        }
        ppuVar6 = ppuVar6 + 0x50;
        iVar7 = iVar7 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar7 == 0x58) {
        param_3 = 0;
      }
LAB_80193960:
      ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
      iVar7 = 0;
      iVar9 = 0xb;
      do {
        if (puVar8 == ppuVar6[9]) {
          param_4 = iVar7;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x13]) {
          param_4 = iVar7 + 1;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x1d]) {
          param_4 = iVar7 + 2;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x27]) {
          param_4 = iVar7 + 3;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x31]) {
          param_4 = iVar7 + 4;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x3b]) {
          param_4 = iVar7 + 5;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x45]) {
          param_4 = iVar7 + 6;
          goto LAB_80193a60;
        }
        if (puVar8 == ppuVar6[0x4f]) {
          param_4 = iVar7 + 7;
          goto LAB_80193a60;
        }
        ppuVar6 = ppuVar6 + 0x50;
        iVar7 = iVar7 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar7 == 0x58) {
        param_4 = 0;
      }
LAB_80193a60:
    } while ((1 << (param_3 + 0xb54U & 0x1f) &
             *(uint *)((int)&DAT_80310b3c + (param_4 + 0xb54U >> 3 & 0x1ffffffc))) == 0);
    param_1[5] = 1;
    puVar2 = (undefined *)0x0;
    iVar7 = 0xb;
    do {
      if (puVar8 == ppuVar4[9]) {
        param_5 = puVar2;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x13]) {
        param_5 = puVar2 + 1;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x1d]) {
        param_5 = puVar2 + 2;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x27]) {
        param_5 = puVar2 + 3;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x31]) {
        param_5 = puVar2 + 4;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x3b]) {
        param_5 = puVar2 + 5;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x45]) {
        param_5 = puVar2 + 6;
        goto LAB_80193b84;
      }
      if (puVar8 == ppuVar4[0x4f]) {
        param_5 = puVar2 + 7;
        goto LAB_80193b84;
      }
      ppuVar4 = ppuVar4 + 0x50;
      puVar2 = puVar2 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (puVar2 == (undefined *)0x58) {
      param_5 = (undefined *)0x0;
    }
LAB_80193b84:
    param_1[4] = (int)param_5;
    param_5 = puVar8;
LAB_80193b9c:
    if (param_1[5] != 1) {
      ppuVar4 = &PTR_s_Dancing_Lights_802ed258;
      for (puVar2 = (undefined *)0x0; (int)puVar2 < (int)puVar5; puVar2 = puVar2 + 1) {
        ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
        iVar7 = 0;
        iVar9 = 0xb;
        do {
          if (puVar2 == ppuVar6[9]) {
            param_6 = iVar7;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x13]) {
            param_6 = iVar7 + 1;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x1d]) {
            param_6 = iVar7 + 2;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x27]) {
            param_6 = iVar7 + 3;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x31]) {
            param_6 = iVar7 + 4;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x3b]) {
            param_6 = iVar7 + 5;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x45]) {
            param_6 = iVar7 + 6;
            goto LAB_80193cc0;
          }
          if (puVar2 == ppuVar6[0x4f]) {
            param_6 = iVar7 + 7;
            goto LAB_80193cc0;
          }
          ppuVar6 = ppuVar6 + 0x50;
          iVar7 = iVar7 + 8;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (iVar7 == 0x58) {
          param_6 = 0;
        }
LAB_80193cc0:
        ppuVar6 = &PTR_s_Dancing_Lights_802ed258;
        iVar7 = 0;
        iVar9 = 0xb;
        do {
          if (puVar2 == ppuVar6[9]) {
            param_7 = iVar7;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x13]) {
            param_7 = iVar7 + 1;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x1d]) {
            param_7 = iVar7 + 2;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x27]) {
            param_7 = iVar7 + 3;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x31]) {
            param_7 = iVar7 + 4;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x3b]) {
            param_7 = iVar7 + 5;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x45]) {
            param_7 = iVar7 + 6;
            goto LAB_80193dc0;
          }
          if (puVar2 == ppuVar6[0x4f]) {
            param_7 = iVar7 + 7;
            goto LAB_80193dc0;
          }
          ppuVar6 = ppuVar6 + 0x50;
          iVar7 = iVar7 + 8;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (iVar7 == 0x58) {
          param_7 = 0;
        }
LAB_80193dc0:
        if ((1 << (param_6 + 0xb54U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (param_7 + 0xb54U >> 3 & 0x1ffffffc))) != 0) {
          param_1[5] = 1;
          iVar7 = 0;
          iVar9 = 0xb;
          goto LAB_80193df4;
        }
      }
    }
  }
LAB_80193efc:
  if (param_1[5] == 1) {
    *param_1 = (int)param_5 / iVar1;
    param_1[1] = (int)param_5 - ((int)param_5 / iVar1) * iVar1;
  }
  return;
  while( true ) {
    if (puVar2 == ppuVar4[0x1d]) {
      param_8 = iVar7 + 2;
      goto LAB_80193ee4;
    }
    if (puVar2 == ppuVar4[0x27]) {
      param_8 = iVar7 + 3;
      goto LAB_80193ee4;
    }
    if (puVar2 == ppuVar4[0x31]) {
      param_8 = iVar7 + 4;
      goto LAB_80193ee4;
    }
    if (puVar2 == ppuVar4[0x3b]) {
      param_8 = iVar7 + 5;
      goto LAB_80193ee4;
    }
    if (puVar2 == ppuVar4[0x45]) {
      param_8 = iVar7 + 6;
      goto LAB_80193ee4;
    }
    if (puVar2 == ppuVar4[0x4f]) {
      param_8 = iVar7 + 7;
      goto LAB_80193ee4;
    }
    ppuVar4 = ppuVar4 + 0x50;
    iVar7 = iVar7 + 8;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) break;
LAB_80193df4:
    if (puVar2 == ppuVar4[9]) {
      param_8 = iVar7;
      goto LAB_80193ee4;
    }
    if (puVar2 == ppuVar4[0x13]) {
      param_8 = iVar7 + 1;
      goto LAB_80193ee4;
    }
  }
  if (iVar7 == 0x58) {
    param_8 = 0;
  }
LAB_80193ee4:
  param_1[4] = param_8;
  param_5 = puVar2;
  goto LAB_80193efc;
}

/* 80193f28 FUN_80193f28 - 48 bytes, called from 1 place: FUN_8019b59c
 *   Text it uses: "Nothing VM Tanken."
 *   Uses: debug_printf_removed.
 */
undefined4 FUN_80193f28(void)

{
  debug_printf_removed("Nothing VM Tanken.");
  return 0;
}

/* 80193f58 FUN_80193f58 - 32 bytes, called from 2 places: FUN_8019b59c */
undefined2 FUN_80193f58(void)

{
  return *(undefined2 *)(*(int *)(*(int *)(*(int *)(DAT_80307200 + 0x24) + 0xbc) + 4) + 0x18);
}

/* 80193f78 FUN_80193f78 - 8 bytes, called from 8 places: FUN_8016fd10, FUN_80170704, FUN_80170dcc, FUN_80171124, FUN_80171484, ...
 *   Always returns 1.
 */
undefined4 FUN_80193f78(void)

{
  return 1;
}

/* 80193f80 FUN_80193f80 - 44 bytes, called from 1 place: FUN_8016e220
 *   Wrapper: just calls FUN_801f2860.
 */
void FUN_80193f80(void)

{
  FUN_801f2860((int)DAT_8030bb3c);
  return;
}

/* 80193fac FUN_80193fac - 16 bytes, called from 1 place: FUN_8016e3e0 */
undefined1 * FUN_80193fac(void)

{
  return &DAT_8030bb25;
}

/* 80193fbc FUN_80193fbc - 60 bytes, called from 3 places: FUN_801778ac */
void FUN_80193fbc(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    DAT_803467d0 = (uint)(DAT_803467d0 == 0);
  }
  FUN_801f4ea0(param_1,DAT_803467d0);
  return;
}

/* 80193ff8 FUN_80193ff8 - 48 bytes, called from 5 places: FUN_801778ac */
void FUN_80193ff8(void)

{
  DAT_803467cc = (uint)(DAT_803467cc == 0);
  FUN_801f4ea0();
  return;
}

/* 80194028 FUN_80194028 - 68 bytes, called from 2 places: FUN_80183750, FUN_801918c4 */
void FUN_80194028(void)

{
  undefined4 uVar1;
  undefined1 auStack_28 [36];

  uVar1 = DAT_80306f8c;
  FUN_8021a1c4(auStack_28);
  FUN_8021ada0(uVar1,auStack_28);
  return;
}

/* 8019406c FUN_8019406c - 64 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "What is VM?"
 *   Uses: debug_printf_removed.
 */
undefined4 FUN_8019406c(void)

{
  debug_printf_removed("What is VM?");
  debug_printf_removed("What is VM?");
  return 0;
}

/* 801940ac FUN_801940ac - 80 bytes, no direct calls found (reached through a pointer/table, or unused) */
bool FUN_801940ac(void)

{
  DAT_80307630 = FUN_801d6e38(0);
  return DAT_80307630 == 1;
}

/* 801940fc FUN_801940fc - 8 bytes, called from 1 place: FUN_8017a6a4
 *   Always returns 1.
 */
undefined4 FUN_801940fc(void)

{
  return 1;
}

/* 80194104 FUN_80194104 - 8 bytes, called from 3 places: FUN_8017a6a4, FUN_8017a754, FUN_8017a8a8
 *   Always returns 1.
 */
undefined4 FUN_80194104(void)

{
  return 1;
}

/* 8019410c FUN_8019410c - 68 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_8019410c(void)

{
  if (DAT_80307eec == 0) {
    DAT_80310bc4 = DAT_80310bc4 | 0x20;
    return;
  }
  DAT_80310bc4 = DAT_80310bc4 & 0xffffffdf;
  return;
}

/* 80194150 FUN_80194150 - 192 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80194150(void)

{
  if (DAT_80307eec == 0) {
    if ((DAT_80310bc4 >> 4 & 1) == 0) {
      DAT_80310bc4 = DAT_80310bc4 | 0x10;
      if (DAT_80307630 != 0) {
        DAT_80347140 = 0;
      }
      if (DAT_8034713c != 0) {
        FUN_801d6c3c(DAT_80347140);
      }
      DAT_8034713c = 0xf;
      DAT_80347134 = 1;
      DAT_80347135 = 1;
      DAT_80347136 = 7;
      DAT_80347137 = 0xf;
      DAT_80347138 = 0;
    }
  }
  else {
    DAT_80310bc4 = DAT_80310bc4 & 0xffffffef;
  }
  return;
}

/* 80194210 FUN_80194210 - 68 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80194210(void)

{
  if (DAT_80307eec == 0) {
    DAT_80310bc4 = DAT_80310bc4 & 0xfffffff7;
    return;
  }
  DAT_80310bc4 = DAT_80310bc4 | 8;
  return;
}

/* 80194254 FUN_80194254 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80194254(void)

{
  DAT_80347144 = DAT_80307eec;
  return;
}

/* 80194268 FUN_80194268 - 60 bytes, called from 3 places: FUN_8017a040, FUN_801920ac */
void FUN_80194268(void)

{
  FUN_8026deb8(DAT_80347144 == 0);
  FUN_802373a8(DAT_80347144 == 0);
  return;
}

/* 801942a4 FUN_801942a4 - 144 bytes, called from 4 places: FUN_8017a040, FUN_801920ac */
void FUN_801942a4(void)

{
  DAT_80347148 = (byte)((byte)((uint)-DAT_80347144 >> 0x18) | (byte)((uint)DAT_80347144 >> 0x18)) >>
                 7;
  DAT_80347149 = (DAT_80310bc4 >> 3 & 1) != 0;
  DAT_8034714a = (DAT_80310bc4 & 0x10) == 0;
  if ((DAT_80310bc4 & 0x20) == 0) {
    DAT_8034714b = 0;
    return;
  }
  DAT_8034714b = 1;
  return;
}

/* 80194334 FUN_80194334 - 68 bytes, called from 1 place: FUN_801920ac */
void FUN_80194334(void)

{
  int iVar1;

  iVar1 = FUN_80237328();
  DAT_80347148 = iVar1 != 1;
  DAT_80347144 = (uint)(iVar1 != 1);
  return;
}

/* 80194378 FUN_80194378 - 20 bytes, called from 1 place: FUN_80189ea0 */
int FUN_80194378(char param_1)

{
  return (int)(char)(&DAT_80347148)[param_1];
}

/* 8019438c FUN_8019438c - 52 bytes, called from 15 places: FUN_801739b8, FUN_80179760, FUN_80179ba4 */
undefined4 FUN_8019438c(void)

{
  if (DAT_80307d44 == 1) {
    return 1;
  }
  if (0 < DAT_80307d44) {
    return 0;
  }
  if (DAT_80307d44 < 0) {
    return 0;
  }
  return 0;
}

/* 801943c0 FUN_801943c0 - 52 bytes, called from 15 places: FUN_80179760, FUN_80179ba4 */
undefined4 FUN_801943c0(void)

{
  if (DAT_80307d44 == 1) {
    return 0x10;
  }
  if (0 < DAT_80307d44) {
    return 0x10;
  }
  if (DAT_80307d44 < 0) {
    return 0x10;
  }
  return 0x10;
}

/* 801943f4 FUN_801943f4 - 52 bytes, called from 7 places: FUN_80173f30, FUN_8018e3d0, FUN_8018e588 */
undefined4 FUN_801943f4(void)

{
  if (DAT_80307d44 == 1) {
    return 8;
  }
  if (0 < DAT_80307d44) {
    return 6;
  }
  if (DAT_80307d44 < 0) {
    return 6;
  }
  return 6;
}

/* 80194428 FUN_80194428 - 52 bytes, called from 8 places: FUN_80179760, FUN_80179ba4 */
undefined4 FUN_80194428(void)

{
  if (DAT_80307d44 == 1) {
    return 0x90;
  }
  if (0 < DAT_80307d44) {
    return 0x8e;
  }
  if (DAT_80307d44 < 0) {
    return 0x8e;
  }
  return 0x8e;
}

/* 8019445c FUN_8019445c - 52 bytes, called from 12 places: FUN_801739b8, FUN_80173f30, FUN_80174444 */
undefined4 FUN_8019445c(void)

{
  if (DAT_80307d44 == 1) {
    return 0x8f;
  }
  if (0 < DAT_80307d44) {
    return 0x8d;
  }
  if (DAT_80307d44 < 0) {
    return 0x8d;
  }
  return 0x8d;
}

/* 80194490 FUN_80194490 - 52 bytes, called from 7 places: FUN_801739b8, FUN_80174444, FUN_80179760 */
undefined4 FUN_80194490(void)

{
  if (DAT_80307d44 == 1) {
    return 0x88;
  }
  if (0 < DAT_80307d44) {
    return 0x87;
  }
  if (DAT_80307d44 < 0) {
    return 0x87;
  }
  return 0x87;
}

/* 801944c4 FUN_801944c4 - 16 bytes, called from 4 places: FUN_801739b8, FUN_8017439c, FUN_8018e0a8
 *   Getter: returns the global DAT_80307d44.
 */
undefined4 FUN_801944c4(void)

{
  return DAT_80307d44;
}

/* 801944d4 FUN_801944d4 - 116 bytes, called from 2 places: FUN_80179ba4
 *   Text it uses: "ts0007%02d.mld", "hakken%02d.mld"
 */
int FUN_801944d4(int param_1,undefined4 param_2)

{
  char cVar1;

  if (DAT_80307d44 == 1) {
    cVar1 = FUN_8025cb24(param_1,"hakken%02d.mld",param_2);
    param_1 = (int)cVar1;
  }
  else if ((DAT_80307d44 < 1) && (-1 < DAT_80307d44)) {
    cVar1 = FUN_8025cb24(param_1,"ts0007%02d.mld",param_2);
    param_1 = (int)cVar1;
  }
  return param_1;
}

/* 80194548 FUN_80194548 - 416 bytes, called from 1 place: FUN_801739b8
 *   Text it uses: "ts0007%02d.mld", "hakken%02d.mld"
 */
int FUN_80194548(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;

  iVar3 = **(int **)(DAT_8034710c + 0x24);
  if (DAT_80307d44 == 1) {
    ppuVar5 = &PTR_s_Dancing_Lights_802ed258;
    iVar4 = 0;
    puVar2 = (undefined *)(*(int *)(iVar3 + 4) + *(int *)(iVar3 + 0x44) * 8);
    iVar3 = 0xb;
    do {
      if (puVar2 == ppuVar5[9]) {
        param_3 = iVar4;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x13]) {
        param_3 = iVar4 + 1;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x1d]) {
        param_3 = iVar4 + 2;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x27]) {
        param_3 = iVar4 + 3;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x31]) {
        param_3 = iVar4 + 4;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x3b]) {
        param_3 = iVar4 + 5;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x45]) {
        param_3 = iVar4 + 6;
        goto LAB_801946c0;
      }
      if (puVar2 == ppuVar5[0x4f]) {
        param_3 = iVar4 + 7;
        goto LAB_801946c0;
      }
      ppuVar5 = ppuVar5 + 0x50;
      iVar4 = iVar4 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (iVar4 == 0x58) {
      param_3 = 0;
    }
LAB_801946c0:
    cVar1 = FUN_8025cb24(param_1,"hakken%02d.mld",param_3);
    param_3 = (int)cVar1;
  }
  else if ((DAT_80307d44 < 1) && (-1 < DAT_80307d44)) {
    cVar1 = FUN_8025cb24(param_1,"ts0007%02d.mld",*(int *)(iVar3 + 4) + *(int *)(iVar3 + 0x44) * 6);
    param_3 = (int)cVar1;
  }
  return param_3;
}

/* 801946e8 FUN_801946e8 - 708 bytes, called from 3 places: FUN_80173f30, FUN_8018e3d0, FUN_8018e588 */
int FUN_801946e8(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  int iVar6;

  if (DAT_80307d44 != 1) {
    if (0 < DAT_80307d44) {
      return param_1;
    }
    if (DAT_80307d44 < 0) {
      return param_1;
    }
    uVar1 = 1 << ((&DAT_802eba04)[(param_2 + param_1 * param_3) * 3] & 0x1f) &
            *(uint *)((int)&DAT_80310b3c +
                     ((uint)(&DAT_802eba04)[(param_2 + param_1 * param_3) * 3] >> 3 & 0x1ffffffc));
    if ((int)(-uVar1 | uVar1) < 0) {
      return 1;
    }
    return 0;
  }
  ppuVar4 = &PTR_s_Dancing_Lights_802ed258;
  iVar2 = 0;
  ppuVar3 = &PTR_s_Dancing_Lights_802ed258;
  puVar5 = (undefined *)(param_2 + param_1 * param_3);
  iVar6 = 0xb;
  do {
    if (puVar5 == ppuVar3[9]) {
      param_2 = iVar2;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x13]) {
      param_2 = iVar2 + 1;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x1d]) {
      param_2 = iVar2 + 2;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x27]) {
      param_2 = iVar2 + 3;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x31]) {
      param_2 = iVar2 + 4;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x3b]) {
      param_2 = iVar2 + 5;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x45]) {
      param_2 = iVar2 + 6;
      goto LAB_80194874;
    }
    if (puVar5 == ppuVar3[0x4f]) {
      param_2 = iVar2 + 7;
      goto LAB_80194874;
    }
    ppuVar3 = ppuVar3 + 0x50;
    iVar2 = iVar2 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar2 == 0x58) {
    param_2 = 0;
  }
LAB_80194874:
  iVar2 = 0;
  iVar6 = 0xb;
  do {
    if (puVar5 == ppuVar4[9]) {
      param_5 = iVar2;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x13]) {
      param_5 = iVar2 + 1;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x1d]) {
      param_5 = iVar2 + 2;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x27]) {
      param_5 = iVar2 + 3;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x31]) {
      param_5 = iVar2 + 4;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x3b]) {
      param_5 = iVar2 + 5;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x45]) {
      param_5 = iVar2 + 6;
      goto LAB_80194970;
    }
    if (puVar5 == ppuVar4[0x4f]) {
      param_5 = iVar2 + 7;
      goto LAB_80194970;
    }
    ppuVar4 = ppuVar4 + 0x50;
    iVar2 = iVar2 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar2 == 0x58) {
    param_5 = 0;
  }
LAB_80194970:
  if ((1 << (param_2 + 0xb54U & 0x1f) &
      *(uint *)((int)&DAT_80310b3c + (param_5 + 0xb54U >> 3 & 0x1ffffffc))) == 0) {
    return 0;
  }
  return 1;
}

/* 801949ac FUN_801949ac - 76 bytes, called from 8 places: FUN_8018e0a8 */
int FUN_801949ac(undefined4 param_1,int param_2,int param_3)

{
  if (DAT_80307d44 == 1) {
    param_3 = 8;
    param_2 = -0x7fcf8248;
  }
  else if ((DAT_80307d44 < 1) && (-1 < DAT_80307d44)) {
    param_2 = -0x7fcf8248;
    param_3 = 6;
  }
  return *(int *)(param_2 + 4) + *(int *)(param_2 + 0x44) * param_3;
}

/* 801949f8 FUN_801949f8 - 32 bytes, called from 4 places: FUN_8018eecc
 *   Wrapper: just calls FUN_8021a11c.
 */
void FUN_801949f8(void)

{
  FUN_8021a11c();
  return;
}

/* 80194a18 FUN_80194a18 - 116 bytes, called from 6 places: FUN_801723a4, FUN_801729d0 */
int FUN_80194a18(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;

  param_1 = param_1 * 2;
  cVar3 = (char)param_1;
  iVar1 = FUN_801e4bf4((int)cVar3);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_801e4bf4((int)(char)(cVar3 + '\x01'));
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      iVar2 = FUN_801e4bbc((int)cVar3);
      iVar1 = param_1 + 1;
      if (iVar2 == 0) {
        iVar1 = param_1;
      }
    }
  }
  return iVar1;
}

/* 80194a8c FUN_80194a8c - 140 bytes, called from 7 places: FUN_801723a4, FUN_801729d0, FUN_8018f434 */
int FUN_80194a8c(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;

  param_1 = param_1 * 2;
  cVar3 = (char)param_1;
  iVar1 = FUN_801e4bf4((int)cVar3);
  if (iVar1 == 0) {
    iVar2 = FUN_801e4bf4((int)(char)(cVar3 + '\x01'));
    iVar1 = -1;
    if (iVar2 != 0) {
      iVar1 = param_1 + 1;
    }
  }
  else {
    iVar2 = FUN_801e4bf4((int)(char)(cVar3 + '\x01'));
    iVar1 = param_1;
    if ((iVar2 != 0) && (iVar2 = FUN_801e4bbc((int)cVar3), iVar2 == 0)) {
      iVar1 = param_1 + 1;
    }
  }
  return iVar1;
}

/* 80194b18 FUN_80194b18 - 108 bytes, called from 1 place: FUN_8016e52c */
bool FUN_80194b18(char param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = FUN_801e4bf4((int)(char)iVar2);
    if (iVar1 == 1) {
      FUN_801e4bbc((int)(char)iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x16);
  iVar2 = FUN_801e4bbc((int)param_1);
  return iVar2 == 1;
}

/* 80194b84 FUN_80194b84 - 124 bytes, called from 1 place: FUN_80171c80 */
void FUN_80194b84(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = FUN_801e4bf4((int)(char)iVar3);
    if (iVar2 == 1) {
      iVar2 = FUN_801e4bbc((int)(char)iVar3);
      if (iVar2 == 1) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xff;
    }
    iVar3 = iVar3 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  } while (iVar3 < 0x16);
  return;
}

/* 80194c00 FUN_80194c00 - 24 bytes, called from 1 place: FUN_8016e52c */
char * FUN_80194c00(char param_1)

{
  return s_Helmsman_802e98a0 + param_1 * 9;
}

/* 80194c18 FUN_80194c18 - 32 bytes, called from 1 place: FUN_8016e52c */
int FUN_80194c18(char param_1)

{
  return (int)(char)(&DAT_802d8e75)[param_1 * 0x24];
}

/* 80194c38 FUN_80194c38 - 24 bytes, called from 2 places: FUN_801720ec, FUN_801729d0 */
undefined * FUN_80194c38(char param_1)

{
  return (&PTR_s_A_mercenary_for_hire__he_sails_t_802f7298)[param_1];
}

/* 80194c50 FUN_80194c50 - 24 bytes, called from 2 places: FUN_8016e52c, FUN_80186be4 */
char * FUN_80194c50(char param_1)

{
  return "Lawrence" + param_1 * 0x24;
}

/* 80194c68 FUN_80194c68 - 20 bytes, called from 8 places: FUN_80172b54, FUN_8017379c */
void FUN_80194c68(int param_1,int param_2,int param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + param_2 * 8 + param_3 * 4) = param_4;
  return;
}

/* 80194c7c FUN_80194c7c - 36 bytes, called from 2 places: FUN_80186be4 */
uint FUN_80194c7c(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + param_2 * 8 + param_3 * 4);
  return (-iVar1 - 1U | iVar1 + 1U) >> 0x1f;
}

/* 80194ca0 FUN_80194ca0 - 8 bytes, called from 1 place: FUN_8017b0f8
 *   Always returns 1.
 */
undefined4 FUN_80194ca0(void)

{
  return 1;
}

/* 80194ca8 FUN_80194ca8 - 8 bytes, called from 1 place: FUN_8017b0f8
 *   Always returns 1.
 */
undefined4 FUN_80194ca8(void)

{
  return 1;
}

/* 80194cb0 FUN_80194cb0 - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Always returns 1.
 */
undefined4 FUN_80194cb0(void)

{
  return 1;
}

/* 80194cb8 FUN_80194cb8 - 8 bytes, called from 6 places: FUN_801841dc, FUN_80184330, FUN_80184558, FUN_801847f0, FUN_80184a78, ...
 *   Always returns 1.
 */
undefined4 FUN_80194cb8(void)

{
  return 1;
}

/* 80194cc0 FUN_80194cc0 - 8 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Always returns 1.
 */
undefined4 FUN_80194cc0(void)

{
  return 1;
}

/* 80194cc8 FUN_80194cc8 - 216 bytes, called from 2 places: FUN_80184f68, FUN_801854b8 */
int FUN_80194cc8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  iVar3 = 0;
  iVar4 = 2;
  do {
    uVar2 = 1 << (iVar3 + 0xac8U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar3 + 0xac8U >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      iVar1 = iVar1 + 1;
    }
    uVar2 = 1 << (iVar3 + 0xac9U & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar3 + 0xac9U >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      iVar1 = iVar1 + 1;
    }
    uVar2 = 1 << (iVar3 + 0xacaU & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar3 + 0xacaU >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      iVar1 = iVar1 + 1;
    }
    uVar2 = 1 << (iVar3 + 0xacbU & 0x1f) &
            *(uint *)((int)&DAT_80310b3c + (iVar3 + 0xacbU >> 3 & 0x1ffffffc));
    if ((int)(-uVar2 | uVar2) < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar1;
}

/* 80194da0 FUN_80194da0 - 196 bytes, called from 6 places: FUN_80184f68, FUN_8018564c, FUN_80185724, FUN_80185864, FUN_801859bc, ... */
undefined1 FUN_80194da0(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = FUN_801e4bf4((int)(char)iVar3);
    if (iVar2 == 1) break;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x16);
  if (iVar3 == 0x16) {
    return 0;
  }
  if (DAT_80310a22 == '\a') {
LAB_80194e1c:
    uVar1 = 0;
  }
  else {
    if (DAT_80310a22 < '\a') {
      if ((DAT_80310a22 < '\x06') && (-1 < DAT_80310a22)) goto LAB_80194e1c;
    }
    else if (DAT_80310a22 == '\f') goto LAB_80194e1c;
    if (DAT_8030bb1c == '\0') {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* 80194e64 FUN_80194e64 - 8 bytes, called from 6 places: FUN_80184f68, FUN_8018564c, FUN_80185724, FUN_80185864, FUN_801859bc, ...
 *   Always returns 1.
 */
undefined4 FUN_80194e64(void)

{
  return 1;
}

/* 80194e6c FUN_80194e6c - 96 bytes, called from 1 place: FUN_8017bbc8 */
int FUN_80194e6c(void)

{
  int local_88;
  int local_84;
  undefined1 local_80;
  char local_7f;

  local_88 = (int)(char)DAT_80307b64;
  local_84 = DAT_80307b84 + 6;
  local_80 = (undefined1)*(undefined4 *)(**(int **)(DAT_8034710c + 0x24) + 0x44);
  FUN_801f1280(&local_88);
  return (int)local_7f;
}

/* 80194ecc FUN_80194ecc - 112 bytes, called from 8 places: FUN_8017b6f4, FUN_8017bb1c, FUN_8017bca8, FUN_8018e82c, FUN_80190c58 */
int FUN_80194ecc(void)

{
  int iVar1;
  int local_98;
  int local_94;
  undefined1 local_90;
  short asStack_82 [63];

  local_98 = (int)(char)DAT_80307b64;
  iVar1 = **(int **)(DAT_8034710c + 0x24);
  local_94 = DAT_80307b84 + 6;
  local_90 = (undefined1)*(undefined4 *)(iVar1 + 0x44);
  FUN_801f1280(&local_98);
  return (int)asStack_82[*(int *)(iVar1 + 4) * 10];
}

/* 80194f3c FUN_80194f3c - 32 bytes, called from 7 places: FUN_80171c80, FUN_8017bb1c, FUN_8018f434, FUN_80190c58, FUN_801920ac
 *   Wrapper: just calls FUN_8021b2b4.
 */
void FUN_80194f3c(void)

{
  FUN_8021b2b4();
  return;
}

/* 80194f5c FUN_80194f5c - 44 bytes, called from 8 places: FUN_8018f434, FUN_80190c58 */
undefined4 FUN_80194f5c(int param_1,int param_2)

{
  if (param_2 < param_1) {
    return 0xff2b5000;
  }
  if (param_1 < param_2) {
    return 0xff800000;
  }
  return 0xff201008;
}

/* 80194f88 FUN_80194f88 - 328 bytes, called from 4 places: FUN_8018a16c, FUN_8018e82c
 *   Uses: offset_table_get.
 */
void FUN_80194f88(int param_1)

{
  int iVar1;

  iVar1 = offset_table_get(DAT_803470f0,0x5e);
  *(float *)(iVar1 + 0x14) = *(float *)(param_1 + 0x2c) + 83.0;
  *(float *)(iVar1 + 0x18) = *(float *)(param_1 + 0x30) - 11.0;
  FUN_800ff348(0xc0af400000000000,0x3ff0000000000000,0x3ff0000000000000,iVar1,0);
  DAT_8034711e = DAT_8034711e + 1;
  if (0x3b < (short)DAT_8034711e) {
    DAT_8034711e = 0;
  }
  DAT_8034711c = ((short)DAT_8034711e >> 2) +
                 (ushort)((short)DAT_8034711e < 0 && (DAT_8034711e & 3) != 0);
  if (DAT_8034711c < 0xd) {
    iVar1 = offset_table_get(DAT_803470f0,0x5f);
    *(float *)(iVar1 + 0x14) = *(float *)(param_1 + 0x2c) + 83.0;
    *(float *)(iVar1 + 0x18) =
         (*(float *)(param_1 + 0x30) - 11.0) +
         (float)((double)CONCAT44(0x43300000,(int)DAT_8034711c ^ 0x80000000) - 4503601774854144.0);
    FUN_800ff348(0xc0af2c0000000000,0x3ff0000000000000,0x3ff0000000000000,iVar1,0);
  }
  iVar1 = offset_table_get(DAT_803470f0,0x60);
  *(float *)(iVar1 + 0x14) = *(float *)(param_1 + 0x2c) + 83.0;
  *(float *)(iVar1 + 0x18) = *(float *)(param_1 + 0x30) - 11.0;
  FUN_800ff348(0xc0af180000000000,0x3ff0000000000000,0x3ff0000000000000,iVar1,0);
  return;
}

/* 801950d0 FUN_801950d0 - 60 bytes, called from 1 place: FUN_8018fb9c */
int FUN_801950d0(short param_1)

{
  int iVar1;
  short sVar2;

  if (param_1 == -1) {
    iVar1 = 0;
  }
  else {
    sVar2 = FUN_801ee344((int)param_1,6);
    iVar1 = (int)sVar2;
  }
  return iVar1;
}

/* 8019510c FUN_8019510c - 60 bytes, called from 1 place: FUN_8018fb9c */
int FUN_8019510c(short param_1)

{
  int iVar1;
  short sVar2;

  if (param_1 == -1) {
    iVar1 = 0;
  }
  else {
    sVar2 = FUN_801ee344((int)param_1,4);
    iVar1 = (int)sVar2;
  }
  return iVar1;
}

/* 80195148 FUN_80195148 - 60 bytes, called from 1 place: FUN_8018fb9c */
int FUN_80195148(short param_1)

{
  int iVar1;
  short sVar2;

  if (param_1 == -1) {
    iVar1 = 0;
  }
  else {
    sVar2 = FUN_801ee344((int)param_1,3);
    iVar1 = (int)sVar2;
  }
  return iVar1;
}

/* 80195184 FUN_80195184 - 60 bytes, called from 1 place: FUN_8018fb9c */
int FUN_80195184(short param_1)

{
  int iVar1;
  short sVar2;

  if (param_1 == -1) {
    iVar1 = 0;
  }
  else {
    sVar2 = FUN_801ee344((int)param_1,2);
    iVar1 = (int)sVar2;
  }
  return iVar1;
}

/* 801951c0 FUN_801951c0 - 76 bytes, called from 2 places: FUN_80188a18 */
int FUN_801951c0(int param_1)

{
  if ((399 < param_1) && (param_1 < 0x1b8)) {
    return (int)*(char *)((int)&DAT_802d461c + param_1 * 0x24 + 2);
  }
  if ((param_1 < 0x1b8) || (0x1df < param_1)) {
    return -2;
  }
  return -1;
}

/* 8019520c FUN_8019520c - 196 bytes, called from 8 places: FUN_80171b64, FUN_80184e2c, FUN_80186f58, FUN_80188a18, FUN_8018b278, ... */
void FUN_8019520c(char param_1,int param_2)

{
  char cVar1;

  cVar1 = (&DAT_8030b803)[param_1 * 0x5c];
  if (cVar1 == '\x03') {
    *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = 0xff0096ff;
    return;
  }
  if ('\x02' < cVar1) {
    if (cVar1 == '\x05') {
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = 0xffdcdcdc;
      return;
    }
    if (cVar1 < '\x05') {
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = 0xffffc800;
      return;
    }
    return;
  }
  if (cVar1 == '\x01') {
    *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = 0xffff4020;
    return;
  }
  if ('\0' < cVar1) {
    *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = 0xffc800ff;
    return;
  }
  if (cVar1 < '\0') {
    return;
  }
  *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = 0xff20ff0a;
  return;
}

/* 801952d0 FUN_801952d0 - 224 bytes, called from 3 places: FUN_80177134, FUN_801784d8, FUN_8017f840 */
int FUN_801952d0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = 0;
  uVar2 = 0;
  iVar3 = 4;
  do {
    if ((param_1 & 1 << (uVar2 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 1 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 2 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 3 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 4 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 5 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 6 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    if ((param_1 & 1 << (uVar2 + 7 & 0x3f)) != 0) {
      iVar1 = (int)(char)((char)iVar1 + '\x01');
    }
    uVar2 = uVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

/* 801953b0 FUN_801953b0 - 8 bytes, called from 1 place: FUN_8017eaec
 *   Always returns 0.
 */
undefined4 FUN_801953b0(void)

{
  return 0;
}

/* 801953b8 FUN_801953b8 - 84 bytes, called from 17 places: FUN_80181318, FUN_80181f58, FUN_801822a0, FUN_801825d8, FUN_80182a3c, ... */
bool FUN_801953b8(void)

{
  if ((DAT_80310a22 == '\f') ||
     (((DAT_80310a22 < '\f' && (DAT_80310a22 < '\x05')) && (-1 < DAT_80310a22)))) {
    return false;
  }
  return DAT_8030bb1c == '\0';
}

/* 8019540c FUN_8019540c - 4 bytes, called from 2 places: FUN_8017bca8
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_8019540c(void)

{
  return;
}

/* 80195410 FUN_80195410 - 192 bytes, called from 3 places: FUN_801759f0, FUN_80175ee8 */
void FUN_80195410(void)

{
  int iVar1;
  short asStack_a82 [1265];
  int local_98;
  int local_94;
  undefined1 local_90;
  short asStack_82 [59];

  local_98 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  local_94 = DAT_803079fc + 1;
  iVar1 = (int)(char)*(undefined4 *)(**(int **)(DAT_8034710c + 0x24) + 4);
  local_90 = (undefined1)*(undefined4 *)(**(int **)(DAT_8034710c + 0x24) + 0x44);
  FUN_801f1280(&local_98);
  FUN_80195b38(3,(int)asStack_82[iVar1 * 10],(int)(char)((char)DAT_803079fc + '\x01'));
  FUN_80195b38(4,(int)asStack_82[iVar1 * 10],(int)(char)((char)DAT_803079fc + '\x01'));
  return;
}

/* 801954d0 FUN_801954d0 - 28 bytes, called from 41 places: FUN_80171c80, FUN_801720ec, FUN_801729d0, FUN_80174518, FUN_80174a18, ... */
void FUN_801954d0(undefined4 param_1)

{
  *(undefined4 *)(*(int *)(*(int *)(DAT_80307118 + 0x24) + 0xbc) + 4) = param_1;
  return;
}

/* 801954ec FUN_801954ec - 84 bytes, called from 2 places: FUN_80177348, FUN_801786c0 */
int FUN_801954ec(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(DAT_8034710c + 0x24);
  FUN_80195540();
  return (int)*(char *)(param_1 + *(int *)(iVar1 + 4) * 0x14 + 0x10);
}

/* 80195540 FUN_80195540 - 280 bytes, called from 28 places: FUN_801818ec, FUN_801825d8, FUN_80182a3c, FUN_80182df4, FUN_801954ec */
undefined4 * FUN_80195540(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r7;
  char in_r8;

  if (DAT_803077a4 == 2) {
    in_r7 = 10;
    in_r8 = '\x02';
  }
  else if (DAT_803077a4 < 2) {
    if (DAT_803077a4 == 0) {
      in_r7 = 7;
      in_r8 = '\0';
    }
    else if (-1 < DAT_803077a4) {
      in_r7 = 5;
      in_r8 = '\x01';
    }
  }
  else if (DAT_803077a4 < 4) {
    in_r7 = 8;
    in_r8 = '\x03';
  }
  uVar2 = (&DAT_8030767c)[in_r7 * 0x1e];
  iVar1 = (&DAT_8030764c)[in_r7 * 0x1e];
  *param_1 = (int)(char)(&DAT_8030bb1c)[DAT_803076b4];
  param_1[1] = iVar1;
  *(char *)(param_1 + 2) = (char)uVar2;
  if (in_r8 == '\x02') {
    FUN_801f2518();
  }
  else if (in_r8 < '\x02') {
    if (in_r8 == '\0') {
      FUN_801f1774();
    }
    else if (-1 < in_r8) {
      FUN_801f224c();
    }
  }
  else if (in_r8 == '\x04') {
    FUN_801f1280();
  }
  else if (in_r8 < '\x04') {
    FUN_801f1280();
  }
  return &DAT_80307638 + in_r7 * 0x1e;
}

/* 80195658 FUN_80195658 - 148 bytes, called from 19 places: FUN_801719d0, FUN_80171c80, FUN_801732c8, FUN_801739b8, FUN_8017567c, ... */
void FUN_80195658(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = &DAT_80306f88;
  puVar2 = &DAT_80306f88;
  do {
    if (puVar2[4] != 0) {
      FUN_801c30e0(*(int *)(puVar2[4] + 0x24) + 8);
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0x9d);
  iVar3 = 0x9d;
  do {
    if (puVar1[4] != 0) {
      **(undefined4 **)(puVar1[4] + 0x24) = 0;
    }
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

/* 801956ec FUN_801956ec - 128 bytes, called from 1 place: FUN_80170c64 */
undefined4 FUN_801956ec(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    iVar2 = FUN_801f3f88(&DAT_8030b7f4 + param_1 * 0x5c,(int)(char)iVar4);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_80195740;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x24);
  bVar1 = false;
LAB_80195740:
  if (bVar1) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0xd;
  }
  return uVar3;
}

/* 8019576c FUN_8019576c - 108 bytes, called from 5 places: FUN_80170704, FUN_80179554 */
undefined4 FUN_8019576c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = FUN_801f3f88(&DAT_8030b7f4 + param_1 * 0x5c,(int)(char)iVar2);
    if (iVar1 != 0) {
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 0;
}

/* 801957d8 FUN_801957d8 - 44 bytes, called from 2 places: FUN_80174518, FUN_80174a18 */
void FUN_801957d8(undefined1 param_1)

{
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307138 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_8030713c + 0x24) + 0xbc) + 3) = param_1;
  return;
}

/* 80195804 FUN_80195804 - 252 bytes, called from 1 place: FUN_8016f6a4 */
void FUN_80195804(undefined1 param_1)

{
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307024 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307028 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_8030702c + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307030 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307034 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307038 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_8030703c + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307040 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307044 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307048 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_8030704c + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307050 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307054 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_80307058 + 0x24) + 0xbc) + 3) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(DAT_8030705c + 0x24) + 0xbc) + 3) = param_1;
  return;
}

/* 80195900 FUN_80195900 - 96 bytes, called from 69 places: FUN_8016f6a4, FUN_80170450, FUN_80171c80, FUN_801723a4, FUN_801732c8, ... */
void FUN_80195900(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_80306f88;
  iVar1 = 0;
  do {
    if (puVar2[4] != 0) {
      FUN_801c30e0(*(int *)(puVar2[4] + 0x24) + 8);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x9d);
  return;
}

/* 80195960 FUN_80195960 - 116 bytes, called from 71 places: FUN_8016f6a4, FUN_80170450, FUN_80171c80, FUN_801723a4, FUN_801732c8, ... */
undefined4 FUN_80195960(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_80306f88;
  iVar2 = 0;
  while ((puVar3[4] == 0 || (iVar1 = FUN_801c3624(*(int *)(puVar3[4] + 0x24) + 8), iVar1 != 1))) {
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    if (0x9c < iVar2) {
      return 0;
    }
  }
  return 1;
}

/* 801959d4 FUN_801959d4 - 32 bytes, called from 80 places: FUN_8016f6a4, FUN_80171c80, FUN_801732c8, FUN_801739b8, FUN_80174518, ... */
void FUN_801959d4(int param_1)

{
  **(undefined4 **)(DAT_8034710c + 0x24) = &DAT_80307638 + param_1 * 0x1e;
  return;
}

/* 801959f4 FUN_801959f4 - 116 bytes, called from 1 place: FUN_80191ec8 */
void FUN_801959f4(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = &DAT_80307638;
  iVar2 = 0x16;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1 = puVar1 + 0x1e;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

/* 80195a68 FUN_80195a68 - 204 bytes, called from 27 places: FUN_80170c64, FUN_801729d0, FUN_8017379c, FUN_801739b8, FUN_8017439c, ... */
void FUN_80195a68(uint *param_1,char param_2,char param_3,char param_4,char param_5,char param_6)

{
  if (param_2 == '\x01') {
    *param_1 = *param_1 | 1;
  }
  else {
    *param_1 = *param_1 & 0xfffffffe;
  }
  if (param_3 == '\x01') {
    *param_1 = *param_1 | 2;
  }
  else {
    *param_1 = *param_1 & 0xfffffffd;
  }
  if (param_4 == '\x01') {
    *param_1 = *param_1 | 4;
  }
  else {
    *param_1 = *param_1 & 0xfffffffb;
  }
  if (param_5 == '\x01') {
    *param_1 = *param_1 | 8;
  }
  else {
    *param_1 = *param_1 & 0xfffffff7;
  }
  if (param_6 == '\x01') {
    *param_1 = *param_1 | 0x10;
    return;
  }
  *param_1 = *param_1 & 0xffffffef;
  return;
}

/* 80195b34 FUN_80195b34 - 4 bytes, called from 1 place: FUN_80175774
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80195b34(void)

{
  return;
}

/* 80195b38 FUN_80195b38 - 408 bytes, called from 9 places: FUN_80174518, FUN_80174e18, FUN_80186f58, FUN_80195410, FUN_80196c10, ...
 *   Uses: item_category, item_record.
 */
void FUN_80195b38(char param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar5;
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar6;
  int iVar7;

  iVar7 = param_1 * 0x2c;
  sVar4 = (short)param_2;
  (&DAT_803072e8)[iVar7] = param_3;
  uVar5 = item_category((int)sVar4);
  (&DAT_803072e9)[iVar7] = uVar5;
  *(undefined4 *)(&DAT_803072ec + iVar7) = param_2;
  uVar1 = item_record((int)sVar4);
  uVar6 = 0;
  *(undefined4 *)(&DAT_803072f0 + iVar7) = uVar1;
  *(undefined4 *)(&DAT_803072f4 + iVar7) = 0;
  do {
    iVar2 = FUN_801f3fd0(uVar6,(int)sVar4);
    if (iVar2 != 0) {
      *(uint *)(&DAT_803072f4 + iVar7) = *(uint *)(&DAT_803072f4 + iVar7) | 1 << (uVar6 & 0x3f);
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 6);
  sVar3 = FUN_801ee344((int)sVar4,0x10);
  *(int *)(&DAT_803072f8 + iVar7) = (int)sVar3;
  sVar3 = FUN_801ee344((int)sVar4,0x11);
  *(int *)(&DAT_803072fc + iVar7) = (int)sVar3;
  sVar3 = FUN_801ee344((int)sVar4,1);
  *(int *)(&DAT_80307300 + iVar7) = (int)sVar3;
  sVar3 = FUN_801ee344((int)sVar4,0x12);
  *(int *)(&DAT_80307304 + iVar7) = (int)sVar3;
  sVar3 = FUN_801ee344((int)sVar4,0x13);
  *(int *)(&DAT_80307308 + iVar7) = (int)sVar3;
  sVar3 = FUN_801ee344((int)sVar4,0x14);
  *(int *)(&DAT_8030730c + iVar7) = (int)sVar3;
  sVar4 = FUN_801ee344((int)sVar4,4);
  *(int *)(&DAT_80307310 + iVar7) = (int)sVar4;
  return;
}

/* 80195cd0 FUN_80195cd0 - 188 bytes, called from 4 places: FUN_80175dc4, FUN_80175ee8, FUN_80177134, FUN_80177348 */
int FUN_80195cd0(char param_1,char param_2,char param_3,undefined1 param_4)

{
  int iVar1;
  int local_98;
  int local_94;
  undefined1 local_90;
  char local_8f;

  local_98 = (int)param_1;
  local_94 = (int)param_2;
  iVar1 = 1;
  local_90 = param_4;
  if (param_3 == '\x02') {
    FUN_801f2518(&local_98);
  }
  else if (param_3 < '\x02') {
    if (param_3 == '\0') {
      FUN_801f1774(&local_98);
    }
    else if (-1 < param_3) {
      FUN_801f224c(&local_98);
    }
  }
  else if (param_3 == '\x04') {
    FUN_801f1280(&local_98);
  }
  else if (param_3 < '\x04') {
    FUN_801f1280(&local_98);
  }
  if (local_94 != -1) {
    iVar1 = (int)local_8f;
  }
  return iVar1;
}

/* 80195d8c FUN_80195d8c - 280 bytes, called from 10 places: FUN_801759f0, FUN_80175ee8, FUN_80177348, FUN_801786c0, FUN_8017b6f4, ... */
undefined4 FUN_80195d8c(char param_1,char param_2,char param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int local_98;
  int local_94;
  undefined1 local_90;
  int local_7c;
  int local_68;
  int local_54;
  int local_40;
  int local_2c;
  int local_18;

  local_98 = (int)param_1;
  local_94 = (int)param_2;
  uVar1 = 0;
  local_90 = param_4;
  if (param_3 == '\x02') {
    FUN_801f2518(&local_98);
  }
  else if (param_3 < '\x02') {
    if (param_3 == '\0') {
      FUN_801f1774(&local_98);
    }
    else if (-1 < param_3) {
      FUN_801f224c(&local_98);
    }
  }
  else if (param_3 == '\x04') {
    FUN_801f1280(&local_98);
  }
  else if (param_3 < '\x04') {
    FUN_801f1280(&local_98);
  }
  if ((((local_94 != -1) && (uVar1 = 0, local_7c != 0)) && (uVar1 = 1, local_68 != 0)) &&
     (((uVar1 = 2, local_54 != 0 && (uVar1 = 3, local_40 != 0)) &&
      ((uVar1 = 4, local_2c != 0 && (uVar1 = 5, local_18 != 0)))))) {
    uVar1 = 6;
  }
  return uVar1;
}

/* 80195ea4 FUN_80195ea4 - 128 bytes, called from 48 places: FUN_80175774, FUN_801759f0, FUN_80175ee8, FUN_80176b3c, FUN_80177348, ... */
void FUN_80195ea4(int *param_1,char param_2,int param_3,undefined1 param_4,char param_5)

{
  *param_1 = (int)param_2;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 2) = param_4;
  if (param_5 == '\x02') {
    FUN_801f2518();
  }
  else if (param_5 < '\x02') {
    if (param_5 == '\0') {
      FUN_801f1774();
    }
    else if (-1 < param_5) {
      FUN_801f224c();
    }
  }
  else if (param_5 == '\x04') {
    FUN_801f1280();
  }
  else if (param_5 < '\x04') {
    FUN_801f1280();
  }
  return;
}

/* 80195f24 FUN_80195f24 - 108 bytes, called from 1 place: FUN_80191ec8 */
void FUN_80195f24(void)

{
  FUN_80195f9c();
  (*(code *)(&PTR_FUN_802ebbb4)[DAT_80347110])();
  if (DAT_8034713c != 0) {
    FUN_801d6cbc(DAT_80347140,&DAT_80347134);
    DAT_8034713c = DAT_8034713c + -1;
    if (DAT_8034713c < 1) {
      FUN_801d6c3c(DAT_80347140);
    }
  }
  return;
}

/* 80195f90 FUN_80195f90 - 12 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80195f90(void)

{
  DAT_803473ec = 1;
  return;
}

/* 80195f9c FUN_80195f9c - 2332 bytes, called from 1 place: FUN_80195f24
 *   Uses: offset_table_get.
 */
void FUN_80195f9c(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = 0;
  uVar6 = 0;
  do {
    iVar4 = 0;
    uVar7 = 0;
    do {
      iVar2 = offset_table_get(DAT_803470e8,0);
      *(float *)(iVar2 + 0x14) =
           (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
      iVar2 = offset_table_get(DAT_803470e8,0);
      *(float *)(iVar2 + 0x18) =
           (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
      uVar3 = offset_table_get(DAT_803470e8,0);
      FUN_801d4f0c(0xc0c4820000000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0,0);
      iVar4 = iVar4 + 1;
      uVar7 = uVar7 + 0x40;
    } while (iVar4 < 8);
    iVar5 = iVar5 + 1;
    uVar6 = uVar6 + 0x40;
  } while (iVar5 < 10);
  uVar3 = offset_table_get(DAT_803470f0,0);
  FUN_801d4f0c(0xc0c44ff9a0000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,1,1);
  uVar3 = offset_table_get(DAT_803470ec,0);
  FUN_801d52a8(0xc0c44ff340000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  uVar3 = offset_table_get(DAT_803470ec,1);
  FUN_801d52a8(0xc0c44ff340000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  uVar3 = offset_table_get(DAT_803470ec,2);
  FUN_801d52a8(0xc0c44ff340000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  uVar3 = offset_table_get(DAT_803470ec,3);
  FUN_801d52a8(0xc0c41e0000000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  uVar3 = offset_table_get(DAT_803470f4,0xf);
  FUN_801d52a8(0xc0c3ebf340000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0xe);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xff201008;
  uVar3 = offset_table_get(DAT_803470ec,0xe);
  FUN_801d52a8(0xc0c3ebecc0000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0xe);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xffc8c8c8;
  iVar5 = offset_table_get(DAT_803470ec,0xe);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0xe);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) + 1.0;
  uVar3 = offset_table_get(DAT_803470ec,0xe);
  FUN_801d52a8(0xc0c3ebe660000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0xe);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) - 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0xe);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) - 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0x11);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xff201008;
  uVar3 = offset_table_get(DAT_803470ec,0x11);
  FUN_801d52a8(0xc0c3ebecc0000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0x11);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xffc8c8c8;
  iVar5 = offset_table_get(DAT_803470ec,0x11);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0x11);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) + 1.0;
  uVar3 = offset_table_get(DAT_803470ec,0x11);
  FUN_801d52a8(0xc0c3ebe660000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0x11);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) - 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0x11);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) - 1.0;
  DAT_80347118 = (float)((double)CONCAT44(0x43300000,(int)DAT_803467c9 ^ 0x80000000) -
                        4503601774854144.0) * 0.06666667 + DAT_80347118;
  if ((DAT_80347118 < 0.0) || (1.0 < DAT_80347118)) {
    DAT_803467c9 = -DAT_803467c9;
    DAT_80347118 = (float)((double)CONCAT44(0x43300000,(int)DAT_803467c9 ^ 0x80000000) -
                          4503601774854144.0) * 0.06666667 + DAT_80347118;
  }
  iVar5 = offset_table_get(DAT_803470ec,0x10);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xff201008;
  uVar3 = offset_table_get(DAT_803470ec,0x10);
  FUN_801d52a8(0xc0c3ebecc0000000,0,0x3ff0000000000000,(double)DAT_80347118,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0x10);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xffc8c8c8;
  iVar5 = offset_table_get(DAT_803470ec,0x10);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0x10);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) + 1.0;
  uVar3 = offset_table_get(DAT_803470ec,0x10);
  FUN_801d52a8(0xc0c3ebe660000000,0,0x3ff0000000000000,(double)DAT_80347118,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0x10);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) - 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0x10);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) - 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xff201008;
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x48) = 0xff201008;
  uVar3 = offset_table_get(DAT_803470ec,0xf);
  FUN_801d52a8(0xc0c3ebecc0000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x14) = 0xffc8c8c8;
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x48) = 0xffc8c8c8;
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) + 1.0;
  uVar3 = offset_table_get(DAT_803470ec,0xf);
  FUN_801d52a8(0xc0c3ebe660000000,0,0x3ff0000000000000,0x3ff0000000000000,uVar3,0,0);
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) - 1.0;
  iVar5 = offset_table_get(DAT_803470ec,0xf);
  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) - 1.0;
  uVar3 = DAT_8030bb40;
  iVar5 = FUN_80228928();
  if (3599999 < iVar5) {
    iVar5 = 3599999;
  }
  iVar5 = iVar5 / 0x3c + (iVar5 >> 0x1f);
  iVar5 = iVar5 - (iVar5 >> 0x1f);
  iVar4 = iVar5 / 0x3c + (iVar5 >> 0x1f);
  iVar2 = (int)(short)((short)iVar4 - (short)(iVar4 >> 0x1f));
  iVar5 = (int)(char)((char)iVar5 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -0x3c);
  FUN_8019a374(0x4080980000000000,0x4078200000000000,0xc0c3ebecc0000000,uVar3,0xff201008,1);
  FUN_8019a374(0x4080900000000000,0x4078100000000000,0xc0c3ebe660000000,uVar3,0xffc8c8c8,1);
  FUN_8019a374(0x407b700000000000,0x4079b00000000000,0xc0c3ebecc0000000,iVar5,0xff201008,1);
  FUN_8019a374(0x407b600000000000,0x4079a00000000000,0xc0c3ebe660000000,iVar5,0xffc8c8c8,1);
  if (iVar5 < 10) {
    FUN_8019a374(0x407a900000000000,0x4079b00000000000,0xc0c3ebecc0000000,0,0xff201008,1);
    FUN_8019a374(0x407a800000000000,0x4079a00000000000,0xc0c3ebe660000000,0,0xffc8c8c8,1);
  }
  FUN_8019a374(0x4079400000000000,0x4079b00000000000,0xc0c3ebecc0000000,iVar2,0xff201008,1);
  FUN_8019a374(0x4079300000000000,0x4079a00000000000,0xc0c3ebe660000000,iVar2,0xffc8c8c8,1);
  FUN_8019a374(0x4082680000000000,0x4079b00000000000,0xc0c3ebecc0000000,(int)DAT_8030b7a4,0xff201008
               ,1);
  FUN_8019a374(0x4082600000000000,0x4079a00000000000,0xc0c3ebe660000000,(int)DAT_8030b7a4,0xffc8c8c8
               ,1);
  *(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74) =
       *(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74) +
       (float)((double)CONCAT44(0x43300000,(int)DAT_803467c8 ^ 0x80000000) - 4503601774854144.0) /
       15.0;
  fVar1 = *(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74);
  if ((fVar1 < 0.0) || (1.0 < fVar1)) {
    DAT_803467c8 = -DAT_803467c8;
    *(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74) =
         *(float *)(**(int **)(DAT_8034710c + 0x24) + 0x74) +
         (float)((double)CONCAT44(0x43300000,(int)DAT_803467c8 ^ 0x80000000) - 4503601774854144.0) /
         15.0;
  }
  DAT_803072e0 = 0x3f800000;
  DAT_803072dc = 0x3f800000;
  DAT_803072d8 = 0x3f800000;
  DAT_803072d4 = 0x3f800000;
  return;
}

/* 801968b8 FUN_801968b8 - 48 bytes, called from 1 place: FUN_80191ec8 */
void FUN_801968b8(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = &DAT_80306f88;
  iVar2 = 0x9d;
  do {
    if (puVar1[4] != 0) {
      *(undefined1 *)(puVar1[4] + 0x19) = 100;
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

/* 801968e8 FUN_801968e8 - 544 bytes, called from 1 place: FUN_80191ec8 */
void FUN_801968e8(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  puVar2 = &DAT_80306f88;
  iVar4 = 0x13;
  do {
    puVar2[4] = 0;
    iVar3 = iVar3 + 8;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2 = puVar2 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0x9d - iVar3;
  puVar2 = &DAT_80306f88 + iVar3;
  if (iVar3 < 0x9d) {
    do {
      puVar2[4] = 0;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_801999b4();
  FUN_80199024();
  FUN_80198cf4();
  FUN_80198b80();
  FUN_80198e90();
  FUN_80198a0c();
  FUN_80196f58(0);
  FUN_80196e20();
  FUN_80196c10();
  FUN_80197270(0);
  FUN_80196b08();
  FUN_80197654(0);
  FUN_801974b4(0);
  FUN_80197088();
  if ((DAT_80310a22 == '\f') ||
     (((DAT_80310a22 < '\f' && (DAT_80310a22 < '\x05')) && (-1 < DAT_80310a22)))) {
    bVar1 = false;
  }
  else if (DAT_8030bb1c == '\0') {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801998b8();
    FUN_8019936c();
    FUN_80199678();
    FUN_80199508();
  }
  FUN_80197e48(0);
  FUN_80197cc4(0);
  FUN_80197b1c(0);
  FUN_80197998(0);
  if ((DAT_80310a22 == '\f') ||
     (((DAT_80310a22 < '\f' && (DAT_80310a22 < '\x05')) && (-1 < DAT_80310a22)))) {
    bVar1 = false;
  }
  else if (DAT_8030bb1c == '\0') {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801991ec(0);
  }
  FUN_80197838(0x61);
  FUN_80197838(0x62);
  FUN_80197838(100);
  FUN_80197838(99);
  FUN_80197838(0x65);
  FUN_80197838(0x66);
  FUN_80197838(0x67);
  FUN_801986bc();
  FUN_801988f8();
  FUN_8019844c();
  FUN_80198118();
  FUN_80197fcc();
  FUN_8019717c();
  return;
}

/* 80196b08 FUN_80196b08 - 264 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80196b08(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = task_create(DAT_8034710c,FUN_8016e220);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar4 = *(undefined4 **)(iVar1 + 0x24);
  *puVar4 = 0;
  puVar3 = (undefined4 *)mem_alloc(0x1c);
  puVar4[0x2f] = puVar3;
  *puVar3 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[3] = 0xffffffff;
  *(undefined1 *)(puVar3 + 5) = 0;
  puVar3[6] = 3;
  FUN_8016e818(puVar4 + 0x1d,3);
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  *(undefined2 *)((int)puVar4 + 0x4a) = 0;
  *(undefined2 *)((int)puVar4 + 0x4e) = 0;
  *(undefined2 *)(puVar4 + 0x13) = 0;
  *(undefined1 *)(puVar4 + 0x12) = 0;
  puVar4[0xf] = 0x3f800000;
  puVar4[0x10] = 0x3f800000;
  puVar4[0x11] = 0;
  *(undefined1 *)((int)puVar4 + 0x49) = 0;
  DAT_80307060 = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 0x32;
  return;
}

/* 80196c10 FUN_80196c10 - 528 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80196c10(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = task_create(DAT_8034710c,FUN_8016e220);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar4 = *(undefined4 **)(iVar1 + 0x24);
  *puVar4 = 0;
  puVar3 = (undefined4 *)mem_alloc(0x1c);
  puVar4[0x2f] = puVar3;
  *puVar3 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[3] = 0xffffffff;
  *(undefined1 *)(puVar3 + 5) = 0;
  puVar3[6] = 2;
  FUN_8016e818(puVar4 + 0x1d,2);
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  *(undefined2 *)((int)puVar4 + 0x4a) = 0;
  *(undefined2 *)((int)puVar4 + 0x4e) = 0;
  *(undefined2 *)(puVar4 + 0x13) = 0;
  *(undefined1 *)(puVar4 + 0x12) = 1;
  puVar4[0xf] = 0x3f800000;
  puVar4[0x10] = 0x3f800000;
  puVar4[0x11] = 0;
  *(undefined1 *)((int)puVar4 + 0x49) = 0;
  DAT_803071ec = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 0x95;
  iVar1 = task_create(DAT_8034710c,FUN_80186e4c);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  *puVar3 = 0;
  uVar2 = mem_alloc(0xc);
  puVar3[0x2f] = uVar2;
  FUN_80187d78(0x3ff0000000000000,puVar3 + 0x1d);
  FUN_80195b38(5,(int)DAT_8030b804,1);
  FUN_80186e20(0x3fe99999a0000000,uVar2,0,5,1);
  puVar3[5] = 0;
  puVar3[6] = 0x43000000;
  puVar3[3] = 0;
  puVar3[4] = 0x43000000;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  *(undefined2 *)((int)puVar3 + 0x4a) = 0;
  *(undefined2 *)((int)puVar3 + 0x4e) = 0;
  *(undefined2 *)(puVar3 + 0x13) = 0;
  *(undefined1 *)(puVar3 + 0x12) = 1;
  puVar3[0xf] = 0x3f800000;
  puVar3[0x10] = 0x3f800000;
  puVar3[0x11] = 0;
  *(undefined1 *)((int)puVar3 + 0x49) = 0;
  DAT_803071f0 = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 0x96;
  return;
}

/* 80196e20 FUN_80196e20 - 312 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80196e20(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar7 = &DAT_80306f88;
  iVar6 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8016e220);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar5 = *(undefined4 **)(iVar2 + 0x24);
    *puVar5 = 0;
    puVar4 = (undefined4 *)mem_alloc(0x1c);
    puVar5[0x2f] = puVar4;
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[3] = 0xffffffff;
    *(char *)(puVar4 + 5) = (char)iVar6;
    puVar4[6] = 0;
    FUN_8016e818(puVar5 + 0x1d,0);
    puVar5[5] = 0;
    iVar1 = iVar6 + 0x6a;
    iVar6 = iVar6 + 1;
    puVar5[6] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined2 *)((int)puVar5 + 0x4a) = 0;
    *(undefined2 *)((int)puVar5 + 0x4e) = 0;
    *(undefined2 *)(puVar5 + 0x13) = 0;
    *(undefined1 *)(puVar5 + 0x12) = 1;
    puVar5[0xf] = 0x3f800000;
    puVar5[0x10] = 0x3f800000;
    puVar5[0x11] = 0;
    *(undefined1 *)((int)puVar5 + 0x49) = 0;
    puVar7[0x6e] = iVar2;
    puVar7 = puVar7 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while (iVar6 < 2);
  return;
}

/* 80196f58 FUN_80196f58 - 304 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80196f58(char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8018a16c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    *puVar4 = 0;
    uVar3 = mem_alloc(0xb4);
    puVar4[0x2f] = uVar3;
    FUN_8018dabc(uVar3,(int)param_1,0,0,(int)(char)((char)iVar5 + '\x02'));
    FUN_8018c6a8(0,puVar4);
    puVar4[5] = 0;
    iVar1 = iVar5 + 0x68;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x6c] = iVar2;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while (iVar5 < 2);
  return;
}

/* 80197088 FUN_80197088 - 244 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197088(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = task_create(DAT_8034710c,FUN_80187fb4);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  *puVar3 = 0;
  uVar2 = mem_alloc(8);
  puVar3[0x2f] = uVar2;
  FUN_80187f30(uVar2,**(undefined4 **)(DAT_8034710c + 0x24));
  FUN_801884c4(puVar3 + 0x1d);
  puVar3[5] = 0;
  puVar3[6] = 0x43c80000;
  puVar3[3] = 0;
  puVar3[4] = 0x43c80000;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  *(undefined2 *)((int)puVar3 + 0x4a) = 0;
  *(undefined2 *)((int)puVar3 + 0x4e) = 0;
  *(undefined2 *)(puVar3 + 0x13) = 0;
  *(undefined1 *)(puVar3 + 0x12) = 0;
  puVar3[0xf] = 0x3f800000;
  puVar3[0x10] = 0x3f800000;
  puVar3[0x11] = 0;
  *(undefined1 *)((int)puVar3 + 0x49) = 0;
  DAT_80307114 = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 0x5f;
  return;
}

/* 8019717c FUN_8019717c - 244 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_8019717c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = task_create(DAT_8034710c,FUN_80189b70);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  *puVar3 = 0;
  uVar2 = mem_alloc(8);
  puVar3[0x2f] = uVar2;
  FUN_80189cf0(puVar3 + 0x1d);
  puVar3[5] = 0;
  puVar3[6] = 0x43800000;
  puVar3[3] = 0;
  puVar3[4] = 0x43800000;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  *(undefined2 *)((int)puVar3 + 0x4a) = 0;
  *(undefined2 *)((int)puVar3 + 0x4e) = 0;
  *(undefined2 *)(puVar3 + 0x13) = 0;
  *(undefined1 *)(puVar3 + 0x12) = 0;
  puVar3[0xf] = 0x3f800000;
  puVar3[0x10] = 0x3f800000;
  puVar3[0x11] = 0;
  *(undefined1 *)((int)puVar3 + 0x49) = 0;
  DAT_80307118 = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 0x60;
  *(undefined4 *)(*(int *)(*(int *)(DAT_80307118 + 0x24) + 0xbc) + 4) = 0;
  return;
}

/* 80197270 FUN_80197270 - 72 bytes, called from 1 place: FUN_801968e8 */
void FUN_80197270(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;

  iVar6 = 0;
  do {
    puVar7 = &DAT_80306f88;
    iVar5 = 0;
    uVar8 = 0;
    do {
      if (iVar6 == 1) {
        if (iVar5 < 5) goto code_r0x801972d0;
      }
      else {
        if (iVar6 < 1) {
          if (iVar6 < 0) {
            FUN_801972d0();
            return;
          }
          if (3 < iVar5) goto LAB_80197480;
        }
code_r0x801972d0:
        iVar2 = task_create(DAT_8034710c,FUN_8018a16c);
        uVar3 = mem_alloc(0xc0);
        *(undefined4 *)(iVar2 + 0x24) = uVar3;
        puVar4 = *(undefined4 **)(iVar2 + 0x24);
        *puVar4 = 0;
        uVar3 = mem_alloc(0xb4);
        puVar4[0x2f] = uVar3;
        FUN_8018dabc(uVar3,param_1,(int)(char)iVar5,(int)(char)iVar6,1);
        FUN_8018b278(0x3ff0000000000000,puVar4,(int)(char)iVar6,(int)(char)iVar5);
        puVar4[5] = 0x43a00000;
        fVar1 = (float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - 4503601774854144.0) +
                120.0;
        puVar4[6] = fVar1;
        puVar4[3] = 0x43a00000;
        puVar4[4] = fVar1;
        puVar4[0xb] = 0;
        puVar4[0xc] = 0;
        puVar4[0xd] = 0;
        puVar4[0xe] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        *(undefined2 *)((int)puVar4 + 0x4a) = 0;
        *(undefined2 *)((int)puVar4 + 0x4e) = 0;
        *(undefined2 *)(puVar4 + 0x13) = 0;
        *(undefined1 *)(puVar4 + 0x12) = 0;
        puVar4[0xf] = 0x3f800000;
        puVar4[0x10] = 0x3f800000;
        puVar4[0x11] = 0;
        *(undefined1 *)((int)puVar4 + 0x49) = 0;
        if (iVar6 == 1) {
          if (iVar5 == 4) {
            puVar4[5] = 0x43a00000;
            puVar4[6] = 0x43dc0000;
            puVar4[3] = 0x43a00000;
            puVar4[4] = 0x43dc0000;
          }
          puVar7[0x2b] = iVar2;
          *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar5 + 0x27;
        }
        else if (iVar6 < 1) {
          if (-1 < iVar6) {
            if (iVar5 == 3) {
              puVar4[5] = 0x43a00000;
              puVar4[6] = 0x43dc0000;
              puVar4[3] = 0x43a00000;
              puVar4[4] = 0x43dc0000;
            }
            puVar7[0x27] = iVar2;
            *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar5 + 0x23;
          }
        }
        else if (iVar6 < 3) {
          puVar7[0x30] = iVar2;
          *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar5 + 0x2c;
        }
      }
LAB_80197480:
      iVar5 = iVar5 + 1;
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 + 0x40;
    } while (iVar5 < 6);
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      return;
    }
  } while( true );
}

/* 801972b8 thunk_FUN_801972d0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_801972d0(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r24;
  undefined4 *puVar4;
  int unaff_r26;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  uint unaff_r30;

code_r0x801972d0:
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8018a16c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    *puVar4 = 0;
    uVar3 = mem_alloc(0xb4);
    puVar4[0x2f] = uVar3;
    FUN_8018dabc(uVar3,unaff_r24,(int)(char)unaff_r27,(int)(char)unaff_r28,1);
    FUN_8018b278(0x3ff0000000000000,puVar4,(int)(char)unaff_r28,(int)(char)unaff_r27);
    puVar4[5] = 0x43a00000;
    fVar1 = (float)((double)CONCAT44(0x43300000,unaff_r30 ^ 0x80000000) - 4503601774854144.0) +
            120.0;
    puVar4[6] = fVar1;
    puVar4[3] = 0x43a00000;
    puVar4[4] = fVar1;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    if (unaff_r28 == 1) {
      if (unaff_r27 == 4) {
        puVar4[5] = 0x43a00000;
        puVar4[6] = 0x43dc0000;
        puVar4[3] = 0x43a00000;
        puVar4[4] = 0x43dc0000;
      }
      *(int *)(unaff_r29 + 0xac) = iVar2;
      *(int *)(*(int *)(iVar2 + 0x24) + 4) = unaff_r27 + 0x27;
    }
    else if (unaff_r28 < 1) {
      if (-1 < unaff_r28) {
        if (unaff_r27 == 3) {
          puVar4[5] = 0x43a00000;
          puVar4[6] = 0x43dc0000;
          puVar4[3] = 0x43a00000;
          puVar4[4] = 0x43dc0000;
        }
        *(int *)(unaff_r29 + 0x9c) = iVar2;
        *(int *)(*(int *)(iVar2 + 0x24) + 4) = unaff_r27 + 0x23;
      }
    }
    else if (unaff_r28 < 3) {
      *(int *)(unaff_r29 + 0xc0) = iVar2;
      *(int *)(*(int *)(iVar2 + 0x24) + 4) = unaff_r27 + 0x2c;
    }
    do {
      while( true ) {
        unaff_r27 = unaff_r27 + 1;
        unaff_r30 = unaff_r30 + 0x40;
        unaff_r29 = unaff_r29 + 4;
        if (5 < unaff_r27) {
          unaff_r28 = unaff_r28 + 1;
          if (2 < unaff_r28) {
            return;
          }
          unaff_r27 = 0;
          unaff_r30 = 0;
          unaff_r29 = unaff_r26;
        }
        if (unaff_r28 == 1) break;
        if (0 < unaff_r28) goto code_r0x801972d0;
        if (unaff_r28 < 0) {
          FUN_801972d0();
          return;
        }
        if (unaff_r27 < 4) goto code_r0x801972d0;
      }
    } while (4 < unaff_r27);
  } while( true );
}

/* 801972d0 FUN_801972d0 - 504 bytes, called from 1 place: FUN_80197270
 *   Uses: task_create, mem_alloc.
 */
void FUN_801972d0(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r24;
  undefined4 *puVar4;
  int unaff_r26;
  int unaff_r27;
  int unaff_r28;
  int unaff_r29;
  uint unaff_r30;

code_r0x801972d0:
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8018a16c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    *puVar4 = 0;
    uVar3 = mem_alloc(0xb4);
    puVar4[0x2f] = uVar3;
    FUN_8018dabc(uVar3,unaff_r24,(int)(char)unaff_r27,(int)(char)unaff_r28,1);
    FUN_8018b278(0x3ff0000000000000,puVar4,(int)(char)unaff_r28,(int)(char)unaff_r27);
    puVar4[5] = 0x43a00000;
    fVar1 = (float)((double)CONCAT44(0x43300000,unaff_r30 ^ 0x80000000) - 4503601774854144.0) +
            120.0;
    puVar4[6] = fVar1;
    puVar4[3] = 0x43a00000;
    puVar4[4] = fVar1;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    if (unaff_r28 == 1) {
      if (unaff_r27 == 4) {
        puVar4[5] = 0x43a00000;
        puVar4[6] = 0x43dc0000;
        puVar4[3] = 0x43a00000;
        puVar4[4] = 0x43dc0000;
      }
      *(int *)(unaff_r29 + 0xac) = iVar2;
      *(int *)(*(int *)(iVar2 + 0x24) + 4) = unaff_r27 + 0x27;
    }
    else if (unaff_r28 < 1) {
      if (-1 < unaff_r28) {
        if (unaff_r27 == 3) {
          puVar4[5] = 0x43a00000;
          puVar4[6] = 0x43dc0000;
          puVar4[3] = 0x43a00000;
          puVar4[4] = 0x43dc0000;
        }
        *(int *)(unaff_r29 + 0x9c) = iVar2;
        *(int *)(*(int *)(iVar2 + 0x24) + 4) = unaff_r27 + 0x23;
      }
    }
    else if (unaff_r28 < 3) {
      *(int *)(unaff_r29 + 0xc0) = iVar2;
      *(int *)(*(int *)(iVar2 + 0x24) + 4) = unaff_r27 + 0x2c;
    }
    do {
      while( true ) {
        unaff_r27 = unaff_r27 + 1;
        unaff_r30 = unaff_r30 + 0x40;
        unaff_r29 = unaff_r29 + 4;
        if (5 < unaff_r27) {
          unaff_r28 = unaff_r28 + 1;
          if (2 < unaff_r28) {
            return;
          }
          unaff_r27 = 0;
          unaff_r30 = 0;
          unaff_r29 = unaff_r26;
        }
        if (unaff_r28 == 1) break;
        if (0 < unaff_r28) goto code_r0x801972d0;
        if (unaff_r28 < 0) {
          FUN_801972d0();
          return;
        }
        if (unaff_r27 < 4) goto code_r0x801972d0;
      }
    } while (4 < unaff_r27);
  } while( true );
}

/* 801974b4 FUN_801974b4 - 416 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_801974b4(char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_c8 [2];
  undefined1 local_c0;
  short local_b2;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_80186e4c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    *puVar4 = 0;
    uVar3 = mem_alloc(0xc);
    puVar4[0x2f] = uVar3;
    local_c8[1] = 1;
    local_c0 = 0;
    local_c8[0] = (int)param_1;
    FUN_801f1280(local_c8);
    if (iVar5 == 0) {
      FUN_80187d78(0x3ff0000000000000,puVar4 + 0x1d);
      FUN_80195b38(3,(int)local_b2,1);
      FUN_80186e20(0x3ff0000000000000,uVar3,0,3,1);
    }
    else {
      FUN_80187e68(puVar4 + 0x1d);
      FUN_80195b38(4,(int)local_b2,1);
      FUN_80186e20(0x3ff0000000000000,uVar3,0,4,1);
    }
    puVar4[5] = 0;
    iVar1 = iVar5 + 0x5d;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x61] = iVar2;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while (iVar5 < 2);
  return;
}

/* 80197654 FUN_80197654 - 484 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197654(char param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int unaff_r30;
  undefined4 *puVar11;

  iVar7 = param_1 * 0x5c;
  puVar11 = &DAT_80306f88;
  iVar9 = 0;
  uVar10 = 0;
  do {
    iVar4 = task_create(DAT_8034710c,FUN_80186e4c);
    uVar5 = mem_alloc(0xc0);
    *(undefined4 *)(iVar4 + 0x24) = uVar5;
    puVar8 = *(undefined4 **)(iVar4 + 0x24);
    *puVar8 = 0;
    uVar5 = mem_alloc(0xc);
    puVar8[0x2f] = uVar5;
    FUN_80187d78(0x3ff0000000000000,puVar8 + 0x1d);
    if (iVar9 == 1) {
      unaff_r30 = (int)*(short *)(&DAT_8030b806 + iVar7);
    }
    else if (iVar9 < 1) {
      if (-1 < iVar9) {
        unaff_r30 = (int)(short)(&DAT_8030b804)[param_1 * 0x2e];
      }
    }
    else if (iVar9 < 3) {
      unaff_r30 = (int)*(short *)(&DAT_8030b808 + iVar7);
    }
    cVar2 = (char)iVar9;
    FUN_80195b38(3,unaff_r30,(int)(char)(cVar2 + '\x01'));
    FUN_80186e20(0x3fe99999a0000000,uVar5,(int)cVar2,3,(int)(char)(cVar2 + '\x01'));
    uVar6 = uVar10 ^ 0x80000000;
    iVar3 = iVar9 + 0x5a;
    iVar9 = iVar9 + 1;
    uVar10 = uVar10 + 0x58;
    puVar8[5] = 0;
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0) + 128.0;
    puVar8[6] = fVar1;
    puVar8[3] = 0;
    puVar8[4] = fVar1;
    puVar8[0xb] = 0;
    puVar8[0xc] = 0;
    puVar8[0xd] = 0;
    puVar8[0xe] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    puVar8[10] = 0;
    *(undefined2 *)((int)puVar8 + 0x4a) = 0;
    *(undefined2 *)((int)puVar8 + 0x4e) = 0;
    *(undefined2 *)(puVar8 + 0x13) = 0;
    *(undefined1 *)(puVar8 + 0x12) = 1;
    puVar8[0xf] = 0x3f800000;
    puVar8[0x10] = 0x3f800000;
    puVar8[0x11] = 0;
    *(undefined1 *)((int)puVar8 + 0x49) = 0;
    puVar11[0x5e] = iVar4;
    puVar11 = puVar11 + 1;
    *(int *)(*(int *)(iVar4 + 0x24) + 4) = iVar3;
  } while (iVar9 < 3);
  return;
}

/* 80197838 FUN_80197838 - 352 bytes, called from 7 places: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197838(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == 'f') {
    iVar1 = task_create(DAT_8034710c,FUN_801867b8);
  }
  else if (param_1 == 'g') {
    iVar1 = task_create(DAT_8034710c,FUN_8018dd24);
  }
  else {
    iVar1 = task_create(DAT_8034710c,FUN_8018858c);
  }
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  *puVar3 = 0;
  puVar3[0x2f] = 0;
  if (param_1 == 'f') {
    FUN_80186908();
  }
  else if (param_1 == 'g') {
    FUN_8018defc();
  }
  else {
    FUN_8018873c(*(int *)(iVar1 + 0x24) + 0x74);
  }
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  *(undefined2 *)((int)puVar3 + 0x4a) = 0;
  *(undefined2 *)((int)puVar3 + 0x4e) = 0;
  *(undefined2 *)(puVar3 + 0x13) = 0;
  *(undefined1 *)(puVar3 + 0x12) = 0;
  puVar3[0xf] = 0x3f800000;
  puVar3[0x10] = 0x3f800000;
  puVar3[0x11] = 0;
  *(undefined1 *)((int)puVar3 + 0x49) = 0;
  (&DAT_80306f98)[param_1] = iVar1;
  *(int *)(*(int *)(iVar1 + 0x24) + 4) = (int)param_1;
  return;
}

/* 80197998 FUN_80197998 - 388 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197998(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar1 = task_create(DAT_8034710c,FUN_801887ec);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar4 = *(undefined4 **)(iVar1 + 0x24);
    *puVar4 = 0;
    uVar2 = mem_alloc(100);
    puVar4[0x2f] = uVar2;
    FUN_80189900(uVar2,param_1,(int)(char)((char)iVar5 + -1),3,0);
    iVar3 = *(int *)(iVar1 + 0x24) + 0x74;
    if (iVar5 == 0) {
      FUN_80189834(0,iVar3);
    }
    else {
      FUN_80189788(0xbfe0000000000000,uVar2,iVar3,(int)(char)((char)iVar5 + -1));
    }
    puVar4[5] = 0x43a00000;
    iVar3 = iVar5 + 0x41;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0x43480000;
    puVar4[3] = 0x43a00000;
    puVar4[4] = 0x43480000;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x45] = iVar1;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar3;
  } while (iVar5 < 7);
  return;
}

/* 80197b1c FUN_80197b1c - 424 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197b1c(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar1 = task_create(DAT_8034710c,FUN_801887ec);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar4 = *(undefined4 **)(iVar1 + 0x24);
    *puVar4 = 0;
    uVar2 = mem_alloc(100);
    puVar4[0x2f] = uVar2;
    FUN_80189900(uVar2,(int)param_1,(int)(char)((char)iVar5 + -1),2,0);
    iVar3 = *(int *)(iVar1 + 0x24) + 0x74;
    if (iVar5 == 0) {
      FUN_80189834(0,iVar3);
    }
    else if (iVar5 == 1) {
      FUN_8018968c(0xbfe0000000000000,uVar2,iVar3,(int)param_1,0);
    }
    else {
      FUN_801895c0(0xbfe0000000000000,uVar2,iVar3,(int)(char)((char)iVar5 + -1));
    }
    puVar4[5] = 0x43a00000;
    iVar3 = iVar5 + 0x48;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0x43480000;
    puVar4[3] = 0x43a00000;
    puVar4[4] = 0x43480000;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x4c] = iVar1;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar3;
  } while (iVar5 < 7);
  return;
}

/* 80197cc4 FUN_80197cc4 - 388 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197cc4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar1 = task_create(DAT_8034710c,FUN_801887ec);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar4 = *(undefined4 **)(iVar1 + 0x24);
    *puVar4 = 0;
    uVar2 = mem_alloc(100);
    puVar4[0x2f] = uVar2;
    FUN_80189900(uVar2,param_1,(int)(char)((char)iVar5 + -1),1,0);
    iVar3 = *(int *)(iVar1 + 0x24) + 0x74;
    if (iVar5 == 0) {
      FUN_80189834(0,iVar3);
    }
    else {
      FUN_80189214(0xbfe0000000000000,uVar2,iVar3,(int)(char)((char)iVar5 + -1));
    }
    puVar4[5] = 0x43a00000;
    iVar3 = iVar5 + 0x3a;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0x43480000;
    puVar4[3] = 0x43a00000;
    puVar4[4] = 0x43480000;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x3e] = iVar1;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar3;
  } while (iVar5 < 7);
  return;
}

/* 80197e48 FUN_80197e48 - 388 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197e48(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar1 = task_create(DAT_8034710c,FUN_801887ec);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar4 = *(undefined4 **)(iVar1 + 0x24);
    *puVar4 = 0;
    uVar2 = mem_alloc(100);
    puVar4[0x2f] = uVar2;
    FUN_80189900(uVar2,param_1,(int)(char)((char)iVar5 + -1),0,0);
    iVar3 = *(int *)(iVar1 + 0x24) + 0x74;
    if (iVar5 == 0) {
      FUN_80189834(0,iVar3);
    }
    else {
      FUN_80189214(0xbfe0000000000000,uVar2,iVar3,(int)(char)((char)iVar5 + -1));
    }
    puVar4[5] = 0x43a00000;
    iVar3 = iVar5 + 0x33;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0x43480000;
    puVar4[3] = 0x43a00000;
    puVar4[4] = 0x43480000;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x37] = iVar1;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar3;
  } while (iVar5 < 7);
  return;
}

/* 80197fcc FUN_80197fcc - 332 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80197fcc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_80189dbc);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    *puVar4 = 0;
    uVar3 = mem_alloc(4);
    puVar4[0x2f] = uVar3;
    FUN_80189db0(uVar3,(int)(char)iVar5);
    FUN_8018a07c(*(int *)(iVar2 + 0x24) + 0x74,(int)(char)iVar5);
    puVar4[5] = 0;
    iVar1 = iVar5 + 0x91;
    iVar5 = iVar5 + 1;
    puVar4[6] = 0x43840000;
    puVar4[3] = 0;
    puVar4[4] = 0x43840000;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 1;
    puVar4[0xf] = 0x3f333333;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar6[0x95] = iVar2;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while (iVar5 < 4);
  return;
}

/* 80198118 FUN_80198118 - 116 bytes, called from 1 place: FUN_801968e8 */
void FUN_80198118(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar4 = 0;
  do {
    if (iVar4 == 2) {
      uVar5 = 0x10;
      iVar6 = 0x8b;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        uVar5 = 0xe;
        iVar6 = 0x89;
      }
      else {
        if (iVar4 < 0) {
          FUN_801981b4();
          return;
        }
        uVar5 = 0xf;
        iVar6 = 0x8a;
      }
    }
    else {
      uVar5 = 0x11;
      iVar6 = 0x8c;
    }
    iVar1 = task_create(DAT_8034710c,FUN_8016f138);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar3 = *(undefined4 **)(iVar1 + 0x24);
    *puVar3 = 0;
    uVar2 = mem_alloc(8);
    puVar3[0x2f] = uVar2;
    FUN_8016f128(0x3ff0000000000000,uVar2,1,uVar5);
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar1 + 0x24) + 0x74,uVar5);
    puVar3[5] = 0;
    iVar4 = iVar4 + 1;
    puVar3[6] = 0x43840000;
    puVar3[3] = 0;
    puVar3[4] = 0x43840000;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)((int)puVar3 + 0x4a) = 0;
    *(undefined2 *)((int)puVar3 + 0x4e) = 0;
    *(undefined2 *)(puVar3 + 0x13) = 0;
    *(undefined1 *)(puVar3 + 0x12) = 1;
    puVar3[0xf] = 0x3f333333;
    puVar3[0x10] = 0x3f800000;
    puVar3[0x11] = 0;
    *(undefined1 *)((int)puVar3 + 0x49) = 0;
    (&DAT_80306f98)[iVar6] = iVar1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar6;
  } while (iVar4 < 4);
  iVar4 = task_create(DAT_8034710c,FUN_8019ada0);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar4 + 0x24) = uVar2;
  puVar3 = *(undefined4 **)(iVar4 + 0x24);
  *puVar3 = 0;
  uVar2 = mem_alloc(8);
  puVar3[0x2f] = uVar2;
  FUN_8019ad94(uVar2,0,0);
  FUN_8019b36c(*(int *)(iVar4 + 0x24) + 0x74);
  iVar6 = 0;
  puVar3[5] = 0;
  puVar3[6] = 0x43840000;
  puVar7 = &DAT_80306f88;
  puVar3[3] = 0;
  puVar3[4] = 0x43840000;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  *(undefined2 *)((int)puVar3 + 0x4a) = 0;
  *(undefined2 *)((int)puVar3 + 0x4e) = 0;
  *(undefined2 *)(puVar3 + 0x13) = 0;
  *(undefined1 *)(puVar3 + 0x12) = 0;
  puVar3[0xf] = 0x3f800000;
  puVar3[0x10] = 0x3f800000;
  puVar3[0x11] = 0;
  *(undefined1 *)((int)puVar3 + 0x49) = 0;
  DAT_803071f4 = iVar4;
  *(undefined4 *)(*(int *)(iVar4 + 0x24) + 4) = 0x97;
  do {
    iVar1 = task_create(DAT_8034710c,FUN_8019b44c);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar3 = *(undefined4 **)(iVar1 + 0x24);
    *puVar3 = 0;
    uVar2 = mem_alloc(0xc);
    puVar3[0x2f] = uVar2;
    FUN_8019b42c(uVar2,iVar6);
    FUN_8019bd2c(*(int *)(iVar1 + 0x24) + 0x74,iVar6);
    puVar3[5] = 0;
    iVar4 = iVar6 + 0x98;
    iVar6 = iVar6 + 1;
    puVar3[6] = 0x43840000;
    puVar3[3] = 0;
    puVar3[4] = 0x43840000;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)((int)puVar3 + 0x4a) = 0;
    *(undefined2 *)((int)puVar3 + 0x4e) = 0;
    *(undefined2 *)(puVar3 + 0x13) = 0;
    *(undefined1 *)(puVar3 + 0x12) = 0;
    puVar3[0xf] = 0x3f800000;
    puVar3[0x10] = 0x3f800000;
    puVar3[0x11] = 0;
    *(undefined1 *)((int)puVar3 + 0x49) = 0;
    puVar7[0x9c] = iVar1;
    puVar7 = puVar7 + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar4;
  } while (iVar6 < 3);
  return;
}

/* 8019818c thunk_FUN_801981b4 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_801981b4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r26;
  undefined1 uVar5;
  int iVar6;
  undefined4 unaff_r30;
  int unaff_r31;
  double unaff_f28;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  do {
    uVar5 = 0x11;
    iVar6 = 0x8c;
    while( true ) {
      while( true ) {
        iVar1 = task_create(DAT_8034710c,unaff_r30);
        uVar2 = mem_alloc(0xc0);
        *(undefined4 *)(iVar1 + 0x24) = uVar2;
        puVar4 = *(undefined4 **)(iVar1 + 0x24);
        *puVar4 = 0;
        uVar2 = mem_alloc(8);
        puVar4[0x2f] = uVar2;
        FUN_8016f128(0x3ff0000000000000,uVar2,1,uVar5);
        FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar1 + 0x24) + 0x74,uVar5);
        puVar4[5] = (float)unaff_f28;
        unaff_r26 = unaff_r26 + 1;
        puVar4[6] = (float)unaff_f31;
        puVar4[3] = (float)unaff_f28;
        puVar4[4] = (float)unaff_f31;
        puVar4[0xb] = (float)unaff_f28;
        puVar4[0xc] = (float)unaff_f28;
        puVar4[0xd] = (float)unaff_f28;
        puVar4[0xe] = (float)unaff_f28;
        puVar4[7] = (float)unaff_f28;
        puVar4[8] = (float)unaff_f28;
        puVar4[9] = (float)unaff_f28;
        puVar4[10] = (float)unaff_f28;
        *(undefined2 *)((int)puVar4 + 0x4a) = 0;
        *(undefined2 *)((int)puVar4 + 0x4e) = 0;
        *(undefined2 *)(puVar4 + 0x13) = 0;
        *(undefined1 *)(puVar4 + 0x12) = 1;
        puVar4[0xf] = (float)unaff_f30;
        puVar4[0x10] = (float)unaff_f29;
        puVar4[0x11] = 0;
        *(undefined1 *)((int)puVar4 + 0x49) = 0;
        *(int *)(unaff_r31 + iVar6 * 4 + 0x10) = iVar1;
        *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar6;
        if (3 < unaff_r26) {
          iVar6 = task_create(DAT_8034710c,FUN_8019ada0);
          uVar2 = mem_alloc(0xc0);
          *(undefined4 *)(iVar6 + 0x24) = uVar2;
          puVar4 = *(undefined4 **)(iVar6 + 0x24);
          *puVar4 = 0;
          uVar2 = mem_alloc(8);
          puVar4[0x2f] = uVar2;
          FUN_8019ad94(uVar2,0,0);
          FUN_8019b36c(*(int *)(iVar6 + 0x24) + 0x74);
          iVar1 = 0;
          puVar4[5] = 0;
          puVar4[6] = 0x43840000;
          puVar4[3] = 0;
          puVar4[4] = 0x43840000;
          puVar4[0xb] = 0;
          puVar4[0xc] = 0;
          puVar4[0xd] = 0;
          puVar4[0xe] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
          puVar4[9] = 0;
          puVar4[10] = 0;
          *(undefined2 *)((int)puVar4 + 0x4a) = 0;
          *(undefined2 *)((int)puVar4 + 0x4e) = 0;
          *(undefined2 *)(puVar4 + 0x13) = 0;
          *(undefined1 *)(puVar4 + 0x12) = 0;
          puVar4[0xf] = 0x3f800000;
          puVar4[0x10] = 0x3f800000;
          puVar4[0x11] = 0;
          *(undefined1 *)((int)puVar4 + 0x49) = 0;
          *(int *)(unaff_r31 + 0x26c) = iVar6;
          *(undefined4 *)(*(int *)(iVar6 + 0x24) + 4) = 0x97;
          do {
            iVar3 = task_create(DAT_8034710c,FUN_8019b44c);
            uVar2 = mem_alloc(0xc0);
            *(undefined4 *)(iVar3 + 0x24) = uVar2;
            puVar4 = *(undefined4 **)(iVar3 + 0x24);
            *puVar4 = 0;
            uVar2 = mem_alloc(0xc);
            puVar4[0x2f] = uVar2;
            FUN_8019b42c(uVar2,iVar1);
            FUN_8019bd2c(*(int *)(iVar3 + 0x24) + 0x74,iVar1);
            puVar4[5] = 0;
            iVar6 = iVar1 + 0x98;
            iVar1 = iVar1 + 1;
            puVar4[6] = 0x43840000;
            puVar4[3] = 0;
            puVar4[4] = 0x43840000;
            puVar4[0xb] = 0;
            puVar4[0xc] = 0;
            puVar4[0xd] = 0;
            puVar4[0xe] = 0;
            puVar4[7] = 0;
            puVar4[8] = 0;
            puVar4[9] = 0;
            puVar4[10] = 0;
            *(undefined2 *)((int)puVar4 + 0x4a) = 0;
            *(undefined2 *)((int)puVar4 + 0x4e) = 0;
            *(undefined2 *)(puVar4 + 0x13) = 0;
            *(undefined1 *)(puVar4 + 0x12) = 0;
            puVar4[0xf] = 0x3f800000;
            puVar4[0x10] = 0x3f800000;
            puVar4[0x11] = 0;
            *(undefined1 *)((int)puVar4 + 0x49) = 0;
            *(int *)(unaff_r31 + 0x270) = iVar3;
            unaff_r31 = unaff_r31 + 4;
            *(int *)(*(int *)(iVar3 + 0x24) + 4) = iVar6;
          } while (iVar1 < 3);
          return;
        }
        if (unaff_r26 != 2) break;
        uVar5 = 0x10;
        iVar6 = 0x8b;
      }
      if (1 < unaff_r26) break;
      if (unaff_r26 == 0) {
        uVar5 = 0xe;
        iVar6 = 0x89;
      }
      else {
        if (unaff_r26 < 0) {
          FUN_801981b4();
          return;
        }
        uVar5 = 0xf;
        iVar6 = 0x8a;
      }
    }
  } while( true );
}

/* 801981b4 FUN_801981b4 - 700 bytes, called from 1 place: FUN_80198118
 *   Uses: task_create, mem_alloc.
 */
void FUN_801981b4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r26;
  undefined1 uVar5;
  int iVar6;
  undefined4 unaff_r30;
  int unaff_r31;
  double unaff_f28;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  do {
    uVar5 = 0x11;
    iVar6 = 0x8c;
    while( true ) {
      while( true ) {
        iVar1 = task_create(DAT_8034710c,unaff_r30);
        uVar2 = mem_alloc(0xc0);
        *(undefined4 *)(iVar1 + 0x24) = uVar2;
        puVar4 = *(undefined4 **)(iVar1 + 0x24);
        *puVar4 = 0;
        uVar2 = mem_alloc(8);
        puVar4[0x2f] = uVar2;
        FUN_8016f128(0x3ff0000000000000,uVar2,1,uVar5);
        FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar1 + 0x24) + 0x74,uVar5);
        puVar4[5] = (float)unaff_f28;
        unaff_r26 = unaff_r26 + 1;
        puVar4[6] = (float)unaff_f31;
        puVar4[3] = (float)unaff_f28;
        puVar4[4] = (float)unaff_f31;
        puVar4[0xb] = (float)unaff_f28;
        puVar4[0xc] = (float)unaff_f28;
        puVar4[0xd] = (float)unaff_f28;
        puVar4[0xe] = (float)unaff_f28;
        puVar4[7] = (float)unaff_f28;
        puVar4[8] = (float)unaff_f28;
        puVar4[9] = (float)unaff_f28;
        puVar4[10] = (float)unaff_f28;
        *(undefined2 *)((int)puVar4 + 0x4a) = 0;
        *(undefined2 *)((int)puVar4 + 0x4e) = 0;
        *(undefined2 *)(puVar4 + 0x13) = 0;
        *(undefined1 *)(puVar4 + 0x12) = 1;
        puVar4[0xf] = (float)unaff_f30;
        puVar4[0x10] = (float)unaff_f29;
        puVar4[0x11] = 0;
        *(undefined1 *)((int)puVar4 + 0x49) = 0;
        *(int *)(unaff_r31 + iVar6 * 4 + 0x10) = iVar1;
        *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar6;
        if (3 < unaff_r26) {
          iVar6 = task_create(DAT_8034710c,FUN_8019ada0);
          uVar2 = mem_alloc(0xc0);
          *(undefined4 *)(iVar6 + 0x24) = uVar2;
          puVar4 = *(undefined4 **)(iVar6 + 0x24);
          *puVar4 = 0;
          uVar2 = mem_alloc(8);
          puVar4[0x2f] = uVar2;
          FUN_8019ad94(uVar2,0,0);
          FUN_8019b36c(*(int *)(iVar6 + 0x24) + 0x74);
          iVar1 = 0;
          puVar4[5] = 0;
          puVar4[6] = 0x43840000;
          puVar4[3] = 0;
          puVar4[4] = 0x43840000;
          puVar4[0xb] = 0;
          puVar4[0xc] = 0;
          puVar4[0xd] = 0;
          puVar4[0xe] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
          puVar4[9] = 0;
          puVar4[10] = 0;
          *(undefined2 *)((int)puVar4 + 0x4a) = 0;
          *(undefined2 *)((int)puVar4 + 0x4e) = 0;
          *(undefined2 *)(puVar4 + 0x13) = 0;
          *(undefined1 *)(puVar4 + 0x12) = 0;
          puVar4[0xf] = 0x3f800000;
          puVar4[0x10] = 0x3f800000;
          puVar4[0x11] = 0;
          *(undefined1 *)((int)puVar4 + 0x49) = 0;
          *(int *)(unaff_r31 + 0x26c) = iVar6;
          *(undefined4 *)(*(int *)(iVar6 + 0x24) + 4) = 0x97;
          do {
            iVar3 = task_create(DAT_8034710c,FUN_8019b44c);
            uVar2 = mem_alloc(0xc0);
            *(undefined4 *)(iVar3 + 0x24) = uVar2;
            puVar4 = *(undefined4 **)(iVar3 + 0x24);
            *puVar4 = 0;
            uVar2 = mem_alloc(0xc);
            puVar4[0x2f] = uVar2;
            FUN_8019b42c(uVar2,iVar1);
            FUN_8019bd2c(*(int *)(iVar3 + 0x24) + 0x74,iVar1);
            puVar4[5] = 0;
            iVar6 = iVar1 + 0x98;
            iVar1 = iVar1 + 1;
            puVar4[6] = 0x43840000;
            puVar4[3] = 0;
            puVar4[4] = 0x43840000;
            puVar4[0xb] = 0;
            puVar4[0xc] = 0;
            puVar4[0xd] = 0;
            puVar4[0xe] = 0;
            puVar4[7] = 0;
            puVar4[8] = 0;
            puVar4[9] = 0;
            puVar4[10] = 0;
            *(undefined2 *)((int)puVar4 + 0x4a) = 0;
            *(undefined2 *)((int)puVar4 + 0x4e) = 0;
            *(undefined2 *)(puVar4 + 0x13) = 0;
            *(undefined1 *)(puVar4 + 0x12) = 0;
            puVar4[0xf] = 0x3f800000;
            puVar4[0x10] = 0x3f800000;
            puVar4[0x11] = 0;
            *(undefined1 *)((int)puVar4 + 0x49) = 0;
            *(int *)(unaff_r31 + 0x270) = iVar3;
            unaff_r31 = unaff_r31 + 4;
            *(int *)(*(int *)(iVar3 + 0x24) + 4) = iVar6;
          } while (iVar1 < 3);
          return;
        }
        if (unaff_r26 != 2) break;
        uVar5 = 0x10;
        iVar6 = 0x8b;
      }
      if (1 < unaff_r26) break;
      if (unaff_r26 == 0) {
        uVar5 = 0xe;
        iVar6 = 0x89;
      }
      else {
        if (unaff_r26 < 0) {
          FUN_801981b4();
          return;
        }
        uVar5 = 0xf;
        iVar6 = 0x8a;
      }
    }
  } while( true );
}

/* 8019844c FUN_8019844c - 624 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_8019844c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar7;
  int iVar6;
  int iVar8;

  iVar4 = 0;
  do {
    if (iVar4 == 0) {
      uVar7 = 0xc;
      iVar8 = 0x87;
    }
    else {
      uVar7 = 0xd;
      iVar8 = 0x88;
    }
    iVar1 = task_create(DAT_8034710c,FUN_8016f138);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar3 = *(undefined4 **)(iVar1 + 0x24);
    *puVar3 = 0;
    uVar2 = mem_alloc(8);
    puVar3[0x2f] = uVar2;
    FUN_8016f128(0x3ff0000000000000,uVar2,1,uVar7);
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar1 + 0x24) + 0x74,uVar7);
    puVar3[5] = 0;
    iVar4 = iVar4 + 1;
    iVar6 = 0;
    puVar3[6] = 0x43840000;
    puVar3[3] = 0;
    puVar3[4] = 0x43840000;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)((int)puVar3 + 0x4a) = 0;
    *(undefined2 *)((int)puVar3 + 0x4e) = 0;
    *(undefined2 *)(puVar3 + 0x13) = 0;
    *(undefined1 *)(puVar3 + 0x12) = 1;
    puVar3[0xf] = 0x3f333333;
    puVar3[0x10] = 0x3f800000;
    puVar3[0x11] = 0;
    *(undefined1 *)((int)puVar3 + 0x49) = 0;
    (&DAT_80306f98)[iVar8] = iVar1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar8;
  } while (iVar4 < 2);
  puVar3 = &DAT_80306f88;
  do {
    iVar8 = task_create(DAT_8034710c,FUN_8018dfc4);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar8 + 0x24) = uVar2;
    puVar5 = *(undefined4 **)(iVar8 + 0x24);
    *puVar5 = 0;
    uVar2 = mem_alloc(0xc);
    puVar5[0x2f] = uVar2;
    FUN_8018dfbc(uVar2,0);
    FUN_8018dfb4(uVar2,iVar6);
    FUN_8018dfac(uVar2,0);
    FUN_8018e7f0(*(int *)(iVar8 + 0x24) + 0x74);
    puVar5[5] = 0;
    iVar4 = iVar6 + 0x8d;
    iVar6 = iVar6 + 1;
    puVar5[6] = 0x43840000;
    puVar5[3] = 0;
    puVar5[4] = 0x43840000;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined2 *)((int)puVar5 + 0x4a) = 0;
    *(undefined2 *)((int)puVar5 + 0x4e) = 0;
    *(undefined2 *)(puVar5 + 0x13) = 0;
    *(undefined1 *)(puVar5 + 0x12) = 1;
    puVar5[0xf] = 0x3f333333;
    puVar5[0x10] = 0x3f800000;
    puVar5[0x11] = 0;
    *(undefined1 *)((int)puVar5 + 0x49) = 0;
    puVar3[0x91] = iVar8;
    puVar3 = puVar3 + 1;
    *(int *)(*(int *)(iVar8 + 0x24) + 4) = iVar4;
  } while (iVar6 < 4);
  return;
}

/* 801986bc FUN_801986bc - 572 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_801986bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;

  puVar7 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8018e82c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    *puVar4 = 0;
    uVar3 = mem_alloc(0xc);
    puVar4[0x2f] = uVar3;
    FUN_8018e81c(uVar3,(int)(char)((char)iVar5 + '\x0f'),0xffffffff);
    FUN_80191a04(*(int *)(iVar2 + 0x24) + 0x74,iVar5 + 0xf);
    puVar4[5] = 0;
    iVar1 = iVar5 + 0x83;
    iVar5 = iVar5 + 1;
    iVar8 = 0;
    puVar4[6] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined2 *)((int)puVar4 + 0x4a) = 0;
    *(undefined2 *)((int)puVar4 + 0x4e) = 0;
    *(undefined2 *)(puVar4 + 0x13) = 0;
    *(undefined1 *)(puVar4 + 0x12) = 1;
    puVar4[0xf] = 0x3f333333;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar7[0x87] = iVar2;
    puVar7 = puVar7 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while (iVar5 < 2);
  puVar7 = &DAT_80306f88;
  do {
    iVar1 = task_create(DAT_8034710c,FUN_8016e220);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    puVar6 = *(undefined4 **)(iVar1 + 0x24);
    *puVar6 = 0;
    puVar4 = (undefined4 *)mem_alloc(0x1c);
    puVar6[0x2f] = puVar4;
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[3] = 0xffffffff;
    *(char *)(puVar4 + 5) = (char)iVar8;
    puVar4[6] = 1;
    puVar4[4] = iVar8;
    FUN_8016e818(puVar6 + 0x1d,1);
    puVar6[5] = 0;
    iVar5 = iVar8 + 0x85;
    iVar8 = iVar8 + 1;
    puVar6[6] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    *(undefined2 *)((int)puVar6 + 0x4a) = 0;
    *(undefined2 *)((int)puVar6 + 0x4e) = 0;
    *(undefined2 *)(puVar6 + 0x13) = 0;
    *(undefined1 *)(puVar6 + 0x12) = 1;
    puVar6[0xf] = 0x3f333333;
    puVar6[0x10] = 0x3f800000;
    puVar6[0x11] = 0;
    *(undefined1 *)((int)puVar6 + 0x49) = 0;
    puVar7[0x89] = iVar1;
    puVar7 = puVar7 + 1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar5;
  } while (iVar8 < 2);
  return;
}

/* 801988f8 FUN_801988f8 - 276 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_801988f8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_78 [27];

  iVar1 = task_create(DAT_8034710c,FUN_80186a60);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  puVar4 = *(undefined4 **)(iVar1 + 0x24);
  *puVar4 = 0;
  uVar2 = mem_alloc(100);
  puVar3 = local_78;
  puVar4[0x2f] = uVar2;
  iVar5 = 0xb;
  do {
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    puVar3 = puVar3 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_801869b8(uVar2,local_78);
  FUN_80186d2c(*(int *)(iVar1 + 0x24) + 0x74);
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  *(undefined2 *)((int)puVar4 + 0x4a) = 0;
  *(undefined2 *)((int)puVar4 + 0x4e) = 0;
  *(undefined2 *)(puVar4 + 0x13) = 0;
  *(undefined1 *)(puVar4 + 0x12) = 0;
  puVar4[0xf] = 0x3f800000;
  puVar4[0x10] = 0x3f800000;
  puVar4[0x11] = 0;
  *(undefined1 *)((int)puVar4 + 0x49) = 0;
  DAT_803071a0 = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 0x82;
  return;
}

/* 80198a0c FUN_80198a0c - 372 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80198a0c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;

  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      uVar5 = 0x12;
      iVar4 = 0x9b;
    }
    else {
      uVar5 = 0x13;
      iVar4 = 0x9c;
    }
    iVar1 = task_create(DAT_8034710c,FUN_8016f138);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar3 = *(undefined4 **)(iVar1 + 0x24);
    *puVar3 = 0;
    uVar2 = mem_alloc(8);
    puVar3[0x2f] = uVar2;
    FUN_8016f128(0x3ff0000000000000,uVar2,1,uVar5);
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar1 + 0x24) + 0x74,uVar5);
    puVar3[5] = 0;
    iVar6 = iVar6 + 1;
    puVar3[6] = 0x43840000;
    puVar3[3] = 0;
    puVar3[4] = 0x43840000;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)((int)puVar3 + 0x4a) = 0;
    *(undefined2 *)((int)puVar3 + 0x4e) = 0;
    *(undefined2 *)(puVar3 + 0x13) = 0;
    *(undefined1 *)(puVar3 + 0x12) = 1;
    puVar3[0xf] = 0x3f333333;
    puVar3[0x10] = 0x3f800000;
    puVar3[0x11] = 0;
    *(undefined1 *)((int)puVar3 + 0x49) = 0;
    (&DAT_80306f98)[iVar4] = iVar1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar4;
  } while (iVar6 < 2);
  return;
}

/* 80198b80 FUN_80198b80 - 372 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80198b80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;

  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      uVar5 = 10;
      iVar4 = 5;
    }
    else {
      uVar5 = 0xb;
      iVar4 = 0x1e;
    }
    iVar1 = task_create(DAT_8034710c,FUN_8016f138);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    puVar3 = *(undefined4 **)(iVar1 + 0x24);
    *puVar3 = 0;
    uVar2 = mem_alloc(8);
    puVar3[0x2f] = uVar2;
    FUN_8016f128(0x3ff0000000000000,uVar2,1,uVar5);
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar1 + 0x24) + 0x74,uVar5);
    puVar3[5] = 0;
    iVar6 = iVar6 + 1;
    puVar3[6] = 0x43840000;
    puVar3[3] = 0;
    puVar3[4] = 0x43840000;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)((int)puVar3 + 0x4a) = 0;
    *(undefined2 *)((int)puVar3 + 0x4e) = 0;
    *(undefined2 *)(puVar3 + 0x13) = 0;
    *(undefined1 *)(puVar3 + 0x12) = 1;
    puVar3[0xf] = 0x3f333333;
    puVar3[0x10] = 0x3f800000;
    puVar3[0x11] = 0;
    *(undefined1 *)((int)puVar3 + 0x49) = 0;
    (&DAT_80306f98)[iVar4] = iVar1;
    *(int *)(*(int *)(iVar1 + 0x24) + 4) = iVar4;
  } while (iVar6 < 2);
  return;
}

/* 80198cf4 FUN_80198cf4 - 412 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80198cf4(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;

  puVar9 = &DAT_80306f88;
  iVar8 = 0;
  uVar10 = 0;
  do {
    iVar4 = task_create(DAT_8034710c,FUN_8016f138);
    uVar5 = mem_alloc(0xc0);
    *(undefined4 *)(iVar4 + 0x24) = uVar5;
    puVar7 = *(undefined4 **)(iVar4 + 0x24);
    *puVar7 = 0;
    uVar5 = mem_alloc(8);
    cVar2 = (char)iVar8;
    puVar7[0x2f] = uVar5;
    FUN_8016f128(0x3ff0000000000000,uVar5,(int)(char)(cVar2 + '\x01'),(int)(char)(cVar2 + '\x06'));
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar4 + 0x24) + 0x74,(int)(char)(cVar2 + '\x06'));
    uVar6 = uVar10 ^ 0x80000000;
    iVar3 = iVar8 + 0x1a;
    iVar8 = iVar8 + 1;
    uVar10 = uVar10 + 0x40;
    puVar7[5] = 0;
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0) + 200.0;
    puVar7[6] = fVar1;
    puVar7[3] = 0;
    puVar7[4] = fVar1;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    *(undefined2 *)((int)puVar7 + 0x4a) = 0;
    *(undefined2 *)((int)puVar7 + 0x4e) = 0;
    *(undefined2 *)(puVar7 + 0x13) = 0;
    *(undefined1 *)(puVar7 + 0x12) = 1;
    puVar7[0xf] = 0x3f333333;
    puVar7[0x10] = 0x3f800000;
    puVar7[0x11] = 0;
    *(undefined1 *)((int)puVar7 + 0x49) = 0;
    puVar9[0x1e] = iVar4;
    puVar9 = puVar9 + 1;
    *(int *)(*(int *)(iVar4 + 0x24) + 4) = iVar3;
  } while (iVar8 < 4);
  return;
}

/* 80198e90 FUN_80198e90 - 404 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80198e90(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;

  puVar9 = &DAT_80306f88;
  iVar8 = 0;
  uVar10 = 0;
  do {
    iVar4 = task_create(DAT_8034710c,FUN_8016f138);
    uVar5 = mem_alloc(0xc0);
    *(undefined4 *)(iVar4 + 0x24) = uVar5;
    puVar7 = *(undefined4 **)(iVar4 + 0x24);
    *puVar7 = 0;
    uVar5 = mem_alloc(8);
    cVar2 = (char)iVar8;
    puVar7[0x2f] = uVar5;
    FUN_8016f128(0x3ff0000000000000,uVar5,(int)(char)(cVar2 + '\x01'),(int)cVar2);
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar4 + 0x24) + 0x74,(int)cVar2);
    uVar6 = uVar10 ^ 0x80000000;
    iVar3 = iVar8 + 0x1f;
    iVar8 = iVar8 + 1;
    uVar10 = uVar10 + 0x40;
    puVar7[5] = 0;
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0) + 200.0;
    puVar7[6] = fVar1;
    puVar7[3] = 0;
    puVar7[4] = fVar1;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    *(undefined2 *)((int)puVar7 + 0x4a) = 0;
    *(undefined2 *)((int)puVar7 + 0x4e) = 0;
    *(undefined2 *)(puVar7 + 0x13) = 0;
    *(undefined1 *)(puVar7 + 0x12) = 1;
    puVar7[0xf] = 0x3f333333;
    puVar7[0x10] = 0x3f800000;
    puVar7[0x11] = 0;
    *(undefined1 *)((int)puVar7 + 0x49) = 0;
    puVar9[0x23] = iVar4;
    puVar9 = puVar9 + 1;
    *(int *)(*(int *)(iVar4 + 0x24) + 4) = iVar3;
  } while (iVar8 < 4);
  return;
}

/* 80199024 FUN_80199024 - 456 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80199024(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;

  puVar9 = &DAT_8030b7f4;
  iVar8 = 6;
  uVar7 = 0;
  for (iVar6 = 0; iVar6 < DAT_80306f94; iVar6 = iVar6 + 1) {
    uVar1 = puVar9[0x328];
    iVar5 = 0;
    iVar10 = iVar8;
    iVar11 = iVar8 << 2;
    do {
      iVar2 = task_create(DAT_8034710c,FUN_8018a16c);
      uVar3 = mem_alloc(0xc0);
      *(undefined4 *)(iVar2 + 0x24) = uVar3;
      puVar4 = *(undefined4 **)(iVar2 + 0x24);
      *puVar4 = 0;
      uVar3 = mem_alloc(0xb4);
      puVar4[0x2f] = uVar3;
      FUN_8018dabc(uVar3,uVar1,(int)(char)iVar6,(int)(char)iVar5,0);
      FUN_8018c00c(0x3ff0000000000000,puVar4,(int)(char)iVar6,(int)(char)iVar5);
      iVar5 = iVar5 + 1;
      puVar4[5] = 0x43a00000;
      puVar4[6] = (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
      puVar4[3] = 0x43a00000;
      puVar4[4] = (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - 4503601774854144.0);
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      *(undefined2 *)((int)puVar4 + 0x4a) = 0;
      *(undefined2 *)((int)puVar4 + 0x4e) = 0;
      *(undefined2 *)(puVar4 + 0x13) = 0;
      *(undefined1 *)(puVar4 + 0x12) = 0;
      puVar4[0xf] = 0x3f800000;
      puVar4[0x10] = 0x3f800000;
      puVar4[0x11] = 0;
      *(undefined1 *)((int)puVar4 + 0x49) = 0;
      *(int *)((int)&DAT_80306f98 + iVar11) = iVar2;
      *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar10;
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 4;
    } while (iVar5 < 5);
    puVar9 = puVar9 + 1;
    iVar8 = iVar8 + 5;
    uVar7 = uVar7 + 0x40;
  }
  return;
}

/* 801991ec FUN_801991ec - 384 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_801991ec(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar7 = &DAT_80306f88;
  iVar6 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_801887ec);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    puVar5 = *(undefined4 **)(iVar2 + 0x24);
    *puVar5 = 0;
    uVar3 = mem_alloc(100);
    cVar1 = (char)iVar6;
    puVar5[0x2f] = uVar3;
    FUN_80189900(uVar3,(int)cVar1,(int)(char)(cVar1 + -1),4,0);
    iVar4 = *(int *)(iVar2 + 0x24) + 0x74;
    if (iVar6 == 0) {
      FUN_80189834(0,iVar4);
    }
    else {
      FUN_80189788(0xbfe0000000000000,uVar3,iVar4,(int)(char)(cVar1 + -1));
    }
    puVar5[5] = 0x43a00000;
    iVar4 = iVar6 + 0x4f;
    iVar6 = iVar6 + 1;
    puVar5[6] = 0x43480000;
    puVar5[3] = 0x43a00000;
    puVar5[4] = 0x43480000;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined2 *)((int)puVar5 + 0x4a) = 0;
    *(undefined2 *)((int)puVar5 + 0x4e) = 0;
    *(undefined2 *)(puVar5 + 0x13) = 0;
    *(undefined1 *)(puVar5 + 0x12) = 0;
    puVar5[0xf] = 0x3f800000;
    puVar5[0x10] = 0x3f800000;
    puVar5[0x11] = 0;
    *(undefined1 *)((int)puVar5 + 0x49) = 0;
    puVar7[0x53] = iVar2;
    puVar7 = puVar7 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar4;
  } while (iVar6 < 7);
  return;
}

/* 8019936c FUN_8019936c - 412 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_8019936c(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;

  puVar9 = &DAT_80306f88;
  iVar8 = 0;
  uVar10 = 0;
  do {
    iVar4 = task_create(DAT_8034710c,FUN_8016f138);
    uVar5 = mem_alloc(0xc0);
    *(undefined4 *)(iVar4 + 0x24) = uVar5;
    puVar7 = *(undefined4 **)(iVar4 + 0x24);
    *puVar7 = 0;
    uVar5 = mem_alloc(8);
    cVar2 = (char)iVar8;
    puVar7[0x2f] = uVar5;
    FUN_8016f128(0x3ff0000000000000,uVar5,(int)(char)(cVar2 + '\x01'),(int)(char)(cVar2 + '\x04'));
    FUN_8016f21c(0x3ff0000000000000,*(int *)(iVar4 + 0x24) + 0x74,(int)(char)(cVar2 + '\x04'));
    uVar6 = uVar10 ^ 0x80000000;
    iVar3 = iVar8 + 0x78;
    iVar8 = iVar8 + 1;
    uVar10 = uVar10 + 0x40;
    puVar7[5] = 0;
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar6) - 4503601774854144.0) + 200.0;
    puVar7[6] = fVar1;
    puVar7[3] = 0;
    puVar7[4] = fVar1;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    *(undefined2 *)((int)puVar7 + 0x4a) = 0;
    *(undefined2 *)((int)puVar7 + 0x4e) = 0;
    *(undefined2 *)(puVar7 + 0x13) = 0;
    *(undefined1 *)(puVar7 + 0x12) = 1;
    puVar7[0xf] = 0x3f333333;
    puVar7[0x10] = 0x3f800000;
    puVar7[0x11] = 0;
    *(undefined1 *)((int)puVar7 + 0x49) = 0;
    puVar9[0x7c] = iVar4;
    puVar9 = puVar9 + 1;
    *(int *)(*(int *)(iVar4 + 0x24) + 4) = iVar3;
  } while (iVar8 < 2);
  return;
}

/* 80199508 FUN_80199508 - 368 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80199508(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = &DAT_80306f88;
  iVar5 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8018e82c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    **(undefined4 **)(iVar2 + 0x24) = 0;
    uVar3 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0xbc) = uVar3;
    FUN_8018e81c(uVar3,5,(int)(char)iVar5);
    FUN_80191a04(*(int *)(iVar2 + 0x24) + 0x74,5);
    iVar4 = *(int *)(iVar2 + 0x24);
    iVar1 = iVar5 + 0x7a;
    iVar5 = iVar5 + 1;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0x43800000;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0x43800000;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    *(undefined2 *)(iVar4 + 0x4a) = 0;
    *(undefined2 *)(iVar4 + 0x4e) = 0;
    *(undefined2 *)(iVar4 + 0x4c) = 0;
    *(undefined1 *)(iVar4 + 0x48) = 1;
    *(undefined4 *)(iVar4 + 0x3c) = 0x3f333333;
    *(undefined4 *)(iVar4 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined1 *)(iVar4 + 0x49) = 0;
    puVar6[0x7e] = iVar2;
    puVar6 = puVar6 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while (iVar5 < 8);
  return;
}

/* 80199678 FUN_80199678 - 172 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_80199678(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;

  puVar5 = &DAT_80306f88;
  uVar7 = 0;
  iVar6 = 0;
  do {
    iVar2 = task_create(DAT_8034710c,FUN_8018e82c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    **(undefined4 **)(iVar2 + 0x24) = 0;
    uVar3 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0xbc) = uVar3;
    if (uVar7 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_FUN_802ebc08 + iVar6))();
      return;
    }
    iVar4 = *(int *)(iVar2 + 0x24);
    iVar1 = uVar7 + 0x6c;
    uVar7 = uVar7 + 1;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    iVar6 = iVar6 + 4;
    *(undefined4 *)(iVar4 + 0x18) = 0x43800000;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0x43800000;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    *(undefined2 *)(iVar4 + 0x4a) = 0;
    *(undefined2 *)(iVar4 + 0x4e) = 0;
    *(undefined2 *)(iVar4 + 0x4c) = 0;
    *(undefined1 *)(iVar4 + 0x48) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined1 *)(iVar4 + 0x49) = 0;
    puVar5[0x70] = iVar2;
    puVar5 = puVar5 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar1;
  } while ((int)uVar7 < 0xc);
  return;
}

/* 80199724 FUN_80199724 - 32 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80199724(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_3,1,0xffffffff);
  FUN_80191a04(unaff_r26,3);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 80199744 FUN_80199744 - 32 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80199744(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_3,2,0xffffffff);
  FUN_80191a04(unaff_r26,4);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 80199764 FUN_80199764 - 32 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80199764(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_3,7,0xffffffff);
  FUN_80191a04(unaff_r26,7);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 80199784 FUN_80199784 - 32 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80199784(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_3,8,0xffffffff);
  FUN_80191a04(unaff_r26,8);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 801997a4 FUN_801997a4 - 28 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801997a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_1,9,0xffffffff);
  FUN_80191a04(unaff_r26,9);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 801997c0 FUN_801997c0 - 28 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801997c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_1,10,0xffffffff);
  FUN_80191a04(unaff_r26,10);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 801997dc FUN_801997dc - 28 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801997dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_1,0xd,0xffffffff);
  FUN_80191a04(unaff_r26,0xd);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 801997f8 FUN_801997f8 - 192 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801997f8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r26;
  int unaff_r27;
  undefined4 unaff_r28;
  int unaff_r29;
  int unaff_r30;
  int iVar4;
  uint unaff_r31;
  double unaff_f29;
  double unaff_f30;
  double unaff_f31;

  FUN_8018e81c(param_1,0xe,0xffffffff);
  FUN_80191a04(unaff_r26,0xe);
  do {
    iVar4 = unaff_r30;
    iVar3 = *(int *)(unaff_r29 + 0x24);
    iVar1 = unaff_r31 + 0x6c;
    unaff_r31 = unaff_r31 + 1;
    *(float *)(iVar3 + 0x14) = (float)unaff_f29;
    *(float *)(iVar3 + 0x18) = (float)unaff_f30;
    *(float *)(iVar3 + 0xc) = (float)unaff_f29;
    *(float *)(iVar3 + 0x10) = (float)unaff_f30;
    *(float *)(iVar3 + 0x2c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x30) = (float)unaff_f29;
    *(float *)(iVar3 + 0x34) = (float)unaff_f29;
    *(float *)(iVar3 + 0x38) = (float)unaff_f29;
    *(float *)(iVar3 + 0x1c) = (float)unaff_f29;
    *(float *)(iVar3 + 0x20) = (float)unaff_f29;
    *(float *)(iVar3 + 0x24) = (float)unaff_f29;
    *(float *)(iVar3 + 0x28) = (float)unaff_f29;
    *(undefined2 *)(iVar3 + 0x4a) = 0;
    *(undefined2 *)(iVar3 + 0x4e) = 0;
    *(undefined2 *)(iVar3 + 0x4c) = 0;
    *(undefined1 *)(iVar3 + 0x48) = 0;
    *(float *)(iVar3 + 0x3c) = (float)unaff_f31;
    *(float *)(iVar3 + 0x40) = (float)unaff_f31;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined1 *)(iVar3 + 0x49) = 0;
    *(int *)(unaff_r27 + 0x1c0) = unaff_r29;
    unaff_r27 = unaff_r27 + 4;
    *(int *)(*(int *)(unaff_r29 + 0x24) + 4) = iVar1;
    if (0xb < (int)unaff_r31) {
      return;
    }
    unaff_r29 = task_create(DAT_8034710c,unaff_r28);
    uVar2 = mem_alloc(0xc0);
    *(undefined4 *)(unaff_r29 + 0x24) = uVar2;
    **(undefined4 **)(unaff_r29 + 0x24) = 0;
    uVar2 = mem_alloc(0xc);
    *(undefined4 *)(*(int *)(unaff_r29 + 0x24) + 0xbc) = uVar2;
    unaff_r30 = iVar4 + 4;
  } while (0xb < unaff_r31);
                    /* WARNING: Could not recover jumptable at 0x80199720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_802ebc0c + iVar4))();
  return;
}

/* 801998b8 FUN_801998b8 - 252 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_801998b8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = task_create(DAT_8034710c,FUN_8018e82c);
  uVar2 = mem_alloc(0xc0);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  **(undefined4 **)(iVar1 + 0x24) = 0;
  uVar2 = mem_alloc(0xc);
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0xbc) = uVar2;
  FUN_8018e81c(uVar2,0,0xffffffff);
  FUN_80191d78(*(int *)(iVar1 + 0x24) + 0x74);
  iVar3 = *(int *)(iVar1 + 0x24);
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0x43800000;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0x43800000;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined2 *)(iVar3 + 0x4a) = 0;
  *(undefined2 *)(iVar3 + 0x4e) = 0;
  *(undefined2 *)(iVar3 + 0x4c) = 0;
  *(undefined1 *)(iVar3 + 0x48) = 1;
  *(undefined4 *)(iVar3 + 0x3c) = 0x3f333333;
  *(undefined4 *)(iVar3 + 0x40) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined1 *)(iVar3 + 0x49) = 0;
  DAT_80306fa8 = iVar1;
  *(undefined4 *)(*(int *)(iVar1 + 0x24) + 4) = 4;
  return;
}

/* 801999b4 FUN_801999b4 - 428 bytes, called from 1 place: FUN_801968e8
 *   Uses: task_create, mem_alloc.
 */
void FUN_801999b4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined *puVar9;

  puVar9 = &DAT_8030b7f4;
  puVar7 = &DAT_80306f88;
  uVar8 = 0;
  for (iVar6 = 0; iVar6 < DAT_80306f94; iVar6 = iVar6 + 1) {
    uVar1 = puVar9[0x328];
    iVar2 = task_create(DAT_8034710c,FUN_8016ee2c);
    uVar3 = mem_alloc(0xc0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    **(undefined4 **)(iVar2 + 0x24) = 0;
    uVar3 = mem_alloc(0x20);
    *(undefined4 *)(*(int *)(iVar2 + 0x24) + 0xbc) = uVar3;
    FUN_8016f0d4(0x3ff0000000000000,uVar3,uVar1);
    FUN_8016ec3c(0x3ff0000000000000,*(int *)(iVar2 + 0x24) + 0x74,uVar1,(int)(char)iVar6);
    uVar4 = uVar8 ^ 0x80000000;
    iVar5 = *(int *)(iVar2 + 0x24);
    uVar8 = uVar8 + 0x40;
    puVar9 = puVar9 + 1;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(float *)(iVar5 + 0x18) = (float)((double)CONCAT44(0x43300000,uVar4) - 4503601774854144.0);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(float *)(iVar5 + 0x10) = (float)((double)CONCAT44(0x43300000,uVar4) - 4503601774854144.0);
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined2 *)(iVar5 + 0x4a) = 0;
    *(undefined2 *)(iVar5 + 0x4e) = 0;
    *(undefined2 *)(iVar5 + 0x4c) = 0;
    *(undefined1 *)(iVar5 + 0x48) = 1;
    *(undefined4 *)(iVar5 + 0x3c) = 0x3f333333;
    *(undefined4 *)(iVar5 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined1 *)(iVar5 + 0x49) = 0;
    puVar7[4] = iVar2;
    puVar7 = puVar7 + 1;
    *(int *)(*(int *)(iVar2 + 0x24) + 4) = iVar6;
  }
  return;
}

/* 80199b60 FUN_80199b60 - 60 bytes, called from 1 place: FUN_80191ec8 */
void FUN_80199b60(void)

{
  DAT_80306f94 = DAT_8030b7a8;
  DAT_80306f88 = &DAT_8030bb1c;
  DAT_80306f8c = &DAT_8030cd5c;
  DAT_80306f90 = &DAT_8030b7b0;
  return;
}

/* 80199b9c FUN_80199b9c - 8 bytes, called from 3 places: FUN_8017c510, FUN_8017e174, FUN_8017f540 */
void FUN_80199b9c(double param_1,int param_2)

{
  *(float *)(param_2 + 0x34) = (float)param_1;
  return;
}

/* 80199ba4 FUN_80199ba4 - 8 bytes, called from 3 places: FUN_8017c510, FUN_8017e174, FUN_8017f540
 *   Setter: stores the second argument in the field at offset 0x40 of the object.
 */
void FUN_80199ba4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40) = param_2;
  return;
}

/* 80199bac FUN_80199bac - 12 bytes, called from 103 places: FUN_801705b8, FUN_8017172c, FUN_80173104, FUN_801732c8, FUN_80174444, ... */
void FUN_80199bac(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 4) = (float)param_1;
  *(float *)(param_3 + 8) = (float)param_2;
  return;
}

/* 80199bb8 FUN_80199bb8 - 12 bytes, called from 103 places: FUN_801705b8, FUN_8017172c, FUN_80173104, FUN_801732c8, FUN_80174444, ... */
void FUN_80199bb8(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0xc) = (float)param_1;
  *(float *)(param_3 + 0x10) = (float)param_2;
  return;
}

/* 80199bc4 FUN_80199bc4 - 884 bytes, called from 14 places: FUN_800ff218, FUN_8016e220, FUN_8016ee2c, FUN_8016f138, FUN_80186a60, ...
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_80199bc4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  undefined1 auStack_88 [8];
  uint local_80;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;

  dVar4 = (double)*(float *)(param_1 + 0x3c);
  FUN_801cad14(auStack_88);
  local_80 = local_80 | *(uint *)(param_1 + 0x80);
  if (*(int *)(param_1 + 0x7c) == 1) {
    local_6c = 8;
    local_68 = 10;
  }
  draw_state_push(auStack_88);
  if (*(int *)(param_1 + 0xb8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x14) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x18) = *(undefined4 *)(param_1 + 0x38);
    FUN_801d49e4((double)(*(float *)(param_1 + 0x74) - 0.05),(double)*(float *)(param_1 + 0x78),
                 dVar4,(double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),
                 *(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0x80),
                 *(undefined4 *)(param_1 + 0x7c),1);
  }
  iVar1 = 0;
  iVar2 = 0;
  for (uVar3 = 0; (int)uVar3 < (int)*(char *)(param_1 + 0xa8); uVar3 = uVar3 + 1) {
    uStack_5c = uVar3 ^ 0x80000000;
    local_60 = 0x43300000;
    *(float *)(*(int *)(*(int *)(param_1 + 0xa0) + iVar2) + 0x14) =
         *(float *)(param_1 + 0x2c) + *(float *)(*(int *)(param_1 + 0xa4) + iVar1);
    *(float *)(*(int *)(*(int *)(param_1 + 0xa0) + iVar2) + 0x18) =
         *(float *)(param_1 + 0x30) + *(float *)(*(int *)(param_1 + 0xa4) + iVar1 + 4);
    FUN_801d49e4((double)((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) *
                          10.0 + *(float *)(param_1 + 0x74)),(double)*(float *)(param_1 + 0x78),
                 dVar4,(double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),
                 *(undefined4 *)(*(int *)(param_1 + 0xa0) + iVar2),*(undefined4 *)(param_1 + 0x80),
                 *(undefined4 *)(param_1 + 0x7c),0);
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 4;
  }
  iVar2 = 0;
  iVar1 = 0;
  for (uVar3 = 0; (int)uVar3 < (int)*(char *)(param_1 + 0x9c); uVar3 = uVar3 + 1) {
    uStack_5c = uVar3 ^ 0x80000000;
    local_58 = 0x43300000;
    *(float *)(*(int *)(*(int *)(param_1 + 0x94) + iVar1) + 0x14) =
         *(float *)(param_1 + 0x2c) + *(float *)(*(int *)(param_1 + 0x98) + iVar2);
    local_60 = 0x43300000;
    *(float *)(*(int *)(*(int *)(param_1 + 0x94) + iVar1) + 0x18) =
         *(float *)(param_1 + 0x30) + *(float *)(*(int *)(param_1 + 0x98) + iVar2 + 4);
    uStack_54 = (int)*(char *)(param_1 + 0xa8) ^ 0x80000000;
    FUN_801d49e4((double)((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) *
                          10.0 + (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0
                                        ) * 10.0 + *(float *)(param_1 + 0x74)),
                 (double)*(float *)(param_1 + 0x78),dVar4,
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),
                 *(undefined4 *)(*(int *)(param_1 + 0x94) + iVar1),*(undefined4 *)(param_1 + 0x80),
                 *(undefined4 *)(param_1 + 0x7c),1);
    iVar2 = iVar2 + 8;
    iVar1 = iVar1 + 4;
  }
  iVar1 = 0;
  iVar2 = 0;
  for (uVar3 = 0; (int)uVar3 < (int)*(char *)(param_1 + 0xb4); uVar3 = uVar3 + 1) {
    uStack_54 = uVar3 ^ 0x80000000;
    local_60 = 0x43300000;
    *(float *)(*(int *)(*(int *)(param_1 + 0xac) + iVar2) + 0x14) =
         *(float *)(param_1 + 0x2c) + *(float *)(*(int *)(param_1 + 0xb0) + iVar1);
    local_58 = 0x43300000;
    *(float *)(*(int *)(*(int *)(param_1 + 0xac) + iVar2) + 0x18) =
         *(float *)(param_1 + 0x30) + *(float *)(*(int *)(param_1 + 0xb0) + iVar1 + 4);
    uStack_5c = (int)*(char *)(param_1 + 0xa8) + (int)*(char *)(param_1 + 0x9c) ^ 0x80000000;
    FUN_801d5210((double)((float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) *
                          10.0 + (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0
                                        ) * 10.0 + *(float *)(param_1 + 0x74)),
                 (double)*(float *)(param_1 + 0x78),dVar4,
                 (double)(*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x90)),
                 *(undefined4 *)(*(int *)(param_1 + 0xac) + iVar2),*(undefined4 *)(param_1 + 0x80),
                 *(undefined4 *)(param_1 + 0x7c));
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 4;
  }
  draw_state_pop(0);
  FUN_801caa2c();
  return;
}

/* 80199f38 FUN_80199f38 - 32 bytes, called from 17 places: FUN_8016e220, FUN_8016ee2c, FUN_8016f138, FUN_801867b8, FUN_80186a60, ...
 *   Wrapper: just calls FUN_801c3274.
 */
void FUN_80199f38(void)

{
  FUN_801c3274();
  return;
}

/* 80199f58 FUN_80199f58 - 164 bytes, called from 17 places: FUN_8016e220, FUN_8016ee2c, FUN_8016f138, FUN_801867b8, FUN_80186a60, ...
 *   Uses: memFree.
 */
void FUN_80199f58(int param_1)

{
  if (*(int *)(param_1 + 0xbc) != 0) {
    memFree();
  }
  if ('\0' < *(char *)(param_1 + 0x9c)) {
    *(undefined1 *)(param_1 + 0x9c) = 0;
    memFree(*(undefined4 *)(param_1 + 0x94));
    memFree(*(undefined4 *)(param_1 + 0x98));
  }
  if ('\0' < *(char *)(param_1 + 0xa8)) {
    *(undefined1 *)(param_1 + 0xa8) = 0;
    memFree(*(undefined4 *)(param_1 + 0xa0));
    memFree(*(undefined4 *)(param_1 + 0xa4));
  }
  if ('\0' < *(char *)(param_1 + 0xb4)) {
    *(undefined1 *)(param_1 + 0xb4) = 0;
    memFree(*(undefined4 *)(param_1 + 0xac));
    memFree(*(undefined4 *)(param_1 + 0xb0));
  }
  return;
}

/* 80199ffc FUN_80199ffc - 352 bytes, called from 112 places: FUN_8016eb4c, FUN_8018b278, FUN_8018c00c, FUN_8018c6a8, FUN_80191a04, ... */
undefined4
FUN_80199ffc(int param_1,char param_2,undefined4 param_3,short param_4,short param_5,char param_6)

{
  int iVar1;

  if (param_6 == '\x01') {
    iVar1 = param_2 * 8;
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + param_2 * 4) = param_3;
    *(float *)(*(int *)(param_1 + 0x30) + iVar1) =
         (float)((double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000) - 4503601774854144.0);
    *(float *)(*(int *)(param_1 + 0x30) + iVar1 + 4) =
         (float)((double)CONCAT44(0x43300000,(int)param_5 ^ 0x80000000) - 4503601774854144.0);
  }
  else if (param_6 < '\x01') {
    if (-1 < param_6) {
      iVar1 = param_2 * 8;
      *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4) = param_3;
      *(float *)(*(int *)(param_1 + 0x24) + iVar1) =
           (float)((double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000) - 4503601774854144.0);
      *(float *)(*(int *)(param_1 + 0x24) + iVar1 + 4) =
           (float)((double)CONCAT44(0x43300000,(int)param_5 ^ 0x80000000) - 4503601774854144.0);
    }
  }
  else if (param_6 < '\x03') {
    iVar1 = param_2 * 8;
    *(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4) = param_3;
    *(float *)(*(int *)(param_1 + 0x3c) + iVar1) =
         (float)((double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000) - 4503601774854144.0);
    *(float *)(*(int *)(param_1 + 0x3c) + iVar1 + 4) =
         (float)((double)CONCAT44(0x43300000,(int)param_5 ^ 0x80000000) - 4503601774854144.0);
  }
  return param_3;
}

/* 8019b59c FUN_8019b59c - 996 bytes, called from 1 place: FUN_8019b44c
 *   Text it uses: "Gold Found", "No items."
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, offset_table_get,
 *   item_record, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c10c2ac.
 */
void FUN_8019b59c(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  short sVar10;
  int iVar9;
  short *psVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  undefined8 uVar16;
  undefined8 local_78;
  undefined8 local_70;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  iVar6 = **(int **)(DAT_8034710c + 0x24);
  psVar12 = *(short **)(*(int *)(param_1 + 0xbc) + 8);
  uVar16 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  iVar13 = (int)(short)(*psVar12 + 1);
  sVar7 = (short)*(undefined4 *)(iVar6 + 0x44);
  iVar6 = (int)(short)(sVar7 * 0xc);
  sVar5 = (short)(int)fVar1;
  sVar15 = (short)(int)fVar2;
  if (iVar13 < 2) {
    draw_text((int)(short)(sVar5 + 2),(int)(short)(sVar15 + 0xc),"No items.");
    sVar7 = (short)((int)sVar15 + 0x24U);
    draw_text((int)(short)(sVar5 + 2),(int)sVar7,"Gold Found");
    uVar4 = FUN_80193f58();
    FUN_801e3010((int)(short)(sVar5 + 0xb4),(int)sVar7,&DAT_8034b57c,uVar4);
    local_70 = (double)CONCAT44(0x43300000,(int)sVar5 + 0xfeU ^ 0x80000000);
    iVar6 = offset_table_get(DAT_803470f4,0x52);
    local_78 = (double)CONCAT44(0x43300000,(int)sVar15 + 0x24U ^ 0x80000000);
    *(float *)(iVar6 + 0x14) = (float)(local_70 - 4503601774854144.0);
    iVar6 = offset_table_get(DAT_803470f4,0x52);
    *(float *)(iVar6 + 0x18) = (float)(local_78 - 4503601774854144.0);
    uVar4 = offset_table_get(DAT_803470f4,0x52);
    FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),0,0x3ff0000000000000,0x3ff0000000000000
                 ,uVar4,0,0);
  }
  else {
    psVar11 = psVar12 + iVar6 * 2;
    iVar14 = iVar6;
    while( true ) {
      sVar10 = (short)iVar14;
      iVar9 = (int)sVar10;
      if ((iVar6 + 0xc <= iVar9) || (iVar13 <= sVar10)) break;
      if (iVar9 == iVar13 + -1) {
        uVar8 = sVar15 + 0xc + (iVar9 - iVar6) * 0x18;
        sVar10 = (short)uVar8;
        draw_text((int)(short)(sVar5 + 2),(int)sVar10,"Gold Found");
        uVar4 = FUN_80193f58();
        FUN_801e3010((int)(short)(sVar5 + 0xb4),(int)sVar10,&DAT_8034b57c,uVar4);
        local_70 = (double)CONCAT44(0x43300000,(int)sVar5 + 0xfeU ^ 0x80000000);
        iVar9 = offset_table_get(DAT_803470f4,0x52);
        local_78 = (double)CONCAT44(0x43300000,uVar8 ^ 0x80000000);
        *(float *)(iVar9 + 0x14) = (float)(local_70 - 4503601774854144.0);
        iVar9 = offset_table_get(DAT_803470f4,0x52);
        *(float *)(iVar9 + 0x18) = (float)(local_78 - 4503601774854144.0);
        uVar4 = offset_table_get(DAT_803470f4,0x52);
        FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),0,0x3ff0000000000000,
                     0x3ff0000000000000,uVar4,0,0);
      }
      else {
        sVar3 = psVar11[2];
        uVar4 = item_record((int)psVar11[1]);
        sVar10 = (short)(sVar15 + 0xc) + (sVar10 + sVar7 * -0xc) * 0x18;
        draw_text((int)(short)(sVar5 + 2),(int)sVar10,uVar4);
        FUN_801e3010((int)(short)(sVar5 + 0xa8),(int)sVar10,&DAT_8034b588,(int)sVar3);
      }
      psVar11 = psVar11 + 2;
      iVar14 = iVar14 + 1;
    }
  }
  uVar4 = FUN_80193f28(psVar12);
  FUN_801e3010((int)(short)(sVar5 + 0x90),(int)(short)((int)sVar15 + 0x12dU),&DAT_8034b588,uVar4);
  local_70 = (double)CONCAT44(0x43300000,(int)sVar5 + 0xfeU ^ 0x80000000);
  iVar6 = offset_table_get(DAT_803470f4,0x52);
  local_78 = (double)CONCAT44(0x43300000,(int)sVar15 + 0x12dU ^ 0x80000000);
  *(float *)(iVar6 + 0x14) = (float)(local_70 - 4503601774854144.0);
  iVar6 = offset_table_get(DAT_803470f4,0x52);
  *(float *)(iVar6 + 0x18) = (float)(local_78 - 4503601774854144.0);
  uVar4 = offset_table_get(DAT_803470f4,0x52);
  FUN_801d52a8((double)(*(float *)(param_1 + 0x74) + 10.0),0,0x3ff0000000000000,0x3ff0000000000000,
               uVar4,0,0);
  text_pop_color(1);
  text_set_depth(uVar16);
  return;
}

/* 8019b980 FUN_8019b980 - 468 bytes, called from 1 place: FUN_8019b44c
 *   Text it uses: "VMU Minigame Lvl", "Next Level", "Acquired Gold"
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c10c0dc.
 */
void FUN_8019b980(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  uVar5 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  sVar3 = (short)(int)fVar1;
  sVar4 = (short)(int)fVar2;
  draw_text((int)(short)(sVar3 + DAT_802ebcc0),(int)(short)(sVar4 + DAT_802ebcc2),
               PTR_s_VMU_Minigame_Lvl_802ebcb0);
  FUN_801e3010((int)(short)(sVar3 + DAT_802ebcc0 + 0xa8),(int)(short)(sVar4 + DAT_802ebcc2),
               &DAT_8034b598,DAT_803073f0);
  draw_text((int)(short)(sVar3 + DAT_802ebcc4),(int)(short)(sVar4 + DAT_802ebcc6),
               PTR_s_Next_Level_802ebcb4);
  FUN_801e3010((int)(short)(sVar3 + DAT_802ebcc4 + 0x90),(int)(short)(sVar4 + DAT_802ebcc6),
               &DAT_8034b588,DAT_803073f4);
  draw_text((int)(short)(sVar3 + DAT_802ebccc),(int)(short)(sVar4 + DAT_802ebcce),
               PTR_s_Acquired_Gold_802ebcbc);
  FUN_801e3010((int)(short)(sVar3 + DAT_802ebccc + 0xa8),(int)(short)(sVar4 + DAT_802ebcce),
               &DAT_8034b588,DAT_803073f8);
  text_pop_color(1);
  text_set_depth(uVar5);
  return;
}

/* 8019bb54 FUN_8019bb54 - 472 bytes, called from 1 place: FUN_8019b44c
 *   Text it uses: "VMU Minigame Lvl", "Next Level", "Record"
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 *   Same function in the Dreamcast version: FUN_8c10befc.
 */
void FUN_8019bb54(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  undefined2 unaff_r31;
  undefined8 uVar5;

  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x30);
  uVar5 = text_get_depth();
  text_set_depth((double)(*(float *)(param_1 + 0x74) + 10.0));
  text_push_color();
  text_set_color(0xff201008);
  sVar3 = (short)(int)fVar1;
  sVar4 = (short)(int)fVar2;
  draw_text((int)(short)(sVar3 + DAT_802ebcc0),(int)(short)(sVar4 + DAT_802ebcc2),
               PTR_s_VMU_Minigame_Lvl_802ebcb0);
  FUN_801e3010((int)(short)(sVar3 + DAT_802ebcc0 + 0xa8),(int)(short)(sVar4 + DAT_802ebcc2),
               &DAT_8034b598,DAT_80307441);
  draw_text((int)(short)(sVar3 + DAT_802ebcc4),(int)(short)(sVar4 + DAT_802ebcc6),
               PTR_s_Next_Level_802ebcb4);
  FUN_801e3010((int)(short)(sVar3 + DAT_802ebcc4 + 0x90),(int)(short)(sVar4 + DAT_802ebcc6),
               &DAT_8034b588,unaff_r31);
  draw_text((int)(short)(sVar3 + DAT_802ebcc8),(int)(short)(sVar4 + DAT_802ebcca),
               PTR_s_Record_802ebcb8);
  FUN_801e3010((int)(short)(sVar3 + DAT_802ebcc8 + 0x90),(int)(short)(sVar4 + DAT_802ebcca),
               &DAT_8034b588,DAT_80307444);
  text_pop_color(1);
  text_set_depth(uVar5);
  return;
}

/* 8019bd2c FUN_8019bd2c - 428 bytes, called from 1 place: FUN_801981b4
 *   Uses: offset_table_get.
 *   Same function in the Dreamcast version: FUN_8c10bd2c.
 */
void FUN_8019bd2c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  *param_1 = 0xc57a0000;
  param_1[1] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == 2) {
    FUN_8019a15c(param_1,2,0,1);
    uVar1 = offset_table_get(DAT_803470f0,0x20);
    *(undefined4 *)param_1[8] = uVar1;
    *(undefined4 *)param_1[9] = 0;
    *(undefined4 *)(param_1[9] + 4) = 0x40000000;
    uVar1 = offset_table_get(DAT_803470f0,0x1f);
    *(undefined4 *)(param_1[8] + 4) = uVar1;
    *(undefined4 *)(param_1[9] + 8) = 0;
    *(undefined4 *)(param_1[9] + 0xc) = 0x43a50000;
    uVar1 = offset_table_get(DAT_803470e8,0xc);
    *(undefined4 *)param_1[0xb] = uVar1;
    *(undefined4 *)param_1[0xc] = 0;
    *(undefined4 *)(param_1[0xc] + 4) = 0;
    uVar1 = offset_table_get(DAT_803470f0,0x6b);
    param_1[0x11] = uVar1;
  }
  else if ((param_2 < 2) && (-1 < param_2)) {
    FUN_8019a15c(param_1,1,1,1);
    uVar1 = offset_table_get(DAT_803470f4,0x4e);
    FUN_80199ffc(param_1,0,uVar1,0,0,2);
    uVar1 = offset_table_get(DAT_803470f0,0x68);
    *(undefined4 *)param_1[8] = uVar1;
    *(undefined4 *)param_1[9] = 0;
    *(undefined4 *)(param_1[9] + 4) = 0;
    uVar1 = offset_table_get(DAT_803470e8,0xb);
    *(undefined4 *)param_1[0xb] = uVar1;
    *(undefined4 *)param_1[0xc] = 0;
    *(undefined4 *)(param_1[0xc] + 4) = 0;
    uVar1 = offset_table_get(DAT_803470f0,0x6a);
    param_1[0x11] = uVar1;
  }
  return;
}
