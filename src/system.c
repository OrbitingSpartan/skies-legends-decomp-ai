#include "types.h"

/* 801c8a0c FUN_801c8a0c - 268 bytes, called from 1 place: FUN_80222c80
 *   Text it uses: "GeneralAlpha", "doorwall"
 *   Uses: strcmp_.
 *   Same function in the Dreamcast version: FUN_8c01ccd0.
 */
undefined4 FUN_801c8a0c(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar4 = 0x37;
  pcVar5 = s_GeneralAlpha_802ee7c0;
  do {
    if (*pcVar5 == *param_1) {
      iVar3 = (int)*(short *)(pcVar5 + 0x10);
      if ((0 < iVar3) && (iVar2 = FUN_8025ef48(param_1,pcVar5,iVar3), iVar2 == 0)) {
        if ((param_1[iVar3] == '\0') && (*(short *)(pcVar5 + 0x12) == 0)) {
          return *(undefined4 *)(pcVar5 + 0x18);
        }
        if ((param_1[iVar3] != '\0') && (0 < *(short *)(pcVar5 + 0x12))) {
          iVar2 = iVar4;
          pcVar1 = pcVar5;
          do {
            pcVar5 = pcVar1;
            iVar4 = iVar2;
            iVar2 = strcmp_(param_1 + iVar3,pcVar5 + 0x14);
            if (iVar2 == 0) {
              return *(undefined4 *)(pcVar5 + 0x18);
            }
            if (*(short *)(pcVar5 + 0x2c) != 0) break;
            iVar2 = iVar4 + -1;
            pcVar1 = pcVar5 + 0x1c;
          } while (0 < iVar4 + -1);
        }
      }
    }
    else if (*param_1 < *pcVar5) {
      return 0xffffffff;
    }
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + 0x1c;
    if (iVar4 < 1) {
      return 0xffffffff;
    }
  } while( true );
}

/* 801c8b18 FUN_801c8b18 - 168 bytes, called from 1 place: FUN_801dbe88 */
void FUN_801c8b18(void)

{
  DAT_8030b454 = 0;
  DAT_8030b458 = 0;
  DAT_8030b45c = 0;
  DAT_8030b460 = 0;
  DAT_8030b464 = 0;
  DAT_8030b468 = 0;
  DAT_8030b46c = 0;
  DAT_8030b470 = 0;
  DAT_8030b474 = 0;
  DAT_8030b478 = 0;
  DAT_8030b47c = 0;
  DAT_8030b480 = 0;
  DAT_8030b484 = 0;
  DAT_8030b488 = 0;
  DAT_8030b48c = 0;
  DAT_8030b490 = 0;
  DAT_8030b494 = 0;
  DAT_8030b498 = 0;
  DAT_8030b49c = 0;
  DAT_8030b4a0 = 0;
  DAT_8030b4a4 = 0;
  DAT_8030b4a8 = 0;
  DAT_8030b4ac = 0;
  DAT_8030b4b0 = 0;
  DAT_8030b4b4 = 0;
  DAT_8030b4b8 = 0;
  DAT_8030b4bc = 0;
  DAT_8030b4c0 = 0;
  DAT_8030b4c4 = 0;
  DAT_8030b4c8 = 0;
  DAT_8030b4cc = 0;
  DAT_8030b4d0 = 0;
  DAT_803474c8 = 0;
  DAT_803474d4 = 1;
  DAT_803474cc = 0;
  DAT_803474d0 = 0;
  return;
}

/* 801c8bc0 FUN_801c8bc0 - 256 bytes, called from 3 places: FUN_801c9198 */
void FUN_801c8bc0(double param_1,double param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  if ((-512.0 <= param_2) && (param_2 <= 512.0)) {
    FUN_80299040();
    local_58 = (float)((double)(float)param_5[1] + param_1);
    local_54 = (float)((double)(float)param_5[2] + param_2);
    local_50 = (float)((double)(float)param_5[3] + param_1);
    local_4c = (float)((double)(float)param_5[4] + param_2);
    local_48 = param_5[5];
    local_44 = param_5[6];
    local_40 = param_5[7];
    local_3c = param_5[8];
    FUN_80291428(1);
    FUN_802913e8(*param_5,param_6);
    FUN_802911cc(param_3,&local_58);
    FUN_80291424();
  }
  return;
}

/* 801c8cc0 FUN_801c8cc0 - 304 bytes, called from 40 places: FUN_801c9198 */
void FUN_801c8cc0(double param_1,double param_2,double param_3,int *param_4,float *param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;

  iVar1 = *(int *)(*param_4 + (param_7 & 0xffff) * 0xc + 8);
  FUN_80299040();
  FUN_80297dc8(**(undefined4 **)(iVar1 + 0xc));
  local_a8 = (float)param_1;
  local_a4 = (float)param_2;
  local_a0 = (float)param_3;
  local_9c = 0;
  local_98 = 0;
  local_90 = (float)param_1;
  local_8c = (float)((double)param_5[1] + param_2);
  local_88 = (float)param_3;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_78 = (float)((double)*param_5 + param_1);
  local_74 = (float)param_2;
  local_70 = (float)param_3;
  local_6c = 0x3f800000;
  local_68 = 0;
  local_58 = (float)param_3;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_94 = param_6;
  local_7c = param_6;
  local_64 = param_6;
  local_60 = local_78;
  local_5c = local_8c;
  local_4c = param_6;
  FUN_80291064(&local_a8,4,param_8);
  return;
}

/* 801c8df0 FUN_801c8df0 - 936 bytes, called from 1 place: FUN_801dc288
 *   Text it uses: "/ending/sr.mll", "/ending/srok.mll", "/ending/staff.mld"
 *   Uses: mem_alloc, update_vyse_rank, task_create, memFree.
 */
void FUN_801c8df0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if (DAT_803475d8 == 1) {
    DAT_80311af8 = 3;
  }
  if (DAT_80311af8 == 2) {
    FUN_801dbe6c(3);
    DAT_80311af8 = 2;
    DAT_80347830 = 1;
  }
  else {
    if (DAT_80311af8 < 2) {
      if (DAT_80311af8 == 0) {
        FUN_800976f8();
        FUN_801e1d94();
        FUN_801e1ccc();
        FUN_80226170();
        FUN_802281bc(0x400);
        FUN_8022dcc4();
        FUN_801da1c0();
        DAT_80346788 = 0xbf800000;
        DAT_8034678c = 0xc61c4000;
        FUN_80299188();
        FUN_801dba58(0xff000000,0xff000000,0xff000000);
        FUN_8028bb90(&DAT_80308510);
        FUN_8022b960(&DAT_80308510);
        FUN_802a75c8(0,0,0x3ff0000000000000);
        FUN_802a75b0(0x3ff0000000000000,0x3fe0000000000000);
        FUN_801cad3c(1,&DAT_803084e8);
        DAT_803084f0 = DAT_803084f0 | 0x100;
        DAT_803471e0 = FUN_801e49d8("/ending/sr.mll");
        DAT_803471dc = FUN_801e49d8("/ending/srok.mll");
        iVar8 = 0;
        iVar7 = 0;
        do {
          uVar3 = DAT_803471e0;
          uVar1 = FUN_801e4974(DAT_803471e0,iVar8);
          uVar2 = mem_alloc();
          uVar3 = FUN_801e4984(uVar3,iVar8);
          FUN_801e0e4c(uVar2,uVar3,uVar1);
          iVar4 = FUN_801db124(uVar2);
          piVar6 = (int *)((int)&DAT_80308530 + iVar7);
          *piVar6 = iVar4;
          FUN_80227810(*(undefined4 *)(*(int *)(*piVar6 + 4) + 0x20));
          iVar8 = iVar8 + 1;
          *(undefined4 *)((int)&DAT_80308534 + iVar7) =
               *(undefined4 *)(*(int *)(*piVar6 + 4) + 0x20);
          iVar7 = iVar7 + 8;
        } while (iVar8 < 0x22);
        uVar5 = update_vyse_rank();
        uVar3 = DAT_803471dc;
        uVar1 = FUN_801e4974(DAT_803471dc,uVar5 & 0x1f);
        uVar2 = mem_alloc();
        uVar3 = FUN_801e4984(uVar3,uVar5 & 0x1f);
        FUN_801e0e4c(uVar2,uVar3,uVar1);
        DAT_80308640 = FUN_801db124(uVar2);
        FUN_80227810(*(undefined4 *)(*(int *)(DAT_80308640 + 4) + 0x20));
        DAT_80308644 = *(undefined4 *)(*(int *)(DAT_80308640 + 4) + 0x20);
        DAT_80308648 = FUN_801c5348("/ending/staff.mld");
        FUN_80227810(*(undefined4 *)(*(int *)(DAT_80308648 + 4) + 0x20));
        DAT_8030864c = *(undefined4 *)(*(int *)(DAT_80308648 + 4) + 0x20);
        FUN_801e34c8();
        DAT_80311af8 = 1;
        DAT_803471e4 = task_create(DAT_803475a8,FUN_801c9198);
        uVar3 = mem_alloc(0x158);
        *(undefined4 *)(DAT_803471e4 + 0x24) = uVar3;
        return;
      }
      if (DAT_80311af8 < 0) {
        return;
      }
      if (*(char *)(DAT_803471e4 + 0x19) == -1) {
        DAT_80311af8 = 2;
      }
      FUN_8022642c();
      return;
    }
    if (3 < DAT_80311af8) {
      return;
    }
  }
  FUN_8022642c();
  FUN_8022642c();
  FUN_8022642c();
  iVar7 = 0;
  iVar8 = 0;
  do {
    if (*(int *)((int)&DAT_80308534 + iVar8) != 0) {
      FUN_802275a4(*(int *)((int)&DAT_80308534 + iVar8),1);
    }
    *(undefined4 *)((int)&DAT_80308534 + iVar8) = 0;
    if (*(int *)((int)&DAT_80308530 + iVar8) != 0) {
      memFree();
    }
    iVar7 = iVar7 + 1;
    *(int *)((int)&DAT_80308530 + iVar8) = 0;
    iVar8 = iVar8 + 8;
  } while (iVar7 < 0x22);
  if (DAT_8030864c != 0) {
    FUN_802275a4(DAT_8030864c,1);
  }
  DAT_8030864c = 0;
  if (DAT_80308648 != 0) {
    memFree();
  }
  DAT_80308648 = 0;
  if (DAT_80308644 != 0) {
    FUN_802275a4(DAT_80308644,1);
  }
  DAT_80308644 = 0;
  if (DAT_80308640 != 0) {
    memFree();
  }
  DAT_80308640 = 0;
  memFree(DAT_803471e0);
  DAT_803471e0 = 0;
  memFree(DAT_803471dc);
  DAT_803471dc = 0;
  FUN_801e1d94();
  return;
}

/* 801c9198 FUN_801c9198 - 5332 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/sound/m04s.p16"
 */
void FUN_801c9198(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  double dVar11;
  double dVar12;

  iVar6 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar6 + 0x10) != 0) {
    *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + 1;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  if (*(float *)(iVar6 + 0x1c) != 0.0) {
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
  }
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 == 9) {
    iVar6 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar6 + 4) == 0) {
      *(float *)(iVar6 + 0xfc) = *(float *)(iVar6 + 0xfc) - 0.01;
      *(float *)(*(int *)(param_1 + 0x24) + 0xe4) =
           *(float *)(*(int *)(param_1 + 0x24) + 0xe4) + 0.01;
      if (*(float *)(*(int *)(param_1 + 0x24) + 0xfc) <= 0.0) {
        *(undefined1 *)(param_1 + 0x19) = 10;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = 0x3f800000;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xfc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0x168;
      }
    }
    else {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
    }
    goto LAB_801c9ab4;
  }
  if (bVar1 < 9) {
    if (bVar1 == 4) {
      fVar3 = *(float *)(*(int *)(param_1 + 0x24) + 0xcc) + 0.023;
      *(float *)(*(int *)(param_1 + 0x24) + 0xcc) = fVar3;
      if (1.0 <= fVar3) {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xcc) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x19) = 3;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0xc5;
        *(int *)(*(int *)(param_1 + 0x24) + 0xbc) = *(int *)(*(int *)(param_1 + 0x24) + 0xbc) + 2;
        iVar6 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(iVar6 + *(int *)(iVar6 + 0xbc) * 4 + 0x20);
        if (*(int *)(*(int *)(param_1 + 0x24) + 0xbc) == 0x22) {
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb8) = 0;
        }
      }
      goto LAB_801c9ab4;
    }
    if (3 < bVar1) {
      if (bVar1 == 7) {
        fVar3 = *(float *)(*(int *)(param_1 + 0x24) + 0xb4) + 0.01;
        *(float *)(*(int *)(param_1 + 0x24) + 0xb4) = fVar3;
        if (1.0 <= fVar3) {
          *(undefined1 *)(param_1 + 0x19) = 8;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4) = 0x3f800000;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0x10e;
        }
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x114) = uVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = uVar2;
      }
      else if (bVar1 < 7) {
        if (bVar1 < 6) {
          fVar3 = *(float *)(*(int *)(param_1 + 0x24) + 0xcc) - 0.023;
          *(float *)(*(int *)(param_1 + 0x24) + 0xcc) = fVar3;
          if (fVar3 <= 0.0) {
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xcc) = 0;
            *(undefined1 *)(param_1 + 0x19) = 3;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0xc5;
            *(int *)(*(int *)(param_1 + 0x24) + 0xd4) =
                 *(int *)(*(int *)(param_1 + 0x24) + 0xd4) + 2;
            iVar6 = *(int *)(param_1 + 0x24);
            *(undefined4 *)(iVar6 + 0xd0) =
                 *(undefined4 *)(iVar6 + *(int *)(iVar6 + 0xd4) * 4 + 0x20);
            if (*(int *)(*(int *)(param_1 + 0x24) + 0xd4) == 0x23) {
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0) = 0;
            }
          }
        }
        else {
          *(float *)(*(int *)(param_1 + 0x24) + 0xb4) =
               *(float *)(*(int *)(param_1 + 0x24) + 0xb4) - 0.01;
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4);
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x144) = uVar2;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 300) = uVar2;
          if (*(float *)(*(int *)(param_1 + 0x24) + 0xb4) <= 0.0) {
            *(undefined1 *)(param_1 + 0x19) = 7;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb0) = 0x3a83126f;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb8) = 0x21;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc0) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc4) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe0) = 0x3b449ba6;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe8) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xf0) = 0x42400000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xf4) = 0x436b0000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xf8) = 0x3b449ba6;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x100) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xfc) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x108) = 0x42400000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10c) = 0x436b0000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x110) = 0x3b83126f;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x118) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x114) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x120) = 0x42400000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x124) = 0x436b0000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 200) = 0x3b03126f;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0) = 0x11;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xcc) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd8) = 0x43800000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xdc) = 0x43300000;
          }
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar6 + 4) == 0) {
          *(float *)(iVar6 + 0xe4) = *(float *)(iVar6 + 0xe4) - 0.01;
          *(float *)(*(int *)(param_1 + 0x24) + 0xfc) =
               *(float *)(*(int *)(param_1 + 0x24) + 0xfc) + 0.01;
          if (*(float *)(*(int *)(param_1 + 0x24) + 0xe4) <= 0.0) {
            *(undefined1 *)(param_1 + 0x19) = 9;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe8) = 2;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xfc) = 0x3f800000;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0x10e;
          }
        }
        else {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
        }
      }
      goto LAB_801c9ab4;
    }
    if (bVar1 == 1) {
      iVar6 = FUN_80215f8c(DAT_803471d8);
      if (iVar6 == 1) {
        *(undefined1 *)(param_1 + 0x19) = 2;
        FUN_801ca66c(param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
        **(undefined4 **)(param_1 + 0x24) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x128) = 0x3dcccccd;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x130) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 300) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x138) = 0x43b00000;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x13c) = 0x42000000;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x140) = 0x3e19999a;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x148) = 0x10;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x144) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x150) = 0x43b00000;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x154) = 0xc5eac000;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe0) = 0x3cf5c28f;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe8) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xf0) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xf4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xf8) = 0x3d23d70a;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x100) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xfc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x108) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10c) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x110) = 0x3d4ccccd;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x118) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x114) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x120) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x124) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb0) = 0x3d75c28f;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xbc) = 0;
        iVar6 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(iVar6 + *(int *)(iVar6 + 0xbc) * 4 + 0x20);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc0) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 200) = 0x3d8f5c29;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd4) = 1;
        iVar6 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(iVar6 + 0xd0) = *(undefined4 *)(iVar6 + *(int *)(iVar6 + 0xd4) * 4 + 0x20);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xcc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd8) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xdc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c) = 0x3f800000;
      }
      goto LAB_801c9ab4;
    }
    if (bVar1 != 0) {
      if (bVar1 < 3) {
        *(float *)(*(int *)(param_1 + 0x24) + 0xb4) =
             *(float *)(*(int *)(param_1 + 0x24) + 0xb4) + 0.016666668;
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x144) = uVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 300) = uVar2;
        if (1.0 <= *(float *)(*(int *)(param_1 + 0x24) + 0xb4)) {
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4) = 0x3f800000;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x144) = 0x3f800000;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 300) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x19) = 3;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0xc5;
          FUN_80215f94(DAT_803471d8);
        }
      }
      else {
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 4) + -1;
        *(int *)(*(int *)(param_1 + 0x24) + 4) = iVar6;
        if (iVar6 == 0) {
          if (*(int *)(*(int *)(param_1 + 0x24) + 0xd4) == 0x21) {
            *(undefined1 *)(param_1 + 0x19) = 6;
          }
          else if (*(float *)(*(int *)(param_1 + 0x24) + 0xcc) == 0.0) {
            *(undefined1 *)(param_1 + 0x19) = 4;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 5;
          }
        }
      }
      goto LAB_801c9ab4;
    }
  }
  else {
    if (bVar1 == 0xf) {
      if ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) {
        *(undefined1 *)(param_1 + 0x19) = 0;
      }
      goto LAB_801c9ab4;
    }
    if (bVar1 < 0xf) {
      if (bVar1 == 0xc) {
        iVar6 = FUN_80216f48(DAT_803471d8);
        if ((iVar6 == 0) &&
           (iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 4),
           *(int *)(*(int *)(param_1 + 0x24) + 4) = iVar6 + -1, iVar6 == 0)) {
          *(undefined1 *)(param_1 + 0x19) = 0xd;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 0;
        }
      }
      else if (bVar1 < 0xc) {
        if (bVar1 < 0xb) {
          iVar6 = *(int *)(param_1 + 0x24);
          if (*(int *)(iVar6 + 4) == 0) {
            *(float *)(iVar6 + 0xb4) = *(float *)(iVar6 + 0xb4) - 0.006666667;
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4);
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x114) = uVar2;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = uVar2;
            if (*(float *)(*(int *)(param_1 + 0x24) + 0xb4) <= 0.0) {
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4) = 0;
              *(undefined1 *)(param_1 + 0x19) = 0xb;
              uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xb4);
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x114) = uVar2;
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xe4) = uVar2;
            }
          }
          else {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
          }
        }
        else {
          fVar3 = *(float *)(*(int *)(param_1 + 0x24) + 0xcc) + 0.01;
          *(float *)(*(int *)(param_1 + 0x24) + 0xcc) = fVar3;
          if (1.0 <= fVar3) {
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xcc) = 0x3f800000;
            *(undefined1 *)(param_1 + 0x19) = 0xc;
            *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0x96;
          }
        }
      }
      else {
        if (0xd < bVar1) {
          *(undefined1 *)(param_1 + 0x19) = 0xff;
          goto LAB_801c9a84;
        }
        fVar3 = *(float *)(*(int *)(param_1 + 0x24) + 0xcc) - 0.005;
        *(float *)(*(int *)(param_1 + 0x24) + 0xcc) = fVar3;
        if (fVar3 <= 0.0) {
          *(undefined1 *)(param_1 + 0x19) = 0xe;
        }
      }
      goto LAB_801c9ab4;
    }
    if (bVar1 == 0xff) {
LAB_801c9a84:
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      return;
    }
    if ((bVar1 == 0xff) || (bVar1 < 0xfe)) goto LAB_801c9ab4;
  }
  FUN_80217380(1);
  DAT_803471d8 = FUN_80215f14(1,0xac44,2,0,0,0,"/sound/m04s.p16");
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x14) = 0;
LAB_801c9ab4:
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 != 6) {
    if (5 < bVar1) {
      if (0xd < bVar1) {
        return;
      }
      if (10 < bVar1) {
        iVar6 = *(int *)(param_1 + 0x24);
        FUN_801c8bc0((double)*(float *)(iVar6 + 0xd8),(double)*(float *)(iVar6 + 0xdc),
                     (double)*(float *)(iVar6 + 200),DAT_8030864c,
                     &DAT_802c3c20 + (*(uint *)(iVar6 + 0xd0) & 0xffff) * 0x24,
                     (int)(*(float *)(iVar6 + 0xcc) * 255.0) << 0x18 | 0xffffff);
        return;
      }
      iVar6 = *(int *)(param_1 + 0x24);
      dVar12 = (double)*(float *)(iVar6 + 0xb0);
      iVar7 = (*(uint *)(iVar6 + 0xb8) & 0xffff) * 0x10;
      uVar9 = (int)(*(float *)(iVar6 + 0xb4) * 255.0) << 0x18 | 0xffffff;
      FUN_801c8cc0(0,0,dVar12,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],
                   &DAT_802c4120,uVar9,*(undefined2 *)(&DAT_802c3f02 + iVar7),1);
      FUN_801c8cc0(0x4070000000000000,0,(double)(float)(dVar12 + 9.999999747378752e-05),
                   (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9
                   ,*(undefined2 *)(&DAT_802c3f04 + iVar7),1);
      FUN_801c8cc0(0,0x4070000000000000,(double)(float)(dVar12 + 0.00019999999494757503),
                   (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9
                   ,*(undefined2 *)(&DAT_802c3f06 + iVar7),1);
      FUN_801c8cc0(0x4070000000000000,0x4070000000000000,
                   (double)(float)(dVar12 + 0.0003000000142492354),
                   (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9
                   ,*(undefined2 *)(&DAT_802c3f08 + iVar7),1);
      FUN_801c8cc0(0x4080000000000000,0,(double)(float)(dVar12 + 0.00039999998989515007),
                   (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9
                   ,*(undefined2 *)(&DAT_802c3f0c + iVar7),1);
      FUN_801c8cc0(0x4080000000000000,0x4070000000000000,
                   (double)(float)(dVar12 + 0.0005000000237487257),
                   (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9
                   ,*(undefined2 *)(&DAT_802c3f0e + iVar7),1);
      dVar12 = (double)*(float *)(*(int *)(param_1 + 0x24) + 0x110);
      uVar9 = (int)(*(float *)(*(int *)(param_1 + 0x24) + 0x114) * 255.0) << 0x18 | 0xffffff;
      FUN_801c8cc0(0x4040000000000000,0x4040000000000000,dVar12,DAT_80308644,&DAT_802c4130,uVar9,0,1
                  );
      FUN_801c8cc0(0x4058000000000000,0x4040000000000000,
                   (double)(float)(dVar12 + 0.0010000000474974513),DAT_80308644,&DAT_802c4130,uVar9,
                   1,1);
      FUN_801c8cc0(0x4064000000000000,0x4040000000000000,
                   (double)(float)(dVar12 + 0.0020000000949949026),DAT_80308644,&DAT_802c4130,uVar9,
                   2,1);
      FUN_801c8cc0(0x406c000000000000,0x4040000000000000,
                   (double)(float)(dVar12 + 0.003000000026077032),DAT_80308644,&DAT_802c4130,uVar9,3
                   ,1);
      iVar6 = *(int *)(param_1 + 0x24);
      dVar11 = (double)*(float *)(iVar6 + 0xf8);
      uVar9 = *(uint *)(iVar6 + 0x100) & 0xffff;
      fVar3 = *(float *)(iVar6 + 0x10c);
      dVar12 = (double)*(float *)(iVar6 + 0x108);
      uVar8 = (int)(*(float *)(iVar6 + 0xfc) * 255.0) << 0x18 | 0xffffff;
      if (uVar9 == 1) {
        FUN_801c8cc0(dVar12,(double)(fVar3 + 20.0),dVar11,DAT_8030863c,&DAT_802c4120,uVar8,8,1);
        FUN_801c8cc0((double)(float)(dVar12 + 256.0),(double)(fVar3 + 20.0),
                     (double)(float)(dVar11 + 0.0010000000474974513),DAT_8030863c,&DAT_802c4120,
                     uVar8,9,1);
      }
      else if (uVar9 == 0) {
        FUN_801c8cc0(dVar12,(double)(fVar3 + 20.0),dVar11,DAT_8030863c,&DAT_802c4120,uVar8,6,1);
        FUN_801c8cc0((double)(float)(dVar12 + 256.0),(double)(fVar3 + 20.0),
                     (double)(float)(dVar11 + 0.0010000000474974513),DAT_8030863c,&DAT_802c4120,
                     uVar8,7,1);
      }
      else if (uVar9 < 3) {
        FUN_801c8cc0(dVar12,(double)(fVar3 + 20.0),dVar11,DAT_8030863c,&DAT_802c4120,uVar8,10,1);
        FUN_801c8cc0((double)(float)(dVar12 + 256.0),(double)(fVar3 + 20.0),
                     (double)(float)(dVar11 + 0.0010000000474974513),DAT_8030863c,&DAT_802c4120,
                     uVar8,0xb,1);
      }
      iVar6 = *(int *)(param_1 + 0x24);
      dVar11 = (double)*(float *)(iVar6 + 0xe0);
      uVar9 = *(uint *)(iVar6 + 0xe8) & 0xffff;
      fVar3 = *(float *)(iVar6 + 0xf4);
      dVar12 = (double)*(float *)(iVar6 + 0xf0);
      uVar8 = (int)(*(float *)(iVar6 + 0xe4) * 255.0) << 0x18 | 0xffffff;
      if (uVar9 == 1) {
        FUN_801c8cc0(dVar12,(double)(fVar3 + 20.0),dVar11,DAT_8030863c,&DAT_802c4120,uVar8,8,1);
        FUN_801c8cc0((double)(float)(dVar12 + 256.0),(double)(fVar3 + 20.0),
                     (double)(float)(dVar11 + 0.0010000000474974513),DAT_8030863c,&DAT_802c4120,
                     uVar8,9,1);
        return;
      }
      if (uVar9 == 0) {
        FUN_801c8cc0(dVar12,(double)(fVar3 + 20.0),dVar11,DAT_8030863c,&DAT_802c4120,uVar8,6,1);
        FUN_801c8cc0((double)(float)(dVar12 + 256.0),(double)(fVar3 + 20.0),
                     (double)(float)(dVar11 + 0.0010000000474974513),DAT_8030863c,&DAT_802c4120,
                     uVar8,7,1);
        return;
      }
      if (uVar9 < 3) {
        FUN_801c8cc0(dVar12,(double)(fVar3 + 20.0),dVar11,DAT_8030863c,&DAT_802c4120,uVar8,10,1);
        FUN_801c8cc0((double)(float)(dVar12 + 256.0),(double)(fVar3 + 20.0),
                     (double)(float)(dVar11 + 0.0010000000474974513),DAT_8030863c,&DAT_802c4120,
                     uVar8,0xb,1);
        return;
      }
      return;
    }
    if (bVar1 < 2) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x24);
    if (*(float *)(iVar6 + 0x1c) != 0.0) {
      if (8100.0 < *(float *)(iVar6 + 0x13c)) {
        *(undefined4 *)(iVar6 + 0x1c) = 0;
      }
      else {
        *(float *)(iVar6 + 0x13c) = *(float *)(iVar6 + 0x13c) + *(float *)(iVar6 + 0x1c);
      }
      iVar6 = *(int *)(param_1 + 0x24);
      if (*(float *)(iVar6 + 0x154) <= 336.0) {
        *(float *)(iVar6 + 0x154) = *(float *)(iVar6 + 0x154) + *(float *)(iVar6 + 0x1c);
      }
    }
  }
  iVar6 = *(int *)(param_1 + 0x24);
  dVar12 = (double)*(float *)(iVar6 + 0xb0);
  iVar7 = (*(uint *)(iVar6 + 0xb8) & 0xffff) * 0x10;
  uVar9 = (int)(*(float *)(iVar6 + 0xb4) * 255.0) << 0x18 | 0xffffff;
  FUN_801c8cc0(0,0,dVar12,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],
               &DAT_802c4120,uVar9,*(undefined2 *)(&DAT_802c3f02 + iVar7),1);
  FUN_801c8cc0(0x4070000000000000,0,(double)(float)(dVar12 + 9.999999747378752e-05),
               (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f04 + iVar7),1);
  FUN_801c8cc0(0,0x4070000000000000,(double)(float)(dVar12 + 0.00019999999494757503),
               (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f06 + iVar7),1);
  FUN_801c8cc0(0x4070000000000000,0x4070000000000000,(double)(float)(dVar12 + 0.0003000000142492354)
               ,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f08 + iVar7),1);
  FUN_801c8cc0(0x4080000000000000,0,(double)(float)(dVar12 + 0.00039999998989515007),
               (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f0c + iVar7),1);
  FUN_801c8cc0(0x4080000000000000,0x4070000000000000,(double)(float)(dVar12 + 0.0005000000237487257)
               ,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f0e + iVar7),1);
  iVar6 = *(int *)(param_1 + 0x24);
  dVar12 = (double)*(float *)(iVar6 + 200);
  iVar7 = (*(uint *)(iVar6 + 0xd0) & 0xffff) * 0x10;
  uVar9 = (int)(*(float *)(iVar6 + 0xcc) * 255.0) << 0x18 | 0xffffff;
  FUN_801c8cc0(0,0,dVar12,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],
               &DAT_802c4120,uVar9,*(undefined2 *)(&DAT_802c3f02 + iVar7),1);
  FUN_801c8cc0(0x4070000000000000,0,(double)(float)(dVar12 + 9.999999747378752e-05),
               (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f04 + iVar7),1);
  FUN_801c8cc0(0,0x4070000000000000,(double)(float)(dVar12 + 0.00019999999494757503),
               (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f06 + iVar7),1);
  FUN_801c8cc0(0x4070000000000000,0x4070000000000000,(double)(float)(dVar12 + 0.0003000000142492354)
               ,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f08 + iVar7),1);
  FUN_801c8cc0(0x4080000000000000,0,(double)(float)(dVar12 + 0.00039999998989515007),
               (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f0c + iVar7),1);
  FUN_801c8cc0(0x4080000000000000,0x4070000000000000,(double)(float)(dVar12 + 0.0005000000237487257)
               ,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9,
               *(undefined2 *)(&DAT_802c3f0e + iVar7),1);
  iVar6 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar6 + 0xd0) == 1) {
    dVar12 = (double)*(float *)(iVar6 + 0xb0);
    iVar7 = (*(uint *)(iVar6 + 0xb8) & 0xffff) * 0x10;
    uVar9 = (int)(*(float *)(iVar6 + 0xb4) * 255.0) << 0x18 | 0xffffff;
    FUN_801c8cc0(0,0,dVar12,(&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],
                 &DAT_802c4120,uVar9,*(undefined2 *)(&DAT_802c3f02 + iVar7),1);
    FUN_801c8cc0(0x4070000000000000,0,(double)(float)(dVar12 + 9.999999747378752e-05),
                 (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
                 *(undefined2 *)(&DAT_802c3f04 + iVar7),1);
    FUN_801c8cc0(0,0x4070000000000000,(double)(float)(dVar12 + 0.00019999999494757503),
                 (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
                 *(undefined2 *)(&DAT_802c3f06 + iVar7),1);
    FUN_801c8cc0(0x4070000000000000,0x4070000000000000,
                 (double)(float)(dVar12 + 0.0003000000142492354),
                 (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f00 + iVar7) * 2],&DAT_802c4120,uVar9,
                 *(undefined2 *)(&DAT_802c3f08 + iVar7),1);
    FUN_801c8cc0(0x4080000000000000,0,(double)(float)(dVar12 + 0.00039999998989515007),
                 (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9,
                 *(undefined2 *)(&DAT_802c3f0c + iVar7),1);
    FUN_801c8cc0(0x4080000000000000,0x4070000000000000,
                 (double)(float)(dVar12 + 0.0005000000237487257),
                 (&DAT_80308534)[(uint)*(ushort *)(&DAT_802c3f0a + iVar7) * 2],&DAT_802c4120,uVar9,
                 *(undefined2 *)(&DAT_802c3f0e + iVar7),1);
  }
  iVar6 = *(int *)(param_1 + 0x24);
  puVar10 = &DAT_802c3c20;
  fVar3 = *(float *)(iVar6 + 300);
  iVar7 = 0;
  fVar4 = *(float *)(iVar6 + 0x128);
  dVar12 = 512.0 - (double)*(float *)(iVar6 + 0x13c);
  fVar5 = *(float *)(iVar6 + 0x138);
  do {
    FUN_801c8bc0((double)fVar5,(double)(float)dVar12,(double)fVar4,DAT_8030864c,puVar10,
                 (int)(fVar3 * 255.0) << 0x18 | 0xffffff);
    iVar7 = iVar7 + 1;
    dVar12 = (double)(float)dVar12 + 512.0;
    puVar10 = puVar10 + 0x24;
  } while (iVar7 < 0xf);
  iVar6 = *(int *)(param_1 + 0x24);
  if (-1 < (int)*(uint *)(iVar6 + 0x148)) {
    FUN_801c8bc0((double)*(float *)(iVar6 + 0x150),(double)(512.0 - *(float *)(iVar6 + 0x154)),
                 (double)*(float *)(iVar6 + 0x140),DAT_8030864c,
                 &DAT_802c3c20 + (*(uint *)(iVar6 + 0x148) & 0xffff) * 0x24,
                 (int)(*(float *)(iVar6 + 0x144) * 255.0) << 0x18 | 0xffffff);
  }
  return;
}

/* 801ca66c FUN_801ca66c - 620 bytes, called from 1 place: FUN_801c9198 */
void FUN_801ca66c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;

  iVar2 = 0;
  iVar12 = 0;
  iVar20 = 2;
  do {
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x20) = iVar2;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x24) = iVar2 + 1;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x28) = iVar2 + 2;
    iVar14 = iVar12 + 0x40;
    iVar15 = iVar2 + 9;
    iVar17 = iVar2 + 10;
    iVar16 = iVar12 + 0x44;
    iVar18 = iVar12 + 0x48;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x2c) = iVar2 + 3;
    iVar19 = iVar2 + 0xb;
    iVar11 = iVar12 + 0x4c;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x30) = iVar2 + 4;
    iVar10 = iVar2 + 0xc;
    iVar9 = iVar12 + 0x50;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x34) = iVar2 + 5;
    iVar8 = iVar2 + 0xd;
    iVar7 = iVar12 + 0x54;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x38) = iVar2 + 6;
    iVar6 = iVar2 + 0xe;
    iVar5 = iVar12 + 0x58;
    *(int *)(*(int *)(param_1 + 0x24) + iVar12 + 0x3c) = iVar2 + 7;
    iVar4 = iVar2 + 0xf;
    iVar1 = iVar12 + 0x5c;
    iVar12 = iVar12 + 0x40;
    *(int *)(*(int *)(param_1 + 0x24) + iVar14) = iVar2 + 8;
    iVar2 = iVar2 + 0x10;
    *(int *)(*(int *)(param_1 + 0x24) + iVar16) = iVar15;
    *(int *)(*(int *)(param_1 + 0x24) + iVar18) = iVar17;
    *(int *)(*(int *)(param_1 + 0x24) + iVar11) = iVar19;
    *(int *)(*(int *)(param_1 + 0x24) + iVar9) = iVar10;
    *(int *)(*(int *)(param_1 + 0x24) + iVar7) = iVar8;
    *(int *)(*(int *)(param_1 + 0x24) + iVar5) = iVar6;
    *(int *)(*(int *)(param_1 + 0x24) + iVar1) = iVar4;
    iVar20 = iVar20 + -1;
  } while (iVar20 != 0);
  iVar20 = 0x21 - iVar2;
  iVar12 = iVar2 * 4;
  if (iVar2 < 0x21) {
    do {
      iVar1 = iVar12 + 0x20;
      iVar12 = iVar12 + 4;
      *(int *)(*(int *)(param_1 + 0x24) + iVar1) = iVar2;
      iVar2 = iVar2 + 1;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  iVar12 = iVar2 << 2;
  uVar3 = 0x24 - iVar2;
  if (iVar2 < 0x24) {
    uVar21 = uVar3 >> 3;
    if (uVar21 != 0) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x20) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x24) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x28) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x2c) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x30) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x34) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar12 + 0x38) = 0;
        iVar2 = iVar12 + 0x3c;
        iVar12 = iVar12 + 0x20;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2) = 0;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      uVar3 = uVar3 & 7;
      if (uVar3 == 0) goto LAB_801ca86c;
    }
    do {
      iVar2 = iVar12 + 0x20;
      iVar12 = iVar12 + 4;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2) = 0;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
LAB_801ca86c:
  iVar12 = 0;
  puVar13 = &DAT_802c3ea8;
  iVar2 = 0x20;
  do {
    iVar20 = FUN_801e4bf4((int)(char)iVar12);
    if (iVar20 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2 + 0x20) = *puVar13;
    }
    iVar12 = iVar12 + 1;
    puVar13 = puVar13 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar12 < 0x16);
  return;
}

/* 801ca8d8 FUN_801ca8d8 - 84 bytes, called from 34 places: FUN_800998f4, FUN_800c6bc0, FUN_800c6e68, FUN_800c7058, FUN_800c7230, ... */
void FUN_801ca8d8(void)

{
  DAT_803471e8 = DAT_803471e8 + -1;
  DAT_80346788 = *(undefined4 *)(&DAT_80308650 + DAT_803471e8 * 8);
  DAT_8034678c = *(undefined4 *)(&DAT_80308654 + DAT_803471e8 * 8);
  DAT_8034755c = DAT_8034678c;
  DAT_80347560 = DAT_80346788;
  FUN_80299188();
  return;
}

/* 801ca92c FUN_801ca92c - 48 bytes, called from 27 places: FUN_800998f4, FUN_800c6bc0, FUN_800c6e68, FUN_800c7058, FUN_800c7230, ... */
void FUN_801ca92c(void)

{
  int iVar1;

  iVar1 = DAT_803471e8 * 8;
  DAT_803471e8 = DAT_803471e8 + 1;
  *(undefined4 *)(&DAT_80308650 + iVar1) = DAT_80347560;
  *(undefined4 *)(&DAT_80308654 + iVar1) = DAT_8034755c;
  return;
}

/* 801ca95c FUN_801ca95c - 72 bytes, called from 3 places: FUN_800c6e68, FUN_800c7230, FUN_80101378 */
void FUN_801ca95c(double param_1,double param_2)

{
  DAT_8034678c = (float)param_2;
  DAT_80346788 = (float)param_1;
  FUN_80299188();
  DAT_80347560 = (float)param_1;
  DAT_8034755c = (float)param_2;
  return;
}

/* 801ca9a4 FUN_801ca9a4 - 84 bytes, called from 25 places: FUN_801cc6bc, FUN_801ccd90, FUN_801cd118, FUN_801cd73c, FUN_801cdc68, ... */
void FUN_801ca9a4(void)

{
  if (((&DAT_8030879c)[DAT_803471ec * 10] == 1) && (DAT_80347564 == 1)) {
    FUN_800d2140();
  }
  else {
    FUN_800d20fc();
  }
  return;
}

/* 801ca9f8 FUN_801ca9f8 - 52 bytes, called from 32 places: FUN_801cc6bc, FUN_801ccd90, FUN_801cd118, FUN_801cd73c, FUN_801cdc68, ...
 *   Wrapper: just calls FUN_801caad0.
 */
void FUN_801ca9f8(void)

{
  FUN_801caad0(&DAT_80308778 + DAT_803471ec * 10);
  return;
}

/* 801caa2c FUN_801caa2c - 164 bytes, called from 23 places: FUN_800f04c8, FUN_80101828, FUN_801920ac, FUN_80199bc4, FUN_8019a374, ...
 *   Same function in the Dreamcast version: FUN_8c020fbc.
 */
void FUN_801caa2c(void)

{
  FUN_80288f88(DAT_80308750);
  FUN_80288f7c(DAT_80308754,DAT_80308758);
  FUN_80296cac(0,DAT_8030876c);
  FUN_80296cac(1,DAT_80308770);
  FUN_80288f54(&DAT_8030875c);
  if ((DAT_80308774 == 1) && (DAT_80347564 == 1)) {
    FUN_800d2140();
  }
  else {
    FUN_800d20fc();
  }
  return;
}

/* 801caad0 FUN_801caad0 - 276 bytes, called from 2 places: FUN_801ca9f8, draw_state_push
 *   Same function in the Dreamcast version: FUN_8c020eb8.
 */
void FUN_801caad0(int *param_1)

{
  int iVar1;

  if (*param_1 != DAT_80347eec) {
    FUN_80288f88();
  }
  if ((param_1[1] != DAT_80347ee8) || (param_1[2] != DAT_80347ee4)) {
    FUN_80288f7c(param_1[1],param_1[2]);
  }
  FUN_80296cac(0,param_1[7]);
  FUN_80296cac(1,param_1[8]);
  iVar1 = FUN_801e0d7c(param_1 + 3,&DAT_8030875c,0x10);
  if (iVar1 != 1) {
    DAT_8030875c = param_1[3];
    DAT_80308760 = param_1[4];
    DAT_80308764 = param_1[5];
    DAT_80308768 = param_1[6];
    FUN_80288f54(param_1 + 3);
  }
  if ((param_1[9] == 0) || (DAT_80347564 == 0)) {
    FUN_800d20fc();
    DAT_80308774 = 0;
  }
  else {
    FUN_800d2140();
    DAT_80308774 = 1;
  }
  return;
}

/* 801cabe4 FUN_801cabe4 - 56 bytes, called from 18 places: FUN_80018b80, FUN_8009d88c, FUN_800d59cc, FUN_800df74c, FUN_800e0c58, ...
 *   Wrapper: just calls FUN_802ac6ec.
 */
void FUN_801cabe4(undefined4 param_1)

{
  FUN_802ac6ec(param_1,&DAT_80308778 + DAT_803471ec * 10,10);
  return;
}

/* 801cac1c draw_state_pop - 96 bytes, called from 155 places: FUN_8000e664, FUN_8000e968, FUN_8000ede4, FUN_8000fc14, FUN_80017cb8, ...
 *   Goes back to the drawing settings saved by draw_state_push.
 *   Same function in the Dreamcast version: draw_state_pop (8c020e28).
 */
undefined4 draw_state_pop(int param_1)

{
  undefined4 uVar1;

  if (DAT_803471ec < 1) {
    uVar1 = 0;
  }
  else {
    if (param_1 != 0) {
      FUN_802ac6ec(param_1,&DAT_80308778 + DAT_803471ec * 10,10);
    }
    uVar1 = 1;
    DAT_803471ec = DAT_803471ec + -1;
  }
  return uVar1;
}

/* 801cac7c draw_state_push - 112 bytes, called from 153 places: FUN_8000e258, FUN_8000e664, FUN_8000e968, FUN_8000ede4, FUN_8000fc14, ...
 *   Saves the current drawing settings on a stack (31 deep) and applies new ones.
 *   Same function in the Dreamcast version: draw_state_push (8c020dc0).
 */
bool draw_state_push(undefined4 param_1)

{
  bool bVar1;

  bVar1 = DAT_803471ec < 0x1f;
  if (bVar1) {
    DAT_803471ec = DAT_803471ec + 1;
    FUN_802ac6ec(&DAT_80308778 + DAT_803471ec * 10,param_1,10);
    FUN_801caad0(&DAT_80308778 + DAT_803471ec * 10);
  }
  return bVar1;
}

/* 801cacec FUN_801cacec - 40 bytes, called from 1 place: FUN_80101378
 *   Wrapper: just calls FUN_801cad3c.
 */
void FUN_801cacec(undefined4 param_1)

{
  FUN_801cad3c(1,param_1);
  return;
}

/* 801cad14 FUN_801cad14 - 40 bytes, called from 117 places: FUN_8000e258, FUN_8000e664, FUN_8000e968, FUN_8000ede4, FUN_8000fc14, ...
 *   Wrapper: just calls FUN_801cad3c.
 */
void FUN_801cad14(undefined4 param_1)

{
  FUN_801cad3c(0,param_1);
  return;
}

/* 801cad3c FUN_801cad3c - 112 bytes, called from 7 places: FUN_80097b0c, FUN_80097cec, FUN_801c8df0, FUN_801cacec, FUN_801cad14, ...
 *   Same function in the Dreamcast version: FUN_8c020d18.
 */
void FUN_801cad3c(int param_1,uint *param_2)

{
  *param_2 = 0x328;
  if (param_1 == 0) {
    *param_2 = *param_2 | 4;
  }
  else if (param_1 == 1) {
    *param_2 = *param_2 | 0x800;
  }
  param_2[1] = 0xffffffff;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 8;
  param_2[8] = 6;
  param_2[9] = 0;
  return;
}

/* 801cadac FUN_801cadac - 216 bytes, called from 2 places: FUN_8000a118, FUN_801dbe88 */
void FUN_801cadac(void)

{
  DAT_803471e8 = 0;
  DAT_803471ec = 0;
  FUN_801cad3c(0,&DAT_80308778);
  FUN_80288f88(DAT_80308778);
  FUN_80288f7c(DAT_8030877c,DAT_80308780);
  FUN_80296cac(0,DAT_80308794);
  FUN_80296cac(1,DAT_80308798);
  FUN_80288f54(&DAT_80308784);
  if ((DAT_8030879c == 1) && (DAT_80347564 == 1)) {
    FUN_800d2140();
  }
  else {
    FUN_800d20fc();
  }
  FUN_801e0e4c(&DAT_80308750,&DAT_80308778,0x28);
  return;
}

/* 801cae84 FUN_801cae84 - 8 bytes, called from 2 places: FUN_801da0ac, FUN_801e74d0
 *   Always returns 1.
 */
undefined4 FUN_801cae84(void)

{
  return 1;
}

/* 801cae8c FUN_801cae8c - 4 bytes, called from 1 place: FUN_80101158
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801cae8c(void)

{
  return;
}

/* 801cae90 FUN_801cae90 - 4 bytes, called from 2 places: FUN_801d150c, FUN_801dc504
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801cae90(void)

{
  return;
}

/* 801cae94 FUN_801cae94 - 4 bytes, called from 1 place: FUN_801dc62c
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801cae94(void)

{
  return;
}

/* 801cae98 FUN_801cae98 - 152 bytes, called from 1 place: FUN_801a4354 */
void FUN_801cae98(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  DAT_80310c24 = 0;
  puVar1 = &DAT_80310a9c;
  DAT_80310c28 = 0;
  DAT_80310c2c = 0;
  DAT_80310c30 = 0;
  DAT_80310c34 = 0;
  DAT_80310c38 = 0;
  iVar4 = 0x13;
  iVar3 = 0x80;
  do {
    iVar2 = iVar3;
    *puVar1 = 0;
    iVar3 = iVar2 + 8;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1 = puVar1 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0x11f - iVar3;
  puVar1 = &DAT_80310a24 + iVar2;
  if (0x11e < iVar3) {
    return;
  }
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

/* 801caf30 FUN_801caf30 - 372 bytes, called from 2 places: FUN_801dbe88, FUN_80228be4 */
void FUN_801caf30(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  puVar2 = &DAT_80310b3c;
  uVar3 = 0;
  iVar4 = 0x35;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 0x10;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2 = puVar2 + 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0x356 - uVar3;
  puVar2 = &DAT_80310b3c + uVar3;
  if (uVar3 < 0x356) {
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar1 = &DAT_80310a1c;
  iVar4 = 6;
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
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x28] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    puVar1[0x2f] = 0;
    puVar1 = puVar1 + 0x30;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

/* 801cb0a4 FUN_801cb0a4 - 136 bytes, called from 9 places: FUN_801cb12c, FUN_801cb1ac, FUN_801cb244, FUN_801cb380, FUN_801dfa9c, ... */
undefined4 FUN_801cb0a4(int param_1)

{
  if (param_1 == 0x29) {
    return 6;
  }
  if (param_1 < 0x29) {
    if (param_1 == 0x22) {
      return 3;
    }
    if (0x21 < param_1) {
      return 4;
    }
    if (param_1 == 0) {
      return 0x80000000;
    }
  }
  else {
    if (param_1 < 0x33) {
      if (param_1 == 0x30) {
        return 4;
      }
      if (param_1 < 0x30) {
        return 7;
      }
      return 5;
    }
    if (param_1 == 0xff) {
      return 0x80000000;
    }
  }
  return 0;
}

/* 801cb12c FUN_801cb12c - 128 bytes, called from 3 places: FUN_801df500, FUN_801e04e8, FUN_801e0ac0 */
int FUN_801cb12c(int param_1)

{
  uint uVar1;
  ushort uVar2;

  if (param_1 != 0) {
    do {
      uVar2 = *(ushort *)(param_1 + 2) & 0xff;
      uVar1 = FUN_801cb0a4(uVar2);
      if (-1 < (int)uVar1) {
        return param_1;
      }
      param_1 = param_1 + 4 + (uVar1 & 0xffff) * 4;
    } while (uVar2 != 0xff);
  }
  return 0;
}

/* 801cb1ac FUN_801cb1ac - 152 bytes, called from 10 places: FUN_801c7d0c, FUN_801df500, FUN_801df600 */
int FUN_801cb1ac(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r27;
  uint uVar4;

  if (param_1 == (ushort *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      uVar1 = param_1[1];
      uVar4 = (uint)*param_1;
      uVar3 = FUN_801cb0a4(uVar1 & 0xff);
      if (-1 < (int)uVar3) {
        unaff_r27 = (uint)param_1[2];
      }
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 & 0xffff;
      }
      if (0 < (int)uVar3) {
        iVar2 = iVar2 + unaff_r27;
      }
      param_1 = param_1 + 2 + uVar4 * 2;
    } while ((uVar1 & 0xff) != 0xff);
  }
  return iVar2;
}

/* 801cb244 FUN_801cb244 - 316 bytes, called from 2 places: FUN_801c7d0c */
int FUN_801cb244(int *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  int *piVar9;
  uint unaff_r31;
  int iVar10;

  if ((param_2 == (ushort *)0x0) || (param_3 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    piVar9 = param_1;
    do {
      uVar1 = param_2[1];
      puVar7 = param_2 + 2;
      uVar8 = (uint)*param_2;
      uVar3 = FUN_801cb0a4(uVar1 & 0xff);
      if ((int)uVar3 < 0) {
        uVar8 = uVar3 & 0xffff;
        puVar5 = puVar7;
      }
      else {
        unaff_r31 = (uint)*puVar7;
        puVar5 = param_2 + 4;
      }
      if (0 < (int)uVar3) {
        do {
          iVar6 = 0;
          piVar4 = param_1;
          iVar10 = iVar2;
          if (0 < iVar2) {
            do {
              if (((*piVar4 == *(int *)puVar5) && (piVar4[1] == *(int *)(puVar5 + 2))) &&
                 (piVar4[2] == *(int *)(puVar5 + 4))) break;
              piVar4 = piVar4 + 3;
              iVar6 = iVar6 + 1;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          if (iVar6 == iVar2) {
            iVar2 = iVar2 + 1;
            *piVar9 = *(int *)puVar5;
            piVar9[1] = *(int *)(puVar5 + 2);
            piVar9[2] = *(int *)(puVar5 + 4);
            piVar9 = piVar9 + 3;
          }
          unaff_r31 = unaff_r31 - 1;
          puVar5 = puVar5 + uVar3 * 2;
        } while ((0 < (int)unaff_r31) && (iVar2 < param_3));
      }
      param_2 = puVar7 + uVar8 * 2;
    } while (((uVar1 & 0xff) != 0xff) && (iVar2 < param_3));
  }
  return iVar2;
}

/* 801cb380 FUN_801cb380 - 224 bytes, called from 1 place: FUN_801c7d0c */
int FUN_801cb380(undefined4 *param_1,ushort *param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint unaff_r29;
  uint uVar7;

  if ((param_2 == (ushort *)0x0) || (param_3 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      uVar2 = param_2[1];
      puVar6 = param_2 + 2;
      uVar7 = (uint)*param_2;
      uVar4 = FUN_801cb0a4(uVar2 & 0xff);
      if ((int)uVar4 < 0) {
        uVar7 = uVar4 & 0xffff;
        puVar5 = puVar6;
      }
      else {
        unaff_r29 = (uint)*puVar6;
        puVar5 = param_2 + 4;
      }
      if (0 < (int)uVar4) {
        do {
          unaff_r29 = unaff_r29 - 1;
          *param_1 = *(undefined4 *)puVar5;
          param_1[1] = *(undefined4 *)(puVar5 + 2);
          puVar1 = puVar5 + 4;
          puVar5 = puVar5 + uVar4 * 2;
          param_1[2] = *(undefined4 *)puVar1;
          param_1 = param_1 + 3;
          if ((int)unaff_r29 < 1) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
      }
      param_2 = puVar6 + uVar7 * 2;
    } while (((uVar2 & 0xff) != 0xff) && (iVar3 < param_3));
  }
  return iVar3;
}

/* 801cb460 FUN_801cb460 - 188 bytes, called from 15 places: FUN_8009d294, FUN_8009d400, FUN_801cb51c, FUN_801cb5f4, FUN_801cb6a0, ...
 *   Same function in the Dreamcast version: FUN_8c047b7c.
 */
undefined4 FUN_801cb460(int param_1)

{
  if (param_1 == 0x43) {
    return 4;
  }
  if (0x42 < param_1) {
    if (param_1 == 0x49) {
      return 1;
    }
    if (param_1 < 0x49) {
      if (param_1 == 0x46) {
        return 3;
      }
      if (param_1 < 0x46) {
        return 6;
      }
    }
    else {
      if (param_1 == 0xff) {
        return 0x80000000;
      }
      if (0xfe < param_1) {
        return 0;
      }
      if (0x4b < param_1) {
        return 0;
      }
    }
    return 5;
  }
  if (param_1 == 8) {
    return 0x80000001;
  }
  if (param_1 < 8) {
    if ((param_1 < 6) && (-1 < param_1)) {
      return 0x80000000;
    }
  }
  else {
    if (param_1 == 0x40) {
      return 1;
    }
    if (0x3f < param_1) {
      return 3;
    }
  }
  return 0;
}

/* 801cb51c FUN_801cb51c - 216 bytes, called from 7 places: FUN_801e86a0
 *   Same function in the Dreamcast version: FUN_8c047aa8.
 */
ushort * FUN_801cb51c(ushort *param_1,short param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;

  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    puVar4 = param_1 + 1;
    uVar2 = FUN_801cb460(uVar1 & 0xff);
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 & 0xffff;
    }
    else {
      uVar2 = (uint)(short)*puVar4;
      puVar4 = param_1 + 2;
    }
    puVar4 = puVar4 + uVar2;
    if ((uVar1 & 0xff) != 0xff) {
      do {
        uVar2 = (int)(short)*puVar4 & 0xff;
        if ((int)param_2 == uVar2) {
          return puVar4;
        }
        puVar5 = puVar4 + 1;
        uVar3 = FUN_801cb460(uVar2);
        if ((int)uVar3 < 0) {
          uVar3 = uVar3 & 0xffff;
        }
        else {
          uVar3 = (uint)(short)*puVar5;
          puVar5 = puVar4 + 2;
        }
        puVar4 = puVar5 + uVar3;
      } while (uVar2 != 0xff);
    }
  }
  return (ushort *)0x0;
}

/* 801cb5f4 FUN_801cb5f4 - 172 bytes, called from 4 places: FUN_8009ed04, FUN_80167244, FUN_801c7d0c
 *   Same function in the Dreamcast version: FUN_8c047954.
 */
short * FUN_801cb5f4(short *param_1,short param_2,short param_3)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;

  if (param_1 != (short *)0x0) {
    do {
      uVar3 = (int)*param_1 & 0xff;
      if (((int)param_2 <= (int)uVar3) && ((int)uVar3 <= (int)param_3)) {
        return param_1;
      }
      psVar2 = param_1 + 1;
      uVar1 = FUN_801cb460(uVar3);
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 & 0xffff;
      }
      else {
        uVar1 = (uint)*psVar2;
        psVar2 = param_1 + 2;
      }
      param_1 = psVar2 + uVar1;
    } while (uVar3 != 0xff);
  }
  return (short *)0x0;
}

/* 801cb6a0 FUN_801cb6a0 - 152 bytes, called from 7 places: FUN_801e86a0 */
short * FUN_801cb6a0(short *param_1,short param_2)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;

  if (param_1 != (short *)0x0) {
    do {
      uVar3 = (int)*param_1 & 0xff;
      if ((int)param_2 == uVar3) {
        return param_1;
      }
      psVar2 = param_1 + 1;
      uVar1 = FUN_801cb460(uVar3);
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 & 0xffff;
      }
      else {
        uVar1 = (uint)*psVar2;
        psVar2 = param_1 + 2;
      }
      param_1 = psVar2 + uVar1;
    } while (uVar3 != 0xff);
  }
  return (short *)0x0;
}

/* 801cb738 FUN_801cb738 - 12 bytes, called from 1 place: FUN_80119ff4 */
void FUN_801cb738(void)

{
  DAT_803474f4 = 0;
  return;
}

/* 801cb744 FUN_801cb744 - 412 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801cb744(void)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = DAT_8034750c;
  if (DAT_80347500 != 0) {
    DAT_803474fc = 0;
    return;
  }
  piVar2 = (int *)(&DAT_80311a60)[DAT_8034757c];
  if (((((*piVar2 == 0) && (*(short *)(piVar2 + 5) == 0)) && (*(short *)((int)piVar2 + 0x16) == 0))
      && ((*(short *)(piVar2 + 6) == 0 && (*(short *)((int)piVar2 + 0x1a) == 0)))) ||
     (DAT_80347518 != 0)) {
    DAT_803474f4 = DAT_803474f4 + 1;
    if (DAT_803474f4 < 9000) {
      if ((0.0 < DAT_803471f4) &&
         (DAT_803471f4 = -((1.0 / DAT_803471f0) * 2.0 - DAT_803471f4), DAT_803471f4 < 0.0)) {
        DAT_803471f4 = 0.0;
      }
      DAT_803474fc = 0;
    }
    else {
      if ((DAT_803471f4 < 0.7) &&
         (DAT_803471f4 = DAT_803471f4 + 1.0 / DAT_803471f0, 0.7 < DAT_803471f4)) {
        DAT_803471f4 = 0.7;
      }
      DAT_803474fc = 1;
      DAT_803474f4 = 9000;
    }
  }
  else {
    DAT_803474f4 = 0;
    if ((0.0 < DAT_803471f4) &&
       (DAT_803471f4 = -((1.0 / DAT_803471f0) * 2.0 - DAT_803471f4), DAT_803471f4 < 0.0)) {
      DAT_803471f4 = 0.0;
    }
    DAT_803474fc = 0;
  }
  if (DAT_803471f4 <= 0.0) {
    return;
  }
  if (DAT_803474f8 < 4) {
    (&DAT_8030e7c0)[DAT_803474f8 * 3] = DAT_803471f4;
    (&DAT_8030e7c4)[DAT_803474f8 * 3] = uVar1;
    (&DAT_8030e7c8)[DAT_803474f8 * 3] = 0xbf800000;
    DAT_803474f8 = DAT_803474f8 + 1;
    return;
  }
  return;
}

/* 801cb8e0 FUN_801cb8e0 - 384 bytes, called from 1 place: FUN_801dcb28
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_801cb8e0(void)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  double dVar6;
  byte local_68 [4];
  uint local_64 [7];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;

  iVar5 = DAT_803474f8;
  if (0 < DAT_803474f8) {
    FUN_801cabe4(local_64);
    local_64[0] = local_64[0] & 0xffffebff;
    local_48 = 8;
    local_44 = 6;
    local_40 = 0;
    draw_state_push(local_64);
    pfVar4 = (float *)&DAT_8030e7c0;
    do {
      if (*pfVar4 != 0.0) {
        uVar3 = (uint)pfVar4[1] & 0xffffff;
        dVar6 = (double)FUN_801dbd9c((double)pfVar4[2]);
        fVar1 = *pfVar4;
        DAT_80308c80 = (float)dVar6;
        DAT_80308c90 = (float)dVar6;
        DAT_80308ca0 = (float)dVar6;
        DAT_80308cb0 = (float)dVar6;
        if (fVar1 != 1.0) {
          psqStore1(local_68,2,(double)(fVar1 * 255.0));
          uVar2 = (uint)local_68[0] << 0x18;
        }
        else {
          uVar2 = 0xff000000;
        }
        DAT_80308c84 = uVar3 | uVar2;
        DAT_80308c94 = uVar3 | uVar2;
        DAT_80308ca4 = uVar3 | uVar2;
        DAT_80308cb4 = uVar3 | uVar2;
        FUN_80290ed4(&DAT_80308c78,4,fVar1 != 1.0);
      }
      iVar5 = iVar5 + -1;
      pfVar4 = pfVar4 + 3;
    } while (0 < iVar5);
    draw_state_pop(0);
  }
  DAT_803474f8 = 0;
  return;
}

/* 801cba60 FUN_801cba60 - 56 bytes, called from 4 places: FUN_80009874, FUN_8012c174 */
void FUN_801cba60(double param_1,double param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = DAT_8034750c;
  iVar2 = DAT_803474f8;
  if (DAT_803474f8 < 4) {
    iVar1 = DAT_803474f8 * 3;
    DAT_803474f8 = DAT_803474f8 + 1;
    (&DAT_8030e7c0)[iVar1] = (float)param_1;
    (&DAT_8030e7c4)[iVar2 * 3] = uVar3;
    (&DAT_8030e7c8)[iVar2 * 3] = (float)param_2;
    return;
  }
  return;
}

/* 801cba98 FUN_801cba98 - 260 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801cba98(int param_1)

{
  float fVar1;
  undefined4 uVar2;

  uVar2 = DAT_8034750c;
  fVar1 = DAT_80347514 - 1.0;
  if (DAT_80347514 - 1.0 <= 0.0) {
    fVar1 = 1.0;
  }
  DAT_80347508 = 1;
  DAT_80347504 = 1;
  if (DAT_80347518 == 1) {
    DAT_80347510 = DAT_80347510 + 1.0 / fVar1;
    if (1.0 <= DAT_80347510) {
      DAT_80347508 = 0;
      DAT_80347510 = 1.0;
      DAT_80347514 = 30.0;
    }
  }
  else {
    DAT_80347510 = DAT_80347510 - 1.0 / fVar1;
    if (DAT_80347510 <= 0.0) {
      DAT_80347504 = 0;
      DAT_80347508 = 0;
      DAT_80347510 = 0.0;
      DAT_80347514 = 30.0;
    }
  }
  if (DAT_803474f8 < 4) {
    (&DAT_8030e7c0)[DAT_803474f8 * 3] = DAT_80347510;
    (&DAT_8030e7c4)[DAT_803474f8 * 3] = uVar2;
    (&DAT_8030e7c8)[DAT_803474f8 * 3] = 0xbf800000;
    DAT_803474f8 = DAT_803474f8 + 1;
  }
  if (DAT_803471f8 == 1) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    return;
  }
  return;
}

/* 801cbb9c FUN_801cbb9c - 16 bytes, called from 15 places: FUN_800304dc, FUN_80037af0, FUN_8005ccb0, FUN_800d8214, FUN_800edb70, ... */
void FUN_801cbb9c(double param_1)

{
  DAT_80347514 = (float)param_1;
  DAT_80347518 = 0;
  return;
}

/* 801cbbac FUN_801cbbac - 16 bytes, called from 21 places: FUN_80009874, FUN_8000a118, FUN_80037af0, FUN_8005ccb0, FUN_800d8214, ... */
void FUN_801cbbac(double param_1)

{
  DAT_80347514 = (float)param_1;
  DAT_80347518 = 1;
  return;
}

/* 801cbbbc FUN_801cbbbc - 28 bytes, called from 7 places: FUN_80071990, script_cmd_3b, FUN_80228e00, FUN_80229124, FUN_80229e54, ... */
void FUN_801cbbbc(void)

{
  DAT_80347518 = 0;
  DAT_80347510 = 0;
  DAT_80347508 = 0;
  DAT_80347504 = 0;
  return;
}

/* 801cbbd8 FUN_801cbbd8 - 32 bytes, called from 9 places: FUN_80009874, FUN_8000a118, FUN_800edb70, FUN_801a1834, FUN_801d8b94, ... */
void FUN_801cbbd8(void)

{
  DAT_80347518 = 1;
  DAT_80347510 = 0x3f800000;
  DAT_80347508 = 0;
  DAT_80347504 = 1;
  return;
}

/* 801cbbf8 FUN_801cbbf8 - 12 bytes, called from 9 places: FUN_80009874, FUN_80009fd8, FUN_80037af0, FUN_8005ccb0, FUN_80071990, ... */
void FUN_801cbbf8(void)

{
  DAT_803471f8 = 1;
  return;
}

/* 801cbc04 FUN_801cbc04 - 12 bytes, called from 1 place: FUN_801dc62c */
void FUN_801cbc04(void)

{
  DAT_803474f8 = 0;
  return;
}

/* 801cbc10 FUN_801cbc10 - 32 bytes, called from 2 places: FUN_80037af0, FUN_8012a26c
 *   Wrapper: just calls FUN_801cbc90.
 */
void FUN_801cbc10(void)

{
  FUN_801cbc90();
  return;
}

/* 801cbc30 FUN_801cbc30 - 96 bytes, called from 11 places: FUN_80009874, FUN_8000a118, FUN_8005ccb0, FUN_80101264, FUN_801a1834, ... */
void FUN_801cbc30(void)

{
  if ((DAT_803475cc == 6) || (DAT_803475cc == 7)) {
    DAT_80347500 = 0;
    DAT_803474f4 = 0;
    DAT_803471f4 = 0;
    DAT_803471f0 = 0x41f00000;
    FUN_802267ac(DAT_803475a0,FUN_801cb744);
  }
  FUN_801cbc90();
  return;
}

/* 801cbc90 FUN_801cbc90 - 184 bytes, called from 2 places: FUN_801cbc10, FUN_801cbc30 */
void FUN_801cbc90(void)

{
  double dVar1;

  dVar1 = (double)FUN_801dbd9c(0xbff0000000000000);
  DAT_80347514 = 0x41f00000;
  DAT_80347518 = 1;
  DAT_80347510 = 0x3f800000;
  DAT_80347508 = 0;
  DAT_803471f8 = 0;
  DAT_8034750c = 0xff000000;
  DAT_80308c78 = 0;
  DAT_80308c7c = 0;
  DAT_80308c80 = (float)dVar1;
  DAT_80308c84 = 0xff000000;
  DAT_80308c88 = 0;
  DAT_80308c8c = 0x43f00000;
  DAT_80308c90 = (float)dVar1;
  DAT_80308c94 = 0xff000000;
  DAT_80308c98 = 0x44200000;
  DAT_80308c9c = 0;
  DAT_80308ca0 = (float)dVar1;
  DAT_80308ca4 = 0xff000000;
  DAT_80308ca8 = 0x44200000;
  DAT_80308cac = 0x43f00000;
  DAT_80308cb0 = (float)dVar1;
  DAT_80308cb4 = 0xff000000;
  DAT_803474f8 = 0;
  FUN_802267ac(DAT_803475a0,FUN_801cba98);
  return;
}

/* 801cbd48 FUN_801cbd48 - 240 bytes, called from 1 place: FUN_801cbe38 */
int FUN_801cbd48(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_1 + 0x20) == 1) {
    *(undefined4 *)(param_1 + 0x14) = 4;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x88) = 5;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 2) {
    iVar2 = FUN_801c6bc8();
    if (iVar2 == 3) {
      iVar2 = 1;
    }
    else if (iVar2 == 4) {
      iVar2 = 2;
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 2) {
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x14) = 4;
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      *(int *)(iVar2 + 0x4c) = param_1 + 8;
      *(undefined4 *)(param_1 + 0x14) = 2;
    }
  }
  else if (iVar1 == 4) {
    iVar3 = 1;
  }
  return 1 - (-iVar3 >> 0x1f);
}

/* 801cbe38 FUN_801cbe38 - 616 bytes, called from 2 places: FUN_801cc0e4, FUN_801cc3a4
 *   Uses: memFreeStatic.
 */
undefined4 FUN_801cbe38(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  while( true ) {
    if (DAT_80347200 == 0) {
      return 3;
    }
    piVar6 = (int *)0x0;
    if (DAT_80347200 != 0) {
      piVar6 = &DAT_80347200;
      iVar3 = DAT_80347200;
      while( true ) {
        piVar5 = (int *)(iVar3 + 0x30);
        iVar3 = *piVar5;
        if (iVar3 == 0) break;
        if (*(int *)(*piVar6 + 4) == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = *(int *)(*(int *)(*piVar6 + 4) + 0x88);
        }
        if (*(int *)(iVar3 + 4) == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = *(int *)(*(int *)(iVar3 + 4) + 0x88);
        }
        if (iVar4 < iVar1) {
          piVar6 = piVar5;
        }
      }
    }
    iVar3 = *piVar6;
    if (((*(int *)(iVar3 + 0x24) != 0) && (*(int *)(iVar3 + 4) == 0)) &&
       (*(int *)(iVar3 + 0x10) != -1)) {
      *(undefined4 *)(iVar3 + 8) = 0;
      uVar2 = FUN_801c63ec(**(undefined4 **)(*piVar6 + 0x24));
      *(undefined4 *)(*piVar6 + 4) = uVar2;
      *(undefined4 *)(*(int *)(*piVar6 + 4) + 0x8c) = 1;
      *(undefined4 *)(*(int *)(*piVar6 + 4) + 0x88) = 1;
    }
    iVar3 = FUN_801cbd48(*piVar6);
    if (iVar3 == 1) break;
    iVar4 = *(int *)(*piVar6 + 4);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar4 + 0x8c);
    }
    iVar4 = *piVar6;
    if (((*(int *)(iVar4 + 0x28) != 0) && (*(int *)(iVar4 + 0x20) == 0)) && (iVar3 != -1)) {
      if (*(undefined4 **)(iVar4 + 0x24) == (undefined4 *)0x0) {
        local_18 = 0;
      }
      else {
        local_18 = **(undefined4 **)(iVar4 + 0x24);
      }
      iVar3 = *piVar6;
      local_14 = *(undefined4 *)(iVar3 + 0x18);
      local_10 = *(undefined4 *)(iVar3 + 0x1c);
      (**(code **)(iVar3 + 0x28))(*(undefined4 *)(iVar3 + 0x2c),&local_18);
      *(undefined4 *)(*piVar6 + 0x18) = local_14;
      *(undefined4 *)(*(int *)(*piVar6 + 0x24) + 4) = local_14;
      *(undefined4 *)(*piVar6 + 0x1c) = local_10;
    }
    if (*(undefined4 **)(*piVar6 + 0x24) != (undefined4 *)0x0) {
      **(undefined4 **)(*piVar6 + 0x24) = 0;
      iVar3 = *(int *)(*piVar6 + 4);
      if ((iVar3 != *(int *)(*piVar6 + 0x24)) && (iVar3 != 0)) {
        FUN_801c6384();
        *(undefined4 *)(*piVar6 + 4) = 0;
      }
    }
    if (*(int *)(*piVar6 + 0xc) != 0) {
      memFreeStatic(*(undefined4 *)(*piVar6 + 8));
    }
    iVar3 = *piVar6;
    memFreeStatic(iVar3);
    *piVar6 = *(int *)(iVar3 + 0x30);
  }
  uVar2 = *(undefined4 *)(*(int *)(*piVar6 + 4) + 0x54);
  *(undefined4 *)(*piVar6 + 0x10) = uVar2;
  *(undefined4 *)(*piVar6 + 0x1c) = uVar2;
  uVar2 = *(undefined4 *)(*piVar6 + 8);
  *(undefined4 *)(*(int *)(*piVar6 + 0x24) + 4) = uVar2;
  *(undefined4 *)(*piVar6 + 0x18) = uVar2;
  return 4;
}

/* 801cc0a0 FUN_801cc0a0 - 68 bytes, called from 19 places: FUN_8003e2b4, FUN_800594cc, FUN_80059788, FUN_8006befc, FUN_8006c124, ...
 *   Uses: memFreeStatic.
 */
int FUN_801cc0a0(int *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = param_1[1];
    memFreeStatic();
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

/* 801cc0e4 FUN_801cc0e4 - 192 bytes, called from 8 places: FUN_800c1c24, FUN_800c23cc, FUN_80109868, FUN_80109a94, FUN_801db2c8
 *   Text it uses: "Invalid fpauto."
 *   Uses: memFree, memFreeStatic.
 */
void FUN_801cc0e4(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_801dba70("fio.c",0x2c7,"Invalid fpauto.");
  }
  if (DAT_80347200 != 0) {
    if ((*(int *)(DAT_80347200 + 0x24) == param_1) && (*(int *)(DAT_80347200 + 4) != 0)) {
      FUN_801c6308();
    }
    for (iVar1 = DAT_80347200; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x30)) {
      if (*(int *)(iVar1 + 0x24) == param_1) {
        *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar1 + 0x20) = 1;
      }
    }
    FUN_801cbe38();
  }
  if (*(int *)(param_1 + 4) != 0) {
    memFree();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  memFreeStatic(param_1);
  return;
}

/* 801cc1a4 FUN_801cc1a4 - 16 bytes, called from 18 places: FUN_8003e2b4, FUN_800594cc, FUN_80059788, FUN_8006befc, FUN_8006c124, ... */
bool FUN_801cc1a4(int *param_1)

{
  return *param_1 == 0;
}

/* 801cc1b4 FUN_801cc1b4 - 236 bytes, called from 15 places: FUN_8003e2b4, FUN_800594cc, FUN_80059788, FUN_8006befc, FUN_8006c124, ...
 *   Text it uses: "Fio Auto Error (memory allocate): %s", "s_FioReadReq Error (memory allocate)"
 *   Uses: debug_printf_removed, strcpy_.
 */
int * FUN_801cc1b4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar1 = FUN_8025f1d8();
  piVar2 = (int *)FUN_801e1bdc(iVar1 + 9);
  if (piVar2 == (int *)0x0) {
    debug_printf_removed("Fio Auto Error (memory allocate): %s",param_1);
  }
  *piVar2 = (int)(piVar2 + 2);
  strcpy_(*piVar2,param_1);
  piVar2[1] = 0;
  puVar3 = (undefined4 *)FUN_801e1bdc(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    debug_printf_removed("s_FioReadReq Error (memory allocate)");
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[6] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[9] = piVar2;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  for (piVar4 = &DAT_80347200; *piVar4 != 0; piVar4 = (int *)(*piVar4 + 0x30)) {
  }
  *piVar4 = (int)puVar3;
  return piVar2;
}

/* 801cc2a0 FUN_801cc2a0 - 260 bytes, called from 2 places: FUN_800c7f64, FUN_80109e7c
 *   Text it uses: "Fio Auto Error (memory allocate): %s", "s_FioReadReq Error (memory allocate)"
 *   Uses: debug_printf_removed, strcpy_.
 */
int * FUN_801cc2a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar1 = FUN_8025f1d8();
  piVar2 = (int *)FUN_801e1bdc(iVar1 + 9);
  if (piVar2 == (int *)0x0) {
    debug_printf_removed("Fio Auto Error (memory allocate): %s",param_1);
  }
  *piVar2 = (int)(piVar2 + 2);
  strcpy_(*piVar2,param_1);
  piVar2[1] = 0;
  puVar3 = (undefined4 *)FUN_801e1bdc(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    debug_printf_removed("s_FioReadReq Error (memory allocate)");
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[6] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[9] = piVar2;
  puVar3[10] = param_2;
  puVar3[0xb] = param_3;
  puVar3[0xc] = 0;
  for (piVar4 = &DAT_80347200; *piVar4 != 0; piVar4 = (int *)(*piVar4 + 0x30)) {
  }
  *piVar4 = (int)puVar3;
  return piVar2;
}

/* 801cc3a4 FUN_801cc3a4 - 32 bytes, called from 1 place: FUN_801dc288
 *   Wrapper: just calls FUN_801cbe38.
 */
void FUN_801cc3a4(void)

{
  FUN_801cbe38();
  return;
}

/* 801cc3c4 FUN_801cc3c4 - 112 bytes, called from 17 places: FUN_80077428, FUN_80077b88, FUN_800c24cc, FUN_800ee51c, FUN_8015c644, ...
 *   Uses: mem_alloc, akFioRead.
 *   Same function in the Dreamcast version: FUN_8c024620.
 */
int FUN_801cc3c4(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_801c64dc();
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = mem_alloc(*(undefined4 *)(iVar1 + 0x54));
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      *(int *)(iVar1 + 0x48) = iVar2;
      akFioRead(iVar1);
      FUN_801c6384(iVar1);
    }
  }
  return iVar2;
}

/* 801cc434 FUN_801cc434 - 324 bytes, called from 9 places: FUN_801003f4, FUN_80100424, FUN_80109404, FUN_801096fc, FUN_80109a94, ...
 *   Uses: strcpy_.
 *   Same function in the Dreamcast version: FUN_8c024298.
 */
void FUN_801cc434(char *param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  int unaff_r30;

  bVar1 = true;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    do {
      puVar2 = (undefined1 *)FUN_8025ed74(param_1,&DAT_8034bd10);
      if (puVar2 == (undefined1 *)0x0) {
        bVar1 = false;
      }
      else {
        *puVar2 = 0x2f;
      }
    } while (bVar1);
    if (param_3 != 0) {
      iVar3 = FUN_8025f1d8(param_1);
      unaff_r30 = iVar3 + -1;
      pcVar4 = param_1 + unaff_r30;
      if (-1 < unaff_r30) {
        do {
          if (*pcVar4 == '/') break;
          unaff_r30 = unaff_r30 + -1;
          pcVar4 = pcVar4 + -1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (unaff_r30 < 0) {
        strcpy_(param_3,param_1);
      }
      else {
        strcpy_(param_3,param_1 + unaff_r30 + 1);
        FUN_801e0d0c(param_3);
      }
    }
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 0;
      if (-1 < unaff_r30) {
        FUN_8025f0dc(param_2,param_1,unaff_r30 + 1);
        param_2[unaff_r30 + 1] = 0;
      }
      FUN_801e0d0c(param_2);
      iVar3 = FUN_8025f1d8(param_2);
      if ((1 < iVar3) && (param_2[iVar3 + -1] == '/')) {
        param_2[iVar3 + -1] = 0;
      }
    }
  }
  return;
}

/* 801cc578 FUN_801cc578 - 32 bytes, called from 2 places: FUN_8000a118, FUN_801d8b94
 *   Wrapper: just calls FUN_8023ab28.
 */
void FUN_801cc578(void)

{
  FUN_8023ab28();
  return;
}

/* 801cc598 FUN_801cc598 - 36 bytes, called from 4 places: FUN_801a47d8, FUN_801d8b94, FUN_801e36a0
 *   Wrapper: just calls FUN_8023ab28.
 */
void FUN_801cc598(void)

{
  FUN_8023ab28(&DAT_8034bd14);
  return;
}

/* 801cc5bc FUN_801cc5bc - 68 bytes, called from 2 places: FUN_80128f2c, FUN_8022a854 */
undefined4 FUN_801cc5bc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801c6bc8();
  if (iVar1 == 3) {
    uVar2 = 1;
  }
  else if (iVar1 == 4) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 801cc600 FUN_801cc600 - 8 bytes, called from 2 places: FUN_80128f80, FUN_8022a854
 *   Setter: stores the second argument in the field at offset 0x4c of the object.
 */
void FUN_801cc600(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}

/* 801cc608 FUN_801cc608 - 36 bytes, called from 10 places: FUN_8000c9f8, FUN_80021ae0, FUN_80035fc0, FUN_801a47d8, scptLoad, ...
 *   Uses: akFioRead.
 */
void FUN_801cc608(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  akFioRead();
  return;
}

/* 801cc62c FUN_801cc62c - 48 bytes, called from 18 places: FUN_800594cc, FUN_80059788, FUN_8006befc, FUN_8006c124, FUN_8006c860, ...
 *   Uses: DVDConvertEntrynumToPath.
 */
uint FUN_801cc62c(void)

{
  int iVar1;

  iVar1 = DVDConvertEntrynumToPath();
  return (-iVar1 - 1U | iVar1 + 1U) >> 0x1f;
}

/* 801cc65c FUN_801cc65c - 32 bytes, called from 10 places: FUN_8000c9f8, FUN_80021ae0, FUN_80035fc0, FUN_80128f2c, FUN_801a47d8, ...
 *   Wrapper: just calls FUN_801c6384.
 */
void FUN_801cc65c(void)

{
  FUN_801c6384();
  return;
}

/* 801cc67c FUN_801cc67c - 32 bytes, called from 2 places: FUN_80128f80, FUN_8022a854
 *   Wrapper: just calls FUN_801c63ec.
 */
void FUN_801cc67c(void)

{
  FUN_801c63ec();
  return;
}

/* 801cc69c FUN_801cc69c - 32 bytes, called from 8 places: FUN_8000c9f8, FUN_80021ae0, FUN_80035fc0, FUN_801a47d8, scptLoad, ...
 *   Wrapper: just calls FUN_801c64dc.
 */
void FUN_801cc69c(void)

{
  FUN_801c64dc();
  return;
}

/* 801cc6bc FUN_801cc6bc - 1748 bytes, called from 1 place: FUN_800a1eb0 */
void FUN_801cc6bc(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (0 < (int)param_2) {
    iVar12 = *param_1;
    if ((param_4 & 0x800000) == 0) {
      iVar11 = 0;
      fVar9 = 0.0;
      if (0 < (int)param_2) {
        if ((8 < (int)param_2) && (uVar13 = param_2 - 1 >> 3, 0 < (int)(param_2 - 8))) {
          do {
            pfVar1 = (float *)(iVar12 + 8);
            iVar11 = iVar11 + 8;
            pfVar2 = (float *)(iVar12 + 0x14);
            pfVar3 = (float *)(iVar12 + 0x20);
            pfVar4 = (float *)(iVar12 + 0x2c);
            pfVar5 = (float *)(iVar12 + 0x38);
            pfVar6 = (float *)(iVar12 + 0x44);
            pfVar7 = (float *)(iVar12 + 0x50);
            pfVar8 = (float *)(iVar12 + 0x5c);
            iVar12 = iVar12 + 0x60;
            fVar9 = fVar9 + *pfVar1 + *pfVar2 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6 + *pfVar7 +
                    *pfVar8;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        iVar10 = param_2 - iVar11;
        if (iVar11 < (int)param_2) {
          do {
            pfVar1 = (float *)(iVar12 + 8);
            iVar12 = iVar12 + 0xc;
            fVar9 = fVar9 + *pfVar1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
      fVar9 = fVar9 / (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             );
    }
    else {
      fVar9 = *(float *)(iVar12 + 8);
    }
    if ((DAT_80311ac0 < 500) || (599 < DAT_80311ac0)) {
      param_4 = param_4 | 0x1000;
    }
    if ((DAT_8034720c != 0) && ((param_4 & 0x1000) != 0)) {
      if ((param_3 & 0x40) == 0) {
        if ((param_4 & 0x100) == 0) {
          FUN_801ca9f8();
          if ((param_3 & 0x80000000) != 0) {
            if (param_5 != 0) {
              FUN_80299040(param_5);
              if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
                param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
              }
            }
            FUN_80298fe4(param_6);
          }
          FUN_802aae5c(param_1,param_2,param_3);
          return;
        }
        if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
           (DAT_8034720c != 0)) {
          iVar11 = DAT_80347218 - DAT_80347258;
          iVar12 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar12 = 0;
          }
          if (iVar12 == 0) {
            FUN_802a8e50(0,iVar11,2);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar12,DAT_80347218,2);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar12,iVar11,2);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
        FUN_801ca9f8();
        if ((param_3 & 0x80000000) != 0) {
          if (param_5 != 0) {
            FUN_80299040(param_5);
            if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
              param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
            }
          }
          FUN_80298fe4(param_6);
        }
        FUN_802aae5c(param_1,param_2,param_3);
        FUN_802a8f40(1);
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),0);
        }
        FUN_802a8f40(0);
        return;
      }
      if ((param_4 & 0x8000) != 0) {
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          iVar11 = DAT_80347218 - DAT_80347258;
          iVar12 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar12 = 0;
          }
          if (iVar12 == 0) {
            FUN_802a8e50(0,iVar11,3);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar12,DAT_80347218,3);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar12,iVar11,3);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
        FUN_8029cea4(0,1);
        FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
        FUN_801ca9f8();
        if ((param_3 & 0x80000000) != 0) {
          if (param_5 != 0) {
            FUN_80299040(param_5);
            if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
              param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
            }
          }
          FUN_80298fe4(param_6);
        }
        FUN_802aae5c(param_1,param_2,param_3);
        FUN_8029cea4(0,1);
        FUN_8029ce6c(4,0,0,7,0,1);
        FUN_802a8f40(1);
        if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
           (DAT_8034720c != 0)) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),1);
        }
        FUN_802a8f40(0);
        return;
      }
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        iVar11 = DAT_80347218 - DAT_80347258;
        iVar12 = DAT_8034725c;
        if (DAT_803475d8 != 0) {
          iVar12 = 0;
        }
        if (iVar12 == 0) {
          FUN_802a8e50(0,iVar11,3);
        }
        else {
          FUN_8024de18();
          if (DAT_8034721c == 0) {
            FUN_802a8e50(iVar12,DAT_80347218,3);
            DAT_8034721c = 1;
          }
          else {
            FUN_802a8d64(iVar12,iVar11,3);
          }
          FUN_8024de74();
        }
        FUN_801ca9a4();
      }
      if ((param_4 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      if ((param_3 & 0x80000000) != 0) {
        if (param_5 != 0) {
          FUN_80299040(param_5);
          if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
            param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
          }
        }
        FUN_80298fe4(param_6);
      }
      FUN_802aae5c(param_1,param_2,param_3);
      FUN_80296eec(1,3,1);
      FUN_802a8f40(1);
      if ((DAT_80311ac0 < 500) || (599 < DAT_80311ac0)) {
        if ((DAT_80347256 < 0x400) &&
           (((DAT_80347258 < DAT_80347218 && (DAT_80347208 != 0)) && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),8);
        }
      }
      else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
              ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),7);
      }
      FUN_802a8f40(0);
      return;
    }
    FUN_801ca9f8();
    if ((param_3 & 0x80000000) != 0) {
      if (param_5 != 0) {
        FUN_80299040(param_5);
        if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
          param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
        }
      }
      FUN_80298fe4(param_6);
    }
    FUN_802aae5c(param_1,param_2,param_3);
  }
  return;
}

/* 801ccd90 FUN_801ccd90 - 904 bytes, called from 1 place: FUN_800a1ba4 */
void FUN_801ccd90(double param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6
                 ,uint param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (0 < param_3) {
    if ((param_7 & 0x2000) != 0) {
      FUN_8029cff8(1);
    }
    if ((DAT_8034720c == 0) || ((param_7 & 0x1000) == 0)) {
      if ((param_7 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      if (param_4 == 1) {
        if (param_5 != 0) {
          FUN_80299040(param_5);
          if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
            param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
          }
        }
        FUN_80298fe4(param_6);
      }
      FUN_8000610c(param_1,param_2,param_3,param_4);
      FUN_80296eec(1,3,1);
    }
    else {
      if (DAT_80347256 < 0x400) {
        if (DAT_80347258 < DAT_80347218) {
          if ((DAT_80347208 != 0) && (DAT_8034720c != 0)) {
            bVar1 = false;
            if ((DAT_803475cc == 6) && ((DAT_80311ac0 == 0x74 && (DAT_80311ac8 == 'a')))) {
              bVar1 = true;
            }
            if (bVar1) {
              iVar2 = DAT_80347218 - DAT_80347258;
              iVar3 = DAT_8034725c;
              if (DAT_803475d8 != 0) {
                iVar3 = 0;
              }
              if (iVar3 == 0) {
                FUN_802a8e50(0,iVar2,6);
              }
              else {
                FUN_8024de18();
                if (DAT_8034721c == 0) {
                  FUN_802a8e50(iVar3,DAT_80347218,6);
                  DAT_8034721c = 1;
                }
                else {
                  FUN_802a8d64(iVar3,iVar2,6);
                }
                FUN_8024de74();
              }
            }
            else {
              iVar2 = DAT_80347218 - DAT_80347258;
              iVar3 = DAT_8034725c;
              if (DAT_803475d8 != 0) {
                iVar3 = 0;
              }
              if (iVar3 == 0) {
                FUN_802a8e50(0,iVar2,4);
              }
              else {
                FUN_8024de18();
                if (DAT_8034721c == 0) {
                  FUN_802a8e50(iVar3,DAT_80347218,4);
                  DAT_8034721c = 1;
                }
                else {
                  FUN_802a8d64(iVar3,iVar2,4);
                }
                FUN_8024de74();
              }
            }
            FUN_801ca9a4();
          }
        }
      }
      if ((param_7 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      if (param_4 == 1) {
        if (param_5 != 0) {
          FUN_80299040(param_5);
          if (*(uint *)(param_5 + 4) <= (param_6 & 0xffff)) {
            param_6 = (uint)(short)((short)*(uint *)(param_5 + 4) + -1);
          }
        }
        FUN_80298fe4(param_6);
      }
      FUN_8000610c(param_1,param_2,param_3,param_4);
      FUN_80296eec(1,3,1);
      FUN_802a8f40(1);
      if ((DAT_80311ac0 < 500) || (599 < DAT_80311ac0)) {
        if ((DAT_80347256 < 0x400) &&
           (((DAT_80347258 < DAT_80347218 && (DAT_80347208 != 0)) && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(float)(param_1 + 10000.0),7);
        }
      }
      else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
              ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(float)(param_1 + 10000.0),8);
      }
      FUN_802a8f40(0);
    }
    if ((param_7 & 0x2000) != 0) {
      FUN_8029cff8(0);
    }
  }
  return;
}

/* 801cd118 FUN_801cd118 - 1572 bytes, called from 1 place: FUN_800334b8 */
void FUN_801cd118(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (0 < (int)param_4) {
    if ((param_6 & 0x800000) == 0) {
      fVar9 = 0.0;
      iVar12 = 0;
      if (0 < (int)param_4) {
        if ((8 < (int)param_4) &&
           (uVar13 = param_4 - 1 >> 3, iVar11 = param_3, 0 < (int)(param_4 - 8))) {
          do {
            pfVar1 = (float *)(iVar11 + 8);
            iVar12 = iVar12 + 8;
            pfVar2 = (float *)(iVar11 + 0x20);
            pfVar3 = (float *)(iVar11 + 0x38);
            pfVar4 = (float *)(iVar11 + 0x50);
            pfVar5 = (float *)(iVar11 + 0x68);
            pfVar6 = (float *)(iVar11 + 0x80);
            pfVar7 = (float *)(iVar11 + 0x98);
            pfVar8 = (float *)(iVar11 + 0xb0);
            iVar11 = iVar11 + 0xc0;
            fVar9 = fVar9 + *pfVar1 + *pfVar2 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6 + *pfVar7 +
                    *pfVar8;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        iVar11 = param_4 - iVar12;
        iVar10 = param_3 + iVar12 * 0x18;
        if (iVar12 < (int)param_4) {
          do {
            pfVar1 = (float *)(iVar10 + 8);
            iVar10 = iVar10 + 0x18;
            fVar9 = fVar9 + *pfVar1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      fVar9 = fVar9 / (float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) - 4503601774854144.0
                             );
    }
    else {
      fVar9 = *(float *)(param_3 + 8);
    }
    if ((DAT_8034720c == 0) || ((param_6 & 0x1000) == 0)) {
      FUN_801ca9f8();
      if (param_1 != 0) {
        FUN_80299040(param_1);
        if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
          param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
        }
      }
      FUN_80298fe4(param_2);
      FUN_80291064(param_3,param_4,param_5);
    }
    else if (param_5 == 0) {
      if ((param_6 & 0x100) == 0) {
        FUN_801ca9f8();
        if (param_1 != 0) {
          FUN_80299040(param_1);
          if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
            param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
          }
        }
        FUN_80298fe4(param_2);
        FUN_80291064(param_3,param_4,0);
      }
      else {
        if (DAT_80347256 < 0x400) {
          if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,2);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,2);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,2);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
        FUN_801ca9f8();
        if (param_1 != 0) {
          FUN_80299040(param_1);
          if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
            param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
          }
        }
        FUN_80298fe4(param_2);
        FUN_80291064(param_3,param_4,0);
        FUN_802a8f40(1);
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),0);
        }
        FUN_802a8f40(0);
      }
    }
    else if ((param_6 & 0x8000) == 0) {
      if (DAT_80347256 < 0x400) {
        if (DAT_80347258 < DAT_80347218) {
          if ((DAT_80347208 != 0) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,3);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,3);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,3);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
      }
      if ((param_6 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      if (param_1 != 0) {
        FUN_80299040(param_1);
        if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
          param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
        }
      }
      FUN_80298fe4(param_2);
      FUN_80291064(param_3,param_4,param_5);
      FUN_80296eec(1,3,1);
      FUN_802a8f40(1);
      if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
         (DAT_8034720c != 0)) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),8);
      }
      FUN_802a8f40(0);
    }
    else {
      if (DAT_80347256 < 0x400) {
        if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
          iVar11 = DAT_80347218 - DAT_80347258;
          iVar12 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar12 = 0;
          }
          if (iVar12 == 0) {
            FUN_802a8e50(0,iVar11,3);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar12,DAT_80347218,3);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar12,iVar11,3);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
      }
      FUN_8029cea4(0,1);
      FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
      FUN_801ca9f8();
      if (param_1 != 0) {
        FUN_80299040(param_1);
        if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
          param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
        }
      }
      FUN_80298fe4(param_2);
      FUN_80291064(param_3,param_4,param_5);
      FUN_8029cea4(0,1);
      FUN_8029ce6c(4,0,0,7,0,1);
      FUN_802a8f40(1);
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),1);
      }
      FUN_802a8f40(0);
    }
  }
  return;
}

/* 801cd73c FUN_801cd73c - 1324 bytes, called from 2 places: FUN_800334b8, FUN_80033888 */
void FUN_801cd73c(int param_1,uint param_2,int param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (0 < (int)param_2) {
    if ((param_4 & 0x800000) == 0) {
      fVar9 = 0.0;
      iVar12 = 0;
      if (0 < (int)param_2) {
        if ((8 < (int)param_2) &&
           (uVar13 = param_2 - 1 >> 3, iVar11 = param_1, 0 < (int)(param_2 - 8))) {
          do {
            pfVar1 = (float *)(iVar11 + 8);
            iVar12 = iVar12 + 8;
            pfVar2 = (float *)(iVar11 + 0x18);
            pfVar3 = (float *)(iVar11 + 0x28);
            pfVar4 = (float *)(iVar11 + 0x38);
            pfVar5 = (float *)(iVar11 + 0x48);
            pfVar6 = (float *)(iVar11 + 0x58);
            pfVar7 = (float *)(iVar11 + 0x68);
            pfVar8 = (float *)(iVar11 + 0x78);
            iVar11 = iVar11 + 0x80;
            fVar9 = fVar9 + *pfVar1 + *pfVar2 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6 + *pfVar7 +
                    *pfVar8;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        iVar11 = param_2 - iVar12;
        iVar10 = param_1 + iVar12 * 0x10;
        if (iVar12 < (int)param_2) {
          do {
            pfVar1 = (float *)(iVar10 + 8);
            iVar10 = iVar10 + 0x10;
            fVar9 = fVar9 + *pfVar1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      fVar9 = fVar9 / (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             );
    }
    else {
      fVar9 = *(float *)(param_1 + 8);
    }
    if ((DAT_8034720c == 0) || ((param_4 & 0x1000) == 0)) {
      FUN_801ca9f8();
      FUN_80290ed4(param_1,param_2,param_3);
    }
    else if (param_3 == 0) {
      if ((param_4 & 0x100) == 0) {
        FUN_801ca9f8();
        FUN_80290ed4(param_1,param_2,0);
      }
      else {
        if (DAT_80347256 < 0x400) {
          if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,2);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,2);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,2);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
        FUN_801ca9f8();
        FUN_80290ed4(param_1,param_2,0);
        FUN_802a8f40(1);
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),0);
        }
        FUN_802a8f40(0);
      }
    }
    else if ((param_4 & 0x8000) == 0) {
      if (DAT_80347256 < 0x400) {
        if (DAT_80347258 < DAT_80347218) {
          if ((DAT_80347208 != 0) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,3);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,3);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,3);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
      }
      if ((param_4 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      FUN_80290ed4(param_1,param_2,param_3);
      FUN_80296eec(1,3,1);
      FUN_802a8f40(1);
      if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
         (DAT_8034720c != 0)) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),8);
      }
      FUN_802a8f40(0);
    }
    else {
      if (DAT_80347256 < 0x400) {
        if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
          iVar11 = DAT_80347218 - DAT_80347258;
          iVar12 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar12 = 0;
          }
          if (iVar12 == 0) {
            FUN_802a8e50(0,iVar11,3);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar12,DAT_80347218,3);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar12,iVar11,3);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
      }
      FUN_8029cea4(0,1);
      FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
      FUN_801ca9f8();
      FUN_80290ed4(param_1,param_2,param_3);
      FUN_8029cea4(0,1);
      FUN_8029ce6c(4,0,0,7,0,1);
      FUN_802a8f40(1);
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),1);
      }
      FUN_802a8f40(0);
    }
  }
  return;
}

/* 801cdc68 FUN_801cdc68 - 1340 bytes, called from 1 place */
void FUN_801cdc68(int *param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (0 < (int)param_2) {
    if ((param_4 & 0x800000) == 0) {
      fVar1 = 0.0;
      iVar4 = 0;
      if (0 < (int)param_2) {
        if (8 < (int)param_2) {
          iVar3 = 0;
          uVar5 = param_2 - 1 >> 3;
          if (0 < (int)(param_2 - 8)) {
            do {
              iVar4 = iVar4 + 8;
              iVar2 = *param_1 + iVar3;
              iVar3 = iVar3 + 0x60;
              fVar1 = fVar1 + *(float *)(iVar2 + 8) + *(float *)(iVar2 + 0x14) +
                      *(float *)(iVar2 + 0x20) + *(float *)(iVar2 + 0x2c) + *(float *)(iVar2 + 0x38)
                      + *(float *)(iVar2 + 0x44) + *(float *)(iVar2 + 0x50) +
                      *(float *)(iVar2 + 0x5c);
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        iVar3 = param_2 - iVar4;
        iVar2 = iVar4 * 0xc;
        if (iVar4 < (int)param_2) {
          do {
            iVar4 = iVar2 + 8;
            iVar2 = iVar2 + 0xc;
            fVar1 = fVar1 + *(float *)(*param_1 + iVar4);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      fVar1 = fVar1 / (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             );
    }
    else {
      fVar1 = *(float *)(*param_1 + 8);
    }
    if ((DAT_8034720c != 0) && ((param_4 & 0x1000) != 0)) {
      if ((param_3 & 0x40) != 0) {
        if ((param_4 & 0x8000) != 0) {
          if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
             ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
            iVar3 = DAT_80347218 - DAT_80347258;
            iVar4 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar4 = 0;
            }
            if (iVar4 == 0) {
              FUN_802a8e50(0,iVar3,3);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar4,DAT_80347218,3);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar4,iVar3,3);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
          FUN_8029cea4(0,1);
          FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
          FUN_801ca9f8();
          FUN_802aa2f0(param_1,param_2,param_3);
          FUN_8029cea4(0,1);
          FUN_8029ce6c(4,0,0,7,0,1);
          FUN_802a8f40(1);
          if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
             (DAT_8034720c != 0)) {
            FUN_801d0bc0((double)(fVar1 + 10000.0),1);
          }
          FUN_802a8f40(0);
          return;
        }
        if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
           (DAT_8034720c != 0)) {
          iVar3 = DAT_80347218 - DAT_80347258;
          iVar4 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar4 = 0;
          }
          if (iVar4 == 0) {
            FUN_802a8e50(0,iVar3,3);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar4,DAT_80347218,3);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar4,iVar3,3);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
        if ((param_4 & 0x4000) != 0) {
          FUN_80296eec(1,3,0);
        }
        FUN_801ca9f8();
        FUN_802aa2f0(param_1,param_2,param_3);
        FUN_80296eec(1,3,1);
        FUN_802a8f40(1);
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar1 + 10000.0),8);
        }
        FUN_802a8f40(0);
        return;
      }
      if ((param_4 & 0x100) == 0) {
        FUN_801ca9f8();
        FUN_802aa2f0(param_1,param_2,param_3);
        return;
      }
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        iVar3 = DAT_80347218 - DAT_80347258;
        iVar4 = DAT_8034725c;
        if (DAT_803475d8 != 0) {
          iVar4 = 0;
        }
        if (iVar4 == 0) {
          FUN_802a8e50(0,iVar3,2);
        }
        else {
          FUN_8024de18();
          if (DAT_8034721c == 0) {
            FUN_802a8e50(iVar4,DAT_80347218,2);
            DAT_8034721c = 1;
          }
          else {
            FUN_802a8d64(iVar4,iVar3,2);
          }
          FUN_8024de74();
        }
        FUN_801ca9a4();
      }
      FUN_801ca9f8();
      FUN_802aa2f0(param_1,param_2,param_3);
      FUN_802a8f40(1);
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(fVar1 + 10000.0),0);
      }
      FUN_802a8f40(0);
      return;
    }
    FUN_801ca9f8();
    FUN_802aa2f0(param_1,param_2,param_3);
  }
  return;
}

/* 801ce1a4 FUN_801ce1a4 - 1324 bytes, called from 3 places: FUN_80035518, FUN_80035708, FUN_80047a68 */
void FUN_801ce1a4(int param_1,uint param_2,int param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (0 < (int)param_2) {
    if ((param_4 & 0x800000) == 0) {
      fVar9 = 0.0;
      iVar12 = 0;
      if (0 < (int)param_2) {
        if ((8 < (int)param_2) &&
           (uVar13 = param_2 - 1 >> 3, iVar11 = param_1, 0 < (int)(param_2 - 8))) {
          do {
            pfVar1 = (float *)(iVar11 + 8);
            iVar12 = iVar12 + 8;
            pfVar2 = (float *)(iVar11 + 0x18);
            pfVar3 = (float *)(iVar11 + 0x28);
            pfVar4 = (float *)(iVar11 + 0x38);
            pfVar5 = (float *)(iVar11 + 0x48);
            pfVar6 = (float *)(iVar11 + 0x58);
            pfVar7 = (float *)(iVar11 + 0x68);
            pfVar8 = (float *)(iVar11 + 0x78);
            iVar11 = iVar11 + 0x80;
            fVar9 = fVar9 + *pfVar1 + *pfVar2 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6 + *pfVar7 +
                    *pfVar8;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        iVar11 = param_2 - iVar12;
        iVar10 = param_1 + iVar12 * 0x10;
        if (iVar12 < (int)param_2) {
          do {
            pfVar1 = (float *)(iVar10 + 8);
            iVar10 = iVar10 + 0x10;
            fVar9 = fVar9 + *pfVar1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      fVar9 = fVar9 / (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             );
    }
    else {
      fVar9 = *(float *)(param_1 + 8);
    }
    if ((DAT_8034720c == 0) || ((param_4 & 0x1000) == 0)) {
      FUN_801ca9f8();
      FUN_8028a418(param_1,param_2,param_3);
    }
    else if (param_3 == 0) {
      if ((param_4 & 0x100) == 0) {
        FUN_801ca9f8();
        FUN_8028a418(param_1,param_2,0);
      }
      else {
        if (DAT_80347256 < 0x400) {
          if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,2);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,2);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,2);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
        FUN_801ca9f8();
        FUN_8028a418(param_1,param_2,0);
        FUN_802a8f40(1);
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),0);
        }
        FUN_802a8f40(0);
      }
    }
    else if ((param_4 & 0x8000) == 0) {
      if (DAT_80347256 < 0x400) {
        if (DAT_80347258 < DAT_80347218) {
          if ((DAT_80347208 != 0) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,3);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,3);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,3);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
      }
      if ((param_4 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      FUN_8028a418(param_1,param_2,param_3);
      FUN_80296eec(1,3,1);
      FUN_802a8f40(1);
      if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
         (DAT_8034720c != 0)) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),8);
      }
      FUN_802a8f40(0);
    }
    else {
      if (DAT_80347256 < 0x400) {
        if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
          iVar11 = DAT_80347218 - DAT_80347258;
          iVar12 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar12 = 0;
          }
          if (iVar12 == 0) {
            FUN_802a8e50(0,iVar11,3);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar12,DAT_80347218,3);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar12,iVar11,3);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
      }
      FUN_8029cea4(0,1);
      FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
      FUN_801ca9f8();
      FUN_8028a418(param_1,param_2,param_3);
      FUN_8029cea4(0,1);
      FUN_8029ce6c(4,0,0,7,0,1);
      FUN_802a8f40(1);
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),1);
      }
      FUN_802a8f40(0);
    }
  }
  return;
}

/* 801ce6d0 FUN_801ce6d0 - 1620 bytes, called from 6 places: FUN_80033050, FUN_80033a18, FUN_80035518, FUN_80035708, FUN_80047a68, ... */
void FUN_801ce6d0(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (0 < (int)param_4) {
    if ((param_6 & 0x800000) == 0) {
      fVar9 = 0.0;
      iVar12 = 0;
      if (0 < (int)param_4) {
        if ((8 < (int)param_4) &&
           (uVar13 = param_4 - 1 >> 3, iVar11 = param_3, 0 < (int)(param_4 - 8))) {
          do {
            pfVar1 = (float *)(iVar11 + 8);
            iVar12 = iVar12 + 8;
            pfVar2 = (float *)(iVar11 + 0x20);
            pfVar3 = (float *)(iVar11 + 0x38);
            pfVar4 = (float *)(iVar11 + 0x50);
            pfVar5 = (float *)(iVar11 + 0x68);
            pfVar6 = (float *)(iVar11 + 0x80);
            pfVar7 = (float *)(iVar11 + 0x98);
            pfVar8 = (float *)(iVar11 + 0xb0);
            iVar11 = iVar11 + 0xc0;
            fVar9 = fVar9 + *pfVar1 + *pfVar2 + *pfVar3 + *pfVar4 + *pfVar5 + *pfVar6 + *pfVar7 +
                    *pfVar8;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        iVar11 = param_4 - iVar12;
        iVar10 = param_3 + iVar12 * 0x18;
        if (iVar12 < (int)param_4) {
          do {
            pfVar1 = (float *)(iVar10 + 8);
            iVar10 = iVar10 + 0x18;
            fVar9 = fVar9 + *pfVar1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      fVar9 = fVar9 / (float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) - 4503601774854144.0
                             );
    }
    else {
      fVar9 = *(float *)(param_3 + 8);
    }
    if ((DAT_8034720c == 0) || ((param_6 & 0x1000) == 0)) {
      if ((param_6 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      if (param_1 != 0) {
        FUN_80299040(param_1);
        if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
          param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
        }
      }
      FUN_80298fe4(param_2);
      FUN_8028a8c0(param_3,param_4,param_5);
      if ((param_6 & 0x4000) != 0) {
        FUN_80296eec(1,3,1);
      }
    }
    else if (param_5 == 0) {
      if ((param_6 & 0x100) == 0) {
        FUN_801ca9f8();
        if (param_1 != 0) {
          FUN_80299040(param_1);
          if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
            param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
          }
        }
        FUN_80298fe4(param_2);
        FUN_8028a8c0(param_3,param_4,0);
      }
      else {
        if (DAT_80347256 < 0x400) {
          if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,2);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,2);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,2);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
        FUN_801ca9f8();
        if (param_1 != 0) {
          FUN_80299040(param_1);
          if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
            param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
          }
        }
        FUN_80298fe4(param_2);
        FUN_8028a8c0(param_3,param_4,0);
        FUN_802a8f40(1);
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          FUN_801d0bc0((double)(fVar9 + 10000.0),0);
        }
        FUN_802a8f40(0);
      }
    }
    else if ((param_6 & 0x8000) == 0) {
      if (DAT_80347256 < 0x400) {
        if (DAT_80347258 < DAT_80347218) {
          if ((DAT_80347208 != 0) && (DAT_8034720c != 0)) {
            iVar11 = DAT_80347218 - DAT_80347258;
            iVar12 = DAT_8034725c;
            if (DAT_803475d8 != 0) {
              iVar12 = 0;
            }
            if (iVar12 == 0) {
              FUN_802a8e50(0,iVar11,3);
            }
            else {
              FUN_8024de18();
              if (DAT_8034721c == 0) {
                FUN_802a8e50(iVar12,DAT_80347218,3);
                DAT_8034721c = 1;
              }
              else {
                FUN_802a8d64(iVar12,iVar11,3);
              }
              FUN_8024de74();
            }
            FUN_801ca9a4();
          }
        }
      }
      if ((param_6 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801ca9f8();
      if (param_1 != 0) {
        FUN_80299040(param_1);
        if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
          param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
        }
      }
      FUN_80298fe4(param_2);
      FUN_8028a8c0(param_3,param_4,param_5);
      FUN_80296eec(1,3,1);
      FUN_802a8f40(1);
      if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
         (DAT_8034720c != 0)) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),8);
      }
      FUN_802a8f40(0);
    }
    else {
      if (DAT_80347256 < 0x400) {
        if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
          iVar11 = DAT_80347218 - DAT_80347258;
          iVar12 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar12 = 0;
          }
          if (iVar12 == 0) {
            FUN_802a8e50(0,iVar11,3);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar12,DAT_80347218,3);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar12,iVar11,3);
            }
            FUN_8024de74();
          }
          FUN_801ca9a4();
        }
      }
      FUN_8029cea4(0,1);
      FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
      FUN_801ca9f8();
      if (param_1 != 0) {
        FUN_80299040(param_1);
        if (*(uint *)(param_1 + 4) <= (param_2 & 0xffff)) {
          param_2 = (uint)(short)((short)*(uint *)(param_1 + 4) + -1);
        }
      }
      FUN_80298fe4(param_2);
      FUN_8028a8c0(param_3,param_4,param_5);
      FUN_8029cea4(0,1);
      FUN_8029ce6c(4,0,0,7,0,1);
      FUN_802a8f40(1);
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        FUN_801d0bc0((double)(fVar9 + 10000.0),1);
      }
      FUN_802a8f40(0);
    }
  }
  return;
}

/* 801ced24 FUN_801ced24 - 60 bytes, called from 1 place: FUN_80035468 */
void FUN_801ced24(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x8000000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347240 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801ced60 FUN_801ced60 - 60 bytes, called from 3 places: FUN_80035468, FUN_801e6f88 */
void FUN_801ced60(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x4000000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347240 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801ced9c FUN_801ced9c - 60 bytes, called from 2 places: FUN_80035468, FUN_801e6f88 */
void FUN_801ced9c(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x2000000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347240 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801cedd8 FUN_801cedd8 - 60 bytes, called from 2 places: FUN_80035468, FUN_801e6f88 */
void FUN_801cedd8(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x1000000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347240 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801cee14 FUN_801cee14 - 56 bytes, called from 2 places: FUN_800351b4, FUN_80035228 */
void FUN_801cee14(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x800000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801cee4c FUN_801cee4c - 56 bytes, called from 4 places: FUN_800351b4, FUN_80035228, FUN_801e6f88 */
void FUN_801cee4c(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x400000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801cee84 FUN_801cee84 - 56 bytes, called from 3 places: FUN_800351b4, FUN_80035228, FUN_801e6f88 */
void FUN_801cee84(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x200000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801ceebc FUN_801ceebc - 56 bytes, called from 3 places: FUN_800351b4, FUN_80035228, FUN_801e6f88 */
void FUN_801ceebc(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x100000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_8034723c = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801ceef4 FUN_801ceef4 - 60 bytes, called from 3 places: FUN_8003440c, FUN_80034af0, FUN_800353f4 */
void FUN_801ceef4(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x80000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347238 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801cef30 FUN_801cef30 - 60 bytes, called from 6 places: FUN_8003440c, FUN_8003484c, FUN_80034af0, FUN_800353f4, FUN_801e7194 */
void FUN_801cef30(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x40000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347238 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801cef6c FUN_801cef6c - 60 bytes, called from 6 places: FUN_8003440c, FUN_80034af0, FUN_800353f4, FUN_801e6f88, FUN_801e7194 */
void FUN_801cef6c(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x20000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347238 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801cefa8 FUN_801cefa8 - 60 bytes, called from 4 places: FUN_8003440c, FUN_80034af0, FUN_800353f4, FUN_801e7194 */
void FUN_801cefa8(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DAT_80347228 = 0x10000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347238 = param_4;
  DAT_80347248 = param_5;
  FUN_801cf248();
  return;
}

/* 801cefe4 FUN_801cefe4 - 60 bytes, called from 4 places: FUN_80034af0, FUN_80034e6c, FUN_8003529c, FUN_80035380 */
void FUN_801cefe4(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x8000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801cf020 FUN_801cf020 - 56 bytes, called from 7 places: FUN_8003484c, FUN_80034af0, FUN_80034e6c, FUN_8003529c, FUN_80035380, ... */
void FUN_801cf020(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x4000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801cf058 FUN_801cf058 - 56 bytes, called from 5 places: FUN_80034af0, FUN_80034e6c, FUN_8003529c, FUN_80035380, FUN_801e7194 */
void FUN_801cf058(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x2000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801cf090 FUN_801cf090 - 56 bytes, called from 5 places: FUN_80034af0, FUN_80034e6c, FUN_8003529c, FUN_80035380, FUN_801e7194 */
void FUN_801cf090(double param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_80347228 = 0x1000;
  DAT_80347244 = (float)param_1;
  DAT_80347230 = param_2;
  DAT_80347234 = param_3;
  DAT_80347248 = param_4;
  FUN_801cf248();
  return;
}

/* 801cf0c8 FUN_801cf0c8 - 48 bytes, called from 6 places: FUN_800342bc, FUN_8003440c, FUN_80034af0, FUN_80034e6c, FUN_80035140, ... */
void FUN_801cf0c8(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 0x80;
  DAT_80347230 = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf0f8 FUN_801cf0f8 - 48 bytes, called from 7 places: FUN_800342bc, FUN_8003440c, FUN_8003484c, FUN_80034af0, FUN_80034e6c, ... */
void FUN_801cf0f8(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 0x40;
  DAT_80347230 = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf128 FUN_801cf128 - 48 bytes, called from 6 places: FUN_800342bc, FUN_8003440c, FUN_80034af0, FUN_80034e6c, FUN_80035140, ... */
void FUN_801cf128(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 0x20;
  DAT_80347230 = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf158 FUN_801cf158 - 48 bytes, called from 6 places: FUN_800342bc, FUN_8003440c, FUN_80034af0, FUN_80034e6c, FUN_80035140, ... */
void FUN_801cf158(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 0x10;
  DAT_80347230 = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf188 FUN_801cf188 - 48 bytes, called from 1 place: FUN_801e6c3c */
void FUN_801cf188(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 8;
  DAT_8034722c = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf1b8 FUN_801cf1b8 - 48 bytes, called from 1 place: FUN_801e6c3c */
void FUN_801cf1b8(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 4;
  DAT_8034722c = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf1e8 FUN_801cf1e8 - 48 bytes, called from 1 place: FUN_801e6c3c */
void FUN_801cf1e8(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 2;
  DAT_8034722c = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf218 FUN_801cf218 - 48 bytes, called from 1 place: FUN_801e6c3c */
void FUN_801cf218(undefined4 param_1,undefined4 param_2)

{
  DAT_80347228 = 1;
  DAT_8034722c = param_1;
  DAT_80347248 = param_2;
  FUN_801cf248();
  return;
}

/* 801cf248 FUN_801cf248 - 5176 bytes, called from 24 places: FUN_801ced24, FUN_801ced60, FUN_801ced9c, FUN_801cedd8, FUN_801cee14, ...
 *   Uses: matrix_transform_point, matrix_push, matrix_pop.
 */
void FUN_801cf248(void)

{
  float fVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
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
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;

  uVar2 = FUN_801d0ab4(DAT_80347248);
  FUN_801d0680();
  if ((uVar2 & 0xff000000) == 0) {
    if (DAT_80347214 == 0) {
      if ((uVar2 & 0x8000) == 0) {
        if ((DAT_8034720c == 0) || ((uVar2 & 0x1000) == 0)) {
          if ((DAT_80311ac0 == 0x217) && ((uVar2 & 0x4000) != 0)) {
            FUN_80296eec(1,3,0);
          }
          FUN_801d075c();
          if ((DAT_80311ac0 == 0x217) && ((uVar2 & 0x4000) != 0)) {
            FUN_80296eec(1,3,1);
          }
        }
        else {
          if ((uVar2 & 0x200000) == 0) {
            if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0))
               && (DAT_8034720c != 0)) {
              bVar3 = false;
              if (((DAT_803475cc == 6) && (DAT_80311ac0 == 0x74)) && (DAT_80311ac8 == 'a')) {
                bVar3 = true;
              }
              if (bVar3) {
                iVar4 = DAT_80347218 - DAT_80347258;
                iVar5 = DAT_8034725c;
                if (DAT_803475d8 != 0) {
                  iVar5 = 0;
                }
                if (iVar5 == 0) {
                  FUN_802a8e50(0,iVar4,6);
                }
                else {
                  FUN_8024de18();
                  if (DAT_8034721c == 0) {
                    FUN_802a8e50(iVar5,DAT_80347218,6);
                    DAT_8034721c = 1;
                  }
                  else {
                    FUN_802a8d64(iVar5,iVar4,6);
                  }
                  FUN_8024de74();
                }
              }
              else {
                iVar4 = DAT_80347218 - DAT_80347258;
                iVar5 = DAT_8034725c;
                if (DAT_803475d8 != 0) {
                  iVar5 = 0;
                }
                if (iVar5 == 0) {
                  FUN_802a8e50(0,iVar4,4);
                }
                else {
                  FUN_8024de18();
                  if (DAT_8034721c == 0) {
                    FUN_802a8e50(iVar5,DAT_80347218,4);
                    DAT_8034721c = 1;
                  }
                  else {
                    FUN_802a8d64(iVar5,iVar4,4);
                  }
                  FUN_8024de74();
                }
              }
              FUN_801ca9a4();
            }
            if ((uVar2 & 0x4000) != 0) {
              FUN_80296eec(1,3,0);
            }
            FUN_801d075c();
            if ((uVar2 & 0x4000) != 0) {
              FUN_80296eec(1,3,1);
            }
            if ((uVar2 & 0x800) == 0) {
              if ((uVar2 & 0x80) == 0) {
                if ((DAT_80347228 & 0xf) == 0) {
                  if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                     ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
                    if (DAT_80347214 == 1) {
                      fVar1 = 1.4100554e+09;
                    }
                    else if (DAT_80347214 == 2) {
                      fVar1 = 100.0;
                    }
                    else {
                      matrix_transform_point(0,DAT_80347230 + 8,&local_90);
                      fVar1 = local_88 * local_88 + local_90 * local_90 + local_8c * local_8c;
                      if (1.4100554e+09 < fVar1) {
                        fVar1 = 1.4100554e+09;
                      }
                    }
                    FUN_801d0bc0((double)(fVar1 + 10000.0),2);
                  }
                }
                else if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                         (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
                  if (DAT_80347214 == 1) {
                    fVar1 = 1.4100554e+09;
                  }
                  else if (DAT_80347214 == 2) {
                    fVar1 = 100.0;
                  }
                  else {
                    matrix_transform_point(0,DAT_8034722c + 8,&local_84);
                    fVar1 = local_7c * local_7c + local_84 * local_84 + local_80 * local_80;
                    if (1.4100554e+09 < fVar1) {
                      fVar1 = 1.4100554e+09;
                    }
                  }
                  FUN_801d0bc0((double)(fVar1 + 10000.0),2);
                }
              }
              else if ((DAT_80347228 & 0xf) == 0) {
                if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                   ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
                  if (DAT_80347214 == 1) {
                    fVar1 = 1.4100554e+09;
                  }
                  else if (DAT_80347214 == 2) {
                    fVar1 = 100.0;
                  }
                  else {
                    matrix_transform_point(0,DAT_80347230 + 8,&local_78);
                    fVar1 = local_70 * local_70 + local_78 * local_78 + local_74 * local_74;
                    if (1.4100554e+09 < fVar1) {
                      fVar1 = 1.4100554e+09;
                    }
                  }
                  FUN_801d0bc0((double)(fVar1 + 10000.0),3);
                }
              }
              else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                      ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
                if (DAT_80347214 == 1) {
                  fVar1 = 1.4100554e+09;
                }
                else if (DAT_80347214 == 2) {
                  fVar1 = 100.0;
                }
                else {
                  matrix_transform_point(0,DAT_8034722c + 8,&local_6c);
                  fVar1 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
                  if (1.4100554e+09 < fVar1) {
                    fVar1 = 1.4100554e+09;
                  }
                }
                FUN_801d0bc0((double)(fVar1 + 10000.0),3);
              }
            }
            else if ((DAT_80347228 & 0xf) == 0) {
              if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0))
                 && (DAT_8034720c != 0)) {
                if (DAT_80347214 == 1) {
                  fVar1 = 1.4100554e+09;
                }
                else if (DAT_80347214 == 2) {
                  fVar1 = 100.0;
                }
                else {
                  matrix_transform_point(0,DAT_80347230 + 8,&local_60);
                  fVar1 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
                  if (1.4100554e+09 < fVar1) {
                    fVar1 = 1.4100554e+09;
                  }
                }
                FUN_801d0bc0((double)(fVar1 + 10000.0),9);
              }
            }
            else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                    ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
              if (DAT_80347214 == 1) {
                fVar1 = 1.4100554e+09;
              }
              else if (DAT_80347214 == 2) {
                fVar1 = 100.0;
              }
              else {
                matrix_transform_point(0,DAT_8034722c + 8,&local_54);
                fVar1 = local_4c * local_4c + local_54 * local_54 + local_50 * local_50;
                if (1.4100554e+09 < fVar1) {
                  fVar1 = 1.4100554e+09;
                }
              }
              FUN_801d0bc0((double)(fVar1 + 10000.0),9);
            }
          }
          if ((uVar2 & 0x200) == 0) {
            if ((uVar2 & 0x100) == 0) {
              FUN_802a8e50(0,0,2);
              FUN_801d075c();
              FUN_802a8ba4();
              DAT_80346a50 = 1;
            }
            else {
              if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                 ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
                iVar4 = DAT_80347218 - DAT_80347258;
                iVar5 = DAT_8034725c;
                if (DAT_803475d8 != 0) {
                  iVar5 = 0;
                }
                if (iVar5 == 0) {
                  FUN_802a8e50(0,iVar4,2);
                }
                else {
                  FUN_8024de18();
                  if (DAT_8034721c == 0) {
                    FUN_802a8e50(iVar5,DAT_80347218,2);
                    DAT_8034721c = 1;
                  }
                  else {
                    FUN_802a8d64(iVar5,iVar4,2);
                  }
                  FUN_8024de74();
                }
                FUN_801ca9a4();
              }
              FUN_801d075c();
              if ((DAT_80347228 & 0xf) == 0) {
                if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                    (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
                  if (DAT_80347214 == 1) {
                    fVar1 = 1.4100554e+09;
                  }
                  else if (DAT_80347214 == 2) {
                    fVar1 = 100.0;
                  }
                  else {
                    matrix_transform_point(0,DAT_80347230 + 8,&local_a8);
                    fVar1 = local_a0 * local_a0 + local_a8 * local_a8 + local_a4 * local_a4;
                    if (1.4100554e+09 < fVar1) {
                      fVar1 = 1.4100554e+09;
                    }
                  }
                  FUN_801d0bc0((double)(fVar1 + 10000.0),0);
                }
              }
              else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
                      ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
                if (DAT_80347214 == 1) {
                  fVar1 = 1.4100554e+09;
                }
                else if (DAT_80347214 == 2) {
                  fVar1 = 100.0;
                }
                else {
                  matrix_transform_point(0,DAT_8034722c + 8,&local_9c);
                  fVar1 = local_94 * local_94 + local_9c * local_9c + local_98 * local_98;
                  if (1.4100554e+09 < fVar1) {
                    fVar1 = 1.4100554e+09;
                  }
                }
                FUN_801d0bc0((double)(fVar1 + 10000.0),0);
              }
            }
          }
        }
      }
      else {
        FUN_8029cea4(0,1);
        FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
        FUN_801d075c();
        FUN_8029cea4(0,1);
        FUN_8029ce6c(4,0,0,7,0,1);
      }
    }
    else {
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        iVar4 = DAT_80347218 - DAT_80347258;
        iVar5 = DAT_8034725c;
        if (DAT_803475d8 != 0) {
          iVar5 = 0;
        }
        if (iVar5 == 0) {
          FUN_802a8e50(0,iVar4,1);
        }
        else {
          FUN_8024de18();
          if (DAT_8034721c == 0) {
            FUN_802a8e50(iVar5,DAT_80347218,1);
            DAT_8034721c = 1;
          }
          else {
            FUN_802a8d64(iVar5,iVar4,1);
          }
          FUN_8024de74();
        }
        FUN_801ca9a4();
      }
      FUN_801d075c();
      if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
         (DAT_8034720c != 0)) {
        fVar1 = 0.0;
        if (DAT_80347214 == 2) {
          fVar1 = 10000.0;
        }
        else if ((DAT_80347214 < 2) && (0 < DAT_80347214)) {
          fVar1 = 1.4100554e+09;
        }
        FUN_801d0bc0((double)(fVar1 + 10000.0),2);
      }
    }
    goto LAB_801d05a4;
  }
  if ((uVar2 & 0x2000000) != 0) goto LAB_801d05a4;
  if ((uVar2 & 0x8000000) != 0) {
    if ((uVar2 & 0x200000) == 0) {
      if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
         ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        bVar3 = false;
        if (((DAT_803475cc == 6) && (DAT_80311ac0 == 0x74)) && (DAT_80311ac8 == 'a')) {
          bVar3 = true;
        }
        if (bVar3) {
          iVar4 = DAT_80347218 - DAT_80347258;
          iVar5 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar5 = 0;
          }
          if (iVar5 == 0) {
            FUN_802a8e50(0,iVar4,6);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar5,DAT_80347218,6);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar5,iVar4,6);
            }
            FUN_8024de74();
          }
        }
        else {
          iVar4 = DAT_80347218 - DAT_80347258;
          iVar5 = DAT_8034725c;
          if (DAT_803475d8 != 0) {
            iVar5 = 0;
          }
          if (iVar5 == 0) {
            FUN_802a8e50(0,iVar4,4);
          }
          else {
            FUN_8024de18();
            if (DAT_8034721c == 0) {
              FUN_802a8e50(iVar5,DAT_80347218,4);
              DAT_8034721c = 1;
            }
            else {
              FUN_802a8d64(iVar5,iVar4,4);
            }
            FUN_8024de74();
          }
        }
        FUN_801ca9a4();
      }
      if ((uVar2 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801d075c();
      if ((uVar2 & 0x4000) != 0) {
        FUN_80296eec(1,3,1);
      }
      if ((DAT_80347228 & 0xf) == 0) {
        if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
           ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
          if (DAT_80347214 == 1) {
            fVar1 = 1.4100554e+09;
          }
          else if (DAT_80347214 == 2) {
            fVar1 = 100.0;
          }
          else {
            matrix_transform_point(0,DAT_80347230 + 8,&local_30);
            fVar1 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
            if (1.4100554e+09 < fVar1) {
              fVar1 = 1.4100554e+09;
            }
          }
          FUN_801d0bc0((double)(fVar1 + 10000.0),5);
        }
      }
      else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
              ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
        if (DAT_80347214 == 1) {
          fVar1 = 1.4100554e+09;
        }
        else if (DAT_80347214 == 2) {
          fVar1 = 100.0;
        }
        else {
          matrix_transform_point(0,DAT_8034722c + 8,&local_24);
          fVar1 = local_1c * local_1c + local_24 * local_24 + local_20 * local_20;
          if (1.4100554e+09 < fVar1) {
            fVar1 = 1.4100554e+09;
          }
        }
        FUN_801d0bc0((double)(fVar1 + 10000.0),5);
      }
    }
    FUN_802a8e50(0,0,2);
    if ((DAT_80347248 & 0x100000) != 0) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_802923e0(0x3ff028f5c0000000,0x3ff028f5c0000000,0x3ff028f5c0000000,0);
    }
    FUN_801d075c();
    if ((DAT_80347248 & 0x100000) != 0) {
      matrix_pop();
    }
    FUN_802a8ba4();
    DAT_80346a50 = 1;
    goto LAB_801d05a4;
  }
  if ((uVar2 & 0x8000) != 0) {
    FUN_8029cea4(0,1);
    FUN_8029ce6c(6,PTR_DAT_80346820._0_1_,0,6,PTR_DAT_80346820._0_1_,1);
    FUN_801d075c();
    FUN_8029cea4(0,1);
    FUN_8029ce6c(4,0,0,7,0,1);
    goto LAB_801d05a4;
  }
  uVar6 = uVar2 & 0xfe000000;
  if (uVar6 == 0) {
    if ((uVar2 & 0x1000000) == 0) {
      FUN_801d075c();
    }
    else {
      if ((uVar2 & 0x4000) != 0) {
        FUN_80296eec(1,3,0);
      }
      FUN_801d075c();
      if ((uVar2 & 0x4000) != 0) {
        FUN_80296eec(1,3,1);
      }
    }
    goto LAB_801d05a4;
  }
  if ((uVar2 & 0x200000) == 0) {
    if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
       (DAT_8034720c != 0)) {
      bVar3 = false;
      if (((DAT_803475cc == 6) && (DAT_80311ac0 == 0x74)) && (DAT_80311ac8 == 'a')) {
        bVar3 = true;
      }
      if (bVar3) {
        iVar4 = DAT_80347218 - DAT_80347258;
        iVar5 = DAT_8034725c;
        if (DAT_803475d8 != 0) {
          iVar5 = 0;
        }
        if (iVar5 == 0) {
          FUN_802a8e50(0,iVar4,6);
        }
        else {
          FUN_8024de18();
          if (DAT_8034721c == 0) {
            FUN_802a8e50(iVar5,DAT_80347218,6);
            DAT_8034721c = 1;
          }
          else {
            FUN_802a8d64(iVar5,iVar4,6);
          }
          FUN_8024de74();
        }
      }
      else {
        iVar4 = DAT_80347218 - DAT_80347258;
        iVar5 = DAT_8034725c;
        if (DAT_803475d8 != 0) {
          iVar5 = 0;
        }
        if (iVar5 == 0) {
          FUN_802a8e50(0,iVar4,4);
        }
        else {
          FUN_8024de18();
          if (DAT_8034721c == 0) {
            FUN_802a8e50(iVar5,DAT_80347218,4);
            DAT_8034721c = 1;
          }
          else {
            FUN_802a8d64(iVar5,iVar4,4);
          }
          FUN_8024de74();
        }
      }
      FUN_801ca9a4();
    }
    if ((uVar2 & 0x4000) != 0) {
      FUN_80296eec(1,3,0);
    }
    FUN_801d075c();
    if ((uVar2 & 0x4000) != 0) {
      FUN_80296eec(1,3,1);
    }
    if (uVar6 == 0x10000000) {
LAB_801cf894:
      uVar7 = 3;
    }
    else if ((int)uVar6 < 0x10000000) {
      if (uVar6 == 0x4000000) {
        uVar7 = 8;
      }
      else {
        if ((0x3ffffff < (int)uVar6) || (-0x80000000 < (int)uVar6)) goto LAB_801cf894;
        uVar7 = 7;
      }
    }
    else if (uVar6 == 0x40000000) {
      uVar7 = 6;
    }
    else {
      if ((0x3fffffff < (int)uVar6) || (uVar6 != 0x20000000)) goto LAB_801cf894;
      uVar7 = 4;
    }
    if ((DAT_80347228 & 0xf) == 0) {
      if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
         (DAT_8034720c != 0)) {
        if (DAT_80347214 == 1) {
          fVar1 = 1.4100554e+09;
        }
        else if (DAT_80347214 == 2) {
          fVar1 = 100.0;
        }
        else {
          matrix_transform_point(0,DAT_80347230 + 8,&local_48);
          fVar1 = local_40 * local_40 + local_48 * local_48 + local_44 * local_44;
          if (1.4100554e+09 < fVar1) {
            fVar1 = 1.4100554e+09;
          }
        }
        FUN_801d0bc0((double)(fVar1 + 10000.0),uVar7);
      }
    }
    else if (((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) &&
            ((DAT_80347208 != 0 && (DAT_8034720c != 0)))) {
      if (DAT_80347214 == 1) {
        fVar1 = 1.4100554e+09;
      }
      else if (DAT_80347214 == 2) {
        fVar1 = 100.0;
      }
      else {
        matrix_transform_point(0,DAT_8034722c + 8,&local_3c);
        fVar1 = local_34 * local_34 + local_3c * local_3c + local_38 * local_38;
        if (1.4100554e+09 < fVar1) {
          fVar1 = 1.4100554e+09;
        }
      }
      FUN_801d0bc0((double)(fVar1 + 10000.0),uVar7);
    }
  }
  FUN_802a8e50(0,0,2);
  if ((DAT_80347248 & 0x100000) != 0) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_802923e0(0x3ff028f5c0000000,0x3ff028f5c0000000,0x3ff028f5c0000000,0);
  }
  FUN_801d075c();
  if ((DAT_80347248 & 0x100000) != 0) {
    matrix_pop();
  }
  FUN_802a8ba4();
  DAT_80346a50 = 1;
LAB_801d05a4:
  if ((uVar2 & 0x2000) != 0) {
    FUN_8029cff8(0);
  }
  DAT_80347228 = 0;
  DAT_8034722c = 0;
  DAT_80347230 = 0;
  DAT_80347234 = 0;
  DAT_80347238 = 0;
  DAT_8034723c = 0;
  DAT_80347240 = 0;
  DAT_80347244 = 0;
  DAT_80347248 = 0;
  if (DAT_8034724c == 2) {
    DAT_80345850 = 0x476a6000;
  }
  else if (DAT_8034724c < 2) {
    if (0 < DAT_8034724c) {
      FUN_80299188(0xbff0000000000000,0xc0ed4c0000000000);
    }
  }
  else if (DAT_8034724c < 4) {
    FUN_80299188(0xbff0000000000000,0xc0ed4c0000000000);
  }
  DAT_8034724c = 0;
  if ((DAT_80311ac0 == 0x11) && (DAT_80311ac8 == 'a')) {
    PTR_DAT_80346820._0_1_ = 0x80;
  }
  return;
}

/* 801d0680 FUN_801d0680 - 220 bytes, called from 1 place: FUN_801cf248 */
void FUN_801d0680(void)

{
  DAT_8034724c = 0;
  if ((DAT_80311ac0 == 0x74) && (DAT_803475cc != 7)) {
    if (DAT_80311ac8 == 'f') {
      DAT_8034724c = 1;
      FUN_80299188(0xbff0000000000000,0xc12e848000000000);
    }
    else if (DAT_80311ac8 == 'a') {
      DAT_8034724c = 2;
      DAT_80345850 = 0x44ed8000;
    }
    else if ((DAT_80311ac8 == 'c') && ((DAT_80310ca0 & 0x200) != 0)) {
      DAT_8034724c = 3;
      FUN_80299188(0xbff0000000000000,0xc079000000000000);
    }
  }
  if ((DAT_80311ac0 == 0x11) && (DAT_80311ac8 == 'a')) {
    PTR_DAT_80346820._0_1_ = 0xc0;
  }
  return;
}

/* 801d075c FUN_801d075c - 856 bytes, called from 13 places: FUN_801cf248 */
void FUN_801d075c(void)

{
  if (((DAT_80347220 & 0x400000) == 0) || (DAT_80347228 != 0x10)) {
    if (DAT_80347228 == 0x10000) {
      FUN_80007398((double)DAT_80347244,DAT_80347230,DAT_80347234,DAT_80347238);
    }
    else if (DAT_80347228 < 0x10000) {
      if (DAT_80347228 == 0x40) {
        FUN_80287b38(DAT_80347230);
      }
      else if (DAT_80347228 < 0x40) {
        if (DAT_80347228 == 8) {
          FUN_8028ab48(DAT_8034722c);
        }
        else if (DAT_80347228 < 8) {
          if (DAT_80347228 != 3) {
            if (DAT_80347228 < 3) {
              if (DAT_80347228 == 1) {
                FUN_802890a4(DAT_8034722c);
              }
              else if (0 < DAT_80347228) {
                FUN_802873bc(DAT_8034722c);
              }
            }
            else if (DAT_80347228 < 5) {
              FUN_80287c14(DAT_8034722c);
            }
          }
        }
        else if (DAT_80347228 == 0x20) {
          FUN_802872d4(DAT_80347230);
        }
        else if ((DAT_80347228 < 0x20) && (DAT_80347228 == 0x10)) {
          FUN_80288fc8(DAT_80347230);
        }
      }
      else if (DAT_80347228 == 0x2000) {
        FUN_80292d88((double)DAT_80347244,DAT_80347230,DAT_80347234);
      }
      else if (DAT_80347228 < 0x2000) {
        if (DAT_80347228 == 0x1000) {
          FUN_80292c74((double)DAT_80347244,DAT_80347230,DAT_80347234);
        }
        else if ((DAT_80347228 < 0x1000) && (DAT_80347228 == 0x80)) {
          FUN_8028aa60(DAT_80347230);
        }
      }
      else if (DAT_80347228 == 0x8000) {
        FUN_80293424((double)DAT_80347244,DAT_80347230,DAT_80347234);
      }
      else if ((DAT_80347228 < 0x8000) && (DAT_80347228 == 0x4000)) {
        FUN_80293310((double)DAT_80347244,DAT_80347230,DAT_80347234);
      }
    }
    else if (DAT_80347228 == 0x400000) {
      FUN_802930dc((double)DAT_80347244,DAT_80347230,DAT_8034723c);
    }
    else if (DAT_80347228 < 0x400000) {
      if (DAT_80347228 == 0x80000) {
        FUN_800072a8((double)DAT_80347244,DAT_80347230,DAT_80347234,DAT_80347238);
      }
      else if (DAT_80347228 < 0x80000) {
        if (DAT_80347228 == 0x40000) {
          FUN_800072f8((double)DAT_80347244,DAT_80347230,DAT_80347234,DAT_80347238);
        }
        else if ((DAT_80347228 < 0x40000) && (DAT_80347228 == 0x20000)) {
          FUN_80007348((double)DAT_80347244,DAT_80347230,DAT_80347234,DAT_80347238);
        }
      }
      else if (DAT_80347228 == 0x200000) {
        FUN_80292fbc((double)DAT_80347244,DAT_80347230,DAT_8034723c);
      }
      else if ((DAT_80347228 < 0x200000) && (DAT_80347228 == 0x100000)) {
        FUN_80292ea8((double)DAT_80347244,DAT_80347230,DAT_8034723c);
      }
    }
    else if (DAT_80347228 == 0x2000000) {
      FUN_80007320((double)DAT_80347244,DAT_80347230,DAT_8034723c,DAT_80347240);
    }
    else if (DAT_80347228 < 0x2000000) {
      if (DAT_80347228 == 0x1000000) {
        FUN_80007370((double)DAT_80347244,DAT_80347230,DAT_8034723c,DAT_80347240);
      }
      else if ((DAT_80347228 < 0x1000000) && (DAT_80347228 == 0x800000)) {
        FUN_802931f0((double)DAT_80347244,DAT_80347230,DAT_8034723c);
      }
    }
    else if (DAT_80347228 == 0x8000000) {
      FUN_80007280((double)DAT_80347244,DAT_80347230,DAT_8034723c,DAT_80347240);
    }
    else if ((DAT_80347228 < 0x8000000) && (DAT_80347228 == 0x4000000)) {
      FUN_800072d0((double)DAT_80347244,DAT_80347230,DAT_8034723c,DAT_80347240);
    }
  }
  else {
    FUN_80230f6c(DAT_80347230);
  }
  return;
}

/* 801d0ab4 FUN_801d0ab4 - 120 bytes, called from 1 place: FUN_801cf248 */
uint FUN_801d0ab4(uint param_1)

{
  uint uVar1;

  uVar1 = DAT_80347220 | param_1 & 0x7f;
  if (DAT_80347220 == 0x80000) {
    uVar1 = param_1;
  }
  if (DAT_80347224 != 0) {
    if ((param_1 & 0xffffff00) == 0) {
      uVar1 = uVar1 | DAT_80347224 | param_1 & 0x7f;
    }
  }
  if ((uVar1 & 0x2000) != 0) {
    FUN_8029cff8(1);
  }
  return uVar1;
}

/* 801d0b2c FUN_801d0b2c - 12 bytes, called from 3 places: FUN_80228a98, FUN_8022a5d0 */
void FUN_801d0b2c(void)

{
  DAT_80347224 = 0;
  return;
}

/* 801d0b38 FUN_801d0b38 - 8 bytes, called from 1 place: FUN_8022a29c
 *   Setter: stores its argument in the global DAT_80347224.
 */
void FUN_801d0b38(undefined4 param_1)

{
  DAT_80347224 = param_1;
  return;
}

/* 801d0b40 FUN_801d0b40 - 8 bytes, called from 1 place: FUN_800dcbd8
 *   Getter: returns the global DAT_80347220.
 */
undefined4 FUN_801d0b40(void)

{
  return DAT_80347220;
}

/* 801d0b48 FUN_801d0b48 - 8 bytes, called from 2 places: FUN_800dcbd8
 *   Setter: stores its argument in the global DAT_80347220.
 */
void FUN_801d0b48(undefined4 param_1)

{
  DAT_80347220 = param_1;
  return;
}

/* 801d0b50 FUN_801d0b50 - 56 bytes, called from 1 place: FUN_801d184c */
void FUN_801d0b50(int param_1)

{
  if (DAT_80347208 == 0) {
    return;
  }
  DAT_80347258 = DAT_80347258 + param_1;
  DAT_8034725c = DAT_80347264 + DAT_80347258;
  if (DAT_80347210 < DAT_80347258) {
    DAT_80347210 = DAT_80347258;
    return;
  }
  return;
}

/* 801d0b88 FUN_801d0b88 - 32 bytes, called from 1 place: FUN_801d184c */
int FUN_801d0b88(void)

{
  if (DAT_80347208 == 0) {
    return 0;
  }
  return DAT_80347218 - DAT_80347258;
}

/* 801d0ba8 FUN_801d0ba8 - 24 bytes, called from 1 place: FUN_801d184c */
undefined4 FUN_801d0ba8(void)

{
  if (DAT_80347208 == 0) {
    return 0;
  }
  return DAT_8034725c;
}

/* 801d0bc0 FUN_801d0bc0 - 168 bytes, called from 35 places: FUN_801cc6bc, FUN_801ccd90, FUN_801cd118, FUN_801cd73c, FUN_801cdc68, ... */
void FUN_801d0bc0(double param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  bVar1 = false;
  uVar2 = FUN_802a8ba4();
  DAT_80346a50 = 1;
  if (uVar2 != 0) {
    if ((uVar2 < 0x21) || ((uVar2 & 0x1f) != 0)) {
      bVar1 = true;
      uVar2 = uVar2 + (uVar2 & 0x1f);
    }
    piVar3 = (int *)(DAT_80347260 + (param_2 * 3 + 1) * 0x10);
    if (param_1 <= (double)(float)piVar3[3]) {
      do {
        piVar4 = (int *)piVar3[1];
        if (piVar4 == (int *)0x0) {
          FUN_801d0cc0();
          return;
        }
        if ((param_1 < (double)(float)piVar3[3]) && ((double)(float)piVar4[3] < param_1)) {
          FUN_801d0cc0();
          return;
        }
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
      piVar3 = (int *)0x0;
    }
    else {
      while (piVar4 = (int *)*piVar3, *piVar4 != 0) {
        if ((param_1 < (double)(float)piVar4[3]) && ((double)(float)piVar3[3] < param_1)) {
          FUN_801d0cc0();
          return;
        }
        piVar3 = piVar4;
        if (piVar4 == (int *)0x0) {
          FUN_801d0cc0();
          return;
        }
      }
    }
    if (piVar3 != (int *)0x0) {
      iVar5 = *piVar3;
      piVar4 = (int *)(DAT_80347260 + DAT_80347256 * 0x10);
      *piVar3 = (int)piVar4;
      *(int **)(iVar5 + 4) = piVar4;
      *piVar4 = iVar5;
      piVar4[1] = (int)piVar3;
      piVar4[3] = (int)(float)param_1;
      if (bVar1) {
        piVar4[2] = 0;
      }
      else {
        piVar4[2] = DAT_8034725c;
      }
    }
    DAT_80347258 = DAT_80347258 + uVar2;
    DAT_80347256 = DAT_80347256 + 1;
    DAT_8034725c = DAT_80347264 + DAT_80347258;
    if (DAT_80347210 < DAT_80347258) {
      DAT_80347210 = DAT_80347258;
    }
    if (DAT_80347254 < DAT_80347256) {
      DAT_80347254 = DAT_80347256;
    }
  }
  return;
}

/* 801d0c68 thunk_FUN_801d0cc0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_801d0cc0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r31;
  double unaff_f31;

  if (param_4 != (int *)0x0) {
    iVar1 = *param_4;
    piVar2 = (int *)(param_3 + DAT_80347256 * 0x10);
    *param_4 = (int)piVar2;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    piVar2[1] = (int)param_4;
    piVar2[3] = (int)(float)unaff_f31;
    if (unaff_r31 == 0) {
      piVar2[2] = DAT_8034725c;
    }
    else {
      piVar2[2] = 0;
    }
  }
  DAT_80347258 = DAT_80347258 + param_1;
  DAT_80347256 = DAT_80347256 + 1;
  DAT_8034725c = DAT_80347264 + DAT_80347258;
  if (DAT_80347210 < DAT_80347258) {
    DAT_80347210 = DAT_80347258;
  }
  if (DAT_80347254 < DAT_80347256) {
    DAT_80347254 = DAT_80347256;
  }
  return;
}

/* 801d0cc0 FUN_801d0cc0 - 176 bytes, called from 4 places: FUN_801d0bc0 */
void FUN_801d0cc0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r31;
  double unaff_f31;

  if (param_4 != (int *)0x0) {
    iVar1 = *param_4;
    piVar2 = (int *)(param_3 + DAT_80347256 * 0x10);
    *param_4 = (int)piVar2;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    piVar2[1] = (int)param_4;
    piVar2[3] = (int)(float)unaff_f31;
    if (unaff_r31 == 0) {
      piVar2[2] = DAT_8034725c;
    }
    else {
      piVar2[2] = 0;
    }
  }
  DAT_80347258 = DAT_80347258 + param_1;
  DAT_80347256 = DAT_80347256 + 1;
  DAT_8034725c = DAT_80347264 + DAT_80347258;
  if (DAT_80347210 < DAT_80347258) {
    DAT_80347210 = DAT_80347258;
  }
  if (DAT_80347254 < DAT_80347256) {
    DAT_80347254 = DAT_80347256;
  }
  return;
}

/* 801d0d70 FUN_801d0d70 - 92 bytes, called from 1 place: FUN_80055f0c */
void FUN_801d0d70(double param_1)

{
  if ((((DAT_80347256 < 0x400) && (DAT_80347258 < DAT_80347218)) && (DAT_80347208 != 0)) &&
     (DAT_8034720c != 0)) {
    FUN_801d0bc0((double)(float)(param_1 + 10000.0));
  }
  return;
}

/* 801d0dcc FUN_801d0dcc - 216 bytes, called from 1 place: FUN_80055f0c */
void FUN_801d0dcc(void)

{
  int iVar1;
  int iVar2;

  if (DAT_80347256 < 0x400) {
    if (((DAT_80347258 < DAT_80347218) && (DAT_80347208 != 0)) && (DAT_8034720c != 0)) {
      iVar1 = DAT_80347218 - DAT_80347258;
      iVar2 = DAT_8034725c;
      if (DAT_803475d8 != 0) {
        iVar2 = 0;
      }
      if (iVar2 == 0) {
        FUN_802a8e50(0,iVar1,3);
      }
      else {
        FUN_8024de18();
        if (DAT_8034721c == 0) {
          FUN_802a8e50(iVar2,DAT_80347218,3);
          DAT_8034721c = 1;
        }
        else {
          FUN_802a8d64(iVar2,iVar1,3);
        }
        FUN_8024de74();
      }
      FUN_801ca9a4();
    }
  }
  return;
}

/* 801d0ea4 FUN_801d0ea4 - 24 bytes, called from 1 place: FUN_800544c4 */
void FUN_801d0ea4(void)

{
  if (DAT_8034720c == 0) {
    return;
  }
  DAT_80347214 = 0;
  return;
}

/* 801d0ebc FUN_801d0ebc - 24 bytes, called from 1 place: FUN_800544c4 */
void FUN_801d0ebc(void)

{
  if (DAT_8034720c == 0) {
    return;
  }
  DAT_80347214 = 2;
  return;
}

/* 801d0ed4 FUN_801d0ed4 - 172 bytes, called from 1 place: FUN_801d184c */
void FUN_801d0ed4(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_803475d8 != 0) {
    param_1 = 0;
  }
  if (param_1 == 0) {
    FUN_802a8e50(0,param_2,param_3);
  }
  else {
    FUN_8024de18();
    if (DAT_8034721c == 0) {
      FUN_802a8e50(param_1,DAT_80347218,param_3);
      DAT_8034721c = 1;
    }
    else {
      FUN_802a8d64(param_1,param_2,param_3);
    }
    FUN_8024de74();
  }
  return;
}

/* 801d0f80 FUN_801d0f80 - 744 bytes, called from 7 places: FUN_8002ff70, FUN_801dcb28, FUN_80226984 */
void FUN_801d0f80(void)

{
  int iVar1;

  if ((DAT_80347208 != 0) && (DAT_803475d8 == 0)) {
    if (DAT_803475cc == 6) {
      FUN_800d2140();
    }
    FUN_80286ee8();
    FUN_8028b498();
    for (iVar1 = DAT_80308cbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    if (DAT_803475cc == 6) {
      FUN_800d20fc();
    }
    FUN_801d1714();
    if (DAT_803475cc == 6) {
      FUN_800d2140();
    }
    for (iVar1 = DAT_80308cb8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cc4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cc8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308ccc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cc0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cd0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cd4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cd8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    for (iVar1 = DAT_80308cdc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_801dbcd4();
        FUN_8024de18();
        FUN_802a8ae4(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
    }
    if (DAT_803475cc == 6) {
      FUN_800d20fc();
    }
  }
  return;
}

/* 801d1268 FUN_801d1268 - 52 bytes, called from 1 place: FUN_801dcb28 */
void FUN_801d1268(void)

{
  if (DAT_80347208 != 0) {
    DAT_80347220 = 0x80000;
    FUN_801d129c();
  }
  return;
}

/* 801d129c FUN_801d129c - 292 bytes, called from 1 place: FUN_801d1268
 *   Uses: memset_.
 */
void FUN_801d129c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  DAT_80347258 = 0;
  DAT_8034725c = DAT_80347264;
  memset_(DAT_80347260,0,0x4000);
  DAT_80347256 = 0;
  piVar2 = &DAT_80308cb8;
  for (uVar3 = 0; uVar3 < DAT_80347250; uVar3 = uVar3 + 1) {
    *piVar2 = DAT_80347260 + DAT_80347256 * 0x10;
    *(undefined4 *)(*piVar2 + 8) = 0;
    *(undefined4 *)*piVar2 = 0;
    *(int *)(*piVar2 + 4) = *piVar2 + 0x10;
    *(undefined4 *)(*piVar2 + 0xc) = 0x4ea817c8;
    *(undefined4 *)(*piVar2 + 0x18) = 0;
    *(int *)(*piVar2 + 0x10) = *piVar2;
    *(int *)(*piVar2 + 0x14) = *piVar2 + 0x20;
    *(undefined4 *)(*piVar2 + 0x1c) = 0x4e5693a4;
    *(undefined4 *)(*piVar2 + 0x28) = 0;
    *(int *)(*piVar2 + 0x20) = *piVar2 + 0x10;
    *(undefined4 *)(*piVar2 + 0x24) = 0;
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    DAT_80347256 = DAT_80347256 + 3;
  }
  DAT_80347214 = 0;
  DAT_8034721c = 0;
  FUN_801d1a40();
  FUN_80290a60(0x2d,&DAT_8034bd54);
  return;
}

/* 801d13c0 FUN_801d13c0 - 24 bytes, called from 1 place: FUN_801dc62c */
void FUN_801d13c0(void)

{
  DAT_8034720c = (-DAT_80347208 | DAT_80347208) >> 0x1f;
  return;
}

/* 801d13d8 FUN_801d13d8 - 72 bytes, called from 1 place: FUN_801dc504 */
void FUN_801d13d8(void)

{
  if (DAT_80347208 != 0) {
    DAT_80347208 = 0;
    FUN_80005ad8(DAT_803476a4,DAT_80347264);
    FUN_80005ad8(DAT_803476a4,DAT_80347260);
  }
  return;
}

/* 801d1420 FUN_801d1420 - 12 bytes, called from 3 places: FUN_80018cbc, FUN_800c7a80, FUN_800dd630 */
void FUN_801d1420(void)

{
  PTR_DAT_80346820._0_1_ = 0x80;
  return;
}

/* 801d142c FUN_801d142c - 8 bytes, called from 3 places: FUN_80018cbc, FUN_800c7a80, FUN_800dd630 */
void FUN_801d142c(undefined1 param_1)

{
  PTR_DAT_80346820._0_1_ = param_1;
  return;
}

/* 801d1434 FUN_801d1434 - 196 bytes, called from 1 place: FUN_801dc62c */
void FUN_801d1434(void)

{
  DAT_80347218 = 0x16fe00;
  DAT_80347260 = FUN_80005b50(DAT_803476a4,0x4000);
  if (DAT_80347260 != 0) {
    DAT_80347264 = FUN_80005b50(DAT_803476a4,DAT_80347218);
    if (DAT_80347264 == 0) {
      DAT_80347208 = 0;
    }
    else {
      DAT_80347208 = 1;
    }
  }
  DAT_80308cb8 = 0;
  DAT_80308cbc = 0;
  DAT_80308cc0 = 0;
  DAT_80308cc4 = 0;
  DAT_80308cc8 = 0;
  DAT_80308ccc = 0;
  DAT_80308cd0 = 0;
  DAT_80308cd4 = 0;
  DAT_80308cd8 = 0;
  DAT_80347256 = 0;
  DAT_80347254 = 0;
  DAT_80347250 = 10;
  DAT_80308cdc = 0;
  DAT_80347210 = 0;
  DAT_80347220 = 0;
  DAT_80347224 = 0;
  PTR_DAT_80346820._0_1_ = 0x80;
  DAT_8034720c = 0;
  return;
}

/* 801d14f8 FUN_801d14f8 - 12 bytes, called from 3 places: FUN_802297c4, FUN_8022a25c, FUN_8022a29c */
void FUN_801d14f8(void)

{
  DAT_80347268 = 0;
  return;
}

/* 801d1504 FUN_801d1504 - 8 bytes, called from 2 places: FUN_800eb460, FUN_802297c4
 *   Getter: returns the global DAT_80347268.
 */
undefined4 FUN_801d1504(void)

{
  return DAT_80347268;
}

/* 801d150c FUN_801d150c - 384 bytes, called from 16 places: FUN_801c64dc, akFioRead, FUN_801c6e14, FUN_801dcb28, FUN_802159e0, ...
 *   Uses: text_get_depth, text_set_depth, text_push_color, text_set_color, draw_text, text_pop_color.
 */
undefined4 FUN_801d150c(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined8 uVar5;

  bVar1 = true;
  uVar5 = text_get_depth();
  text_set_depth(0xbff0000000000000);
  text_push_color();
  text_set_color(0xffffffff);
  FUN_801d6c3c(0);
  do {
    if (!bVar1) {
      text_pop_color(1);
      text_set_depth(uVar5);
      return 0;
    }
    FUN_801dc420();
    FUN_801dba58(0xff000000,0xff000000,0xff000000);
    FUN_801d6e58();
    FUN_801d74fc();
    FUN_801c7904();
    FUN_801dbf94(1);
    FUN_801c6224();
    FUN_801c621c();
    iVar2 = FUN_801d168c();
    if (iVar2 != -1) {
      iVar3 = 0;
      psVar4 = (short *)(&DAT_802f60e8 + iVar2 * 0xcc);
      do {
        draw_text((int)*psVar4,(int)psVar4[1],psVar4 + 2);
        iVar3 = iVar3 + 1;
        psVar4 = psVar4 + 0x22;
      } while (iVar3 < 3);
      FUN_801e1f3c();
    }
    if (iVar2 == -1) {
      bVar1 = false;
    }
    iVar2 = FUN_801dbccc();
  } while (iVar2 != 0);
  FUN_8024e020();
  FUN_8024e020();
  FUN_8024e020();
  FUN_801cae90();
  FUN_801d71c4();
  FUN_80217cb0();
  FUN_80281464();
  FUN_80005954(DAT_80347694);
  FUN_80005954(DAT_80347698);
  FUN_80005954(DAT_8034769c);
  FUN_80005954(DAT_803476a0);
  FUN_80005954(DAT_803476a4);
  FUN_8023650c(1,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 801d168c FUN_801d168c - 136 bytes, called from 18 places: FUN_801c64dc, akFioRead, FUN_801c6e14, FUN_801d150c, FUN_801dbf94, ... */
undefined4 FUN_801d168c(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8023cd5c();
  switch(uVar1) {
  default:
    uVar1 = 0xffffffff;
    break;
  case 4:
    uVar1 = 1;
    DAT_80347268 = 1;
    break;
  case 5:
    uVar1 = 2;
    DAT_80347268 = 1;
    break;
  case 6:
    uVar1 = 3;
    DAT_80347268 = 1;
    break;
  case 0xb:
    uVar1 = 4;
    break;
  case 0xffffffff:
    uVar1 = 0;
  }
  return uVar1;
}

/* 801d1714 FUN_801d1714 - 312 bytes, called from 1 place: FUN_801d0f80 */
void FUN_801d1714(void)

{
  int iVar1;
  int *piVar2;
  double dVar3;

  if (DAT_80347274 == 0) {
    return;
  }
  FUN_802ac160(DAT_803476ac,DAT_803476ac + 0x4b000,1);
  FUN_802ab608();
  piVar2 = &DAT_80308cf0;
  for (iVar1 = 0; iVar1 < DAT_80347274; iVar1 = iVar1 + 1) {
    if (*piVar2 != 0) {
      FUN_802a8ae4();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
  }
  if ((DAT_80311ac0 == 0x7f) && (DAT_80311ac8 == 'b')) {
    FUN_802ac2ec(0);
    dVar3 = (double)DAT_80346828;
    FUN_802ab460(dVar3,dVar3,dVar3);
  }
  else if ((DAT_80311ac0 == 0x74) && ((DAT_80311ac8 == 'e' && ((DAT_80310bc4 & 0x2000) != 0)))) {
    FUN_802ac2ec(0);
    dVar3 = (double)DAT_8034682c;
    FUN_802ab460(dVar3,dVar3,dVar3);
  }
  else {
    FUN_802ac2ec(1);
    FUN_802ab460(0x3fe99999a0000000,0x3fe99999a0000000,0x3fe99999a0000000);
  }
  DAT_80347274 = 0;
  return;
}

/* 801d184c FUN_801d184c - 500 bytes, called from 3 places: FUN_801e4cb0, FUN_801e676c
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_801d184c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  if ((DAT_80311ac0 == 0xef) && (DAT_80311ac8 == 'a')) {
    DAT_80347274 = 0;
  }
  else if (DAT_80347274 < 0x40) {
    if ((DAT_80311ac0 < 500) || (599 < DAT_80311ac0)) {
      if ((DAT_80311ac0 == 0xcc) && (DAT_80311ac8 == 'a')) {
        FUN_80288c28(0xc000000000000000,0xc0dd4c0000000000,1);
      }
      else if ((DAT_80311ac0 == 0xd) && (DAT_80311ac8 == 'b')) {
        FUN_80288c28(0xc000000000000000,0xc05cc00000000000,1);
      }
      else if ((DAT_80311ac0 == 0xd) && (DAT_80311ac8 == 'e')) {
        FUN_80288c28(0xc000000000000000,0xc05cc00000000000,1);
      }
      else {
        FUN_80288c28(0xc000000000000000,0xc072c00000000000,1);
      }
    }
    else {
      FUN_80288c28(0xc000000000000000,0xc0dd4c0000000000,1);
    }
    iVar1 = FUN_801d0ba8();
    iVar2 = FUN_801d0b88();
    if ((iVar1 != 0) && (iVar2 != 0)) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_801d0ed4(iVar1,iVar2,1);
      FUN_802ac2f4(param_1);
      iVar2 = FUN_802a8ba4();
      matrix_pop();
      DAT_80346a50 = 1;
      if (iVar2 != 0) {
        (&DAT_80308cf0)[DAT_80347274] = iVar1;
        FUN_801d0b50(iVar2);
        DAT_80347274 = DAT_80347274 + 1;
        DAT_80308ce0 = *param_2;
        DAT_80308ce4 = param_2[1];
        DAT_80308ce8 = param_2[2];
        DAT_80308cec = param_2[3];
      }
    }
    FUN_80288c28(0xc000000000000000,0xc072c00000000000,0);
  }
  return;
}

/* 801d1a40 FUN_801d1a40 - 84 bytes, called from 1 place: FUN_801d129c
 *   Uses: memset_.
 */
void FUN_801d1a40(void)

{
  DAT_80347270 = 0;
  DAT_80347274 = 0;
  memset_(&DAT_80308cf0,0,0x100);
  DAT_80308ce0 = 0;
  DAT_80308ce4 = 0;
  DAT_80308ce8 = 0;
  DAT_80308cec = 0;
  return;
}

/* 801d1a94 FUN_801d1a94 - 84 bytes, called from 1 place: FUN_801dc62c
 *   Uses: memset_.
 */
void FUN_801d1a94(void)

{
  DAT_80347270 = 0;
  DAT_80347274 = 0;
  memset_(&DAT_80308cf0,0,0x100);
  DAT_80308ce0 = 0;
  DAT_80308ce4 = 0;
  DAT_80308ce8 = 0;
  DAT_80308cec = 0;
  return;
}

/* 801d1ae8 FUN_801d1ae8 - 64 bytes, called from 1 place: FUN_801dc62c */
void FUN_801d1ae8(void)

{
  FUN_8023f614(DAT_803476ac);
  FUN_8023f4e4();
  FUN_8023e460();
  if ((*DAT_803476c0 & 1) != 0) {
    FUN_8023e460();
  }
  return;
}

/* 801d1b28 FUN_801d1b28 - 220 bytes, called from 1 place: FUN_801dc62c */
void FUN_801d1b28(void)

{
  if (*(char *)(DAT_803476c0 + 0x18) == '\0') {
    FUN_80252390(0,0,(double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(DAT_803476c0 + 4)
                                                     ) - 4503599627370496.0),
                 (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(DAT_803476c0 + 6)) -
                                4503599627370496.0),0,0x3ff0000000000000);
  }
  FUN_802523b4(0,0,*(undefined2 *)(DAT_803476c0 + 4),*(undefined2 *)(DAT_803476c0 + 6));
  FUN_8024e8a8(0,0,*(undefined2 *)(DAT_803476c0 + 4),*(undefined2 *)(DAT_803476c0 + 6));
  FUN_8024e9c8(*(undefined2 *)(DAT_803476c0 + 4),*(undefined2 *)(DAT_803476c0 + 8));
  FUN_8024ebe8(*(undefined2 *)(DAT_803476c0 + 6),*(undefined2 *)(DAT_803476c0 + 8));
  FUN_8024ee20();
  FUN_8024ef50(*(undefined1 *)(DAT_803476c0 + 0x19),DAT_803476c0 + 0x1a,1,DAT_803476c0 + 0x32);
  return;
}

/* 801d1d2c FUN_801d1d2c - 180 bytes, called from 1 place: FUN_801dc62c
 *   Text it uses: "INFOMATION: FIFO Limits Changed. ( High=0x%08X, Low=0x%08X )\n"
 */
void FUN_801d1d2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [140];

  uVar1 = FUN_8023f680();
  FUN_8024e020();
  uVar2 = FUN_8024cc24();
  FUN_8024c514(auStack_98,uVar1,0x10000);
  FUN_8024c5fc(auStack_98);
  FUN_8024c70c(auStack_98);
  FUN_8024c5f0(uVar2,param_1,param_2);
  FUN_8024c5fc(uVar2);
  FUN_8024c70c(uVar2);
  if (DAT_803475ac != 0) {
    FUN_802ac75c("INFOMATION: FIFO Limits Changed. ( High=0x%08X, Low=0x%08X )\n",param_1,param_2);
  }
  return;
}

/* 801d1de0 FUN_801d1de0 - 244 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "Hang AT High Watermark", " AT High Watermark", "High Watermark", " Watermark" (+2 more)
 */
void FUN_801d1de0(void)

{
  int iVar1;
  undefined1 uStack_28;
  char local_27 [3];
  char local_24 [28];

  DAT_80347600 = DAT_80347600 + 1;
  builtin_strncpy(local_24,"Hang AT High Watermark",0x17);
  FUN_8024c980(local_27,&uStack_28,&uStack_28,&uStack_28,&uStack_28);
  iVar1 = FUN_8024cc34();
  if ((local_27[0] == '\0') || (iVar1 != DAT_803475fc)) {
    DAT_803475f8 = 0;
    DAT_803475fc = iVar1;
  }
  else {
    DAT_803475f8 = DAT_803475f8 + 1;
    if (1 < DAT_803475f8) {
      if (DAT_803475ac != 0) {
        FUN_802ac75c("---------WARNING : %s ----------\n",local_24);
      }
      FUN_801d20d8();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}

/* 801d1ed4 FUN_801d1ed4 - 516 bytes, called from 1 place: FUN_801d22cc
 *   Text it uses: "INFOMATION: Graphics Processor ReInit Complete.\n"
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 */
void FUN_801d1ed4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_a8 [128];
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  iVar1 = FUN_8023f680();
  DAT_803476ac = DAT_803476b4;
  if (iVar1 != DAT_803476b4) {
    DAT_803476ac = DAT_803476b0;
  }
  uVar2 = FUN_8024cc24();
  uVar3 = FUN_8024c9d0();
  uVar2 = FUN_8024c9d8(uVar2);
  FUN_8023e460();
  FUN_8024dea8();
  FUN_8024c514(auStack_a8,iVar1,0x10000);
  FUN_8024c5fc(auStack_a8);
  FUN_8024c70c(auStack_a8);
  FUN_801d1c04();
  FUN_8024b2b0(uVar3,uVar2);
  if (*(char *)(DAT_803476c0 + 6) == '\0') {
    uStack_24 = (uint)*(ushort *)(DAT_803476c0 + 1);
    uStack_1c = (uint)*(ushort *)((int)DAT_803476c0 + 6);
    local_28 = 0x43300000;
    local_20 = 0x43300000;
    FUN_80252390(0,0,(double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0),
                 (double)(float)((double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0),0,
                 0x3ff0000000000000);
  }
  FUN_802523b4(0,0,*(undefined2 *)(DAT_803476c0 + 1),*(undefined2 *)((int)DAT_803476c0 + 6));
  FUN_8024e8a8(0,0,*(undefined2 *)(DAT_803476c0 + 1),*(undefined2 *)((int)DAT_803476c0 + 6));
  FUN_8024e9c8(*(undefined2 *)(DAT_803476c0 + 1),*(undefined2 *)(DAT_803476c0 + 2));
  FUN_8024ebe8(*(undefined2 *)((int)DAT_803476c0 + 6),*(undefined2 *)(DAT_803476c0 + 2));
  FUN_8024ee20();
  FUN_8024ef50(*(undefined1 *)((int)DAT_803476c0 + 0x19),(int)DAT_803476c0 + 0x1a,1,
               (int)DAT_803476c0 + 0x32);
  FUN_8023f614(DAT_803476ac);
  FUN_8023f4e4();
  FUN_8023e460();
  if ((*DAT_803476c0 & 1) != 0) {
    FUN_8023e460();
  }
  FUN_80252530(0x23,0x16);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x2402c004;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x23000020;
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000._0_2_ = 0;
  DAT_cc008000._0_2_ = 0x1006;
  DAT_cc008000 = 0x84400;
  if (DAT_803475ac != 0) {
    FUN_802ac75c("INFOMATION: Graphics Processor ReInit Complete.\n");
  }
  return;
}

/* 801d20d8 FUN_801d20d8 - 500 bytes, called from 2 places: FUN_801d1de0, FUN_801d22cc
 *   Text it uses: "Occurred Time ... %04.4d/%02.2d/%02.2d %02.2d:%02.2d:%02.2d\n", "GP status %d%d%d%d%d%d --> ",
 *   "GP hang due to XF stall bug.\n", "GP hang due to unterminated primitive.\n" (+3 more)
 */
void FUN_801d20d8(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 uStack_68;
  char local_67;
  char local_66 [2];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;

  FUN_80252d88(&local_4c,&local_48,&local_54,&local_50);
  FUN_80252d88(&local_5c,&local_58,&local_64,&local_60);
  iVar1 = -((-(local_60 - local_50) | local_60 - local_50) >> 0x1f);
  bVar3 = local_58 == local_48;
  iVar2 = -((-(local_64 - local_54) | local_64 - local_54) >> 0x1f);
  bVar4 = local_5c == local_4c;
  FUN_8024c980(&uStack_68,&uStack_68,local_66,&local_67,&uStack_68);
  if (DAT_803475ac != 0) {
    uVar5 = FUN_80238504();
    FUN_8023877c((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,&local_44);
    FUN_802ac75c("Occurred Time ... %04.4d/%02.2d/%02.2d %02.2d:%02.2d:%02.2d\n",local_30,
                 local_34 + 1,local_38,local_3c,local_40,local_44);
    FUN_802ac75c("GP status %d%d%d%d%d%d --> ",local_66[0],local_67,bVar3,bVar4,iVar1,iVar2);
    if ((bVar4) || (iVar1 == 0)) {
      if ((bVar3) || ((!bVar4 || (iVar1 == 0)))) {
        if ((local_67 == '\0') && (((bVar3 && (bVar4)) && (iVar1 != 0)))) {
          FUN_802ac75c("GP hang due to illegal instruction.\n");
        }
        else if ((((local_66[0] == '\0') || (local_67 == '\0')) ||
                 ((!bVar3 || ((!bVar4 || (iVar1 == 0)))))) || (iVar2 == 0)) {
          FUN_802ac75c("GP is in unknown state.\n");
        }
        else {
          FUN_802ac75c("GP appears to be not hung (waiting for input).\n");
        }
      }
      else {
        FUN_802ac75c("GP hang due to unterminated primitive.\n");
      }
    }
    else {
      FUN_802ac75c("GP hang due to XF stall bug.\n");
    }
  }
  return;
}

/* 801d22cc FUN_801d22cc - 276 bytes, called from 3 places: FUN_8002ff70, FUN_801dc420, FUN_80226d14
 *   Text it uses: "---------WARNING : ABORTING FRAME----------\n", "INFOMATION: FIFO Limits Changed. (
 *   High=0x%08X, Low=0x%08X )\n"
 */
void FUN_801d22cc(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined1 auStack_88 [128];

  bVar1 = false;
  DAT_80347600 = 0;
  FUN_8024df5c(0xb00b);
  while ((sVar4 = FUN_8024e014(), sVar4 != -0x4ff5 && (!bVar1))) {
    if (1 < DAT_80347600) {
      if (DAT_803475ac != 0) {
        FUN_802ac75c("---------WARNING : ABORTING FRAME----------\n");
      }
      bVar1 = true;
      FUN_801d20d8();
      FUN_801d1ed4();
      uVar2 = FUN_8023f680();
      FUN_8024e020();
      uVar3 = FUN_8024cc24();
      FUN_8024c514(auStack_88,uVar2,0x10000);
      FUN_8024c5fc(auStack_88);
      FUN_8024c70c(auStack_88);
      FUN_8024c5f0(uVar3,0x3c000,0x10000);
      FUN_8024c5fc(uVar3);
      FUN_8024c70c(uVar3);
      if (DAT_803475ac != 0) {
        FUN_802ac75c("INFOMATION: FIFO Limits Changed. ( High=0x%08X, Low=0x%08X )\n",0x3c000,
                     0x10000);
      }
    }
  }
  return;
}

/* 801d23e0 FUN_801d23e0 - 52 bytes, called from 1 place: FUN_801dcb28 */
void FUN_801d23e0(void)

{
  FUN_8024df5c(0xfeeb);
  FUN_80252d78();
  FUN_8024da8c();
  FUN_80250850();
  return;
}

/* 801d2414 FUN_801d2414 - 188 bytes, called from 1 place: FUN_801dc62c
 *   Text it uses: " Graphics Processor Check Enable\n"
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 */
void FUN_801d2414(void)

{
  FUN_8023dc88(FUN_801d1de0);
  FUN_80252530(0x23,0x16);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x2402c004;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x23000020;
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000._0_2_ = 0;
  DAT_cc008000._0_2_ = 0x1006;
  DAT_cc008000 = 0x84400;
  if (DAT_803475ac != 0) {
    FUN_802ac75c("===================================\n");
    FUN_802ac75c(" Graphics Processor Check Enable\n");
    FUN_802ac75c("===================================\n");
  }
  return;
}

/* 801d24d0 FUN_801d24d0 - 268 bytes, called from 3 places: FUN_801d24d0, FUN_8022377c
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
int FUN_801d24d0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_28 [20];

  iVar1 = 0;
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_3 + 2);
  FUN_80292a60(param_3 + 5,0);
  FUN_80292bdc(param_3 + 8);
  if ((*(short *)(param_4 + 0x32) == *(short *)((int)param_3 + 6)) && (*param_3 != 0)) {
    FUN_80291f10(*param_3 + 0x18);
    FUN_80291d18(0);
    matrix_transform_point(0,param_2,auStack_28);
    matrix_pop();
    matrix_transform_point(0,auStack_28,param_1);
    iVar1 = 1;
  }
  if ((iVar1 == 0) && (param_3[0xb] != 0)) {
    iVar1 = FUN_801d24d0(param_1,param_2,param_3[0xb],param_4);
  }
  matrix_pop();
  if ((iVar1 == 0) && (param_3[0xc] != 0)) {
    iVar1 = FUN_801d24d0(param_1,param_2,param_3[0xc],param_4);
  }
  return iVar1;
}

/* 801d25dc FUN_801d25dc - 704 bytes, called from 10 places: FUN_801d25dc, FUN_802233ec, FUN_802234d4
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_801d25dc(int *param_1)

{
  int *piVar1;
  int *piVar2;

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_1 + 2);
  FUN_80292a60(param_1 + 5,0);
  FUN_80292bdc(param_1 + 8);
  if (*param_1 != 0) {
    FUN_80291c44(*param_1 + 0x18);
  }
  piVar2 = (int *)param_1[0xb];
  if (piVar2 != (int *)0x0) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80292c28(piVar2 + 2);
    FUN_80292a60(piVar2 + 5,0);
    FUN_80292bdc(piVar2 + 8);
    if (*piVar2 != 0) {
      FUN_80291c44(*piVar2 + 0x18);
    }
    piVar1 = (int *)piVar2[0xb];
    if (piVar1 != (int *)0x0) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_80292c28(piVar1 + 2);
      FUN_80292a60(piVar1 + 5,0);
      FUN_80292bdc(piVar1 + 8);
      if (*piVar1 != 0) {
        FUN_80291c44(*piVar1 + 0x18);
      }
      if (piVar1[0xb] != 0) {
        FUN_801d25dc();
      }
      matrix_pop();
      if (piVar1[0xc] != 0) {
        FUN_801d25dc();
      }
    }
    matrix_pop();
    piVar2 = (int *)piVar2[0xc];
    if (piVar2 != (int *)0x0) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_80292c28(piVar2 + 2);
      FUN_80292a60(piVar2 + 5,0);
      FUN_80292bdc(piVar2 + 8);
      if (*piVar2 != 0) {
        FUN_80291c44(*piVar2 + 0x18);
      }
      if (piVar2[0xb] != 0) {
        FUN_801d25dc();
      }
      matrix_pop();
      if (piVar2[0xc] != 0) {
        FUN_801d25dc();
      }
    }
  }
  matrix_pop();
  piVar2 = (int *)param_1[0xc];
  if (piVar2 != (int *)0x0) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80292c28(piVar2 + 2);
    FUN_80292a60(piVar2 + 5,0);
    FUN_80292bdc(piVar2 + 8);
    if (*piVar2 != 0) {
      FUN_80291c44(*piVar2 + 0x18);
    }
    piVar1 = (int *)piVar2[0xb];
    if (piVar1 != (int *)0x0) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_80292c28(piVar1 + 2);
      FUN_80292a60(piVar1 + 5,0);
      FUN_80292bdc(piVar1 + 8);
      if (*piVar1 != 0) {
        FUN_80291c44(*piVar1 + 0x18);
      }
      if (piVar1[0xb] != 0) {
        FUN_801d25dc();
      }
      matrix_pop();
      if (piVar1[0xc] != 0) {
        FUN_801d25dc();
      }
    }
    matrix_pop();
    piVar2 = (int *)piVar2[0xc];
    if (piVar2 != (int *)0x0) {
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_80292c28(piVar2 + 2);
      FUN_80292a60(piVar2 + 5,0);
      FUN_80292bdc(piVar2 + 8);
      if (*piVar2 != 0) {
        FUN_80291c44(*piVar2 + 0x18);
      }
      if (piVar2[0xb] != 0) {
        FUN_801d25dc();
      }
      matrix_pop();
      if (piVar2[0xc] != 0) {
        FUN_801d25dc();
      }
    }
  }
  return;
}

/* 801d289c FUN_801d289c - 152 bytes, called from 2 places: FUN_801d2a64 */
bool FUN_801d289c(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_2 + 4) - fVar1;
  fVar4 = *(float *)(param_3 + 4) - fVar1;
  fVar5 = *(float *)(param_3 + 8) - fVar2;
  fVar6 = *(float *)(param_2 + 8) - fVar2;
  if (fVar4 * fVar6 - fVar3 * fVar5 < -0.001) {
    return false;
  }
  fVar1 = *(float *)(param_4 + 4) - fVar1;
  fVar2 = *(float *)(param_4 + 8) - fVar2;
  if (fVar1 * fVar5 - fVar4 * fVar2 < -0.001) {
    return false;
  }
  return -0.001 <= fVar3 * fVar2 - fVar1 * fVar6;
}

/* 801d2934 FUN_801d2934 - 152 bytes, called from 2 places: FUN_801d2a64 */
bool FUN_801d2934(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;

  fVar1 = *param_1;
  fVar2 = param_1[1];
  if ((*param_3 - fVar1) * (param_2[1] - fVar2) - (*param_2 - fVar1) * (param_3[1] - fVar2) < -0.001
     ) {
    return false;
  }
  if ((*param_4 - fVar1) * (param_3[1] - fVar2) - (*param_3 - fVar1) * (param_4[1] - fVar2) < -0.001
     ) {
    return false;
  }
  return -0.001 <= (*param_2 - fVar1) * (param_4[1] - fVar2) -
                   (*param_4 - fVar1) * (param_2[1] - fVar2);
}

/* 801d29cc FUN_801d29cc - 152 bytes, called from 2 places: FUN_801d2a64 */
bool FUN_801d29cc(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;

  fVar1 = *param_1;
  fVar2 = param_1[2];
  if ((*param_3 - fVar1) * (param_2[2] - fVar2) - (*param_2 - fVar1) * (param_3[2] - fVar2) < -0.001
     ) {
    return false;
  }
  if ((*param_4 - fVar1) * (param_3[2] - fVar2) - (*param_3 - fVar1) * (param_4[2] - fVar2) < -0.001
     ) {
    return false;
  }
  return -0.001 <= (*param_2 - fVar1) * (param_4[2] - fVar2) -
                   (*param_4 - fVar1) * (param_2[2] - fVar2);
}

/* 801d2a64 FUN_801d2a64 - 1656 bytes, called from 3 places: FUN_801d2a64, FUN_80224768
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
int FUN_801d2a64(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  float fVar19;
  float *pfVar20;
  int iVar21;
  double dVar22;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;

  iVar13 = 0;
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_3 + 2);
  FUN_80292a60(param_3 + 5,0);
  FUN_80292bdc(param_3 + 8);
  pfVar15 = (float *)*param_3;
  if ((pfVar15 != (float *)0x0) && (fVar14 = pfVar15[5], 0 < (int)fVar14)) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80291d18(0);
    matrix_transform_point(0,param_2,&local_ec);
    matrix_transform_point(0,param_2 + 0xc,&local_c8);
    matrix_pop();
    bVar2 = false;
    local_bc = local_c8 - local_ec;
    local_b8 = local_c4 - local_e8;
    local_b4 = local_c0 - local_e4;
    fVar8 = pfVar15[1] - local_e8;
    fVar19 = *pfVar15 - local_ec;
    fVar1 = pfVar15[2] - local_e4;
    if (pfVar15[3] < fVar1 * fVar1 + fVar19 * fVar19 + fVar8 * fVar8) {
      local_f8 = *pfVar15 - local_c8;
      local_f4 = pfVar15[1] - local_c4;
      local_f0 = pfVar15[2] - local_c0;
      if (pfVar15[3] < local_f0 * local_f0 + local_f8 * local_f8 + local_f4 * local_f4) {
        fVar1 = (fVar1 * local_b4 + fVar19 * local_bc + fVar8 * local_b8) /
                (local_b4 * local_b4 + local_bc * local_bc + local_b8 * local_b8);
        fVar19 = local_bc * fVar1 + local_ec;
        fVar8 = local_b8 * fVar1 + local_e8;
        fVar1 = local_b4 * fVar1 + local_e4;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
    fVar4 = local_c8;
    fVar5 = local_ec;
    if (local_c8 < local_ec) {
      fVar4 = local_ec;
      fVar5 = local_c8;
    }
    fVar9 = local_c4;
    fVar10 = local_e8;
    if (local_c4 < local_e8) {
      fVar9 = local_e8;
      fVar10 = local_c4;
    }
    fVar6 = local_c0;
    fVar7 = local_e4;
    if (local_c0 < local_e4) {
      fVar6 = local_e4;
      fVar7 = local_c0;
    }
    if (((((!bVar2) && (fVar5 <= fVar19)) && (fVar19 <= fVar4)) &&
        ((fVar10 <= fVar8 && (fVar8 <= fVar9)))) && ((fVar7 <= fVar1 && (fVar1 <= fVar6)))) {
      local_f8 = *pfVar15 - fVar19;
      local_f4 = pfVar15[1] - fVar8;
      local_f0 = pfVar15[2] - fVar1;
      if (local_f0 * local_f0 + local_f8 * local_f8 + local_f4 * local_f4 <= pfVar15[3]) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      fVar19 = pfVar15[4];
      pfVar15 = pfVar15 + 0x16;
      do {
        pfVar20 = pfVar15 + 1;
        iVar21 = *(ushort *)pfVar15 - 2;
        do {
          uVar12 = (uint)*(ushort *)pfVar20;
          iVar17 = (int)fVar19 + (uint)*(ushort *)(pfVar20 + 1) * 4;
          uVar3 = (uint)*(ushort *)(pfVar20 + 2);
          if (*(short *)((int)pfVar20 + 10) < 0) {
            uVar3 = uVar12;
            uVar12 = (uint)*(ushort *)(pfVar20 + 2);
          }
          puVar18 = (undefined4 *)((int)fVar19 + uVar12 * 4);
          iVar16 = (int)fVar19 + uVar3 * 4;
          local_e0 = *puVar18;
          local_dc = puVar18[1];
          local_d8 = puVar18[2];
          FUN_80290668(puVar18,iVar17,iVar16,&local_d4);
          dVar22 = (double)FUN_80291cd8(&local_bc,&local_d4);
          if ((((dVar22 < 0.0) &&
               (local_b4 * local_cc + local_bc * local_d4 + local_b8 * local_d0 != 0.0)) &&
              ((FUN_8028fd98(&local_c8,&local_e0,&local_f8), fVar5 <= local_f8 &&
               (((local_f8 <= fVar4 && (fVar10 <= local_f4)) && (local_f4 <= fVar9)))))) &&
             ((fVar7 <= local_f0 && (local_f0 <= fVar6)))) {
            fVar1 = local_d4;
            if (local_d4 < 0.0) {
              fVar1 = -local_d4;
            }
            fVar8 = local_d0;
            if (local_d0 < 0.0) {
              fVar8 = -local_d0;
            }
            fVar11 = local_cc;
            if (local_cc < 0.0) {
              fVar11 = -local_cc;
            }
            if ((fVar8 < fVar1) || (fVar8 < fVar11)) {
              if ((fVar1 < fVar8) || (fVar1 < fVar11)) {
                if (local_cc <= 0.0) {
                  iVar13 = FUN_801d2934(&local_f8,puVar18,iVar17,iVar16);
                }
                else {
                  iVar13 = FUN_801d2934(&local_f8,iVar16,iVar17,puVar18);
                }
              }
              else if (local_d4 <= 0.0) {
                iVar13 = FUN_801d289c(&local_f8,puVar18,iVar17,iVar16);
              }
              else {
                iVar13 = FUN_801d289c(&local_f8,iVar16,iVar17,puVar18);
              }
            }
            else if (local_d0 <= 0.0) {
              iVar13 = FUN_801d29cc(&local_f8,iVar16,iVar17,puVar18);
            }
            else {
              iVar13 = FUN_801d29cc(&local_f8,puVar18,iVar17,iVar16);
            }
            if (iVar13 != 0) {
              if (param_4 != 0) {
                matrix_transform_point(0,puVar18,param_4);
                matrix_transform_point(0,iVar17,param_4 + 0xc);
                matrix_transform_point(0,iVar16,param_4 + 0x18);
                *(undefined2 *)(param_4 + 0x32) = *(undefined2 *)((int)param_3 + 6);
                *(ushort *)(param_4 + 0x24) = *(ushort *)((int)pfVar20 + 10) & 0x7fff;
              }
              if (param_1 != 0) {
                matrix_transform_point(0,&local_f8,param_1);
              }
              break;
            }
          }
          iVar21 = iVar21 + -1;
          pfVar20 = pfVar20 + 1;
        } while (0 < iVar21);
        fVar14 = (float)((int)fVar14 + -1);
        pfVar15 = pfVar20 + 2;
      } while ((0 < (int)fVar14) && (iVar13 == 0));
    }
  }
  if ((param_3[0xb] != 0) && (iVar13 == 0)) {
    iVar13 = FUN_801d2a64(param_1,param_2,param_3[0xb],param_4);
  }
  matrix_pop();
  if ((param_3[0xc] != 0) && (iVar13 == 0)) {
    iVar13 = FUN_801d2a64(param_1,param_2,param_3[0xc],param_4);
  }
  return iVar13;
}

/* 801d30dc FUN_801d30dc - 644 bytes, called from 3 places: FUN_801d30dc, FUN_80224f28
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
int FUN_801d30dc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;

  iVar3 = 0;
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_2 + 2);
  FUN_80292a60(param_2 + 5,0);
  FUN_80292bdc(param_2 + 8);
  pfVar9 = (float *)*param_2;
  if ((pfVar9 != (float *)0x0) && (fVar8 = pfVar9[5], 0 < (int)fVar8)) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80291d18(0);
    matrix_transform_point(0,param_1,&local_44);
    matrix_pop();
    local_58 = local_44 - *pfVar9;
    local_54 = local_3c - pfVar9[2];
    if (local_58 * local_58 + local_54 * local_54 <= pfVar9[3]) {
      local_58 = local_44;
      pfVar6 = pfVar9 + 0x16;
      local_54 = local_3c;
      fVar10 = pfVar9[4];
LAB_801d31b0:
      pfVar9 = pfVar6 + 1;
      iVar7 = *(ushort *)pfVar6 - 2;
      do {
        uVar2 = (uint)*(ushort *)pfVar9;
        iVar5 = (int)fVar10 + (uint)*(ushort *)(pfVar9 + 1) * 4;
        uVar1 = (uint)*(ushort *)(pfVar9 + 2);
        if (*(short *)((int)pfVar9 + 10) < 0) {
          uVar1 = uVar2;
          uVar2 = (uint)*(ushort *)(pfVar9 + 2);
        }
        pfVar6 = (float *)((int)fVar10 + uVar2 * 4);
        iVar4 = (int)fVar10 + uVar1 * 4;
        iVar3 = FUN_801d48bc(&local_58,pfVar6,iVar5,iVar4);
        if (iVar3 != 0) {
          FUN_80290668(pfVar6,iVar5,iVar4,&local_50);
          if (-0.0001 <=
              local_48 * (local_54 - pfVar6[2]) +
              local_50 * (local_58 - *pfVar6) + local_4c * (local_40 - pfVar6[1]))
          goto LAB_801d3290;
          iVar3 = 0;
        }
        iVar7 = iVar7 + -1;
        pfVar9 = pfVar9 + 1;
        if ((iVar7 < 1) || (iVar3 != 0)) goto LAB_801d3290;
      } while( true );
    }
  }
LAB_801d32fc:
  if ((param_2[0xb] != 0) && (iVar3 == 0)) {
    iVar3 = FUN_801d30dc(param_1,param_2[0xb],param_3);
  }
  matrix_pop();
  if ((param_2[0xc] != 0) && (iVar3 == 0)) {
    iVar3 = FUN_801d30dc(param_1,param_2[0xc],param_3);
  }
  return iVar3;
LAB_801d3290:
  if (iVar3 != 0) {
    if (param_3 != 0) {
      matrix_transform_point(0,pfVar6,param_3);
      matrix_transform_point(0,iVar5,param_3 + 0xc);
      matrix_transform_point(0,iVar4,param_3 + 0x18);
      *(undefined2 *)(param_3 + 0x32) = *(undefined2 *)((int)param_2 + 6);
      *(ushort *)(param_3 + 0x24) = *(ushort *)((int)pfVar9 + 10) & 0x7fff;
    }
    goto LAB_801d32fc;
  }
  fVar8 = (float)((int)fVar8 + -1);
  pfVar6 = pfVar9 + 2;
  if ((int)fVar8 < 1) goto LAB_801d32fc;
  goto LAB_801d31b0;
}

/* 801d3360 FUN_801d3360 - 532 bytes, called from 3 places: FUN_801d3360, FUN_80224f28
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
int FUN_801d3360(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  float local_48;
  float local_44;
  float local_40 [2];
  float local_38;

  iVar3 = 0;
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80292c28(param_2 + 2);
  FUN_80292a60(param_2 + 5,0);
  FUN_80292bdc(param_2 + 8);
  pfVar8 = (float *)*param_2;
  if ((pfVar8 != (float *)0x0) && (fVar11 = pfVar8[5], 0 < (int)fVar11)) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_80291d18(0);
    matrix_transform_point(0,param_1,local_40);
    matrix_pop();
    local_48 = local_40[0] - *pfVar8;
    local_44 = local_38 - pfVar8[2];
    if (local_48 * local_48 + local_44 * local_44 <= pfVar8[3]) {
      local_48 = local_40[0];
      pfVar10 = pfVar8 + 0x16;
      local_44 = local_38;
      fVar9 = pfVar8[4];
      do {
        pfVar8 = pfVar10 + 1;
        iVar7 = *(ushort *)pfVar10 - 2;
        do {
          uVar2 = (uint)*(ushort *)pfVar8;
          iVar5 = (int)fVar9 + (uint)*(ushort *)(pfVar8 + 1) * 4;
          uVar1 = (uint)*(ushort *)(pfVar8 + 2);
          if (*(short *)((int)pfVar8 + 10) < 0) {
            uVar1 = uVar2;
            uVar2 = (uint)*(ushort *)(pfVar8 + 2);
          }
          iVar6 = (int)fVar9 + uVar2 * 4;
          iVar4 = (int)fVar9 + uVar1 * 4;
          iVar3 = FUN_801d48bc(&local_48,iVar6,iVar5,iVar4);
          if (iVar3 != 0) {
            if (param_3 != 0) {
              matrix_transform_point(0,iVar6,param_3);
              matrix_transform_point(0,iVar5,param_3 + 0xc);
              matrix_transform_point(0,iVar4,param_3 + 0x18);
              *(undefined2 *)(param_3 + 0x32) = *(undefined2 *)((int)param_2 + 6);
              *(ushort *)(param_3 + 0x24) = *(ushort *)((int)pfVar8 + 10) & 0x7fff;
            }
            break;
          }
          iVar7 = iVar7 + -1;
          pfVar8 = pfVar8 + 1;
        } while (0 < iVar7);
        fVar11 = (float)((int)fVar11 + -1);
        pfVar10 = pfVar8 + 2;
      } while ((0 < (int)fVar11) && (iVar3 == 0));
    }
  }
  if ((param_2[0xb] != 0) && (iVar3 == 0)) {
    iVar3 = FUN_801d3360(param_1,param_2[0xb],param_3);
  }
  matrix_pop();
  if ((param_2[0xc] != 0) && (iVar3 == 0)) {
    iVar3 = FUN_801d3360(param_1,param_2[0xc],param_3);
  }
  return iVar3;
}

/* 801d3574 FUN_801d3574 - 864 bytes, called from 1 place: FUN_80224f28
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
undefined4 FUN_801d3574(undefined4 param_1,int *param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *unaff_r25;
  ushort *unaff_r26;
  int iVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  ushort *puVar11;
  short *psVar12;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 auStack_94 [68];
  longlong local_50;
  longlong local_48;

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  if (param_3 != 0) {
    FUN_80291c44(auStack_94);
  }
  FUN_80291d18(0);
  matrix_transform_point(0,param_1,&local_c4);
  fVar7 = local_c4 - (float)param_2[2];
  fVar1 = local_bc - (float)param_2[3];
  local_50 = (longlong)(int)fVar7;
  local_48 = (longlong)(int)fVar1;
  matrix_pop();
  iVar6 = (int)fVar7 / (int)*(short *)(param_2 + 5);
  iVar9 = (int)fVar1 / (int)*(short *)((int)param_2 + 0x16);
  if ((((-1 < iVar6) && (-1 < iVar9)) && (iVar6 < *(short *)(param_2 + 4))) &&
     (iVar9 < *(short *)((int)param_2 + 0x12))) {
    iVar6 = (iVar6 + *(short *)(param_2 + 4) * iVar9) * 8;
    iVar9 = *(int *)(param_2[1] + iVar6);
    if (0 < iVar9) {
      fVar1 = 3.4028235e+38;
      psVar12 = *(short **)(param_2[1] + iVar6 + 4);
      do {
        pfVar10 = (float *)(*param_2 + *psVar12 * 0x18);
        local_d8 = local_c4 - *pfVar10;
        fVar7 = pfVar10[3];
        puVar11 = (ushort *)((int)pfVar10[4] + psVar12[1] * 4);
        local_d4 = local_bc - pfVar10[2];
        uVar3 = (uint)puVar11[4];
        uVar2 = (uint)*puVar11;
        if ((short)puVar11[5] < 0) {
          uVar2 = uVar3;
          uVar3 = (uint)*puVar11;
        }
        pfVar8 = (float *)((int)fVar7 + uVar3 * 4);
        pfVar5 = (float *)((int)fVar7 + uVar2 * 4);
        pfVar4 = (float *)((int)fVar7 + (uint)puVar11[2] * 4);
        iVar6 = FUN_801d48bc(&local_d8,pfVar5,pfVar4,pfVar8);
        if ((iVar6 != 0) && (FUN_80290668(pfVar5,pfVar4,pfVar8,&local_d0), local_cc != 0.0)) {
          fVar7 = ABS((pfVar5[1] -
                      (local_c8 * (local_bc - pfVar5[2]) + local_d0 * (local_c4 - *pfVar5)) /
                      local_cc) - local_c0);
          if (fVar7 < fVar1) {
            local_ac = *pfVar4;
            local_a8 = pfVar4[1];
            local_a4 = pfVar4[2];
            unaff_r26 = puVar11 + 4;
            local_b8 = *pfVar8;
            local_b4 = pfVar8[1];
            local_b0 = pfVar8[2];
            unaff_r25 = pfVar10;
            fVar1 = fVar7;
            local_a0 = *pfVar5;
            local_9c = pfVar5[1];
            local_98 = pfVar5[2];
          }
        }
        iVar9 = iVar9 + -1;
        psVar12 = psVar12 + 2;
      } while (0 < iVar9);
      if (fVar1 == 3.4028235e+38) {
        return 0;
      }
      if (param_3 != 0) {
        local_c4 = local_a0 + *unaff_r25;
        local_c0 = local_9c + unaff_r25[1];
        local_bc = local_98 + unaff_r25[2];
        matrix_transform_point(auStack_94,&local_c4,param_3);
        local_c4 = local_ac + *unaff_r25;
        local_c0 = local_a8 + unaff_r25[1];
        local_bc = local_a4 + unaff_r25[2];
        matrix_transform_point(auStack_94,&local_c4,param_3 + 0xc);
        local_c4 = local_b8 + *unaff_r25;
        local_c0 = local_b4 + unaff_r25[1];
        local_bc = local_b0 + unaff_r25[2];
        matrix_transform_point(auStack_94,&local_c4,param_3 + 0x18);
        *(ushort *)(param_3 + 0x24) = unaff_r26[1] & 0x7fff;
      }
    }
  }
  return 1;
}

/* 801d38d4 FUN_801d38d4 - 756 bytes, called from 1 place: FUN_80224f28
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
int FUN_801d38d4(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  ushort *puVar11;
  float *pfVar12;
  short *psVar13;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 auStack_78 [64];
  longlong local_38;
  longlong local_30;

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  if (param_3 != 0) {
    FUN_80291c44(auStack_78);
  }
  FUN_80291d18(0);
  matrix_transform_point(0,param_1,&local_84);
  fVar2 = local_84 - (float)param_2[2];
  fVar8 = local_7c - (float)param_2[3];
  local_38 = (longlong)(int)fVar2;
  local_30 = (longlong)(int)fVar8;
  matrix_pop();
  iVar6 = 0;
  iVar7 = (int)fVar2 / (int)*(short *)(param_2 + 5);
  iVar10 = (int)fVar8 / (int)*(short *)((int)param_2 + 0x16);
  if ((((-1 < iVar7) && (-1 < iVar10)) && (iVar7 < *(short *)(param_2 + 4))) &&
     (iVar10 < *(short *)((int)param_2 + 0x12))) {
    iVar7 = (iVar7 + *(short *)(param_2 + 4) * iVar10) * 8;
    iVar10 = *(int *)(param_2[1] + iVar7);
    if (0 < iVar10) {
      psVar13 = *(short **)(param_2[1] + iVar7 + 4);
      do {
        pfVar12 = (float *)(*param_2 + *psVar13 * 0x18);
        local_98 = local_84 - *pfVar12;
        fVar8 = pfVar12[3];
        puVar11 = (ushort *)((int)pfVar12[4] + psVar13[1] * 4);
        local_94 = local_7c - pfVar12[2];
        uVar3 = (uint)puVar11[4];
        uVar1 = (uint)*puVar11;
        if ((short)puVar11[5] < 0) {
          uVar1 = uVar3;
          uVar3 = (uint)*puVar11;
        }
        pfVar9 = (float *)((int)fVar8 + uVar3 * 4);
        pfVar5 = (float *)((int)fVar8 + uVar1 * 4);
        pfVar4 = (float *)((int)fVar8 + (uint)puVar11[2] * 4);
        iVar6 = FUN_801d48bc(&local_98,pfVar5,pfVar4,pfVar9);
        if (iVar6 != 0) {
          FUN_80290668(pfVar5,pfVar4,pfVar9,&local_90);
          if (-0.0001 <=
              local_88 * (local_94 - pfVar5[2]) +
              local_90 * (local_98 - *pfVar5) + local_8c * ((local_80 - pfVar12[1]) - pfVar5[1]))
          break;
          iVar6 = 0;
        }
        iVar10 = iVar10 + -1;
        psVar13 = psVar13 + 2;
      } while (0 < iVar10);
      if ((iVar6 != 0) && (param_3 != 0)) {
        local_84 = *pfVar5 + *pfVar12;
        local_80 = pfVar5[1] + pfVar12[1];
        local_7c = pfVar5[2] + pfVar12[2];
        matrix_transform_point(auStack_78,&local_84,param_3);
        local_84 = *pfVar4 + *pfVar12;
        local_80 = pfVar4[1] + pfVar12[1];
        local_7c = pfVar4[2] + pfVar12[2];
        matrix_transform_point(auStack_78,&local_84,param_3 + 0xc);
        local_84 = *pfVar9 + *pfVar12;
        local_80 = pfVar9[1] + pfVar12[1];
        local_7c = pfVar9[2] + pfVar12[2];
        matrix_transform_point(auStack_78,&local_84,param_3 + 0x18);
        *(ushort *)(param_3 + 0x24) = puVar11[5] & 0x7fff;
      }
    }
  }
  return iVar6;
}

/* 801d3bc8 FUN_801d3bc8 - 656 bytes, called from 1 place: FUN_80224f28
 *   Uses: matrix_push, matrix_transform_point, matrix_pop.
 */
int FUN_801d3bc8(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  ushort *puVar11;
  float *pfVar12;
  short *psVar13;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 auStack_84 [68];
  longlong local_40;
  longlong local_38;

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  if (param_3 != 0) {
    FUN_80291c44(auStack_84);
  }
  FUN_80291d18(0);
  matrix_transform_point(0,param_1,&local_90);
  fVar2 = local_90 - (float)param_2[2];
  fVar8 = local_88 - (float)param_2[3];
  local_40 = (longlong)(int)fVar2;
  local_38 = (longlong)(int)fVar8;
  matrix_pop();
  iVar6 = 0;
  iVar7 = (int)fVar2 / (int)*(short *)(param_2 + 5);
  iVar10 = (int)fVar8 / (int)*(short *)((int)param_2 + 0x16);
  if ((((-1 < iVar7) && (-1 < iVar10)) && (iVar7 < *(short *)(param_2 + 4))) &&
     (iVar10 < *(short *)((int)param_2 + 0x12))) {
    iVar7 = (iVar7 + *(short *)(param_2 + 4) * iVar10) * 8;
    iVar10 = *(int *)(param_2[1] + iVar7);
    if (0 < iVar10) {
      psVar13 = *(short **)(param_2[1] + iVar7 + 4);
      do {
        pfVar12 = (float *)(*param_2 + *psVar13 * 0x18);
        local_98 = local_90 - *pfVar12;
        fVar8 = pfVar12[3];
        puVar11 = (ushort *)((int)pfVar12[4] + psVar13[1] * 4);
        local_94 = local_88 - pfVar12[2];
        uVar3 = (uint)puVar11[4];
        uVar1 = (uint)*puVar11;
        if ((short)puVar11[5] < 0) {
          uVar1 = uVar3;
          uVar3 = (uint)*puVar11;
        }
        pfVar9 = (float *)((int)fVar8 + uVar3 * 4);
        pfVar5 = (float *)((int)fVar8 + uVar1 * 4);
        pfVar4 = (float *)((int)fVar8 + (uint)puVar11[2] * 4);
        iVar6 = FUN_801d48bc(&local_98,pfVar5,pfVar4,pfVar9);
        iVar10 = iVar10 + -1;
        psVar13 = psVar13 + 2;
      } while ((0 < iVar10) && (iVar6 == 0));
      if ((iVar6 != 0) && (param_3 != 0)) {
        local_90 = *pfVar5 + *pfVar12;
        local_8c = pfVar5[1] + pfVar12[1];
        local_88 = pfVar5[2] + pfVar12[2];
        matrix_transform_point(auStack_84,&local_90,param_3);
        local_90 = *pfVar4 + *pfVar12;
        local_8c = pfVar4[1] + pfVar12[1];
        local_88 = pfVar4[2] + pfVar12[2];
        matrix_transform_point(auStack_84,&local_90,param_3 + 0xc);
        local_90 = *pfVar9 + *pfVar12;
        local_8c = pfVar9[1] + pfVar12[1];
        local_88 = pfVar9[2] + pfVar12[2];
        matrix_transform_point(auStack_84,&local_90,param_3 + 0x18);
        *(ushort *)(param_3 + 0x24) = puVar11[5] & 0x7fff;
      }
    }
  }
  return iVar6;
}

/* 801d3e58 FUN_801d3e58 - 92 bytes, called from 4 places: FUN_800916a8, FUN_80114c84 */
void FUN_801d3e58(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_2 < 0) {
    return;
  }
  iVar4 = param_2 + 1;
  if (2 < iVar4) {
    iVar4 = 0;
  }
  puVar3 = (undefined4 *)(param_3 + param_2 * 0xc);
  uVar1 = puVar3[1];
  *param_1 = *puVar3;
  puVar2 = (undefined4 *)(param_3 + iVar4 * 0xc);
  param_1[1] = uVar1;
  param_1[2] = puVar3[2];
  uVar1 = puVar2[1];
  param_1[3] = *puVar2;
  param_1[4] = uVar1;
  param_1[5] = puVar2[2];
  return;
}

/* 801d3eb4 FUN_801d3eb4 - 1532 bytes, called from 1 place: FUN_800916a8
 *   Uses: matrix_unit.
 */
int FUN_801d3eb4(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double unaff_f27;
  float local_108 [3];
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined1 auStack_d8 [12];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined1 auStack_b4 [76];

  fVar1 = *param_3;
  local_cc = *param_2;
  iVar10 = -1;
  local_c0 = fVar1 - local_cc;
  iVar9 = -1;
  local_c8 = param_2[1];
  local_bc = param_3[1] - local_c8;
  local_c4 = param_2[2];
  local_b8 = param_3[2] - local_c4;
  fVar4 = local_cc;
  if (local_cc < fVar1) {
    fVar4 = fVar1;
    fVar1 = local_cc;
  }
  fVar2 = param_2[2];
  fVar3 = param_3[2];
  fVar6 = fVar3;
  if (fVar2 < fVar3) {
    fVar6 = fVar2;
    fVar2 = fVar3;
  }
  matrix_unit(auStack_b4);
  FUN_802921b0(auStack_b4,0x4000);
  local_108[0] = *param_4 - param_4[3];
  local_108[1] = 0.0;
  local_108[2] = param_4[2] - param_4[5];
  FUN_80291be4(auStack_b4,local_108,auStack_d8);
  local_e4 = param_4[3];
  local_e0 = param_4[4];
  local_dc = param_4[5];
  dVar12 = (double)FUN_8028fd98(&local_cc,&local_e4,&local_f0);
  if ((((dVar12 == 0.0) && (fVar1 <= local_f0)) && (local_f0 <= fVar4)) &&
     ((fVar6 <= local_e8 && (local_e8 <= fVar2)))) {
    fVar7 = param_4[2] - local_e8;
    fVar8 = param_4[5] - local_e8;
    fVar3 = *param_4 - local_f0;
    fVar5 = param_4[3] - local_f0;
    if (0.0 < fVar3 * fVar5 + fVar7 * fVar8) {
      unaff_f27 = (double)(fVar3 * fVar3 + fVar7 * fVar7);
      dVar12 = (double)(fVar5 * fVar5 + fVar8 * fVar8);
      local_fc = local_f0;
      local_f8 = local_ec;
      local_f4 = local_e8;
      if (dVar12 < unaff_f27) {
        unaff_f27 = dVar12;
      }
      iVar9 = 0;
    }
    else {
      *param_1 = local_f0;
      iVar10 = 0;
      param_1[1] = local_ec;
      param_1[2] = local_e8;
    }
  }
  local_108[0] = param_4[3] - param_4[6];
  local_108[2] = param_4[5] - param_4[8];
  FUN_80291be4(auStack_b4,local_108,auStack_d8);
  local_e4 = param_4[6];
  local_e0 = param_4[7];
  local_dc = param_4[8];
  dVar12 = (double)FUN_8028fd98(&local_cc,&local_e4,&local_f0);
  if (((dVar12 == 0.0) && (fVar1 <= local_f0)) &&
     ((local_f0 <= fVar4 && ((fVar6 <= local_e8 && (local_e8 <= fVar2)))))) {
    fVar7 = param_4[5] - local_e8;
    fVar8 = param_4[8] - local_e8;
    fVar3 = param_4[3] - local_f0;
    fVar5 = param_4[6] - local_f0;
    if (0.0 < fVar3 * fVar5 + fVar7 * fVar8) {
      if (iVar9 < 0) {
        unaff_f27 = (double)(fVar3 * fVar3 + fVar7 * fVar7);
        dVar12 = (double)(fVar5 * fVar5 + fVar8 * fVar8);
        local_fc = local_f0;
        local_f8 = local_ec;
        local_f4 = local_e8;
        if (dVar12 < unaff_f27) {
          unaff_f27 = dVar12;
        }
        iVar9 = 1;
      }
      else {
        dVar12 = (double)(fVar3 * fVar3 + fVar7 * fVar7);
        dVar11 = (double)(fVar5 * fVar5 + fVar8 * fVar8);
        if (dVar11 < dVar12) {
          dVar12 = dVar11;
        }
        if (dVar12 < unaff_f27) {
          iVar9 = 1;
          local_fc = local_f0;
          local_f8 = local_ec;
          local_f4 = local_e8;
          unaff_f27 = dVar12;
        }
      }
    }
    else {
      if (-1 < iVar10) {
        fVar2 = local_e8 - param_2[2];
        fVar3 = param_1[2] - param_2[2];
        fVar1 = local_f0 - *param_2;
        fVar4 = *param_1 - *param_2;
        if (fVar1 * fVar1 + fVar2 * fVar2 < fVar4 * fVar4 + fVar3 * fVar3) {
          *param_1 = local_f0;
          iVar10 = 1;
          param_1[1] = local_ec;
          param_1[2] = local_e8;
        }
        return iVar10;
      }
      *param_1 = local_f0;
      iVar10 = 1;
      param_1[1] = local_ec;
      param_1[2] = local_e8;
    }
  }
  local_108[0] = param_4[6] - *param_4;
  local_108[2] = param_4[8] - param_4[2];
  FUN_80291be4(auStack_b4,local_108,auStack_d8);
  local_e4 = *param_4;
  local_e0 = param_4[1];
  local_dc = param_4[2];
  dVar12 = (double)FUN_8028fd98(&local_cc,&local_e4,&local_f0);
  if ((((dVar12 == 0.0) && (fVar1 <= local_f0)) && (local_f0 <= fVar4)) &&
     ((fVar6 <= local_e8 && (local_e8 <= fVar2)))) {
    fVar2 = param_4[8] - local_e8;
    fVar3 = param_4[2] - local_e8;
    fVar1 = param_4[6] - local_f0;
    fVar4 = *param_4 - local_f0;
    if (0.0 < fVar1 * fVar4 + fVar2 * fVar3) {
      if (iVar9 < 0) {
        iVar9 = 2;
        local_fc = local_f0;
        local_f8 = local_ec;
        local_f4 = local_e8;
      }
      else {
        dVar12 = (double)(fVar1 * fVar1 + fVar2 * fVar2);
        dVar11 = (double)(fVar4 * fVar4 + fVar3 * fVar3);
        if (dVar11 < dVar12) {
          dVar12 = dVar11;
        }
        if (dVar12 < unaff_f27) {
          iVar9 = 2;
          local_fc = local_f0;
          local_f8 = local_ec;
          local_f4 = local_e8;
        }
      }
    }
    else if (iVar10 < 0) {
      *param_1 = local_f0;
      iVar10 = 2;
      param_1[1] = local_ec;
      param_1[2] = local_e8;
    }
    else {
      fVar2 = local_e8 - param_2[2];
      fVar3 = param_1[2] - param_2[2];
      fVar1 = local_f0 - *param_2;
      fVar4 = *param_1 - *param_2;
      if (fVar1 * fVar1 + fVar2 * fVar2 < fVar4 * fVar4 + fVar3 * fVar3) {
        *param_1 = local_f0;
        iVar10 = 2;
        param_1[1] = local_ec;
        param_1[2] = local_e8;
      }
    }
  }
  if ((iVar10 < 0) && (-1 < iVar9)) {
    *param_1 = local_fc;
    param_1[1] = local_f8;
    param_1[2] = local_f4;
    iVar10 = iVar9;
  }
  return iVar10;
}

/* 801d44b0 FUN_801d44b0 - 1036 bytes, called from 3 places: FUN_80114c84 */
int FUN_801d44b0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  undefined1 auStack_98 [12];
  float local_8c [2];
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;

  fVar1 = *param_3;
  local_68 = *param_2;
  local_5c = fVar1 - local_68;
  iVar6 = -1;
  local_58 = 0;
  local_70 = 0;
  local_60 = param_2[2];
  local_54 = param_3[2] - local_60;
  local_7c = param_2[1];
  fVar5 = local_68;
  if (local_68 < fVar1) {
    fVar5 = fVar1;
    fVar1 = local_68;
  }
  fVar2 = param_2[2];
  fVar3 = param_3[2];
  if (fVar3 <= fVar2) {
    fVar4 = fVar3;
  }
  else {
    fVar4 = fVar2;
    fVar2 = fVar3;
  }
  local_80 = param_4[3];
  local_74 = *param_4 - local_80;
  local_78 = param_4[5];
  local_6c = param_4[2] - local_78;
  local_64 = local_7c;
  dVar7 = (double)FUN_8028f9b0(&local_68,&local_80,local_8c,auStack_98);
  if (((((dVar7 == 0.0) && (fVar1 <= local_8c[0])) && (local_8c[0] <= fVar5)) &&
      ((fVar4 <= local_84 && (local_84 <= fVar2)))) &&
     ((*param_4 - local_8c[0]) * (param_4[3] - local_8c[0]) +
      (param_4[2] - local_84) * (param_4[5] - local_84) <= 0.0)) {
    *param_1 = local_8c[0];
    iVar6 = 0;
    param_1[2] = local_84;
  }
  local_80 = param_4[6];
  local_74 = param_4[3] - local_80;
  local_78 = param_4[8];
  local_6c = param_4[5] - local_78;
  dVar7 = (double)FUN_8028f9b0(&local_68,&local_80,local_8c,auStack_98);
  if (((dVar7 == 0.0) && (fVar1 <= local_8c[0])) &&
     ((local_8c[0] <= fVar5 &&
      (((fVar4 <= local_84 && (local_84 <= fVar2)) &&
       ((param_4[3] - local_8c[0]) * (param_4[6] - local_8c[0]) +
        (param_4[5] - local_84) * (param_4[8] - local_84) <= 0.0)))))) {
    if (-1 < iVar6) {
      fVar1 = local_84 - param_2[2];
      fVar5 = param_1[2] - param_2[2];
      fVar2 = local_8c[0] - *param_2;
      fVar3 = *param_1 - *param_2;
      if (fVar2 * fVar2 + fVar1 * fVar1 < fVar3 * fVar3 + fVar5 * fVar5) {
        *param_1 = local_8c[0];
        iVar6 = 1;
        param_1[2] = local_84;
      }
      return iVar6;
    }
    *param_1 = local_8c[0];
    iVar6 = 1;
    param_1[2] = local_84;
  }
  local_80 = *param_4;
  local_74 = param_4[6] - local_80;
  local_78 = param_4[2];
  local_6c = param_4[8] - local_78;
  dVar7 = (double)FUN_8028f9b0(&local_68,&local_80,local_8c,auStack_98);
  if ((((dVar7 == 0.0) && (fVar1 <= local_8c[0])) &&
      ((local_8c[0] <= fVar5 && ((fVar4 <= local_84 && (local_84 <= fVar2)))))) &&
     ((param_4[6] - local_8c[0]) * (*param_4 - local_8c[0]) +
      (param_4[8] - local_84) * (param_4[2] - local_84) <= 0.0)) {
    if (iVar6 < 0) {
      *param_1 = local_8c[0];
      iVar6 = 2;
      param_1[2] = local_84;
    }
    else {
      fVar1 = local_84 - param_2[2];
      fVar5 = param_1[2] - param_2[2];
      fVar2 = local_8c[0] - *param_2;
      fVar3 = *param_1 - *param_2;
      if (fVar2 * fVar2 + fVar1 * fVar1 < fVar3 * fVar3 + fVar5 * fVar5) {
        *param_1 = local_8c[0];
        iVar6 = 2;
        param_1[2] = local_84;
      }
    }
  }
  return iVar6;
}

/* 801d48bc FUN_801d48bc - 152 bytes, called from 5 places: FUN_801d30dc, FUN_801d3360, FUN_801d3574, FUN_801d38d4, FUN_801d3bc8 */
bool FUN_801d48bc(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;

  fVar1 = *param_1;
  fVar2 = param_1[1];
  if ((*param_3 - fVar1) * (param_2[2] - fVar2) - (*param_2 - fVar1) * (param_3[2] - fVar2) < -0.001
     ) {
    return false;
  }
  if ((*param_4 - fVar1) * (param_3[2] - fVar2) - (*param_3 - fVar1) * (param_4[2] - fVar2) < -0.001
     ) {
    return false;
  }
  return -0.001 <= (*param_2 - fVar1) * (param_4[2] - fVar2) -
                   (*param_4 - fVar1) * (param_2[2] - fVar2);
}

/* 801d4954 FUN_801d4954 - 40 bytes, called from 42 places: FUN_80022b04, FUN_80022f74, FUN_800240ec, FUN_80024824, FUN_80025624, ...
 *   Uses: memFree.
 */
void FUN_801d4954(int param_1)

{
  if (param_1 != 0) {
    memFree();
  }
  return;
}

/* 801d497c FUN_801d497c - 104 bytes, called from 162 places: FUN_80022b04, FUN_80022f74, FUN_800240ec, FUN_80024824, FUN_80025624, ...
 *   Uses: mem_alloc.
 */
void FUN_801d497c(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)mem_alloc(0x1c);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  puVar1[5] = param_1[5];
  puVar1[6] = param_1[6];
  return;
}

/* 801d49e4 FUN_801d49e4 - 72 bytes, called from 3 places: FUN_80199bc4
 *   Wrapper: just calls FUN_801d4a2c.
 */
void FUN_801d49e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d4a2c(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d4a2c FUN_801d4a2c - 552 bytes, called from 1 place: FUN_801d49e4 */
void FUN_801d4a2c(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,int *param_7,undefined4 param_8,
                 undefined4 param_9,int *param_10,undefined4 param_11)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  byte local_98;
  byte local_97;
  byte local_96;
  byte local_95;
  undefined4 local_90;
  uint uStack_8c;

  iVar1 = FUN_801e7554();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_10 + 8);
    FUN_80299040(param_10);
    FUN_80297dc8(**(undefined4 **)(iVar1 + 0xc));
    iVar1 = 0;
    for (uVar4 = 0; uVar4 < (uint)param_7[2]; uVar4 = uVar4 + 1) {
      uStack_8c = uVar4 ^ 0x80000000;
      local_90 = 0x43300000;
      dVar6 = (double)FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                    uStack_8c) -
                                                                  4503601774854144.0) *
                                                   0.05000000074505806 + param_3));
      piVar2 = (int *)(param_7[1] + iVar1);
      iVar5 = piVar2[5];
      iVar3 = *param_7 + *piVar2 * 0x14;
      FUN_801d65b4(param_5,param_6,iVar5,&local_98);
      piVar2[5] = (uint)local_98 * 0x1000000 +
                  (uint)local_97 * 0x10000 + (uint)local_96 * 0x100 + (uint)local_95;
      DAT_80308e30 = (float)param_7[5] + (float)piVar2[1];
      DAT_80308e34 = (float)param_7[6] + (float)piVar2[2];
      DAT_80308e38 = (float)dVar6;
      DAT_80308e3c = *(undefined4 *)(iVar3 + 4);
      DAT_80308e40 = *(undefined4 *)(iVar3 + 8);
      DAT_80308e44 = piVar2[5];
      DAT_80308e60 = (float)param_7[5] + (float)piVar2[3];
      DAT_80308e68 = (float)dVar6;
      DAT_80308e6c = *(undefined4 *)(iVar3 + 0xc);
      DAT_80308e4c = (float)param_7[6] + (float)piVar2[4];
      DAT_80308e80 = (float)dVar6;
      DAT_80308e58 = *(undefined4 *)(iVar3 + 0x10);
      DAT_80308e50 = (float)dVar6;
      DAT_80308e48 = DAT_80308e30;
      DAT_80308e54 = DAT_80308e3c;
      DAT_80308e5c = DAT_80308e44;
      DAT_80308e64 = DAT_80308e34;
      DAT_80308e70 = DAT_80308e40;
      DAT_80308e74 = DAT_80308e44;
      DAT_80308e78 = DAT_80308e60;
      DAT_80308e7c = DAT_80308e4c;
      DAT_80308e84 = DAT_80308e6c;
      DAT_80308e88 = DAT_80308e58;
      DAT_80308e8c = DAT_80308e44;
      FUN_80291064(&DAT_80308e30,4,param_11);
      piVar2[5] = iVar5;
      iVar1 = iVar1 + 0x34;
    }
  }
  return;
}

/* 801d4c54 FUN_801d4c54 - 72 bytes, called from 8 places: FUN_800c2d18, FUN_800c3054, FUN_800e1634, FUN_800ff218, FUN_801863e8, ...
 *   Wrapper: just calls FUN_801d4c9c.
 */
void FUN_801d4c54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d4c9c(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d4c9c FUN_801d4c9c - 624 bytes, called from 1 place: FUN_801d4c54
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_801d4c9c(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,int *param_7,uint param_8,int param_9,
                 int *param_10,undefined4 param_11)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  undefined1 auStack_c4 [8];
  uint local_bc;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_98;
  uint uStack_94;

  iVar1 = FUN_801e7554();
  if (iVar1 == 0) {
    FUN_801cad14(auStack_c4);
    local_bc = local_bc | param_8;
    if (param_9 == 1) {
      local_a8 = 8;
      local_a4 = 10;
    }
    draw_state_push(auStack_c4);
    iVar1 = *(int *)(*param_10 + 8);
    FUN_80299040(param_10);
    FUN_80297dc8(**(undefined4 **)(iVar1 + 0xc));
    iVar1 = 0;
    for (uVar4 = 0; uVar4 < (uint)param_7[2]; uVar4 = uVar4 + 1) {
      uStack_94 = uVar4 ^ 0x80000000;
      local_98 = 0x43300000;
      dVar6 = (double)FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                    uStack_94) -
                                                                  4503601774854144.0) *
                                                   9.999999747378752e-05 + param_3));
      piVar2 = (int *)(param_7[1] + iVar1);
      iVar5 = piVar2[5];
      iVar3 = *param_7 + *piVar2 * 0x14;
      FUN_801d65b4(param_5,param_6,iVar5,&local_c8);
      piVar2[5] = (uint)local_c8 * 0x1000000 +
                  (uint)local_c7 * 0x10000 + (uint)local_c6 * 0x100 + (uint)local_c5;
      DAT_80308e30 = (float)param_7[5] + (float)piVar2[1];
      DAT_80308e34 = (float)param_7[6] + (float)piVar2[2];
      DAT_80308e38 = (float)dVar6;
      DAT_80308e3c = *(undefined4 *)(iVar3 + 4);
      DAT_80308e40 = *(undefined4 *)(iVar3 + 8);
      DAT_80308e44 = piVar2[5];
      DAT_80308e60 = (float)param_7[5] + (float)piVar2[3];
      DAT_80308e68 = (float)dVar6;
      DAT_80308e6c = *(undefined4 *)(iVar3 + 0xc);
      DAT_80308e4c = (float)param_7[6] + (float)piVar2[4];
      DAT_80308e80 = (float)dVar6;
      DAT_80308e58 = *(undefined4 *)(iVar3 + 0x10);
      DAT_80308e50 = (float)dVar6;
      DAT_80308e48 = DAT_80308e30;
      DAT_80308e54 = DAT_80308e3c;
      DAT_80308e5c = DAT_80308e44;
      DAT_80308e64 = DAT_80308e34;
      DAT_80308e70 = DAT_80308e40;
      DAT_80308e74 = DAT_80308e44;
      DAT_80308e78 = DAT_80308e60;
      DAT_80308e7c = DAT_80308e4c;
      DAT_80308e84 = DAT_80308e6c;
      DAT_80308e88 = DAT_80308e58;
      DAT_80308e8c = DAT_80308e44;
      FUN_80291064(&DAT_80308e30,4,param_11);
      piVar2[5] = iVar5;
      iVar1 = iVar1 + 0x34;
    }
    draw_state_pop(0);
    FUN_801caa2c();
  }
  return;
}

/* 801d4f0c FUN_801d4f0c - 72 bytes, called from 69 places: FUN_800c2650, FUN_800c287c, FUN_800c2a88, FUN_800d7b28, FUN_800e7d0c, ...
 *   Wrapper: just calls FUN_801d4f54.
 *   Same function in the Dreamcast version: FUN_8c1afc28.
 */
void FUN_801d4f0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_801d4f54(0x3ff0000000000000,0x3ff0000000000000,param_1,param_2,param_3,param_4);
  return;
}

/* 801d4f54 FUN_801d4f54 - 624 bytes, called from 1 place: FUN_801d4f0c
 *   Uses: draw_state_push, draw_state_pop.
 *   Same function in the Dreamcast version: FUN_8c1af328.
 */
void FUN_801d4f54(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,int *param_7,uint param_8,int param_9,
                 int *param_10,undefined4 param_11)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  undefined1 auStack_c4 [8];
  uint local_bc;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_98;
  uint uStack_94;

  iVar1 = FUN_801e7554();
  if (iVar1 == 0) {
    FUN_801cad14(auStack_c4);
    local_bc = local_bc | param_8;
    if (param_9 == 1) {
      local_a8 = 8;
      local_a4 = 10;
    }
    draw_state_push(auStack_c4);
    iVar1 = *(int *)(*param_10 + 8);
    FUN_80299040(param_10);
    FUN_80297dc8(**(undefined4 **)(iVar1 + 0xc));
    iVar1 = 0;
    for (uVar4 = 0; uVar4 < (uint)param_7[2]; uVar4 = uVar4 + 1) {
      uStack_94 = uVar4 ^ 0x80000000;
      local_98 = 0x43300000;
      dVar6 = (double)FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                    uStack_94) -
                                                                  4503601774854144.0) *
                                                   0.05000000074505806 + param_3));
      piVar2 = (int *)(param_7[1] + iVar1);
      iVar5 = piVar2[5];
      iVar3 = *param_7 + *piVar2 * 0x14;
      FUN_801d65b4(param_5,param_6,iVar5,&local_c8);
      piVar2[5] = (uint)local_c8 * 0x1000000 +
                  (uint)local_c7 * 0x10000 + (uint)local_c6 * 0x100 + (uint)local_c5;
      DAT_80308e30 = (float)param_7[5] + (float)piVar2[1];
      DAT_80308e34 = (float)param_7[6] + (float)piVar2[2];
      DAT_80308e38 = (float)dVar6;
      DAT_80308e3c = *(undefined4 *)(iVar3 + 4);
      DAT_80308e40 = *(undefined4 *)(iVar3 + 8);
      DAT_80308e44 = piVar2[5];
      DAT_80308e60 = (float)param_7[5] + (float)piVar2[3];
      DAT_80308e68 = (float)dVar6;
      DAT_80308e6c = *(undefined4 *)(iVar3 + 0xc);
      DAT_80308e4c = (float)param_7[6] + (float)piVar2[4];
      DAT_80308e80 = (float)dVar6;
      DAT_80308e58 = *(undefined4 *)(iVar3 + 0x10);
      DAT_80308e50 = (float)dVar6;
      DAT_80308e48 = DAT_80308e30;
      DAT_80308e54 = DAT_80308e3c;
      DAT_80308e5c = DAT_80308e44;
      DAT_80308e64 = DAT_80308e34;
      DAT_80308e70 = DAT_80308e40;
      DAT_80308e74 = DAT_80308e44;
      DAT_80308e78 = DAT_80308e60;
      DAT_80308e7c = DAT_80308e4c;
      DAT_80308e84 = DAT_80308e6c;
      DAT_80308e88 = DAT_80308e58;
      DAT_80308e8c = DAT_80308e44;
      FUN_80291064(&DAT_80308e30,4,param_11);
      piVar2[5] = iVar5;
      iVar1 = iVar1 + 0x34;
    }
    draw_state_pop(0);
    FUN_801caa2c();
  }
  return;
}

/* 801d72a0 FUN_801d72a0 - 140 bytes, called from 4 places: FUN_800cfdf0, FUN_8010eb88, FUN_8010f3a8, FUN_801115ec
 *   Uses: sqrt_.
 *   Same function in the Dreamcast version: FUN_8c024eac.
 */
undefined8 FUN_801d72a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  short local_8 [4];

  iVar2 = (&DAT_80311a60)[param_1];
  if (0 < param_2) {
    iVar1 = (int)*(short *)(iVar2 + 0x14);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < param_2) {
      iVar1 = (int)*(short *)(iVar2 + 0x16);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < param_2) {
        return 0;
      }
    }
  }
  local_8[0] = *(short *)(iVar2 + 0x14) * *(short *)(iVar2 + 0x14) +
               *(short *)(iVar2 + 0x16) * *(short *)(iVar2 + 0x16);
  uVar3 = psqLoad0(local_8,5);
  uVar3 = sqrt_(uVar3);
  return uVar3;
}

/* 801d732c FUN_801d732c - 196 bytes, called from 1 place: FUN_800cfdf0 */
uint FUN_801d732c(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  undefined8 uVar4;
  short local_18;
  short local_16 [11];

  iVar1 = (&DAT_80311a60)[param_1];
  local_16[0] = *(short *)(iVar1 + 0x14);
  if (((local_16[0] == 0) && (*(short *)(iVar1 + 0x16) == 0)) || (DAT_80347578 != 0)) {
    return 0xffffffff;
  }
  local_18 = *(short *)(iVar1 + 0x16);
  iVar1 = (int)local_16[0];
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 < param_2) {
    iVar1 = (int)local_18;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < param_2) {
      return 0xfffffffe;
    }
  }
  uVar2 = psqLoad0(local_16,5);
  uVar4 = psqLoad0(&local_18,5);
  dVar3 = (double)FUN_802629b0(uVar2,uVar4);
  return (int)((float)dVar3 * 10430.381) - 0x8000U & 0xffff;
}

/* 801d73f0 FUN_801d73f0 - 268 bytes, called from 1 place: FUN_8010eb88
 *   Same function in the Dreamcast version: FUN_8c024cfe.
 */
double FUN_801d73f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  undefined8 uVar5;
  short local_18;
  short local_16 [3];
  undefined8 local_10;

  iVar2 = (&DAT_80311a60)[param_1];
  local_18 = *(short *)(iVar2 + 0x14);
  if ((local_18 != 0) || (*(short *)(iVar2 + 0x16) != 0)) {
    if (DAT_80347578 == 0) {
      local_16[0] = *(short *)(iVar2 + 0x16);
      iVar2 = (int)local_18;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_2) {
        iVar2 = (int)local_16[0];
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < param_2) {
          uVar1 = 0xfffffffe;
          goto LAB_801d74a4;
        }
      }
      uVar3 = psqLoad0(&local_18,5);
      uVar5 = psqLoad0(local_16,5);
      dVar4 = (double)FUN_802629b0(uVar3,uVar5);
      uVar1 = (int)((float)dVar4 * 10430.381) - 0x8000U & 0xffff;
      goto LAB_801d74a4;
    }
  }
  uVar1 = 0xffffffff;
LAB_801d74a4:
  if (uVar1 == 0xffffffff) {
    dVar4 = -1.0;
  }
  else if (uVar1 == 0xfffffffe) {
    dVar4 = -2.0;
  }
  else {
    local_10 = (double)CONCAT44(0x43300000,uVar1 & 0xffff ^ 0x80000000);
    dVar4 = (double)((float)(local_10 - 4503601774854144.0) * 0.005493164);
  }
  return dVar4;
}

/* 801d74fc FUN_801d74fc - 700 bytes, called from 2 places: FUN_801d150c, FUN_801dcb28
 *   Uses: memcpy_.
 */
void FUN_801d74fc(void)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;

  DAT_80311a64 = &DAT_80311c68;
  DAT_80311a60 = &DAT_80311c4c;
  DAT_80311a68 = &DAT_80311c84;
  DAT_80311a6c = &DAT_80311ca0;
  memcpy_(&DAT_80311d1c,(&DAT_80311a60)[DAT_8034757c],0x1c);
  uVar2 = 0;
  DAT_80311a74 = &DAT_80311d1c;
  puVar3 = (&DAT_80311a60)[DAT_8034757c];
  sVar1 = *(short *)(puVar3 + 5);
  iVar7 = (int)sVar1;
  if ((sVar1 == 0) && (*(short *)((int)puVar3 + 0x16) == 0)) {
    if ((*puVar3 & 2) == 0) {
      if ((*puVar3 & 1) != 0) {
        *(undefined2 *)(puVar3 + 5) = 0xff80;
      }
    }
    else {
      *(undefined2 *)(puVar3 + 5) = 0x7f;
    }
    if (*(short *)((int)puVar3 + 0x16) == 0) {
      if ((*puVar3 & 8) == 0) {
        if ((*puVar3 & 4) != 0) {
          *(undefined2 *)((int)puVar3 + 0x16) = 0x7f;
        }
      }
      else {
        *(undefined2 *)((int)puVar3 + 0x16) = 0xff80;
      }
      if ((*(short *)(puVar3 + 5) != 0) && (*(short *)((int)puVar3 + 0x16) != 0)) {
        uVar6 = 0x5a;
        if (*(short *)(puVar3 + 5) < 0) {
          uVar6 = 0xffa5;
        }
        *(undefined2 *)(puVar3 + 5) = uVar6;
        uVar6 = 0x5a;
        if (*(short *)((int)puVar3 + 0x16) < 0) {
          uVar6 = 0xffa5;
        }
        *(undefined2 *)((int)puVar3 + 0x16) = uVar6;
      }
    }
  }
  else {
    iVar4 = iVar7;
    if (sVar1 < 0) {
      iVar4 = -iVar7;
    }
    if (0x40 < iVar4) {
      uVar2 = (iVar7 >> 0x1f) + 2;
    }
    sVar1 = *(short *)((int)puVar3 + 0x16);
    iVar7 = (int)sVar1;
    if (sVar1 < 0) {
      iVar7 = -iVar7;
    }
    if (0x40 < iVar7) {
      uVar5 = 4;
      if (sVar1 < 0) {
        uVar5 = 8;
      }
      uVar2 = uVar2 | uVar5;
    }
  }
  if (uVar2 != 0) {
    *puVar3 = *puVar3 & 0xfffffff0;
    puVar3[2] = puVar3[2] & 0xfffffff0;
    puVar3[3] = puVar3[3] & 0xfffffff0;
    *puVar3 = *puVar3 | uVar2;
    puVar3[1] = ~*puVar3;
    puVar3[2] = puVar3[2] | uVar2 ^ DAT_80347630 & uVar2;
    puVar3[3] = puVar3[3] | DAT_80347630 & ~uVar2;
  }
  puVar8 = &DAT_80311a60;
  pcVar9 = &DAT_80311a14;
  iVar7 = 0;
  DAT_80347630 = uVar2;
  do {
    iVar4 = 0xc;
    uVar2 = 1;
    uVar5 = *(uint *)*puVar8;
    pcVar10 = pcVar9;
    do {
      if ((uVar5 & uVar2) == 0) {
        *pcVar10 = '\0';
      }
      else if (*pcVar10 < '\x7f') {
        *pcVar10 = *pcVar10 + '\x01';
      }
      iVar4 = iVar4 + -1;
      uVar2 = uVar2 << 1;
      pcVar10 = pcVar10 + 1;
    } while (0 < iVar4);
    iVar7 = iVar7 + 1;
    pcVar9 = pcVar9 + 0xc;
    puVar8 = puVar8 + 1;
  } while (iVar7 < 4);
  memcpy_(&DAT_80311a44,(&DAT_80311a60)[DAT_8034757c],0x1c);
  DAT_80311a60 = (undefined4 *)&DAT_80311a44;
  return;
}

/* 801d77b8 FUN_801d77b8 - 88 bytes, called from 2 places: FUN_800eb460, FUN_801dc288 */
undefined4 FUN_801d77b8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (DAT_80347640 != 0) {
    return 1;
  }
  DAT_8034757c = 0;
  iVar2 = 0;
  iVar3 = 4;
  iVar1 = DAT_8034763c;
  do {
    if (*(char *)(iVar1 + 10) == '\0') {
      DAT_8034757c = iVar2;
      return 1;
    }
    iVar1 = iVar1 + 0xc;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

/* 801d7810 FUN_801d7810 - 88 bytes, called from 1 place: FUN_801dbe88 */
void FUN_801d7810(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  DAT_8034757c = 0;
  iVar3 = 5;
  DAT_80347640 = 1;
  puVar2 = &DAT_802f656c;
  puVar1 = (undefined4 *)&DAT_80311a14;
  DAT_80347630 = 0;
  while( true ) {
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + -1;
    puVar1 = puVar1 + -1;
    if (iVar3 < 0) break;
    *puVar1 = *puVar2;
  }
  DAT_80347634 = 0;
  return;
}

/* 801d7868 FUN_801d7868 - 64 bytes, called from 2 places: FUN_800ef734 */
void FUN_801d7868(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,undefined4 *param_8,undefined4 param_9)

{
  *param_8 = 3;
  param_8[1] = (float)param_1;
  param_8[2] = 1;
  param_8[3] = param_9;
  param_8[4] = (float)param_2;
  param_8[8] = (float)param_3;
  param_8[5] = (float)param_4;
  param_8[9] = (float)param_5;
  param_8[6] = (float)param_6;
  param_8[10] = (float)param_7;
  param_8[7] = 0;
  param_8[0xb] = 0;
  return;
}

/* 801d78a8 FUN_801d78a8 - 68 bytes, called from 1 place: FUN_800ef734 */
void FUN_801d78a8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 undefined4 *param_6,undefined4 param_7)

{
  *param_6 = 4;
  param_6[1] = (float)param_1;
  param_6[2] = 1;
  param_6[3] = param_7;
  param_6[4] = (float)param_2;
  param_6[8] = (float)param_3;
  param_6[5] = (float)(param_2 + param_4);
  param_6[9] = (float)param_3;
  param_6[6] = (float)(param_2 + param_4);
  param_6[10] = (float)(param_3 + param_5);
  param_6[7] = (float)param_2;
  param_6[0xb] = (float)(param_3 + param_5);
  return;
}

/* 801d78ec FUN_801d78ec - 284 bytes, called from 2 places: FUN_800ef734 */
double FUN_801d78ec(int *param_1)

{
  undefined4 uVar1;
  double dVar2;
  int local_48;
  int local_44;
  float local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;

  dVar2 = (double)FUN_801dbd9c((double)(float)param_1[1]);
  if (*param_1 == 3) {
    local_48 = param_1[4];
    uVar1 = 3;
    local_44 = param_1[8];
    local_1c = param_1[3];
    local_38 = param_1[5];
    local_34 = param_1[9];
    local_28 = param_1[6];
    local_24 = param_1[10];
  }
  else {
    local_48 = param_1[4];
    uVar1 = 4;
    local_44 = param_1[8];
    local_1c = param_1[3];
    local_38 = param_1[7];
    local_34 = param_1[0xb];
    local_28 = param_1[5];
    local_24 = param_1[9];
    local_18 = param_1[6];
    local_14 = param_1[10];
    local_10 = (float)dVar2;
    local_c = local_1c;
  }
  local_40 = (float)dVar2;
  local_3c = local_1c;
  local_30 = local_40;
  local_2c = local_1c;
  local_20 = local_40;
  FUN_8028a26c(param_1[2]);
  FUN_8028a0f4(&local_48,uVar1);
  FUN_8028a268();
  return (double)(float)param_1[1];
}

/* 801d7a08 FUN_801d7a08 - 12 bytes, called from 7 places: FUN_800ec488 */
void FUN_801d7a08(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0x44) = (float)param_1;
  *(float *)(param_3 + 0x48) = (float)param_2;
  return;
}

/* 801d7a14 FUN_801d7a14 - 20 bytes, called from 8 places: FUN_800ec488, FUN_800ed530 */
void FUN_801d7a14(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  *(float *)(param_5 + 0x34) = (float)param_1;
  *(float *)(param_5 + 0x38) = (float)param_2;
  *(float *)(param_5 + 0x3c) = (float)param_3;
  *(float *)(param_5 + 0x40) = (float)param_4;
  return;
}

/* 801d7a28 FUN_801d7a28 - 104 bytes, called from 9 places: FUN_800ecc5c, FUN_8022ae94 */
void FUN_801d7a28(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,undefined2 *param_8)

{
  *param_8 = 1;
  *(undefined4 *)(param_8 + 2) = 0x43800000;
  *(float *)(param_8 + 4) = (float)param_1;
  *(undefined4 *)(param_8 + 6) = 0;
  *(undefined4 *)(param_8 + 8) = 0;
  *(undefined4 *)(param_8 + 10) = 0;
  *(undefined4 *)(param_8 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_8 + 0xe) = 0x3f800000;
  *(undefined4 *)(param_8 + 0x10) = 1;
  *(undefined4 *)(param_8 + 0x12) = 0xffffffff;
  *(undefined4 *)(param_8 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_8 + 0x16) = 0xffffffff;
  *(undefined4 *)(param_8 + 0x18) = 0xffffffff;
  *(float *)(param_8 + 0x1a) = (float)param_2;
  *(float *)(param_8 + 0x1c) = (float)param_3;
  *(float *)(param_8 + 0x1e) = (float)param_4;
  *(float *)(param_8 + 0x20) = (float)param_5;
  *(float *)(param_8 + 0x22) = (float)param_6;
  *(float *)(param_8 + 0x24) = (float)param_7;
  return;
}

/* 801d7a90 FUN_801d7a90 - 436 bytes, called from 8 places: FUN_800ec488
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_801d7a90(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_c8 [16];
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined2 local_b0;
  undefined2 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined2 *local_88;
  undefined1 auStack_84 [8];
  uint local_7c;
  undefined4 local_68;
  undefined4 local_64;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;

  if ((param_1 != 0) && (*param_2 != 0)) {
    FUN_801cad14(auStack_84);
    local_7c = local_7c | *(uint *)(param_2 + 8);
    if (*(int *)(param_2 + 10) != 0) {
      local_68 = 8;
      local_64 = 10;
    }
    draw_state_push(auStack_84);
    fVar4 = *(float *)(param_2 + 0x1e);
    local_88 = &local_b8;
    local_58 = (longlong)(int)fVar4;
    local_48 = (longlong)(int)(fVar4 * 0.5);
    local_b8 = (undefined2)(int)fVar4;
    fVar5 = *(float *)(param_2 + 0x20);
    local_50 = (longlong)(int)fVar5;
    local_40 = (longlong)(int)(fVar5 * 0.5);
    local_b4 = (undefined2)(int)(fVar4 * 0.5);
    local_b6 = (undefined2)(int)fVar5;
    local_b2 = (undefined2)(int)(fVar5 * 0.5);
    iVar1 = (int)*(float *)(param_2 + 0x1a);
    local_38 = (longlong)iVar1;
    iVar2 = (int)(*(float *)(param_2 + 0x1a) + fVar4);
    local_28 = (longlong)iVar2;
    local_b0 = (undefined2)iVar1;
    iVar1 = (int)*(float *)(param_2 + 0x1c);
    local_30 = (longlong)iVar1;
    local_a8 = 0;
    iVar3 = (int)(*(float *)(param_2 + 0x1c) + fVar5);
    local_20 = (longlong)iVar3;
    local_ae = (undefined2)iVar1;
    local_ac = (undefined2)iVar2;
    local_aa = (undefined2)iVar3;
    local_a6 = 0;
    local_90 = (int)*(float *)(param_2 + 6);
    local_18 = (longlong)local_90;
    local_98 = 0x3f800000;
    local_94 = 0x3f800000;
    local_a4 = fVar4 * 0.5 + *(float *)(param_2 + 0x22);
    local_a0 = fVar5 * 0.5 + *(float *)(param_2 + 0x24);
    local_8c = param_1;
    FUN_801d6528((double)*(float *)(param_2 + 0xc),(double)*(float *)(param_2 + 0xe),
                 *(undefined4 *)(param_2 + 0x12),auStack_c8);
    FUN_80288f54(auStack_c8);
    FUN_801dbd9c((double)*(float *)(param_2 + 4));
    FUN_80005d98(&local_a4,0,0x23);
    draw_state_pop(0);
    FUN_801caa2c();
  }
  return;
}

/* 801d7c44 FUN_801d7c44 - 656 bytes, called from 1 place: FUN_8022ae94
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_801d7c44(int *param_1,short *param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  double dVar15;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  undefined1 auStack_c4 [8];
  uint local_bc;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((param_1 != (int *)0x0) && (*param_2 != 0)) {
    FUN_801cad14(auStack_c4);
    local_bc = local_bc | *(uint *)(param_2 + 8);
    if (*(int *)(param_2 + 10) != 0) {
      local_a8 = 8;
      local_a4 = 10;
    }
    draw_state_push(auStack_c4);
    FUN_80299040(param_1);
    puVar14 = *(undefined4 **)(*(int *)(*param_1 + 8) + 0xc);
    FUN_80297dc8(*puVar14);
    fVar1 = *(float *)(param_2 + 4);
    FUN_801d65b4((double)*(float *)(param_2 + 0xc),(double)*(float *)(param_2 + 0xe),
                 *(undefined4 *)(param_2 + 0x12),&local_c8);
    uVar5 = (uint)local_c7;
    uVar8 = (uint)local_c8;
    uVar2 = (uint)local_c6;
    uVar11 = (uint)local_c5;
    FUN_801d65b4((double)*(float *)(param_2 + 0xc),(double)*(float *)(param_2 + 0xe),
                 *(undefined4 *)(param_2 + 0x14),&local_c8);
    uVar6 = (uint)local_c7;
    uVar9 = (uint)local_c8;
    uVar3 = (uint)local_c6;
    uVar12 = (uint)local_c5;
    FUN_801d65b4((double)*(float *)(param_2 + 0xc),(double)*(float *)(param_2 + 0xe),
                 *(undefined4 *)(param_2 + 0x16),&local_c8);
    uVar7 = (uint)local_c7;
    uVar10 = (uint)local_c8;
    uVar4 = (uint)local_c6;
    uVar13 = (uint)local_c5;
    FUN_801d65b4((double)*(float *)(param_2 + 0xc),(double)*(float *)(param_2 + 0xe),
                 *(undefined4 *)(param_2 + 0x18),&local_c8);
    dVar15 = (double)FUN_801dbd9c((double)fVar1);
    uStack_34 = puVar14[4];
    uStack_2c = puVar14[5];
    local_9c = *(float *)(param_2 + 0x22);
    local_38 = 0x43300000;
    local_60 = 1.0 / (float)((double)CONCAT44(0x43300000,uStack_34) - 4503599627370496.0);
    local_98 = *(float *)(param_2 + 0x24);
    local_30 = 0x43300000;
    local_94 = (float)dVar15;
    local_90 = local_60 * *(float *)(param_2 + 0x1a);
    local_74 = 1.0 / (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0);
    local_8c = local_74 * *(float *)(param_2 + 0x1c);
    local_6c = local_9c + *(float *)(param_2 + 0x1e);
    local_64 = (float)dVar15;
    local_60 = local_60 * (*(float *)(param_2 + 0x1a) + *(float *)(param_2 + 0x1e));
    local_80 = local_98 + *(float *)(param_2 + 0x20);
    local_4c = (float)dVar15;
    local_74 = local_74 * (*(float *)(param_2 + 0x1c) + *(float *)(param_2 + 0x20));
    local_7c = (float)dVar15;
    local_88 = uVar8 * 0x1000000 + uVar5 * 0x10000 + uVar2 * 0x100 + uVar11;
    local_84 = local_9c;
    local_78 = local_90;
    local_70 = uVar9 * 0x1000000 + uVar6 * 0x10000 + uVar3 * 0x100 + uVar12;
    local_68 = local_98;
    local_5c = local_8c;
    local_58 = uVar10 * 0x1000000 + uVar7 * 0x10000 + uVar4 * 0x100 + uVar13;
    local_54 = local_6c;
    local_50 = local_80;
    local_48 = local_60;
    local_44 = local_74;
    local_40 = (uint)local_c8 * 0x1000000 +
               (uint)local_c7 * 0x10000 + (uint)local_c6 * 0x100 + (uint)local_c5;
    FUN_80291064(&local_9c,4,*(undefined4 *)(param_2 + 0x10));
    draw_state_pop(0);
    FUN_801caa2c();
  }
  return;
}

/* 801d7ed4 FUN_801d7ed4 - 428 bytes, called from 4 places: FUN_800f04c8 */
void FUN_801d7ed4(double param_1,double param_2,double param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;

  iVar1 = FUN_801d616c();
  if (iVar1 != 0) {
    if (-1.0 < param_1) {
      param_1 = -1.0;
    }
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
    if (1.0 < param_3) {
      param_3 = 1.0;
    }
    uVar4 = FUN_801dbd9c(param_1);
    piVar2 = (int *)param_4[1];
    iVar1 = piVar2[5];
    puVar3 = (undefined4 *)(*param_4 + *piVar2 * 0x14);
    FUN_801d65b4(param_2,param_3,iVar1,&local_68);
    piVar2[5] = (uint)local_68 * 0x1000000 +
                (uint)local_67 * 0x10000 + (uint)local_66 * 0x100 + (uint)local_65;
    local_64 = (float)param_4[5] + (float)piVar2[1];
    local_60 = (float)param_4[6] + (float)piVar2[2];
    local_5c = (float)param_4[5] + (float)piVar2[3];
    local_58 = (float)param_4[6] + (float)piVar2[4];
    local_54 = puVar3[1];
    local_50 = puVar3[2];
    local_4c = puVar3[3];
    local_48 = puVar3[4];
    FUN_802913d4(piVar2[5]);
    FUN_802913e8(*puVar3,piVar2[5]);
    FUN_802911cc(uVar4,&local_64);
    piVar2[5] = iVar1;
  }
  return;
}

/* 801d8080 FUN_801d8080 - 32 bytes, called from 1 place: FUN_800f04c8
 *   Wrapper: just calls FUN_80291424.
 */
void FUN_801d8080(void)

{
  FUN_80291424();
  return;
}

/* 801d80a0 FUN_801d80a0 - 120 bytes, called from 1 place: FUN_800f04c8 */
undefined4 FUN_801d80a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0))
     && ((iVar1 = *(int *)(iVar1 + 0xc), iVar1 != 0 && (*(int *)(iVar1 + 0x20) != 0)))) {
    FUN_80299040();
    FUN_80291428(1);
    FUN_802913e8(0,0xffffffff);
    uVar2 = 1;
  }
  return uVar2;
}

/* 801d8118 FUN_801d8118 - 168 bytes, called from 1 place: FUN_800efaf4
 *   Uses: mem_alloc, memFree.
 */
void FUN_801d8118(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 extraout_r4;
  undefined8 extraout_f1;

  uVar1 = FUN_8025a238();
  puVar2 = (undefined4 *)mem_alloc(0xc);
  *(undefined2 *)(puVar2 + 1) = extraout_r4;
  *(undefined2 *)((int)puVar2 + 6) = param_7;
  *puVar2 = 0x23;
  puVar2[2] = (float)param_2;
  FUN_801d81c0(extraout_f1,param_3,param_4,uVar1,puVar2,param_8,param_9,param_10);
  memFree(puVar2);
  FUN_8025a284();
  return;
}

/* 801d81c0 FUN_801d81c0 - 636 bytes, called from 1 place: FUN_801d8118
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_801d81c0(double param_1,double param_2,double param_3,int param_4,undefined4 *param_5,
                 uint param_6,int param_7,float param_8)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [8];
  uint local_d0;
  undefined4 local_bc;
  undefined4 local_b8;
  longlong local_b0;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;

  iVar1 = FUN_801d616c();
  if (iVar1 != 0) {
    fVar2 = (float)FUN_801d6398(param_4);
    FUN_801cad14(auStack_d8);
    local_d0 = local_d0 | param_6;
    if (param_7 == 1) {
      local_bc = 8;
      local_b8 = 10;
    }
    draw_state_push(auStack_d8);
    if (-1.0 < param_1) {
      param_1 = -1.0;
    }
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
    if (1.0 < param_3) {
      param_3 = 1.0;
    }
    iVar1 = 0;
    fVar5 = fVar2;
    for (uVar4 = 0; uVar4 < *(uint *)(param_4 + 8); uVar4 = uVar4 + 1) {
      pfVar3 = (float *)FUN_801d665c();
      pfVar3[6] = param_8;
      local_a8 = 0x43300000;
      local_b0 = (longlong)(int)(float)param_5[2];
      local_a0 = 0x43300000;
      pfVar3[5] = (float)(int)(float)param_5[2];
      pfVar3[3] = 1.0;
      pfVar3[4] = 1.0;
      pfVar3[7] = fVar2;
      *(undefined2 *)((int)pfVar3[7] + 4) = *(undefined2 *)(param_5 + 1);
      *(undefined2 *)((int)pfVar3[7] + 6) = *(undefined2 *)((int)param_5 + 6);
      uStack_a4 = (int)*(short *)((int)fVar5 + 4) ^ 0x80000000;
      *pfVar3 = *(float *)(param_4 + 0x14) + *(float *)(*(int *)(param_4 + 4) + iVar1 + 4) +
                (float)((double)CONCAT44(0x43300000,uStack_a4) - 4503601774854144.0);
      uStack_9c = (int)*(short *)((int)fVar5 + 6) ^ 0x80000000;
      pfVar3[1] = *(float *)(param_4 + 0x18) + *(float *)(*(int *)(param_4 + 4) + iVar1 + 8) +
                  (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0);
      FUN_801d6528(param_2,param_3,*(undefined4 *)(*(int *)(param_4 + 4) + iVar1 + 0x14),auStack_e8)
      ;
      FUN_80288f54(auStack_e8);
      uStack_94 = uVar4 ^ 0x80000000;
      local_98 = 0x43300000;
      FUN_801dbd9c((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_94) -
                                                  4503601774854144.0) * 9.999999747378752e-05 +
                                  param_1));
      FUN_80005d98(pfVar3,uVar4,*param_5);
      fVar5 = (float)((int)fVar5 + 0x14);
      iVar1 = iVar1 + 0x34;
    }
    draw_state_pop(0);
    FUN_801caa2c();
    FUN_801d61c4(fVar2);
  }
  return;
}

/* 801d843c FUN_801d843c - 988 bytes, called from 1 place: FUN_801d8818
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_801d843c(double param_1,undefined8 param_2,double param_3,double param_4,int *param_5,
                 uint param_6,int param_7,undefined4 param_8,int param_9,int *param_10)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  double dVar8;
  byte local_e8;
  byte local_e7;
  byte local_e6;
  byte local_e5;
  undefined1 auStack_e4 [8];
  uint local_dc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_b8;
  uint uStack_b4;

  iVar3 = FUN_801d616c();
  if (iVar3 != 0) {
    FUN_801cad14(auStack_e4);
    local_dc = local_dc | param_6;
    if (param_7 == 2) {
      local_c8 = 3;
      local_c4 = 8;
    }
    else if (param_7 < 2) {
      if (0 < param_7) {
        local_c8 = 8;
        local_c4 = 10;
      }
    }
    else if (param_7 < 4) {
      local_c8 = 3;
      local_c4 = 4;
    }
    draw_state_push(auStack_e4);
    if (-1.0 < param_1) {
      param_1 = -1.0;
    }
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
    if (param_4 < 0.0) {
      param_4 = 0.0;
    }
    if (1.0 < param_4) {
      param_4 = 1.0;
    }
    if (param_10 == (int *)0x0) {
      draw_state_pop(0);
      FUN_801caa2c();
    }
    else {
      FUN_80299040(param_10);
      iVar3 = 0;
      for (uVar7 = 0; uVar7 < (uint)param_5[2]; uVar7 = uVar7 + 1) {
        if (param_9 == 0) {
          fVar1 = 0.0;
          fVar2 = 1.0;
        }
        else {
          fVar1 = 32.0;
          fVar2 = 0.9090909;
        }
        uStack_b4 = uVar7 ^ 0x80000000;
        piVar5 = (int *)(param_5[1] + iVar3);
        local_b8 = 0x43300000;
        dVar8 = (double)CONCAT44(0x43300000,uStack_b4);
        piVar6 = (int *)(*param_5 + *piVar5 * 0x14);
        iVar4 = *(int *)(*param_10 + *piVar6 * 0xc + 8);
        if (iVar4 == 0) {
          draw_state_pop(0);
          FUN_801caa2c();
          return;
        }
        if (*(int *)(iVar4 + 0xc) == 0) {
          draw_state_pop(0);
          FUN_801caa2c();
          return;
        }
        iVar4 = piVar5[5];
        FUN_801d65b4(param_3,param_4,iVar4,&local_e8);
        piVar5[5] = (uint)local_e8 * 0x1000000 +
                    (uint)local_e7 * 0x10000 + (uint)local_e6 * 0x100 + (uint)local_e5;
        DAT_80311d90 = fVar1 + (float)param_5[5] + (float)piVar5[1];
        DAT_80311d94 = (float)param_5[6] + (float)piVar5[2];
        DAT_80311d9c = piVar6[1];
        DAT_80311da0 = piVar6[2];
        DAT_80311dac = (float)param_5[6] + (float)piVar5[4];
        DAT_80311db8 = piVar6[4];
        DAT_80311dc0 = fVar2 * ((float)param_5[5] + (float)piVar5[3]);
        DAT_80311dcc = piVar6[3];
        DAT_80311da8 = DAT_80311d90;
        DAT_80311db4 = DAT_80311d9c;
        DAT_80311dc4 = DAT_80311d94;
        DAT_80311dd0 = DAT_80311da0;
        DAT_80311dd8 = DAT_80311dc0;
        DAT_80311ddc = DAT_80311dac;
        DAT_80311de4 = DAT_80311dcc;
        DAT_80311de8 = DAT_80311db8;
        dVar8 = (double)FUN_801dbd9c((double)(float)((double)(float)(dVar8 - 4503601774854144.0) *
                                                     0.05000000074505806 + param_1));
        DAT_80311d90 = DAT_80311d90 * fVar2 + fVar1;
        DAT_80311da8 = DAT_80311da8 * fVar2 + fVar1;
        DAT_80311d98 = (float)dVar8;
        DAT_80311dc0 = DAT_80311dc0 * fVar2 + fVar1;
        DAT_80311dd8 = DAT_80311dd8 * fVar2 + fVar1;
        DAT_80311da4 = piVar5[5];
        DAT_80311db0 = (float)dVar8;
        DAT_80311dc8 = (float)dVar8;
        DAT_80311de0 = (float)dVar8;
        DAT_80311dbc = DAT_80311da4;
        DAT_80311dd4 = DAT_80311da4;
        DAT_80311dec = DAT_80311da4;
        FUN_80297dc8(**(undefined4 **)(*(int *)(*param_10 + *piVar6 * 0xc + 8) + 0xc));
        FUN_80291064(&DAT_80311d90,4,param_8);
        piVar5[5] = iVar4;
        iVar3 = iVar3 + 0x34;
      }
      draw_state_pop(0);
      FUN_801caa2c();
    }
  }
  return;
}

/* 801d8818 FUN_801d8818 - 40 bytes, called from 1 place: FUN_800f0860
 *   Wrapper: just calls FUN_801d843c.
 */
void FUN_801d8818(void)

{
  FUN_801d843c();
  return;
}

/* 801d8840 FUN_801d8840 - 404 bytes, called from 16 places: FUN_800eb90c, FUN_800edfa8, FUN_801d9508, FUN_80228c50, FUN_80228e00, ... */
void FUN_801d8840(uint *param_1)

{
  bool bVar1;
  uint uVar2;

  uVar2 = *param_1;
  bVar1 = false;
  if ((uVar2 & 0x80) == 0) {
    if ((uVar2 & 1) != 0) {
      if ((int)param_1[0x13] < 1) {
        if ((int)param_1[0x12] < (int)param_1[0x11]) {
          if ((uVar2 & 8) == 0) {
            param_1[0xd] = (uint)((float)param_1[0xd] - (float)param_1[9]);
            param_1[0xe] = (uint)((float)param_1[0xe] - (float)param_1[10]);
            param_1[0xf] = (uint)((float)param_1[0xf] - (float)param_1[0xb]);
            param_1[0x10] = (uint)((float)param_1[0x10] - (float)param_1[0xc]);
          }
          else {
            param_1[0xd] = (uint)((float)param_1[0xd] + (float)param_1[9]);
            param_1[0xe] = (uint)((float)param_1[0xe] + (float)param_1[10]);
            param_1[0xf] = (uint)((float)param_1[0xf] + (float)param_1[0xb]);
            param_1[0x10] = (uint)((float)param_1[0x10] + (float)param_1[0xc]);
          }
          param_1[0x12] = param_1[0x12] + 1;
        }
        else if ((uVar2 & 2) == 0) {
          bVar1 = true;
          *param_1 = uVar2 & 0xfffffffe;
        }
        else {
          if ((uVar2 & 4) == 0) {
            param_1[0xd] = param_1[1];
            param_1[0xe] = param_1[2];
            param_1[0xf] = param_1[3];
            param_1[0x10] = param_1[4];
          }
          else if ((uVar2 & 8) == 0) {
            *param_1 = uVar2 | 8;
          }
          else {
            *param_1 = uVar2 & 0xfffffff7;
          }
          param_1[0x12] = 0;
        }
      }
      else {
        param_1[0x13] = param_1[0x13] - 1;
      }
    }
  }
  else {
    param_1[0x13] = 0;
    bVar1 = true;
    *param_1 = *param_1 & 0xffffff7e;
  }
  if (bVar1) {
    param_1[0xd] = param_1[5];
    param_1[0xe] = param_1[6];
    param_1[0xf] = param_1[7];
    param_1[0x10] = param_1[8];
    return;
  }
  return;
}

/* 801d89d4 FUN_801d89d4 - 224 bytes, called from 10 places: FUN_800eb58c, FUN_800ebd20, FUN_800edb70, FUN_801d8f18, FUN_80229bec, ... */
void FUN_801d89d4(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 *param_9,int param_10,
                 undefined4 param_11)

{
  param_9[0x12] = 0;
  if (param_10 == 0) {
    param_9[0x11] = 1;
  }
  else {
    param_9[0x11] = param_10;
  }
  param_9[0x13] = param_11;
  param_9[1] = (float)param_1;
  param_9[0xd] = (float)param_1;
  param_9[2] = (float)param_2;
  param_9[0xe] = (float)param_2;
  param_9[3] = (float)param_3;
  param_9[0xf] = (float)param_3;
  param_9[4] = (float)param_4;
  param_9[0x10] = (float)param_4;
  param_9[5] = (float)param_5;
  param_9[6] = (float)param_6;
  param_9[7] = (float)param_7;
  param_9[8] = (float)param_8;
  param_9[9] = (float)(param_1 - param_5) /
               (float)((double)CONCAT44(0x43300000,param_10) - 4503599627370496.0);
  param_9[10] = (float)(param_2 - param_6) /
                (float)((double)CONCAT44(0x43300000,param_10) - 4503599627370496.0);
  param_9[0xb] = (float)(param_3 - param_7) /
                 (float)((double)CONCAT44(0x43300000,param_10) - 4503599627370496.0);
  param_9[0xc] = (float)(param_4 - param_8) /
                 (float)((double)CONCAT44(0x43300000,param_10) - 4503599627370496.0);
  *param_9 = 1;
  return;
}

/* 801d8ab4 FUN_801d8ab4 - 120 bytes, called from 30 places: FUN_800eb754, FUN_800eb90c, FUN_800ebd20, FUN_800ecc5c, FUN_800ed530, ... */
void FUN_801d8ab4(double param_1,double param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  param_3[0x12] = 0;
  if (param_4 == 0) {
    param_3[0x11] = 1;
  }
  else {
    param_3[0x11] = param_4;
  }
  param_3[0x13] = param_5;
  param_3[1] = (float)param_1;
  param_3[0xd] = (float)param_1;
  param_3[5] = (float)param_2;
  param_3[9] = (float)(param_1 - param_2) /
               (float)((double)CONCAT44(0x43300000,param_4) - 4503599627370496.0);
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  *param_3 = 1;
  return;
}

/* 801d8b2c FUN_801d8b2c - 104 bytes, called from 1 place: FUN_80228b40
 *   Uses: task_create, mem_alloc, memset_.
 */
void FUN_801d8b2c(void)

{
  undefined4 uVar1;

  DAT_80347654 = task_create(DAT_803475a8,FUN_801d8b94);
  uVar1 = mem_alloc(0xc);
  *(undefined4 *)(DAT_80347654 + 0x24) = uVar1;
  **(undefined1 **)(DAT_80347654 + 0x24) = 0;
  DAT_80347650 = *(undefined4 *)(DAT_80347654 + 0x24);
  memset_(DAT_80347650,0,0xc);
  return;
}

/* 801d8b94 FUN_801d8b94 - 388 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "/field"
 */
void FUN_801d8b94(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = DAT_80347654;
  bVar1 = *(byte *)(DAT_80347654 + 0x19);
  if (bVar1 == 6) {
    if (DAT_80347508 == 1) {
      return;
    }
    *(undefined1 *)(DAT_80347654 + 0x19) = 7;
    return;
  }
  if (bVar1 < 6) {
    if (bVar1 == 2) {
      if (DAT_80347508 == 1) {
        return;
      }
      *(undefined1 *)(DAT_80347654 + 0x19) = 3;
      return;
    }
    if (1 < bVar1) {
      if (bVar1 == 4) {
        if (DAT_803473c4 == 0) {
          return;
        }
        if (DAT_803473c4 == 1) {
          *(undefined4 *)(*(int *)(DAT_80347654 + 0x24) + 4) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(DAT_80347654 + 0x24) + 4) = 1;
        }
        *(undefined1 *)(iVar2 + 0x19) = 7;
        return;
      }
      if (bVar1 < 4) {
        FUN_801a2304(DAT_803475a8,1);
        *(undefined1 *)(iVar2 + 0x19) = 4;
        return;
      }
      FUN_801cbbac(0x4024000000000000);
      *(undefined1 *)(iVar2 + 0x19) = 6;
      return;
    }
    if (bVar1 != 0) {
      FUN_801cbb9c(0x4024000000000000);
      *(undefined1 *)(iVar2 + 0x19) = 2;
      return;
    }
  }
  else if (bVar1 != 0xfe) {
    if ((0xfd < bVar1) || (bVar1 == 8)) {
      *(byte *)(DAT_80347654 + 0x18) = *(byte *)(DAT_80347654 + 0x18) | 0x40;
      return;
    }
    if (bVar1 < 8) {
      FUN_80226dc4();
      FUN_801cc598();
      *(undefined1 *)(iVar2 + 0x19) = 8;
      return;
    }
    return;
  }
  FUN_801cc578("/field");
  FUN_80227068(0);
  *DAT_80347650 = 0;
  FUN_801cbbd8();
  *(undefined1 *)(iVar2 + 0x19) = 3;
  return;
}

/* 801d8d18 FUN_801d8d18 - 36 bytes, called from 1 place: FUN_80228ad4 */
undefined4 FUN_801d8d18(void)

{
  if (*(char *)(DAT_80347654 + 0x19) == '\a') {
    return *(undefined4 *)(*(int *)(DAT_80347654 + 0x24) + 4);
  }
  return 0xffffffff;
}

/* 801d8d3c FUN_801d8d3c - 24 bytes, called from 1 place: FUN_80228e00 */
void FUN_801d8d3c(void)

{
  if (DAT_80347660 == 0) {
    return;
  }
  *(undefined1 *)(DAT_80347660 + 0x19) = 10;
  return;
}

/* 801d8d54 FUN_801d8d54 - 104 bytes, called from 1 place: FUN_80229124
 *   Uses: task_create, mem_alloc, memset_.
 */
void FUN_801d8d54(void)

{
  undefined4 uVar1;

  DAT_80347660 = task_create(DAT_803475a8,FUN_801d8dbc);
  uVar1 = mem_alloc(0x248);
  *(undefined4 *)(DAT_80347660 + 0x24) = uVar1;
  **(undefined1 **)(DAT_80347660 + 0x24) = 0;
  DAT_8034765c = *(undefined4 *)(DAT_80347660 + 0x24);
  memset_(DAT_8034765c,0,0x248);
  return;
}

/* 801d8dbc FUN_801d8dbc - 300 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801d8dbc(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  iVar3 = DAT_80347660;
  bVar2 = true;
  bVar1 = *(byte *)(DAT_80347660 + 0x19);
  if (bVar1 < 8) {
    if (bVar1 != 2) {
      if (bVar1 < 2) {
        if (bVar1 == 0) goto LAB_801d8e40;
LAB_801d8e54:
        *(undefined1 *)(DAT_80347660 + 0x19) = 5;
      }
      else if (bVar1 != 5) {
        if (4 < bVar1) goto LAB_801d8eac;
        goto LAB_801d8e54;
      }
      iVar4 = FUN_801d91f4();
      if (-1 < iVar4) {
        *(undefined1 *)(iVar3 + 0x19) = 8;
      }
      goto LAB_801d8eb0;
    }
  }
  else {
    if (bVar1 == 0xfe) {
LAB_801d8e40:
      FUN_801d8f18();
      bVar2 = false;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      goto LAB_801d8eb0;
    }
    if ((0xfd < bVar1) || (bVar1 == 0xb)) {
      bVar2 = false;
      *(byte *)(DAT_80347660 + 0x18) = *(byte *)(DAT_80347660 + 0x18) | 0x40;
      DAT_80347660 = 0;
      goto LAB_801d8eb0;
    }
    if (bVar1 < 0xb) {
      if (bVar1 < 10) {
        *(undefined1 *)(DAT_80347660 + 0x19) = 10;
      }
      else {
        bVar2 = false;
        *(undefined1 *)(DAT_80347660 + 0x19) = 0xb;
      }
      goto LAB_801d8eb0;
    }
  }
LAB_801d8eac:
  bVar2 = false;
LAB_801d8eb0:
  if (bVar2) {
    FUN_801d9508();
  }
  *(int *)(DAT_8034765c + 0x244) = *(int *)(DAT_8034765c + 0x244) + 1;
  return;
}

/* 801d8ee8 FUN_801d8ee8 - 48 bytes, called from 1 place: FUN_80228e00 */
int FUN_801d8ee8(void)

{
  if (*(char *)(DAT_80347660 + 0x19) == '\n') {
    return (int)*(char *)(*(int *)(DAT_80347660 + 0x24) + 1);
  }
  return (int)*(char *)(*(int *)(DAT_80347660 + 0x24) + 5);
}

/* 801d8f18 FUN_801d8f18 - 732 bytes, called from 1 place: FUN_801d8dbc */
void FUN_801d8f18(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  *DAT_8034765c = 0;
  DAT_8034765c[1] = 0;
  DAT_8034765c[2] = 0;
  DAT_8034765c[3] = 0;
  DAT_8034765c[4] = 0;
  DAT_8034765c[5] = 0xff;
  *(undefined4 *)(DAT_8034765c + 0xc) = 0xffffffff;
  *(undefined4 *)(DAT_8034765c + 0x244) = 0;
  FUN_801d89d4(0,0,0,0,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               DAT_8034765c + 0x14,10,0);
  puVar2 = &DAT_80311df0;
  iVar1 = 0;
  iVar3 = 0;
  do {
    FUN_801d89d4(0,0,0,0,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000
                 ,DAT_8034765c + iVar3 + 100,10,0);
    FUN_801d89d4(0,0,0,0,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000
                 ,DAT_8034765c + iVar3 + 0x154,1,0);
    iVar1 = iVar1 + 1;
    *puVar2 = 0x3f800000;
    iVar3 = iVar3 + 0x50;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 3);
  iVar1 = FUN_801a3510();
  if (iVar1 == 1) {
    DAT_8034765c[3] = 1;
    FUN_801d8ab4(0x3ff0000000000000,0x3ff0000000000000,DAT_8034765c + 0x1a4,1,0);
    DAT_80311df4 = 0x3f800000;
    if (DAT_8034765c[7] == '\0') {
      DAT_8034765c[1] = 1;
    }
    DAT_8034765c[7] = 1;
  }
  else {
    DAT_8034765c[3] = 0;
    DAT_8034765c[7] = 0;
    FUN_801d8ab4(0x3fe6666660000000,0x3fe6666660000000,DAT_8034765c + 0x1a4,1,0);
    DAT_80311df4 = 0x3f333333;
  }
  if (DAT_8034765c[3] == '\x01') {
    DAT_8034765c[1] = 1;
  }
  DAT_8034765c[4] = 0;
  DAT_8034765c[6] = 1;
  if (DAT_8034765c[3] == '\x01') {
    DAT_8034765c[7] = 1;
  }
  else {
    DAT_8034765c[7] = 0;
    FUN_801d8ab4(0x3fe6666660000000,0x3fe6666660000000,DAT_8034765c + 0x1a4,1,0);
    DAT_80311df4 = 0x3f333333;
  }
  if (DAT_8034765c[4] == '\x01') {
    DAT_8034765c[8] = 1;
  }
  else {
    DAT_8034765c[8] = 0;
    FUN_801d8ab4(0x3fe6666660000000,0x3fe6666660000000,DAT_8034765c + 500,1,0);
    DAT_80311df8 = 0x3f333333;
  }
  *(undefined2 *)(DAT_8034765c + 0x10) = 2;
  return;
}

/* 801d91f4 FUN_801d91f4 - 288 bytes, called from 1 place: FUN_801d8dbc */
int FUN_801d91f4(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;

  iVar1 = FUN_801a3510();
  if (iVar1 == 1) {
    *(undefined1 *)(DAT_8034765c + 3) = 1;
    FUN_801d8ab4(0x3ff0000000000000,0x3ff0000000000000,DAT_8034765c + 0x1a4,1,0);
    DAT_80311df4 = 0x3f800000;
    if (*(char *)(DAT_8034765c + 7) == '\0') {
      *(undefined1 *)(DAT_8034765c + 1) = 1;
    }
    *(undefined1 *)(DAT_8034765c + 7) = 1;
  }
  else {
    *(undefined1 *)(DAT_8034765c + 3) = 0;
    *(undefined1 *)(DAT_8034765c + 7) = 0;
    FUN_801d8ab4(0x3fe6666660000000,0x3fe6666660000000,DAT_8034765c + 0x1a4,1,0);
    DAT_80311df4 = 0x3f333333;
  }
  *(undefined1 *)(DAT_8034765c + 5) = 0xff;
  uVar2 = *(uint *)(DAT_80311a60 + 8);
  if ((uVar2 & 0x100) == 0) {
    if ((uVar2 & 8) == 0) {
      if ((uVar2 & 4) != 0) {
        DAT_80347658 = FUN_80217ff4(1,1,0);
        if ((int)*(char *)(DAT_8034765c + 1) < (int)*(short *)(DAT_8034765c + 0x10)) {
          *(char *)(DAT_8034765c + 1) = *(char *)(DAT_8034765c + 1) + '\x01';
        }
        else {
          *(undefined1 *)(DAT_8034765c + 1) = 0;
        }
        if (*(char *)(DAT_8034765c + *(char *)(DAT_8034765c + 1) + 6) == '\0') {
          for (sVar3 = 0; sVar3 < 3; sVar3 = sVar3 + 1) {
            if ((int)*(char *)(DAT_8034765c + 1) < (int)*(short *)(DAT_8034765c + 0x10)) {
              *(char *)(DAT_8034765c + 1) = *(char *)(DAT_8034765c + 1) + '\x01';
            }
            else {
              *(undefined1 *)(DAT_8034765c + 1) = 0;
            }
            if (*(char *)(DAT_8034765c + *(char *)(DAT_8034765c + 1) + 6) == '\x01') break;
          }
        }
        *(undefined1 *)(DAT_8034765c + 5) = 0xfe;
      }
    }
    else {
      DAT_80347658 = FUN_80217ff4(1,1,0);
      if (*(char *)(DAT_8034765c + 1) < '\x01') {
        *(char *)(DAT_8034765c + 1) = (char)*(undefined2 *)(DAT_8034765c + 0x10);
      }
      else {
        *(char *)(DAT_8034765c + 1) = *(char *)(DAT_8034765c + 1) + -1;
      }
      if (*(char *)(DAT_8034765c + *(char *)(DAT_8034765c + 1) + 6) == '\0') {
        for (sVar3 = 0; sVar3 < 3; sVar3 = sVar3 + 1) {
          if (*(char *)(DAT_8034765c + 1) < '\x01') {
            *(char *)(DAT_8034765c + 1) = (char)*(undefined2 *)(DAT_8034765c + 0x10);
          }
          else {
            *(char *)(DAT_8034765c + 1) = *(char *)(DAT_8034765c + 1) + -1;
          }
          if (*(char *)(DAT_8034765c + *(char *)(DAT_8034765c + 1) + 6) == '\x01') break;
        }
      }
      *(undefined1 *)(DAT_8034765c + 5) = 0xfe;
    }
  }
  else {
    DAT_80347658 = FUN_80217ff4(1,1,2);
    iVar1 = (int)*(char *)(DAT_8034765c + 1);
    if (iVar1 == 1) {
      return 1;
    }
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    else if (iVar1 < 3) {
      iVar1 = FUN_801d94f8();
      return iVar1;
    }
    *(undefined1 *)(DAT_8034765c + 5) = 0xfe;
  }
  if (*(char *)(DAT_8034765c + *(char *)(DAT_8034765c + 1) + 6) == '\0') {
    *(undefined1 *)(DAT_8034765c + 1) = 0;
  }
  return (int)*(char *)(DAT_8034765c + 5);
}

/* 801d9314 thunk_FUN_801d94f8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_801d94f8(void)

{
  return;
}

/* 801d9318 thunk_FUN_801d94f8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_801d94f8(void)

{
  return;
}

/* 801d931c thunk_FUN_801d94f8 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_801d94f8(void)

{
  return;
}

/* 801d94f8 FUN_801d94f8 - 16 bytes, called from 1 place: FUN_801d91f4
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801d94f8(void)

{
  return;
}

/* 801d9508 FUN_801d9508 - 300 bytes, called from 1 place: FUN_801d8dbc */
void FUN_801d9508(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;

  FUN_801d8840(DAT_8034765c + 0x14);
  iVar3 = 0;
  for (sVar2 = 0; sVar2 < 3; sVar2 = sVar2 + 1) {
    FUN_801d8840(DAT_8034765c + iVar3 + 100);
    FUN_801d8840(DAT_8034765c + iVar3 + 0x154);
    iVar3 = iVar3 + 0x50;
  }
  uVar4 = FUN_8022975c(0xbff00418a0000000,0,(double)*(float *)(DAT_8034765c + 0x188),
                       (double)*(float *)(DAT_8034765c + 0x98),&PTR_DAT_802f8cf0,0,0);
  uVar4 = FUN_8022975c(uVar4,0,(double)*(float *)(DAT_8034765c + 0x1d8),
                       (double)*(float *)(DAT_8034765c + 0xe8),&PTR_DAT_802f8e80,0,0);
  cVar1 = *(char *)(DAT_8034765c + 1);
  if (cVar1 == '\x01') {
    FUN_8022975c(uVar4,0,0x3ff0000000000000,(double)*(float *)(DAT_8034765c + 0x48),
                 &PTR_DAT_802f8d90,0,0);
  }
  else if ((cVar1 < '\x01') && (-1 < cVar1)) {
    FUN_8022975c(uVar4,0,0x3ff0000000000000,(double)*(float *)(DAT_8034765c + 0x48),
                 &PTR_DAT_802f8d40,0,0);
  }
  return;
}

/* 801d9634 FUN_801d9634 - 244 bytes, called from 8 places: FUN_80120c64, FUN_80121b24, FUN_80124ce4, FUN_8012705c, FUN_801c588c
 *   Uses: sqrt_.
 */
void FUN_801d9634(float *param_1,int *param_2)

{
  undefined8 uVar1;
  double dVar2;

  if (*param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1] == 0.0) {
    *param_2 = 0;
    param_2[1] = 0;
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

/* 801d9728 FUN_801d9728 - 316 bytes, called from 7 places: FUN_800c0acc, script_cmd_85, script_cmd_54, FUN_80211504
 *   Uses: memcpy_.
 *   Same function in the Dreamcast version: FUN_8c02673c.
 */
void FUN_801d9728(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;

  iVar1 = param_9 + 3;
  iVar2 = 0;
  if ((param_10 == 0x7fffffff) || (param_10 == 1)) {
    iVar2 = 1;
  }
  (&DAT_8030e834)[iVar1 * 10] = (uint)-iVar2 >> 0x1f;
  if (param_1 == 3.4028234663852886e+38) {
    param_1 = 0.0;
  }
  (&DAT_8030e838)[iVar1 * 10] = (float)param_1;
  if (param_2 == 3.4028234663852886e+38) {
    param_2 = 0.0;
  }
  (&DAT_8030e83c)[iVar1 * 10] = (float)param_2;
  if (param_3 == 3.4028234663852886e+38) {
    param_3 = 0.0;
  }
  (&DAT_8030e840)[iVar1 * 10] = (float)param_3;
  if (param_4 == 3.4028234663852886e+38) {
    param_4 = 2.0;
  }
  (&DAT_8030e844)[iVar1 * 10] = (float)param_4;
  if (param_5 == 3.4028234663852886e+38) {
    param_5 = 10.0;
  }
  (&DAT_8030e848)[iVar1 * 10] = (float)param_5;
  if (param_6 == 3.4028234663852886e+38) {
    param_6 = 1.0;
  }
  (&DAT_8030e84c)[iVar1 * 10] = (float)param_6;
  if (param_7 == 3.4028234663852886e+38) {
    param_7 = 1.0;
  }
  (&DAT_8030e850)[iVar1 * 10] = (float)param_7;
  if (param_8 == 3.4028234663852886e+38) {
    param_8 = 1.0;
  }
  (&DAT_8030e854)[iVar1 * 10] = (float)param_8;
  memcpy_(&DAT_8030e830 + (param_9 + 8) * 10,&DAT_8030e830 + iVar1 * 10,0x28);
  return;
}

/* 801d9864 FUN_801d9864 - 248 bytes, called from 6 places: FUN_800c0acc, FUN_800f0a18, script_cmd_84, script_cmd_53, FUN_80211504
 *   Uses: memcpy_.
 *   Same function in the Dreamcast version: FUN_8c026604.
 */
void FUN_801d9864(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int param_7)

{
  int iVar1;

  iVar1 = 0;
  if ((param_7 == 0x7fffffff) || (param_7 == 1)) {
    iVar1 = 1;
  }
  DAT_8030e8ac = (uint)-iVar1 >> 0x1f;
  if (param_1 == 3.4028234663852886e+38) {
    param_1 = 1.0;
  }
  DAT_8030e8b0 = (float)param_1;
  if (param_2 == 3.4028234663852886e+38) {
    param_2 = 1.0;
  }
  DAT_8030e8b4 = (float)param_2;
  if (param_3 == 3.4028234663852886e+38) {
    param_3 = 1.0;
  }
  DAT_8030e8b8 = (float)param_3;
  if (param_4 == 3.4028234663852886e+38) {
    param_4 = 1.0;
  }
  DAT_8030e8c4 = (float)param_4;
  if (param_5 == 3.4028234663852886e+38) {
    param_5 = 1.0;
  }
  DAT_8030e8c8 = (float)param_5;
  if (param_6 == 3.4028234663852886e+38) {
    param_6 = 1.0;
  }
  DAT_8030e8cc = (float)param_6;
  memcpy_(&DAT_8030e970,&DAT_8030e8a8,0x28);
  return;
}

/* 801d995c FUN_801d995c - 176 bytes, called from 6 places: FUN_800c0acc, FUN_800f0a18, script_cmd_83, script_cmd_52, FUN_80211504
 *   Uses: memcpy_.
 *   Same function in the Dreamcast version: FUN_8c026530.
 */
void FUN_801d995c(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;

  iVar1 = 0;
  if ((param_4 == 0x7fffffff) || (param_4 == 1)) {
    iVar1 = 1;
  }
  DAT_8030e884 = (uint)-iVar1 >> 0x1f;
  if (param_1 == 3.4028234663852886e+38) {
    param_1 = 0.20000000298023224;
  }
  DAT_8030e89c = (float)param_1;
  if (param_2 == 3.4028234663852886e+38) {
    param_2 = 0.20000000298023224;
  }
  DAT_8030e8a0 = (float)param_2;
  if (param_3 == 3.4028234663852886e+38) {
    param_3 = 0.20000000298023224;
  }
  DAT_8030e8a4 = (float)param_3;
  memcpy_(&DAT_8030e948,&DAT_8030e880,0x28);
  return;
}

/* 801d9a0c FUN_801d9a0c - 296 bytes, called from 6 places: FUN_800c0acc, script_cmd_94, script_cmd_51, FUN_80211504
 *   Uses: memcpy_.
 *   Same function in the Dreamcast version: FUN_8c026394.
 */
void FUN_801d9a0c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,int param_9)

{
  int iVar1;

  iVar1 = 0;
  if ((param_9 == 0x7fffffff) || (param_9 == 1)) {
    iVar1 = 1;
  }
  DAT_8030e834 = (uint)-iVar1 >> 0x1f;
  if (param_1 == 3.4028234663852886e+38) {
    param_1 = 0.0;
  }
  DAT_8030e838 = (float)param_1;
  if (param_2 == 3.4028234663852886e+38) {
    param_2 = 0.0;
  }
  DAT_8030e83c = (float)param_2;
  if (param_3 == 3.4028234663852886e+38) {
    param_3 = 0.0;
  }
  DAT_8030e840 = (float)param_3;
  if (param_4 == 3.4028234663852886e+38) {
    param_4 = 1.0;
  }
  DAT_8030e844 = (float)param_4;
  if (param_5 == 3.4028234663852886e+38) {
    param_5 = 0.20000000298023224;
  }
  DAT_8030e848 = (float)param_5;
  if (param_6 == 3.4028234663852886e+38) {
    param_6 = 1.0;
  }
  DAT_8030e84c = (float)param_6;
  if (param_7 == 3.4028234663852886e+38) {
    param_7 = 1.0;
  }
  DAT_8030e850 = (float)param_7;
  if (param_8 == 3.4028234663852886e+38) {
    param_8 = 1.0;
  }
  DAT_8030e854 = (float)param_8;
  memcpy_(&DAT_8030e858,&DAT_8030e830,0x28);
  return;
}

/* 801d9b34 FUN_801d9b34 - 200 bytes, called from 5 places: FUN_800c6e68, FUN_800c7230, FUN_800c7454, FUN_800dc888, FUN_800dcbd8
 *   Text it uses: "LIGHT STACK UNDER ERROR"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c0262d8.
 */
void FUN_801d9b34(void)

{
  int iVar1;
  int *piVar2;

  if (DAT_80347668 == 0) {
    debug_printf_removed("LIGHT STACK UNDER ERROR");
  }
  piVar2 = &DAT_8030e830;
  iVar1 = 0;
  DAT_80347668 = DAT_80347668 + -1;
  do {
    if (*piVar2 == 1) {
      FUN_801d9d2c(DAT_80347668 * 0x1e0 + -0x7fcee200,iVar1,1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 10;
  } while (iVar1 < 0xc);
  FUN_801e0e4c(&DAT_8030e830,DAT_80347668 * 0x1e0 + -0x7fcee200,0x1e0);
  return;
}

/* 801d9bfc FUN_801d9bfc - 104 bytes, called from 5 places: FUN_800c6e68, FUN_800c7230, FUN_800c7454, FUN_800dc888, FUN_800dcbd8
 *   Text it uses: "LIGHT STACK OVER ERROR"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c02627e.
 */
void FUN_801d9bfc(void)

{
  if (DAT_80347668 == 8) {
    debug_printf_removed("LIGHT STACK OVER ERROR");
  }
  FUN_801e0e4c(DAT_80347668 * 0x1e0 + -0x7fcee200,&DAT_8030e830,0x1e0);
  DAT_80347668 = DAT_80347668 + 1;
  return;
}

/* 801d9c64 FUN_801d9c64 - 140 bytes, called from 1 place: FUN_800c7230 */
void FUN_801d9c64(double param_1,double param_2,double param_3)

{
  DAT_8030e880 = 1;
  DAT_8030e89c = (float)param_1;
  DAT_8030e8a0 = (float)param_2;
  DAT_8030e8a4 = (float)param_3;
  FUN_802871d8();
  DAT_8030e948 = 1;
  DAT_8030e964 = (float)param_1;
  DAT_8030e968 = (float)param_2;
  DAT_8030e96c = (float)param_3;
  FUN_8028b784(param_1,param_2,param_3);
  return;
}

/* 801d9cf0 FUN_801d9cf0 - 60 bytes, called from 4 places: FUN_800c6e68, FUN_800c7454, FUN_800dc888, FUN_800dcbd8 */
void FUN_801d9cf0(double param_1,double param_2,double param_3)

{
  DAT_8030e880 = 1;
  DAT_8030e89c = (float)param_1;
  DAT_8030e8a0 = (float)param_2;
  DAT_8030e8a4 = (float)param_3;
  FUN_802871d8();
  return;
}

/* 801d9d2c FUN_801d9d2c - 896 bytes, called from 2 places: FUN_801d9b34, FUN_801da0ac
 *   Uses: matrix_transform_point.
 */
void FUN_801d9d2c(int param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;

  dVar3 = 0.0;
  local_70 = 0.0;
  local_74 = 0.0;
  param_1 = param_1 + param_2 * 0x28;
  local_78 = 0.0;
  switch(param_2) {
  case 0:
  case 1:
    dVar2 = dVar3;
    dVar5 = dVar3;
    dVar1 = dVar3;
    dVar4 = dVar3;
    if (*(int *)(param_1 + 4) == 1) {
      if (param_3 != 0) {
        matrix_transform_point(0,param_1 + 8,&local_6c);
        local_6c = *(undefined4 *)(param_1 + 8);
        local_68 = *(undefined4 *)(param_1 + 0xc);
        local_64 = *(undefined4 *)(param_1 + 0x10);
        FUN_80292648(&local_6c);
        FUN_80291be4(0,&local_6c,&local_78);
      }
      dVar2 = (double)*(float *)(param_1 + 0x14);
      dVar3 = (double)*(float *)(param_1 + 0x18);
      dVar5 = (double)*(float *)(param_1 + 0x1c);
      dVar1 = (double)*(float *)(param_1 + 0x20);
      dVar4 = (double)*(float *)(param_1 + 0x24);
    }
    if (param_2 == 0) {
      FUN_802a210c((double)local_78,(double)local_74,(double)local_70);
      FUN_802a20f4(dVar2,dVar3);
      FUN_802a20dc(dVar5,dVar1,dVar4);
    }
    else {
      FUN_802a75c8((double)local_78,(double)local_74,(double)local_70);
      FUN_802a75b0(dVar2,dVar3);
      FUN_802a7598(dVar5,dVar1,dVar4);
    }
    break;
  case 2:
  case 7:
    dVar2 = dVar3;
    dVar5 = dVar3;
    if (*(int *)(param_1 + 4) == 1) {
      dVar3 = (double)*(float *)(param_1 + 0x1c);
      dVar2 = (double)*(float *)(param_1 + 0x20);
      dVar5 = (double)*(float *)(param_1 + 0x24);
    }
    if (param_2 == 2) {
      FUN_802871d8(dVar3,dVar2,dVar5);
    }
    else {
      FUN_8028b784(dVar3,dVar2,dVar5);
    }
    break;
  case 3:
    FUN_80287274(1,*(undefined4 *)(param_1 + 4));
    if (*(int *)(param_1 + 4) != 0) {
      if (param_3 != 0) {
        local_78 = *(float *)(param_1 + 8);
        local_74 = *(float *)(param_1 + 0xc);
        local_70 = *(float *)(param_1 + 0x10);
        FUN_80292648(&local_78);
        FUN_8028708c((double)local_78,(double)local_74,(double)local_70,1);
      }
      FUN_80287124((double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
                   (double)*(float *)(param_1 + 0x24),1);
    }
    break;
  case 4:
  case 5:
  case 6:
    param_2 = param_2 + -2;
    FUN_80287274(param_2,*(undefined4 *)(param_1 + 4));
    if (*(int *)(param_1 + 4) != 0) {
      if (param_3 != 0) {
        FUN_8028703c((double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0xc),
                     (double)*(float *)(param_1 + 0x10),param_2);
      }
      FUN_80286fec((double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18),param_2);
      FUN_80287124((double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
                   (double)*(float *)(param_1 + 0x24),param_2);
    }
    break;
  case 8:
    FUN_8028b820(1,*(undefined4 *)(param_1 + 4));
    if (*(int *)(param_1 + 4) != 0) {
      if (param_3 != 0) {
        local_78 = *(float *)(param_1 + 8);
        local_74 = *(float *)(param_1 + 0xc);
        local_70 = *(float *)(param_1 + 0x10);
        FUN_80292648(&local_78);
        FUN_8028b63c((double)local_78,(double)local_74,(double)local_70,1);
      }
      FUN_8028b6d4((double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
                   (double)*(float *)(param_1 + 0x24),1);
    }
    break;
  case 9:
  case 10:
  case 0xb:
    param_2 = param_2 + -7;
    FUN_8028b820(param_2,*(undefined4 *)(param_1 + 4));
    if (*(int *)(param_1 + 4) != 0) {
      if (param_3 != 0) {
        FUN_8028b5ec((double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0xc),
                     (double)*(float *)(param_1 + 0x10),param_2);
      }
      FUN_8028b59c((double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18),param_2);
      FUN_8028b6d4((double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
                   (double)*(float *)(param_1 + 0x24),param_2);
    }
  }
  return;
}

/* 801da0ac FUN_801da0ac - 276 bytes, called from 2 places: FUN_80101828, FUN_801da1c0 */
void FUN_801da0ac(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = &DAT_8030e830;
  iVar3 = 0;
  do {
    FUN_801d9d2c(&DAT_8030e830,iVar3,1);
    iVar3 = iVar3 + 1;
    *puVar4 = 0;
    puVar4 = puVar4 + 10;
  } while (iVar3 < 0xc);
  if (DAT_80347534 != DAT_80347538) {
    DAT_80347540 = DAT_80347538;
  }
  if (DAT_80347538 != -1) {
    fVar2 = 0.0;
    fVar1 = -(((DAT_8030e8cc + DAT_8030e8c4 + DAT_8030e8c8) / 3.0) * 128.0 - 256.0);
    if ((0.0 <= fVar1) && (fVar2 = fVar1, 255.0 < fVar1)) {
      fVar2 = 255.0;
    }
    DAT_80347538 = (int)fVar2;
  }
  if (DAT_80347534 != DAT_80347538) {
    DAT_80347534 = DAT_80347538;
    FUN_801cae84(FUN_801e74c4,0);
  }
  return;
}

/* 801da1c0 FUN_801da1c0 - 708 bytes, called from 4 places: FUN_80101264, FUN_801c8df0, FUN_801dbe88, FUN_8022a68c */
void FUN_801da1c0(void)

{
  DAT_8030e838 = 0x3f800000;
  DAT_8030e83c = 0x3f800000;
  DAT_8030e840 = 0x3f800000;
  DAT_8030e844 = 0x3f800000;
  DAT_8030e848 = 0x3ecccccd;
  DAT_8030e854 = 0x3f800000;
  DAT_8030e850 = 0x3f800000;
  DAT_8030e84c = 0x3f800000;
  DAT_8030e888 = 0;
  DAT_8030e88c = 0;
  DAT_8030e890 = 0;
  DAT_8030e894 = 0;
  DAT_8030e898 = 0;
  DAT_8030e8a4 = 0x3ecccccd;
  DAT_8030e8a0 = 0x3ecccccd;
  DAT_8030e89c = 0x3ecccccd;
  DAT_80347668 = 0;
  DAT_8030e834 = 1;
  DAT_8030e858 = DAT_8030e830;
  DAT_8030e85c = 1;
  DAT_8030e860 = 0x3f800000;
  DAT_8030e864 = 0x3f800000;
  DAT_8030e868 = 0x3f800000;
  DAT_8030e86c = 0x3f800000;
  DAT_8030e870 = 0x3ecccccd;
  DAT_8030e874 = 0x3f800000;
  DAT_8030e878 = 0x3f800000;
  DAT_8030e87c = 0x3f800000;
  DAT_8030e884 = 1;
  DAT_8030e948 = DAT_8030e880;
  DAT_8030e94c = 1;
  DAT_8030e950 = 0;
  DAT_8030e954 = 0;
  DAT_8030e958 = 0;
  DAT_8030e95c = 0;
  DAT_8030e960 = 0;
  DAT_8030e964 = 0x3ecccccd;
  DAT_8030e968 = 0x3ecccccd;
  DAT_8030e96c = 0x3ecccccd;
  DAT_8030e8b0 = 0x3f800000;
  DAT_8030e8b4 = 0xbf800000;
  DAT_8030e8b8 = 0x3f800000;
  DAT_8030e8bc = 0;
  DAT_8030e8c0 = 0;
  DAT_8030e8cc = 0x3f800000;
  DAT_8030e8c8 = 0x3f800000;
  DAT_8030e8c4 = 0x3f800000;
  DAT_8030e8d8 = 0;
  DAT_8030e8dc = 0;
  DAT_8030e8e0 = 0;
  DAT_8030e8e4 = 0x40000000;
  DAT_8030e8e8 = 0x41200000;
  DAT_8030e8f4 = 0x3f800000;
  DAT_8030e8f0 = 0x3f800000;
  DAT_8030e8ec = 0x3f800000;
  DAT_8030e8ac = 1;
  DAT_8030e970 = DAT_8030e8a8;
  DAT_8030e974 = 1;
  DAT_8030e978 = 0x3f800000;
  DAT_8030e97c = 0xbf800000;
  DAT_8030e980 = 0x3f800000;
  DAT_8030e984 = 0;
  DAT_8030e988 = 0;
  DAT_8030e98c = 0x3f800000;
  DAT_8030e990 = 0x3f800000;
  DAT_8030e994 = 0x3f800000;
  DAT_8030e8d4 = 0;
  DAT_8030e8f8 = DAT_8030e8d0;
  DAT_8030e8fc = 0;
  DAT_8030e900 = 0;
  DAT_8030e904 = 0;
  DAT_8030e908 = 0;
  DAT_8030e90c = 0x40000000;
  DAT_8030e910 = 0x41200000;
  DAT_8030e914 = 0x3f800000;
  DAT_8030e918 = 0x3f800000;
  DAT_8030e91c = 0x3f800000;
  DAT_8030e920 = DAT_8030e8d0;
  DAT_8030e924 = 0;
  DAT_8030e928 = 0;
  DAT_8030e92c = 0;
  DAT_8030e930 = 0;
  DAT_8030e934 = 0x40000000;
  DAT_8030e938 = 0x41200000;
  DAT_8030e93c = 0x3f800000;
  DAT_8030e940 = 0x3f800000;
  DAT_8030e944 = 0x3f800000;
  DAT_8030e998 = DAT_8030e8d0;
  DAT_8030e99c = 0;
  DAT_8030e9a0 = 0;
  DAT_8030e9a4 = 0;
  DAT_8030e9a8 = 0;
  DAT_8030e9ac = 0x40000000;
  DAT_8030e9b0 = 0x41200000;
  DAT_8030e9b4 = 0x3f800000;
  DAT_8030e9b8 = 0x3f800000;
  DAT_8030e9bc = 0x3f800000;
  DAT_8030e9c0 = DAT_8030e8d0;
  DAT_8030e9c4 = 0;
  DAT_8030e9c8 = 0;
  DAT_8030e9cc = 0;
  DAT_8030e9d0 = 0;
  DAT_8030e9d4 = 0x40000000;
  DAT_8030e9d8 = 0x41200000;
  DAT_8030e9dc = 0x3f800000;
  DAT_8030e9e0 = 0x3f800000;
  DAT_8030e9e4 = 0x3f800000;
  DAT_8030e9e8 = DAT_8030e8d0;
  DAT_8030e9ec = 0;
  DAT_8030e9f0 = 0;
  DAT_8030e9f4 = 0;
  DAT_8030e9f8 = 0;
  DAT_8030e9fc = 0x40000000;
  DAT_8030ea00 = 0x41200000;
  DAT_8030ea04 = 0x3f800000;
  DAT_8030ea08 = 0x3f800000;
  DAT_8030ea0c = 0x3f800000;
  FUN_802872c4(4);
  FUN_8028b870(4);
  FUN_801da0ac();
  return;
}

/* 801da484 FUN_801da484 - 76 bytes, called from 2 places: FUN_80223b88
 *   Text it uses: "NJCM", "NJBM"
 */
int FUN_801da484(int *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;

  piVar2 = &DAT_802f65c0;
  iVar3 = 8;
  do {
    if (*param_1 == *piVar2) {
      sVar1 = *(short *)(piVar2 + 2);
      goto LAB_801da4b8;
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 3;
  } while (0 < iVar3);
  sVar1 = -1;
LAB_801da4b8:
  if (sVar1 < 0) {
    return param_1[1];
  }
  return param_1[1];
}

/* 801da4d0 FUN_801da4d0 - 76 bytes, called from 1 place: FUN_80222c80
 *   Text it uses: "NJCM", "NJBM"
 */
int FUN_801da4d0(int *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;

  piVar2 = &DAT_802f65c0;
  iVar3 = 8;
  do {
    if (*param_1 == *piVar2) {
      sVar1 = *(short *)(piVar2 + 2);
      goto LAB_801da504;
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 3;
  } while (0 < iVar3);
  sVar1 = -1;
LAB_801da504:
  if (sVar1 < 0) {
    return *param_1;
  }
  return 0;
}

/* 801da51c FUN_801da51c - 116 bytes, called from 2 places: FUN_801daeb8
 *   Text it uses: "NJCM", "NJBM"
 */
int FUN_801da51c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;

  iVar2 = 8;
  piVar1 = &DAT_802f65c0;
  do {
    if (*param_1 == *piVar1) {
      iVar2 = (int)*(short *)(piVar1 + 2);
      goto LAB_801da56c;
    }
    iVar2 = iVar2 + -1;
    piVar1 = piVar1 + 3;
  } while (0 < iVar2);
  iVar2 = -1;
LAB_801da56c:
  sVar4 = (short)iVar2;
  if (sVar4 < 0) {
    if ((param_1[1] & 0x80000000U) == 0) {
      param_1[1] = -1;
      *param_1 = (int)(*param_1 + (int)param_1);
      if (param_1[2] != 0) {
        iVar3 = param_1[2] + (int)param_1;
        FUN_801c8828(iVar3);
        param_1[2] = *(int *)(iVar3 + 8);
        param_1[3] = *(int *)(iVar3 + 0xc);
      }
      FUN_801c8828(*param_1);
    }
  }
  else {
    if (sVar4 == 6) {
      FUN_801da6a8(param_1 + 4);
      if (param_1[2] != 0) {
        param_1[2] = (int)param_1 + param_1[2] + 8;
        FUN_801daa5c(param_1[2]);
      }
      *(undefined1 *)param_1 = 0x67;
      iVar2 = FUN_801da64c();
      return iVar2;
    }
    if (sVar4 < 6) {
      if (sVar4 != 4) {
        iVar2 = FUN_801da64c();
        return iVar2;
      }
      FUN_801da748(param_1 + 4);
      if (param_1[2] != 0) {
        param_1[2] = (int)param_1 + param_1[2] + 8;
        FUN_801daa5c(param_1[2]);
      }
      *(undefined1 *)param_1 = 0x67;
      iVar2 = FUN_801da64c();
      return iVar2;
    }
  }
  return iVar2;
}

/* 801da590 thunk_FUN_801da64c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_801da64c(void)

{
  undefined4 unaff_r30;

  return unaff_r30;
}

/* 801da64c FUN_801da64c - 32 bytes, called from 3 places: FUN_801da51c */
undefined4 FUN_801da64c(void)

{
  undefined4 unaff_r30;

  return unaff_r30;
}

/* 801da66c FUN_801da66c - 60 bytes, called from 2 places: FUN_80223b88
 *   Text it uses: "NJCM", "NJBM"
 */
int FUN_801da66c(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 8;
  piVar2 = &DAT_802f65c0;
  do {
    if (*param_1 == *piVar2) {
      return (int)*(short *)(piVar2 + 2);
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar2 + 3;
  } while (0 < iVar1);
  return -1;
}

/* 801da6a8 FUN_801da6a8 - 160 bytes, called from 1 place */
void FUN_801da6a8(int *param_1)

{
  int iVar1;
  int iVar2;

  if (*param_1 != 0) {
    iVar1 = *param_1 + (int)param_1;
    *param_1 = iVar1;
    iVar2 = (int)*(short *)(param_1 + 6);
    do {
      if (*(int *)(iVar1 + 0xc) != 0) {
        *(int *)(iVar1 + 0xc) = iVar1 + *(int *)(iVar1 + 0xc) + 0xc;
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
      }
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + 0x18;
    } while (0 < iVar2);
  }
  if (param_1[1] == 0) {
    return;
  }
  iVar1 = (int)param_1 + param_1[1] + 4;
  param_1[1] = iVar1;
  iVar2 = (int)*(short *)((int)param_1 + 0x1a);
  do {
    if (*(int *)(iVar1 + 4) != 0) {
      *(int *)(iVar1 + 4) = iVar1 + *(int *)(iVar1 + 4) + 4;
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 8;
  } while (0 < iVar2);
  return;
}

/* 801da748 FUN_801da748 - 788 bytes, called from 9 places: FUN_801da748 */
void FUN_801da748(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (*param_1 != 0) {
    iVar1 = *param_1 + (int)param_1;
    *param_1 = iVar1;
    if (*(int *)(iVar1 + 0x10) != 0) {
      *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
    }
  }
  if (param_1[0xb] != 0) {
    param_1[0xb] = (int)param_1 + param_1[0xb] + 0x2c;
    piVar3 = (int *)param_1[0xb];
    if (*piVar3 != 0) {
      iVar1 = *piVar3 + (int)piVar3;
      *piVar3 = iVar1;
      if (*(int *)(iVar1 + 0x10) != 0) {
        *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
      }
    }
    if (piVar3[0xb] != 0) {
      piVar3[0xb] = (int)piVar3 + piVar3[0xb] + 0x2c;
      piVar2 = (int *)piVar3[0xb];
      if (*piVar2 != 0) {
        iVar1 = *piVar2 + (int)piVar2;
        *piVar2 = iVar1;
        if (*(int *)(iVar1 + 0x10) != 0) {
          *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
        }
      }
      if (piVar2[0xb] != 0) {
        piVar2[0xb] = (int)piVar2 + piVar2[0xb] + 0x2c;
        FUN_801da748(piVar2[0xb]);
      }
      if (piVar2[0xc] != 0) {
        piVar2[0xc] = (int)piVar2 + piVar2[0xc] + 0x30;
        FUN_801da748(piVar2[0xc]);
      }
    }
    if (piVar3[0xc] != 0) {
      piVar3[0xc] = (int)piVar3 + piVar3[0xc] + 0x30;
      piVar3 = (int *)piVar3[0xc];
      if (*piVar3 != 0) {
        iVar1 = *piVar3 + (int)piVar3;
        *piVar3 = iVar1;
        if (*(int *)(iVar1 + 0x10) != 0) {
          *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
        }
      }
      if (piVar3[0xb] != 0) {
        piVar3[0xb] = (int)piVar3 + piVar3[0xb] + 0x2c;
        FUN_801da748(piVar3[0xb]);
      }
      if (piVar3[0xc] != 0) {
        piVar3[0xc] = (int)piVar3 + piVar3[0xc] + 0x30;
        FUN_801da748(piVar3[0xc]);
      }
    }
  }
  if (param_1[0xc] != 0) {
    param_1[0xc] = (int)param_1 + param_1[0xc] + 0x30;
    piVar3 = (int *)param_1[0xc];
    if (*piVar3 != 0) {
      iVar1 = *piVar3 + (int)piVar3;
      *piVar3 = iVar1;
      if (*(int *)(iVar1 + 0x10) != 0) {
        *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
      }
    }
    if (piVar3[0xb] != 0) {
      piVar3[0xb] = (int)piVar3 + piVar3[0xb] + 0x2c;
      piVar2 = (int *)piVar3[0xb];
      if (*piVar2 != 0) {
        iVar1 = *piVar2 + (int)piVar2;
        *piVar2 = iVar1;
        if (*(int *)(iVar1 + 0x10) != 0) {
          *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
        }
      }
      if (piVar2[0xb] != 0) {
        piVar2[0xb] = (int)piVar2 + piVar2[0xb] + 0x2c;
        FUN_801da748(piVar2[0xb]);
      }
      if (piVar2[0xc] != 0) {
        piVar2[0xc] = (int)piVar2 + piVar2[0xc] + 0x30;
        FUN_801da748(piVar2[0xc]);
      }
    }
    if (piVar3[0xc] != 0) {
      piVar3[0xc] = (int)piVar3 + piVar3[0xc] + 0x30;
      piVar3 = (int *)piVar3[0xc];
      if (*piVar3 != 0) {
        iVar1 = *piVar3 + (int)piVar3;
        *piVar3 = iVar1;
        if (*(int *)(iVar1 + 0x10) != 0) {
          *(int *)(iVar1 + 0x10) = iVar1 + *(int *)(iVar1 + 0x10) + 0x10;
        }
      }
      if (piVar3[0xb] != 0) {
        piVar3[0xb] = (int)piVar3 + piVar3[0xb] + 0x2c;
        FUN_801da748(piVar3[0xb]);
      }
      if (piVar3[0xc] != 0) {
        piVar3[0xc] = (int)piVar3 + piVar3[0xc] + 0x30;
        FUN_801da748(piVar3[0xc]);
      }
    }
  }
  return;
}

/* 801daa5c FUN_801daa5c - 956 bytes, called from 10 places: FUN_801daa5c */
void FUN_801daa5c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = param_1 + *(int *)(param_1 + 4);
    piVar4 = (int *)(iVar1 + 4);
    *(int **)(param_1 + 4) = piVar4;
    if (*(int *)(iVar1 + 4) != 0) {
      *piVar4 = *(int *)(iVar1 + 4) + (int)piVar4;
    }
    if (*(int *)(iVar1 + 8) != 0) {
      *(int *)(iVar1 + 8) = (int)piVar4 + *(int *)(iVar1 + 8) + 4;
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(int *)(param_1 + 0x2c) = param_1 + *(int *)(param_1 + 0x2c) + 0x2c;
    iVar1 = *(int *)(param_1 + 0x2c);
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = iVar1 + *(int *)(iVar1 + 4);
      piVar4 = (int *)(iVar2 + 4);
      *(int **)(iVar1 + 4) = piVar4;
      if (*(int *)(iVar2 + 4) != 0) {
        *piVar4 = *(int *)(iVar2 + 4) + (int)piVar4;
      }
      if (*(int *)(iVar2 + 8) != 0) {
        *(int *)(iVar2 + 8) = (int)piVar4 + *(int *)(iVar2 + 8) + 4;
      }
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      *(int *)(iVar1 + 0x2c) = iVar1 + *(int *)(iVar1 + 0x2c) + 0x2c;
      iVar2 = *(int *)(iVar1 + 0x2c);
      if (*(int *)(iVar2 + 4) != 0) {
        iVar3 = iVar2 + *(int *)(iVar2 + 4);
        piVar4 = (int *)(iVar3 + 4);
        *(int **)(iVar2 + 4) = piVar4;
        if (*(int *)(iVar3 + 4) != 0) {
          *piVar4 = *(int *)(iVar3 + 4) + (int)piVar4;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          *(int *)(iVar3 + 8) = (int)piVar4 + *(int *)(iVar3 + 8) + 4;
        }
      }
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *(int *)(iVar2 + 0x2c) = iVar2 + *(int *)(iVar2 + 0x2c) + 0x2c;
        FUN_801daa5c(*(undefined4 *)(iVar2 + 0x2c));
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        *(int *)(iVar2 + 0x30) = iVar2 + *(int *)(iVar2 + 0x30) + 0x30;
        FUN_801daa5c(*(undefined4 *)(iVar2 + 0x30));
      }
    }
    if (*(int *)(iVar1 + 0x30) != 0) {
      *(int *)(iVar1 + 0x30) = iVar1 + *(int *)(iVar1 + 0x30) + 0x30;
      iVar1 = *(int *)(iVar1 + 0x30);
      if (*(int *)(iVar1 + 4) != 0) {
        iVar2 = iVar1 + *(int *)(iVar1 + 4);
        piVar4 = (int *)(iVar2 + 4);
        *(int **)(iVar1 + 4) = piVar4;
        if (*(int *)(iVar2 + 4) != 0) {
          *piVar4 = *(int *)(iVar2 + 4) + (int)piVar4;
        }
        if (*(int *)(iVar2 + 8) != 0) {
          *(int *)(iVar2 + 8) = (int)piVar4 + *(int *)(iVar2 + 8) + 4;
        }
      }
      if (*(int *)(iVar1 + 0x2c) != 0) {
        *(int *)(iVar1 + 0x2c) = iVar1 + *(int *)(iVar1 + 0x2c) + 0x2c;
        FUN_801daa5c(*(undefined4 *)(iVar1 + 0x2c));
      }
      if (*(int *)(iVar1 + 0x30) != 0) {
        *(int *)(iVar1 + 0x30) = iVar1 + *(int *)(iVar1 + 0x30) + 0x30;
        FUN_801daa5c(*(undefined4 *)(iVar1 + 0x30));
      }
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(int *)(param_1 + 0x30) = param_1 + *(int *)(param_1 + 0x30) + 0x30;
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = iVar1 + *(int *)(iVar1 + 4);
      piVar4 = (int *)(iVar2 + 4);
      *(int **)(iVar1 + 4) = piVar4;
      if (*(int *)(iVar2 + 4) != 0) {
        *piVar4 = *(int *)(iVar2 + 4) + (int)piVar4;
      }
      if (*(int *)(iVar2 + 8) != 0) {
        *(int *)(iVar2 + 8) = (int)piVar4 + *(int *)(iVar2 + 8) + 4;
      }
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      *(int *)(iVar1 + 0x2c) = iVar1 + *(int *)(iVar1 + 0x2c) + 0x2c;
      iVar2 = *(int *)(iVar1 + 0x2c);
      if (*(int *)(iVar2 + 4) != 0) {
        iVar3 = iVar2 + *(int *)(iVar2 + 4);
        piVar4 = (int *)(iVar3 + 4);
        *(int **)(iVar2 + 4) = piVar4;
        if (*(int *)(iVar3 + 4) != 0) {
          *piVar4 = *(int *)(iVar3 + 4) + (int)piVar4;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          *(int *)(iVar3 + 8) = (int)piVar4 + *(int *)(iVar3 + 8) + 4;
        }
      }
      if (*(int *)(iVar2 + 0x2c) != 0) {
        *(int *)(iVar2 + 0x2c) = iVar2 + *(int *)(iVar2 + 0x2c) + 0x2c;
        FUN_801daa5c(*(undefined4 *)(iVar2 + 0x2c));
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        *(int *)(iVar2 + 0x30) = iVar2 + *(int *)(iVar2 + 0x30) + 0x30;
        FUN_801daa5c(*(undefined4 *)(iVar2 + 0x30));
      }
    }
    if (*(int *)(iVar1 + 0x30) != 0) {
      *(int *)(iVar1 + 0x30) = iVar1 + *(int *)(iVar1 + 0x30) + 0x30;
      iVar1 = *(int *)(iVar1 + 0x30);
      if (*(int *)(iVar1 + 4) != 0) {
        iVar2 = iVar1 + *(int *)(iVar1 + 4);
        piVar4 = (int *)(iVar2 + 4);
        *(int **)(iVar1 + 4) = piVar4;
        if (*(int *)(iVar2 + 4) != 0) {
          *piVar4 = *(int *)(iVar2 + 4) + (int)piVar4;
        }
        if (*(int *)(iVar2 + 8) != 0) {
          *(int *)(iVar2 + 8) = (int)piVar4 + *(int *)(iVar2 + 8) + 4;
        }
      }
      if (*(int *)(iVar1 + 0x2c) != 0) {
        *(int *)(iVar1 + 0x2c) = iVar1 + *(int *)(iVar1 + 0x2c) + 0x2c;
        FUN_801daa5c(*(undefined4 *)(iVar1 + 0x2c));
      }
      if (*(int *)(iVar1 + 0x30) != 0) {
        *(int *)(iVar1 + 0x30) = iVar1 + *(int *)(iVar1 + 0x30) + 0x30;
        FUN_801daa5c(*(undefined4 *)(iVar1 + 0x30));
      }
    }
  }
  return;
}

/* 801dae18 FUN_801dae18 - 64 bytes, called from 1 place: FUN_801daeb8 */
void FUN_801dae18(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (*param_1 == 0) {
    return;
  }
  piVar1 = (int *)(*param_1 + param_2);
  *param_1 = (int)piVar1;
  for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    *piVar1 = *piVar1 + param_2;
    piVar1 = piVar1 + 3;
  }
  return;
}

/* 801dae58 FUN_801dae58 - 96 bytes, called from 1 place: FUN_80229e54 */
undefined4 FUN_801dae58(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_801cc3c4();
  iVar3 = 0;
  while (iVar2 = FUN_80227af0(iVar3,uVar1), iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
  FUN_801daeb8(uVar1);
  return uVar1;
}

/* 801daeb8 FUN_801daeb8 - 620 bytes, called from 5 places: FUN_801dae58, FUN_801db124, FUN_801db1a4, FUN_801db244, FUN_801db2c8 */
void FUN_801daeb8(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1[1] != 0) {
    iVar1 = param_1[1] + (int)param_1;
    param_1[1] = iVar1;
    for (iVar8 = 0; iVar8 < *param_1; iVar8 = iVar8 + 1) {
      if (*(int *)(iVar1 + 8) != 0) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + (int)param_1;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (int)param_1;
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + (int)param_1;
      }
      if (*(int *)(iVar1 + 0x14) != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + (int)param_1;
        piVar5 = *(int **)(iVar1 + 0x14);
        piVar3 = piVar5;
        for (iVar2 = 0; iVar2 < *piVar5; iVar2 = iVar2 + 1) {
          if (piVar3[1] != 0) {
            piVar3[1] = piVar3[1] + (int)param_1;
          }
          piVar3 = piVar3 + 1;
        }
        piVar3 = *(int **)(iVar1 + 0x14);
        iVar2 = *piVar3;
        for (iVar7 = 0; piVar3 = piVar3 + 1, iVar7 < iVar2; iVar7 = iVar7 + 1) {
          if ((*piVar3 != 0) && (sVar4 = FUN_801da51c(), -1 < sVar4)) {
            *piVar3 = *piVar3 + 4;
          }
        }
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + (int)param_1;
        piVar5 = *(int **)(iVar1 + 0x18);
        piVar3 = piVar5;
        for (iVar2 = 0; iVar2 < *piVar5; iVar2 = iVar2 + 1) {
          if (piVar3[1] != 0) {
            piVar3[1] = piVar3[1] + (int)param_1;
          }
          piVar3 = piVar3 + 1;
        }
        piVar3 = *(int **)(iVar1 + 0x18);
        iVar7 = *piVar3;
        for (iVar2 = 0; piVar3 = piVar3 + 1, iVar2 < iVar7; iVar2 = iVar2 + 1) {
          if (*piVar3 != 0) {
            FUN_801da51c();
          }
        }
      }
      if (*(int *)(iVar1 + 0x1c) != 0) {
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + (int)param_1;
        piVar5 = *(int **)(iVar1 + 0x1c);
        piVar3 = piVar5;
        for (iVar2 = 0; iVar2 < *piVar5; iVar2 = iVar2 + 1) {
          if (piVar3[1] != 0) {
            piVar3[1] = piVar3[1] + (int)param_1;
          }
          piVar3 = piVar3 + 1;
        }
        piVar3 = *(int **)(iVar1 + 0x1c);
        iVar7 = *piVar3;
        for (iVar2 = 0; piVar3 = piVar3 + 1, iVar2 < iVar7; iVar2 = iVar2 + 1) {
          iVar6 = *piVar3;
          if (iVar6 != 0) {
            FUN_801c8828(iVar6);
            if (iVar6 == 0) {
              *piVar3 = 0;
            }
            else {
              *piVar3 = iVar6 + 8;
            }
          }
        }
      }
      if (*(int *)(iVar1 + 0x20) != 0) {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + (int)param_1;
        FUN_801dae18(*(undefined4 *)(iVar1 + 0x20),param_1);
      }
      iVar1 = iVar1 + 0x68;
    }
  }
  return;
}

/* 801db124 FUN_801db124 - 128 bytes, called from 22 places: FUN_8000c8ac, FUN_8006e244, FUN_8006e924, FUN_8006eb88, FUN_800c2f4c, ...
 *   Same function in the Dreamcast version: FUN_8c027cca.
 */
undefined4 FUN_801db124(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_80250850();
  iVar3 = 0;
  while (iVar1 = FUN_80227af0(iVar3,param_1), iVar1 != 0) {
    iVar3 = iVar3 + 1;
  }
  uVar2 = FUN_801e13b0(param_1,*(int *)(*(int *)(param_1 + 0x10) + param_1) * 0x2c +
                               *(int *)(param_1 + 0x10) + 4);
  FUN_801daeb8();
  return uVar2;
}

/* 801db1a4 FUN_801db1a4 - 160 bytes, called from 3 places: FUN_8000aa58, FUN_801d67dc */
undefined4 FUN_801db1a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_8022ae04();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_8022aca8(param_1);
    FUN_80250850();
    iVar4 = 0;
    while (iVar2 = FUN_80227af0(iVar4,iVar1), iVar2 != 0) {
      iVar4 = iVar4 + 1;
    }
    uVar3 = FUN_801e13b0(iVar1,*(int *)(*(int *)(iVar1 + 0x10) + iVar1) * 0x2c +
                               *(int *)(iVar1 + 0x10) + 4);
    FUN_801daeb8();
  }
  return uVar3;
}

/* 801db244 FUN_801db244 - 132 bytes, called from 20 places: FUN_8006eb88, FUN_800c81f0, FUN_800ebd20, FUN_800edb70, FUN_80109f90, ... */
undefined4 FUN_801db244(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_801cc3c4();
  FUN_80250850();
  iVar4 = 0;
  while (iVar2 = FUN_80227af0(iVar4,iVar1), iVar2 != 0) {
    iVar4 = iVar4 + 1;
  }
  uVar3 = FUN_801e13b0(iVar1,*(int *)(*(int *)(iVar1 + 0x10) + iVar1) * 0x2c +
                             *(int *)(iVar1 + 0x10) + 4);
  FUN_801daeb8();
  return uVar3;
}

/* 801db2c8 FUN_801db2c8 - 608 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "MLD FAST HANDLE ERROR"
 *   Uses: memFree, debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c027a26.
 */
void FUN_801db2c8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  bVar1 = *(byte *)(param_1 + 0x19);
  piVar6 = *(int **)(param_1 + 0x24);
  if (bVar1 == 4) {
    if (piVar6[4] == 1) {
      *(undefined1 *)(param_1 + 0x19) = 5;
      return;
    }
    if (piVar6[2] == 0) {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
      return;
    }
    return;
  }
  if (bVar1 < 4) {
    if (bVar1 == 1) {
      iVar2 = FUN_801cc1a4(*piVar6);
      if (iVar2 == 1) {
        iVar2 = FUN_801cc0a0(*piVar6);
        piVar6[2] = iVar2;
        *piVar6 = 0;
        *(undefined1 *)(param_1 + 0x19) = 2;
        return;
      }
      return;
    }
    if (bVar1 != 0) {
      if (2 < bVar1) {
        FUN_80109eec(piVar6[2],piVar6[1],*(undefined2 *)(piVar6 + 7));
        piVar6[5] = 1;
        *(undefined1 *)(param_1 + 0x19) = 4;
        return;
      }
      iVar5 = piVar6[3];
      iVar2 = 0;
      do {
        if (0xfffff < iVar2) {
LAB_801db410:
          piVar6[3] = iVar5;
          return;
        }
        iVar3 = FUN_80227af0(iVar5,piVar6[2]);
        if (iVar3 == 0) {
          iVar2 = piVar6[2];
          iVar2 = FUN_801e13b0(iVar2,*(int *)(*(int *)(iVar2 + 0x10) + iVar2) * 0x2c +
                                     *(int *)(iVar2 + 0x10) + 4);
          piVar6[2] = iVar2;
          FUN_801daeb8(piVar6[2]);
          DAT_803474dc = 0;
          if (piVar6[6] == 0) {
            piVar6[5] = 1;
            *(undefined1 *)(param_1 + 0x19) = 4;
          }
          else {
            *(undefined1 *)(param_1 + 0x19) = 3;
          }
          goto LAB_801db410;
        }
        iVar2 = iVar2 + iVar3;
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  else if (bVar1 != 0xfe) {
    if (bVar1 < 0xfe) {
      if (5 < bVar1) {
        return;
      }
      if (piVar6[2] != 0) {
        FUN_802273e0(piVar6[2],0);
      }
      if (piVar6[2] != 0) {
        memFree();
      }
      *(undefined1 *)(param_1 + 0x19) = 0xff;
      return;
    }
    piVar4 = &DAT_80312d00;
    iVar2 = 0;
    iVar5 = 0x10;
    do {
      if (*piVar4 == param_1) {
        (&DAT_80312d00)[iVar2] = 0;
        break;
      }
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (0xf < iVar2) {
      debug_printf_removed("MLD FAST HANDLE ERROR");
    }
    if (*piVar6 != 0) {
      FUN_801cc0e4();
    }
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    return;
  }
  iVar2 = FUN_801cc1b4(piVar6[1]);
  *piVar6 = iVar2;
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}

/* 801db528 FUN_801db528 - 208 bytes, called from 3 places: FUN_800c81f0, FUN_800de9bc */
undefined4 FUN_801db528(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar2 = &DAT_80312d00;
  iVar3 = 0;
  iVar5 = 2;
  do {
    iVar4 = iVar3;
    if (((((*piVar2 == param_1) || (iVar4 = iVar3 + 1, piVar2[1] == param_1)) ||
         (iVar4 = iVar3 + 2, piVar2[2] == param_1)) ||
        ((iVar4 = iVar3 + 3, piVar2[3] == param_1 || (iVar4 = iVar3 + 4, piVar2[4] == param_1)))) ||
       ((iVar4 = iVar3 + 5, piVar2[5] == param_1 ||
        ((iVar4 = iVar3 + 6, piVar2[6] == param_1 || (iVar4 = iVar3 + 7, piVar2[7] == param_1))))))
    break;
    piVar2 = piVar2 + 8;
    iVar3 = iVar3 + 8;
    iVar5 = iVar5 + -1;
    iVar4 = iVar3;
  } while (iVar5 != 0);
  if (0xf < iVar4) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar3 + 0x14) == 1) {
    uVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 8) = 0;
    return uVar1;
  }
  return 0;
}

/* 801db5f8 FUN_801db5f8 - 184 bytes, called from 3 places: FUN_800c81f0, FUN_800de9bc */
undefined4 FUN_801db5f8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = &DAT_80312d00;
  iVar2 = 0;
  iVar4 = 2;
  do {
    iVar3 = iVar2;
    if (((((*piVar1 == param_1) || (iVar3 = iVar2 + 1, piVar1[1] == param_1)) ||
         (iVar3 = iVar2 + 2, piVar1[2] == param_1)) ||
        ((iVar3 = iVar2 + 3, piVar1[3] == param_1 || (iVar3 = iVar2 + 4, piVar1[4] == param_1)))) ||
       ((iVar3 = iVar2 + 5, piVar1[5] == param_1 ||
        ((iVar3 = iVar2 + 6, piVar1[6] == param_1 || (iVar3 = iVar2 + 7, piVar1[7] == param_1))))))
    break;
    piVar1 = piVar1 + 8;
    iVar2 = iVar2 + 8;
    iVar4 = iVar4 + -1;
    iVar3 = iVar2;
  } while (iVar4 != 0);
  if (iVar3 < 0x10) {
    return *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x14);
  }
  return 0;
}

/* 801db6b0 FUN_801db6b0 - 180 bytes, called from 4 places: FUN_800c1c24, FUN_800c81f0, FUN_800de9bc */
undefined4 FUN_801db6b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = &DAT_80312d00;
  iVar2 = 0;
  iVar4 = 2;
  do {
    iVar3 = iVar2;
    if (((((*piVar1 != 0) || (iVar3 = iVar2 + 1, piVar1[1] != 0)) ||
         (iVar3 = iVar2 + 2, piVar1[2] != 0)) ||
        ((iVar3 = iVar2 + 3, piVar1[3] != 0 || (iVar3 = iVar2 + 4, piVar1[4] != 0)))) ||
       ((iVar3 = iVar2 + 5, piVar1[5] != 0 ||
        ((iVar3 = iVar2 + 6, piVar1[6] != 0 || (iVar3 = iVar2 + 7, piVar1[7] != 0)))))) break;
    piVar1 = piVar1 + 8;
    iVar2 = iVar2 + 8;
    iVar4 = iVar4 + -1;
    iVar3 = iVar2;
  } while (iVar4 != 0);
  if (0xf < iVar3) {
    DAT_803474dc = 0;
  }
  return DAT_803474dc;
}

/* 801db764 FUN_801db764 - 180 bytes, called from 2 places: FUN_800c81f0, FUN_800de9bc */
void FUN_801db764(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = &DAT_80312d00;
  iVar2 = 0;
  iVar4 = 2;
  do {
    iVar3 = iVar2;
    if (((((*piVar1 == param_1) || (iVar3 = iVar2 + 1, piVar1[1] == param_1)) ||
         (iVar3 = iVar2 + 2, piVar1[2] == param_1)) ||
        ((iVar3 = iVar2 + 3, piVar1[3] == param_1 || (iVar3 = iVar2 + 4, piVar1[4] == param_1)))) ||
       ((iVar3 = iVar2 + 5, piVar1[5] == param_1 ||
        ((iVar3 = iVar2 + 6, piVar1[6] == param_1 || (iVar3 = iVar2 + 7, piVar1[7] == param_1))))))
    break;
    piVar1 = piVar1 + 8;
    iVar2 = iVar2 + 8;
    iVar4 = iVar4 + -1;
    iVar3 = iVar2;
  } while (iVar4 != 0);
  if (iVar3 < 0x10) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 1;
    return;
  }
  return;
}

/* 801db818 FUN_801db818 - 412 bytes, called from 2 places: FUN_800c81f0, FUN_800de9bc
 *   Text it uses: "MLD FAST HANDLE IS EMPTY", "mldTaskLoadMldDataAll Malloc Error"
 *   Uses: debug_printf_removed, strcpy_.
 *   Same function in the Dreamcast version: FUN_8c0277a0.
 */
int FUN_801db818(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar2 = &DAT_80312d00;
  iVar3 = 0;
  iVar5 = 2;
  do {
    iVar4 = iVar3;
    if (*piVar2 == 0) break;
    iVar4 = iVar3 + 1;
    if (piVar2[1] == 0) break;
    iVar4 = iVar3 + 2;
    if (piVar2[2] == 0) break;
    iVar4 = iVar3 + 3;
    if (piVar2[3] == 0) break;
    iVar4 = iVar3 + 4;
    if (piVar2[4] == 0) break;
    iVar4 = iVar3 + 5;
    if (piVar2[5] == 0) break;
    iVar4 = iVar3 + 6;
    if (piVar2[6] == 0) break;
    iVar4 = iVar3 + 7;
    if (piVar2[7] == 0) break;
    piVar2 = piVar2 + 8;
    iVar3 = iVar3 + 8;
    iVar5 = iVar5 + -1;
    iVar4 = iVar3;
  } while (iVar5 != 0);
  if (0xf < iVar4) {
    debug_printf_removed("MLD FAST HANDLE IS EMPTY");
  }
  iVar3 = FUN_802267ac(param_1,FUN_801db2c8);
  (&DAT_80312d00)[iVar4] = iVar3;
  iVar5 = FUN_8025f1d8(param_2);
  uVar1 = FUN_801e1a74(1,iVar5 + 0x29);
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  if (*(int *)(iVar3 + 0x24) == 0) {
    debug_printf_removed("mldTaskLoadMldDataAll Malloc Error");
  }
  *(int *)(*(int *)(iVar3 + 0x24) + 4) = *(int *)(iVar3 + 0x24) + 0x20;
  strcpy_(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 4),param_2);
  **(undefined4 **)(iVar3 + 0x24) = 0;
  *(undefined4 *)(*(int *)(iVar3 + 0x24) + 0x10) = 0;
  *(undefined4 *)(*(int *)(iVar3 + 0x24) + 0x14) = 0;
  *(undefined4 *)(*(int *)(iVar3 + 0x24) + 0x18) = 0;
  DAT_803474dc = DAT_803474dc + 1;
  return iVar3;
}

/* 801db9b4 FUN_801db9b4 - 88 bytes, called from 1 place: FUN_80101158 */
void FUN_801db9b4(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_80312d00;
  iVar1 = 0;
  do {
    if (*piVar2 != 0) {
      FUN_80226060();
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x10);
  return;
}

/* 801dba0c FUN_801dba0c - 76 bytes, called from 1 place: FUN_80101378 */
void FUN_801dba0c(void)

{
  DAT_80312d00 = 0;
  DAT_80312d04 = 0;
  DAT_80312d08 = 0;
  DAT_80312d0c = 0;
  DAT_80312d10 = 0;
  DAT_80312d14 = 0;
  DAT_80312d18 = 0;
  DAT_80312d1c = 0;
  DAT_80312d20 = 0;
  DAT_80312d24 = 0;
  DAT_80312d28 = 0;
  DAT_80312d2c = 0;
  DAT_80312d30 = 0;
  DAT_80312d34 = 0;
  DAT_80312d38 = 0;
  DAT_80312d3c = 0;
  return;
}

/* 801dba58 FUN_801dba58 - 24 bytes, called from 6 places: FUN_8000a118, FUN_800d2e60, FUN_801c8df0, FUN_801d150c, FUN_8022a548, ... */
void FUN_801dba58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_80312d40 = param_1;
  DAT_80312d44 = param_2;
  DAT_80312d48 = param_3;
  DAT_80312d4c = param_3;
  return;
}

/* 801dba70 FUN_801dba70 - 384 bytes, called from 19 places: FUN_801a49e0, FUN_801c63ec, FUN_801c64dc, FUN_801c6714, FUN_801c6844, ...
 *   Text it uses: " in "%s" on line %d.\n", "\nAddress:    Back Chain LR Save\n"
 */
void FUN_801dba70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte in_cr1;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;

  if ((bool)(in_cr1 >> 1 & 1)) {
    local_88 = param_1;
    local_80 = param_2;
    local_78 = param_3;
    local_70 = param_4;
    local_68 = param_5;
    local_60 = param_6;
    local_58 = param_7;
    local_50 = param_8;
  }
  local_34 = (undefined1 *)&param_17;
  local_30 = &local_a8;
  local_3c = 0xff00;
  local_40 = 0xffffff00;
  local_38 = 0x3000000;
  local_a8 = param_9;
  local_a4 = param_10;
  local_a0 = param_11;
  local_9c = param_12;
  local_98 = param_13;
  local_94 = param_14;
  local_90 = param_15;
  local_8c = param_16;
  iVar2 = FUN_8025cc04(&DAT_80312d50,param_11,&local_38);
  iVar3 = FUN_8025cb24(&DAT_80312d50 + iVar2," in \"%s\" on line %d.\n",param_9,param_10);
  iVar4 = FUN_8025cb24(&DAT_80312d50 + iVar2 + iVar3,"\nAddress:    Back Chain LR Save\n");
  iVar4 = iVar2 + iVar3 + iVar4;
  uVar6 = 0;
  puVar5 = (undefined4 *)FUN_8023369c();
  while (((puVar5 != (undefined4 *)0x0 && (puVar5 != (undefined4 *)0xffffffff)) &&
         (bVar1 = uVar6 < 0x10, uVar6 = uVar6 + 1, bVar1))) {
    iVar2 = FUN_8025cb24(&DAT_80312d50 + iVar4,"0x%08X: 0x%08X 0x%08X\n",puVar5,*puVar5,puVar5[1]);
    iVar4 = iVar4 + iVar2;
    puVar5 = (undefined4 *)*puVar5;
  }
  local_48 = local_3c;
  local_44 = local_40;
  FUN_80234444(&local_44,&local_48,&DAT_80312d50);
  return;
}

/* 801dbbf0 FUN_801dbbf0 - 220 bytes, called from 1 place: FUN_801dc62c */
void FUN_801dbbf0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;

  DAT_8034767c = &DAT_80302a00;
  DAT_80347678 = 0x13f3c;
  while (DAT_80347678 != 0) {
    DAT_80347678 = DAT_80347678 + -1;
    puVar2 = (undefined4 *)((int)DAT_8034767c + 1);
    *(undefined1 *)DAT_8034767c = 0;
    DAT_8034767c = puVar2;
  }
  DAT_8034767c = &DAT_80346a80;
  DAT_80347678 = 0xe08;
  while (DAT_80347678 != 0) {
    DAT_80347678 = DAT_80347678 + -1;
    puVar2 = (undefined4 *)((int)DAT_8034767c + 1);
    *(undefined1 *)DAT_8034767c = 0;
    DAT_8034767c = puVar2;
  }
  DAT_8034767c = &DAT_8034d460;
  DAT_80347678 = 0x24;
  while (iVar3 = DAT_80347678 + -1, bVar1 = DAT_80347678 != 0, DAT_80347678 = iVar3, bVar1) {
    puVar2 = (undefined4 *)((int)DAT_8034767c + 1);
    *(undefined1 *)DAT_8034767c = 0;
    DAT_8034767c = puVar2;
  }
  return;
}

/* 801dbccc FUN_801dbccc - 8 bytes, called from 1 place: FUN_801d150c
 *   Getter: returns the global DAT_803476d8.
 */
undefined4 FUN_801dbccc(void)

{
  return DAT_803476d8;
}

/* 801dbcd4 FUN_801dbcd4 - 200 bytes, called from 3 places: FUN_8002ff70, FUN_80034690, FUN_801d0f80 */
void FUN_801dbcd4(void)

{
  FUN_80251aac(0);
  FUN_80251ad8(0);
  FUN_80251b04(1,7,1);
  DAT_80308df4 = 0;
  DAT_80308df0 = 0;
  DAT_80308df8 = 0;
  DAT_80308dfc = 0xffffffff;
  DAT_80308e00 = 0;
  DAT_80308e04 = DAT_803458a4;
  DAT_80308e08 = 0;
  DAT_80308e0c = 0xffffffff;
  DAT_80308e10 = DAT_803458a0;
  DAT_80308e14 = 0;
  DAT_80308e18 = 0;
  DAT_80308e1c = 0xffffffff;
  DAT_80308e20 = DAT_803458a0;
  DAT_80308e24 = DAT_803458a4;
  DAT_80308e28 = 0;
  DAT_80308e2c = 0xffffffff;
  FUN_80290ed4(&DAT_80308df0,4,0);
  FUN_80251b04(1,3,1);
  FUN_80251aac(1);
  FUN_80251ad8(1);
  return;
}

/* 801dbd9c FUN_801dbd9c - 128 bytes, called from 83 places: FUN_80009e5c, FUN_8002b200, FUN_8002b40c, FUN_8002b584, FUN_800333a0, ...
 *   Text it uses: "Mistake Priority. (%f)"
 *   Uses: debug_printf_removed.
 */
double FUN_801dbd9c(double param_1)

{
  if (-1.0 < param_1) {
    param_1 = -1.0;
  }
  if (param_1 < -65535.0) {
    debug_printf_removed(param_1,"Mistake Priority. (%f)");
  }
  return -(double)(((float)(param_1 + 1.0) / -65535.0) * (DAT_80347f28 - DAT_80347f2c) -
                  DAT_80347f28);
}

/* 801dbe1c debug_printf_removed - 80 bytes, called from 537 places: FUN_8002f86c, FUN_8002fa00, FUN_80030280, FUN_800308fc, FUN_80038078, ...
 *   Was a debug print. Empty in the released game, but the messages are still passed to it.
 */
void debug_printf_removed(void)

{
  return;
}

/* 801dbe6c FUN_801dbe6c - 28 bytes, called from 14 places: FUN_80009874, FUN_80009fd8, FUN_80101494, FUN_80101828, FUN_801c8df0, ... */
void FUN_801dbe6c(int param_1)

{
  DAT_803475cc = param_1;
  (&DAT_80311ad4)[param_1] = 0;
  return;
}

/* 801dbe88 FUN_801dbe88 - 264 bytes, called from 1 place: FUN_801dc288
 *   Uses: OSGetTick.
 */
void FUN_801dbe88(void)

{
  uint uVar1;

  DAT_803475d8 = 0;
  DAT_80347470 = 0;
  DAT_803476d4 = 0;
  DAT_803476d0 = 0;
  DAT_803476cc = 0;
  DAT_80347674 = 0;
  FUN_801e1f08();
  FUN_80226170();
  FUN_80219d78();
  FUN_802281bc(0x400);
  FUN_801d7810();
  FUN_801c78b4();
  FUN_8022dcc4();
  FUN_801da1c0();
  FUN_801dd7cc();
  FUN_801cadac();
  FUN_801e74d0();
  FUN_801c8b18();
  DAT_803475c0 = 0;
  DAT_803475bc = 0;
  DAT_803475b8 = 0;
  uVar1 = OSGetTick();
  DAT_80347578 = 0;
  DAT_80310bc4 = DAT_80310bc4 & 0xffffffef | 0x20;
  DAT_803475c4 = uVar1 / (DAT_800000f8 / 4000);
  DAT_80347488 = 0x7f7fffff;
  DAT_803475b0 = 0;
  DAT_80347280 = 0;
  DAT_803473a4 = 0;
  DAT_803475b4 = 2;
  DAT_803475c8 = DAT_803475c4;
  FUN_801caf30();
  FUN_80230f48();
  FUN_802938c0(FUN_801dbf90);
  FUN_802289ac();
  FUN_801e34c8();
  return;
}

/* 801dbf90 FUN_801dbf90 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801dbf90(void)

{
  return;
}

/* 801dcdc0 FUN_801dcdc0 - 88 bytes, called from 4 places: FUN_800331cc, FUN_800a1eb0, FUN_8011d548 */
void FUN_801dcdc0(double param_1,double param_2,double param_3,float *param_4)

{
  float fVar1;
  double dVar2;

  dVar2 = (double)DAT_80345884;
  fVar1 = DAT_80345890 * DAT_80345898;
  *param_4 = ((float)(param_3 * -1.0) * (float)(param_1 - (double)DAT_80345880)) /
             (DAT_80345890 * DAT_80345894);
  param_4[1] = ((float)(param_3 * -1.0) * (float)(param_2 - dVar2) * -1.0) / fVar1;
  param_4[2] = (float)param_3;
  return;
}

/* 801dce18 FUN_801dce18 - 152 bytes, called from 25 places: FUN_8009194c, FUN_80091cbc, FUN_80092878, FUN_80093668, FUN_800939a4, ...
 *   Uses: matrix_unit.
 *   Same function in the Dreamcast version: FUN_8c0295c8.
 */
void FUN_801dce18(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_5c [80];

  matrix_unit(auStack_5c);
  FUN_802921b0(auStack_5c,param_3);
  if (param_1 == param_2) {
    local_68 = *param_2;
    local_64 = param_2[1];
    local_60 = param_2[2];
    FUN_80291be4(auStack_5c,&local_68,param_1);
  }
  else {
    FUN_80291be4(auStack_5c,param_2,param_1);
  }
  return;
}

/* 801dceb0 FUN_801dceb0 - 116 bytes, called from 20 places: FUN_80095910, FUN_80095dfc, FUN_800c3648, FUN_800c3a50, FUN_800c40ec, ...
 *   Uses: matrix_unit.
 *   Same function in the Dreamcast version: FUN_8c02950c.
 */
void FUN_801dceb0(double param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined1 auStack_4c [68];

  local_54 = 0;
  local_58 = 0;
  local_50 = (float)-param_1;
  matrix_unit(auStack_4c);
  FUN_802922b0(auStack_4c,*param_3,param_3[1],param_3[2]);
  FUN_80291be4(auStack_4c,&local_58,param_2);
  return;
}

/* 801dcf24 FUN_801dcf24 - 124 bytes, called from 14 places: FUN_800c3c78, FUN_800cb338, FUN_800cb6d0, FUN_800cd270, FUN_8010e5bc, ...
 *   Uses: matrix_unit.
 */
void FUN_801dcf24(double param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 auStack_58 [76];

  DAT_802f66b0 = (float)param_1;
  matrix_unit(auStack_58);
  FUN_802922b0(auStack_58,*param_3,param_3[1],param_4);
  FUN_80291be4(auStack_58,&DAT_802f66ac,param_2);
  return;
}

/* 801dcfa0 FUN_801dcfa0 - 216 bytes, called from 3 places: FUN_800c3c78, FUN_8022ba10
 *   Uses: matrix_unit.
 */
uint FUN_801dcfa0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  double dVar2;
  float local_68;
  float local_64;
  undefined1 auStack_5c [84];

  matrix_unit(auStack_5c);
  FUN_80292000(auStack_5c,-*param_2);
  FUN_802921b0(auStack_5c,-param_2[1]);
  FUN_80291be4(auStack_5c,param_1,&local_68);
  if (((double)local_68 == 0.0) && (local_64 == 0.0)) {
    uVar1 = 0;
    DAT_8030ea18 = 1;
  }
  else {
    dVar2 = (double)FUN_802629b0((double)local_68,(double)local_64);
    DAT_8030ea18 = 0;
    uVar1 = -(int)((float)dVar2 * 10430.381) & 0xffff;
  }
  return uVar1;
}

/* 801dd078 FUN_801dd078 - 212 bytes, called from 5 places: FUN_801147e8, FUN_8022ba58, FUN_8022baa0
 *   Uses: matrix_unit.
 *   Same function in the Dreamcast version: FUN_8c0292f2.
 */
uint FUN_801dd078(undefined4 param_1)

{
  uint uVar1;
  double dVar2;
  int local_68;
  int local_64;
  float local_5c;
  float local_58;
  undefined1 auStack_50 [76];

  FUN_801dd5e8(&local_68);
  matrix_unit(auStack_50);
  FUN_80292000(auStack_50,-local_68);
  FUN_802921b0(auStack_50,-local_64);
  FUN_80291be4(auStack_50,param_1,&local_5c);
  if (((double)local_5c == 0.0) && (local_58 == 0.0)) {
    uVar1 = 0;
    DAT_8030ea18 = 1;
  }
  else {
    dVar2 = (double)FUN_802629b0((double)local_5c,(double)local_58);
    DAT_8030ea18 = 0;
    uVar1 = -(int)((float)dVar2 * 10430.381) & 0xffff;
  }
  return uVar1;
}

/* 801dd14c FUN_801dd14c - 224 bytes, called from 2 places: FUN_8009578c, FUN_800974cc
 *   Uses: matrix_unit.
 */
void FUN_801dd14c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  double dVar2;
  float local_68;
  float local_64;
  undefined1 auStack_5c [84];

  FUN_801dd5e8();
  matrix_unit(auStack_5c);
  FUN_80292000(auStack_5c,-*param_1);
  FUN_802921b0(auStack_5c,-param_1[1]);
  FUN_80291be4(auStack_5c,param_3,&local_68);
  if (((double)local_68 == 0.0) && (local_64 == 0.0)) {
    uVar1 = 0;
    DAT_8030ea18 = 1;
  }
  else {
    dVar2 = (double)FUN_802629b0((double)local_68,(double)local_64);
    DAT_8030ea18 = 0;
    uVar1 = -(int)((float)dVar2 * 10430.381) & 0xffff;
  }
  param_1[2] = uVar1;
  return;
}

/* 801dd22c FUN_801dd22c - 264 bytes, called from 2 places: FUN_8010eb88, FUN_8010f3a8
 *   Uses: matrix_unit.
 */
void FUN_801dd22c(int *param_1,float *param_2,undefined4 param_3)

{
  uint uVar1;
  double dVar2;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 auStack_50 [72];

  local_5c = -*param_2;
  local_58 = -param_2[1];
  local_54 = -param_2[2];
  FUN_801dd5e8(param_1,&local_5c);
  matrix_unit(auStack_50);
  FUN_80292000(auStack_50,-*param_1);
  FUN_802921b0(auStack_50,-param_1[1]);
  FUN_80291be4(auStack_50,param_3,&local_68);
  if (((double)local_68 == 0.0) && (local_64 == 0.0)) {
    uVar1 = 0;
    DAT_8030ea18 = 1;
  }
  else {
    dVar2 = (double)FUN_802629b0((double)local_68,(double)local_64);
    DAT_8030ea18 = 0;
    uVar1 = -(int)((float)dVar2 * 10430.381) & 0xffff;
  }
  param_1[2] = uVar1;
  return;
}

/* 801dd334 FUN_801dd334 - 132 bytes, called from 3 places: FUN_80014808, FUN_80096260, FUN_80097388
 *   Uses: matrix_unit.
 *   Same function in the Dreamcast version: FUN_8c02921e.
 */
void FUN_801dd334(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 auStack_58 [76];

  matrix_unit(auStack_58);
  FUN_802922b0(auStack_58,*param_3,param_3[1],param_3[2]);
  FUN_80291be4(auStack_58,&DAT_802f6694,param_1);
  FUN_80291be4(auStack_58,&DAT_802f66a0,param_2);
  return;
}

/* 801dd3b8 FUN_801dd3b8 - 168 bytes, called from 5 places: FUN_80090eec, FUN_8009519c, FUN_8009578c, FUN_8010f3a8, FUN_8011513c
 *   Uses: matrix_unit.
 */
void FUN_801dd3b8(float *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 auStack_58 [76];

  matrix_unit(auStack_58);
  FUN_802922b0(auStack_58,*param_3,param_3[1],param_3[2]);
  FUN_80291be4(auStack_58,&DAT_802f6694,param_1);
  FUN_80291be4(auStack_58,&DAT_802f66a0,param_2);
  *param_1 = -*param_1;
  param_1[1] = -param_1[1];
  param_1[2] = -param_1[2];
  return;
}

/* 801dd460 FUN_801dd460 - 100 bytes, called from 3 places: FUN_80014808, FUN_800f1010, FUN_8022d384
 *   Uses: matrix_unit.
 */
void FUN_801dd460(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_48 [64];

  matrix_unit(auStack_48);
  FUN_802922b0(auStack_48,*param_2,param_2[1],param_2[2]);
  FUN_80291be4(auStack_48,&DAT_802f6688,param_1);
  return;
}

/* 801dd4c4 FUN_801dd4c4 - 128 bytes, called from 24 places: FUN_80092878, FUN_80093668, FUN_800939a4, FUN_80094144, FUN_80094410, ...
 *   Same function in the Dreamcast version: FUN_8c029104.
 */
uint FUN_801dd4c4(double param_1,double param_2)

{
  uint uVar1;
  double dVar2;

  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    uVar1 = 0;
    DAT_8030ea14 = 1;
  }
  else {
    dVar2 = (double)FUN_802629b0();
    DAT_8030ea14 = 0;
    uVar1 = (int)((float)dVar2 * 10430.381) + 0x8000U & 0xffff;
  }
  return uVar1;
}

/* 801dd544 FUN_801dd544 - 164 bytes, called from 5 places: FUN_800e1894, FUN_80115bbc
 *   Uses: sqrt_.
 */
uint FUN_801dd544(float *param_1)

{
  uint uVar1;
  double dVar2;

  dVar2 = (double)sqrt_((double)(*param_1 * *param_1 + param_1[2] * param_1[2]));
  if (((double)param_1[1] == 0.0) && (dVar2 == 0.0)) {
    uVar1 = 0;
    DAT_8030ea10 = 1;
  }
  else {
    dVar2 = (double)FUN_802629b0((double)param_1[1]);
    DAT_8030ea10 = 0;
    uVar1 = (int)((float)dVar2 * 10430.381) & 0xffff;
  }
  return uVar1;
}

/* 801dd5e8 FUN_801dd5e8 - 308 bytes, called from 30 places: FUN_80090f9c, FUN_80094800, FUN_800949bc, FUN_80094cec, FUN_80094e50, ...
 *   Uses: sqrt_.
 */
void FUN_801dd5e8(uint *param_1,float *param_2)

{
  double dVar1;

  dVar1 = (double)sqrt_((double)(*param_2 * *param_2 + param_2[2] * param_2[2]));
  if (((double)param_2[1] == 0.0) && (dVar1 == 0.0)) {
    *param_1 = 0;
    DAT_8030ea10 = 1;
  }
  else {
    dVar1 = (double)FUN_802629b0((double)param_2[1]);
    *param_1 = (int)((float)dVar1 * 10430.381) & 0xffff;
    DAT_8030ea10 = 0;
  }
  if (((double)*param_2 == 0.0) && (param_2[2] == 0.0)) {
    param_1[1] = 0;
    DAT_8030ea14 = 1;
  }
  else {
    dVar1 = (double)FUN_802629b0((double)*param_2,(double)param_2[2]);
    param_1[1] = (int)((float)dVar1 * 10430.381) + 0x8000U & 0xffff;
    DAT_8030ea14 = 0;
  }
  param_1[2] = 0;
  return;
}

/* 801dd71c FUN_801dd71c - 80 bytes, called from 9 places: FUN_8009dda8, FUN_8009def0, FUN_8009e3d0
 *   Uses: memcpy_.
 */
void FUN_801dd71c(int param_1)

{
  if (0 < DAT_8034754c) {
    DAT_8034754c = DAT_8034754c + -1;
    if (param_1 != 0) {
      memcpy_(param_1,DAT_8034754c * 0x40 + -0x7fcf15e4,0x40);
    }
  }
  return;
}

/* 801dd76c FUN_801dd76c - 96 bytes, called from 1 place: FUN_8009e3d0
 *   Text it uses: "MATRIX STACK OVER !!!"
 *   Uses: memcpy_, debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c028eac.
 */
void FUN_801dd76c(undefined4 param_1)

{
  memcpy_(DAT_8034754c * 0x40 + -0x7fcf15e4,param_1,0x40);
  DAT_8034754c = DAT_8034754c + 1;
  if (0x80 < DAT_8034754c) {
    debug_printf_removed("MATRIX STACK OVER !!!");
  }
  return;
}

/* 801dd7cc FUN_801dd7cc - 12 bytes, called from 1 place: FUN_801dbe88 */
void FUN_801dd7cc(void)

{
  DAT_8034754c = 0;
  return;
}

/* 801dd7d8 FUN_801dd7d8 - 276 bytes, called from 2 places: FUN_800c5d78, FUN_800d57e8 */
void FUN_801dd7d8(undefined2 *param_1)

{
  short sVar1;
  undefined2 *puVar2;

  if (*(int *)(param_1 + 2) == 0) {
    return;
  }
  param_1[7] = param_1[7] + -1;
  if (0 < (short)param_1[7]) {
    return;
  }
  param_1[6] = param_1[6] + param_1[9];
  if ((short)param_1[6] < 0) {
    param_1[6] = param_1[1] + -1;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else if ((short)param_1[1] <= (short)param_1[6]) {
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  puVar2 = (undefined2 *)(*(int *)(param_1 + 2) + (short)param_1[6] * 4);
  *param_1 = *puVar2;
  sVar1 = puVar2[1];
  param_1[7] = sVar1;
  if (-1 < sVar1) {
    return;
  }
  if (puVar2[1] == -2) {
    param_1[9] = 0;
    if (0 < (short)param_1[6]) {
      param_1[6] = param_1[6] + -1;
    }
  }
  else if ((short)param_1[9] < 0) {
    param_1[6] = param_1[1] + -1;
  }
  else {
    param_1[6] = 0;
  }
  puVar2 = (undefined2 *)(*(int *)(param_1 + 2) + (short)param_1[6] * 4);
  *param_1 = *puVar2;
  param_1[7] = puVar2[1];
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

/* 801dd8ec FUN_801dd8ec - 112 bytes, called from 2 places: FUN_800c5ee8, FUN_800d5584 */
void FUN_801dd8ec(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;

  if ((param_2 == 0) || (param_3 < 1)) {
    *param_1 = 0;
    return;
  }
  *(int *)(param_1 + 2) = param_2;
  sVar1 = 0;
  param_1[1] = (short)param_3;
  param_1[9] = (short)param_4;
  *(undefined4 *)(param_1 + 4) = 0;
  if (param_4 < 0) {
    sVar1 = param_1[1] + -1;
  }
  param_1[6] = sVar1;
  *param_1 = *(undefined2 *)(param_2 + (short)param_1[6] * 4);
  param_1[7] = *(undefined2 *)(param_2 + (short)param_1[6] * 4 + 2);
  return;
}

/* 801dd95c FUN_801dd95c - 40 bytes, called from 12 places: FUN_800c3428, FUN_800d1268, FUN_800d57e8, FUN_80105800, FUN_80105dd0, ...
 *   Uses: memFree.
 */
void FUN_801dd95c(int param_1)

{
  if (param_1 != 0) {
    memFree();
  }
  return;
}

/* 801dd984 FUN_801dd984 - 40 bytes, called from 6 places: FUN_800c5ee8, FUN_800cd270, FUN_800cd72c, FUN_800d1324, FUN_800d5584, ...
 *   Wrapper: just calls FUN_801e1a74.
 */
void FUN_801dd984(void)

{
  FUN_801e1a74(0x14,1);
  return;
}

/* 801dd9ac FUN_801dd9ac - 260 bytes, called from 12 places: FUN_800c3428, FUN_800c5ee8, FUN_800d1268, FUN_80105800, FUN_80105dd0, ...
 *   Uses: memFree.
 *   Same function in the Dreamcast version: FUN_8c02bfa8.
 */
int FUN_801dd9ac(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = -1;
  piVar2 = param_2 + -1;
  piVar1 = (int *)*param_1;
  if (piVar1 <= piVar2) {
    if (((piVar2 < piVar1 + *(short *)(param_1 + 1) * 9) &&
        ((int)piVar2 - (int)piVar1 == ((uint)((int)piVar2 - (int)piVar1) / 0x24) * 0x24)) &&
       (0 < *piVar2)) {
      *piVar2 = *piVar2 + -1;
      iVar3 = *piVar2;
      if (iVar3 == 0) {
        *piVar2 = -1;
        if (*param_2 != 0) {
          FUN_801e8580();
          *param_2 = 0;
        }
        if (param_2[3] != 0) {
          memFree();
          param_2[3] = 0;
        }
        if (param_2[5] != 0) {
          memFree();
          param_2[5] = 0;
        }
        *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1;
      }
    }
  }
  return iVar3;
}

/* 801ddab0 FUN_801ddab0 - 408 bytes, called from 7 places: FUN_8000a3fc, FUN_800c5ee8, FUN_800cd270, FUN_800cd72c, FUN_800d1324, ... */
int * FUN_801ddab0(undefined4 *param_1,int param_2,int param_3,int param_4,undefined2 *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  bVar1 = true;
  if (*(short *)((int)param_1 + 6) == 0) {
    piVar5 = (int *)*param_1;
  }
  else {
    piVar4 = (int *)*param_1;
    piVar5 = (int *)0x0;
    for (iVar3 = 0; iVar3 < *(short *)(param_1 + 1); iVar3 = iVar3 + 1) {
      if (*piVar4 < 0) {
        if (piVar5 == (int *)0x0) {
          piVar5 = piVar4;
        }
      }
      else if ((param_2 == piVar4[2]) && (iVar2 = FUN_801ddc48(piVar4[5],param_4), iVar2 != 0)) {
        bVar1 = false;
        *piVar4 = *piVar4 + 1;
        piVar5 = piVar4;
        break;
      }
      piVar4 = piVar4 + 9;
    }
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    if (bVar1) {
      if (param_5 == (undefined2 *)0x0) {
        piVar5[1] = 0;
        piVar5[2] = param_2;
        piVar5[3] = param_3;
        piVar5[5] = param_4;
        piVar5[6] = 0;
        piVar5[4] = 0;
        piVar5[6] = 0;
        *(undefined2 *)((int)piVar5 + 0x22) = 0xffff;
        *(undefined2 *)(piVar5 + 8) = 0xffff;
        *(undefined2 *)((int)piVar5 + 0x1e) = 0xffff;
        *(short *)(piVar5 + 7) = (short)(*(uint *)(param_4 + 4) / *(uint *)(param_3 + 4));
      }
      else {
        *(undefined2 *)(piVar5 + 8) = *param_5;
        *(undefined2 *)((int)piVar5 + 0x22) = param_5[1];
        piVar5[1] = 0;
        piVar5[2] = param_2;
        piVar5[3] = param_3;
        piVar5[5] = param_4;
        piVar5[6] = 0;
        *(undefined2 *)((int)piVar5 + 0x1e) = 0xffff;
        piVar5[4] = 0;
        iVar3 = FUN_801e84c0(param_2 + 8);
        piVar5[1] = iVar3;
        iVar3 = FUN_801ddf48(piVar5 + 7,param_4,(int)*(short *)(piVar5 + 8),
                             (int)*(short *)((int)piVar5 + 0x22));
        piVar5[6] = iVar3;
      }
      *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
      *piVar5 = 1;
    }
    piVar5 = piVar5 + 1;
  }
  return piVar5;
}

/* 801ddc48 FUN_801ddc48 - 96 bytes, called from 1 place: FUN_801ddab0 */
undefined4 FUN_801ddc48(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_1[1];
  if (iVar1 != param_2[1]) {
    return 0;
  }
  iVar2 = *param_1;
  iVar3 = *param_2;
  if (iVar1 < 1) {
    return 1;
  }
  while ((*(int *)(iVar2 + 8) != 0 && (*(int *)(iVar2 + 8) == *(int *)(iVar3 + 8)))) {
    iVar2 = iVar2 + 0xc;
    iVar3 = iVar3 + 0xc;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}

/* 801ddca8 FUN_801ddca8 - 204 bytes, called from 2 places: FUN_8000aa08, FUN_80101158
 *   Uses: memFree.
 */
void FUN_801ddca8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  if (*(short *)((int)param_1 + 6) != 0) {
    piVar2 = (int *)*param_1;
    for (iVar1 = (int)*(short *)(param_1 + 1); 0 < iVar1; iVar1 = iVar1 + -1) {
      if (0 < *piVar2) {
        if (piVar2[1] != 0) {
          FUN_801e8580();
          piVar2[1] = 0;
        }
        if (piVar2[4] != 0) {
          memFree();
          piVar2[4] = 0;
        }
        if (piVar2[6] != 0) {
          memFree();
          piVar2[6] = 0;
        }
      }
      piVar2 = piVar2 + 9;
    }
  }
  memFree(*param_1);
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  return;
}

/* 801ddd74 FUN_801ddd74 - 232 bytes, called from 2 places: FUN_8000aa58, FUN_80101264
 *   Uses: mem_alloc.
 */
undefined4 FUN_801ddd74(undefined4 *param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = (int)param_2;
  puVar2 = (undefined4 *)mem_alloc(iVar5 * 0x24);
  *param_1 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar4 = 0;
    if (0 < iVar5) {
      if ((8 < iVar5) && (uVar6 = iVar5 - 1U >> 3, 0 < iVar5 + -8)) {
        do {
          *puVar2 = 0xffffffff;
          iVar4 = iVar4 + 8;
          puVar2[9] = 0xffffffff;
          puVar2[0x12] = 0xffffffff;
          puVar2[0x1b] = 0xffffffff;
          puVar2[0x24] = 0xffffffff;
          puVar2[0x2d] = 0xffffffff;
          puVar2[0x36] = 0xffffffff;
          puVar2[0x3f] = 0xffffffff;
          puVar2 = puVar2 + 0x48;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      iVar1 = iVar5 - iVar4;
      if (iVar4 < iVar5) {
        do {
          *puVar2 = 0xffffffff;
          puVar2 = puVar2 + 9;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *(short *)(param_1 + 1) = param_2;
    uVar3 = 1;
    *(undefined2 *)((int)param_1 + 6) = 0;
  }
  return uVar3;
}

/* 801dde5c FUN_801dde5c - 112 bytes, called from 2 places: FUN_800d5584, FUN_800d57e8
 *   Uses: memFree.
 */
void FUN_801dde5c(int *param_1)

{
  if (*param_1 != 0) {
    FUN_801e8580();
    *param_1 = 0;
  }
  if (param_1[3] != 0) {
    memFree();
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    memFree();
    param_1[5] = 0;
  }
  return;
}

/* 801ddecc FUN_801ddecc - 124 bytes, called from 2 places: FUN_800d5584 */
void FUN_801ddecc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  *param_1 = 0;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[4] = param_4;
  param_1[5] = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  param_1[3] = 0;
  uVar1 = FUN_801e84c0(param_2 + 8);
  *param_1 = uVar1;
  uVar1 = FUN_801ddf48(param_1 + 6,param_4,(int)*(short *)(param_1 + 7),
                       (int)*(short *)((int)param_1 + 0x1e));
  param_1[5] = uVar1;
  return;
}

/* 801ddf48 FUN_801ddf48 - 1468 bytes, called from 2 places: FUN_801ddab0, FUN_801ddecc
 *   Uses: mem_alloc.
 */
undefined2 * FUN_801ddf48(undefined2 *param_1,int *param_2,short param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 local_148;
  undefined8 local_130;
  undefined8 local_68;
  undefined8 local_50;

  iVar11 = 0;
  iVar16 = (int)param_3;
  iVar15 = (int)param_4;
  *param_1 = 0;
  iVar1 = param_2[1];
  iVar6 = *param_2;
  if (0 < iVar1) {
    do {
      if (*(int *)(iVar6 + 8) != 0) {
        iVar3 = *(int *)(*(int *)(iVar6 + 8) + 0xc);
        iVar8 = 1;
        for (iVar10 = iVar16 << 1; iVar10 <= *(int *)(iVar3 + 0x10); iVar10 = iVar10 + iVar16) {
          iVar8 = iVar8 + 1;
        }
        iVar7 = 1;
        for (iVar10 = iVar15 << 1; iVar10 <= *(int *)(iVar3 + 0x14); iVar10 = iVar10 + iVar15) {
          iVar7 = iVar7 + 1;
        }
        iVar11 = iVar11 + iVar7 * iVar8;
      }
      iVar6 = iVar6 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar11 == 0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    puVar4 = (undefined2 *)mem_alloc(iVar11 << 3);
    if (puVar4 == (undefined2 *)0x0) {
      puVar4 = (undefined2 *)0x0;
    }
    else {
      *param_1 = (short)iVar11;
      iVar1 = *param_2;
      puVar5 = puVar4;
      for (iVar6 = 0; iVar6 < param_2[1]; iVar6 = iVar6 + 1) {
        if (*(int *)(iVar1 + 8) != 0) {
          iVar10 = *(int *)(*(int *)(iVar1 + 8) + 0xc);
          iVar3 = 1;
          for (iVar11 = iVar16 << 1; iVar11 <= *(int *)(iVar10 + 0x10); iVar11 = iVar11 + iVar16) {
            iVar3 = iVar3 + 1;
          }
          iVar8 = 1;
          for (iVar11 = iVar15 << 1; iVar11 <= *(int *)(iVar10 + 0x14); iVar11 = iVar11 + iVar15) {
            iVar8 = iVar8 + 1;
          }
          for (uVar13 = 0; (int)uVar13 < iVar8; uVar13 = uVar13 + 1) {
            uVar14 = 0;
            local_148 = (double)CONCAT44(0x43300000,(int)param_4 ^ 0x80000000);
            if (0 < iVar3) {
              uVar12 = (undefined2)
                       (int)((((float)(local_148 - 4503601774854144.0) *
                              (float)((double)CONCAT44(0x43300000,uVar13 ^ 0x80000000) -
                                     4503601774854144.0)) /
                             (float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar10 + 0x14)) -
                                    4503599627370496.0)) * 256.0);
              if (8 < iVar3) {
                uVar17 = iVar3 - 1U >> 3;
                uVar9 = (int)param_3 ^ 0x80000000;
                if (0 < iVar3 + -8) {
                  do {
                    puVar5[1] = uVar12;
                    local_130 = (double)CONCAT44(0x43300000,uVar9);
                    *puVar5 = (short)(int)((((float)(local_130 - 4503601774854144.0) *
                                            (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000)
                                                   - 4503601774854144.0)) /
                                           (float)((double)CONCAT44(0x43300000,
                                                                    *(undefined4 *)(iVar10 + 0x10))
                                                  - 4503599627370496.0)) * 256.0);
                    *(int *)(puVar5 + 2) = iVar6;
                    puVar5[5] = uVar12;
                    puVar5[4] = (short)(int)((((float)((double)CONCAT44(0x43300000,uVar9) -
                                                      4503601774854144.0) *
                                              (float)((double)CONCAT44(0x43300000,
                                                                       uVar14 + 1 ^ 0x80000000) -
                                                     4503601774854144.0)) /
                                             (float)((double)CONCAT44(0x43300000,
                                                                      *(undefined4 *)(iVar10 + 0x10)
                                                                     ) - 4503599627370496.0)) *
                                            256.0);
                    *(int *)(puVar5 + 6) = iVar6;
                    puVar5[9] = uVar12;
                    puVar5[8] = (short)(int)((((float)((double)CONCAT44(0x43300000,uVar9) -
                                                      4503601774854144.0) *
                                              (float)((double)CONCAT44(0x43300000,
                                                                       uVar14 + 2 ^ 0x80000000) -
                                                     4503601774854144.0)) /
                                             (float)((double)CONCAT44(0x43300000,
                                                                      *(undefined4 *)(iVar10 + 0x10)
                                                                     ) - 4503599627370496.0)) *
                                            256.0);
                    *(int *)(puVar5 + 10) = iVar6;
                    puVar5[0xd] = uVar12;
                    puVar5[0xc] = (short)(int)((((float)((double)CONCAT44(0x43300000,uVar9) -
                                                        4503601774854144.0) *
                                                (float)((double)CONCAT44(0x43300000,
                                                                         uVar14 + 3 ^ 0x80000000) -
                                                       4503601774854144.0)) /
                                               (float)((double)CONCAT44(0x43300000,
                                                                        *(undefined4 *)
                                                                         (iVar10 + 0x10)) -
                                                      4503599627370496.0)) * 256.0);
                    *(int *)(puVar5 + 0xe) = iVar6;
                    puVar5[0x11] = uVar12;
                    puVar5[0x10] = (short)(int)((((float)((double)CONCAT44(0x43300000,uVar9) -
                                                         4503601774854144.0) *
                                                 (float)((double)CONCAT44(0x43300000,
                                                                          uVar14 + 4 ^ 0x80000000) -
                                                        4503601774854144.0)) /
                                                (float)((double)CONCAT44(0x43300000,
                                                                         *(undefined4 *)
                                                                          (iVar10 + 0x10)) -
                                                       4503599627370496.0)) * 256.0);
                    *(int *)(puVar5 + 0x12) = iVar6;
                    puVar5[0x15] = uVar12;
                    puVar5[0x14] = (short)(int)((((float)((double)CONCAT44(0x43300000,uVar9) -
                                                         4503601774854144.0) *
                                                 (float)((double)CONCAT44(0x43300000,
                                                                          uVar14 + 5 ^ 0x80000000) -
                                                        4503601774854144.0)) /
                                                (float)((double)CONCAT44(0x43300000,
                                                                         *(undefined4 *)
                                                                          (iVar10 + 0x10)) -
                                                       4503599627370496.0)) * 256.0);
                    *(int *)(puVar5 + 0x16) = iVar6;
                    puVar5[0x19] = uVar12;
                    puVar5[0x18] = (short)(int)((((float)((double)CONCAT44(0x43300000,uVar9) -
                                                         4503601774854144.0) *
                                                 (float)((double)CONCAT44(0x43300000,
                                                                          uVar14 + 6 ^ 0x80000000) -
                                                        4503601774854144.0)) /
                                                (float)((double)CONCAT44(0x43300000,
                                                                         *(undefined4 *)
                                                                          (iVar10 + 0x10)) -
                                                       4503599627370496.0)) * 256.0);
                    *(int *)(puVar5 + 0x1a) = iVar6;
                    uVar2 = uVar14 + 7;
                    uVar14 = uVar14 + 8;
                    puVar5[0x1d] = uVar12;
                    local_68 = (double)CONCAT44(0x43300000,uVar9);
                    puVar5[0x1c] = (short)(int)((((float)(local_68 - 4503601774854144.0) *
                                                 (float)((double)CONCAT44(0x43300000,
                                                                          uVar2 ^ 0x80000000) -
                                                        4503601774854144.0)) /
                                                (float)((double)CONCAT44(0x43300000,
                                                                         *(undefined4 *)
                                                                          (iVar10 + 0x10)) -
                                                       4503599627370496.0)) * 256.0);
                    *(int *)(puVar5 + 0x1e) = iVar6;
                    puVar5 = puVar5 + 0x20;
                    uVar17 = uVar17 - 1;
                  } while (uVar17 != 0);
                }
              }
              iVar11 = iVar3 - uVar14;
              if ((int)uVar14 < iVar3) {
                do {
                  uVar17 = uVar14 ^ 0x80000000;
                  uVar14 = uVar14 + 1;
                  local_50 = (double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000);
                  puVar5[1] = uVar12;
                  *puVar5 = (short)(int)((((float)(local_50 - 4503601774854144.0) *
                                          (float)((double)CONCAT44(0x43300000,uVar17) -
                                                 4503601774854144.0)) /
                                         (float)((double)CONCAT44(0x43300000,
                                                                  *(undefined4 *)(iVar10 + 0x10)) -
                                                4503599627370496.0)) * 256.0);
                  *(int *)(puVar5 + 2) = iVar6;
                  puVar5 = puVar5 + 4;
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
            }
          }
        }
        iVar1 = iVar1 + 0xc;
      }
    }
  }
  return puVar4;
}

/* 801de504 FUN_801de504 - 244 bytes, called from 4 places: FUN_8000a3fc, FUN_801e6148 */
void FUN_801de504(undefined8 param_1,undefined4 param_2,int *param_3,short param_4,
                 undefined4 param_5)

{
  short *psVar1;
  int unaff_r27;
  int unaff_r28;
  int *piVar2;
  int local_28;
  undefined4 local_24;

  piVar2 = (int *)param_3[4];
  local_24 = *(undefined4 *)(param_3[2] + 4);
  if (*(short *)(param_3 + 6) <= param_4) {
    param_4 = 0;
  }
  if (*param_3 == 0) {
    if (param_3[3] == 0) {
      unaff_r28 = param_3[1];
      unaff_r27 = *(int *)(param_3[2] + 4) * (int)param_4;
    }
  }
  else {
    unaff_r28 = param_3[1];
    psVar1 = (short *)(param_3[5] + param_4 * 8);
    unaff_r27 = *(int *)(psVar1 + 2);
    if ((int)param_4 != (int)*(short *)((int)param_3 + 0x1a)) {
      *(short *)((int)param_3 + 0x1a) = param_4;
      FUN_801e85bc(*param_3,(int)*psVar1,(int)psVar1[1]);
    }
  }
  FUN_8024da8c();
  local_28 = *piVar2 + unaff_r27 * 0xc;
  FUN_80299040(&local_28);
  FUN_801e7194(param_1,param_2,unaff_r28,param_5,0);
  return;
}

/* 801de5f8 FUN_801de5f8 - 248 bytes, called from 4 places: FUN_801e6148, FUN_801e6438 */
void FUN_801de5f8(undefined4 param_1,int *param_2,short param_3)

{
  short *psVar1;
  int unaff_r28;
  int *piVar2;
  int unaff_r30;
  int local_18;
  undefined4 local_14;

  if (-1 < param_3) {
    piVar2 = (int *)param_2[4];
    local_14 = *(undefined4 *)(param_2[2] + 4);
    if (*(short *)(param_2 + 6) <= param_3) {
      param_3 = 0;
    }
    if (*param_2 == 0) {
      if (param_2[3] == 0) {
        unaff_r30 = param_2[1];
        unaff_r28 = *(int *)(param_2[2] + 4) * (int)param_3;
      }
    }
    else {
      unaff_r30 = param_2[1];
      psVar1 = (short *)(param_2[5] + param_3 * 8);
      unaff_r28 = *(int *)(psVar1 + 2);
      if ((int)param_3 != (int)*(short *)((int)param_2 + 0x1a)) {
        *(short *)((int)param_2 + 0x1a) = param_3;
        FUN_801e85bc(*param_2,(int)*psVar1,(int)psVar1[1]);
      }
    }
    FUN_8024da8c();
    local_18 = *piVar2 + unaff_r28 * 0xc;
    FUN_80299040(&local_18);
    FUN_801e4cb0(param_1,unaff_r30);
  }
  return;
}

/* 801de6f0 FUN_801de6f0 - 464 bytes, called from 1 place: FUN_800f1780 */
undefined4 FUN_801de6f0(double param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined8 local_18;

  local_18 = (double)CONCAT44(0x43300000,param_5[1] - 1U ^ 0x80000000);
  if ((double)(float)(local_18 - 4503601774854144.0) < param_1) {
    uVar2 = 0;
  }
  else {
    pfVar3 = (float *)(*param_5 + (int)param_1 * 0x50);
    fVar1 = (float)(param_1 -
                   (double)(float)((double)CONCAT44(0x43300000,(int)param_1 ^ 0x80000000) -
                                  4503601774854144.0));
    if (fVar1 == 0.0) {
      if (param_2 != (float *)0x0) {
        *param_2 = *pfVar3;
        param_2[1] = pfVar3[1];
        param_2[2] = pfVar3[2];
      }
      if (param_3 != (float *)0x0) {
        *param_3 = pfVar3[6];
        param_3[1] = pfVar3[7];
        param_3[2] = pfVar3[8];
      }
      if (param_4 != (float *)0x0) {
        *param_4 = pfVar3[0xc];
        param_4[1] = pfVar3[0xd];
        param_4[2] = pfVar3[0xe];
        param_4[3] = pfVar3[0xf];
      }
    }
    else {
      if (param_2 != (float *)0x0) {
        *param_2 = fVar1 * (pfVar3[0x14] - *pfVar3) + *pfVar3;
        param_2[1] = fVar1 * (pfVar3[0x15] - pfVar3[1]) + pfVar3[1];
        param_2[2] = fVar1 * (pfVar3[0x16] - pfVar3[2]) + pfVar3[2];
      }
      if (param_3 != (float *)0x0) {
        *param_3 = fVar1 * (pfVar3[0x1a] - pfVar3[6]) + pfVar3[6];
        param_3[1] = fVar1 * (pfVar3[0x1b] - pfVar3[7]) + pfVar3[7];
        param_3[2] = fVar1 * (pfVar3[0x1c] - pfVar3[8]) + pfVar3[8];
      }
      if (param_4 != (float *)0x0) {
        *param_4 = fVar1 * (pfVar3[0x20] - pfVar3[0xc]) + pfVar3[0xc];
        param_4[1] = fVar1 * (pfVar3[0x21] - pfVar3[0xd]) + pfVar3[0xd];
        param_4[2] = fVar1 * (pfVar3[0x22] - pfVar3[0xe]) + pfVar3[0xe];
        param_4[3] = fVar1 * (pfVar3[0x23] - pfVar3[0xf]) + pfVar3[0xf];
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

/* 801de8c0 FUN_801de8c0 - 252 bytes, called from 1 place: FUN_800f0ef4 */
void FUN_801de8c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float *pfVar2;

  pfVar2 = (float *)*param_2;
  for (iVar1 = param_2[1]; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(float *)(param_1 + 0xb4) = *pfVar2 + pfVar2[3];
    *(float *)(param_1 + 0xb8) = pfVar2[1] + pfVar2[4];
    *(float *)(param_1 + 0xbc) = pfVar2[2] + pfVar2[5];
    *(float *)(param_1 + 0x50) = pfVar2[6] + pfVar2[9];
    *(float *)(param_1 + 0x54) = pfVar2[7] + pfVar2[10];
    *(float *)(param_1 + 0x58) = pfVar2[8] + pfVar2[0xb];
    *(float *)(param_1 + 0x1c) = pfVar2[0xc] + pfVar2[0x10];
    *(float *)(param_1 + 0x20) = pfVar2[0xd] + pfVar2[0x11];
    *(float *)(param_1 + 0x24) = pfVar2[0xe] + pfVar2[0x12];
    *(float *)(param_1 + 0x28) = pfVar2[0xf] + pfVar2[0x13];
    FUN_801e66e0(param_1);
    pfVar2 = pfVar2 + 0x14;
  }
  return;
}

/* 801de9bc FUN_801de9bc - 552 bytes, called from 1 place: FUN_800f0ef4 */
void FUN_801de9bc(double param_1,undefined4 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;

  pfVar1 = (float *)*param_2;
  iVar3 = param_2[1] + -1;
  if (iVar3 < 1) {
    return;
  }
  if (0.0 <= param_1) {
    do {
      pfVar2 = pfVar1;
      iVar3 = iVar3 + -1;
      pfVar2[3] = (float)(param_1 * (double)(pfVar2[0x14] - *pfVar2));
      pfVar2[4] = (float)(param_1 * (double)(pfVar2[0x15] - pfVar2[1]));
      pfVar2[5] = (float)(param_1 * (double)(pfVar2[0x16] - pfVar2[2]));
      pfVar2[9] = (float)(param_1 * (double)(pfVar2[0x1a] - pfVar2[6]));
      pfVar2[10] = (float)(param_1 * (double)(pfVar2[0x1b] - pfVar2[7]));
      pfVar2[0xb] = (float)(param_1 * (double)(pfVar2[0x1c] - pfVar2[8]));
      pfVar2[0x10] = (float)(param_1 * (double)(pfVar2[0x20] - pfVar2[0xc]));
      pfVar2[0x11] = (float)(param_1 * (double)(pfVar2[0x21] - pfVar2[0xd]));
      pfVar2[0x12] = (float)(param_1 * (double)(pfVar2[0x22] - pfVar2[0xe]));
      pfVar2[0x13] = (float)(param_1 * (double)(pfVar2[0x23] - pfVar2[0xf]));
      pfVar1 = pfVar2 + 0x14;
    } while (0 < iVar3);
    pfVar2[0x19] = 0.0;
    pfVar2[0x18] = 0.0;
    pfVar2[0x17] = 0.0;
    pfVar2[0x1f] = 0.0;
    pfVar2[0x1e] = 0.0;
    pfVar2[0x1d] = 0.0;
    pfVar2[0x27] = 0.0;
    pfVar2[0x26] = 0.0;
    pfVar2[0x25] = 0.0;
    pfVar2[0x24] = 0.0;
    return;
  }
  pfVar1[5] = 0.0;
  param_1 = -param_1;
  pfVar1[4] = 0.0;
  pfVar1[3] = 0.0;
  pfVar1[0xb] = 0.0;
  pfVar1[10] = 0.0;
  pfVar1[9] = 0.0;
  pfVar1[0x13] = 0.0;
  pfVar1[0x12] = 0.0;
  pfVar1[0x11] = 0.0;
  pfVar1[0x10] = 0.0;
  do {
    iVar3 = iVar3 + -1;
    pfVar1[0x17] = (float)(param_1 * (double)(*pfVar1 - pfVar1[0x14]));
    pfVar1[0x18] = (float)(param_1 * (double)(pfVar1[1] - pfVar1[0x15]));
    pfVar1[0x19] = (float)(param_1 * (double)(pfVar1[2] - pfVar1[0x16]));
    pfVar1[0x1d] = (float)(param_1 * (double)(pfVar1[6] - pfVar1[0x1a]));
    pfVar1[0x1e] = (float)(param_1 * (double)(pfVar1[7] - pfVar1[0x1b]));
    pfVar1[0x1f] = (float)(param_1 * (double)(pfVar1[8] - pfVar1[0x1c]));
    pfVar1[0x24] = (float)(param_1 * (double)(pfVar1[0xc] - pfVar1[0x20]));
    pfVar1[0x25] = (float)(param_1 * (double)(pfVar1[0xd] - pfVar1[0x21]));
    pfVar1[0x26] = (float)(param_1 * (double)(pfVar1[0xe] - pfVar1[0x22]));
    pfVar1[0x27] = (float)(param_1 * (double)(pfVar1[0xf] - pfVar1[0x23]));
    pfVar1 = pfVar1 + 0x14;
  } while (0 < iVar3);
  return;
}

/* 801debe4 FUN_801debe4 - 476 bytes, called from 1 place: FUN_800f13f0 */
void FUN_801debe4(int *param_1,float *param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_18;

  if ((0 < param_3) && (2 < param_1[1])) {
    fVar2 = param_2[1];
    fVar3 = 0.0;
    local_18 = (double)CONCAT44(0x43300000,param_1[1] ^ 0x80000000);
    *(float *)(*param_1 + 0x20) = fVar2;
    *(float *)(*param_1 + 0x1c) = fVar2;
    *(float *)(*param_1 + 0x18) = fVar2;
    for (; fVar4 = *param_2, fVar4 <= (float)(local_18 - 4503601774854144.0) - 1.0;
        param_2 = param_2 + 2) {
      fVar5 = param_2[1] - fVar2;
      iVar9 = (int)fVar3 + 1;
      iVar7 = *param_1 + iVar9 * 0x50;
      fVar6 = 1.0 - (fVar3 - (float)((double)CONCAT44(0x43300000,(int)fVar3 ^ 0x80000000) -
                                    4503601774854144.0));
      if (0.0 < fVar4 - fVar3) {
        fVar5 = fVar5 / (fVar4 - fVar3);
      }
      while (bVar1 = iVar9 <= (int)fVar4, iVar9 = iVar9 + 1, bVar1) {
        fVar3 = fVar5 * fVar6 + fVar2;
        fVar6 = fVar6 + 1.0;
        *(float *)(iVar7 + 0x20) = fVar3;
        *(float *)(iVar7 + 0x1c) = fVar3;
        *(float *)(iVar7 + 0x18) = fVar3;
        iVar7 = iVar7 + 0x50;
      }
      param_3 = param_3 + -1;
      if (param_3 < 1) break;
      fVar3 = *param_2;
      fVar2 = param_2[1];
    }
    fVar2 = param_2[1];
    uVar8 = param_1[1] - ((int)*param_2 + 1);
    iVar7 = *param_1 + ((int)*param_2 + 1) * 0x50;
    if (0 < (int)uVar8) {
      uVar10 = uVar8 >> 3;
      if (uVar10 != 0) {
        do {
          *(float *)(iVar7 + 0x20) = fVar2;
          *(float *)(iVar7 + 0x1c) = fVar2;
          *(float *)(iVar7 + 0x18) = fVar2;
          *(float *)(iVar7 + 0x70) = fVar2;
          *(float *)(iVar7 + 0x6c) = fVar2;
          *(float *)(iVar7 + 0x68) = fVar2;
          *(float *)(iVar7 + 0xc0) = fVar2;
          *(float *)(iVar7 + 0xbc) = fVar2;
          *(float *)(iVar7 + 0xb8) = fVar2;
          *(float *)(iVar7 + 0x110) = fVar2;
          *(float *)(iVar7 + 0x10c) = fVar2;
          *(float *)(iVar7 + 0x108) = fVar2;
          *(float *)(iVar7 + 0x160) = fVar2;
          *(float *)(iVar7 + 0x15c) = fVar2;
          *(float *)(iVar7 + 0x158) = fVar2;
          *(float *)(iVar7 + 0x1b0) = fVar2;
          *(float *)(iVar7 + 0x1ac) = fVar2;
          *(float *)(iVar7 + 0x1a8) = fVar2;
          *(float *)(iVar7 + 0x200) = fVar2;
          *(float *)(iVar7 + 0x1fc) = fVar2;
          *(float *)(iVar7 + 0x1f8) = fVar2;
          *(float *)(iVar7 + 0x250) = fVar2;
          *(float *)(iVar7 + 0x24c) = fVar2;
          *(float *)(iVar7 + 0x248) = fVar2;
          iVar7 = iVar7 + 0x280;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar8 = uVar8 & 7;
        if (uVar8 == 0) {
          return;
        }
      }
      do {
        *(float *)(iVar7 + 0x20) = fVar2;
        *(float *)(iVar7 + 0x1c) = fVar2;
        *(float *)(iVar7 + 0x18) = fVar2;
        iVar7 = iVar7 + 0x50;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}

/* 801dedc0 FUN_801dedc0 - 380 bytes, called from 2 places: FUN_800f0c68, FUN_800f13f0 */
void FUN_801dedc0(int *param_1,float *param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_18;

  if ((0 < param_3) && (2 < param_1[1])) {
    fVar2 = 0.0;
    local_18 = (double)CONCAT44(0x43300000,param_1[1] ^ 0x80000000);
    fVar3 = param_2[1];
    *(float *)(*param_1 + 0x30) = fVar3;
    for (; fVar4 = *param_2, fVar4 <= (float)(local_18 - 4503601774854144.0) - 1.0;
        param_2 = param_2 + 2) {
      fVar5 = param_2[1] - fVar3;
      iVar9 = (int)fVar2 + 1;
      iVar7 = *param_1 + iVar9 * 0x50;
      fVar6 = 1.0 - (fVar2 - (float)((double)CONCAT44(0x43300000,(int)fVar2 ^ 0x80000000) -
                                    4503601774854144.0));
      if (0.0 < fVar4 - fVar2) {
        fVar5 = fVar5 / (fVar4 - fVar2);
      }
      while (bVar1 = iVar9 <= (int)fVar4, iVar9 = iVar9 + 1, bVar1) {
        fVar2 = fVar5 * fVar6;
        fVar6 = fVar6 + 1.0;
        *(float *)(iVar7 + 0x30) = fVar2 + fVar3;
        iVar7 = iVar7 + 0x50;
      }
      param_3 = param_3 + -1;
      if (param_3 < 1) break;
      fVar2 = *param_2;
      fVar3 = param_2[1];
    }
    fVar2 = param_2[1];
    uVar8 = param_1[1] - ((int)*param_2 + 1);
    iVar7 = *param_1 + ((int)*param_2 + 1) * 0x50;
    if (0 < (int)uVar8) {
      uVar10 = uVar8 >> 3;
      if (uVar10 != 0) {
        do {
          *(float *)(iVar7 + 0x30) = fVar2;
          *(float *)(iVar7 + 0x80) = fVar2;
          *(float *)(iVar7 + 0xd0) = fVar2;
          *(float *)(iVar7 + 0x120) = fVar2;
          *(float *)(iVar7 + 0x170) = fVar2;
          *(float *)(iVar7 + 0x1c0) = fVar2;
          *(float *)(iVar7 + 0x210) = fVar2;
          *(float *)(iVar7 + 0x260) = fVar2;
          iVar7 = iVar7 + 0x280;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar8 = uVar8 & 7;
        if (uVar8 == 0) {
          return;
        }
      }
      do {
        *(float *)(iVar7 + 0x30) = fVar2;
        iVar7 = iVar7 + 0x50;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}

/* 801def3c FUN_801def3c - 1300 bytes, called from 1 place: FUN_801df450
 *   Uses: mem_alloc, sqrt_, memFree.
 */
undefined4 FUN_801def3c(int *param_1,short *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  short *psVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 auStack_94 [4];
  int *local_90;
  undefined4 local_88;
  uint uStack_84;

  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  if ((((int)param_2[1] == param_1[1]) && (iVar17 = (int)*param_2, 2 < iVar17)) && (2 < param_1[1]))
  {
    local_a8 = iVar17;
    if (param_3 != 0) {
      local_a8 = iVar17 * 3 + -4;
    }
    puVar13 = (undefined4 *)mem_alloc(local_a8 * 0xc + iVar17 * 4);
    if (puVar13 == (undefined4 *)0x0) {
      uVar12 = 0;
    }
    else {
      pfVar14 = (float *)(puVar13 + 3);
      *puVar13 = *(undefined4 *)(param_2 + 2);
      iVar16 = local_a8 * 3;
      puVar13[1] = *(undefined4 *)(param_2 + 4);
      puVar13[2] = *(undefined4 *)(param_2 + 6);
      fVar3 = *(float *)(param_2 + 0xe) - *(float *)(param_2 + 4);
      fVar5 = *(float *)(param_2 + 0xc) - *(float *)(param_2 + 2);
      fVar4 = *(float *)(param_2 + 0x10) - *(float *)(param_2 + 6);
      dVar23 = (double)sqrt_((double)(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3));
      puVar13[iVar16] = (float)dVar23;
      pfVar19 = (float *)(param_2 + 0xc);
      iVar17 = iVar17 + -2;
      pfVar18 = (float *)(puVar13 + iVar16 + 1);
      if (param_3 == 0) {
        do {
          *pfVar14 = *pfVar19;
          pfVar14[1] = pfVar19[1];
          pfVar14[2] = pfVar19[2];
          pfVar14 = pfVar14 + 3;
          dVar24 = (double)sqrt_((double)((pfVar19[7] - pfVar19[2]) *
                                                 (pfVar19[7] - pfVar19[2]) +
                                                (pfVar19[5] - *pfVar19) * (pfVar19[5] - *pfVar19) +
                                                (pfVar19[6] - pfVar19[1]) *
                                                (pfVar19[6] - pfVar19[1])));
          *pfVar18 = (float)dVar24;
          iVar17 = iVar17 + -1;
          pfVar19 = pfVar19 + 5;
          fVar3 = *pfVar18;
          pfVar18 = pfVar18 + 1;
          dVar23 = (double)(float)(dVar23 + (double)fVar3);
        } while (0 < iVar17);
      }
      else {
        do {
          *pfVar14 = -(fVar5 * 0.25 - *pfVar19);
          pfVar14[1] = -(fVar3 * 0.25 - pfVar19[1]);
          pfVar14[2] = -(fVar4 * 0.25 - pfVar19[2]);
          pfVar14[3] = *pfVar19;
          pfVar14[4] = pfVar19[1];
          pfVar14[5] = pfVar19[2];
          fVar3 = pfVar19[6] - pfVar19[1];
          fVar5 = pfVar19[5] - *pfVar19;
          fVar4 = pfVar19[7] - pfVar19[2];
          dVar24 = (double)sqrt_((double)(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3));
          *pfVar18 = (float)dVar24;
          iVar17 = iVar17 + -1;
          fVar2 = *pfVar18;
          pfVar18 = pfVar18 + 1;
          dVar23 = (double)(float)(dVar23 + (double)fVar2);
          pfVar14[6] = fVar5 * 0.25 + *pfVar19;
          pfVar14[7] = fVar3 * 0.25 + pfVar19[1];
          pfVar1 = pfVar19 + 2;
          pfVar19 = pfVar19 + 5;
          pfVar14[8] = fVar4 * 0.25 + *pfVar1;
          pfVar14 = pfVar14 + 9;
        } while (0 < iVar17);
      }
      uVar11 = local_98;
      uVar10 = local_9c;
      uVar9 = local_a0;
      uVar12 = local_a4;
      dVar26 = 0.0;
      local_90 = &local_a8;
      *pfVar14 = *pfVar19;
      pfVar14[1] = pfVar19[1];
      pfVar14[2] = pfVar19[2];
      puVar20 = (undefined4 *)*param_1;
      local_88 = 0x43300000;
      *puVar20 = *(undefined4 *)(param_2 + 2);
      puVar20[1] = *(undefined4 *)(param_2 + 4);
      puVar20[2] = *(undefined4 *)(param_2 + 6);
      puVar20[0xb] = 0;
      puVar20[10] = 0;
      puVar20[9] = 0;
      puVar20[0xc] = local_a4;
      puVar20[0xd] = local_a0;
      puVar20[0xe] = local_9c;
      puVar20[0xf] = local_98;
      puVar20[0x10] = local_a4;
      puVar20[0x11] = local_a0;
      puVar20[0x12] = local_9c;
      puVar20[0x13] = local_98;
      uStack_84 = param_1[1] - 1U ^ 0x80000000;
      iVar17 = param_1[1] + -2;
      psVar22 = param_2 + (*param_2 + -1) * 10 + 2;
      dVar25 = (double)(1.0 / (float)((double)CONCAT44(0x43300000,uStack_84) - 4503601774854144.0));
      puVar20 = puVar20 + 0x14;
      dVar24 = dVar25;
      do {
        puVar21 = puVar20;
        FUN_80291458(dVar24,puVar13,puVar21,auStack_94);
        puVar21[5] = 0;
        dVar24 = (double)(float)(dVar24 + dVar25);
        iVar17 = iVar17 + -1;
        puVar21[4] = 0;
        puVar21[3] = 0;
        puVar21[0xb] = 0;
        puVar21[10] = 0;
        puVar21[9] = 0;
        puVar21[0xc] = uVar12;
        puVar21[0xd] = uVar9;
        puVar21[0xe] = uVar10;
        puVar21[0xf] = uVar11;
        puVar21[0x10] = uVar12;
        puVar21[0x11] = uVar9;
        puVar21[0x12] = uVar10;
        puVar21[0x13] = uVar11;
        puVar20 = puVar21 + 0x14;
      } while (0 < iVar17);
      puVar21[0x14] = *(undefined4 *)psVar22;
      puVar21[0x15] = *(undefined4 *)(psVar22 + 2);
      puVar21[0x16] = *(undefined4 *)(psVar22 + 4);
      puVar21[0x1f] = 0;
      puVar21[0x1e] = 0;
      puVar21[0x1d] = 0;
      puVar21[0x20] = uVar12;
      puVar21[0x21] = uVar9;
      puVar21[0x22] = uVar10;
      puVar21[0x23] = uVar11;
      puVar21[0x24] = uVar12;
      puVar21[0x25] = uVar9;
      puVar21[0x26] = uVar10;
      puVar21[0x27] = uVar11;
      sVar7 = *param_2;
      iVar16 = *param_1;
      pfVar14 = (float *)(puVar13 + local_a8 * 3);
      uVar12 = *(undefined4 *)(param_2 + 8);
      iVar17 = param_1[1] + -2;
      *(undefined4 *)(iVar16 + 0x20) = uVar12;
      *(undefined4 *)(iVar16 + 0x1c) = uVar12;
      *(undefined4 *)(iVar16 + 0x18) = uVar12;
      *(undefined4 *)(iVar16 + 0x30) = *(undefined4 *)(param_2 + 10);
      psVar22 = param_2 + 2;
      dVar24 = dVar25;
      local_a8 = sVar7 + -1;
      do {
        psVar15 = psVar22;
        fVar3 = *pfVar14;
        dVar26 = (double)(float)(dVar26 + (double)(float)((double)fVar3 / dVar23));
        pfVar14 = pfVar14 + 1;
        if (dVar24 <= dVar26) {
          fVar3 = (float)((double)(float)((double)fVar3 / dVar23) / dVar25);
          fVar4 = *(float *)(psVar15 + 0x10);
          fVar5 = *(float *)(iVar16 + 0x18);
          fVar2 = *(float *)(psVar15 + 0x12);
          fVar6 = *(float *)(iVar16 + 0x30);
          do {
            dVar24 = (double)(float)(dVar24 + dVar25);
            fVar8 = *(float *)(iVar16 + 0x18) + (fVar4 - fVar5) / fVar3;
            *(float *)(iVar16 + 0x70) = fVar8;
            *(float *)(iVar16 + 0x6c) = fVar8;
            *(float *)(iVar16 + 0x68) = fVar8;
            *(float *)(iVar16 + 0x80) = *(float *)(iVar16 + 0x30) + (fVar2 - fVar6) / fVar3;
            iVar16 = iVar16 + 0x50;
            iVar17 = iVar17 + -1;
            if (dVar26 < dVar24) break;
          } while (0 < iVar17);
        }
        local_a8 = local_a8 + -1;
        psVar22 = psVar15 + 10;
      } while (0 < local_a8);
      uVar12 = *(undefined4 *)(psVar15 + 0x10);
      *(undefined4 *)(iVar16 + 0x70) = uVar12;
      *(undefined4 *)(iVar16 + 0x6c) = uVar12;
      *(undefined4 *)(iVar16 + 0x68) = uVar12;
      *(undefined4 *)(iVar16 + 0x80) = *(undefined4 *)(psVar15 + 0x12);
      memFree(puVar13);
      uVar12 = 1;
    }
  }
  else {
    uVar12 = 0;
  }
  return uVar12;
}

/* 801df450 FUN_801df450 - 176 bytes, called from 2 places: FUN_800f13f0, FUN_800f1644
 *   Uses: mem_alloc, memFree.
 */
int * FUN_801df450(short *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = (int)param_1[1];
  if ((iVar2 < 3) || (*param_1 < 3)) {
    return (int *)0x0;
  }
  piVar1 = (int *)mem_alloc(iVar2 * 0x50 + 8);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = (int)(piVar1 + 2);
  piVar1[1] = iVar2;
  iVar2 = FUN_801def3c(piVar1,param_1,param_2);
  if (iVar2 == 0) {
    memFree(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

/* 801df500 FUN_801df500 - 256 bytes, called from 3 places: FUN_801df500, FUN_801df988 */
int FUN_801df500(uint *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*param_1 & 8) == 0) {
    if (((undefined4 *)param_1[1] != (undefined4 *)0x0) &&
       (iVar1 = FUN_801cb1ac(*(undefined4 *)param_1[1]), iVar1 != 0)) {
      uVar2 = FUN_801cb12c(*(undefined4 *)param_1[1]);
      *(undefined4 *)*param_2 = uVar2;
      *(int *)(*param_2 + 4) = param_3;
      FUN_801dfb7c(*param_2,1);
      *(undefined4 *)(*param_2 + 8) = 0;
      param_3 = param_3 + iVar1 * 0x1c;
      *param_2 = *param_2 + 0xc;
    }
  }
  if ((param_1[0xb] != 0) && ((*param_1 & 0x10) == 0)) {
    param_3 = FUN_801df500(param_1[0xb],param_2,param_3);
  }
  if (param_1[0xc] != 0) {
    param_3 = FUN_801df500(param_1[0xc],param_2,param_3);
  }
  return param_3;
}

/* 801df600 FUN_801df600 - 844 bytes, called from 9 places: FUN_801df600, FUN_801df988 */
void FUN_801df600(uint *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;

  if ((((*param_1 & 8) == 0) && ((undefined4 *)param_1[1] != (undefined4 *)0x0)) &&
     (iVar1 = FUN_801cb1ac(*(undefined4 *)param_1[1]), iVar1 != 0)) {
    *param_3 = *param_3 + iVar1;
    *param_2 = *param_2 + 1;
  }
  puVar3 = (uint *)param_1[0xb];
  if (puVar3 != (uint *)0x0) {
    if ((*param_1 & 0x10) == 0) {
      if ((((*puVar3 & 8) == 0) && ((undefined4 *)puVar3[1] != (undefined4 *)0x0)) &&
         (iVar1 = FUN_801cb1ac(*(undefined4 *)puVar3[1]), iVar1 != 0)) {
        *param_3 = *param_3 + iVar1;
        *param_2 = *param_2 + 1;
      }
      puVar2 = (uint *)puVar3[0xb];
      if (puVar2 != (uint *)0x0) {
        if ((*puVar3 & 0x10) == 0) {
          if ((((*puVar2 & 8) == 0) && ((undefined4 *)puVar2[1] != (undefined4 *)0x0)) &&
             (iVar1 = FUN_801cb1ac(*(undefined4 *)puVar2[1]), iVar1 != 0)) {
            *param_3 = *param_3 + iVar1;
            *param_2 = *param_2 + 1;
          }
          if ((puVar2[0xb] != 0) && ((*puVar2 & 0x10) == 0)) {
            FUN_801df600(puVar2[0xb],param_2,param_3);
          }
          if (puVar2[0xc] != 0) {
            FUN_801df600(puVar2[0xc],param_2,param_3);
          }
        }
      }
      puVar3 = (uint *)puVar3[0xc];
      if (puVar3 != (uint *)0x0) {
        if ((((*puVar3 & 8) == 0) && ((undefined4 *)puVar3[1] != (undefined4 *)0x0)) &&
           (iVar1 = FUN_801cb1ac(*(undefined4 *)puVar3[1]), iVar1 != 0)) {
          *param_3 = *param_3 + iVar1;
          *param_2 = *param_2 + 1;
        }
        if ((puVar3[0xb] != 0) && ((*puVar3 & 0x10) == 0)) {
          FUN_801df600(puVar3[0xb],param_2,param_3);
        }
        if (puVar3[0xc] != 0) {
          FUN_801df600(puVar3[0xc],param_2,param_3);
        }
      }
    }
  }
  puVar3 = (uint *)param_1[0xc];
  if (puVar3 != (uint *)0x0) {
    if ((((*puVar3 & 8) == 0) && ((undefined4 *)puVar3[1] != (undefined4 *)0x0)) &&
       (iVar1 = FUN_801cb1ac(*(undefined4 *)puVar3[1]), iVar1 != 0)) {
      *param_3 = *param_3 + iVar1;
      *param_2 = *param_2 + 1;
    }
    puVar2 = (uint *)puVar3[0xb];
    if (puVar2 != (uint *)0x0) {
      if ((*puVar3 & 0x10) == 0) {
        if ((((*puVar2 & 8) == 0) && ((undefined4 *)puVar2[1] != (undefined4 *)0x0)) &&
           (iVar1 = FUN_801cb1ac(*(undefined4 *)puVar2[1]), iVar1 != 0)) {
          *param_3 = *param_3 + iVar1;
          *param_2 = *param_2 + 1;
        }
        if ((puVar2[0xb] != 0) && ((*puVar2 & 0x10) == 0)) {
          FUN_801df600(puVar2[0xb],param_2,param_3);
        }
        if (puVar2[0xc] != 0) {
          FUN_801df600(puVar2[0xc],param_2,param_3);
        }
      }
    }
    puVar3 = (uint *)puVar3[0xc];
    if (puVar3 != (uint *)0x0) {
      if ((((*puVar3 & 8) == 0) && ((undefined4 *)puVar3[1] != (undefined4 *)0x0)) &&
         (iVar1 = FUN_801cb1ac(*(undefined4 *)puVar3[1]), iVar1 != 0)) {
        *param_3 = *param_3 + iVar1;
        *param_2 = *param_2 + 1;
      }
      if ((puVar3[0xb] != 0) && ((*puVar3 & 0x10) == 0)) {
        FUN_801df600(puVar3[0xb],param_2,param_3);
      }
      if (puVar3[0xc] != 0) {
        FUN_801df600(puVar3[0xc],param_2,param_3);
      }
    }
  }
  return;
}

/* 801df94c FUN_801df94c - 60 bytes, called from 1 place: FUN_8009b9b0
 *   Uses: memFree.
 */
void FUN_801df94c(int param_1)

{
  FUN_801dfa9c(*(undefined4 *)(param_1 + 0x4c),(int)*(short *)(param_1 + 2));
  memFree(param_1);
  return;
}

/* 801df988 FUN_801df988 - 276 bytes, called from 3 places: FUN_8009b6b8, FUN_8009b7d4, FUN_8009b8f0
 *   Uses: mem_alloc.
 */
undefined2 * FUN_801df988(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *local_18;
  int local_14;
  int local_10 [2];

  local_14 = 0;
  local_10[0] = 0;
  FUN_801df600(param_1,local_10,&local_14);
  if (local_14 == 0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)mem_alloc(local_10[0] * 0xc + local_14 * 0x1c + 0x50);
    if (puVar1 != (undefined2 *)0x0) {
      local_18 = puVar1 + 0x28;
      puVar1[1] = (short)local_10[0];
      *(undefined4 *)(puVar1 + 0x24) = param_1;
      *(undefined2 **)(puVar1 + 0x26) = local_18;
      FUN_801df500(param_1,&local_18,local_18 + local_10[0] * 6);
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 6) = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined4 *)(puVar1 + 4) = 0xc7000000;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      *(undefined4 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 10) = 0x3f800000;
      *(undefined4 *)(puVar1 + 0xe) = 0;
      *(undefined4 *)(puVar1 + 0x10) = 0x3e800000;
      *(undefined4 *)(puVar1 + 0x12) = 0x42340000;
      *(undefined4 *)(puVar1 + 0x14) = 0x3f800000;
      *(undefined4 *)(puVar1 + 0x1a) = 0xc7000000;
      *(undefined4 *)(puVar1 + 0x18) = 0xc7000000;
      *(undefined4 *)(puVar1 + 0x16) = 0xc7000000;
      *(undefined4 *)(puVar1 + 0x20) = 0x47000000;
      *(undefined4 *)(puVar1 + 0x1e) = 0x47000000;
      *(undefined4 *)(puVar1 + 0x1c) = 0x47000000;
      *(undefined4 *)(puVar1 + 0x22) = 0;
    }
  }
  return puVar1;
}

/* 801dfa9c FUN_801dfa9c - 224 bytes, called from 1 place: FUN_801df94c */
int FUN_801dfa9c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  uint unaff_r29;
  uint uVar8;

  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      puVar3 = (ushort *)*param_1;
      if (puVar3 != (ushort *)0x0) {
        iVar7 = param_1[1];
        do {
          uVar2 = puVar3[1];
          puVar6 = puVar3 + 2;
          uVar8 = (uint)*puVar3;
          uVar5 = FUN_801cb0a4(uVar2 & 0xff);
          if ((int)uVar5 < 0) {
            uVar8 = uVar5 & 0xffff;
            puVar3 = puVar6;
          }
          else {
            unaff_r29 = (uint)*puVar6;
            puVar3 = puVar3 + 4;
          }
          if (0 < (int)uVar5) {
            iVar4 = iVar4 + unaff_r29;
            do {
              unaff_r29 = unaff_r29 - 1;
              *(undefined4 *)puVar3 = *(undefined4 *)(iVar7 + 4);
              *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar7 + 8);
              puVar1 = (undefined4 *)(iVar7 + 0xc);
              iVar7 = iVar7 + 0x1c;
              *(undefined4 *)(puVar3 + 4) = *puVar1;
              puVar3 = puVar3 + uVar5 * 2;
            } while (0 < (int)unaff_r29);
          }
          puVar3 = puVar6 + uVar8 * 2;
        } while ((uVar2 & 0xff) != 0xff);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 3;
    } while (0 < param_2);
  }
  return iVar4;
}

/* 801dfb7c FUN_801dfb7c - 224 bytes, called from 1 place: FUN_801df500 */
int FUN_801dfb7c(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  uint unaff_r29;
  uint uVar8;

  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      puVar3 = (ushort *)*param_1;
      if (puVar3 != (ushort *)0x0) {
        iVar7 = param_1[1];
        do {
          uVar2 = puVar3[1];
          puVar6 = puVar3 + 2;
          uVar8 = (uint)*puVar3;
          uVar5 = FUN_801cb0a4(uVar2 & 0xff);
          if ((int)uVar5 < 0) {
            uVar8 = uVar5 & 0xffff;
            puVar3 = puVar6;
          }
          else {
            unaff_r29 = (uint)*puVar6;
            puVar3 = puVar3 + 4;
          }
          if (0 < (int)uVar5) {
            iVar4 = iVar4 + unaff_r29;
            do {
              unaff_r29 = unaff_r29 - 1;
              *(undefined4 *)(iVar7 + 4) = *(undefined4 *)puVar3;
              *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(puVar3 + 2);
              puVar1 = puVar3 + 4;
              puVar3 = puVar3 + uVar5 * 2;
              *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)puVar1;
              iVar7 = iVar7 + 0x1c;
            } while (0 < (int)unaff_r29);
          }
          puVar3 = puVar6 + uVar8 * 2;
        } while ((uVar2 & 0xff) != 0xff);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 3;
    } while (0 < param_2);
  }
  return iVar4;
}

/* 801dfc5c FUN_801dfc5c - 340 bytes, called from 1 place: FUN_801dfdb0
 *   Uses: sin_angle.
 */
void FUN_801dfc5c(double param_1,float *param_2,undefined4 *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint unaff_r28;
  uint uVar11;
  ushort uVar12;
  double dVar13;

  if (param_4 != 0) {
    fVar4 = *param_2;
    fVar5 = param_2[1];
    do {
      if (param_3[2] != 0) {
        pfVar9 = (float *)*param_3;
        pfVar10 = (float *)param_3[1];
        do {
          pfVar8 = pfVar9 + 1;
          uVar11 = (uint)*(ushort *)pfVar9;
          uVar12 = *(ushort *)((int)pfVar9 + 2) & 0xff;
          uVar7 = FUN_801cb0a4(uVar12);
          uVar6 = uVar7;
          if ((int)uVar7 < 0) {
            uVar11 = uVar7 & 0xffff;
            pfVar9 = pfVar8;
          }
          else {
            unaff_r28 = (uint)*(ushort *)pfVar8;
            pfVar9 = pfVar9 + 2;
          }
          while (0 < (int)uVar6) {
            dVar13 = (double)sin_angle((int)(fVar4 * (float)((double)*pfVar10 + param_1) *
                                               182.04445));
            fVar3 = (float)((double)fVar5 * dVar13);
            *pfVar9 = pfVar10[4] * fVar3 + pfVar10[1];
            pfVar9[1] = pfVar10[5] * fVar3 + pfVar10[2];
            pfVar1 = pfVar10 + 6;
            pfVar2 = pfVar10 + 3;
            pfVar10 = pfVar10 + 7;
            pfVar9[2] = *pfVar1 * fVar3 + *pfVar2;
            unaff_r28 = unaff_r28 - 1;
            pfVar9 = pfVar9 + uVar7;
            uVar6 = unaff_r28;
          }
          pfVar9 = pfVar8 + uVar11;
        } while (uVar12 != 0xff);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 3;
    } while (0 < param_4);
  }
  return;
}

/* 801dfdb0 FUN_801dfdb0 - 152 bytes, called from 2 places: FUN_8009b9b0 */
void FUN_801dfdb0(int param_1)

{
  uint uVar1;
  undefined8 local_8;

  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x20);
  uVar1 = (uint)((*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x24)) / 360.0);
  if (uVar1 != 0) {
    local_8 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
    *(float *)(param_1 + 0x1c) =
         *(float *)(param_1 + 0x1c) -
         ((float)(local_8 - 4503601774854144.0) * 360.0) / *(float *)(param_1 + 0x24);
  }
  FUN_801dfc5c((double)*(float *)(param_1 + 0x1c),param_1 + 0x24,*(undefined4 *)(param_1 + 0x4c),
               (int)*(short *)(param_1 + 2));
  return;
}

/* 801dfe48 FUN_801dfe48 - 956 bytes, called from 2 places: FUN_801e0204, FUN_801e0734
 *   Uses: sqrt_.
 */
double FUN_801dfe48(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;

  local_4c = *param_1;
  pfVar1 = (float *)&DAT_802f66b8;
  local_48 = param_1[1];
  iVar3 = 2;
  local_44 = param_1[2];
  local_40 = -((*param_2 + param_2[3]) * 0.5 - local_4c);
  local_3c = -((param_2[1] + param_2[4]) * 0.5 - local_48);
  local_38 = -((param_2[2] + param_2[5]) * 0.5 - local_44);
  pfVar2 = param_2;
  while( true ) {
    *pfVar1 = *pfVar2;
    pfVar1[1] = pfVar2[1];
    pfVar1[2] = pfVar2[2];
    if (((((-0.001 <= pfVar1[3] * (*param_1 - *pfVar2) + pfVar1[5] * (param_1[2] - pfVar2[2])) &&
          (dVar4 = (double)FUN_8028fd98(&local_4c,pfVar1,&local_58), dVar4 == 0.0)) &&
         (param_2[1] <= local_54)) && ((local_54 <= param_2[4] && (param_2[2] <= local_50)))) &&
       (local_50 <= param_2[5])) break;
    pfVar1[6] = *pfVar2;
    pfVar1[7] = pfVar2[1];
    pfVar1[8] = pfVar2[2];
    if (((-0.001 <= pfVar1[9] * (*param_1 - *pfVar2) + pfVar1[0xb] * (param_1[2] - pfVar2[2])) &&
        (dVar4 = (double)FUN_8028fd98(&local_4c,pfVar1 + 6,&local_58), dVar4 == 0.0)) &&
       ((param_2[1] <= local_54 &&
        (((local_54 <= param_2[4] && (*param_2 <= local_58)) && (local_58 <= param_2[3])))))) {
      dVar4 = (double)sqrt_((double)((param_1[2] - local_50) * (param_1[2] - local_50) +
                                           (*param_1 - local_58) * (*param_1 - local_58) +
                                           (param_1[1] - local_54) * (param_1[1] - local_54)));
      dVar5 = (double)param_2[6];
      if (dVar4 < dVar5) {
        return (double)(float)((double)(float)(dVar5 - dVar4) / dVar5);
      }
      return 0.0;
    }
    iVar3 = iVar3 + -1;
    pfVar1 = pfVar1 + 0xc;
    pfVar2 = pfVar2 + 3;
    if (iVar3 < 1) {
      iVar3 = 2;
      pfVar2 = param_2;
      while( true ) {
        *pfVar1 = *pfVar2;
        pfVar1[1] = pfVar2[1];
        pfVar1[2] = pfVar2[2];
        if ((((-0.001 <= pfVar1[4] * (param_1[1] - pfVar2[1])) &&
             (dVar4 = (double)FUN_8028fd98(&local_4c,pfVar1,&local_58), dVar4 == 0.0)) &&
            ((*param_2 <= local_58 && ((local_58 <= param_2[3] && (param_2[2] <= local_50)))))) &&
           (local_50 <= param_2[5])) break;
        iVar3 = iVar3 + -1;
        pfVar1 = pfVar1 + 6;
        pfVar2 = pfVar2 + 3;
        if (iVar3 < 1) {
          return 0.0;
        }
      }
      dVar4 = (double)sqrt_((double)((param_1[2] - local_50) * (param_1[2] - local_50) +
                                           (*param_1 - local_58) * (*param_1 - local_58) +
                                           (param_1[1] - local_54) * (param_1[1] - local_54)));
      dVar5 = (double)param_2[6];
      if (dVar4 < dVar5) {
        return (double)(float)((double)(float)(dVar5 - dVar4) / dVar5);
      }
      return 0.0;
    }
  }
  dVar4 = (double)sqrt_((double)((param_1[2] - local_50) * (param_1[2] - local_50) +
                                       (*param_1 - local_58) * (*param_1 - local_58) +
                                       (param_1[1] - local_54) * (param_1[1] - local_54)));
  dVar5 = (double)param_2[6];
  if (dVar4 < dVar5) {
    return (double)(float)((double)(float)(dVar5 - dVar4) / dVar5);
  }
  return 0.0;
}

/* 801e0204 FUN_801e0204 - 740 bytes, called from 1 place: FUN_801e04e8
 *   Uses: matrix_transform_point, sqrt_.
 */
void FUN_801e0204(float *param_1,float *param_2,undefined4 param_3,float *param_4)

{
  double dVar1;
  double dVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;

  matrix_transform_point(0,param_1 + 1,&local_30);
  if ((((local_30 <= *param_4) || (local_2c <= param_4[1])) || (local_28 <= param_4[2])) ||
     (((param_4[3] <= local_30 || (param_4[4] <= local_2c)) || (param_4[5] <= local_28)))) {
    if (param_4[6] == 0.0) {
      param_1[6] = 0.0;
      param_1[5] = 0.0;
      param_1[4] = 0.0;
    }
    else {
      dVar1 = (double)FUN_801dfe48(&local_30,param_4);
      if (dVar1 == 0.0) {
        param_1[6] = 0.0;
        param_1[5] = 0.0;
        param_1[4] = 0.0;
      }
      else {
        FUN_802900c0(&local_30,param_2,&local_3c);
        local_48 = local_3c - *param_2;
        local_44 = local_38 - param_2[1];
        local_40 = local_34 - param_2[2];
        dVar2 = (double)sqrt_((double)(local_40 * local_40 +
                                             local_48 * local_48 + local_44 * local_44));
        *param_1 = (float)dVar2;
        local_48 = local_30 - local_3c;
        local_44 = local_2c - local_38;
        local_40 = local_28 - local_34;
        if (((local_48 == 0.0) && (local_44 == 0.0)) && (local_40 == 0.0)) {
          local_48 = param_2[3];
          local_44 = param_2[4];
          local_40 = param_2[5];
        }
        FUN_80292648(&local_48);
        local_48 = (float)((double)local_48 * dVar1);
        local_44 = (float)((double)local_44 * dVar1);
        local_40 = (float)((double)local_40 * dVar1);
        FUN_80291be4(param_3,&local_48,param_1 + 4);
      }
    }
  }
  else {
    FUN_802900c0(&local_30,param_2,&local_3c);
    local_48 = local_3c - *param_2;
    local_44 = local_38 - param_2[1];
    local_40 = local_34 - param_2[2];
    dVar1 = (double)sqrt_((double)(local_40 * local_40 +
                                         local_48 * local_48 + local_44 * local_44));
    *param_1 = (float)dVar1;
    local_48 = local_30 - local_3c;
    local_44 = local_2c - local_38;
    local_40 = local_28 - local_34;
    if (((local_48 == 0.0) && (local_44 == 0.0)) && (local_40 == 0.0)) {
      local_48 = param_2[3];
      local_44 = param_2[4];
      local_40 = param_2[5];
    }
    FUN_80292648(&local_48);
    FUN_80291be4(param_3,&local_48,param_1 + 4);
  }
  return;
}

/* 801e04e8 FUN_801e04e8 - 504 bytes, called from 3 places: FUN_801e04e8, FUN_801e06e0
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
undefined4 * FUN_801e04e8(undefined4 *param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r31;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [76];

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  if ((*param_2 & 1) == 0) {
    matrix_translate((double)(float)param_2[2],(double)(float)param_2[3],(double)(float)param_2[4],0);
  }
  if ((*param_2 & 2) == 0) {
    FUN_80292080(0,param_2[5],param_2[6],param_2[7]);
  }
  if ((*param_2 & 4) == 0) {
    FUN_802923e0((double)(float)param_2[8],(double)(float)param_2[9],(double)(float)param_2[10],0);
  }
  if ((((*param_2 & 8) == 0) && ((undefined4 *)param_2[1] != (undefined4 *)0x0)) &&
     (puVar2 = (ushort *)FUN_801cb12c(*(undefined4 *)param_2[1]), (ushort *)*param_3 == puVar2)) {
    FUN_80291c44(auStack_70);
    FUN_80291d18(auStack_70);
    local_88 = *param_1;
    local_84 = param_1[1];
    local_80 = param_1[2];
    local_7c = param_1[3];
    local_78 = param_1[4];
    local_74 = param_1[5];
    iVar5 = param_3[1];
    param_3[2] = 0;
    do {
      uVar1 = puVar2[1];
      uVar4 = (uint)*puVar2;
      uVar3 = FUN_801cb0a4(uVar1 & 0xff);
      if (-1 < (int)uVar3) {
        unaff_r31 = (uint)puVar2[2];
      }
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 & 0xffff;
      }
      if (0 < (int)uVar3) {
        param_3[2] = param_3[2] + unaff_r31;
        do {
          FUN_801e0204(iVar5,&local_88,auStack_70,param_4);
          unaff_r31 = unaff_r31 - 1;
          iVar5 = iVar5 + 0x1c;
        } while (0 < (int)unaff_r31);
      }
      puVar2 = puVar2 + 2 + uVar4 * 2;
    } while ((uVar1 & 0xff) != 0xff);
    param_3 = param_3 + 3;
  }
  if ((param_2[0xb] != 0) && ((*param_2 & 0x10) == 0)) {
    param_3 = (undefined4 *)FUN_801e04e8(param_1,param_2[0xb],param_3,param_4);
  }
  matrix_pop();
  if (param_2[0xc] != 0) {
    param_3 = (undefined4 *)FUN_801e04e8(param_1,param_2[0xc],param_3,param_4);
  }
  return param_3;
}

/* 801e06e0 FUN_801e06e0 - 84 bytes, called from 2 places: FUN_8009b7d4, FUN_8009b8f0
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_801e06e0(int param_1)

{
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  FUN_801e04e8(param_1 + 4,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               param_1 + 0x2c);
  matrix_pop();
  return;
}

/* 801e0734 FUN_801e0734 - 908 bytes, called from 1 place: FUN_801e0ac0
 *   Uses: matrix_transform_point, sqrt_.
 */
void FUN_801e0734(float *param_1,float *param_2,undefined4 param_3,float *param_4)

{
  double dVar1;
  double dVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;

  matrix_transform_point(0,param_1 + 1,&local_30);
  if (((((local_30 <= *param_4) || (local_2c <= param_4[1])) || (local_28 <= param_4[2])) ||
      ((param_4[3] <= local_30 || (param_4[4] <= local_2c)))) || (param_4[5] <= local_28)) {
    if (param_4[6] == 0.0) {
      param_1[6] = 0.0;
      param_1[5] = 0.0;
      param_1[4] = 0.0;
    }
    else {
      dVar1 = (double)FUN_801dfe48(&local_30,param_4);
      if (dVar1 == 0.0) {
        param_1[6] = 0.0;
        param_1[5] = 0.0;
        param_1[4] = 0.0;
      }
      else {
        FUN_8028fea4(&local_30,param_2,&local_3c);
        local_48 = local_3c - *param_2;
        local_44 = local_38 - param_2[1];
        local_40 = local_34 - param_2[2];
        dVar2 = (double)sqrt_((double)(local_40 * local_40 +
                                             local_48 * local_48 + local_44 * local_44));
        *param_1 = (float)dVar2;
        if (((local_48 * param_2[3] <= 0.0) && (local_44 * param_2[4] <= 0.0)) &&
           (local_40 * param_2[5] <= 0.0)) {
          *param_1 = *param_1 * -1.0;
        }
        local_48 = local_30 - local_3c;
        local_44 = local_2c - local_38;
        local_40 = local_28 - local_34;
        if (((local_48 == 0.0) && (local_44 == 0.0)) && (local_40 == 0.0)) {
          param_1[6] = 0.0;
          param_1[5] = 0.0;
          param_1[4] = 0.0;
        }
        else {
          FUN_80292648(&local_48);
          local_48 = (float)((double)local_48 * dVar1);
          local_44 = (float)((double)local_44 * dVar1);
          local_40 = (float)((double)local_40 * dVar1);
          FUN_80291be4(param_3,&local_48,param_1 + 4);
        }
      }
    }
  }
  else {
    FUN_8028fea4(&local_30,param_2,&local_3c);
    local_48 = local_3c - *param_2;
    local_44 = local_38 - param_2[1];
    local_40 = local_34 - param_2[2];
    dVar1 = (double)sqrt_((double)(local_40 * local_40 +
                                         local_48 * local_48 + local_44 * local_44));
    *param_1 = (float)dVar1;
    if (((local_48 * param_2[3] <= 0.0) && (local_44 * param_2[4] <= 0.0)) &&
       (local_40 * param_2[5] <= 0.0)) {
      *param_1 = *param_1 * -1.0;
    }
    local_48 = local_30 - local_3c;
    local_44 = local_2c - local_38;
    local_40 = local_28 - local_34;
    if (((local_48 == 0.0) && (local_44 == 0.0)) && (local_40 == 0.0)) {
      param_1[6] = 0.0;
      param_1[5] = 0.0;
      param_1[4] = 0.0;
    }
    else {
      FUN_80292648(&local_48);
      FUN_80291be4(param_3,&local_48,param_1 + 4);
    }
  }
  return;
}

/* 801e0ac0 FUN_801e0ac0 - 504 bytes, called from 3 places: FUN_801e0ac0, FUN_801e0cb8
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
undefined4 * FUN_801e0ac0(undefined4 *param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r31;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [76];

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  if ((*param_2 & 1) == 0) {
    matrix_translate((double)(float)param_2[2],(double)(float)param_2[3],(double)(float)param_2[4],0);
  }
  if ((*param_2 & 2) == 0) {
    FUN_80292080(0,param_2[5],param_2[6],param_2[7]);
  }
  if ((*param_2 & 4) == 0) {
    FUN_802923e0((double)(float)param_2[8],(double)(float)param_2[9],(double)(float)param_2[10],0);
  }
  if ((((*param_2 & 8) == 0) && ((undefined4 *)param_2[1] != (undefined4 *)0x0)) &&
     (puVar2 = (ushort *)FUN_801cb12c(*(undefined4 *)param_2[1]), (ushort *)*param_3 == puVar2)) {
    FUN_80291c44(auStack_70);
    FUN_80291d18(auStack_70);
    local_88 = *param_1;
    local_84 = param_1[1];
    local_80 = param_1[2];
    local_7c = param_1[3];
    local_78 = param_1[4];
    local_74 = param_1[5];
    iVar5 = param_3[1];
    param_3[2] = 0;
    do {
      uVar1 = puVar2[1];
      uVar4 = (uint)*puVar2;
      uVar3 = FUN_801cb0a4(uVar1 & 0xff);
      if (-1 < (int)uVar3) {
        unaff_r31 = (uint)puVar2[2];
      }
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 & 0xffff;
      }
      if (0 < (int)uVar3) {
        param_3[2] = param_3[2] + unaff_r31;
        do {
          FUN_801e0734(iVar5,&local_88,auStack_70,param_4);
          unaff_r31 = unaff_r31 - 1;
          iVar5 = iVar5 + 0x1c;
        } while (0 < (int)unaff_r31);
      }
      puVar2 = puVar2 + 2 + uVar4 * 2;
    } while ((uVar1 & 0xff) != 0xff);
    param_3 = param_3 + 3;
  }
  if ((param_2[0xb] != 0) && ((*param_2 & 0x10) == 0)) {
    param_3 = (undefined4 *)FUN_801e0ac0(param_1,param_2[0xb],param_3,param_4);
  }
  matrix_pop();
  if (param_2[0xc] != 0) {
    param_3 = (undefined4 *)FUN_801e0ac0(param_1,param_2[0xc],param_3,param_4);
  }
  return param_3;
}

/* 801e0cb8 FUN_801e0cb8 - 84 bytes, called from 1 place: FUN_8009b6b8
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_801e0cb8(int param_1)

{
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  FUN_801e0ac0(param_1 + 4,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               param_1 + 0x2c);
  matrix_pop();
  return;
}

/* 801e0d0c FUN_801e0d0c - 12 bytes, called from 6 places: FUN_801cc434, FUN_802275a4, FUN_80227924, FUN_80227af0 */
void FUN_801e0d0c(char *param_1)

{
  char cVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    if (('@' < cVar1) && (cVar1 < '[')) {
      *param_1 = *param_1 + ' ';
    }
  }
  return;
}

/* 801e0d18 thunk_FUN_801e0d40 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_801e0d40(char *param_1)

{
  char cVar1;

  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    if (('@' < cVar1) && (cVar1 < '[')) {
      *param_1 = *param_1 + ' ';
    }
  }
  return;
}

/* 801e0d40 FUN_801e0d40 - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e0d40(char *param_1)

{
  char cVar1;

  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    if (('@' < cVar1) && (cVar1 < '[')) {
      *param_1 = *param_1 + ' ';
    }
  }
  return;
}

/* 801e0d50 FUN_801e0d50 - 44 bytes, called from 1 place: FUN_801f35a0 */
void FUN_801e0d50(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = ((int)param_3 >> 2) + (uint)((int)param_3 < 0 && (param_3 & 3) != 0);
  do {
    uVar1 = *param_1;
    iVar2 = iVar2 + -1;
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  } while (iVar2 != 0);
  return;
}

/* 801e0d7c FUN_801e0d7c - 208 bytes, called from 22 places: FUN_800d3c00, FUN_800d3f00, FUN_800d42b8, FUN_800d6618, FUN_8010ecd8, ...
 *   Same function in the Dreamcast version: FUN_8c02d594.
 */
undefined4 FUN_801e0d7c(int *param_1,int *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if (((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) &&
     (uVar7 = param_3 >> 2, 3 < param_3)) {
    do {
      iVar6 = *param_1;
      param_1 = param_1 + 1;
      iVar5 = *param_2;
      param_2 = param_2 + 1;
      if (iVar6 != iVar5) {
        return 0;
      }
      param_3 = param_3 - 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (((((uint)param_1 & 1) == 0) && (((uint)param_2 & 1) == 0)) &&
     (uVar7 = param_3 >> 1, 1 < param_3)) {
    do {
      sVar3 = *(short *)param_1;
      param_1 = (int *)((int)param_1 + 2);
      sVar4 = *(short *)param_2;
      param_2 = (int *)((int)param_2 + 2);
      if (sVar3 != sVar4) {
        return 0;
      }
      param_3 = param_3 - 2;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  while( true ) {
    if (param_3 == 0) {
      return 1;
    }
    cVar1 = *(char *)param_1;
    param_1 = (int *)((int)param_1 + 1);
    cVar2 = *(char *)param_2;
    param_2 = (int *)((int)param_2 + 1);
    if (cVar1 != cVar2) break;
    param_3 = param_3 - 1;
  }
  return 0;
}

/* 801e0e4c FUN_801e0e4c - 392 bytes, called from 128 places: FUN_8006f020, FUN_8006f4b0, FUN_80077428, FUN_800a40b0, FUN_800c23cc, ...
 *   Same function in the Dreamcast version: FUN_8c02d3b8.
 */
undefined4 * FUN_801e0e4c(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;

  if (((uint)param_2 & 3) != ((uint)param_1 & 3)) {
    if (param_3 == 0) {
      return param_1;
    }
    uVar7 = param_3 >> 3;
    if (uVar7 != 0) {
      do {
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
        *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
        *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
        *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
        puVar2 = (undefined1 *)((int)param_2 + 7);
        param_2 = param_2 + 2;
        *(undefined1 *)((int)param_1 + 7) = *puVar2;
        param_1 = param_1 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      param_3 = param_3 & 7;
      if (param_3 == 0) {
        return param_1;
      }
    }
    do {
      uVar3 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      *(undefined1 *)param_1 = uVar3;
      param_1 = (undefined4 *)((int)param_1 + 1);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    return param_1;
  }
  param_3 = param_3 - ((uint)param_1 & 3);
  puVar5 = param_1;
  if (((uint)param_1 & 1) != 0) {
    uVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    *(undefined1 *)param_1 = uVar3;
    puVar5 = (undefined4 *)((int)param_1 + 1);
  }
  if (((uint)param_1 & 2) != 0) {
    uVar4 = *(undefined2 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 2);
    *(undefined2 *)puVar5 = uVar4;
    puVar5 = (undefined4 *)((int)puVar5 + 2);
  }
  uVar7 = param_3 >> 2;
  if (3 < param_3) {
    uVar8 = param_3 >> 5;
    if (uVar8 != 0) {
      do {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        puVar5[3] = param_2[3];
        puVar5[4] = param_2[4];
        puVar5[5] = param_2[5];
        puVar5[6] = param_2[6];
        puVar1 = param_2 + 7;
        param_2 = param_2 + 8;
        puVar5[7] = *puVar1;
        puVar5 = puVar5 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      uVar7 = uVar7 & 7;
      if (uVar7 == 0) goto LAB_801e0f20;
    }
    do {
      uVar6 = *param_2;
      param_2 = param_2 + 1;
      *puVar5 = uVar6;
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
LAB_801e0f20:
  if ((param_3 & 2) != 0) {
    uVar4 = *(undefined2 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 2);
    *(undefined2 *)puVar5 = uVar4;
    puVar5 = (undefined4 *)((int)puVar5 + 2);
  }
  if ((param_3 & 1) == 0) {
    return puVar5;
  }
  *(undefined1 *)puVar5 = *(undefined1 *)param_2;
  return (undefined4 *)((int)puVar5 + 1);
}

/* 801e0fd4 FUN_801e0fd4 - 196 bytes, called from 10 places: FUN_80143734, FUN_80144400, FUN_80144680, FUN_801493ec, FUN_8015dffc, ...
 *   Same function in the Dreamcast version: FUN_8c02d350.
 */
undefined4 * FUN_801e0fd4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2 - ((uint)param_1 & 3);
  if (((uint)param_1 & 1) != 0) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  if (((uint)param_1 & 2) != 0) {
    *(undefined2 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 2);
  }
  uVar1 = uVar2 >> 2;
  if (3 < uVar2) {
    uVar3 = uVar2 >> 5;
    if (uVar3 != 0) {
      do {
        *param_1 = 0;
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
      uVar1 = uVar1 & 7;
      if (uVar1 == 0) goto LAB_801e106c;
    }
    do {
      *param_1 = 0;
      param_1 = param_1 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
LAB_801e106c:
  if ((uVar2 & 2) != 0) {
    *(undefined2 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 2);
  }
  if ((uVar2 & 1) == 0) {
    return param_1;
  }
  *(undefined1 *)param_1 = 0;
  return (undefined4 *)((int)param_1 + 1);
}

/* 801e1098 thunk_FUN_801e1118 - 4 bytes, called from 12 places: FUN_80109404, FUN_80109a94, FUN_80109dcc, FUN_80109eec, FUN_80109f90, ... */
int thunk_FUN_801e1118(char *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;

  do {
    if ((*param_1 == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    cVar3 = *param_2;
    param_2 = param_2 + 1;
    cVar2 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = false;
    if (('@' < cVar3) && (cVar3 < '[')) {
      bVar1 = true;
    }
    if (bVar1) {
      cVar3 = cVar3 + ' ';
    }
    bVar1 = false;
    if (('@' < cVar2) && (cVar2 < '[')) {
      bVar1 = true;
    }
    if (bVar1) {
      cVar2 = cVar2 + ' ';
    }
  } while ((char)(cVar2 - cVar3) == 0);
  return (int)(char)(cVar2 - cVar3);
}

/* 801e1118 FUN_801e1118 - 156 bytes, no direct calls found (reached through a pointer/table, or unused) */
int FUN_801e1118(char *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;

  do {
    if ((*param_1 == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    cVar3 = *param_2;
    param_2 = param_2 + 1;
    cVar2 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = false;
    if (('@' < cVar3) && (cVar3 < '[')) {
      bVar1 = true;
    }
    if (bVar1) {
      cVar3 = cVar3 + ' ';
    }
    bVar1 = false;
    if (('@' < cVar2) && (cVar2 < '[')) {
      bVar1 = true;
    }
    if (bVar1) {
      cVar2 = cVar2 + ' ';
    }
  } while ((char)(cVar2 - cVar3) == 0);
  return (int)(char)(cVar2 - cVar3);
}

/* 801e1138 FUN_801e1138 - 632 bytes, called from 3 places: FUN_801e13b0, FUN_801e150c, FUN_801e1584
 *   Text it uses: "M_AMEM", "R_AMEM"
 *   Same function in the Dreamcast version: FUN_8c02d048.
 */
int FUN_801e1138(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;

  uVar2 = DAT_80346720;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    puVar6 = (undefined4 *)(param_2 + -0x20);
    uVar5 = param_3 + 0x1fU & 0xffffffe0;
    if (uVar5 == *(uint *)(param_2 + -0x1c)) {
    }
    else {
      DAT_803476fc = DAT_803476fc + (uVar5 - *(uint *)(param_2 + -0x1c));
      if (*(char *)(param_2 + -1) == '\x01') {
        DAT_80346720 = DAT_803476a0;
      }
      iVar7 = uVar5 + 0x20;
      piVar4 = (int *)FUN_80005a54(DAT_80346720,puVar6,iVar7);
      DAT_80346720 = uVar2;
      if (piVar4 == (int *)0x0) {
        if (DAT_803476e8 == 1) {
          DAT_80346720 = DAT_803476a0;
        }
        bVar1 = true;
        piVar4 = (int *)FUN_80005b50(DAT_80346720,iVar7);
        uVar3 = DAT_80346720;
        if (piVar4 == (int *)0x0) {
          if (DAT_803476e8 == 1) {
            DAT_803476e8 = 0;
            piVar4 = (int *)FUN_80005b50(DAT_80346720,iVar7);
            DAT_803476e8 = 1;
          }
          else {
            DAT_803476e8 = 1;
            DAT_80346720 = DAT_803476a0;
            piVar4 = (int *)FUN_80005b50(DAT_803476a0,iVar7);
            if (DAT_803476ec != 1) {
              *(undefined1 *)((int)piVar4 + 0x1f) = 0;
              if (DAT_803476e8 == 1) {
                *(undefined1 *)((int)piVar4 + 0x1f) = 1;
                DAT_80346720 = uVar3;
              }
            }
            DAT_803476e8 = 0;
            DAT_803476ec = 1;
          }
        }
        FUN_8025f0dc((int)piVar4 + 0x1d,"M_AMEM",3);
        if (DAT_803476ec == 1) {
          DAT_803476ec = 0;
        }
        else {
          *(undefined1 *)((int)piVar4 + 0x1f) = 0;
          if (DAT_803476e8 == 1) {
            *(undefined1 *)((int)piVar4 + 0x1f) = 1;
            DAT_80346720 = uVar2;
          }
        }
      }
      else {
        bVar1 = false;
      }
      if (*(int *)(param_2 + -0xc) == 0) {
        *param_1 = piVar4;
      }
      else {
        *(int **)(*(int *)(param_2 + -0xc) + 0x18) = piVar4;
      }
      if (*(int *)(param_2 + -8) != 0) {
        *(int **)(*(int *)(param_2 + -8) + 0x14) = piVar4;
      }
      piVar4[5] = *(int *)(param_2 + -0xc);
      piVar4[6] = *(int *)(param_2 + -8);
      *piVar4 = (int)(piVar4 + 8);
      piVar4[1] = uVar5;
      piVar4[4] = *(int *)(param_2 + -0x10);
      if (bVar1) {
        uVar5 = *(uint *)(param_2 + -0x1c);
        if ((uint)piVar4[1] < *(uint *)(param_2 + -0x1c)) {
          uVar5 = piVar4[1];
        }
        FUN_802ac694(*piVar4,*puVar6,uVar5 + 0x1f >> 5);
        uVar2 = DAT_80346720;
        if (*(char *)(param_2 + -1) == '\x01') {
          DAT_80346720 = DAT_803476a0;
        }
        FUN_8025f0dc(param_2 + -3,"R_AMEM",2);
        FUN_80005ad8(DAT_80346720,puVar6);
        param_2 = *piVar4;
        DAT_80346720 = uVar2;
      }
      else {
        param_2 = *piVar4;
      }
    }
  }
  return param_2;
}

/* 801e13b0 FUN_801e13b0 - 348 bytes, called from 4 places: FUN_801db124, FUN_801db1a4, FUN_801db244, FUN_801db2c8
 *   Text it uses: "memory reallocate error -1"
 *   Uses: debug_printf_removed.
 */
void FUN_801e13b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = DAT_802f6750; (piVar2 != (int *)0x0 && (*piVar2 != param_1));
      piVar2 = (int *)piVar2[6]) {
  }
  if (piVar2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = piVar2[1];
  }
  if (iVar1 == 0) {
    for (piVar2 = DAT_802f6748; (piVar2 != (int *)0x0 && (*piVar2 != param_1));
        piVar2 = (int *)piVar2[6]) {
    }
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = piVar2[1];
    }
    if (iVar1 == 0) {
      for (piVar2 = DAT_802f674c; (piVar2 != (int *)0x0 && (*piVar2 != param_1));
          piVar2 = (int *)piVar2[6]) {
      }
      if (piVar2 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = piVar2[1];
      }
      if (iVar1 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 2;
  }
  if (iVar1 == -1) {
    debug_printf_removed("memory reallocate error -1");
  }
  FUN_801e1138(&DAT_802f6748 + iVar1,param_1,param_2,1);
  return;
}

/* 801e150c FUN_801e150c - 120 bytes, called from 2 places: FUN_8006c124, FUN_8006e4cc
 *   Uses: heap_alloc.
 */
void FUN_801e150c(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    if (param_2 == 0) {
      param_2 = 0x20;
    }
    DAT_803476e4 = 1;
    iVar1 = heap_alloc(&DAT_802f6748,0xffffffff,1,param_2);
    *(undefined4 *)(iVar1 + -0x10) = 0;
    DAT_803476e4 = 0;
  }
  else {
    FUN_801e1138(&DAT_802f6748,param_1,param_2,0);
  }
  return;
}

/* 801e1584 FUN_801e1584 - 120 bytes, called from 10 places: FUN_800c2f4c, FUN_800c3348, FUN_8012ab84, sbSceneTableEnd, FUN_801866b4, ...
 *   Uses: heap_alloc.
 */
void FUN_801e1584(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    if (param_2 == 0) {
      param_2 = 0x20;
    }
    DAT_803476e4 = 1;
    iVar1 = heap_alloc(&DAT_802f6748,0xffffffff,1,param_2);
    *(undefined4 *)(iVar1 + -0x10) = 0;
    DAT_803476e4 = 0;
  }
  else {
    FUN_801e1138(&DAT_802f6748,param_1,param_2,1);
  }
  return;
}

/* 801e15fc heap_free - 284 bytes, called from 6 places: memFreeStatic, memFreeField, memFree, FUN_801e1ccc, FUN_801e1d30, ...
 *   Frees a block after checking its "_AMEM" mark.
 *   Text it uses: "_AMEM", "memFree Error", "D_AMEM"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: mem_free (8c02cc0a).
 */
void heap_free(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  DAT_803476e0 = DAT_803476e0 + -1;
  DAT_803476f0 = param_2;
  if (param_2 != 0) {
    iVar2 = FUN_801e0d7c(param_2 + -2,"_AMEM",1);
    if (iVar2 != 1) {
      debug_printf_removed("memFree Error");
    }
    if ((*(char *)(param_2 + -3) == 'M') || (*(char *)(param_2 + -3) == 'R')) {
      if (*(int *)(param_2 + -0xc) == 0) {
        *param_1 = *(undefined4 *)(param_2 + -8);
        if (*(int *)(param_2 + -8) != 0) {
          *(undefined4 *)(*(int *)(param_2 + -8) + 0x14) = 0;
        }
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + -0xc) + 0x18) = *(undefined4 *)(param_2 + -8);
      }
      if (*(int *)(param_2 + -8) != 0) {
        *(undefined4 *)(*(int *)(param_2 + -8) + 0x14) = *(undefined4 *)(param_2 + -0xc);
      }
      uVar1 = DAT_80346720;
      DAT_803476fc = DAT_803476fc - *(int *)(param_2 + -0x1c);
      if (*(char *)(param_2 + -1) == '\x01') {
        DAT_80346720 = DAT_803476a0;
      }
      FUN_8025f0dc(param_2 + -3,"D_AMEM",2);
      FUN_80005ad8(DAT_80346720,param_2 + -0x20);
      DAT_80346720 = uVar1;
    }
  }
  return;
}

/* 801e1718 memFreeStatic - 108 bytes, called from 11 places: FUN_8000aa98, FUN_801cbe38, FUN_801cc0a0, FUN_801cc0e4, FUN_801d538c, ...
 *   The name is in the message this function prints.
 *   Uses: debug_printf_removed, heap_free.
 */
void memFreeStatic(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + -0x10) != 2) {
      debug_printf_removed("memFreeStatic Segment Error 0x%08X",param_1);
    }
    heap_free(&DAT_802f6750,param_1);
    DAT_80347700 = DAT_80347700 + -1;
  }
  return;
}

/* 801e1784 memFreeField - 92 bytes, called from 298 places: FUN_8009e3d0, FUN_8009e71c, FUN_800a39e0, FUN_800a4924, FUN_800a816c, ...
 *   Frees memory used by the field (map) part of the game. The name is in its error message.
 *   Uses: debug_printf_removed, heap_free.
 */
void memFreeField(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + -0x10) != 0) {
      debug_printf_removed("memFreeField Segment Error 0x%08X",param_1);
    }
    heap_free(&DAT_802f6748,param_1);
  }
  return;
}

/* 801e17e0 memFree - 92 bytes, called from 418 places: FUN_800086bc, FUN_800095d0, FUN_80009800, FUN_8000a3fc, FUN_8000aa08, ...
 *   Frees memory. The name is in its error message.
 *   Uses: debug_printf_removed, heap_free.
 */
void memFree(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + -0x10) != 0) {
      debug_printf_removed("memFree Segment Error 0x%08X",param_1);
    }
    heap_free(&DAT_802f6748,param_1);
  }
  return;
}

/* 801e183c FUN_801e183c - 16 bytes, called from 2 places: FUN_800d3a20, FUN_80107ef0 */
bool FUN_801e183c(void)

{
  return DAT_80347550 == 0;
}

/* 801e184c heap_alloc - 480 bytes, called from 8 places: FUN_801e150c, FUN_801e1584, FUN_801e1a2c, FUN_801e1a74, FUN_801e1ac8, ...
 *   Allocates a block on a heap, rounded up to 32 bytes.
 */
undefined4 heap_alloc(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar1 = DAT_80346720;
  DAT_803476e0 = DAT_803476e0 + 1;
  if (param_3 != 0) {
    param_4 = param_4 * param_3;
  }
  uVar6 = param_4 + 0x1fU & 0xffffffe0;
  if (DAT_803476e8 == 1) {
    DAT_80346720 = DAT_803476a0;
  }
  iVar5 = uVar6 + 0x20;
  puVar3 = (undefined4 *)FUN_80005b50(DAT_80346720,iVar5);
  uVar2 = DAT_80346720;
  if (puVar3 == (undefined4 *)0x0) {
    if (DAT_803476e8 == 1) {
      DAT_803476e8 = 0;
      puVar3 = (undefined4 *)FUN_80005b50(DAT_80346720,iVar5);
      DAT_803476e8 = 1;
    }
    else {
      DAT_803476e8 = 1;
      DAT_80346720 = DAT_803476a0;
      puVar3 = (undefined4 *)FUN_80005b50(DAT_803476a0,iVar5);
      if (DAT_803476ec != 1) {
        *(undefined1 *)((int)puVar3 + 0x1f) = 0;
        if (DAT_803476e8 == 1) {
          *(undefined1 *)((int)puVar3 + 0x1f) = 1;
          DAT_80346720 = uVar2;
        }
      }
      DAT_803476e8 = 0;
      DAT_803476ec = 1;
    }
  }
  puVar3[3] = param_2;
  FUN_8025f0dc((int)puVar3 + 0x1d,"M_AMEM",2);
  *puVar3 = puVar3 + 8;
  if (param_3 != 0) {
    puVar4 = (undefined4 *)*puVar3;
    for (uVar7 = param_4 + 0x1fU >> 5; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4 = puVar4 + 8;
    }
  }
  if (*param_1 != 0) {
    *(undefined4 **)(*param_1 + 0x14) = puVar3;
  }
  puVar3[5] = 0;
  puVar3[6] = *param_1;
  *param_1 = (int)puVar3;
  puVar3[1] = uVar6;
  DAT_803476fc = DAT_803476fc + uVar6;
  if (DAT_803476ec == 1) {
    DAT_803476ec = 0;
  }
  else {
    *(undefined1 *)((int)puVar3 + 0x1f) = 0;
    if (DAT_803476e8 == 1) {
      *(undefined1 *)((int)puVar3 + 0x1f) = 1;
      DAT_80346720 = uVar1;
    }
  }
  return *puVar3;
}

/* 801e1a2c FUN_801e1a2c - 72 bytes, called from 271 places: FUN_8009e3d0, FUN_8009e8b0, FUN_800a4924, FUN_800a816c, FUN_800a8a80, ...
 *   Uses: heap_alloc.
 */
void FUN_801e1a2c(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    param_2 = 0x20;
  }
  iVar1 = heap_alloc(&DAT_802f6748,0xffffffff,param_1,param_2);
  *(undefined4 *)(iVar1 + -0x10) = 0;
  return;
}

/* 801e1a74 FUN_801e1a74 - 84 bytes, called from 142 places: FUN_80033cf8, FUN_800482e0, FUN_80074968, FUN_80076478, FUN_80077428, ...
 *   Uses: heap_alloc.
 */
void FUN_801e1a74(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    param_2 = 0x20;
  }
  DAT_803476e4 = 1;
  iVar1 = heap_alloc(&DAT_802f6748,0xffffffff,param_1,param_2);
  *(undefined4 *)(iVar1 + -0x10) = 0;
  DAT_803476e4 = 0;
  return;
}

/* 801e1ac8 FUN_801e1ac8 - 276 bytes, called from 1 place: FUN_80100684
 *   Text it uses: "IDmem Search error:0xffffffff", "IDmem change size:%d %c %d"
 *   Uses: debug_printf_removed, heap_alloc.
 *   Same function in the Dreamcast version: FUN_8c02ca10.
 */
int FUN_801e1ac8(uint param_1,char param_2,ushort param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = DAT_802f674c;
  if (param_4 == 0) {
    param_4 = 0x20;
  }
  uVar2 = (uint)param_3 | param_1 << 0x15 | (param_2 + -0x61) * 0x10000 & 0x1f0000U;
  if (uVar2 == 0xffffffff) {
    debug_printf_removed("IDmem Search error:0xffffffff");
  }
  for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[6]) {
    if (uVar2 == piVar3[3]) goto LAB_801e1b58;
  }
  piVar3 = (int *)0x0;
LAB_801e1b58:
  if (piVar3 == (int *)0x0) {
    DAT_80347550 = 0;
    iVar1 = heap_alloc(&DAT_802f674c,uVar2,0,param_4);
    *(undefined4 *)(iVar1 + -0x10) = 1;
  }
  else {
    iVar1 = *piVar3;
    if ((param_4 + 0x1fU & 0xffffffe0) != piVar3[1]) {
      debug_printf_removed("IDmem change size:%d %c %d",param_1 & 0xffff,(int)param_2,param_3);
      iVar1 = 0;
    }
    DAT_80347550 = 1;
  }
  return iVar1;
}

/* 801e1bdc FUN_801e1bdc - 88 bytes, called from 7 places: FUN_801cc1b4, FUN_801cc2a0, FUN_801d61f4, FUN_801d6398, FUN_801d6850
 *   Uses: heap_alloc.
 */
void FUN_801e1bdc(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    param_1 = 0x20;
  }
  iVar1 = heap_alloc(&DAT_802f6750,0xffffffff,0,param_1);
  *(undefined4 *)(iVar1 + -0x10) = 2;
  DAT_80347700 = DAT_80347700 + 1;
  return;
}

/* 801e1c34 FUN_801e1c34 - 72 bytes, called from 11 places: FUN_800a40b0, FUN_800c92f0, FUN_800d6088, FUN_800dbbc0, FUN_800de9bc, ...
 *   Uses: heap_alloc.
 */
void FUN_801e1c34(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    param_1 = 0x20;
  }
  iVar1 = heap_alloc(&DAT_802f6748,0xffffffff,0,param_1);
  *(undefined4 *)(iVar1 + -0x10) = 0;
  return;
}

/* 801e1c7c mem_alloc - 80 bytes, called from 336 places: FUN_800095d0, FUN_8000a3a4, FUN_8000a3fc, FUN_8000b8e4, FUN_8000c19c, ...
 *   Allocates memory (32 bytes if asked for 0).
 *   Uses: heap_alloc.
 *   Same function in the Dreamcast version: mem_alloc (8c02c8bc).
 */
void mem_alloc(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    param_1 = 0x20;
  }
  DAT_803476e4 = 1;
  iVar1 = heap_alloc(&DAT_802f6748,0xffffffff,0,param_1);
  *(undefined4 *)(iVar1 + -0x10) = 0;
  DAT_803476e4 = 0;
  return;
}

/* 801e1ccc FUN_801e1ccc - 100 bytes, called from 2 places: FUN_80101494, FUN_801c8df0
 *   Uses: heap_free.
 */
void FUN_801e1ccc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = DAT_802f674c;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[6];
    heap_free(&DAT_802f674c,*puVar1);
    puVar1 = puVar2;
  }
  DAT_802f674c = (undefined4 *)0x0;
  return;
}

/* 801e1d30 FUN_801e1d30 - 100 bytes, called from 1 place: FUN_80101378
 *   Uses: heap_free.
 */
void FUN_801e1d30(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = DAT_802f6748;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[6];
    heap_free(&DAT_802f6748,*puVar1);
    puVar1 = puVar2;
  }
  DAT_802f6748 = (undefined4 *)0x0;
  return;
}

/* 801e1d94 FUN_801e1d94 - 100 bytes, called from 10 places: FUN_80009874, FUN_80009fd8, FUN_801c8df0, FUN_8022a25c, FUN_8022a29c, ...
 *   Uses: heap_free.
 */
void FUN_801e1d94(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = DAT_802f6748;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[6];
    heap_free(&DAT_802f6748,*puVar1);
    puVar1 = puVar2;
  }
  DAT_802f6748 = (undefined4 *)0x0;
  return;
}

/* 801e1df8 FUN_801e1df8 - 236 bytes, called from 4 places: FUN_8000c9f8, FUN_8002b124, FUN_800c1c24
 *   Same function in the Dreamcast version: FUN_8c02c3d8.
 */
void FUN_801e1df8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  puVar1 = &DAT_802f6748;
  iVar2 = 0;
  iVar4 = 3;
  do {
    if (param_1 != iVar2) {
      for (piVar3 = (int *)*puVar1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[6]) {
        if (*piVar3 == param_2) {
          if (iVar2 == 2) {
            DAT_80347700 = DAT_80347700 + 1;
          }
          if (piVar3[5] == 0) {
            (&DAT_802f6748)[iVar2] = piVar3[6];
            if (piVar3[6] != 0) {
              *(undefined4 *)(piVar3[6] + 0x14) = 0;
            }
          }
          else {
            *(int *)(piVar3[5] + 0x18) = piVar3[6];
          }
          if (piVar3[6] != 0) {
            *(int *)(piVar3[6] + 0x14) = piVar3[5];
          }
          piVar3[4] = param_1;
          if ((&DAT_802f6748)[param_1] != 0) {
            *(int **)((&DAT_802f6748)[param_1] + 0x14) = piVar3;
          }
          piVar3[5] = 0;
          piVar3[6] = (&DAT_802f6748)[param_1];
          (&DAT_802f6748)[param_1] = piVar3;
          return;
        }
      }
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

/* 801e1ee4 FUN_801e1ee4 - 36 bytes, called from 1 place: FUN_801dc504 */
void FUN_801e1ee4(void)

{
  DAT_802f6748 = 0;
  DAT_803476f8 = 0;
  DAT_802f674c = 0;
  DAT_802f6750 = 0;
  DAT_803476f4 = 0;
  DAT_803476fc = 0;
  return;
}

/* 801e1f08 FUN_801e1f08 - 52 bytes, called from 1 place: FUN_801dbe88 */
void FUN_801e1f08(void)

{
  DAT_802f6748 = 0;
  DAT_803476f8 = 0;
  DAT_802f674c = 0;
  DAT_802f6750 = 0;
  DAT_803476f4 = 0;
  DAT_803476fc = 0;
  DAT_80347700 = 0;
  DAT_803476e8 = 0;
  DAT_803476ec = 0;
  DAT_803476e4 = 0;
  return;
}

/* 801e1f3c FUN_801e1f3c - 256 bytes, called from 3 places: FUN_801d150c, FUN_801dcb28 */
void FUN_801e1f3c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_80347720;
  iVar3 = DAT_80347718;
  if (DAT_80347718 != 0) {
    DAT_80347728 = 0;
    DAT_8034772c = 0;
    DAT_80347730 = 0;
    FUN_80296cac(0,8);
    FUN_80296cac(1,6);
    FUN_8029cb74();
    FUN_8024d25c();
    FUN_8024cd94(9,1);
    FUN_8024cd94(0xd,1);
    FUN_8024d294(7,9,1,4,0);
    FUN_8024d294(7,0xd,1,4,0);
    do {
      FUN_801e236c(iVar1);
      iVar2 = *(int *)(iVar1 + 0x2c);
      FUN_80005ad8(DAT_80347698,iVar1);
      iVar3 = iVar3 + -1;
      iVar1 = iVar2;
    } while (0 < iVar3);
    FUN_80296f28();
    DAT_80347718 = 0;
    DAT_803135f8 = 0xbf88f5c2;
  }
  return;
}

/* 801e203c FUN_801e203c - 816 bytes, called from 1 place: FUN_801e236c
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: memcpy_, memset_, GXBegin.
 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e203c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  double dVar7;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  short local_3c;
  undefined1 local_3a;
  int local_38 [2];
  undefined4 local_30;
  uint uStack_2c;

  dVar7 = (double)FUN_801dbd9c((double)*(float *)(param_2 + 8));
  iVar6 = DAT_8034773c + DAT_80347738 * 0x120;
  if (DAT_80347710 < 3) {
    if ((param_1 & 0xffff) < 0x80) {
      local_3c = (ushort)(byte)param_1 << 8;
    }
    else {
      local_3c = (short)param_1;
    }
    local_3a = 0;
    memset_(iVar6,0,0x120);
    FUN_80235270(&local_3c,iVar6,0,6,&local_40);
    local_30 = 0x43300000;
    uStack_2c = local_40 ^ 0x80000000;
    FUN_801e24e8((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),
                 0x4038000000000000,1,param_1,param_2,&DAT_80313614,param_3,param_4);
  }
  else {
    FUN_801e24e8(0x4038000000000000,0x4038000000000000,0,param_1,param_2,&DAT_80313614,param_3,
                 param_4);
    iVar4 = FUN_801e26e0(param_1,local_38);
    if (iVar4 == 0) {
      return;
    }
    if (local_38[0] == 0) {
      memcpy_(iVar6,iVar4,0x120);
    }
    else {
      FUN_801e2640(iVar6);
    }
  }
  FUN_8024fdd0(&DAT_80313654,iVar6,0x18,0x18,0,0,0,0);
  FUN_802504a4(&DAT_80313654,7);
  FUN_80232e94(iVar6,0x120);
  FUN_8024fa9c(0);
  FUN_8024dd6c(1);
  FUN_80251778(1);
  FUN_80250f74(0);
  FUN_8024da9c(0,1,4,0x3c,0,0x7d);
  FUN_802515a0(0,0,7,0xff);
  FUN_802513dc(0,0,0);
  FUN_80251138(0,0xf,2,8,4);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_8025117c(0,7,1,4,2);
  FUN_80251228(0,0,0,0,1,0);
  FUN_8024fae0(4,0,0,0,0,2,2);
  local_44 = _DAT_80347734;
  FUN_80251290(1,&local_44);
  local_48 = DAT_80346830;
  FUN_80251290(2,&local_48);
  puVar5 = &DAT_80313614;
  GXBegin(0x80,7,4);
  fVar3 = 0.0;
  while (fVar3 < 4.0) {
    fVar3 = fVar3 + 1.0;
    DAT_cc008000 = *puVar5;
    DAT_cc008000 = puVar5[1];
    DAT_cc008000 = (float)dVar7;
    puVar1 = puVar5 + 3;
    puVar2 = puVar5 + 2;
    puVar5 = puVar5 + 4;
    DAT_cc008000 = *puVar2;
    DAT_cc008000 = *puVar1;
  }
  DAT_80347738 = DAT_80347738 + 1 & 0x1ff;
  return;
}

/* 801e236c FUN_801e236c - 380 bytes, called from 1 place: FUN_801e1f3c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801e236c(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined1 auStack_38 [4];
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar2 = *param_1;
  if (_DAT_80347724 != iVar2) {
    DAT_80347725 = (undefined1)((uint)iVar2 >> 0x10);
    DAT_80347734 = DAT_80347725;
    DAT_80347726 = (undefined1)((uint)iVar2 >> 8);
    DAT_80347735 = DAT_80347726;
    DAT_80347727 = (undefined1)iVar2;
    DAT_80347736 = DAT_80347727;
    DAT_80347724 = (undefined1)((uint)iVar2 >> 0x18);
    DAT_80347737 = DAT_80347724;
    _DAT_80347724 = iVar2;
  }
  local_34 = (float)param_1[1];
  local_30 = (float)param_1[2];
  local_2c = param_1[3];
  local_28 = (float)param_1[4];
  local_24 = (float)param_1[5];
  local_20 = param_1[6];
  local_1c = param_1[7];
  local_18 = param_1[8];
  local_14 = param_1[9];
  if (param_1[10] == 0) {
    DAT_80347730 = local_34;
  }
  else {
    local_34 = DAT_80347728;
    local_30 = DAT_8034772c;
  }
  puVar3 = (ushort *)((int)param_1 + 0x32);
  DAT_80347728 = local_34;
  DAT_8034772c = local_30;
  for (iVar2 = (int)*(short *)(param_1 + 0xc); 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = *puVar3;
    if (uVar1 == 10) {
      local_30 = local_24 * 24.0 + local_30;
      local_34 = DAT_80347730;
    }
    else if (uVar1 == 0x20) {
      local_34 = local_28 * 12.0 + local_34;
    }
    else if ((uVar1 != 0xffff) && (uVar1 < 0x8890)) {
      FUN_801e203c(uVar1,&local_34,&local_34,auStack_38);
    }
    puVar3 = puVar3 + 1;
  }
  DAT_80347728 = local_34;
  DAT_8034772c = local_30;
  return;
}

/* 801e24e8 FUN_801e24e8 - 344 bytes, called from 2 places: FUN_801e203c */
void FUN_801e24e8(double param_1,double param_2,int param_3,ushort param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8)

{
  float fVar1;

  if (param_3 == 0) {
    if (param_4 < 0x80) {
      *param_6 = *param_5;
      param_6[1] = param_5[1];
      if ((param_4 & 1) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = 0.5;
      }
      param_6[2] = fVar1;
      param_6[3] = 0.0;
      param_6[4] = *param_5 + 12.0;
      param_6[5] = param_5[1];
      param_6[6] = param_6[2] + 0.5;
      param_6[7] = 0.0;
      param_6[8] = param_6[4];
      param_6[9] = param_5[1] + 24.0;
      param_6[10] = param_6[6];
      param_6[0xb] = 1.0;
      param_6[0xc] = *param_5;
      param_6[0xd] = param_6[9];
      param_6[0xe] = param_6[2];
      param_6[0xf] = 1.0;
      goto LAB_801e262c;
    }
  }
  *param_6 = *param_5;
  param_6[1] = param_5[1];
  param_6[2] = 0.0;
  param_6[3] = 0.0;
  param_6[4] = (float)((double)*param_5 + param_1);
  param_6[5] = param_5[1];
  param_6[6] = (float)(param_1 / 24.0);
  param_6[7] = 0.0;
  param_6[8] = param_6[4];
  param_6[9] = (float)((double)param_5[1] + param_2);
  param_6[10] = (float)(param_1 / 24.0);
  param_6[0xb] = 1.0;
  param_6[0xc] = *param_5;
  param_6[0xd] = param_6[9];
  param_6[0xe] = 0.0;
  param_6[0xf] = 1.0;
LAB_801e262c:
  *param_7 = param_6[8];
  *param_8 = param_6[9];
  return;
}

/* 801e2640 FUN_801e2640 - 160 bytes, called from 1 place: FUN_801e203c */
void FUN_801e2640(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = 0;
  while (uVar3 < 0x120) {
    uVar5 = (uint)(byte)param_2[1];
    uVar4 = 0;
    uVar1 = *param_2;
    param_2 = param_2 + 2;
    if (uVar5 != 0) {
      if ((8 < uVar5) && (uVar6 = uVar5 - 1 >> 3, uVar5 != 8)) {
        do {
          *param_1 = uVar1;
          uVar3 = uVar3 + 8;
          uVar4 = uVar4 + 8;
          param_1[1] = uVar1;
          param_1[2] = uVar1;
          param_1[3] = uVar1;
          param_1[4] = uVar1;
          param_1[5] = uVar1;
          param_1[6] = uVar1;
          param_1[7] = uVar1;
          param_1 = param_1 + 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      iVar2 = uVar5 - uVar4;
      if (uVar4 < uVar5) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
          uVar3 = uVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
  }
  return;
}

/* 801e26e0 FUN_801e26e0 - 288 bytes, called from 1 place: FUN_801e203c */
undefined4 FUN_801e26e0(ushort param_1,uint *param_2,ushort *param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  ushort *puVar5;

  uVar2 = (uint)param_1;
  piVar3 = *(int **)(DAT_80347740 + 8);
  if ((uVar2 < 0x20) || (0x7f < uVar2)) {
    uVar2 = (uint)param_1;
    uVar4 = 0;
    puVar5 = &DAT_802f6758;
    bVar1 = false;
    do {
      if ((uVar2 < *puVar5) || (puVar5[1] < uVar2)) {
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      }
      else {
        bVar1 = true;
        param_3 = (ushort *)
                  (piVar3[(uint)puVar5[2] * 2] + ((uint)puVar5[3] + (uVar2 - *puVar5)) * 8);
      }
    } while ((uVar4 < 4) && (!bVar1));
    if (!bVar1) {
      uVar2 = 0;
      puVar5 = &DAT_802f6778;
      do {
        if (param_1 == *puVar5) {
          bVar1 = true;
          param_3 = (ushort *)(piVar3[2] + (uint)puVar5[1] * 8);
        }
        else {
          uVar2 = uVar2 + 1;
          puVar5 = puVar5 + 2;
        }
      } while ((uVar2 < 0xf) && (!bVar1));
    }
  }
  else {
    param_3 = (ushort *)(*piVar3 + ((int)(uVar2 - 0x20) / 2) * 8);
  }
  *param_2 = -(uint)*param_3 >> 0x1f;
  return *(undefined4 *)(param_3 + 2);
}

/* 801e2800 FUN_801e2800 - 324 bytes, called from 2 places: FUN_801e2a60, FUN_801e2db4 */
int FUN_801e2800(byte *param_1,short param_2)

{
  byte bVar1;
  ushort uVar3;
  int iVar2;
  byte *pbVar4;
  ushort *puVar5;
  int iVar6;

  iVar6 = 0;
  pbVar4 = param_1;
  while( true ) {
    uVar3 = (ushort)*pbVar4;
    if (uVar3 < 0x80) {
      pbVar4 = pbVar4 + 1;
    }
    else if ((uVar3 < 0x81) || (0x98 < uVar3)) {
      uVar3 = 0x8197;
    }
    else {
      uVar3 = CONCAT11(*pbVar4,pbVar4[1]);
      pbVar4 = pbVar4 + 2;
    }
    if (uVar3 == 0) break;
    if (uVar3 != 10) {
      param_2 = param_2 + -1;
      if (param_2 < 1) break;
    }
    iVar6 = iVar6 + 1;
  }
  if (iVar6 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_80005b50(DAT_80347698,((iVar6 + 1) / 2) * 4 + 0x34);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      *(short *)(iVar2 + 0x30) = (short)iVar6;
      puVar5 = (ushort *)(iVar2 + 0x32);
      if (0 < iVar6) {
        do {
          bVar1 = *param_1;
          uVar3 = (ushort)bVar1;
          if (bVar1 < 0x80) {
            param_1 = param_1 + 1;
          }
          else if ((bVar1 < 0x81) || (0x98 < bVar1)) {
            uVar3 = 0x8197;
          }
          else {
            uVar3 = CONCAT11(bVar1,param_1[1]);
            param_1 = param_1 + 2;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
  }
  return iVar2;
}

/* 801e2944 text_prepare - 284 bytes, called from 3 places: FUN_801e2b4c, draw_text, FUN_801e3010
 *   Turns a string into the character codes used by the font.
 *   Same function in the Dreamcast version: text_prepare (8c02aaac).
 */
int text_prepare(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;

  if (param_1 == (byte *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_8025f1d8();
    iVar7 = 0;
    pbVar3 = param_1;
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      if (0x7f < *pbVar3) {
        iVar5 = iVar5 + 1;
        pbVar3 = pbVar3 + 1;
      }
      iVar7 = iVar7 + 1;
      pbVar3 = pbVar3 + 1;
    }
    if (iVar7 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_80005b50(DAT_80347698,((iVar7 + 1) / 2) * 4 + 0x34);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        *(short *)(iVar2 + 0x30) = (short)iVar7;
        puVar6 = (ushort *)(iVar2 + 0x32);
        if (0 < iVar7) {
          do {
            bVar1 = *param_1;
            uVar4 = (ushort)bVar1;
            if (bVar1 < 0x80) {
              param_1 = param_1 + 1;
            }
            else if ((bVar1 < 0x81) || (0x98 < bVar1)) {
              uVar4 = 0x8197;
            }
            else {
              uVar4 = CONCAT11(bVar1,param_1[1]);
              param_1 = param_1 + 2;
            }
            *puVar6 = uVar4;
            puVar6 = puVar6 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
    }
  }
  return iVar2;
}

/* 801e2a60 FUN_801e2a60 - 236 bytes, called from 1 place: FUN_8010c5bc */
void FUN_801e2a60(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_801e2800();
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[10] = 0;
      uVar1 = DAT_803135f0;
      *puVar2 = DAT_803135ec;
      puVar2[1] = uVar1;
      uVar1 = DAT_803135f8;
      puVar2[2] = DAT_803135f4;
      puVar2[3] = uVar1;
      uVar1 = DAT_80313600;
      puVar2[4] = DAT_803135fc;
      puVar2[5] = uVar1;
      uVar1 = DAT_80313608;
      puVar2[6] = DAT_80313604;
      puVar2[7] = uVar1;
      uVar1 = DAT_80313610;
      puVar2[8] = DAT_8031360c;
      puVar2[9] = uVar1;
      puVar2[1] = 0;
      puVar2[2] = 0;
      if (DAT_80347718 == 0) {
        DAT_80347720 = puVar2;
      }
      else {
        DAT_8034771c[0xb] = puVar2;
      }
      DAT_8034771c = puVar2;
      puVar2[0xb] = 0;
      DAT_80347718 = DAT_80347718 + 1;
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[10] = 1;
  }
  return;
}

/* 801e2b4c FUN_801e2b4c - 616 bytes, called from 139 places: FUN_80027c04, FUN_800e7d0c, FUN_800e8c6c, FUN_800e9044, FUN_800e9424, ...
 *   Uses: text_prepare.
 *   Same function in the Dreamcast version: FUN_8c0298a0.
 */
undefined4 * FUN_801e2b4c(short param_1,short param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char local_28 [32];

  pcVar3 = local_28;
  iVar6 = -1;
  iVar4 = 0;
  for (uVar5 = 1000000000; uVar5 != 0; uVar5 = uVar5 / 10) {
    *pcVar3 = (char)(param_3 / uVar5) + '0';
    if ((*pcVar3 != '0') && (iVar6 < 0)) {
      iVar6 = iVar4;
    }
    pcVar3 = pcVar3 + 1;
    iVar4 = iVar4 + 1;
    param_3 = param_3 - (param_3 / uVar5) * uVar5;
  }
  if (iVar6 < 0) {
    iVar6 = iVar4 + -1;
  }
  local_28[iVar4] = '\0';
  if ((param_4 & 0x8000) == 0) {
    iVar4 = iVar4 - (param_4 & 0x3fff);
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    else if (iVar6 < iVar4) {
      iVar4 = iVar6;
    }
    goto LAB_801e2ca4;
  }
  if ((param_4 & 0x4000) == 0) {
    iVar4 = iVar6;
    goto LAB_801e2ca4;
  }
  iVar4 = iVar4 - (param_4 & 0x3fff);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  pcVar3 = local_28 + iVar4;
  uVar5 = iVar6 - iVar4;
  if (iVar4 < iVar6) {
    uVar7 = uVar5 >> 3;
    if (uVar7 != 0) {
      do {
        builtin_strncpy(pcVar3,"        ",8);
        pcVar3 = pcVar3 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_801e2c70;
    }
    do {
      *pcVar3 = ' ';
      pcVar3 = pcVar3 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_801e2c70:
  if (iVar6 < iVar4) {
    iVar4 = iVar6;
  }
LAB_801e2ca4:
  if (local_28 + iVar4 == (char *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)text_prepare();
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[10] = 0;
      uVar1 = DAT_803135f0;
      *puVar2 = DAT_803135ec;
      puVar2[1] = uVar1;
      uVar1 = DAT_803135f8;
      puVar2[2] = DAT_803135f4;
      puVar2[3] = uVar1;
      uVar1 = DAT_80313600;
      puVar2[4] = DAT_803135fc;
      puVar2[5] = uVar1;
      uVar1 = DAT_80313608;
      puVar2[6] = DAT_80313604;
      puVar2[7] = uVar1;
      uVar1 = DAT_80313610;
      puVar2[8] = DAT_8031360c;
      puVar2[9] = uVar1;
      puVar2[1] = (float)((double)CONCAT44(0x43300000,(int)param_1 ^ 0x80000000) -
                         4503601774854144.0);
      puVar2[2] = (float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) -
                         4503601774854144.0);
      if (DAT_80347718 == 0) {
        DAT_80347720 = puVar2;
      }
      else {
        DAT_8034771c[0xb] = puVar2;
      }
      DAT_8034771c = puVar2;
      puVar2[0xb] = 0;
      DAT_80347718 = DAT_80347718 + 1;
    }
  }
  return puVar2;
}

/* 801e2db4 FUN_801e2db4 - 304 bytes, called from 2 places: FUN_8010c5bc */
undefined4 * FUN_801e2db4(short param_1,short param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_801e2800(param_3,param_4);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[10] = 0;
      uVar1 = DAT_803135f0;
      *puVar2 = DAT_803135ec;
      puVar2[1] = uVar1;
      uVar1 = DAT_803135f8;
      puVar2[2] = DAT_803135f4;
      puVar2[3] = uVar1;
      uVar1 = DAT_80313600;
      puVar2[4] = DAT_803135fc;
      puVar2[5] = uVar1;
      uVar1 = DAT_80313608;
      puVar2[6] = DAT_80313604;
      puVar2[7] = uVar1;
      uVar1 = DAT_80313610;
      puVar2[8] = DAT_8031360c;
      puVar2[9] = uVar1;
      puVar2[1] = (float)((double)CONCAT44(0x43300000,(int)param_1 ^ 0x80000000) -
                         4503601774854144.0);
      puVar2[2] = (float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) -
                         4503601774854144.0);
      if (DAT_80347718 == 0) {
        DAT_80347720 = puVar2;
      }
      else {
        DAT_8034771c[0xb] = puVar2;
      }
      DAT_8034771c = puVar2;
      puVar2[0xb] = 0;
      DAT_80347718 = DAT_80347718 + 1;
    }
  }
  return puVar2;
}

/* 801e2ee4 draw_text - 300 bytes, called from 284 places: FUN_80024824, FUN_800250f4, FUN_80027c04, FUN_800d7b28, FUN_800e7d0c, ...
 *   Queues a string to be drawn at screen position x, y.
 *   Uses: text_prepare.
 *   Same function in the Dreamcast version: draw_text (8c029722).
 */
undefined4 * draw_text(short param_1,short param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)text_prepare(param_3);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[10] = 0;
      uVar1 = DAT_803135f0;
      *puVar2 = DAT_803135ec;
      puVar2[1] = uVar1;
      uVar1 = DAT_803135f8;
      puVar2[2] = DAT_803135f4;
      puVar2[3] = uVar1;
      uVar1 = DAT_80313600;
      puVar2[4] = DAT_803135fc;
      puVar2[5] = uVar1;
      uVar1 = DAT_80313608;
      puVar2[6] = DAT_80313604;
      puVar2[7] = uVar1;
      uVar1 = DAT_80313610;
      puVar2[8] = DAT_8031360c;
      puVar2[9] = uVar1;
      puVar2[1] = (float)((double)CONCAT44(0x43300000,(int)param_1 ^ 0x80000000) -
                         4503601774854144.0);
      puVar2[2] = (float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) -
                         4503601774854144.0);
      if (DAT_80347718 == 0) {
        DAT_80347720 = puVar2;
      }
      else {
        DAT_8034771c[0xb] = puVar2;
      }
      DAT_8034771c = puVar2;
      puVar2[0xb] = 0;
      DAT_80347718 = DAT_80347718 + 1;
    }
  }
  return puVar2;
}

/* 801e3010 FUN_801e3010 - 420 bytes, called from 39 places: FUN_80009874, FUN_800250f4, FUN_800e1634, FUN_8012b47c, FUN_8012e970, ...
 *   Uses: text_prepare.
 *   Same function in the Dreamcast version: FUN_8c0297a4.
 */
undefined4 *
FUN_801e3010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  byte in_cr1;
  undefined1 uStack00000000;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined1 *local_134;
  undefined4 *local_130;
  undefined1 auStack_12c [288];

  if ((bool)(in_cr1 >> 1 & 1)) {
    local_178 = param_1;
    local_170 = param_2;
    local_168 = param_3;
    local_160 = param_4;
    local_158 = param_5;
    local_150 = param_6;
    local_148 = param_7;
    local_140 = param_8;
  }
  local_134 = (undefined1 *)&param_17;
  local_130 = &local_198;
  local_138 = 0x3000000;
  local_198 = param_9;
  local_194 = param_10;
  local_190 = param_11;
  local_18c = param_12;
  local_188 = param_13;
  local_184 = param_14;
  local_180 = param_15;
  local_17c = param_16;
  FUN_8025cc04(auStack_12c,param_11,&local_138);
  if (&uStack00000000 == (undefined1 *)0x12c) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)text_prepare(auStack_12c);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[10] = 0;
      uVar1 = DAT_803135f0;
      *puVar2 = DAT_803135ec;
      puVar2[1] = uVar1;
      uVar1 = DAT_803135f8;
      puVar2[2] = DAT_803135f4;
      puVar2[3] = uVar1;
      uVar1 = DAT_80313600;
      puVar2[4] = DAT_803135fc;
      puVar2[5] = uVar1;
      uVar1 = DAT_80313608;
      puVar2[6] = DAT_80313604;
      puVar2[7] = uVar1;
      uVar1 = DAT_80313610;
      puVar2[8] = DAT_8031360c;
      puVar2[9] = uVar1;
      puVar2[1] = (float)((double)CONCAT44(0x43300000,(int)(short)param_9 ^ 0x80000000) -
                         4503601774854144.0);
      puVar2[2] = (float)((double)CONCAT44(0x43300000,(int)(short)param_10 ^ 0x80000000) -
                         4503601774854144.0);
      if (DAT_80347718 == 0) {
        DAT_80347720 = puVar2;
      }
      else {
        DAT_8034771c[0xb] = puVar2;
      }
      DAT_8034771c = puVar2;
      puVar2[0xb] = 0;
      DAT_80347718 = DAT_80347718 + 1;
    }
  }
  return puVar2;
}

/* 801e31b4 FUN_801e31b4 - 136 bytes, called from 1 place: FUN_8010c0e4 */
void FUN_801e31b4(undefined1 *param_1,byte *param_2,short param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = (int)param_3;
  if (iVar2 < 1) {
    return;
  }
  while( true ) {
    uVar1 = (uint)*param_2;
    if (uVar1 < 0x80) {
      param_2 = param_2 + 1;
    }
    else if ((uVar1 < 0x81) || (0x98 < uVar1)) {
      uVar1 = 0x8197;
    }
    else {
      uVar1 = (uint)CONCAT11(*param_2,param_2[1]);
      param_2 = param_2 + 2;
    }
    if (uVar1 < 0x100) {
      *param_1 = (char)uVar1;
      param_1 = param_1 + 1;
    }
    else {
      *param_1 = (char)(uVar1 >> 8);
      param_1[1] = (char)uVar1;
      param_1 = param_1 + 2;
    }
    iVar2 = iVar2 + -1;
    if (uVar1 == 0) break;
    if (iVar2 < 1) {
      return;
    }
  }
  return;
}

/* 801e323c FUN_801e323c - 32 bytes, called from 1 place: FUN_8010c0e4
 *   Wrapper: just calls FUN_8025f1d8.
 */
void FUN_801e323c(void)

{
  FUN_8025f1d8();
  return;
}

/* 801e325c FUN_801e325c - 104 bytes, called from 9 places: FUN_8010b5ac, FUN_8010b940, FUN_8010ba34, FUN_8010bae0
 *   Same function in the Dreamcast version: FUN_8c029e08.
 */
ushort FUN_801e325c(undefined4 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  ushort uVar4;

  pbVar3 = (byte *)*param_1;
  bVar1 = *pbVar3;
  uVar4 = (ushort)bVar1;
  if (uVar4 < 0x80) {
    *param_1 = pbVar3 + 1;
  }
  else if ((uVar4 < 0x81) || (0x98 < uVar4)) {
    uVar4 = 0x8197;
  }
  else {
    *param_1 = pbVar3 + 1;
    uVar2 = *(undefined1 *)*param_1;
    *param_1 = (undefined1 *)*param_1 + 1;
    uVar4 = CONCAT11(bVar1,uVar2);
  }
  return uVar4;
}

/* 801e32c4 FUN_801e32c4 - 92 bytes, called from 1 place: FUN_800d7b28 */
void FUN_801e32c4(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_803135f0;
  *param_1 = DAT_803135ec;
  param_1[1] = uVar1;
  uVar1 = DAT_803135f8;
  param_1[2] = DAT_803135f4;
  param_1[3] = uVar1;
  uVar1 = DAT_80313600;
  param_1[4] = DAT_803135fc;
  param_1[5] = uVar1;
  uVar1 = DAT_80313608;
  param_1[6] = DAT_80313604;
  param_1[7] = uVar1;
  uVar1 = DAT_80313610;
  param_1[8] = DAT_8031360c;
  param_1[9] = uVar1;
  return;
}

/* 801e3320 FUN_801e3320 - 20 bytes, called from 5 places: FUN_800d7b28, FUN_8010d4f4, FUN_8012b47c */
void FUN_801e3320(double param_1,double param_2)

{
  DAT_803135fc = (float)param_1;
  DAT_80313600 = (float)param_2;
  return;
}

/* 801e3334 text_set_depth - 16 bytes, called from 171 places: FUN_80009874, FUN_80024824, FUN_80027c04, FUN_800d7b28, FUN_800e1634, ...
 *   Sets how near the screen the next text is drawn.
 *   Same function in the Dreamcast version: text_set_depth (8c029b94).
 */
void text_set_depth(double param_1)

{
  DAT_803135f8 = (float)param_1;
  return;
}

/* 801e3344 text_get_depth - 16 bytes, called from 81 places: FUN_80009874, FUN_80024824, FUN_80027c04, FUN_800e1634, FUN_800e7d0c, ...
 *   Returns the depth used for text.
 *   Same function in the Dreamcast version: text_get_depth (8c029bb0).
 */
double text_get_depth(void)

{
  return (double)DAT_803135f8;
}

/* 801e3354 text_set_color - 12 bytes, called from 216 places: FUN_80009874, FUN_800250f4, FUN_800d7b28, FUN_800e1634, FUN_800e7d0c, ...
 *   Sets the colour for the text drawn next (alpha, red, green, blue).
 *   Same function in the Dreamcast version: text_set_color (8c029bbc).
 */
void text_set_color(undefined4 param_1)

{
  DAT_803135ec = param_1;
  return;
}

/* 801e3360 text_pop_color - 56 bytes, called from 82 places: FUN_800250f4, FUN_800e1634, FUN_800e7d0c, FUN_800e88fc, FUN_800e8c6c, ...
 *   Goes back param_1 saved text colours.
 *   Same function in the Dreamcast version: text_pop_color (8c029c04).
 */
void text_pop_color(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  if (DAT_80347714 - param_1 < 0) {
    return;
  }
  DAT_80347714 = DAT_80347714 - param_1;
  DAT_803135ec = *(undefined4 *)(&DAT_803135cc + DAT_80347714 * 4);
  return;
}

/* 801e3398 text_push_color - 48 bytes, called from 81 places: FUN_800250f4, FUN_800e1634, FUN_800e7d0c, FUN_800e88fc, FUN_800e8c6c, ...
 *   Saves the current text colour (up to 8 deep).
 *   Same function in the Dreamcast version: text_push_color (8c029bd4).
 */
void text_push_color(void)

{
  int iVar1;

  if (DAT_80347714 < 8) {
    iVar1 = DAT_80347714 * 4;
    DAT_80347714 = DAT_80347714 + 1;
    *(undefined4 *)(&DAT_803135cc + iVar1) = DAT_803135ec;
    return;
  }
  return;
}

/* 801e33c8 FUN_801e33c8 - 228 bytes, called from 1 place: FUN_801e3648
 *   Text it uses: "AFNT"
 */
void FUN_801e33c8(char *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (*param_1 == 'A') {
    if (param_1[1] == 'F') {
      if (param_1[2] == 'N') {
        if (param_1[3] == 'T') {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(char **)(param_1 + 8) = param_1 + *(int *)(param_1 + 8);
    piVar4 = *(int **)(param_1 + 8);
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
      *piVar4 = (int)(param_1 + *piVar4);
      iVar5 = *piVar4;
      for (uVar3 = 0; uVar3 < (uint)piVar4[1]; uVar3 = uVar3 + 1) {
        *(char **)(iVar5 + 4) = param_1 + *(int *)(iVar5 + 4);
        iVar5 = iVar5 + 8;
      }
      piVar4 = piVar4 + 2;
    }
  }
  return;
}

/* 801e34ac FUN_801e34ac - 28 bytes, called from 1 place: FUN_8022a5d0 */
int FUN_801e34ac(void)

{
  return ((int)DAT_80347710 >> 0x1f) + (uint)(2 < DAT_80347710);
}

/* 801e34c8 FUN_801e34c8 - 184 bytes, called from 5 places: FUN_8000a118, FUN_80101378, FUN_801c8df0, FUN_801dbe88, FUN_8022a68c
 *   Uses: memset_.
 */
void FUN_801e34c8(void)

{
  DAT_80313608 = (float)((double)CONCAT44(0x43300000,DAT_80347f10 ^ 0x80000000) - 4503601774854144.0
                        );
  DAT_803135ec = 0xffc0c0c0;
  DAT_80313610 = (float)((double)CONCAT44(0x43300000,DAT_80347f0c ^ 0x80000000) - 4503601774854144.0
                        );
  DAT_80313600 = 0x3f800000;
  DAT_803135fc = 0x3f800000;
  DAT_80313604 = 0;
  DAT_8031360c = 0;
  DAT_803135f8 = 0xbf88f5c2;
  DAT_8034771c = 0;
  DAT_80347720 = 0;
  DAT_80347718 = 0;
  DAT_80347714 = 0;
  memset_(&DAT_803135cc,0,0x20);
  return;
}

/* 801e3580 FUN_801e3580 - 124 bytes, called from 1 place: FUN_801dc504 */
void FUN_801e3580(void)

{
  if (DAT_80347740 != 0) {
    FUN_80005ad8(DAT_80347698);
    DAT_80347740 = 0;
  }
  if (DAT_8034773c != 0) {
    FUN_80005ad8(DAT_80347698);
    DAT_8034773c = 0;
  }
  if (DAT_80347708 != 0) {
    FUN_80005ad8(DAT_80347694);
    DAT_80347708 = 0;
  }
  DAT_80347738 = 0;
  DAT_80347710 = 0;
  return;
}

/* 801e35fc FUN_801e35fc - 76 bytes, called from 1 place: FUN_8022a46c */
bool FUN_801e35fc(void)

{
  bool bVar1;

  bVar1 = 2 < DAT_80347710;
  if (!bVar1) {
    (*(code *)(&PTR_FUN_802f67b4)[DAT_80347710])();
  }
  return bVar1;
}

/* 801e3648 FUN_801e3648 - 84 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e3648(void)

{
  FUN_8023a8e0(&DAT_80313590);
  FUN_801e33c8(DAT_80347740);
  if (DAT_80347708 != 0) {
    FUN_80005ad8(DAT_80347694);
    DAT_80347708 = 0;
  }
  DAT_80347710 = 3;
  return;
}

/* 801e369c FUN_801e369c - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801e369c(void)

{
  return;
}

/* 801e36a0 FUN_801e36a0 - 108 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: "FontData.US"
 *   Uses: DVDOpen, DVDReadAsync.
 */
void FUN_801e36a0(void)

{
  int iVar1;

  FUN_801cc598();
  iVar1 = DVDOpen("FontData.US",&DAT_80313590);
  if (iVar1 != 0) {
    DVDReadAsync(&DAT_80313590,DAT_80347740,0x13020,0,FUN_801e370c,2);
    DAT_80347710 = 1;
  }
  return;
}

/* 801e370c FUN_801e370c - 12 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e370c(void)

{
  DAT_80347710 = 2;
  return;
}

/* 801e3718 FUN_801e3718 - 348 bytes, called from 1 place: FUN_801dc62c
 *   Uses: memset_.
 */
void FUN_801e3718(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  DAT_80347738 = 0;
  DAT_80347710 = 0;
  DAT_80347740 = FUN_80005b50(DAT_80347698,0x13020);
  DAT_8034773c = FUN_80005b50(DAT_80347698,0x24000);
  DAT_8034770c = FUN_80234e58();
  if (DAT_8034770c == 1) {
    uVar1 = 0x90ee4;
    uVar2 = 0x4d000;
  }
  else {
    uVar2 = 0x3000;
    uVar1 = 0x10120;
  }
  DAT_80347708 = FUN_80005b50(DAT_80347694,uVar1);
  uVar1 = FUN_80005b50(DAT_80347694,uVar2);
  FUN_80234f3c(DAT_80347708,uVar1);
  FUN_80005ad8(DAT_80347694,uVar1);
  DAT_80313608 = (float)((double)CONCAT44(0x43300000,DAT_80347f10 ^ 0x80000000) - 4503601774854144.0
                        );
  DAT_80313610 = (float)((double)CONCAT44(0x43300000,DAT_80347f0c ^ 0x80000000) - 4503601774854144.0
                        );
  DAT_803135ec = 0xffc0c0c0;
  DAT_80313600 = 0x3f800000;
  DAT_803135fc = 0x3f800000;
  DAT_80313604 = 0;
  DAT_8031360c = 0;
  DAT_803135f8 = 0xbf88f5c2;
  DAT_8034771c = 0;
  DAT_80347720 = 0;
  DAT_80347718 = 0;
  DAT_80347714 = 0;
  memset_(&DAT_803135cc,0,0x20);
  return;
}

/* 801e3874 FUN_801e3874 - 320 bytes, called from 1 place: FUN_801eb01c
 *   Uses: matrix_push, matrix_unit, matrix_pop.
 */
void FUN_801e3874(int param_1,undefined4 *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  iVar2 = *(int *)(param_1 + 0xe4);
  if (*(int *)(param_1 + 0xe8) != 0) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xe8) + 10);
    DAT_8034775c = uVar1 & 0xf;
    DAT_80347758 = (int)(uint)*(ushort *)(*(int *)(param_1 + 0xe8) + 10) >> 6;
    if (DAT_8034775c == 3) {
      DAT_80347764 = **(undefined4 **)(param_1 + 0xe8);
    }
    else if (DAT_8034775c < 3) {
      if (DAT_8034775c == 1) {
        DAT_8034776c = **(undefined4 **)(param_1 + 0xe8);
      }
      else if ((uVar1 & 0xf) != 0) {
        DAT_80347768 = **(undefined4 **)(param_1 + 0xe8);
      }
    }
    else if (DAT_8034775c < 5) {
      DAT_80347760 = **(undefined4 **)(param_1 + 0xe8);
    }
    FUN_801e407c((double)*(float *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xe8));
  }
  DAT_80347748 = 0;
  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_unit(0);
  FUN_802921b0(0,param_3);
  FUN_801e39b4((double)*(float *)(param_1 + 0x18c),iVar2 + 8,*(undefined4 *)(param_1 + 0xe8),
               &local_28);
  matrix_pop();
  *param_2 = local_28;
  param_2[1] = local_24;
  param_2[2] = local_20;
  return;
}

/* 801e39b4 FUN_801e39b4 - 512 bytes, called from 2 places: FUN_801e3874, FUN_801e39b4
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_801e39b4(undefined8 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  do {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    iVar1 = FUN_801e4128(param_3,1,0);
    if (iVar1 == 0) {
      local_30 = *(undefined4 *)(param_2 + 8);
      local_2c = *(undefined4 *)(param_2 + 0xc);
      local_28 = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      FUN_801e3f34(&local_30,DAT_80347758);
    }
    iVar1 = FUN_801e4128(param_3,2,1);
    if (iVar1 == 0) {
      local_3c = *(undefined4 *)(param_2 + 0x14);
      local_38 = *(undefined4 *)(param_2 + 0x18);
      local_34 = *(undefined4 *)(param_2 + 0x1c);
    }
    else {
      FUN_801e3de0(&local_3c,DAT_80347758);
    }
    iVar1 = FUN_801e4128(param_3,4,2);
    if (iVar1 == 0) {
      local_48 = *(undefined4 *)(param_2 + 0x20);
      local_44 = *(undefined4 *)(param_2 + 0x24);
      local_40 = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      FUN_801e3bb4(&local_48,DAT_80347758);
    }
    FUN_80292c28(&local_30);
    FUN_80292a60(&local_3c,0);
    FUN_80292bdc(&local_48);
    if (DAT_80347748 == 0x17) {
      FUN_80291c64(0,param_4);
    }
    if (param_3 != 0) {
      FUN_801e3d20();
      if (DAT_8034775c == 3) {
        DAT_80347764 = DAT_80347764 + 0x18;
      }
      else if (DAT_8034775c < 3) {
        if (DAT_8034775c == 1) {
          DAT_8034776c = DAT_8034776c + 8;
        }
        else if (0 < DAT_8034775c) {
          DAT_80347768 = DAT_80347768 + 0x10;
        }
      }
      else if (DAT_8034775c < 5) {
        DAT_80347760 = DAT_80347760 + 0x20;
      }
    }
    DAT_80347748 = DAT_80347748 + 1;
    if (*(int *)(param_2 + 0x2c) != 0) {
      FUN_801e39b4(param_1,*(int *)(param_2 + 0x2c),param_3,param_4);
    }
    matrix_pop();
    param_2 = *(int *)(param_2 + 0x30);
  } while (param_2 != 0);
  return;
}

/* 801e3bb4 FUN_801e3bb4 - 364 bytes, called from 1 place: FUN_801e39b4
 *   Uses: __cvt_fp2unsigned.
 */
bool FUN_801e3bb4(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar3 = (uint)((DAT_80347750 & 1) != 0);
  if ((DAT_80347750 & 2) != 0) {
    uVar3 = uVar3 + 1;
  }
  if (DAT_80347754 == 3) {
    DAT_80313680 = DAT_80313678 + 0xc;
    DAT_8031367c = DAT_80313678;
  }
  else if (DAT_80347754 < 3) {
    if (DAT_80347754 == 1) {
      DAT_80313680 = DAT_80313678 + 4;
      DAT_8031367c = DAT_80313678;
    }
    else if (0 < DAT_80347754) {
      DAT_80313680 = DAT_80313678 + 8;
      DAT_8031367c = DAT_80313678;
    }
  }
  else if (DAT_80347754 < 5) {
    DAT_80313680 = DAT_80313678 + 0x10;
    DAT_8031367c = DAT_80313678;
  }
  uVar5 = *(uint *)(DAT_80313680 + uVar3 * 4);
  iVar6 = *(int *)(DAT_8031367c + uVar3 * 4);
  uVar2 = __cvt_fp2unsigned((double)DAT_80313684);
  uVar3 = uVar5;
  uVar4 = 0;
  while (1 < uVar3 - uVar4) {
    uVar1 = uVar4 + uVar3 >> 1;
    if (uVar2 < *(uint *)(iVar6 + ((uVar4 + uVar3) * 8 & 0xfffffff0))) {
      uVar3 = uVar1;
    }
    else {
      uVar4 = uVar1;
    }
  }
  if (iVar6 != 0) {
    (*(code *)(&PTR_FUN_80346838)[param_2])(iVar6,uVar4,uVar5,param_1);
  }
  return iVar6 != 0;
}

/* 801e3d20 FUN_801e3d20 - 192 bytes, called from 1 place: FUN_801e39b4 */
void FUN_801e3d20(void)

{
  if (DAT_80347754 == 3) {
    DAT_80313678 = DAT_80313678 + 0x18;
  }
  else if (DAT_80347754 < 3) {
    if (DAT_80347754 == 1) {
      DAT_80313678 = DAT_80313678 + 8;
    }
    else if (0 < DAT_80347754) {
      DAT_80313678 = DAT_80313678 + 0x10;
    }
  }
  else if (DAT_80347754 < 5) {
    DAT_80313678 = DAT_80313678 + 0x20;
  }
  if (DAT_80313690 != 0) {
    FUN_80291dac(0);
  }
  return;
}

/* 801e3de0 FUN_801e3de0 - 340 bytes, called from 1 place: FUN_801e39b4
 *   Uses: __cvt_fp2unsigned.
 */
bool FUN_801e3de0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (DAT_80347754 == 3) {
    DAT_80313680 = DAT_80313678 + 0xc;
    DAT_8031367c = DAT_80313678;
  }
  else if (DAT_80347754 < 3) {
    if (DAT_80347754 == 1) {
      DAT_80313680 = DAT_80313678 + 4;
      DAT_8031367c = DAT_80313678;
    }
    else if (0 < DAT_80347754) {
      DAT_80313680 = DAT_80313678 + 8;
      DAT_8031367c = DAT_80313678;
    }
  }
  else if (DAT_80347754 < 5) {
    DAT_80313680 = DAT_80313678 + 0x10;
    DAT_8031367c = DAT_80313678;
  }
  iVar2 = (DAT_80347750 & 1) * 4;
  uVar6 = *(uint *)(DAT_80313680 + iVar2);
  iVar2 = *(int *)(DAT_8031367c + iVar2);
  uVar3 = __cvt_fp2unsigned((double)DAT_80313684);
  uVar4 = uVar6;
  uVar5 = 0;
  while (1 < uVar4 - uVar5) {
    uVar1 = uVar5 + uVar4 >> 1;
    if (uVar3 < *(uint *)(iVar2 + ((uVar5 + uVar4) * 8 & 0xfffffff0))) {
      uVar4 = uVar1;
    }
    else {
      uVar5 = uVar1;
    }
  }
  if (iVar2 != 0) {
    (*(code *)(&PTR_FUN_80346840)[param_2])(iVar2,uVar5,uVar6,param_1);
  }
  return iVar2 != 0;
}

/* 801e3f34 FUN_801e3f34 - 328 bytes, called from 1 place: FUN_801e39b4
 *   Uses: __cvt_fp2unsigned.
 */
bool FUN_801e3f34(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (DAT_80347754 == 3) {
    DAT_80313680 = (uint *)(DAT_80313678 + 3);
    DAT_8031367c = DAT_80313678;
  }
  else if (DAT_80347754 < 3) {
    if (DAT_80347754 == 1) {
      DAT_80313680 = (uint *)(DAT_80313678 + 1);
      DAT_8031367c = DAT_80313678;
    }
    else if (0 < DAT_80347754) {
      DAT_80313680 = (uint *)(DAT_80313678 + 2);
      DAT_8031367c = DAT_80313678;
    }
  }
  else if (DAT_80347754 < 5) {
    DAT_80313680 = (uint *)(DAT_80313678 + 4);
    DAT_8031367c = DAT_80313678;
  }
  uVar5 = *DAT_80313680;
  iVar6 = *DAT_8031367c;
  uVar2 = __cvt_fp2unsigned((double)DAT_80313684);
  uVar3 = uVar5;
  uVar4 = 0;
  while (1 < uVar3 - uVar4) {
    uVar1 = uVar4 + uVar3 >> 1;
    if (uVar2 < *(uint *)(iVar6 + ((uVar4 + uVar3) * 8 & 0xfffffff0))) {
      uVar3 = uVar1;
    }
    else {
      uVar4 = uVar1;
    }
  }
  if (iVar6 != 0) {
    (*(code *)(&PTR_FUN_80346838)[param_2])(iVar6,uVar4,uVar5,param_1);
  }
  return iVar6 != 0;
}

/* 801e407c FUN_801e407c - 172 bytes, called from 1 place: FUN_801e3874 */
void FUN_801e407c(double param_1,undefined4 *param_2)

{
  uint uVar1;

  if (param_2 == (undefined4 *)0x0) {
    DAT_80347754 = 0;
    DAT_8034774c = 0;
    DAT_80347750 = 0;
  }
  else {
    if ((double)(float)((double)CONCAT44(0x43300000,param_2[1]) - 4503599627370496.0) <= param_1) {
      return;
    }
    DAT_80347754 = *(ushort *)((int)param_2 + 10) & 0xff3f;
    uVar1 = *(ushort *)((int)param_2 + 10) & 0xc0;
    DAT_8034774c = (-uVar1 & ~uVar1) >> 0x1f;
    DAT_80347750 = (uint)*(ushort *)(param_2 + 2);
    DAT_80313678 = *param_2;
    DAT_80313688 = param_2[1];
  }
  DAT_80313690 = 0;
  DAT_8031368c = 0;
  DAT_80313684 = (float)param_1;
  return;
}

/* 801e4128 FUN_801e4128 - 184 bytes, called from 3 places: FUN_801e39b4 */
undefined4 FUN_801e4128(int param_1,ushort param_2,int param_3)

{
  if ((param_1 != 0) && ((*(ushort *)(param_1 + 8) & param_2) != 0)) {
    if (DAT_8034775c == 3) {
      if (*(int *)(DAT_80347764 + param_3 * 4) != 0) {
        return 1;
      }
    }
    else if (DAT_8034775c < 3) {
      if (DAT_8034775c == 1) {
        if (*(int *)(DAT_8034776c + param_3 * 4) != 0) {
          return 1;
        }
      }
      else if ((0 < DAT_8034775c) && (*(int *)(DAT_80347768 + param_3 * 4) != 0)) {
        return 1;
      }
    }
    else if ((DAT_8034775c < 5) && (*(int *)(DAT_80347760 + param_3 * 4) != 0)) {
      return 1;
    }
  }
  return 0;
}

/* 801e41e0 FUN_801e41e0 - 684 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e41e0(int param_1,int param_2,uint param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float local_a8 [3];
  uint uStack_9c;
  undefined4 local_98;
  int iStack_94;

  piVar8 = (int *)(param_1 + param_2 * 0x10);
  uVar9 = param_2 + (param_3 - 1);
  iStack_94 = *piVar8;
  local_a8[2] = 176.0;
  piVar6 = (int *)(param_1 + ((param_2 + 1U) - ((param_2 + 1U) / param_3) * param_3) * 0x10);
  local_98 = 0x43300000;
  uStack_9c = *piVar6 - iStack_94;
  local_a8[0] = 1.0;
  local_a8[1] = (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503599627370496.0);
  fVar1 = (DAT_80313684 - (float)((double)CONCAT44(0x43300000,iStack_94) - 4503599627370496.0)) /
          *(float *)((int)local_a8 + ((-uStack_9c & ~uStack_9c) >> 0x1d & 4));
  fVar3 = fVar1 * fVar1;
  fVar2 = fVar3 * fVar1;
  iVar7 = param_1 + (uVar9 - (uVar9 / param_3) * param_3) * 0x10;
  param_1 = param_1 + ((param_2 + 2U) - ((param_2 + 2U) / param_3) * param_3) * 0x10;
  fVar5 = (fVar2 * 1.5 - fVar3 * 2.5) + 1.0;
  fVar4 = ((-fVar2 + fVar3 * 2.0) - fVar1) * 0.5;
  fVar1 = fVar1 * 0.5 + fVar2 * -1.5 + fVar3 * 2.0;
  fVar2 = (fVar2 - fVar3) * 0.5;
  *param_4 = (int)(fVar2 * (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 4) ^ 0x80000000)
                                  - 4503601774854144.0) +
                  fVar1 * (float)((double)CONCAT44(0x43300000,piVar6[1] ^ 0x80000000) -
                                 4503601774854144.0) +
                  fVar4 * (float)((double)CONCAT44(0x43300000,*(uint *)(iVar7 + 4) ^ 0x80000000) -
                                 4503601774854144.0) +
                  fVar5 * (float)((double)CONCAT44(0x43300000,piVar8[1] ^ 0x80000000) -
                                 4503601774854144.0));
  param_4[1] = (int)(fVar2 * (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 8) ^ 0x80000000
                                                     ) - 4503601774854144.0) +
                    fVar1 * (float)((double)CONCAT44(0x43300000,piVar6[2] ^ 0x80000000) -
                                   4503601774854144.0) +
                    fVar4 * (float)((double)CONCAT44(0x43300000,*(uint *)(iVar7 + 8) ^ 0x80000000) -
                                   4503601774854144.0) +
                    fVar5 * (float)((double)CONCAT44(0x43300000,piVar8[2] ^ 0x80000000) -
                                   4503601774854144.0));
  param_4[2] = (int)(fVar2 * (float)((double)CONCAT44(0x43300000,
                                                      *(uint *)(param_1 + 0xc) ^ 0x80000000) -
                                    4503601774854144.0) +
                    fVar1 * (float)((double)CONCAT44(0x43300000,piVar6[3] ^ 0x80000000) -
                                   4503601774854144.0) +
                    fVar4 * (float)((double)CONCAT44(0x43300000,*(uint *)(iVar7 + 0xc) ^ 0x80000000)
                                   - 4503601774854144.0) +
                    fVar5 * (float)((double)CONCAT44(0x43300000,piVar8[3] ^ 0x80000000) -
                                   4503601774854144.0));
  return;
}

/* 801e448c FUN_801e448c - 400 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e448c(int param_1,int param_2,uint param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float local_68 [3];
  uint uStack_5c;
  undefined4 local_58;
  int iStack_54;

  piVar3 = (int *)(param_1 + param_2 * 0x10);
  iStack_54 = *piVar3;
  piVar4 = (int *)(param_1 + ((param_2 + 1U) - ((param_2 + 1U) / param_3) * param_3) * 0x10);
  local_68[2] = 176.0;
  uStack_5c = *piVar4 - iStack_54;
  local_58 = 0x43300000;
  local_68[0] = 1.0;
  local_68[1] = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503599627370496.0);
  fVar2 = (DAT_80313684 - (float)((double)CONCAT44(0x43300000,iStack_54) - 4503599627370496.0)) /
          *(float *)((int)local_68 + ((-uStack_5c & ~uStack_5c) >> 0x1d & 4));
  fVar1 = 1.0 - fVar2;
  *param_4 = (int)((float)((double)CONCAT44(0x43300000,piVar3[1] ^ 0x80000000) - 4503601774854144.0)
                   * fVar1 +
                  (float)((double)CONCAT44(0x43300000,piVar4[1] ^ 0x80000000) - 4503601774854144.0)
                  * fVar2);
  param_4[1] = (int)((float)((double)CONCAT44(0x43300000,piVar3[2] ^ 0x80000000) -
                            4503601774854144.0) * fVar1 +
                    (float)((double)CONCAT44(0x43300000,piVar4[2] ^ 0x80000000) - 4503601774854144.0
                           ) * fVar2);
  param_4[2] = (int)((float)((double)CONCAT44(0x43300000,piVar3[3] ^ 0x80000000) -
                            4503601774854144.0) * fVar1 +
                    (float)((double)CONCAT44(0x43300000,piVar4[3] ^ 0x80000000) - 4503601774854144.0
                           ) * fVar2);
  return;
}

/* 801e461c FUN_801e461c - 224 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e461c(int param_1,int param_2,uint param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float local_18 [3];
  uint uStack_c;
  undefined4 local_8;
  int iStack_4;

  piVar4 = (int *)(param_1 + param_2 * 0x10);
  iStack_4 = *piVar4;
  local_18[2] = 176.0;
  piVar3 = (int *)(param_1 + ((param_2 + 1U) - ((param_2 + 1U) / param_3) * param_3) * 0x10);
  local_8 = 0x43300000;
  uStack_c = *piVar3 - iStack_4;
  local_18[0] = 1.0;
  local_18[1] = (float)((double)CONCAT44(0x43300000,uStack_c) - 4503599627370496.0);
  fVar2 = (DAT_80313684 - (float)((double)CONCAT44(0x43300000,iStack_4) - 4503599627370496.0)) /
          *(float *)((int)local_18 + ((-uStack_c & ~uStack_c) >> 0x1d & 4));
  fVar1 = 1.0 - fVar2;
  *param_4 = (float)piVar4[1] * fVar1 + (float)piVar3[1] * fVar2;
  param_4[1] = (float)piVar4[2] * fVar1 + (float)piVar3[2] * fVar2;
  param_4[2] = (float)piVar4[3] * fVar1 + (float)piVar3[3] * fVar2;
  return;
}

/* 801e46fc FUN_801e46fc - 428 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e46fc(int param_1,int param_2,uint param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  float local_28 [3];
  uint uStack_1c;
  undefined4 local_18;
  int iStack_14;

  piVar7 = (int *)(param_1 + param_2 * 0x10);
  iStack_14 = *piVar7;
  local_28[2] = 176.0;
  uVar8 = param_2 + (param_3 - 1);
  piVar9 = (int *)(param_1 + ((param_2 + 1U) - ((param_2 + 1U) / param_3) * param_3) * 0x10);
  uStack_1c = *piVar9 - iStack_14;
  local_18 = 0x43300000;
  local_28[0] = 1.0;
  local_28[1] = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0);
  fVar4 = (DAT_80313684 - (float)((double)CONCAT44(0x43300000,iStack_14) - 4503599627370496.0)) /
          *(float *)((int)local_28 + ((-uStack_1c & ~uStack_1c) >> 0x1d & 4));
  fVar2 = fVar4 * fVar4;
  iVar6 = param_1 + (uVar8 - (uVar8 / param_3) * param_3) * 0x10;
  fVar1 = fVar2 * fVar4;
  param_1 = param_1 + ((param_2 + 2U) - ((param_2 + 2U) / param_3) * param_3) * 0x10;
  fVar5 = (fVar1 * 1.5 - fVar2 * 2.5) + 1.0;
  fVar3 = fVar4 * 0.5 + fVar1 * -1.5 + fVar2 * 2.0;
  fVar4 = ((-fVar1 + fVar2 * 2.0) - fVar4) * 0.5;
  fVar1 = (fVar1 - fVar2) * 0.5;
  *param_4 = fVar1 * *(float *)(param_1 + 4) +
             fVar3 * (float)piVar9[1] + fVar4 * *(float *)(iVar6 + 4) + fVar5 * (float)piVar7[1];
  param_4[1] = fVar1 * *(float *)(param_1 + 8) +
               fVar3 * (float)piVar9[2] + fVar4 * *(float *)(iVar6 + 8) + fVar5 * (float)piVar7[2];
  param_4[2] = fVar1 * *(float *)(param_1 + 0xc) +
               fVar3 * (float)piVar9[3] + fVar4 * *(float *)(iVar6 + 0xc) + fVar5 * (float)piVar7[3]
  ;
  return;
}

/* 801e48a8 FUN_801e48a8 - 204 bytes, called from 9 places: FUN_800c2f4c, FUN_800c3348, FUN_8012ab84, FUN_801866b4, FUN_801926b8, ... */
int FUN_801e48a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar3 = (int)*(short *)(param_1 + 4);
  iVar4 = 0;
  iVar5 = 0;
  iVar1 = 0;
  if (0 < iVar3) {
    if (8 < iVar3) {
      uVar6 = iVar3 - 1U >> 3;
      if (0 < iVar3 + -8) {
        do {
          iVar2 = param_1 + 8 + iVar1;
          iVar5 = iVar5 + 8;
          iVar1 = iVar1 + 0x100;
          iVar4 = iVar4 + *(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x38) + *(int *)(iVar2 + 0x58) +
                  *(int *)(iVar2 + 0x78) + *(int *)(iVar2 + 0x98) + *(int *)(iVar2 + 0xb8) +
                  *(int *)(iVar2 + 0xd8) + *(int *)(iVar2 + 0xf8);
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
    iVar2 = iVar3 - iVar5;
    iVar1 = iVar5 << 5;
    if (iVar5 < iVar3) {
      do {
        iVar5 = iVar1 + 0x20;
        iVar1 = iVar1 + 0x20;
        iVar4 = iVar4 + *(int *)(param_1 + iVar5);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return iVar3 * 0x20 + iVar4 + 8;
}

/* 801e4974 FUN_801e4974 - 16 bytes, called from 11 places: FUN_800c2f4c, FUN_800c3348, FUN_8012ab84, FUN_801866b4, FUN_801926b8, ... */
undefined4 FUN_801e4974(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x20 + 0x20);
}

/* 801e4984 FUN_801e4984 - 20 bytes, called from 30 places: FUN_800c2f4c, FUN_800c3348, FUN_800edb70, FUN_8012ab84, FUN_801866b4, ... */
int FUN_801e4984(int param_1,int param_2)

{
  return *(int *)(param_1 + param_2 * 0x20 + 0x1c) + param_1;
}

/* 801e4998 FUN_801e4998 - 32 bytes, called from 1 place: FUN_801920ac
 *   Wrapper: just calls FUN_801cc1a4.
 */
void FUN_801e4998(void)

{
  FUN_801cc1a4();
  return;
}

/* 801e49b8 FUN_801e49b8 - 32 bytes, called from 1 place: FUN_801920ac
 *   Wrapper: just calls FUN_801cc1b4.
 */
void FUN_801e49b8(void)

{
  FUN_801cc1b4();
  return;
}

/* 801e49d8 FUN_801e49d8 - 32 bytes, called from 9 places: FUN_800c2f4c, FUN_800c3348, FUN_800edb70, FUN_8012ab84, FUN_801866b4, ...
 *   Wrapper: just calls FUN_801cc3c4.
 */
void FUN_801e49d8(void)

{
  FUN_801cc3c4();
  return;
}

/* 801e49f8 FUN_801e49f8 - 92 bytes, called from 4 places: FUN_80171c80, FUN_8018f434 */
void FUN_801e49f8(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_8021a0bc();
  if (iVar1 != 0) {
    uVar2 = param_1 + 0x425U >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar2) =
         *(uint *)((int)&DAT_80310b3c + uVar2) & ~(1 << (param_1 + 0x425U & 0x1f));
  }
  return;
}

/* 801e4a54 FUN_801e4a54 - 92 bytes, called from 4 places: FUN_80171c80, FUN_8018f434 */
void FUN_801e4a54(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_8021a0bc();
  if (iVar1 != 0) {
    uVar2 = param_1 + 0x425U >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar2) =
         *(uint *)((int)&DAT_80310b3c + uVar2) | 1 << (param_1 + 0x425U & 0x1f);
  }
  return;
}

/* 801e4ab0 FUN_801e4ab0 - 268 bytes, called from 1 place: script_cmd_da
 *   Same function in the Dreamcast version: FUN_8c079cb0.
 */
void FUN_801e4ab0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_8021a0bc();
  if (iVar2 != 0) {
    uVar3 = param_1 + 0x40fU >> 3 & 0x1ffffffc;
    *(uint *)((int)&DAT_80310b3c + uVar3) =
         *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (param_1 + 0x40fU & 0x1f);
    iVar2 = FUN_8021a0bc(param_1);
    if (iVar2 != 0) {
      bVar1 = false;
      iVar2 = FUN_8021a0bc(param_1);
      if (iVar2 != 0) {
        uVar3 = (int)(char)((byte)param_1 ^ 1) + 0x425;
        uVar3 = 1 << (uVar3 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar3 >> 3 & 0x1ffffffc));
        if (-1 < (int)(-uVar3 | uVar3)) {
          bVar1 = true;
        }
      }
      if ((bVar1) && (iVar2 = FUN_8021a0bc(param_1), iVar2 != 0)) {
        uVar3 = param_1 + 0x425U >> 3 & 0x1ffffffc;
        *(uint *)((int)&DAT_80310b3c + uVar3) =
             *(uint *)((int)&DAT_80310b3c + uVar3) | 1 << (param_1 + 0x425U & 0x1f);
      }
    }
    FUN_8021b2b4();
  }
  return;
}

/* 801e4bbc FUN_801e4bbc - 56 bytes, called from 20 places: FUN_801431a0, FUN_801431d0, FUN_801720ec, FUN_80172b54, FUN_8017379c, ... */
uint FUN_801e4bbc(char param_1)

{
  uint uVar1;

  uVar1 = 1 << ((int)param_1 + 0x425U & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + ((int)param_1 + 0x425U >> 3 & 0x1ffffffc));
  return (-uVar1 | uVar1) >> 0x1f;
}

/* 801e4bf4 FUN_801e4bf4 - 56 bytes, called from 11 places: FUN_80172b54, FUN_8017379c, FUN_80194a18, FUN_80194a8c, FUN_80194b18, ... */
uint FUN_801e4bf4(char param_1)

{
  uint uVar1;

  uVar1 = 1 << ((int)param_1 + 0x40fU & 0x1f) &
          *(uint *)((int)&DAT_80310b3c + ((int)param_1 + 0x40fU >> 3 & 0x1ffffffc));
  return (-uVar1 | uVar1) >> 0x1f;
}

/* 801e4c2c FUN_801e4c2c - 68 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Wrapper: just calls FUN_80296be4.
 */
void FUN_801e4c2c(int param_1)

{
  FUN_80296be4((double)*(float *)(&DAT_802f67c0 + param_1 * 4),DAT_80313698,DAT_8031369c,
               DAT_803136a0);
  return;
}

/* 801e4c70 FUN_801e4c70 - 64 bytes, called from 1 place: FUN_801dc62c */
void FUN_801e4c70(void)

{
  DAT_80313698 = 1;
  DAT_8031369c = 1;
  DAT_803136a0 = 0;
  FUN_8029d000(FUN_801e4c2c);
  return;
}

/* 801e4cb0 FUN_801e4cb0 - 240 bytes, called from 12 places: FUN_8009d994, FUN_80156da0, FUN_80156e54, FUN_8015f3b0, FUN_801de5f8, ... */
void FUN_801e4cb0(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_18 [5];

  DAT_80347770 = param_2;
  local_18[0] = param_2;
  FUN_801c8994(local_18);
  if ((4 < (param_1 & 0x7f)) && (DAT_80347540 != -1)) {
    param_1 = param_1 - 5;
  }
  FUN_801c8634(local_18[0]);
  uVar1 = param_1 & 0x7f;
  if (uVar1 == 3) {
    FUN_801cf0f8(local_18[0],param_1);
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      FUN_801cf158(local_18[0],param_1);
    }
    else if (uVar1 == 0) {
      FUN_801cf128(local_18[0],param_1);
    }
    else {
      FUN_801cf0c8(local_18[0],param_1);
    }
  }
  else if ((uVar1 < 9) && (4 < uVar1)) {
    FUN_801d184c(local_18[0],&DAT_8030e820);
  }
  FUN_801c84ec(local_18[0]);
  return;
}

/* 801e4da0 FUN_801e4da0 - 488 bytes, called from 1 place: FUN_801e4f88 */
void FUN_801e4da0(undefined4 *param_1,short param_2,short param_3,short param_4,short param_5)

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

  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (0x280 < param_2) {
    param_2 = 0x280;
  }
  if (param_4 < 0) {
    param_2 = 0;
  }
  else if (0x280 < param_4) {
    param_2 = 0x280;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (0x1e0 < param_3) {
    param_3 = 0x1e0;
  }
  if (param_5 < 0) {
    param_5 = 0;
  }
  else if (0x1e0 < param_5) {
    param_5 = 0x1e0;
  }
  uStack_44 = (int)param_2 ^ 0x80000000;
  local_78 = &local_68;
  uStack_3c = (int)param_3 ^ 0x80000000;
  local_74 = &local_88;
  local_48 = 0x43300000;
  uStack_34 = (int)param_4 ^ 0x80000000;
  local_68 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  local_40 = 0x43300000;
  uStack_1c = (int)param_5 ^ 0x80000000;
  local_64 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
  local_6c = 4;
  local_70 = 0;
  local_88 = *param_1;
  local_38 = 0x43300000;
  local_60 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  local_30 = 0x43300000;
  local_5c = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
  local_28 = 0x43300000;
  local_84 = param_1[1];
  local_58 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
  local_20 = 0x43300000;
  local_54 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_18 = 0x43300000;
  local_80 = param_1[3];
  local_50 = (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0);
  local_10 = 0x43300000;
  local_4c = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_7c = param_1[2];
  uStack_2c = uStack_3c;
  uStack_24 = uStack_34;
  uStack_14 = uStack_44;
  uStack_c = uStack_1c;
  FUN_801dbd9c();
  FUN_8000610c(&local_78,4,0);
  return;
}

/* 801e4f88 FUN_801e4f88 - 52 bytes, called from 2 places: FUN_800e23b0, FUN_800e29cc */
void FUN_801e4f88(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  local_14 = param_1;
  local_10 = param_1;
  local_c = param_1;
  FUN_801e4da0(&local_18);
  return;
}

/* 801e4fbc FUN_801e4fbc - 24 bytes, called from 3 places: FUN_8002b200, FUN_8002b40c, FUN_8002b970 */
uint FUN_801e4fbc(uint param_1)

{
  return (0xff - (param_1 >> 0x18) | (param_1 >> 0x18) - 0xff) >> 0x1f;
}

/* 801e4fd4 FUN_801e4fd4 - 372 bytes, called from 11 places: FUN_800e340c, FUN_80156da0, FUN_80156e54, FUN_8015f3b0, FUN_801e5148, ...
 *   Uses: draw_state_push.
 */
void FUN_801e4fd4(int param_1)

{
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_801cabe4(&local_38);
  if (DAT_80347530 == 1) {
    local_38 = local_38 & 0xfffffeff;
  }
  if (*(float *)(param_1 + 0x1c) == 0.0) {
    local_30 = local_30 & 0xfffff7ff;
  }
  else {
    local_30 = local_30 | 0x800;
  }
  if (*(int *)(param_1 + 4) == 1) {
    if ((*(ushort *)(param_1 + 0x176) & 0x7f) < 5) {
      if (DAT_80347540 == -1) {
        local_38 = local_38 & 0xfffffbfb | 0x800;
      }
      else {
        local_38 = local_38 & 0xfffffffb | 0xc00;
      }
    }
    else {
      local_38 = local_38 & 0xfffffffb | 0xc00;
    }
  }
  else {
    local_38 = local_38 & 0xfffffbfb | 0x800;
  }
  local_2c = *(undefined4 *)(param_1 + 0x1c);
  local_28 = *(undefined4 *)(param_1 + 0x20);
  local_24 = *(undefined4 *)(param_1 + 0x24);
  local_20 = *(undefined4 *)(param_1 + 0x28);
  local_34 = local_34 & *(uint *)(param_1 + 0x14);
  local_30 = local_30 & 0xffff9fff | *(uint *)(param_1 + 0x18);
  if (*(int *)(param_1 + 8) == 1) {
    local_38 = local_38 | 0x40;
  }
  else {
    local_38 = local_38 & 0xffffffbf;
  }
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_14 = *(undefined4 *)(param_1 + 0x2c);
  draw_state_push(&local_38);
  return;
}

/* 801e5148 FUN_801e5148 - 1216 bytes, called from 4 places: FUN_80118948, FUN_801189f0, FUN_80124c68, FUN_801c5b98
 *   Uses: matrix_push, matrix_translate, draw_state_pop, matrix_pop.
 */
void FUN_801e5148(int param_1)

{
  short sVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 local_38;
  int local_34;
  float local_30;
  float local_2c;
  int local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  int iStack_14;

  if (*(int *)(param_1 + 0xe4) != 0) {
    if (*(int *)(param_1 + 0xf0) == 0) {
      if (*(int *)(param_1 + 0x100) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x100) + 4);
      }
      FUN_801e5608(param_1,0,uVar3);
    }
    else if ((*(int *)(param_1 + 0x184) != 0) || (*(float *)(param_1 + 0x1c) <= -1.0)) {
      if (*(int *)(param_1 + 0xe8) == 0) {
        *(undefined4 *)(param_1 + 0x19c) = 1;
      }
      else {
        fVar2 = *(float *)(param_1 + 0x1a4) + *(float *)(param_1 + 0x1a8);
        *(float *)(param_1 + 0x1a4) = fVar2;
        if (1.0 - *(float *)(param_1 + 0x1a8) < fVar2) {
          *(undefined4 *)(param_1 + 0x19c) = 1;
          *(undefined4 *)(param_1 + 0x1a4) = 0;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x100) != 0) {
        FUN_80299040();
      }
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_801e4fd4(param_1);
      if (*(short *)(param_1 + 0x16c) == 0) {
        matrix_translate((double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c),
                     (double)*(float *)(param_1 + 0x40),0);
        sVar1 = *(short *)(param_1 + 0x16e);
        if (sVar1 == 3) {
          FUN_8022bbc4(0,*(undefined4 *)(param_1 + 0x44),0,*(undefined4 *)(param_1 + 0x4c));
        }
        else if (sVar1 < 3) {
          if (sVar1 == 1) {
            FUN_8022bc24(0,0,0,0);
          }
          else if (sVar1 < 1) {
            if (-1 < sVar1) {
              FUN_802922b0(0);
            }
          }
          else {
            FUN_8022bbf4(0,0);
          }
        }
        else if (sVar1 == 5) {
          FUN_8022bb5c(0,0,0);
        }
        else if (sVar1 < 5) {
          FUN_8022bb94(0,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0);
        }
      }
      else {
        matrix_translate((double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c),
                     (double)*(float *)(param_1 + 0x40),0);
        FUN_802922b0(0,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                     *(undefined4 *)(param_1 + 0x4c));
        matrix_translate((double)*(float *)(param_1 + 0xb4),(double)*(float *)(param_1 + 0xb8),
                     (double)*(float *)(param_1 + 0xbc),0);
        sVar1 = *(short *)(param_1 + 0x16e);
        if (sVar1 == 3) {
          FUN_8022bbc4(0,*(undefined4 *)(param_1 + 0xc0),-*(int *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 200));
        }
        else if (sVar1 < 3) {
          if (sVar1 == 1) {
            FUN_8022bc24(0,-*(int *)(param_1 + 0x44),-*(int *)(param_1 + 0x48),
                         -*(int *)(param_1 + 0x4c));
          }
          else if (sVar1 < 1) {
            if (-1 < sVar1) {
              FUN_802922b0(0,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                           *(undefined4 *)(param_1 + 200));
            }
          }
          else {
            FUN_8022bbf4(0,-*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xc4),
                         *(undefined4 *)(param_1 + 200));
          }
        }
        else if (sVar1 == 5) {
          FUN_8022bb5c(0,-*(int *)(param_1 + 0x44),-*(int *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 200));
        }
        else if (sVar1 < 5) {
          FUN_8022bb94(0,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                       -*(int *)(param_1 + 0x4c));
        }
      }
      FUN_802923e0((double)*(float *)(param_1 + 0x50),(double)*(float *)(param_1 + 0x54),
                   (double)*(float *)(param_1 + 0x58),0);
      if (*(int *)(param_1 + 0xe8) == 0) {
        FUN_801e4cb0(*(undefined2 *)(param_1 + 0x176),*(undefined4 *)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0x19c) = 1;
      }
      else {
        FUN_801c8930(*(undefined4 *)(param_1 + 0xe4));
        local_28 = *(int *)(param_1 + 0xf0);
        local_24 = *(undefined4 *)(param_1 + 0xe8);
        local_20 = *(float *)(param_1 + 0x1a0);
        local_1c = *(float *)(param_1 + 0x18c);
        if (local_20 <
            (float)((double)CONCAT44(0x43300000,*(int *)(local_28 + 4)) - 4503599627370496.0)) {
          if (local_20 < 0.0) {
            local_20 = 0.0;
          }
        }
        else {
          local_20 = (float)((double)CONCAT44(0x43300000,*(int *)(local_28 + 4) + -1) -
                            4503599627370496.0);
        }
        iStack_14 = *(int *)(*(int *)(param_1 + 0xe8) + 4);
        if (local_1c < (float)((double)CONCAT44(0x43300000,iStack_14) - 4503599627370496.0)) {
          if (local_1c < 0.0) {
            local_1c = 0.0;
          }
        }
        else {
          iStack_14 = iStack_14 + -1;
          local_1c = (float)((double)CONCAT44(0x43300000,iStack_14) - 4503599627370496.0);
        }
        local_18 = 0x43300000;
        if (*(float *)(param_1 + 0x1a4) < 1.0) {
          if (*(float *)(param_1 + 0x1a4) < 0.0) {
            *(undefined4 *)(param_1 + 0x1a4) = 0;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x1a4) = 0x3f7ff972;
        }
        if (*(int *)(param_1 + 0xec) == 0) {
          FUN_801e6f88((double)*(float *)(param_1 + 0x1a4),*(undefined2 *)(param_1 + 0x176),
                       *(undefined4 *)(param_1 + 0xe4),&local_28,0);
        }
        else {
          local_38 = *(undefined4 *)(param_1 + 0xf4);
          local_30 = local_20;
          local_2c = local_1c;
          local_34 = *(int *)(param_1 + 0xec);
          FUN_801e6f88((double)*(float *)(param_1 + 0x1a4),*(undefined2 *)(param_1 + 0x176),
                       *(undefined4 *)(param_1 + 0xe4),&local_28,&local_38);
        }
        fVar2 = *(float *)(param_1 + 0x1a4) + *(float *)(param_1 + 0x1a8);
        *(float *)(param_1 + 0x1a4) = fVar2;
        if (1.0 <= fVar2) {
          *(undefined4 *)(param_1 + 0x19c) = 1;
          *(undefined4 *)(param_1 + 0x1a4) = 0;
        }
      }
      draw_state_pop(0);
      matrix_pop();
    }
  }
  return;
}

/* 801e5608 FUN_801e5608 - 564 bytes, called from 14 places: FUN_800a8a80, eff_smoke2, FUN_800a9708, FUN_80104b70, FUN_8010ae90, ... */
void FUN_801e5608(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = DAT_80347e68;
  uVar4 = 0;
  bVar2 = false;
  if ((DAT_80311ac0 == 0xd) && (DAT_80311ac8 == 'a')) {
    sVar1 = *(short *)(param_1 + 0x17a);
    if (sVar1 == 0x3f0) {
      bVar2 = true;
    }
    else if (sVar1 == 0x3f2) {
      bVar2 = true;
    }
    else if (sVar1 == 0x3f5) {
      bVar2 = true;
    }
  }
  if (((DAT_80311ac0 == 0xd) && (DAT_80311ac8 == 'd')) && (*(short *)(param_1 + 0x17a) == 0x3ee)) {
    bVar2 = true;
  }
  if ((DAT_80311ac0 == 0x1c) && (DAT_80311ac8 == 'a')) {
    sVar1 = *(short *)(param_1 + 0x17a);
    if (sVar1 == 0x1450) {
      bVar2 = true;
    }
    else if (sVar1 == 0x1455) {
      bVar2 = true;
    }
    else if (sVar1 == 0x1456) {
      bVar2 = true;
    }
  }
  if (((DAT_80311ac0 == 0x11) && (DAT_80311ac8 == 'f')) && (*(short *)(param_1 + 0x17a) == 0xbc6)) {
    bVar2 = true;
    uVar4 = 1;
  }
  if (((DAT_80311ac0 == 0x11) && (DAT_80311ac8 == 'f')) && (*(short *)(param_1 + 0x17a) == 0xbc6)) {
    bVar2 = true;
    uVar4 = 1;
  }
  if (((DAT_80311ac0 == 0x11) && (DAT_80311ac8 == 'i')) && (*(short *)(param_1 + 0x17a) == 0x7594))
  {
    bVar2 = true;
    uVar4 = 1;
  }
  if (((DAT_80311ac0 == 0xfa) && (DAT_80311ac8 == 'a')) &&
     ((sVar1 = *(short *)(param_1 + 0x17a), sVar1 == 32000 ||
      (((ushort)(sVar1 + 0x82ffU) < 3 || (sVar1 == 0x7d04)))))) {
    bVar2 = true;
    uVar4 = 1;
  }
  if (((DAT_80311ac0 == 10) && (DAT_80311ac8 == 'a')) && (*(short *)(param_1 + 0x17a) == 0xdaf)) {
    bVar2 = true;
    uVar4 = 1;
  }
  if (bVar2) {
    FUN_802947cc(0);
  }
  FUN_801e583c(param_1,param_2,param_3,uVar4);
  FUN_802947cc(uVar3);
  return;
}

/* 801e583c FUN_801e583c - 1460 bytes, called from 1 place: FUN_801e5608
 *   Uses: matrix_push, matrix_translate, draw_state_pop, matrix_pop.
 */
void FUN_801e583c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int iStack_1c;
  undefined4 local_18;
  int iStack_14;

  if (*(int *)(param_1 + 0xe4) != 0) {
    if ((*(int *)(param_1 + 0x184) != 0) || (*(float *)(param_1 + 0x1c) <= -1.0)) {
      if (*(int *)(param_1 + 0xe8) == 0) {
        *(undefined4 *)(param_1 + 0x198) = 1;
      }
      else {
        *(float *)(param_1 + 0x18c) = *(float *)(param_1 + 0x18c) + *(float *)(param_1 + 400);
        if (0.0 <= *(float *)(param_1 + 400)) {
          if (((float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4)) -
                      4503599627370496.0) - 1.0 < *(float *)(param_1 + 0x18c)) &&
             (*(undefined4 *)(param_1 + 0x198) = 1,
             (float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4)) -
                    4503599627370496.0) <= *(float *)(param_1 + 0x18c))) {
            *(undefined4 *)(param_1 + 0x18c) = 0;
          }
        }
        else if (*(float *)(param_1 + 0x18c) < 0.0) {
          *(undefined4 *)(param_1 + 0x198) = 1;
          do {
            *(float *)(param_1 + 0x18c) =
                 (float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_1 + 0xe8) + 4))
                        - 4503599627370496.0) + *(float *)(param_1 + 0x18c);
          } while (*(float *)(param_1 + 0x18c) < 0.0);
        }
      }
    }
    else {
      if (*(int **)(param_1 + 0x100) != (int *)0x0) {
        local_28 = **(int **)(param_1 + 0x100) + param_2 * 0xc;
        local_24 = param_3;
        FUN_80299040(&local_28);
      }
      matrix_push();
      FUN_80286ee8();
      FUN_8028b498();
      FUN_801e4fd4(param_1);
      if (*(short *)(param_1 + 0x16c) == 0) {
        matrix_translate((double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c),
                     (double)*(float *)(param_1 + 0x40),0);
        sVar1 = *(short *)(param_1 + 0x16e);
        if (sVar1 == 3) {
          FUN_8022bbc4(0,*(undefined4 *)(param_1 + 0x44),0,*(undefined4 *)(param_1 + 0x4c));
        }
        else if (sVar1 < 3) {
          if (sVar1 == 1) {
            FUN_8022bc24(0,0,0,0);
          }
          else if (sVar1 < 1) {
            if (-1 < sVar1) {
              FUN_802922b0(0);
            }
          }
          else {
            FUN_8022bbf4(0,0);
          }
        }
        else if (sVar1 == 5) {
          FUN_8022bb5c(0,0,0);
        }
        else if (sVar1 < 5) {
          FUN_8022bb94(0,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0);
        }
      }
      else {
        matrix_translate((double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c),
                     (double)*(float *)(param_1 + 0x40),0);
        FUN_802922b0(0,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                     *(undefined4 *)(param_1 + 0x4c));
        matrix_translate((double)*(float *)(param_1 + 0xb4),(double)*(float *)(param_1 + 0xb8),
                     (double)*(float *)(param_1 + 0xbc),0);
        sVar1 = *(short *)(param_1 + 0x16e);
        if (sVar1 == 3) {
          FUN_8022bbc4(0,*(undefined4 *)(param_1 + 0xc0),-*(int *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 200));
        }
        else if (sVar1 < 3) {
          if (sVar1 == 1) {
            FUN_8022bc24(0,-*(int *)(param_1 + 0x44),-*(int *)(param_1 + 0x48),
                         -*(int *)(param_1 + 0x4c));
          }
          else if (sVar1 < 1) {
            if (-1 < sVar1) {
              FUN_802922b0(0,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                           *(undefined4 *)(param_1 + 200));
            }
          }
          else {
            FUN_8022bbf4(0,-*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xc4),
                         *(undefined4 *)(param_1 + 200));
          }
        }
        else if (sVar1 == 5) {
          FUN_8022bb5c(0,-*(int *)(param_1 + 0x44),-*(int *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 200));
        }
        else if (sVar1 < 5) {
          FUN_8022bb94(0,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                       -*(int *)(param_1 + 0x4c));
        }
      }
      FUN_802923e0((double)*(float *)(param_1 + 0x50),(double)*(float *)(param_1 + 0x54),
                   (double)*(float *)(param_1 + 0x58),0);
      if (*(int *)(param_1 + 0x1c8) != 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
        if (*piVar3 < 5) {
          uVar2 = 0;
        }
        else {
          uVar2 = piVar3[5];
        }
        if ((uVar2 & 1) != 0) {
          FUN_80296eec(1,3,0);
        }
      }
      if (*(int *)(param_1 + 0xe8) == 0) {
        FUN_801e4cb0(*(undefined2 *)(param_1 + 0x176),*(undefined4 *)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0x198) = 1;
      }
      else {
        iStack_1c = *(int *)(*(int *)(param_1 + 0xe8) + 4);
        if (*(float *)(param_1 + 0x18c) <
            (float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0)) {
          if (*(float *)(param_1 + 0x18c) < 0.0) {
            *(undefined4 *)(param_1 + 0x18c) = 0;
          }
        }
        else {
          iStack_1c = iStack_1c + -1;
          *(float *)(param_1 + 0x18c) =
               (float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0);
        }
        local_20 = 0x43300000;
        FUN_801e7194((double)*(float *)(param_1 + 0x18c),*(undefined2 *)(param_1 + 0x176),
                     *(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8),
                     *(undefined4 *)(param_1 + 0xec));
        *(float *)(param_1 + 0x18c) = *(float *)(param_1 + 0x18c) + *(float *)(param_1 + 400);
        if (0.0 <= *(float *)(param_1 + 400)) {
          local_20 = 0x43300000;
          iStack_1c = *(int *)(*(int *)(param_1 + 0xe8) + 4) - (param_4 + 1);
          if ((float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0) <
              *(float *)(param_1 + 0x18c)) {
            *(undefined4 *)(param_1 + 0x198) = 1;
            local_18 = 0x43300000;
            iStack_1c = *(int *)(*(int *)(param_1 + 0xe8) + 4);
            local_20 = 0x43300000;
            iStack_14 = param_4;
            if ((float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0) -
                (*(float *)(param_1 + 400) +
                (float)((double)CONCAT44(0x43300000,param_4) - 4503599627370496.0)) <
                *(float *)(param_1 + 0x18c)) {
              local_18 = 0x43300000;
              *(float *)(param_1 + 0x18c) =
                   *(float *)(param_1 + 0x18c) -
                   (float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0);
              iStack_14 = iStack_1c;
            }
          }
        }
        else if (*(float *)(param_1 + 0x18c) < 0.0) {
          *(undefined4 *)(param_1 + 0x198) = 1;
          do {
            local_20 = 0x43300000;
            iStack_1c = *(int *)(*(int *)(param_1 + 0xe8) + 4);
            *(float *)(param_1 + 0x18c) =
                 (float)((double)CONCAT44(0x43300000,iStack_1c) - 4503599627370496.0) +
                 *(float *)(param_1 + 0x18c);
          } while (*(float *)(param_1 + 0x18c) < 0.0);
        }
      }
      if (*(int *)(param_1 + 0x1c8) != 0) {
        piVar3 = *(int **)(*(int *)(param_1 + 0x1c8) + 0x10);
        if (*piVar3 < 5) {
          uVar2 = 0;
        }
        else {
          uVar2 = piVar3[5];
        }
        if ((uVar2 & 1) != 0) {
          FUN_80296eec(1,3,1);
        }
      }
      draw_state_pop(0);
      matrix_pop();
    }
  }
  return;
}

/* 801e676c FUN_801e676c - 1008 bytes, called from 3 places: FUN_801e66e0, FUN_801e671c, FUN_801e6744
 *   Uses: matrix_push, matrix_translate, draw_state_push, draw_state_pop, matrix_pop.
 *   Same function in the Dreamcast version: FUN_8c02fb20.
 */
void FUN_801e676c(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30 [10];

  if (((*(int *)(param_2 + 0xe4) != 0) && (-1.0 < *(float *)(param_2 + 0x1c))) &&
     (*(int *)(param_2 + 0x184) == 0)) {
    if (*(int *)(param_2 + 0x100) != 0) {
      FUN_80299040();
    }
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    if (*(short *)(param_2 + 0x16c) == 0) {
      matrix_translate((double)*(float *)(param_2 + 0x38),(double)*(float *)(param_2 + 0x3c),
                   (double)*(float *)(param_2 + 0x40),0);
      sVar1 = *(short *)(param_2 + 0x16e);
      if (sVar1 == 3) {
        FUN_8022bbc4(0,*(undefined4 *)(param_2 + 0x44),0,*(undefined4 *)(param_2 + 0x4c));
      }
      else if (sVar1 < 3) {
        if (sVar1 == 1) {
          FUN_8022bc24(0,0,0,0);
        }
        else if (sVar1 < 1) {
          if (-1 < sVar1) {
            FUN_802922b0(0);
          }
        }
        else {
          FUN_8022bbf4(0,0);
        }
      }
      else if (sVar1 == 5) {
        FUN_8022bb5c(0,0,0);
      }
      else if (sVar1 < 5) {
        FUN_8022bb94(0,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),0);
      }
    }
    else {
      matrix_translate((double)*(float *)(param_2 + 0x38),(double)*(float *)(param_2 + 0x3c),
                   (double)*(float *)(param_2 + 0x40),0);
      FUN_802922b0(0,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),
                   *(undefined4 *)(param_2 + 0x4c));
      matrix_translate((double)*(float *)(param_2 + 0xb4),(double)*(float *)(param_2 + 0xb8),
                   (double)*(float *)(param_2 + 0xbc),0);
      sVar1 = *(short *)(param_2 + 0x16e);
      if (sVar1 == 3) {
        FUN_8022bbc4(0,*(undefined4 *)(param_2 + 0xc0),-*(int *)(param_2 + 0x48),
                     *(undefined4 *)(param_2 + 200));
      }
      else if (sVar1 < 3) {
        if (sVar1 == 1) {
          FUN_8022bc24(0,-*(int *)(param_2 + 0x44),-*(int *)(param_2 + 0x48),
                       -*(int *)(param_2 + 0x4c));
        }
        else if (sVar1 < 1) {
          if (-1 < sVar1) {
            FUN_802922b0(0,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                         *(undefined4 *)(param_2 + 200));
          }
        }
        else {
          FUN_8022bbf4(0,-*(int *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0xc4),
                       *(undefined4 *)(param_2 + 200));
        }
      }
      else if (sVar1 == 5) {
        FUN_8022bb5c(0,-*(int *)(param_2 + 0x44),-*(int *)(param_2 + 0x48),
                     *(undefined4 *)(param_2 + 200));
      }
      else if (sVar1 < 5) {
        FUN_8022bb94(0,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                     -*(int *)(param_2 + 0x4c));
      }
    }
    FUN_802923e0((double)*(float *)(param_2 + 0x50),(double)*(float *)(param_2 + 0x54),
                 (double)*(float *)(param_2 + 0x58),0);
    if (*(int *)(param_2 + 0x1c8) != 0) {
      piVar3 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
      if (*piVar3 < 5) {
        uVar2 = 0;
      }
      else {
        uVar2 = piVar3[5];
      }
      if ((uVar2 & 1) != 0) {
        FUN_80296eec(1,3,0);
      }
    }
    if (param_1 == 0) {
      FUN_801e4fd4(param_2);
      FUN_801e4cb0(*(undefined2 *)(param_2 + 0x176),*(undefined4 *)(param_2 + 0xe4));
    }
    else if (param_1 == 1) {
      FUN_801cabe4(local_30);
      if (DAT_8034753c != 0) {
        local_30[0] = local_30[0] | 0x2000;
      }
      draw_state_push(local_30);
      local_54 = *(undefined4 *)(param_2 + 0xe4);
      iVar4 = FUN_801c8994(&local_54);
      if (iVar4 != 0) {
        local_40 = 0;
        DAT_80347770 = local_54;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        FUN_801d184c(local_54,&local_40);
      }
    }
    else if (param_1 == 2) {
      FUN_801e4fd4(param_2);
      local_58 = *(undefined4 *)(param_2 + 0xe4);
      iVar4 = FUN_801c8994(&local_58);
      if (iVar4 != 0) {
        DAT_80347538 = 0xffffffff;
        DAT_80347770 = local_58;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        FUN_801d184c(local_58,&local_50);
      }
    }
    if (*(int *)(param_2 + 0x1c8) != 0) {
      piVar3 = *(int **)(*(int *)(param_2 + 0x1c8) + 0x10);
      if (*piVar3 < 5) {
        uVar2 = 0;
      }
      else {
        uVar2 = piVar3[5];
      }
      if ((uVar2 & 1) != 0) {
        FUN_80296eec(1,3,1);
      }
    }
    draw_state_pop(0);
    matrix_pop();
  }
  return;
}

/* 801e6b5c FUN_801e6b5c - 224 bytes, called from 1 place: FUN_800c6bc0
 *   Uses: matrix_push, matrix_translate, draw_state_pop, matrix_pop.
 */
void FUN_801e6b5c(int param_1)

{
  if (((*(int *)(param_1 + 0xe4) != 0) && (-1.0 < *(float *)(param_1 + 0x1c))) &&
     (*(int *)(param_1 + 0x184) == 0)) {
    if (*(int *)(param_1 + 0x100) != 0) {
      FUN_80299040();
    }
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_801e4fd4(param_1);
    matrix_translate((double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c),
                 (double)*(float *)(param_1 + 0x40),0);
    FUN_80292080(0,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                 *(undefined4 *)(param_1 + 0x4c));
    FUN_802923e0((double)*(float *)(param_1 + 0x50),(double)*(float *)(param_1 + 0x54),
                 (double)*(float *)(param_1 + 0x58),0);
    FUN_801e6c3c(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                 *(undefined4 *)(param_1 + 0x4c),*(undefined2 *)(param_1 + 0x176),
                 *(int *)(param_1 + 0xe4) + 8);
    draw_state_pop(0);
    matrix_pop();
  }
  return;
}

/* 801e6c3c FUN_801e6c3c - 408 bytes, called from 3 places: FUN_801e6b5c, FUN_801e6c3c
 *   Uses: matrix_push, matrix_translate, matrix_pop.
 */
void FUN_801e6c3c(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  matrix_translate((double)*(float *)(param_5 + 8),(double)*(float *)(param_5 + 0xc),
               (double)*(float *)(param_5 + 0x10),0);
  if (*(int *)(param_5 + 4) != 0) {
    FUN_80292080(0,*(undefined4 *)(param_5 + 0x14),*(undefined4 *)(param_5 + 0x18),
                 *(undefined4 *)(param_5 + 0x1c));
    param_1 = param_1 + *(int *)(param_5 + 0x14);
    param_2 = param_2 + *(int *)(param_5 + 0x18);
    param_3 = param_3 + *(int *)(param_5 + 0x1c);
  }
  FUN_802923e0((double)*(float *)(param_5 + 0x20),(double)*(float *)(param_5 + 0x24),
               (double)*(float *)(param_5 + 0x28),0);
  if (*(int *)(param_5 + 4) != 0) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    FUN_8022bc24(0,-param_1,-param_2,-param_3);
    uVar1 = param_4;
    if ((int)param_4 < 0) {
      uVar1 = -param_4;
    }
    uVar1 = uVar1 & 0x7f;
    if (uVar1 == 2) {
      FUN_801cf188(*(undefined4 *)(param_5 + 4));
    }
    else if (uVar1 < 2) {
      if (uVar1 == 0) {
        FUN_801cf1e8();
      }
      else {
        FUN_801cf218();
      }
    }
    else if (uVar1 < 4) {
      FUN_801cf1b8();
    }
    matrix_pop();
  }
  if (*(int *)(param_5 + 0x2c) != 0) {
    FUN_801e6c3c(param_1,param_2,param_3,param_4);
  }
  if (*(int *)(param_5 + 4) != 0) {
    param_1 = param_1 - *(int *)(param_5 + 0x14);
    param_2 = param_2 - *(int *)(param_5 + 0x18);
    param_3 = param_3 - *(int *)(param_5 + 0x1c);
  }
  matrix_pop();
  if (*(int *)(param_5 + 0x30) != 0) {
    FUN_801e6c3c(param_1,param_2,param_3,param_4);
  }
  return;
}

/* 801e6dd4 FUN_801e6dd4 - 236 bytes, called from 1 place: FUN_80129750 */
void FUN_801e6dd4(undefined4 param_1,int param_2)

{
  short sVar1;

  sVar1 = *(short *)(param_2 + 0x16e);
  if (sVar1 == 3) {
    FUN_8022bbc4(param_1,*(undefined4 *)(param_2 + 0xc0),-*(int *)(param_2 + 0x48),
                 *(undefined4 *)(param_2 + 200));
  }
  else if (sVar1 < 3) {
    if (sVar1 == 1) {
      FUN_8022bc24(param_1,-*(int *)(param_2 + 0x44),-*(int *)(param_2 + 0x48),
                   -*(int *)(param_2 + 0x4c));
    }
    else if (sVar1 < 1) {
      if (-1 < sVar1) {
        FUN_802922b0(param_1,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                     *(undefined4 *)(param_2 + 200));
      }
    }
    else {
      FUN_8022bbf4(param_1,-*(int *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0xc4),
                   *(undefined4 *)(param_2 + 200));
    }
  }
  else if (sVar1 == 5) {
    FUN_8022bb5c(param_1,-*(int *)(param_2 + 0x44),-*(int *)(param_2 + 0x48),
                 *(undefined4 *)(param_2 + 200));
  }
  else if (sVar1 < 5) {
    FUN_8022bb94(param_1,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                 -*(int *)(param_2 + 0x4c));
  }
  return;
}

/* 801e6ec0 FUN_801e6ec0 - 200 bytes, called from 1 place: FUN_80129750 */
void FUN_801e6ec0(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (param_2 == 3) {
    FUN_8022bbc4(param_1,param_3,0,param_5);
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      FUN_8022bc24(param_1,0,0,0);
    }
    else if (param_2 < 1) {
      if (-1 < param_2) {
        FUN_802922b0(param_1,param_3,param_4,param_5);
      }
    }
    else {
      FUN_8022bbf4(param_1,0,param_4,param_5);
    }
  }
  else if (param_2 == 5) {
    FUN_8022bb5c(param_1,0,0,param_5);
  }
  else if (param_2 < 5) {
    FUN_8022bb94(param_1,param_3,param_4,0);
  }
  return;
}

/* 801e6f88 FUN_801e6f88 - 524 bytes, called from 2 places: FUN_801e5148 */
void FUN_801e6f88(undefined8 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                 int *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 local_28 [3];

  local_28[0] = param_3;
  if ((param_4 == (undefined4 *)0x0) && (param_5 == (int *)0x0)) {
    FUN_801e4cb0();
  }
  else {
    DAT_80347770 = param_3;
    FUN_801c8994(local_28);
    FUN_801c8634(local_28[0]);
    if (param_5 == (int *)0x0) {
      uVar1 = param_2 & 0x7f;
      if (uVar1 == 2) {
        FUN_801cee4c(param_1,local_28[0],param_4,param_2);
      }
      else if (uVar1 < 2) {
        if (uVar1 == 0) {
          FUN_801cee84(param_1,local_28[0],param_4,param_2);
        }
        else {
          FUN_801ceebc(param_1,local_28[0],param_4,param_2);
        }
      }
      else if (uVar1 < 4) {
        FUN_801cee4c(param_1,local_28[0],param_4,param_2);
      }
    }
    else {
      iVar2 = *param_5;
      if ((iVar2 == 0) && (param_5[1] != 0)) {
        FUN_801cef6c((double)(float)param_4[3],local_28[0],param_4[1],param_5[1],param_2 + 0xf);
      }
      else if ((iVar2 == 0) || (param_5[1] != 0)) {
        uVar1 = param_2 + 0xf & 0x7f;
        if (uVar1 == 0x11) {
          FUN_801ced60(param_1,local_28[0],param_4,param_5);
        }
        else if (uVar1 < 0x11) {
          if (uVar1 == 0xf) {
            FUN_801ced9c(param_1,local_28[0],param_4,param_5);
          }
          else if (0xe < uVar1) {
            FUN_801cedd8(param_1,local_28[0],param_4,param_5);
          }
        }
        else if (uVar1 < 0x13) {
          FUN_801ced60(param_1,local_28[0],param_4,param_5);
        }
      }
      else {
        FUN_801cef6c((double)(float)param_4[2],local_28[0],*param_4,iVar2,param_2 + 0xf);
      }
    }
    FUN_801c84ec(local_28[0]);
  }
  return;
}

/* 801e7194 FUN_801e7194 - 456 bytes, called from 4 places: FUN_8009d994, FUN_80156e54, FUN_801de504, FUN_801e583c */
void FUN_801e7194(undefined8 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28 [5];

  local_28[0] = param_3;
  if (param_4 == 0) {
    FUN_801e4cb0();
  }
  else {
    DAT_80347770 = param_3;
    FUN_801c8994(local_28);
    uVar2 = FUN_801c8930(param_4);
    if ((4 < (param_2 & 0x7f)) && (DAT_80347540 != -1)) {
      param_2 = param_2 - 5;
    }
    FUN_801c8634(local_28[0]);
    iVar3 = FUN_801c8930(param_5);
    if (iVar3 == 0) {
      uVar1 = param_2 & 0x7f;
      if (uVar1 == 2) {
        FUN_801cf020(param_1,local_28[0],uVar2,param_2);
      }
      else if (uVar1 < 2) {
        if (uVar1 == 0) {
          FUN_801cf058(param_1,local_28[0],uVar2,param_2);
        }
        else {
          FUN_801cf090(param_1,local_28[0],uVar2,param_2);
        }
      }
      else if (uVar1 < 4) {
        FUN_801cf020(param_1,local_28[0],uVar2,param_2);
      }
    }
    else {
      uVar1 = param_2 + 0xf & 0x7f;
      if (uVar1 == 0x11) {
        FUN_801cef30(param_1,local_28[0],uVar2,iVar3);
      }
      else if (uVar1 < 0x11) {
        if (uVar1 == 0xf) {
          FUN_801cef6c(param_1,local_28[0],uVar2,iVar3);
        }
        else if (0xe < uVar1) {
          FUN_801cefa8(param_1,local_28[0],uVar2,iVar3);
        }
      }
      else if (uVar1 < 0x13) {
        FUN_801cef30(param_1,local_28[0],uVar2,iVar3);
      }
    }
    FUN_801c84ec(local_28[0]);
  }
  return;
}

/* 801e735c FUN_801e735c - 184 bytes, called from 25 places: FUN_800c5ee8, FUN_800d3a20, FUN_800d4690, FUN_800d6974, FUN_800d6c04, ... */
void FUN_801e735c(double param_1,uint param_2,int param_3)

{
  uint *puVar1;

  *(undefined4 *)(param_3 + 0x1a0) = *(undefined4 *)(param_3 + 0x18c);
  *(undefined4 *)(param_3 + 0x18c) = 0;
  *(float *)(param_3 + 400) = (float)param_1;
  *(undefined4 *)(param_3 + 0x1a4) = 0;
  *(undefined4 *)(param_3 + 0x198) = 0;
  *(undefined4 *)(param_3 + 0x19c) = 0;
  puVar1 = *(uint **)(*(int *)(param_3 + 0x1c8) + 0x1c);
  if (param_2 < *puVar1) {
    if (puVar1[param_2 + 1] == 0) {
      *(undefined4 *)(param_3 + 0xe8) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_3 + 0xe8);
      *(uint *)(param_3 + 0xe8) = puVar1[param_2 + 1];
    }
  }
  else {
    *(undefined4 *)(param_3 + 0xe8) = 0;
  }
  if ((*(int *)(param_3 + 0xe8) != 0) && (param_1 < 0.0)) {
    *(float *)(param_3 + 0x18c) =
         (float)((double)CONCAT44(0x43300000,*(undefined4 *)(*(int *)(param_3 + 0xe8) + 4)) -
                4503599627370496.0) - 1.0;
  }
  return;
}

/* 801e7414 FUN_801e7414 - 136 bytes, called from 71 places: FUN_8010ecd8, FUN_8010ef00, FUN_8010f198, FUN_8010f3a8, FUN_8010fa70, ...
 *   Same function in the Dreamcast version: FUN_8c02ebc8.
 */
void FUN_801e7414(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_8008f8fc(param_2,param_1);
  *(undefined4 *)(param_2 + 0x198) = 0;
  if (iVar1 != *(int *)(param_2 + 0xe8)) {
    *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xe8);
    *(int *)(param_2 + 0xe8) = iVar1;
    if (*(float *)(param_2 + 0x1a0) == *(float *)(param_2 + 0x18c)) {
      *(undefined4 *)(param_2 + 0x19c) = 1;
    }
    else {
      *(undefined4 *)(param_2 + 0x19c) = 0;
    }
    *(undefined4 *)(param_2 + 0x1a0) = *(undefined4 *)(param_2 + 0x18c);
    *(undefined4 *)(param_2 + 0x18c) = 0;
    *(undefined4 *)(param_2 + 0x1a4) = 0;
  }
  return;
}

/* 801e749c FUN_801e749c - 40 bytes, called from 1 place: script_cmd_a9 */
void FUN_801e749c(undefined4 *param_1)

{
  DAT_8030e820 = *param_1;
  DAT_8030e824 = param_1[1];
  DAT_8030e828 = param_1[2];
  DAT_8030e82c = param_1[3];
  return;
}

/* 801e74c4 FUN_801e74c4 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801e74c4(void)

{
  return;
}

/* 801e74c8 FUN_801e74c8 - 8 bytes, called from 1 place: script_cmd_a8
 *   Setter: stores its argument in the global DAT_80347538.
 */
void FUN_801e74c8(undefined4 param_1)

{
  DAT_80347538 = param_1;
  return;
}

/* 801e74d0 FUN_801e74d0 - 132 bytes, called from 2 places: FUN_80101378, FUN_801dbe88 */
void FUN_801e74d0(void)

{
  DAT_8030e81c = 0x3f800000;
  DAT_8030e818 = 0x3f800000;
  DAT_8030e814 = 0x3f800000;
  FUN_80295fec(DAT_803475e4,0x70000);
  DAT_80347538 = 0x80;
  DAT_80347534 = 0x80;
  DAT_80347540 = 0x80;
  FUN_801cae84(FUN_801e74c4,0);
  DAT_8030e82c = 0x3f800000;
  DAT_8030e828 = 0x3f800000;
  DAT_8030e824 = 0x3f800000;
  DAT_8030e820 = 0x3f800000;
  DAT_8034753c = 0;
  return;
}

/* 801e7554 FUN_801e7554 - 44 bytes, called from 7 places: FUN_801d4a2c, FUN_801d4c9c, FUN_801d4f54, FUN_801d538c, FUN_801d56c8, ... */
undefined4 FUN_801e7554(void)

{
  if (DAT_803475cc != 6) {
    return 0;
  }
  if (DAT_80311aec == 0xf) {
    return 1;
  }
  return 0;
}

/* 801e7580 FUN_801e7580 - 64 bytes, called from 1 place: FUN_800d0e78 */
void FUN_801e7580(int param_1,short param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = 0;
  for (param_1 = param_1 + 8; (iVar1 != param_2 && (param_1 != 0));
      param_1 = *(int *)(param_1 + 0x2c)) {
    iVar1 = iVar1 + 1;
  }
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x18) = param_3;
  }
  return;
}

/* 801e75c0 FUN_801e75c0 - 64 bytes, called from 1 place: FUN_800d0e78 */
void FUN_801e75c0(int param_1,short param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = 0;
  for (param_1 = param_1 + 8; (iVar1 != param_2 && (param_1 != 0));
      param_1 = *(int *)(param_1 + 0x2c)) {
    iVar1 = iVar1 + 1;
  }
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x14) = param_3;
  }
  return;
}

/* 801e7600 FUN_801e7600 - 84 bytes, called from 2 places: FUN_800d1324 */
void FUN_801e7600(int param_1,short param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;

  iVar2 = 0;
  for (puVar1 = (uint *)(param_1 + 8); (iVar2 != param_2 && (puVar1 != (uint *)0x0));
      puVar1 = (uint *)puVar1[0xb]) {
    iVar2 = iVar2 + 1;
  }
  for (; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[0xc]) {
    *puVar1 = *puVar1 & param_3;
    *puVar1 = *puVar1 | param_4;
  }
  return;
}

/* 801e7654 FUN_801e7654 - 628 bytes, called from 1 place: FUN_8012910c */
short FUN_801e7654(double param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                  undefined4 *param_5,undefined4 *param_6)

{
  ushort uVar1;
  ushort uVar3;
  undefined4 *puVar2;
  int *unaff_r27;
  short sVar4;
  int *unaff_r28;
  uint uVar5;
  undefined8 local_58;
  undefined8 local_48;

  uVar1 = *(ushort *)((int)param_2 + 10);
  uVar3 = uVar1 & 0xf;
  if (uVar3 == 1) {
    unaff_r27 = (int *)*param_2;
    unaff_r28 = unaff_r27 + 1;
  }
  else if (uVar3 == 2) {
    unaff_r27 = (int *)*param_2;
    unaff_r28 = unaff_r27 + 2;
  }
  else if (uVar3 == 3) {
    unaff_r27 = (int *)*param_2;
    unaff_r28 = unaff_r27 + 3;
  }
  else if (uVar3 == 4) {
    unaff_r27 = (int *)*param_2;
    unaff_r28 = unaff_r27 + 4;
  }
  else if (uVar3 == 5) {
    unaff_r27 = (int *)*param_2;
    unaff_r28 = unaff_r27 + 5;
  }
  FUN_800071d8(param_1,param_2);
  sVar4 = 0;
  uVar5 = 0;
  do {
    if (((uint)*(ushort *)(param_2 + 2) & 1 << (uVar5 & 0x3f)) != 0) {
      if (uVar5 == 6) {
        local_58 = (double)CONCAT44(0x43300000,*unaff_r28);
        puVar2 = (undefined4 *)
                 (*unaff_r27 +
                 (int)(param_1 *
                      (double)((float)(local_58 - 4503599627370496.0) /
                              (float)((double)CONCAT44(0x43300000,param_2[1]) - 4503599627370496.0))
                      ) * 0x10 + 4);
        *param_4 = *puVar2;
        param_4[1] = puVar2[1];
        param_4[2] = puVar2[2];
      }
      else if ((int)uVar5 < 6) {
        if (uVar5 == 0) {
          FUN_80007080(param_3,uVar1 >> 6 & 1);
        }
      }
      else if (uVar5 == 8) {
        local_48 = (double)CONCAT44(0x43300000,*unaff_r28);
        *param_6 = *(undefined4 *)
                    (*unaff_r27 +
                    (int)(param_1 *
                         (double)((float)(local_48 - 4503599627370496.0) /
                                 (float)((double)CONCAT44(0x43300000,param_2[1]) -
                                        4503599627370496.0))) * 8 + 4);
      }
      else if ((int)uVar5 < 8) {
        local_48 = (double)CONCAT44(0x43300000,*unaff_r28);
        *param_5 = *(undefined4 *)
                    (*unaff_r27 +
                    (int)(param_1 *
                         (double)((float)(local_48 - 4503599627370496.0) /
                                 (float)((double)CONCAT44(0x43300000,param_2[1]) -
                                        4503599627370496.0))) * 8 + 4);
      }
      unaff_r27 = unaff_r27 + 1;
      unaff_r28 = unaff_r28 + 1;
      sVar4 = sVar4 + 1;
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0xc);
  return sVar4;
}

/* 801e78c8 FUN_801e78c8 - 612 bytes, called from 11 places: FUN_8009f5e4, FUN_800a6f30, FUN_800bac88, FUN_800bc0b8, FUN_8010ac00, ... */
ushort FUN_801e78c8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;

  uVar6 = *(ushort *)((int)param_1 + 10);
  uVar1 = *(ushort *)(param_1 + 2);
  uVar3 = uVar6 & 0xf;
  uVar2 = uVar1 & 7;
  if (uVar3 == 1) {
    if (*(int *)*param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar6 = uVar6 >> 6 & 1;
      FUN_800071d8();
      if ((param_2 == 0) || ((uVar1 & 1) == 0)) {
        if ((param_3 == 0) || ((uVar1 & 2) == 0)) {
          if ((param_4 == 0) || ((uVar1 & 4) == 0)) {
            uVar2 = 0;
          }
          else {
            FUN_80006da0(param_4,uVar6);
          }
        }
        else {
          FUN_80006f1c(param_3,uVar6);
        }
      }
      else {
        FUN_80007080(param_2,uVar6);
      }
    }
  }
  else if (uVar3 == 2) {
    piVar4 = (int *)*param_1;
    uVar6 = uVar6 >> 6 & 1;
    iVar5 = 0;
    FUN_800071d8();
    if ((*(ushort *)(param_1 + 2) & 1) != 0) {
      if ((param_2 == 0) || (*piVar4 == 0)) {
        uVar2 = uVar1 & 6;
      }
      else {
        FUN_80007080(param_2,uVar6);
      }
      iVar5 = 1;
    }
    if ((uVar2 & 2) != 0) {
      if ((param_3 == 0) || (piVar4[iVar5] == 0)) {
        uVar2 = uVar2 & 0xfffd;
      }
      else {
        FUN_80006f1c(param_3,uVar6);
      }
      iVar5 = iVar5 + 1;
    }
    if ((uVar2 & 4) != 0) {
      if ((param_4 == 0) || (piVar4[iVar5] == 0)) {
        uVar2 = uVar2 & 0xfffb;
      }
      else {
        FUN_80006da0(param_4,uVar6);
      }
    }
  }
  else if (uVar3 == 3) {
    piVar4 = (int *)*param_1;
    uVar6 = uVar6 >> 6 & 1;
    iVar5 = 0;
    FUN_800071d8();
    if ((*(ushort *)(param_1 + 2) & 1) != 0) {
      if ((param_2 == 0) || (*piVar4 == 0)) {
        uVar2 = uVar1 & 6;
      }
      else {
        FUN_80007080(param_2,uVar6);
      }
      iVar5 = 1;
    }
    if ((uVar2 & 2) != 0) {
      if ((param_3 == 0) || (piVar4[iVar5] == 0)) {
        uVar2 = uVar2 & 0xfffd;
      }
      else {
        FUN_80006f1c(param_3,uVar6);
      }
      iVar5 = iVar5 + 1;
    }
    if ((uVar2 & 4) != 0) {
      if ((param_4 == 0) || (piVar4[iVar5] == 0)) {
        uVar2 = uVar2 & 0xfffb;
      }
      else {
        FUN_80006da0(param_4,uVar6);
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 801e7b2c FUN_801e7b2c - 320 bytes, called from 11 places: FUN_800c0acc, FUN_800c43a0, FUN_800d3668, FUN_800d3824, FUN_8010092c, ... */
ushort FUN_801e7b2c(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;

  uVar5 = *(ushort *)((int)param_1 + 10);
  uVar1 = *(ushort *)(param_1 + 2);
  uVar2 = uVar1 & 3;
  if ((uVar5 & 0xf) == 1) {
    if (*(int *)*param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar5 = uVar5 >> 6 & 1;
      FUN_800071d8();
      if ((param_2 == 0) || ((uVar1 & 1) == 0)) {
        if ((param_3 == 0) || ((uVar1 & 2) == 0)) {
          uVar2 = 0;
        }
        else {
          FUN_80006f1c(param_3,uVar5);
        }
      }
      else {
        FUN_80007080(param_2,uVar5);
      }
    }
  }
  else if ((uVar5 & 0xf) == 2) {
    piVar3 = (int *)*param_1;
    uVar5 = uVar5 >> 6 & 1;
    iVar4 = 0;
    FUN_800071d8();
    if ((uVar1 & 1) != 0) {
      if ((param_2 == 0) || (*piVar3 == 0)) {
        uVar2 = uVar1 & 2;
      }
      else {
        FUN_80007080(param_2,uVar5);
      }
      iVar4 = 1;
    }
    if (((piVar3[iVar4] == 0) || ((uVar2 & 2) == 0)) || (param_3 == 0)) {
      uVar2 = uVar2 & 0xfffd;
    }
    else {
      FUN_80006f1c(param_3,uVar5);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 801e7c6c FUN_801e7c6c - 388 bytes, called from 2 places: FUN_800d6974, FUN_800d6c04
 *   Uses: matrix_unit, matrix_translate, matrix_transform_point.
 */
void FUN_801e7c6c(undefined8 param_1,undefined8 param_2,float *param_3,undefined4 param_4)

{
  uint uVar1;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined1 auStack_6c [72];

  uVar1 = FUN_801e78c8(param_2,param_4,&local_90,&local_9c,&local_a8);
  matrix_unit(auStack_6c);
  if ((uVar1 & 1) != 0) {
    matrix_translate((double)local_90,(double)local_8c,(double)local_88,auStack_6c);
  }
  if ((uVar1 & 2) != 0) {
    FUN_80292080(auStack_6c,local_9c,local_98,local_94);
  }
  if ((uVar1 & 4) != 0) {
    matrix_translate((double)local_a8,(double)local_a4,(double)local_a0,auStack_6c);
  }
  matrix_transform_point(auStack_6c,&DAT_802f6800,&local_78);
  FUN_801e78c8(param_1,param_4,&local_90,&local_9c,&local_a8);
  matrix_unit(auStack_6c);
  if ((uVar1 & 1) != 0) {
    matrix_translate((double)local_90,(double)local_8c,(double)local_88,auStack_6c);
  }
  if ((uVar1 & 2) != 0) {
    FUN_80292080(auStack_6c,local_9c,local_98,local_94);
  }
  if ((uVar1 & 4) != 0) {
    matrix_translate((double)local_a8,(double)local_a4,(double)local_a0,auStack_6c);
  }
  matrix_transform_point(auStack_6c,&DAT_802f6800,&local_84);
  *param_3 = local_84 - local_78;
  param_3[1] = local_80 - local_74;
  param_3[2] = local_7c - local_70;
  return;
}

/* 801e7df0 FUN_801e7df0 - 36 bytes, called from 10 places: FUN_8009b61c, FUN_800a6f30, FUN_800bac88, FUN_800bc0b8, FUN_800c5b58, ...
 *   Wrapper: just calls FUN_801e86a0.
 */
void FUN_801e7df0(int param_1)

{
  FUN_801e86a0(param_1 + 8);
  return;
}

/* 801e7e14 FUN_801e7e14 - 72 bytes, called from 18 places: FUN_80090a20, FUN_800998f4, FUN_8009b9b0, FUN_8009d274, FUN_800c5d78, ... */
void FUN_801e7e14(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    param_3 = 0;
  }
  else if (param_4 == 1) {
    param_2 = 0;
  }
  FUN_801e89d0(param_1 + 8,param_2,param_3);
  FUN_80231a18();
  FUN_8024da8c();
  return;
}

/* 801e7e5c FUN_801e7e5c - 424 bytes, called from 1 place: FUN_800d57e8 */
void FUN_801e7e5c(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  short *psVar11;
  ushort *puVar12;

  sVar5 = 0;
  iVar8 = *param_1;
  piVar6 = (int *)param_1[1];
  do {
    iVar9 = piVar6[1];
    psVar11 = (short *)piVar6[2];
    iVar7 = *piVar6 + -1;
    do {
      sVar1 = *psVar11;
      iVar7 = iVar7 + -1;
      psVar11 = psVar11 + 1;
      puVar12 = (ushort *)(iVar9 + sVar1 * 2);
      iVar2 = FUN_801cb460(*puVar12 & 0xff);
      puVar10 = puVar12 + 3;
      uVar3 = (int)(short)puVar12[2] & 0xffff3fff;
      do {
        iVar4 = (int)(short)*puVar10;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar7 = iVar7 + iVar4 * -2;
        puVar10 = puVar10 + iVar2 * iVar4 + 1;
        do {
          psVar11[1] = psVar11[1] + param_2;
          sVar1 = psVar11[1];
          if ((sVar1 < -0x3fff) || (0x7ff < sVar1)) {
            sVar5 = sVar1;
          }
          iVar4 = iVar4 + -1;
          psVar11 = psVar11 + 2;
        } while (0 < iVar4);
        uVar3 = uVar3 - 1;
      } while (0 < (int)uVar3);
    } while (0 < iVar7);
    iVar8 = iVar8 + -1;
    piVar6 = piVar6 + 3;
  } while (0 < iVar8);
  if (sVar5 != 0) {
    iVar8 = *param_1;
    piVar6 = (int *)param_1[1];
    sVar1 = -0x4000;
    if (sVar5 < 0x4000) {
      sVar1 = 0x4000;
    }
    do {
      iVar9 = piVar6[1];
      psVar11 = (short *)piVar6[2];
      iVar7 = *piVar6 + -1;
      do {
        sVar5 = *psVar11;
        iVar7 = iVar7 + -1;
        psVar11 = psVar11 + 1;
        puVar12 = (ushort *)(iVar9 + sVar5 * 2);
        iVar2 = FUN_801cb460(*puVar12 & 0xff);
        puVar10 = puVar12 + 3;
        uVar3 = (int)(short)puVar12[2] & 0xffff3fff;
        do {
          iVar4 = (int)(short)*puVar10;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar7 = iVar7 + iVar4 * -2;
          puVar10 = puVar10 + iVar2 * iVar4 + 1;
          do {
            iVar4 = iVar4 + -1;
            psVar11[1] = psVar11[1] + sVar1;
            psVar11 = psVar11 + 2;
          } while (0 < iVar4);
          uVar3 = uVar3 - 1;
        } while (0 < (int)uVar3);
      } while (0 < iVar7);
      iVar8 = iVar8 + -1;
      piVar6 = piVar6 + 3;
    } while (0 < iVar8);
  }
  return;
}

/* 801e8004 FUN_801e8004 - 424 bytes, called from 1 place: FUN_800d57e8 */
void FUN_801e8004(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  short *psVar11;
  ushort *puVar12;

  sVar5 = 0;
  iVar8 = *param_1;
  piVar6 = (int *)param_1[1];
  do {
    iVar9 = piVar6[1];
    psVar11 = (short *)piVar6[2];
    iVar7 = *piVar6 + -1;
    do {
      sVar1 = *psVar11;
      iVar7 = iVar7 + -1;
      psVar11 = psVar11 + 1;
      puVar12 = (ushort *)(iVar9 + sVar1 * 2);
      iVar2 = FUN_801cb460(*puVar12 & 0xff);
      puVar10 = puVar12 + 3;
      uVar3 = (int)(short)puVar12[2] & 0xffff3fff;
      do {
        iVar4 = (int)(short)*puVar10;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar7 = iVar7 + iVar4 * -2;
        puVar10 = puVar10 + iVar2 * iVar4 + 1;
        do {
          *psVar11 = *psVar11 + param_2;
          sVar1 = *psVar11;
          if ((sVar1 < -0x3fff) || (0x7ff < sVar1)) {
            sVar5 = sVar1;
          }
          iVar4 = iVar4 + -1;
          psVar11 = psVar11 + 2;
        } while (0 < iVar4);
        uVar3 = uVar3 - 1;
      } while (0 < (int)uVar3);
    } while (0 < iVar7);
    iVar8 = iVar8 + -1;
    piVar6 = piVar6 + 3;
  } while (0 < iVar8);
  if (sVar5 != 0) {
    iVar8 = *param_1;
    piVar6 = (int *)param_1[1];
    sVar1 = -0x4000;
    if (sVar5 < 0x4000) {
      sVar1 = 0x4000;
    }
    do {
      iVar9 = piVar6[1];
      psVar11 = (short *)piVar6[2];
      iVar7 = *piVar6 + -1;
      do {
        sVar5 = *psVar11;
        iVar7 = iVar7 + -1;
        psVar11 = psVar11 + 1;
        puVar12 = (ushort *)(iVar9 + sVar5 * 2);
        iVar2 = FUN_801cb460(*puVar12 & 0xff);
        puVar10 = puVar12 + 3;
        uVar3 = (int)(short)puVar12[2] & 0xffff3fff;
        do {
          iVar4 = (int)(short)*puVar10;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar7 = iVar7 + iVar4 * -2;
          puVar10 = puVar10 + iVar2 * iVar4 + 1;
          do {
            iVar4 = iVar4 + -1;
            *psVar11 = *psVar11 + sVar1;
            psVar11 = psVar11 + 2;
          } while (0 < iVar4);
          uVar3 = uVar3 - 1;
        } while (0 < (int)uVar3);
      } while (0 < iVar7);
      iVar8 = iVar8 + -1;
      piVar6 = piVar6 + 3;
    } while (0 < iVar8);
  }
  return;
}

/* 801e81ac FUN_801e81ac - 436 bytes, called from 3 places: FUN_801e81ac, FUN_801e84c0 */
void FUN_801e81ac(uint *param_1,int *param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;

  if ((param_1[1] != 0) && ((*param_1 & 8) == 0)) {
    puVar9 = *(ushort **)(param_1[1] + 4);
    iVar12 = 0;
    puVar8 = (ushort *)*param_3;
    puVar10 = puVar9;
    do {
      puVar11 = puVar10 + 1;
      uVar7 = *puVar10 & 0xff;
      uVar2 = FUN_801cb460(uVar7);
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 & 0xffff;
      }
      else {
        uVar3 = (uint)(short)*puVar11;
        puVar11 = puVar10 + 2;
      }
      if ((0 < (int)uVar2) && (uVar7 != 0x46)) {
        if (uVar7 < 0x46) {
          if ((uVar7 != 0x43) && ((0x42 < uVar7 || (0x40 < uVar7)))) {
LAB_801e8254:
            puVar4 = puVar11 + 1;
            *puVar8 = (ushort)((uint)((int)puVar10 - (int)puVar9) >> 1);
            iVar12 = iVar12 + 1;
            puVar8 = puVar8 + 1;
            uVar5 = (int)(short)*puVar11 & 0xffff3fff;
            do {
              uVar1 = *puVar4;
              puVar4 = puVar4 + 1;
              iVar6 = (int)(short)uVar1;
              if (iVar6 < 0) {
                iVar6 = -iVar6;
              }
              iVar12 = iVar12 + iVar6 * 2;
              do {
                iVar6 = iVar6 + -1;
                *puVar8 = puVar4[1];
                puVar10 = puVar4 + 2;
                puVar4 = puVar4 + uVar2;
                puVar8[1] = *puVar10;
                puVar8 = puVar8 + 2;
              } while (0 < iVar6);
              uVar5 = uVar5 - 1;
            } while (0 < (int)uVar5);
          }
        }
        else if (uVar7 < 0x49) goto LAB_801e8254;
      }
      puVar10 = puVar11 + uVar3;
    } while (uVar7 != 0xff);
    if (iVar12 != 0) {
      *puVar8 = 0xffff;
      *(int *)*param_2 = iVar12 + 1;
      *(ushort **)(*param_2 + 4) = puVar9;
      *(undefined4 *)(*param_2 + 8) = *param_3;
      *param_3 = puVar8 + 1;
      *param_2 = *param_2 + 0xc;
    }
  }
  if ((param_1[0xb] != 0) && ((*param_1 & 0x10) == 0)) {
    FUN_801e81ac(param_1[0xb],param_2,param_3);
  }
  if (param_1[0xc] != 0) {
    FUN_801e81ac(param_1[0xc],param_2,param_3);
  }
  return;
}

/* 801e8360 FUN_801e8360 - 352 bytes, called from 3 places: FUN_801e8360, FUN_801e84c0 */
void FUN_801e8360(uint *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  ushort uVar8;

  if ((param_1[1] != 0) && ((*param_1 & 8) == 0)) {
    puVar5 = *(ushort **)(param_1[1] + 4);
    iVar7 = 0;
    do {
      puVar6 = puVar5 + 1;
      uVar8 = *puVar5 & 0xff;
      uVar2 = FUN_801cb460(uVar8);
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 & 0xffff;
      }
      else {
        uVar3 = (uint)(short)*puVar6;
        puVar6 = puVar5 + 2;
      }
      if ((0 < (int)uVar2) && (uVar8 != 0x46)) {
        if (uVar8 < 0x46) {
          if ((uVar8 != 0x43) && ((0x42 < uVar8 || (0x40 < uVar8)))) {
LAB_801e83fc:
            puVar5 = puVar6 + 1;
            iVar7 = iVar7 + 1;
            uVar4 = (int)(short)*puVar6 & 0xffff3fff;
            do {
              iVar1 = (int)(short)*puVar5;
              if (iVar1 < 0) {
                iVar1 = -iVar1;
              }
              uVar4 = uVar4 - 1;
              iVar7 = iVar7 + iVar1 * 2;
              puVar5 = puVar5 + uVar2 * iVar1 + 1;
            } while (0 < (int)uVar4);
          }
        }
        else if (uVar8 < 0x49) goto LAB_801e83fc;
      }
      puVar5 = puVar6 + uVar3;
    } while (uVar8 != 0xff);
    if (iVar7 != 0) {
      *param_3 = iVar7 + *param_3 + 1;
      *param_2 = *param_2 + 1;
    }
  }
  if ((param_1[0xb] != 0) && ((*param_1 & 0x10) == 0)) {
    FUN_801e8360(param_1[0xb],param_2,param_3);
  }
  if (param_1[0xc] != 0) {
    FUN_801e8360(param_1[0xc],param_2,param_3);
  }
  return;
}

/* 801e84c0 FUN_801e84c0 - 192 bytes, called from 2 places: FUN_801ddab0, FUN_801ddecc
 *   Uses: mem_alloc.
 */
int * FUN_801e84c0(int param_1)

{
  int *piVar1;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_c = 0;
  FUN_801e8360(param_1,&local_c,&local_10);
  if ((local_c == 0) || (local_10 == 0)) {
    return (int *)0x0;
  }
  piVar1 = (int *)mem_alloc(local_c * 0xc + local_10 * 2 + 0xc);
  if (piVar1 != (int *)0x0) {
    local_14 = piVar1 + 3;
    local_18 = local_14 + local_c * 3;
    *piVar1 = local_c;
    piVar1[1] = (int)local_14;
    piVar1[2] = param_1;
    FUN_801e81ac(param_1,&local_14,&local_18);
  }
  return piVar1;
}

/* 801e8580 FUN_801e8580 - 60 bytes, called from 9 places: FUN_800abfd4, FUN_800bbc3c, FUN_800bbeac, FUN_800bd9e4, FUN_801dd9ac, ...
 *   Uses: memFree.
 */
void FUN_801e8580(undefined4 param_1)

{
  FUN_801e85bc(param_1,0,0);
  memFree(param_1);
  return;
}

/* 801e85bc FUN_801e85bc - 228 bytes, called from 3 places: FUN_801de504, FUN_801de5f8, FUN_801e8580 */
void FUN_801e85bc(int *param_1,short param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  ushort *puVar12;
  ushort *puVar13;

  iVar9 = *param_1;
  piVar7 = (int *)param_1[1];
  do {
    iVar10 = piVar7[1];
    psVar11 = (short *)piVar7[2];
    iVar8 = *piVar7 + -1;
    do {
      sVar2 = *psVar11;
      iVar8 = iVar8 + -1;
      psVar11 = psVar11 + 1;
      puVar12 = (ushort *)(iVar10 + sVar2 * 2);
      iVar4 = FUN_801cb460(*puVar12 & 0xff);
      puVar13 = puVar12 + 3;
      uVar5 = (int)(short)puVar12[2] & 0xffff3fff;
      do {
        uVar3 = *puVar13;
        puVar13 = puVar13 + 1;
        iVar6 = (int)(short)uVar3;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar8 = iVar8 + iVar6 * -2;
        do {
          iVar6 = iVar6 + -1;
          puVar13[1] = *psVar11 + param_2;
          psVar1 = psVar11 + 1;
          psVar11 = psVar11 + 2;
          puVar13[2] = *psVar1 + param_3;
          puVar13 = puVar13 + iVar4;
        } while (0 < iVar6);
        uVar5 = uVar5 - 1;
      } while (0 < (int)uVar5);
    } while (0 < iVar8);
    piVar7 = piVar7 + 3;
    FUN_80232e94(iVar10,(int)puVar13 - iVar10);
    iVar9 = iVar9 + -1;
  } while (0 < iVar9);
  FUN_80231a18();
  return;
}

/* 801e86a0 FUN_801e86a0 - 816 bytes, called from 9 places: FUN_801e7df0, FUN_801e86a0 */
void FUN_801e86a0(uint *param_1)

{
  ushort *puVar1;
  uint *puVar2;
  uint *puVar3;

  if ((param_1[1] != 0) && ((*param_1 & 8) == 0)) {
    for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(param_1[1] + 4),8); puVar1 != (ushort *)0x0
        ; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
      *puVar1 = *puVar1 & 0xcfff;
    }
  }
  puVar3 = (uint *)param_1[0xb];
  if ((puVar3 != (uint *)0x0) && ((*param_1 & 0x10) == 0)) {
    if ((puVar3[1] != 0) && ((*puVar3 & 8) == 0)) {
      for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(puVar3[1] + 4),8);
          puVar1 != (ushort *)0x0; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
        *puVar1 = *puVar1 & 0xcfff;
      }
    }
    puVar2 = (uint *)puVar3[0xb];
    if ((puVar2 != (uint *)0x0) && ((*puVar3 & 0x10) == 0)) {
      if ((puVar2[1] != 0) && ((*puVar2 & 8) == 0)) {
        for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(puVar2[1] + 4),8);
            puVar1 != (ushort *)0x0; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
          *puVar1 = *puVar1 & 0xcfff;
        }
      }
      if ((puVar2[0xb] != 0) && ((*puVar2 & 0x10) == 0)) {
        FUN_801e86a0();
      }
      if (puVar2[0xc] != 0) {
        FUN_801e86a0();
      }
    }
    puVar3 = (uint *)puVar3[0xc];
    if (puVar3 != (uint *)0x0) {
      if ((puVar3[1] != 0) && ((*puVar3 & 8) == 0)) {
        for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(puVar3[1] + 4),8);
            puVar1 != (ushort *)0x0; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
          *puVar1 = *puVar1 & 0xcfff;
        }
      }
      if ((puVar3[0xb] != 0) && ((*puVar3 & 0x10) == 0)) {
        FUN_801e86a0();
      }
      if (puVar3[0xc] != 0) {
        FUN_801e86a0();
      }
    }
  }
  puVar3 = (uint *)param_1[0xc];
  if (puVar3 != (uint *)0x0) {
    if ((puVar3[1] != 0) && ((*puVar3 & 8) == 0)) {
      for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(puVar3[1] + 4),8);
          puVar1 != (ushort *)0x0; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
        *puVar1 = *puVar1 & 0xcfff;
      }
    }
    puVar2 = (uint *)puVar3[0xb];
    if ((puVar2 != (uint *)0x0) && ((*puVar3 & 0x10) == 0)) {
      if ((puVar2[1] != 0) && ((*puVar2 & 8) == 0)) {
        for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(puVar2[1] + 4),8);
            puVar1 != (ushort *)0x0; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
          *puVar1 = *puVar1 & 0xcfff;
        }
      }
      if ((puVar2[0xb] != 0) && ((*puVar2 & 0x10) == 0)) {
        FUN_801e86a0();
      }
      if (puVar2[0xc] != 0) {
        FUN_801e86a0();
      }
    }
    puVar3 = (uint *)puVar3[0xc];
    if (puVar3 != (uint *)0x0) {
      if ((puVar3[1] != 0) && ((*puVar3 & 8) == 0)) {
        for (puVar1 = (ushort *)FUN_801cb6a0(*(undefined4 *)(puVar3[1] + 4),8);
            puVar1 != (ushort *)0x0; puVar1 = (ushort *)FUN_801cb51c(puVar1,8)) {
          *puVar1 = *puVar1 & 0xcfff;
        }
      }
      if ((puVar3[0xb] != 0) && ((*puVar3 & 0x10) == 0)) {
        FUN_801e86a0();
      }
      if (puVar3[0xc] != 0) {
        FUN_801e86a0();
      }
    }
  }
  return;
}

/* 801e89d0 FUN_801e89d0 - 724 bytes, called from 3 places: FUN_801e7e14, FUN_801e89d0 */
void FUN_801e89d0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort *puVar11;

  if (((param_1[1] != 0) && ((*param_1 & 8) == 0)) &&
     (puVar2 = *(ushort **)(param_1[1] + 4), puVar2 != (ushort *)0x0)) {
    uVar10 = 0;
    uVar5 = 0;
    do {
      puVar11 = puVar2 + 1;
      uVar9 = *puVar2 & 0xff;
      uVar3 = FUN_801cb460(uVar9);
      if ((int)uVar3 < 0) {
        uVar7 = uVar3 & 0xffff;
      }
      else {
        uVar7 = (uint)(short)*puVar11;
        puVar11 = puVar2 + 2;
      }
      if ((0 < (int)uVar3) && (uVar9 != 0x46)) {
        if (uVar9 < 0x46) {
          if ((uVar9 != 0x43) && ((0x42 < uVar9 || (0x40 < uVar9)))) goto LAB_801e8a7c;
        }
        else if (uVar9 < 0x49) {
LAB_801e8a7c:
          puVar2 = puVar11 + 1;
          uVar6 = (int)(short)*puVar11 & 0xffff3fff;
          do {
            iVar8 = (int)(short)*puVar2;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            puVar2 = puVar2 + 2;
            do {
              *puVar2 = *puVar2 + (short)param_2;
              uVar1 = *puVar2;
              if (((short)uVar1 < -0x3fff) || (0x3fff < (short)uVar1)) {
                uVar5 = uVar1;
              }
              puVar2[1] = puVar2[1] + (short)param_3;
              uVar1 = puVar2[1];
              if (((short)uVar1 < -0x3fff) || (0x3fff < (short)uVar1)) {
                uVar10 = uVar1;
              }
              iVar8 = iVar8 + -1;
              puVar2 = puVar2 + 1 + (uVar3 - 1);
            } while (0 < iVar8);
            uVar6 = uVar6 - 1;
            puVar2 = puVar2 + -1;
          } while (0 < (int)uVar6);
        }
      }
      puVar2 = puVar11 + uVar7;
    } while (uVar9 != 0xff);
    FUN_80232ef0(*(int *)(param_1[1] + 4),(int)puVar2 - *(int *)(param_1[1] + 4));
    if ((uVar5 != 0) || (uVar10 != 0)) {
      puVar2 = *(ushort **)(param_1[1] + 4);
      sVar4 = 0;
      if ((uVar5 != 0) && (sVar4 = -0x4000, (short)uVar5 < 0x4000)) {
        sVar4 = 0x4000;
      }
      uVar5 = uVar10;
      if ((uVar10 != 0) && (uVar5 = 0xc000, (short)uVar10 < 0x4000)) {
        uVar5 = 0x4000;
      }
      do {
        puVar11 = puVar2 + 1;
        uVar10 = *puVar2 & 0xff;
        uVar3 = FUN_801cb460(uVar10);
        if ((int)uVar3 < 0) {
          uVar7 = uVar3 & 0xffff;
        }
        else {
          uVar7 = (uint)(short)*puVar11;
          puVar11 = puVar2 + 2;
        }
        if ((0 < (int)uVar3) && (uVar10 != 0x46)) {
          if (uVar10 < 0x46) {
            if ((uVar10 != 0x43) && ((0x42 < uVar10 || (0x40 < uVar10)))) goto LAB_801e8bdc;
          }
          else if (uVar10 < 0x49) {
LAB_801e8bdc:
            puVar2 = puVar11 + 1;
            uVar6 = (int)(short)*puVar11 & 0xffff3fff;
            do {
              iVar8 = (int)(short)*puVar2;
              if (iVar8 < 0) {
                iVar8 = -iVar8;
              }
              puVar2 = puVar2 + 2;
              do {
                iVar8 = iVar8 + -1;
                *puVar2 = *puVar2 + sVar4;
                puVar2[1] = puVar2[1] + uVar5;
                puVar2 = puVar2 + 1 + (uVar3 - 1);
              } while (0 < iVar8);
              uVar6 = uVar6 - 1;
              puVar2 = puVar2 + -1;
            } while (0 < (int)uVar6);
          }
        }
        puVar2 = puVar11 + uVar7;
      } while (uVar10 != 0xff);
    }
    FUN_80232ef0(*(int *)(param_1[1] + 4),(int)puVar2 - *(int *)(param_1[1] + 4));
  }
  if ((param_1[0xb] != 0) && ((*param_1 & 0x10) == 0)) {
    FUN_801e89d0(param_1[0xb],param_2,param_3);
  }
  if (param_1[0xc] != 0) {
    FUN_801e89d0(param_1[0xc],param_2,param_3);
  }
  return;
}

/* 801e8ca4 FUN_801e8ca4 - 3644 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sound_list_remove.
 */
void FUN_801e8ca4(int param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  double dVar17;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined8 local_60;

  iVar9 = FUN_801161b4();
  bVar2 = *(byte *)(param_1 + 0x19);
  iVar16 = *(int *)(param_1 + 0x24);
  if (bVar2 == 8) {
LAB_801e9aa4:
    FUN_8015ebf4(iVar16);
    FUN_80100b74(param_1);
  }
  else {
    if (bVar2 < 8) {
      if (bVar2 == 1) {
        if (*(int *)(iVar16 + 0x100) != 0) {
          FUN_80227810();
        }
        if (*(int *)(*(int *)(iVar16 + 0x1c8) + 0x20) != 0) {
          FUN_80227810();
        }
        *(undefined4 *)(iVar16 + 0x24c) = *(undefined4 *)(iVar16 + 0x38);
        *(undefined4 *)(iVar16 + 0x250) = *(undefined4 *)(iVar16 + 0x3c);
        *(undefined4 *)(iVar16 + 0x254) = *(undefined4 *)(iVar16 + 0x40);
        piVar10 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x1c);
        if (*piVar10 < 2) {
          iVar9 = 0;
        }
        else {
          iVar9 = piVar10[2];
        }
        *(int *)(iVar16 + 0xec) = iVar9;
        FUN_801173dc(0,iVar16);
        *(undefined2 *)(iVar16 + 0x74) = 0;
        *(undefined4 *)(iVar16 + 4) = 0;
        *(undefined1 *)(param_1 + 0x19) = 5;
        *(undefined2 *)(iVar16 + 0x168) = 0;
        DAT_80347780 = FUN_801c6180(param_1,FUN_801eb01c);
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0xe4) =
             **(undefined4 **)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 8);
        *(int *)(*(int *)(DAT_80347780 + 0x24) + 0x100) =
             *(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 8) + 8;
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x1c8) = *(undefined4 *)(iVar16 + 0x1c8);
        iVar9 = *(int *)(DAT_80347780 + 0x24);
        if (((iVar9 != 0) && (*(short *)(iVar9 + 0x170) != 10)) && (iVar9 != 0)) {
          *(undefined2 *)(iVar9 + 0x170) = 10;
          FUN_801c5bf4(iVar9,*(undefined2 *)(iVar9 + 0x170));
        }
        FUN_80227810(*(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x100));
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x38) = *(undefined4 *)(iVar16 + 0x38);
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x3c) = *(undefined4 *)(iVar16 + 0x3c);
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x40) = *(undefined4 *)(iVar16 + 0x40);
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x44) = *(undefined4 *)(iVar16 + 0x44);
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x48) = *(undefined4 *)(iVar16 + 0x48);
        *(undefined4 *)(*(int *)(DAT_80347780 + 0x24) + 0x4c) = *(undefined4 *)(iVar16 + 0x4c);
        *(undefined2 *)(*(int *)(DAT_80347780 + 0x24) + 0x16c) = 1;
        *(undefined2 *)(*(int *)(DAT_80347780 + 0x24) + 0x168) = 1;
        *(undefined1 *)(*(int *)(DAT_80347780 + 0x24) + 0x1ec) = 0;
        dVar17 = (double)FUN_801c5d04(iVar16,0xc);
        *(float *)(*(int *)(DAT_80347780 + 0x24) + 400) = (float)dVar17;
        iVar9 = *(int *)(DAT_80347780 + 0x24);
        if (iVar9 != 0) {
          fVar4 = 0.0;
          iVar11 = FUN_801c6068(iVar9,0xf);
          if (iVar11 != 0) {
            local_60 = (double)CONCAT44(0x43300000,
                                        *(undefined4 *)
                                         (*(int *)(*(int *)(iVar9 + 0x1c8) + 0x10) + 0x30));
            fVar4 = (float)(local_60 - 4503599627370496.0) * 0.03;
          }
          *(float *)(iVar9 + 0x164) = fVar4;
          *(undefined2 *)(iVar9 + 0x172) = 0xb;
        }
        iVar9 = *(int *)(DAT_80347780 + 0x24);
        *(undefined4 *)(iVar9 + 0x24c) = *(undefined4 *)(iVar16 + 0x38);
        *(undefined4 *)(iVar9 + 0x250) = *(undefined4 *)(iVar16 + 0x3c);
        *(undefined4 *)(iVar9 + 0x254) = *(undefined4 *)(iVar16 + 0x40);
        *(undefined2 *)(*(int *)(DAT_80347780 + 0x24) + 0x22c) = 0;
        *(undefined2 *)(*(int *)(DAT_80347780 + 0x24) + 0x22e) = 0;
        *(undefined2 *)(*(int *)(DAT_80347780 + 0x24) + 0x230) = 0;
        *(short *)(*(int *)(DAT_80347780 + 0x24) + 0x232) =
             (short)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c) + -0xaf0;
        *(undefined2 *)(*(int *)(DAT_80347780 + 0x24) + 0x176) = *(undefined2 *)(iVar16 + 0x176);
        if ((DAT_80310b84 & 0x10) != 0) {
          iVar9 = FUN_801c6180(param_1,FUN_801ea2dc);
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0xe4) =
               **(undefined4 **)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 0xc);
          *(int *)(*(int *)(iVar9 + 0x24) + 0x100) =
               *(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 0xc) + 8;
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x1c8) = *(undefined4 *)(iVar16 + 0x1c8);
          FUN_80227810(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x100));
          iVar11 = *(int *)(iVar9 + 0x24);
          if (((iVar11 != 0) && (*(short *)(iVar11 + 0x170) != 0xe)) && (iVar11 != 0)) {
            *(undefined2 *)(iVar11 + 0x170) = 0xe;
            FUN_801c5bf4(iVar11,*(undefined2 *)(iVar11 + 0x170));
          }
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0xb4) = 0;
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0xb8) = 0;
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0xbc) = 0;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x16c) = 1;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x168) = 2;
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 400) = 0x3f800000;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x176) = *(undefined2 *)(iVar16 + 0x176);
          iVar11 = *(int *)(iVar9 + 0x24);
          *(undefined4 *)(iVar11 + 0x24c) = *(undefined4 *)(iVar16 + 0x38);
          *(undefined4 *)(iVar11 + 0x250) = *(undefined4 *)(iVar16 + 0x3c);
          *(undefined4 *)(iVar11 + 0x254) = *(undefined4 *)(iVar16 + 0x40);
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x202) = 0;
          *(short *)(iVar16 + 0x20a) =
               (short)*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x24) + 0xe8) + 4);
          *(short *)(*(int *)(iVar9 + 0x24) + 0x232) =
               (short)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c) + -0xaf0;
        }
        sVar15 = 0;
        *(undefined4 *)(iVar16 + 0x210) = 0;
        uVar8 = 0;
        do {
          iVar9 = FUN_801c6180(param_1,FUN_801e9ae0);
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0xe4) =
               **(undefined4 **)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 0x10);
          *(int *)(*(int *)(iVar9 + 0x24) + 0x100) =
               *(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 0x10) + 8;
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x1c8) = *(undefined4 *)(iVar16 + 0x1c8);
          piVar10 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x1c);
          if (*piVar10 < 4) {
            iVar11 = 0;
          }
          else {
            iVar11 = piVar10[4];
          }
          *(int *)(*(int *)(iVar9 + 0x24) + 0xec) = iVar11;
          FUN_80227810(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x100));
          uVar13 = uVar8 ^ 0x80000000;
          uVar8 = uVar8 + 1;
          iVar14 = 0;
          local_60 = (double)CONCAT44(0x43300000,uVar13);
          fVar4 = (float)(local_60 - 4503601774854144.0) * 0.4 + 0.5;
          *(float *)(*(int *)(iVar9 + 0x24) + 0x58) = fVar4;
          *(float *)(*(int *)(iVar9 + 0x24) + 0x54) = fVar4;
          *(float *)(*(int *)(iVar9 + 0x24) + 0x50) = fVar4;
          *(short *)(*(int *)(iVar9 + 0x24) + 0x168) = sVar15;
          sVar15 = sVar15 + -5;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x176) = *(undefined2 *)(iVar16 + 0x176);
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x20a) = 0;
          iVar11 = *(int *)(iVar9 + 0x24);
          *(undefined4 *)(iVar11 + 0x24c) = *(undefined4 *)(iVar16 + 0x38);
          *(undefined4 *)(iVar11 + 0x250) = *(undefined4 *)(iVar16 + 0x3c);
          *(undefined4 *)(iVar11 + 0x254) = *(undefined4 *)(iVar16 + 0x40);
          *(short *)(*(int *)(iVar9 + 0x24) + 0x232) =
               (short)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c) + -0xaf0;
        } while ((int)uVar8 < 4);
        do {
          iVar9 = FUN_801c6180(param_1,FUN_801e9ea8);
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0xe4) =
               **(undefined4 **)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 0x10);
          *(int *)(*(int *)(iVar9 + 0x24) + 0x100) =
               *(int *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x14) + 0x10) + 8;
          *(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x1c8) = *(undefined4 *)(iVar16 + 0x1c8);
          piVar10 = *(int **)(*(int *)(iVar16 + 0x1c8) + 0x1c);
          if (*piVar10 < 4) {
            iVar11 = 0;
          }
          else {
            iVar11 = piVar10[4];
          }
          *(int *)(*(int *)(iVar9 + 0x24) + 0xec) = iVar11;
          FUN_80227810(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x100));
          iVar14 = iVar14 + 1;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x168) = 0;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x170) = 0;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x172) = 0;
          *(undefined2 *)(*(int *)(iVar9 + 0x24) + 0x176) = *(undefined2 *)(iVar16 + 0x176);
          iVar11 = *(int *)(iVar9 + 0x24);
          *(undefined4 *)(iVar11 + 0x24c) = *(undefined4 *)(iVar16 + 0x38);
          *(undefined4 *)(iVar11 + 0x250) = *(undefined4 *)(iVar16 + 0x3c);
          *(undefined4 *)(iVar11 + 0x254) = *(undefined4 *)(iVar16 + 0x40);
          *(short *)(*(int *)(iVar9 + 0x24) + 0x232) =
               (short)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c) + -0xaf0;
        } while (iVar14 < 0x1e);
        return;
      }
      if (bVar2 == 0) {
        FUN_8015ed90(param_1);
        DAT_80347794 = 0;
        DAT_803477a0 = 0;
        DAT_803136bc = 0.0;
        DAT_803136b8 = 0.0;
        DAT_803136b4 = 0.0;
        DAT_803136b0 = 0x3f800000;
        DAT_803136ac = 0x3f800000;
        DAT_803136a8 = 0x3f800000;
        DAT_8034779c = 0;
        *(undefined1 *)(iVar16 + 0x1ed) = 0;
        *(undefined1 *)(iVar16 + 0x1ec) = 0;
        *(undefined2 *)(iVar16 + 0x208) = 0;
        DAT_80347790 = 0;
        DAT_8034778c = 0;
        FUN_80116020(0);
        DAT_80347778 = *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x38);
        DAT_80347784 = 0;
        *(short *)(iVar16 + 0x232) =
             (short)*(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c) + -0xaf0;
        *(undefined4 *)(iVar16 + 0xb8) = 0x3f000000;
        *(undefined2 *)(iVar16 + 0x168) = 0;
        *(undefined2 *)(iVar16 + 0x1fc) = 0;
        DAT_8034777c = 300;
        uVar8 = *(uint *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c);
        uVar8 = 1 << (uVar8 & 0x1f) & *(uint *)((int)&DAT_80310b3c + (uVar8 >> 3 & 0x1ffffffc));
        if ((int)(-uVar8 | uVar8) < 0) {
          *(undefined1 *)(param_1 + 0x19) = 8;
          return;
        }
        *(undefined1 *)(param_1 + 0x19) = 1;
        return;
      }
      if (6 < bVar2) {
LAB_801e9a04:
        DAT_80347794 = 0;
        *(undefined1 *)(iVar16 + 0x1ec) = 0;
        local_e4 = 0;
        local_e8 = 0;
        FUN_80095630(&local_e8,0);
        FUN_80116020(0);
        DAT_803477a0 = 0;
        DAT_803136b0 = 0x3f800000;
        DAT_803136ac = 0x3f800000;
        DAT_803136a8 = 0x3f800000;
        iVar9 = *(int *)(iVar16 + 0x100);
        if ((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) {
          FUN_802275a4(iVar9,0);
        }
        if (*(char *)(iVar16 + 0x21e) != '\0') {
          sound_list_remove(*(undefined4 *)(iVar16 + 0x23c));
          *(undefined1 *)(iVar16 + 0x21e) = 0;
        }
        if (*(char *)(iVar16 + 0x21f) != '\0') {
          sound_list_remove(*(undefined4 *)(iVar16 + 0x240));
          *(undefined1 *)(iVar16 + 0x21f) = 0;
        }
        goto LAB_801e9aa4;
      }
    }
    else {
      if (bVar2 == 0xff) goto LAB_801e9a04;
      if ((bVar2 != 0xff) && (0xfd < bVar2)) {
        return;
      }
    }
    FUN_8015e600(iVar16);
    local_d4 = *(undefined4 *)(DAT_80347450 + 0x38);
    local_d0 = *(undefined4 *)(DAT_80347450 + 0x3c);
    local_cc = *(undefined4 *)(DAT_80347450 + 0x40);
    local_e0 = *(undefined4 *)(iVar16 + 0x24c);
    local_dc = *(undefined4 *)(iVar16 + 0x250);
    local_d8 = *(undefined4 *)(iVar16 + 0x254);
    dVar17 = (double)FUN_80290008(&local_d4,&local_e0);
    fVar7 = DAT_803136c8;
    fVar6 = DAT_803136c4;
    fVar4 = DAT_803136c0;
    if (DAT_80347778 == 2) {
      DAT_80347790 = 1;
      if (0 < DAT_80347784) {
        FUN_801eaa08(param_1);
      }
      if (*(char *)(iVar16 + 0x1ec) == '\0') {
        bVar1 = DAT_80347794 != 8;
        if (DAT_80347784 == 1) {
          local_60 = (double)CONCAT44(0x43300000,
                                      *(undefined4 *)
                                       (*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x24));
          local_a8 = 0x1000100;
          local_a4 = 0x400040;
          local_a0 = 0;
          local_9c = 0xff00ff;
          if (DAT_803477a0 == 0) {
            local_b4 = *(int *)(iVar16 + 0x210) + 0x16c;
            *(int *)(iVar16 + 0x210) = local_b4;
          }
          else {
            local_b4 = *(int *)(iVar16 + 0x210);
          }
          local_ac = &local_a8;
          local_b0 = *(undefined4 *)(*(int *)(iVar16 + 0x1c8) + 0x20);
          bVar5 = false;
          local_bc = 0x3f000000;
          local_b8 = 0x3f000000;
          local_c8 = 0x43a00000;
          local_c4 = 0x43700000;
          if ((bVar1) || (DAT_803477a0 != 0)) {
            bVar5 = true;
          }
          local_98 = (uint)!bVar5 << 0x10;
          FUN_801dbd9c((double)(0.0 / (float)(local_60 - 4503599627370496.0) + -1.0799999));
          FUN_80005d98(&local_c8,0,0x21);
        }
        if (*(short *)(iVar16 + 0x168) == 0) {
          DAT_80347794 = 0;
        }
      }
    }
    else {
      DAT_803136b4 = DAT_803136c0;
      DAT_803136b8 = DAT_803136c4;
      DAT_803136bc = DAT_803136c8;
      DAT_803136c0 = DAT_803119e0;
      DAT_803136c4 = DAT_803119e4;
      DAT_803136c8 = DAT_803119e8;
      if ((((iVar9 == 0) && (DAT_80347440 == 1)) && (fVar4 == DAT_803119e0)) &&
         (((fVar6 == DAT_803119e4 && (fVar7 == DAT_803119e8)) && ((DAT_80310b84 & 0x10) != 0)))) {
        DAT_80347790 = 1;
        sVar15 = *(short *)(iVar16 + 0x1fc);
        *(short *)(iVar16 + 0x1fc) = sVar15 + 1;
        if (0xe < sVar15) {
          FUN_801eaa08(param_1);
          uVar12 = *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x24);
          local_60 = (double)CONCAT44(0x43300000,uVar12);
          if ((dVar17 < (double)(float)(local_60 - 4503599627370496.0)) &&
             (*(char *)(iVar16 + 0x1ec) == '\0')) {
            bVar1 = DAT_80347794 != 8;
            local_60 = (double)CONCAT44(0x43300000,uVar12);
            local_74 = 0x1000100;
            local_70 = 0x400040;
            local_6c = 0;
            local_68 = 0xff00ff;
            if (DAT_803477a0 == 0) {
              local_80 = *(int *)(iVar16 + 0x210) + 0x16c;
              *(int *)(iVar16 + 0x210) = local_80;
            }
            else {
              local_80 = *(int *)(iVar16 + 0x210);
            }
            local_78 = &local_74;
            local_7c = *(undefined4 *)(*(int *)(iVar16 + 0x1c8) + 0x20);
            bVar5 = false;
            local_88 = 0x3f000000;
            local_84 = 0x3f000000;
            local_94 = 0x43a00000;
            local_90 = 0x43700000;
            if ((bVar1) || (DAT_803477a0 != 0)) {
              bVar5 = true;
            }
            local_64 = (uint)!bVar5 << 0x10;
            FUN_801dbd9c((double)(0.0 / (float)(local_60 - 4503599627370496.0) + -1.0799999));
            FUN_80005d98(&local_94,0,0x21);
            if (*(short *)(iVar16 + 0x168) == 0) {
              DAT_80347794 = 0;
            }
          }
          *(undefined2 *)(iVar16 + 0x1fc) = 0xf;
        }
      }
      else {
        DAT_80347790 = 0;
        DAT_80347794 = 0;
        *(undefined4 *)(iVar16 + 0xb8) = 0x3f000000;
        *(undefined2 *)(iVar16 + 0x168) = 0;
        *(undefined2 *)(iVar16 + 0x1fc) = 0;
        DAT_8034779c = 0;
        DAT_8034777c = 300;
      }
    }
    cVar3 = *(char *)(iVar16 + 0x1ed);
    *(char *)(iVar16 + 0x1ed) = cVar3 + '\x01';
    if (',' < cVar3) {
      if (((((*(char *)(iVar16 + 0x1ec) < '\x03') &&
            (((((DAT_80310bbc & 1) == 0 || (*(short *)(iVar16 + 0x232) == 0x11)) &&
              ((DAT_80310c9c & 0x80000000) == 0)) &&
             (((DAT_80310b84 & 0x10) != 0 && (DAT_80347408 == 0)))))) &&
           (local_60 = (double)CONCAT44(0x43300000,
                                        *(undefined4 *)
                                         (*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x28)),
           dVar17 <= (double)(float)(local_60 - 4503599627370496.0))) && (iVar9 == 0)) ||
         ((DAT_80347778 != 0 &&
          (local_60 = (double)CONCAT44(0x43300000,
                                       *(undefined4 *)
                                        (*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x28)),
          dVar17 <= (double)(float)(local_60 - 4503599627370496.0))))) {
        local_60 = (double)(longlong)(int)dVar17;
        FUN_801ec854(iVar16,(int)dVar17);
      }
      else {
        if (*(char *)(iVar16 + 0x21e) != '\0') {
          sound_list_remove(*(undefined4 *)(iVar16 + 0x23c));
          *(undefined1 *)(iVar16 + 0x21e) = 0;
        }
        if (*(char *)(iVar16 + 0x21f) != '\0') {
          sound_list_remove(*(undefined4 *)(iVar16 + 0x240));
          *(undefined1 *)(iVar16 + 0x21f) = 0;
        }
      }
      *(undefined1 *)(iVar16 + 0x1ed) = 0x2d;
    }
    local_60 = (double)CONCAT44(0x43300000,
                                *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x24));
    if ((dVar17 < (double)(float)(local_60 - 4503599627370496.0)) || (DAT_80347778 == 2)) {
      FUN_801eaf00(iVar16);
      FUN_80116020((int)*(char *)(iVar16 + 0x1ec));
    }
    if (*(char *)(iVar16 + 0x1ec) == '\x05') {
      *(undefined1 *)(param_1 + 0x19) = 0xff;
      uVar8 = *(uint *)(*(int *)(*(int *)(iVar16 + 0x1c8) + 0x10) + 0x3c);
      uVar13 = uVar8 >> 3 & 0x1ffffffc;
      *(uint *)((int)&DAT_80310b3c + uVar13) =
           *(uint *)((int)&DAT_80310b3c + uVar13) | 1 << (uVar8 & 0x1f);
    }
    if (((DAT_80347778 == 2) && ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) && (DAT_80347784 < 2))
    {
      DAT_80347784 = DAT_80347784 + 1;
    }
  }
  return;
}

/* 801e9ae0 FUN_801e9ae0 - 772 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801e9ae0(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;

  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    FUN_801e9e88();
    return;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  local_44 = *(undefined4 *)(DAT_80347450 + 0x38);
  local_40 = *(undefined4 *)(DAT_80347450 + 0x3c);
  local_3c = *(undefined4 *)(DAT_80347450 + 0x40);
  local_50 = *(undefined4 *)(iVar1 + 0x24c);
  local_4c = *(undefined4 *)(iVar1 + 0x250);
  local_48 = *(undefined4 *)(iVar1 + 0x254);
  dVar3 = (double)FUN_80290008(&local_44,&local_50);
  iVar2 = *(int *)(param_1 + 0x24);
  FUN_801dd5e8(&local_38,&DAT_803119ec);
  *(int *)(iVar2 + 0x44) = local_38 + -0x4000;
  *(undefined4 *)(iVar2 + 0x48) = local_34;
  *(undefined4 *)(iVar2 + 0x4c) = local_30;
  iVar1 = (uint)*(ushort *)(iVar2 + 0x232) * 0xc;
  *(float *)(iVar2 + 0x3c) = *(float *)(&DAT_803139b8 + iVar1) + *(float *)(&DAT_80313850 + iVar1);
  iVar1 = (uint)*(ushort *)(iVar2 + 0x232) * 0xc;
  *(float *)(iVar2 + 0x38) = *(float *)(&DAT_803139b4 + iVar1) + *(float *)(&DAT_8031384c + iVar1);
  iVar1 = (uint)*(ushort *)(iVar2 + 0x232) * 0xc;
  *(float *)(iVar2 + 0x40) = *(float *)(&DAT_803139bc + iVar1) + *(float *)(&DAT_80313854 + iVar1);
  if (*(short *)(iVar2 + 0x168) == 0) {
    *(float *)(iVar2 + 0x50) = *(float *)(iVar2 + 0x50) + 0.05;
    if (DAT_80347794 != 0) {
      *(float *)(iVar2 + 0x50) = *(float *)(iVar2 + 0x50) + 0.05;
    }
    if (2.0 <= *(float *)(iVar2 + 0x50)) {
      *(undefined2 *)(iVar2 + 0x168) = 1;
      *(undefined4 *)(iVar2 + 0x50) = 0x40000000;
    }
    *(float *)(iVar2 + 0x54) = *(float *)(iVar2 + 0x54) + 0.05;
    if (DAT_80347794 != 0) {
      *(float *)(iVar2 + 0x54) = *(float *)(iVar2 + 0x54) + 0.05;
    }
    if (2.0 <= *(float *)(iVar2 + 0x54)) {
      *(undefined2 *)(iVar2 + 0x168) = 1;
      *(undefined4 *)(iVar2 + 0x54) = 0x40000000;
    }
    *(float *)(iVar2 + 0x58) = *(float *)(iVar2 + 0x58) + 0.05;
    if (DAT_80347794 != 0) {
      *(float *)(iVar2 + 0x58) = *(float *)(iVar2 + 0x58) + 0.05;
    }
    if (2.0 <= *(float *)(iVar2 + 0x58)) {
      *(undefined2 *)(iVar2 + 0x168) = 1;
      *(undefined4 *)(iVar2 + 0x58) = 0x40000000;
    }
  }
  else {
    *(float *)(iVar2 + 0x50) = *(float *)(iVar2 + 0x50) - 0.05;
    if (DAT_80347794 != 0) {
      *(float *)(iVar2 + 0x50) = *(float *)(iVar2 + 0x50) - 0.05;
    }
    if (*(float *)(iVar2 + 0x50) <= 0.5) {
      *(undefined2 *)(iVar2 + 0x168) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0x3f000000;
    }
    *(float *)(iVar2 + 0x54) = *(float *)(iVar2 + 0x54) - 0.05;
    if (DAT_80347794 != 0) {
      *(float *)(iVar2 + 0x54) = *(float *)(iVar2 + 0x54) - 0.05;
    }
    if (*(float *)(iVar2 + 0x54) <= 0.5) {
      *(undefined2 *)(iVar2 + 0x168) = 0;
      *(undefined4 *)(iVar2 + 0x54) = 0x3f000000;
    }
    *(float *)(iVar2 + 0x58) = *(float *)(iVar2 + 0x58) - 0.05;
    if (DAT_80347794 != 0) {
      *(float *)(iVar2 + 0x58) = *(float *)(iVar2 + 0x58) - 0.05;
    }
    if (*(float *)(iVar2 + 0x58) <= 0.5) {
      *(undefined2 *)(iVar2 + 0x168) = 0;
      *(undefined4 *)(iVar2 + 0x58) = 0x3f000000;
    }
  }
  if (DAT_8034779c == 1) {
    *(undefined4 *)(iVar2 + 0x184) = 1;
    local_28 = 0x43300000;
    uStack_24 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x1c8) + 0x10) + 0x28);
    if (dVar3 < (double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0)) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
      FUN_801e9e88();
      return;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x184) = 0;
    if (DAT_80347794 == 0) {
      FUN_801e5df0(iVar2);
      FUN_801e9e88();
      return;
    }
    local_5c = *(undefined4 *)(DAT_80347450 + 0x38);
    local_58 = *(undefined4 *)(DAT_80347450 + 0x3c);
    local_54 = *(undefined4 *)(DAT_80347450 + 0x40);
    local_68 = *(undefined4 *)(iVar2 + 0x24c);
    local_64 = *(undefined4 *)(iVar2 + 0x250);
    local_60 = *(undefined4 *)(iVar2 + 0x254);
    dVar3 = (double)FUN_80290008(&local_5c,&local_68);
    local_28 = 0x43300000;
    uStack_24 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x1c8) + 0x10) + 0x24);
    if ((dVar3 < (double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0)) ||
       (DAT_80347778 != 0)) {
      FUN_801e5df0(iVar2);
    }
  }
  return;
}

/* 801e9de4 thunk_FUN_801e9e88 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void thunk_FUN_801e9e88(void)

{
  return;
}

/* 801e9e88 FUN_801e9e88 - 32 bytes, called from 3 places: FUN_801e9ae0
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_801e9e88(void)

{
  return;
}

/* 801e9ea8 FUN_801e9ea8 - 1076 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: rand_, sin, cos.
 */
void FUN_801e9ea8(int param_1)

{
  short sVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    iVar6 = *(int *)(param_1 + 0x24);
    sVar1 = *(short *)(iVar6 + 0x168);
    if (sVar1 == 1) {
      *(float *)(iVar6 + 0x3c) = *(float *)(iVar6 + 0x3c) - *(float *)(iVar6 + 0xb8);
      iVar5 = rand_();
      local_40 = 0x43300000;
      iVar4 = iVar5 / 0xf + (iVar5 >> 0x1f);
      uStack_3c = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0xf + 5U ^ 0x80000000;
      *(float *)(iVar6 + 0x1c) =
           *(float *)(iVar6 + 0x1c) -
           (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0);
      if (*(float *)(iVar6 + 0x1c) <= 0.0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        *(undefined2 *)(iVar6 + 0x168) = 0;
        if (DAT_8034779c == 1) {
          *(undefined2 *)(iVar6 + 0x168) = 2;
        }
      }
      FUN_801dd5e8(&local_68,&DAT_803119ec);
      *(int *)(iVar6 + 0x44) = local_68 + -0x4000;
      *(undefined4 *)(iVar6 + 0x48) = local_64;
      *(undefined4 *)(iVar6 + 0x4c) = local_60;
      FUN_801e5df0(iVar6);
      if (*(ushort *)(iVar6 + 0x172) < 4) {
        *(float *)(iVar6 + 0x50) = *(float *)(iVar6 + 0x50) + 0.05;
        *(float *)(iVar6 + 0x54) = *(float *)(iVar6 + 0x54) + 0.05;
        *(float *)(iVar6 + 0x58) = *(float *)(iVar6 + 0x58) + 0.05;
      }
      else {
        *(float *)(iVar6 + 0x50) = *(float *)(iVar6 + 0x50) - 0.05;
        *(float *)(iVar6 + 0x54) = *(float *)(iVar6 + 0x54) - 0.05;
        *(float *)(iVar6 + 0x58) = *(float *)(iVar6 + 0x58) - 0.05;
      }
      uVar2 = *(ushort *)(iVar6 + 0x172);
      *(ushort *)(iVar6 + 0x172) = uVar2 + 1;
      if (7 < uVar2) {
        *(undefined2 *)(iVar6 + 0x172) = 0;
      }
    }
    else if (sVar1 < 1) {
      if (-1 < sVar1) {
        uStack_54 = rand_();
        uStack_54 = uStack_54 ^ 0x80000000;
        local_58 = 0x43300000;
        fVar3 = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) * 3.0517578e-05
                * 0.5 + 0.01;
        iVar5 = rand_();
        local_50 = 0x43300000;
        iVar4 = iVar5 / 0x168 + (iVar5 >> 0x1f);
        uStack_4c = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x168 ^ 0x80000000;
        dVar8 = (double)((float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0) *
                        0.017453289);
        uStack_44 = rand_();
        uStack_44 = uStack_44 ^ 0x80000000;
        local_48 = 0x43300000;
        dVar9 = (double)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) *
                         3.0517578e-05 * 1.8);
        uStack_3c = rand_();
        uStack_3c = uStack_3c ^ 0x80000000;
        local_40 = 0x43300000;
        *(float *)(iVar6 + 0x50) = fVar3;
        *(float *)(iVar6 + 0x54) = fVar3;
        *(float *)(iVar6 + 0x58) = fVar3;
        fVar3 = (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) * 3.0517578e-05
                * 5.0 + -3.0;
        dVar7 = (double)sin(dVar8);
        *(float *)(iVar6 + 0x38) =
             (float)(dVar9 * dVar7 +
                    (double)*(float *)(&DAT_803139b4 + (uint)*(ushort *)(iVar6 + 0x232) * 0xc));
        dVar7 = (double)cos(dVar8);
        *(float *)(iVar6 + 0x40) =
             (float)(dVar9 * dVar7 +
                    (double)*(float *)(&DAT_803139bc + (uint)*(ushort *)(iVar6 + 0x232) * 0xc));
        if (*(short *)(iVar6 + 0x170) == 0) {
          uStack_3c = rand_();
          uStack_3c = uStack_3c ^ 0x80000000;
          local_40 = 0x43300000;
          *(float *)(iVar6 + 0x3c) =
               -((float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) *
                 3.0517578e-05 * 30.0 -
                (fVar3 + *(float *)(&DAT_803139b8 + (uint)*(ushort *)(iVar6 + 0x232) * 0xc)));
          *(undefined2 *)(iVar6 + 0x170) = 1;
        }
        else {
          *(float *)(iVar6 + 0x3c) =
               fVar3 + *(float *)(&DAT_803139b8 + (uint)*(ushort *)(iVar6 + 0x232) * 0xc);
        }
        *(undefined4 *)(iVar6 + 0x1c) = 0x437f0000;
        uStack_3c = rand_();
        uStack_3c = uStack_3c ^ 0x80000000;
        local_40 = 0x43300000;
        *(float *)(iVar6 + 0xb8) =
             (float)((double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0) * 3.0517578e-05 *
             0.2 + 0.1;
        iVar4 = rand_();
        sVar1 = (short)(iVar4 >> 0x1f);
        *(ushort *)(iVar6 + 0x172) =
             (sVar1 * 8 | (ushort)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) - sVar1;
        *(short *)(iVar6 + 0x168) = *(short *)(iVar6 + 0x168) + 1;
      }
    }
    else if ((sVar1 < 3) && (DAT_8034779c == 0)) {
      *(undefined2 *)(iVar6 + 0x168) = 0;
    }
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 801ea2dc FUN_801ea2dc - 1688 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Uses: sin, cos.
 */
void FUN_801ea2dc(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  local_6c = *(undefined4 *)(DAT_80347450 + 0x38);
  local_68 = *(undefined4 *)(DAT_80347450 + 0x3c);
  local_64 = *(undefined4 *)(DAT_80347450 + 0x40);
  local_78 = *(undefined4 *)(iVar3 + 0x24c);
  local_74 = *(undefined4 *)(iVar3 + 0x250);
  local_70 = *(undefined4 *)(iVar3 + 0x254);
  dVar5 = (double)FUN_80290008(&local_6c,&local_78);
  FUN_801dd5e8(&local_60,&DAT_803119ec);
  sVar1 = *(short *)(iVar3 + 0x202);
  if (sVar1 != 2) {
    if (1 < sVar1) {
      if (sVar1 == 4) {
        *(float *)(iVar3 + 0x38) = -(DAT_803136cc * 2.0 - *(float *)(iVar3 + 0x38));
        *(float *)(iVar3 + 0x3c) = -(DAT_803136d0 * 2.0 - *(float *)(iVar3 + 0x3c));
        *(float *)(iVar3 + 0x40) = -(DAT_803136d4 * 2.0 - *(float *)(iVar3 + 0x40));
        FUN_801ea974(&DAT_803136d8,iVar3 + 0x38);
        sVar1 = *(short *)(iVar3 + 0x206);
        *(short *)(iVar3 + 0x206) = sVar1 + 1;
        if (3 < sVar1) {
          *(undefined2 *)(iVar3 + 0x202) = 0;
          *(undefined2 *)(iVar3 + 0x206) = 0;
          *(undefined1 *)(iVar3 + 0x1ec) = 2;
        }
        *(undefined4 *)(iVar3 + 0x18c) = 0;
        FUN_801e5df0(iVar3);
        return;
      }
      if (3 < sVar1) {
        return;
      }
      if ((((*(short *)(iVar3 + 0x204) == 0) && (iVar3 != 0)) && (*(short *)(iVar3 + 0x170) != 0xe))
         && (iVar3 != 0)) {
        *(undefined2 *)(iVar3 + 0x170) = 0xe;
        FUN_801c5bf4(iVar3,*(undefined2 *)(iVar3 + 0x170));
      }
      local_30 = 0x43300000;
      uStack_2c = *(undefined4 *)(*(int *)(iVar3 + 0xe8) + 4);
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) - 1.0 <=
          *(float *)(iVar3 + 0x18c)) {
        FUN_80217ff4(0,1,0x25);
        *(undefined4 *)(iVar3 + 0x18c) = 0;
      }
      iVar4 = 3;
      iVar2 = iVar3;
      do {
        if (*(short *)(iVar3 + 0x204) == 0) {
          *(float *)(iVar2 + 0x50) = *(float *)(iVar2 + 0x50) + 0.5;
          if (3.5 < *(float *)(iVar2 + 0x50)) {
            *(undefined4 *)(iVar2 + 0x50) = 0x40600000;
            *(undefined2 *)(iVar3 + 0x204) = 1;
            DAT_8034779c = 1;
          }
        }
        else {
          *(float *)(iVar2 + 0x50) = *(float *)(iVar2 + 0x50) - 0.5;
          if (*(float *)(iVar2 + 0x50) < 1.0) {
            *(undefined4 *)(iVar2 + 0x50) = 0x3f800000;
            *(undefined2 *)(iVar3 + 0x204) = 2;
            *(undefined2 *)(iVar3 + 0x202) = 4;
          }
        }
        iVar2 = iVar2 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_801ea974(&DAT_803136d8,iVar3 + 0x38);
      FUN_801e5df0(iVar3);
      return;
    }
    if (sVar1 == 0) {
      if (DAT_80347778 == 2) {
        if ((DAT_80347784 == 2) && (*(char *)(iVar3 + 0x1ec) == '\0')) {
          *(undefined2 *)(iVar3 + 0x202) = 1;
          FUN_80217ff4(0,1,0x22);
          *(undefined1 *)(iVar3 + 0x1ec) = 1;
          DAT_80347794 = 9;
        }
      }
      else if (DAT_80347440 == 1) {
        local_50 = 0x43300000;
        uStack_4c = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x24);
        if (((dVar5 < (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0))
            && ((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0)) &&
           ((DAT_803477a0 == 0 && (*(char *)(iVar3 + 0x1ec) == '\0')))) {
          if (DAT_80347794 == 0) {
            DAT_803477a0 = 1;
            FUN_80217ff4(0,1,3);
          }
          else if (DAT_80347794 == 8) {
            *(undefined2 *)(iVar3 + 0x202) = 1;
            FUN_80217ff4(0,1,0x22);
            *(undefined1 *)(iVar3 + 0x1ec) = 1;
            DAT_80347794 = 9;
          }
        }
      }
      if (DAT_803477a0 < 1) {
        return;
      }
      if (DAT_803477a0 < 0x1f) {
        DAT_803477a0 = DAT_803477a0 + 1;
        return;
      }
      DAT_803477a0 = 0;
      return;
    }
    if (sVar1 < 0) {
      return;
    }
    FUN_801dd5e8(&local_60,&DAT_803119ec);
    local_50 = 0x43300000;
    uStack_4c = local_60 ^ 0x80000000;
    dVar5 = (double)sin((double)((float)((double)CONCAT44(0x43300000,uStack_4c) -
                                                 4503601774854144.0) * 9.587378e-05));
    uStack_44 = local_5c ^ 0x80000000;
    local_48 = 0x43300000;
    dVar6 = (double)sin((double)((float)((double)CONCAT44(0x43300000,uStack_44) -
                                                 4503601774854144.0) * 9.587378e-05));
    uStack_3c = local_60 ^ 0x80000000;
    local_40 = 0x43300000;
    DAT_803136d8 = (float)((double)(DAT_803119ec * 3.75) +
                          dVar6 * dVar5 * -1.600000023841858 + (double)DAT_803119e0);
    dVar5 = (double)cos((double)((float)((double)CONCAT44(0x43300000,uStack_3c) -
                                                 4503601774854144.0) * 9.587378e-05));
    uStack_34 = local_60 ^ 0x80000000;
    local_38 = 0x43300000;
    DAT_803136dc = (float)((double)(DAT_803119f0 * 3.75) +
                          dVar5 * -1.600000023841858 + (double)DAT_803119e4);
    dVar5 = (double)sin((double)((float)((double)CONCAT44(0x43300000,uStack_34) -
                                                 4503601774854144.0) * 9.587378e-05));
    uStack_2c = local_5c ^ 0x80000000;
    local_30 = 0x43300000;
    dVar6 = (double)cos((double)((float)((double)CONCAT44(0x43300000,uStack_2c) -
                                                 4503601774854144.0) * 9.587378e-05));
    DAT_803136e0 = (float)((double)(DAT_803119f4 * 3.75) +
                          dVar6 * dVar5 * -1.600000023841858 + (double)DAT_803119e8);
    *(float *)(iVar3 + 0x38) = DAT_803136d8;
    *(float *)(iVar3 + 0x3c) = DAT_803136dc;
    *(float *)(iVar3 + 0x40) = DAT_803136e0;
    *(uint *)(iVar3 + 0x44) = -local_60;
    *(uint *)(iVar3 + 0x48) = local_5c - 0x8000;
    *(undefined4 *)(iVar3 + 0x4c) = local_58;
    iVar2 = (uint)*(ushort *)(iVar3 + 0x232) * 0xc;
    DAT_803136cc = (*(float *)(&DAT_803139b4 + iVar2) - DAT_803119e0) / 10.0;
    DAT_803136d4 = (*(float *)(&DAT_803139bc + iVar2) - DAT_803119e8) / 10.0;
    DAT_803136d0 = ((*(float *)(&DAT_803139b8 + iVar2) + 2.5) - DAT_803119e4) / 10.0;
    *(undefined2 *)(iVar3 + 0x206) = 0;
    *(undefined2 *)(iVar3 + 0x170) = 0;
    *(undefined2 *)(iVar3 + 0x202) = 2;
    *(undefined2 *)(iVar3 + 0x204) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x54) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x58) = 0x3f800000;
  }
  *(float *)(iVar3 + 0x38) = *(float *)(iVar3 + 0x38) + DAT_803136cc;
  *(float *)(iVar3 + 0x3c) = *(float *)(iVar3 + 0x3c) + DAT_803136d0;
  *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) + DAT_803136d4;
  FUN_801ea974(&DAT_803136d8,iVar3 + 0x38);
  sVar1 = *(short *)(iVar3 + 0x206);
  *(short *)(iVar3 + 0x206) = sVar1 + 1;
  if (9 < sVar1) {
    *(undefined2 *)(iVar3 + 0x202) = 3;
    *(undefined2 *)(iVar3 + 0x206) = 0;
  }
  *(undefined4 *)(iVar3 + 0x18c) = 0;
  FUN_801e5df0(iVar3);
  return;
}

/* 801ea974 FUN_801ea974 - 148 bytes, called from 3 places: FUN_801ea2dc */
void FUN_801ea974(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_38 [8];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;

  local_28 = &local_18;
  local_24 = &local_30;
  local_20 = auStack_38;
  local_1c = 1;
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  local_30 = 0xff;
  local_2f = 0x80;
  local_2e = 0xff;
  local_2d = 0xff;
  FUN_802aa2f0(&local_28,2,0x40);
  return;
}

/* 801eaa08 FUN_801eaa08 - 1272 bytes, called from 2 places: FUN_801e8ca4
 *   Uses: sin.
 */
void FUN_801eaa08(int param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;

  iVar4 = *(int *)(param_1 + 0x24);
  local_4c = *(undefined4 *)(DAT_80347450 + 0x38);
  local_48 = *(undefined4 *)(DAT_80347450 + 0x3c);
  local_44 = *(undefined4 *)(DAT_80347450 + 0x40);
  local_58 = *(undefined4 *)(iVar4 + 0x24c);
  local_54 = *(undefined4 *)(iVar4 + 0x250);
  local_50 = *(undefined4 *)(iVar4 + 0x254);
  dVar5 = (double)FUN_80290008(&local_4c,&local_58);
  FUN_801dd5e8(&local_40,&DAT_803119ec);
  local_30 = 0x43300000;
  *(undefined4 *)(iVar4 + 0x38) = DAT_803119e0;
  *(float *)(iVar4 + 0x3c) = DAT_803119e4 - *(float *)(iVar4 + 0xb8);
  *(undefined4 *)(iVar4 + 0x40) = DAT_803119e8;
  uStack_2c = (int)*(short *)(iVar4 + 0x168) ^ 0x80000000;
  *(int *)(iVar4 + 0x44) =
       -(local_40 +
        (int)((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 182.04445));
  *(int *)(iVar4 + 0x48) = local_3c + -0x8000;
  if (DAT_80347778 == 2) {
    if (DAT_80347784 == 2) {
      if ((*(short *)(iVar4 + 0x202) != 1) && (*(char *)(iVar4 + 0x1ec) == '\0')) {
        *(undefined2 *)(iVar4 + 0x202) = 1;
        *(undefined2 *)(iVar4 + 0x206) = 0x48;
        *(undefined1 *)(iVar4 + 0x1ec) = 1;
        *(undefined2 *)(iVar4 + 0x1fe) = 0;
      }
    }
  }
  else if (((*(uint *)(DAT_80311a60 + 8) & 0x100) != 0) && (DAT_80347794 == 8)) {
    if ((*(short *)(iVar4 + 0x202) != 1) && (*(char *)(iVar4 + 0x1ec) == '\0')) {
      local_28 = (double)CONCAT44(0x43300000,
                                  *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x1c8) + 0x10) + 0x24));
      if (dVar5 < (double)(float)(local_28 - 4503599627370496.0)) {
        *(undefined2 *)(iVar4 + 0x202) = 1;
        *(undefined2 *)(iVar4 + 0x206) = 0x48;
        *(undefined1 *)(iVar4 + 0x1ec) = 1;
        *(undefined2 *)(iVar4 + 0x1fe) = 0;
      }
    }
  }
  if (*(short *)(iVar4 + 0x202) == 1) {
    local_28 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar4 + 0x206) ^ 0x80000000);
    dVar6 = (double)sin((double)(float)(((local_28 - 4503601774854144.0) * 3.14) / 180.0));
    fVar1 = (float)(dVar6 * 0.5);
    *(float *)(iVar4 + 0x38) = -(DAT_803119ec * fVar1 - *(float *)(iVar4 + 0x38));
    *(float *)(iVar4 + 0x3c) = -(DAT_803119f0 * fVar1 - *(float *)(iVar4 + 0x3c));
    *(float *)(iVar4 + 0x40) = -(DAT_803119f4 * fVar1 - *(float *)(iVar4 + 0x40));
    *(short *)(iVar4 + 0x206) = *(short *)(iVar4 + 0x206) + 0x12;
    if (0xb3 < *(short *)(iVar4 + 0x206)) {
      *(undefined2 *)(iVar4 + 0x202) = 0;
      *(undefined2 *)(iVar4 + 0x206) = 0x48;
      *(undefined4 *)(iVar4 + 0x38) = DAT_803119e0;
      *(float *)(iVar4 + 0x3c) = DAT_803119e4;
      *(undefined4 *)(iVar4 + 0x40) = DAT_803119e8;
      *(undefined1 *)(iVar4 + 0x1ec) = 1;
    }
  }
  if (*(char *)(iVar4 + 0x1ec) == '\x01') {
    sVar2 = *(short *)(iVar4 + 0x1fe);
    *(short *)(iVar4 + 0x1fe) = sVar2 + 1;
    if (*(short *)(iVar4 + 0x20a) + 0x10 < (int)sVar2) {
      *(undefined2 *)(iVar4 + 0x1fe) = 0;
      *(undefined1 *)(iVar4 + 0x1ec) = 2;
    }
  }
  if (*(char *)(iVar4 + 0x1ec) == '\x02') {
    local_28 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar4 + 0x206) ^ 0x80000000);
    dVar6 = (double)sin((double)(float)(((local_28 - 4503601774854144.0) * 3.14) / 180.0));
    fVar1 = (float)(dVar6 * 0.5);
    *(float *)(iVar4 + 0x38) = -(DAT_803119ec * fVar1 - *(float *)(iVar4 + 0x38));
    *(float *)(iVar4 + 0x3c) = -(DAT_803119f0 * fVar1 - *(float *)(iVar4 + 0x3c));
    *(float *)(iVar4 + 0x40) = -(DAT_803119f4 * fVar1 - *(float *)(iVar4 + 0x40));
    *(short *)(iVar4 + 0x206) = *(short *)(iVar4 + 0x206) + 0x12;
    if (0xb3 < *(short *)(iVar4 + 0x206)) {
      *(undefined2 *)(iVar4 + 0x202) = 0;
      *(undefined2 *)(iVar4 + 0x206) = 0x48;
      *(undefined4 *)(iVar4 + 0x38) = DAT_803119e0;
      *(float *)(iVar4 + 0x3c) = DAT_803119e4;
      *(undefined4 *)(iVar4 + 0x40) = DAT_803119e8;
      *(undefined1 *)(iVar4 + 0x1ec) = 3;
    }
    DAT_80347794 = 9;
  }
  if (*(char *)(iVar4 + 0x1ec) < '\x03') {
    if (*(float *)(iVar4 + 0xb8) != 0.0) {
      *(float *)(iVar4 + 0xb8) = *(float *)(iVar4 + 0xb8) - 0.2;
      if (*(float *)(iVar4 + 0xb8) <= 0.0) {
        *(undefined4 *)(iVar4 + 0xb8) = 0;
        *(undefined2 *)(iVar4 + 0x168) = 1;
      }
    }
  }
  else {
    *(float *)(iVar4 + 0xb8) = *(float *)(iVar4 + 0xb8) + 0.2;
    if (2.0 <= *(float *)(iVar4 + 0xb8)) {
      *(undefined4 *)(iVar4 + 0xb8) = 0x40000000;
    }
  }
  local_28 = (double)CONCAT44(0x43300000,
                              *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x1c8) + 0x10) + 0x24));
  if ((double)(float)(local_28 - 4503599627370496.0) <= dVar5) {
    DAT_80347798 = 0;
  }
  else {
    FUN_801c5dec(iVar4);
    FUN_80222838(*(undefined4 *)(iVar4 + 0x1bc));
    iVar3 = FUN_80222e00(0x2800,*(undefined4 *)(iVar4 + 0x1bc));
    if (iVar3 == 0) {
      DAT_80347798 = 0;
    }
    else {
      DAT_80347798 = 1;
    }
  }
  local_28 = (double)CONCAT44(0x43300000,
                              *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x1c8) + 0x10) + 0x24));
  if (((dVar5 < (double)(float)(local_28 - 4503599627370496.0)) || (DAT_80347778 == 2)) &&
     (iVar4 != 0)) {
    FUN_801e5df0(iVar4);
  }
  return;
}

/* 801eaf00 FUN_801eaf00 - 284 bytes, called from 1 place: FUN_801e8ca4
 *   Text it uses: "\nThe Moonfish was caught.\c"
 *   Uses: request_add.
 */
void FUN_801eaf00(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x1ec);
  if (cVar1 == '\x04') {
    if (DAT_80347778 == 2) {
      *(undefined1 *)(param_1 + 0x1ec) = 5;
      *(undefined2 *)(param_1 + 0x208) = 1;
    }
    else if (*DAT_80347788 == 2) {
      FUN_800ccf68(5);
      FUN_801eff0c(0x168);
      *(undefined1 *)(param_1 + 0x1ec) = 5;
      DAT_8030e468 = 0;
      *(undefined2 *)(param_1 + 0x208) = 1;
    }
  }
  else if ((cVar1 < '\x04') && ('\x02' < cVar1)) {
    if (DAT_80347778 != 2) {
      FUN_80217ff4(4,1,0xb);
      DAT_80347788 = (int *)FUN_801e1a2c(1,0xc);
      *DAT_80347788 = 0;
      DAT_80347788[2] = (int)"\\nThe Moonfish was caught.\\c";
      DAT_8030e468 = 1;
      request_add(5,0,0,DAT_80347788);
    }
    *(undefined1 *)(param_1 + 0x1ec) = 4;
  }
  return;
}

/* 801eb01c FUN_801eb01c - 788 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_801eb01c(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if ((*(byte *)(*(int *)(param_1 + 8) + 0x18) & 0x40) == 0) {
    iVar3 = *(int *)(param_1 + 0x24);
    local_3c = *(undefined4 *)(DAT_80347450 + 0x38);
    local_38 = *(undefined4 *)(DAT_80347450 + 0x3c);
    local_34 = *(undefined4 *)(DAT_80347450 + 0x40);
    local_48 = *(undefined4 *)(iVar3 + 0x24c);
    local_44 = *(undefined4 *)(iVar3 + 0x250);
    local_40 = *(undefined4 *)(iVar3 + 0x254);
    dVar5 = (double)FUN_80290008(&local_3c,&local_48);
    if (DAT_8034779c == 1) {
      local_30 = 0x43300000;
      uStack_2c = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x24);
      if ((dVar5 < (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0)) ||
         (DAT_80347778 == 2)) {
        DAT_803136a8 = DAT_803136a8 - 0.1;
        if (DAT_803136a8 < 0.0) {
          DAT_803136a8 = 0.0;
        }
        DAT_803136ac = DAT_803136ac - 0.1;
        if (DAT_803136ac < 0.0) {
          DAT_803136ac = 0.0;
        }
        DAT_803136b0 = DAT_803136b0 - 0.1;
        if (DAT_803136b0 < 0.0) {
          DAT_803136b0 = 0.0;
        }
      }
    }
    *(float *)(iVar3 + 0x50) = DAT_803136a8;
    *(float *)(iVar3 + 0x54) = DAT_803136ac;
    *(float *)(iVar3 + 0x58) = DAT_803136b0;
    *(uint *)(iVar3 + 0x184) = (uint)(DAT_80347440 == 0);
    if (DAT_80347790 == 0) {
      *(undefined4 *)(iVar3 + 0x184) = 1;
    }
    if (DAT_80347778 != 0) {
      *(undefined4 *)(iVar3 + 0x184) = 0;
    }
    FUN_801ebc5c(iVar3);
    iVar2 = (uint)*(ushort *)(iVar3 + 0x232) * 0xc;
    FUN_801e3874(iVar3,&DAT_8031384c + iVar2,*(undefined4 *)(&DAT_803136e8 + iVar2));
    local_30 = 0x43300000;
    uStack_2c = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x24);
    if (dVar5 < (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0)) {
      DAT_80347794 = FUN_801eb330(dVar5,iVar3);
    }
    if (DAT_803477a0 != 0) {
      DAT_80347794 = 0;
    }
    local_28 = 0x43300000;
    uVar4 = 0;
    uStack_24 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x24);
    if (dVar5 <= (double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0)) {
      if (iVar3 != 0) {
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(iVar3,0xf);
        if (iVar2 != 0) {
          local_28 = 0x43300000;
          uStack_24 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x30);
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) * 0.06;
        }
        *(float *)(iVar3 + 0x164) = fVar1;
        *(undefined2 *)(iVar3 + 0x172) = 0xc;
      }
    }
    else {
      uVar4 = 1;
      if (iVar3 != 0) {
        fVar1 = 0.0;
        iVar2 = FUN_801c6068(iVar3,0xf);
        if (iVar2 != 0) {
          local_28 = 0x43300000;
          uStack_24 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + 0x10) + 0x30);
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) * 0.03;
        }
        *(float *)(iVar3 + 0x164) = fVar1;
        *(undefined2 *)(iVar3 + 0x172) = 0xb;
      }
    }
    FUN_801eba94(iVar3,uVar4);
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x40;
  }
  return;
}

/* 801eb330 FUN_801eb330 - 1892 bytes, called from 1 place: FUN_801eb01c */
uint FUN_801eb330(double param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;

  FUN_80291f10(0);
  FUN_80291e54(0,&DAT_803139b4 + (uint)*(ushort *)(param_2 + 0x232) * 0xc,&local_30);
  FUN_80291e18(1);
  if ((DAT_80347778 == 2) && (DAT_80347784 == 1)) {
    DAT_80347794 = 8;
  }
  iVar1 = (int)(-DAT_80347794 | DAT_80347794) >> 0x1f;
  if (DAT_8034779c == 1) {
    iVar1 = 0;
  }
  local_34 = 0.0;
  local_38 = 0.0;
  switch(DAT_80347794) {
  case 0:
    *(undefined2 *)(param_2 + 0x1fc) = 0;
    break;
  case 1:
    DAT_8034777c = 300;
    DAT_80347794 = 2;
  case 2:
    if ((local_30 <= 320.0) && (local_2c <= 270.0)) {
      DAT_80347794 = 3;
    }
    if ((local_30 <= 320.0) && (270.0 < local_2c)) {
      DAT_80347794 = 4;
    }
    if ((320.0 < local_30) && (local_2c <= 270.0)) {
      DAT_80347794 = 5;
    }
    if ((320.0 < local_30) && (270.0 < local_2c)) {
      DAT_80347794 = 6;
    }
    break;
  case 3:
    if (320.0 > local_30) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_34 = ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) * 5.0
                 * 0.0078125 * 16384.0 * 0.0078125;
    }
    if (local_2c < 270.0) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_38 = ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) * 5.0
                 * 0.0078125 * 16384.0 * 0.0078125;
    }
    if ((320.0 <= local_30) && (270.0 <= local_2c)) {
      DAT_80347794 = 7;
    }
    break;
  case 4:
    if (320.0 > local_30) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_34 = ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) * 5.0
                 * 0.0078125 * 16384.0 * 0.0078125;
    }
    if (270.0 <= local_2c) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_38 = -(((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) *
                   5.0 * 0.0078125 * 16384.0 * 0.0078125);
    }
    if ((320.0 <= local_30) && (local_2c < 270.0)) {
      DAT_80347794 = 7;
    }
    break;
  case 5:
    if (local_30 >= 320.0) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_34 = -(((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) *
                   5.0 * 0.0078125 * 16384.0 * 0.0078125);
    }
    if (local_2c < 270.0) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_38 = ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) * 5.0
                 * 0.0078125 * 16384.0 * 0.0078125;
    }
    if ((local_30 < 320.0) && (270.0 <= local_2c)) {
      DAT_80347794 = 7;
    }
    break;
  case 6:
    if (local_30 >= 320.0) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_34 = -(((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) *
                   5.0 * 0.0078125 * 16384.0 * 0.0078125);
    }
    if (270.0 <= local_2c) {
      local_28 = 0x43300000;
      uStack_24 = DAT_8034777c ^ 0x80000000;
      local_38 = -(((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) / 10.0) *
                   5.0 * 0.0078125 * 16384.0 * 0.0078125);
    }
    if ((local_30 < 320.0) && (local_2c < 270.0)) {
      DAT_80347794 = 7;
    }
    break;
  case 7:
    *(short *)(param_2 + 0x1fc) = *(short *)(param_2 + 0x1fc) + 1;
    if (*(short *)(param_2 + 0x1fc) < 2) {
      if ((local_30 <= 320.0) && (local_2c <= 270.0)) {
        DAT_80347794 = 3;
      }
      if ((local_30 <= 320.0) && (270.0 < local_2c)) {
        DAT_80347794 = 4;
      }
      if ((320.0 < local_30) && (local_2c <= 270.0)) {
        DAT_80347794 = 5;
      }
      if ((320.0 < local_30) && (270.0 < local_2c)) {
        DAT_80347794 = 6;
      }
      DAT_8034777c = DAT_8034777c - 100;
    }
    else {
      DAT_80347794 = 8;
    }
    break;
  case 9:
    iVar1 = -1;
  }
  FUN_80095630(&local_38,iVar1);
  uVar2 = DAT_80347794;
  if (DAT_80347794 == 0) {
    if (DAT_80347798 == 0) {
      local_28 = 0x43300000;
      uStack_24 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x1c8) + 0x10) + 0x24);
      if (param_1 <= (double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0)) {
        if ((DAT_80347440 == 0) && (DAT_80347778 != 2)) {
          uVar2 = 0;
        }
        else if ((local_30 <= 267.0) ||
                (((383.0 <= local_30 || (local_2c <= 218.0)) || (322.0 <= local_2c)))) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_800e1894(&DAT_803119e0,param_2);
        }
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

/* 801eba94 FUN_801eba94 - 456 bytes, called from 1 place: FUN_801eb01c */
void FUN_801eba94(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float local_a8 [3];
  int local_9c [7];
  float local_80;
  int local_7c [21];
  undefined4 local_28;
  uint uStack_24;

  iVar9 = 10;
  piVar2 = &DAT_802c47b0;
  piVar3 = local_9c + 6;
  do {
    piVar8 = piVar3;
    piVar7 = piVar2;
    iVar4 = piVar7[2];
    piVar8[1] = piVar7[1];
    piVar8[2] = iVar4;
    iVar9 = iVar9 + -1;
    piVar2 = piVar7 + 2;
    piVar3 = piVar8 + 2;
  } while (iVar9 != 0);
  pfVar6 = (float *)&DAT_802f6810;
  pfVar5 = local_a8;
  piVar8[3] = piVar7[3];
  uStack_24 = param_2 * 0x1e + 0x1eU ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x20) = DAT_802f6810;
  iVar9 = 0;
  local_9c[0] = 1;
  *(undefined4 *)(param_1 + 0x24) = DAT_802f6814;
  local_9c[1] = 2;
  local_9c[2] = 3;
  local_9c[3] = 4;
  local_9c[4] = 5;
  local_9c[5] = 6;
  local_9c[6] = 0;
  *(undefined4 *)(param_1 + 0x28) = DAT_802f6818;
  iVar4 = 3;
  do {
    fVar1 = *pfVar6;
    local_28 = 0x43300000;
    *pfVar5 = (*(float *)((int)&local_80 + local_9c[*(ushort *)(param_1 + 0x22e)] * 0xc + iVar9) -
              *(float *)((int)&local_80 + (uint)*(ushort *)(param_1 + 0x22e) * 0xc + iVar9)) /
              (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
    *pfVar6 = fVar1 + *pfVar5;
    fVar1 = *(float *)((int)&local_80 + local_9c[*(ushort *)(param_1 + 0x22e)] * 0xc + iVar9);
    if (fVar1 < 0.0) {
      if (*pfVar6 <= fVar1) {
        *pfVar6 = fVar1;
      }
    }
    else if (fVar1 <= *pfVar6) {
      *pfVar6 = fVar1;
    }
    iVar9 = iVar9 + 4;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(short *)(param_1 + 0x22c) = *(short *)(param_1 + 0x22c) + 1;
  if (param_2 * 0x1e + 0x1d < (int)(uint)*(ushort *)(param_1 + 0x22c)) {
    *(undefined2 *)(param_1 + 0x22c) = 0;
    *(short *)(param_1 + 0x22e) = *(short *)(param_1 + 0x22e) + 1;
    if (6 < *(ushort *)(param_1 + 0x22e)) {
      *(undefined2 *)(param_1 + 0x22e) = 0;
    }
  }
  return;
}

/* 801ebc5c FUN_801ebc5c - 3064 bytes, called from 1 place: FUN_801eb01c
 *   Uses: sin.
 */
void FUN_801ebc5c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  double dVar8;
  undefined8 local_18;

  if (((*(short *)(param_1 + 0x168) != 0x15) && (DAT_80347794 != 0)) ||
     (*(short *)(param_1 + 0x204) == 1)) {
    *(short *)(param_1 + 0x200) = *(short *)(param_1 + 0x168);
    *(undefined2 *)(param_1 + 0x168) = 0x15;
    *(char *)(param_1 + 0x1ee) = (char)*(undefined2 *)(param_1 + 0x170);
    if (((param_1 != 0) && (*(short *)(param_1 + 0x170) != 0xd)) && (param_1 != 0)) {
      *(undefined2 *)(param_1 + 0x170) = 0xd;
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
  }
  if ((DAT_80347778 == 2) && (DAT_80347794 == 0)) {
    if (((param_1 != 0) && (*(short *)(param_1 + 0x170) != 0xc)) && (param_1 != 0)) {
      *(undefined2 *)(param_1 + 0x170) = 0xc;
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
    }
    FUN_801e5df0(param_1);
  }
  else if (param_1 != 0) {
    switch(*(undefined2 *)(param_1 + 0x168)) {
    case 0:
    case 1:
      *(undefined1 *)(param_1 + 0x21d) = 0x16;
      bVar1 = false;
      if (((param_1 != 0) && (iVar3 = FUN_801c5f84(param_1), iVar3 != 0)) &&
         (iVar3 = FUN_801c6068(param_1,0xf), iVar3 != 0)) {
        bVar1 = true;
      }
      if (!bVar1) {
        *(undefined2 *)(param_1 + 0x168) = 0x16;
        break;
      }
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
      *(undefined2 *)(param_1 + 0x1fe) = 300;
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined2 *)(param_1 + 0x168) = 2;
    case 2:
      if (param_1 != 0) {
        DAT_802f6820 = *(undefined4 *)(param_1 + 0x20c);
        FUN_801c5670((double)*(float *)(param_1 + 0x164),&DAT_802f681c,param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      if (((param_1 != 0) && (*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170))) &&
         (param_1 != 0)) {
        *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 3;
    case 3:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      sVar4 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar4;
      if (param_1 != 0) {
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
      }
      uVar5 = FUN_801eca2c(param_1,param_1 == 0);
      *(undefined2 *)(param_1 + 0x168) = uVar5;
      if (*(short *)(param_1 + 0x1fc) < 1) {
        *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
      }
      if (*(short *)(param_1 + 0x1fe) < 1) {
        *(undefined2 *)(param_1 + 0x1fe) = 300;
      }
      FUN_801e5df0(param_1);
      break;
    case 4:
      if (param_1 != 0) {
        if ((*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170)) && (param_1 != 0)) {
          *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0xf;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 5;
    case 5:
      sVar4 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar4;
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      if (param_1 != 0) {
        FUN_801e5df0(param_1);
        iVar3 = *(int *)(param_1 + 0x180);
        if (0 < iVar3) {
          iVar3 = iVar3 + -1;
        }
        *(int *)(param_1 + 0x180) = (int)(short)iVar3;
        if ((short)iVar3 < 1) {
          *(undefined4 *)(param_1 + 0x198) = 0;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 6;
      break;
    case 6:
      sVar4 = *(short *)(param_1 + 0x1fe);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fe) = sVar4;
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      FUN_801e5df0(param_1);
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar5 = FUN_801eca2c(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar5;
        if (*(short *)(param_1 + 0x168) != 4) {
          *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
        }
        if (*(short *)(param_1 + 0x1fe) < 1) {
          *(undefined2 *)(param_1 + 0x1fe) = 300;
        }
      }
      break;
    case 7:
      if (param_1 != 0) {
        uVar6 = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        *(int *)(param_1 + 0x48) = (int)(short)*(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x4c);
        *(int *)(param_1 + 0x114) = (int)(short)*(undefined4 *)(param_1 + 0x20c);
        sVar4 = (short)*(undefined4 *)(param_1 + 0x114) - (short)*(undefined4 *)(param_1 + 0x48);
        if (sVar4 < 0) {
          uVar6 = 0xfffff778;
        }
        else if (0 < sVar4) {
          uVar6 = 0x888;
        }
        *(undefined4 *)(param_1 + 0x6c) = uVar6;
        if (((param_1 != 0) && (*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170))) &&
           (param_1 != 0)) {
          *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 8;
    case 8:
      bVar1 = true;
      if (param_1 != 0) {
        bVar1 = false;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x6c);
        sVar4 = (short)*(undefined4 *)(param_1 + 0x114) - (short)*(undefined4 *)(param_1 + 0x48);
        if (((0 < *(int *)(param_1 + 0x6c)) && (sVar4 < 1)) ||
           ((*(int *)(param_1 + 0x6c) < 1 && (-1 < sVar4)))) {
          bVar1 = true;
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x114);
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x118);
        }
        FUN_801c5dec(param_1);
        if ((param_1 != 0) && (uVar7 = *(uint *)(param_1 + 0x6c), uVar7 != 0)) {
          uVar2 = (uint)-((float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                 4503601774854144.0) * 0.016666668 -
                         (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) -
                                4503601774854144.0));
          if (uVar2 == 0) {
            uVar2 = uVar7;
          }
          *(uint *)(param_1 + 0x6c) = uVar2;
        }
        if (param_1 != 0) {
          FUN_801e5df0(param_1);
        }
        if (bVar1) {
          *(undefined4 *)(param_1 + 400) = 0x3f800000;
        }
      }
      if (bVar1) {
        *(ushort *)(param_1 + 0x168) = (ushort)*(byte *)(param_1 + 0x21d);
      }
      break;
    case 9:
      if (param_1 != 0) {
        DAT_802f6820 = *(undefined4 *)(param_1 + 0x20c);
        FUN_801c5670((double)*(float *)(param_1 + 0x164),&DAT_802f681c,param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      if (((param_1 != 0) && (*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170))) &&
         (param_1 != 0)) {
        *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 10;
    case 10:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      bVar1 = param_1 != 0;
      *(short *)(param_1 + 0x1fc) = sVar4;
      if (bVar1) {
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
      }
      uVar5 = FUN_801edac0(param_1,!bVar1);
      *(undefined2 *)(param_1 + 0x168) = uVar5;
      if (((bVar1) && (*(short *)(param_1 + 0x168) != 10)) && (*(short *)(param_1 + 0x168) != 0xd))
      {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      }
      if (*(short *)(param_1 + 0x1fc) < 1) {
        *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
      }
      FUN_801e5df0(param_1);
      break;
    case 0xb:
      if (param_1 != 0) {
        if ((*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170)) && (param_1 != 0)) {
          *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0xf;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0xc;
    case 0xc:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      if (param_1 != 0) {
        FUN_801e5df0(param_1);
        iVar3 = *(int *)(param_1 + 0x180);
        if (0 < iVar3) {
          iVar3 = iVar3 + -1;
        }
        *(int *)(param_1 + 0x180) = (int)(short)iVar3;
        if ((short)iVar3 < 1) {
          *(undefined4 *)(param_1 + 0x198) = 0;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0xd;
      break;
    case 0xd:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      FUN_801e5df0(param_1);
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar5 = FUN_801edac0(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar5;
        if (*(short *)(param_1 + 0x168) != 0xb) {
          *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
        }
      }
      break;
    case 0xe:
      if (param_1 != 0) {
        DAT_802f6820 = *(undefined4 *)(param_1 + 0x20c);
        FUN_801c5670((double)*(float *)(param_1 + 0x164),&DAT_802f681c,param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      if (((param_1 != 0) && (*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170))) &&
         (param_1 != 0)) {
        *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 0xf;
    case 0xf:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      bVar1 = param_1 != 0;
      *(short *)(param_1 + 0x1fc) = sVar4;
      if (bVar1) {
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 100);
        FUN_801c5dec(param_1);
      }
      uVar5 = FUN_801ed69c(param_1,!bVar1);
      *(undefined2 *)(param_1 + 0x168) = uVar5;
      if (((bVar1) && (*(short *)(param_1 + 0x168) != 0xf)) && (*(short *)(param_1 + 0x168) != 0x12)
         ) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
      }
      if (*(short *)(param_1 + 0x1fc) < 1) {
        *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
      }
      FUN_801e5df0(param_1);
      break;
    case 0x10:
      if (param_1 != 0) {
        if ((*(short *)(param_1 + 0x172) != *(short *)(param_1 + 0x170)) && (param_1 != 0)) {
          *(short *)(param_1 + 0x170) = *(short *)(param_1 + 0x172);
          FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
        }
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x180) = 0xf;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0x11;
    case 0x11:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      if (param_1 != 0) {
        FUN_801e5df0(param_1);
        iVar3 = *(int *)(param_1 + 0x180);
        if (0 < iVar3) {
          iVar3 = iVar3 + -1;
        }
        *(int *)(param_1 + 0x180) = (int)(short)iVar3;
        if ((short)iVar3 < 1) {
          *(undefined4 *)(param_1 + 0x198) = 0;
        }
      }
      *(undefined2 *)(param_1 + 0x168) = 0x12;
      break;
    case 0x12:
      sVar4 = *(short *)(param_1 + 0x1fc);
      if (0 < sVar4) {
        sVar4 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x1fc) = sVar4;
      FUN_801e5df0(param_1);
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar5 = FUN_801ed69c(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar5;
        if (*(short *)(param_1 + 0x168) != 0x10) {
          *(undefined2 *)(param_1 + 0x1fc) = 0x5a;
        }
      }
      break;
    case 0x13:
      if (((param_1 != 0) && ((ushort)*(byte *)(param_1 + 0x21c) != *(ushort *)(param_1 + 0x170)))
         && (param_1 != 0)) {
        *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x21c);
        FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      }
      *(undefined2 *)(param_1 + 0x168) = 0x14;
    case 0x14:
      FUN_801e5df0(param_1);
      if (*(int *)(param_1 + 0x198) != 0) {
        uVar5 = FUN_801ed074(param_1,1);
        *(undefined2 *)(param_1 + 0x168) = uVar5;
      }
      break;
    case 0x15:
      FUN_801e5df0(param_1);
      if (DAT_80347794 != 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x18c) = 0;
      *(undefined2 *)(param_1 + 0x168) = *(undefined2 *)(param_1 + 0x200);
      if (param_1 == 0) {
        return;
      }
      if ((short)*(char *)(param_1 + 0x1ee) == *(short *)(param_1 + 0x170)) {
        return;
      }
      if (param_1 == 0) {
        return;
      }
      *(short *)(param_1 + 0x170) = (short)*(char *)(param_1 + 0x1ee);
      FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
      return;
    }
  }
  local_18 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x230));
  dVar8 = (double)sin((double)(float)(((local_18 - 4503599627370496.0) * 3.14) / 180.0));
  *(float *)(param_1 + 0x3c) = (float)(dVar8 * 0.1 + (double)*(float *)(param_1 + 0x3c));
  *(short *)(param_1 + 0x230) = *(short *)(param_1 + 0x230) + 6;
  *(undefined4 *)(&DAT_803139b4 + (uint)*(ushort *)(param_1 + 0x232) * 0xc) =
       *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(&DAT_803139b8 + (uint)*(ushort *)(param_1 + 0x232) * 0xc) =
       *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(&DAT_803139bc + (uint)*(ushort *)(param_1 + 0x232) * 0xc) =
       *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(&DAT_803136e4 + (uint)*(ushort *)(param_1 + 0x232) * 0xc) =
       *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(&DAT_803136e8 + (uint)*(ushort *)(param_1 + 0x232) * 0xc) =
       *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(&DAT_803136ec + (uint)*(ushort *)(param_1 + 0x232) * 0xc) =
       *(undefined4 *)(param_1 + 0x4c);
  return;
}

/* 801ec854 FUN_801ec854 - 472 bytes, called from 1 place: FUN_801e8ca4
 *   Uses: sound_list_remove.
 */
void FUN_801ec854(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((float)((double)CONCAT44(0x43300000,
                               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x24)) -
             4503599627370496.0) <=
      (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0)) {
    if (*(char *)(param_1 + 0x21f) != '\0') {
      sound_list_remove(*(undefined4 *)(param_1 + 0x240));
      *(undefined1 *)(param_1 + 0x21f) = 0;
    }
    if (*(char *)(param_1 + 0x21e) == '\0') {
      uVar1 = FUN_80217ff4(0,1,0x23);
      *(undefined4 *)(param_1 + 0x23c) = uVar1;
      *(undefined1 *)(param_1 + 0x21e) = 1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x10);
    uVar1 = *(undefined4 *)(iVar2 + 0x24);
    FUN_802172c8(*(undefined4 *)(param_1 + 0x23c),
                 (int)(char)(int)(((double)CONCAT44(0x43300000,
                                                    (int)(short)((short)(int)((100.0 - ((float)((
                                                  double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                                                  4503601774854144.0) -
                                                  (float)((double)CONCAT44(0x43300000,uVar1) -
                                                         4503599627370496.0)) *
                                                  (100.0 / ((float)((double)CONCAT44(0x43300000,
                                                                                     *(undefined4 *)
                                                                                      (iVar2 + 0x28)
                                                                                    ) -
                                                                   4503599627370496.0) -
                                                           (float)((double)CONCAT44(0x43300000,uVar1
                                                                                   ) -
                                                                  4503599627370496.0)))) / 10.0) *
                                                  10) ^ 0x80000000) - 4503601774854144.0) * 1.27));
  }
  else {
    if (*(char *)(param_1 + 0x21e) != '\0') {
      sound_list_remove(*(undefined4 *)(param_1 + 0x23c));
      *(undefined1 *)(param_1 + 0x21e) = 0;
    }
    if (*(char *)(param_1 + 0x21f) == '\0') {
      uVar1 = FUN_80217ff4(0,1,0x24);
      *(undefined4 *)(param_1 + 0x240) = uVar1;
      *(undefined1 *)(param_1 + 0x21f) = 1;
      FUN_802172c8(*(undefined4 *)(param_1 + 0x240),0x7f);
    }
  }
  return;
}

/* 801eca2c FUN_801eca2c - 1608 bytes, called from 2 places: FUN_801ebc5c
 *   Uses: rand_.
 */
undefined2 FUN_801eca2c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  ushort uVar7;
  double dVar8;
  double dVar9;
  undefined1 uStack00000000;
  undefined1 auStack_b8 [4];
  int local_b4;
  undefined1 auStack_ac [4];
  int local_a8;
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined1 auStack_94 [4];
  int local_90;
  undefined1 auStack_88 [4];
  int local_84;
  undefined1 auStack_7c [4];
  int local_78;
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_30;
  uint uStack_2c;

  uVar6 = 0x16;
  if (param_1 != 0) {
    dVar8 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    if (*(short *)(param_1 + 0x1fc) < 1) {
      uVar7 = 0;
      uStack_2c = rand_();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar7 = (ushort)*(byte *)(param_1 + 0x21c);
      }
      if (uVar7 != 0) {
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
          if ((uVar7 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar7;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
        }
        return 6;
      }
    }
    local_30 = 0x43300000;
    uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
    if ((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) <= dVar8) {
      bVar2 = true;
      if (param_1 != 0) {
        bVar2 = false;
        bVar1 = false;
        iVar4 = FUN_801c6068(param_1,0xf);
        if (iVar4 != 0) {
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) != 0.0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          dVar9 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) <= dVar9)
          {
            bVar2 = true;
          }
        }
      }
      if (bVar2) {
        uVar5 = 8;
        if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 != 0)) {
          uVar5 = 0;
          if (param_1 != 0) {
            if ((iVar4 != 0) && (&uStack00000000 != &DAT_0000004c)) {
              FUN_801c588c(param_1 + 0x38,iVar4 + 0x44,auStack_4c);
            }
            uVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_ac);
              uVar5 = (local_48 - local_a8) + 0x1000;
              iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
              cVar3 = (char)(iVar4 >> 0x1f);
              uVar5 = (uint)(char)((cVar3 * '\b' |
                                   (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) -
                                  cVar3);
              if ((int)uVar5 < 0) {
                uVar5 = uVar5 + 8;
              }
              uVar5 = uVar5 & 0xff;
            }
          }
          uVar5 = FUN_801ee140(param_1,uVar5,1);
        }
        uVar6 = 0x16;
        if (param_1 != 0) {
          uVar5 = uVar5 & 0xff;
          if (uVar5 == 8) {
            uVar6 = 0xb;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_58);
              local_54 = local_54 + uVar5 * 0x2000;
              iVar4 = local_54 >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_54 * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            if (*(int *)(param_1 + 0x20c) == iVar4) {
              uVar6 = 9;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_64);
                local_60 = local_60 + uVar5 * 0x2000;
                iVar4 = local_60 >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_60 * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              *(int *)(param_1 + 0x20c) = iVar4;
              uVar6 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 9;
            }
          }
        }
        return uVar6;
      }
    }
    if (*(short *)(param_1 + 0x1fe) < 1) {
      uStack_2c = rand_();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        *(undefined2 *)(param_1 + 0x1fe) = 300;
        uVar5 = 8;
        if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 != 0)) {
          uVar5 = 0;
          if (param_1 != 0) {
            if ((iVar4 != 0) && (&uStack00000000 != (undefined1 *)0x70)) {
              FUN_801c588c(param_1 + 0x38,iVar4 + 0x44,auStack_70);
            }
            uVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_b8);
              uVar5 = (local_6c - local_b4) + 0x1000;
              iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
              cVar3 = (char)(iVar4 >> 0x1f);
              uVar5 = (uint)(char)((cVar3 * '\b' |
                                   (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) -
                                  cVar3);
              if ((int)uVar5 < 0) {
                uVar5 = uVar5 + 8;
              }
              uVar5 = uVar5 & 0xff;
            }
          }
          uVar5 = FUN_801edf24(param_1,uVar5);
        }
        uVar6 = 0x16;
        if (param_1 != 0) {
          uVar5 = uVar5 & 0xff;
          if (uVar5 == 8) {
            uVar6 = 0x10;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_7c);
              local_78 = local_78 + uVar5 * 0x2000;
              iVar4 = local_78 >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_78 * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            if (*(int *)(param_1 + 0x20c) == iVar4) {
              uVar6 = 0xe;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_88);
                local_84 = local_84 + uVar5 * 0x2000;
                iVar4 = local_84 >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_84 * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              *(int *)(param_1 + 0x20c) = iVar4;
              uVar6 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 0xe;
            }
          }
        }
        return uVar6;
      }
    }
    if ((param_2 != 0) || (16.0 <= dVar8)) {
      iVar4 = *(int *)(param_1 + 0x20c);
      uVar5 = 0;
      if (param_1 != 0) {
        FUN_801c5ab4(param_1,auStack_40);
        uVar5 = (iVar4 - local_3c) + 0x1000;
        iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
        cVar3 = (char)(iVar4 >> 0x1f);
        uVar5 = (uint)(char)((cVar3 * '\b' |
                             (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) - cVar3);
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 + 8;
        }
        uVar5 = uVar5 & 0xff;
      }
      uVar5 = FUN_801edf24(param_1,uVar5);
      uVar6 = 0x16;
      if (param_1 != 0) {
        uVar5 = uVar5 & 0xff;
        if (uVar5 == 8) {
          uVar6 = 4;
        }
        else {
          iVar4 = 0;
          if (param_1 != 0) {
            FUN_801c5ab4(param_1,auStack_94);
            local_90 = local_90 + uVar5 * 0x2000;
            iVar4 = local_90 >> 0x1f;
            iVar4 = (iVar4 * 0x10000 | (uint)(local_90 * 0x10000 + iVar4) >> 0x10) - iVar4;
          }
          if (*(int *)(param_1 + 0x20c) == iVar4) {
            uVar6 = 2;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_a0);
              local_9c = local_9c + uVar5 * 0x2000;
              iVar4 = local_9c >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_9c * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            *(int *)(param_1 + 0x20c) = iVar4;
            uVar6 = 7;
            *(undefined1 *)(param_1 + 0x21d) = 2;
          }
        }
      }
    }
    else {
      uVar6 = *(undefined2 *)(param_1 + 0x168);
    }
  }
  return uVar6;
}

/* 801ed074 FUN_801ed074 - 1576 bytes, called from 1 place: FUN_801ebc5c
 *   Uses: rand_.
 */
undefined2 FUN_801ed074(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  ushort uVar7;
  double dVar8;
  double dVar9;
  undefined1 uStack00000000;
  undefined1 auStack_b8 [4];
  int local_b4;
  undefined1 auStack_ac [4];
  int local_a8;
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined1 auStack_94 [4];
  int local_90;
  undefined1 auStack_88 [4];
  int local_84;
  undefined1 auStack_7c [4];
  int local_78;
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_30;
  uint uStack_2c;

  uVar6 = 0x16;
  if (param_1 != 0) {
    dVar8 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    if (*(short *)(param_1 + 0x1fc) < 1) {
      uVar7 = 0;
      uStack_2c = rand_();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar7 = (ushort)*(byte *)(param_1 + 0x21c);
      }
      if (uVar7 != 0) {
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
          if ((uVar7 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar7;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
        }
        return 6;
      }
    }
    if (4.0 <= dVar8) {
      bVar2 = true;
      if (param_1 != 0) {
        bVar2 = false;
        bVar1 = false;
        iVar4 = FUN_801c6068(param_1,0xf);
        if (iVar4 != 0) {
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) != 0.0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          dVar9 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) <= dVar9)
          {
            bVar2 = true;
          }
        }
      }
      if (bVar2) {
        uVar5 = 8;
        if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 != 0)) {
          uVar5 = 0;
          if (param_1 != 0) {
            if ((iVar4 != 0) && (&uStack00000000 != &DAT_0000004c)) {
              FUN_801c588c(param_1 + 0x38,iVar4 + 0x44,auStack_4c);
            }
            uVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_ac);
              uVar5 = (local_48 - local_a8) + 0x1000;
              iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
              cVar3 = (char)(iVar4 >> 0x1f);
              uVar5 = (uint)(char)((cVar3 * '\b' |
                                   (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) -
                                  cVar3);
              if ((int)uVar5 < 0) {
                uVar5 = uVar5 + 8;
              }
              uVar5 = uVar5 & 0xff;
            }
          }
          uVar5 = FUN_801ee140(param_1,uVar5,1);
        }
        uVar6 = 0x16;
        if (param_1 != 0) {
          uVar5 = uVar5 & 0xff;
          if (uVar5 == 8) {
            uVar6 = 0xb;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_58);
              local_54 = local_54 + uVar5 * 0x2000;
              iVar4 = local_54 >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_54 * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            if (*(int *)(param_1 + 0x20c) == iVar4) {
              uVar6 = 9;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_64);
                local_60 = local_60 + uVar5 * 0x2000;
                iVar4 = local_60 >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_60 * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              *(int *)(param_1 + 0x20c) = iVar4;
              uVar6 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 9;
            }
          }
        }
        return uVar6;
      }
    }
    if (*(short *)(param_1 + 0x1fe) < 1) {
      uStack_2c = rand_();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        *(undefined2 *)(param_1 + 0x1fe) = 300;
        uVar5 = 8;
        if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 != 0)) {
          uVar5 = 0;
          if (param_1 != 0) {
            if ((iVar4 != 0) && (&uStack00000000 != (undefined1 *)0x70)) {
              FUN_801c588c(param_1 + 0x38,iVar4 + 0x44,auStack_70);
            }
            uVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_b8);
              uVar5 = (local_6c - local_b4) + 0x1000;
              iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
              cVar3 = (char)(iVar4 >> 0x1f);
              uVar5 = (uint)(char)((cVar3 * '\b' |
                                   (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) -
                                  cVar3);
              if ((int)uVar5 < 0) {
                uVar5 = uVar5 + 8;
              }
              uVar5 = uVar5 & 0xff;
            }
          }
          uVar5 = FUN_801edf24(param_1,uVar5);
        }
        uVar6 = 0x16;
        if (param_1 != 0) {
          uVar5 = uVar5 & 0xff;
          if (uVar5 == 8) {
            uVar6 = 0x10;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_7c);
              local_78 = local_78 + uVar5 * 0x2000;
              iVar4 = local_78 >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_78 * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            if (*(int *)(param_1 + 0x20c) == iVar4) {
              uVar6 = 0xe;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_88);
                local_84 = local_84 + uVar5 * 0x2000;
                iVar4 = local_84 >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_84 * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              *(int *)(param_1 + 0x20c) = iVar4;
              uVar6 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 0xe;
            }
          }
        }
        return uVar6;
      }
    }
    if ((param_2 != 0) || (4.0 <= dVar8)) {
      iVar4 = *(int *)(param_1 + 0x20c);
      uVar5 = 0;
      if (param_1 != 0) {
        FUN_801c5ab4(param_1,auStack_40);
        uVar5 = (iVar4 - local_3c) + 0x1000;
        iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
        cVar3 = (char)(iVar4 >> 0x1f);
        uVar5 = (uint)(char)((cVar3 * '\b' |
                             (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) - cVar3);
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 + 8;
        }
        uVar5 = uVar5 & 0xff;
      }
      uVar5 = FUN_801edf24(param_1,uVar5);
      uVar6 = 0x16;
      if (param_1 != 0) {
        uVar5 = uVar5 & 0xff;
        if (uVar5 == 8) {
          uVar6 = 4;
        }
        else {
          iVar4 = 0;
          if (param_1 != 0) {
            FUN_801c5ab4(param_1,auStack_94);
            local_90 = local_90 + uVar5 * 0x2000;
            iVar4 = local_90 >> 0x1f;
            iVar4 = (iVar4 * 0x10000 | (uint)(local_90 * 0x10000 + iVar4) >> 0x10) - iVar4;
          }
          if (*(int *)(param_1 + 0x20c) == iVar4) {
            uVar6 = 2;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_a0);
              local_9c = local_9c + uVar5 * 0x2000;
              iVar4 = local_9c >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_9c * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            *(int *)(param_1 + 0x20c) = iVar4;
            uVar6 = 7;
            *(undefined1 *)(param_1 + 0x21d) = 2;
          }
        }
      }
    }
    else {
      uVar6 = *(undefined2 *)(param_1 + 0x168);
    }
  }
  return uVar6;
}

/* 801ed69c FUN_801ed69c - 1060 bytes, called from 2 places: FUN_801ebc5c
 *   Uses: rand_.
 */
undefined2 FUN_801ed69c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  ushort uVar7;
  double dVar8;
  double dVar9;
  undefined1 uStack00000000;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_44 [4];
  int local_40;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_28;
  uint uStack_24;

  uVar6 = 0x16;
  if (param_1 != 0) {
    dVar8 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    iVar4 = FUN_801c57f4((double)(*(float *)(param_1 + 0x164) * 0.5),param_1 + 0x38,
                         *(int *)(param_1 + 0x1c8) + 0x44);
    if (iVar4 == 0) {
      if (*(short *)(param_1 + 0x1fc) < 1) {
        uVar7 = 0;
        uStack_24 = rand_();
        uStack_24 = uStack_24 ^ 0x80000000;
        local_28 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) * 3.0517578e-05 <
            0.5) {
          uVar7 = (ushort)*(byte *)(param_1 + 0x21c);
        }
        if (uVar7 != 0) {
          if (param_1 != 0) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(undefined4 *)(param_1 + 0x60) = 0;
            *(undefined4 *)(param_1 + 100) = 0;
            *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
            *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
            if ((uVar7 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
              *(ushort *)(param_1 + 0x170) = uVar7;
              FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
            }
          }
          return 0x12;
        }
      }
      if (4.0 <= dVar8) {
        bVar2 = true;
        if (param_1 != 0) {
          bVar2 = false;
          bVar1 = false;
          iVar4 = FUN_801c6068(param_1,0xf);
          if (iVar4 != 0) {
            local_28 = 0x43300000;
            uStack_24 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
            if ((float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) != 0.0) {
              bVar1 = true;
            }
          }
          if (bVar1) {
            dVar9 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
            local_28 = 0x43300000;
            uStack_24 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
            if ((double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) <=
                dVar9) {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          uVar5 = 8;
          if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 != 0)) {
            uVar5 = 0;
            if (param_1 != 0) {
              if ((iVar4 != 0) && (&uStack00000000 != &DAT_00000044)) {
                FUN_801c588c(param_1 + 0x38,iVar4 + 0x44,auStack_44);
              }
              uVar5 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_68);
                uVar5 = (local_40 - local_64) + 0x1000;
                iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
                cVar3 = (char)(iVar4 >> 0x1f);
                uVar5 = (uint)(char)((cVar3 * '\b' |
                                     (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) -
                                    cVar3);
                if ((int)uVar5 < 0) {
                  uVar5 = uVar5 + 8;
                }
                uVar5 = uVar5 & 0xff;
              }
            }
            uVar5 = FUN_801ee140(param_1,uVar5,1);
          }
          uVar6 = 0x16;
          if (param_1 != 0) {
            uVar5 = uVar5 & 0xff;
            if (uVar5 == 8) {
              uVar6 = 0xb;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_50);
                local_4c = local_4c + uVar5 * 0x2000;
                iVar4 = local_4c >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_4c * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              if (*(int *)(param_1 + 0x20c) == iVar4) {
                uVar6 = 9;
              }
              else {
                iVar4 = 0;
                if (param_1 != 0) {
                  FUN_801c5ab4(param_1,auStack_5c);
                  local_58 = local_58 + uVar5 * 0x2000;
                  iVar4 = local_58 >> 0x1f;
                  iVar4 = (iVar4 * 0x10000 | (uint)(local_58 * 0x10000 + iVar4) >> 0x10) - iVar4;
                }
                *(int *)(param_1 + 0x20c) = iVar4;
                uVar6 = 7;
                *(undefined1 *)(param_1 + 0x21d) = 9;
              }
            }
          }
          return uVar6;
        }
      }
      if ((param_2 != 0) || (16.0 <= dVar8)) {
        DAT_802f6830 = *(undefined4 *)(param_1 + 0x164);
        if ((param_1 != 0) &&
           ((*(int *)(param_1 + 0x1c8) != 0 && (&uStack00000000 != (undefined1 *)0x38)))) {
          FUN_801c588c(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44,auStack_38);
        }
        uVar6 = 7;
        *(undefined4 *)(param_1 + 0x20c) = local_34;
        *(undefined1 *)(param_1 + 0x21d) = 0xe;
      }
      else {
        uVar6 = *(undefined2 *)(param_1 + 0x168);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c8) + 0x4c);
      FUN_801c5ab4(param_1,auStack_38);
      uVar6 = 7;
      *(undefined4 *)(param_1 + 0x20c) = local_34;
      *(undefined1 *)(param_1 + 0x21d) = 0x13;
    }
  }
  return uVar6;
}

/* 801edac0 FUN_801edac0 - 1124 bytes, called from 2 places: FUN_801ebc5c
 *   Uses: rand_.
 */
undefined2 FUN_801edac0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  ushort uVar7;
  double dVar8;
  undefined1 uStack00000000;
  undefined1 auStack_88 [4];
  int local_84;
  undefined1 auStack_7c [4];
  int local_78;
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_30;
  uint uStack_2c;

  uVar6 = 0x16;
  if (param_1 != 0) {
    dVar8 = (double)FUN_801c59f8(param_1 + 0x38,param_1 + 0x104);
    if (*(short *)(param_1 + 0x1fc) < 1) {
      uVar7 = 0;
      uStack_2c = rand_();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0) * 3.0517578e-05 < 0.5
         ) {
        uVar7 = (ushort)*(byte *)(param_1 + 0x21c);
      }
      if (uVar7 != 0) {
        if (param_1 != 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x40);
          if ((uVar7 != *(ushort *)(param_1 + 0x170)) && (param_1 != 0)) {
            *(ushort *)(param_1 + 0x170) = uVar7;
            FUN_801c5bf4(param_1,*(undefined2 *)(param_1 + 0x170));
          }
        }
        return 0xd;
      }
    }
    if ((param_2 != 0) || (4.0 <= dVar8)) {
      bVar2 = true;
      if (param_1 != 0) {
        bVar2 = false;
        bVar1 = false;
        iVar4 = FUN_801c6068(param_1,0xf);
        if (iVar4 != 0) {
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) != 0.0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          dVar8 = (double)FUN_801c59f8(param_1 + 0x38,*(int *)(param_1 + 0x1c8) + 0x44);
          local_30 = 0x43300000;
          uStack_2c = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c8) + 0x10) + 0x2c);
          if ((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) <= dVar8)
          {
            bVar2 = true;
          }
        }
      }
      if (bVar2) {
        uVar5 = 8;
        if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 != 0)) {
          uVar5 = 0;
          if (param_1 != 0) {
            if ((iVar4 != 0) && (&uStack00000000 != &DAT_0000004c)) {
              FUN_801c588c(param_1 + 0x38,iVar4 + 0x44,auStack_4c);
            }
            uVar5 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_88);
              uVar5 = (local_48 - local_84) + 0x1000;
              iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
              cVar3 = (char)(iVar4 >> 0x1f);
              uVar5 = (uint)(char)((cVar3 * '\b' |
                                   (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) -
                                  cVar3);
              if ((int)uVar5 < 0) {
                uVar5 = uVar5 + 8;
              }
              uVar5 = uVar5 & 0xff;
            }
          }
          uVar5 = FUN_801ee140(param_1,uVar5,1);
        }
        uVar6 = 0x16;
        if (param_1 != 0) {
          uVar5 = uVar5 & 0xff;
          if (uVar5 == 8) {
            uVar6 = 0xb;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_58);
              local_54 = local_54 + uVar5 * 0x2000;
              iVar4 = local_54 >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_54 * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            if (*(int *)(param_1 + 0x20c) == iVar4) {
              uVar6 = 9;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_64);
                local_60 = local_60 + uVar5 * 0x2000;
                iVar4 = local_60 >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_60 * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              *(int *)(param_1 + 0x20c) = iVar4;
              uVar6 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 9;
            }
          }
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0x20c);
        uVar5 = 0;
        if (param_1 != 0) {
          FUN_801c5ab4(param_1,auStack_40);
          uVar5 = (iVar4 - local_3c) + 0x1000;
          iVar4 = ((int)uVar5 >> 0xd) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1fff) != 0);
          cVar3 = (char)(iVar4 >> 0x1f);
          uVar5 = (uint)(char)((cVar3 * '\b' |
                               (byte)((uint)(iVar4 * 0x20000000 + (iVar4 >> 0x1f)) >> 0x1d)) - cVar3
                              );
          if ((int)uVar5 < 0) {
            uVar5 = uVar5 + 8;
          }
          uVar5 = uVar5 & 0xff;
        }
        uVar5 = FUN_801edf24(param_1,uVar5);
        uVar6 = 0x16;
        if (param_1 != 0) {
          uVar5 = uVar5 & 0xff;
          if (uVar5 == 8) {
            uVar6 = 4;
          }
          else {
            iVar4 = 0;
            if (param_1 != 0) {
              FUN_801c5ab4(param_1,auStack_70);
              local_6c = local_6c + uVar5 * 0x2000;
              iVar4 = local_6c >> 0x1f;
              iVar4 = (iVar4 * 0x10000 | (uint)(local_6c * 0x10000 + iVar4) >> 0x10) - iVar4;
            }
            if (*(int *)(param_1 + 0x20c) == iVar4) {
              uVar6 = 2;
            }
            else {
              iVar4 = 0;
              if (param_1 != 0) {
                FUN_801c5ab4(param_1,auStack_7c);
                local_78 = local_78 + uVar5 * 0x2000;
                iVar4 = local_78 >> 0x1f;
                iVar4 = (iVar4 * 0x10000 | (uint)(local_78 * 0x10000 + iVar4) >> 0x10) - iVar4;
              }
              *(int *)(param_1 + 0x20c) = iVar4;
              uVar6 = 7;
              *(undefined1 *)(param_1 + 0x21d) = 2;
            }
          }
        }
      }
    }
    else {
      uVar6 = *(undefined2 *)(param_1 + 0x168);
    }
  }
  return uVar6;
}

/* 801edf24 FUN_801edf24 - 540 bytes, called from 5 places: FUN_801eca2c, FUN_801ed074, FUN_801edac0
 *   Uses: rand_, __cvt_fp2unsigned.
 */
byte FUN_801edf24(int param_1,byte param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint unaff_r31;
  undefined1 uStack00000000;
  byte local_68 [8];
  byte local_60 [24];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  bVar4 = 8;
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) && (param_2 < 8)) {
    local_60[0] = 0;
    pbVar6 = local_60;
    uVar5 = 8;
    local_60[1] = 1;
    local_60[2] = 2;
    local_60[3] = 3;
    local_60[4] = 4;
    local_60[5] = 5;
    local_60[6] = 6;
    local_60[7] = 7;
    uVar2 = rand_();
    uStack_44 = uVar2 ^ 0x80000000;
    local_48 = 0x43300000;
    if ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) *
        3.0517578e-05 < 0.9) {
      if ((&uStack00000000 != &SUB_00000060) && (&uStack00000000 != (undefined1 *)0x68)) {
        iVar3 = 0;
        unaff_r31 = 0;
        do {
          local_48 = 0x43300000;
          uStack_44 = (uint)*pbVar6 - (uint)param_2 ^ 0x80000000;
          uVar2 = __cvt_fp2unsigned((double)ABS((float)((double)CONCAT44(0x43300000,uStack_44) -
                                                  4503601774854144.0)));
          uVar2 = uVar2 & 7;
          if (4 < uVar2) {
            uVar2 = 8 - uVar2;
          }
          if (uVar2 < 2) {
            local_68[unaff_r31] = *pbVar6;
            unaff_r31 = unaff_r31 + 1;
          }
          iVar3 = iVar3 + 1;
          pbVar6 = pbVar6 + 1;
        } while (iVar3 < 8);
      }
      uVar5 = unaff_r31 & 0xff;
    }
    bVar4 = 8;
    if (&uStack00000000 != (undefined1 *)0x68) {
      uStack_44 = rand_();
      uStack_44 = uStack_44 ^ 0x80000000;
      local_48 = 0x43300000;
      uStack_3c = uVar5 + 1 ^ 0x80000000;
      local_40 = 0x43300000;
      uVar2 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uStack_3c) -
                                           4503601774854144.0) *
                                   (float)((double)CONCAT44(0x43300000,uStack_44) -
                                          4503601774854144.0) * 3.0517578e-05));
      if (uVar2 < uVar5) {
        bVar4 = local_68[uVar2];
      }
      else {
        bVar4 = 8;
      }
    }
    if (bVar4 != 8) {
      bVar1 = false;
      if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
        FUN_801c5ab4(param_1,local_60 + 8);
        bVar1 = true;
      }
      if (!bVar1) {
        bVar4 = 8;
      }
    }
  }
  return bVar4;
}

/* 801ee140 FUN_801ee140 - 484 bytes, called from 4 places: FUN_801eca2c, FUN_801ed074, FUN_801ed69c, FUN_801edac0
 *   Uses: __cvt_fp2unsigned, rand_.
 */
byte FUN_801ee140(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint unaff_r30;
  undefined1 uStack00000000;
  byte local_68 [8];
  byte local_60 [24];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;

  bVar3 = 8;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    if ((param_2 & 0xff) < 8) {
      iVar5 = 0;
      local_60[0] = 0;
      pbVar4 = local_60;
      local_60[1] = 1;
      local_60[2] = 2;
      local_60[3] = 3;
      local_60[4] = 4;
      local_60[5] = 5;
      local_60[6] = 6;
      local_60[7] = 7;
      if ((&uStack00000000 != &SUB_00000060) && (&uStack00000000 != (undefined1 *)0x68)) {
        unaff_r30 = 0;
        do {
          local_48 = 0x43300000;
          uStack_44 = (uint)*pbVar4 - (param_2 & 0xff) ^ 0x80000000;
          uVar2 = __cvt_fp2unsigned((double)ABS((float)((double)CONCAT44(0x43300000,uStack_44) -
                                                  4503601774854144.0)));
          uVar2 = uVar2 & 7;
          if (4 < uVar2) {
            uVar2 = 8 - uVar2;
          }
          if (uVar2 <= (param_3 & 0xff)) {
            local_68[unaff_r30] = *pbVar4;
            unaff_r30 = unaff_r30 + 1;
          }
          iVar5 = iVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (iVar5 < 8);
      }
      bVar3 = 8;
      if (&uStack00000000 != (undefined1 *)0x68) {
        uStack_44 = rand_();
        uStack_44 = uStack_44 ^ 0x80000000;
        uStack_3c = (unaff_r30 & 0xff) + 1 ^ 0x80000000;
        local_48 = 0x43300000;
        local_40 = 0x43300000;
        uVar2 = __cvt_fp2unsigned((double)((float)((double)CONCAT44(0x43300000,uStack_3c) -
                                             4503601774854144.0) *
                                     (float)((double)CONCAT44(0x43300000,uStack_44) -
                                            4503601774854144.0) * 3.0517578e-05));
        if (uVar2 < (unaff_r30 & 0xff)) {
          bVar3 = local_68[uVar2];
        }
        else {
          bVar3 = 8;
        }
      }
      if (bVar3 != 8) {
        bVar1 = false;
        if ((param_1 != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
          FUN_801c5ab4(param_1,local_60 + 8);
          bVar1 = true;
        }
        if (!bVar1) {
          bVar3 = 8;
        }
      }
    }
  }
  return bVar3;
}

/* 801ee324 FUN_801ee324 - 32 bytes, called from 9 places: FUN_80076584 */
int FUN_801ee324(char *param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (*param_1 == param_2) {
    iVar1 = (int)*(short *)(param_1 + 2);
  }
  return iVar1;
}

/* 80222224 FUN_80222224 - 448 bytes, called from 5 places: FUN_800d1b5c, FUN_800dcf18, FUN_800dd630, FUN_80110aa0, FUN_8011605c
 *   Uses: memset_.
 *   Same function in the Dreamcast version: FUN_8c0359e0.
 */
undefined4 * FUN_80222224(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_801e1a74(1,0x11c);
  if (puVar2 != (undefined4 *)0x0) {
    memset_(puVar2,0,0x11c);
    puVar2[6] = puVar2 + 0x3e;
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
    uVar1 = param_1[4];
    puVar2[0x11] = param_1[3];
    puVar2[0x12] = uVar1;
    puVar2[0x13] = param_1[5];
    uVar1 = param_1[7];
    puVar2[0x14] = param_1[6];
    puVar2[0x15] = uVar1;
    puVar2[0x16] = param_1[8];
    uVar1 = param_1[10];
    puVar2[0x17] = param_1[9];
    puVar2[0x18] = uVar1;
    puVar2[0x19] = param_1[0xb];
    uVar1 = param_1[0xd];
    puVar2[0x1a] = param_1[0xc];
    puVar2[0x1b] = uVar1;
    puVar2[0x1c] = param_1[0xe];
    uVar1 = param_1[0x10];
    puVar2[0x1d] = param_1[0xf];
    puVar2[0x1e] = uVar1;
    puVar2[0x1f] = param_1[0x11];
    uVar1 = param_1[0x13];
    puVar2[0x20] = param_1[0x12];
    puVar2[0x21] = uVar1;
    puVar2[0x22] = param_1[0x14];
    uVar1 = param_1[0x16];
    puVar2[0x23] = param_1[0x15];
    puVar2[0x24] = uVar1;
    puVar2[0x25] = param_1[0x17];
    FUN_80221048(puVar2 + 0xe);
    puVar2[0xd] = 0;
  }
  return puVar2;
}

/* 802223e4 FUN_802223e4 - 240 bytes, called from 1 place: FUN_80222b30 */
int * FUN_802223e4(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 == 1) {
    DAT_8030e808 = 1;
    iVar1 = FUN_8028f884(param_2 + 5,param_1);
    if (iVar1 == 0) {
      param_2 = param_2 + 9;
    }
    else {
      param_2 = (int *)0x0;
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      DAT_8030e808 = 0;
      iVar1 = FUN_8028dd5c(param_2 + 0x19,param_1);
      if (iVar1 == 0) {
        param_2 = param_2 + 0x31;
      }
      else {
        param_2 = (int *)0x0;
      }
    }
  }
  else if (iVar1 < 3) {
    DAT_8030e808 = 2;
    iVar1 = FUN_8028f408(param_1,param_2 + 8);
    if (iVar1 == 0) {
      param_2 = param_2 + 0xf;
    }
    else {
      param_2 = (int *)0x0;
    }
  }
  return param_2;
}

/* 802224d4 FUN_802224d4 - 236 bytes, called from 1 place: FUN_80222b30 */
int * FUN_802224d4(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 == 1) {
    DAT_8030e808 = 1;
    iVar1 = FUN_8028f95c(param_1,param_2 + 5);
    if (iVar1 == 0) {
      param_2 = param_2 + 9;
    }
    else {
      param_2 = (int *)0x0;
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      DAT_8030e808 = 0;
      iVar1 = FUN_8028ed64(param_2 + 0x19,param_1);
      if (iVar1 == 0) {
        param_2 = param_2 + 0x31;
      }
      else {
        param_2 = (int *)0x0;
      }
    }
  }
  else if (iVar1 < 3) {
    DAT_8030e808 = 2;
    iVar1 = FUN_8028f884(param_1,param_2 + 8);
    if (iVar1 == 0) {
      param_2 = param_2 + 0xf;
    }
    else {
      param_2 = (int *)0x0;
    }
  }
  return param_2;
}

/* 802225c0 FUN_802225c0 - 232 bytes, called from 1 place: FUN_80222b30 */
int * FUN_802225c0(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 == 1) {
    DAT_8030e808 = 1;
    iVar1 = FUN_8028ed64(param_1,param_2 + 5);
    if (iVar1 == 0) {
      param_2 = param_2 + 9;
    }
    else {
      param_2 = (int *)0x0;
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      DAT_8030e808 = 0;
      iVar1 = FUN_8028dae4(param_1,param_2 + 0x19);
      if (iVar1 == 0) {
        param_2 = param_2 + 0x31;
      }
      else {
        param_2 = (int *)0x0;
      }
    }
  }
  else if (iVar1 < 3) {
    DAT_8030e808 = 2;
    iVar1 = FUN_8028dd5c(param_1,param_2 + 8);
    if (iVar1 == 0) {
      param_2 = param_2 + 0xf;
    }
    else {
      param_2 = (int *)0x0;
    }
  }
  return param_2;
}

/* 802226a8 FUN_802226a8 - 400 bytes, called from 1 place: FUN_80222838
 *   Uses: matrix_transform_point.
 *   Same function in the Dreamcast version: FUN_8c0351e0.
 */
int * FUN_802226a8(undefined4 param_1,float *param_2,int *param_3)

{
  float fVar1;
  int iVar2;

  iVar2 = *param_3;
  if (iVar2 == 1) {
    matrix_transform_point(param_1,param_3 + 1,param_3 + 5);
    if (param_2 == (float *)0x0) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = *param_2;
      if (*param_2 < param_2[1]) {
        fVar1 = param_2[1];
      }
      if (fVar1 < param_2[2]) {
        fVar1 = param_2[2];
      }
    }
    param_3[8] = (int)((float)param_3[4] * fVar1);
    param_3 = param_3 + 9;
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      if (param_2 != (float *)0x0) {
        FUN_802923e0((double)*param_2,(double)param_2[1],(double)param_2[2]);
      }
      matrix_transform_point(param_1,param_3 + 1,param_3 + 0x19);
      matrix_transform_point(param_1,param_3 + 4,param_3 + 0x1c);
      matrix_transform_point(param_1,param_3 + 7,param_3 + 0x1f);
      matrix_transform_point(param_1,param_3 + 10,param_3 + 0x22);
      matrix_transform_point(param_1,param_3 + 0xd,param_3 + 0x25);
      matrix_transform_point(param_1,param_3 + 0x10,param_3 + 0x28);
      matrix_transform_point(param_1,param_3 + 0x13,param_3 + 0x2b);
      matrix_transform_point(param_1,param_3 + 0x16,param_3 + 0x2e);
      param_3 = param_3 + 0x31;
    }
  }
  else if (iVar2 < 3) {
    matrix_transform_point(param_1,param_3 + 1,param_3 + 8);
    matrix_transform_point(param_1,param_3 + 4,param_3 + 0xb);
    param_3[0xe] = param_3[7];
    param_3 = param_3 + 0xf;
  }
  return param_3;
}

/* 80222838 FUN_80222838 - 228 bytes, called from 97 places: FUN_800912fc, FUN_80091cbc, FUN_80092878, FUN_80093668, FUN_80094144, ...
 *   Uses: matrix_unit, matrix_translate.
 *   Same function in the Dreamcast version: FUN_8c0350c0.
 */
void FUN_80222838(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_48 [64];

  matrix_unit(auStack_48);
  pfVar1 = *(float **)(param_1 + 0x18);
  if (pfVar1 != (float *)0x0) {
    matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],auStack_48);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_802922b0(auStack_48,*puVar3,puVar3[1],puVar3[2]);
  }
  pfVar1 = *(float **)(param_1 + 0x24);
  if (pfVar1 != (float *)0x0) {
    matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],auStack_48);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_802922b0(auStack_48,*puVar3,puVar3[1],puVar3[2]);
  }
  iVar2 = param_1 + 0x34;
  for (iVar4 = 0; iVar4 < *(short *)(param_1 + 0xc); iVar4 = iVar4 + 1) {
    iVar2 = FUN_802226a8(auStack_48,*(undefined4 *)(param_1 + 0x1c),iVar2);
  }
  return;
}

/* 8022291c FUN_8022291c - 20 bytes, called from 1 place: FUN_80225fdc */
void FUN_8022291c(void)

{
  DAT_80347520 = 0;
  DAT_80347524 = 0;
  DAT_8034751c = 0;
  return;
}

/* 80222930 FUN_80222930 - 52 bytes, called from 3 places: FUN_80096da4, FUN_800dcf18, FUN_800dd630
 *   Uses: memFree.
 */
void FUN_80222930(undefined4 param_1)

{
  FUN_80222964();
  memFree(param_1);
  return;
}

/* 80222964 FUN_80222964 - 148 bytes, called from 22 places: FUN_800d8584, FUN_800d8990, FUN_800d8e88, FUN_800d93b8, FUN_800df74c, ...
 *   Same function in the Dreamcast version: FUN_8c034fbc.
 */
void FUN_80222964(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  for (iVar1 = DAT_80347524; (iVar1 != 0 && (param_1 != iVar1)); iVar1 = *(int *)(iVar1 + 0x30)) {
  }
  if (iVar1 == 0) {
    return;
  }
  DAT_8034751c = DAT_8034751c + -1;
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      DAT_80347524 = iVar2;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      return;
    }
    *(int *)(iVar1 + 0x30) = iVar2;
    *(int *)(iVar2 + 0x2c) = iVar1;
    return;
  }
  if (iVar1 == 0) {
    DAT_80347520 = 0;
    DAT_80347524 = 0;
    return;
  }
  DAT_80347520 = iVar1;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  return;
}

/* 802229f8 FUN_802229f8 - 312 bytes, called from 16 places: FUN_80096570, FUN_800d8584, FUN_800d8990, FUN_800d8e88, FUN_800d93b8, ...
 *   Same function in the Dreamcast version: FUN_8c034e4e.
 */
void FUN_802229f8(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (DAT_8034751c == 0) {
    DAT_8034751c = 1;
    DAT_80347520 = param_1;
    DAT_80347524 = param_1;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  if (*(ushort *)(param_1 + 0xe) == 0xffffffff) {
    for (iVar1 = DAT_80347520; (iVar1 != 0 && (param_1 != iVar1)); iVar1 = *(int *)(iVar1 + 0x2c)) {
    }
    if (iVar1 == 0) {
      DAT_8034751c = DAT_8034751c + 1;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(int *)(param_1 + 0x2c) = DAT_80347520;
      *(int *)(DAT_80347520 + 0x30) = param_1;
      DAT_80347520 = param_1;
      return;
    }
    return;
  }
  iVar2 = 0;
  for (iVar1 = DAT_80347524; (iVar1 != 0 && (param_1 != iVar1)); iVar1 = *(int *)(iVar1 + 0x30)) {
    if ((iVar2 == 0) && ((uint)*(ushort *)(param_1 + 0xe) < (uint)*(ushort *)(iVar1 + 0xe))) {
      iVar2 = iVar1;
    }
  }
  if (iVar1 != 0) {
    return;
  }
  DAT_8034751c = DAT_8034751c + 1;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(int *)(param_1 + 0x2c) = DAT_80347520;
    *(int *)(DAT_80347520 + 0x30) = param_1;
    DAT_80347520 = param_1;
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x2c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x30) = iVar2;
    *(int *)(iVar2 + 0x2c) = param_1;
    DAT_80347524 = param_1;
    return;
  }
  *(int *)(iVar1 + 0x30) = param_1;
  *(int *)(iVar2 + 0x2c) = param_1;
  *(int *)(param_1 + 0x2c) = iVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  return;
}

/* 80222b30 FUN_80222b30 - 336 bytes, called from 12 places: FUN_800cf944, FUN_800d6618, FUN_8010250c, FUN_80108e30, FUN_80222e00, ... */
undefined4 FUN_80222b30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)(param_1 + 0x34);
  iVar4 = 0;
  DAT_8030e804 = *(undefined4 *)(param_1 + 0x10);
  DAT_8030e810 = *(undefined4 *)(param_2 + 0x10);
  do {
    if (*(short *)(param_1 + 0xc) <= iVar4) {
      return 0;
    }
    iVar2 = param_2 + 0x34;
    DAT_8030e800 = piVar5;
    for (iVar3 = 0; iVar3 < *(short *)(param_2 + 0xc); iVar3 = iVar3 + 1) {
      iVar1 = *piVar5;
      DAT_8030e80c = iVar2;
      if (iVar1 == 1) {
        iVar2 = FUN_802224d4(piVar5 + 5);
        DAT_8030e7fc = 1;
      }
      else if (iVar1 < 1) {
        if (-1 < iVar1) {
          iVar2 = FUN_802225c0(piVar5 + 0x19);
          DAT_8030e7fc = 0;
        }
      }
      else if (iVar1 < 3) {
        iVar2 = FUN_802223e4(piVar5 + 8);
        DAT_8030e7fc = 2;
      }
      if (iVar2 == 0) {
        return 1;
      }
    }
    iVar2 = *piVar5;
    if (iVar2 == 1) {
      piVar5 = piVar5 + 9;
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        piVar5 = piVar5 + 0x31;
      }
    }
    else if (iVar2 < 3) {
      piVar5 = piVar5 + 0xf;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

/* 80222c80 FUN_80222c80 - 384 bytes, called from 1 place: FUN_80100bf8
 *   Same function in the Dreamcast version: FUN_8c034c5a.
 */
int FUN_80222c80(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int unaff_r29;

  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x1bc) = 0;
  }
  uVar1 = FUN_801c8a0c(param_1 + 0x24);
  if ((uVar1 == 0xffffffff) || (uVar1 >> 0x10 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (param_2 == 0) {
      if (((**(int **)(param_1 + 0x14) != 0) &&
          (unaff_r29 = FUN_801da4d0((*(int **)(param_1 + 0x14))[1]), unaff_r29 != 0)) &&
         (iVar2 = FUN_801c7d0c(unaff_r29 + 8), iVar2 != 0)) {
        *(int *)(iVar2 + 0x18) = param_1 + 0x44;
        *(int *)(iVar2 + 0x1c) = param_1 + 0x5c;
      }
    }
    else {
      iVar3 = *(int *)(param_2 + 0xe4);
      if (iVar3 != 0) {
        iVar2 = FUN_801c7d0c(iVar3 + 8);
        *(int *)(param_2 + 0x1bc) = iVar2;
        unaff_r29 = iVar3;
        if (*(int *)(param_2 + 0x1bc) != 0) {
          *(int *)(iVar2 + 0x18) = param_2 + 0x38;
          *(int *)(iVar2 + 0x1c) = param_2 + 0x50;
          *(int *)(iVar2 + 0x20) = param_2 + 0x44;
        }
      }
    }
    if (iVar2 != 0) {
      if (param_2 == 0) {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      else {
        *(int *)(iVar2 + 4) = param_2;
      }
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 4);
      *(uint *)(iVar2 + 0x10) = uVar1;
      FUN_80222838(iVar2);
      FUN_802229f8(iVar2);
      iVar3 = 0;
      for (puVar4 = (uint *)(unaff_r29 + 8); (iVar3 != 1 && (puVar4 != (uint *)0x0));
          puVar4 = (uint *)puVar4[0xb]) {
        iVar3 = iVar3 + 1;
      }
      for (; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[0xc]) {
        *puVar4 = *puVar4;
        *puVar4 = *puVar4 | 8;
      }
    }
  }
  return iVar2;
}

/* 80222e00 FUN_80222e00 - 276 bytes, called from 6 places: FUN_800f1e5c, FUN_80114950, FUN_801157e4, FUN_80115eac, FUN_801eaa08 */
undefined4 * FUN_80222e00(ushort param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_80347524;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((((puVar2 != param_2) && (-1 < *(short *)(puVar2 + 5))) &&
        (param_1 == (param_1 & *(ushort *)(puVar2 + 4)))) &&
       (iVar1 = FUN_80222b30(param_2,puVar2), iVar1 == 1)) break;
    puVar2 = (undefined4 *)puVar2[0xc];
  }
  if ((code *)*param_2 == (code *)0x0) {
    *(ushort *)(param_2 + 5) = *(ushort *)(param_2 + 5) | 0x4000;
  }
  else {
    iVar1 = (*(code *)*param_2)(param_2,puVar2);
    if (iVar1 != 0) {
      *(ushort *)(param_2 + 5) = *(ushort *)(param_2 + 5) | 0x4000;
    }
  }
  if ((code *)*puVar2 == (code *)0x0) {
    *(ushort *)(puVar2 + 5) = *(ushort *)(puVar2 + 5) | 0x4000;
  }
  else {
    iVar1 = (*(code *)*puVar2)(puVar2,param_2);
    if (iVar1 != 0) {
      *(ushort *)(puVar2 + 5) = *(ushort *)(puVar2 + 5) | 0x4000;
    }
  }
  return puVar2;
}

/* 80222f14 FUN_80222f14 - 248 bytes, called from 6 places: FUN_80108cc4, FUN_80110aa0, FUN_80117290, FUN_8011753c, FUN_80117be4 */
undefined4 * FUN_80222f14(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_2 + 0x30);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (((puVar2 != param_1) && (-1 < *(short *)(puVar2 + 5))) &&
       (iVar1 = FUN_80222b30(param_1,puVar2), iVar1 == 1)) break;
    puVar2 = (undefined4 *)puVar2[0xc];
  }
  if ((code *)*param_1 == (code *)0x0) {
    *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) | 0x4000;
  }
  else {
    iVar1 = (*(code *)*param_1)(param_1,puVar2);
    if (iVar1 != 0) {
      *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) | 0x4000;
    }
  }
  if ((code *)*puVar2 == (code *)0x0) {
    *(ushort *)(puVar2 + 5) = *(ushort *)(puVar2 + 5) | 0x4000;
  }
  else {
    iVar1 = (*(code *)*puVar2)(puVar2,param_1);
    if (iVar1 != 0) {
      *(ushort *)(puVar2 + 5) = *(ushort *)(puVar2 + 5) | 0x4000;
    }
  }
  return puVar2;
}

/* 8022300c FUN_8022300c - 248 bytes, called from 6 places: FUN_80108cc4, FUN_80110aa0, FUN_80117290, FUN_8011753c, FUN_80117be4 */
undefined4 * FUN_8022300c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_80347524;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (((puVar2 != param_1) && (-1 < *(short *)(puVar2 + 5))) &&
       (iVar1 = FUN_80222b30(param_1,puVar2), iVar1 == 1)) break;
    puVar2 = (undefined4 *)puVar2[0xc];
  }
  if ((code *)*param_1 == (code *)0x0) {
    *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) | 0x4000;
  }
  else {
    iVar1 = (*(code *)*param_1)(param_1,puVar2);
    if (iVar1 != 0) {
      *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) | 0x4000;
    }
  }
  if ((code *)*puVar2 == (code *)0x0) {
    *(ushort *)(puVar2 + 5) = *(ushort *)(puVar2 + 5) | 0x4000;
  }
  else {
    iVar1 = (*(code *)*puVar2)(puVar2,param_1);
    if (iVar1 != 0) {
      *(ushort *)(puVar2 + 5) = *(ushort *)(puVar2 + 5) | 0x4000;
    }
  }
  return puVar2;
}

/* 80223104 FUN_80223104 - 144 bytes, called from 1 place: FUN_800d6618 */
int FUN_80223104(short param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_80347524;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((((iVar2 != param_2) && (-1 < *(short *)(iVar2 + 0x14))) &&
        (param_1 == *(short *)(iVar2 + 0x12))) && (iVar1 = FUN_80222b30(param_2,iVar2), iVar1 == 1))
    break;
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  return iVar2;
}

/* 80223194 FUN_80223194 - 148 bytes, called from 13 places: FUN_800912fc, FUN_80091cbc, FUN_80092878, FUN_80093668, FUN_80094144 */
int FUN_80223194(ushort param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_80347524;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((((iVar2 != param_2) && (-1 < *(short *)(iVar2 + 0x14))) &&
        (param_1 == (param_1 & *(ushort *)(iVar2 + 0x10)))) &&
       (iVar1 = FUN_80222b30(param_2,iVar2), iVar1 == 1)) break;
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  return iVar2;
}

/* 80223228 FUN_80223228 - 252 bytes, called from 2 places: FUN_80224768, FUN_80224f28 */
uint FUN_80223228(uint param_1)

{
  ushort uVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 / 10 == 0) {
    return (uint)*(ushort *)(&DAT_802f8a20 + (param_1 % 10) * 2);
  }
  uVar1 = *(ushort *)(&DAT_802f8a20 + (param_1 % 10) * 2) |
          *(ushort *)(&DAT_802f8a34 + ((param_1 / 10) % 10) * 2);
  if (param_1 / 100 == 0) {
    return (uint)uVar1;
  }
  uVar2 = (uint)(uVar1 | *(ushort *)(&DAT_802f8a4c + ((param_1 / 100) % 10) * 2));
  if (param_1 / 1000 == 0) {
    return uVar2;
  }
  return uVar2 + *(ushort *)(&DAT_802f8a5c + ((param_1 / 1000) % 10) * 2);
}

/* 80223324 FUN_80223324 - 200 bytes, called from 4 places: FUN_800d6974, FUN_800d6c04, FUN_800d7190 */
void FUN_80223324(int param_1)

{
  float *pfVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_801e7b2c((double)*(float *)(param_1 + 0x10),*(int *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
    pfVar1 = *(float **)(param_1 + 0x28);
    if (((*pfVar1 == *(float *)(param_1 + 0x54)) && (pfVar1[1] == *(float *)(param_1 + 0x58))) &&
       (pfVar1[2] == *(float *)(param_1 + 0x5c))) {
      piVar2 = *(int **)(param_1 + 0x2c);
      if (((*piVar2 != *(int *)(param_1 + 0x60)) || (piVar2[1] != *(int *)(param_1 + 100))) ||
         (piVar2[2] != *(int *)(param_1 + 0x68))) {
        *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 2;
      }
    }
    else {
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 2;
    }
  }
  return;
}

/* 802233ec FUN_802233ec - 232 bytes, called from 5 places: FUN_800d3c00, FUN_800d3f00, FUN_800d42b8, FUN_800d701c, FUN_800d99b4
 *   Uses: matrix_push, matrix_unit, matrix_translate, matrix_pop.
 */
void FUN_802233ec(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 8);
  if ((puVar3 != (undefined4 *)0x0) && (*(short *)(puVar3 + 1) == 2)) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    pfVar1 = *(float **)(param_1 + 0x1c);
    matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],0);
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    FUN_802922b0(0,*puVar2,puVar2[1],puVar2[2]);
    pfVar1 = *(float **)(param_1 + 0x20);
    FUN_802923e0((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],0);
    pfVar1 = *(float **)(param_1 + 0x28);
    matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],0);
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
    FUN_802922b0(0,*puVar2,puVar2[1],puVar2[2]);
    FUN_801d25dc(*puVar3);
    matrix_pop();
  }
  FUN_802239a4(param_1);
  return;
}

/* 802234d4 FUN_802234d4 - 340 bytes, called from 12 places: FUN_800d3c00, FUN_800d3f00, FUN_800d42b8, FUN_800d7190, FUN_800d99b4
 *   Uses: matrix_push, matrix_unit, matrix_translate, matrix_pop.
 */
void FUN_802234d4(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (*(ushort *)(param_1 + 6) != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
    if ((puVar3 != (undefined4 *)0x0) && ((*(ushort *)(param_1 + 6) & 4) != 0)) {
      if (*(short *)(puVar3 + 1) == 2) {
        matrix_push();
        FUN_80286ee8();
        FUN_8028b498();
        matrix_unit(0);
        pfVar1 = *(float **)(param_1 + 0x1c);
        matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],0);
        puVar2 = *(undefined4 **)(param_1 + 0x24);
        FUN_802922b0(0,*puVar2,puVar2[1],puVar2[2]);
        pfVar1 = *(float **)(param_1 + 0x20);
        FUN_802923e0((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],0);
        pfVar1 = *(float **)(param_1 + 0x28);
        matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],0);
        puVar2 = *(undefined4 **)(param_1 + 0x2c);
        FUN_802922b0(0,*puVar2,puVar2[1],puVar2[2]);
        FUN_801d25dc(*puVar3);
        matrix_pop();
      }
    }
    if ((*(ushort *)(param_1 + 6) & 1) != 0) {
      FUN_8022394c(param_1);
    }
    if ((*(ushort *)(param_1 + 6) & 2) != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x54) = *puVar3;
      *(undefined4 *)(param_1 + 0x58) = puVar3[1];
      *(undefined4 *)(param_1 + 0x5c) = puVar3[2];
      puVar3 = *(undefined4 **)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x60) = *puVar3;
      *(undefined4 *)(param_1 + 100) = puVar3[1];
      *(undefined4 *)(param_1 + 0x68) = puVar3[2];
    }
    *(undefined2 *)(param_1 + 6) = 0;
  }
  return;
}

/* 80223628 FUN_80223628 - 340 bytes, called from 11 places: FUN_800d6618, FUN_800d7190, FUN_800d99b4, FUN_8022377c
 *   Uses: matrix_unit, matrix_translate, matrix_transform_point.
 */
void FUN_80223628(undefined4 param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [80];

  matrix_unit(auStack_5c);
  matrix_translate((double)*(float *)(param_3 + 0x30),(double)*(float *)(param_3 + 0x34),
               (double)*(float *)(param_3 + 0x38),auStack_5c);
  FUN_802922b0(auStack_5c,*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c),
               *(undefined4 *)(param_3 + 0x50));
  FUN_802923e0((double)*(float *)(param_3 + 0x3c),(double)*(float *)(param_3 + 0x40),
               (double)*(float *)(param_3 + 0x44),auStack_5c);
  matrix_translate((double)*(float *)(param_3 + 0x54),(double)*(float *)(param_3 + 0x58),
               (double)*(float *)(param_3 + 0x5c),auStack_5c);
  FUN_802922b0(auStack_5c,*(undefined4 *)(param_3 + 0x60),*(undefined4 *)(param_3 + 100),
               *(undefined4 *)(param_3 + 0x68));
  FUN_80291d18(auStack_5c);
  matrix_transform_point(auStack_5c,param_2,auStack_68);
  matrix_unit(auStack_5c);
  pfVar1 = *(float **)(param_3 + 0x1c);
  matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],auStack_5c);
  puVar2 = *(undefined4 **)(param_3 + 0x24);
  FUN_802922b0(auStack_5c,*puVar2,puVar2[1],puVar2[2]);
  pfVar1 = *(float **)(param_3 + 0x20);
  FUN_802923e0((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],auStack_5c);
  pfVar1 = *(float **)(param_3 + 0x28);
  matrix_translate((double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2],auStack_5c);
  puVar2 = *(undefined4 **)(param_3 + 0x2c);
  FUN_802922b0(auStack_5c,*puVar2,puVar2[1],puVar2[2]);
  matrix_transform_point(auStack_5c,auStack_68,param_1);
  return;
}

/* 8022377c FUN_8022377c - 360 bytes, called from 1 place: FUN_802238e4
 *   Uses: matrix_push, matrix_unit, matrix_translate, matrix_pop.
 *   Same function in the Dreamcast version: FUN_8c03a43c.
 */
undefined4 FUN_8022377c(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_48 [50];
  undefined2 local_16;

  uVar2 = 0;
  if (param_1 != param_2) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
  }
  uVar1 = *(ushort *)(param_3 + 6);
  if ((uVar1 != 0) && (puVar5 = *(undefined4 **)(param_3 + 8), puVar5 != (undefined4 *)0x0)) {
    if (((uVar1 & 4) != 0) && (*(short *)(puVar5 + 1) == 2)) {
      local_16 = *(undefined2 *)(param_4 + 0x32);
      matrix_push(0);
      FUN_80286ee8();
      FUN_8028b498();
      matrix_unit(0);
      pfVar3 = *(float **)(param_3 + 0x1c);
      matrix_translate((double)*pfVar3,(double)pfVar3[1],(double)pfVar3[2],0);
      puVar4 = *(undefined4 **)(param_3 + 0x24);
      FUN_802922b0(0,*puVar4,puVar4[1],puVar4[2]);
      pfVar3 = *(float **)(param_3 + 0x20);
      FUN_802923e0((double)*pfVar3,(double)pfVar3[1],(double)pfVar3[2],0);
      pfVar3 = *(float **)(param_3 + 0x28);
      matrix_translate((double)*pfVar3,(double)pfVar3[1],(double)pfVar3[2],0);
      puVar4 = *(undefined4 **)(param_3 + 0x2c);
      FUN_802922b0(0,*puVar4,puVar4[1],puVar4[2]);
      FUN_801d24d0(param_1,param_2,*puVar5,auStack_48);
      matrix_pop();
      return 1;
    }
    if ((uVar1 & 3) != 0) {
      FUN_80223628(param_1,param_2,param_3);
      uVar2 = 1;
    }
  }
  return uVar2;
}

/* 802238e4 FUN_802238e4 - 104 bytes, called from 1 place: FUN_801165c4 */
undefined4 FUN_802238e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80225958(param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8022377c(param_1,param_2,iVar1,param_3);
  }
  return uVar2;
}

/* 8022394c FUN_8022394c - 88 bytes, called from 1 place: FUN_802234d4
 *   Same function in the Dreamcast version: FUN_8c03a322.
 */
void FUN_8022394c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = *puVar1;
  *(undefined4 *)(param_1 + 0x34) = puVar1[1];
  *(undefined4 *)(param_1 + 0x38) = puVar1[2];
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x3c) = *puVar1;
  *(undefined4 *)(param_1 + 0x40) = puVar1[1];
  *(undefined4 *)(param_1 + 0x44) = puVar1[2];
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x48) = *puVar1;
  *(undefined4 *)(param_1 + 0x4c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x50) = puVar1[2];
  return;
}

/* 802239a4 FUN_802239a4 - 144 bytes, called from 1 place: FUN_802233ec
 *   Same function in the Dreamcast version: FUN_8c03a290.
 */
void FUN_802239a4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = *puVar1;
  *(undefined4 *)(param_1 + 0x34) = puVar1[1];
  *(undefined4 *)(param_1 + 0x38) = puVar1[2];
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x3c) = *puVar1;
  *(undefined4 *)(param_1 + 0x40) = puVar1[1];
  *(undefined4 *)(param_1 + 0x44) = puVar1[2];
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x54) = *puVar1;
  *(undefined4 *)(param_1 + 0x58) = puVar1[1];
  *(undefined4 *)(param_1 + 0x5c) = puVar1[2];
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x48) = *puVar1;
  *(undefined4 *)(param_1 + 0x4c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x50) = puVar1[2];
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = *puVar1;
  *(undefined4 *)(param_1 + 100) = puVar1[1];
  *(undefined4 *)(param_1 + 0x68) = puVar1[2];
  return;
}

/* 80223a34 FUN_80223a34 - 340 bytes, called from 1 place: FUN_80224040
 *   Text it uses: "False Ground No:%d", "False GrdLink (%d:%d)"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c03a0c6.
 */
int FUN_80223a34(undefined4 param_1,short *param_2)

{
  short sVar2;
  int iVar1;
  short sVar4;
  int iVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int *piVar9;

  sVar4 = FUN_80225e58(DAT_8034752c,(int)DAT_8034752a,param_1);
  if (sVar4 < 0) {
    iVar3 = 0;
  }
  else {
    sVar2 = 0;
    piVar9 = (int *)(DAT_8034752c + sVar4 * 0x10);
    iVar3 = (int)*(short *)((int)piVar9 + 10);
    iVar7 = *piVar9;
    if (0 < iVar3) {
      do {
        if (*(short *)(iVar7 + 0x8e) == *param_2) goto LAB_80223ab8;
        iVar7 = iVar7 + 0x90;
        sVar2 = sVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    sVar2 = -1;
LAB_80223ab8:
    if (sVar2 < 0) {
      debug_printf_removed("False Ground No:%d");
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar9 + sVar2 * 0x90;
      iVar7 = iVar3;
      psVar8 = param_2;
      for (iVar6 = 0; iVar6 < param_2[1]; iVar6 = iVar6 + 1) {
        iVar1 = (int)*(short *)((int)piVar9 + 10);
        sVar4 = 0;
        iVar5 = *piVar9;
        if (0 < iVar1) {
          do {
            if (*(short *)(iVar5 + 0x8e) == psVar8[2]) goto LAB_80223b30;
            iVar5 = iVar5 + 0x90;
            sVar4 = sVar4 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        sVar4 = -1;
LAB_80223b30:
        *(short *)(iVar7 + 0x6c) = sVar4;
        if (sVar4 < 0) {
          debug_printf_removed("False GrdLink (%d:%d)",*param_2,psVar8[2]);
        }
        psVar8 = psVar8 + 1;
        iVar7 = iVar7 + 2;
      }
      *(short *)(iVar3 + 0x8c) = param_2[1];
    }
  }
  return iVar3;
}

/* 80223b88 FUN_80223b88 - 1068 bytes, called from 1 place: FUN_80224040
 *   Text it uses: "No Convert Ground:%d(%d)"
 *   Uses: debug_printf_removed, mem_alloc, memFree.
 *   Same function in the Dreamcast version: FUN_8c039b88.
 */
int FUN_80223b88(short param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar6;
  int iVar3;
  int *piVar4;
  int iVar5;
  short sVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  ushort uVar15;
  int *piVar14;
  int iVar16;
  int *piVar17;
  undefined4 local_50;
  int local_4c;

  sVar7 = 0;
  uVar15 = 0;
  iVar11 = 0;
  iVar16 = param_2[1];
  iVar3 = iVar16;
  for (iVar9 = 0; iVar9 < *param_2; iVar9 = iVar9 + 1) {
    piVar4 = *(int **)(iVar3 + 0x18);
    if (*piVar4 != 0) {
      iVar10 = 0;
      piVar8 = piVar4;
      for (iVar5 = 0; piVar8 = piVar8 + 1, iVar5 < *piVar4; iVar5 = iVar5 + 1) {
        if (*piVar8 != 0) {
          iVar10 = iVar10 + 1;
          iVar2 = FUN_80223fb4(iVar16,*piVar8,iVar9 + 1,iVar5);
          if (iVar2 == 0) {
            uVar15 = uVar15 + 1;
            sVar6 = FUN_801da66c(*piVar8);
            if ((sVar6 == 5) || (sVar6 == 7)) {
              iVar11 = iVar11 + 1;
              *(undefined4 *)(*piVar8 + 4) = 0xffffffff;
            }
            else {
              debug_printf_removed("No Convert Ground:%d(%d)",*(undefined4 *)(iVar16 + 4),iVar5);
            }
          }
        }
      }
      if (iVar10 != 0) {
        sVar7 = sVar7 + 1;
      }
    }
    iVar3 = iVar3 + 0x68;
  }
  if ((sVar7 == 0) && (uVar15 == 0)) {
    iVar3 = -1;
  }
  else {
    iVar11 = (short)uVar15 - iVar11;
    piVar4 = (int *)mem_alloc((short)uVar15 * 8 + iVar11 * 0x1c + sVar7 * 0x90);
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      sVar6 = 0;
      local_4c = (uint)uVar15 << 0x10;
      local_50 = CONCAT22(param_1,sVar7);
      piVar8 = piVar4 + iVar11 * 7 + (short)uVar15 * 2;
      piVar12 = piVar4;
      for (iVar3 = 0; iVar3 < *param_2; iVar3 = iVar3 + 1) {
        piVar13 = *(int **)(iVar16 + 0x18);
        piVar17 = piVar12;
        if (*piVar13 != 0) {
          iVar9 = 0;
          piVar14 = piVar13;
          for (iVar10 = 0; piVar14 = piVar14 + 1, iVar10 < *piVar13; iVar10 = iVar10 + 1) {
            if (*piVar14 != 0) {
              iVar9 = iVar9 + 1;
              iVar5 = FUN_801da484();
              if (iVar5 == -1) {
                sVar7 = FUN_801da66c(*piVar14);
                iVar5 = *piVar14;
                *(uint *)(iVar5 + 4) = (int)sVar6 | 0x80000000;
                uVar1 = 1;
                *piVar12 = iVar5 + 0x10;
                *(short *)((int)piVar12 + 6) = sVar6;
                if (sVar7 == 5) {
                  uVar1 = 2;
                }
                *(undefined2 *)(piVar12 + 1) = uVar1;
                piVar12 = piVar12 + 2;
                piVar17 = piVar17 + 2;
                sVar6 = sVar6 + 1;
              }
            }
          }
          if (iVar9 != 0) {
            sVar7 = FUN_801da484(piVar13[1]);
            *(short *)(piVar8 + 1) = sVar7;
            *piVar8 = (int)sVar7;
            *(undefined2 *)((int)piVar8 + 6) = 0;
            piVar8[5] = 0;
            piVar8[3] = 0;
            piVar8[6] = 0;
            piVar8[4] = 0;
            piVar8[2] = (int)(piVar4 + *(short *)(piVar8 + 1) * 2);
            piVar8[7] = (int)(piVar8 + 0xc);
            piVar8[8] = (int)(piVar8 + 0xf);
            piVar8[9] = (int)(piVar8 + 0x12);
            piVar8[10] = (int)(piVar8 + 0x15);
            piVar8[0xb] = (int)(piVar8 + 0x18);
            piVar8[0xc] = *(int *)(iVar16 + 0x44);
            piVar8[0xd] = *(int *)(iVar16 + 0x48);
            piVar8[0xe] = *(int *)(iVar16 + 0x4c);
            piVar8[0xf] = *(int *)(iVar16 + 0x5c);
            piVar8[0x10] = *(int *)(iVar16 + 0x60);
            piVar8[0x11] = *(int *)(iVar16 + 100);
            piVar8[0x12] = (int)(*(float *)(iVar16 + 0x50) * 182.04445);
            piVar8[0x13] = (int)(*(float *)(iVar16 + 0x54) * 182.04445);
            piVar8[0x14] = (int)(*(float *)(iVar16 + 0x58) * 182.04445);
            *(undefined4 *)(piVar8[0xb] + 8) = 0;
            *(undefined4 *)(piVar8[0xb] + 4) = 0;
            *(undefined4 *)piVar8[0xb] = 0;
            *(undefined4 *)(piVar8[10] + 8) = 0;
            *(undefined4 *)(piVar8[10] + 4) = 0;
            *(undefined4 *)piVar8[10] = 0;
            *(short *)((int)piVar8 + 0x8e) = (short)*(undefined4 *)(iVar16 + 4);
            *(undefined2 *)(piVar8 + 0x23) = 0;
            piVar8 = piVar8 + 0x24;
          }
        }
        iVar16 = iVar16 + 0x68;
        piVar12 = piVar17;
      }
      iVar3 = -1;
      iVar9 = (int)DAT_8034752a;
      iVar16 = 0;
      piVar8 = DAT_8034752c;
      if (0 < iVar9) {
        do {
          if (*piVar8 == 0) {
            if (iVar3 < 0) {
              iVar3 = iVar16;
            }
          }
          else if (param_1 == *(short *)(piVar8 + 2)) break;
          piVar8 = piVar8 + 4;
          iVar16 = iVar16 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      if (iVar3 != -1) {
        piVar8 = DAT_8034752c + iVar3 * 4;
        *piVar8 = (int)(piVar4 + iVar11 * 7 + (short)uVar15 * 2);
        piVar8[1] = (int)piVar4;
        piVar8[2] = local_50;
        piVar8[3] = local_4c;
        DAT_80347528 = DAT_80347528 + 1;
      }
      iVar3 = (int)(short)iVar3;
      if (iVar3 < 0) {
        memFree(piVar4);
      }
    }
  }
  return iVar3;
}

/* 80223fb4 FUN_80223fb4 - 140 bytes, called from 1 place: FUN_80223b88
 *   Same function in the Dreamcast version: FUN_8c039afc.
 */
undefined4 FUN_80223fb4(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  param_3 = param_3 + -1;
  if (0 < param_3) {
    do {
      piVar1 = *(int **)(param_1 + 0x18);
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        do {
          piVar1 = piVar1 + 1;
          if (param_2 == *piVar1) {
            return 1;
          }
          iVar2 = iVar2 + -1;
        } while (0 < iVar2);
      }
      param_1 = param_1 + 0x68;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if ((*piVar1 != 0) && (0 < param_4)) {
    do {
      piVar1 = piVar1 + 1;
      if (param_2 == *piVar1) {
        return 1;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return 0;
}

/* 80224040 FUN_80224040 - 368 bytes, called from 4 places: FUN_800de9bc, FUN_80109dcc, FUN_80109eec, FUN_80109f90
 *   Text it uses: "Ground(%d) Link Max 16", "False GrdLink (%d:%d)"
 *   Uses: debug_printf_removed.
 *   Same function in the Dreamcast version: FUN_8c039920.
 */
undefined4 FUN_80224040(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined2 local_48;
  short local_46;
  undefined2 local_44 [20];

  uVar1 = FUN_80223b88();
  uVar3 = param_2[1];
  if (-1 < (short)uVar1) {
    for (iVar9 = 0; iVar9 < (int)*param_2; iVar9 = iVar9 + 1) {
      puVar10 = *(uint **)(uVar3 + 8);
      if ((*puVar10 != 0) && (**(int **)(uVar3 + 0x18) != 0)) {
        local_46 = (short)*puVar10;
        local_48 = (undefined2)*(uint *)(uVar3 + 4);
        if (0x10 < local_46) {
          debug_printf_removed("Ground(%d) Link Max 16",*(uint *)(uVar3 + 4) & 0xffff);
        }
        puVar4 = &local_48;
        iVar8 = 0;
        puVar7 = puVar10;
        do {
          puVar7 = puVar7 + 1;
          uVar6 = *puVar7;
          uVar5 = *param_2;
          if (uVar6 < uVar5) {
            puVar2 = (uint *)param_2[1];
            if (uVar6 != puVar2[uVar6 * 0x1a]) {
              if (0 < (int)uVar5) {
                do {
                  if (uVar6 == *puVar2) goto LAB_8022412c;
                  puVar2 = puVar2 + 0x1a;
                  uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
              }
              goto LAB_80224128;
            }
            puVar2 = puVar2 + uVar6 * 0x1a;
          }
          else {
LAB_80224128:
            puVar2 = (uint *)0x0;
          }
LAB_8022412c:
          if (puVar2 == (uint *)0x0) {
            debug_printf_removed("False GrdLink (%d:%d)",local_48,uVar6 & 0x7fffffff);
            local_46 = (short)iVar8;
            break;
          }
          puVar4[2] = (short)puVar2[1];
          iVar8 = iVar8 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar8 < (int)*puVar10);
        FUN_80223a34(param_1,&local_48);
      }
      uVar3 = uVar3 + 0x68;
    }
  }
  return uVar1;
}

/* 802241b0 FUN_802241b0 - 444 bytes, called from 2 places: FUN_8022436c
 *   Same function in the Dreamcast version: FUN_8c039702.
 */
void FUN_802241b0(int *param_1,float *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  double dVar7;
  double unaff_f30;
  double unaff_f31;
  float local_78;
  undefined1 auStack_74 [36];
  undefined2 local_50;
  undefined2 local_44;

  local_44 = 0;
  uVar1 = *(undefined2 *)(param_1 + 2);
  do {
    sVar4 = *(short *)(param_2 + 5);
    iVar6 = *param_1;
    if (sVar4 != 0) {
      unaff_f30 = (double)(param_2[3] - param_2[1]);
    }
    sVar5 = *(short *)((int)param_2 + 0x16);
    if (sVar5 != 0) {
      unaff_f31 = (double)(param_2[1] - param_2[4]);
    }
    iVar3 = (int)*(short *)((int)param_1 + 10);
    while( true ) {
      if (iVar3 < 1) break;
      iVar2 = FUN_80224f28(iVar6,param_2,auStack_74);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_801c812c((double)*param_2,(double)param_2[2],auStack_74,&local_78), iVar2 != 0
         )) {
        dVar7 = (double)(param_2[1] - local_78);
        if (dVar7 < -0.0) {
          dVar7 = -dVar7;
          if (sVar4 == 0) {
            param_2[3] = local_78;
            sVar4 = 1;
            *(undefined2 *)(param_2 + 5) = 1;
            *(undefined2 *)(param_2 + 6) = local_50;
            *(undefined2 *)((int)param_2 + 0x1e) = *(undefined2 *)(iVar6 + 0x8e);
            *(undefined2 *)(param_2 + 7) = uVar1;
            unaff_f30 = dVar7;
          }
          else if (dVar7 < unaff_f30) {
            param_2[3] = local_78;
            *(undefined2 *)(param_2 + 6) = local_50;
            *(undefined2 *)((int)param_2 + 0x1e) = *(undefined2 *)(iVar6 + 0x8e);
            *(undefined2 *)(param_2 + 7) = uVar1;
            unaff_f30 = dVar7;
          }
        }
        else if (sVar5 == 0) {
          param_2[4] = local_78;
          sVar5 = 1;
          *(undefined2 *)((int)param_2 + 0x16) = 1;
          *(undefined2 *)((int)param_2 + 0x1a) = local_50;
          *(undefined2 *)((int)param_2 + 0x22) = *(undefined2 *)(iVar6 + 0x8e);
          *(undefined2 *)(param_2 + 8) = uVar1;
          unaff_f31 = dVar7;
        }
        else if (dVar7 < unaff_f31) {
          param_2[4] = local_78;
          *(undefined2 *)((int)param_2 + 0x1a) = local_50;
          *(undefined2 *)((int)param_2 + 0x22) = *(undefined2 *)(iVar6 + 0x8e);
          *(undefined2 *)(param_2 + 8) = uVar1;
          unaff_f31 = dVar7;
        }
      }
      iVar6 = iVar6 + 0x90;
      iVar3 = iVar3 + -1;
    }
    param_3 = param_3 + -1;
    param_2 = param_2 + 9;
  } while (0 < param_3);
  return;
}

/* 8022436c FUN_8022436c - 240 bytes, called from 16 places: FUN_80091b4c, FUN_80091cbc, FUN_80092878, FUN_800939a4, FUN_80094410, ...
 *   Same function in the Dreamcast version: FUN_8c03961c.
 */
undefined4 FUN_8022436c(short param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_2;
  iVar2 = param_3;
  if (param_3 < 1) {
    uVar1 = 0;
  }
  else {
    do {
      *(undefined2 *)(iVar3 + 0x16) = 0;
      iVar2 = iVar2 + -1;
      *(undefined2 *)(iVar3 + 0x14) = 0;
      iVar3 = iVar3 + 0x24;
    } while (0 < iVar2);
    iVar3 = (int)DAT_80347528;
    uVar1 = 0;
    piVar4 = DAT_8034752c;
    if (param_1 == -1) {
      do {
        if (*piVar4 != 0) {
          FUN_802241b0(piVar4,param_2,param_3);
          uVar1 = 1;
          iVar3 = iVar3 + -1;
        }
        piVar4 = piVar4 + 4;
      } while (0 < iVar3);
    }
    else {
      do {
        if ((*piVar4 != 0) && (param_1 == *(short *)(piVar4 + 2))) {
          FUN_802241b0(piVar4,param_2,param_3);
          return 1;
        }
        piVar4 = piVar4 + 4;
      } while (0 < iVar3);
    }
  }
  return uVar1;
}

/* 8022445c FUN_8022445c - 300 bytes, called from 2 places: FUN_80224588
 *   Same function in the Dreamcast version: FUN_8c0394be.
 */
void FUN_8022445c(int *param_1,float *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  double dVar6;
  double unaff_f31;
  float local_68;
  undefined1 auStack_64 [36];
  undefined2 local_40;
  undefined2 local_34;

  local_34 = 1;
  uVar1 = *(undefined2 *)(param_1 + 2);
  do {
    sVar4 = *(short *)(param_2 + 4);
    iVar5 = *param_1;
    if (sVar4 != 0) {
      unaff_f31 = (double)(param_2[1] - param_2[3]);
    }
    iVar3 = (int)*(short *)((int)param_1 + 10);
    while( true ) {
      if (iVar3 < 1) break;
      iVar2 = FUN_80224f28(iVar5,param_2,auStack_64);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_801c812c((double)*param_2,(double)param_2[2],auStack_64,&local_68), iVar2 != 0
         )) {
        if (local_68 < param_2[1]) {
          dVar6 = (double)(param_2[1] - local_68);
          if (sVar4 == 0) {
            param_2[3] = local_68;
            sVar4 = 1;
            *(undefined2 *)(param_2 + 4) = 1;
            *(undefined2 *)((int)param_2 + 0x12) = local_40;
            *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(iVar5 + 0x8e);
            *(undefined2 *)(param_2 + 5) = uVar1;
            unaff_f31 = dVar6;
          }
          else if (dVar6 < unaff_f31) {
            param_2[3] = local_68;
            *(undefined2 *)((int)param_2 + 0x12) = local_40;
            *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(iVar5 + 0x8e);
            *(undefined2 *)(param_2 + 5) = uVar1;
            unaff_f31 = dVar6;
          }
        }
      }
      iVar5 = iVar5 + 0x90;
      iVar3 = iVar3 + -1;
    }
    param_3 = param_3 + -1;
    param_2 = param_2 + 6;
  } while (0 < param_3);
  return;
}

/* 80224588 FUN_80224588 - 236 bytes, called from 19 places: FUN_800912fc, FUN_80094b20, FUN_80095910, FUN_8015d768, FUN_8015d910, ...
 *   Same function in the Dreamcast version: FUN_8c0393e4.
 */
undefined4 FUN_80224588(short param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_2;
  iVar2 = param_3;
  if (param_3 < 1) {
    uVar1 = 0;
  }
  else {
    do {
      iVar2 = iVar2 + -1;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      iVar3 = iVar3 + 0x18;
    } while (0 < iVar2);
    iVar3 = (int)DAT_80347528;
    uVar1 = 0;
    piVar4 = DAT_8034752c;
    if (param_1 == -1) {
      do {
        if (*piVar4 != 0) {
          FUN_8022445c(piVar4,param_2,param_3);
          uVar1 = 1;
          iVar3 = iVar3 + -1;
        }
        piVar4 = piVar4 + 4;
      } while (0 < iVar3);
    }
    else {
      do {
        if ((*piVar4 != 0) && (param_1 == *(short *)(piVar4 + 2))) {
          FUN_8022445c(piVar4,param_2,param_3);
          return 1;
        }
        piVar4 = piVar4 + 4;
      } while (0 < iVar3);
    }
  }
  return uVar1;
}

/* 80224674 FUN_80224674 - 244 bytes, called from 1 place: FUN_80224884
 *   Same function in the Dreamcast version: FUN_8c0392f4.
 */
int FUN_80224674(float *param_1,int param_2,float *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double unaff_f31;
  float local_48;
  float local_44;
  float local_40;

  iVar4 = *param_4;
  iVar1 = 0;
  iVar2 = 0;
  for (iVar3 = 0; iVar3 < *(short *)((int)param_4 + 10); iVar3 = iVar3 + 1) {
    iVar1 = FUN_80224768(&local_48,param_2,param_3,iVar4);
    if (iVar1 == 1) {
      dVar5 = (double)((param_3[2] - local_40) * (param_3[2] - local_40) +
                      (*param_3 - local_48) * (*param_3 - local_48) +
                      (param_3[1] - local_44) * (param_3[1] - local_44));
      if ((iVar2 == 0) || (dVar5 < unaff_f31)) {
        *(short *)(param_2 + 0x2e) = (short)iVar3;
        *(undefined2 *)(param_2 + 0x2a) = *(undefined2 *)(iVar4 + 0x8e);
        *param_1 = local_48;
        param_1[1] = local_44;
        param_1[2] = local_40;
        unaff_f31 = dVar5;
      }
      iVar2 = iVar2 + 1;
    }
    iVar4 = iVar4 + 0x90;
  }
  return iVar1;
}

/* 80224768 FUN_80224768 - 284 bytes, called from 5 places: FUN_80224674, FUN_80224884, FUN_802249cc
 *   Uses: matrix_push, matrix_unit, matrix_translate, matrix_pop.
 */
int FUN_80224768(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)(param_4 + 8);
  if (puVar5 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else if (*(short *)(puVar5 + 1) == 2) {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    pfVar3 = *(float **)(param_4 + 0x1c);
    matrix_translate((double)*pfVar3,(double)pfVar3[1],(double)pfVar3[2],0);
    puVar4 = *(undefined4 **)(param_4 + 0x24);
    FUN_802922b0(0,*puVar4,puVar4[1],puVar4[2]);
    pfVar3 = *(float **)(param_4 + 0x20);
    FUN_802923e0((double)*pfVar3,(double)pfVar3[1],(double)pfVar3[2],0);
    pfVar3 = *(float **)(param_4 + 0x28);
    matrix_translate((double)*pfVar3,(double)pfVar3[1],(double)pfVar3[2],0);
    puVar4 = *(undefined4 **)(param_4 + 0x2c);
    FUN_802922b0(0,*puVar4,puVar4[1],puVar4[2]);
    iVar1 = FUN_801d2a64(param_1,param_3,*puVar5,param_2);
    matrix_pop();
    if (iVar1 != 0) {
      uVar2 = FUN_80223228(*(undefined2 *)(param_2 + 0x24));
      *(undefined2 *)(param_2 + 0x24) = uVar2;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

/* 80224884 FUN_80224884 - 328 bytes, called from 3 places: FUN_80224d08
 *   Same function in the Dreamcast version: FUN_8c0390ba.
 */
void FUN_80224884(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r31;

  if (*(short *)(param_2 + 0x2a) == -1) {
    FUN_80224674();
  }
  else {
    if (*(short *)(param_2 + 0x2e) < 0) {
      iVar1 = (int)*(short *)((int)param_4 + 10);
      sVar2 = 0;
      iVar4 = *param_4;
      if (0 < iVar1) {
        do {
          if (*(short *)(iVar4 + 0x8e) == *(short *)(param_2 + 0x2a)) goto LAB_80224900;
          iVar4 = iVar4 + 0x90;
          sVar2 = sVar2 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      sVar2 = -1;
LAB_80224900:
      *(short *)(param_2 + 0x2e) = sVar2;
    }
    if (*(short *)(param_2 + 0x2e) < 0) {
      iVar1 = 0;
    }
    else {
      unaff_r31 = *param_4 + *(short *)(param_2 + 0x2e) * 0x90;
      iVar1 = FUN_80224768(param_1,param_2,param_3,unaff_r31);
    }
    if (((iVar1 == 0) && (-1 < *(short *)(param_2 + 0x2e))) &&
       ((*(ushort *)(param_2 + 0x30) & 2) == 0)) {
      iVar1 = unaff_r31;
      for (iVar4 = 0; iVar4 < *(short *)(unaff_r31 + 0x8c); iVar4 = iVar4 + 1) {
        sVar2 = *(short *)(iVar1 + 0x6c);
        iVar5 = sVar2 * 0x90;
        iVar3 = FUN_80224768(param_1,param_2,param_3,*param_4 + iVar5);
        if (iVar3 != 0) {
          *(undefined2 *)(param_2 + 0x2a) = *(undefined2 *)(*param_4 + iVar5 + 0x8e);
          *(short *)(param_2 + 0x2e) = sVar2;
          return;
        }
        iVar1 = iVar1 + 2;
      }
    }
  }
  return;
}

/* 802249cc FUN_802249cc - 828 bytes, called from 3 places: FUN_80114138 */
void FUN_802249cc(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  sVar6 = 0;
  local_60 = *param_4;
  local_5c = param_4[1];
  iVar5 = (int)DAT_80347528;
  local_58 = param_4[2];
  local_54 = param_4[3];
  local_50 = param_4[4];
  local_4c = param_4[5];
  local_48 = param_4[6];
  local_44 = param_4[7];
  local_40 = param_4[8];
  local_3c = param_4[9];
  uVar7 = param_4[10];
  iVar2 = param_4[0xb];
  local_38._0_2_ = (short)(uVar7 >> 0x10);
  local_30 = param_4[0xc];
  local_78 = *param_2;
  local_74 = param_2[1];
  local_70 = param_2[2];
  local_6c = *param_3;
  local_68 = param_3[1];
  local_64 = param_3[2];
  iVar4 = param_1;
  local_34 = iVar2;
  if (local_38._0_2_ != -1) {
    if ((uVar7 & 0xffff) != 0xffff) {
      local_34._0_2_ = (short)((uint)iVar2 >> 0x10);
      local_38 = uVar7;
      if (iVar2 < 0) {
        iVar4 = 0;
        piVar10 = DAT_8034752c;
        do {
          iVar2 = *piVar10;
          if (iVar2 != 0) {
            if (*(short *)(piVar10 + 2) == local_38._0_2_) {
              iVar4 = 0;
              iVar5 = (int)*(short *)((int)piVar10 + 10);
              sVar3 = 0;
              if (iVar5 < 1) goto LAB_80224b18;
              goto LAB_80224af8;
            }
            iVar5 = iVar5 + -1;
          }
          sVar6 = sVar6 + 1;
          piVar10 = piVar10 + 4;
        } while (0 < iVar5);
      }
      else {
        local_34._2_2_ = (short)iVar2;
        piVar10 = DAT_8034752c + local_34._0_2_ * 4;
        iVar4 = 0;
        if (local_34._2_2_ < 0) {
          iVar2 = (int)*(short *)((int)piVar10 + 10);
          sVar6 = 0;
          iVar5 = *piVar10;
          if (0 < iVar2) {
            do {
              if ((uint)*(ushort *)(iVar5 + 0x8e) == (uVar7 & 0xffff)) goto LAB_80224c08;
              iVar5 = iVar5 + 0x90;
              sVar6 = sVar6 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          sVar6 = -1;
LAB_80224c08:
          local_34 = CONCAT22(local_34._0_2_,sVar6);
          iVar2 = local_34;
        }
        local_34 = iVar2;
        iVar2 = (int)local_34._2_2_;
        bVar1 = -1 < local_34._2_2_;
        if (bVar1) {
          iVar9 = *piVar10 + iVar2 * 0x90;
          iVar5 = 0;
          iVar2 = iVar9;
          while( true ) {
            uVar7 = local_38;
            if (*(short *)(iVar9 + 0x8c) <= iVar5) break;
            sVar6 = *(short *)(iVar2 + 0x6c);
            iVar8 = sVar6 * 0x90;
            iVar4 = FUN_80224768(param_1,&local_60,&local_78,*piVar10 + iVar8);
            if (iVar4 != 0) {
              local_38 = CONCAT22(local_38._0_2_,*(undefined2 *)(*piVar10 + iVar8 + 0x8e));
              local_34 = CONCAT22(local_34._0_2_,sVar6);
              uVar7 = local_38;
              break;
            }
            iVar2 = iVar2 + 2;
            iVar5 = iVar5 + 1;
          }
        }
      }
    }
  }
LAB_80224c84:
  local_38 = uVar7;
  if (iVar4 != 0) {
    *param_4 = local_60;
    param_4[1] = local_5c;
    param_4[2] = local_58;
    param_4[3] = local_54;
    param_4[4] = local_50;
    param_4[5] = local_4c;
    param_4[6] = local_48;
    param_4[7] = local_44;
    param_4[8] = local_40;
    param_4[9] = local_3c;
    param_4[10] = local_38;
    param_4[0xb] = local_34;
    param_4[0xc] = local_30;
  }
  return;
  while( true ) {
    iVar2 = iVar2 + 0x90;
    sVar3 = sVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
LAB_80224af8:
    if ((uint)*(ushort *)(iVar2 + 0x8e) == (uVar7 & 0xffff)) goto LAB_80224b1c;
  }
LAB_80224b18:
  sVar3 = -1;
LAB_80224b1c:
  local_34 = CONCAT22(sVar6,sVar3);
  if (-1 < sVar3) {
    iVar5 = *piVar10 + sVar3 * 0x90;
    iVar9 = 0;
    iVar2 = iVar5;
    while( true ) {
      uVar7 = local_38;
      if (*(short *)(iVar5 + 0x8c) <= iVar9) break;
      sVar6 = *(short *)(iVar2 + 0x6c);
      iVar8 = sVar6 * 0x90;
      iVar4 = FUN_80224768(param_1,&local_60,&local_78,*piVar10 + iVar8);
      if (iVar4 != 0) {
        local_38 = CONCAT22(local_38._0_2_,*(undefined2 *)(*piVar10 + iVar8 + 0x8e));
        local_34 = CONCAT22(local_34._0_2_,sVar6);
        uVar7 = local_38;
        break;
      }
      iVar2 = iVar2 + 2;
      iVar9 = iVar9 + 1;
    }
  }
  goto LAB_80224c84;
}

/* 80224d08 FUN_80224d08 - 544 bytes, called from 15 places: FUN_800c3c78, FUN_8010e5bc, FUN_801144a4, FUN_8011513c */
void FUN_80224d08(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  sVar4 = 0;
  local_50 = *param_4;
  local_4c = param_4[1];
  iVar6 = (int)DAT_80347528;
  local_48 = param_4[2];
  local_44 = param_4[3];
  local_40 = param_4[4];
  local_3c = param_4[5];
  local_38 = param_4[6];
  local_34 = param_4[7];
  local_30 = param_4[8];
  local_2c = param_4[9];
  uVar3 = param_4[10];
  iVar1 = param_4[0xb];
  local_28._0_2_ = (short)((uint)uVar3 >> 0x10);
  local_20 = param_4[0xc];
  local_68 = *param_2;
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_5c = *param_3;
  local_58 = param_3[1];
  local_54 = param_3[2];
  local_28 = uVar3;
  local_24 = iVar1;
  if (local_28._0_2_ == -1) {
    iVar1 = 0;
    piVar5 = DAT_8034752c;
    do {
      if (*piVar5 != 0) {
        local_24 = CONCAT22(local_24._0_2_,0xffff);
        iVar1 = FUN_80224884(param_1,&local_50,&local_68,piVar5);
        if (iVar1 != 0) {
          local_28 = CONCAT22(*(undefined2 *)(piVar5 + 2),local_28._2_2_);
          local_24 = CONCAT22(sVar4,local_24._2_2_);
          uVar3 = local_28;
          break;
        }
        iVar6 = iVar6 + -1;
      }
      sVar4 = sVar4 + 1;
      piVar5 = piVar5 + 4;
      uVar3 = local_28;
    } while (0 < iVar6);
  }
  else {
    local_24._0_2_ = (short)((uint)iVar1 >> 0x10);
    iVar2 = (int)local_24._0_2_;
    if (iVar1 < 0) {
      iVar1 = 0;
      piVar5 = DAT_8034752c;
      do {
        if (*piVar5 != 0) {
          if (*(short *)(piVar5 + 2) == local_28._0_2_) {
            local_24 = CONCAT22(sVar4,0xffff);
            iVar1 = FUN_80224884(param_1,&local_50,&local_68,piVar5);
            uVar3 = local_28;
            break;
          }
          iVar6 = iVar6 + -1;
        }
        sVar4 = sVar4 + 1;
        piVar5 = piVar5 + 4;
      } while (0 < iVar6);
    }
    else {
      iVar1 = FUN_80224884(param_1,&local_50,&local_68,DAT_8034752c + iVar2 * 4);
      uVar3 = local_28;
    }
  }
  local_28 = uVar3;
  if (iVar1 != 0) {
    *param_4 = local_50;
    param_4[1] = local_4c;
    param_4[2] = local_48;
    param_4[3] = local_44;
    param_4[4] = local_40;
    param_4[5] = local_3c;
    param_4[6] = local_38;
    param_4[7] = local_34;
    param_4[8] = local_30;
    param_4[9] = local_2c;
    param_4[10] = local_28;
    param_4[0xb] = local_24;
    param_4[0xc] = local_20;
  }
  return;
}

/* 80224f28 FUN_80224f28 - 444 bytes, called from 8 places: FUN_802241b0, FUN_8022445c, FUN_802250e4, FUN_80225330, FUN_802256a0
 *   Uses: matrix_push, matrix_unit, matrix_translate, matrix_pop.
 */
int FUN_80224f28(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar6 = *(undefined4 **)(param_1 + 8);
  if (puVar6 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    matrix_push();
    FUN_80286ee8();
    FUN_8028b498();
    matrix_unit(0);
    pfVar4 = *(float **)(param_1 + 0x1c);
    matrix_translate((double)*pfVar4,(double)pfVar4[1],(double)pfVar4[2],0);
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    FUN_802922b0(0,*puVar5,puVar5[1],puVar5[2]);
    pfVar4 = *(float **)(param_1 + 0x20);
    FUN_802923e0((double)*pfVar4,(double)pfVar4[1],(double)pfVar4[2],0);
    pfVar4 = *(float **)(param_1 + 0x28);
    matrix_translate((double)*pfVar4,(double)pfVar4[1],(double)pfVar4[2],0);
    puVar5 = *(undefined4 **)(param_1 + 0x2c);
    FUN_802922b0(0,*puVar5,puVar5[1],puVar5[2]);
    sVar1 = *(short *)(puVar6 + 1);
    if (sVar1 == 2) {
      if ((*(ushort *)(param_3 + 0x30) & 1) == 0) {
        iVar2 = FUN_801d3360(param_2,*puVar6,param_3);
      }
      else {
        iVar2 = FUN_801d30dc(param_2,*puVar6,param_3);
      }
    }
    else if ((sVar1 < 2) && (0 < sVar1)) {
      if ((*(ushort *)(param_3 + 0x30) & 1) == 0) {
        if ((*(ushort *)(param_3 + 0x30) & 4) == 0) {
          iVar2 = FUN_801d3bc8(param_2,*puVar6,param_3);
        }
        else {
          iVar2 = FUN_801d3574(param_2,*puVar6,param_3);
        }
      }
      else {
        iVar2 = FUN_801d38d4(param_2,*puVar6,param_3);
      }
    }
    else {
      iVar2 = 0;
    }
    matrix_pop();
    if (iVar2 != 0) {
      uVar3 = FUN_80223228(*(undefined2 *)(param_3 + 0x24));
      *(undefined2 *)(param_3 + 0x24) = uVar3;
    }
  }
  return iVar2;
}

/* 802250e4 FUN_802250e4 - 588 bytes, called from 1 place: FUN_80225330 */
int FUN_802250e4(int *param_1,float *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double unaff_f31;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_38;
  undefined2 local_36;

  iVar4 = *param_1;
  iVar3 = 0;
  if ((*(ushort *)(param_3 + 0xc) & 1) == 0) {
    for (iVar2 = 0; iVar2 < *(short *)((int)param_1 + 10); iVar2 = iVar2 + 1) {
      iVar3 = FUN_80224f28(iVar4,param_2,param_3);
      if (iVar3 == 1) {
        FUN_801c812c((double)*param_2,(double)param_2[2],param_3,param_2 + 1);
        *(short *)((int)param_3 + 0x2e) = (short)iVar2;
        *(undefined2 *)((int)param_3 + 0x2a) = *(undefined2 *)(iVar4 + 0x8e);
        return 1;
      }
      iVar4 = iVar4 + 0x90;
    }
  }
  else {
    local_38 = 1;
    local_74 = *param_2;
    local_70 = param_2[1];
    local_6c = param_2[2];
    for (iVar2 = 0; iVar2 < *(short *)((int)param_1 + 10); iVar2 = iVar2 + 1) {
      iVar1 = FUN_80224f28(iVar4,&local_74,&local_68);
      if (iVar1 != 0) {
        FUN_801c812c((double)local_74,(double)local_6c,&local_68,&local_78);
        if (iVar3 == 0) {
          unaff_f31 = (double)(local_70 - local_78);
          if (0.0 <= unaff_f31) {
            iVar3 = 1;
            *param_3 = local_68;
            param_3[1] = local_64;
            param_3[2] = local_60;
            param_3[3] = local_5c;
            param_3[4] = local_58;
            param_3[5] = local_54;
            param_3[6] = local_50;
            param_3[7] = local_4c;
            param_3[8] = local_48;
            *(undefined2 *)(param_3 + 9) = local_44;
            *(undefined2 *)((int)param_3 + 0x2a) = *(undefined2 *)(iVar4 + 0x8e);
            *(short *)((int)param_3 + 0x2e) = (short)iVar2;
            *(undefined2 *)((int)param_3 + 0x32) = local_36;
            param_2[1] = local_78;
          }
        }
        else {
          dVar5 = (double)(local_70 - local_78);
          if ((0.0 <= dVar5) && (dVar5 < unaff_f31)) {
            *param_3 = local_68;
            param_3[1] = local_64;
            param_3[2] = local_60;
            param_3[3] = local_5c;
            param_3[4] = local_58;
            param_3[5] = local_54;
            param_3[6] = local_50;
            param_3[7] = local_4c;
            param_3[8] = local_48;
            *(undefined2 *)(param_3 + 9) = local_44;
            *(undefined2 *)((int)param_3 + 0x2a) = *(undefined2 *)(iVar4 + 0x8e);
            *(short *)((int)param_3 + 0x2e) = (short)iVar2;
            *(undefined2 *)((int)param_3 + 0x32) = local_36;
            param_2[1] = local_78;
            unaff_f31 = dVar5;
          }
        }
      }
      iVar4 = iVar4 + 0x90;
    }
  }
  return iVar3;
}

/* 80225330 FUN_80225330 - 368 bytes, called from 3 places: FUN_802254a0
 *   Same function in the Dreamcast version: FUN_8c03869c.
 */
undefined4 FUN_80225330(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r31;

  if (*(short *)(param_3 + 0x2a) == -1) {
    uVar3 = FUN_802250e4();
    return uVar3;
  }
  if (*(short *)(param_3 + 0x2e) < 0) {
    iVar1 = (int)*(short *)((int)param_1 + 10);
    sVar2 = 0;
    iVar4 = *param_1;
    if (0 < iVar1) {
      do {
        if (*(short *)(iVar4 + 0x8e) == *(short *)(param_3 + 0x2a)) goto LAB_802253a8;
        iVar4 = iVar4 + 0x90;
        sVar2 = sVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    sVar2 = -1;
LAB_802253a8:
    *(short *)(param_3 + 0x2e) = sVar2;
  }
  if (*(short *)(param_3 + 0x2e) < 0) {
    iVar1 = 0;
  }
  else {
    unaff_r31 = *param_1 + *(short *)(param_3 + 0x2e) * 0x90;
    iVar1 = FUN_80224f28(unaff_r31,param_2,param_3);
  }
  if (((iVar1 == 0) && (-1 < *(short *)(param_3 + 0x2e))) &&
     ((*(ushort *)(param_3 + 0x30) & 2) == 0)) {
    iVar1 = 0;
    iVar4 = unaff_r31;
    for (iVar5 = 0; iVar5 < *(short *)(unaff_r31 + 0x8c); iVar5 = iVar5 + 1) {
      sVar2 = *(short *)(iVar4 + 0x6c);
      iVar6 = sVar2 * 0x90;
      iVar1 = FUN_80224f28(*param_1 + iVar6,param_2,param_3);
      if (iVar1 != 0) {
        *(undefined2 *)(param_3 + 0x2a) = *(undefined2 *)(*param_1 + iVar6 + 0x8e);
        *(short *)(param_3 + 0x2e) = sVar2;
        break;
      }
      iVar4 = iVar4 + 2;
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_801c812c((double)*param_2,(double)param_2[2],param_3,param_2 + 1);
  return uVar3;
}

/* 802254a0 FUN_802254a0 - 512 bytes, called from 49 places: FUN_800916a8, FUN_800c6474, FUN_800caf6c, FUN_800cb1d0, FUN_800ce67c, ...
 *   Same function in the Dreamcast version: FUN_8c03853c.
 */
void FUN_802254a0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  sVar4 = 0;
  local_58 = *param_2;
  local_54 = param_2[1];
  iVar6 = (int)DAT_80347528;
  local_50 = param_2[2];
  local_4c = param_2[3];
  local_48 = param_2[4];
  local_44 = param_2[5];
  local_40 = param_2[6];
  local_3c = param_2[7];
  local_38 = param_2[8];
  local_34 = param_2[9];
  uVar2 = param_2[10];
  iVar1 = param_2[0xb];
  local_30._0_2_ = (short)((uint)uVar2 >> 0x10);
  local_28 = param_2[0xc];
  local_30 = uVar2;
  local_2c = iVar1;
  if (local_30._0_2_ == -1) {
    iVar1 = 0;
    piVar5 = DAT_8034752c;
    do {
      if (*piVar5 != 0) {
        local_2c = CONCAT22(local_2c._0_2_,0xffff);
        iVar1 = FUN_80225330(piVar5,param_1,&local_58);
        if (iVar1 != 0) {
          local_30 = CONCAT22(*(undefined2 *)(piVar5 + 2),local_30._2_2_);
          local_2c = CONCAT22(sVar4,local_2c._2_2_);
          uVar2 = local_30;
          break;
        }
        iVar6 = iVar6 + -1;
      }
      sVar4 = sVar4 + 1;
      piVar5 = piVar5 + 4;
      uVar2 = local_30;
    } while (0 < iVar6);
  }
  else {
    local_2c._0_2_ = (short)((uint)iVar1 >> 0x10);
    iVar3 = (int)local_2c._0_2_;
    if (iVar1 < 0) {
      iVar1 = 0;
      piVar5 = DAT_8034752c;
      do {
        if (*piVar5 != 0) {
          if (*(short *)(piVar5 + 2) == local_30._0_2_) {
            local_2c = CONCAT22(sVar4,0xffff);
            iVar1 = FUN_80225330(piVar5,param_1,&local_58);
            uVar2 = local_30;
            break;
          }
          iVar6 = iVar6 + -1;
        }
        sVar4 = sVar4 + 1;
        piVar5 = piVar5 + 4;
      } while (0 < iVar6);
    }
    else if (DAT_8034752c[iVar3 * 4] == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_80225330(DAT_8034752c + iVar3 * 4,param_1,&local_58);
      uVar2 = local_30;
    }
  }
  local_30 = uVar2;
  if (iVar1 != 0) {
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    param_2[3] = local_4c;
    param_2[4] = local_48;
    param_2[5] = local_44;
    param_2[6] = local_40;
    param_2[7] = local_3c;
    param_2[8] = local_38;
    param_2[9] = local_34;
    param_2[10] = local_30;
    param_2[0xb] = local_2c;
    param_2[0xc] = local_28;
  }
  return;
}

/* 802256a0 FUN_802256a0 - 540 bytes, called from 21 places: FUN_800d07f8, FUN_801117c4, FUN_8011226c, FUN_80112498, FUN_80113630, ... */
int FUN_802256a0(float *param_1,undefined4 *param_2,short param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short unaff_r29;
  short sVar6;
  int *piVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  iVar5 = 0;
  sVar6 = 0;
  local_28 = CONCAT22(*(undefined2 *)(param_2 + 0xc),local_28._2_2_);
  iVar4 = (int)DAT_80347528;
  piVar7 = DAT_8034752c;
  if (param_3 == -1) {
    do {
      iVar3 = *piVar7;
      if (iVar3 != 0) {
        iVar1 = (int)*(short *)((int)piVar7 + 10);
        unaff_r29 = 0;
        iVar2 = iVar3;
        if (0 < iVar1) {
          do {
            if (*(short *)(iVar2 + 0x8e) == param_4) goto LAB_80225730;
            iVar2 = iVar2 + 0x90;
            unaff_r29 = unaff_r29 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        unaff_r29 = -1;
LAB_80225730:
        if (-1 < unaff_r29) {
          iVar5 = FUN_80224f28(iVar3 + unaff_r29 * 0x90,param_1,&local_58);
          if (iVar5 != 0) {
            param_3 = *(short *)(piVar7 + 2);
          }
          break;
        }
        iVar4 = iVar4 + -1;
      }
      sVar6 = sVar6 + 1;
      piVar7 = piVar7 + 4;
    } while (0 < iVar4);
  }
  else {
    do {
      iVar3 = *piVar7;
      if ((iVar3 != 0) && (param_3 == *(short *)(piVar7 + 2))) {
        iVar2 = (int)*(short *)((int)piVar7 + 10);
        unaff_r29 = 0;
        iVar4 = iVar3;
        if (0 < iVar2) goto LAB_802257b0;
        goto LAB_802257d0;
      }
      sVar6 = sVar6 + 1;
      piVar7 = piVar7 + 4;
    } while (0 < iVar4);
  }
  goto LAB_80225810;
  while( true ) {
    iVar4 = iVar4 + 0x90;
    unaff_r29 = unaff_r29 + 1;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
LAB_802257b0:
    if (*(short *)(iVar4 + 0x8e) == param_4) goto LAB_802257d4;
  }
LAB_802257d0:
  unaff_r29 = -1;
LAB_802257d4:
  if (-1 < unaff_r29) {
    iVar5 = FUN_80224f28(iVar3 + unaff_r29 * 0x90,param_1,&local_58);
  }
LAB_80225810:
  if (iVar5 != 0) {
    FUN_801c812c((double)*param_1,(double)param_1[2],&local_58,param_1 + 1);
    *param_2 = local_58;
    param_2[1] = local_54;
    param_2[2] = local_50;
    param_2[3] = local_4c;
    param_2[4] = local_48;
    param_2[5] = local_44;
    param_2[6] = local_40;
    param_2[7] = local_3c;
    param_2[8] = local_38;
    param_2[9] = local_34;
    param_2[10] = local_30;
    param_2[0xb] = local_2c;
    param_2[0xc] = local_28;
    *(short *)((int)param_2 + 0x2a) = param_4;
    *(short *)(param_2 + 10) = param_3;
    *(short *)(param_2 + 0xb) = sVar6;
    *(short *)((int)param_2 + 0x2e) = unaff_r29;
  }
  return iVar5;
}

/* 802258bc FUN_802258bc - 116 bytes, called from 11 places: FUN_800c63a4, FUN_800cb90c, FUN_800cbbbc, FUN_800cbe98, FUN_800d1b5c, ...
 *   Uses: mem_alloc.
 *   Same function in the Dreamcast version: FUN_8c0382f2.
 */
void FUN_802258bc(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = mem_alloc(0x34);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x26) = 0;
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x2a) = param_2;
    *(undefined2 *)(iVar1 + 0x28) = param_1;
    *(undefined2 *)(iVar1 + 0x2e) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
    *(undefined2 *)(iVar1 + 0x30) = param_3;
  }
  return;
}

/* 80225930 FUN_80225930 - 40 bytes, called from 5 places: FUN_800c3c78, FUN_8011513c, FUN_80118368, FUN_80119850, FUN_8016058c */
void FUN_80225930(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(undefined2 *)(param_3 + 0x26) = 0;
  *(undefined2 *)(param_3 + 0x24) = 0;
  *(undefined2 *)(param_3 + 0x2a) = param_2;
  *(undefined2 *)(param_3 + 0x28) = param_1;
  *(undefined2 *)(param_3 + 0x2e) = 0xffff;
  *(undefined2 *)(param_3 + 0x2c) = 0xffff;
  *(undefined2 *)(param_3 + 0x30) = 0;
  return;
}

/* 80225958 FUN_80225958 - 540 bytes, called from 1 place: FUN_802238e4
 *   Same function in the Dreamcast version: FUN_8c0380e0.
 */
int FUN_80225958(int param_1)

{
  int iVar1;
  short sVar3;
  short sVar4;
  int iVar2;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  piVar9 = DAT_8034752c;
  iVar8 = 0;
  if (*(short *)(param_1 + 0x2c) < 0) {
    sVar3 = *(short *)(param_1 + 0x2a);
    if (*(short *)(param_1 + 0x28) == -1) {
      for (iVar7 = 0; iVar7 < DAT_8034752a; iVar7 = iVar7 + 1) {
        iVar1 = *piVar9;
        if (iVar1 != 0) {
          iVar2 = (int)*(short *)((int)piVar9 + 10);
          sVar5 = 0;
          iVar6 = iVar1;
          if (0 < iVar2) {
            do {
              if (*(short *)(iVar6 + 0x8e) == sVar3) goto LAB_80225b1c;
              iVar6 = iVar6 + 0x90;
              sVar5 = sVar5 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          sVar5 = -1;
LAB_80225b1c:
          if (-1 < sVar5) {
            *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(piVar9 + 2);
            *(short *)(param_1 + 0x2c) = (short)iVar7;
            *(short *)(param_1 + 0x2e) = sVar5;
            return iVar1 + sVar5 * 0x90;
          }
        }
        piVar9 = piVar9 + 4;
      }
    }
    else {
      sVar5 = FUN_80225e58(DAT_8034752c,(int)DAT_8034752a);
      if (-1 < sVar5) {
        sVar4 = 0;
        iVar6 = piVar9[sVar5 * 4];
        iVar1 = (int)*(short *)((int)(piVar9 + sVar5 * 4) + 10);
        iVar7 = iVar6;
        if (0 < iVar1) {
          do {
            if (*(short *)(iVar7 + 0x8e) == sVar3) goto LAB_80225aac;
            iVar7 = iVar7 + 0x90;
            sVar4 = sVar4 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        sVar4 = -1;
LAB_80225aac:
        if (-1 < sVar4) {
          *(short *)(param_1 + 0x2c) = sVar5;
          *(short *)(param_1 + 0x2e) = sVar4;
          iVar8 = iVar6 + sVar4 * 0x90;
        }
      }
    }
  }
  else {
    piVar9 = DAT_8034752c + *(short *)(param_1 + 0x2c) * 4;
    iVar7 = *piVar9;
    if ((iVar7 != 0) && (*(short *)(piVar9 + 2) == *(short *)(param_1 + 0x28))) {
      if (-1 < *(short *)(param_1 + 0x2e)) {
        iVar7 = iVar7 + *(short *)(param_1 + 0x2e) * 0x90;
        if (*(short *)(iVar7 + 0x8e) == *(short *)(param_1 + 0x2a)) {
          return iVar7;
        }
        return 0;
      }
      iVar1 = (int)*(short *)((int)piVar9 + 10);
      sVar3 = 0;
      iVar8 = iVar7;
      if (0 < iVar1) {
        do {
          if (*(short *)(iVar8 + 0x8e) == *(short *)(param_1 + 0x2a)) goto LAB_80225a20;
          iVar8 = iVar8 + 0x90;
          sVar3 = sVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      sVar3 = -1;
LAB_80225a20:
      if (sVar3 < 0) {
        return 0;
      }
      *(short *)(param_1 + 0x2e) = sVar3;
      return iVar7 + sVar3 * 0x90;
    }
    *(undefined2 *)(param_1 + 0x2c) = 0xffff;
  }
  return iVar8;
}

/* 80225b74 FUN_80225b74 - 312 bytes, called from 11 places: FUN_80095110, FUN_800d3c00, FUN_800d3f00, FUN_800d42b8, FUN_800d6618, ...
 *   Same function in the Dreamcast version: FUN_8c038010.
 */
int FUN_80225b74(uint param_1,short param_2)

{
  short sVar1;
  short sVar4;
  int iVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  int *piVar7;

  piVar7 = DAT_8034752c;
  if ((param_1 & 0xffff) == 0xffff) {
    for (iVar5 = 0; iVar5 < DAT_8034752a; iVar5 = iVar5 + 1) {
      iVar2 = *piVar7;
      if (iVar2 != 0) {
        iVar3 = (int)*(short *)((int)piVar7 + 10);
        sVar4 = 0;
        iVar6 = iVar2;
        if (0 < iVar3) {
          do {
            if (*(short *)(iVar6 + 0x8e) == param_2) goto LAB_80225c6c;
            iVar6 = iVar6 + 0x90;
            sVar4 = sVar4 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        sVar4 = -1;
LAB_80225c6c:
        if (-1 < sVar4) {
          return iVar2 + sVar4 * 0x90;
        }
      }
      piVar7 = piVar7 + 4;
    }
  }
  else {
    sVar4 = FUN_80225e58(DAT_8034752c,(int)DAT_8034752a,param_1);
    if (-1 < sVar4) {
      sVar1 = 0;
      iVar6 = piVar7[sVar4 * 4];
      iVar2 = (int)*(short *)((int)(piVar7 + sVar4 * 4) + 10);
      iVar5 = iVar6;
      if (0 < iVar2) {
        do {
          if (*(short *)(iVar5 + 0x8e) == param_2) goto LAB_80225c00;
          iVar5 = iVar5 + 0x90;
          sVar1 = sVar1 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      sVar1 = -1;
LAB_80225c00:
      if (-1 < sVar1) {
        return iVar6 + sVar1 * 0x90;
      }
    }
  }
  return 0;
}

/* 80225cac FUN_80225cac - 428 bytes, called from 1 place: script_cmd_72
 *   Same function in the Dreamcast version: FUN_8c037ec4.
 */
int * FUN_80225cac(uint param_1,short param_2,short param_3)

{
  short sVar4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = DAT_8034752c;
  piVar6 = (int *)0x0;
  if ((param_1 & 0xffff) == 0xffff) {
    for (iVar3 = 0; iVar3 < DAT_8034752a; iVar3 = iVar3 + 1) {
      iVar1 = *piVar7;
      if (iVar1 != 0) {
        iVar2 = (int)*(short *)((int)piVar7 + 10);
        sVar4 = 0;
        iVar5 = iVar1;
        if (0 < iVar2) {
          do {
            if (*(short *)(iVar5 + 0x8e) == param_2) goto LAB_80225db8;
            iVar5 = iVar5 + 0x90;
            sVar4 = sVar4 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        sVar4 = -1;
LAB_80225db8:
        if (-1 < sVar4) {
          piVar6 = (int *)(iVar1 + sVar4 * 0x90);
          break;
        }
      }
      piVar7 = piVar7 + 4;
    }
  }
  else {
    sVar4 = FUN_80225e58(DAT_8034752c,(int)DAT_8034752a,param_1);
    if (-1 < sVar4) {
      piVar7 = piVar7 + sVar4 * 4;
      sVar4 = 0;
      iVar1 = (int)*(short *)((int)piVar7 + 10);
      iVar3 = *piVar7;
      if (0 < iVar1) {
        do {
          if (*(short *)(iVar3 + 0x8e) == param_2) goto LAB_80225d4c;
          iVar3 = iVar3 + 0x90;
          sVar4 = sVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      sVar4 = -1;
LAB_80225d4c:
      if (-1 < sVar4) {
        piVar6 = (int *)(*piVar7 + sVar4 * 0x90);
      }
    }
  }
  if (piVar6 != (int *)0x0) {
    if (param_3 < 0) {
      *(undefined2 *)(piVar6 + 1) = 0xffff;
      piVar6[2] = 0;
    }
    else {
      iVar3 = *piVar6 + (int)param_3;
      if (iVar3 < *(short *)(piVar7 + 3)) {
        *(short *)(piVar6 + 1) = (short)iVar3;
        piVar6[2] = piVar7[1] + iVar3 * 8;
      }
      else {
        piVar6 = (int *)0x0;
      }
    }
  }
  return piVar6;
}

/* 80225e58 FUN_80225e58 - 132 bytes, called from 5 places: FUN_80223a34, FUN_80225958, FUN_80225b74, FUN_80225cac, FUN_80225f58 */
int FUN_80225e58(int *param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;

  if (param_3 == -1) {
    iVar1 = (int)param_2;
    sVar2 = 0;
    if (0 < iVar1) {
      do {
        if (*param_1 != 0) {
          return (int)sVar2;
        }
        param_1 = param_1 + 4;
        sVar2 = sVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar1 = (int)param_2;
    sVar2 = 0;
    if (0 < iVar1) {
      do {
        if ((*param_1 != 0) && (*(short *)(param_1 + 2) == param_3)) {
          return (int)sVar2;
        }
        param_1 = param_1 + 4;
        sVar2 = sVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return -1;
}

/* 80225edc FUN_80225edc - 124 bytes, called from 1 place: FUN_80101158
 *   Uses: memFree.
 */
void FUN_80225edc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  for (iVar1 = 0; iVar1 < DAT_8034752a; iVar1 = iVar1 + 1) {
    piVar2 = (int *)(DAT_8034752c + iVar3);
    if (*piVar2 != 0) {
      memFree(piVar2[1]);
      *piVar2 = 0;
      *(undefined2 *)(piVar2 + 2) = 0xffff;
    }
    iVar3 = iVar3 + 0x10;
  }
  DAT_80347528 = 0;
  return;
}

/* 80225f58 FUN_80225f58 - 132 bytes, called from 4 places: FUN_800de9bc, FUN_800df5c0, FUN_80109b8c
 *   Uses: memFree.
 */
undefined4 FUN_80225f58(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_80225e58(DAT_8034752c,(int)DAT_8034752a,param_1);
  if (-1 < (short)uVar1) {
    puVar2 = (undefined4 *)(DAT_8034752c + (short)uVar1 * 0x10);
    memFree(puVar2[1]);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 2) = 0xffff;
    DAT_80347528 = DAT_80347528 + -1;
  }
  return uVar1;
}

/* 80225fdc FUN_80225fdc - 132 bytes, called from 1 place: FUN_80101264 */
void FUN_80225fdc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  DAT_803474c4 = 0;
  iVar3 = 0;
  DAT_803474c0 = 0;
  DAT_8034752c = &DAT_803154b0;
  DAT_8034752a = 8;
  for (iVar2 = 0; iVar2 < DAT_8034752a; iVar2 = iVar2 + 1) {
    iVar1 = iVar3 + 8;
    *(undefined4 *)((int)DAT_8034752c + iVar3) = 0;
    iVar3 = iVar3 + 0x10;
    *(undefined2 *)((int)DAT_8034752c + iVar1) = 0xffff;
  }
  DAT_80347528 = 0;
  FUN_8022291c();
  return;
}

/* 80226060 FUN_80226060 - 136 bytes, called from 16 places: FUN_800c8998, FUN_80101158, FUN_80109b8c, FUN_80123eb0, FUN_8012a26c, ...
 *   Same function in the Dreamcast version: FUN_8c03b462.
 */
undefined4 FUN_80226060(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (((*(byte *)(param_1 + 6) & 8) == 0) || ((code *)*param_1 == (code *)0x0)) {
      uVar1 = 0;
      if (*param_1 != 0) {
        *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 0x40;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x19) = 0xff;
      (*(code *)*param_1)();
      uVar1 = 1;
    }
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 0x10;
  }
  return uVar1;
}

/* 802260e8 FUN_802260e8 - 56 bytes, called from 1 place: FUN_8010cef8 */
void FUN_802260e8(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  return;
}

/* 80226120 FUN_80226120 - 80 bytes, called from 1 place: FUN_80101378 */
void FUN_80226120(void)

{
  DAT_803477f4 = 0x7fffffff;
  DAT_80311a80 = 0;
  DAT_80311a84 = 0;
  DAT_80311a9b = 0;
  FUN_8022638c(&PTR_FUN_802d9630);
  FUN_8022642c();
  return;
}

/* 80226170 FUN_80226170 - 208 bytes, called from 4 places: FUN_8000a118, FUN_801c8df0, FUN_801dbe88, FUN_8022a68c */
void FUN_80226170(void)

{
  undefined4 *puVar1;

  DAT_803477f4 = 0x7fffffff;
  DAT_80311a80 = 0;
  DAT_80311a84 = 0;
  DAT_80311a9b = 0;
  FUN_8022638c(&PTR_FUN_802d9620);
  FUN_8022642c();
  puVar1 = DAT_803475a8;
  DAT_803475a4 = (undefined4 *)FUN_801e1a74(1,0x40);
  if (DAT_803475a4 != (undefined4 *)0x0) {
    DAT_803475a4[8] = 0;
    DAT_803475a4[1] = puVar1[1];
    puVar1[1] = DAT_803475a4;
    if (DAT_80311a7c == puVar1) {
      DAT_80311a7c = DAT_803475a4;
    }
    *DAT_803475a4 = FUN_80226318;
    DAT_803475a4[2] = puVar1;
    DAT_803475a4[4] = 0;
    DAT_803475a4[5] = puVar1[5];
    *(undefined1 *)(DAT_803475a4 + 6) = 0;
    *(char *)((int)DAT_803475a4 + 0x1b) = *(char *)((int)puVar1 + 0x1b) + '\x01';
  }
  return;
}

/* 80226240 FUN_80226240 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226240(int param_1)

{
  if (param_1 != 0) {
    DAT_80347580 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226254 FUN_80226254 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226254(int param_1)

{
  if (param_1 != 0) {
    DAT_80347584 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226268 FUN_80226268 - 48 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226268(int param_1)

{
  if (param_1 != 0) {
    DAT_80347588 = param_1;
    FUN_80226984();
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226298 FUN_80226298 - 24 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226298(int param_1)

{
  if (param_1 != 0) {
    DAT_8034758c = param_1;
    DAT_803475a4 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 802262b0 FUN_802262b0 - 24 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_802262b0(int param_1)

{
  if (param_1 != 0) {
    DAT_80347590 = param_1;
    DAT_803475a8 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 802262c8 FUN_802262c8 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_802262c8(int param_1)

{
  if (param_1 != 0) {
    DAT_80347594 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 802262dc FUN_802262dc - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_802262dc(int param_1)

{
  if (param_1 != 0) {
    DAT_80347598 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 802262f0 FUN_802262f0 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_802262f0(int param_1)

{
  if (param_1 != 0) {
    DAT_8034759c = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226304 FUN_80226304 - 20 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226304(int param_1)

{
  if (param_1 != 0) {
    DAT_803475a0 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226318 FUN_80226318 - 28 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226318(int param_1)

{
  if (param_1 != 0) {
    DAT_803475a4 = param_1;
    DAT_80347580 = param_1;
    DAT_8034758c = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226334 FUN_80226334 - 32 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80226334(int param_1)

{
  if (param_1 != 0) {
    DAT_803475a8 = param_1;
    DAT_80347590 = param_1;
    DAT_80347594 = param_1;
    DAT_80347598 = param_1;
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 80226354 FUN_80226354 - 56 bytes, called from 3 places: FUN_80109b8c, FUN_801c54bc, FUN_801c5570 */
undefined4 * FUN_80226354(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = &DAT_80311a80;
  DAT_80311a78 = &DAT_80311a80;
  do {
    puVar1 = (undefined4 *)puVar1[1];
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  } while (puVar1 != param_1);
  return puVar1;
}

/* 8022638c FUN_8022638c - 160 bytes, called from 2 places: FUN_80226120, FUN_80226170
 *   Same function in the Dreamcast version: FUN_8c03b168.
 */
void FUN_8022638c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = 0;
  piVar4 = &DAT_80311a80;
  while( true ) {
    iVar3 = *param_1;
    param_1 = param_1 + 1;
    if ((iVar3 == 0) || (piVar1 = (int *)FUN_801e1a74(1,0x40), piVar1 == (int *)0x0)) break;
    piVar1[8] = 0;
    piVar1[1] = piVar4[1];
    piVar4[1] = (int)piVar1;
    *piVar1 = iVar3;
    piVar1[5] = iVar2;
    iVar2 = iVar2 + 1;
    *(undefined1 *)(piVar1 + 6) = 0;
    *(undefined1 *)((int)piVar1 + 0x1b) = 0;
    piVar4 = piVar1;
  }
  return;
}

/* 8022642c FUN_8022642c - 580 bytes, called from 56 places: FUN_80009874, FUN_80009fd8, FUN_8000a118, FUN_800309e4, FUN_80101494, ...
 *   Uses: memFree.
 *   Same function in the Dreamcast version: FUN_8c03b044.
 */
void FUN_8022642c(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;

  DAT_803477f0 = 0;
  DAT_80311a78 = &DAT_80311a80;
  puVar6 = &DAT_80311a80;
  do {
    while( true ) {
      puVar6 = (undefined4 *)puVar6[1];
      if (puVar6 == (undefined4 *)0x0) {
        if (0 < DAT_803477f0) {
          FUN_80226984();
        }
        return;
      }
      if ((puVar6[2] != 0) && ((*(byte *)(puVar6[2] + 0x18) & 0x20) != 0)) {
        *(byte *)(puVar6 + 6) = *(byte *)(puVar6 + 6) | 0x20;
      }
      bVar1 = *(byte *)(puVar6 + 6);
      if ((bVar1 & 0x40) == 0) break;
      if ((bVar1 & 0x10) == 0) {
        if (puVar6[4] == 0) {
          piVar3 = puVar6 + 9;
          iVar5 = 6;
          do {
            if (*piVar3 != 0) {
              memFree();
            }
            iVar5 = iVar5 + -1;
            piVar3 = piVar3 + 1;
          } while (0 < iVar5);
        }
        DAT_80311a78[1] = puVar6[1];
        memFree(puVar6);
        puVar6 = DAT_80311a78;
      }
      else {
        *(byte *)(puVar6 + 6) = bVar1 & 0xef;
      }
    }
    DAT_80311a7c = puVar6;
    if ((int)puVar6[5] <= DAT_803477f4) {
      if ((0.0 <= (float)puVar6[8]) || (DAT_803477f0 < 0)) {
        *(byte *)(puVar6 + 6) = *(byte *)(puVar6 + 6) | 8;
        (*(code *)*puVar6)(puVar6);
      }
      else {
        iVar5 = 0;
        for (piVar3 = &DAT_80315530;
            (iVar5 < DAT_803477f0 && (*(float *)(*piVar3 + 0x20) <= (float)puVar6[8]));
            piVar3 = piVar3 + 1) {
          iVar5 = iVar5 + 1;
        }
        uVar2 = DAT_803477f0 - iVar5;
        puVar4 = &DAT_80315530 + DAT_803477f0;
        if (iVar5 < DAT_803477f0) {
          uVar7 = uVar2 >> 3;
          if (uVar7 != 0) {
            do {
              *puVar4 = puVar4[-1];
              puVar4[-1] = puVar4[-2];
              puVar4[-2] = puVar4[-3];
              puVar4[-3] = puVar4[-4];
              puVar4[-4] = puVar4[-5];
              puVar4[-5] = puVar4[-6];
              puVar4[-6] = puVar4[-7];
              puVar4[-7] = puVar4[-8];
              puVar4 = puVar4 + -8;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
            uVar2 = uVar2 & 7;
            if (uVar2 == 0) goto LAB_80226584;
          }
          do {
            *puVar4 = puVar4[-1];
            puVar4 = puVar4 + -1;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
LAB_80226584:
        DAT_803477f0 = DAT_803477f0 + 1;
        (&DAT_80315530)[iVar5] = puVar6;
      }
    }
    DAT_80311a78 = puVar6;
  } while( true );
}

/* 80226670 FUN_80226670 - 148 bytes, called from 2 places: FUN_801a4af4, FUN_801ab9d0
 *   Same function in the Dreamcast version: FUN_8c03aea0.
 */
void FUN_80226670(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_801e1a74(1,0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[8] = 0;
    puVar1[1] = DAT_80311a78[1];
    DAT_80311a78[1] = puVar1;
    DAT_80311a78 = puVar1;
    *puVar1 = param_2;
    puVar1[2] = param_1;
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(puVar1 + 6) = 0;
    *(char *)((int)puVar1 + 0x1b) = *(char *)(param_1 + 0x1b) + '\x01';
  }
  return;
}

/* 80226704 FUN_80226704 - 168 bytes, called from 22 places: FUN_8009d760, FUN_800a3ed4, FUN_800afcc0, FUN_800b09c0, FUN_800b2588, ...
 *   Same function in the Dreamcast version: FUN_8c03adf8.
 */
void FUN_80226704(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_801e1a74(1,param_3 + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[8] = 0;
    puVar1[1] = param_1[1];
    param_1[1] = puVar1;
    if (DAT_80311a7c == param_1) {
      DAT_80311a7c = puVar1;
    }
    *puVar1 = param_2;
    puVar1[2] = param_1;
    puVar1[4] = param_3;
    puVar1[5] = param_1[5];
    *(undefined1 *)(puVar1 + 6) = 0;
    *(char *)((int)puVar1 + 0x1b) = *(char *)((int)param_1 + 0x1b) + '\x01';
  }
  return;
}

/* 802267ac FUN_802267ac - 156 bytes, called from 54 places: FUN_8009766c, FUN_800c8998, FUN_800edf38, FUN_8010cef8, FUN_80123ee4, ... */
void FUN_802267ac(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_801e1a74(1,0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[8] = 0;
    puVar1[1] = param_1[1];
    param_1[1] = puVar1;
    if (DAT_80311a7c == param_1) {
      DAT_80311a7c = puVar1;
    }
    *puVar1 = param_2;
    puVar1[2] = param_1;
    puVar1[4] = 0;
    puVar1[5] = param_1[5];
    *(undefined1 *)(puVar1 + 6) = 0;
    *(char *)((int)puVar1 + 0x1b) = *(char *)((int)param_1 + 0x1b) + '\x01';
  }
  return;
}

/* 80226848 task_create_with_data - 160 bytes, called from 2 places: FUN_80141610, FUN_80142cd8
 *   Creates a task: a function that then runs every frame, with a block of memory of its own. Matched with the
 *   same function in Dreamcast version.
 *   Same function in the Dreamcast version: task_create_with_data (8c03ad50).
 */
void task_create_with_data(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_801e1a74(1,param_3 + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[8] = 0;
    puVar1[1] = DAT_80311a7c[1];
    DAT_80311a7c[1] = puVar1;
    DAT_80311a7c = puVar1;
    *puVar1 = param_2;
    puVar1[2] = param_1;
    puVar1[4] = param_3;
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(puVar1 + 6) = 0;
    *(char *)((int)puVar1 + 0x1b) = *(char *)(param_1 + 0x1b) + '\x01';
  }
  return;
}

/* 802268e8 task_create - 148 bytes, called from 209 places: FUN_8000a118, FUN_8000a3a4, FUN_8000bb28, FUN_8000be28, FUN_8000bf48, ...
 *   Creates a task (a function that runs every frame) under a parent task.
 *   Same function in the Dreamcast version: task_create (8c03ad28).
 */
void task_create(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_801e1a74(1,0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[8] = 0;
    puVar1[1] = DAT_80311a7c[1];
    DAT_80311a7c[1] = puVar1;
    DAT_80311a7c = puVar1;
    *puVar1 = param_2;
    puVar1[2] = param_1;
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(puVar1 + 6) = 0;
    *(char *)((int)puVar1 + 0x1b) = *(char *)(param_1 + 0x1b) + '\x01';
  }
  return;
}

/* 8022697c FUN_8022697c - 8 bytes, called from 10 places: FUN_800d8214, FUN_80101494, FUN_80101828, FUN_80123cbc, FUN_801920ac, ...
 *   Setter: stores its argument in the global DAT_803477f4.
 */
void FUN_8022697c(undefined4 param_1)

{
  DAT_803477f4 = param_1;
  return;
}

/* 80226984 FUN_80226984 - 356 bytes, called from 2 places: FUN_80226268, FUN_8022642c */
void FUN_80226984(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  bVar2 = true;
  bVar3 = false;
  bVar4 = DAT_80311ac4 == 99;
  if (DAT_80311ac4 == 99) {
    FUN_801d0f80(0);
  }
  puVar7 = &DAT_80315530;
  for (iVar5 = 0; iVar5 < DAT_803477f0; iVar5 = iVar5 + 1) {
    puVar6 = (undefined4 *)*puVar7;
    fVar1 = (float)puVar6[8];
    if ((fVar1 == -255.0) && (DAT_80311ac4 == 99)) {
      bVar3 = true;
    }
    if ((!bVar4) || (fVar1 <= -32.0)) {
      if ((!bVar3) || (fVar1 <= -255.0)) {
        if ((bVar2) && (-256.0 < fVar1)) {
          FUN_801d0f80(0);
          bVar2 = false;
        }
      }
      else {
        FUN_801d0f80(0);
        bVar3 = false;
        bVar2 = false;
      }
    }
    else {
      FUN_801d0f80(0);
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
    }
    *(byte *)(puVar6 + 6) = *(byte *)(puVar6 + 6) | 8;
    (*(code *)*puVar6)(puVar6);
    puVar7 = puVar7 + 1;
  }
  if (((bVar2) || (bVar4)) || (bVar3)) {
    FUN_801d0f80(0);
  }
  DAT_803477f0 = 0xffffffff;
  return;
}

/* 80226ae8 FUN_80226ae8 - 232 bytes, called from 2 places: FUN_8009e578, FUN_800c86ec */
void FUN_80226ae8(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  piVar2 = &DAT_80315530;
  iVar4 = 0;
  while ((iVar4 < DAT_803477f0 && (*(float *)(*piVar2 + 0x20) <= *(float *)(param_1 + 0x20)))) {
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + 1;
  }
  uVar1 = DAT_803477f0 - iVar4;
  puVar3 = &DAT_80315530 + DAT_803477f0;
  if (iVar4 < DAT_803477f0) {
    uVar5 = uVar1 >> 3;
    if (uVar5 != 0) {
      do {
        *puVar3 = puVar3[-1];
        puVar3[-1] = puVar3[-2];
        puVar3[-2] = puVar3[-3];
        puVar3[-3] = puVar3[-4];
        puVar3[-4] = puVar3[-5];
        puVar3[-5] = puVar3[-6];
        puVar3[-6] = puVar3[-7];
        puVar3[-7] = puVar3[-8];
        puVar3 = puVar3 + -8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar1 = uVar1 & 7;
      if (uVar1 == 0) goto LAB_80226bb0;
    }
    do {
      *puVar3 = puVar3[-1];
      puVar3 = puVar3 + -1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
LAB_80226bb0:
  (&DAT_80315530)[iVar4] = param_1;
  DAT_803477f0 = DAT_803477f0 + 1;
  return;
}

/* 80226bd0 FUN_80226bd0 - 324 bytes, called from 2 places: FUN_800d81e8, FUN_800d8214
 *   Uses: draw_state_push, draw_state_pop.
 */
void FUN_80226bd0(undefined8 param_1,double param_2)

{
  uint uVar1;
  double dVar2;
  byte local_b8 [4];
  undefined1 auStack_b4 [28];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;

  if (DAT_8031189c != 0) {
    FUN_801cad14(auStack_b4);
    local_98 = 10;
    local_94 = 0xb;
    draw_state_push(auStack_b4);
    FUN_80296ed4(0);
    psqStore1(local_b8,2,(double)(float)(param_2 * 255.0));
    uVar1 = (uint)local_b8[0] << 0x18 | 0xffffff;
    dVar2 = (double)FUN_801dbd9c(param_1);
    local_8c = 0;
    local_88 = 0;
    local_84 = (float)dVar2;
    local_80 = 0;
    local_7c = 0;
    local_74 = 0;
    local_70 = 0x43f00000;
    local_6c = (float)dVar2;
    local_68 = 0;
    local_64 = 0x3f700000;
    local_5c = 0x44200000;
    local_58 = 0;
    local_54 = (float)dVar2;
    local_50 = 0x3f200000;
    local_4c = 0;
    local_44 = 0x44200000;
    local_40 = 0x43f00000;
    local_3c = (float)dVar2;
    local_38 = 0x3f200000;
    local_34 = 0x3f700000;
    local_78 = uVar1;
    local_60 = uVar1;
    local_48 = uVar1;
    local_30 = uVar1;
    FUN_80297dc8(0x1869e);
    FUN_80291064(&local_8c,4,1);
    draw_state_pop(0);
  }
  return;
}

/* 80226d14 FUN_80226d14 - 176 bytes, called from 9 places: FUN_8002ff70, FUN_800af780, FUN_800af8f8, FUN_800b0fd0, FUN_800d81e8, ... */
void FUN_80226d14(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(*(int *)(DAT_80347568 + 8) + 0xc) + 0x20);
  FUN_80299040(&DAT_80347568);
  FUN_80298ed0(0);
  FUN_80232e38(uVar2,0x100000);
  FUN_801d22cc();
  FUN_8024e938(0,0,DAT_80347f10 & 0xffff,DAT_80347f0c & 0xffff);
  iVar1 = *(int *)(*(int *)(DAT_80347568 + 8) + 0xc);
  FUN_8024ea04(*(uint *)(iVar1 + 0x10) & 0xffff,*(uint *)(iVar1 + 0x14) & 0xffff,
               *(uint *)(iVar1 + 4) & 0xffff,0);
  FUN_8024f2f0(uVar2,1);
  FUN_8024e0a0();
  FUN_80250850();
  return;
}

/* 80226dc4 FUN_80226dc4 - 312 bytes, called from 7 places: FUN_800304dc, FUN_80056b6c, FUN_8005b648, FUN_8005db1c, FUN_8019e294, ... */
void FUN_80226dc4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = 0;
  iVar4 = 0x100;
  iVar1 = DAT_803475ec;
  do {
    if ((*(int **)(iVar1 + 0xc) != (int *)0x0) && (**(int **)(iVar1 + 0xc) == 0x1869e)) {
      iVar3 = iVar1;
      DAT_803477f8 = iVar2;
      goto LAB_80226e9c;
    }
    iVar3 = iVar1 + 0x18;
    if ((*(int **)(iVar1 + 0x24) != (int *)0x0) && (**(int **)(iVar1 + 0x24) == 0x1869e)) {
      DAT_803477f8 = iVar2 + 1;
      goto LAB_80226e9c;
    }
    iVar3 = iVar1 + 0x30;
    if ((*(int **)(iVar1 + 0x3c) != (int *)0x0) && (**(int **)(iVar1 + 0x3c) == 0x1869e)) {
      DAT_803477f8 = iVar2 + 2;
      goto LAB_80226e9c;
    }
    iVar3 = iVar1 + 0x48;
    if ((*(int **)(iVar1 + 0x54) != (int *)0x0) && (**(int **)(iVar1 + 0x54) == 0x1869e)) {
      DAT_803477f8 = iVar2 + 3;
      goto LAB_80226e9c;
    }
    iVar1 = iVar1 + 0x60;
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = 0;
LAB_80226e9c:
  if ((iVar3 != 0) && (iVar1 = FUN_80298700(iVar3), iVar1 == 1)) {
    FUN_802281dc(iVar3);
    DAT_8031189c = 0;
    if (DAT_80347ec4 == DAT_803477f8 + 1) {
      DAT_80347ec4 = DAT_80347ec4 + -1;
    }
  }
  return;
}

/* 80226efc FUN_80226efc - 364 bytes, called from 1 place: FUN_80101378
 *   Text it uses: "/field/ts000110.gvr"
 *   Uses: memFree.
 */
bool FUN_80226efc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;

  bVar4 = false;
  DAT_80347568 = &DAT_80311894;
  DAT_8034756c = 1;
  iVar1 = FUN_801cc3c4(PTR_s__field_ts000110_gvr_80346858);
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar5 = 0x100;
    iVar2 = DAT_803475ec;
    do {
      if ((*(int **)(iVar2 + 0xc) != (int *)0x0) && (**(int **)(iVar2 + 0xc) == 0x1869e)) {
        DAT_8031189c = iVar2;
        DAT_803477f8 = iVar3;
        goto LAB_80227004;
      }
      DAT_8031189c = iVar2 + 0x18;
      if ((*(int **)(iVar2 + 0x24) != (int *)0x0) && (**(int **)(iVar2 + 0x24) == 0x1869e)) {
        DAT_803477f8 = iVar3 + 1;
        goto LAB_80227004;
      }
      DAT_8031189c = iVar2 + 0x30;
      if ((*(int **)(iVar2 + 0x3c) != (int *)0x0) && (**(int **)(iVar2 + 0x3c) == 0x1869e)) {
        DAT_803477f8 = iVar3 + 2;
        goto LAB_80227004;
      }
      DAT_8031189c = iVar2 + 0x48;
      if ((*(int **)(iVar2 + 0x54) != (int *)0x0) && (**(int **)(iVar2 + 0x54) == 0x1869e)) {
        DAT_803477f8 = iVar3 + 3;
        goto LAB_80227004;
      }
      iVar2 = iVar2 + 0x60;
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    DAT_8031189c = 0;
LAB_80227004:
    if (DAT_8031189c != 0) {
      FUN_802978f4(&DAT_80347568);
    }
    iVar2 = FUN_80227d5c(&DAT_80311894,0x1869e,iVar1);
    bVar4 = iVar2 == 1;
    memFree(iVar1);
  }
  return bVar4;
}

/* 80227068 FUN_80227068 - 512 bytes, called from 10 places: FUN_800304dc, FUN_800553b4, FUN_80056b6c, FUN_80101378, FUN_801a1834, ...
 *   Text it uses: "/field/ts000110.gvr"
 *   Uses: memFree.
 */
undefined4 FUN_80227068(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  puVar2 = PTR_s__field_ts000110_gvr_80346858;
  iVar4 = 0;
  DAT_80347568 = &DAT_80311894;
  DAT_8034756c = 1;
  iVar5 = 0x100;
  iVar3 = DAT_803475ec;
  do {
    if ((*(int **)(iVar3 + 0xc) != (int *)0x0) && (**(int **)(iVar3 + 0xc) == 0x1869e)) {
      DAT_8031189c = iVar3;
      DAT_803477f8 = iVar4;
      goto LAB_80227160;
    }
    DAT_8031189c = iVar3 + 0x18;
    if ((*(int **)(iVar3 + 0x24) != (int *)0x0) && (**(int **)(iVar3 + 0x24) == 0x1869e)) {
      DAT_803477f8 = iVar4 + 1;
      goto LAB_80227160;
    }
    DAT_8031189c = iVar3 + 0x30;
    if ((*(int **)(iVar3 + 0x3c) != (int *)0x0) && (**(int **)(iVar3 + 0x3c) == 0x1869e)) {
      DAT_803477f8 = iVar4 + 2;
      goto LAB_80227160;
    }
    DAT_8031189c = iVar3 + 0x48;
    if ((*(int **)(iVar3 + 0x54) != (int *)0x0) && (**(int **)(iVar3 + 0x54) == 0x1869e)) {
      DAT_803477f8 = iVar4 + 3;
      goto LAB_80227160;
    }
    iVar3 = iVar3 + 0x60;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_8031189c = 0;
LAB_80227160:
  bVar1 = false;
  if (DAT_8031189c == 0) {
    if (param_1 == 0) {
      iVar3 = FUN_801cc62c();
      if (iVar3 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = FUN_801cc3c4(puVar2);
        FUN_80227d5c(&DAT_80311894,0x1869e,iVar3);
        if (iVar3 != 0) {
          memFree(iVar3);
        }
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    FUN_80297db4(&DAT_80316530,0,4,0x400,0x200);
    FUN_80297da4(&DAT_80311894,&DAT_80316530,0x1869e,0x8800000);
    DAT_8031189c = FUN_80227268(0x1869e,4,0x400,0x200);
    if (DAT_8031189c == 0) {
      return 0;
    }
  }
  return 1;
}

/* 80227268 FUN_80227268 - 376 bytes, called from 2 places: FUN_8011d2d8, FUN_80227068 */
int FUN_80227268(uint param_1,uint param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  uint *local_28;
  int local_24;
  uint local_20;
  undefined2 local_1c;
  undefined2 local_1a;

  if (param_1 < 0xfffffff0) {
    local_24 = DAT_803475ec;
    iVar1 = 0x400;
    do {
      local_28 = *(uint **)(local_24 + 0xc);
      if ((local_28 != (uint *)0x0) && (*local_28 == param_1)) {
        *(int *)(local_24 + 0x10) = *(int *)(local_24 + 0x10) + 1;
        *(int *)(*(int *)(local_24 + 0xc) + 0x44) = *(int *)(*(int *)(local_24 + 0xc) + 0x44) + 1;
        return local_24;
      }
      local_24 = local_24 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = FUN_80298210(&local_24,&local_28);
    if (iVar1 == -1) {
      local_24 = 0;
    }
    else {
      local_20 = param_2 & 0xffff;
      *(uint **)(local_24 + 0xc) = local_28;
      local_1c = param_3;
      local_1a = param_4;
      iVar1 = FUN_8029873c(local_24,&local_20);
      if (iVar1 == -1) {
        FUN_802281dc(local_24);
        local_24 = 0;
      }
      else {
        if (param_1 != 0xffffffff) {
          **(uint **)(local_24 + 0xc) = param_1;
        }
        FUN_80297e3c(local_24);
        *(undefined4 *)(local_24 + 8) = 0xffffffff;
        *(undefined4 *)(*(int *)(local_24 + 0xc) + 0x44) = 1;
        *(undefined4 *)(local_24 + 0x10) = 1;
        DAT_80347ec4 = DAT_80347ec4 + 1;
      }
    }
  }
  else {
    local_24 = 0;
  }
  return local_24;
}

/* 802273e0 FUN_802273e0 - 92 bytes, called from 8 places: FUN_8006d080, FUN_800c81f0, FUN_800de9bc, FUN_800df5c0, FUN_80109b8c, ... */
undefined4 FUN_802273e0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *local_28;
  undefined4 local_24;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
    puVar6 = (uint *)(*(int *)(param_1 + 0x10) + param_1);
    local_24 = 1;
    puVar8 = puVar6 + 1;
    for (uVar7 = 0; uVar7 < *puVar6; uVar7 = uVar7 + 1) {
      iVar4 = DAT_80347804;
      if (DAT_80347804 == 0) {
        iVar4 = 0;
      }
      else {
        for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
          iVar3 = thunk_FUN_801e1118(iVar4,puVar8);
          if (iVar3 == 0) goto LAB_80227468;
        }
        iVar4 = 0;
      }
LAB_80227468:
      if (iVar4 != 0) {
        local_28 = (undefined4 *)(iVar4 + 0x20);
        iVar4 = *(int *)(iVar4 + 0x28);
        if (*(int *)(iVar4 + 0xc) != 0) {
          bVar1 = false;
          if (param_2 == 0) {
            if (*(int *)(iVar4 + 0x10) < 2) {
              bVar1 = true;
            }
            else {
              *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
              *(int *)(*(int *)(iVar4 + 0xc) + 0x44) = *(int *)(*(int *)(iVar4 + 0xc) + 0x44) + -1;
            }
          }
          else {
            bVar1 = true;
            *(undefined4 *)(iVar4 + 0x10) = 1;
            *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x44) = 1;
          }
          if (bVar1) {
            puVar5 = &DAT_80347804;
            iVar4 = DAT_80347804;
            while ((iVar4 != 0 && (iVar3 = thunk_FUN_801e1118(iVar4,puVar8), iVar3 != 0))) {
              puVar5 = (undefined4 *)(iVar4 + 0x30);
              iVar4 = *(int *)(iVar4 + 0x30);
            }
            if (iVar4 != 0) {
              *puVar5 = *(undefined4 *)(iVar4 + 0x30);
              FUN_80005ad8(DAT_80347698,iVar4);
              DAT_80347800 = DAT_80347800 + -1;
            }
            iVar4 = FUN_802978f4(&local_28);
            if (iVar4 == -1) {
              uVar2 = 0xffffffff;
            }
            else {
              *local_28 = 0;
              local_28[1] = 0;
              local_28[2] = 0;
            }
          }
        }
      }
      puVar8 = puVar8 + 0xb;
    }
  }
  return uVar2;
}

/* 8022743c thunk_FUN_8022745c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_8022745c(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r25;
  int unaff_r26;
  undefined4 *puVar4;
  int unaff_r27;
  uint *unaff_r28;
  undefined4 unaff_r29;
  uint unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;

  do {
    for (; unaff_r25 != 0; unaff_r25 = *(int *)(unaff_r25 + 0x30)) {
      iVar3 = thunk_FUN_801e1118(unaff_r25,unaff_r26);
      if (iVar3 == 0) goto LAB_80227468;
    }
    unaff_r25 = 0;
LAB_80227468:
    while( true ) {
      if (unaff_r25 != 0) {
        uStack00000008 = (undefined4 *)(unaff_r25 + 0x20);
        iVar3 = *(int *)(unaff_r25 + 0x28);
        if (*(int *)(iVar3 + 0xc) != 0) {
          bVar1 = false;
          if (unaff_r27 == 0) {
            if (*(int *)(iVar3 + 0x10) < 2) {
              bVar1 = true;
            }
            else {
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
              *(int *)(*(int *)(iVar3 + 0xc) + 0x44) = *(int *)(*(int *)(iVar3 + 0xc) + 0x44) + -1;
            }
          }
          else {
            bVar1 = true;
            *(undefined4 *)(iVar3 + 0x10) = 1;
            *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x44) = 1;
          }
          if (bVar1) {
            puVar4 = &DAT_80347804;
            iVar3 = DAT_80347804;
            while ((iVar3 != 0 && (iVar2 = thunk_FUN_801e1118(iVar3,unaff_r31), iVar2 != 0))) {
              puVar4 = (undefined4 *)(iVar3 + 0x30);
              iVar3 = *(int *)(iVar3 + 0x30);
            }
            if (iVar3 != 0) {
              *puVar4 = *(undefined4 *)(iVar3 + 0x30);
              FUN_80005ad8(DAT_80347698,iVar3);
              DAT_80347800 = DAT_80347800 + -1;
            }
            iVar3 = FUN_802978f4(&uStack00000008);
            if (iVar3 == -1) {
              unaff_r29 = 0xffffffff;
            }
            else {
              *uStack00000008 = 0;
              uStack00000008[1] = 0;
              uStack00000008[2] = 0;
            }
          }
        }
      }
      unaff_r26 = unaff_r31 + 0x2c;
      unaff_r30 = unaff_r30 + 1;
      if (*unaff_r28 <= unaff_r30) {
        return unaff_r29;
      }
      unaff_r25 = DAT_80347804;
      unaff_r31 = unaff_r26;
      if (DAT_80347804 != 0) break;
      unaff_r25 = 0;
    }
  } while( true );
}

/* 8022745c FUN_8022745c - 356 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_8022745c(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r25;
  int unaff_r26;
  undefined4 *puVar4;
  int unaff_r27;
  uint *unaff_r28;
  undefined4 unaff_r29;
  uint unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;

  do {
    for (; unaff_r25 != 0; unaff_r25 = *(int *)(unaff_r25 + 0x30)) {
      iVar3 = thunk_FUN_801e1118(unaff_r25,unaff_r26);
      if (iVar3 == 0) goto LAB_80227468;
    }
    unaff_r25 = 0;
LAB_80227468:
    while( true ) {
      if (unaff_r25 != 0) {
        uStack00000008 = (undefined4 *)(unaff_r25 + 0x20);
        iVar3 = *(int *)(unaff_r25 + 0x28);
        if (*(int *)(iVar3 + 0xc) != 0) {
          bVar1 = false;
          if (unaff_r27 == 0) {
            if (*(int *)(iVar3 + 0x10) < 2) {
              bVar1 = true;
            }
            else {
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
              *(int *)(*(int *)(iVar3 + 0xc) + 0x44) = *(int *)(*(int *)(iVar3 + 0xc) + 0x44) + -1;
            }
          }
          else {
            bVar1 = true;
            *(undefined4 *)(iVar3 + 0x10) = 1;
            *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x44) = 1;
          }
          if (bVar1) {
            puVar4 = &DAT_80347804;
            iVar3 = DAT_80347804;
            while ((iVar3 != 0 && (iVar2 = thunk_FUN_801e1118(iVar3,unaff_r31), iVar2 != 0))) {
              puVar4 = (undefined4 *)(iVar3 + 0x30);
              iVar3 = *(int *)(iVar3 + 0x30);
            }
            if (iVar3 != 0) {
              *puVar4 = *(undefined4 *)(iVar3 + 0x30);
              FUN_80005ad8(DAT_80347698,iVar3);
              DAT_80347800 = DAT_80347800 + -1;
            }
            iVar3 = FUN_802978f4(&uStack00000008);
            if (iVar3 == -1) {
              unaff_r29 = 0xffffffff;
            }
            else {
              *uStack00000008 = 0;
              uStack00000008[1] = 0;
              uStack00000008[2] = 0;
            }
          }
        }
      }
      unaff_r26 = unaff_r31 + 0x2c;
      unaff_r30 = unaff_r30 + 1;
      if (*unaff_r28 <= unaff_r30) {
        return unaff_r29;
      }
      unaff_r25 = DAT_80347804;
      unaff_r31 = unaff_r26;
      if (DAT_80347804 != 0) break;
      unaff_r25 = 0;
    }
  } while( true );
}

/* 802275a4 FUN_802275a4 - 620 bytes, called from 148 places: FUN_8000aa08, FUN_8006d080, FUN_8008f760, FUN_800998f4, FUN_80099f28, ...
 *   Same function in the Dreamcast version: FUN_8c03caf2.
 */
undefined4 FUN_802275a4(int *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *local_58;
  undefined4 local_54;
  char local_50 [44];

  if ((((param_1 == (int *)0x0) || (param_1[1] == 0)) || (*param_1 == 0)) ||
     (*(int *)(*param_1 + 8) == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
    local_54 = 1;
    iVar11 = 0;
    for (uVar10 = 0; uVar10 < (uint)param_1[1]; uVar10 = uVar10 + 1) {
      local_58 = (undefined4 *)(*param_1 + iVar11);
      pcVar8 = *(char **)(*param_1 + iVar11);
      if (pcVar8 != (char *)0x0) {
        pcVar4 = local_50;
        for (iVar7 = 0; ((cVar1 = *pcVar8, cVar1 != '.' && (cVar1 != '\0')) && (iVar7 < 0x20));
            iVar7 = iVar7 + 1) {
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_50[iVar7] = '\0';
        FUN_801e0d0c();
        iVar7 = local_58[2];
        if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) != 0)) {
          bVar2 = false;
          if (param_2 == 0) {
            if (*(int *)(iVar7 + 0x10) < 2) {
              puVar9 = &DAT_80347804;
              iVar7 = DAT_80347804;
              while ((iVar7 != 0 && (iVar5 = thunk_FUN_801e1118(iVar7,local_50), iVar5 != 0))) {
                puVar9 = (undefined4 *)(iVar7 + 0x30);
                iVar7 = *(int *)(iVar7 + 0x30);
              }
              if (iVar7 != 0) {
                *puVar9 = *(undefined4 *)(iVar7 + 0x30);
                FUN_80005ad8(DAT_80347698,iVar7);
                DAT_80347800 = DAT_80347800 + -1;
              }
              bVar2 = true;
            }
            else {
              *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + -1;
              *(int *)(*(int *)(iVar7 + 0xc) + 0x44) = *(int *)(*(int *)(iVar7 + 0xc) + 0x44) + -1;
            }
          }
          else {
            puVar9 = &DAT_80347804;
            iVar5 = DAT_80347804;
            while ((iVar5 != 0 && (iVar6 = thunk_FUN_801e1118(iVar5,local_50), iVar6 != 0))) {
              puVar9 = (undefined4 *)(iVar5 + 0x30);
              iVar5 = *(int *)(iVar5 + 0x30);
            }
            if (iVar5 != 0) {
              *puVar9 = *(undefined4 *)(iVar5 + 0x30);
              FUN_80005ad8(DAT_80347698,iVar5);
              bVar2 = true;
              *(undefined4 *)(iVar7 + 0x10) = 1;
              *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x44) = 1;
              DAT_80347800 = DAT_80347800 + -1;
            }
          }
          if (bVar2) {
            iVar7 = FUN_802978f4(&local_58);
            if (iVar7 == -1) {
              uVar3 = 0xffffffff;
            }
            else {
              *local_58 = 0;
              local_58[1] = 0;
              local_58[2] = 0;
            }
          }
        }
      }
      iVar11 = iVar11 + 0xc;
    }
  }
  return uVar3;
}

/* 80227810 FUN_80227810 - 88 bytes, called from 165 places: FUN_8000aa58, FUN_8000bb28, FUN_8002b124, FUN_8006e244, FUN_80074e2c, ...
 *   Same function in the Dreamcast version: FUN_8c03c778.
 */
undefined4 FUN_80227810(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  char local_58 [32];
  undefined1 auStack_38 [16];

  if ((param_1 == (undefined4 *)0x0) || (param_1[1] == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar10 = (undefined4 *)*param_1;
    uVar1 = 1;
    for (uVar9 = 0; uVar9 < (uint)param_1[1]; uVar9 = uVar9 + 1) {
      uVar7 = *puVar10;
      iVar6 = DAT_80347804;
      if (DAT_80347804 == 0) {
        iVar6 = 0;
      }
      else {
        for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x30)) {
          iVar5 = thunk_FUN_801e1118(iVar6,uVar7);
          if (iVar5 == 0) goto LAB_80227894;
        }
        iVar6 = 0;
      }
LAB_80227894:
      if (iVar6 == 0) {
        iVar6 = DAT_80347804;
        if (DAT_80347804 == 0) {
          iVar6 = 0;
        }
        else {
          for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x30)) {
            if (((puVar10[2] == *(int *)(iVar6 + 0x28)) && (puVar10[1] == *(int *)(iVar6 + 0x24)))
               && (iVar5 = thunk_FUN_801e1118(*puVar10,*(undefined4 *)(iVar6 + 0x20)), iVar5 == 0))
            goto LAB_80227930;
          }
          iVar6 = 0;
        }
LAB_80227930:
        if (iVar6 == 0) {
          FUN_801cc434(*puVar10,0,local_58);
          FUN_801e0d0c(local_58);
          pcVar2 = (char *)FUN_8025ed74(local_58,&DAT_8034c5e0);
          if (pcVar2 == (char *)0x0) {
            for (pcVar2 = local_58; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
            }
            strcpy_(pcVar2,&DAT_8034c5e0);
          }
          iVar6 = FUN_8025ed74(local_58,"ts000899");
          if (iVar6 != 0) {
            strcpy_(local_58,"/ts000899.gvr");
          }
          iVar6 = FUN_801cc69c(local_58);
          if (puVar10[1] == 0) {
            iVar5 = DAT_803477fc;
            DAT_803477fc = DAT_803477fc + 1;
          }
          else {
            iVar5 = puVar10[2];
          }
          *pcVar2 = '\0';
          uVar8 = *(undefined4 *)(iVar6 + 0x54);
          uVar7 = *puVar10;
          iVar3 = mem_alloc(uVar8);
          FUN_801cc608(iVar6,iVar3,uVar8);
          iVar4 = FUN_8025ef48(iVar3,&DAT_8034c5e8,4);
          if (iVar4 == 0) {
            iVar4 = FUN_8025ef48(iVar3 + 0x10,&DAT_8034c5f0,4);
            if (iVar4 == 0) {
              iVar4 = iVar3 + 0x10;
            }
            else {
              iVar4 = iVar3 + 0xc;
            }
          }
          else {
            iVar4 = iVar3;
          }
          iVar5 = FUN_80227d5c(puVar10,iVar5,iVar4);
          memFree(iVar3);
          if (iVar5 == -1) {
            uVar1 = 0xffffffff;
          }
          *puVar10 = uVar7;
          FUN_801e0e4c(auStack_38,puVar10,0xc);
          iVar5 = FUN_80005b50(DAT_80347698,0x34);
          *(int *)(iVar5 + 0x30) = DAT_80347804;
          DAT_80347804 = iVar5;
          FUN_801e0e4c(iVar5,local_58,0x2c);
          FUN_801e0d0c(DAT_80347804);
          DAT_80347800 = DAT_80347800 + 1;
          FUN_801cc65c(iVar6);
        }
      }
      else {
        puVar10[1] = *(undefined4 *)(iVar6 + 0x24);
        puVar10[2] = *(undefined4 *)(iVar6 + 0x28);
        iVar6 = puVar10[2];
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
        *(int *)(*(int *)(iVar6 + 0xc) + 0x44) = *(int *)(*(int *)(iVar6 + 0xc) + 0x44) + 1;
      }
      puVar10 = puVar10 + 3;
    }
  }
  return uVar1;
}

/* 80227868 thunk_FUN_80227888 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_80227888(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r24;
  int unaff_r25;
  undefined4 unaff_r26;
  undefined4 uVar7;
  undefined4 unaff_r28;
  uint unaff_r29;
  undefined4 unaff_r30;
  undefined4 *unaff_r31;
  undefined4 uStack00000008;

FUN_80227888:
  if (unaff_r24 == 0) {
    unaff_r24 = 0;
  }
  else {
    iVar5 = thunk_FUN_801e1118(unaff_r24,unaff_r26);
    if (iVar5 != 0) {
      unaff_r24 = *(int *)(unaff_r24 + 0x30);
      goto FUN_80227888;
    }
  }
  do {
    if (unaff_r24 == 0) {
      iVar5 = DAT_80347804;
      if (DAT_80347804 == 0) {
        iVar5 = 0;
      }
      else {
        for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x30)) {
          if (((unaff_r31[2] == *(int *)(iVar5 + 0x28)) && (unaff_r31[1] == *(int *)(iVar5 + 0x24)))
             && (iVar4 = thunk_FUN_801e1118(*unaff_r31,*(undefined4 *)(iVar5 + 0x20)), iVar4 == 0))
          goto LAB_80227930;
        }
        iVar5 = 0;
      }
LAB_80227930:
      if (iVar5 == 0) {
        FUN_801cc434(*unaff_r31,0,&uStack00000008);
        FUN_801e0d0c(&uStack00000008);
        pcVar1 = (char *)FUN_8025ed74(&uStack00000008,&DAT_8034c5e0);
        if (pcVar1 == (char *)0x0) {
          for (pcVar1 = (char *)&uStack00000008; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
          }
          strcpy_(pcVar1,&DAT_8034c5e0);
        }
        iVar5 = FUN_8025ed74(&uStack00000008,"ts000899");
        if (iVar5 != 0) {
          strcpy_(&uStack00000008,"/ts000899.gvr");
        }
        iVar5 = FUN_801cc69c(&uStack00000008);
        if (unaff_r31[1] == 0) {
          iVar4 = DAT_803477fc;
          DAT_803477fc = DAT_803477fc + 1;
        }
        else {
          iVar4 = unaff_r31[2];
        }
        *pcVar1 = '\0';
        uVar7 = *(undefined4 *)(iVar5 + 0x54);
        uVar6 = *unaff_r31;
        iVar2 = mem_alloc(uVar7);
        FUN_801cc608(iVar5,iVar2,uVar7);
        iVar3 = FUN_8025ef48(iVar2,&DAT_8034c5e8,4);
        if (iVar3 == 0) {
          iVar3 = FUN_8025ef48(iVar2 + 0x10,&DAT_8034c5f0,4);
          if (iVar3 == 0) {
            iVar3 = iVar2 + 0x10;
          }
          else {
            iVar3 = iVar2 + 0xc;
          }
        }
        else {
          iVar3 = iVar2;
        }
        iVar4 = FUN_80227d5c(unaff_r31,iVar4,iVar3);
        memFree(iVar2);
        if (iVar4 == -1) {
          unaff_r28 = 0xffffffff;
        }
        *unaff_r31 = uVar6;
        FUN_801e0e4c(unaff_r30,unaff_r31,0xc);
        iVar4 = FUN_80005b50(DAT_80347698,0x34);
        *(int *)(iVar4 + 0x30) = DAT_80347804;
        DAT_80347804 = iVar4;
        FUN_801e0e4c(iVar4,&uStack00000008,0x2c);
        FUN_801e0d0c(DAT_80347804);
        DAT_80347800 = DAT_80347800 + 1;
        FUN_801cc65c(iVar5);
      }
    }
    else {
      unaff_r31[1] = *(undefined4 *)(unaff_r24 + 0x24);
      unaff_r31[2] = *(undefined4 *)(unaff_r24 + 0x28);
      iVar5 = unaff_r31[2];
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
      *(int *)(*(int *)(iVar5 + 0xc) + 0x44) = *(int *)(*(int *)(iVar5 + 0xc) + 0x44) + 1;
    }
    unaff_r31 = unaff_r31 + 3;
    unaff_r29 = unaff_r29 + 1;
    if (*(uint *)(unaff_r25 + 4) <= unaff_r29) {
      return unaff_r28;
    }
    unaff_r26 = *unaff_r31;
    unaff_r24 = DAT_80347804;
    if (DAT_80347804 != 0) goto FUN_80227888;
    unaff_r24 = 0;
  } while( true );
}

/* 80227888 FUN_80227888 - 120 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80227888(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r24;
  int unaff_r25;
  undefined4 unaff_r26;
  undefined4 uVar7;
  undefined4 unaff_r28;
  uint unaff_r29;
  undefined4 unaff_r30;
  undefined4 *unaff_r31;
  undefined4 uStack00000008;

code_r0x80227888:
  if (unaff_r24 == 0) {
    unaff_r24 = 0;
  }
  else {
    iVar5 = thunk_FUN_801e1118(unaff_r24,unaff_r26);
    if (iVar5 != 0) {
      unaff_r24 = *(int *)(unaff_r24 + 0x30);
      goto code_r0x80227888;
    }
  }
  do {
    if (unaff_r24 == 0) {
      iVar5 = DAT_80347804;
      if (DAT_80347804 == 0) {
        iVar5 = 0;
      }
      else {
        for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x30)) {
          if (((unaff_r31[2] == *(int *)(iVar5 + 0x28)) && (unaff_r31[1] == *(int *)(iVar5 + 0x24)))
             && (iVar4 = thunk_FUN_801e1118(*unaff_r31,*(undefined4 *)(iVar5 + 0x20)), iVar4 == 0))
          goto LAB_80227930;
        }
        iVar5 = 0;
      }
LAB_80227930:
      if (iVar5 == 0) {
        FUN_801cc434(*unaff_r31,0,&uStack00000008);
        FUN_801e0d0c(&uStack00000008);
        pcVar1 = (char *)FUN_8025ed74(&uStack00000008,&DAT_8034c5e0);
        if (pcVar1 == (char *)0x0) {
          for (pcVar1 = (char *)&uStack00000008; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
          }
          strcpy_(pcVar1,&DAT_8034c5e0);
        }
        iVar5 = FUN_8025ed74(&uStack00000008,"ts000899");
        if (iVar5 != 0) {
          strcpy_(&uStack00000008,"/ts000899.gvr");
        }
        iVar5 = FUN_801cc69c(&uStack00000008);
        if (unaff_r31[1] == 0) {
          iVar4 = DAT_803477fc;
          DAT_803477fc = DAT_803477fc + 1;
        }
        else {
          iVar4 = unaff_r31[2];
        }
        *pcVar1 = '\0';
        uVar7 = *(undefined4 *)(iVar5 + 0x54);
        uVar6 = *unaff_r31;
        iVar2 = mem_alloc(uVar7);
        FUN_801cc608(iVar5,iVar2,uVar7);
        iVar3 = FUN_8025ef48(iVar2,&DAT_8034c5e8,4);
        if (iVar3 == 0) {
          iVar3 = FUN_8025ef48(iVar2 + 0x10,&DAT_8034c5f0,4);
          if (iVar3 == 0) {
            iVar3 = iVar2 + 0x10;
          }
          else {
            iVar3 = iVar2 + 0xc;
          }
        }
        else {
          iVar3 = iVar2;
        }
        iVar4 = FUN_80227d5c(unaff_r31,iVar4,iVar3);
        memFree(iVar2);
        if (iVar4 == -1) {
          unaff_r28 = 0xffffffff;
        }
        *unaff_r31 = uVar6;
        FUN_801e0e4c(unaff_r30,unaff_r31,0xc);
        iVar4 = FUN_80005b50(DAT_80347698,0x34);
        *(int *)(iVar4 + 0x30) = DAT_80347804;
        DAT_80347804 = iVar4;
        FUN_801e0e4c(iVar4,&uStack00000008,0x2c);
        FUN_801e0d0c(DAT_80347804);
        DAT_80347800 = DAT_80347800 + 1;
        FUN_801cc65c(iVar5);
      }
    }
    else {
      unaff_r31[1] = *(undefined4 *)(unaff_r24 + 0x24);
      unaff_r31[2] = *(undefined4 *)(unaff_r24 + 0x28);
      iVar5 = unaff_r31[2];
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
      *(int *)(*(int *)(iVar5 + 0xc) + 0x44) = *(int *)(*(int *)(iVar5 + 0xc) + 0x44) + 1;
    }
    unaff_r31 = unaff_r31 + 3;
    unaff_r29 = unaff_r29 + 1;
    if (*(uint *)(unaff_r25 + 4) <= unaff_r29) {
      return unaff_r28;
    }
    unaff_r26 = *unaff_r31;
    unaff_r24 = DAT_80347804;
    if (DAT_80347804 != 0) goto code_r0x80227888;
    unaff_r24 = 0;
  } while( true );
}

/* 802278e4 thunk_FUN_80227924 - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 thunk_FUN_80227924(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r24;
  int unaff_r25;
  undefined4 uVar7;
  undefined4 unaff_r28;
  uint unaff_r29;
  undefined4 unaff_r30;
  undefined4 *unaff_r31;
  undefined4 *puVar8;
  undefined4 uStack00000008;

FUN_80227924:
  if (unaff_r24 == 0) {
    unaff_r24 = 0;
  }
  else if (((unaff_r31[2] != *(int *)(unaff_r24 + 0x28)) ||
           (unaff_r31[1] != *(int *)(unaff_r24 + 0x24))) ||
          (iVar2 = thunk_FUN_801e1118(*unaff_r31,*(undefined4 *)(unaff_r24 + 0x20)), iVar2 != 0)) {
    unaff_r24 = *(int *)(unaff_r24 + 0x30);
    goto FUN_80227924;
  }
LAB_80227930:
  puVar8 = unaff_r31;
  if (unaff_r24 == 0) {
    FUN_801cc434(*unaff_r31,0,&uStack00000008);
    FUN_801e0d0c(&uStack00000008);
    pcVar1 = (char *)FUN_8025ed74(&uStack00000008,&DAT_8034c5e0);
    if (pcVar1 == (char *)0x0) {
      for (pcVar1 = (char *)&uStack00000008; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
      }
      strcpy_(pcVar1,&DAT_8034c5e0);
    }
    iVar2 = FUN_8025ed74(&uStack00000008,"ts000899");
    if (iVar2 != 0) {
      strcpy_(&uStack00000008,"/ts000899.gvr");
    }
    iVar2 = FUN_801cc69c(&uStack00000008);
    if (unaff_r31[1] == 0) {
      iVar5 = DAT_803477fc;
      DAT_803477fc = DAT_803477fc + 1;
    }
    else {
      iVar5 = unaff_r31[2];
    }
    *pcVar1 = '\0';
    uVar7 = *(undefined4 *)(iVar2 + 0x54);
    uVar6 = *unaff_r31;
    iVar3 = mem_alloc(uVar7);
    FUN_801cc608(iVar2,iVar3,uVar7);
    iVar4 = FUN_8025ef48(iVar3,&DAT_8034c5e8,4);
    if (iVar4 == 0) {
      iVar4 = FUN_8025ef48(iVar3 + 0x10,&DAT_8034c5f0,4);
      if (iVar4 == 0) {
        iVar4 = iVar3 + 0x10;
      }
      else {
        iVar4 = iVar3 + 0xc;
      }
    }
    else {
      iVar4 = iVar3;
    }
    iVar5 = FUN_80227d5c(unaff_r31,iVar5,iVar4);
    memFree(iVar3);
    if (iVar5 == -1) {
      unaff_r28 = 0xffffffff;
    }
    *unaff_r31 = uVar6;
    FUN_801e0e4c(unaff_r30,unaff_r31,0xc);
    iVar5 = FUN_80005b50(DAT_80347698,0x34);
    *(int *)(iVar5 + 0x30) = DAT_80347804;
    DAT_80347804 = iVar5;
    FUN_801e0e4c(iVar5,&uStack00000008,0x2c);
    FUN_801e0d0c(DAT_80347804);
    DAT_80347800 = DAT_80347800 + 1;
    FUN_801cc65c(iVar2);
  }
  do {
    unaff_r31 = puVar8 + 3;
    unaff_r29 = unaff_r29 + 1;
    if (*(uint *)(unaff_r25 + 4) <= unaff_r29) {
      return unaff_r28;
    }
    uVar6 = *unaff_r31;
    iVar2 = DAT_80347804;
    if (DAT_80347804 == 0) {
      iVar2 = 0;
    }
    else {
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x30)) {
        iVar5 = thunk_FUN_801e1118(iVar2,uVar6);
        if (iVar5 == 0) goto LAB_80227894;
      }
      iVar2 = 0;
    }
LAB_80227894:
    if (iVar2 == 0) break;
    puVar8[4] = *(undefined4 *)(iVar2 + 0x24);
    puVar8[5] = *(undefined4 *)(iVar2 + 0x28);
    iVar2 = puVar8[5];
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    *(int *)(*(int *)(iVar2 + 0xc) + 0x44) = *(int *)(*(int *)(iVar2 + 0xc) + 0x44) + 1;
    puVar8 = unaff_r31;
  } while( true );
  unaff_r24 = DAT_80347804;
  if (DAT_80347804 != 0) goto FUN_80227924;
  unaff_r24 = 0;
  goto LAB_80227930;
}

/* 80227924 FUN_80227924 - 520 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Text it uses: ".gvr", "/ts000899.gvr", "GCIX", "GVRT"
 *   Uses: strcpy_, mem_alloc, memFree.
 */
undefined4 FUN_80227924(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r24;
  int unaff_r25;
  undefined4 uVar7;
  undefined4 unaff_r28;
  uint unaff_r29;
  undefined4 unaff_r30;
  undefined4 *unaff_r31;
  undefined4 *puVar8;
  undefined4 uStack00000008;

code_r0x80227924:
  if (unaff_r24 == 0) {
    unaff_r24 = 0;
  }
  else if (((unaff_r31[2] != *(int *)(unaff_r24 + 0x28)) ||
           (unaff_r31[1] != *(int *)(unaff_r24 + 0x24))) ||
          (iVar2 = thunk_FUN_801e1118(*unaff_r31,*(undefined4 *)(unaff_r24 + 0x20)), iVar2 != 0)) {
    unaff_r24 = *(int *)(unaff_r24 + 0x30);
    goto code_r0x80227924;
  }
LAB_80227930:
  puVar8 = unaff_r31;
  if (unaff_r24 == 0) {
    FUN_801cc434(*unaff_r31,0,&uStack00000008);
    FUN_801e0d0c(&uStack00000008);
    pcVar1 = (char *)FUN_8025ed74(&uStack00000008,&DAT_8034c5e0);
    if (pcVar1 == (char *)0x0) {
      for (pcVar1 = (char *)&uStack00000008; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
      }
      strcpy_(pcVar1,&DAT_8034c5e0);
    }
    iVar2 = FUN_8025ed74(&uStack00000008,"ts000899");
    if (iVar2 != 0) {
      strcpy_(&uStack00000008,"/ts000899.gvr");
    }
    iVar2 = FUN_801cc69c(&uStack00000008);
    if (unaff_r31[1] == 0) {
      iVar5 = DAT_803477fc;
      DAT_803477fc = DAT_803477fc + 1;
    }
    else {
      iVar5 = unaff_r31[2];
    }
    *pcVar1 = '\0';
    uVar7 = *(undefined4 *)(iVar2 + 0x54);
    uVar6 = *unaff_r31;
    iVar3 = mem_alloc(uVar7);
    FUN_801cc608(iVar2,iVar3,uVar7);
    iVar4 = FUN_8025ef48(iVar3,&DAT_8034c5e8,4);
    if (iVar4 == 0) {
      iVar4 = FUN_8025ef48(iVar3 + 0x10,&DAT_8034c5f0,4);
      if (iVar4 == 0) {
        iVar4 = iVar3 + 0x10;
      }
      else {
        iVar4 = iVar3 + 0xc;
      }
    }
    else {
      iVar4 = iVar3;
    }
    iVar5 = FUN_80227d5c(unaff_r31,iVar5,iVar4);
    memFree(iVar3);
    if (iVar5 == -1) {
      unaff_r28 = 0xffffffff;
    }
    *unaff_r31 = uVar6;
    FUN_801e0e4c(unaff_r30,unaff_r31,0xc);
    iVar5 = FUN_80005b50(DAT_80347698,0x34);
    *(int *)(iVar5 + 0x30) = DAT_80347804;
    DAT_80347804 = iVar5;
    FUN_801e0e4c(iVar5,&uStack00000008,0x2c);
    FUN_801e0d0c(DAT_80347804);
    DAT_80347800 = DAT_80347800 + 1;
    FUN_801cc65c(iVar2);
  }
  do {
    unaff_r31 = puVar8 + 3;
    unaff_r29 = unaff_r29 + 1;
    if (*(uint *)(unaff_r25 + 4) <= unaff_r29) {
      return unaff_r28;
    }
    uVar6 = *unaff_r31;
    iVar2 = DAT_80347804;
    if (DAT_80347804 == 0) {
      iVar2 = 0;
    }
    else {
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x30)) {
        iVar5 = thunk_FUN_801e1118(iVar2,uVar6);
        if (iVar5 == 0) goto LAB_80227894;
      }
      iVar2 = 0;
    }
LAB_80227894:
    if (iVar2 == 0) break;
    puVar8[4] = *(undefined4 *)(iVar2 + 0x24);
    puVar8[5] = *(undefined4 *)(iVar2 + 0x28);
    iVar2 = puVar8[5];
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    *(int *)(*(int *)(iVar2 + 0xc) + 0x44) = *(int *)(*(int *)(iVar2 + 0xc) + 0x44) + 1;
    puVar8 = unaff_r31;
  } while( true );
  unaff_r24 = DAT_80347804;
  if (DAT_80347804 != 0) goto code_r0x80227924;
  unaff_r24 = 0;
  goto LAB_80227930;
}

/* 80227af0 FUN_80227af0 - 620 bytes, called from 5 places: FUN_801dae58, FUN_801db124, FUN_801db1a4, FUN_801db244, FUN_801db2c8
 *   Text it uses: "GCIX", "GVRT"
 */
int FUN_80227af0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;

  piVar13 = (int *)(*(int *)(param_2 + 0x10) + param_2);
  iVar12 = *piVar13;
  piVar13 = piVar13 + 1;
  if (param_1 < iVar12) {
    if (DAT_80347804 == 0) {
      iVar14 = 0;
    }
    else {
      for (iVar14 = DAT_80347804; iVar14 != 0; iVar14 = *(int *)(iVar14 + 0x30)) {
        iVar9 = thunk_FUN_801e1118(iVar14,piVar13 + param_1 * 0xb);
        if (iVar9 == 0) goto LAB_80227b70;
      }
      iVar14 = 0;
    }
LAB_80227b70:
    if (iVar14 == 0) {
      for (piVar11 = piVar13 + iVar12 * 0xb; *(char *)piVar11 == '\0';
          piVar11 = (int *)((int)piVar11 + 1)) {
      }
      iVar12 = 0;
      iVar14 = 0;
      if (0 < param_1) {
        if ((8 < param_1) && (uVar16 = param_1 - 1U >> 3, piVar10 = piVar13, 0 < param_1 + -8)) {
          do {
            piVar1 = piVar10 + 10;
            iVar14 = iVar14 + 8;
            piVar2 = piVar10 + 0x15;
            piVar3 = piVar10 + 0x20;
            piVar4 = piVar10 + 0x2b;
            piVar5 = piVar10 + 0x36;
            piVar6 = piVar10 + 0x41;
            piVar7 = piVar10 + 0x4c;
            piVar8 = piVar10 + 0x57;
            piVar10 = piVar10 + 0x58;
            iVar12 = iVar12 + *piVar1 + *piVar2 + *piVar3 + *piVar4 + *piVar5 + *piVar6 + *piVar7 +
                     *piVar8;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        iVar9 = param_1 - iVar14;
        piVar10 = piVar13 + iVar14 * 0xb;
        if (iVar14 < param_1) {
          do {
            piVar1 = piVar10 + 10;
            piVar10 = piVar10 + 0xb;
            iVar14 = iVar14 + 1;
            iVar12 = iVar12 + *piVar1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      pcVar15 = (char *)(iVar12 + (int)piVar11);
      iVar9 = piVar13[iVar14 * 0xb + 10];
      iVar12 = FUN_8025ef48(pcVar15,&DAT_8034c5e8,4);
      if (iVar12 == 0) {
        iVar12 = FUN_8025ef48(pcVar15 + 0x10,&DAT_8034c5f0,4);
        if (iVar12 == 0) {
          pcVar15 = pcVar15 + 0x10;
        }
        else {
          pcVar15 = pcVar15 + 0xc;
        }
      }
      iVar12 = FUN_80227d5c(piVar13 + iVar14 * 0xb + 8,DAT_803477fc,pcVar15);
      if (iVar12 == -1) {
        iVar9 = 0;
      }
      else {
        DAT_803477fc = DAT_803477fc + 1;
        iVar12 = FUN_80005b50(DAT_80347698,0x34);
        *(int *)(iVar12 + 0x30) = DAT_80347804;
        DAT_80347804 = iVar12;
        FUN_801e0e4c(iVar12,piVar13 + iVar14 * 0xb,0x2c);
        FUN_801e0d0c(DAT_80347804);
        DAT_80347800 = DAT_80347800 + 1;
        *(int *)(iVar12 + 0x2c) = *(int *)(iVar12 + 0x2c) + 1;
        piVar13[iVar14 * 0xb + 10] = iVar9;
      }
    }
    else {
      *(int *)(iVar14 + 0x2c) = *(int *)(iVar14 + 0x2c) + 1;
      iVar12 = *(int *)(iVar14 + 0x28);
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + 1;
      *(int *)(*(int *)(iVar12 + 0xc) + 0x44) = *(int *)(*(int *)(iVar12 + 0xc) + 0x44) + 1;
      iVar9 = piVar13[param_1 * 0xb + 10];
    }
  }
  else {
    iVar9 = 0;
  }
  return iVar9;
}

/* 80227d5c FUN_80227d5c - 280 bytes, called from 4 places: FUN_80226efc, FUN_80227068, FUN_80227924, FUN_80227af0 */
int FUN_80227d5c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  undefined4 *local_68;
  undefined4 local_64;
  undefined1 auStack_60 [84];

  FUN_80297db4(auStack_60,param_3 + 0x10,*(undefined4 *)(param_3 + 8),*(undefined2 *)(param_3 + 0xc)
               ,*(undefined2 *)(param_3 + 0xe));
  FUN_80297da4(param_1,auStack_60,param_2,0x40800000);
  piVar2 = (int *)*param_1;
  uVar4 = 0;
  bVar5 = false;
  do {
    pcVar3 = (char *)(*piVar2 - uVar4);
    if ((((*pcVar3 == 'G') && (pcVar3[1] == 'V')) && (pcVar3[2] == 'R')) && (pcVar3[3] == 'T')) {
      bVar5 = true;
    }
    else {
      uVar4 = uVar4 + 0x10;
    }
  } while ((!bVar5) && (uVar4 < 0x21));
  if (bVar5) {
    *piVar2 = *piVar2 - (uVar4 + 0x10);
  }
  local_64 = 1;
  local_68 = param_1;
  iVar1 = FUN_80007528(&local_68);
  if (iVar1 == -1) {
    FUN_80297b5c(param_2);
    param_1[2] = 0;
  }
  return iVar1;
}

/* 80227e74 FUN_80227e74 - 16 bytes, called from 2 places: FUN_800b016c, FUN_8011d2d8 */
void FUN_80227e74(void)

{
  DAT_803477fc = DAT_803477fc + 1;
  return;
}

/* 80227e84 FUN_80227e84 - 400 bytes, called from 1 place: FUN_800d84ac */
int FUN_80227e84(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == -1) {
    return 0;
  }
  iVar1 = 0;
  iVar3 = 0x80;
  iVar2 = DAT_803475ec;
  while( true ) {
    if ((*(int **)(iVar2 + 0xc) != (int *)0x0) && (**(int **)(iVar2 + 0xc) == param_1)) {
      DAT_803477f8 = iVar1;
      return iVar2;
    }
    if ((*(int **)(iVar2 + 0x24) != (int *)0x0) && (**(int **)(iVar2 + 0x24) == param_1)) {
      DAT_803477f8 = iVar1 + 1;
      return iVar2 + 0x18;
    }
    if ((*(int **)(iVar2 + 0x3c) != (int *)0x0) && (**(int **)(iVar2 + 0x3c) == param_1)) {
      DAT_803477f8 = iVar1 + 2;
      return iVar2 + 0x30;
    }
    if ((*(int **)(iVar2 + 0x54) != (int *)0x0) && (**(int **)(iVar2 + 0x54) == param_1)) {
      DAT_803477f8 = iVar1 + 3;
      return iVar2 + 0x48;
    }
    if ((*(int **)(iVar2 + 0x6c) != (int *)0x0) && (**(int **)(iVar2 + 0x6c) == param_1)) {
      DAT_803477f8 = iVar1 + 4;
      return iVar2 + 0x60;
    }
    if ((*(int **)(iVar2 + 0x84) != (int *)0x0) && (**(int **)(iVar2 + 0x84) == param_1)) {
      DAT_803477f8 = iVar1 + 5;
      return iVar2 + 0x78;
    }
    if ((*(int **)(iVar2 + 0x9c) != (int *)0x0) && (**(int **)(iVar2 + 0x9c) == param_1)) {
      DAT_803477f8 = iVar1 + 6;
      return iVar2 + 0x90;
    }
    if ((*(int **)(iVar2 + 0xb4) != (int *)0x0) && (**(int **)(iVar2 + 0xb4) == param_1)) break;
    iVar2 = iVar2 + 0xc0;
    iVar1 = iVar1 + 8;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  DAT_803477f8 = iVar1 + 7;
  return iVar2 + 0xa8;
}

/* 80228014 FUN_80228014 - 104 bytes, called from 3 places: FUN_80009874, FUN_80009fd8 */
void FUN_80228014(void)

{
  int iVar1;

  FUN_802979b8();
  iVar1 = DAT_80347804;
  if (DAT_80347804 != 0) {
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x30);
      FUN_80005ad8(DAT_80347698);
    }
    DAT_80347804 = 0;
  }
  DAT_80347800 = 0;
  DAT_803477fc = 0x10000;
  return;
}

/* 8022807c FUN_8022807c - 88 bytes, called from 1 place: FUN_801dc504 */
void FUN_8022807c(void)

{
  int iVar1;

  iVar1 = DAT_80347804;
  if (DAT_80347804 != 0) {
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x30);
      FUN_80005ad8(DAT_80347698);
    }
    DAT_80347800 = 0;
    DAT_80347804 = 0;
  }
  return;
}

/* 802280d4 FUN_802280d4 - 232 bytes, called from 2 places: FUN_80101158, FUN_80101378 */
void FUN_802280d4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar3 = -1;
  iVar4 = DAT_803475ec;
  do {
    if (*(uint **)(iVar4 + 0xc) != (uint *)0x0) {
      uVar1 = **(uint **)(iVar4 + 0xc);
      if ((uVar1 < 0xfffffff0) && (uVar1 != 0x1869e)) {
        iVar2 = FUN_80298700(iVar4);
        if (iVar2 == 1) {
          FUN_802281dc(iVar4);
        }
      }
      else {
        iVar3 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x18;
  } while (iVar5 < 0x400);
  DAT_80347ec4 = iVar3 + 1;
  iVar3 = DAT_80347804;
  if (DAT_80347804 != 0) {
    while (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
      FUN_80005ad8(DAT_80347698);
    }
    DAT_80347804 = 0;
  }
  DAT_803477fc = 0x10000;
  DAT_80347800 = 0;
  return;
}

/* 802281bc FUN_802281bc - 32 bytes, called from 4 places: FUN_800300dc, FUN_801c8df0, FUN_801dbe88, FUN_8022a68c
 *   Wrapper: just calls FUN_802979b8.
 */
void FUN_802281bc(void)

{
  FUN_802979b8();
  return;
}

/* 802281dc FUN_802281dc - 96 bytes, called from 3 places: FUN_80226dc4, FUN_80227268, FUN_802280d4
 *   Same function in the Dreamcast version: FUN_8c03d280.
 */
void FUN_802281dc(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[0x11] = 0;
  }
  param_1[2] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  return;
}

/* 8022823c FUN_8022823c - 40 bytes, called from 3 places: FUN_8014e0e4
 *   Wrapper: just calls memset_.
 */
void FUN_8022823c(undefined4 param_1)

{
  memset_(param_1,0,0x1c);
  return;
}

/* 80228264 FUN_80228264 - 40 bytes, called from 3 places: FUN_8014e0e4
 *   Wrapper: just calls memset_.
 */
void FUN_80228264(undefined4 param_1)

{
  memset_(param_1,0,0x1c);
  return;
}

/* 8022828c FUN_8022828c - 28 bytes, called from 3 places: FUN_8014e0e4 */
void FUN_8022828c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int param_7)

{
  *(float *)(param_7 + 4) = (float)param_1;
  *(float *)(param_7 + 8) = (float)param_2;
  *(float *)(param_7 + 0xc) = (float)param_3;
  *(float *)(param_7 + 0x10) = (float)param_4;
  *(float *)(param_7 + 0x14) = (float)param_5;
  *(float *)(param_7 + 0x18) = (float)param_6;
  return;
}

/* 802282a8 FUN_802282a8 - 8 bytes, called from 3 places: FUN_8014e0e4 */
void FUN_802282a8(double param_1,int param_2)

{
  *(float *)(param_2 + 0x10) = (float)param_1;
  return;
}

/* 802282b0 FUN_802282b0 - 12 bytes, called from 3 places: FUN_8014e0e4 */
void FUN_802282b0(undefined4 *param_1)

{
  *param_1 = 1;
  return;
}

/* 802282bc FUN_802282bc - 184 bytes, called from 3 places: FUN_8014e0e4
 *   Uses: sin_angle.
 */
double FUN_802282bc(int *param_1)

{
  float fVar1;
  double dVar2;

  if (*param_1 == 0) {
    fVar1 = (float)param_1[1];
  }
  else {
    dVar2 = (double)sin_angle((int)((float)param_1[4] - (float)param_1[1]));
    param_1[2] = (int)((float)param_1[2] + (float)(dVar2 * 0.005444444444444445));
    param_1[2] = (int)((float)param_1[2] * (float)param_1[6]);
    param_1[1] = (int)((float)param_1[1] +
                      ((float)param_1[2] / ((float)param_1[5] * 2.0 * 3.1415927)) * 65536.0);
    fVar1 = (float)param_1[1];
  }
  return (double)fVar1;
}

/* 80228374 FUN_80228374 - 40 bytes, called from 1 place
 *   Uses: memFree.
 */
void FUN_80228374(undefined4 *param_1)

{
  *param_1 = 0;
  memFree();
  return;
}

/* 8022839c FUN_8022839c - 124 bytes, called from 1 place: FUN_8014bd90
 *   Uses: mem_alloc, memset_.
 */
undefined4 * FUN_8022839c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)mem_alloc(param_1 * 0x5c + 0x1c);
  memset_(puVar1,0,0x1c);
  memset_(puVar1,0,param_1 * 0x5c);
  *puVar1 = 1;
  puVar1[6] = puVar1 + 7;
  *(short *)(puVar1 + 5) = (short)param_1;
  return puVar1;
}

/* 80228418 FUN_80228418 - 20 bytes, called from 2 places: FUN_8014c9e8 */
double FUN_80228418(int param_1,int param_2)

{
  return (double)*(float *)(*(int *)(param_1 + 0x18) + param_2 * 0x5c + 8);
}

/* 8022842c FUN_8022842c - 384 bytes, called from 2 places: FUN_8014c9e8 */
undefined4 FUN_8022842c(uint *param_1)

{
  float fVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  if ((float)param_1[2] <=
      (float)((double)CONCAT44(0x43300000,(int)*(short *)((int)param_1 + 6) ^ 0x80000000) -
             4503601774854144.0)) {
    param_1[2] = (uint)((float)param_1[2] + (float)param_1[3]);
    sVar2 = *(short *)((int)param_1 + 6);
    iVar4 = (int)*(short *)(param_1 + 5);
    fVar1 = (float)param_1[2];
    if (iVar4 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      piVar5 = (int *)param_1[6];
      for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
        if (*piVar5 != 0) {
          FUN_802285ac((double)(fVar1 / (float)((double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000)
                                               - 4503601774854144.0)),piVar5);
        }
        piVar5 = piVar5 + 0x17;
      }
      if ((float)param_1[2] <
          (float)((double)CONCAT44(0x43300000,(int)*(short *)((int)param_1 + 6) ^ 0x80000000) -
                 4503601774854144.0)) {
        uVar3 = 1;
      }
      else {
        *param_1 = *param_1 | 2;
        piVar5 = (int *)param_1[6];
        if (0 < iVar4) {
          do {
            if (*piVar5 != 0) {
              piVar5[2] = piVar5[7];
              if ((int *)piVar5[3] != (int *)0x0) {
                *(int *)piVar5[3] = piVar5[2];
              }
            }
            piVar5 = piVar5 + 0x17;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

/* 802285ac FUN_802285ac - 528 bytes, called from 1 place: FUN_8022842c
 *   Uses: cos_angle.
 */
void FUN_802285ac(double param_1,uint *param_2)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double unaff_f31;

  if (((float)param_2[0x12] != 0.0) && (param_2[0x10] != 0)) {
    param_2[0x16] = (uint)((float)param_2[0x16] + (float)param_2[0x12]);
    if (65536.0 <= (float)param_2[0x16]) {
      param_2[0x16] = (uint)((float)param_2[0x16] - 65536.0);
    }
    if ((float)param_2[0x16] <= 65536.0) {
      param_2[0x16] = (uint)((float)param_2[0x16] + 65536.0);
    }
    if (((float)param_2[0x13] != 1.0) &&
       (param_2[0x15] = (uint)((float)param_2[0x15] * (float)param_2[0x13]),
       (float)param_2[0x15] < 0.03)) {
      param_2[0x10] = 0;
    }
    dVar3 = (double)cos_angle((int)(float)param_2[0x16]);
    param_2[0x11] = (uint)((float)param_2[0x15] * (float)((double)(float)param_2[0x14] * dVar3));
  }
  if ((*param_2 & 1) != 0) {
    param_2[10] = (uint)((float)param_2[10] + (float)param_2[0xb]);
    uVar2 = param_2[1];
    if (uVar2 == 2) {
      param_2[0xc] = (uint)((float)param_2[0xc] + (float)param_2[0xd]);
      param_2[0xe] = (uint)((float)param_2[0xe] + (float)param_2[0xf]);
      dVar4 = (double)(float)param_2[10];
      dVar3 = (double)(float)((double)(float)(1.0 - param_1) *
                              (double)(float)((double)(float)param_2[0xc] - dVar4) + dVar4);
      unaff_f31 = (double)(float)(param_1 * (double)(float)((double)(float)(param_1 * (double)(float
                                                  )((double)(float)param_2[0xe] - dVar4) + dVar4) -
                                                  dVar3) + dVar3);
    }
    else if (((int)uVar2 < 2) && (0 < (int)uVar2)) {
      unaff_f31 = (double)(float)param_2[10];
    }
    fVar1 = (float)param_2[9];
    param_2[9] = (uint)(float)unaff_f31;
    unaff_f31 = (double)(float)(unaff_f31 - (double)fVar1);
    if (param_2[4] != 0) {
      param_2[4] = param_2[4] - 1;
    }
  }
  if (param_2[4] == 0) {
    param_2[2] = (uint)((float)param_2[9] + (float)param_2[0x11]);
    param_2[5] = (uint)(float)unaff_f31;
  }
  if ((*param_2 != 0) && ((uint *)param_2[3] != (uint *)0x0)) {
    *(uint *)param_2[3] = param_2[2];
  }
  return;
}

/* 802287bc FUN_802287bc - 56 bytes, called from 3 places: FUN_8014bd90, FUN_8014c9e8 */
void FUN_802287bc(double param_1,double param_2,double param_3,double param_4,double param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(int *)(param_6 + 0x18) + param_7 * 0x5c);
  *puVar1 = 1;
  puVar1[1] = param_8;
  puVar1[2] = (float)param_1;
  puVar1[3] = param_9;
  puVar1[5] = (float)param_2;
  puVar1[6] = (float)param_3;
  puVar1[7] = (float)param_4;
  puVar1[8] = (float)param_5;
  puVar1[4] = param_10;
  return;
}

/* 802287f4 FUN_802287f4 - 288 bytes, called from 2 places: FUN_8014bd90, FUN_8014c9e8 */
void FUN_802287f4(double param_1,undefined4 *param_2,uint param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = (int *)param_2[6];
  iVar4 = (int)*(short *)(param_2 + 5);
  *param_2 = 1;
  *(short *)((int)param_2 + 6) = (short)param_3;
  param_2[2] = 0;
  param_2[3] = (float)param_1;
  piVar3 = piVar2;
  if (0 < iVar4) {
    do {
      if (*piVar3 != 0) {
        piVar3[0xb] = (int)(float)(param_1 *
                                  (double)(((float)piVar3[7] - (float)piVar3[2]) /
                                          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000)
                                                 - 4503601774854144.0)));
        piVar3[9] = piVar3[2];
        piVar3[10] = piVar3[2];
        fVar1 = (float)piVar3[6] - (float)piVar3[5];
        if ((fVar1 != 0.0) && (piVar3[5] = piVar3[6], (float)piVar2[0x12] != 0.0)) {
          piVar2[0x11] = 0;
          piVar2[0x15] = 0x3f800000;
          piVar2[0x14] = (int)-fVar1;
          piVar2[0x16] = 0;
          piVar2[0x10] = 1;
        }
        piVar3[0xd] = piVar3[5];
        piVar3[0xc] = piVar3[2];
        piVar3[0xf] = piVar3[8];
        piVar3[0xe] = (int)-((float)piVar3[0xf] *
                             (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) -
                                    4503601774854144.0) - (float)piVar3[7]);
      }
      piVar3 = piVar3 + 0x17;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

/* 80228914 FUN_80228914 - 12 bytes, called from 1 place */
void FUN_80228914(void)

{
  DAT_803474a0 = 0;
  return;
}

/* 80228920 FUN_80228920 - 8 bytes, called from 1 place: FUN_801a4354
 *   Setter: stores its argument in the global DAT_803474a0.
 */
void FUN_80228920(undefined4 param_1)

{
  DAT_803474a0 = param_1;
  return;
}

/* 80228928 FUN_80228928 - 8 bytes, called from 2 places: FUN_80195f9c, FUN_801a038c
 *   Getter: returns the global DAT_803474a0.
 */
undefined4 FUN_80228928(void)

{
  return DAT_803474a0;
}

/* 80228930 FUN_80228930 - 12 bytes, called from 1 place: FUN_801920ac */
void FUN_80228930(void)

{
  DAT_80347808 = 0;
  return;
}

/* 8022893c FUN_8022893c - 12 bytes, called from 1 place: FUN_801920ac */
void FUN_8022893c(void)

{
  DAT_80347808 = 1;
  return;
}

/* 80228948 FUN_80228948 - 60 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80228948(void)

{
  DAT_803474a4 = DAT_803474a4 + 1;
  if ((DAT_803475cc != 6) && (DAT_803475cc != 7)) {
    return;
  }
  if (DAT_80347808 == 1) {
    return;
  }
  DAT_803474a0 = DAT_803474a0 + 1;
  return;
}

/* 80228984 FUN_80228984 - 40 bytes, called from 1 place: FUN_801dc504
 *   Wrapper: just calls FUN_802327a8.
 */
void FUN_80228984(void)

{
  FUN_802327a8(&DAT_80316578);
  return;
}

/* 802289ac FUN_802289ac - 116 bytes, called from 1 place: FUN_801dbe88 */
void FUN_802289ac(void)

{
  undefined8 uVar1;

  FUN_80232464(&DAT_80316578);
  uVar1 = FUN_80238504();
  DAT_80347810 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_80347814 = (undefined4)uVar1;
  FUN_8023272c(&DAT_80316578,DAT_80347814,DAT_80347810,DAT_80347814,0,DAT_800000f8 >> 2,FUN_80228948
              );
  DAT_803474a4 = 0;
  DAT_803474a0 = 0;
  DAT_80347808 = 0;
  return;
}

/* 80228a20 FUN_80228a20 - 120 bytes, called from 1 place: FUN_801dc288 */
void FUN_80228a20(void)

{
  if ((8 < DAT_80311ae0) && (DAT_80311ae0 < 0xe)) {
    FUN_801a3510();
  }
  if (DAT_80347858 != DAT_80311ae0) {
    DAT_80347818 = 0;
  }
  DAT_80347858 = DAT_80311ae0;
  (*(code *)(&PTR_FUN_802f91ac)[DAT_80311ae0])();
  return;
}

/* 80228a98 FUN_80228a98 - 56 bytes, called from 1 place: FUN_801dc62c */
void FUN_80228a98(void)

{
  DAT_80347858 = 0xffffffff;
  DAT_80347818 = 0;
  DAT_8034781c = 0;
  DAT_8034782c = 0;
  FUN_801d0b2c();
  return;
}

/* 80228ad0 FUN_80228ad0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80228ad0(void)

{
  return;
}

/* 80228ad4 FUN_80228ad4 - 108 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80228ad4(void)

{
  DAT_80347848 = FUN_801d8d18();
  if (DAT_80347848 != -1) {
    if (DAT_80347848 == 1) {
      DAT_80311ae0 = 9;
    }
    else {
      DAT_80311ae0 = 0x12;
      FUN_801dbe6c(6);
    }
    FUN_8022642c();
    FUN_8022642c();
  }
  FUN_8022642c();
  return;
}

/* 80228b40 FUN_80228b40 - 52 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80228b40(void)

{
  FUN_801d8b2c();
  FUN_8022642c();
  DAT_80311ae0 = 0x11;
  return;
}

/* 80228b74 FUN_80228b74 - 40 bytes, no direct calls found (reached through a pointer/table, or unused) */
void FUN_80228b74(void)

{
  int iVar1;

  iVar1 = FUN_8022ae94();
  if (iVar1 == 1) {
    FUN_801cbc30();
    DAT_80311ae0 = 2;
  }
  else if (iVar1 < 1) {
    if (iVar1 < 0) {
      FUN_80228bd0();
      return;
    }
    FUN_80228914();
    FUN_80100178("ME201A.sct");
    FUN_801dbe6c(6);
    FUN_80228bd0();
    return;
  }
  FUN_8022642c();
  return;
}

/* 80228b9c thunk_FUN_80228bd0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Wrapper: just calls FUN_8022642c.
 */
void thunk_FUN_80228bd0(void)

{
  FUN_8022642c();
  return;
}

/* 80228bd0 FUN_80228bd0 - 20 bytes, called from 2 places: FUN_80228b74
 *   Wrapper: just calls FUN_8022642c.
 */
void FUN_80228bd0(void)

{
  FUN_8022642c();
  return;
}

/* 80230e48 FUN_80230e48 - 220 bytes, called from 1 place: FUN_8000b320 */
undefined4 FUN_80230e48(double param_1,float *param_2,uint param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;

  uVar4 = 1;
  if ((param_1 < (double)param_2[6]) || ((double)param_2[7] < param_1)) {
    uVar4 = 0;
  }
  fVar3 = param_2[8];
  if (fVar3 != 0.0) {
    if ((param_2[0xc] != param_2[0xd]) &&
       ((fVar1 = *(float *)((int)fVar3 + (param_3 & 0xffff) * 0xc + 4), fVar1 < param_2[0xc] ||
        (param_2[0xd] < fVar1)))) {
      uVar4 = 0;
    }
    if (param_2[0xe] != param_2[0xf]) {
      iVar2 = (param_3 & 0xffff) * 0xc;
      fVar1 = *param_2 - *(float *)((int)fVar3 + iVar2);
      if (fVar1 < 0.0) {
        fVar1 = fVar1 * -1.0;
      }
      if (param_2[0xe] < fVar1) {
        uVar4 = 0;
      }
      fVar3 = param_2[2] - *(float *)((int)fVar3 + iVar2 + 8);
      if (fVar3 < 0.0) {
        fVar3 = fVar3 * -1.0;
      }
      if (param_2[0xf] < fVar3) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

/* 80230f24 FUN_80230f24 - 4 bytes, called from 1 place: FUN_80101158
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_80230f24(void)

{
  return;
}

/* 80230f28 FUN_80230f28 - 32 bytes, called from 1 place: FUN_801dc504
 *   Wrapper: just calls FUN_801d6890.
 */
void FUN_80230f28(void)

{
  FUN_801d6890();
  return;
}

/* 80230f48 FUN_80230f48 - 36 bytes, called from 1 place: FUN_801dbe88 */
void FUN_80230f48(void)

{
  FUN_801f01e4();
  FUN_801d6850();
  return;
}

/* 80230f6c FUN_80230f6c - 96 bytes, called from 1 place: FUN_801d075c */
void FUN_80230f6c(undefined4 param_1)

{
  FUN_8023182c();
  DAT_80347884 = 0;
  FUN_80288de4(param_1,FUN_80230fcc);
  DAT_80347884 = 1;
  FUN_80288de4(param_1,FUN_80230fcc);
  FUN_80296f28();
  return;
}

/* 80230fcc FUN_80230fcc - 208 bytes, no direct calls found (reached through a pointer/table, or unused) */
undefined4 FUN_80230fcc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (((float)param_1[5] <= 0.0) || (iVar1 = FUN_80288c68(), iVar1 == 0)) {
    if (*param_1 != 0) {
      DAT_80347880 = FUN_8023109c(*param_1,DAT_80347efc);
    }
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      FUN_8029ca58();
      iVar3 = FUN_802a8adc();
      if (iVar3 == 2) {
        FUN_8023114c(iVar1,DAT_80347880,DAT_80316934,0);
      }
      else if ((1 < iVar3) && (iVar3 < 5)) {
        FUN_8023114c(iVar1,DAT_80347880,DAT_80316934,1);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

/* 8023109c FUN_8023109c - 176 bytes, called from 1 place: FUN_80230fcc */
uint FUN_8023109c(uint *param_1,int param_2)

{
  uint uVar1;
  uint unaff_r27;
  uint *puVar2;

  while (uVar1 = *param_1, (uVar1 & 0xff) != 0xff) {
    puVar2 = param_1 + 2;
    DAT_80316930 = param_1[1] >> 0x10;
    DAT_80347ef4 = DAT_80347ef4 + DAT_80316930;
    DAT_80347ef8 = DAT_80347ef8 + DAT_80316930;
    unaff_r27 = uVar1 & 0x7fff;
    DAT_80316934 = puVar2;
    if ((uVar1 & 0xff) == 0x2a) {
      DAT_80316938 = param_2 + (param_1[1] & 0xffff) * 0x1c;
      FUN_802a5d20(DAT_80316930,DAT_80316938,puVar2);
    }
    param_1 = puVar2 + ((uVar1 >> 0x10) - 1);
  }
  return unaff_r27;
}

/* 8023114c FUN_8023114c - 136 bytes, called from 2 places: FUN_80230fcc
 *   Uses: matrix_push, matrix_pop.
 */
void FUN_8023114c(void)

{
  undefined1 auStack_30 [20];

  matrix_push();
  FUN_80286ee8();
  FUN_8028b498();
  FUN_80291d18(0);
  FUN_802928f4(&DAT_802f93e8,auStack_30);
  matrix_pop();
  FUN_8023133c();
  return;
}

/* 802311d4 thunk_FUN_8023133c - 4 bytes, no direct calls found (reached through a pointer/table, or unused) */
void thunk_FUN_8023133c(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort *unaff_r28;
  ushort *puVar5;
  undefined4 unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;

  while( true ) {
    while( true ) {
      uVar3 = (uint)(short)*unaff_r28;
      puVar5 = unaff_r28 + 1;
      if (uVar3 == 0xff) {
        return;
      }
      uVar4 = (ushort)(uVar3 & 0xff);
      if ((uVar3 & 0xff) < 8) break;
      if (uVar4 < 0x10) {
        unaff_r28 = unaff_r28 + 2;
        FUN_8029d0f4(uVar3,(int)(short)*puVar5);
        if ((*unaff_r28 & 0x18) != 0) {
          FUN_8023133c();
          return;
        }
      }
      else {
        if (uVar4 < 0x40) {
          FUN_8029d698(uVar3,unaff_r28 + 2,&uStack0000000c,&uStack00000008,0);
          FUN_8023133c();
          return;
        }
        uVar1 = unaff_r28[2];
        uVar2 = *puVar5;
        if ((uVar3 & 0x800) == 0) {
          if (unaff_r30 != 0) {
            FUN_8023133c();
            return;
          }
        }
        else if (unaff_r30 != 1) {
          FUN_8023133c();
          return;
        }
        FUN_802a8f40(1);
        if ((unaff_r31 == 0x2a) && (uVar4 == 0x41)) {
          FUN_8024fa9c(2);
          FUN_8024fae0(4,0,0,1,0,2,2);
          FUN_8024fae0(1,1,0,0,0xc0,2,2);
          FUN_8024fae0(3,1,0,0,0xc0,2,1);
          FUN_8023152c(&uStack0000000c,&uStack00000008);
          FUN_80231688(unaff_r30);
          FUN_80231360(unaff_r28 + 3,unaff_r29,(int)(short)uVar1,&uStack00000010);
        }
        unaff_r28 = unaff_r28 + 3 + (uVar2 - 1);
      }
    }
    if (uVar4 == 4) break;
    unaff_r28 = puVar5;
    if (uVar4 < 4) {
      if (uVar4 != 1) {
        FUN_8023133c();
        return;
      }
      FUN_8029d010();
    }
  }
  return;
}

/* 802311e0 FUN_802311e0 - 4 bytes, no direct calls found (reached through a pointer/table, or unused)
 *   Does nothing (empty function, usually a placeholder or a removed debug hook).
 */
void FUN_802311e0(void)

{
  return;
}

/* 8023133c FUN_8023133c - 44 bytes, called from 6 places: FUN_8023114c */
void FUN_8023133c(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort *unaff_r28;
  ushort *puVar5;
  undefined4 unaff_r29;
  int unaff_r30;
  int unaff_r31;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;

  while( true ) {
    while( true ) {
      uVar3 = (uint)(short)*unaff_r28;
      puVar5 = unaff_r28 + 1;
      if (uVar3 == 0xff) {
        return;
      }
      uVar4 = (ushort)(uVar3 & 0xff);
      if ((uVar3 & 0xff) < 8) break;
      if (uVar4 < 0x10) {
        unaff_r28 = unaff_r28 + 2;
        FUN_8029d0f4(uVar3,(int)(short)*puVar5);
        if ((*unaff_r28 & 0x18) != 0) {
          FUN_8023133c();
          return;
        }
      }
      else {
        if (uVar4 < 0x40) {
          FUN_8029d698(uVar3,unaff_r28 + 2,&uStack0000000c,&uStack00000008,0);
          FUN_8023133c();
          return;
        }
        uVar1 = unaff_r28[2];
        uVar2 = *puVar5;
        if ((uVar3 & 0x800) == 0) {
          if (unaff_r30 != 0) {
            FUN_8023133c();
            return;
          }
        }
        else if (unaff_r30 != 1) {
          FUN_8023133c();
          return;
        }
        FUN_802a8f40(1);
        if ((unaff_r31 == 0x2a) && (uVar4 == 0x41)) {
          FUN_8024fa9c(2);
          FUN_8024fae0(4,0,0,1,0,2,2);
          FUN_8024fae0(1,1,0,0,0xc0,2,2);
          FUN_8024fae0(3,1,0,0,0xc0,2,1);
          FUN_8023152c(&uStack0000000c,&uStack00000008);
          FUN_80231688(unaff_r30);
          FUN_80231360(unaff_r28 + 3,unaff_r29,(int)(short)uVar1,&uStack00000010);
        }
        unaff_r28 = unaff_r28 + 3 + (uVar2 - 1);
      }
    }
    if (uVar4 == 4) break;
    unaff_r28 = puVar5;
    if (uVar4 < 4) {
      if (uVar4 != 1) {
        FUN_8023133c();
        return;
      }
      FUN_8029d010();
    }
  }
  return;
}

/* 80231360 FUN_80231360 - 460 bytes, called from 1 place
 *   Talks directly to hardware: graphics command FIFO (sends drawing commands to the GPU).
 *   Uses: GXSetCullMode, GXSetArray, GXBegin.
 */
void FUN_80231360(short *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 *puVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;

  FUN_8024d25c();
  FUN_8024cd94(9,1);
  FUN_8024cd94(10,1);
  FUN_8024cd94(0xb,1);
  FUN_8024cd94(0xd,3);
  uVar7 = param_3 & 0x3fff;
  FUN_8024d294(7,9,1,4,0);
  FUN_8024d294(7,10,0,4,0);
  FUN_8024d294(7,0xb,1,5,0);
  FUN_8024d294(7,0xd,1,3,8);
  iVar8 = 0;
  do {
    sVar2 = *param_1;
    psVar6 = param_1 + 1;
    if (sVar2 < 0) {
      sVar2 = -sVar2;
      uVar3 = DAT_80347884;
    }
    else {
      uVar3 = (uint)(DAT_80347884 == 0);
    }
    if (uVar3 == 0) {
      GXSetCullMode(2);
    }
    else {
      GXSetCullMode(1);
    }
    iVar8 = iVar8 + sVar2;
    GXSetArray(0xd,param_1 + 2,6);
    GXBegin(0x98,7,sVar2);
    sVar5 = 0;
    do {
      sVar1 = *psVar6;
      sVar2 = sVar2 + -1;
      psVar6 = psVar6 + (param_3 >> 0xe & 3) + 3;
      puVar4 = (undefined4 *)(param_2 + sVar1 * 0x1c);
      DAT_cc008000 = *puVar4;
      DAT_cc008000 = puVar4[1];
      DAT_cc008000 = puVar4[2];
      DAT_cc008000 = *param_4;
      DAT_cc008000 = param_4[1];
      DAT_cc008000 = param_4[2];
      DAT_cc008000 = puVar4[6];
      DAT_cc008000._0_2_ = sVar5;
      sVar5 = sVar5 + 1;
    } while (sVar2 != 0);
    uVar7 = uVar7 - 1;
    param_1 = psVar6;
  } while (uVar7 != 0);
  DAT_80347ef0 = DAT_80347ef0 + iVar8;
  return;
}

/* 8023152c FUN_8023152c - 348 bytes, called from 1 place */
void FUN_8023152c(undefined4 *param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint3 local_3c;

  local_40 = *param_1;
  FUN_8024f9a8(4,&local_40);
  local_44 = *param_1;
  FUN_8024f9a8(5,&local_44);
  if (DAT_8030e884 == 1) {
    dVar3 = (double)psqLoad0(param_2,2);
    dVar2 = (double)psqLoad0(param_2 + 1,2);
    dVar1 = (double)psqLoad0(param_2 + 2,2);
    dVar4 = (double)(float)(dVar3 * (double)DAT_8030e89c);
    if (255.0 < (double)(float)(dVar3 * (double)DAT_8030e89c)) {
      dVar4 = 255.0;
    }
    dVar3 = (double)(float)(dVar2 * (double)DAT_8030e8a0);
    if (255.0 < (double)(float)(dVar2 * (double)DAT_8030e8a0)) {
      dVar3 = 255.0;
    }
    dVar2 = (double)(float)(dVar1 * (double)DAT_8030e8a4);
    if (255.0 < (double)(float)(dVar1 * (double)DAT_8030e8a4)) {
      dVar2 = 255.0;
    }
    psqStore1(local_50,2,dVar4);
    psqStore1(local_54,2,dVar3);
    psqStore1(local_58,2,dVar2);
    local_3c = CONCAT21(CONCAT11(local_50[0],local_54[0]),local_58[0]);
  }
  else {
    local_3c = 0;
  }
  _local_3c = (uint)local_3c << 8;
  local_48 = _local_3c;
  FUN_8024f8b4(4,&local_48);
  local_4c = _local_3c;
  FUN_8024f8b4(5,&local_4c);
  return;
}

/* 80231688 FUN_80231688 - 420 bytes, called from 1 place */
void FUN_80231688(int param_1)

{
  FUN_8024dd6c(1);
  FUN_8024da9c(0,1,4,0x3c,0,0x7d);
  FUN_80251778(2);
  FUN_802515a0(0,0,0,5);
  FUN_80251304(0,0);
  FUN_80251138(0,0xf,0xe,8,0xf);
  FUN_802511c0(0,0,0,0,1,0);
  FUN_8025117c(0,7,4,5,7);
  FUN_80251228(0,0,0,0,1,0);
  FUN_802515a0(1,0xff,0xff,4);
  FUN_80251138(1,0xf,0,10,0xf);
  FUN_802511c0(1,0,0,0,1,0);
  FUN_8025117c(1,7,0,5,7);
  FUN_80251228(1,0,0,0,1,0);
  if (param_1 == 1) {
    FUN_80251b38(0);
    FUN_802514c8(4,0,0,7,0);
  }
  else {
    FUN_80251b38(1);
    FUN_802514c8(7,0,0,7,0);
  }
  return;
}

/* 8023182c FUN_8023182c - 436 bytes, called from 1 place: FUN_80230f6c */
void FUN_8023182c(void)

{
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;

  local_10 = 0xffffffff;
  local_20 = 0xffffffff;
  FUN_8024f82c(&DAT_803168b0,&local_20);
  FUN_8024f74c(0,0,(double)DAT_802f93c8,&DAT_803168b0);
  FUN_8024f4ec(0,&DAT_803168b0,0);
  FUN_8024f67c((double)DAT_802f93cc,(double)DAT_802f93d0,&DAT_803168b0,3);
  FUN_8024f4d0(&DAT_803168b0,&local_14,&local_18,&local_1c);
  local_14 = local_14 / DAT_802f93d4;
  local_18 = local_18 / DAT_802f93d4;
  local_1c = local_1c / DAT_802f93d4;
  FUN_8024f4c0(&DAT_803168b0);
  FUN_8024f838(&DAT_803168b0,0x80);
  local_24 = local_10;
  FUN_8024f82c(&DAT_803168f0,&local_24);
  FUN_8024f74c(0,0,(double)DAT_802f93d8,&DAT_803168f0);
  FUN_8024f4ec(0,&DAT_803168f0,0);
  FUN_8024f67c((double)DAT_802f93dc,(double)DAT_802f93e0,&DAT_803168f0,3);
  FUN_8024f4d0(&DAT_803168f0,&local_14,&local_18,&local_1c);
  local_14 = local_14 / DAT_802f93e4;
  local_18 = local_18 / DAT_802f93e4;
  local_1c = local_1c / DAT_802f93e4;
  FUN_8024f4c0(&DAT_803168f0);
  FUN_8024f838(&DAT_803168f0,0x40);
  return;
}
